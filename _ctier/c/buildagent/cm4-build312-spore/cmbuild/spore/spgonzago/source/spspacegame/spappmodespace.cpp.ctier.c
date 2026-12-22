/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bb4af0 @ 0x00bb4af0 (SporeApp(V2).c:1235607)
void FUN_00bb4af0(void *this, void *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  if (*(char *)((int)param_1 + 0xac) == '\0') {
    iVar2 = png_get_error_ptr_240dc0((int)param_1);
    uVar3 = CanHavePlanets(iVar2);
    if ((char)uVar3 != '\0') {
      iVar2 = FUN_00b3d380();
      uVar5 = FUN_00b316c0(iVar2);
      uVar5 = __aulldiv((uint)uVar5,(uint)((ulonglong)uVar5 >> 0x20),60000,0);
      *(int *)((int)param_1 + 0xc) = (int)uVar5;
      piVar1 = *(int **)((int)this + 0xe0);
      piVar4 = *(int **)((int)this + 0xdc);
      if (piVar4 != piVar1) {
        do {
          if ((void *)*piVar4 == param_1) break;
          piVar4 = piVar4 + 1;
        } while (piVar4 != piVar1);
        if (piVar4 != piVar1) {
          FUN_00bf3420((void *)((int)this + 0xdc),piVar4);
          iVar2 = FUN_00bb3800(this,'\0');
          FUN_00bb9ad0(param_1,iVar2);
        }
      }
      FUN_00bb9b00(param_1,1,'\0');
      FUN_00bba500((int)param_1);
      FUN_00bb4100(this,param_1,param_2,'\0');
    }
  }
  return;
}

// FUN_00be5be0 @ 0x00be5be0 (SporeApp(V2).c:1270397) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_0156e15c
#define _DAT_0156e15c (*(undefined4 *)GIMG(0x156e15c))
void FUN_00be5be0_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00be5d0b();
  float *pfVar1;
  void *pvVar2;
  int *piVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  switch(param_1) {
  case 0: ;
  case 1: ;
  case 3: ;
  case 4: ;
  case 6: ;
  case 7: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
    SP_cCity_LaunchMissileSuperweapon(this,param_1,param_2);
  default: ;
    if (((param_1 != 2) && (param_1 != 5)) && (param_1 != 8)) goto LAB_00be5d0b;
    break;
  case 2: ;
    FUN_00be41b0(this);
    break;
  case 5: ;
    FUN_00bdc350(this);
    break;
  case 8: ;
    FUN_00be4400(this);
  }
  pfVar6 = (float *)((int)this + 0x51c);
  pfVar1 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 800) + 0x34));
  fStack_18 = pfVar1[1] - *(float *)((int)this + 0x520);
  fVar4 = pfVar1[2] - *(float *)((int)this + 0x524);
  fStack_1c = *pfVar1 - *pfVar6;
  pfVar1 = &fStack_1c;
  pfVar5 = afStack_10;
  fStack_14 = 1.0 / SQRT(fStack_1c * fStack_1c + fVar4 * fVar4 + fStack_18 * fStack_18 + 1e-08);
  fStack_18 = fStack_18 * fStack_14;
  fStack_1c = fStack_14 * fStack_1c;
  fStack_14 = fStack_14 * fVar4;
  pfVar8 = pfVar6;
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b7f250(pvVar2,pfVar5,pfVar8,pfVar1);
  uVar9 = 1;
  pfVar1 = afStack_10;
  pvVar2 = (void *)FUN_00b3d280();
  FUN_00b12dd0(pvVar2,pfVar6,pfVar1,uVar9);
  fVar10 = 256.0;
  fVar4 = _DAT_0156e15c * 0.35;
  fVar7 = 0.0;
  pvVar2 = (void *)FUN_00b3d280();
  FUN_00b10760(pvVar2,fVar7,fVar4,fVar10);
LAB_00be5d0b: ;
  if (*(int *)(&DAT_014688a4 + param_1 * 4) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 800) + 0x34));
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00571f80();
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef _DAT_0156e15c

// FUN_00cde660 @ 0x00cde660 (SporeApp(V2).c:1424574) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
void FUN_00cde660_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  int *extraout_EDX;
  ulonglong uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined *puVar12;
  char cVar13;
  float fVar14;
  undefined *puVar15;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined *, 0x4)
  
  puVar12 = *(undefined **)((int)this + 0x230);
  local_4 = puVar12;
  switch(*(undefined4 *)((int)this + 0x22c)) {
  case 0: ;
    iVar8 = FUN_00b3d410();
    cVar2 = FUN_00e36e00(iVar8);
    if (cVar2 != '\0') {
      *(undefined4 *)((int)this + 0x22c) = 1;
    }
    break;
  case 1: ;
    if (((puVar12 == &DAT_00dbdba1) && (*(char *)((int)this + 0x3a2) == '\0')) &&
       ((*(char *)((int)this + 0x28) == '\0' && (*(char *)((int)this + 0x29) == '\0')))) {
      piVar6 = (int *)FUN_0067ddd0();
      puVar3 = (undefined4 *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), 0x5e5284a);
      FUN_00572660(&piStack_8,puVar3);
      if (piStack_8 != (int *)0x0) {
        iVar8 = *piStack_8;
        piVar6 = FUN_00a16f40((int *)((int)this + 0x39c));
        cVar2 = (**(code **)(iVar8 + 8))(0x14f10872,0,piVar6);
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x39c) + 8))((void *)(*(int *)((int)this + 0x39c)), 0);
        }
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
        puVar12 = local_4;
      }
    }
    *(undefined4 *)((int)this + 0x22c) = 2;
    *(undefined4 *)((int)this + 0x238) = 0;
    if ((puVar12 == (undefined *)0xffffffff) || (puVar12 == (undefined *)0x2ccd1d2)) {
      FUN_00cd5f70();
    }
    FUN_00cd9da0();
    if (((puVar12 == (undefined *)0x2ccd1d2) || (puVar12 == (undefined *)0xffffffff)) ||
       (puVar12 == &DAT_01654c01)) {
      *(undefined1 *)((int)this + 0x1a4) = 1;
    }
    else if (puVar12 == &DAT_00dbdba1) {
      if (*(char *)((int)this + 0x1a4) != '\0') {
        cVar2 = '\x01';
        pvVar7 = (void *)FUN_00b3d4f0();
        FUN_00e2f270(pvVar7,cVar2);
      }
    }
    else {
      FUN_00cd3fb0(0x56d1871);
      *(undefined1 *)((int)this + 0x1a4) = 0;
    }
    break;
  case 2: ;
    iVar8 = 0;
    uVar10 = 0;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar7,param_1,uVar10,iVar8);
    iVar8 = FUN_00b3d440();
    if ((*(int *)(iVar8 + 0x1e5f0) != *(int *)(iVar8 + 0x1e5f4)) ||
       (1000 < *(uint *)((int)this + 0x238))) {
      *(undefined4 *)((int)this + 0x22c) = 3;
      *(undefined4 *)((int)this + 0x238) = 0;
      if ((int)puVar12 < 0x1654c02) {
        if (puVar12 == &DAT_01654c01) {
          FUN_00cde600(this);
          break;
        }
        if (puVar12 != (undefined *)0xffffffff) {
          if (puVar12 == &DAT_00dbdba1) {
            FUN_00cdcb10(this);
          }
          break;
        }
      }
      else {
        if (puVar12 == &DAT_01654c08) {
          FUN_00cddda0((int)this);
          break;
        }
        if (puVar12 != (undefined *)0x2ccd1d2) break;
      }
      FUN_00cde5b0((int)this);
    }
    break;
  case 3: ;
    *(undefined4 *)((int)this + 0x22c) = 4;
    *(undefined4 *)((int)this + 0x238) = 0;
    FUN_00cd7770((int)this);
    break;
  case 4: ;
    iVar8 = 0;
    uVar10 = 0;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar7,param_1,uVar10,iVar8);
    if (5 < *(uint *)((int)this + 0x238)) {
      iVar8 = FUN_00b3d350();
      cVar2 = (**(code **)(**(int **)(iVar8 + 0x24) + 0x50))((void *)(*(int *)(iVar8 + 0x24)));
      if (cVar2 != '\0') {
        *(undefined4 *)((int)this + 0x22c) = 5;
        *(undefined4 *)((int)this + 0x238) = 0;
        FUN_00cdc8b0();
        if (puVar12 != &DAT_01654c08) {
          FUN_00cddcf0();
        }
      }
    }
    break;
  case 5: ;
    if (5 < *(uint *)((int)this + 0x238)) {
      *(undefined4 *)((int)this + 0x22c) = 6;
      FUN_00cd6040();
      FUN_00cd53e0((int)this);
    }
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00bfc5f0(iVar8);
    if (iVar8 != 0) {
      fVar14 = 225.0;
      fVar11 = 150.0;
      puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
      pvVar7 = (void *)FUN_00b3d480();
      FUN_00acc700(pvVar7,puVar3,fVar11,fVar14);
    }
    piVar6 = (int *)FUN_00b3d230();
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), param_1);
    piVar6 = (int *)FUN_00b3d230();
    (**(code **)(*piVar6 + 0x30))((void *)(piVar6), param_1);
    break;
  case 6: ;
    piVar6 = (int *)SP_Renderer();
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0x16,2);
    piVar6 = (int *)FUN_00401010();
    iVar8 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
    piVar6 = FUN_00b3d520();
    iVar4 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6));
    pvVar7 = (void *)FUN_00401090();
    iVar5 = FUN_004df420(pvVar7);
    piVar6 = (int *)FUN_00401010();
    cVar2 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), iVar5 + 0x504);
    if ((((cVar2 == '\0') && (iVar8 < 1)) && (iVar4 < 1)) &&
       (uVar9 = FUN_007b19c0(*(int *)((int)this + 0x254),extraout_EDX), (char)uVar9 != '\0')) {
      piVar6 = (int *)FUN_0067dd00();
      cVar2 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6));
      if (cVar2 == '\x01') {
        piVar6 = (int *)FUN_0067dd00();
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0);
      }
      iVar8 = FUN_00cc8b10();
      FUN_00cc4fa0(iVar8);
      *(undefined4 *)((int)this + 0x22c) = 7;
      piVar6 = (int *)SP_Renderer();
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), 0x16,2);
    }
    else {
      piVar6 = (int *)FUN_0067dd00();
      cVar2 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6));
      if (cVar2 == '\0') {
        piVar6 = (int *)FUN_0067dd00();
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 1);
      }
    }
    break;
  case 7: ;
    if (*(int **)((int)this + 0x39c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x39c) + 0xc))((void *)(*(int *)((int)this + 0x39c)), 0);
      piVar6 = *(int **)((int)this + 0x39c);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x39c) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      iVar8 = FUN_00b3d320();
      RefHolder_Reset(iVar8);
    }
    iVar8 = FUN_00b3d300();
    piVar6 = (int *)FUN_00bfc5f0(iVar8);
    FUN_00c93a40(piVar6);
    if (((puVar12 == (undefined *)0x2ccd1d2) || (puVar12 == (undefined *)0xffffffff)) ||
       (puVar12 == &DAT_01654c01)) {
      if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
        pvVar7 = (void *)FUN_00b3d340();
        FUN_00b2a100(pvVar7);
      }
      FUN_00cd4280();
    }
    if ((*(char *)((int)this + 0x3a1) != '\0') && (*(char *)((int)this + 0x3a2) != '\0')) {
      puVar15 = &DAT_01654c04;
      *(undefined1 *)((int)this + 0x3a2) = 0;
      pvVar7 = (void *)FUN_00b3d320();
      FUN_00b1e410(pvVar7,puVar15);
      iVar8 = FUN_00b3d380();
      FUN_00b32250(iVar8);
    }
    if (*(char *)((int)this + 0x3a0) != '\0') {
      FUN_00cdcf70((int)this);
      *(undefined1 *)((int)this + 0x3a0) = 0;
    }
    if ((*(char *)((int)this + 0x3a1) != '\0') && (puVar12 != &DAT_00dbdba1)) {
      iVar8 = FUN_00b3d410();
      cVar2 = FUN_00e36fa0(iVar8);
      if ((cVar2 != '\0') &&
         ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
      {
        iVar8 = FUN_00b3d410();
        FUN_00e36de0(iVar8);
        *(undefined4 *)((int)this + 0x22c) = 9;
        break;
      }
    }
    goto LAB_00cdec1b;
  case 8: ;
    if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((puVar12 != &DAT_00dbdba1) && (!bVar1)) {
      cVar13 = '\x01';
      puVar12 = &DAT_01654c02;
      cVar2 = '\0';
      pvVar7 = (void *)FUN_00b3d410();
      FUN_00e3e350(pvVar7,cVar2,puVar12,cVar13);
    }
    *(undefined4 *)((int)this + 0x22c) = 0xb;
    iVar8 = FUN_00b3d380();
    FUN_00b32250(iVar8);
    break;
  case 9: ;
    iVar8 = FUN_00b3d410();
    cVar2 = FUN_00e36dd0(iVar8);
    if (cVar2 != '\0') {
      pvVar7 = (void *)FUN_00b3d410();
      FUN_00e3b1f0(pvVar7);
      *(undefined4 *)((int)this + 0x22c) = 10;
    }
    break;
  case 10: ;
    iVar8 = FUN_00b3d410();
    cVar2 = FUN_00e36e10(iVar8);
    if (cVar2 == '\0') break;
LAB_00cdec1b: ;
    *(undefined4 *)((int)this + 0x22c) = 8;
    break;
  default: ;
    *(undefined4 *)((int)this + 0x22c) = 0xb;
  }
  FUN_00b3d230();
  FUN_00b5e9a0();
  return;
}
#undef piStack_8
#undef local_4
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00fda1f0 @ 0x00fda1f0 (SporeApp(V2).c:1882688) [ci_lift, code_label, regvars, vcall_this]
undefined1 FUN_00fda1f0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_00fda2c2();
  float fVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float unaff_ESI;
  
  fVar1 = *(float *)((int)this + 0xf8);
  SP_cLocalInputState_OnMouseMove((void *)((int)this + 200),param_1,param_2);
  piVar4 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), param_1,param_2,param_3);
  iVar5 = FUN_01021080();
  if (iVar5 == 0) {
    piVar4 = (int *)FUN_00b3d250();
    cVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0xcdcdcdcd);
LAB_00fda28f: ;
    if (cVar3 == '\0') goto LAB_00fda2c2;
  }
  else {
    if (1 < iVar5 - 1U) goto LAB_00fda2c2;
    if (*(char *)((int)this + 0xed) == '\0') {
      cVar3 = *(char *)((int)this + 0xee);
      goto LAB_00fda28f;
    }
  }
  FUN_01003c60(*(void **)((int)this + 0x15c),unaff_ESI - fVar1);
LAB_00fda2c2: ;
  *(undefined1 *)((int)this + 0x130) = 1;
  return uVar2;
}

// FUN_00fda2e0 @ 0x00fda2e0 (SporeApp(V2).c:1882725) [ci_lift, regvars]
uint FUN_00fda2e0_ghidra(void *this, undefined4 param_1)
{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  float *pfVar5;
  undefined3 extraout_var_01;
  undefined3 uVar6;
  
  uVar3 = *(uint *)((int)this + 0x15c);
  if ((*(int *)(uVar3 + 0x14) != 0) && (uVar3 = FUN_00b3d380(), (*(byte *)(uVar3 + 0x48) & 1) == 0))
  {
    iVar4 = FUN_00b3d230();
    bVar1 = FUN_00b5ca60(iVar4);
    uVar6 = extraout_var;
    if (!bVar1) {
      iVar4 = FUN_00ffbe50();
      iVar4 = FUN_00a1ad60(iVar4);
      cVar2 = FUN_00c37170(iVar4);
      uVar6 = extraout_var_00;
      if (cVar2 != '\0') {
        iVar4 = FUN_00a1ad60(*(int *)((int)this + 0x15c));
        pfVar5 = (float *)FUN_00ff3f00(iVar4);
        uVar6 = 0;
        if (pfVar5 != (float *)0x0) {
          iVar4 = FUN_0104f930((int)pfVar5);
          uVar6 = 0;
          if (iVar4 != 0) {
            pfVar5[0x5c] = 0.0;
            FUN_00b3d390();
            FUN_01050bb0(pfVar5,param_1);
            *(undefined1 *)((int)this + 0x18d) = 1;
            FUN_01002be0(*(int *)((int)this + 0x15c));
            uVar6 = extraout_var_01;
          }
        }
      }
    }
    return CONCAT31(uVar6,1);
  }
  return uVar3 & 0xffffff00;
}

// FUN_00fda390 @ 0x00fda390 (SporeApp(V2).c:1882774) [vcall_this]
void FUN_00fda390(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00b6c280();
  FUN_00b3d450();
  sys_gui();
  iVar1 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar1 + 0xa4) + 0xc))((void *)(*(int *)(iVar1 + 0xa4)), 2);
  iVar1 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar1 + 0x94) + 0xc))((void *)(*(int *)(iVar1 + 0x94)), 2);
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x17);
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_space_015b7328);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_badge_015b733c);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_mission_015b7340);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_forceplanet_015b7344);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_DAT_015b7334);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_DAT_015b7338);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_commui_015b7348);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_rename_015b734c);
  FUN_00bc3110(param_1 + 0xa8);
  return;
}

// FUN_00fda480 @ 0x00fda480 (SporeApp(V2).c:1882804) [ci_lift, vcall_this]
void FUN_00fda480_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa28,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00feacd0(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x180);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x180) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00b6f4c0(*(undefined4 *)(param_1 + 0x180));
  FUN_00c86640();
  return;
}

// FUN_00fda4f0 @ 0x00fda4f0 (SporeApp(V2).c:1882835) [vcall_this]
void FUN_00fda4f0(int param_1)
{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x180) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x180))((void *)(*(int *)(param_1 + 0x180)), 1);
  }
  piVar1 = *(int **)(param_1 + 0x180);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x180) = 0;
                    // WARNING: Could not recover jumptable at 0x00fda51f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00fda530 @ 0x00fda530 (SporeApp(V2).c:1882856) [vcall_this]
#undef DAT_016dd3ff
#undef DAT_016dd440
#define DAT_016dd3ff (*(undefined1 *)GIMG(0x16dd3ff))
#define DAT_016dd440 (*(undefined1 *)GIMG(0x16dd440))
void FUN_00fda530(void)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  void *this;
  float fVar6;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cd), iVar3 != 0)) {
    if (DAT_016dd440 == '\0') {
      if (DAT_016dd3ff == '\0') {
        return;
      }
    }
    else if (DAT_016dd3ff == '\0') {
      iVar3 = FUN_01021260();
      cVar1 = FUN_00c73250(iVar3);
      if (cVar1 != '\0') {
        return;
      }
    }
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    iVar4 = FUN_00bc30b0();
    fVar6 = *(float *)(iVar4 + 0x24);
    pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    fVar6 = fVar6 * 0.5;
    this = (void *)FUN_00bc30b0();
    FUN_00bc2f00(this,fVar6,pfVar5);
  }
  return;
}
#undef DAT_016dd3ff
#undef DAT_016dd440
#define DAT_016dd3ff (*(char *)GIMG(0x16dd3ff))
#define DAT_016dd440 (*(char *)GIMG(0x16dd440))

// FUN_00fda5e0 @ 0x00fda5e0 (SporeApp(V2).c:1882897) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fda5e0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x15c) + 0x50);
  *puVar1 = *puVar1 | 4;
  FUN_006b2350();
  piVar2 = (int *)FUN_00401010();
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), *(undefined4 *)(param_1 + 0x16c));
  piVar2 = (int *)FUN_00401010();
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x609b763);
  iVar3 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar3);
  iVar3 = FUN_00ffbe50();
  FUN_00ffdbb0(iVar3);
  FUN_01009470(*(void **)(param_1 + 0x15c),'\x01','\x01','\0');
  iVar3 = *(int *)(param_1 + 0x15c);
  FUN_01021230();
  FUN_010039c0(iVar3);
  FUN_01003490(*(int *)(param_1 + 0x15c));
  FUN_01008100(*(int *)(param_1 + 0x15c));
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cc);
    if (piVar2 != (int *)0x0) {
      FUN_0101bf40(piVar2);
    }
  }
  iVar3 = FUN_00ffbe50();
  pvVar4 = (void *)FUN_00a1ad60(iVar3);
  fVar6 = FUN_00c3ae70((int)pvVar4);
  fVar7 = (float)fVar6;
  uVar5 = FUN_01021240();
  FUN_0105c5d0((float *)&stack0xffffffec,uVar5,fVar7);
  FUN_00c381e0(pvVar4,(undefined4 *)&stack0xffffffec);
  pvVar4 = *(void **)(*(int *)(param_1 + 0x15c) + 0x14);
  if (pvVar4 != (void *)0x0) {
    FUN_01066200(pvVar4,1);
  }
  pvVar4 = (void *)FUN_0067cac0();
  if ((*(int *)((int)pvVar4 + 0x4c) != 0) &&
     (*(int *)(*(int *)((int)pvVar4 + 0x4c) + 8) == -0x1bc09443)) {
    FUN_0067c8c0(pvVar4,-0x1bc09443,'\x01');
    iVar3 = FUN_010666a0();
    FUN_01065d20(iVar3);
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x5e37a3b,0,0,0);
  puVar1 = (uint *)(*(int *)(param_1 + 0x15c) + 0x50);
  *puVar1 = *puVar1 & 0xfffffffb;
  return;
}

// FUN_00fda9f0 @ 0x00fda9f0 (SporeApp(V2).c:1883109) [ci_lift]
void FUN_00fda9f0_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    uVar2 = FUN_01021080();
    switch(uVar2) {
    case 0: ;
      FUN_0100a960(*(int *)(param_1 + 0x15c));
      break;
    case 1: ;
      FUN_01009470(*(void **)(param_1 + 0x15c),'\0','\0','\x01');
      iVar1 = *(int *)(param_1 + 0x15c);
      FUN_01021230();
      FUN_010039c0(iVar1);
      break;
    case 2: ;
      FUN_01009470(*(void **)(param_1 + 0x15c),'\0','\0','\x01');
      FUN_01003620(*(int *)(param_1 + 0x15c));
      break;
    case 0xffffffff: ;
      goto switchD_00fdaa07_caseD_ffffffff;
    }
  }
  FUN_01021960(-1);
  FUN_010219b0((int *)0x0,(int *)0x0);
switchD_00fdaa07_caseD_ffffffff: ;
  return;
}

// FUN_00fdade0 @ 0x00fdade0 (SporeApp(V2).c:1883244) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015b4028
#define DAT_015b4028 (*(undefined4 *)GIMG(0x15b4028))
void FUN_00fdade0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *this;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined **ppuVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  float *pfVar16;
  undefined4 uVar17;
  uint uVar18;
  float *pfVar19;
#define local_55 GHIDRA_FVAR(char, 0x55)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  uVar17 = 3;
  FUN_00feb9f0();
  FUN_00fee0a0(uVar17);
  iVar2 = FUN_01021240();
  iVar3 = FUN_00bb9ae0(iVar2);
  local_55 = iVar3 == 5;
  uVar17 = FUN_00bb9fb0(iVar2);
  if (((char)uVar17 != '\0') && (!(bool)local_55)) {
    iVar3 = FUN_01041c50(((int)GIMG(0x1493f38)),0x5b1a673,1);
    if (iVar3 == 0) {
      uVar13 = 0x131a9f54;
      uVar17 = 0x1dbea1b6;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar4,uVar17,uVar13);
    }
    pvVar4 = (void *)FUN_01002bd0();
    FUN_010097f0(pvVar4);
    FUN_00bb9b30(iVar2);
  }
  iVar3 = FUN_00bb9ae0(iVar2);
  if (iVar3 == 5) {
    iVar3 = FUN_00b1fdb0(iVar2);
    iVar5 = FUN_01021090();
    if (iVar3 != iVar5) {
      uVar18 = 0xdab99813;
      iVar3 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00f67d90(iVar3);
      bVar1 = FUN_00c772c0(pvVar4,uVar18);
      if (!bVar1) {
        uVar18 = 0x5f1f0bc;
        iVar3 = FUN_00b3d300();
        pvVar4 = (void *)FUN_00f67d90(iVar3);
        FUN_00c77bf0(pvVar4,uVar18);
        *(undefined1 *)(*(int *)(param_1 + 0x188) + 0x49) = 0;
        iVar3 = FUN_01021240();
        uVar18 = FUN_00b1fdb0(iVar3);
        pvVar4 = (void *)FUN_00b3d2a0();
        iVar5 = FUN_00ba9370(pvVar4,uVar18);
        this = FUN_0102ac50(8,iVar5);
        this[0x1ec] = iVar3;
        this[0x1ac] = 0;
        this[0x1a5] = DAT_015b4028;
        this[0x1a6] = DAT_015b402c;
        this[0x1a7] = DAT_015b4030;
        (**(code **)(this[0xd] + 0x40))((void *)(this + 0xd), 0x37800000);
        piVar6 = this;
        pvVar4 = (void *)FUN_01002bd0();
        FUN_01009a40(pvVar4,piVar6);
        piVar6 = (int *)FUN_0067dd10();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        pvVar4 = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
        FUN_007c3d30(pvVar4,(undefined4 *)0x0,&fStack_4c,(undefined4 *)0x0,(undefined4 *)0x0);
        piVar6 = (int *)FUN_01021260();
        local_55 = (char)((uint)(DAT_015b41fc * fStack_4c) >> 0x18);
        fVar12 = DAT_015b41fc * fStack_48;
        fVar11 = DAT_015b41fc * fStack_44;
        pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        fStack_3c = *pfVar7 + fVar12;
        fStack_38 = pfVar7[1] + fVar11;
        fStack_34 = pfVar7[2] + fStack_4c;
        FUN_00c3bfe0(this,&fStack_3c);
        FUN_00c37e60((int)this);
        iVar3 = FUN_00ffbe50();
        piVar6 = FUN_01001b60(iVar3);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = piVar6 + 0xd;
        }
        FUN_00ad7a30(auStack_30,piVar6);
        iVar3 = 0;
        puVar15 = auStack_30;
        puVar14 = (undefined4 *)0xfbd1dba;
        pvVar4 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar4,puVar14,puVar15,iVar3);
        FUN_01041c50(((int)GIMG(0x1493f1c)),0xdab99813,1);
        FUN_00ad7ad0((int)auStack_30);
      }
    }
  }
  if (local_55 != '\0') {
    pfVar7 = (float *)FUN_00b1fdb0(iVar2);
    pfVar8 = (float *)FUN_01021090();
    if (pfVar7 != pfVar8) {
      pfVar16 = pfVar7;
      pfVar19 = pfVar8;
      pvVar4 = (void *)FUN_00b3d2c0();
      uVar18 = FUN_00d01fb0(pvVar4,(uint)pfVar16,(uint)pfVar19);
      if ((char)uVar18 == '\0') {
        piVar6 = (int *)0x0;
        pvVar4 = (void *)FUN_00b3d2c0();
        fVar10 = FUN_00d00a10(pvVar4,pfVar7,(int *)pfVar8,piVar6);
        fVar11 = (float)fVar10;
        ppuVar9 = FUN_010407c0();
        fVar10 = FUN_01040820((int)ppuVar9,fVar11);
        if ((float10)1 <= fVar10) {
          FUN_01041c50(((int)GIMG(0x146f108)),0xf317692a,1);
        }
      }
    }
  }
  return;
}
#undef local_55
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_30
#undef DAT_015b4028
#define DAT_015b4028 (*(int *)GIMG(0x15b4028))

// FUN_00fdb330 @ 0x00fdb330 (SporeApp(V2).c:1883508) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00fdb330_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff6c;
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  int *piVar15;
  undefined1 uVar16;
  undefined1 uVar17;
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define auStack_80 GHIDRA_FARR(undefined4, [9], 0x80)
#define afStack_5c GHIDRA_FARR(float, [3], 0x5c)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define afStack_44 GHIDRA_FARR(float, [17], 0x44)
  
  piStack_a4 = (int *)0xfdb341;
  piVar2 = (int *)FUN_00b3d250();
  piStack_a4 = (int *)0xcdcdcdcd;
  cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    if (((cVar1 != '\0') && (*(int *)((int)this + 0x110) == 0 && *(int *)((int)this + 0x114) == 0))
       && (iVar3 = FUN_00b3d380(), (*(byte *)(iVar3 + 0x48) & 1) == 0)) {
      FUN_00571e80((DWORD *)((int)this + 0x110));
      iVar3 = FUN_00ffbe50();
      FUN_00a1ad60(iVar3);
      piVar8 = (int *)FUN_00b3d240();
      piVar15 = (int *)&DAT_00000001;
      piVar2 = (int *)&stack0xffffff6c;
      (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
      uVar17 = 0;
      uVar16 = 0;
      uVar14 = 1;
      pfVar7 = (float *)&stack0xffffff60;
      uVar13 = 0;
      pvVar4 = (void *)FUN_00ffbe50();
      FUN_00ffc350(pvVar4,pfVar7,uVar13,uVar14,uVar16,uVar17);
      iVar3 = FUN_00ffbe50();
      SP_cSPSimulatorPlayerUFO_NotePlayerMoved(iVar3);
      piStack_a4 = (int *)0x0;
      piVar9 = (int *)FUN_0067ddd0();
      piVar8 = piStack_a4;
      if (piStack_a4 != (int *)0x0) {
        piStack_a4 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      cVar1 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x384e54a4,0,&piStack_a4);
      if (cVar1 != '\0') {
        FUN_00434040((undefined2 *)&stack0xffffff6c);
        FUN_00449c20((float *)&stack0xffffff60,(float *)&stack0xffffff54);
        pfVar7 = (float *)FUN_006985b0(afStack_50,(float *)&stack0xffffff60);
        FUN_00449c20(afStack_5c,pfVar7);
        puVar10 = (undefined4 *)FUN_0069b440(afStack_44,afStack_5c,(float *)&stack0xffffff60);
        puVar11 = auStack_80;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        (**(code **)(*piVar15 + 0x18))((void *)(piVar15), &stack0xffffff6c);
        (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
      }
      piVar2 = (int *)FUN_0067dd10();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      uVar5 = 0;
      if (piVar2 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cd);
        uVar5 = 0;
        if (pvVar4 != (void *)0x0) {
          uVar5 = FUN_01017270(pvVar4,'\0');
        }
      }
      if (piVar15 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar15 + 4))((void *)(piVar15));
      }
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    piVar2 = (int *)FUN_00b3d250();
    uVar6 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    if ((char)uVar6 == '\0') {
      return uVar6 & 0xffffff00;
    }
    iVar3 = FUN_00a1ad60(*(int *)((int)this + 0x15c));
    iVar3 = FUN_00ff3f00(iVar3);
    uVar6 = 0;
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_0104f930(iVar3);
      uVar6 = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &stack0xffffff68);
        uVar5 = FUN_00fda2e0(this,&stack0xffffff64);
        return uVar5;
      }
    }
  }
  else {
    iVar3 = FUN_0067cab0();
    cVar1 = FUN_00801400(iVar3);
    if (cVar1 != '\0') {
      *(undefined4 *)((int)this + 0x128) = param_1;
      cVar1 = '\0';
      *(undefined4 *)((int)this + 300) = param_2;
      pvVar4 = (void *)FUN_0067cab0();
      FUN_008013d0(pvVar4,cVar1);
      iVar3 = 0x67f5c34;
      pvVar4 = (void *)FUN_0067cab0();
      FUN_00801950(pvVar4,iVar3);
      cVar1 = '\x01';
      pvVar4 = (void *)FUN_0067cab0();
      FUN_00801980(pvVar4,cVar1);
    }
    iVar3 = FUN_00b3d380();
    if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
      iVar3 = FUN_00ffbe50();
      *(undefined1 *)(iVar3 + 0x55) = 1;
    }
    iVar3 = FUN_00a1ad60(*(int *)((int)this + 0x15c));
    piVar2 = (int *)FUN_00ff3f00(iVar3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      uVar5 = FUN_0104bd50((int)piVar2);
      if (((char)uVar5 != '\0') &&
         (((int *)piVar2[0x50] == (int *)0x0 ||
          (cVar1 = (**(code **)(*(int *)piVar2[0x50] + 0x10))(), cVar1 == '\0')))) {
        piVar8 = piVar2;
        FUN_00b3d390();
        FUN_0104fa90(piVar8);
      }
    }
    uVar6 = FUN_00b3d380();
    if ((*(byte *)(uVar6 + 0x48) & 1) == 0) {
      uVar12 = FUN_0093a5e0((uint *)((int)this + 0x110));
      uVar6 = (uint)uVar12;
      if (((int)(uVar12 >> 0x20) != 0) || (0xfa < uVar6)) {
        iVar3 = FUN_00ffbe50();
        iVar3 = FUN_00a1ad60(iVar3);
        uVar17 = 0;
        uVar16 = 1;
        uVar14 = 0;
        uVar13 = 1;
        pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
        pvVar4 = (void *)FUN_00ffbe50();
        uVar6 = FUN_00ffc350(pvVar4,pfVar7,uVar13,uVar14,uVar16,uVar17);
      }
    }
    *(undefined4 *)((int)this + 0x110) = 0;
    *(undefined4 *)((int)this + 0x114) = 0;
    *(undefined4 *)((int)this + 0x118) = 0;
    *(undefined4 *)((int)this + 0x11c) = 0;
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}
#undef piStack_a4
#undef auStack_80
#undef afStack_5c
#undef afStack_50
#undef afStack_44

// FUN_00fdba50 @ 0x00fdba50 (SporeApp(V2).c:1883717) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
void FUN_00fdba50_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x80);
  char param_2 = (char)param_2_;
  extern uint LAB_00fdba9e();
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  void *this_00;
  float *pfVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  float *pfVar9;
  int iVar10;
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define auStack_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  iVar1 = FUN_00ffbe50();
  pvVar2 = (void *)FUN_00a1ad60(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_00c37130(pvVar2,'\0');
    pvVar3 = (void *)FUN_00b3d300();
    pvVar3 = (void *)FUN_00b25c30(pvVar3);
    if (pvVar3 == (void *)0x0) {
      iVar1 = 0;
  LAB_00fdba9e: ;
      piVar4 = (int *)0x0;
    }
    else {
      iVar1 = FUN_00bd9b40((int)pvVar3);
      if (iVar1 == 0) goto LAB_00fdba9e;
      piVar4 = (int *)(iVar1 + 0x34);
    }
    FUN_00ad7a30(local_30,piVar4);
    iVar10 = 0;
    puVar8 = local_30;
    puVar7 = (undefined4 *)0x6ce68a32;
    this_00 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(this_00,puVar7,puVar8,iVar10);
    FUN_00bd7f70(pvVar3,&local_78,&local_7c);
    pfVar5 = &local_78;
    pfVar9 = local_6c;
    pvVar3 = (void *)FUN_00b3d350();
    pfVar5 = (float *)FUN_00b815a0(pvVar3,pfVar9,pfVar5);
    local_78 = *pfVar5;
    local_74 = pfVar5[1];
    local_70 = pfVar5[2];
    puVar7 = (undefined4 *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x30))((void *)(iVar1 + 0x34));
    FUN_00ad79d0(auStack_60,&local_78,puVar7);
    iVar10 = 0;
    puVar8 = auStack_60;
    puVar7 = (undefined4 *)0xb3393b83;
    uStack_40 = local_7c;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar3,puVar7,puVar8,iVar10);
    (**(code **)(*(int *)(iVar1 + 0x34) + 0x68))((void *)(iVar1 + 0x34));
    pfVar5 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x30))((void *)(iVar1 + 0x34));
    FUN_00c3aa40(pvVar2,&local_78,pfVar5);
    FUN_00c3daa0(pvVar2,SQRT(local_78 * local_78 + local_74 * local_74 + local_70 * local_70) + 5.0);
    FUN_00ad7ad0((int)auStack_60);
    FUN_00ad7ad0((int)local_30);
  }
  if ((DAT_015fd928 != 0) && (*(int **)(DAT_015fd928 + 0x70) != (int *)(DAT_015fd928 + 0x70))) {
    FUN_00c37130(pvVar2,'\x01');
    return;
  }
  pvVar3 = (void *)FUN_00b1fdb0(*(int *)((int)this + 0x15c));
  if (pvVar3 != (void *)0x0) {
    iVar1 = FUN_00bc30b0();
    fVar6 = *(float *)(iVar1 + 0x24) * 0.41666666;
    pfVar5 = (float *)((int)pvVar2 + 0x718);
    pvVar2 = (void *)FUN_00bc30b0();
    FUN_00bc2f00(pvVar2,fVar6,pfVar5);
    FUN_00ff5ee0(pvVar3,param_1,param_2);
  }
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef auStack_60
#undef uStack_40
#undef local_30
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00fdbc20 @ 0x00fdbc20 (SporeApp(V2).c:1883803) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_016d9938
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016d9938 (*(undefined4 * *)GIMG(0x16d9938))
void FUN_00fdbc20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  uint *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  void *this;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_1 + 0x169) != '\0') {
    iVar5 = FUN_00b3d380();
    FUN_00b32250(iVar5);
    puVar7 = *(undefined4 **)(param_1 + 0x17c);
    puVar8 = (undefined4 *)(param_1 + 0x17c);
    iVar5 = 0;
    do {
      if (*(char *)(puVar7 + 2) != '\0') {
        piVar6 = (int *)SP_Renderer();
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), iVar5,1);
      }
      puVar7 = (undefined4 *)*puVar7;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x1c);
    puVar7 = (undefined4 *)*puVar8;
    while (puVar7 != puVar8) {
      puVar2 = (undefined4 *)*puVar7;
      FUN_00f47380((int)puVar7);
      puVar7 = puVar2;
    }
    *puVar8 = puVar8;
    *(undefined4 **)(param_1 + 0x180) = puVar8;
    *(undefined1 *)(param_1 + 0x169) = 0;
  }
  bVar3 = FUN_006a25a0(DAT_015fd918,0x7ae23adf);
  if (((bVar3) && (*(char *)(param_1 + 0x18e) == '\0')) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0x15c) + 0x14), iVar5 != 0)) {
    FUN_01065af0(iVar5);
  }
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_0102f660(*(void **)(DAT_016d9938 + 0x160),&uStack_c);
  puVar8 = &uStack_c;
  iVar5 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar5);
  FUN_00c75740(this,puVar8);
  piVar6 = (int *)FUN_00401010();
  cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &uStack_c);
  if (cVar4 == '\0') {
    piVar6 = (int *)FUN_00401010();
    (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), auStack_10,&stack0xffffffe8);
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x15c) + 0x50);
  *puVar1 = *puVar1 & 0xffffffef;
  return;
}
#undef auStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015fd918
#undef DAT_016d9938
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016d9938 (*(undefined4 *)GIMG(0x16d9938))

// FUN_00fdbd60 @ 0x00fdbd60 (SporeApp(V2).c:1883870) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 * *)GIMG(0x16d9938))
void FUN_00fdbd60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  iStack_3c = 0xfdbd6d;
  piVar2 = (int *)FUN_0067ddd0();
  iStack_3c = 0;
  uStack_40 = 0x14;
  uStack_44 = 0xfdbd7d;
  (**(code **)(*piVar2 + 0x98))((void *)(piVar2));
  uStack_44 = 0xfdbd84;
  FUN_00fda940(param_1);
  uStack_20 = 0xc4bb8000;
  uStack_1c = 0xc4bb8000;
  uStack_18 = 0xc3fa0000;
  uStack_14 = 0x44bb8000;
  uStack_10 = 0x44bb8000;
  uStack_c = 0x43fa0000;
  uStack_44 = 0xfdbdcd;
  piVar2 = FUN_00b3d520();
  uStack_44 = 0x501502f9;
  uStack_48 = 0;
  (**(code **)(*piVar2 + 0x150))((void *)(piVar2), &uStack_20);
  iVar3 = FUN_01046fc0();
  FUN_01044c60(iVar3);
  (**(code **)(**(int **)(param_1 + 0x15c) + 0x24))((void *)(*(int *)(param_1 + 0x15c)));
  piVar2 = (int *)FUN_0067de00();
  iVar3 = *piVar2;
  uVar4 = FUN_01021080();
  (**(code **)(iVar3 + 0xe0))(uVar4);
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  piVar2 = (int *)FUN_00c75770(iVar3);
  iStack_3c = *piVar2;
  if (iStack_3c == 0) {
    FUN_0102f660(*(void **)(DAT_016d9938 + 0x160),&iStack_3c);
    piVar2 = &iStack_3c;
    iVar3 = FUN_00b3d300();
    this = (void *)FUN_00f67d90(iVar3);
    FUN_00c75740(this,piVar2);
  }
  piVar2 = (int *)FUN_00401010();
  cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &iStack_3c);
  if (cVar1 == '\0') {
    uStack_48 = 0;
    uStack_44 = 0x40000;
    piVar2 = (int *)FUN_00401010();
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), &uStack_40,&uStack_48);
  }
  *(undefined1 *)(param_1 + 0x158) = 1;
  return;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 *)GIMG(0x16d9938))

// FUN_00fdbee0 @ 0x00fdbee0 (SporeApp(V2).c:1883940) [ci_lift, frame]
void FUN_00fdbee0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00fdbd60(param_1);
  uVar4 = 0x1103192;
  FUN_00b3d230();
  FUN_00b5cde0(uVar4);
  FUN_01003490(*(int *)(param_1 + 0x15c));
  iVar1 = FUN_00ffbe50();
  pvVar2 = (void *)FUN_00a1ad60(iVar1);
  fVar3 = FUN_00c3ae70((int)pvVar2);
  fVar5 = (float)fVar3;
  uVar4 = FUN_01021240();
  FUN_0105c5d0(local_c,uVar4,fVar5);
  FUN_00c381e0(pvVar2,local_c);
  pvVar2 = *(void **)(*(int *)(param_1 + 0x15c) + 0x14);
  if (pvVar2 != (void *)0x0) {
    FUN_0106ab20(pvVar2,0);
    FUN_01066200(pvVar2,1);
  }
  FUN_010213b0(-1);
  FUN_010213b0(2);
  iVar1 = FUN_00b3d300();
  FUN_00b22960(iVar1);
  return;
}
#undef local_c

// FUN_00fdc150 @ 0x00fdc150 (SporeApp(V2).c:1884077) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00fdc150_ghidra(int param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x158) != '\0') {
    FUN_00fda9f0(param_1);
    *(undefined1 *)(param_1 + 0x158) = 0;
    puVar1 = *(undefined4 **)(param_1 + 0x140);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x140) = 0;
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    FUN_00b9a740();
    pvVar2 = (void *)FUN_01046fc0();
    FUN_01046eb0(pvVar2);
    piVar3 = *(int **)(param_1 + 0x160);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x160) = 0;
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    if (*(void **)(param_1 + 0x15c) != (void *)0x0) {
      FUN_01009820(*(void **)(param_1 + 0x15c));
      piVar3 = *(int **)(param_1 + 0x15c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x15c) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    piVar3 = (int *)FUN_00401010();
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), *(undefined4 *)(param_1 + 0x16c));
    piVar3 = (int *)FUN_00401010();
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x609b763);
    iVar4 = FUN_00b3d3d0();
    FUN_0103dd80(iVar4);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fdc240 @ 0x00fdc240 (SporeApp(V2).c:1884127) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00fdc240_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int iVar1;
  char cVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  int *piVar8;
  undefined4 uVar9;
  int **ppiVar10;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  iVar3 = FUN_01021230();
  this = (void *)FUN_01021260();
  FUN_00b3d350();
  local_8[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar8 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  iVar1 = *piVar4;
  ppiVar10 = local_8;
  uVar9 = 0xe38475d9;
  uVar5 = FUN_00c8b370(iVar3);
  cVar2 = (**(code **)(iVar1 + 0x2c))(uVar5,uVar9,ppiVar10);
  if (cVar2 != '\0') {
    piVar8 = (int *)&DAT_00000001;
    cVar2 = '\x01';
    puVar6 = (undefined4 *)FUN_00c713e0((int)this);
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b8d8a0(pvVar7,puVar6,cVar2,piVar8);
    FUN_00c71560(this,0xfffffff7);
    FUN_00c73310((int)this);
    FUN_00c73330((int)this);
    piVar8 = (int *)0x0;
    pvVar7 = (void *)FUN_00b3d2a0();
    cStarManager_UpdateStarItemTarget(pvVar7,(int)this,piVar8);
    if (unaff_ESI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xa274d68b,&stack0xfffffff0);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
        piVar8 = FUN_0041ea00(unaff_EBP);
        if (*piVar8 != 0) {
          FUN_00d1c610(*piVar8,'\x01');
        }
      }
    }
  }
  iVar3 = FUN_00b3d310();
  FUN_00b515e0(iVar3);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_8

// FUN_00fdc710 @ 0x00fdc710 (SporeApp(V2).c:1884309) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fdc710_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffb4;
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
  
  FUN_00fdbd60(param_1);
  pvVar1 = (void *)FUN_01021260();
  FUN_01021230();
  iVar2 = FUN_00b3d350();
  if (*(int *)(iVar2 + 0x24) != 0) {
    piVar3 = (int *)FUN_00b7e380(iVar2);
    uStack_54 = 0xfdc745;
    FUN_00c713c0(pvVar1,piVar3);
  }
  iVar4 = FUN_00b3d310();
  FUN_00b515e0(iVar4);
  FUN_00b88420(iVar2);
  pvVar1 = (void *)FUN_00ffbe50();
  FUN_00ffd390(pvVar1);
  piVar3 = (int *)SP_MessageServer();
  uStack_54 = 0;
  uStack_58 = 0x279a5da;
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
  FUN_01003690(*(int *)(param_1 + 0x15c));
  LOCK();
  UNLOCK();
  FUN_01021260();
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x248975f,&stack0xffffffb4,0);
  FUN_010213b0(-1);
  iVar2 = FUN_00b3d300();
  FUN_00b22960(iVar2);
  FUN_00421cf0(&uStack_58);
  return;
}
#undef uStack_58
#undef uStack_54

// FUN_00fdc800 @ 0x00fdc800 (SporeApp(V2).c:1884352) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fdc800_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffb4;
  int iVar1;
  void *this;
  void *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
  int *piVar4;
  
  FUN_010030c0(*(int *)(param_1 + 0x15c));
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    this = (void *)FUN_01021260();
    FUN_01021230();
    this_00 = (void *)FUN_00b3d350();
    if (*(int *)((int)this_00 + 0x24) == 0) {
      piVar4 = (int *)&DAT_00000001;
      puVar2 = (undefined4 *)FUN_00c713e0((int)this);
      uStack_58 = 0xfdc84c;
      FUN_00b8d750(this_00,puVar2,piVar4);
    }
    else {
      piVar4 = (int *)FUN_00b7e380((int)this_00);
      FUN_00c713c0(this,piVar4);
    }
    iVar1 = FUN_00b3d310();
    FUN_00b515e0(iVar1);
    FUN_00b88420((int)this_00);
    piVar4 = (int *)SP_MessageServer();
    uStack_58 = 0x279a5da;
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    FUN_01003690(*(int *)(param_1 + 0x15c));
    LOCK();
    UNLOCK();
    FUN_01021260();
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x248975f,&stack0xffffffb4,0);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x15c) + 0x20) + 0x204) == 1) {
      uVar3 = 0xebb801;
    }
    else {
      uVar3 = 0x1103193;
    }
    FUN_00b3d230();
    FUN_00b5cde0(uVar3);
    FUN_00421cf0(&uStack_58);
  }
  else {
    uVar3 = 0x1103192;
    FUN_00b3d230();
    FUN_00b5cde0(uVar3);
    FUN_0106ab20(*(void **)(*(int *)(param_1 + 0x15c) + 0x14),0);
    if (iVar1 == 1) {
      FUN_01003a50();
      return;
    }
    if (iVar1 == 2) {
      FUN_01066200(*(void **)(*(int *)(param_1 + 0x15c) + 0x14),1);
      FUN_01003490(*(int *)(param_1 + 0x15c));
      return;
    }
  }
  return;
}
#undef uStack_58

// FUN_00fdc980 @ 0x00fdc980 (SporeApp(V2).c:1884421) [code_label, vcall_this]
void FUN_00fdc980(int param_1)
{
  extern uint LAB_00eb9968();
  void *pvVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_00fda9f0(param_1);
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b8c0f0(pvVar1);
    FUN_00fdc150(param_1);
  }
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2), &LAB_00eb9968);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 5);
                    // WARNING: Could not recover jumptable at 0x00fdc9d8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00fdc9e0 @ 0x00fdc9e0 (SporeApp(V2).c:1884448)
void FUN_00fdc9e0(int param_1)
{
  void *pvVar1;
  
  FUN_00fda9f0(param_1);
  pvVar1 = (void *)FUN_00b3d350();
  FUN_00b8c0f0(pvVar1);
  FUN_00fdc150(param_1);
  return;
}

// FUN_00fdcba0 @ 0x00fdcba0 (SporeApp(V2).c:1884525) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 * *)GIMG(0x16d9938))
void FUN_00fdcba0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *param_1 = &PTR_LAB_01493fb0;
  param_1[1] = &PTR_LAB_01493fa0;
  param_1[2] = &PTR_LAB_01493f50;
  param_1[3] = &PTR_LAB_01493f48;
  DAT_016d9938 = 0;
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 8))();
  }
  puVar3 = (undefined4 *)param_1[0x5f];
  while (puVar3 != param_1 + 0x5f) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  puVar3 = (undefined4 *)param_1[0x5c];
  while (puVar3 != param_1 + 0x5c) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 0xc))();
  }
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 8))();
  }
  FUN_005f3680((int *)param_1[0x51],(int *)param_1[0x52]);
  iVar2 = param_1[0x51];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = (undefined4 *)param_1[0x50];
  if (puVar3 != (undefined4 *)0x0) {
    if ((int)puVar3[0x10] < 2) {
      (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
    }
    else {
      puVar3[0x10] = puVar3[0x10] + -1;
    }
  }
  if ((int *)param_1[0x4d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4d] + 4))();
  }
  FUN_00b638b0(param_1 + 0x2a);
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  piVar4 = (int *)param_1[0x23];
  if (piVar4 != (int *)0x0) {
    param_1[0x23] = 0;
    FUN_00571db0(piVar4,param_1[0x24],param_1[0x25],param_1[0x26],param_1[0x27]);
  }
  iVar2 = param_1[0x1a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b5b9a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 *)GIMG(0x16d9938))

// FUN_00fdcee0 @ 0x00fdcee0 (SporeApp(V2).c:1884597) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_016c7aa4
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00fdcee0_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  bool bVar2;
  undefined *puVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  undefined *unaff_retaddr;
  undefined4 uVar7;
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
  
  puStack_18 = (undefined *)0xfdceee;
  puVar3 = (undefined *)(**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (puVar3 == param_2) {
    return;
  }
  puStack_18 = param_2;
  (**(code **)(*(int *)this + 0x40))((void *)(this));
  if (unaff_retaddr != &DAT_01654c05) {
    if (((unaff_retaddr == &DAT_01654c10) && (*(int *)(DAT_016c7aa4 + 0xd0) == 2)) &&
       (param_2 == (undefined *)0x2ccd1d2)) {
      JPG_read(*(int *)((int)this + 0x154));
      FUN_00fdc980((int)this + -8);
    }
    (**(code **)(*(int *)this + 0x48))((void *)(this));
    return;
  }
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xc,0);
  puVar1 = *(undefined4 **)((int)this + 0x138);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x138) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  FUN_006a17e0(DAT_015fd918,0x28,0);
  if ((int)param_2 < 0x1654c09) {
    if (param_2 == &DAT_01654c08) {
      FUN_00fda9f0((int)this + -8);
      FUN_00fdc150((int)this + -8);
      goto LAB_00fdd147;
    }
    if (param_2 == (undefined *)0xffffffff) {
      FUN_00fdc9e0((int)this + -8);
      goto LAB_00fdd147;
    }
    if (param_2 == &DAT_00dbdba1) {
      FUN_01003070(*(int *)((int)this + 0x154));
      pvVar5 = *(void **)(*(int *)((int)this + 0x154) + 0x20);
      if ((pvVar5 != (void *)0x0) && (bVar2 = FUN_00d09660((int)pvVar5), bVar2)) {
        iVar6 = FUN_01002bd0();
        if ((*(int *)(iVar6 + 0x28) != 0) &&
           ((*(int **)((int)pvVar5 + 0x40) != (int *)0x0 &&
            (iVar6 = FUN_00ac86d0(*(int **)((int)pvVar5 + 0x40)), iVar6 != 0)))) {
          piVar4 = (int *)FUN_00bd9b40(iVar6);
          iVar6 = FUN_01002bd0();
          FUN_00b5f950((void *)(iVar6 + 0x28),piVar4);
        }
        FUN_00d100b0(pvVar5,1,'\x01');
      }
      goto LAB_00fdd147;
    }
    if (param_2 == &DAT_01654c06) {
      FUN_01003070(*(int *)((int)this + 0x154));
      pvVar5 = (void *)FUN_00b3d280();
      if (pvVar5 != (void *)0x0) {
        FUN_00b11870(pvVar5,0x5c1c6351);
        FUN_00b0f720(pvVar5,0x3dcccccd,0x3dcccccd,0x3dcccccd,0x3dcccccd,0x3dcccccd);
        puStack_18 = (undefined *)0x0;
        FUN_00b12dd0(pvVar5,(float *)&puStack_18,(float *)&DAT_015b4040,1);
        FUN_00b10340(pvVar5,0.0,0.0,700.0);
        FUN_00b10540(pvVar5,0.0,0.0,700.0);
      }
      goto LAB_00fdd147;
    }
  }
  else if (param_2 == &DAT_01654c10) {
    FUN_01003160(*(int *)((int)this + 0x154));
    iVar6 = FUN_00b3d470();
    if (*(int *)(iVar6 + 0xc4) != 0) {
      iVar6 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar6 + 0xc4) + 0xc))((void *)(*(int *)(iVar6 + 0xc4)), 1);
      iVar6 = FUN_00b3d470();
      piVar4 = *(int **)(iVar6 + 0xc4);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(iVar6 + 0xc4) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    goto LAB_00fdd147;
  }
  FUN_00fdc980((int)this + -8);
LAB_00fdd147: ;
  piVar4 = *(int **)((int)this + 0x84);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x84) = 0;
    FUN_00571db0(piVar4,*(undefined4 *)((int)this + 0x88),*(int *)((int)this + 0x8c),
                 *(uint *)((int)this + 0x90),*(undefined4 *)((int)this + 0x94));
  }
  if ((param_2 == (undefined *)0xffffffff) || (param_2 == (undefined *)0x2ccd1d2)) {
    uVar7 = 0xebb801;
    FUN_00b3d230();
    FUN_00b5cde0(uVar7);
  }
  iVar6 = FUN_00b3d360();
  FUN_00b7dec0(iVar6);
  (**(code **)(*(int *)this + 0x48))((void *)(this));
  return;
}
#undef puStack_18
#undef DAT_015fd918
#undef DAT_016c7aa4
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00fdd390 @ 0x00fdd390 (SporeApp(V2).c:1884868) [ci_lift, frame, vcall_this]
void FUN_00fdd390_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar1 = FUN_00b3d360();
  FUN_00b7dec0(iVar1);
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  iVar1 = FUN_01021240();
  uVar3 = FUN_00c8bb00(iVar1);
  if ((char)uVar3 != '\0') {
    iVar1 = FUN_01021240();
    FUN_00c7ba90(pvVar2,iVar1);
  }
  uVar3 = FUN_00c8bb00((int)param_1);
  if ((char)uVar3 != '\0') {
    FUN_00c7ad40(pvVar2,(int)param_1);
  }
  iVar1 = FUN_01021230();
  *(undefined1 *)(iVar1 + 0x44) = 1;
  FUN_01009470(*(void **)((int)this + 0x15c),'\0',param_2,'\0');
  iVar1 = *(int *)((int)this + 0x15c);
  FUN_01021230();
  FUN_010039c0(iVar1);
  FUN_010219b0(param_1,(int *)0x0);
  piVar4 = param_1;
  pvVar2 = (void *)FUN_01046fc0();
  FUN_01048e00(pvVar2,piVar4);
  piVar4 = (int *)FUN_00fdd200();
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)FUN_01021240();
    FUN_010219b0(piVar5,piVar4);
  }
  piVar4 = (int *)FUN_01021260();
  FUN_01003a50();
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c79fa0(pvVar2,param_1);
  piVar5 = (int *)FUN_0067dd10();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  if (piVar5 != (int *)0x0) {
    pvVar2 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x303154cc);
    if (pvVar2 != (void *)0x0) {
      FUN_0101be60(pvVar2);
    }
  }
  iVar1 = FUN_00ffbe50();
  pvVar2 = (void *)FUN_00a1ad60(iVar1);
  if (piVar4 != (int *)0x0) {
    FUN_00c3c190(pvVar2,piVar4);
    fVar7 = FUN_00c3ae70((int)pvVar2);
    puVar6 = (undefined4 *)FUN_0105c3d0(afStack_c,(int)piVar4,(float)fVar7);
    FUN_00c381e0(pvVar2,puVar6);
  }
  return;
}
#undef afStack_c

// FUN_00fdd4f0 @ 0x00fdd4f0 (SporeApp(V2).c:1884936) [vcall_this]
void FUN_00fdd4f0(void *param_1)
{
  uint *puVar1;
  char cVar2;
  void *pvVar3;
  void *this;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  
  pvVar3 = (void *)FUN_01021240();
  pvVar6 = pvVar3;
  this = (void *)FUN_00b3d2a0();
  piVar4 = (int *)FUN_00ba6f20(this,pvVar6);
  if (piVar4 != (int *)0x0) {
    puVar1 = (uint *)(*(int *)((int)param_1 + 0x15c) + 0x50);
    *puVar1 = *puVar1 | 0x20;
    iVar5 = FUN_00b3d300();
    pvVar6 = (void *)FUN_00f67d90(iVar5);
    FUN_00c7a160(pvVar6,pvVar3);
    FUN_00fdd390(param_1,piVar4,'\x01');
    piVar7 = (int *)FUN_0067ddd0();
    iVar5 = FUN_00b3d470();
    piVar4 = *(int **)(iVar5 + 0x8c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(iVar5 + 0x8c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0xa641232e,0,(undefined4 *)(iVar5 + 0x8c));
    if (cVar2 != '\0') {
      iVar5 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar5 + 0x8c) + 8))((void *)(*(int *)(iVar5 + 0x8c)), 0);
    }
  }
  return;
}

// FUN_00fdd5a0 @ 0x00fdd5a0 (SporeApp(V2).c:1884977) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015b4034
#undef DAT_016d9944
#undef DAT_016d9950
#undef DAT_016d9954
#undef DAT_016d9958
#undef DAT_016dc798
#define DAT_015b4034 (*(undefined4 *)GIMG(0x15b4034))
#define DAT_016d9944 (*(float *)GIMG(0x16d9944))
#define DAT_016d9950 (*(int * *)GIMG(0x16d9950))
#define DAT_016d9954 (*(int * *)GIMG(0x16d9954))
#define DAT_016d9958 (*(uint *)GIMG(0x16d9958))
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_00fdd5a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  void *unaff_EBX;
  undefined4 uVar12;
  uint uVar13;
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar3 = FUN_00ffbe50();
  pvVar4 = (void *)FUN_00a1ad60(iVar3);
  local_30 = pvVar4;
  piVar5 = (int *)FUN_01021240();
  FUN_01021230();
  puVar1 = (uint *)(*(int *)(param_1 + 0x15c) + 0x50);
  *puVar1 = *puVar1 | 8;
  uVar13 = 0x574ac69;
  iVar3 = FUN_00b3d300();
  pvVar6 = (void *)FUN_00f67d90(iVar3);
  FUN_00c77bf0(pvVar6,uVar13);
  piVar7 = (int *)SP_Renderer();
  (**(code **)(*piVar7 + 0x50))((void *)(piVar7), 0x17);
  FUN_01003620(*(int *)(param_1 + 0x15c));
  FUN_01003a50();
  FUN_01009470(*(void **)(param_1 + 0x15c),'\x01','\x01','\0');
  FUN_010077e0(*(int *)(param_1 + 0x15c));
  iVar3 = FUN_00bb9ae0((int)piVar5);
  if (iVar3 == 5) {
    piVar7 = piVar5;
    pvVar6 = (void *)FUN_00b3d2a0();
    piVar7 = FUN_00bb1340(pvVar6,piVar7);
    if (piVar7 != (int *)0x0) {
      SetStarGraphUpdate(piVar7,'\x01');
      FUN_01014a80(DAT_016dc798,(float *)piVar7[0x21],(undefined4 *)0x3);
      iVar3 = FUN_00b1fdb0((int)piVar5);
      iVar8 = FUN_01021090();
      pvVar4 = unaff_EBX;
      if (iVar3 != iVar8) {
        puVar9 = FUN_00c326b0((int)piVar7);
        piVar7 = (int *)FUN_00401010();
        cVar2 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), puVar9,0);
        if (cVar2 == '\0') {
          piVar7 = (int *)FUN_00401010();
          cVar2 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), puVar9);
          if (cVar2 == '\0') {
            piVar7 = (int *)FUN_00401010();
            fStack_2c = 9.18355e-41;
            local_30 = (void *)0x0;
            (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), puVar9,&local_30);
          }
        }
      }
    }
  }
  aiStack_18[0] = 0;
  aiStack_18[1] = 0;
  aiStack_18[2] = 0;
  piVar7 = aiStack_18;
  piVar10 = piVar5;
  pvVar6 = (void *)FUN_00b3d2a0();
  FUN_00bb5b70(pvVar6,piVar10,piVar7);
  iVar3 = FUN_01021260();
  if (iVar3 == 0) {
    piVar7 = (int *)FUN_00fdd200();
    if (piVar7 != (int *)0x0) {
      piVar10 = (int *)FUN_01021240();
      FUN_010219b0(piVar10,piVar7);
    }
    iVar3 = FUN_01021260();
  }
  FUN_00c3bfe0(pvVar4,&DAT_016d9944);
  local_30 = (void *)ghidra_f2p((DAT_015b4034 * DAT_015b4200));
  fStack_2c = DAT_015b4038 * DAT_015b4200;
  fStack_28 = DAT_015b403c * DAT_015b4200;
  FUN_00c381e0(pvVar4,&local_30);
  FUN_00c37e60((int)pvVar4);
  if (iVar3 != 0) {
    piVar7 = (int *)FUN_01021260();
    FUN_00c3c190(pvVar4,piVar7);
  }
  iVar3 = FUN_00b3d470();
  cVar2 = (**(code **)(**(int **)(iVar3 + 0x24) + 0x10))((void *)(*(int *)(iVar3 + 0x24)));
  if (cVar2 != '\0') {
    iVar3 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)), 1);
  }
  iVar3 = FUN_00b3d470();
  cVar2 = (**(code **)(**(int **)(iVar3 + 0x2c) + 0x10))((void *)(*(int *)(iVar3 + 0x2c)));
  if (cVar2 != '\0') {
    iVar3 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar3 + 0x2c) + 0xc))((void *)(*(int *)(iVar3 + 0x2c)), 1);
  }
  pvVar4 = (void *)FUN_00b3d3d0();
  uStack_24 = DAT_016d9950;
  iStack_20 = DAT_016d9954;
  iStack_1c = DAT_016d9958;
  uVar11 = png_get_error_ptr_240dc0((int)piVar5);
  switch(uVar11) {
  case 1: ;
    uStack_24 = 0x7658db5c;
    break;
  case 2: ;
    uStack_24 = 0x7658db5f;
    break;
  case 3: ;
    uStack_24 = 0x7658db5e;
    break;
  default: ;
    uStack_24 = DAT_016d9950;
    iStack_20 = DAT_016d9954;
    iStack_1c = DAT_016d9958;
    goto LAB_00fdd8b9;
  case 7: ;
    uStack_24 = 0x7658db59;
    break;
  case 8: ;
    uStack_24 = 0x7658db58;
    break;
  case 9: ;
    uStack_24 = 0x7658db5b;
    break;
  case 10: ;
    uStack_24 = 0x7658db5a;
    break;
  case 0xb: ;
    uStack_24 = 0x7658db55;
    break;
  case 0xc: ;
    uStack_24 = 0x7658db54;
  }
  if (((uStack_24 != DAT_016d9950) || (iStack_20 != DAT_016d9954)) || (iStack_1c != DAT_016d9958)) {
    uVar13 = FUN_00bb9bd0((int)piVar5);
    if ((char)uVar13 == '\0') {
      iVar8 = 1;
      uVar11 = 0x15;
      iVar3 = FUN_01002bd0();
      pvVar6 = (void *)FUN_00bfc5f0(iVar3);
      FUN_00fe5430(pvVar6,uVar11,iVar8);
    }
    iVar3 = FUN_0103ac40(pvVar4,&uStack_24);
    if (iVar3 != 1) {
      FUN_0103fba0(pvVar4,&uStack_24,1);
      uVar12 = 0x131a9f54;
      uVar11 = 0x8ab22514;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar4,uVar11,uVar12);
    }
  }
LAB_00fdd8b9: ;
  piVar7 = piVar5;
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  FUN_00c79fa0(pvVar4,piVar7);
  iVar3 = png_get_error_ptr_240dc0((int)piVar5);
  if (iVar3 == 1) {
    uVar13 = 0xf88c1342;
    pvVar4 = (void *)FUN_00675250();
    FUN_00676e90(pvVar4,uVar13,iVar3);
  }
  pvVar4 = *(void **)(*(int *)(param_1 + 0x15c) + 0x14);
  if (pvVar4 != (void *)0x0) {
    FUN_01066200(pvVar4,0);
  }
  piVar5 = (int *)FUN_0067dd10();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  if ((piVar5 != (int *)0x0) &&
     (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x303154cc), piVar5 != (int *)0x0)) {
    FUN_0101bd10(piVar5);
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x15c) + 0x50);
  *puVar1 = *puVar1 & 0xfffffff7;
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x5e37a44,0,0,0);
  FUN_00ad92d0((int *)&fStack_28);
  return;
}
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef iStack_20
#undef iStack_1c
#undef aiStack_18
#undef DAT_015b4034
#undef DAT_016d9944
#undef DAT_016d9950
#undef DAT_016d9954
#undef DAT_016d9958
#undef DAT_016dc798
#define DAT_015b4034 (*(float *)GIMG(0x15b4034))
#define DAT_016d9944 (*(undefined4 *)GIMG(0x16d9944))
#define DAT_016d9950 (*(uint *)GIMG(0x16d9950))
#define DAT_016d9954 (*(int *)GIMG(0x16d9954))
#define DAT_016d9958 (*(int *)GIMG(0x16d9958))
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00fddba0 @ 0x00fddba0 (SporeApp(V2).c:1885263) [code_label, frame, vcall_this]
void FUN_00fddba0(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_20 = (undefined1 *)0xb033b403;
  local_1c = 1;
  local_18 = 10;
  FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_20);
  local_20 = &LAB_0137e8e0;
  local_1c = 1;
  local_18 = 10;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = &LAB_0137e8e0;
      local_10[1] = 1;
      local_10[2] = 10;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xb033b403;
  local_1c = 2;
  local_18 = 0x14;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xb033b403;
      local_10[1] = 2;
      local_10[2] = 0x14;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = &LAB_0137e8e0;
  local_1c = 2;
  local_18 = 0x14;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = &LAB_0137e8e0;
      local_10[1] = 2;
      local_10[2] = 0x14;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xe9cb8ba;
  local_1c = 2;
  local_18 = 0x28;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xe9cb8ba;
      local_10[1] = 2;
      local_10[2] = 0x28;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x436f315;
  local_1c = 0;
  local_18 = 0x1e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x436f315;
      local_10[1] = 0;
      local_10[2] = 0x1e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xe9cb8ba;
  local_1c = 0;
  local_18 = 0x1e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xe9cb8ba;
      local_10[1] = 0;
      local_10[2] = 0x1e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x175cdc9;
  local_1c = 0;
  local_18 = 0x1e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x175cdc9;
      local_10[1] = 0;
      local_10[2] = 0x1e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xce9f6639;
  local_1c = 0;
  local_18 = 0x1e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xce9f6639;
      local_10[1] = 0;
      local_10[2] = 0x1e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x3275872;
  local_1c = 1;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x3275872;
      local_10[1] = 1;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x44462a6;
  local_1c = 1;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x44462a6;
      local_10[1] = 1;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x38cfb68;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x38cfb68;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x3275872;
  local_1c = 2;
  local_18 = 0x6e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x3275872;
      local_10[1] = 2;
      local_10[2] = 0x6e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x44462a6;
  local_1c = 2;
  local_18 = 0x6e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x44462a6;
      local_10[1] = 2;
      local_10[2] = 0x6e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,0);
  if ((local_1c != 0) && (*(int *)(local_1c + -4) != 0)) {
    FUN_00f47380(local_1c);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fde180 @ 0x00fde180 (SporeApp(V2).c:1885609) [vcall_this]
undefined4 FUN_00fde180(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_00e1dbd0();
  piVar3 = *(int **)(param_1 + 0x144);
  piVar1 = *(int **)(param_1 + 0x148);
  piVar2 = FUN_005f4e10(piVar1,piVar1,piVar3);
  FUN_005f3680(piVar2,*(int **)(param_1 + 0x148));
  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + ((int)piVar1 - (int)piVar3 >> 2) * -4;
  piVar3 = (int *)SP_MessageServer();
  if (piVar3 != (int *)0x0) {
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 4;
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x1a0219e,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 4;
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x3795725,0xffffd8f1);
  }
  piVar3 = (int *)FUN_0067de20();
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), PTR_DAT_015b732c);
  uVar5 = FUN_00fdc150(param_1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00fdeac0 @ 0x00fdeac0 (SporeApp(V2).c:1886000) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_016d9950
#undef DAT_016d9954
#undef DAT_016d9958
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016d9950 (*(int * *)GIMG(0x16d9950))
#define DAT_016d9954 (*(int * *)GIMG(0x16d9954))
#define DAT_016d9958 (*(uint *)GIMG(0x16d9958))
void FUN_00fdeac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00fdf10a();
  extern uint LAB_00fdf372();
  extern uint LAB_00fdf501();
  extern uint LAB_00fdf524();
  extern uint LAB_00fdf56d();
  extern uint LAB_00fdf59c();
  undefined4 stack0xffffff74;
  undefined4 stack0xfffffffc;
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  void *pvVar17;
  int unaff_EBX;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  uint uVar21;
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define auStack_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define auStack_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
  
  iVar6 = FUN_01021260();
  piVar7 = (int *)FUN_010212a0();
  local_68 = piVar7;
  iVar8 = FUN_00b3d360();
  FUN_00b7dec0(iVar8);
  *(undefined1 *)(param_1 + 0x16a) = 1;
  *(undefined1 *)(param_1 + 0x169) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  piVar12 = *(int **)(param_1 + 0x144);
  piVar13 = *(int **)(param_1 + 0x148);
  piVar9 = FUN_005f4e10(piVar13,piVar13,piVar12);
  FUN_005f3680(piVar9,*(int **)(param_1 + 0x148));
  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + ((int)piVar13 - (int)piVar12 >> 2) * -4;
  iVar8 = piVar7[0x30] - piVar7[0x2f] >> 0x1f;
  local_6c = 0;
  if ((piVar7[0x30] - piVar7[0x2f]) / 0xc + iVar8 != iVar8) {
    local_74 = (int *)0x0;
    do {
      puVar10 = (uint *)(local_68[0x2f] + (int)local_74);
      pvVar11 = (void *)FUN_00b3d420();
      piVar12 = (int *)FUN_00b90410(pvVar11,puVar10);
      piVar13 = FUN_00b3d520();
      local_70 = piVar13;
      iVar8 = (**(code **)(*piVar12 + 0x18))((void *)(piVar12));
      uVar21 = *(uint *)(iVar8 + 8);
      iVar8 = *piVar13;
      puVar14 = (undefined4 *)(**(code **)(*piVar12 + 0x18))((void *)(piVar12));
      local_70 = (int *)(**(code **)(iVar8 + 0xc))(*puVar14,uVar21 & 0xffff62ff | 0x6200,0);
      if (local_70 != (int *)0x0) {
        local_70[0x10] = local_70[0x10] + 1;
        piVar12 = *(int **)(param_1 + 0x148);
        if (piVar12 < *(int **)(param_1 + 0x14c)) {
          *(int **)(param_1 + 0x148) = piVar12 + 1;
          if (piVar12 != (int *)0x0) {
            *piVar12 = (int)local_70;
            local_70[0x10] = local_70[0x10] + 1;
          }
        }
        else {
          FUN_00423c40((void *)(param_1 + 0x144),piVar12,(int *)&local_70);
        }
        piVar12 = local_70;
        (**(code **)(*(int *)*local_70 + 0x16c))((void *)(*local_70), local_70,0);
        if (piVar12[0x10] < 2) {
          (**(code **)(*(int *)*piVar12 + 0x170))((void *)(*piVar12), piVar12,(uint)piVar12[1] >> 0x1f);
        }
        else {
          piVar12[0x10] = piVar12[0x10] + -1;
        }
      }
      local_74 = local_74 + 3;
      local_6c = local_6c + 1;
    } while (local_6c < (uint)((local_68[0x30] - local_68[0x2f]) / 0xc));
  }
  piVar12 = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar6 + 0x13c));
  piStack_64 = piVar12;
  if (piVar12 != *(int **)(param_1 + 0x16c)) {
    piVar13 = (int *)FUN_00401010();
    (**(code **)(*piVar13 + 0x40))((void *)(piVar13), *(undefined4 *)(param_1 + 0x16c));
  }
  piVar13 = (int *)FUN_00401010();
  iVar8 = 0x609b763;
  (**(code **)(*piVar13 + 0x40))((void *)(piVar13));
  iVar15 = FUN_00c70e00(iVar6);
  if (1 < iVar15) {
    iVar6 = FUN_00b8de30(*(int *)(iVar6 + 0x13c));
    iVar6 = FUN_00bb9b80(iVar6);
    piVar13 = (int *)FUN_00401010();
    cVar3 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), iVar6,0);
    if (cVar3 == '\0') {
      piVar13 = (int *)FUN_00401010();
      uStack_60 = 0x40000;
      piStack_64 = piVar12;
      (**(code **)(*piVar13 + 0x4c))((void *)(piVar13), iVar6,&piStack_64);
    }
  }
  *(int **)(param_1 + 0x16c) = piVar12;
  iVar6 = FUN_00b3d2a0();
  iVar6 = GetSnapType(iVar6);
  iVar15 = FUN_01021240();
  if (iVar15 == iVar6) {
    iVar6 = 0;
    pvVar11 = (void *)FUN_01021240();
    iVar6 = FUN_00bbaa60(pvVar11,iVar6);
    iVar15 = FUN_010212a0();
    if (iVar15 == iVar6) {
      iVar6 = 1;
      uVar21 = 0x7d4eb7d3;
      pvVar11 = (void *)FUN_00675250();
      FUN_00676e90(pvVar11,uVar21,iVar6);
    }
  }
  FUN_00bf2c60((int)auStack_44);
  piVar12 = (int *)FUN_01021260();
  local_74 = piVar12;
  if ((piVar12 != (int *)0x0) &&
     (piVar13 = (int *)FUN_00c71000((int)piVar12), *piVar13 != piVar13[1])) {
    piVar12 = (int *)FUN_00c71000((int)piVar12);
    local_78 = 0;
    local_70 = (int *)(piVar12[1] - *piVar12 >> 2);
    if (0 < (int)local_70) {
      do {
        piVar12 = local_74;
        piVar13 = (int *)FUN_00c71030(local_74,local_78);
        uVar21 = FUN_00ff0420((int)piVar13);
        if ((int)uVar21 < 0) {
          FUN_00b3d300();
          uVar16 = FUN_00b1f9d0();
          if (uVar21 != uVar16) {
            pvVar11 = (void *)FUN_00b3d2a0();
            pvVar11 = (void *)FUN_00ba9370(pvVar11,uVar21);
            pvVar11 = FUN_00c352f0(pvVar11,auStack_28);
            FUN_00ff3190(piVar13,(int)pvVar11);
            puVar14 = puStack_1c;
            while (puVar14 != (undefined4 *)0x0) {
              sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar14);
              puVar1 = (undefined4 *)puVar14[1];
              FUN_00f47380((int)puVar14);
              puVar14 = puVar1;
            }
          }
        }
        if ((*(int *)*piVar13 == 0) || (*(int *)*piVar13 == -1)) {
          FUN_0102f5a0(*(void **)(unaff_EBX + 0x160),auStack_44);
          iVar6 = FUN_00c70e00((int)piVar12);
          if (iVar6 == 4) {
            piVar7 = FUN_00bf9700(auStack_44,0x2090a11b);
            FUN_00bf4a60(auStack_44,0x441cd3e6,piVar7);
            FUN_00bf4a60(auStack_44,0x449c040f,piVar7);
            FUN_00bf4a60(auStack_44,0x1a4e0708,piVar7);
            piVar7 = FUN_00bf9700(auStack_44,-0x43efbe1a);
            FUN_00bf4a60(auStack_44,0x7d433fad,piVar7);
            FUN_00bf4a60(auStack_44,0x9ad7d4aa,piVar7);
            FUN_00bf4a60(auStack_44,0xf670aa43,piVar7);
            piVar7 = FUN_00bf9700(auStack_44,-0x3ea96a26);
            FUN_00bf4a60(auStack_44,0x8f963dcb,piVar7);
            FUN_00bf4a60(auStack_44,0x1f2a25b6,piVar7);
            FUN_00bf4a60(auStack_44,0x2a5147a9,piVar7);
          }
          piVar7 = local_70;
          iVar6 = 0;
          do {
            puVar20 = auStack_44;
            pvVar11 = (void *)FUN_00c71030(piVar12,iVar6);
            FUN_00ff3190(pvVar11,(int)puVar20);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)piVar7);
        }
        uStack_60 = 0x10000;
        piStack_64 = local_68;
        iVar6 = FUN_01021240();
        iVar6 = FUN_00bb9ae0(iVar6);
        if (iVar6 == 5) {
          iVar6 = FUN_01021240();
          uVar21 = FUN_00b1fdb0(iVar6);
          pvVar11 = (void *)FUN_00b3d2a0();
          iVar6 = FUN_00ba9370(pvVar11,uVar21);
          piVar12 = FUN_00c326b0(iVar6);
          piVar7 = (int *)FUN_00401010();
          cVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), piVar12,0);
          if (cVar3 == '\0') {
            piVar7 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
            if (piVar7 + 2 != (int *)0x0) {
              piVar7[2] = *piVar12;
              piVar7[3] = piVar12[1];
              piVar7[4] = piVar12[2];
            }
            *piVar7 = unaff_EBX + 0x170;
            piVar7[1] = *(int *)(unaff_EBX + 0x174);
            **(int **)(unaff_EBX + 0x174) = (int)piVar7;
            *(int **)(unaff_EBX + 0x174) = piVar7;
            piVar7 = (int *)FUN_00401010();
            (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), piVar12,&piStack_64);
          }
        }
        uStack_60 = CONCAT22(2,(undefined2)uStack_60);
        uVar21 = (piVar13[1] - *piVar13) / 0xc;
        if (0 < (int)uVar21) {
          iVar6 = 0;
          local_6c = uVar21;
          do {
            iVar15 = *(int *)(*piVar13 + iVar6);
            piVar12 = (int *)(*piVar13 + iVar6);
            if ((iVar15 != 0) && (iVar15 != -1)) {
              piVar7 = (int *)FUN_00401010();
              cVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), piVar12,0);
              if (cVar3 == '\0') {
                piVar7 = *(int **)(unaff_EBX + 0x170);
                piVar9 = (int *)(unaff_EBX + 0x170);
                if (piVar7 != piVar9) {
                  do {
                    if (((piVar7[2] == *piVar12) && (piVar7[3] == piVar12[1])) &&
                       (piVar7[4] == piVar12[2])) break;
                    piVar7 = (int *)*piVar7;
                  } while (piVar7 != piVar9);
                  if (piVar7 != piVar9) goto LAB_00fdf10a;
                }
                puVar14 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
                if (puVar14 + 2 != (int *)0x0) {
                  puVar14[2] = *piVar12;
                  puVar14[3] = piVar12[1];
                  puVar14[4] = piVar12[2];
                }
                *puVar14 = piVar9;
                puVar14[1] = *(undefined4 *)(unaff_EBX + 0x174);
                **(undefined4 **)(unaff_EBX + 0x174) = puVar14;
                *(undefined4 **)(unaff_EBX + 0x174) = puVar14;
                *(undefined1 *)(unaff_EBX + 0x16a) = 0;
                piVar7 = (int *)FUN_00401010();
                (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), piVar12,&piStack_64);
              }
            }
LAB_00fdf10a: ;
            iVar6 = iVar6 + 0xc;
            local_6c = local_6c - 1;
          } while (local_6c != 0);
        }
        local_78 = local_78 + 1;
        param_1 = unaff_EBX;
      } while (local_78 < (int)local_70);
    }
  }
  bVar4 = FUN_006a25a0(DAT_015fd918,0x7ae23adf);
  if (bVar4) {
    puVar14 = puStack_38;
    if (*(char *)(param_1 + 0x16a) == '\0') {
      iVar6 = *(int *)(*(int *)(param_1 + 0x15c) + 0x14);
      if (iVar6 != 0) {
        FUN_01065ab0(iVar6);
      }
      iVar6 = 0;
      do {
        piVar12 = (int *)SP_Renderer();
        bVar5 = (**(code **)(*piVar12 + 0x60))((void *)(piVar12), iVar6,1);
        piVar12 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
        if ((byte *)(piVar12 + 2) != (byte *)0x0) {
          *(byte *)(piVar12 + 2) = bVar5 & 1;
        }
        *piVar12 = param_1 + 0x17c;
        piVar12[1] = *(int *)(param_1 + 0x180);
        iVar6 = iVar6 + 1;
        **(undefined4 **)(param_1 + 0x180) = piVar12;
        *(int **)(param_1 + 0x180) = piVar12;
      } while (iVar6 < 0x1c);
      *(undefined1 *)(unaff_EBX + 0x169) = 1;
      puVar14 = puStack_38;
      param_1 = unaff_EBX;
    }
  }
  else {
    puVar14 = (undefined4 *)(param_1 + 0x170);
    puVar1 = *(undefined4 **)(param_1 + 0x170);
    while (puVar1 != puVar14) {
      puVar2 = (undefined4 *)*puVar1;
      FUN_00f47380((int)puVar1);
      puVar1 = puVar2;
    }
    *puVar14 = puVar14;
    *(undefined4 **)(param_1 + 0x174) = puVar14;
    *(undefined1 *)(param_1 + 0x16a) = 1;
    puVar14 = puStack_38;
  }
  while (puVar14 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar14);
    puVar1 = (undefined4 *)puVar14[1];
    FUN_00f47380((int)puVar14);
    puVar14 = puVar1;
  }
  pvVar11 = (void *)FUN_01021260();
  FUN_01021230();
  pvVar17 = (void *)FUN_00b3d350();
  if (*(int *)((int)pvVar17 + 0x24) == 0) {
    piVar12 = (int *)0x0;
    puVar14 = (undefined4 *)FUN_00c713e0((int)pvVar11);
    FUN_00b8d750(pvVar17,puVar14,piVar12);
  }
  else {
    piVar12 = (int *)FUN_00b7e380((int)pvVar17);
    FUN_00c713c0(pvVar11,piVar12);
  }
  piVar12 = (int *)SP_MessageServer();
  piVar13 = (int *)0x0;
  (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0x279a5da,0);
  puVar10 = (uint *)(*(int *)(param_1 + 0x15c) + 0x50);
  *puVar10 = *puVar10 | 2;
  pvVar11 = (void *)FUN_00b3d3d0();
  local_68 = DAT_016d9950;
  piStack_64 = DAT_016d9954;
  uStack_60 = DAT_016d9958;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  piVar12 = (int *)PropertyManager();
  iVar6 = *piVar12;
  puVar14 = (undefined4 *)FUN_00c713e0((int)&stack0xfffffffc);
  puVar20 = &stack0xffffff74;
  iVar15 = FUN_00c713e0((int)&stack0xfffffffc);
  uVar19 = *(undefined4 *)(iVar15 + 8);
  uVar18 = *puVar14;
  (**(code **)(iVar6 + 0x2c))(uVar18,uVar19,puVar20);
  if (piVar13 != (int *)0x0) {
    FUN_006a1250(piVar13,0xb2cccb,&local_68,uVar18,uVar19);
  }
  if (local_68 < (int *)0x655cf1e2) {
    if (local_68 != (int *)0x655cf1e1) {
      if (local_68 < (int *)0x34bf26d0) {
        if (local_68 != (int *)0x34bf26cf) {
          if (local_68 < (int *)0x2f86029a) {
            if (local_68 == (int *)0x2f860299) goto LAB_00fdf56d;
            if ((int *)0x1c901fcf < local_68) {
              if (local_68 != (int *)0x1e5569aa) goto LAB_00fdf3e8;
LAB_00fdf372: ;
              local_74 = (int *)0xdb0c25ed;
              goto LAB_00fdf3e8;
            }
            if (local_68 != (int *)0x1c901fcf) {
              if (local_68 == (int *)0x6be74d1) goto LAB_00fdf501;
              if (local_68 != (int *)0xd019b5b) goto LAB_00fdf3e8;
              goto LAB_00fdf35e;
            }
          }
          else if (local_68 != (int *)0x2f88ce28) {
            if (local_68 == (int *)0x329977f9) goto LAB_00fdf524;
            if (local_68 != (int *)0x332eab13) goto LAB_00fdf3e8;
          }
        }
LAB_00fdf3bd: ;
        local_74 = (int *)0xae15a0cc;
      }
      else {
        if (local_68 < (int *)0x51f6046a) {
          if (local_68 != (int *)0x51f60469) {
            if (local_68 == (int *)0x3c5bdade) goto LAB_00fdf553;
            if (local_68 == (int *)0x49668fda) goto LAB_00fdf524;
            if (local_68 != (int *)0x4c0e0747) goto LAB_00fdf3e8;
            goto LAB_00fdf3bd;
          }
        }
        else {
          if (local_68 == (int *)0x532534be) goto LAB_00fdf59c;
          if (local_68 == (int *)0x5c80e783) goto LAB_00fdf35e;
          if (local_68 != (int *)0x60e56c7a) goto LAB_00fdf3e8;
        }
LAB_00fdf3e0: ;
        local_74 = (int *)0xae15a0cb;
      }
      goto LAB_00fdf3e8;
    }
  }
  else if (local_68 < (int *)0xbdf0e304) {
    if (local_68 != (int *)0xbdf0e303) {
      if ((int *)0x7d8bf8e1 < local_68) {
        if (local_68 < (int *)0xa4e5fdd2) {
          if (local_68 == (int *)0xa4e5fdd1) {
LAB_00fdf501: ;
            local_74 = (int *)0xae15a0c7;
            goto LAB_00fdf3e8;
          }
          if (local_68 == (int *)0x80f548aa) goto LAB_00fdf372;
          if (local_68 == (int *)0x98eeb4f9) goto LAB_00fdf524;
          if (local_68 != (int *)0xa1867950) goto LAB_00fdf3e8;
        }
        else if (local_68 != (int *)0xaa61bc5b) {
          if (local_68 != (int *)0xafbbccda) goto LAB_00fdf3e8;
LAB_00fdf524: ;
          local_74 = (int *)0xae15a0c8;
          goto LAB_00fdf3e8;
        }
LAB_00fdf35e: ;
        local_74 = (int *)0xae15a0ca;
        goto LAB_00fdf3e8;
      }
      if (local_68 != (int *)0x7d8bf8e1) {
        if (local_68 != (int *)0x73f48a76) goto LAB_00fdf3e8;
LAB_00fdf553: ;
        local_74 = (int *)0xae15a0cd;
        goto LAB_00fdf3e8;
      }
    }
  }
  else {
    if ((int *)0xf08555be < local_68) {
      if (local_68 != (int *)0xf1c64be5) {
        if (local_68 == (int *)0xfbec2af8) goto LAB_00fdf59c;
        if (local_68 != (int *)0xff0cf57a) goto LAB_00fdf3e8;
      }
      goto LAB_00fdf3e0;
    }
    if (local_68 == (int *)0xf08555be) {
LAB_00fdf59c: ;
      local_74 = (int *)0xae15a0c6;
      goto LAB_00fdf3e8;
    }
    if (local_68 == (int *)0xcce62399) {
LAB_00fdf56d: ;
      local_74 = (int *)0xae15a0c9;
      goto LAB_00fdf3e8;
    }
    if (local_68 != (int *)0xd61fea03) {
      if (local_68 != (int *)0xead9ff1a) goto LAB_00fdf3e8;
      goto LAB_00fdf553;
    }
  }
  local_74 = (int *)0xae15a0cf;
LAB_00fdf3e8: ;
  if (((local_74 != DAT_016d9950) || (local_70 != DAT_016d9954)) || (local_6c != DAT_016d9958)) {
    cVar3 = FUN_00c73250(iVar8);
    if (cVar3 == '\0') {
      iVar6 = 1;
      uVar19 = 0x18;
      iVar8 = FUN_01002bd0();
      pvVar17 = (void *)FUN_00bfc5f0(iVar8);
      FUN_00fe5430(pvVar17,uVar19,iVar6);
    }
    iVar8 = FUN_0103ac40(pvVar11,(uint *)&local_74);
    if (iVar8 != 1) {
      FUN_0103fba0(pvVar11,(uint *)&local_74,1);
      uVar18 = 0x131a9f54;
      uVar19 = 0xd7775835;
      pvVar11 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar11,uVar19,uVar18);
    }
  }
  iVar8 = FUN_00b3d380();
  FUN_00b32220(iVar8);
  iVar8 = FUN_0067cab0();
  FUN_00801360(iVar8);
  iVar8 = FUN_00b3d250();
  *(int *)(iVar8 + 0x110) = *(int *)(iVar8 + 0x110) + 1;
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef piStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef auStack_44
#undef puStack_38
#undef auStack_28
#undef puStack_1c
#undef DAT_015fd918
#undef DAT_016d9950
#undef DAT_016d9954
#undef DAT_016d9958
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016d9950 (*(uint *)GIMG(0x16d9950))
#define DAT_016d9954 (*(int *)GIMG(0x16d9954))
#define DAT_016d9958 (*(int *)GIMG(0x16d9958))

// FUN_00fdf5f0 @ 0x00fdf5f0 (SporeApp(V2).c:1886501) [ci_lift, code_label, regvars, vcall_this]
void FUN_00fdf5f0_ghidra(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  void *this;
  int unaff_ESI;
  int *unaff_EDI;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  char cVar13;
  int iStack_10;
  
  FUN_01021260();
  FUN_010212a0();
  iVar3 = FUN_00b3d360();
  FUN_00b7dec0(iVar3);
  iVar3 = FUN_00b8d9b0();
  if (iVar3 == 0) {
    FUN_00fdeac0(param_1);
    return;
  }
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x34))((void *)(piVar4), 0);
  piVar4 = FUN_00ef19f0();
  iVar10 = DAT_015b4050;
  *piVar4 = iVar3;
  piVar4[1] = 0x366a930d;
  piVar4[2] = iVar10;
  iVar3 = FUN_01021300();
  piVar5 = (int *)FUN_00c30f90(iVar3);
  piVar4[6] = *piVar5;
  piVar4[7] = piVar5[1];
  piVar4[8] = piVar5[2];
  piVar4[9] = 2;
  piVar4[10] = 2;
  iVar3 = FUN_010666a0();
  piVar5 = (int *)FUN_010662c0(iVar3);
  iVar10 = piVar5[1] - *piVar5 >> 2;
  iVar3 = 0;
  if (0 < iVar10) {
    do {
      uVar11 = *(uint *)(*piVar5 + iVar3 * 4);
      pvVar6 = (void *)FUN_00b3d2a0();
      pvVar6 = (void *)FUN_00ba9370(pvVar6,uVar11);
      if ((pvVar6 != (void *)0x0) && (iVar7 = FUN_00c31730(pvVar6), iVar7 != 0)) {
        puVar8 = (undefined4 *)FUN_00b8e090(iVar7);
        puVar1 = (undefined4 *)piVar4[0xd];
        if (puVar1 < (undefined4 *)piVar4[0xe]) {
          piVar4[0xd] = (int)(puVar1 + 3);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar8;
            puVar1[1] = puVar8[1];
            puVar1[2] = puVar8[2];
          }
        }
        else {
          FUN_004e3e10(piVar4 + 0xc,puVar1,puVar8);
        }
      }
      iVar3 = iVar3 + 1;
      param_1 = iStack_10;
    } while (iVar3 < iVar10);
  }
  FUN_01009470(*(void **)(param_1 + 0x15c),'\x01','\x01','\0');
  iVar3 = *(int *)(param_1 + 0x15c);
  FUN_01021230();
  FUN_010039c0(iVar3);
  pvVar6 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar3 = *(int *)(pcVar9 + 4);
  uVar11 = 0;
  if (*(int *)(pcVar9 + 8) - iVar3 >> 2 != 0) {
    do {
      pvVar6 = *(void **)(iVar3 + uVar11 * 4);
      FUN_00c37130(pvVar6,'\0');
      (**(code **)(*(int *)((int)pvVar6 + 0x508) + 0x50))((void *)((int)pvVar6 + 0x508), 0);
      iVar3 = *(int *)(pcVar9 + 4);
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(*(int *)(pcVar9 + 8) - iVar3 >> 2));
  }
  piVar4 = (int *)FUN_0067de00();
  (**(code **)(*piVar4 + 0xe0))((void *)(piVar4), 0);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x14,1);
  piVar4 = (int *)FUN_0067dd40();
  (**(code **)(*piVar4 + 0x100))((void *)(piVar4), 1);
  piVar4 = (int *)FUN_0067dd40();
  (**(code **)(*piVar4 + 0x108))((void *)(piVar4), 0);
  pvVar6 = (void *)FUN_00b3d470();
  if ((*(int **)((int)pvVar6 + 0x6c) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)((int)pvVar6 + 0x6c) + 0x10))((void *)(*(int *)((int)pvVar6 + 0x6c))), cVar2 == '\0')) {
    (**(code **)(**(int **)((int)pvVar6 + 0x6c) + 8))((void *)(*(int *)((int)pvVar6 + 0x6c)), 0);
  }
  FUN_01021960(0);
  FUN_01034810((int)pvVar6);
  FUN_00c70880((int)unaff_EDI);
  FUN_01034950(pvVar6,1);
  piVar4 = (int *)FUN_01021230();
  this = (void *)FUN_00c8b770(piVar4);
  if (this != (void *)0x0) {
    FUN_00c86c70(this,(int *)&DAT_00000001);
  }
  FUN_01036590(pvVar6,unaff_EDI);
  iVar3 = FUN_00b8de30(unaff_ESI);
  FUN_005c65e0(iVar3);
  iVar3 = FUN_00b3d470();
  FUN_01036940(iVar3);
  FUN_01021740(unaff_EDI);
  cVar13 = '\x01';
  puVar12 = &DAT_01654c10;
  cVar2 = '\x01';
  *(undefined4 *)(param_1 + 0x194) = 10;
  pvVar6 = (void *)FUN_00b3d410();
  FUN_00e3e350(pvVar6,cVar2,puVar12,cVar13);
  return;
}

// FUN_00fdf9f0 @ 0x00fdf9f0 (SporeApp(V2).c:1886670) [ci_lift, code_label, vcall_this]
void FUN_00fdf9f0_ghidra(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *this;
  char *pcVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  uint uVar9;
  
  if (*(int *)(*(int *)(param_1 + 0x15c) + 0x54) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x1e8,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00ff8970(puVar2);
    }
    piVar8 = (int *)(*(int *)(param_1 + 0x15c) + 0x54);
    piVar1 = (int *)*piVar8;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *piVar8 = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  puVar4 = (undefined4 *)FUN_01021260();
  FUN_01005130(*(int *)(param_1 + 0x15c));
  FUN_00ff9800(*(void **)(*(int *)(param_1 + 0x15c) + 0x54),puVar4);
  puVar2 = puVar4;
  FUN_00b3d430();
  FUN_00bbe740(puVar2);
  FUN_00b3d430();
  FUN_00bc1450(puVar4);
  this = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar6 = *(int *)(pcVar5 + 4);
  uVar9 = 0;
  if (*(int *)(pcVar5 + 8) - iVar6 >> 2 != 0) {
    do {
      fVar7 = (float)(**(code **)(*(int *)(*(int *)(iVar6 + uVar9 * 4) + 0x120) + 0x2c))((void *)(*(int *)(iVar6 + uVar9 * 4) + 0x120), 0x42c80000)
      ;
      FUN_00fdc340(fVar7);
      iVar6 = *(int *)(pcVar5 + 4);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(pcVar5 + 8) - iVar6 >> 2));
  }
  return;
}

// FUN_00fdfbc0 @ 0x00fdfbc0 (SporeApp(V2).c:1886761) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00fdfbc0_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff68;
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  void *pvVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 unaff_ESI;
  uint uVar14;
  undefined4 unaff_EDI;
  char *pcVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 in_stack_ffffff74;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  uint uVar22;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(char *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define aiStack_58 GHIDRA_FARR(int, [6], 0x58)
#define local_40 GHIDRA_FARR(undefined4, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  bVar1 = FUN_00c772c0(pvVar3,0x5f1f0bc);
  if ((!bVar1) || (bVar1 = FUN_00c772c0(pvVar3,0x5f1f0ca), bVar1)) {
    local_60 = FUN_01021230();
    iVar2 = FUN_01021260();
    local_5c = iVar2;
    iVar4 = FUN_010212a0();
    iVar5 = FUN_00c71e30(iVar2);
    FUN_00b3d4d0();
    FUN_00feb9f0();
    piVar6 = (int *)FUN_00fedd50();
    uVar20 = 1;
    FUN_00feb9f0();
    FUN_00fee0a0(uVar20);
    if ((iVar5 != 0) &&
       (((bVar1 = FUN_00c308b0(iVar5), bVar1 && (pvVar3 != (void *)0x0)) &&
        (bVar1 = FUN_00c772c0(pvVar3,0x4ac8010), !bVar1)))) {
      puVar21 = (undefined4 *)&DAT_00000001;
      uVar18 = 0x4ac8010;
      pcVar15 = (char *)0x0;
      iVar5 = 0;
      FUN_00475ab0(&stack0xffffff68,0x17);
      builtin_strncpy(pcVar15,"SPG_GrobFirstEncounter",0x17);
      pcVar7 = pcVar15 + 0x16;
      pvVar8 = (void *)FUN_01002bd0();
      uVar20 = FUN_0100a7c0(pvVar8,pcVar15,pcVar7,iVar5,in_stack_ffffff74,uVar18,puVar21);
      if ((char)uVar20 != '\0') {
        FUN_01044360();
      }
      in_stack_ffffff74 = 0;
      uVar16 = 0x131a9f54;
      uVar20 = 0xd6ecc76c;
      pvVar8 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar8,uVar20,uVar16);
    }
    uVar18 = FUN_00bba100(iVar4);
    if (((char)uVar18 != '\0') && (iVar5 = FUN_00bb9d40(iVar4), (char)iVar5 == '\0')) {
      uVar18 = 0x5b15554;
      iVar5 = FUN_00b3d300();
      pvVar8 = (void *)FUN_00f67d90(iVar5);
      bVar1 = FUN_00c772c0(pvVar8,uVar18);
      if (bVar1) {
        uVar16 = 0x131a9f54;
        uVar20 = 0x1dbea1b6;
        pvVar8 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar8,uVar20,uVar16);
      }
      else {
        puVar21 = (undefined4 *)&DAT_00000001;
        uVar18 = 0x5b15554;
        pcVar15 = (char *)0x0;
        iVar5 = 0;
        FUN_00475ab0(&stack0xffffff68,0xf);
        builtin_strncpy(pcVar15,"SPG_RareAmbush",0xf);
        pcVar7 = pcVar15 + 0xe;
        pvVar8 = (void *)FUN_01002bd0();
        FUN_0100a7c0(pvVar8,pcVar15,pcVar7,iVar5,in_stack_ffffff74,uVar18,puVar21);
      }
      iVar5 = FUN_01002bd0();
      FUN_01009810(iVar5);
      FUN_00bb9b50(iVar4);
    }
    FUN_00fdda10(piVar6,0x311cc10f,iVar2,"SPG_BiosphereCollapse",0x4922e1b);
    pvVar8 = (void *)FUN_00b3d300();
    piVar6 = (int *)&LAB_00ad4930;
    local_64 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42
                           );
    piVar13 = *(int **)(local_64 + 4);
    if (piVar13 != *(int **)(local_64 + 8)) {
      do {
        iVar2 = *piVar13;
        if (*(int *)(iVar2 + 0x658) == 2) {
          puVar21 = (undefined4 *)0x0;
          uVar18 = 0xe21e2660;
          pcVar15 = (char *)DoAllocateBuckets_e68c90(0x17,"Simulator",0);
          pcVar7 = pcVar15 + 0x17;
          builtin_strncpy(pcVar15,"SPG_TerraformToolClose",0x17);
          pcVar9 = pcVar15 + 0x16;
          pvVar8 = (void *)FUN_01002bd0();
          uVar20 = FUN_0100a7c0(pvVar8,pcVar15,pcVar9,(int)pcVar7,piVar6,uVar18,puVar21);
          if ((char)uVar20 != '\0') {
            puVar21 = local_40;
            puVar10 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
            FUN_00ad79d0(auStack_30,puVar10,puVar21);
            iVar2 = 0;
            puVar17 = auStack_30;
            piVar6 = (int *)0x5dce504a;
            pvVar8 = (void *)FUN_00b3d4d0();
            FUN_00ae09b0(pvVar8,piVar6,puVar17,iVar2);
            FUN_00ad7ad0((int)auStack_30);
          }
        }
        else if (*(int *)(iVar2 + 0x658) == 4) {
          piVar6 = *(int **)(iVar2 + 0x63c);
          aiStack_58[0] = 0;
          aiStack_58[1] = 0;
          aiStack_58[2] = 0;
          FUN_006a1250(piVar6,0x34f1a4f,aiStack_58,unaff_EDI,unaff_ESI);
          if (aiStack_58[0] == 0x7ecbe6f5) {
            bVar1 = FUN_00c772c0(pvVar3,0x4ac800c);
            if (bVar1) {
              bVar1 = FUN_00c772c0(pvVar3,0x4ed1364);
              if (!bVar1) {
                piVar6 = *(int **)(iVar2 + 0x63c);
                FUN_00410370(piVar6,0x3c72dc6,&iStack_68);
                iVar2 = iStack_68;
                pvVar8 = (void *)FUN_00b3d3d0();
                uVar18 = FUN_0103a760(pvVar8,iVar2);
                iVar2 = FUN_00b3d3d0();
                uVar11 = FUN_0103a020(iVar2);
                if (uVar18 < uVar11) {
                  uVar11 = uVar18;
                  pvVar8 = (void *)FUN_00b3d3d0();
                  uVar11 = FUN_01039ff0(pvVar8,uVar11);
                  uVar14 = 0;
                  if (uVar11 != 0) {
                    do {
                      piVar6 = aiStack_58 + 3;
                      uVar19 = uVar18;
                      uVar22 = uVar14;
                      pvVar8 = (void *)FUN_00b3d3d0();
                      puVar12 = (uint *)FUN_01039fb0(pvVar8,piVar6,uVar19,uVar22);
                      pvVar8 = (void *)FUN_00b3d3d0();
                      FUN_0103ac40(pvVar8,puVar12);
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < uVar11);
                  }
                }
              }
            }
            else {
              puVar21 = (undefined4 *)0x0;
              uVar18 = 0x4ac800c;
              pcVar15 = (char *)0x0;
              iVar2 = 0;
              FUN_00475ab0(&stack0xffffff68,0xe);
              builtin_strncpy(pcVar15,"SPG_RareClose",0xe);
              pcVar7 = pcVar15 + 0xd;
              pvVar8 = (void *)FUN_01002bd0();
              FUN_0100a7c0(pvVar8,pcVar15,pcVar7,iVar2,piVar6,uVar18,puVar21);
            }
          }
        }
        piVar13 = piVar13 + 1;
      } while (piVar13 != *(int **)(local_64 + 8));
    }
    iVar4 = FUN_00c8b5a0(local_60);
    iVar2 = local_5c;
    if ((iVar4 == 1) && (iVar4 = FUN_00c70e00(local_5c), iVar4 == 1)) {
      iVar2 = FUN_00c70fb0(iVar2);
      if (iVar2 == 0) {
        puVar21 = (undefined4 *)0x0;
        uVar18 = 0x5b18a93;
        pvVar8 = (void *)0x0;
        iVar2 = 0;
        FUN_00475ab0(&stack0xffffff68,0x23);
        pvVar3 = pvVar8;
        memcpy(pvVar8,"SPG_FirstBarrenPlanetInEmptySystem",0x22);
        puVar17 = (undefined1 *)((int)pvVar8 + 0x22);
        *puVar17 = 0;
        pvVar8 = (void *)FUN_01002bd0();
        FUN_0100a7c0(pvVar8,pvVar3,puVar17,iVar2,piVar6,uVar18,puVar21);
        return;
      }
      piVar13 = FUN_00fdfb10();
      if (piVar13 != (int *)0x0) {
        puVar21 = (undefined4 *)0x0;
        uVar18 = 0x5b18a82;
        pvVar8 = (void *)0x0;
        iVar2 = 0;
        FUN_00475ab0(&stack0xffffff68,0x21);
        pvVar3 = pvVar8;
        memcpy(pvVar8,"SPG_FirstWildPlanetInEmptySystem",0x20);
        puVar17 = (undefined1 *)((int)pvVar8 + 0x20);
        *puVar17 = 0;
        pvVar8 = (void *)FUN_01002bd0();
        uVar20 = FUN_0100a7c0(pvVar8,pvVar3,puVar17,iVar2,piVar6,uVar18,puVar21);
        if ((char)uVar20 != '\0') {
          FUN_00ad7a30(auStack_30,piVar13);
          iVar2 = 0;
          puVar17 = auStack_30;
          puVar21 = (undefined4 *)0xc0002225;
          pvVar3 = (void *)FUN_00b3d4d0();
          FUN_00ae09b0(pvVar3,puVar21,puVar17,iVar2);
          FUN_00ad7ad0((int)auStack_30);
        }
      }
    }
  }
  return;
}
#undef iStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef aiStack_58
#undef local_40
#undef auStack_30

// FUN_00fe0570 @ 0x00fe0570 (SporeApp(V2).c:1887165) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00fe0570_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined4 stack0xffffff50;
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float *pfVar13;
  float fVar14;
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined2, 0x9c)
#define uStack_9a GHIDRA_FVAR(undefined2, 0x9a)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define apuStack_90 GHIDRA_FARR(undefined4 *, [7], 0x90)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define ppuStack_68 GHIDRA_FVAR(undefined **, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
  
  uStack_b4 = 0xfe0581;
  piVar5 = (int *)FUN_0067cb40();
  uStack_b4 = 0xfe0588;
  iVar6 = FUN_00b3d300();
  uStack_b4 = 0xfe058f;
  iStack_b8 = FUN_00f67d90(iVar6);
  iStack_b8 = iStack_b8 + 0x1168;
  uStack_b4 = 1;
  fStack_bc = 2.3328234e-38;
  (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  fStack_bc = 2.3328241e-38;
  piVar5 = (int *)FUN_0067cb40();
  fStack_bc = 2.3328251e-38;
  iVar6 = FUN_00b3d300();
  fStack_bc = 2.332826e-38;
  iVar6 = FUN_00f67d90(iVar6);
  fStack_bc = 1.4013e-45;
  (**(code **)(*piVar5 + 0x58))((void *)(piVar5), iVar6 + 0x1150);
  pvVar7 = (void *)FUN_01021370();
  *(undefined1 *)((int)param_1 + 0x16a) = 1;
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  *(undefined4 *)((int)param_1 + 0x164) = 0;
  uVar8 = XML_GetIdAttributeIndex_08d0e0((int)pvVar7);
  *(undefined4 *)((int)param_1 + 0x16c) = uVar8;
  iVar6 = FUN_00b8dab0((int)pvVar7);
  FUN_00b96f40(pvVar7,iVar6);
  FUN_00bf2c60((int)apuStack_90);
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  FUN_00bf4a60(apuStack_90,0x99e92f05,(int *)(iVar6 + 0x1150));
  FUN_00bf9300();
  FUN_00bf9300();
  FUN_00bf9300();
  FUN_00bf9300();
  FUN_00bf9300();
  FUN_00bf9300();
  FUN_00bf4a60(apuStack_90,0x7d433fad,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0xf670aa43,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0x9ad7d4aa,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0x8f963dcb,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0x2a5147a9,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0x1f2a25b6,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0x441cd3e6,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0x1a4e0708,(int *)&stack0xffffff50);
  FUN_00bf4a60(apuStack_90,0x449c040f,(int *)&stack0xffffff50);
  if ((pvVar7 != (void *)0x0) && (*(int *)((int)pvVar7 + 0x15c) != *(int *)((int)pvVar7 + 0x160))) {
    iStack_94 = *(int *)((int)pvVar7 + 0x160) - *(int *)((int)pvVar7 + 0x15c) >> 2;
    iStack_98 = 0;
    if (0 < iStack_94) {
      do {
        pvVar9 = (void *)FUN_00b8dec0(pvVar7,iStack_98);
        FUN_00ff3190(pvVar9,(int)apuStack_90);
        iStack_98 = iStack_98 + 1;
      } while (iStack_98 < iStack_94);
    }
  }
  uStack_9c = 0;
  uStack_9a = 2;
  uStack_a0 = uVar8;
  piVar5 = FUN_00bf9700(apuStack_90,-0x6616d0fb);
  FUN_00fdd320(param_1,&uStack_a0,piVar5);
  piVar5 = FUN_00bf9700(apuStack_90,0x4e3f7777);
  FUN_00fdd320(param_1,&uStack_a0,piVar5);
  piVar5 = FUN_00bf9700(apuStack_90,0x47c10953);
  FUN_00fdd320(param_1,&uStack_a0,piVar5);
  piVar5 = FUN_00bf9700(apuStack_90,0x72c49181);
  FUN_00fdd320(param_1,&uStack_a0,piVar5);
  piVar5 = FUN_00bf9700(apuStack_90,0x2090a11b);
  FUN_00fdd320(param_1,&uStack_a0,piVar5);
  piVar5 = FUN_00bf9700(apuStack_90,-0x43efbe1a);
  FUN_00fdd320(param_1,&uStack_a0,piVar5);
  piVar5 = FUN_00bf9700(apuStack_90,-0x3ea96a26);
  FUN_00fdd320(param_1,&uStack_a0,piVar5);
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  FUN_00fdd320(param_1,&uStack_a0,(int *)(iVar6 + 0x1168));
  FUN_00b3d460();
  iVar6 = FUN_01021300();
  iVar6 = FUN_00c30c80(iVar6);
  FUN_00fdd320(param_1,&uStack_a0,(int *)(iVar6 + 0x504));
  fStack_74 = -1500.0;
  uStack_70 = 0xc4bb8000;
  uStack_6c = 0xc3fa0000;
  ppuStack_68 = (undefined **)0x44bb8000;
  uStack_64 = 0x44bb8000;
  uStack_60 = 0x43fa0000;
  piVar5 = FUN_00b3d520();
  (**(code **)(*piVar5 + 0x150))((void *)(piVar5), &fStack_74,0,0x501502f9);
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  *(undefined4 *)((int)param_1 + 0x7c) = *(undefined4 *)(iVar6 + 0x1168);
  *(undefined4 *)((int)param_1 + 0x80) = *(undefined4 *)(iVar6 + 0x116c);
  *(undefined4 *)((int)param_1 + 0x84) = *(undefined4 *)(iVar6 + 0x1170);
  FUN_00fda750((int)param_1);
  iVar6 = FUN_006a2660(DAT_015fd918,0x1c29572);
  iVar10 = FUN_00ffbe50();
  pvVar7 = (void *)FUN_00a1ad60(iVar10);
  if (iVar6 == 0) {
    FUN_00fdc240();
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x279a5da,0,0);
    FUN_01003690(*(int *)((int)param_1 + 0x15c));
    pvVar7 = (void *)FUN_00ffbe50();
    FUN_00ffd390(pvVar7);
    pvVar9 = (void *)FUN_00a1ad60((int)pvVar7);
    iVar6 = FUN_00c37360();
    fVar11 = FUN_00a0ab60(iVar6);
    iVar6 = FUN_00b3d350();
    fVar12 = FUN_00b7e4d0(iVar6);
    FUN_00c3daa0(pvVar9,(float)(fVar12 + (float10)(float)(fVar11 * (float10)0.5)));
    pfVar13 = &fStack_74;
    FUN_00bc30b0();
    FUN_00bc2c00(pfVar13);
    FUN_00ffc350(pvVar7,&fStack_74,0,1,0,0);
    iVar6 = FUN_00a1ad60((int)pvVar7);
    FUN_00c37e60(iVar6);
    FUN_00fda530();
    FUN_00fdf9f0((int)param_1);
    uStack_38 = 0;
    LOCK();
    uStack_64 = 0;
    UNLOCK();
    ppuStack_68 = &PTR_FUN_013eb844;
    uStack_30 = 0;
    uStack_58 = FUN_01021260();
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x248975f,&ppuStack_68,0);
    FUN_00421cf0(&uStack_5c);
  }
  else if (iVar6 == 1) {
    uVar8 = 0x1103192;
    FUN_00b3d230();
    FUN_00b5cde0(uVar8);
    FUN_01003a50();
  }
  else if (iVar6 == 2) {
    FUN_00ff4840(*(void **)(*(int *)((int)param_1 + 0x15c) + 0x40),(int *)&DAT_016d99a0);
    uVar8 = 0x1103192;
    FUN_00b3d230();
    FUN_00b5cde0(uVar8);
    FUN_01003490(*(int *)((int)param_1 + 0x15c));
    fVar11 = FUN_00c3ae70((int)pvVar7);
    fVar14 = (float)fVar11;
    uVar8 = FUN_01021240();
    FUN_0105c5d0(&fStack_bc,uVar8,fVar14);
    FUN_00c381e0(pvVar7,&fStack_bc);
  }
  iVar6 = FUN_00b3d300();
  FUN_00b22960(iVar6);
  pvVar7 = (void *)FUN_01021260();
  FUN_00c73ff0((int)pvVar7);
  FUN_00c74280((int)pvVar7);
  FUN_00c73cf0(pvVar7,'\0');
  FUN_00c6ffa0((int)pvVar7);
  if (*(char *)((int)param_1 + 0x16a) == '\0') {
    if ((*(char *)((int)param_1 + 0x18e) == '\0') &&
       (iVar6 = *(int *)(*(int *)((int)param_1 + 0x15c) + 0x14), iVar6 != 0)) {
      FUN_01065ab0(iVar6);
    }
    iVar6 = FUN_00b3d380();
    FUN_00b32220(iVar6);
    iVar6 = 0;
    do {
      piVar5 = (int *)SP_Renderer();
      bVar4 = (**(code **)(*piVar5 + 0x60))((void *)(piVar5), iVar6,1);
      piVar5 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
      if ((byte *)(piVar5 + 2) != (byte *)0x0) {
        *(byte *)(piVar5 + 2) = bVar4 & 1;
      }
      *piVar5 = (int)param_1 + 0x17c;
      piVar5[1] = *(int *)((int)param_1 + 0x180);
      iVar6 = iVar6 + 1;
      **(undefined4 **)((int)param_1 + 0x180) = piVar5;
      *(int **)((int)param_1 + 0x180) = piVar5;
    } while (iVar6 < 0x1c);
    *(undefined1 *)((int)param_1 + 0x169) = 1;
  }
  puVar1 = (uint *)(*(int *)((int)param_1 + 0x15c) + 0x50);
  *puVar1 = *puVar1 | 0x10;
  puVar3 = apuStack_90[0];
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}
#undef fStack_bc
#undef iStack_b8
#undef uStack_b4
#undef uStack_a0
#undef uStack_9c
#undef uStack_9a
#undef iStack_98
#undef iStack_94
#undef apuStack_90
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef ppuStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_38
#undef uStack_30
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fe0c60 @ 0x00fe0c60 (SporeApp(V2).c:1887393) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00fe0c60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 *puVar8;
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
  
  iVar5 = FUN_00b3d380();
  FUN_00b32250(iVar5);
  iVar5 = FUN_0067cab0();
  FUN_00801380(iVar5);
  iVar5 = FUN_00b3d250();
  *(int *)(iVar5 + 0x110) = *(int *)(iVar5 + 0x110) + -1;
  if (*(char *)(param_1 + 0x169) != '\0') {
    puVar8 = *(undefined4 **)(param_1 + 0x17c);
    puVar2 = (undefined4 *)(param_1 + 0x17c);
    iVar5 = 0;
    do {
      if (*(char *)(puVar8 + 2) != '\0') {
        piVar6 = (int *)SP_Renderer();
        uStack_5c = 0xfe0cbf;
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
      }
      puVar8 = (undefined4 *)*puVar8;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x1c);
    puVar8 = (undefined4 *)*puVar2;
    while (puVar8 != puVar2) {
      puVar3 = (undefined4 *)*puVar8;
      FUN_00f47380((int)puVar8);
      puVar8 = puVar3;
    }
    *puVar2 = puVar2;
    *(undefined4 **)(param_1 + 0x180) = puVar2;
    *(undefined1 *)(param_1 + 0x169) = 0;
  }
  bVar4 = FUN_006a25a0(DAT_015fd918,0x7ae23adf);
  if ((bVar4) && (iVar5 = *(int *)(*(int *)(param_1 + 0x15c) + 0x14), iVar5 != 0)) {
    FUN_01065af0(iVar5);
  }
  uStack_5c = 0xfe0d27;
  FUN_01009470(*(void **)(param_1 + 0x15c),'\x01','\x01','\0');
  iVar5 = *(int *)(param_1 + 0x15c);
  FUN_01021230();
  FUN_010039c0(iVar5);
  FUN_01003690(*(int *)(param_1 + 0x15c));
  pvVar7 = (void *)FUN_00ffbe50();
  FUN_00ffd390(pvVar7);
  FUN_00fda530();
  FUN_00fdf9f0(param_1);
  FUN_01007bf0(*(int *)(param_1 + 0x15c));
  iVar5 = FUN_00b3d300();
  pvVar7 = (void *)FUN_00f67d90(iVar5);
  if (pvVar7 != (void *)0x0) {
    FUN_00c77bf0(pvVar7,0x574ac67);
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x15c) + 0x50);
  *puVar1 = *puVar1 & 0xfffffffd;
  LOCK();
  UNLOCK();
  FUN_01021260();
  iVar5 = FUN_00b3d300();
  FUN_00b22960(iVar5);
  piVar6 = (int *)SP_MessageServer();
  uStack_5c = 0xfe0dde;
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
  uStack_5c = 0xfe0de3;
  piVar6 = (int *)SP_MessageServer();
  uStack_5c = 0;
  (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x5e37a53,0,0);
  FUN_00421cf0(&uStack_5c);
  return;
}
#undef uStack_5c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fe0e10 @ 0x00fe0e10 (SporeApp(V2).c:1887475) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fe0e10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffb4;
  int iVar1;
  void *pvVar2;
  void *this;
  undefined4 *puVar3;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined1 *, 0x60)
  int *piVar4;
  
  iVar1 = FUN_00b3d360();
  FUN_00b7dec0(iVar1);
  pvVar2 = (void *)FUN_01021260();
  FUN_01021230();
  this = (void *)FUN_00b3d350();
  if (*(int *)((int)this + 0x24) == 0) {
    piVar4 = (int *)&DAT_00000001;
    puVar3 = (undefined4 *)FUN_00c713e0((int)pvVar2);
    FUN_00b8d750(this,puVar3,piVar4);
  }
  else {
    piVar4 = (int *)FUN_00b7e380((int)this);
    FUN_00c713c0(pvVar2,piVar4);
  }
  iVar1 = FUN_00b3d310();
  FUN_00b515e0(iVar1);
  FUN_00b88420((int)this);
  pvVar2 = (void *)FUN_00ffbe50();
  FUN_00ffd390(pvVar2);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  FUN_01003690(*(int *)(param_1 + 0x15c));
  LOCK();
  UNLOCK();
  FUN_01021260();
  FUN_00fdf9f0(param_1);
  puStack_60 = (undefined1 *)0xfe0edf;
  FUN_010213b0(-1);
  iVar1 = FUN_00b3d300();
  FUN_00b22960(iVar1);
  piVar4 = (int *)SP_MessageServer();
  puStack_60 = &stack0xffffffb4;
  uStack_64 = 0x248975f;
  uStack_68 = 0xfe0f08;
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  uStack_68 = 0xfe0f0d;
  piVar4 = (int *)SP_MessageServer();
  uStack_68 = 0;
  (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x5e37a53,0,0);
  FUN_00421cf0(&uStack_68);
  return;
}
#undef uStack_68
#undef uStack_64
#undef puStack_60

// FUN_00fe0f40 @ 0x00fe0f40 (SporeApp(V2).c:1887543) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd928
#undef DAT_016d9944
#undef DAT_016d9948
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_016d9944 (*(float *)GIMG(0x16d9944))
#define DAT_016d9948 (*(float *)GIMG(0x16d9948))
void FUN_00fe0f40_ghidra(void *this, undefined4 param_1, double param_2_)
{
  GHIDRA_FRAME(0x98);
  float param_2 = (float)param_2_;
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00cdb110();
  extern uint LAB_00d3d420();
  extern uint LAB_00fe1131();
  extern uint LAB_00fe17e3();
  int *piVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  float fVar9;
  char *pcVar10;
  float *pfVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  undefined1 uVar18;
  ulonglong uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  float *pfVar23;
  undefined *puVar24;
  float fVar25;
  char cVar26;
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define local_58 GHIDRA_FVAR(undefined8, 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define auStack_44 GHIDRA_FARR(undefined1, [64], 0x44)
  
  if (*(int *)((int)this + 0x194) != 0) {
    iVar5 = *(int *)((int)this + 0x194) + -1;
    *(int *)((int)this + 0x194) = iVar5;
    if (iVar5 != 0) {
      return;
    }
    piVar6 = (int *)FUN_0067dd20();
    (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x21851ebe);
    return;
  }
  piVar6 = (int *)((int)this + 0x170);
  if ((int *)*piVar6 != piVar6) {
    piVar7 = (int *)FUN_00401010();
    cVar2 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), *piVar6 + 8);
    while (cVar2 == '\0') {
      piVar1 = (int *)*piVar6;
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_00f47380((int)piVar1);
      if ((int *)*piVar6 == piVar6) {
        *(undefined1 *)((int)this + 0x16a) = 1;
        break;
      }
      cVar2 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), *piVar6 + 8);
    }
  }
  local_58 = (longlong)ROUND(param_2 * 1000.0);
  *(int *)((int)this + 0x164) = *(int *)((int)this + 0x164) + (int)local_58;
  if ((*(byte *)(*(int *)((int)this + 0x15c) + 0x50) & 2) != 0) {
    iVar5 = FUN_00b3d350();
    cVar2 = (**(code **)(**(int **)(iVar5 + 0x24) + 0x50))((void *)(*(int *)(iVar5 + 0x24)));
    if ((cVar2 != '\0') &&
       ((*(char *)((int)this + 0x16a) != '\0' || (15000 < *(uint *)((int)this + 0x164))))) {
      pvVar8 = (void *)FUN_00b3d350();
      FUN_00b84270(pvVar8);
      iVar5 = FUN_00b3d310();
      FUN_00b515e0(iVar5);
      iVar5 = FUN_00b3d350();
      FUN_00b88420(iVar5);
      FUN_00fe0c60((int)this);
    }
  }
  fVar9 = (float)(int)ROUND(param_2 * 1000.0);
  if ((*(byte *)(*(int *)((int)this + 0x15c) + 0x50) & 0x10) != 0) {
    if (*(char *)((int)this + 0x16a) == '\0') goto LAB_00fe1131;
    FUN_00fdbc20((int)this);
    FUN_00fdba50(this,1,'\x01');
  }
  if (*(char *)((int)this + 0x18e) != '\0') {
    iVar5 = FUN_00b3d410();
    cVar2 = FUN_00e36fa0(iVar5);
    if ((cVar2 != '\0') &&
       ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
      if (*(char *)((int)this + 399) != '\0') {
        iVar5 = FUN_00b3d410();
        FUN_00e36de0(iVar5);
        *(undefined1 *)((int)this + 399) = 0;
        *(undefined1 *)((int)this + 400) = 1;
        return;
      }
      if (*(char *)((int)this + 400) != '\0') {
        iVar5 = FUN_00b3d410();
        cVar2 = FUN_00e36dd0(iVar5);
        if (cVar2 != '\0') {
          pvVar8 = (void *)FUN_00b3d410();
          FUN_00e3b1f0(pvVar8);
          *(undefined1 *)((int)this + 400) = 0;
          *(undefined1 *)((int)this + 0x191) = 1;
          return;
        }
      }
      if (*(char *)((int)this + 0x191) != '\0') {
        iVar5 = FUN_00b3d410();
        cVar2 = FUN_00e36e10(iVar5);
        if (cVar2 != '\0') {
          *(undefined1 *)((int)this + 0x191) = 0;
          *(undefined1 *)((int)this + 0x192) = 1;
          return;
        }
      }
      if (*(char *)((int)this + 0x192) != '\0') {
        cVar26 = '\x01';
        puVar24 = &DAT_01654c05;
        cVar2 = '\0';
        *(undefined1 *)((int)this + 0x192) = 0;
        pvVar8 = (void *)FUN_00b3d410();
        FUN_00e3e350(pvVar8,cVar2,puVar24,cVar26);
        return;
      }
LAB_00fe1131: ;
      FUN_00b3d230();
      FUN_00b5e9a0();
      return;
    }
  }
  if (*(char *)((int)this + 0x131) != '\0') {
    iVar5 = FUN_00b3d4d0();
    if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
      *(undefined1 *)((int)this + 0x131) = 0;
      iVar5 = FUN_01021300();
      piVar6 = (int *)FUN_00c30f90(iVar5);
      if (*piVar6 == 0) {
        FUN_00e1dc70();
      }
    }
  }
  fStack_80 = (float)FUN_01021080();
  piVar6 = (int *)FUN_00b3d230();
  local_58 = CONCAT44(GHIDRA_PART(uint, local_58, 4),piVar6);
  fVar25 = fVar9;
  pvVar8 = (void *)FUN_00b3d380();
  iVar5 = FUN_00b31c60(pvVar8,(uint)fVar25);
  FUN_01022920(iVar5);
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), fVar9);
  iVar5 = FUN_00b3d380();
  bVar3 = *(byte *)(iVar5 + 0x48) & 1;
  fVar25 = fVar9;
  pvVar8 = (void *)FUN_00ffbe50();
  FUN_00ffe860(pvVar8,(int)fVar25);
  pvVar8 = *(void **)(*(int *)((int)this + 0x15c) + 0x20);
  if (pvVar8 != (void *)0x0) {
    FUN_00d124e0(pvVar8,fVar9);
  }
  if (bVar3 == 0) {
    pvVar8 = (void *)FUN_00b3d300();
    pcVar10 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00cdb110,&LAB_00b1e520,0xce9f6639
                          );
    fVar9 = (float)(*(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4) >> 2);
    fStack_98 = 0.0;
    if (fVar9 != 0.0) {
      do {
        piVar6 = *(int **)(*(int *)(pcVar10 + 4) + (int)fStack_98 * 4);
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
          if (*(char *)((int)piVar6 + 0x135) != '\0') {
            (**(code **)(*piVar6 + 0x60))((void *)(piVar6), uStack_94);
          }
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        fStack_98 = (float)((int)fStack_98 + 1);
      } while ((uint)fStack_98 < (uint)fVar9);
    }
    iVar5 = FUN_00b3d390();
    FUN_0104f2a0(iVar5);
    fVar9 = fStack_8c;
  }
  iVar5 = FUN_00b3d470();
  FUN_010377f0(iVar5);
  pvVar8 = (void *)FUN_00b3d490();
  FUN_00ae8510(pvVar8,(int)fVar9);
  if (bVar3 == 0) {
    iVar5 = FUN_00a1ad60(*(int *)((int)this + 0x15c));
    pfVar11 = (float *)FUN_00ff3f00(iVar5);
    if ((pfVar11 != (float *)0x0) &&
       (piVar6 = (int *)FUN_0104f930((int)pfVar11), piVar6 != (int *)0x0)) {
      fStack_80 = DAT_016d9944;
      fStack_7c = DAT_016d9948;
      uStack_78 = DAT_016d994c;
      (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), &fStack_80);
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), pfVar11,&fStack_84);
      piVar6 = (int *)FUN_00b3d250();
      cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0xdddddddd);
      if (cVar2 != '\0') {
        piVar6 = (int *)FUN_00b3d250();
        cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0xcdcdcdcd);
        if (cVar2 == '\0') {
          uVar12 = FUN_0104bd50((int)pfVar11);
          if ((char)uVar12 == '\0') {
            iVar5 = FUN_0104be00((int)pfVar11);
            if ((iVar5 != -1) && (*(char *)((int)this + 0x18d) == '\0')) {
              pfVar23 = &fStack_80;
              FUN_00b3d390();
              FUN_01050bb0(pfVar11,pfVar23);
            }
          }
          else {
            pfVar23 = &fStack_80;
            FUN_00b3d390();
            FUN_01051090((int *)pfVar11,pfVar23);
          }
        }
      }
    }
    if (fStack_84 == 0.0) {
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      if ((piVar6 != (int *)0x0) && (iVar5 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x303154cd), iVar5 != 0))
      {
        piVar6 = (int *)FUN_00b3d250();
        cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0xcccccccc);
        if (cVar2 != '\0') {
          uVar19 = FUN_0093a5e0((uint *)((int)this + 0x110));
          if (((int)(uVar19 >> 0x20) != 0) || (0xfa < (uint)uVar19)) {
            piVar6 = (int *)SP_Renderer();
            iVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
            fStack_4c = (float)*(int *)(iVar5 + 8);
            local_58 = CONCAT44((float)*(int *)(iVar5 + 0xc),(int)local_58);
            piVar6 = (int *)FUN_0067dd10();
            piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
            pvVar8 = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
            FUN_007c4010(pvVar8,(uint *)&fStack_70);
            iVar13 = iStack_68 + (int)fStack_70;
            iVar5 = iStack_64 + (int)fStack_6c;
            iVar14 = FUN_00ffbe50();
            piStack_60 = (int *)FUN_00a1ad60(iVar14);
            iVar14 = FUN_00b3d350();
            fVar15 = FUN_00b7e4d0(iVar14);
            fVar16 = FUN_00c37120((int)piStack_60);
            fVar17 = FUN_01017220();
            fStack_80 = (float)((float10)(float)(fVar16 - (float10)(float)fVar15) /
                               (fVar17 - (float10)(float)fVar15));
            if (fStack_80 <= 0.0) {
              fStack_80 = 0.0;
            }
            if (1.0 <= fStack_80) {
              fStack_80 = 1.0;
            }
            fVar9 = 1.0 - fStack_80;
            iVar14 = FUN_00c37360();
            fVar15 = GetPhaseVelocity(iVar14);
            iVar14 = FUN_00c37360();
            fVar16 = FUN_00c373c0(iVar14);
            fStack_4c = (float)((fVar16 - (float10)(float)fVar15) * (float10)fVar9);
            iVar14 = FUN_00c37360();
            fVar16 = FUN_00c373d0(iVar14);
            iVar14 = FUN_00c37360();
            fVar17 = FUN_00c373e0(iVar14);
            fStack_98 = (float)((fVar17 - (float10)(float)fVar16) * (float10)fVar9);
            piStack_60[0x181] = 0;
            uVar22 = 0;
            cVar2 = '\0';
            fVar9 = (float)(iVar5 / 2);
            uVar18 = SUB41(((fStack_50 - fVar9) / fVar9) * (fStack_4c + (float)fVar15),0);
            uVar21 = 1;
            uVar20 = 0;
            fVar9 = (float)(iVar13 / 2);
            fVar9 = ((fStack_48 - fVar9) / fVar9) * (fStack_98 + (float)fVar16);
            pvVar8 = (void *)FUN_00ffbe50();
            FUN_00ffe570(pvVar8,fVar9,uVar18,uVar20,uVar21,cVar2,uVar22);
            goto LAB_00fe1730;
          }
        }
        piVar6 = (int *)SP_Renderer();
        (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
        piVar6 = (int *)FUN_0067dd30();
        (**(code **)(*piVar6 + 0x30))((void *)(piVar6), 0x636ec26);
      }
    }
  }
LAB_00fe1730: ;
  fVar9 = fStack_84;
  if ((((*(char *)((int)this + 0x130) != '\0') || (*(int *)((int)this + 0x15c) == 0)) ||
      (iVar5 = *(int *)(*(int *)((int)this + 0x15c) + 0x20), iVar5 == 0)) ||
     (bVar4 = FUN_00d09660(iVar5), fVar9 = fStack_84, bVar4)) goto LAB_00fe17e3;
  if (fStack_84 == 0.0) {
    piVar6 = (int *)FUN_00b3d250();
    cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0xcdcdcdcd);
LAB_00fe177e: ;
    if (cVar2 == '\0') goto LAB_00fe17e3;
  }
  else {
    if (((int)fStack_84 < 1) || (2 < (int)fStack_84)) goto LAB_00fe17e3;
    if (*(char *)((int)this + 0xed) == '\0') {
      cVar2 = *(char *)((int)this + 0xee);
      goto LAB_00fe177e;
    }
  }
  HelpFF();
  SP_cLocalInputState_OnMouseMove((void *)((int)this + 200),*(undefined4 *)((int)this + 0x128),
               *(undefined4 *)((int)this + 300));
LAB_00fe17e3: ;
  *(undefined1 *)((int)this + 0x130) = 0;
  piVar6 = (int *)FUN_0067dd10();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), fStack_8c);
  pvVar8 = (void *)FUN_00ffbe50();
  FUN_00ffcab0(pvVar8,fStack_98);
  FUN_010743a0(*(void **)(*(int *)((int)this + 0x15c) + 0x14),(int)fStack_8c);
  FUN_00b6dbd0(param_2);
  iVar5 = FUN_0067ddc0();
  if ((iVar5 != 0) && (fVar9 == 0.0)) {
    piVar6 = (int *)FUN_0067ddc0();
    iVar5 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    if (iVar5 == 0x5e51c01) {
      iVar5 = FUN_00ffbe50();
      iVar5 = FUN_00a1ad60(iVar5);
      if (iVar5 != 0) {
        pfVar11 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
        FUN_00449c20(&fStack_84,pfVar11);
        fStack_74 = fStack_84 * 500.0;
        fStack_70 = fStack_80 * 500.0;
        fStack_6c = fStack_7c * 500.0;
        piVar6 = (int *)FUN_0067ddc0();
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &fStack_74,&fStack_84);
      }
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      pvVar8 = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      if (pvVar8 != (void *)0x0) {
        FUN_00409930((undefined2 *)&fStack_48);
        FUN_007c40f0(pvVar8,(ushort *)&fStack_48);
        piVar6 = (int *)FUN_0067ddc0();
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), auStack_44);
      }
      iVar5 = FUN_00b3d350();
      if ((iVar5 != 0) && (iVar5 = FUN_00b3d350(), *(int *)(iVar5 + 0x24) != 0)) {
        iVar5 = FUN_00b3d350();
        pfVar11 = &fStack_74;
        pvVar8 = (void *)(**(code **)(**(int **)(iVar5 + 0x24) + 0x10))((void *)(*(int *)(iVar5 + 0x24)));
        FUN_00fb8db0(pvVar8,pfVar11);
        piVar6 = (int *)FUN_0067ddc0();
        (**(code **)(*piVar6 + 0x30))((void *)(piVar6), &fStack_74);
        piVar6 = (int *)FUN_0067ddc0();
        (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
      }
    }
  }
  (**(code **)(*piStack_60 + 0x30))((void *)(piStack_60), fStack_8c);
  FUN_00b5e9a0();
  *(undefined1 *)((int)this + 0x18d) = 0;
  return;
}
#undef fStack_98
#undef uStack_94
#undef fStack_8c
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef iStack_68
#undef iStack_64
#undef piStack_60
#undef local_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef auStack_44
#undef DAT_015fd928
#undef DAT_016d9944
#undef DAT_016d9948
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_016d9944 (*(undefined4 *)GIMG(0x16d9944))
#define DAT_016d9948 (*(undefined4 *)GIMG(0x16d9948))

// FUN_00fe19a0 @ 0x00fe19a0 (SporeApp(V2).c:1887917) [ci_lift, vcall_this]
void FUN_00fe19a0_ghidra(int param_1)
{
  void *this;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00fdbd60(param_1);
  uVar4 = 0x1103192;
  FUN_00b3d230();
  FUN_00b5cde0(uVar4);
  FUN_01003a50();
  piVar2 = (int *)FUN_00a1ad60(*(int *)(param_1 + 0x15c));
  cVar1 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2), &DAT_016d9994);
  if (cVar1 == '\0') {
    FUN_00fe0e10(param_1);
    return;
  }
  this = *(void **)(*(int *)(param_1 + 0x15c) + 0x14);
  if (this != (void *)0x0) {
    FUN_0106ab20(this,0);
  }
  FUN_010213b0(-1);
  iVar3 = FUN_00b3d300();
  FUN_00b22960(iVar3);
  return;
}

// FUN_00fe1a20 @ 0x00fe1a20 (SporeApp(V2).c:1888032) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00fe1a20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff90;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  wchar_t *pwVar5;
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined4 **, 0x4c)
#define ppuStack_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  if ((param_1 == 0) || (param_1 != 1)) {
    uStack_64 = 0xfe1a47;
    piVar1 = (int *)FUN_00b3d250();
  }
  else {
    uStack_64 = 0xfe1a38;
    piVar1 = (int *)FUN_00b3d250();
  }
  uStack_64 = 1;
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  pcVar4 = "TriggerConfigWASD";
  piVar1 = (int *)FUN_0067de40();
  pwVar5 = L"fr-fr";
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  uVar3 = IsTracing(puVar2,(int *)pwVar5);
  if ((char)uVar3 != '\0') {
    pcVar4 = "TriggerConfigWASD_fr-fr";
  }
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), pcVar4,0,0);
  FUN_00d08930();
  ppuStack_4c = &ppuStack_4c;
  ppuStack_30 = &ppuStack_30;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  ppuStack_48 = ppuStack_4c;
  ppuStack_2c = ppuStack_30;
  FUN_00b198d0(&uStack_64,&puStack_50);
  FUN_00b1c080(&uStack_64,0,"Space: normal");
  FUN_00b1c080(&uStack_64,1,"Space: banning content");
  FUN_00b1c080(&uStack_64,2,"Space: inpsecting content");
  FUN_00b1b410(&uStack_64,(LPCWSTR)"UIMachineCommunityEditor");
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,1,0x3ff,1000,0x1007ae63,1,0x33cabf0,0,0,0,(undefined4 *)&stack0xffffff8c
               ,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0x40,0x1b,0xffffffff,0,0x33cabf3,0,0,0,(undefined4 *)&stack0xffffff8c,
               0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,9,0x3ff,0x37ab944,0xffffffff,0,0x71d4dfc9,0,3,0,
               (undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,3,9,0x3ff,0x3e86,0xffffffff,0,0,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,8,0xffffffff,0,0x2e81d88,0x29a,0,0,(undefined4 *)&stack0xffffff8c,0)
  ;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,1,9,0xffffffff,0,0x62b45c3,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,9,0xffffffff,0,0x62b45bb,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,5,0,0x11,0xffffffff,0,0x62b4605,1,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x11,0xffffffff,0,0x62b4605,2,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0xdb,0xffffffff,0,0x62bfa72,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0xdd,0xffffffff,0,0x62bfa41,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x31,0xffffffff,0,0x6274486,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x32,0xffffffff,0,0x6274486,1,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x33,0xffffffff,0,0x6274486,2,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x34,0xffffffff,0,0x6274486,3,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x35,0xffffffff,0,0x6274486,4,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x36,0xffffffff,0,0x6274486,5,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x37,0xffffffff,0,0x6274486,6,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x38,0xffffffff,0,0x6274486,7,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x39,0xffffffff,0,0x6274486,8,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x30,0xffffffff,0,0x6274486,9,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,4,0,0x4f,0xffffffff,0,0x33b7638,1,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,5,0,0x4f,0xffffffff,0,0x33b7638,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,1,0,1000,0xb033b403,0,0x3056566,0x29a,0,0,(undefined4 *)&stack0xffffff8c
               ,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,1,0,1000,0x436f315,2,0x4dd13d1,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,1,0,1000,0xd0036e08,2,0x5417b45,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,1,0,1000,&LAB_0137e8e0,2,0x54a7806,0,0,0,(undefined4 *)&stack0xffffff8c,
               0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,1,0,1000,0x244d3c0,0,0x57df7e0,0,0,0,(undefined4 *)&stack0xffffff8c,0);
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  _Src_01667bac = 0;
  FUN_00b1c8d0(&uStack_64,0,1,0x3ff,1000,0x3275872,0,0x22d38ee,0x29a,0,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,0,1,0x3ff,0x3ea,0x3275872,0,0x22d38ee,0x29a,0,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,0,1,0x3ff,1000,0x38cfb68,0,0x589c84b,0x29a,0,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,0,1,0x3ff,0x3ea,0x38cfb68,0,0x589c84b,0x29a,0,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,0,1,0,1000,0,0,0x3065e0f,0x29a,0,0,(undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,1,1,0x3ff,1000,0xffffffff,0,0x44ebe3f,0xffffffff,1,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,1,6,0x3ff,0xffffffff,0xffffffff,0,0x456b08c,0xffffffff,1,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,1,4,0x3ff,0x1b,0xffffffff,0,0x44ecd59,0,0,0,(undefined4 *)&stack0xffffff8c
               ,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,2,1,0x3ff,1000,0xffffffff,0,0x62656dd,0xffffffff,2,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,2,6,0x3ff,0xffffffff,0xffffffff,0,0x62656de,0xffffffff,2,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,2,4,0x3ff,0x1b,0xffffffff,0,0x62656df,0,0,0,(undefined4 *)&stack0xffffff8c
               ,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,0,6,0x3ff,0xffffffff,0xce9f6639,0,0x534052c,0xffffffff,0xfffffffe,0,
               (undefined4 *)&stack0xffffff8c,0);
  FUN_0057cc10(&stack0xffffff8c,"");
  FUN_00b1c8d0(&uStack_64,0,6,0x3ff,0xffffffff,0,0,0x534052c,0xffffffff,0xfffffffe,0,
               (undefined4 *)&stack0xffffff8c,0);
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &puStack_50,0,0);
  FUN_0083c750((undefined4 *)&stack0xffffff90);
  FUN_00e4b990(puStack_34);
  FUN_00b1b830(puStack_50);
  return;
}
#undef uStack_64
#undef puStack_50
#undef ppuStack_4c
#undef ppuStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef puStack_34
#undef ppuStack_30
#undef ppuStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20

// FUN_00fe2ab0 @ 0x00fe2ab0 (SporeApp(V2).c:1888229) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_015fd928
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
void FUN_00fe2ab0_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00fe2e34();
  extern uint LAB_00fe2eae();
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc8;
  int *piVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  char *pcVar9;
  uint uVar10;
  undefined *unaff_retaddr;
  int iVar11;
  undefined4 uVar12;
  char cVar13;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [4], 0x20)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
  
  puVar3 = (undefined *)(**(code **)(*(int *)this + 0x20))((void *)(this));
  if (puVar3 == param_2) {
    return;
  }
  (**(code **)(*(int *)this + 0x44))((void *)(this));
  if ((((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) &&
      (param_2 == &DAT_01654c05)) &&
     ((unaff_retaddr != &DAT_00dbdba1 && (unaff_retaddr != &DAT_01654c10)))) {
    if (*(char *)((int)this + 0x186) != '\0') {
      iVar4 = FUN_00b3d410();
      cVar2 = FUN_00e36fa0(iVar4);
      if (cVar2 != '\0') {
        *(undefined1 *)((int)this + 0x187) = 1;
        *(undefined1 *)((int)this + 0x188) = 0;
        *(undefined1 *)((int)this + 0x189) = 0;
        *(undefined1 *)((int)this + 0x18a) = 0;
        goto LAB_00fe2b53;
      }
    }
    cVar13 = '\x01';
    puVar3 = &DAT_01654c05;
    cVar2 = '\0';
    pvVar8 = (void *)FUN_00b3d410();
    FUN_00e3e350(pvVar8,cVar2,puVar3,cVar13);
  }
LAB_00fe2b53: ;
  piVar5 = (int *)FUN_00b3d460();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), unaff_retaddr);
  piVar5 = (int *)FUN_00b3d480();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), unaff_retaddr,param_2);
  if (param_2 != &DAT_01654c05) goto LAB_00fe2eae;
  piVar5 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar5 + 0x98))((void *)(piVar5), 0xc,1);
  piVar5 = (int *)SP_MessageServer();
  if (this == &DAT_00000008) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)this + -4;
  }
  uVar10 = 0;
  *(int **)((int)this + 0x84) = piVar5;
  *(int *)((int)this + 0x88) = iVar4;
  *(undefined4 **)((int)this + 0x8c) = &DAT_01494160;
  *(undefined4 *)((int)this + 0x90) = 0x14;
  *(undefined4 *)((int)this + 0x94) = 0;
  if ((piVar5 != (int *)0x0) && (iVar4 != 0)) {
    do {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar4,*(undefined4 *)((int)&DAT_01494160 + uVar10));
      uVar10 = uVar10 + 4;
    } while (uVar10 < 0x50);
  }
  piVar5 = (int *)FUN_0067dd30();
  iVar4 = (int)this + -8;
  iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x679b880);
  FUN_00fe1a20(iVar6);
  puVar3 = puStack_10;
  if ((int)puStack_10 < 0x1654c07) {
    if (puStack_10 == &DAT_01654c06) {
      uVar12 = 0x1103193;
      FUN_00b3d230();
      FUN_00b5cde0(uVar12);
      FUN_010030c0(*(int *)((int)this + 0x154));
    }
    else if (puStack_10 == (undefined *)0xffffffff) {
LAB_00fe2e34: ;
      FUN_00bf55d0();
    }
    else if (puStack_10 == &DAT_00dbdba1) {
      FUN_00fdc800(iVar4);
      iVar6 = *(int *)(*(int *)((int)this + 0x154) + 0x24);
      if (iVar6 != 0) {
        iVar11 = *(int *)(iVar6 + 0xc);
        if (iVar11 == 0x66787bc) {
          if (*(char *)(iVar6 + 0x44) == '\0') {
            piVar5 = (int *)(iVar6 + 0x18);
            pvVar8 = (void *)FUN_00401090();
            FUN_004df310(pvVar8,piVar5);
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            if (piVar5 != (int *)0x0) {
              FUN_00bebdd0(piVar5,(undefined4 *)
                                  (*(int *)(*(int *)((int)this + 0x154) + 0x24) + 0x18));
            }
            FUN_00fdb9a0(iVar4);
            pvVar8 = (void *)FUN_00b3d300();
            pcVar9 = FUN_00ace2c0(pvVar8);
            piVar1 = *(int **)(pcVar9 + 4);
            for (piVar5 = *(int **)pcVar9; piVar5 != piVar1; piVar5 = piVar5 + 1) {
              iVar6 = *piVar5;
              cVar2 = '\0';
              pvVar8 = (void *)FUN_00b3d480();
              FUN_00ac8cd0(pvVar8,iVar6,cVar2);
            }
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            auStack_20[0] = 0;
            auStack_20[1] = 0;
            auStack_20[2] = 0;
            FUN_00e39ab0(0x9fd41912,0,auStack_20,&uStack_2c,0,0,(undefined4 *)&stack0xffffffc8,
                         (int *)&stack0xffffffbc);
            iVar11 = 7;
            iVar6 = FUN_01021300();
            FUN_00ba5bc0(iVar6,iVar11);
            puVar3 = puStack_10;
          }
        }
        else if ((iVar11 == 0x7ce1750) || (iVar11 == 0x7ce3cb0)) {
          if (*(char *)(iVar6 + 0x44) == '\0') {
            puVar7 = (undefined4 *)(iVar6 + 0x18);
            pvVar8 = (void *)FUN_01021300();
            FUN_00c30fa0(pvVar8,puVar7);
            FUN_00ba5650((uint *)(*(int *)(*(int *)((int)this + 0x154) + 0x24) + 0x18),8);
          }
          FUN_010727e0(*(void **)(*(int *)((int)this + 0x154) + 0x14),(int *)&DAT_00000001,
                       *(int **)(*(int *)(*(int *)((int)this + 0x154) + 0x24) + 0xc));
        }
        piVar5 = *(int **)(*(int *)((int)this + 0x154) + 0x24);
        if (piVar5 != (int *)0x0) {
          *(undefined4 *)(*(int *)((int)this + 0x154) + 0x24) = 0;
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
      }
      iVar6 = FUN_00b3d320();
      RefHolder_Reset(iVar6);
      if (*(int *)(*(int *)(*(int *)((int)this + 0x154) + 0x20) + 0x204) == 1) {
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x71d4dfc9,0,0);
        piVar5 = (int *)FUN_00b3d250();
        (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 3);
      }
    }
  }
  else if (puStack_10 == &DAT_01654c08) {
    piVar5 = (int *)FUN_00b3d2a0();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &DAT_01654c08,&DAT_01654c05);
  }
  else if (puStack_10 == (undefined *)0x2ccd1d2) goto LAB_00fe2e34;
  uVar10 = 0x1002;
  pvVar8 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar8,uVar10);
  FUN_006a17e0(DAT_015fd918,0x28,1);
  FUN_00fdb9a0(iVar4);
  if ((puVar3 == &DAT_01654c04) || (puVar3 == (undefined *)0x2ccd1d2)) {
    iVar4 = FUN_00b3d3e0();
    SP_cSPUIEventLog_RemoveAllEvents(iVar4);
  }
  FUN_00fddba0();
  uVar10 = FUN_00685520(2);
  *(char *)((int)this + 0x129) = (char)uVar10;
LAB_00fe2eae: ;
  (**(code **)(*(int *)this + 0x4c))((void *)(this));
  return;
}
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef puStack_10
#undef DAT_015fd918
#undef DAT_015fd928
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_010422e0 @ 0x010422e0 (SporeApp(V2).c:1951442) [code_label, regvars, vcall_this]
undefined4 FUN_010422e0(void)
{
  extern uint LAB_01042330();
  extern uint LAB_0104238c();
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *this;
  undefined3 extraout_var;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cc);
  }
  iVar4 = FUN_00ffbe50();
  iVar4 = FUN_00a1ad60(iVar4);
  if (*(char *)(iVar4 + 0x74c) == '\0') {
LAB_01042330: ;
    iVar4 = FUN_01021240();
    iVar4 = png_get_error_ptr_240dc0(iVar4);
    if (iVar4 == 2) {
      iVar4 = FUN_01002bd0();
      piVar2 = (int *)FUN_00a1ad60(iVar4);
      uVar5 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2), &DAT_016dfbc4);
      if ((char)uVar5 != '\0') goto LAB_0104238c;
    }
    iVar4 = FUN_01021240();
    uVar5 = png_get_error_ptr_240dc0(iVar4);
    if (uVar5 == 1) {
      uVar5 = 0x681c28e;
      iVar4 = FUN_00b3d300();
      this = (void *)FUN_00f67d90(iVar4);
      bVar1 = FUN_00c772c0(this,uVar5);
      uVar5 = CONCAT31(extraout_var,bVar1);
      if (!bVar1) goto LAB_0104238c;
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    uVar5 = FUN_00c38270(iVar4);
    if ((char)uVar5 == '\0') goto LAB_01042330;
LAB_0104238c: ;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),1);
  }
  if ((iVar3 != 0) && ((char)uVar5 != '\0')) {
    iVar3 = FUN_00b3d4a0();
    uVar5 = FUN_00ae9390(iVar3);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_00b3d380();
      if ((*(byte *)(uVar5 + 0x48) & 1) == 0) {
        iVar3 = FUN_010666a0();
        uVar5 = FUN_01068350(iVar3);
        if ((char)uVar5 == '\0') {
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_01393dd0 @ 0x01393dd0 (SporeApp(V2).c:2473848) [code_label, frame]
void FUN_01393dd0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00fd9e80();
  extern uint LAB_01006600();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mSpaceGameTime";
  local_3c[1] = (char *)0x5ff35fd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4148;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEmpireGrowthSim";
  local_3c[1] = (char *)0x553fd49;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00fdc4f0;
  local_14 = &LAB_01006600;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00fd9e80;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x188;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4184;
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
