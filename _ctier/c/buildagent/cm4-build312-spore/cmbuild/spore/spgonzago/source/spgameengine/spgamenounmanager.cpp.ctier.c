/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00628340 @ 0x00628340 (SporeApp(V2).c:286756) [vcall_this]
void FUN_00628340(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar2 = piVar1;
  }
  piVar2[2] = 1;
  switch(param_1) {
  case 0x6b: ;
  case 0xbb: ;
    piVar2[0xc] = 0x3d7253e;
    break;
  case 0x6d: ;
  case 0xbd: ;
    piVar2[0xc] = 0x3d72548;
    break;
  case 0xbc: ;
    piVar2[0xc] = 0x3d72520;
    break;
  case 0xbe: ;
    piVar2[0xc] = 0x3d7252c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), piVar2[0xc],piVar2,0);
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}

// FUN_00b1f960 @ 0x00b1f960 (SporeApp(V2).c:1137516) [vcall_this]
void FUN_00b1f960(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_Renderer();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  if (*(char *)(iVar2 + 0x10) == '\0') {
    if (param_1 == '\0') {
      sys_gui();
      return;
    }
    FUN_00a6ca00();
    FUN_00a6ca00();
  }
  return;
}

// FUN_00b1f9b0 @ 0x00b1f9b0 (SporeApp(V2).c:1137537)
int FUN_00b1f9b0(int param_1)
{
  return param_1 + 0x78;
}

// FUN_00b1f9c0 @ 0x00b1f9c0 (SporeApp(V2).c:1137545)
int FUN_00b1f9c0(int param_1)
{
  return param_1 + 0x5c;
}

// FUN_00b1f9d0 @ 0x00b1f9d0 (SporeApp(V2).c:1137553)
undefined4 FUN_00b1f9d0(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  uVar1 = FUN_00b5b800();
  switch(uVar1) {
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    uVar2 = FUN_01021090();
  }
  return uVar2;
}

// FUN_00b1fdb0 @ 0x00b1fdb0 (SporeApp(V2).c:1137641)
undefined4 FUN_00b1fdb0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x54);
}

// FUN_00b1fdc0 @ 0x00b1fdc0 (SporeApp(V2).c:1137649) [vcall_this]
void FUN_00b1fdc0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x58);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x58) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00b20790 @ 0x00b20790 (SporeApp(V2).c:1138145) [frame]
uint FUN_00b20790(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  void *this_00;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar2 = param_1;
  local_4 = this;
  piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0xd0),(int *)&local_4,&param_1);
  if ((*piVar1 != (int)this + 0xd4) && (piVar1 = *(int **)(*piVar1 + 0x14), piVar1 != (int *)0x0)) {
    uVar2 = FUN_00b1feb0(piVar1);
    return uVar2;
  }
  this_00 = (void *)FUN_00b3d2a0();
  iVar3 = FUN_00ba9370(this_00,uVar2);
  return -(uint)(iVar3 != 0) & 5;
}
#undef local_4

// FUN_00b20c60 @ 0x00b20c60 (SporeApp(V2).c:1138461) [vcall_this]
int * FUN_00b20c60(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  sys_gui();
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1,0x17f243b,0,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)piVar1, piVar1 != (int *)0x0)) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  *piVar2 = (int)this + 0x10c;
  piVar2[1] = *(int *)((int)this + 0x110);
  **(undefined4 **)((int)this + 0x110) = piVar2;
  *(int **)((int)this + 0x110) = piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  DAT_0167be28 = DAT_0167be28 + 1;
  piVar1[9] = DAT_0167be28;
  piVar1[4] = *(int *)((int)this + 0x7c);
  piVar2 = piVar1 + 3;
  *piVar2 = (int)this + 0x78;
  *(int **)((int)this + 0x7c) = piVar2;
  *(int **)piVar1[4] = piVar2;
  (**(code **)*piVar1)((void *)(piVar1));
  FUN_00b201a0(this,piVar1);
  return piVar1;
}

// FUN_00b215a0 @ 0x00b215a0 (SporeApp(V2).c:1138954) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_0164dc58
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
undefined4 FUN_00b215a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0xffffff88;
  short sVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int *unaff_EBP;
  uint uVar11;
  int *unaff_EDI;
  int *piVar12;
  uint *puVar13;
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define apuStack_60 GHIDRA_FARR(uint *, [2], 0x60)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define puStack_54 GHIDRA_FVAR(uint *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [8], 0x4c)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define puStack_34 GHIDRA_FVAR(uint *, 0x34)
#define puStack_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FARR(uint, [6], 0x28)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  piVar5 = (int *)PropertyManager();
  local_68 = (undefined4 *)(param_1 + 0x20);
  local_64 = piVar5;
  FUN_00b20a50(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  local_2c = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  piVar6 = (int *)PropertyManager();
  puVar13 = &local_2c;
  piVar12 = (int *)0x2e9c426;
  (**(code **)(*piVar6 + 0x48))((void *)(piVar6), 0x2e9c426,puVar13);
  puStack_54 = puStack_30;
  puVar10 = puStack_34;
  if (puStack_34 != puStack_30) {
    do {
      uVar11 = *puVar10;
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
        unaff_EBP = (int *)0x0;
      }
      cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar11,0x2e9c426,&stack0xffffff88);
      if (cVar4 != '\0') {
        if ((unaff_EBP == (int *)0x0) ||
           (cVar4 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x2e9c0cb,&local_68), cVar4 == '\0')) {
          iVar8 = 0;
        }
        else {
          sVar1 = *(short *)((int)local_68 + 0x12);
          if ((sVar1 == 10) || (iVar8 = DAT_0164dc58, sVar1 == 0x10)) {
            if ((*(byte *)(local_68 + 4) & 0x30) == 0) {
              iVar8 = *(int *)(-(uint)(sVar1 != 0) & (uint)local_68);
            }
            else {
              iVar8 = *(int *)*local_68;
            }
          }
        }
        if ((unaff_EBP != (int *)0x0) &&
           (cVar4 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x2e9eda0,&local_64), cVar4 != '\0')) {
          sVar1 = *(short *)((int)local_64 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(local_64 + 4) & 0x30) == 0) {
              puVar7 = (uint *)(-(uint)(sVar1 != 0) & (uint)local_64);
            }
            else {
              puVar7 = (uint *)*local_64;
            }
          }
          else {
            puVar7 = (uint *)&DAT_0164dc58;
          }
          if (*puVar7 != 0) {
            uVar11 = *puVar7;
          }
        }
        if ((iVar8 != 0) && (uVar11 != 0)) {
          FUN_00b18490(&uStack_44,iVar8,uVar11,unaff_EBP);
          if ((unaff_EBP != (int *)0x0) &&
             ((cVar4 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x2e9c0d2,apuStack_60), cVar4 != '\0' &&
              (*(short *)((int)apuStack_60[0] + 0x12) == 10)))) {
            puVar7 = FUN_0041ea00(apuStack_60[0]);
            uStack_3c = *puVar7;
          }
          local_28[4] = uStack_44;
          local_28[5] = uStack_40;
          uStack_10 = uStack_3c;
          puStack_c = puStack_38;
          local_28[2] = uVar11;
          local_28[3] = iVar8;
          if (puStack_38 != (undefined4 *)0x0) {
            (**(code **)*puStack_38)((void *)(puStack_38));
          }
          uStack_58 = uStack_58 & 0xffffff00;
          FUN_00b20860((void *)0x0,&uStack_50,local_28 + 2);
          FUN_00a21bf0((int)(local_28 + 4));
          FUN_00a21bf0((int)&uStack_44);
        }
      }
      puVar10 = puVar10 + 1;
      piVar5 = piStack_6c;
    } while (puVar10 != puStack_54);
  }
  if ((puStack_34 != (uint *)0x0) && (puStack_34[-1] != 0)) {
    FUN_00f47380((int)puStack_34);
  }
  iVar8 = FUN_00401090();
  piVar6 = *(int **)(iVar8 + 0xb4);
  puVar10 = (uint *)*piVar6;
  piVar5 = piVar6;
  if (puVar10 == (uint *)0x0) {
    piVar5 = piVar6 + 1;
    iVar2 = piVar6[1];
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar10 = (uint *)*piVar5;
  }
  apuStack_60[0] = (uint *)piVar6[*(int *)(iVar8 + 0xb8)];
  if (puVar10 != apuStack_60[0]) {
    do {
      uVar11 = *puVar10;
      ConvertToString8(&puStack_34,puVar10 + 1);
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/NounDefinition",0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_006a1c40(puVar9);
      }
      piVar3 = unaff_EBP;
      if (piVar6 != unaff_EBP) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        piVar3 = piVar6;
        if (unaff_EBP != (int *)0x0) {
          (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
        }
      }
      unaff_EBP = piVar3;
      uStack_10 = 0xa0000;
      piVar6 = (int *)0x2e9eda0;
      local_28[2] = uVar11;
      (**(code **)(*unaff_EBP + 0x14))((void *)(unaff_EBP), 0x2e9eda0,local_28 + 2);
      if ((local_28[4] & 4) != 0) {
        FUN_0093db80(local_28,'\0');
      }
      local_28[4] = 0xa0000;
      apuStack_60[0] = (uint *)0x1be418e;
      local_28[0] = 0x1be418e;
      (**(code **)(*unaff_EDI + 0x14))((void *)(unaff_EDI), 0x2e9c0cb,local_28);
      if ((local_28[2] & 4) != 0) {
        FUN_0093db80(&puStack_30,'\0');
      }
      local_28[2] = 0xa0000;
      puStack_30 = puVar13;
      (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0x2e9c0d2,&puStack_30);
      if ((local_28[0] & 4) != 0) {
        FUN_0093db80(&puStack_38,'\0');
      }
      local_28[0] = 0;
      FUN_0093dd80(&puStack_38,0x12,9,auStack_4c,0x10,1);
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x2e9c159,&puStack_38);
      if ((uStack_10 & 4) != 0) {
        FUN_0093db80(local_28 + 2,'\0');
      }
      FUN_00b18490(&uStack_44,0x1be418e,uVar11,unaff_EBP);
      local_28[5] = uStack_40;
      local_28[3] = 0x1be418e;
      local_28[4] = uStack_44;
      puStack_c = puStack_38;
      uStack_3c = uVar11;
      local_28[2] = uVar11;
      uStack_10 = uVar11;
      if (puStack_38 != (undefined4 *)0x0) {
        (**(code **)*puStack_38)((void *)(puStack_38));
      }
      puStack_54 = (uint *)((uint)puStack_54 & 0xffffff00);
      FUN_00b20860((void *)0x0,&uStack_50,local_28 + 2);
      FUN_00a21bf0((int)(local_28 + 4));
      FUN_00a21bf0((int)&uStack_44);
      if ((1 < (int)(local_2c - (int)puStack_34)) && (puStack_34 != (uint *)0x0)) {
        FUN_00f47380((int)puStack_34);
      }
      puVar10 = (uint *)puVar10[0x111];
      while (puVar10 == (uint *)0x0) {
        piVar6 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        puVar10 = (uint *)*piVar6;
      }
    } while (puVar10 != apuStack_60[0]);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_6c
#undef local_68
#undef local_64
#undef apuStack_60
#undef uStack_58
#undef puStack_54
#undef uStack_50
#undef auStack_4c
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef local_2c
#undef local_28
#undef uStack_10
#undef puStack_c
#undef DAT_0164dc58
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))

// FUN_00b21a90 @ 0x00b21a90 (SporeApp(V2).c:1139173) [ci_lift, code_label, frame]
undefined1 FUN_00b21a90_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00b21b15();
  extern uint LAB_00b21b8b();
  extern uint LAB_00b21c49();
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined **ppuVar10;
  char *pcVar11;
  uint uVar12;
  uint _Size;
  undefined *_Dst;
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  iVar1 = param_2;
  piVar4 = *(int **)(param_1 + 8);
  GHIDRA_PART(uchar, param_2, 0) = 1;
  param_2 = 1;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  if (piVar4 != (int *)(param_1 + 4)) {
    do {
      ppuVar10 = &PTR_LOOP_01568550;
      ppuVar5 = DAT_01568558;
      if (DAT_01568558 == (undefined **)0x0) {
LAB_00b21b15: ;
        FUN_00b21060(&PTR_DAT_01568584,"clsid 0x%08x");
        pcVar2 = PTR_DAT_01568584;
        pcVar11 = PTR_DAT_01568584;
      }
      else {
        do {
          if ((int)ppuVar5[4] < piVar4[4]) {
            ppuVar6 = (undefined **)*ppuVar5;
          }
          else {
            ppuVar6 = (undefined **)ppuVar5[1];
            ppuVar10 = ppuVar5;
          }
          ppuVar5 = ppuVar6;
        } while (ppuVar6 != (undefined **)0x0);
        if ((ppuVar10 == &PTR_LOOP_01568550) || (piVar4[4] < (int)ppuVar10[4])) goto LAB_00b21b15;
        pcVar2 = ppuVar10[5];
        pcVar11 = ppuVar10[5];
      }
      do {
        pcVar7 = pcVar2;
        pcVar2 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      FUN_00454cb0(&local_20,pcVar11,pcVar7);
      FUN_00472fe0(&local_10," Class: %s Count: %d\n");
      if (*(undefined4 **)(iVar1 + 0xc) == (undefined4 *)0x0) {
LAB_00b21b8b: ;
        FUN_00472fe0(&local_10,"Map1 class ID not found in Map2: 0x%08x (count: %d)\n");
LAB_00b21bc9: ;
        param_2 = 0;
      }
      else {
        uVar12 = piVar4[4];
        puVar3 = *(undefined4 **)(iVar1 + 0xc);
        puVar8 = (undefined4 *)(iVar1 + 4);
        do {
          if ((uint)puVar3[4] < uVar12) {
            puVar9 = (undefined4 *)*puVar3;
          }
          else {
            puVar9 = (undefined4 *)puVar3[1];
            puVar8 = puVar3;
          }
          puVar3 = puVar9;
        } while (puVar9 != (undefined4 *)0x0);
        if ((puVar8 == (undefined4 *)(iVar1 + 4)) || (uVar12 < (uint)puVar8[4])) goto LAB_00b21b8b;
        if (uVar12 != puVar8[4]) {
          FUN_00472fe0(&local_10,
                       "Class count mismatch, classID = 0x%08x, count 1 = %d count2 = %d\n");
          goto LAB_00b21bc9;
        }
      }
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != (int *)(param_1 + 4));
  }
  piVar4 = *(int **)(iVar1 + 8);
  if (piVar4 != (int *)(iVar1 + 4)) {
    do {
      ppuVar10 = &PTR_LOOP_01568550;
      ppuVar5 = DAT_01568558;
      if (DAT_01568558 == (undefined **)0x0) {
LAB_00b21c49: ;
        FUN_00b21060(&PTR_DAT_01568584,"clsid 0x%08x");
        pcVar2 = PTR_DAT_01568584;
        pcVar11 = PTR_DAT_01568584;
      }
      else {
        do {
          if ((int)ppuVar5[4] < piVar4[4]) {
            ppuVar6 = (undefined **)*ppuVar5;
          }
          else {
            ppuVar6 = (undefined **)ppuVar5[1];
            ppuVar10 = ppuVar5;
          }
          ppuVar5 = ppuVar6;
        } while (ppuVar6 != (undefined **)0x0);
        if ((ppuVar10 == &PTR_LOOP_01568550) || (piVar4[4] < (int)ppuVar10[4])) goto LAB_00b21c49;
        pcVar2 = ppuVar10[5];
        pcVar11 = ppuVar10[5];
      }
      do {
        pcVar7 = pcVar2;
        pcVar2 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      _Size = (int)pcVar7 - (int)pcVar11;
      uVar12 = (int)local_1c - (int)local_20;
      if (uVar12 < _Size) {
        memcpy(local_20,pcVar11,uVar12);
        FUN_00455d60(&local_20,pcVar11 + uVar12,pcVar7);
      }
      else {
        memcpy(local_20,pcVar11,_Size);
        _Dst = local_20 + _Size;
        if (_Dst != local_1c) {
          memmove(_Dst,local_1c,1);
          local_1c = _Dst;
        }
      }
      FUN_00472fe0(&local_10," Class: %s Count: %d\n");
      puVar3 = (undefined4 *)(param_1 + 4);
      if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
LAB_00b21d1e: ;
        FUN_00472fe0(&local_10,"Map2 class ID not found in Map1: 0x%08x (count: %d)\n");
        param_2 = 0;
      }
      else {
        puVar8 = *(undefined4 **)(param_1 + 0xc);
        do {
          if ((uint)puVar8[4] < (uint)piVar4[4]) {
            puVar9 = (undefined4 *)*puVar8;
          }
          else {
            puVar9 = (undefined4 *)puVar8[1];
            puVar3 = puVar8;
          }
          puVar8 = puVar9;
        } while (puVar9 != (undefined4 *)0x0);
        if ((puVar3 == (undefined4 *)(param_1 + 4)) || ((uint)piVar4[4] < (uint)puVar3[4]))
        goto LAB_00b21d1e;
      }
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != (int *)(iVar1 + 4));
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return (undefined1)param_2;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00b225d0 @ 0x00b225d0 (SporeApp(V2).c:1139790) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b225d0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)*param_1)((void *)(param_1));
  piVar1 = *(int **)((int)this + 0x84);
  if (piVar1 < *(int **)((int)this + 0x88)) {
    *(int **)((int)this + 0x84) = piVar1 + 1;
    piVar3 = piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x80),piVar1,(int *)&param_1);
    piVar3 = param_1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  FUN_00b20d30(this,piVar2);
  FUN_00b201a0(this,piVar2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b22650 @ 0x00b22650 (SporeApp(V2).c:1139825) [code_label, frame, global_type_by_use, vcall_this]
#undef DAT_0167c340
#undef _DAT_0167c354
#define DAT_0167c340 (*(undefined4 * *)GIMG(0x167c340))
#define _DAT_0167c354 (*(undefined4 *)GIMG(0x167c354))
void FUN_00b22650(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00b2269d();
  extern uint LAB_013c2040();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  if ((_DAT_0167c354 & 1) == 0) {
    _DAT_0167c354 = _DAT_0167c354 | 1;
    DAT_0167c340 = (int *)0x0;
    DAT_0167c344 = (int *)0x0;
    DAT_0167c348 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_013c2040);
  }
  if (*(int *)((int)this + 0x78) == 0) goto LAB_00b2269d;
  piVar5 = (int *)(*(int *)((int)this + 0x78) + -0xc);
  while( true ) {
    if (this == (void *)0xffffff88) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)((int)this + 0x6c);
    }
    if (piVar5 == piVar3) break;
    iVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    if (iVar4 == param_1) {
      piStack_8 = piVar5;
      (**(code **)*piVar5)((void *)(piVar5));
      if (DAT_0167c344 < DAT_0167c348) {
        piVar3 = piVar5;
        piVar2 = DAT_0167c344 + 1;
        if (DAT_0167c344 != (int *)0x0) {
          *DAT_0167c344 = (int)piVar5;
          DAT_0167c344 = piVar2;
          (**(code **)*piVar5)((void *)(piVar5));
          piVar2 = DAT_0167c344;
        }
      }
      else {
        FUN_00aea5d0(&DAT_0167c340,DAT_0167c344,(int *)&piStack_8);
        piVar3 = piStack_8;
        piVar2 = DAT_0167c344;
      }
      DAT_0167c344 = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (piVar5[3] == 0) {
LAB_00b2269d: ;
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(piVar5[3] + -0xc);
    }
  }
  uVar6 = 0;
  if ((int)DAT_0167c344 - (int)DAT_0167c340 >> 2 != 0) {
    do {
      FUN_00b225d0(local_4,(int *)DAT_0167c340[uVar6]);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((int)DAT_0167c344 - (int)DAT_0167c340 >> 2));
  }
  piVar2 = DAT_0167c344;
  piVar3 = DAT_0167c340;
  piVar5 = FUN_006782c0(DAT_0167c344,DAT_0167c344,DAT_0167c340);
  piVar1 = DAT_0167c344;
  for (; piVar5 < piVar1; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  DAT_0167c344 = DAT_0167c344 + -((int)piVar2 - (int)piVar3 >> 2);
  return;
}
#undef piStack_8
#undef local_4
#undef DAT_0167c340
#undef _DAT_0167c354
#define DAT_0167c340 (*(undefined4 *)GIMG(0x167c340))

// FUN_00b22960 @ 0x00b22960 (SporeApp(V2).c:1140011) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00b22960_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00eb9968();
  uint uVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  int *piVar11;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define ppuStack_44 GHIDRA_FVAR(undefined **, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  sys_gui();
  piVar6 = (int *)SP_ModelManager();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6), &LAB_00eb9968);
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  piVar11 = *(int **)(param_1 + 0x10c);
  if (piVar11 != (int *)(param_1 + 0x10c)) {
    do {
      piVar9 = (int *)piVar11[2];
      bVar4 = false;
      if (((piVar9 == (int *)0x0) ||
          (piVar7 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x1186577), piVar7 == (int *)0x0)) ||
         ((iVar8 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7)), iVar8 == 0 &&
          (((cVar5 = (**(code **)(*piVar7 + 0x90))((void *)(piVar7)), cVar5 == '\0' ||
            (cVar5 = (**(code **)(*piVar7 + 0xa0))((void *)(piVar7), piVar6), cVar5 == '\0')) ||
           (iVar8 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7)), iVar8 == 0)))))) {
LAB_00b22ac6: ;
        piVar11 = (int *)*piVar11;
        piVar7 = (int *)piVar11[1];
        *(int *)piVar7[1] = *piVar7;
        *(int *)(*piVar7 + 4) = piVar7[1];
        if ((int *)piVar7[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar7[2] + 4))();
        }
        FUN_00f47380((int)piVar7);
        uStack_14 = 0;
        LOCK();
        uStack_40 = 0;
        UNLOCK();
        ppuStack_44 = &PTR_FUN_013eb844;
        uStack_c = 0;
        uStack_3c = 3;
        piStack_34 = piVar9;
        piVar9 = (int *)SP_MessageServer();
        (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x1a0219e,&ppuStack_44,0);
        FUN_00421cf0(&ppuStack_44);
      }
      else {
        uVar1 = piVar7[0x14];
        if ((uVar1 & 0x20) == 0) {
          if ((*(uint *)(iVar8 + 4) >> 0xe & 1) == 0) {
            piVar7[0x14] = uVar1 | 0x10;
            bVar4 = true;
          }
          else {
            iVar2 = *piVar7;
            pcVar3 = *(code **)(iVar2 + 0x34);
            piVar7[0x14] = uVar1 & 0xffffffef;
            fVar10 = (float10)(*pcVar3)();
            (**(code **)(iVar2 + 100))(iVar8 + 0x70,(float)fVar10);
            bVar4 = false;
          }
        }
        if ((iVar8 == 0) || ((piVar7[0x14] & 0x8000U) == 0)) {
          if (!bVar4) goto LAB_00b22ac6;
        }
        else if (((*(uint *)(iVar8 + 4) >> 0xe & 1) != 0) &&
                ((*(uint *)(iVar8 + 4) >> 0x12 & 1) == 0)) {
          iVar2 = *piVar7;
          fVar10 = (float10)(**(code **)(iVar2 + 0x34))();
          (**(code **)(iVar2 + 100))(iVar8 + 0x70,(float)fVar10);
          goto LAB_00b22ac6;
        }
        piVar11 = (int *)*piVar11;
      }
      param_1 = iStack_4c;
    } while (piVar11 != (int *)(iStack_4c + 0x10c));
  }
  FUN_00b206d0(param_1);
  FUN_00e25bd0((void *)(param_1 + 0x80),*(int **)(param_1 + 0x80),*(int **)(param_1 + 0x84));
  if (piVar6 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b22ba2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  return;
}
#undef iStack_4c
#undef ppuStack_44
#undef uStack_40
#undef uStack_3c
#undef piStack_34
#undef uStack_14
#undef uStack_c

// FUN_00b234c0 @ 0x00b234c0 (SporeApp(V2).c:1140626)
void FUN_00b234c0(int param_1)
{
  uint *puVar1;
  int iVar2;
  int *this;
  int iVar3;
  
  this = (int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      puVar1 = (uint *)(*(int *)(*this + iVar3 * 4) + 0xb58);
      *puVar1 = *puVar1 & 0xfffffeff;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x60));
  return;
}

// FUN_00b23650 @ 0x00b23650 (SporeApp(V2).c:1140742) [ci_lift]
int * FUN_00b23650_ghidra(void *this, undefined4 param_1, uint param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_00b21000(this,param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = FUN_00b22cc0(this,puVar1,param_3,param_4);
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00b25c30 @ 0x00b25c30 (SporeApp(V2).c:1141708) [code_label, vcall_this]
undefined4 FUN_00b25c30(void *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  
  pcVar2 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  uVar4 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      cVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(pcVar2 + 4) + uVar3 * 4) + 0x120) + 0x58))((void *)(*(int *)(*(int *)(pcVar2 + 4) + uVar3 * 4) + 0x120));
      if (cVar1 != '\0') {
        return *(undefined4 *)(*(int *)(pcVar2 + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return 0;
}

// FUN_00b25ca0 @ 0x00b25ca0 (SporeApp(V2).c:1141733) [code_label]
char * FUN_00b25ca0(void *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  return pcVar1 + 4;
}

// FUN_00b25cd0 @ 0x00b25cd0 (SporeApp(V2).c:1141746) [code_label, reloc_const]
#undef _DAT_0167c370
#undef _DAT_0167c384
#undef _DAT_0167c398
#undef _DAT_0167c3ac
#undef _DAT_0167c3c0
#define _DAT_0167c370 (*(undefined4 *)GIMG(0x167c370))
#define _DAT_0167c384 (*(undefined4 *)GIMG(0x167c384))
#define _DAT_0167c398 (*(undefined4 *)GIMG(0x167c398))
#define _DAT_0167c3ac (*(undefined4 *)GIMG(0x167c3ac))
#define _DAT_0167c3c0 (*(undefined4 *)GIMG(0x167c3c0))
void FUN_00b25cd0(void)
{
  extern uint LAB_013c2000();
  extern uint LAB_013c2010();
  extern uint LAB_013c2020();
  extern uint LAB_013c2030();
  char cVar1;
  undefined *puVar2;
  
  puVar2 = FUN_00b22210();
  FUN_00b24740(puVar2);
  puVar2 = FUN_00b22210();
  FUN_00692850((int)puVar2);
  FUN_00d4b5a0();
  if ((_DAT_0167c3c0 & 1) == 0) {
    _DAT_0167c3c0 = _DAT_0167c3c0 | 1;
    FUN_00692f60(&DAT_0167c3ac,0);
    _DAT_0167c3ac = &PTR_LAB_0145e9f0;
    _atexit((_func_4879 *)&LAB_013c2030);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x167c3ac)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x167c3ac)));
  }
  FUN_00b23c60(0x1186577,"cSpatialObject");
  FUN_00b23c60(0xef3da0d7,"cCreatureTribeMember");
  FUN_00b23c60(0xe9cb8ba,"cBuilding");
  FUN_00b23c60(0xce9f6639,"cCreatureBase");
  FUN_00b23c60(0x13f94d4,"cCombatant");
  if ((_DAT_0167c3c0 & 2) == 0) {
    _DAT_0167c3c0 = _DAT_0167c3c0 | 2;
    FUN_00692f60(&DAT_0167c398,0);
    _DAT_0167c398 = &PTR_LAB_0145ea38;
    _atexit((_func_4879 *)&LAB_013c2020);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x167c398)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x167c398)));
  }
  if ((_DAT_0167c3c0 & 4) == 0) {
    _DAT_0167c3c0 = _DAT_0167c3c0 | 4;
    FUN_00692f60(&DAT_0167c384,0);
    _DAT_0167c384 = &PTR_LAB_0145ea70;
    _atexit((_func_4879 *)&LAB_013c2010);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x167c384)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x167c384)));
  }
  if ((_DAT_0167c3c0 & 8) == 0) {
    _DAT_0167c3c0 = _DAT_0167c3c0 | 8;
    FUN_00692f60(&DAT_0167c370,0);
    _DAT_0167c370 = &PTR_LAB_0145eab8;
    _atexit((_func_4879 *)&LAB_013c2000);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x167c370)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x167c370)));
    return;
  }
  return;
}
#undef _DAT_0167c370
#undef _DAT_0167c384
#undef _DAT_0167c398
#undef _DAT_0167c3ac
#undef _DAT_0167c3c0

// FUN_00b25f40 @ 0x00b25f40 (SporeApp(V2).c:1141858) [code_label, vcall_this]
int * FUN_00b25f40(void *this, int param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  pcVar2 = FUN_00b21340(this,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  iVar5 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*(int *)(pcVar2 + 4) + iVar4 * 4);
      iVar3 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      if (iVar3 == param_1) {
        return piVar1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return (int *)0x0;
}

// FUN_00b25fb0 @ 0x00b25fb0 (SporeApp(V2).c:1141885)
int * FUN_00b25fb0(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021300();
  if (iVar1 != 0) {
    piVar2 = FUN_00b25f40(param_1,*(int *)(iVar1 + 0x84));
    return piVar2;
  }
  return param_1;
}

// FUN_00b25fe0 @ 0x00b25fe0 (SporeApp(V2).c:1141901) [code_label, frame, vcall_this]
void FUN_00b25fe0(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ad48b0();
  extern uint LAB_00ae7060();
  extern uint LAB_00ae7080();
  extern uint LAB_00b1e500();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define apiStack_14 GHIDRA_FARR(int *, [5], 0x14)
  
  FUN_00b22960((int)param_1);
  FUN_00b22650(param_1,0x18eb45e);
  FUN_00b22650(param_1,0x2c9cc91);
  FUN_00b22650(param_1,0x2e96892);
  FUN_00b22650(param_1,0x18c84a9);
  FUN_00b22650(param_1,0x1be418e);
  piVar2 = *(int **)((int)param_1 + 0x58);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00b22650(param_1,0x2a8fb3f);
  FUN_00b22650(param_1,0x2a034cd);
  FUN_00b22650(param_1,0x18c6de8);
  FUN_00b22650(param_1,0x18c88e4);
  FUN_00b22650(param_1,0x3a2511e);
  FUN_00b22650(param_1,0x403df5c);
  FUN_00b22650(param_1,0x61494be);
  FUN_00b22650(param_1,0x629bafe);
  iVar1 = FUN_00b3d2b0();
  piVar2 = (int *)FUN_00ac79d0(iVar1);
  FUN_00b3d2b0();
  FUN_00ac7a40(piVar2);
  pcVar3 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  FUN_00b93c60(apiStack_14,*(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2);
  piVar2 = apiStack_14[0];
  FUN_00829110((int *)&piStack_1c,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)apiStack_14[0]);
  piVar5 = piStack_1c;
  for (; piVar2 != piVar5; piVar2 = piVar2 + 1) {
    iVar1 = ((int *)*piVar2)[0x1c5];
    if (((iVar1 != 0) && (iVar1 != 8)) && (iVar1 != 3)) {
      FUN_0102c340((int *)*piVar2,'\0');
    }
  }
  FUN_00b22650(param_1,0x2dd8c42);
  FUN_00b22650(param_1,0x4e3fab5);
  FUN_00b22650(param_1,0x18c6d19);
  FUN_00b22650(param_1,0x24270c9);
  FUN_00b22650(param_1,0x18c43e8);
  FUN_00b22650(param_1,0x18eb4b7);
  FUN_00b25ee0(param_1);
  pcVar3 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00ae7060,&LAB_00ae7080,&LAB_00b1e520,0x142db2a);
  iVar1 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)DoAllocateBuckets_e68c90(iVar1 * 4,"Simulator",0);
  }
  FUN_00ae6780((int *)&piStack_18,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)piVar2);
  for (piVar5 = piVar2; piVar5 != piStack_18; piVar5 = piVar5 + 1) {
    if ((char)((int *)*piVar5)[4] == '\0') {
      piVar4 = (int *)(**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5), 0x17f243b);
      FUN_00b225d0(param_1,piVar4);
    }
  }
  FUN_00b22650(param_1,0x18eb641);
  FUN_00b22650(param_1,0x36be27e);
  for (piVar5 = piVar2; piVar5 < piStack_18; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5));
    }
  }
  piVar5 = apiStack_14[0];
  if ((piVar2 != (int *)0x0) && (piVar2[-1] != 0)) {
    FUN_00f47380((int)piVar2);
    piVar5 = apiStack_14[0];
  }
  for (; piVar5 < piStack_1c; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  if ((apiStack_14[0] != (int *)0x0) && (apiStack_14[0][-1] != 0)) {
    FUN_00f47380((int)apiStack_14[0]);
  }
  return;
}
#undef piStack_1c
#undef piStack_18
#undef apiStack_14

// FUN_00b26600 @ 0x00b26600 (SporeApp(V2).c:1142164) [vcall_this]
void FUN_00b26600(void *param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00b25fe0(param_1);
  if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
    FUN_00b225d0(param_1,*(int **)((int)param_1 + 0x74));
    FUN_00b22960((int)param_1);
    piVar2 = *(int **)((int)param_1 + 0x74);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x74) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00d0c930(*(undefined4 **)((int)param_1 + 0xf8));
  iVar1 = (int)param_1 + 0xf0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_1 + 0xf4) = iVar1;
  *(undefined4 *)((int)param_1 + 0xf8) = 0;
  *(undefined1 *)((int)param_1 + 0xfc) = 0;
  *(undefined4 *)((int)param_1 + 0x100) = 0;
  piVar2 = *(int **)((int)param_1 + 0x54);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x54) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)param_1 + 0x58);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00b234c0((int)param_1);
  piVar2 = *(int **)((int)param_1 + 0x70);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x70) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)param_1 + 0x74);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x74) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00b206d0((int)param_1);
  FUN_00b21da0((void *)((int)param_1 + 0x98),(int)param_1 + 0xb4);
  FUN_00b206d0((int)param_1);
  FUN_00b21da0((void *)((int)param_1 + 0x98),(int)param_1 + 0xb4);
  FUN_00b22650(param_1,0x3ed8573);
  FUN_00b22650(param_1,0x2e72cae);
  FUN_00b22650(param_1,0x32f9778);
  return;
}

// FUN_00bfc5f0 @ 0x00bfc5f0 (SporeApp(V2).c:1286328)
undefined4 FUN_00bfc5f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x70);
}

// FUN_0131aac0 @ 0x0131aac0 (SporeApp(V2).c:2448876) [code_label, frame]
#undef DAT_0167be28
#define DAT_0167be28 (*(undefined4 *)GIMG(0x167be28))
void FUN_0131aac0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00acdf10();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00ba7450();
  extern uint LAB_00bca960();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(code *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mAvatar";
  local_3c[1] = (char *)0x222ceb7;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00b20510;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x54;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015685a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAvatarHerd";
  local_3c[1] = (char *)0x52aea77b;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00b20540;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015685e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPosseMembers";
  local_3c[1] = (char *)0xd26a1d6f;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00acdf10;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568620;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpPlayerTribe";
  local_3c[1] = (char *)0x222ceb9;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00aca090;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156865c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpPlayer";
  local_3c[1] = (char *)0x2c215c5;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00b20570;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568698;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = (code *)&LAB_00692ca0;
  local_10 = sys_gui;
  local_3c[0] = "mPoliticalMap";
  local_3c[1] = (char *)0x2cb7255;
  local_24 = 0;
  local_20 = 0;
  local_18 = FUN_00b21e60;
  local_14 = FUN_00ba94e0;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ba7450;
  local_4 = FUN_00baa2b0;
  local_3c[2] = (char *)0xd0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015686d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "cGameData::sInstanceIDGenerator";
  local_3c[1] = (char *)0x3cdd5c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)0x0;
  local_3c[2] = (char *)&DAT_0167be28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568710;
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
#undef DAT_0167be28
#define DAT_0167be28 (*(int *)GIMG(0x167be28))
