/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00550da0 @ 0x00550da0 (SporeApp(V2).c:157211) [frame, vcall_this]
undefined1 FUN_00550da0(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0xe8);
  char *pcVar1;
  char cVar2;
  int *piVar3;
  undefined8 uVar4;
#define local_e8 GHIDRA_FVAR(char *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined1, 0xe4)
#define local_cc GHIDRA_FVAR(uint *, 0xcc)
#define local_b0 GHIDRA_FARR(int, [2], 0xb0)
#define local_a8 GHIDRA_FVAR(uint *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_7c GHIDRA_FVAR(char *, 0x7c)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(byte *, 0x50)
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_50 = (byte *)*param_2;
    cVar2 = FUN_00550b60(this,local_50);
    if (cVar2 != '\0') {
      *(undefined4 *)((int)this + 0x20) = *param_1;
      *(undefined4 *)((int)this + 0x24) = param_1[1];
      *(undefined4 *)((int)this + 0x28) = param_1[2];
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      *(undefined4 *)((int)this + 0x2c) = 0;
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0x34) = 0;
      *(undefined4 *)((int)this + 0x38) = param_2[0xe];
      *(undefined4 *)((int)this + 0x3c) = param_2[0xf];
      *(undefined4 *)((int)this + 0x40) = param_2[0x16];
      *(undefined4 *)((int)this + 0x44) = param_2[0x17];
      local_28 = *param_1;
      local_20 = param_1[2];
      local_24 = 0x30bdee3;
      *(undefined4 *)((int)this + 8) = local_28;
      *(undefined4 *)((int)this + 0xc) = 0x30bdee3;
      *(undefined4 *)((int)this + 0x10) = local_20;
      *(undefined4 *)((int)this + 0x48) = param_2[10];
      *(undefined4 *)((int)this + 0x4c) = param_2[0xb];
      FUN_0092e3d0(&local_14,1);
      *(undefined4 *)((int)this + 0x50) = local_14;
      *(undefined4 *)((int)this + 0x54) = local_10;
      local_18 = FUN_0067cb30();
      local_54 = param_2[0x29];
      local_5c = (undefined4 *)(local_54 + 8);
      local_58 = (undefined4 *)((int)this + 0x58);
      if (local_5c != local_58) {
        FUN_00423650(local_58,(void *)*local_5c,*(undefined2 **)(local_54 + 0xc));
      }
      local_60 = param_2[0x29];
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(local_60 + 0x18);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(local_60 + 0x1c);
      piVar3 = (int *)FUN_00607a60();
      uVar4 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      if ((*(int *)((int)this + 0x68) == (int)uVar4) &&
         (*(int *)((int)this + 0x6c) == (int)((ulonglong)uVar4 >> 0x20))) {
        local_e4 = 1;
      }
      else {
        local_e4 = 0;
      }
      *(undefined1 *)((int)this + 0x74) = local_e4;
      *(undefined4 *)((int)this + 0x70) = 0xffffffff;
      local_68 = param_2 + 6;
      local_64 = (undefined4 *)((int)this + 0x78);
      if (local_68 != local_64) {
        FUN_00423650(local_64,(void *)*local_68,(undefined2 *)param_2[7]);
      }
      local_70 = param_2 + 0x34;
      local_6c = (undefined4 *)((int)this + 0x88);
      if (local_70 != local_6c) {
        FUN_00423650(local_6c,(void *)*local_70,(undefined2 *)param_2[0x35]);
      }
      if (*param_3 != param_3[1]) {
        FUN_00553cc0((void *)((int)this + 0x98),param_3);
      }
      if (*(char *)(param_2 + 0x44) != '\0') {
        local_7c = "tag:spore.com,2006:AssembledContent";
        local_48[0] = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_e8 = "tag:spore.com,2006:AssembledContent";
        pcVar1 = local_e8;
        do {
          local_e8 = pcVar1;
          pcVar1 = local_e8 + 1;
        } while (*local_e8 != '\0');
        FUN_0047d390(local_48,"tag:spore.com,2006:AssembledContent",(int)local_e8);
        FUN_00553cc0((void *)((int)this + 0x98),local_48);
        if (1 < local_48[2] - local_48[0]) {
          local_90 = local_48[2] - local_48[0];
          local_8c = local_48[0];
          if (local_48[0] != 0) {
            local_88 = local_48[0];
            FUN_00f47380(local_48[0]);
          }
        }
      }
      local_94 = (undefined4 *)((int)this + 0xac);
      FUN_00554b60(local_94,(int *)*local_94,*(int **)((int)this + 0xb0));
      local_2c = (int *)param_2[0x39];
      for (local_1c = (int *)param_2[0x38]; local_1c != local_2c; local_1c = local_1c + 4) {
        FUN_00553f10((void *)((int)this + 0xac),local_1c);
      }
      local_a0 = (undefined4 *)((int)this + 0xc0);
      FUN_004769b0(local_a0,(void *)*local_a0,*(void **)((int)this + 0xc4));
      local_a4 = (uint *)param_2[0x3f];
      local_cc = (uint *)param_2[0x3e];
      local_a8 = local_cc;
      for (; local_cc != local_a4; local_cc = local_cc + 1) {
        FUN_00554020((void *)((int)this + 0xc0),local_b0,local_cc);
      }
      local_5 = 1;
    }
  }
  return local_5;
}
#undef local_e8
#undef local_e4
#undef local_cc
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_7c
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_48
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
#undef local_5

// FUN_00deb770 @ 0x00deb770 (SporeApp(V2).c:1572021) [ci_lift, frame, vcall_this]
void FUN_00deb770_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar6 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6 = (int *)0x0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), (int *)(param_1 + 0x4c),&local_4,0,0,0,0);
  if (cVar1 != '\0') {
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x3c609f8);
    }
    FUN_00c7a1f0(pvVar4,iVar3);
    if (*(void **)((int)pvVar4 + 0x10e8) != (void *)0x0) {
      FUN_00598540(*(void **)((int)pvVar4 + 0x10e8),0x465c50ba);
      SP_cCollectableItems_ClearNewFlags(*(int *)((int)pvVar4 + 0x10e8));
    }
    pvVar4 = (void *)FUN_00401090();
    FUN_004df310(pvVar4,(int *)(param_1 + 0x4c));
  }
  pvVar4 = (void *)FUN_00401090();
  uVar5 = FUN_004df420(pvVar4);
  *(undefined4 *)(param_1 + 0x48) = uVar5;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return;
}
#undef local_4

// FUN_00e493c0 @ 0x00e493c0 (SporeApp(V2).c:1636027) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_00e493c0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff74;
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  int *unaff_EBP;
  int *unaff_ESI;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define local_84 GHIDRA_FVAR(int, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define aiStack_70 GHIDRA_FARR(int, [5], 0x70)
#define awStack_5c GHIDRA_FARR(wchar_t, [40], 0x5c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_008333b0(pvVar4,*(int *)((int)this + 0x1c));
  }
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
  if (pvVar4 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    uVar16 = 0;
    uVar15 = 0x3f800000;
    uVar14 = 0x3f800000;
    uVar13 = 0;
    uVar12 = 0;
    uVar3 = FUN_008332d0((int)puVar5);
    uVar8 = CONCAT22(extraout_var,uVar3);
    uVar3 = FUN_008332a0((int)puVar5);
    piVar6 = UI_Image_Image(pvVar4,puVar5,CONCAT22(extraout_var_00,uVar3),uVar8,uVar12,uVar13,uVar14,
                          uVar15,uVar16);
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
  }
  FUN_008068d0(*(int **)((int)this + 0x2c),(int)piVar6,0xffffffff);
  piStack_80 = (int *)0x0;
  piVar7 = (int *)PropertyManager();
  piVar9 = piStack_80;
  if (piStack_80 != (int *)0x0) {
    piStack_80 = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), param_1,param_3,&piStack_80);
  if (unaff_EBP != (int *)0x0) {
    if (*(int *)((int)this + 0x24) != 0) {
      FUN_006b5060(aiStack_70);
      FUN_006a1360(unaff_EBP,0x8f6fc401,aiStack_70,param_1,param_3);
      iVar1 = **(int **)((int)this + 0x24);
      uVar8 = SP_cString_c_str((int)aiStack_70);
      (**(code **)(iVar1 + 0x80))(uVar8);
      SP_cString_cString(aiStack_70);
      piVar6 = unaff_ESI;
    }
    if (*(int *)((int)this + 0x28) != 0) {
      local_84 = 0;
      if (((unaff_EBP != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x2166464,&stack0xffffff70), cVar2 != '\0')) &&
         (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        piVar9 = FUN_0041e990(unaff_ESI);
        local_84 = *piVar9;
      }
      awStack_5c[0] = L'\0';
      if (local_84 != 0) {
        FUN_008822e0((double)local_84,awStack_5c,0x28,((int)GIMG(0x13ec5a0)),(int *)&stack0xffffff70);
      }
      (**(code **)(**(int **)((int)this + 0x28) + 0x80))((void *)(*(int *)((int)this + 0x28)), awStack_5c);
    }
    (**(code **)(**(int **)((int)this + 0x30) + 0x6c))((void *)(*(int *)((int)this + 0x30)), (int)this + 100);
    FUN_0059ece0(*(void **)((int)this + 0x14),uStack_c,uStack_8,uStack_4,0);
    FUN_005a1920(*(void **)((int)this + 0x14),*(int **)((int)this + 0x30),'\0',
                 (undefined4 *)&stack0xffffff74);
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
    pfVar10 = (float *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
    fStack_78 = *(float *)((int)this + 0x7c);
    piStack_80 = *(int **)((int)this + 0x74);
    fStack_7c = *(float *)((int)this + 0x78);
    fVar11 = (pfVar10[2] - *pfVar10) + *(float *)((int)this + 0x84);
    if (*(float *)((int)this + 0x7c) - ghidra_p2f((void *)(piStack_80)) < fVar11) {
      fStack_78 = fVar11 + ghidra_p2f((void *)(piStack_80));
    }
    fStack_74 = ((pfVar10[3] - pfVar10[1]) -
                (*(float *)((int)this + 0x70) - *(float *)((int)this + 0x68))) +
                (*(float *)((int)this + 0x80) - *(float *)((int)this + 0x78)) + fStack_7c;
    if (*(int **)((int)this + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x20) + 0x6c))((void *)(*(int *)((int)this + 0x20)), &piStack_80);
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return;
}
#undef local_84
#undef piStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef aiStack_70
#undef awStack_5c
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00e82620 @ 0x00e82620 (SporeApp(V2).c:1672029) [ci_lift, vcall_this]
undefined4 FUN_00e82620_ghidra(byte *param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  if (param_2 != 0) {
    FUN_00571f80();
    return uVar3;
  }
  FUN_00435ed0(uVar1,uVar3);
  return uVar3;
}

// FUN_00e82730 @ 0x00e82730 (SporeApp(V2).c:1672096) [vcall_this]
int * FUN_00e82730(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_006eea10();
  (**(code **)(*piVar1 + 0x78))((void *)(piVar1), param_1);
  return piVar1;
}

// FUN_00e82770 @ 0x00e82770 (SporeApp(V2).c:1672133) [vcall_this]
char FUN_00e82770(int param_1)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00401010();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))
                            ((void *)(piVar2), *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x84));
  if (piVar2 == (int *)0x0) {
    return '\x01';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x100f0f5a);
  if (cVar1 != '\0') {
    return '\f';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a74);
  if (cVar1 != '\0') {
    return '\x02';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a70);
  if (cVar1 != '\0') {
    return '\x03';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x32f92e6);
  if (cVar1 != '\0') {
    return '\t';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a72);
  if (cVar1 != '\0') {
    return '\n';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a71);
  if (cVar1 != '\0') {
    return '\a';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a78);
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a75);
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a76);
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a77);
  if (cVar1 != '\0') {
    return '\b';
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x11b79a73);
  return (-(cVar1 != '\0') & 10U) + 1;
}

// FUN_00e831a0 @ 0x00e831a0 (SporeApp(V2).c:1672801)
void FUN_00e831a0(undefined4 *param_1, int param_2, int param_3)
{
  FUN_00e82e00((int *)*param_1,(int *)param_1[1],param_3);
  FUN_00e83040((int *)param_1[2],param_2);
  return;
}

// FUN_00e83350 @ 0x00e83350 (SporeApp(V2).c:1672872) [ci_lift, unknown_ret]
undefined4 FUN_00e83350_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x17c);
  *param_1 = *(undefined4 *)(iVar1 + 0x18);
  param_1[1] = *(undefined4 *)(iVar1 + 0x1c);
  param_1[2] = *(undefined4 *)(iVar1 + 0x20);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e83380 @ 0x00e83380 (SporeApp(V2).c:1672886)
uint FUN_00e83380(int param_1, int param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x17c) + 0x2e4);
  iVar2 = *(int *)(iVar1 + 0xa0);
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(iVar1 + 0xa4);
    do {
      if (*piVar4 == param_2) {
        *param_3 = (float)piVar4[2] / ((float)piVar4[4] + 1e-08);
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 5;
    } while (iVar3 < iVar2);
  }
  *param_3 = 0.0;
  return (uint)param_3 & 0xffffff00;
}

// FUN_00e833f0 @ 0x00e833f0 (SporeApp(V2).c:1672914)
void FUN_00e833f0(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  undefined4 *this;
  
  uVar1 = DAT_016c4580;
  DAT_016c4580 = DAT_016c4580 + 1;
  this = FUN_009cb300(*(void **)(param_2 + 0x17c),uVar1,0,(int *)0x0);
  FUN_009caa40(this,param_1,param_3,0);
  return;
}

// FUN_00e837c0 @ 0x00e837c0 (SporeApp(V2).c:1673164) [ci_lift, frame, vcall_this]
float10 FUN_00e837c0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar8 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  piVar9 = (int *)0x0;
  piVar8 = (int *)0xc951eb63;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0xc951eb63,0,local_8);
  if (piVar9 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar9 + 0x28))((void *)(piVar9), local_8[0]);
    if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
      if (*(short *)((int)puVar2 + 0x12) != 0) {
        iVar3 = 1;
        goto LAB_00e83846;
      }
    }
    else {
      iVar3 = puVar2[2];
      if (0 < iVar3) {
LAB_00e83846: ;
        if ((*(ushort *)(puVar2 + 4) & 0x30) == 0) {
          pfVar4 = (float *)(-(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2);
        }
        else {
          pfVar4 = (float *)*puVar2;
        }
        if (*pfVar4 <= ghidra_p2f((void *)(local_8[0]))) {
          iVar5 = 1;
          if (1 < iVar3) {
            do {
              if (ghidra_p2f((void *)(local_8[0])) < pfVar4[iVar5 * 2] || ghidra_p2f((void *)(local_8[0])) == pfVar4[iVar5 * 2]) {
                fVar6 = SP_ilerp(pfVar4[iVar5 * 2 + -2],pfVar4[iVar5 * 2],ghidra_p2f((void *)(local_8[0])));
                fVar7 = (pfVar4[iVar5 * 2 + 1] - pfVar4[iVar5 * 2 + -1]) * (float)fVar6 +
                        pfVar4[iVar5 * 2 + -1];
                goto LAB_00e838ac;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar3);
          }
          fVar7 = pfVar4[iVar3 * 2 + -1];
LAB_00e838ac: ;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        else {
          fVar7 = pfVar4[1];
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            return (float10)fVar7;
          }
        }
        return (float10)fVar7;
      }
    }
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  return (float10)0;
}
#undef local_8

// FUN_00e83910 @ 0x00e83910 (SporeApp(V2).c:1673244) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void FUN_00e83910_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffffa4;
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  short *psVar9;
  short *psVar10;
  undefined4 unaff_EBX;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  short *psVar14;
  int *piVar15;
  undefined **ppuVar16;
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define pvStack_7c GHIDRA_FVAR(void *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined8, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define psStack_50 GHIDRA_FVAR(short *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined2 *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  uStack_60 = 0xe8391b;
  iVar4 = FUN_00b3d300();
  uStack_60 = 0xe83922;
  pvVar5 = (void *)FUN_00f67d90(iVar4);
  *(undefined4 *)((int)pvVar5 + 0x10ec) = param_2;
  *(undefined4 *)((int)pvVar5 + 0x10fc) = param_3;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  uStack_60 = 0xe8394b;
  piVar6 = (int *)FUN_0067de60();
  uStack_60 = 0;
  piStack_64 = (int *)0x62;
  iStack_68 = 0;
  iStack_6c = 0x62;
  puStack_70 = (undefined *)0x2b978c46;
  puStack_74 = &local_40;
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  piStack_64 = (int *)0x0;
  piVar7 = (int *)FUN_0067dcd0();
  piVar6 = piStack_64;
  if (piStack_64 != (int *)0x0) {
    piStack_64 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uStack_78 = CONCAT44(puStack_74,unaff_EBX);
  pvStack_7c = (void *)0x0;
  piStack_80 = (int *)0x0;
  piStack_84 = (int *)0x0;
  cVar1 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), puStack_14,&piStack_64,0);
  piVar6 = puStack_14;
  if (cVar1 != '\0') {
    pvStack_24 = pvStack_7c;
    FUN_00c7a1f0(pvVar5,(int)pvStack_7c);
    if (*(void **)((int)pvVar5 + 0x10e8) != (void *)0x0) {
      FUN_00598540(*(void **)((int)pvVar5 + 0x10e8),0x465c50ba);
      puVar11 = &DAT_014860a4;
      do {
        uStack_78 = SP_MakeItemId(DAT_0150d6d8,puVar11[-1]);
        uVar12 = SP_MakeItemId(DAT_0150d6dc,*puVar11);
        uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        FUN_00598db0(*(void **)((int)pvVar5 + 0x10e8),(uint)uVar12,uVar13,0,0,0,0,0,0,0);
        FUN_00596d70(*(int *)((int)pvVar5 + 0x10e8));
        if (iStack_20 != 0) {
          bVar2 = FUN_00595110(iStack_20);
          if (bVar2 != 0) {
            FUN_00596da0(*(void **)((int)pvVar5 + 0x10e8),(uint)uVar12,uVar13,0);
          }
        }
        puVar11 = puVar11 + 2;
      } while ((int)puVar11 < ((int)GIMG(0x1486104)));
      SP_cCollectableItems_ClearNewFlags(*(int *)((int)pvVar5 + 0x10e8));
      piVar6 = piStack_2c;
    }
    piStack_28 = (int *)0x0;
    FUN_004ba150(pvStack_24,&piStack_28);
    piStack_28[2] = (int)puStack_70;
    piStack_28[3] = iStack_6c;
    piStack_28[4] = iStack_68;
    FUN_006ad010(piStack_28);
    puStack_4c = puStack_70;
    iStack_44 = iStack_68;
    puStack_48 = (undefined2 *)0x1a99b06b;
    piVar7 = (int *)FUN_008de1a0();
    (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), piStack_28,1);
    piVar7 = piStack_28;
    ppuVar16 = &puStack_4c;
    piVar15 = (int *)0x0;
    puVar8 = FUN_006b1f90();
    FUN_006b4b60(piVar7,(int)puVar8,piVar15,ppuVar16);
    pvVar5 = (void *)FUN_00401090();
    FUN_004df310(pvVar5,(int *)&puStack_70);
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
    }
  }
  piStack_64 = (int *)*piVar6;
  uStack_60 = 0x2f7d0004;
  piVar6 = (int *)FUN_0067dcd0();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6), &piStack_64);
  piStack_2c = (int *)FUN_006b1f90();
  cVar1 = '\0';
  if ((piVar6 != (int *)0x0) && (piStack_2c != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), &iStack_68,0,1,6,0,&psStack_50);
    if ((cVar3 != '\0') && (puStack_4c != (undefined *)0xffffffff)) {
      piVar7 = FUN_009289f0(DAT_016c8b44,(uint)puStack_4c,0);
      puVar8 = (undefined *)FUN_008ddb00(piVar6,&iStack_68,piVar7,puStack_4c,1,0);
      if (puVar8 == puStack_4c) {
        cVar1 = FUN_008ddb90(piStack_2c,&stack0xffffffa4,piVar7,puVar8,1);
      }
      if (piVar7 != (int *)0x0) {
        FUN_009276c0(DAT_016c8b44,(int)piVar7);
      }
      if (cVar1 != '\0') {
        uStack_60 = uStack_60 & 0xffffff01 | 1;
        cVar3 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), &iStack_68,0,1,6,0,&psStack_50);
        if ((cVar3 != '\0') && (puStack_4c != (undefined *)0xffffffff)) {
          piVar7 = FUN_009289f0(DAT_016c8b44,(uint)puStack_4c,0);
          puVar8 = (undefined *)FUN_008ddb00(piVar6,&iStack_68,piVar7,puStack_4c,1,0);
          if (puVar8 == puStack_4c) {
            cVar1 = FUN_008ddb90(piStack_2c,&stack0xffffffa4,piVar7,puVar8,1);
          }
          if (piVar7 != (int *)0x0) {
            FUN_009276c0(DAT_016c8b44,(int)piVar7);
          }
        }
      }
    }
  }
  local_40 = *puStack_30;
  local_38 = puStack_30[2];
  local_3c = 0x30bdee3;
  piStack_84 = (int *)0x0;
  if (cVar1 != '\0') {
    piVar7 = (int *)FUN_0067dcd0();
    piVar6 = piStack_84;
    if (piStack_84 != (int *)0x0) {
      piStack_84 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar1 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &local_40,&piStack_84,0,0,0,0);
    if (cVar1 != '\0') {
      if (piStack_84 == (int *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)(**(code **)(*piStack_84 + 0xc))((void *)(piStack_84), 0x30bdee3);
      }
      puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Pollinator",0);
      if (puVar11 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00550450(puVar11);
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
      }
      psStack_50 = (short *)&_Src_01667bac;
      puStack_4c = &_Src_01667bac;
      puStack_48 = &DAT_01667bae;
      FUN_00550cf0(pvVar5,&psStack_50);
      cVar1 = '\0';
      psVar14 = psStack_50;
      psVar9 = (short *)FUN_005508c0((int)pvVar5);
      psVar10 = (short *)FUN_00414e10((int)pvVar5);
      SP_Pollen_PollinatorAssetMetadata_SetMetadataFromFields(piVar6,&puStack_74,psVar10,psVar9,psVar14,puStack_30,cVar1);
      piVar7 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piVar6,0,piStack_2c,0,0);
      if ((2 < (int)((int)puStack_48 - (int)psStack_50 & 0xfffffffeU)) &&
         (psStack_50 != (short *)0x0)) {
        FUN_00f47380((int)psStack_50);
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (piStack_84 != (int *)0x0) {
      (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
    }
  }
  if (piStack_80 != (int *)0x0) {
    (**(code **)(*piStack_80 + 4))((void *)(piStack_80));
  }
  return;
}
#undef piStack_84
#undef piStack_80
#undef pvStack_7c
#undef uStack_78
#undef puStack_74
#undef puStack_70
#undef iStack_6c
#undef iStack_68
#undef piStack_64
#undef uStack_60
#undef psStack_50
#undef puStack_4c
#undef puStack_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef puStack_30
#undef piStack_2c
#undef piStack_28
#undef pvStack_24
#undef iStack_20
#undef puStack_14
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e83e30 @ 0x00e83e30 (SporeApp(V2).c:1673459) [frame, regvars, vcall_this]
void FUN_00e83e30(int *param_1, undefined1 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  undefined1 *puVar1;
  float fVar2;
  char cVar3;
  undefined3 extraout_var;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3[1] == 0x476a98c7) {
    *param_1 = 1;
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 0xb;
    *(undefined4 *)(param_2 + 8) = DAT_016b4504;
    *(undefined4 *)(param_2 + 0xc) = DAT_016b4508;
    *(undefined4 *)(param_2 + 0x10) = DAT_016b450c;
    puVar8 = &DAT_016b4554;
    puVar9 = (undefined4 *)(param_2 + 0x14);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)(param_2 + 0x38) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x3c) = DAT_016b4504;
    *(undefined4 *)(param_2 + 0x40) = DAT_016b4508;
    *(undefined4 *)(param_2 + 0x44) = DAT_016b450c;
    return;
  }
  iVar5 = 0;
  local_2c = (int *)0x0;
  FUN_004bafc0(param_3,(int *)&local_2c);
  local_28 = (float)((local_2c[0x27] - local_2c[0x26]) / 0x8c);
  local_24 = 8.96831e-44;
  pfVar4 = &local_24;
  if ((int)local_28 < 0x41) {
    pfVar4 = &local_28;
  }
  fVar2 = *pfVar4;
  *param_1 = 0;
  if (0 < (int)fVar2) {
    do {
      local_24 = fVar2;
      iVar7 = local_2c[0x26] + iVar5;
      cVar3 = FUN_00e82770(iVar7);
      iVar6 = *param_1;
      *param_1 = iVar6 + 1;
      *(int *)(param_2 + iVar6 * 0x48 + 4) = CONCAT31(extraout_var,cVar3);
      puVar1 = param_2 + iVar6 * 0x48;
      *puVar1 = *(short *)(iVar7 + 6) == -1;
      local_10 = *(float *)(iVar7 + 0x2c);
      fVar16 = local_10 * *(float *)(iVar7 + 0x14) * 2.5;
      local_14 = local_10 * *(float *)(iVar7 + 0x18) * 2.5;
      fVar2 = *(float *)(iVar7 + 0x2c);
      local_10 = local_10 * *(float *)(iVar7 + 0x1c) * 2.5;
      fVar11 = fVar2 * *(float *)(iVar7 + 0x20) * 2.5;
      fVar13 = fVar2 * *(float *)(iVar7 + 0x28) * 2.5;
      fVar17 = 0.5;
      fVar14 = (fVar13 + local_10) * 0.5;
      local_c = (fVar11 - fVar16) * 0.5;
      fVar12 = (fVar11 + fVar16) * 0.5;
      fVar15 = (fVar2 * *(float *)(iVar7 + 0x24) * 2.5 + local_14) * 0.5;
      local_4 = (fVar13 - local_10) * 0.5;
      fVar2 = *(float *)(iVar7 + 0x40);
      fVar11 = *(float *)(iVar7 + 0x4c);
      fVar13 = *(float *)(iVar7 + 0x34);
      fVar16 = *(float *)(iVar7 + 0x58);
      local_20 = ABS(local_4);
      *(float *)(puVar1 + 8) =
           *(float *)(iVar7 + 0x54) * 2.5 +
           *(float *)(iVar7 + 0x48) * fVar14 + *(float *)(iVar7 + 0x3c) * fVar15 +
           *(float *)(iVar7 + 0x30) * fVar12;
      *(float *)(puVar1 + 0xc) = fVar16 * 2.5 + fVar11 * fVar14 + fVar2 * fVar15 + fVar13 * fVar12;
      *(undefined4 *)(puVar1 + 0x10) = 0;
      local_28 = ABS(local_c);
      local_1c[0] = local_20;
      pfVar4 = local_1c;
      if (local_20 <= ABS(local_c)) {
        pfVar4 = &local_28;
      }
      fVar2 = *pfVar4;
      *(float *)(puVar1 + 0x38) = fVar2;
      if ((CONCAT31(extraout_var,cVar3) != 2) || (*param_3 == -0x26ff8dfc)) {
        fVar17 = 1.0;
      }
      *(float *)(puVar1 + 0x38) = fVar2 * fVar17;
      pfVar4 = (float *)(iVar7 + 0x30);
      pfVar10 = (float *)(puVar1 + 0x14);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar10 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar10 = pfVar10 + 1;
      }
      *(undefined4 *)(puVar1 + 0x3c) = *(undefined4 *)(iVar7 + 0x60);
      *(undefined4 *)(puVar1 + 0x40) = *(undefined4 *)(iVar7 + 100);
      iVar5 = iVar5 + 0x8c;
      *(undefined4 *)(puVar1 + 0x44) = *(undefined4 *)(iVar7 + 0x68);
      fVar2 = (float)((int)local_24 + -1);
    } while ((float)((int)local_24 + -1) != 0.0);
    local_24 = 0.0;
  }
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))((void *)(local_2c));
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00e84510 @ 0x00e84510 (SporeApp(V2).c:1673754) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00e84510_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  void *unaff_ESI;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar3 = param_1;
  if (*param_1 != 0) {
    local_c[0] = *param_1;
    local_c[2] = param_1[2];
    local_c[1] = 0x30bdee3;
    param_1 = (int *)0x0;
    piVar2 = (int *)FUN_0067dcd0();
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), local_c,&param_1,0,0,0);
    if ((char)piVar3 != '\0') {
      psVar4 = (short *)FUN_00414e10(0);
      sVar1 = *psVar4;
      psVar5 = psVar4;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      }
      piVar3 = FUN_00423650(unaff_ESI,psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_c

// FUN_00e84e40 @ 0x00e84e40 (SporeApp(V2).c:1674210) [ci_lift, frame, regvars, stackref]
void FUN_00e84e40_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x110);
  undefined4 stack0x00000008;
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *_Dst;
  int *piVar4;
  undefined *puVar5;
  __time64_t _Var6;
#define local_110 GHIDRA_FVAR(undefined *, 0x110)
#define local_10c GHIDRA_FVAR(undefined1 *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined *, 0x108)
#define local_100 GHIDRA_FARR(char, [255], 0x100)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  _vsnprintf(local_100,0x100,param_1,&stack0x00000008);
  local_1 = 0;
  pcVar2 = local_100;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  uVar1 = ((int)pcVar3 - (int)local_100) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar5 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
    puVar5 = _Dst + uVar1;
  }
  local_110 = _Dst;
  local_108 = puVar5;
  memcpy(_Dst,local_100,(int)pcVar3 - (int)local_100);
  local_10c = _Dst + ((int)pcVar3 - (int)local_100);
  *local_10c = 0;
  _Var6 = _time64((__time64_t *)0x0);
  piVar4 = FUN_00e84d90(&DAT_015a8748,(int *)&local_110);
  *piVar4 = (int)_Var6;
  piVar4[1] = (int)_Var6 >> 0x1f;
  if ((1 < (int)puVar5 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  return;
}
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_1

// FUN_00e84f30 @ 0x00e84f30 (SporeApp(V2).c:1674261) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00e84f30_ghidra(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00e85170();
  undefined4 stack0xffffffa8;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
#define local_50 GHIDRA_FARR(int, [2], 0x50)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_50[1] = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar5 = FUN_00558960(local_24,0x2dd90af,0,0x3d97a8e4);
  puVar3 = local_48;
  if (local_48 < local_44) {
    puVar8 = local_48 + 9;
    bVar9 = local_48 != (undefined4 *)0x0;
    local_48 = puVar8;
    if (bVar9) {
      FUN_00606880(puVar3,puVar5);
    }
  }
  else {
    FUN_004e39d0(local_50 + 1,local_48,puVar5);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  if ((-1 < param_4) || (-1 < param_5)) {
    local_50[0] = 0;
    piVar7 = &param_4;
    if (param_4 < 1) {
      piVar7 = local_50;
    }
    param_4 = 10;
    if (param_5 != -1) {
      param_4 = param_5;
    }
    local_50[0] = 10;
    piVar6 = &param_4;
    if (9 < param_4) {
      piVar6 = local_50;
    }
    puVar5 = FUN_005589c0(local_24,0xdddd0001,0,*piVar7,*piVar6 + 1);
    puVar3 = local_48;
    if (local_48 < local_44) {
      puVar8 = local_48 + 9;
      bVar9 = local_48 != (undefined4 *)0x0;
      local_48 = puVar8;
      if (bVar9) {
        FUN_00606880(puVar3,puVar5);
      }
    }
    else {
      FUN_004e39d0(local_50 + 1,local_48,puVar5);
    }
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  if ((-1 < param_2) || (-1 < param_3)) {
    param_4 = 0;
    piVar7 = &param_2;
    if (param_2 < 1) {
      piVar7 = &param_4;
    }
    param_4 = param_3;
    if (param_3 == -1) {
      param_4 = 10;
    }
    param_2 = 10;
    piVar6 = &param_4;
    if (9 < param_4) {
      piVar6 = &param_2;
    }
    puVar5 = FUN_005589c0(local_24,0xdddd0000,0,*piVar7,*piVar6 + 1);
    puVar3 = local_48;
    if (local_48 < local_44) {
      puVar8 = local_48 + 9;
      bVar9 = local_48 != (undefined4 *)0x0;
      local_48 = puVar8;
      if (bVar9) {
        FUN_00606880(puVar3,puVar5);
      }
    }
    else {
      FUN_004e39d0(local_50 + 1,local_48,puVar5);
    }
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar7 = (int *)FUN_0067cb40();
  cVar4 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), &local_38,1,local_50 + 1);
  if (cVar4 == '\0') {
    puStack_8[2] = DAT_015a8574;
    *puStack_8 = 0xa1c46df2;
    puStack_8[1] = 0x3d97a8e4;
    if (local_44 == (undefined4 *)0x0) goto LAB_00e85170;
  }
  else {
    uVar1 = local_44[1];
    *puStack_8 = *local_44;
    uVar2 = local_44[2];
    puStack_8[1] = uVar1;
    puStack_8[2] = uVar2;
  }
  if (local_44[-1] != 0) {
    FUN_00f47380((int)local_44);
  }
LAB_00e85170: ;
  FUN_004e1780((uint *)&stack0xffffffa8);
  return puStack_8;
}
#undef local_50
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10
#undef puStack_8
