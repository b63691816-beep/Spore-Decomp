/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005bf610 @ 0x005bf610 (SporeApp(V2).c:216768) [ci_lift, frame, regvars]
void FUN_005bf610_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_stack_ffffffb4;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  puVar6 = (undefined4 *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  uVar2 = FUN_006a1250(param_1,0xc339d5c7,&local_34,unaff_ESI,in_stack_ffffffb4);
  if ((char)uVar2 != '\0') {
    puVar8 = (undefined4 *)0x0;
    local_14 = (void *)0x0;
    local_10 = (undefined4 *)0x0;
    local_c = (undefined4 *)0x0;
    local_28 = (void *)0x0;
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    piVar3 = (int *)FUN_005939a0(param_2);
    piVar5 = (int *)*piVar3;
    pvVar4 = (void *)0x0;
    puVar7 = puVar6;
    puVar9 = puVar8;
    if (piVar5 != piVar3) {
      do {
        local_40 = 0;
        local_3c = (undefined *)0x0;
        local_38 = 0;
        SP_SplitItemId(piVar5[2],piVar5[3],&local_38,&local_40);
        local_3c = &DAT_00b1b104;
        uVar2 = SP_cCollectableItems_IsItemNew(param_2);
        if ((char)uVar2 == '\0') {
          puVar8 = puVar9;
          if (puVar7 < local_c) {
            local_10 = puVar7 + 3;
            puVar6 = local_10;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = local_40;
              puVar7[1] = local_3c;
              puVar7[2] = local_38;
            }
          }
          else {
            FUN_004e3e10(&local_14,puVar7,&local_40);
            puVar6 = local_10;
          }
        }
        else {
          puVar6 = puVar7;
          if (puVar9 < local_20) {
            local_24 = puVar9 + 3;
            puVar8 = local_24;
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = local_40;
              puVar9[1] = local_3c;
              puVar9[2] = local_38;
            }
          }
          else {
            FUN_004e3e10(&local_28,puVar9,&local_40);
            puVar8 = local_24;
          }
        }
        piVar5 = (int *)*piVar5;
        pvVar4 = local_28;
        puVar7 = puVar6;
        puVar9 = puVar8;
      } while (piVar5 != piVar3);
    }
    pvVar1 = local_14;
    FUN_006a0ee0(param_1,0xbeac70b6,((int)puVar6 - (int)local_14) / 0xc,local_14);
    FUN_006a0ee0(param_1,0xc285e3db,((int)puVar8 - (int)pvVar4) / 0xc,pvVar4);
    if ((pvVar4 != (void *)0x0) && (*(int *)((int)pvVar4 + -4) != 0)) {
      FUN_00f47380((int)pvVar4);
    }
    if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + -4) != 0)) {
      FUN_00f47380((int)pvVar1);
    }
  }
  return;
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
#undef local_14
#undef local_10
#undef local_c

// FUN_008e0a30 @ 0x008e0a30 (SporeApp(V2).c:774117) [ci_lift, frame, vcall_this]
int FUN_008e0a30_ghidra(void *this, void *param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define aiStack_48 GHIDRA_FARR(int, [2], 0x48)
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_58 = 0;
  for (puVar2 = (undefined4 *)**(undefined4 **)((int)this + 0x2c); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    iVar7 = 0;
    piVar6 = (int *)puVar2[1];
    local_54 = piVar6;
    (**(code **)(*piVar6 + 0x30))((void *)(piVar6), &local_34,param_2);
    iVar5 = (local_30 - local_34) / 0xc;
    if (0 < iVar5) {
      do {
        iStack_50 = iVar5;
        puVar1 = (uint *)(iVar7 + local_34);
        FUN_00c77680(auStack_20,aiStack_48,puVar1);
        if (aiStack_48[0] == local_1c[local_18]) {
          if (param_1 != (void *)0x0) {
            puVar3 = *(uint **)((int)param_1 + 4);
            if (puVar3 < *(uint **)((int)param_1 + 8)) {
              *(uint **)((int)param_1 + 4) = puVar3 + 3;
              if (puVar3 != (uint *)0x0) {
                *puVar3 = *puVar1;
                puVar3[1] = puVar1[1];
                puVar3[2] = puVar1[2];
              }
            }
            else {
              FUN_004e3e10(param_1,puVar3,puVar1);
            }
          }
          if (param_3 != (void *)0x0) {
            puVar4 = *(undefined4 **)((int)param_3 + 4);
            if (puVar4 < *(undefined4 **)((int)param_3 + 8)) {
              *(undefined4 **)((int)param_3 + 4) = puVar4 + 1;
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = piVar6;
              }
            }
            else {
              SP_SimpleVector_DoInsertValue(param_3,puVar4,&local_54);
              piVar6 = local_54;
            }
          }
          uStack_4c = uStack_4c & 0xffffff00;
          FUN_008dfcd0(auStack_20,auStack_40,(uint *)(iVar7 + local_34));
          local_58 = local_58 + 1;
        }
        iVar7 = iVar7 + 0xc;
        iVar5 = iStack_50 + -1;
      } while (iStack_50 + -1 != 0);
      iStack_50 = 0;
    }
    iVar5 = (int)((ulonglong)((longlong)(local_30 - local_34) * -0x2aaaaaab) >> 0x20);
    local_30 = local_30 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc;
  }
  if ((local_34 != 0) && (*(int *)(local_34 + -4) != 0)) {
    FUN_00f47380(local_34);
  }
  FUN_0093dc70((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return local_58;
}
#undef local_58
#undef local_54
#undef iStack_50
#undef uStack_4c
#undef aiStack_48
#undef auStack_40
#undef local_34
#undef local_30
#undef local_2c
#undef auStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00e3cf60 @ 0x00e3cf60 (SporeApp(V2).c:1627894) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00e3cf60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x288);
  extern uint LAB_00e3d3f4();
  undefined4 stack0xfffffd6c;
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  void *pvVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  int *unaff_EBX;
  undefined4 uVar12;
  uint unaff_EBP;
  undefined4 uVar13;
  undefined4 uVar14;
  wchar_t *pwVar15;
  uint uVar16;
  undefined4 uVar17;
#define uStack_288 GHIDRA_FVAR(uint, 0x288)
#define local_284 GHIDRA_FVAR(undefined4, 0x284)
#define local_280 GHIDRA_FARR(int *, [3], 0x280)
#define uStack_274 GHIDRA_FVAR(uint, 0x274)
#define uStack_270 GHIDRA_FVAR(undefined4, 0x270)
#define piStack_26c GHIDRA_FVAR(int *, 0x26c)
#define uStack_260 GHIDRA_FVAR(uint, 0x260)
#define auStack_25c GHIDRA_FARR(uint, [2], 0x25c)
#define local_254 GHIDRA_FVAR(undefined4, 0x254)
#define iStack_248 GHIDRA_FVAR(int, 0x248)
#define uStack_240 GHIDRA_FVAR(undefined4, 0x240)
#define uStack_23c GHIDRA_FVAR(uint, 0x23c)
#define uStack_238 GHIDRA_FVAR(undefined4, 0x238)
#define uStack_234 GHIDRA_FVAR(undefined4, 0x234)
#define iStack_228 GHIDRA_FVAR(int, 0x228)
#define iStack_224 GHIDRA_FVAR(int, 0x224)
#define uStack_21c GHIDRA_FVAR(undefined4, 0x21c)
#define auStack_218 GHIDRA_FARR(undefined4, [3], 0x218)
#define awStack_20c GHIDRA_FARR(wchar_t, [64], 0x20c)
#define awStack_18c GHIDRA_FARR(wchar_t, [64], 0x18c)
#define awStack_10c GHIDRA_FARR(wchar_t, [64], 0x10c)
#define awStack_8c GHIDRA_FARR(wchar_t, [70], 0x8c)
  
  if (param_1 == (void *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar3 = GetIdx((int)param_1);
  in_EAX = 0;
  if (iVar3 == 0) return in_EAX & 0xffffff00;
  iVar3 = GetIdx((int)param_1);
  local_284 = **(undefined4 **)(iVar3 + 0xc);
  local_254 = 0;
  local_280[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar6 = local_280[0];
  if (local_280[0] != (int *)0x0) {
    local_280[0] = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar17 = 0xe1d7164f;
  uVar11 = local_284;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_284,0xe1d7164f,local_280);
  if (cVar2 != '\0') {
    FUN_006a12a0(unaff_EBX,0x91ad064,&uStack_260,uVar11,uVar17);
  }
  iVar5 = *(int *)(iVar3 + 0xc);
  uStack_238 = *(undefined4 *)(iVar5 + 0xc);
  uStack_23c = *(uint *)(iVar5 + 0x10);
  uStack_234 = *(undefined4 *)(iVar5 + 0x14);
  uStack_288 = *(uint *)(iVar5 + 0x1c);
  local_284 = *(undefined4 *)(iVar5 + 0x18);
  local_280[0] = *(int **)(iVar5 + 0x20);
  iVar5 = *(int *)(iVar3 + 0xc);
  uStack_240 = *(undefined4 *)(iVar5 + 0x48);
  iStack_248 = *(int *)(iVar5 + 0x44);
  uStack_21c = *(undefined4 *)(iVar5 + 0x3c);
  iStack_224 = *(int *)(iVar5 + 0x38);
  FUN_00881ae0(*(int *)((int)param_1 + 0xd4),*(int *)((int)param_1 + 0xd4) >> 0x1f,awStack_20c,0x40)
  ;
  pwVar15 = awStack_20c;
  while (awStack_20c[0] != L'\0') {
    pwVar15 = pwVar15 + 1;
    awStack_20c[0] = *pwVar15;
  }
  FUN_00423650((void *)((int)this + 0x6c4),awStack_20c,
               awStack_20c + ((int)pwVar15 - (int)awStack_20c >> 1));
  uVar16 = 0x40;
  pwVar15 = awStack_10c;
  iVar5 = FUN_00e37780(this,param_1);
  FUN_00881ae0(iVar5,iVar5 >> 0x1f,pwVar15,uVar16);
  pwVar15 = awStack_10c;
  while (awStack_10c[0] != L'\0') {
    pwVar15 = pwVar15 + 1;
    awStack_10c[0] = *pwVar15;
  }
  FUN_00423650((void *)((int)this + 0x6d4),awStack_10c,
               awStack_10c + ((int)pwVar15 - (int)awStack_10c >> 1));
  FUN_00881ae0(*(int *)((int)param_1 + 0xd8),*(int *)((int)param_1 + 0xd8) >> 0x1f,awStack_18c,0x40)
  ;
  pwVar15 = awStack_18c;
  while (awStack_18c[0] != L'\0') {
    pwVar15 = pwVar15 + 1;
    awStack_18c[0] = *pwVar15;
  }
  FUN_00423650((void *)((int)this + 0x6b4),awStack_18c,
               awStack_18c + ((int)pwVar15 - (int)awStack_18c >> 1));
  puVar9 = (undefined4 *)((int)this + 0x5d4);
  FUN_00e3ce60(this,(int *)&uStack_23c,puVar9,4);
  puVar1 = (undefined4 *)((int)this + 0x614);
  FUN_00e3ce60(this,(int *)&uStack_288,puVar1,5);
  uVar16 = uStack_260;
  if (uStack_260 < 0xbeb528cc) {
    if (uStack_260 == 0xbeb528cb) {
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x2c);
      FUN_006b5060(&uStack_274);
      FUN_00b6ec50(puVar9,iVar5,0xd,&uStack_274);
      psVar7 = (short *)SP_cString_c_str((int)&uStack_274);
      FUN_005c3d90((void *)((int)this + 0x5f4),psVar7);
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x30);
      FUN_006b5060(&uStack_23c);
      FUN_00b6ec50(puVar1,iVar5,1,&uStack_23c);
      psVar7 = (short *)SP_cString_c_str((int)&uStack_23c);
      FUN_005c3d90((void *)((int)this + 0x634),psVar7);
      uStack_288 = 0;
      local_280[0] = (int *)0x0;
      FUN_00e39420(iVar3,0x13,&uStack_288);
      uVar16 = uStack_288;
      if (uStack_288 != 0) {
        piVar6 = (int *)PropertyManager();
        iVar3 = *piVar6;
        piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
        cVar2 = (**(code **)(iVar3 + 0x2c))(uVar16,local_280[0],piVar6);
        if (cVar2 != '\0') {
          FUN_006b5060(auStack_25c);
          FUN_006a1360((int *)0x0,0xd4d959e0,auStack_25c,uVar11,uVar17);
          psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
          FUN_005c3d90((void *)((int)this + 0x674),psVar7);
          FUN_006a1250((int *)0x0,0xd4d959e2,(int)this + 0x598,uVar11,uVar17);
          SP_cString_cString((int *)auStack_25c);
        }
      }
      SP_cString_cString((int *)&uStack_23c);
      puVar10 = &uStack_274;
    }
    else {
      if (uStack_260 != 0x2db6dad3) {
        if ((uStack_260 == 0xad56080c) &&
           ((unaff_EBP == 0x246ba26c || (uVar16 = unaff_EBP, unaff_EBP == 0x278e6ca8)))) {
          piVar6 = (int *)PropertyManager();
          iVar3 = *piVar6;
          piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
          uVar16 = (**(code **)(iVar3 + 0x2c))(iStack_248,uStack_240,piVar6);
          if ((char)uVar16 != '\0') {
            FUN_006b5060(&uStack_288);
            FUN_006a1360((int *)0x0,0x1b7c544,&uStack_288,uVar11,uVar17);
            psVar7 = (short *)SP_cString_c_str((int)&uStack_288);
            FUN_005c3d90((void *)((int)this + 0x664),psVar7);
            *(undefined4 *)((int)this + 0x58c) = 0;
            *(undefined4 *)((int)this + 0x590) = 0;
            *(undefined4 *)((int)this + 0x594) = 0;
            iStack_248 = 0;
            uVar16 = SP_cString_cString((int *)&uStack_288);
          }
        }
        goto LAB_00e3d84d;
      }
      uVar16 = *(uint *)(*(int *)(iVar3 + 0xc) + 0x24);
      pvVar8 = (void *)FUN_00b3d2a0();
      iVar5 = FUN_00ba9370(pvVar8,uVar16);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)FUN_005c65e0(iVar5);
        FUN_0057cb60((void *)((int)this + 0x604),puVar9);
      }
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x30);
      FUN_006b5060(auStack_25c);
      FUN_00b6ec50(puVar1,iVar5,2,auStack_25c);
      psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
      FUN_005c3d90((void *)((int)this + 0x644),psVar7);
      uVar16 = *(uint *)(*(int *)(iVar3 + 0xc) + 100);
      if (uVar16 != 0) {
        if (unaff_EBP == 0x1af2f7b7) {
          local_284 = 0x366a930d;
          local_280[0] = DAT_015a5938;
          uStack_288 = uVar16;
          FUN_00e3ce60(this,(int *)&uStack_288,(int)this + 0x684,6);
          piStack_26c = local_280[0];
          uStack_274 = uVar16;
        }
        else {
          pvVar8 = (void *)FUN_00b3d2a0();
          iVar5 = FUN_00ba6dc0(pvVar8,uVar16);
          if (iVar5 == 0) goto LAB_00e3d3f4;
          puVar9 = (undefined4 *)FUN_00ecdba0(iVar5);
          FUN_0057cb60((void *)((int)this + 0x684),puVar9);
          puVar10 = (uint *)FUN_00b8d8e0(iVar5);
          uStack_274 = *puVar10;
          piStack_26c = (int *)(puVar10[2] & 0xffffff01 | 1);
        }
        uStack_270 = 0x2f7d0004;
        piVar6 = (int *)FUN_0067dcd0();
        cVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &uStack_274,0,0,0,0,0);
        if (cVar2 == '\0') {
          piVar6 = (int *)PropertyManager();
          iVar5 = *piVar6;
          piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
          (**(code **)(iVar5 + 0x30))(0x120b89ce,piVar6);
          FUN_006a1250((int *)0x0,0x287652b,&uStack_274,uVar11,uVar17);
        }
        *(uint *)((int)this + 0x5c8) = uStack_274;
        *(undefined4 *)((int)this + 0x5cc) = uStack_270;
        *(int **)((int)this + 0x5d0) = piStack_26c;
      }
LAB_00e3d3f4: ;
      uStack_288 = 0;
      FUN_00e39420(iVar3,0x16,&uStack_288);
      if (uStack_288 != 0) {
        piVar6 = (int *)PropertyManager();
        iVar5 = *piVar6;
        piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
        cVar2 = (**(code **)(iVar5 + 0x2c))(uStack_288,0x34d97fa,piVar6);
        if (cVar2 != '\0') {
          FUN_006b5060(&uStack_288);
          FUN_006a1360((int *)0x0,0x3068d95d,&uStack_288,uVar11,uVar17);
          psVar7 = (short *)SP_cString_c_str((int)&uStack_288);
          FUN_005c3d90((void *)((int)this + 0x694),psVar7);
          FUN_006a1250((int *)0x0,0x653a6cf,(int)this + 0x5a4,uVar11,uVar17);
          SP_cString_cString((int *)&uStack_288);
        }
      }
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x68);
      if (iVar5 != 0) {
        FUN_00881ae0(iVar5,0,awStack_8c,0x40);
        FUN_005c3d90((void *)((int)this + 0x6a4),awStack_8c);
      }
      if (unaff_EBP == 0x687b36a1) {
        uVar14 = 0xd22db80a;
        uVar12 = 0x2f7d0004;
        uVar13 = 0x542e15d;
        iVar3 = FUN_01002bd0();
        if (iVar3 != 0) {
          puVar9 = auStack_218;
          pvVar8 = (void *)FUN_00bfc5f0(iVar3);
          puVar9 = FUN_00fe5520(pvVar8,puVar9);
          uVar14 = *puVar9;
          uVar12 = puVar9[1];
          uVar13 = puVar9[2];
        }
        *(undefined4 *)((int)this + 0x5bc) = uVar14;
        *(undefined4 *)((int)this + 0x5c0) = uVar12;
        *(undefined4 *)((int)this + 0x5c4) = uVar13;
      }
      else if (unaff_EBP == 0xbbc2a4ef) {
        iVar5 = *(int *)(DAT_016c7aa4 + 0x7c);
        *(uint *)(iVar5 + 0x14) = uStack_23c;
        *(undefined4 *)(iVar5 + 0x18) = uStack_238;
        *(undefined4 *)(iVar5 + 0x1c) = uStack_234;
        *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
        *(undefined4 *)(*(int *)(DAT_016c7aa4 + 0x7c) + 0x20) =
             *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x68);
        puVar10 = auStack_25c;
        goto LAB_00e3d848;
      }
      puVar10 = auStack_25c;
    }
  }
  else {
    if (uStack_260 != 0xf71fa311) goto LAB_00e3d84d;
    iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x2c);
    FUN_006b5060(&uStack_23c);
    FUN_00b6ec50(puVar9,iVar5,0xe,&uStack_23c);
    psVar7 = (short *)SP_cString_c_str((int)&uStack_23c);
    FUN_005c3d90((void *)((int)this + 0x5e4),psVar7);
    iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x30);
    FUN_006b5060(&uStack_288);
    FUN_00b6ec50(puVar1,iVar5,0,&uStack_288);
    psVar7 = (short *)SP_cString_c_str((int)&uStack_288);
    FUN_005c3d90((void *)((int)this + 0x624),psVar7);
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 0x68);
    if (iVar3 != 0) {
      FUN_00881ae0(iVar3,0,awStack_8c,0x40);
      FUN_005c3d90((void *)((int)this + 0x6a4),awStack_8c);
    }
    if (unaff_EBP == 0x25c8b21a) {
      piVar6 = (int *)PropertyManager();
      iStack_228 = *piVar6;
      piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
      iVar3 = iStack_248;
      cVar2 = (**(code **)(iStack_228 + 0x2c))(iStack_248,uStack_240,piVar6);
      if (cVar2 != '\0') {
        FUN_006b5060(auStack_25c);
        FUN_006a1360((int *)0x0,0x8f6fc401,auStack_25c,uVar11,uVar17);
        psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
        FUN_005c3d90((void *)((int)this + 0x664),psVar7);
        *(int *)((int)this + 0x58c) = iVar3;
        *(undefined4 *)((int)this + 0x590) = 0x2f7d0004;
        *(undefined4 *)((int)this + 0x594) = 0x65928944;
        iStack_248 = 0;
        SP_cString_cString((int *)auStack_25c);
      }
    }
    SP_cString_cString((int *)&uStack_288);
    puVar10 = &uStack_23c;
  }
LAB_00e3d848: ;
  uVar16 = SP_cString_cString((int *)puVar10);
LAB_00e3d84d: ;
  iVar3 = iStack_248;
  if (iStack_248 != 0) {
    piVar6 = (int *)PropertyManager();
    uVar16 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar3,uStack_240,&stack0xfffffd6c);
    if ((char)uVar16 != '\0') {
      FUN_006b5060(auStack_25c);
      FUN_006a1360((int *)0x0,0x1b7c544,auStack_25c,uVar11,uVar17);
      psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
      FUN_005c3d90((void *)((int)this + 0x664),psVar7);
      uVar16 = SP_cString_cString((int *)auStack_25c);
    }
  }
  iVar3 = iStack_224;
  if (iStack_224 != 0) {
    piVar6 = (int *)PropertyManager();
    uVar16 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar3,uStack_21c,&stack0xfffffd6c);
    if ((char)uVar16 != '\0') {
      FUN_006b5060(auStack_25c);
      FUN_006a1360((int *)0x0,0x8f6fc401,auStack_25c,uVar11,uVar17);
      psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
      FUN_005c3d90((void *)((int)this + 0x654),psVar7);
      uVar11 = 0x2231c8b;
      if (uStack_260 == 0xa426730b) {
        uVar11 = 0xb1b0f42e;
      }
      else if (unaff_EBP == 0x88558da4) {
        uVar11 = 0x91b125e5;
      }
      *(int *)((int)this + 0x580) = iVar3;
      *(undefined4 *)((int)this + 0x584) = 0x2f7d0004;
      *(undefined4 *)((int)this + 0x588) = uVar11;
      uVar16 = SP_cString_cString((int *)auStack_25c);
    }
  }
  if (unaff_EBX != (int *)0x0) {
    uVar16 = (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return CONCAT31((int3)(uVar16 >> 8),1);
}
#undef uStack_288
#undef local_284
#undef local_280
#undef uStack_274
#undef uStack_270
#undef piStack_26c
#undef uStack_260
#undef auStack_25c
#undef local_254
#undef iStack_248
#undef uStack_240
#undef uStack_23c
#undef uStack_238
#undef uStack_234
#undef iStack_228
#undef iStack_224
#undef uStack_21c
#undef auStack_218
#undef awStack_20c
#undef awStack_18c
#undef awStack_10c
#undef awStack_8c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_01039ab0 @ 0x01039ab0 (SporeApp(V2).c:1944800)
undefined4 FUN_01039ab0(void *this, uint param_1)
{
  if ((uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x74) + param_1 * 4);
}

// FUN_01039ad0 @ 0x01039ad0 (SporeApp(V2).c:1944811)
undefined4 FUN_01039ad0(void *this, uint param_1)
{
  if ((uint)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x88) + param_1 * 4);
}

// FUN_01039b70 @ 0x01039b70 (SporeApp(V2).c:1944859) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_01039b70_ghidra(int *param_1)
{
  undefined4 stack0xfffffff4;
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int iVar3;
  
  iVar3 = 0;
  FUN_006a1250((int *)param_1[0xc],0x34f1a4f,&stack0xfffffff4,unaff_EDI,0);
  if (iVar3 == -0x14e57f9e) {
    return 1;
  }
  iVar3 = FUN_01002bd0();
  piVar1 = (int *)FUN_00a1ad60(iVar3);
  iVar3 = *piVar1;
  uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  iVar3 = (**(code **)(iVar3 + 100))(param_1[5],uVar2);
  if (iVar3 == -1) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1), iVar3);
  return *(undefined4 *)(iVar3 + 0x10);
}

// FUN_01039c00 @ 0x01039c00 (SporeApp(V2).c:1944886) [frame, vcall_this]
int * FUN_01039c00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar5 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
  piVar4 = (int *)(iVar5 + 0x34);
  iVar5 = *(int *)(iVar5 + 0x38) - *piVar4 >> 2;
  local_4 = (int *)0x0;
  local_8 = -1;
  local_c = 0;
  piVar3 = (int *)0x0;
  if (0 < iVar5) {
    do {
      piVar3 = *(int **)(*piVar4 + local_c * 4);
      piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      if ((((*piVar2 == *piVar1) && (piVar2[1] == piVar1[1])) && (piVar2[2] == piVar1[2])) &&
         (local_8 < piVar3[4])) {
        local_8 = piVar3[4];
        local_4 = piVar3;
      }
      local_c = local_c + 1;
      piVar3 = local_4;
    } while (local_c < iVar5);
  }
  return piVar3;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01039ca0 @ 0x01039ca0 (SporeApp(V2).c:1944924)
int FUN_01039ca0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar2 = FUN_01002bd0();
  FUN_00a1ad60(iVar2);
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2;
  local_4 = 0;
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x74) + iVar2 * 4);
      iVar3 = FUN_006c0200(iVar1);
      local_4 = local_4 - iVar3 * *(int *)(iVar1 + 0x10);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4);
      iVar3 = FUN_006c0200(iVar1);
      local_4 = local_4 + iVar3 * *(int *)(iVar1 + 0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return local_4;
}

// FUN_0103a3c0 @ 0x0103a3c0 (SporeApp(V2).c:1945346) [ci_lift, frame, ramvar, regvars, vcall_this, vcall_this_arr, vcall_unknown_this]
bool FUN_0103a3c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern int iRam034d97fa;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  bool bVar4;
  undefined4 uVar5;
#define ppiStack_1c GHIDRA_FVAR(int **, 0x1c)
#define local_10 GHIDRA_FARR(int *, [4], 0x10)
  
  local_10[0] = (int *)0x0;
  ppiStack_1c = (int **)0x103a3d0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_10[0];
  if (local_10[0] != (int *)0x0) {
    local_10[0] = (int *)0x0;
    ppiStack_1c = (int **)0x103a3e5;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_1c = local_10;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1);
  if (ppiStack_1c != (int **)0x0) {
    uVar5 = 0x34f1a4f;
    cVar2 = (*(code *)(*ppiStack_1c)[7])((void *)(ppiStack_1c));
    if (cVar2 != '\0') {
      ppiStack_1c = (int **)0x0;
      FUN_006a1250((int *)0x34d97fa,0x34f1a4f,&ppiStack_1c,unaff_EBX,uVar5);
      bVar4 = ppiStack_1c == (int **)0x7ecbe6f5;
      (**(code **)(iRam034d97fa + 4))();
      return bVar4;
    }
    (**(code **)(iRam034d97fa + 4))();
  }
  return false;
}
#undef ppiStack_1c
#undef local_10

// FUN_0103a7d0 @ 0x0103a7d0 (SporeApp(V2).c:1945549) [frame, vcall_this]
uint FUN_0103a7d0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((param_1 < (int *)0x4445d43) || ((int *)0x4445d44 < param_1)) {
    return (uint)param_1 & 0xffffff00;
  }
  uVar5 = *(uint *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 8);
  uVar4 = FUN_01021300();
  local_4 = uVar5;
  if ((uVar1 != uVar4) && (local_4 = uVar1, uVar5 != uVar4)) {
    return uVar4 & 0xffffff00;
  }
  uVar5 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c);
  iVar9 = 0;
  param_2 = 0;
  if (0 < (int)(uVar5 & 0xfffffffc)) {
    do {
      uVar5 = *(uint *)(*(int *)(*(int *)((int)this + 0x2c) + iVar9 * 4) + 0xc);
      param_1 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d2a0();
      piVar7 = (int *)FUN_00ba6dc0(pvVar6,uVar5);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        param_1 = piVar7;
      }
      iVar8 = FUN_00b8de30((int)param_1);
      uVar5 = FUN_00b1fdb0(iVar8);
      pvVar6 = (void *)FUN_00b3d2a0();
      uVar5 = FUN_00ba9370(pvVar6,uVar5);
      if (local_4 == uVar5) {
        iVar8 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
        if (iVar9 != iVar8 + -1) {
          iVar2 = *(int *)((int)this + 0x2c);
          iVar8 = *(int *)(iVar2 + -4 + iVar8 * 4);
          iVar3 = *(int *)(iVar2 + iVar9 * 4);
          iVar9 = param_2;
          if (iVar8 != iVar3) {
            if (iVar8 != 0) {
              (*(code *)**(undefined4 **)(iVar8 + 8))((void *)(iVar8 + 8));
            }
            *(int *)(iVar2 + param_2 * 4) = iVar8;
            if (iVar3 != 0) {
              (**(code **)(*(int *)(iVar3 + 8) + 4))((void *)(iVar3 + 8));
            }
          }
        }
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -4;
        uVar5 = 0;
        if (**(int **)((int)this + 0x30) != 0) {
          uVar5 = (**(code **)(*(int *)(**(int **)((int)this + 0x30) + 8) + 4))((void *)(**(int **)((int)this + 0x30) + 8));
        }
      }
      else {
        iVar9 = iVar9 + 1;
        param_2 = iVar9;
      }
      if (param_1 != (int *)0x0) {
        uVar5 = (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    } while (iVar9 < *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2);
  }
  return uVar5 & 0xffffff00;
}
#undef local_4

// FUN_0103a930 @ 0x0103a930 (SporeApp(V2).c:1945627) [ci_lift, frame, regvars, vcall_this]
uint FUN_0103a930_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  uVar4 = (param_1[1] - *param_1) * 0x2aaaaaab;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  iVar5 = 0;
  iVar6 = 0;
  local_10 = (int *)0x0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  if (0 < iVar1) {
    do {
      piVar3 = (int *)PropertyManager();
      piVar2 = local_10;
      if (local_10 != (int *)0x0) {
        local_10 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(iVar5 + *param_1),0x34d97fa,&local_10);
      uVar4 = FUN_006a1250(local_10,0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
      if (local_c[0] == 0x7ecbe6f5) {
        if (local_10 != (int *)0x0) {
          uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
        }
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 < iVar1);
    if (local_10 != (int *)0x0) {
      uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_10
#undef local_c

// FUN_0103aa00 @ 0x0103aa00 (SporeApp(V2).c:1945677) [ci_lift, frame, regvars, vcall_this]
void FUN_0103aa00_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  bool bVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar12;
  undefined2 in_FPUControlWord;
  float10 fVar13;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define lStack_18 GHIDRA_FVAR(longlong, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = (int *)((int)this + 0x34);
  iVar12 = (*(int *)((int)this + 0x38) - *piVar1) / 0xc;
  local_28 = (int *)0x0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  local_10 = iVar12;
  puVar6 = (undefined *)FUN_00b5b800();
  if ((((puVar6 == &DAT_01654c05) && (1 < *(int *)(param_1 + 0x28))) &&
      (uVar7 = FUN_00b8d970(param_1), (char)uVar7 == '\0')) && (iVar8 = FUN_01021300(), iVar8 != 0))
  {
    iVar8 = FUN_01021300();
    local_24 = FUN_00c30c60(iVar8);
    iVar8 = FUN_00b8de30(param_1);
    if (iVar8 != local_24) {
      uVar9 = FUN_0103a930(piVar1);
      if ((char)uVar9 == '\0') {
        if (local_28 == (int *)0x0) {
          return;
        }
        (**(code **)(*local_28 + 4))((void *)(local_28));
        return;
      }
      bVar2 = false;
      do {
        iVar8 = 0;
        if (0 < iVar12) {
          do {
            local_24 = iVar12;
            piVar10 = (int *)PropertyManager();
            piVar4 = local_28;
            if (local_28 != (int *)0x0) {
              local_28 = (int *)0x0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), *(undefined4 *)(iVar8 + *piVar1),0x34d97fa,&local_28);
            FUN_006a1250(local_28,0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
            if (local_c[0] == 0x7ecbe6f5) {
              if (((local_28 != (int *)0x0) &&
                  (cVar5 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x34f1a4e,&puStack_20), cVar5 != '\0'))
                 && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                pfVar11 = (float *)FUN_0041ea70(puStack_20);
                fStack_1c = *pfVar11;
              }
              fVar13 = FUN_009360d0((int *)&DAT_01601760);
              if (fVar13 < (float10)fStack_1c) {
                fStack_2c = 0.0;
                FUN_0040cf10(local_28,0x34f1a49,&fStack_2c);
                fVar3 = fStack_2c;
                fStack_2c = (float)CONCAT22(GHIDRA_PART(ushort, fStack_2c, 2),in_FPUControlWord);
                lStack_18 = (longlong)ROUND(fVar3);
                FUN_00c731a0(param_1,4,(undefined4 *)(*piVar1 + iVar8),(short)lStack_18,'\0',
                             DAT_016df53c,DAT_016df540,DAT_016df544,'\x01');
                bVar2 = true;
              }
            }
            iVar8 = iVar8 + 0xc;
            iVar12 = local_24 + -1;
          } while (local_24 + -1 != 0);
          local_24 = 0;
          iVar12 = local_10;
        }
      } while (!bVar2);
    }
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  return;
}
#undef fStack_2c
#undef local_28
#undef local_24
#undef puStack_20
#undef fStack_1c
#undef lStack_18
#undef local_10
#undef local_c

// FUN_0103ac70 @ 0x0103ac70 (SporeApp(V2).c:1945792) [code_label, frame, vcall_this]
uint FUN_0103ac70(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = param_1 * 0x24;
  iVar7 = *(int *)(iVar1 + 0x14 + *(int *)((int)this + 0xbc)) -
          *(int *)(iVar1 + 0x10 + *(int *)((int)this + 0xbc));
  uVar6 = iVar7 * 0x2aaaaaab;
  iVar2 = iVar7 >> 0x1f;
  iVar7 = iVar7 / 0xc + iVar2;
  iVar8 = 0;
  param_1 = 0;
  if (iVar7 != iVar2) {
    do {
      iVar3 = *(int *)(iVar1 + 0x10 + *(int *)((int)this + 0xbc));
      local_c = *(uint *)(iVar3 + iVar8);
      iVar3 = iVar3 + iVar8;
      local_8 = *(undefined4 *)(iVar3 + 4);
      local_4 = *(undefined4 *)(iVar3 + 8);
      puVar4 = (uint *)FUN_00a21dc0((void *)((int)this + 0xa0),&local_10,&local_c);
      uVar6 = *puVar4;
      if ((uVar6 == (int)this + 0xa4U) || (*(int *)(uVar6 + 0x1c) != 1)) {
        return uVar6 & 0xffffff00;
      }
      if (param_2 != '\0') {
        iVar3 = FUN_01002bd0();
        piVar5 = (int *)FUN_00a1ad60(iVar3);
        uVar6 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5), 4,&local_c);
        if ((char)uVar6 == '\0') return uVar6 & 0xffffff00;
      }
      uVar6 = param_1 + 1;
      iVar8 = iVar8 + 0xc;
      param_1 = uVar6;
    } while (uVar6 < (uint)(iVar7 - iVar2));
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0103ad50 @ 0x0103ad50 (SporeApp(V2).c:1945845) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0103ad50_ghidra(int *param_1, int *param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  void *this;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined2 uVar13;
  char cVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char cVar19;
  undefined1 uVar20;
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar8 = param_1;
  if ((param_1[0x58] - param_1[0x57] & 0xfffffffcU) != 0) {
    iVar1 = FUN_00b8dec0(param_1,0);
    pvVar7 = param_4;
    uVar11 = *(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2;
    if (uVar11 != 0) {
      uVar12 = 0;
      for (piVar2 = (int *)piVar8[0x4d]; piVar2 != (int *)piVar8[0x4e]; piVar2 = piVar2 + 0xb) {
        if (*piVar2 == *param_2) {
          uVar12 = uVar12 + 1;
        }
      }
      if (uVar12 < uVar11 * 2) {
        local_24 = (void *)0x0;
        if (param_4 == (void *)0x0) {
          iVar5 = FUN_00a68fb0(&DAT_01601760,uVar11);
          pfVar4 = (float *)FUN_00572590(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar5 * 4));
          local_1c = *pfVar4;
          local_18 = pfVar4[1];
          local_14 = pfVar4[2];
        }
        else {
          FUN_00bd7f70(param_4,&local_1c,&param_4);
          pfVar4 = &local_1c;
          pvVar3 = (void *)FUN_00bd7f50((int)pvVar7);
          local_24 = (void *)FUN_00afad70(pvVar3,pfVar4);
          if (local_24 == (void *)0x0) {
            pfVar4 = &local_1c;
            pfVar15 = local_10;
            fVar17 = 0.0;
            pvVar3 = param_4;
            this = (void *)FUN_00b3d350();
            pfVar4 = (float *)FUN_00b81780(this,pfVar15,pfVar4,fVar17,ghidra_p2f((void *)(pvVar3)));
            local_1c = *pfVar4;
            local_18 = pfVar4[1];
            local_14 = pfVar4[2];
          }
          else {
            local_1c = *(float *)((int)local_24 + 0xc);
            local_18 = *(float *)((int)local_24 + 0x10);
            local_14 = *(float *)((int)local_24 + 0x14);
          }
        }
        param_1 = (int *)0x0;
        FUN_0103a480(&param_1,param_2,param_3,0.0);
        piVar2 = param_1;
        cVar19 = '\0';
        uVar13 = (undefined2)param_1[4];
        cVar14 = '\x01';
        fVar17 = local_1c;
        fVar16 = local_18;
        fVar18 = local_14;
        puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        FUN_00c731a0((int)piVar8,4,puVar6,uVar13,cVar14,fVar17,fVar16,fVar18,cVar19);
        if (pvVar7 != (void *)0x0) {
          pvVar7 = (void *)FUN_00b3d300();
          piVar8 = FUN_00b20c60(pvVar7,0x2dd8c42);
          if ((piVar8 != (int *)0x0) &&
             (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x2dd8c33), piVar8 != (int *)0x0)) {
            uVar20 = SUB41(&local_1c,0);
            (**(code **)(piVar8[0xd] + 0x38))((void *)(piVar8 + 0xd));
            iVar1 = piVar8[0xd];
            uVar9 = (**(code **)(iVar1 + 0x2c))();
            pfVar4 = &local_14;
            pvVar7 = (void *)FUN_00b3d350();
            puVar6 = FUN_00b7f190(pvVar7,pfVar4,uVar9);
            (**(code **)(iVar1 + 0x3c))();
            FUN_00c69090((int)piVar8);
            puVar10 = (undefined4 *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar2[4],1);
            SP_cSPPlanetaryArtifact_Set(piVar8,(undefined4 *)piVar2[5],puVar10,puVar6,uVar20);
            if (local_24 != (void *)0x0) {
              FUN_00afa030(local_24,piVar8);
            }
          }
        }
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_0103af90 @ 0x0103af90 (SporeApp(V2).c:1945959)
void FUN_0103af90(int *param_1, int *param_2)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  
  iVar2 = FUN_00a68fb0(&DAT_01601760,4);
  iVar2 = iVar2 + 1;
  iVar3 = FUN_00a68fb0(&DAT_01601760,4);
  iVar3 = iVar3 + 1;
  piVar4 = (int *)FUN_00b8dad0((int)param_1);
  piVar5 = (int *)FUN_00b8dad0((int)param_2);
  if (((*piVar5 == *piVar4) && (piVar5[1] == piVar4[1])) && (piVar5[2] == piVar4[2])) {
    iVar6 = FUN_00b8dec0(param_1,0);
    if ((iVar6 != 0) && (uVar7 = *(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2, uVar7 != 0))
    {
      iVar8 = FUN_00a68fb0(&DAT_01601760,uVar7);
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00ff0350(*(void **)(*(int *)(iVar6 + 0x3c) + iVar8 * 4),fVar1);
    }
    iVar2 = FUN_00b8dec0(param_2,0);
    if ((iVar2 != 0) && (uVar7 = *(int *)(iVar2 + 0x40) - *(int *)(iVar2 + 0x3c) >> 2, uVar7 != 0))
    {
      iVar6 = FUN_00a68fb0(&DAT_01601760,uVar7);
      fVar1 = (float)iVar3;
      if (iVar3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00ff0350(*(void **)(*(int *)(iVar2 + 0x3c) + iVar6 * 4),fVar1);
      return;
    }
  }
  else {
    pvVar9 = (void *)0x0;
    piVar4 = (int *)FUN_00b8dad0((int)param_2);
    FUN_0103ad50(param_1,piVar4,iVar2,pvVar9);
    pvVar9 = (void *)0x0;
    piVar4 = (int *)FUN_00b8dad0((int)param_1);
    FUN_0103ad50(param_2,piVar4,iVar3,pvVar9);
  }
  return;
}

// FUN_0103b690 @ 0x0103b690 (SporeApp(V2).c:1946368)
undefined4 * FUN_0103b690(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01499b20;
  param_1[1] = &PTR_LAB_01499b1c;
  param_1[7] = &PTR_LAB_01499b0c;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x18;
  param_1[0x16] = puVar1;
  param_1[0x13] = puVar1;
  param_1[0x12] = puVar1;
  param_1[0x14] = param_1 + 0x1d;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  puVar1 = param_1 + 0x29;
  param_1[0x2a] = puVar1;
  *puVar1 = puVar1;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  return param_1;
}

// FUN_0103b7c0 @ 0x0103b7c0 (SporeApp(V2).c:1946420)
void FUN_0103b7c0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01499b20;
  param_1[1] = &PTR_LAB_01499b1c;
  param_1[7] = &PTR_LAB_01499b0c;
  iVar1 = param_1[0x39];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x34];
  if (piVar2 != (int *)0x0) {
    param_1[0x34] = 0;
    FUN_00571db0(piVar2,param_1[0x35],param_1[0x36],param_1[0x37],param_1[0x38]);
  }
  FUN_00733030(param_1[0x2f],param_1[0x30]);
  iVar1 = param_1[0x2f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x2b]);
  FUN_005c7f10(param_1 + 0x22);
  FUN_005c7f10(param_1 + 0x1d);
  FUN_0103b0c0(param_1 + 0x12);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_0103b8d0 @ 0x0103b8d0 (SporeApp(V2).c:1946462) [ci_lift, frame, regvars]
undefined4 FUN_0103b8d0_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_006a1250(param_1,0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
  if ((local_c[0] == 0x4edcc2bf) && (uVar1 = FUN_0103b320(param_1), (char)uVar1 == '\0')) {
    return 0;
  }
  uVar1 = FUN_01039990(param_1);
  if (((char)uVar1 != '\0') && (uVar1 = FUN_01039520(param_1,param_2), (char)uVar1 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_c

// FUN_0103b950 @ 0x0103b950 (SporeApp(V2).c:1946486) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0103b950_ghidra(void *this, int *param_1, int param_2, int *param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar10;
  float fVar11;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  iVar2 = FUN_01021300();
  piVar1 = param_3;
  if (param_3 == (int *)0x0) {
    return 1;
  }
  if ((char)param_1 == '\0') {
    if ((char)param_2 == '\0') {
      iVar2 = FUN_00c30cb0(iVar2);
      iVar4 = FUN_01039ca0((int)this);
      iVar5 = FUN_006c0200((int)piVar1);
      if (iVar4 + iVar2 < iVar5) {
        return 2;
      }
    }
    if ((param_4 != '\0') && (0 < piVar1[4])) {
      piVar1[4] = piVar1[4] + -1;
    }
  }
  else {
    if ((char)param_2 == '\0') {
      local_18[3] = 0;
      local_18[4] = 0;
      local_18[5] = 0;
      FUN_006a1250((int *)param_3[0xc],0x34f1a4f,local_18 + 3,unaff_EDI,unaff_ESI);
      if (local_18[3] == 0x82af541) {
        iVar2 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
        ppuVar8 = FUN_0102f810();
        iVar4 = FUN_0102fde0(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
        if (iVar4 < *(int *)(iVar2 + 0x30) + piVar1[4]) {
          return 1;
        }
      }
      iVar2 = FUN_01039b70(piVar1);
      if (iVar2 <= piVar1[4]) {
        return 1;
      }
    }
    else {
      param_2 = 0;
      FUN_006a12a0((int *)param_3[0xc],0x35d5cb4,&param_2,unaff_EDI,unaff_ESI);
      if (param_2 == 0) {
        iVar4 = FUN_01039d20(this,'\x01',piVar1);
        iVar5 = (**(code **)(*piVar3 + 0x8c))((void *)(piVar3));
        if (iVar5 < iVar4) {
          return 3;
        }
      }
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0;
      FUN_006a1250((int *)piVar1[0xc],0x34f1a4f,local_18,unaff_EDI,unaff_ESI);
      if (local_18[0] == -0x46873b86) {
        param_1 = (int *)0x0;
        puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
        local_18[3] = *puVar6;
        local_18[4] = puVar6[1];
        local_18[5] = puVar6[2];
        FUN_01039690((uint *)(local_18 + 3));
        fVar11 = (float)piVar1[6];
        if (piVar1[6] < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        iVar4 = piVar1[4];
        piVar10 = local_18 + 3;
        piVar7 = FUN_00c463d0((int *)&param_1);
        FUN_0103a480(piVar7,piVar10,iVar4,fVar11);
        iVar4 = FUN_01039b70(param_1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 8))((void *)(param_1));
        }
      }
      else {
        iVar4 = FUN_01039b70(piVar1);
      }
      ppuVar8 = FUN_0102f810();
      iVar5 = FUN_0102ff00(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
      if (iVar5 <= piVar1[4] + iVar4) {
        return 3;
      }
      local_18[3] = param_2;
      local_18[4] = 0;
      local_18[5] = 0;
      iVar4 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), local_18 + 3);
      iVar4 = FUN_00c87070(iVar4);
      if (param_2 != 0) {
        if (iVar4 != 0) {
          ppuVar8 = FUN_0102f810();
          iVar5 = FUN_0102ff00(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
          if (iVar5 <= *(int *)(iVar4 + 0x7c) + piVar1[4]) {
            return 3;
          }
        }
        if ((param_2 != 0) && (uVar9 = FUN_0103b8d0((int *)piVar1[0xc],'\0'), (char)uVar9 == '\0'))
        {
          return 4;
        }
      }
      iVar2 = FUN_00c30cb0(iVar2);
      iVar4 = FUN_01039ca0((int)this);
      iVar5 = FUN_006c0200((int)piVar1);
      if (iVar2 + iVar4 < iVar5) {
        return 2;
      }
      piVar3 = FUN_01039c00(this,piVar1);
      if ((piVar3 != (int *)0x0) && (piVar3[4] <= piVar1[4])) {
        return 1;
      }
    }
    if (param_4 != '\0') {
      piVar1[4] = piVar1[4] + 1;
      return 0;
    }
  }
  return 0;
}
#undef local_18

// FUN_0103c940 @ 0x0103c940 (SporeApp(V2).c:1947346) [ci_lift, frame, regvars, vcall_this]
void FUN_0103c940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar5;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x24)) {
    local_10 = (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) / 0xc;
    iVar5 = 0;
    local_14 = (int *)0x0;
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    if (0 < local_10) {
      do {
        piVar3 = (int *)PropertyManager();
        piVar2 = local_14;
        if (local_14 != (int *)0x0) {
          local_14 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar3 + 0x2c))
                  ((void *)(piVar3), *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar5),0x34d97fa,&local_14);
        FUN_006a1250(local_14,0x34f1a4f,local_c,unaff_ESI,unaff_EDI);
        if (local_c[0] == 0x82af541) {
          puVar1 = *(undefined4 **)(param_1 + 0x24);
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar5);
          if (puVar1 < *(undefined4 **)(param_1 + 0x28)) {
            *(undefined4 **)(param_1 + 0x24) = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar4;
              puVar1[1] = puVar4[1];
              puVar1[2] = puVar4[2];
            }
          }
          else {
            FUN_004e3e10((void *)(param_1 + 0x20),puVar1,puVar4);
          }
        }
        iVar5 = iVar5 + 0xc;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_0103cd00 @ 0x0103cd00 (SporeApp(V2).c:1947533) [ci_lift, frame, vcall_this]
void FUN_0103cd00_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define pfStack_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FARR(float, [10], 0x28)
  
  local_28[0] = 0.6;
  local_28[1] = 0.75;
  local_28[2] = 0.85;
  local_28[3] = 1.0;
  local_28[4] = 1.2;
  local_28[5] = 1.4;
  local_28[6] = 1.65;
  local_28[7] = 2.0;
  local_28[8] = 2.5;
  local_28[9] = 3.0;
  FUN_0103c940((int)this);
  if (0 < (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x20)) / 0xc) {
    FUN_0103b3e0(*(int *)((int)this + 0x20),*(undefined4 **)((int)this + 0x24),&DAT_01601760);
    iVar8 = 0;
    local_30 = 0;
    iVar6 = 0;
    do {
      piVar7 = (int *)(*(int *)((int)this + 0x20) + iVar8);
      piVar2 = (int *)FUN_00b8dad0(param_1);
      if (((*piVar7 == *piVar2) && (piVar7[1] == piVar2[1])) && (piVar7[2] == piVar2[2])) {
        iVar8 = iVar8 + 0xc;
      }
      local_38 = (int *)0x0;
      piVar7 = (int *)PropertyManager();
      piVar2 = local_38;
      if (local_38 != (int *)0x0) {
        local_38 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar7 + 0x2c))
                ((void *)(piVar7), *(undefined4 *)(iVar8 + *(int *)((int)this + 0x20)),0x34d97fa,&local_38);
      if (((local_38 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_38 + 0x24))((void *)(local_38), 0x34f1a4a,&pfStack_2c), cVar1 != '\0')) &&
         (*(short *)((int)pfStack_2c + 0x12) == 0xd)) {
        pfVar3 = pfStack_2c;
        if (((uint)pfStack_2c[4] & 0x30) != 0) {
          pfVar3 = (float *)ghidra_f2p(*pfStack_2c);
        }
        fStack_34 = *pfVar3;
      }
      piVar2 = (int *)0x1c2e590d;
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      fVar9 = FUN_00c75c30(iVar4,piVar2);
      fStack_34 = (float)(fVar9 * (float10)fStack_34);
      iVar4 = *(int *)((int)this + 0x20) + iVar8;
      puVar5 = (undefined4 *)
               (*(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                        0x60) + iVar6);
      *puVar5 = *(undefined4 *)(*(int *)((int)this + 0x20) + iVar8);
      puVar5[1] = *(undefined4 *)(iVar4 + 4);
      puVar5[2] = *(undefined4 *)(iVar4 + 8);
      iVar4 = FUN_00a68fb0(&DAT_01601760,10);
      *(float *)(local_30 +
                *(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                        0x9c)) = local_28[iVar4] * fStack_34;
      iVar8 = iVar8 + 0xc;
      if (local_38 != (int *)0x0) {
        (**(code **)(*local_38 + 4))((void *)(local_38));
      }
      local_30 = local_30 + 4;
      iVar6 = iVar6 + 0xc;
    } while (iVar6 < 0x24);
  }
  return;
}
#undef local_38
#undef fStack_34
#undef local_30
#undef pfStack_2c
#undef local_28

// FUN_0103cf20 @ 0x0103cf20 (SporeApp(V2).c:1947620) [frame]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
undefined4 * FUN_0103cf20(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *this;
  int *this_00;
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_01499bb4;
  param_1[2] = &PTR_FUN_01499b90;
  local_4 = param_1;
  FUN_00b63890(param_1 + 4);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  this = param_1 + 0x18;
  puVar1 = param_1 + 0x1e;
  param_1[0x1c] = puVar1;
  param_1[0x19] = puVar1;
  *this = (int)puVar1;
  this_00 = param_1 + 0x27;
  param_1[0x1a] = param_1 + 0x27;
  puVar1 = param_1 + 0x2d;
  param_1[0x2b] = puVar1;
  param_1[0x28] = puVar1;
  *this_00 = (int)puVar1;
  param_1[0x29] = param_1 + 0x30;
  param_1[3] = 0xffffffff;
  _Src = (void *)param_1[0x28];
  local_4 = (undefined4 *)*this_00;
  memcpy(local_4,_Src,0);
  param_1[0x28] = param_1[0x28] + ((int)_Src - (int)local_4 >> 2) * -4;
  FUN_009e0480(this,(undefined4 *)*this,(undefined4 *)param_1[0x19]);
  *(undefined1 *)(param_1 + 0x17) = 0;
  iVar2 = 3;
  do {
    puVar1 = (undefined4 *)param_1[0x28];
    local_4 = (undefined4 *)0x0;
    if (puVar1 < (undefined4 *)param_1[0x29]) {
      param_1[0x28] = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    else {
      FUN_00cc4160(this_00,puVar1,&local_4);
    }
    puVar1 = (undefined4 *)param_1[0x19];
    if (puVar1 < (undefined4 *)param_1[0x1a]) {
      param_1[0x19] = puVar1 + 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = DAT_016df56c;
        puVar1[1] = DAT_016df570;
        puVar1[2] = DAT_016df574;
      }
    }
    else {
      FUN_00eeee80(this,puVar1,&DAT_016df56c);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}
#undef local_4
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))

// FUN_0103d110 @ 0x0103d110 (SporeApp(V2).c:1947728) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
void FUN_0103d110_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  void *this_00;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  char cVar7;
  int *piVar8;
  undefined4 uVar9;
#define cStack_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = param_2;
  local_28 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0xc;
  local_34 = (int *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (0 < local_28) {
    local_30 = 0;
    local_2c = this;
    do {
      pvVar2 = local_2c;
      piVar3 = (int *)PropertyManager();
      piVar8 = local_34;
      if (local_34 != (int *)0x0) {
        local_34 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      (**(code **)(*piVar3 + 0x2c))
                ((void *)(piVar3), *(undefined4 *)(local_30 + *(int *)((int)pvVar2 + 0x34)),0x34d97fa,&local_34);
      uVar4 = FUN_006a1250(local_34,0x5107709,&local_18,unaff_ESI,unaff_EBP);
      if ((char)uVar4 != '\0') {
        uVar9 = 0x510770a;
        piVar8 = local_34;
        FUN_006a1250(local_34,0x510770a,&local_c,unaff_ESI,unaff_EBP);
        FUN_006a1250(local_34,0x510770b,&local_24,piVar8,uVar9);
        cVar7 = '\x01';
        GHIDRA_PART(uchar, param_2, 0) = '\x01';
        cStack_35 = '\0';
        if (((local_18 != DAT_016df56c) || (local_14 != DAT_016df570)) || (local_10 != DAT_016df574)
           ) {
          iVar5 = FUN_01002bd0();
          iVar5 = FUN_00bfc5f0(iVar5);
          uVar4 = FUN_00fe4180(iVar5);
          cVar7 = (char)uVar4;
        }
        if (((local_c != DAT_016df56c) || (local_8 != DAT_016df570)) || (local_4 != DAT_016df574)) {
          iVar5 = FUN_01002bd0();
          iVar5 = FUN_00bfc5f0(iVar5);
          uVar4 = FUN_00fe4180(iVar5);
          GHIDRA_PART(uchar, param_2, 0) = (char)uVar4;
        }
        if (((local_24 != DAT_016df56c) || (local_20 != DAT_016df570)) || (local_1c != DAT_016df574)
           ) {
          iVar5 = FUN_01002bd0();
          iVar5 = FUN_00bfc5f0(iVar5);
          uVar4 = FUN_00fe4180(iVar5);
          cStack_35 = (char)uVar4;
        }
        if (((cVar7 == '\0') || ((char)param_2 == '\0')) && (cStack_35 == '\0')) {
          if (cVar7 == '\0') {
            cVar7 = local_18 == param_1;
          }
          if ((char)param_2 == '\0') {
            GHIDRA_PART(uchar, param_2, 0) = local_c == param_1;
          }
          if (((cVar7 != '\0') && ((char)param_2 != '\0')) || (local_24 == param_1)) {
            puVar1 = *(undefined4 **)((int)this_00 + 4);
            puVar6 = (undefined4 *)(*(int *)((int)local_2c + 0x34) + local_30);
            if (puVar1 < *(undefined4 **)((int)this_00 + 8)) {
              *(undefined4 **)((int)this_00 + 4) = puVar1 + 1;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *puVar6;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar1,puVar6);
            }
          }
        }
      }
      local_30 = local_30 + 0xc;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
  }
  return;
}
#undef cStack_35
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
#undef local_4
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))

// FUN_0103d580 @ 0x0103d580 (SporeApp(V2).c:1947929) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0103d580_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this_00;
  uint uVar4;
  int *piVar5;
  int *unaff_EBX;
  undefined4 *unaff_ESI;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x34d97fa,local_8);
  piVar5 = local_8[0];
  if (((unaff_EBX != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x3c72dc6,&stack0xffffffe8), piVar5 = local_8[0],
      cVar1 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar3 = FUN_0041e990(unaff_ESI);
    piVar5 = (int *)*puVar3;
  }
  this_00 = (void *)FUN_00b3d3d0();
  uVar4 = FUN_0103a760(this_00,(int)piVar5);
  uVar4 = FUN_0103ac70(this,uVar4,'\x01');
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)PropertyManager();
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), local_8[0],0x34d97fa,&stack0xffffffe8);
    FUN_0103a480((undefined4 *)&stack0xffffffe4,local_8,0,fStack_10);
    piVar5 = *(int **)((int)this + 0x8c);
    if (piVar5 < *(int **)((int)this + 0x90)) {
      *(int **)((int)this + 0x8c) = piVar5 + 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = 0;
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x88),piVar5,(int *)&stack0xffffffe4);
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef fStack_10
#undef local_8

// FUN_0103d720 @ 0x0103d720 (SporeApp(V2).c:1947987) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0103d720_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  undefined4 uVar5;
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define ppiStack_18 GHIDRA_FVAR(int **, 0x18)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  local_8 = (int *)0x0;
  ppiStack_18 = (int **)0x103d734;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_18 = (int **)0x103d74d;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_18 = &local_8;
  piStack_1c = (int *)0x34d97fa;
  puStack_20 = param_2;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), 4,auStack_4);
  if ((iVar3 == -1) ||
     (iVar3 = (**(code **)(*piVar4 + 0x60))((void *)(piVar4), iVar3), (float)*(int *)(iVar3 + 0x10) == 0.0))
  goto LAB_0103d941;
  if ((piStack_1c != (int *)0x0) &&
     ((cVar1 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c), 0x34f1a4a,&puStack_20), cVar1 != '\0' &&
      (*(short *)((int)puStack_20 + 0x12) == 0xd)))) {
    piVar4 = FUN_0041ea70(puStack_20);
    ppiStack_18 = (int **)*piVar4;
  }
  puStack_20 = (undefined4 *)0x3f800000;
  switch(*(undefined4 *)(unaff_ESI + 0x58)) {
  case 0: ;
    uVar5 = 0x5b80b32;
    break;
  case 1: ;
    uVar5 = 0x5b80b33;
    break;
  case 2: ;
    uVar5 = 0x5b80b34;
    break;
  case 3: ;
    uVar5 = 0x5b80b35;
    break;
  case 4: ;
    uVar5 = 0x5b80b36;
    break;
  case 5: ;
    uVar5 = 0x5b80b37;
    break;
  case 6: ;
    uVar5 = 0x5b80b38;
    break;
  case 7: ;
    uVar5 = 0x5b80b39;
    break;
  case 8: ;
    uVar5 = 0x5b80b3a;
    break;
  case 9: ;
  case 0xb: ;
    goto LAB_0103d8bd;
  case 10: ;
    uVar5 = 0x5b80b3b;
    break;
  case 0xc: ;
  case 0x10: ;
    uVar5 = 0x5b80b3d;
    break;
  case 0xd: ;
    uVar5 = 0x5b80b3d;
    break;
  case 0xe: ;
  case 0x12: ;
LAB_0103d8bd: ;
    uVar5 = 0x5b80b3c;
    break;
  case 0xf: ;
  case 0x11: ;
    uVar5 = 0x5b80b3b;
    break;
  default: ;
    goto switchD_0103d805_default;
  }
  FUN_0040cf10(piStack_1c,uVar5,&puStack_20);
switchD_0103d805_default: ;
  FUN_0103a480((undefined4 *)&stack0xfffffff0,&uStack_c,0,ghidra_p2f((void *)(puStack_20)) * ghidra_p2f((void *)(ppiStack_18)));
  piVar4 = *(int **)((int)this + 0x8c);
  if (piVar4 < *(int **)((int)this + 0x90)) {
    *(int **)((int)this + 0x8c) = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = 0;
    }
  }
  else {
    FUN_00f14270((void *)((int)this + 0x88),piVar4,(int *)&stack0xfffffff0);
  }
LAB_0103d941: ;
  if (piStack_1c != (int *)0x0) {
    (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
  }
  return;
}
#undef puStack_20
#undef piStack_1c
#undef ppiStack_18
#undef uStack_c
#undef local_8
#undef auStack_4

// FUN_0103d9b0 @ 0x0103d9b0 (SporeApp(V2).c:1948106) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0103d9b0_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0103d9fb();
  extern uint LAB_0103dbb3();
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff4;
  bool bVar1;
  int *piVar2;
  undefined **this_00;
  int iVar3;
  float unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar4;
  int *unaff_EDI;
  int iVar5;
  float10 fVar6;
  undefined4 unaff_retaddr;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
  float fVar7;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  bVar1 = false;
  piStack_1c = (int *)0x103d9c4;
  piVar2 = (int *)FUN_00b8dad0(param_1);
  if (((param_2 == *piVar2) && (param_3 == piVar2[1])) && (param_4 == piVar2[2])) {
LAB_0103d9fb: ;
    bVar1 = true;
  }
  else {
    iVar5 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piStack_1c = (int *)0x103d9ef;
    this_00 = FUN_0102f810();
    piStack_1c = (int *)0x103d9f6;
    iVar3 = FUN_0102fde0(this_00,unaff_EDI,unaff_ESI,unaff_EBP);
    if (iVar3 <= *(int *)(iVar5 + 0x30)) goto LAB_0103d9fb;
  }
  iVar5 = 0;
  piStack_1c = (int *)0x103da04;
  iVar3 = FUN_01002bd0();
  piStack_1c = (int *)0x103da0b;
  piVar2 = (int *)FUN_00a1ad60(iVar3);
  piStack_1c = &param_2;
  iVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 4);
  if (iVar3 != -1) {
    iVar5 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar3);
    iVar5 = *(int *)(iVar5 + 0x10);
  }
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), unaff_retaddr,0x34d97fa,&stack0xfffffff4);
  if (iVar5 != 0) {
    if (bVar1) {
      unaff_EBP = 0.0;
    }
    iVar5 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piVar2 = *(int **)(iVar5 + 0x60);
    if (((*piVar2 == 0) && (iStack_8 == piVar2[1])) && (iStack_4 == piVar2[2])) {
      fVar7 = **(float **)(iVar5 + 0x9c);
    }
    else if (((piVar2[3] == 0) && (iStack_8 == piVar2[4])) && (iStack_4 == piVar2[5])) {
      fVar7 = *(float *)(*(int *)(iVar5 + 0x9c) + 4);
    }
    else if (((piVar2[6] == 0) && (iStack_8 == piVar2[7])) && (iStack_4 == piVar2[8])) {
      fVar7 = *(float *)(*(int *)(iVar5 + 0x9c) + 8);
    }
    else {
      FUN_0040cf10(unaff_EDI,0x34f1a4a,(undefined4 *)&stack0xfffffff0);
      piVar2 = (int *)0x1c2e590d;
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00f67d90(iVar5);
      fVar6 = FUN_00c75c30(iVar5,piVar2);
      fVar7 = (float)(fVar6 * (float10)unaff_EBP * (float10)0.05);
    }
    piStack_1c = (int *)0x0;
    FUN_0103a480(&piStack_1c,(undefined4 *)&stack0xfffffff4,0,fVar7);
    piVar4 = piStack_1c;
    piVar2 = *(int **)((int)this + 0x8c);
    if (piVar2 < *(int **)((int)this + 0x90)) {
      *(int **)((int)this + 0x8c) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piStack_1c;
        if (piStack_1c == (int *)0x0) goto LAB_0103dbb3;
        (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x88),piVar2,(int *)&piStack_1c);
      piVar4 = piStack_1c;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
LAB_0103dbb3: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef piStack_1c
#undef iStack_8
#undef iStack_4

// FUN_0103dcc0 @ 0x0103dcc0 (SporeApp(V2).c:1948246)
void FUN_0103dcc0(int param_1)
{
  FUN_0103c4f0((void *)(param_1 + 0x48),*(int **)(param_1 + 0x48),*(int **)(param_1 + 0x4c));
  return;
}

// FUN_0103dd20 @ 0x0103dd20 (SporeApp(V2).c:1948255)
void FUN_0103dd20(int param_1)
{
  int iVar1;
  
  FUN_0050f740((void *)(param_1 + 0x34),*(undefined4 **)(param_1 + 0x34),
               *(undefined4 **)(param_1 + 0x38));
  FUN_0050f740((void *)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20),
               *(undefined4 **)(param_1 + 0x24));
  FUN_0103c4f0((void *)(param_1 + 0x48),*(int **)(param_1 + 0x48),*(int **)(param_1 + 0x4c));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xac));
  iVar1 = param_1 + 0xa4;
  *(int *)(param_1 + 0xa8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}

// FUN_0103dee0 @ 0x0103dee0 (SporeApp(V2).c:1948361) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0103dee0_ghidra(void *this, int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0103e4bd();
  extern uint LAB_0103e5f4();
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBX;
  undefined1 *unaff_EBP;
  int iVar10;
  int *unaff_ESI;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *unaff_EDI;
  float10 fVar14;
  float10 fVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int unaff_retaddr;
  byte bVar18;
  undefined4 uVar19;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define aiStack_24 GHIDRA_FARR(int, [6], 0x24)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_3c = (int *)0x0;
  local_34 = this;
  iVar3 = FUN_00b8de30(param_2);
  uVar4 = FUN_00b1fdb0(iVar3);
  pvVar5 = (void *)FUN_00b3d2a0();
  iVar3 = FUN_00ba9370(pvVar5,uVar4);
  aiStack_24[2] = iVar3;
  FUN_00c308d0(iVar3);
  local_30 = (int *)FUN_01021300();
  FUN_00c31bc0(local_30,iVar3);
  piVar6 = (int *)PropertyManager();
  piVar11 = local_3c;
  if (local_3c != (int *)0x0) {
    local_3c = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  uVar19 = 0x34d97fa;
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), param_3,0x34d97fa,&local_3c);
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  FUN_006a1250(unaff_ESI,0x34f1a4f,aiStack_24,param_3,uVar19);
  if (aiStack_24[0] == 0x4edcc2bf) {
    unaff_EBP = &DAT_00000001;
  }
  else {
    cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x57f3499);
    if (cVar1 == '\0') {
      unaff_EBP = (undefined1 *)0x3;
    }
    else if (((unaff_ESI != (int *)0x0) &&
             (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x57f3499,&puStack_38), cVar1 != '\0')) &&
            (*(short *)((int)puStack_38 + 0x12) == 10)) {
      puVar9 = FUN_0041ea00(puStack_38);
      unaff_EBP = (undefined1 *)*puVar9;
    }
  }
  uVar19 = 0x5caa7c3;
  cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI));
  if ((((char)piStack_c == '\0') && (cVar1 == '\0')) ||
     ((iVar3 == unaff_EBX && (*(int *)(param_2 + 0x28) < 3)))) {
    if (unaff_EDI == (int *)0x0) {
      return 0;
    }
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    return 0;
  }
  if (cVar1 != '\0') {
    iVar3 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piVar11 = (int *)(iVar3 + 0x34);
    iVar10 = *(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 2;
    iVar3 = 0;
    local_30 = piVar11;
    if (0 < iVar10) {
      piStack_c = (int *)0x0;
      do {
        local_34 = *(int **)(*piVar11 + iVar3 * 4);
        piVar6 = (int *)(**(code **)(*local_34 + 0x18))((void *)(local_34));
        if (((*piVar6 == iStack_4) && (piVar6[1] == unaff_retaddr)) && (piVar6[2] == param_1)) {
          iVar12 = 0;
          if (((unaff_EDI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5caa7c3,&local_3c), cVar1 != '\0')) &&
             (*(short *)((int)local_3c + 0x12) == 9)) {
            piVar11 = FUN_0041e990(local_3c);
            iVar12 = *piVar11;
          }
          piVar11 = (int *)0xa5345685;
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          FUN_00c75c30(iVar7,piVar11);
          puStack_38 = (undefined4 *)(iVar12 * 60000);
          uVar16 = ftol2(extraout_ECX,extraout_EDX);
          if ((((int)uVar16 == 0) ||
              (uVar17 = FUN_00bc3190(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x48) +
                                                      *(int *)(unaff_EBP + 0x9c) * 4) + 0x48) +
                                     (int)piStack_c), uVar17 < (ulonglong)(longlong)(int)uVar16)) ||
             (piVar11 = local_30, this = unaff_EBP, (int *)local_34[4] == unaff_ESI))
          goto LAB_0103e61f;
        }
        piStack_c = piStack_c + 8;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar10);
    }
  }
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x34f1a50,&piStack_c), cVar1 != '\0')) &&
     (*(short *)((int)piStack_c + 0x12) == 1)) {
    piVar11 = piStack_c;
    if ((*(byte *)(piStack_c + 4) & 0x30) != 0) {
      piVar11 = (int *)*piStack_c;
    }
    piStack_c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_c, 1),(char)*piVar11);
  }
  if (((char)iStack_8 == '\0') && ((char)piStack_c != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  aiStack_24[2] = 0;
  aiStack_24[3] = 0;
  aiStack_24[4] = 0;
  FUN_006a1250(unaff_EDI,0x35d5cb4,aiStack_24 + 2,uVar19,param_3);
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x34f1a49,&piStack_c), cVar1 != '\0')) &&
     (*(short *)((int)piStack_c + 0x12) == 0xd)) {
    if ((*(byte *)(piStack_c + 4) & 0x30) != 0) {
      piStack_c = (int *)*piStack_c;
    }
    piStack_c = (int *)*piStack_c;
  }
  uVar8 = FUN_0103b8d0(unaff_EDI,'\x01');
  if ((!bVar2) || ((char)uVar8 == '\0')) {
LAB_0103e61f: ;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    return 0;
  }
  uVar8 = 0x5f89ffc;
  switch(*(undefined4 *)(iStack_2c + 0x58)) {
  case 0: ;
    uVar8 = 0x567ddd0;
    break;
  case 1: ;
    uVar8 = 0x567ddd1;
    break;
  case 2: ;
    uVar8 = 0x567ddd2;
    break;
  case 3: ;
    uVar8 = 0x567ddd3;
    break;
  case 4: ;
    uVar8 = 0x567ddd4;
    break;
  case 5: ;
    uVar8 = 0x567ddd5;
    break;
  case 6: ;
    uVar8 = 0x567ddd6;
    break;
  case 7: ;
    uVar8 = 0x567ddd7;
    break;
  case 8: ;
    uVar8 = 0x567ddd8;
    break;
  case 9: ;
    uVar8 = 0x5f89ff4;
    break;
  case 10: ;
    uVar8 = 0x5f89ff5;
    break;
  case 0xb: ;
    uVar8 = 0x5f89ff6;
    break;
  case 0xc: ;
    uVar8 = 0x5f89ff7;
    break;
  case 0xd: ;
    uVar8 = 0x5f89ff8;
    break;
  case 0xe: ;
    uVar8 = 0x5f89ff9;
    break;
  case 0xf: ;
    uVar8 = 0x5f89ffa;
    break;
  case 0x10: ;
    uVar8 = 0x5f89ffb;
    break;
  case 0x12: ;
    uVar8 = 0x5f89ffd;
  }
  cVar1 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), uVar8);
  if (cVar1 != '\0') {
    FUN_0040cf10(unaff_EDI,uVar8,&piStack_c);
  }
  fVar14 = FUN_009360d0((int *)&DAT_01601760);
  if ((float10)ghidra_p2f((void *)(piStack_c)) <= fVar14 * (float10)100.0) goto LAB_0103e61f;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x34f1a4a,&piStack_c), cVar1 != '\0')) &&
     (*(short *)((int)piStack_c + 0x12) == 0xd)) {
    puVar9 = FUN_0041ea70(piStack_c);
    unaff_EBP = (undefined1 *)*puVar9;
  }
  piStack_c = (int *)0x3f800000;
  switch(*(undefined4 *)(iStack_2c + 0x58)) {
  case 0: ;
    uVar8 = 0x5b80b32;
    break;
  case 1: ;
    uVar8 = 0x5b80b33;
    break;
  case 2: ;
    uVar8 = 0x5b80b34;
    break;
  case 3: ;
    uVar8 = 0x5b80b35;
    break;
  case 4: ;
    uVar8 = 0x5b80b36;
    break;
  case 5: ;
    uVar8 = 0x5b80b37;
    break;
  case 6: ;
    uVar8 = 0x5b80b38;
    break;
  case 7: ;
    uVar8 = 0x5b80b39;
    break;
  case 8: ;
    uVar8 = 0x5b80b3a;
    break;
  case 9: ;
  case 0xb: ;
    goto LAB_0103e416;
  case 10: ;
    uVar8 = 0x5b80b3b;
    break;
  case 0xc: ;
  case 0x10: ;
    uVar8 = 0x5b80b3d;
    break;
  case 0xd: ;
    uVar8 = 0x5b80b3d;
    break;
  case 0xe: ;
  case 0x12: ;
LAB_0103e416: ;
    uVar8 = 0x5b80b3c;
    break;
  case 0xf: ;
  case 0x11: ;
    uVar8 = 0x5b80b3b;
    break;
  default: ;
    goto switchD_0103e35e_default;
  }
  FUN_0040cf10(unaff_EDI,uVar8,&piStack_c);
switchD_0103e35e_default: ;
  local_3c = (int *)0x3f800000;
  if (iStack_2c == unaff_EBX) {
    FUN_006a12a0(unaff_EDI,0x6009608,&iStack_8,uVar19,param_3);
    if (((iStack_8 == -0x65489d40) && (iVar3 = FUN_01002bd0(), (*(byte *)(iVar3 + 0xc4) & 4) != 0))
       || ((iStack_8 == 0x5ec025c8 && (iVar3 = FUN_01002bd0(), (*(byte *)(iVar3 + 0xc4) & 2) != 0)))
       ) {
LAB_0103e4bd: ;
      FUN_01002bd0();
      fVar14 = FUN_01005c60();
      local_3c = (int *)ghidra_f2p((float)fVar14);
    }
    else {
      if (iStack_8 == -0x5b3d0943) {
        bVar18 = 6;
        pvVar5 = (void *)FUN_01002bd0();
        bVar2 = FUN_00c322c0(pvVar5,bVar18);
        if (bVar2) goto LAB_0103e4bd;
      }
      if (iStack_8 == -0x6fcb73d2) {
        bVar18 = 8;
        pvVar5 = (void *)FUN_01002bd0();
        bVar2 = FUN_00c322c0(pvVar5,bVar18);
        if (bVar2) goto LAB_0103e4bd;
      }
    }
  }
  piVar11 = (int *)0x35edc257;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  fVar14 = FUN_00c75c30(iVar3,piVar11);
  fVar15 = (float10)ghidra_p2f((void *)(piStack_c));
  piStack_c = (int *)0x0;
  fVar14 = fVar15 * (float10)ghidra_p2f((void *)(unaff_EBP)) * fVar14 * (float10)ghidra_p2f((void *)(local_3c));
  FUN_0103a480(&piStack_c,&iStack_4,(int)unaff_ESI,(float)fVar14);
  piVar6 = piStack_c;
  iVar3 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
  piVar11 = *(int **)(iVar3 + 0x38);
  if (piVar11 < *(int **)(iVar3 + 0x3c)) {
    *(int **)(iVar3 + 0x38) = piVar11 + 1;
    if ((piVar11 != (int *)0x0) && (*piVar11 = (int)piStack_c, piStack_c != (int *)0x0)) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  else {
    FUN_00f14270((void *)(iVar3 + 0x34),piVar11,(int *)&piStack_c);
    piVar6 = piStack_c;
  }
  FUN_0103de00((void *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) + 0x48
                       ));
  FUN_00bc3130(*(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) + 0x4c
                       ) + -0x20);
  piStack_c = (int *)0x0;
  FUN_0103a480(&piStack_c,&iStack_4,0,(float)fVar14);
  piVar13 = piStack_c;
  piVar11 = *(int **)((int)this + 0x78);
  if (piVar11 < *(int **)((int)this + 0x7c)) {
    *(int **)((int)this + 0x78) = piVar11 + 1;
    if (piVar11 != (int *)0x0) {
      *piVar11 = (int)piStack_c;
      if (piStack_c == (int *)0x0) goto LAB_0103e5f4;
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  else {
    FUN_00f14270((undefined1 *)((int)this + 0x74),piVar11,(int *)&piStack_c);
    piVar13 = piStack_c;
  }
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 8))((void *)(piVar13));
  }
LAB_0103e5f4: ;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 1;
}
#undef local_3c
#undef puStack_38
#undef local_34
#undef local_30
#undef iStack_2c
#undef aiStack_24
#undef piStack_c
#undef iStack_8
#undef iStack_4

// FUN_0103e6e0 @ 0x0103e6e0 (SporeApp(V2).c:1948732) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0103e6e0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff8;
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float unaff_ESI;
  void *unaff_retaddr;
  
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  cVar1 = (**(code **)(*piVar3 + 0x74))((void *)(piVar3), &DAT_016df57c);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar3 = (int *)FUN_00b8dad0((int)unaff_retaddr);
  if ((((param_1 == *piVar3) && (param_2 == piVar3[1])) && (param_3 == piVar3[2])) &&
     (iVar2 = FUN_00c705c0(unaff_retaddr,0), iVar2 != 0)) {
    iVar4 = FUN_00b8de30((int)unaff_retaddr);
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_01021090();
    if (iVar4 == iVar5) {
      unaff_ESI = 0.0;
    }
    else {
      piVar3 = (int *)PropertyManager();
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0x34d97fa,&stack0x00000000);
      FUN_0040cf10((int *)0x0,0x34f1a4a,(undefined4 *)&stack0xfffffff8);
    }
    FUN_0103a480((undefined4 *)&stack0x00000000,&param_1,iVar2,unaff_ESI);
    iVar2 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piVar3 = *(int **)(iVar2 + 0x38);
    if (piVar3 < *(int **)(iVar2 + 0x3c)) {
      *(int **)(iVar2 + 0x38) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
      }
    }
    else {
      FUN_00f14270((void *)(iVar2 + 0x34),piVar3,(int *)&stack0x00000000);
    }
    FUN_0103de00((void *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                         0x48));
    FUN_00bc3130(*(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                         0x4c) + -0x20);
    FUN_0103a480((undefined4 *)&stack0x00000000,&param_1,0,unaff_ESI);
    piVar3 = *(int **)((int)this + 0x78);
    if (piVar3 < *(int **)((int)this + 0x7c)) {
      *(int **)((int)this + 0x78) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x74),piVar3,(int *)&stack0x00000000);
    }
    return 1;
  }
  return 0;
}

// FUN_0103e8e0 @ 0x0103e8e0 (SporeApp(V2).c:1948797) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0103e8e0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0103eafd();
  extern uint LAB_0103ec5f();
  extern uint LAB_0103ed35();
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar9;
  float10 fVar10;
  float fVar11;
  longlong lVar12;
  undefined4 uVar13;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_18 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0xc;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  piVar2 = (int *)XML_GetIdAttributeIndex_08d0e0((int)param_1);
  local_20 = 0;
  local_1c = piVar2;
  if (0 < (int)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) & 0xfffffffcU)) {
    do {
      uVar3 = local_20;
      iVar7 = *(int *)(*(int *)((int)this + 0x48) + local_20 * 4);
      iVar6 = local_20 * 4;
      if (*(int **)(iVar7 + 0xc) == piVar2) {
        lVar12 = FUN_00bc3190(iVar7 + 0x10);
        if (((int)((ulonglong)lVar12 >> 0x20) != 0) || (1800000 < (uint)lVar12)) {
          iVar7 = *(int *)((int)this + 0x48);
          iVar9 = *(int *)(iVar7 + iVar6);
          iVar1 = *(int *)(*(int *)((int)this + 0x4c) + -4);
          if (iVar1 != iVar9) {
            if (iVar1 != 0) {
              (*(code *)**(undefined4 **)(iVar1 + 8))((void *)(iVar1 + 8));
            }
            *(int *)(iVar7 + iVar6) = iVar1;
            if (iVar9 != 0) {
              (**(code **)(*(int *)(iVar9 + 8) + 4))((void *)(iVar9 + 8));
            }
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -4;
          if (**(int **)((int)this + 0x4c) != 0) {
            (**(code **)(*(int *)(**(int **)((int)this + 0x4c) + 8) + 4))((void *)(**(int **)((int)this + 0x4c) + 8));
          }
          uVar3 = local_20 + -1;
          piVar2 = local_1c;
        }
      }
      local_20 = uVar3 + 1;
    } while ((int)local_20 < *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2);
  }
  iVar6 = 0;
  uVar3 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2;
  local_20 = CONCAT31(GHIDRA_PART(uint3, local_20, 1),1);
  if (0 < (int)uVar3) {
    piVar5 = *(int **)((int)this + 0x48);
    piVar8 = param_1;
    do {
      if (*(int **)(*piVar5 + 0xc) == piVar2) {
        *(int *)((int)this + 0x9c) = iVar6;
        local_20 = local_20 & 0xffffff00;
        piVar8 = (int *)(*piVar5 + 0x34);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < (int)uVar3);
    if ((char)local_20 == '\0') goto LAB_0103eafd;
  }
  if (4 < uVar3) {
    piVar2 = *(int **)((int)this + 0x48) + 1;
    if (piVar2 < *(int **)((int)this + 0x4c)) {
      do_copy_8f48b0(piVar2,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x48));
    }
    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -4;
    if (**(int **)((int)this + 0x4c) != 0) {
      (**(code **)(*(int *)(**(int **)((int)this + 0x4c) + 8) + 4))((void *)(**(int **)((int)this + 0x4c) + 8));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc0,"Simulator/cNPCStore",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0103cf20(puVar4);
  }
  piStack_24 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)piVar2[2])((void *)(piVar2 + 2));
  }
  piVar8 = *(int **)((int)this + 0x4c);
  if (piVar8 < *(int **)((int)this + 0x50)) {
    *(int **)((int)this + 0x4c) = piVar8 + 1;
    piVar5 = piVar2;
    if (piVar8 == (int *)0x0) goto LAB_0103eab5;
    *piVar8 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)piVar2[2])((void *)(piVar2 + 2));
      goto LAB_0103eab5;
    }
  }
  else {
    FUN_0103c550((int *)((int)this + 0x48),piVar8,(int *)&piStack_24);
    piVar5 = piStack_24;
LAB_0103eab5: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(piVar5[2] + 4))((void *)(piVar5 + 2));
    }
  }
  *(int *)((int)this + 0x9c) = (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2) + -1;
  piVar8 = piVar2 + 0xd;
  piVar2[3] = (int)local_1c;
  FUN_00bc3130((int)(piVar2 + 4));
  piVar2[0xc] = 0;
  *(undefined1 *)(piVar2 + 0x17) = 0;
  FUN_0103cd00(this,(int)param_1);
LAB_0103eafd: ;
  iVar6 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
  if (*(char *)(iVar6 + 0x5c) == '\0') {
    if ((char)local_20 == '\0') {
      iVar6 = 0;
      local_1c = (int *)(piVar8[1] - *piVar8 >> 2);
      if (0 < (int)local_1c) {
        do {
          auStack_c[0] = 0;
          auStack_c[1] = 0;
          auStack_c[2] = 0;
          piVar2 = *(int **)(*piVar8 + iVar6 * 4);
          FUN_006a1250((int *)piVar2[0xc],0x34f1a4f,auStack_c,unaff_EDI,unaff_ESI);
          if ((auStack_c[0] == 0x82af541) ||
             ((auStack_c[0] == 0x4edcc2bf &&
              (uVar13 = FUN_0103b320((int *)piVar2[0xc]), (char)uVar13 == '\0')))) {
            piVar2[4] = 0;
          }
          if (0 < piVar2[4]) {
            piStack_24 = (int *)0x0;
            iVar7 = FUN_006c0200((int)piVar2);
            fVar11 = (float)iVar7;
            iVar7 = 0;
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
            FUN_0103a480(&piStack_24,puVar4,iVar7,fVar11);
            piVar5 = piStack_24;
            piVar2 = *(int **)((int)this + 0x78);
            if (piVar2 < *(int **)((int)this + 0x7c)) {
              *(int **)((int)this + 0x78) = piVar2 + 1;
              if (piVar2 != (int *)0x0) {
                *piVar2 = (int)piStack_24;
                if (piStack_24 == (int *)0x0) goto LAB_0103ec5f;
                (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
              }
            }
            else {
              FUN_00f14270((void *)((int)this + 0x74),piVar2,(int *)&piStack_24);
              piVar5 = piStack_24;
            }
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 8))((void *)(piVar5));
            }
          }
LAB_0103ec5f: ;
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)local_1c);
      }
    }
  }
  else {
    *(undefined1 *)(iVar6 + 0x5c) = 0;
    piStack_24 = (int *)*piVar8;
    piVar2 = (int *)piVar8[1];
    piVar5 = FUN_0062ffd0(piVar2,piVar2,piStack_24);
    local_1c = (int *)piVar8[1];
    if (piVar5 < local_1c) {
      do {
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5));
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 < local_1c);
    }
    local_20 = CONCAT31(GHIDRA_PART(uint3, local_20, 1),1);
    piVar8[1] = piVar8[1] + ((int)piVar2 - (int)piStack_24 >> 2) * -4;
  }
  iVar6 = FUN_00b8de30((int)param_1);
  uVar3 = FUN_00b1fdb0(iVar6);
  this_00 = (void *)FUN_00b3d2a0();
  local_1c = (int *)FUN_00ba9370(this_00,uVar3);
  FUN_00c308d0((int)local_1c);
  piVar2 = param_1;
  piStack_24 = (int *)0x0;
  if (0 < local_18) {
    iVar6 = 0;
    do {
      param_1 = (int *)0x0;
      auStack_c[0] = 0;
      auStack_c[1] = 0;
      auStack_c[2] = 0;
      piVar5 = (int *)PropertyManager();
      piVar8 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      (**(code **)(*piVar5 + 0x2c))
                ((void *)(piVar5), *(undefined4 *)(iVar6 + *(int *)((int)this + 0x34)),0x34d97fa,&param_1);
      FUN_006a1250(param_1,0x34f1a4f,auStack_c,unaff_EDI,unaff_ESI);
      if (auStack_c[0] < 0x7ecbe6f6) {
        if (auStack_c[0] == 0x7ecbe6f5) {
          FUN_0103d720(this,local_1c,*(undefined4 **)(*(int *)((int)this + 0x34) + iVar6));
        }
        else if (auStack_c[0] == 0x82af541) {
          iVar7 = *(int *)((int)this + 0x34) + iVar6;
          FUN_0103d9b0(this,(int)piVar2,*(int *)(*(int *)((int)this + 0x34) + iVar6),
                       *(int *)(iVar7 + 4),*(int *)(iVar7 + 8));
          FUN_0103e6e0(this,(int)piVar2,*(int *)(*(int *)((int)this + 0x34) + iVar6),
                       *(int *)(*(int *)((int)this + 0x34) + iVar6 + 4));
        }
        else if (auStack_c[0] == 0x4edcc2bf) goto LAB_0103ed35;
      }
      else if (auStack_c[0] == 0xc045a9a3) {
LAB_0103ed35: ;
        FUN_0103dee0(this,local_20,(int)piVar2,*(undefined4 *)(*(int *)((int)this + 0x34) + iVar6));
      }
      else if (auStack_c[0] == 0xeb1a8062) {
        FUN_0103d580(this,*(undefined4 *)(*(int *)((int)this + 0x34) + iVar6));
      }
      piVar5 = (int *)(*(int *)((int)this + 0x34) + iVar6);
      piVar8 = (int *)FUN_00b8dad0((int)piVar2);
      if (((*piVar5 == *piVar8) && (piVar5[1] == piVar8[1])) && (piVar5[2] == piVar8[2])) {
        local_10 = piStack_24;
      }
      else {
        piVar8 = *(int **)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                          0x60);
        iVar7 = *(int *)((int)this + 0x34) + iVar6;
        if (((*(int *)(*(int *)((int)this + 0x34) + iVar6) == *piVar8) &&
            (*(int *)(iVar7 + 4) == piVar8[1])) && (*(int *)(iVar7 + 8) == piVar8[2])) {
          local_14 = piStack_24;
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      piStack_24 = (int *)((int)piStack_24 + 1);
      iVar6 = iVar6 + 0xc;
    } while ((int)piStack_24 < local_18);
  }
  iVar6 = param_2;
  if (param_2 != 0) {
    param_1 = (int *)0x0;
    fVar10 = FUN_009360d0((int *)&DAT_01601760);
    if ((float10)0.5 <= fVar10) {
      piVar8 = (int *)PropertyManager();
      piVar2 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar8 + 0x2c))
                ((void *)(piVar8), *(undefined4 *)(*(int *)((int)this + 0x34) + (int)local_10 * 0xc),0x34d97fa,
                 &param_1);
      uVar13 = 0x36801e8;
    }
    else {
      piVar8 = (int *)PropertyManager();
      piVar2 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar8 + 0x2c))
                ((void *)(piVar8), *(undefined4 *)(*(int *)((int)this + 0x34) + (int)local_14 * 0xc),0x34d97fa,
                 &param_1);
      uVar13 = 0x36801e9;
    }
    FUN_006a1360(param_1,uVar13,iVar6,unaff_EDI,unaff_ESI);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  piVar2 = *(int **)((int)this + 0x78);
  piVar8 = *(int **)((int)this + 0x74);
  if (piVar8 != piVar2) {
    iVar7 = 0;
    iVar9 = (int)piVar2 - (int)piVar8 >> 2;
    for (iVar6 = iVar9; iVar6 != 0; iVar6 = iVar6 >> 1) {
      iVar7 = iVar7 + 1;
    }
    FUN_0103c800(piVar8,piVar2,iVar7 * 2 + -2,FUN_0103bf70);
    if (0x1c < iVar9) {
      FUN_0103a0e0(piVar8,piVar8 + 0x1c,FUN_0103bf70);
      FUN_0103a1b0(piVar8 + 0x1c,piVar2,FUN_0103bf70);
      return;
    }
    FUN_0103a0e0(piVar8,piVar2,FUN_0103bf70);
  }
  return;
}
#undef piStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef auStack_c

// FUN_0103eff0 @ 0x0103eff0 (SporeApp(V2).c:1949111) [ci_lift, code_label, frame, ramvar, regvars, vcall_this, vcall_unknown_this]
void FUN_0103eff0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_0103f93c();
  extern int iRam0000007c;
  extern undefined4 uRam00000010;
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  undefined4 unaff_ESI;
  int *piVar13;
  undefined4 unaff_EDI;
  uint *puVar14;
  float *pfVar15;
  float *pfVar16;
  int **ppiVar17;
  undefined4 uVar18;
  float fVar19;
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define auStack_b0 GHIDRA_FARR(uint, [9], 0xb0)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined **, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define aiStack_70 GHIDRA_FARR(int, [2], 0x70)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define aiStack_2c GHIDRA_FARR(int, [11], 0x2c)
  
  iVar2 = FUN_01002bd0();
  local_d4 = (int *)FUN_00a1ad60(iVar2);
  local_e4 = (int *)0x0;
  local_dc = (int *)0x0;
  local_80 = FUN_01039ca0((int)param_1);
  local_e8 = (int *)0x0;
  local_c4 = (int *)(*(int *)((int)param_1 + 0x78) - *(int *)((int)param_1 + 0x74) >> 2);
  if (0 < (int)local_c4) {
    do {
      piVar11 = *(int **)(*(int *)((int)param_1 + 0x74) + (int)local_e8 * 4);
      local_ec = piVar11 + 4;
      if (piVar11[4] != 0) {
        local_d0 = 0;
        local_cc = 0;
        local_c8 = 0;
        local_d8 = piVar11;
        FUN_006a1250((int *)piVar11[0xc],0x34f1a4f,&local_d0,unaff_EDI,unaff_ESI);
        if (local_d0 == 0x82af541) {
          uVar8 = *(uint *)(*(int *)(*(int *)((int)param_1 + 0x48) +
                                    *(int *)((int)param_1 + 0x9c) * 4) + 0xc);
          pvVar3 = (void *)FUN_00b3d2a0();
          local_f0 = (int *)FUN_00ba6dc0(pvVar3,uVar8);
          piVar10 = (int *)0x0;
          if (local_f0 != (int *)0x0) {
            (**(code **)*local_f0)((void *)(local_f0));
            piVar10 = local_f0;
          }
          piVar4 = (int *)(*(int *)(*(int *)((int)param_1 + 0x48) +
                                   *(int *)((int)param_1 + 0x9c) * 4) + 0x30);
          *piVar4 = *piVar4 + *local_ec;
          piVar4 = (int *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
          FUN_00c704a0(piVar10,*piVar4,piVar4[1],piVar4[2],(float)*local_ec);
          piVar4 = aiStack_2c;
          iVar2 = *local_ec;
          puVar7 = auStack_b0;
          aiStack_2c[0] = 0;
          aiStack_2c[1] = 0;
          aiStack_2c[2] = 0;
          auStack_b0[0] = 0;
          auStack_b0[1] = 0;
          auStack_b0[2] = 0;
          uStack_bc = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          auStack_b0[3] = 0;
          auStack_b0[4] = 0;
          auStack_b0[5] = 0;
          iVar5 = FUN_010212a0();
          iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
          puVar9 = &uStack_bc;
          puVar14 = auStack_b0 + 3;
          iVar6 = FUN_01021300();
          FUN_00e39ab0(0xd12f991e,iVar6,puVar14,puVar9,iVar5,iVar2,puVar7,piVar4);
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        if (local_d0 == -0x46873b86) {
          puVar7 = (uint *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
          uStack_38 = *puVar7;
          uStack_34 = puVar7[1];
          uStack_30 = puVar7[2];
          FUN_01039690(&uStack_38);
          if (local_dc != (int *)0x0) {
            iVar2 = *local_dc;
            local_dc = (int *)0x0;
            (**(code **)(iVar2 + 8))();
          }
          fVar19 = (float)piVar11[6];
          if (piVar11[6] < 0) {
            fVar19 = fVar19 + 4.2949673e+09;
          }
          FUN_0103a480(&local_dc,&uStack_38,*local_ec,fVar19);
          piVar11 = local_dc;
        }
        piStack_e0 = (int *)0x0;
        FUN_006a12a0((int *)piVar11[0xc],0x35d5cb4,&piStack_e0,unaff_EDI,unaff_ESI);
        piVar10 = local_e4;
        if (piStack_e0 != (int *)0x0) {
          if (local_e4 != (int *)0x0) {
            local_e4 = (int *)0x0;
            (**(code **)(*piVar10 + 8))((void *)(piVar10));
          }
          ppiVar17 = &piStack_8c;
          piStack_8c = piStack_e0;
          uStack_88 = 0;
          ppuStack_84 = (undefined **)0x0;
          FUN_00b3d390();
          FUN_0104e340(ppiVar17);
          uVar8 = FUN_0104cbc0((int)local_e4);
          if ((char)uVar8 != '\0') {
            local_e4[0x1f] = piVar11[4];
            local_e4[4] = 1;
          }
          cVar1 = (**(code **)(*(int *)piVar11[0xc] + 0x1c))(0x58cd55b);
          if (cVar1 != '\0') {
            puVar9 = (undefined4 *)(**(code **)(*(int *)piVar11[0xc] + 0x28))(0x58cd55b);
            if ((*(ushort *)(puVar9 + 4) & 0x30) == 0) {
              piVar10 = (int *)(uint)(*(short *)((int)puVar9 + 0x12) != 0);
              puVar9 = (undefined4 *)(-(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9);
            }
            else {
              piVar10 = (int *)puVar9[2];
              puVar9 = (undefined4 *)*puVar9;
            }
            if (0 < (int)piVar10) {
              do {
                local_f0 = piVar10;
                auStack_b0[5] = *puVar9;
                puVar7 = auStack_b0 + 5;
                auStack_b0[6] = 0;
                auStack_b0[7] = 0;
                FUN_00b3d390();
                FUN_0104e340(puVar7);
                uVar8 = FUN_0104cbc0(0);
                if ((char)uVar8 != '\0') {
                  iRam0000007c = piVar11[4];
                  uRam00000010 = 1;
                }
                (**(code **)(*local_d8 + 0x80))((void *)(local_d8), 0,0,1);
                puVar9 = puVar9 + 3;
                local_f0 = (int *)((int)local_f0 + -1);
                piVar10 = local_f0;
              } while (local_f0 != (int *)0x0);
            }
          }
          piVar11 = local_e8;
          puVar9 = (undefined4 *)&DAT_0000000f;
          pvVar3 = (void *)FUN_01002bd0();
          pvVar3 = FUN_01005180(pvVar3,puVar9);
          FUN_007eb820(pvVar3,9);
          puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
          *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x1c) = *puVar9;
          iVar5 = 1;
          uVar18 = 0x1c;
          *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x20) = 4;
          iVar2 = FUN_01002bd0();
          pvVar3 = (void *)FUN_00bfc5f0(iVar2);
          FUN_00fe5430(pvVar3,uVar18,iVar5);
        }
        (**(code **)(*local_d4 + 0x80))((void *)(local_d4), piVar11,0,1);
        uStack_54 = 0xf46092c1;
        LOCK();
        local_80 = 0;
        UNLOCK();
        piStack_74 = local_dc;
        ppuStack_84 = &PTR_FUN_013eb844;
        uStack_4c = 0;
        iStack_7c = 1;
        puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
        aiStack_70[1] = *puVar9;
        iStack_64 = piVar11[4];
        iVar2 = FUN_010212a0();
        uStack_5c = XML_GetIdAttributeIndex_08d0e0(iVar2);
        piVar10 = (int *)SP_MessageServer();
        (**(code **)(*piVar10 + 0x14))((void *)(piVar10), uStack_54,&ppuStack_84,0);
        iVar2 = FUN_006c0200((int)piVar11);
        iVar2 = iVar2 * piVar11[4];
        if ((local_d0 == -0x46873b86) || (local_d0 == 0x7ecbe6f5)) {
          iVar2 = -iVar2;
        }
        uVar18 = 0xd;
        iVar5 = FUN_01002bd0();
        pvVar3 = (void *)FUN_00bfc5f0(iVar5);
        FUN_00fe5430(pvVar3,uVar18,iVar2);
        FUN_00421cf0(&ppuStack_78);
        iVar2 = *(int *)(*(int *)((int)param_1 + 0x48) + *(int *)((int)param_1 + 0x9c) * 4);
        iVar5 = *(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 2;
        local_ec = (int *)0x0;
        if (0 < iVar5) {
          do {
            piVar11 = *(int **)(*(int *)(iVar2 + 0x34) + (int)local_ec * 4);
            local_f0 = (int *)(**(code **)(*local_d8 + 0x18))((void *)(local_d8));
            piVar10 = (int *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
            if (((*piVar10 == *local_f0) && (piVar10[1] == local_f0[1])) &&
               (piVar10[2] == local_f0[2])) {
              if (local_d8[4] < piVar11[4]) {
                piVar11[4] = piVar11[4] - local_d8[4];
              }
              else {
                piVar11[4] = 0;
              }
            }
            local_ec = (int *)((int)local_ec + 1);
          } while ((int)local_ec < iVar5);
        }
      }
      local_e8 = (int *)((int)local_e8 + 1);
    } while ((int)local_e8 < (int)local_c4);
  }
  piVar11 = *(int **)((int)param_1 + 0x88);
  piVar10 = *(int **)((int)param_1 + 0x8c);
  local_d8 = piVar11;
  local_c0 = piVar10;
  if (piVar11 != piVar10) {
    do {
      local_d8 = piVar11;
      if (*piVar11 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*(int *)(*piVar11 + 0xc) + 0xc))((void *)(*piVar11 + 0xc), 0x707459dd);
      }
      piStack_e0 = (int *)0x0;
      FUN_006a12a0((int *)piVar4[0xc],0x34f1a4f,&local_ec,unaff_EDI,unaff_ESI);
      if (piVar4[4] != 0) {
        if (local_ec == (int *)0xeb1a8062) {
          if ((((int *)piVar4[0xc] != (int *)0x0) &&
              (cVar1 = (**(code **)(*(int *)piVar4[0xc] + 0x24))(0x3c72dc6,&local_c4), cVar1 != '\0'
              )) && (*(short *)((int)local_c4 + 0x12) == 9)) {
            piVar11 = local_c4;
            if ((*(byte *)(local_c4 + 4) & 0x30) != 0) {
              piVar11 = (int *)*local_c4;
            }
            iStack_7c = *piVar11;
          }
          uVar8 = FUN_0103a760(param_1,iStack_7c);
          if (uVar8 < (uint)((*(int *)((int)param_1 + 0xc0) - *(int *)((int)param_1 + 0xbc)) / 0x24)
             ) {
            iVar2 = uVar8 * 0x24;
            piVar11 = (int *)(iVar2 + 0x10 + *(int *)((int)param_1 + 0xbc));
            iVar6 = piVar11[1] - *piVar11;
            iVar5 = iVar6 >> 0x1f;
            uVar8 = 0;
            if (iVar6 / 0xc + iVar5 != iVar5) {
              local_e8 = (int *)0x0;
              do {
                iVar5 = FUN_01002bd0();
                piVar11 = (int *)FUN_00a1ad60(iVar5);
                puVar9 = (undefined4 *)
                         (*(int *)(iVar2 + 0x10 + *(int *)((int)param_1 + 0xbc)) + (int)local_e8);
                auStack_b0[6] = *puVar9;
                auStack_b0[7] = puVar9[1];
                auStack_b0[8] = puVar9[2];
                uVar18 = (**(code **)(*piVar11 + 100))((void *)(piVar11), 4,auStack_b0 + 6);
                (**(code **)(*local_dc + 0x7c))((void *)(local_dc), uVar18,&local_e8,1);
                local_e8 = local_e8 + 3;
                uVar8 = uVar8 + 1;
              } while (uVar8 < (uint)((*(int *)(iVar2 + 0x14 + *(int *)((int)param_1 + 0xbc)) -
                                      *(int *)(iVar2 + 0x10 + *(int *)((int)param_1 + 0xbc))) / 0xc)
                      );
            }
          }
        }
        else {
          iVar2 = FUN_01002bd0();
          piVar11 = (int *)FUN_00a1ad60(iVar2);
          iVar2 = *piVar11;
          uVar18 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          uVar18 = (**(code **)(iVar2 + 100))(piVar4[5],uVar18);
          (**(code **)(*local_dc + 0x7c))((void *)(local_dc), uVar18,&local_e8,piVar4[4]);
          if ((local_ec == (int *)0x7ecbe6f5) || (local_ec == (int *)0x82af541)) {
            piVar11 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            local_d0 = *piVar11;
            local_cc = piVar11[1];
            local_c8 = piVar11[2];
            if (local_ec == (int *)0x82af541) {
              switch(local_d0) {
              case 0x1ca01560: ;
                local_d0 = -0x701bcb97;
                break;
              case 0x1ca01561: ;
                local_d0 = 0x6872fd1a;
                break;
              case 0x1ca01562: ;
                local_d0 = 0x671e8057;
                break;
              case 0x1ca01565: ;
                local_d0 = 0x34502c4e;
                break;
              case 0x1ca01566: ;
                local_d0 = -0x78b14575;
                break;
              case 0x1ca01567: ;
                local_d0 = -0x29cb9d94;
              }
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &local_d0);
            }
            fVar19 = (float)piVar4[6];
            local_f0 = (int *)0x0;
            if (piVar4[6] < 0) {
              fVar19 = fVar19 + 4.2949673e+09;
            }
            iVar2 = piVar4[4];
            puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            FUN_0103a480(&local_f0,puVar9,iVar2,fVar19);
            piVar11 = local_f0;
            piVar10 = FUN_01039c00(param_1,local_f0);
            if (piVar10 == (int *)0x0) {
              iVar2 = *(int *)(*(int *)((int)param_1 + 0x48) + *(int *)((int)param_1 + 0x9c) * 4);
              piVar10 = *(int **)(iVar2 + 0x38);
              if (piVar10 < *(int **)(iVar2 + 0x3c)) {
                *(int **)(iVar2 + 0x38) = piVar10 + 1;
                if ((piVar10 != (int *)0x0) && (*piVar10 = (int)piVar11, piVar11 != (int *)0x0)) {
                  (**(code **)(*piVar11 + 4))((void *)(piVar11));
                }
              }
              else {
                FUN_00f14270((void *)(iVar2 + 0x34),piVar10,(int *)&local_f0);
                piVar11 = local_f0;
              }
              iVar2 = *(int *)(*(int *)((int)param_1 + 0x48) + *(int *)((int)param_1 + 0x9c) * 4);
              puVar9 = *(undefined4 **)(iVar2 + 0x4c);
              if (puVar9 < *(undefined4 **)(iVar2 + 0x50)) {
                *(undefined4 **)(iVar2 + 0x4c) = puVar9 + 8;
                if (puVar9 != (undefined4 *)0x0) {
                  FUN_00b63890(puVar9);
                }
              }
              else {
                puVar9 = FUN_00b63890(aiStack_2c + 3);
                FUN_00bf5420((void *)(iVar2 + 0x48),*(undefined4 **)(iVar2 + 0x4c),puVar9);
                FUN_00b638b0(aiStack_2c + 3);
              }
              FUN_00bc3130(*(int *)(*(int *)(*(int *)((int)param_1 + 0x48) +
                                            *(int *)((int)param_1 + 0x9c) * 4) + 0x4c) + -0x20);
              fVar19 = (float)piVar4[6];
              local_f0 = (int *)0x0;
              if (piVar4[6] < 0) {
                fVar19 = fVar19 + 4.2949673e+09;
              }
              iVar2 = 0;
              puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
              FUN_0103a480(&local_f0,puVar9,iVar2,fVar19);
              piVar13 = local_f0;
              piVar10 = *(int **)((int)param_1 + 0x78);
              if (piVar10 < *(int **)((int)param_1 + 0x7c)) {
                *(int **)((int)param_1 + 0x78) = piVar10 + 1;
                if (piVar10 != (int *)0x0) {
                  *piVar10 = (int)local_f0;
                  if (local_f0 == (int *)0x0) goto LAB_0103f93c;
                  (**(code **)(*local_f0 + 4))((void *)(local_f0));
                }
              }
              else {
                FUN_00f14270((void *)((int)param_1 + 0x74),piVar10,(int *)&local_f0);
                piVar13 = local_f0;
              }
              if (piVar13 != (int *)0x0) {
                (**(code **)(*piVar13 + 8))((void *)(piVar13));
              }
            }
            else {
              piVar10[4] = piVar10[4] + piVar11[4];
            }
LAB_0103f93c: ;
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 8))((void *)(piVar11));
            }
          }
        }
        uStack_48 = 0xf46092c1;
        LOCK();
        piStack_74 = (int *)0x0;
        UNLOCK();
        piStack_68 = local_ec;
        ppuStack_78 = &PTR_FUN_013eb844;
        uStack_40 = 0;
        aiStack_70[0] = 0;
        puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
        uStack_60 = *puVar9;
        iStack_58 = piVar4[4];
        iVar2 = FUN_010212a0();
        uStack_50 = XML_GetIdAttributeIndex_08d0e0(iVar2);
        piVar11 = (int *)SP_MessageServer();
        (**(code **)(*piVar11 + 0x14))((void *)(piVar11), uStack_48,&ppuStack_78,0);
        if (local_ec == (int *)0x82af541) {
          iVar2 = piVar4[4];
          ppiVar17 = &piStack_8c;
          puVar7 = auStack_b0 + 3;
          piStack_8c = (int *)0x0;
          uStack_88 = 0;
          ppuStack_84 = (undefined **)0x0;
          auStack_b0[3] = 0;
          auStack_b0[4] = 0;
          auStack_b0[5] = 0;
          uStack_bc = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          auStack_b0[0] = 0;
          auStack_b0[1] = 0;
          auStack_b0[2] = 0;
          iVar5 = FUN_010212a0();
          iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
          puVar9 = &uStack_bc;
          puVar14 = auStack_b0;
          iVar6 = FUN_01021300();
          FUN_00e39ab0(0xd12f991e,iVar6,puVar14,puVar9,iVar5,iVar2,puVar7,(int *)ppiVar17);
        }
        iVar2 = FUN_006c0200((int)piVar4);
        iVar2 = iVar2 * piVar4[4];
        uVar18 = 0xd;
        iVar5 = FUN_01002bd0();
        pvVar3 = (void *)FUN_00bfc5f0(iVar5);
        FUN_00fe5430(pvVar3,uVar18,iVar2);
        ppuStack_78 = &PTR_FUN_013eb844;
        iVar2 = 0;
        uVar8 = 1;
        do {
          if (((uStack_40 & uVar8) != 0) && ((int *)aiStack_70[iVar2 * 2] != (int *)0x0)) {
            (**(code **)(*(int *)aiStack_70[iVar2 * 2] + 4))();
          }
          iVar2 = iVar2 + 1;
          uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
          piVar10 = local_c0;
          piVar11 = local_d8;
        } while (iVar2 < 0x20);
      }
      if (piStack_e0 != (int *)0x0) {
        (**(code **)(*piStack_e0 + 8))((void *)(piStack_e0));
      }
      piVar11 = piVar11 + 1;
      local_d8 = piVar11;
    } while (piVar11 != piVar10);
  }
  pvVar3 = (void *)FUN_01021300();
  iVar2 = local_80;
  FUN_00c31a00(pvVar3,local_80);
  iVar5 = FUN_01021240();
  uVar8 = FUN_00b1fdb0(iVar5);
  pvVar12 = (void *)FUN_00b3d2a0();
  pvVar12 = (void *)FUN_00ba9370(pvVar12,uVar8);
  if ((pvVar12 != pvVar3) && ((1000 < iVar2 || (iVar2 < -1000)))) {
    pfVar16 = *(float **)((int)pvVar3 + 0x84);
    pfVar15 = *(float **)((int)pvVar12 + 0x84);
    fVar19 = 1.0;
    uVar8 = 0x526e527;
    pvVar3 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar3,pfVar15,pfVar16,uVar8,fVar19);
  }
  iVar2 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar2);
  if (local_dc != (int *)0x0) {
    (**(code **)(*local_dc + 8))((void *)(local_dc));
  }
  if (local_e4 != (int *)0x0) {
    (**(code **)(*local_e4 + 8))((void *)(local_e4));
  }
  return;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef piStack_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef auStack_b0
#undef piStack_8c
#undef uStack_88
#undef ppuStack_84
#undef local_80
#undef iStack_7c
#undef ppuStack_78
#undef piStack_74
#undef aiStack_70
#undef piStack_68
#undef iStack_64
#undef uStack_60
#undef uStack_5c
#undef iStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_40
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef aiStack_2c

// FUN_0103fc10 @ 0x0103fc10 (SporeApp(V2).c:1949652) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0103fc10_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff8c;
  code *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *this;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  void *this_00;
  undefined4 *puVar8;
  uint *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
#define local_68 GHIDRA_FARR(uint, [3], 0x68)
#define ppuStack_5c GHIDRA_FVAR(undefined **, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [2], 0x14)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
  if ((puVar3 != (undefined4 *)0x0) && (this = FUN_00c87660(puVar3), this != (int *)0x0)) {
    pcVar1 = *(code **)(*this + 0x14);
    this[5] = 4;
    (*pcVar1)();
    this[4] = (int)param_1;
    piVar4 = (int *)PropertyManager();
    iVar6 = *piVar4;
    iVar13 = 0x34d97fa;
    uVar5 = (**(code **)(*this + 0x1c))((void *)(this));
    (**(code **)(iVar6 + 0x2c))(uVar5);
    FUN_00c877f0(this,piStack_c);
    iVar6 = FUN_01002bd0();
    piVar4 = (int *)FUN_00a1ad60(iVar6);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), this,0,1);
    bVar2 = FUN_0103a3c0(param_1);
    if (bVar2) {
      puVar7 = (uint *)(**(code **)(*this + 0x18))((void *)(this));
      pvVar10 = (void *)(iVar13 + 0xa0);
      piVar4 = (int *)FUN_00a21dc0(pvVar10,(int *)auStack_14,puVar7);
      if ((*piVar4 == iVar13 + 0xa4) || (*(int *)(*piVar4 + 0x1c) != 1)) {
        iVar12 = 1;
        uVar5 = 0xb;
        iVar6 = FUN_01002bd0();
        this_00 = (void *)FUN_00bfc5f0(iVar6);
        FUN_00fe5430(this_00,uVar5,iVar12);
        piVar4 = (int *)&stack0xffffff80;
        puVar3 = (undefined4 *)&stack0xffffff8c;
        uVar5 = 0;
        local_68[0] = 0;
        local_68[1] = 0;
        local_68[2] = 0;
        iVar6 = FUN_010212a0();
        iVar6 = XML_GetIdAttributeIndex_08d0e0(iVar6);
        puVar8 = (undefined4 *)(**(code **)(*this + 0x18))((void *)(this));
        FUN_00e39ab0(0xdf8b9fc2,0,local_68,puVar8,iVar6,uVar5,puVar3,piVar4);
      }
      puVar7 = (uint *)(**(code **)(*this + 0x18))((void *)(this));
      piVar4 = (int *)FUN_00a21dc0(pvVar10,(int *)auStack_14,puVar7);
      if ((*piVar4 == iVar13 + 0xa4) || (*(int *)(*piVar4 + 0x1c) != 1)) {
        puVar9 = FUN_0103de50(pvVar10,puVar7);
        *puVar9 = 1;
        auStack_14[0] = *puVar7;
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6779f04,auStack_14,0);
      }
      uStack_2c = 0xf46092d4;
      LOCK();
      uStack_58 = 0;
      UNLOCK();
      ppuStack_5c = &PTR_FUN_013eb844;
      uStack_24 = 0;
      puVar3 = (undefined4 *)(**(code **)(*this + 0x18))((void *)(this));
      uStack_54 = *puVar3;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uStack_2c,&ppuStack_5c,0);
      uVar11 = 0x131a9f54;
      uVar5 = 0x554fe3de;
      *(int **)(DAT_016e0d08 + 0x14) = this;
      pvVar10 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar10,uVar5,uVar11);
      FUN_00421cf0(&ppuStack_5c);
    }
    (**(code **)(*this + 4))((void *)(this));
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
  }
  return;
}
#undef local_68
#undef ppuStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_2c
#undef uStack_24
#undef piStack_18
#undef auStack_14
#undef piStack_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0103fe90 @ 0x0103fe90 (SporeApp(V2).c:1949753) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0103fe90_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  float fVar14;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = *(int *)(param_2 + 0x64c);
  local_8 = *(undefined4 *)(param_2 + 0x650);
  local_4 = *(undefined4 *)(param_2 + 0x654);
  FUN_0103fc10(&local_c);
  iVar2 = FUN_01021260();
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  pfVar5 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
  piVar6 = (int *)FUN_00ac9310((int *)(pcVar4 + 4),pfVar5);
  if (piVar6 != (int *)0x0) {
    iVar7 = FUN_00c71e30(iVar2);
    iVar8 = FUN_01021300();
    if (iVar7 != iVar8) {
      iVar7 = FUN_00b3d300();
      iVar7 = FUN_00f67d90(iVar7);
      cVar1 = FUN_00c75650(iVar7);
      if (cVar1 == '\0') {
        fVar14 = 1.0;
        uVar13 = 0x526e5d8;
        pfVar5 = (float *)FUN_01021090();
        pfVar9 = (float *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        pvVar3 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar3,pfVar9,pfVar5,uVar13,fVar14);
        SP_cCity_CreateSpaceAnger((int)piVar6);
        (**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
        FUN_00ff5270(piVar6);
      }
      uVar12 = 0x131a9f54;
      uVar11 = 0x70983f0e;
      pvVar3 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar3,uVar11,uVar12);
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      FUN_006a1250(*(int **)(param_2 + 0x63c),0x34f1a4f,&local_c,unaff_EDI,unaff_ESI);
      if (local_c == 0x82af541) {
        iVar7 = 1;
        uVar13 = 0x7c1a0684;
        pvVar3 = (void *)FUN_00675250();
        FUN_00676e90(pvVar3,uVar13,iVar7);
      }
    }
    local_8 = *(int *)(param_2 + 0x650);
    iVar7 = *(int *)(param_2 + 0x64c);
    iVar8 = *(int *)(param_2 + 0x654);
    piVar10 = (int *)FUN_00b8dad0(*(int *)(iVar2 + 0x13c));
    if (((*piVar10 == iVar7) && (piVar10[1] == local_8)) && (piVar10[2] == iVar8)) {
      fVar14 = (float)*(int *)(param_2 + 0x638);
      if (*(int *)(param_2 + 0x638) < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      fVar14 = -fVar14;
      pvVar3 = (void *)FUN_00bd81f0((int)piVar6);
      FUN_00ff0350(pvVar3,fVar14);
      iVar2 = FUN_00ffbe50();
      FUN_00fffdd0(iVar2);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01040220 @ 0x01040220 (SporeApp(V2).c:1949912) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_01040220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_010404c7();
  int *this;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  void *this_00;
  int iVar7;
  int *piVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar9;
  uint uVar10;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FARR(int, [7], 0x30)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar5 = *(undefined4 **)(param_1 + 0xbc);
  local_3c = (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) / 0xc;
  puVar4 = *(undefined4 **)(param_1 + 0xc0);
  this = (int *)(param_1 + 0xbc);
  local_4c = (int *)0x0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  puVar2 = FUN_0103c8a0(puVar4,puVar4,puVar5);
  FUN_00733030((uint)puVar2,*(uint *)(param_1 + 0xc0));
  iVar7 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar5) * -0x38e38e39) >> 0x20);
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x24;
  uVar9 = local_3c;
  if (0 < (int)local_3c) {
    local_48 = 0;
    local_40 = local_3c;
    do {
      uVar9 = 0;
      piVar3 = (int *)PropertyManager();
      piVar8 = local_4c;
      if (local_4c != (int *)0x0) {
        local_4c = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      (**(code **)(*piVar3 + 0x2c))
                ((void *)(piVar3), *(undefined4 *)(local_48 + *(int *)(param_1 + 0x34)),0x34d97fa,&local_4c);
      FUN_006a1250(local_4c,0x34f1a4f,local_30,unaff_EDI,unaff_ESI);
      if (local_30[0] == 0x7ecbe6f5) {
        if (((local_4c != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_4c + 0x24))((void *)(local_4c), 0x3c72dc6,&piStack_38), cVar1 != '\0')) &&
           (*(short *)((int)piStack_38 + 0x12) == 9)) {
          piVar8 = piStack_38;
          if ((*(byte *)(piStack_38 + 4) & 0x30) != 0) {
            piVar8 = (int *)*piStack_38;
          }
          iStack_44 = *piVar8;
        }
        iVar6 = *(int *)(param_1 + 0xc0) - *this;
        iVar7 = iVar6 >> 0x1f;
        if (iVar6 / 0x24 + iVar7 != iVar7) {
          piVar8 = (int *)(*this + 0xc);
          do {
            if (*piVar8 == iStack_44) {
              puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + local_48);
              this_00 = (void *)(*this + 0x10 + uVar9 * 0x24);
              puVar5 = *(undefined4 **)((int)this_00 + 4);
              if (*(undefined4 **)((int)this_00 + 8) <= puVar5) goto LAB_010404c7;
              *(undefined4 **)((int)this_00 + 4) = puVar5 + 3;
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar4;
                puVar5[1] = puVar4[1];
                puVar5[2] = puVar4[2];
              }
              goto LAB_010404ce;
            }
            uVar9 = uVar9 + 1;
            piVar8 = piVar8 + 9;
          } while (uVar9 < (uint)((*(int *)(param_1 + 0xc0) - *this) / 0x24));
        }
        puVar5 = *(undefined4 **)(param_1 + 0xc0);
        if (puVar5 < *(undefined4 **)(param_1 + 0xc4)) {
          *(undefined4 **)(param_1 + 0xc0) = puVar5 + 9;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
          }
        }
        else {
          local_30[3] = 0;
          local_30[4] = 0;
          local_30[5] = 0;
          iStack_14 = 0;
          uStack_10 = 0;
          uStack_c = 0;
          FUN_01040090(this,puVar5,local_30 + 3);
          if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
            FUN_00f47380(iStack_14);
          }
        }
        *(int *)(*(int *)(param_1 + 0xc0) + -0x18) = iStack_44;
        iVar7 = *(int *)(param_1 + 0xc0);
        puStack_34 = *(undefined4 **)(iVar7 + -0x14);
        iVar6 = (int)((ulonglong)
                      ((longlong)(*(int *)(iVar7 + -0x10) - (int)puStack_34) * -0x2aaaaaab) >> 0x20)
        ;
        *(int *)(iVar7 + -0x10) = *(int *)(iVar7 + -0x10) + ((iVar6 >> 1) - (iVar6 >> 0x1f)) * 0xc;
        iVar7 = *(int *)(param_1 + 0xc0);
        puVar5 = *(undefined4 **)(iVar7 + -0x10);
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + local_48);
        this_00 = (void *)(iVar7 + -0x14);
        if (puVar5 < *(undefined4 **)(iVar7 + -0xc)) {
          *(undefined4 **)(iVar7 + -0x10) = puVar5 + 3;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
          }
        }
        else {
LAB_010404c7: ;
          FUN_004e3e10(this_00,puVar5,puVar4);
        }
      }
LAB_010404ce: ;
      local_48 = local_48 + 0xc;
      local_40 = local_40 - 1;
    } while (local_40 != 0);
    local_40 = 0;
    uVar9 = local_3c;
    if (0 < (int)local_3c) {
      local_48 = 0;
      do {
        uVar10 = 0;
        piVar3 = (int *)PropertyManager();
        piVar8 = local_4c;
        if (local_4c != (int *)0x0) {
          local_4c = (int *)0x0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        (**(code **)(*piVar3 + 0x2c))
                  ((void *)(piVar3), *(undefined4 *)(local_48 + *(int *)(param_1 + 0x34)),0x34d97fa,&local_4c);
        uVar9 = FUN_006a1250(local_4c,0x34f1a4f,local_30,unaff_EDI,unaff_ESI);
        if (local_30[0] == -0x14e57f9e) {
          if (((local_4c != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_4c + 0x24))((void *)(local_4c), 0x3c72dc6,&puStack_34), cVar1 != '\0')) &&
             (*(short *)((int)puStack_34 + 0x12) == 9)) {
            puVar5 = puStack_34;
            if ((*(byte *)(puStack_34 + 4) & 0x30) != 0) {
              puVar5 = (undefined4 *)*puStack_34;
            }
            piStack_38 = (int *)*puVar5;
          }
          iVar7 = *(int *)(param_1 + 0xc0) - *this;
          uVar9 = iVar7 * 0x38e38e39;
          if (iVar7 / 0x24 + (iVar7 >> 0x1f) != iVar7 >> 0x1f) {
            iVar7 = 0;
            do {
              puVar5 = (undefined4 *)(iVar7 + *this);
              if (*(int **)(iVar7 + 0xc + *this) == piStack_38) {
                puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + local_48);
                *puVar5 = *puVar4;
                puVar5[1] = puVar4[1];
                puVar5[2] = puVar4[2];
              }
              iVar6 = *(int *)(param_1 + 0xc0) - *this;
              uVar9 = iVar6 * 0x38e38e39;
              uVar10 = uVar10 + 1;
              iVar7 = iVar7 + 0x24;
            } while (uVar10 < (uint)(iVar6 / 0x24));
          }
        }
        local_48 = local_48 + 0xc;
        local_3c = local_3c - 1;
      } while (local_3c != 0);
    }
  }
  if (local_4c != (int *)0x0) {
    uVar9 = (**(code **)(*local_4c + 4))((void *)(local_4c));
  }
  return uVar9;
}
#undef local_4c
#undef local_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef puStack_34
#undef local_30
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_01040610 @ 0x01040610 (SporeApp(V2).c:1950109) [ci_lift, frame, regvars, vcall_this]
void FUN_01040610_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar5;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  this = (int *)(param_1 + 0x34);
  FUN_0050f740(this,*(undefined4 **)(param_1 + 0x34),*(undefined4 **)(param_1 + 0x38));
  FUN_0050f740((void *)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20),
               *(undefined4 **)(param_1 + 0x24));
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0x34d97fa,&local_14);
  uVar5 = param_1 - unaff_EBX >> 2;
  FUN_004548d0(this,uVar5);
  iVar3 = 0;
  if (0 < (int)uVar5) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)(*this + iVar4);
      *puVar2 = *(undefined4 *)(unaff_EBX + iVar3 * 4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
      puVar2[1] = 0;
      puVar2[2] = 0;
      param_1 = unaff_EBP;
    } while (iVar3 < (int)uVar5);
  }
  FUN_01040220(param_1);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_013a6f80 @ 0x013a6f80 (SporeApp(V2).c:2476131) [code_label, frame]
void FUN_013a6f80(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00bf1d50();
  extern uint LAB_00c875f0();
  extern uint LAB_00c87f80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "planetKey";
  local_3c[1] = (char *)0x5b83971;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8140;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "lifetime";
  local_3c[1] = (char *)0x5b83972;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b817c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "spiceBought";
  local_3c[1] = (char *)0x5b83973;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b81b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbDirty";
  local_3c[1] = (char *)0x60b5062;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b81f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpiceID";
  local_3c[1] = (char *)0x5b83974;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0103c1f0;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8230;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mSpiceCost";
  local_3c[1] = (char *)0x5b83975;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0103c2c0;
  local_14 = FUN_00f26ca0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0103c3a0;
  local_3c[2] = (char *)0x9c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b826c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mNPCInventory";
  local_3c[1] = (char *)0x5b83976;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c87f80;
  local_14 = FUN_00c87c00;
  local_8 = (code *)&LAB_00c875f0;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b82a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mNPCInventoryAges";
  local_3c[1] = (char *)0x5b83977;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bf77d0;
  local_14 = FUN_00bf1cf0;
  local_8 = (code *)&LAB_00bf1d50;
  local_4 = FUN_00f29650;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b82e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
