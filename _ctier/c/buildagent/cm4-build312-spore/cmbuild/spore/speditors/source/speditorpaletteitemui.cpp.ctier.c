/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c6bf0 @ 0x005c6bf0 (SporeApp(V2).c:222481)
void FUN_005c6bf0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_013f8158;
  param_1[3] = &PTR_FUN_013f813c;
  param_1[4] = &PTR_LAB_013f812c;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  return;
}

// FUN_005c6ca0 @ 0x005c6ca0 (SporeApp(V2).c:222522) [ci_lift, regvars, vcall_this]
void FUN_005c6ca0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *unaff_retaddr;
  
  piVar1 = *(int **)((int)this + 0x1c);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x1c) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 0xc;
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x104))((void *)(*(int *)((int)this + 0x1c)), iVar2);
  piVar1 = *(int **)((int)this + 4);
  if (unaff_retaddr != piVar1) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
    }
    *(int **)((int)this + 4) = unaff_retaddr;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_005c6d20 @ 0x005c6d20 (SporeApp(V2).c:222561) [vcall_this]
void FUN_005c6d20(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))((void *)(*(int *)(param_1 + 0x1c)), param_1 + 0xc);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005c6710(*(int *)(param_1 + 4));
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}

// FUN_005c6d70 @ 0x005c6d70 (SporeApp(V2).c:222588) [vcall_this, vcall_this_var]
uint FUN_005c6d70(void *this, undefined4 param_1, uint param_2)
{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(param_2 + 8)) {
  case 6: ;
    if (*(int *)(param_2 + 0x18) == 1000) {
      uVar3 = (**(code **)(*(int *)((int)this + -0xc) + 0x24))((void *)((int)this + -0xc));
      return uVar3 & 0xffffff00;
    }
    break;
  case 7: ;
    if (*(int *)(param_2 + 0x18) == 1000) {
      (**(code **)(*(int *)((int)this + -0xc) + 0x28))((void *)((int)this + -0xc));
      uVar5 = FUN_00435e90();
      param_2 = FUN_00435ed0(0xa03e74b2,uVar5);
    }
    break;
  case 0x1b: ;
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) == '\0')) {
      uVar3 = FUN_008d2fb0(1000);
      uVar4 = FUN_008d2fb0(0x3ea);
      param_2 = FUN_008d2fb0(0x3e9);
      if (((char)uVar3 == '\0') && (((char)uVar4 == '\0' && ((char)param_2 == '\0')))) {
        pcVar1 = *(code **)(*(int *)((int)this + -0xc) + 0x1c);
        *(undefined1 *)((int)this + 0xc) = 1;
        uVar3 = (*pcVar1)((void *)((int)this + -0xc));
        return uVar3 & 0xffffff00;
      }
    }
    break;
  case 0x1c: ;
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) != '\0')) {
      piVar2 = (int *)WindowManager();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
      param_2 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x10),piVar2);
      if ((char)param_2 == '\0') {
        *(undefined1 *)((int)this + 0xc) = 0;
        uVar3 = (**(code **)(*(int *)((int)this + -0xc) + 0x20))((void *)((int)this + -0xc));
        return uVar3 & 0xffffff00;
      }
    }
  }
  return param_2 & 0xffffff00;
}

// SP_cSPPaletteItemUI_SetPaletteItem @ 0x005c6ec0 (SporeApp(V2).c:222641) [vcall_this]
void SP_cSPPaletteItemUI_SetPaletteItem(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_005c6f00 @ 0x005c6f00 (SporeApp(V2).c:222661) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_005c6f00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x522f9cd;
  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = param_1 + 0xc;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_8,local_10,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_8

// FUN_005c6f40 @ 0x005c6f40 (SporeApp(V2).c:222682) [frame, vcall_this]
void FUN_005c6f40(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x522f9ce;
  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = param_1 + 0xc;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_8,local_10,0);
  return;
}
#undef local_10
#undef local_8

// FUN_005c6f80 @ 0x005c6f80 (SporeApp(V2).c:222703) [ci_lift, regvars, vcall_this]
void FUN_005c6f80_ghidra(void *this)
{
  int *piVar1;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  undefined4 in_stack_00000014;
  
  *(undefined4 *)((int)this + 0x28) = in_stack_00000014;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), (int)this + 0x20,0x47a9a20);
  FUN_005c6ca0(this,unaff_ESI,unaff_retaddr);
  return;
}

// FUN_005c6fd0 @ 0x005c6fd0 (SporeApp(V2).c:222720) [vcall_this]
void FUN_005c6fd0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x47a9a20,0xffffd8f1);
  FUN_005c6d20(param_1);
  return;
}

// FUN_005c73d0 @ 0x005c73d0 (SporeApp(V2).c:222934) [frame, vcall_this]
void FUN_005c73d0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = param_1[2];
  local_20 = 0;
  local_28 = &PTR_FUN_013f7e34;
  local_24 = &PTR_LAB_013f7e30;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  local_1c = 0xb2e18705;
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 8) + 0xc))((void *)(iVar2 + 8), 0xee3f516e);
  }
  piVar1 = local_8;
  if (piVar3 != local_8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    local_8 = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_1c,&local_28,0);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return;
}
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

// FUN_005c74a0 @ 0x005c74a0 (SporeApp(V2).c:222991)
void FUN_005c74a0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_013f7cc0;
  param_1[3] = &PTR_FUN_013f7ca0;
  param_1[4] = &PTR_LAB_013f7c90;
  param_1[8] = &PTR_LAB_013f81bc;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  return;
}

// FUN_005c7500 @ 0x005c7500 (SporeApp(V2).c:223013) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005c7500_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  uint *this_00;
  short *psVar9;
  undefined4 *puVar10;
  int *piVar11;
  void *pvVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  void **ppvVar16;
  undefined4 uVar17;
  short *psVar18;
  undefined4 uVar19;
#define cStack_31 GHIDRA_FVAR(char, 0x31)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar11 = param_1;
  piVar6 = *(int **)((int)this + 0xc);
  local_2c = this;
  if (param_1 != piVar6) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  piVar8 = param_4;
  piVar6 = *(int **)((int)this + 0x10);
  if (param_4 != piVar6) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)((int)this + 0x10) = piVar8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  piVar6 = param_2;
  iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x24);
  bVar14 = false;
  cStack_31 = '\x01';
  bVar1 = true;
  bVar15 = false;
  if (((iVar4 == -0x7e38b244) || (iVar4 == -0x74053fac)) || (iVar4 == -0x1e1ab4c5)) {
    bVar1 = false;
  }
  piVar13 = (int *)0x0;
  piStack_30 = (int *)0x0;
  if (bVar1) {
    if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (piVar11 != (int *)0x0)) {
      bVar15 = piVar11[0x12] < 0;
    }
    if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[4], piVar8 = param_4, iVar4 != 0)) {
      SP_MakeItemId(piVar11[5],piVar11[3]);
      bVar2 = FUN_00595110(iVar4);
      bVar14 = bVar2 == 0;
      piVar8 = param_4;
      if ((!bVar14) && (!bVar15)) {
        iVar4 = 1;
        if ((int *)param_4[2] != (int *)0x0) {
          iVar4 = (**(code **)(*(int *)param_4[2] + 0x10))(piVar11 + 3);
        }
        bVar14 = iVar4 == 7;
        piVar8 = param_4;
      }
    }
    if (piVar11 != (int *)0x0) {
      uVar5 = FUN_005c65f0(piVar11,piVar8[4]);
      cStack_31 = (char)uVar5;
    }
    piVar6 = param_2;
    if (bVar14) {
      iStack_24 = 0;
      iStack_20 = 0;
      fStack_1c = 0.0;
      if (cStack_31 == '\0') {
        iVar4 = FUN_00a1ad10((int)piVar11);
        piVar6 = (int *)FUN_005c65e0((int)piVar11);
      }
      else {
        iVar4 = FUN_00641770((int)piVar11);
        piVar6 = (int *)FUN_00b7e380((int)piVar11);
      }
      iStack_24 = *piVar6;
      iStack_20 = piVar6[1];
      fStack_1c = (float)piVar6[2];
      if (iStack_24 != 0) {
        cSPUILayout_cSPUILayout(&fStack_18);
        cSPUILayout_Init(&fStack_18,&iStack_24,'\x01',0x5b598fa);
        piVar6 = cSPUILayout_FindWindowByID(&fStack_18,-0x6fd2ce9d,'\x01');
        FUN_00b5f950(&piStack_30,piVar6);
        FUN_00811fe0(&fStack_18);
        piVar13 = piStack_30;
        piVar6 = param_2;
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*param_2 + 0xd8))((void *)(param_2));
          pfVar7 = (float *)(**(code **)(*piVar13 + 0x38))((void *)(piVar13));
          fStack_14 = pfVar7[2] - *pfVar7;
          fStack_10 = pfVar7[3] - pfVar7[1];
          fStack_1c = 0.0;
          fStack_18 = 0.0;
          FUN_00806d10(piVar13,&fStack_1c);
          piVar8 = (int *)(**(code **)(*piVar13 + 0xf0))((void *)(piVar13), 0x4976e19,0);
          this = local_2c;
          piVar11 = param_1;
          if ((piVar8 != (int *)0x0) && (iVar4 != 0)) {
            (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 0x10);
            uVar5 = FUN_00458de0(iVar4);
            SetWindowIconImage(piVar8,uVar5);
            this = local_2c;
            piVar11 = param_1;
          }
          goto LAB_005c7786;
        }
      }
      piVar6 = param_2;
      fStack_18 = 0.029446604;
      fStack_14 = 2.3010222e-10;
      fStack_10 = 2.866119e-38;
      piVar8 = FUN_00807880(&fStack_18);
      FUN_00b5f950(&piStack_30,piVar8);
      this = local_2c;
      piVar13 = piStack_30;
    }
    else if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) || (!bVar15)) {
      piVar11 = FUN_00807880((float *)(*(int *)((int)this + 0xc) + 0x18));
      if (piVar11 == (int *)0x0) goto LAB_005c7b0c;
      (**(code **)*piVar11)((void *)(piVar11));
      piVar13 = piVar11;
      piVar11 = param_1;
    }
    else {
      fStack_18 = 397.78915;
      fStack_14 = 2.3010222e-10;
      fStack_10 = 2.866119e-38;
      piVar8 = FUN_00807880(&fStack_18);
      FUN_00b5f950(&piStack_30,piVar8);
      piVar13 = piStack_30;
    }
  }
  else {
    piVar11 = FUN_00806370();
    if (piVar11 == (int *)0x0) goto LAB_005c7b0c;
    (**(code **)*piVar11)((void *)(piVar11));
    piVar13 = piVar11;
    piVar11 = param_1;
  }
LAB_005c7786: ;
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 0x60))((void *)(piVar13));
    piVar8 = param_4;
    if (bVar14) {
      if ((piVar11 == (int *)0x0) || (cVar3 = FUN_005c6620((int)piVar11), cVar3 == '\0')) {
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 2,0);
      }
      else {
        (**(code **)(*piVar13 + 0x104))((void *)(piVar13));
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,0);
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 2,1);
      }
      goto LAB_005c7b0c;
    }
    if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (bVar15)) {
      local_2c = (void *)0x40a00000;
      uStack_28 = 0xc1700000;
      SP_cString_cString_df0910(&fStack_18,0x496bfb26,0x538602b);
      piVar6 = (int *)FUN_009512c0();
      this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar6);
      if (this_00 == (uint *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        uVar19 = 0;
        psVar18 = (short *)&DAT_013f80fc;
        uVar17 = 0;
        ppvVar16 = &local_2c;
        psVar9 = (short *)SP_cString_c_str((int)&fStack_18);
        piVar6 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar9,ppvVar16,uVar17,psVar18,uVar19);
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
      }
      (**(code **)(*piVar13 + 0x104))((void *)(piVar13));
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      SP_cString_cString((int *)&fStack_18);
      goto LAB_005c7b0c;
    }
    uVar5 = *(uint *)(*(int *)((int)this + 0xc) + 0x24);
    if (uVar5 < 0x4d863c8c) {
      if (((uVar5 != 0x4d863c8b) && (uVar5 != 0xfcafd26)) && (uVar5 != 0x2b885df4)) goto LAB_005c7b0c;
  LAB_005c7a39: ;
      if (param_4 == (int *)0x0) goto LAB_005c7b0c;
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c8,"Editor",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_005f7380(puVar10);
      }
      pvVar12 = (void *)FUN_00401020();
      piVar11 = FUN_005f0ca0(pvVar12,piVar11);
      piVar8 = param_4;
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
        piVar8 = param_4;
      }
    }
    else {
      if ((uVar5 != 0xa2e50993) && (uVar5 != 0xc9db779b)) {
        if (uVar5 != 0xe73759f3) goto LAB_005c7b0c;
        goto LAB_005c7a39;
      }
      if (param_4 == (int *)0x0) goto LAB_005c7b0c;
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c8,"Editor",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_005f7380(puVar10);
      }
      pvVar12 = (void *)FUN_00401020();
      piVar11 = FUN_005f0ca0(pvVar12,piVar11);
      FUN_00572660(&param_1,piVar11);
      piVar11 = param_1;
    }
    FUN_005f4310(piVar11,*(int **)((int)this + 0xc) + 3,piVar13,piVar6,-0x4d1e78fb,
                 *(int **)((int)this + 0xc),piVar8,1);
    FUN_00b5f950((void *)((int)this + 0x14),piVar11);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
LAB_005c7b0c: ;
  piVar6 = *(int **)((int)this + 0x18);
  if (piVar13 != piVar6) {
    if (piVar13 != (int *)0x0) {
      (**(code **)*piVar13)((void *)(piVar13));
    }
    *(int **)((int)this + 0x18) = piVar13;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  return;
}
#undef cStack_31
#undef piStack_30
#undef local_2c
#undef uStack_28
#undef iStack_24
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
