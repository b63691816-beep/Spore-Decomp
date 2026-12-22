/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad1000 @ 0x00ad1000 (SporeApp(V2).c:1090972) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167a390
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
void FUN_00ad1000_ghidra(void *this, uint param_1, uint param_2)
{
  int *this_00;
  code *pcVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_14;
  
  uVar7 = param_2;
  if (0 < (int)param_2) {
    piVar2 = FUN_00ad0ca0((void *)((int)this + 0x88),(int *)&param_1);
    this_00 = piVar2 + 2;
    iVar8 = (piVar2[3] - piVar2[2]) / 0xc;
    pvVar3 = (void *)FUN_00b3d300();
    if (iVar8 < (int)uVar7) {
      FUN_00acd920(this_00,uVar7);
      iVar5 = iVar8 * 0xc;
      local_14 = uVar7 - iVar8;
      do {
        iVar6 = *this_00;
        piVar4 = FUN_00b20c60(pvVar3,param_1);
        piVar2 = *(int **)(iVar6 + iVar5 + 8);
        if (piVar4 != piVar2) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *(int **)(iVar6 + iVar5 + 8) = piVar4;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        *(undefined1 *)(*this_00 + 4 + iVar5) = 0;
        iVar5 = iVar5 + 0xc;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
      uVar7 = param_2;
    }
    else if ((int)uVar7 < iVar8) {
      if ((int)uVar7 < iVar8) {
        iVar5 = uVar7 * 0xc;
        param_1 = iVar8 - uVar7;
        do {
          FUN_00b225d0(pvVar3,*(int **)(*this_00 + 8 + iVar5));
          iVar5 = iVar5 + 0xc;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      FUN_00acd920(this_00,uVar7);
    }
    iVar5 = (**(code **)(**(int **)(*this_00 + 8) + 0xc))((void *)(*(int *)(*this_00 + 8)), 0x116dd1b);
    *(bool *)((int)pvVar3 + 4) = iVar5 != 0;
    if ((iVar5 != 0) && (iVar8 < (int)uVar7)) {
      iVar6 = iVar8 * 0xc;
      iVar5 = uVar7 - iVar8;
      do {
        piVar2 = *(int **)(*this_00 + 8 + iVar6);
        if ((piVar2 != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x116dd1b), uVar7 = param_1,
           piVar2 != (int *)0x0)) {
          pcVar1 = *(code **)(*piVar2 + 0x38);
          *(undefined1 *)((int)piVar2 + 0x75) = 0;
          (*pcVar1)(&DAT_0167a390);
          *(undefined1 *)((int)piVar2 + 0x71) = 1;
          uVar7 = param_1;
        }
        iVar6 = iVar6 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar5 = (**(code **)(**(int **)(*this_00 + 8) + 0xc))((void *)(*(int *)(*this_00 + 8)), 0x11c0ba3);
    *(bool *)(local_14 + 5) = iVar5 != 0;
    iVar5 = (**(code **)(**(int **)(*this_00 + 8) + 0xc))((void *)(*(int *)(*this_00 + 8)), 0xce9f6639);
    if ((iVar5 != 0) && (iVar8 < (int)uVar7)) {
      iVar5 = iVar8 * 0xc;
      iVar8 = uVar7 - iVar8;
      do {
        piVar2 = *(int **)(iVar5 + 8 + *this_00);
        if ((piVar2 != (int *)0x0) &&
           (pvVar3 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xce9f6639), pvVar3 != (void *)0x0)) {
          FUN_00c0bf00(pvVar3,1);
        }
        iVar5 = iVar5 + 0xc;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}
#undef DAT_0167a390
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))

// FUN_00ae5840 @ 0x00ae5840 (SporeApp(V2).c:1101866) [ci_lift, code_label]
void FUN_00ae5840_ghidra(int *param_1, double param_2_, uint param_3)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00ae588d();
  undefined *puVar1;
  int iVar2;
  
  FUN_00ae3660(param_1,param_2);
  FUN_00bd8bd0(param_1);
  FUN_00beb5c0(param_1);
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c04) {
    iVar2 = FUN_010212a0();
    iVar2 = FUN_00b8dab0(iVar2);
    if (iVar2 == 5) goto LAB_00ae588d;
  }
  FUN_00ae4fd0(param_1);
LAB_00ae588d: ;
  FUN_00c01e20(param_1,'\0');
  FUN_00bdc8a0(param_1,param_2,param_3);
  FUN_00be3ad0(param_1);
  FUN_00be2110(param_1);
  FUN_00be3de0(param_1);
  return;
}

// FUN_00b2e830 @ 0x00b2e830 (SporeApp(V2).c:1147608) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b2e830_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = *(int **)(param_1 + 0x15c);
  if (piVar6 != *(int **)(param_1 + 0x160)) {
    do {
      pvVar3 = (void *)FUN_00b3d3c0();
      iVar4 = FUN_00b74e90(pvVar3,piVar6[2],piVar6[3],*piVar6);
      if (iVar4 != 0) {
        FUN_00b74ef0(iVar4);
      }
      piVar7 = (int *)piVar6[4];
      if (piVar7 != (int *)0x0) {
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar7);
        piVar7 = (int *)piVar6[4];
        if (piVar7 != (int *)0x0) {
          piVar6[4] = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar6 = piVar6 + 6;
    } while (piVar6 != *(int **)(param_1 + 0x160));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x15c);
  puVar2 = *(undefined4 **)(param_1 + 0x160);
  puVar5 = AssignRange(puVar2,puVar2,puVar1);
  ConstructFill(puVar5,*(undefined4 **)(param_1 + 0x160));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  puVar1 = (undefined4 *)(param_1 + 0x170);
  for (puVar2 = *(undefined4 **)(param_1 + 0x170); puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2)
  {
    piVar6 = (int *)puVar2[2];
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar6);
  }
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar5;
  }
  *(undefined4 **)(param_1 + 0x174) = puVar1;
  *puVar1 = puVar1;
  return;
}

// FUN_00be3ad0 @ 0x00be3ad0 (SporeApp(V2).c:1269009) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00be3ad0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00be3d3d();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  void *this;
  int iVar7;
  float10 fVar8;
  float fVar9;
  longlong lVar10;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar7 = 0;
  uVar3 = FUN_00c004c0(param_1,0);
  if ((char)uVar3 == '\0') {
    *(int *)((int)param_1 + 0x7f0) = *(int *)((int)param_1 + 0x7f0) + 1;
    if (1 < *(int *)((int)param_1 + 0x7f0)) {
      *(undefined4 *)((int)param_1 + 0x7f0) = 0;
    }
    local_20 = 0;
    if (0 < (int)(*(int *)((int)param_1 + 0x344) - *(int *)((int)param_1 + 0x340) & 0xfffffffcU)) {
      do {
        piVar1 = *(int **)(*(int *)((int)param_1 + 0x340) + iVar7 * 4);
        piVar6 = piVar1 + 0x48;
        iVar4 = FUN_008e7f80((int)piVar6);
        if (iVar4 == 2) {
          lVar10 = FUN_00bcc800((int)piVar1);
          if (((int)lVar10 < 0x7531) || (cVar2 = FUN_00c3f540((int)piVar1), cVar2 != '\0'))
          goto LAB_00be3c70;
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
            piVar6 = piVar1;
            this = (void *)FUN_00b3d300();
            FUN_00b225d0(this,piVar6);
            FUN_00be3350(param_1,(int)piVar1);
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        else {
          local_1c = (float)piVar1[0x56];
          fVar8 = (float10)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
          if (((float10)local_1c < fVar8) &&
             (FUN_00bfd1a0(piVar6,2.0), *(int *)((int)param_1 + 0x7f0) == 0)) {
            pfVar5 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
            fStack_18 = *pfVar5;
            fStack_14 = pfVar5[1];
            fStack_10 = pfVar5[2];
            iVar7 = (**(code **)(piVar1[0xd] + 0x68))((void *)(piVar1 + 0xd));
            fVar9 = *(float *)(iVar7 + 0x14) * 0.75;
            local_1c = 1.0 / SQRT(fStack_14 * fStack_14 +
                                  fStack_18 * fStack_18 + fStack_10 * fStack_10 + 1e-08);
            fStack_18 = local_1c * fStack_18 * fVar9 + fStack_18;
            fStack_14 = local_1c * fStack_14 * fVar9 + fStack_14;
            fStack_10 = fStack_10 * local_1c * fVar9 + fStack_10;
            piVar6 = (int *)FUN_00b3d240();
            iVar7 = *piVar6;
            uVar3 = (**(code **)(piVar1[0xd] + 0x5c))((void *)(piVar1 + 0xd), auStack_c);
            (**(code **)(iVar7 + 0x60))(0x3704925,&local_1c,uVar3);
            iVar7 = local_20;
          }
LAB_00be3c70: ;
          iVar7 = iVar7 + 1;
          local_20 = iVar7;
        }
      } while (iVar7 < *(int *)((int)param_1 + 0x344) - *(int *)((int)param_1 + 0x340) >> 2);
    }
    iVar7 = 0;
    local_20 = 0;
    if (0 < (int)(*(int *)((int)param_1 + 0x358) - *(int *)((int)param_1 + 0x354) & 0xfffffffcU)) {
      do {
        piVar1 = *(int **)(*(int *)((int)param_1 + 0x354) + iVar7 * 4);
        piVar6 = piVar1 + 0x162;
        iVar4 = FUN_008e7f80((int)piVar6);
        if (iVar4 == 2) {
          lVar10 = FUN_00bcd250((int)piVar1);
          if ((int)lVar10 < 0x1d4c1) goto LAB_00be3d3d;
          FUN_00be2070(param_1,piVar1,0);
        }
        else {
          local_1c = (float)piVar1[0x170];
          fVar8 = (float10)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
          if (((float10)local_1c < fVar8) &&
             (FUN_00bfd1a0(piVar6,1.0), *(int *)((int)param_1 + 0x7f0) == 0)) {
            piVar6 = (int *)FUN_00b3d240();
            iVar7 = *piVar6;
            uVar3 = (**(code **)(piVar1[0xd] + 0x5c))((void *)(piVar1 + 0xd), auStack_c);
            uVar3 = (**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd), uVar3);
            (**(code **)(iVar7 + 0x60))(0x3704925,uVar3);
            iVar7 = local_20;
          }
LAB_00be3d3d: ;
          iVar7 = iVar7 + 1;
          local_20 = iVar7;
        }
      } while (iVar7 < *(int *)((int)param_1 + 0x358) - *(int *)((int)param_1 + 0x354) >> 2);
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c

// FUN_00c69c60 @ 0x00c69c60 (SporeApp(V2).c:1352635) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c69c60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x1b92b27;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c69cbd;
    }
  }
  bVar1 = false;
LAB_00c69cbd: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1577a98)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c6a020 @ 0x00c6a020 (SporeApp(V2).c:1352789)
undefined1 FUN_00c6a020(int param_1)
{
  return *(undefined1 *)(param_1 + 0x218);
}

// FUN_00c6a030 @ 0x00c6a030 (SporeApp(V2).c:1352797)
bool FUN_00c6a030(int param_1)
{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x15c) != 9) {
    return true;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    uVar3 = 0x7aee5ee7;
    FUN_00d38840();
    uVar2 = FUN_00d38980(uVar3);
    return (char)uVar2 == '\0';
  }
  return false;
}

// FUN_00c6a100 @ 0x00c6a100 (SporeApp(V2).c:1352828) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c6a100_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  int *piVar1;
  int iVar2;
  void *this;
  float *pfVar3;
  void *this_00;
  undefined4 *puVar4;
  float *pfVar5;
  char cVar6;
#define afStack_1c GHIDRA_FARR(float, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x4000;
  piVar1 = (int *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0xa5) = 1;
  this = (void *)FUN_00b3d350();
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  cVar6 = '\0';
  pfVar5 = afStack_1c;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b82970(this_00,pfVar5,pfVar3,cVar6);
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), afStack_1c);
  iVar2 = *piVar1;
  puVar4 = FUN_00b7f190(this,auStack_14,&stack0xffffffe0);
  (**(code **)(iVar2 + 0x3c))(puVar4);
  return;
}
#undef afStack_1c
#undef auStack_14

// FUN_00c6a270 @ 0x00c6a270 (SporeApp(V2).c:1352913)
undefined4 * FUN_00c6a270(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x42);
  FUN_00bfd4e0(param_1 + 0x48);
  param_1[0x42] = &PTR_LAB_01471a7c;
  *param_1 = &PTR_FUN_01471a28;
  param_1[1] = &PTR_LAB_01471a14;
  param_1[0xd] = &PTR_LAB_01471950;
  param_1[0x48] = &PTR_LAB_014718e8;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  param_1[0x7c] = 10000;
  param_1[0x7d] = 0;
  FUN_00b63890(param_1 + 0x7e);
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x31] = 0xa76cd528;
  param_1[0x32] = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x88] = 0x3f800000;
  param_1[0x22] = 5;
  param_1[0x33] = 0;
  return param_1;
}

// FUN_00c6a430 @ 0x00c6a430 (SporeApp(V2).c:1352943) [ci_lift, vcall_unknown_this]
void FUN_00c6a430_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01471a28;
  param_1[1] = &PTR_LAB_01471a14;
  param_1[0xd] = &PTR_LAB_01471950;
  param_1[0x42] = &PTR_LAB_01471a7c;
  param_1[0x48] = &PTR_LAB_014718e8;
  if ((int *)param_1[0x87] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x87] + 4))();
  }
  if ((int *)param_1[0x86] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x86] + 4))();
  }
  FUN_00b638b0(param_1 + 0x7e);
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 4))();
  }
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c6a670 @ 0x00c6a670 (SporeApp(V2).c:1353003)
void FUN_00c6a670(void *this, int param_1)
{
  *(int *)((int)this + 0x1e8) = param_1;
  *(undefined1 *)((int)this + 0x1ec) = 1;
  if (*(int *)((int)this + 500) != 0) {
    *(undefined1 *)(*(int *)((int)this + 500) + 0xfc) = 1;
  }
  if (param_1 != 0) {
    FUN_00c6a100((int)this);
  }
  if ((param_1 == 4) || (param_1 == 3)) {
    FUN_00bc3130((int)this + 0x1f8);
    FUN_00b530e0((int *)((int)this + 0x34),0);
  }
  if (param_1 == 4) {
    *(undefined4 *)((int)this + 0x154) = 2;
  }
  return;
}

// FUN_00c6a870 @ 0x00c6a870 (SporeApp(V2).c:1353089)
undefined4 * FUN_00c6a870(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x49] = 0;
  *param_1 = &PTR_FUN_01471b98;
  param_1[1] = &PTR_LAB_01471b84;
  param_1[0xd] = &PTR_LAB_01471ac0;
  param_1[0x42] = &PTR_LAB_01471aa4;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  return param_1;
}

// FUN_00c6aa30 @ 0x00c6aa30 (SporeApp(V2).c:1353157)
undefined4 FUN_00c6aa30(int param_1)
{
  if (*(int *)(param_1 + 0x128) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xa4);
  }
  return 0;
}

// FUN_00c6aa50 @ 0x00c6aa50 (SporeApp(V2).c:1353168)
uint FUN_00c6aa50(int param_1)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  
  iVar1 = *(int *)(param_1 + 0x128);
  pvVar2 = (void *)FUN_00401090();
  uVar3 = FUN_004df420(pvVar2);
  if (((*(uint *)(iVar1 + 0xa4) != uVar3) &&
      (uVar3 = *(uint *)(param_1 + 0x128), *(char *)(uVar3 + 0x191) == '\0')) &&
     (*(char *)(uVar3 + 400) == '\0')) {
    piVar6 = (int *)0x0;
    puVar4 = (uint *)(uVar3 + 0x98);
    piVar5 = (int *)0x0;
    pvVar2 = (void *)FUN_00b3d4c0();
    uVar3 = FUN_00ba3f90(pvVar2,puVar4,piVar5,piVar6);
    if (uVar3 != 4) {
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_00c6aab0 @ 0x00c6aab0 (SporeApp(V2).c:1353198) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c6aab0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float *pfVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
#define afStack_1c GHIDRA_FARR(float, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  piVar1 = (int *)((int)this + 0x34);
  pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  if (((*pfVar2 != *param_1) || (pfVar2[1] != param_1[1])) || (pfVar2[2] != param_1[2])) {
    if (*(int *)((int)this + 300) != 0) {
      iVar3 = FUN_00b3d350();
      if (iVar3 != 0) {
        iVar3 = FUN_00b3d350();
        if (*(int *)(iVar3 + 0x24) != 0) {
          iVar3 = FUN_00b3d350();
          (**(code **)(**(int **)(iVar3 + 0x24) + 0x58))((void *)(*(int *)(iVar3 + 0x24)), *(undefined4 *)((int)this + 300),0);
          *(undefined4 *)((int)this + 300) = 0;
        }
      }
    }
    iVar3 = *piVar1;
    pfVar2 = afStack_1c;
    pvVar4 = (void *)FUN_00b3d350();
    uVar5 = FUN_00b815a0(pvVar4,pfVar2,param_1);
    (**(code **)(iVar3 + 0x38))(uVar5);
    uVar5 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    puVar6 = auStack_14;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar4,puVar6,uVar5);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), auStack_14);
    *(undefined1 *)((int)this + 0x120) = 1;
  }
  return;
}
#undef afStack_1c
#undef auStack_14

// FUN_00c6ab90 @ 0x00c6ab90 (SporeApp(V2).c:1353241) [vcall_this]
void FUN_00c6ab90(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 300) == 0) && (*(int *)(param_1 + 0xd0) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xd0) + 0x90) != 0)) {
    iVar1 = FUN_00b3d350();
    if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(iVar1 + 0x24) + 0x54))
                        ((void *)(*(int *)(iVar1 + 0x24)), *(int *)(param_1 + 0xd0) + 8,
                         *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0x90));
      *(undefined4 *)(param_1 + 300) = uVar2;
    }
    iVar1 = FUN_00b3d430();
    if (iVar1 != 0) {
      FUN_00bbc3f0(iVar1);
      return;
    }
  }
  return;
}

// FUN_00c6abf0 @ 0x00c6abf0 (SporeApp(V2).c:1353267)
void * FUN_00c6abf0(void *this, uint param_1)
{
  void *pvVar1;
  uint *puVar2;
  
  if (param_1 < (uint)((*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8)) / 0xc)) {
    puVar2 = (uint *)(*(int *)((int)this + 0xa8) + param_1 * 0xc);
    pvVar1 = (void *)FUN_00401090();
    pvVar1 = FUN_004df550(pvVar1,puVar2);
    return pvVar1;
  }
  return (void *)0x0;
}

// FUN_00c6acc0 @ 0x00c6acc0 (SporeApp(V2).c:1353318) [vcall_this]
int FUN_00c6acc0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x160) != 0) {
                    // WARNING: Could not recover jumptable at 0x00c6acd2. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
    return iVar1;
  }
  return param_1 + 0x34;
}

// FUN_00c6b040 @ 0x00c6b040 (SporeApp(V2).c:1353495) [ci_lift, frame, vcall_this]
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(undefined4 *)GIMG(0x1693e50))
#define DAT_01693e54 (*(undefined4 *)GIMG(0x1693e54))
#define DAT_01693e58 (*(undefined4 *)GIMG(0x1693e58))
void FUN_00c6b040_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  void *this_00;
  float *pfVar2;
  int *piVar3;
  void *this_01;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = &local_48;
  iVar4 = *(int *)((int)this + 0x1f0);
  if (((0 < iVar4) && (iVar4 != 0x7fffffff)) &&
     (iVar5 = *(int *)((int)this + 500), *(char *)(iVar5 + 400) == '\0')) {
    param_1 = iVar4 - param_1;
    local_48 = 0;
    if (-1 < param_1) {
      piVar3 = &param_1;
    }
    iVar4 = *piVar3;
    *(int *)((int)this + 0x1f0) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)((int)this + 0x1e8) = 3;
      *(undefined1 *)((int)this + 0x1ec) = 1;
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0xfc) = 1;
      }
      FUN_00c6a100((int)this);
      FUN_00bc3130((int)this + 0x1f8);
      piVar3 = (int *)((int)this + 0x34);
      FUN_00b530e0(piVar3,0);
      if (*(int *)((int)this + 0x218) != 0) {
        this_00 = (void *)FUN_00b3d350();
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        fStack_44 = *pfVar2;
        fStack_40 = pfVar2[1];
        fStack_3c = pfVar2[2];
        piVar3 = (int *)FUN_0067dd10();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
        this_01 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        fStack_38 = DAT_01693e50;
        fStack_34 = DAT_01693e54;
        fStack_30 = DAT_01693e58;
        if (this_01 != (void *)0x0) {
          FUN_007c3d30(this_01,&fStack_38,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
        }
        iVar4 = FUN_00d51660();
        iVar4 = FUN_00ff0420(iVar4);
        if (iVar4 == 0) {
          fStack_2c = fStack_38 - fStack_44;
          fStack_28 = fStack_34 - fStack_40;
          fStack_24 = fStack_30 - fStack_3c;
          FUN_00449c20(afStack_1c,&fStack_2c);
          pfVar2 = FUN_00b7f250(this_00,&fStack_2c,&fStack_44,afStack_1c);
          fStack_10 = *pfVar2;
          fStack_c = pfVar2[1];
          fStack_8 = pfVar2[2];
          fStack_4 = pfVar2[3];
        }
        else {
          pfVar2 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
          fStack_2c = *pfVar2 - fStack_44;
          fStack_28 = pfVar2[1] - fStack_40;
          fStack_24 = pfVar2[2] - fStack_3c;
          FUN_00449c20(afStack_1c,&fStack_2c);
          pfVar2 = FUN_00b7f250(this_00,&fStack_2c,&fStack_44,afStack_1c);
          fStack_10 = *pfVar2;
          fStack_c = pfVar2[1];
          fStack_8 = pfVar2[2];
          fStack_4 = pfVar2[3];
        }
        (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 0xc0) + 0x44))((void *)(*(int *)((int)this + 0x218) + 0xc0), &fStack_44,&fStack_10);
        puVar1 = (uint *)(*(int *)((int)this + 0x218) + 0xb58);
        *puVar1 = *puVar1 & 0xfffff7ff;
        *(undefined1 *)(*(int *)((int)this + 0x218) + 0x135) = 1;
        FUN_00bc97f0((void *)(*(int *)(*(int *)((int)this + 0x218) + 0xb4c) + 8),0,0x1000000,
                     0x40a00000,(int *)0x0);
        return;
      }
      piVar7 = *(int **)((int)this + 500);
      iVar4 = piVar7[0x29];
      uVar6 = 0;
      iVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      piVar3 = FUN_00c099e0(iVar5,iVar4,uVar6,piVar7);
      FUN_00bc97f0((void *)(piVar3[0x2d3] + 8),0,0x1000000,0x40a00000,(int *)0x0);
    }
  }
  return;
}
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef afStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(float *)GIMG(0x1693e50))
#define DAT_01693e54 (*(float *)GIMG(0x1693e54))
#define DAT_01693e58 (*(float *)GIMG(0x1693e58))

// FUN_00c6b440 @ 0x00c6b440 (SporeApp(V2).c:1353631) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c6b440_ghidra(void *this, int *param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar3 = *(int **)((int)this + 0x164);
  if (piVar3 == param_1) {
    iVar5 = 0;
    if (piVar3 != (int *)0x0) {
      *(uint *)(piVar3[0x2d3] + 0x5fc) = *(uint *)(piVar3[0x2d3] + 0x5fc) & 0xffbfffff;
    }
    piVar3 = *(int **)((int)this + 0x164);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x164) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if (0 < (int)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) & 0xfffffffcU)) {
      do {
        piVar3 = BuildingTarget(*(int **)(*(int *)((int)this + 0x40) + iVar5 * 4));
        if ((piVar3 != param_1) &&
           (uVar4 = FUN_00c6af40((int)piVar3,(int)this), (char)uVar4 != '\0')) {
          piVar2 = *(int **)((int)this + 0x164);
          if (piVar3 != piVar2) {
            if (piVar3 != (int *)0x0) {
              (**(code **)*piVar3)((void *)(piVar3));
            }
            *(int **)((int)this + 0x164) = piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
          *puVar1 = *puVar1 | 0x400000;
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2);
    }
  }
  if (*(int **)((int)this + 0x194) == param_1) {
    FUN_00c02c20(param_1,0);
    piVar3 = *(int **)((int)this + 0x194);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x194) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c6b540 @ 0x00c6b540 (SporeApp(V2).c:1353687) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c6b540_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*(char *)(param_1 + 400) == '\0') &&
     (piVar2 = (int *)((*(int *)(param_1 + 0xf4) -
                       (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) -
                      *(int *)(param_1 + 0xf8)), 0 < (int)piVar2)) {
    if (*(int *)(param_1 + 0x160) == 0) {
      iVar1 = param_1 + 0x34;
    }
    else {
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
    }
    FUN_00c69f80(param_1);
    FUN_00c09fa0(iVar1,*(float *)(param_1 + 0xa4),piVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c6b5b0 @ 0x00c6b5b0 (SporeApp(V2).c:1353711) [frame, vcall_this]
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(undefined4 *)GIMG(0x1693e50))
#define DAT_01693e54 (*(undefined4 *)GIMG(0x1693e54))
#define DAT_01693e58 (*(undefined4 *)GIMG(0x1693e58))
void FUN_00c6b5b0(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  void *this;
  float *pfVar2;
  float fVar3;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00b3d350();
  local_c = DAT_01693e50;
  local_8 = DAT_01693e54;
  local_4 = DAT_01693e58;
  fVar3 = *(float *)(param_1 + 0x108);
  if (*(float *)(param_1 + 0x108) <= 1.5258789e-05) {
    fVar3 = DAT_01582e8c;
  }
  if (*(int *)(param_1 + 0x160) == 0) {
    pfVar2 = (float *)(param_1 + 0x34);
  }
  else {
    pfVar2 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
  }
  cVar1 = FUN_00b8bb70(this,pfVar2,fVar3,&local_c);
  if (cVar1 != '\0') {
    *(float *)(param_1 + 0x20c) = local_c;
    *(undefined4 *)(param_1 + 0x210) = local_8;
    *(undefined4 *)(param_1 + 0x214) = local_4;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(float *)GIMG(0x1693e50))
#define DAT_01693e54 (*(float *)GIMG(0x1693e54))
#define DAT_01693e58 (*(float *)GIMG(0x1693e58))

// FUN_00c6b660 @ 0x00c6b660 (SporeApp(V2).c:1353749) [ci_lift, frame, vcall_this]
#undef _DAT_01693eac
#define _DAT_01693eac (*(undefined4 *)GIMG(0x1693eac))
float * FUN_00c6b660_ghidra(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  int iVar10;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x160) == 0) {
      pfVar4 = (float *)((int)this + 0x34);
    }
    else {
      pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
    }
    *param_1 = *pfVar4;
    param_1[1] = pfVar4[1];
    param_1[2] = pfVar4[2];
    return param_1;
  }
  fVar7 = (float10)FUN_00572a10(*(float *)((int)this + 0x114),*(float *)((int)this + 0x118));
  iVar10 = *(int *)((int)this + 0x10c);
  fVar2 = (float)fVar7;
  fVar9 = (float)(param_2 + -1) * _DAT_01693eac;
  if (*(int *)((int)this + 0x160) == 0) {
    pfVar4 = (float *)((int)this + 0x34);
  }
  else {
    pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
  }
  fVar1 = *pfVar4;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
  fVar7 = (float10)(fVar9 / (float)(iVar10 + -1)) * (float10)0.5;
  fVar8 = (float10)fsin(fVar7);
  fStack_18 = (float)fVar8;
  fVar7 = (float10)fcos(fVar7);
  fStack_20 = fStack_18 * fVar1 * fVar3;
  fStack_1c = pfVar4[1] * fVar3 * fStack_18;
  fStack_18 = pfVar4[2] * fVar3 * fStack_18;
  fStack_14 = (float)fVar7;
  if (*(int *)((int)this + 0x160) == 0) {
    iVar10 = (int)this + 0x34;
    pfVar4 = afStack_10;
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar6,pfVar4,iVar10);
    pfVar4 = (float *)FUN_0059aed0(&fStack_38,(float *)&DAT_01693ea0,afStack_10);
    fStack_44 = *pfVar4;
    fStack_40 = pfVar4[1];
    fStack_3c = pfVar4[2];
    pfVar4 = (float *)FUN_0059aed0(&fStack_38,&fStack_44,&fStack_20);
  }
  else {
    pfVar4 = &fStack_20;
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x160) + 0x34), &fStack_38)
    ;
    pfVar4 = (float *)FUN_0059aed0(&fStack_44,pfVar5,pfVar4);
  }
  fStack_44 = *pfVar4 * fVar2;
  fStack_40 = pfVar4[1] * fVar2;
  fStack_3c = pfVar4[2] * fVar2;
  if (*(int *)((int)this + 0x160) == 0) {
    pfVar4 = (float *)((int)this + 0x34);
  }
  else {
    pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
  }
  fStack_38 = fStack_44 + *pfVar4;
  fStack_34 = pfVar4[1] + fStack_40;
  fStack_30 = pfVar4[2] + fStack_3c;
  pfVar4 = &fStack_38;
  pfVar5 = &fStack_2c;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar6,pfVar5,pfVar4);
  *param_1 = fStack_2c;
  param_1[1] = fStack_28;
  param_1[2] = fStack_24;
  return param_1;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef _DAT_01693eac

// FUN_00c6b8e0 @ 0x00c6b8e0 (SporeApp(V2).c:1353850) [frame]
int FUN_00c6b8e0(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *this_00;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00b3d3c0();
  this_00 = (void *)FUN_00b3d350();
  FUN_00b88420((int)this_00);
  iVar4 = *(int *)((int)this + 0x1f8) - *(int *)((int)this + 500);
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      if (*(char *)(iVar5 + *(int *)((int)this + 500)) == '\0') {
        FUN_00c6b660(this,&local_18,iVar5);
        piVar1 = (int *)(*(int *)((int)this + 0x1e0) + iVar5 * 4);
        if (*(int *)(*(int *)((int)this + 0x1e0) + iVar5 * 4) == 1) {
          *piVar1 = 0;
          pfVar2 = (float *)FUN_00b7ee70(this_00,local_c,&local_18);
          if (SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]) < 0.65) {
            uVar3 = FUN_00b7e840(this_00,&local_18);
            if ((uVar3 & 0x98000000) == 0) {
              *piVar1 = 2;
              goto LAB_00c6b9b3;
            }
          }
        }
        if (*piVar1 == 2) {
LAB_00c6b9b3: ;
          *(undefined1 *)(iVar5 + *(int *)((int)this + 500)) = 1;
          *param_2 = local_18;
          param_2[1] = local_14;
          param_2[2] = local_10;
          return iVar5;
        }
        if (iVar5 == 0) {
          *piVar1 = 2;
          **(undefined1 **)((int)this + 500) = 1;
          *param_2 = local_18;
          param_2[1] = local_14;
          param_2[2] = local_10;
          return 0;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return -1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00c6ba20 @ 0x00c6ba20 (SporeApp(V2).c:1353910) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c6ba20_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  float fVar11;
  float *pfVar12;
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  fVar1 = *param_1;
  fVar11 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar7 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar11) || (fVar6 < fVar7)) {
    if (fVar7 < fVar11) {
      local_1c = (int)((fVar2 / fVar1 + 1.0) * 64.0);
      local_18 = (int)((param_1[2] / fVar11 + 1.0) * 64.0);
      uVar9 = 2;
      if (*param_1 < 0.0) {
        uVar9 = 3;
      }
    }
    else {
      local_1c = (int)((fVar3 / fVar2 + 1.0) * 64.0);
      local_18 = (int)((*param_1 / fVar7 + 1.0) * 64.0);
      if (param_1[1] < 0.0) {
        uVar9 = 5;
      }
      else {
        uVar9 = 4;
      }
    }
  }
  else {
    local_1c = (int)((fVar1 / fVar3 + 1.0) * 64.0);
    local_18 = (int)((param_1[1] / fVar6 + 1.0) * 64.0);
    if (param_1[2] < 0.0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
  }
  if (local_1c == 0x80) {
    local_1c = 0x7f;
  }
  if (local_18 == 0x80) {
    local_18 = 0x7f;
  }
  iVar8 = ((int)uVar9 >> 1) * 4;
  fVar3 = ((float)local_1c + 0.5) * 0.015625 - 1.0;
  fVar1 = ((float)local_18 + 0.5) * 0.015625 - 1.0;
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + 1.0);
  fVar11 = fVar2;
  if ((uVar9 & 1) != 0) {
    fVar11 = -fVar2;
  }
  bVar4 = (&DAT_014718b1)[iVar8];
  bVar5 = (&DAT_014718b2)[iVar8];
  local_28[(byte)(&DAT_014718b0)[iVar8]] = fVar11 * fVar3;
  pfVar12 = local_28;
  local_28[bVar4] = fVar2 * fVar1;
  local_28[bVar5] = fVar11;
  iVar8 = FUN_00b3d350();
  fVar10 = FUN_00b7ef70(iVar8,pfVar12);
  local_28[0] = (float)((float10)local_28[0] * fVar10);
  local_28[1] = (float)((float10)local_28[1] * fVar10);
  local_28[2] = (float)(fVar10 * (float10)local_28[2]);
  if (*(void **)((int)this + 0x160) != (void *)0x0) {
    FUN_00c6aab0(*(void **)((int)this + 0x160),local_28);
  }
  *(float *)((int)this + 0x34) = local_28[0];
  *(float *)((int)this + 0x38) = local_28[1];
  *(float *)((int)this + 0x3c) = local_28[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef local_1c
#undef local_18

// FUN_00c6bdc0 @ 0x00c6bdc0 (SporeApp(V2).c:1354062)
int FUN_00c6bdc0(int param_1)
{
  if (*(char *)(param_1 + 0x208) == '\0') {
    *(undefined1 *)(param_1 + 0x208) = 1;
    FUN_00c6b5b0(param_1);
  }
  return param_1 + 0x20c;
}

// FUN_00c6bde0 @ 0x00c6bde0 (SporeApp(V2).c:1354074) [ci_lift, vcall_unknown_this]
void FUN_00c6bde0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01471c08;
  param_1[1] = &PTR_LAB_01471bf8;
  iVar1 = param_1[0x7d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x78];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x70);
  FUN_00b638b0(param_1 + 0x68);
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  sym_8_DoClear(param_1 + 0x5a);
  FUN_00926640((int)(param_1 + 0x5c));
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 4))();
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 4))();
  }
  FUN_00b638b0(param_1 + 0x4c);
  iVar1 = param_1[0x2a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0x15);
  FUN_00ae6970(param_1 + 0x10);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c6c110 @ 0x00c6c110 (SporeApp(V2).c:1354218) [frame, reloc_const, reloc_const_func]
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(undefined4 *)GIMG(0x1693e50))
#define DAT_01693e54 (*(undefined4 *)GIMG(0x1693e54))
#define DAT_01693e58 (*(undefined4 *)GIMG(0x1693e58))
undefined4 * FUN_00c6c110(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  FUN_00b18660(param_1);
  *param_1 = &PTR_FUN_01471c08;
  param_1[1] = &PTR_LAB_01471bf8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  param_1[0x25] = 0x7f7fffff;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0;
  param_1[0x2a] = param_1 + 0x30;
  param_1[0x2b] = param_1 + 0x30;
  param_1[0x2c] = param_1 + 0x3c;
  param_1[0x42] = 0;
  param_1[0x44] = 1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0x41200000;
  param_1[0x46] = 0x41700000;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 5;
  param_1[0x4b] = 0;
  FUN_00b63890(param_1 + 0x4c);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  FUN_00926720(local_20,0xc,4,8,(int *)0x0,-1,((int)SP_cRegistry_GetCacheType),((int)FUN_00f47410),((int)GIMG(0x1466904)));
  puVar1 = param_1 + 0x5a;
  puVar3 = local_20;
  puVar4 = param_1 + 0x5c;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *puVar1 = puVar1;
  param_1[0x5b] = puVar1;
  FUN_00926640((int)local_20);
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined1 *)((int)param_1 + 0x191) = 0;
  *(undefined1 *)((int)param_1 + 0x192) = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  FUN_00b63890(param_1 + 0x68);
  FUN_00b63890(param_1 + 0x70);
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  param_1[0x83] = DAT_01693e50;
  param_1[0x84] = DAT_01693e54;
  param_1[0x85] = DAT_01693e58;
  return param_1;
}
#undef local_20
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(float *)GIMG(0x1693e50))
#define DAT_01693e54 (*(float *)GIMG(0x1693e54))
#define DAT_01693e58 (*(float *)GIMG(0x1693e58))

// FUN_00c6c8c0 @ 0x00c6c8c0 (SporeApp(V2).c:1354537) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c6c8c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  void *this;
  int *piVar8;
  int *piVar9;
  int iVar10;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  this = (void *)FUN_00b3d300();
  puVar1 = (undefined4 *)(param_1 + 0x40);
  FUN_00b93c60(&local_14,*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2);
  piVar8 = local_14;
  FUN_00829110((int *)&local_18,(int *)*puVar1,*(int **)(param_1 + 0x44),(int)local_14);
  for (; piVar8 != local_18; piVar8 = piVar8 + 1) {
    (**(code **)(*(int *)*piVar8 + 200))((void *)(*piVar8), 1);
  }
  for (piVar8 = FUN_006782c0(local_18,local_18,local_14); piVar8 < local_18; piVar8 = piVar8 + 1) {
    if ((int *)*piVar8 != (int *)0x0) {
      (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
    }
  }
  piStack_10 = local_18 + -((int)local_18 - (int)local_14 >> 2);
  FUN_00e25bd0(puVar1,(int *)*puVar1,*(int **)(param_1 + 0x44));
  puVar1 = (undefined4 *)(param_1 + 0x168);
  puVar6 = *(undefined4 **)(param_1 + 0x168);
  while (puVar6 != puVar1) {
    puVar2 = (undefined4 *)*puVar6;
    if ((int *)puVar6[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar6[2] + 4))();
    }
    *puVar6 = *(undefined4 *)(param_1 + 0x180);
    *(undefined4 **)(param_1 + 0x180) = puVar6;
    puVar6 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x16c) = puVar1;
  if (*(int **)(param_1 + 0x194) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x194) + 200))((void *)(*(int *)(param_1 + 0x194)), 1);
    piVar8 = *(int **)(param_1 + 0x194);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x194) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x164) + 200))((void *)(*(int *)(param_1 + 0x164)), 1);
    piVar8 = *(int **)(param_1 + 0x164);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x164) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  pvVar3 = *(void **)(param_1 + 0x1f8);
  pvVar4 = *(void **)(param_1 + 500);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x1f8) = (int)pvVar4 + (*(int *)(param_1 + 0x1f8) - (int)pvVar3);
  pvVar3 = *(void **)(param_1 + 0x1e4);
  pvVar4 = *(void **)(param_1 + 0x1e0);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + ((int)pvVar3 - (int)pvVar4 >> 2) * -4;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  iVar10 = (int)((ulonglong)
                 ((longlong)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68)) * -0x2aaaaaab) >>
                0x20);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + ((iVar10 >> 1) - (iVar10 >> 0x1f)) * 0xc;
  *(undefined1 *)(param_1 + 0x208) = 0;
  if (*(int **)(param_1 + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x160) + 0x44))((void *)(*(int *)(param_1 + 0x160)));
    FUN_00b225d0(this,*(int **)(param_1 + 0x160));
    piVar8 = *(int **)(param_1 + 0x160);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x160) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  iVar10 = FUN_00989360((int)this);
  if (iVar10 == param_1) {
    FUN_00b1fdc0(this,(int *)0x0);
  }
  piVar5 = *(int **)(param_1 + 0x58);
  for (piVar8 = *(int **)(param_1 + 0x54); piVar8 != piVar5; piVar8 = piVar8 + 1) {
    iVar10 = *piVar8;
    piVar9 = *(int **)(iVar10 + 500);
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)(iVar10 + 500) = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    piVar9 = *(int **)(iVar10 + 0x218);
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)(iVar10 + 0x218) = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    FUN_00b225d0(this,(int *)*piVar8);
  }
  local_18 = *(int **)(param_1 + 0x54);
  piVar8 = *(int **)(param_1 + 0x58);
  piVar9 = FUN_006782c0(piVar8,piVar8,local_18);
  piVar5 = *(int **)(param_1 + 0x58);
  piVar7 = piStack_10;
  for (; piStack_10 = piVar7, piVar9 < piVar5; piVar9 = piVar9 + 1) {
    if ((int *)*piVar9 != (int *)0x0) {
      (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
    }
    piVar7 = piStack_10;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + ((int)piVar8 - (int)local_18 >> 2) * -4;
  for (piVar8 = local_14; piVar8 < piVar7; piVar8 = piVar8 + 1) {
    if ((int *)*piVar8 != (int *)0x0) {
      (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_18
#undef local_14
#undef piStack_10

// FUN_00c6cbf0 @ 0x00c6cbf0 (SporeApp(V2).c:1354667) [frame, vcall_this]
void FUN_00c6cbf0(int param_1)
{
  GHIDRA_FRAME(0x98);
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  void *this;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  undefined4 **ppuVar8;
  char cVar9;
  int *piVar10;
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  if (*(char *)(param_1 + 0x208) == '\0') {
    *(undefined1 *)(param_1 + 0x208) = 1;
    FUN_00c6b5b0(param_1);
  }
  if (*(char *)(param_1 + 0x7c) == '\0') {
    *(undefined1 *)(param_1 + 0x7c) = 1;
    fVar7 = *(float *)(param_1 + 0x108);
    if (*(float *)(param_1 + 0x108) <= 1.5258789e-05) {
      fVar7 = DAT_01582e8c;
    }
    iVar3 = FUN_00b3d350();
    fVar6 = FUN_00b7e390(iVar3);
    local_98 = local_80;
    local_94 = local_98;
    if (*(int *)(param_1 + 0x160) == 0) {
      pfVar4 = (float *)(param_1 + 0x34);
    }
    else {
      pfVar4 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
    }
    piVar10 = (int *)0x0;
    cVar9 = '\0';
    ppuVar8 = &local_98;
    this = (void *)FUN_00b3d440();
    FUN_00b09340(this,pfVar4,fVar7,(int *)ppuVar8,cVar9,piVar10);
    puVar2 = local_94;
    for (puVar5 = local_98; puVar5 != puVar2; puVar5 = puVar5 + 1) {
      pfVar4 = (float *)*puVar5;
      if ((float)(fVar6 * fVar6) < *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]
         ) {
        pfVar1 = *(float **)(param_1 + 0x6c);
        if (pfVar1 < *(float **)(param_1 + 0x70)) {
          *(float **)(param_1 + 0x6c) = pfVar1 + 3;
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = *pfVar4;
            pfVar1[1] = pfVar4[1];
            pfVar1[2] = pfVar4[2];
          }
        }
        else {
          FUN_004b5ad0((void *)(param_1 + 0x68),pfVar1,pfVar4);
        }
      }
    }
    if ((local_98 != (undefined4 *)0x0) && (local_98[-1] != 0)) {
      FUN_00f47380((int)local_98);
    }
  }
  return;
}
#undef local_98
#undef local_94
#undef local_80

// FUN_00c6cf10 @ 0x00c6cf10 (SporeApp(V2).c:1354738) [ci_lift, frame, vcall_this]
#undef DAT_0150c8d8
#define DAT_0150c8d8 (*(int *)GIMG(0x150c8d8))
int * FUN_00c6cf10_ghidra(void *this, double param_1_, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  pvVar2 = (void *)FUN_00b3d300();
  *(undefined1 *)((int)this + 0x198) = 1;
  *(undefined1 *)((int)this + 0xfc) = 1;
  piVar3 = FUN_00b20c60(pvVar2,0x2a034cd);
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  piVar1 = (int *)piVar3[0x7d];
  if (this != piVar1) {
    (*(code *)**(undefined4 **)this)((void *)(this));
    piVar3[0x7d] = (int)this;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x58);
  if (piVar1 < *(int **)((int)this + 0x5c)) {
    *(int **)((int)this + 0x58) = piVar1 + 1;
    if ((piVar1 != (int *)0x0) && (*piVar1 = (int)piVar3, piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x54),piVar1,(int *)&local_4);
    piVar3 = local_4;
  }
  piVar1 = piVar3 + 0xd;
  *(undefined1 *)(piVar3 + 0x7b) = 1;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1);
  piVar3[0x7a] = param_2;
  if (GHIDRA_PART(uchar, param_1, 0) != '\0') {
    FUN_00c6a100((int)piVar3);
  }
  piVar3[0x7c] = DAT_0150c8d8;
  if (param_3 != (int *)0x0) {
    local_4 = (int *)piVar3[0x86];
    if (param_3 != local_4) {
      (**(code **)*param_3)((void *)(param_3));
      piVar3[0x86] = (int)param_3;
      if (local_4 != (int *)0x0) {
        (**(code **)(*local_4 + 4))((void *)(local_4));
      }
    }
    if (GHIDRA_PART(uchar, param_1, 0) == '\0') {
      iVar4 = FUN_00a68fb0(&DAT_01601760,1000);
      iVar4 = iVar4 + 0x9c4;
    }
    else {
      iVar4 = 0x9c4;
    }
    piVar3[0x7c] = iVar4;
  }
  iVar4 = *(int *)((int)this + 0xa4);
  fVar5 = FUN_00c6a180(SQRT(*(float *)(iVar4 + 0x554) * *(float *)(iVar4 + 0x554) +
                            *(float *)(iVar4 + 0x558) * *(float *)(iVar4 + 0x558) +
                            *(float *)(iVar4 + 0x55c) * *(float *)(iVar4 + 0x55c)));
  param_1 = (float)fVar5;
  pvVar2 = (void *)FUN_00401090();
  iVar4 = FUN_004df420(pvVar2);
  if (*(int *)((int)this + 0xa4) == iVar4) {
    fVar5 = FUN_00c0b440((uint)_Dst_0169e370);
    local_4 = (int *)ghidra_f2p((float)fVar5);
    fVar5 = FUN_00d2e800(0);
    param_1 = (float)(fVar5 * (float10)ghidra_p2f((void *)(local_4)) * (float10)param_1);
  }
  piVar3[0x88] = (int)param_1;
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), param_1);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return piVar3;
}
#undef local_4
#undef DAT_0150c8d8
#define DAT_0150c8d8 (*(undefined4 *)GIMG(0x150c8d8))

// FUN_00c6d0f0 @ 0x00c6d0f0 (SporeApp(V2).c:1354826) [ci_lift, frame]
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac
#define _DAT_015778b8 (*(undefined4 *)GIMG(0x15778b8))
#define _DAT_015778bc (*(undefined4 *)GIMG(0x15778bc))
#define _DAT_015778c0 (*(undefined4 *)GIMG(0x15778c0))
#define _DAT_01693eac (*(undefined4 *)GIMG(0x1693eac))
void FUN_00c6d0f0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0xc8);
  int iVar1;
  float *pfVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  char cVar15;
  int *piVar16;
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [7], 0x30)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_58 = this;
  iVar1 = FUN_00b3d300();
  local_68 = (int *)FUN_00b1f9c0(iVar1);
  iVar1 = *(int *)((int)this + 0xa4);
  iVar6 = 0;
  iVar5 = (local_68[1] - *local_68 >> 2) + 1;
  local_84 = 1.0;
  if (iVar1 != 0) {
    local_a0 = SQRT(*(float *)(iVar1 + 0x554) * *(float *)(iVar1 + 0x554) +
                    *(float *)(iVar1 + 0x558) * *(float *)(iVar1 + 0x558) +
                    *(float *)(iVar1 + 0x55c) * *(float *)(iVar1 + 0x55c));
    fVar7 = FUN_00c0b440((uint)_Dst_0169e370);
    fVar8 = FUN_00d2e800(0);
    local_84 = (float)(fVar8 * (float10)(float)fVar7 * (float10)local_a0);
  }
  fVar7 = (float10)(DAT_015778b4 * 0.5);
  fVar8 = (float10)fsin(fVar7);
  local_94 = (float)((float10)_DAT_015778b8 * fVar8);
  local_90 = (float)((float10)_DAT_015778bc * fVar8);
  local_8c = (float)(fVar8 * (float10)_DAT_015778c0);
  fVar7 = (float10)fcos(fVar7);
  local_88 = (float)fVar7;
  fVar7 = (float10)(DAT_015778b4 * 0.5);
  fVar8 = (float10)fsin(fVar7);
  fVar11 = (float)fVar8;
  fVar7 = (float10)fcos(fVar7);
  fVar9 = fVar11 * DAT_015778c4;
  fVar10 = fVar11 * DAT_015778c8;
  fVar11 = fVar11 * DAT_015778cc;
  local_b0 = fVar11 * local_90 - fVar10 * local_8c;
  local_ac = local_8c * fVar9 - fVar11 * local_94;
  local_a8 = fVar10 * local_94 - local_90 * fVar9;
  local_40 = (float)fVar7;
  local_78 = local_88 * fVar9 + local_40 * local_94 + local_b0;
  local_74 = fVar10 * local_88 + local_40 * local_90 + local_ac;
  local_70 = fVar11 * local_88 + local_40 * local_8c + local_a8;
  local_6c = local_40 * local_88 - (fVar9 * local_94 + fVar11 * local_8c + fVar10 * local_90);
  pfVar2 = (float *)FUN_0059aed0(local_4c,param_1,&local_78);
  local_3c = *pfVar2;
  local_38 = pfVar2[1];
  local_34 = pfVar2[2];
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b7f250(pvVar3,local_30,param_1,&local_3c);
  pfVar2 = (float *)FUN_0059aed0(local_4c,(float *)&DAT_01693ea0,local_30);
  fVar11 = *pfVar2;
  fVar9 = pfVar2[2];
  fVar10 = pfVar2[1];
  fVar12 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
  fVar10 = fVar10 * fVar12;
  local_64 = *param_1;
  fVar9 = fVar9 * fVar12;
  fVar12 = fVar12 * fVar11;
  local_c4 = (int *)ghidra_f2p((1.0 / SQRT(local_64 * local_64 + param_1[1] * param_1[1] +
                                param_1[2] * param_1[2])));
  local_60 = param_1[1] * ghidra_p2f((void *)(local_c4));
  local_64 = ghidra_p2f((void *)(local_c4)) * local_64;
  local_5c = ghidra_p2f((void *)(local_c4)) * param_1[2];
  local_9c = 1;
  local_a4 = 0;
  if (0 < iVar5) {
    local_80 = 6;
    do {
      piVar16 = local_c4;
      local_b0 = *param_1;
      local_ac = param_1[1];
      local_a8 = param_1[2];
      local_c4 = (int *)((uint)local_c4 & 0xffffff00);
      if (0 < iVar6) {
        if (local_80 <= local_a4) {
          local_9c = local_9c + 1;
          local_80 = local_80 + 6;
          local_a4 = 0;
        }
        local_54 = (float)local_9c * local_84;
        fVar7 = (((float10)local_a4 * (float10)_DAT_01693eac) / (float10)local_80) * (float10)0.5;
        fVar8 = (float10)fsin(fVar7);
        fVar11 = (float)fVar8;
        fVar7 = (float10)fcos(fVar7);
        local_50 = local_60 * fVar11;
        fVar13 = local_5c * fVar11;
        fVar11 = fVar11 * local_64;
        local_a0 = local_50 * local_50;
        local_7c = local_50 * fVar11;
        local_98 = fVar13 * local_50;
        local_14 = (float)fVar7;
        local_50 = local_14 * local_50;
        local_a4 = local_a4 + 1;
        local_b0 = (((local_50 + fVar13 * fVar11) * fVar9 + (local_7c - local_14 * fVar13) * fVar10)
                    * 2.0 + (1.0 - (fVar13 * fVar13 + local_a0) * 2.0) * fVar12) * local_54 +
                   local_b0;
        local_ac = (((local_14 * fVar13 + local_7c) * fVar12 +
                    (local_98 - local_14 * fVar11) * fVar9) * 2.0 +
                   (1.0 - (fVar13 * fVar13 + fVar11 * fVar11) * 2.0) * fVar10) * local_54 + local_ac
        ;
        local_a8 = (((local_14 * fVar11 + local_98) * fVar10 + (fVar13 * fVar11 - local_50) * fVar12
                    ) * 2.0 + (1.0 - (fVar11 * fVar11 + local_a0) * 2.0) * fVar9) * local_54 +
                   local_a8;
      }
      pvVar3 = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b81780(pvVar3,&local_94,&local_b0,2.0,5.0);
      local_78 = *pfVar2 - local_b0;
      local_74 = pfVar2[1] - local_ac;
      local_70 = pfVar2[2] - local_a8;
      FUN_00b7f250(pvVar3,local_10,&local_b0,&local_78);
      if (iVar6 == 0) {
        iVar1 = FUN_00b3d300();
        FUN_00b1fdb0(iVar1);
        local_c4 = (int *)CONCAT31(SUB43(piVar16,1),1);
      }
      cVar15 = '\0';
      pfVar2 = &local_b0;
      pfVar14 = local_4c;
      pvVar3 = (void *)FUN_00b3d350();
      FUN_00b82970(pvVar3,pfVar14,pfVar2,cVar15);
      piVar4 = FUN_00c6cf10(local_58,ghidra_p2f((void *)(local_4c)),(int)local_10,local_c4);
      piVar4[0x21] = piVar4[0x21] | 0x4000;
      piVar16 = piVar4 + 0xd;
      *(undefined1 *)((int)piVar4 + 0xa5) = 1;
      pvVar3 = (void *)FUN_00b3d310();
      FUN_00b45410(pvVar3,piVar16);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}
#undef local_c4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_14
#undef local_10
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac

// FUN_00c6d7c0 @ 0x00c6d7c0 (SporeApp(V2).c:1355008) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01582f58
#define DAT_01582f58 (*(int * *)GIMG(0x1582f58))
void FUN_00c6d7c0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00c6dc42();
  extern uint LAB_00c6df8b();
  extern uint LAB_00c6dfa3();
  uint *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  float *pfVar9;
  int **ppiVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int *piVar13;
  float10 fVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int *piVar20;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  local_20 = (int *)0x0;
  local_28 = 0;
  if (0 < (int)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x40) + local_28 * 4);
      bVar2 = FUN_00c0b770((int)piVar7);
      if (bVar2) {
        if (((*(int *)((int)this + 0x164) == 0) && (*(int *)((int)this + 0x88) != -0x3de06997)) &&
           (uVar8 = FUN_00c6af40((int)piVar7,(int)this), (char)uVar8 != '\0')) {
          piVar13 = *(int **)((int)this + 0x164);
          if (piVar7 != piVar13) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)((void *)(piVar7));
            }
            *(int **)((int)this + 0x164) = piVar7;
            if (piVar13 != (int *)0x0) {
              (**(code **)(*piVar13 + 4))((void *)(piVar13));
            }
          }
          puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
          *puVar1 = *puVar1 | 0x400000;
        }
      }
      else {
        piVar13 = (int *)0x0;
        if (iVar4 != 0) {
          piVar13 = (int *)FUN_00c0ee70(iVar4);
        }
        if ((piVar7[0x2d3] == 0) || (*(int *)(piVar7[0x2d3] + 0x1d8) != 0x2d852e6)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        cVar3 = FUN_00feba90((int)(piVar7 + 0x58a));
        if (((cVar3 == '\0') && (((uint)piVar7[0x2d6] >> 9 & 1) == 0)) &&
           ((iVar5 = FUN_00c0ee70((int)piVar7), iVar5 != iVar4 && ((piVar7 != piVar13 && (!bVar2))))
           )) {
          local_20 = piVar7;
        }
        *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + 1;
      }
      local_28 = local_28 + 1;
    } while (local_28 < *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2);
  }
  piVar7 = local_20;
  if (*(int *)((int)this + 0x104) < 1) {
    if (*(int *)((int)this + 0x164) != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
      *puVar1 = *puVar1 & 0xffbfffff;
    }
    piVar7 = *(int **)((int)this + 0x164);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x164) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  else {
    pvVar6 = (void *)FUN_00401090();
    iVar5 = FUN_004df420(pvVar6);
    local_20 = DAT_01582f58;
    if (*(int *)((int)this + 0xa4) == iVar5) {
      local_20 = (int *)0x0;
    }
    iVar5 = *(int *)((int)this + 0x88);
    piVar13 = local_20;
    if (iVar5 != 0) {
      iVar19 = *(int *)((int)this + 0xf0);
      pvVar6 = (void *)FUN_00401090();
      iVar5 = FUN_004e0050(pvVar6,iVar5,iVar19);
      piVar13 = local_20;
      if (iVar5 != 0) {
        piVar13 = *(int **)(iVar5 + 0x364);
      }
    }
    local_10 = (float)*(int *)((int)this + 0xf4) * ghidra_p2f((void *)(piVar13));
    iVar5 = (int)ROUND(local_10);
    if ((float)iVar5 < local_10) {
      iVar5 = iVar5 + 1;
    }
    if ((((piVar7 != (int *)0x0) && (iVar5 < *(int *)((int)this + 0x104))) &&
        (((uint)piVar7[0x2d6] >> 9 & 1) == 0)) && (((uint)piVar7[0x2d6] >> 8 & 1) == 0)) {
      (**(code **)(*piVar7 + 0xe8))((void *)(piVar7), 1);
    }
    piVar7 = BuildingTarget(*(int **)((int)this + 0x164));
    if ((piVar7 == (int *)0x0) ||
       (uVar8 = FUN_00c6af40(*(int *)((int)this + 0x164),(int)this), (char)uVar8 == '\0')) {
      iVar5 = *(int *)((int)this + 0x164);
      if ((iVar5 == 0) || ((*(char *)(iVar5 + 0x135) == '\0' || (*(char *)(iVar5 + 0xb5e) == '\0')))
         ) {
        if (*(int *)((int)this + 0x160) == 0) {
          pfVar9 = (float *)((int)this + 0x34);
        }
        else {
          pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
        }
      }
      else {
        pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
      }
      local_10 = *pfVar9;
      fStack_c = pfVar9[1];
      fStack_8 = pfVar9[2];
      iVar5 = 0;
      piVar7 = (int *)0x0;
      local_20 = (int *)0x7f7fffff;
      local_28 = 0;
      if (0 < (int)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) & 0xfffffffcU)) {
        do {
          piVar13 = BuildingTarget(*(int **)(*(int *)((int)this + 0x40) + iVar5 * 4));
          uVar8 = FUN_00c6af40((int)piVar13,(int)this);
          if (((char)uVar8 != '\0') &&
             ((piVar7 == (int *)0x0 ||
              (pfVar9 = (float *)(**(code **)(piVar13[0x30] + 0x2c))((void *)(piVar13 + 0x30)),
              (pfVar9[2] - fStack_8) * (pfVar9[2] - fStack_8) +
              (pfVar9[1] - fStack_c) * (pfVar9[1] - fStack_c) +
              (*pfVar9 - local_10) * (*pfVar9 - local_10) < ghidra_p2f((void *)(local_20)))))) {
            pfVar9 = (float *)(**(code **)(piVar13[0x30] + 0x2c))((void *)(piVar13 + 0x30));
            local_20 = (int *)ghidra_f2p(((pfVar9[2] - fStack_8) * (pfVar9[2] - fStack_8) +
                               (pfVar9[1] - fStack_c) * (pfVar9[1] - fStack_c) +
                              (*pfVar9 - local_10) * (*pfVar9 - local_10)));
            piVar7 = piVar13;
          }
          iVar5 = iVar5 + 1;
          local_28 = iVar5;
        } while (iVar5 < *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2);
      }
      piVar13 = *(int **)((int)this + 0x164);
      if (piVar7 != piVar13) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        *(int **)((int)this + 0x164) = piVar7;
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
      }
      if (*(int *)((int)this + 0x164) != 0) {
        puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
        *puVar1 = *puVar1 | 0x400000;
      }
    }
  }
  piVar7 = *(int **)((int)this + 0x194);
  piVar13 = BuildingTarget(piVar7);
  if ((((piVar13 == (int *)0x0) || (bVar2 = FUN_00c0b770((int)piVar7), !bVar2)) ||
      (cVar3 = (**(code **)(piVar7[0x30] + 0x58))((void *)(piVar7 + 0x30)), cVar3 != '\0')) ||
     (piVar7[0x2c8] != *(int *)((int)this + 0xa4))) {
LAB_00c6dc42: ;
    if (*(void **)((int)this + 0x194) != (void *)0x0) {
      FUN_00c02c20(*(void **)((int)this + 0x194),0);
      piVar7 = *(int **)((int)this + 0x194);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x194) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  else {
    iVar5 = FUN_00d51660();
    piVar13 = (int *)FUN_00a1ad10(iVar5);
    if (piVar13 == piVar7) goto LAB_00c6dc42;
  }
  if (((*(int *)((int)this + 0x15c) != 7) && (*(int *)((int)this + 0xa4) != 0)) &&
     ((*(char *)((int)this + 0x192) == '\0' && (*(char *)((int)this + 400) == '\0')))) {
    iVar5 = FUN_00b3d4d0();
    if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
      piStack_1c = (int *)(*(int *)((int)this + 0xf4) -
                          (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2));
      local_20 = DAT_01582f34;
      ppiVar10 = &piStack_1c;
      if ((int)DAT_01582f34 <= (int)piStack_1c) {
        ppiVar10 = &local_20;
      }
      piStack_1c = (int *)((int)*ppiVar10 -
                          (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 2));
      if (0 < (int)piStack_1c) {
        iVar5 = (int)this + 0x1a0;
        cVar3 = FUN_00feba90(iVar5);
        if (cVar3 != '\0') {
          lVar15 = FUN_00bc3190(iVar5);
          if (((int)((ulonglong)lVar15 >> 0x20) != 0) ||
             (*(uint *)((int)this + 0x11c) < (uint)lVar15)) {
            FUN_00bc3110(iVar5);
            bVar2 = false;
            if ((*(int *)((int)this + 0x194) == 0) ||
               (iVar5 = FUN_00c02c70(*(int *)((int)this + 0x194)), iVar5 == 0)) {
              puStack_14 = *(undefined4 **)((int)this + 0x44);
              puVar12 = *(undefined4 **)((int)this + 0x40);
              local_20 = (int *)0x7f7fffff;
              if (puVar12 != puStack_14) {
                do {
                  piVar7 = (int *)*puVar12;
                  uVar8 = FUN_00c699a0(piVar7,(int)this);
                  if ((char)uVar8 != '\0') {
                    if (*(int *)((int)this + 0x160) == 0) {
                      pfVar9 = (float *)((int)this + 0x34);
                    }
                    else {
                      pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) +
                                                    0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
                    }
                    pfVar11 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
                    piStack_18 = (int *)ghidra_f2p(((pfVar11[2] - pfVar9[2]) * (pfVar11[2] - pfVar9[2]) +
                                         (pfVar11[1] - pfVar9[1]) * (pfVar11[1] - pfVar9[1]) +
                                        (*pfVar11 - *pfVar9) * (*pfVar11 - *pfVar9)));
                    if (ghidra_p2f((void *)(piStack_18)) < ghidra_p2f((void *)(local_20))) {
                      FUN_00b5f950((void *)((int)this + 0x194),piVar7);
                      local_20 = piStack_18;
                    }
                  }
                  puVar12 = puVar12 + 1;
                } while (puVar12 != puStack_14);
              }
              if (*(void **)((int)this + 0x194) != (void *)0x0) {
                bVar2 = true;
                FUN_00c02c20(*(void **)((int)this + 0x194),(int)piStack_1c);
              }
            }
            else {
              bVar2 = true;
            }
            if ((*(char *)((int)this + 0x128) != '\0') && (!bVar2)) {
              if ((iVar4 == 0) || (*(int *)((int)this + 0xa4) != *(int *)(iVar4 + 0xb20))) {
                if ((local_28 < 1) ||
                   (fVar14 = FUN_009360d0((int *)&DAT_01601760),
                   (float10)ghidra_p2f((void *)(DAT_01582f58)) <= fVar14)) {
                  uVar8 = 1;
                }
                else {
                  uVar8 = 0;
                }
                iVar4 = *(int *)((int)this + 0xa4);
                fVar17 = 6.0;
                fVar16 = 2.0;
                piVar7 = this;
                pfVar11 = (float *)FUN_00c6acc0((int)this);
                pfVar9 = &local_10;
                pvVar6 = (void *)FUN_00b3d350();
                iVar5 = FUN_00b81780(pvVar6,pfVar9,pfVar11,fVar16,fVar17);
                FUN_00c099e0(iVar5,iVar4,uVar8,piVar7);
              }
              else {
                FUN_00c69f80((int)this);
                fVar16 = *(float *)((int)this + 0xa4);
                fVar18 = 6.0;
                fVar17 = 2.0;
                piVar7 = piStack_1c;
                pfVar11 = (float *)FUN_00c6acc0((int)this);
                pfVar9 = &local_10;
                pvVar6 = (void *)FUN_00b3d350();
                iVar4 = FUN_00b81780(pvVar6,pfVar9,pfVar11,fVar17,fVar18);
                FUN_00c09fa0(iVar4,fVar16,piVar7);
              }
            }
            goto LAB_00c6df45;
          }
        }
        cVar3 = FUN_00feba90(iVar5);
        if (cVar3 == '\0') {
          FUN_00bc3130(iVar5);
        }
      }
    }
  }
LAB_00c6df45: ;
  piVar7 = *(int **)((int)this + 0x54);
  if (piVar7 != *(int **)((int)this + 0x58)) {
    local_24 = piVar7 + 1;
    do {
      piVar13 = (int *)*piVar7;
      if (piVar13 != (int *)0x0) {
        (**(code **)*piVar13)((void *)(piVar13));
      }
      cVar3 = FUN_00feba90((int)(piVar13 + 0x7e));
      if (cVar3 == '\0') {
LAB_00c6df8b: ;
        if ((*(char *)((int)this + 400) != '\0') &&
           (cVar3 = (**(code **)(piVar13[0xd] + 0x48))((void *)(piVar13 + 0xd)), cVar3 == '\0')) goto LAB_00c6dfa3;
        FUN_00c6b040(piVar13,param_1);
        piVar7 = piVar7 + 1;
        local_24 = local_24 + 1;
      }
      else {
        lVar15 = FUN_00bc3190((int)(piVar13 + 0x7e));
        if (((int)((ulonglong)lVar15 >> 0x20) == 0) && ((uint)lVar15 < 0x2711)) goto LAB_00c6df8b;
LAB_00c6dfa3: ;
        piVar20 = piVar13;
        pvVar6 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar6,piVar20);
        if (local_24 < *(int **)((int)this + 0x58)) {
          FUN_006782c0(local_24,*(int **)((int)this + 0x58),piVar7);
        }
        *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + -4;
        if ((int *)**(int **)((int)this + 0x58) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x58) + 4))();
        }
      }
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
    } while (piVar7 != *(int **)((int)this + 0x58));
  }
  if (*(int *)((int)this + 0x160) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x160) + 0x84);
    *puVar1 = *puVar1 | 0x2000;
  }
  FUN_00c6cbf0((int)this);
  if ((*(uint *)((int)this + 0x80) != 0xffffffff) &&
     ((uint)((*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68)) / 0xc) <=
      *(uint *)((int)this + 0x80))) {
    *(undefined4 *)((int)this + 0x80) = 0;
  }
  iVar4 = (int)this + 0x1c0;
  cVar3 = FUN_00feba90(iVar4);
  if (cVar3 != '\0') {
    lVar15 = FUN_00bc3190(iVar4);
    if (((int)((ulonglong)lVar15 >> 0x20) == 0) && ((uint)lVar15 < 0x12d)) {
      return;
    }
  }
  FUN_00bc3130(iVar4);
  if (*(int *)((int)this + 0x68) != *(int *)((int)this + 0x6c)) {
    uVar8 = FUN_00a68fb0(&DAT_01601760,
                         (*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68)) / 0xc);
    *(undefined4 *)((int)this + 0x80) = uVar8;
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef piStack_1c
#undef piStack_18
#undef puStack_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef DAT_01582f58
#define DAT_01582f58 (*(float *)GIMG(0x1582f58))

// FUN_00c6e200 @ 0x00c6e200 (SporeApp(V2).c:1355443) [code_label, frame]
#undef DAT_015d96fc
#define DAT_015d96fc (*(int *)GIMG(0x15d96fc))
void FUN_00c6e200(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00c6e25b();
  extern uint LAB_00c6e270();
  extern uint LAB_00c6e280();
  extern uint LAB_00c6e295();
  extern uint LAB_00c6e2a5();
  extern uint LAB_00c6e2c0();
  extern uint LAB_00c6e38e();
  extern uint LAB_00c6e3aa();
  float *pfVar1;
  uint uVar2;
  void *_Src;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(longlong, 0x10)
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 == '\0') && (*(int *)((int)this + 0xf4) != 0)) {
LAB_00c6e25b: ;
    if (*(float *)((int)this + 0x150) == 0.0) goto LAB_00c6e270;
LAB_00c6e280: ;
    if (*(float *)((int)this + 0x158) == 0.0) goto LAB_00c6e295;
LAB_00c6e2a5: ;
    if (*(float *)((int)this + 0x108) == 0.0) goto LAB_00c6e2c0;
  }
  else {
    fVar8 = (float10)FUN_00572a10(*(float *)(param_1 + 0x2f0),*(float *)(param_1 + 0x2f4));
    local_14 = (float)fVar8;
    *(int *)((int)this + 0xf4) = (int)ROUND(local_14);
    if (param_2 == '\0') goto LAB_00c6e25b;
LAB_00c6e270: ;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x338);
    if (param_2 == '\0') goto LAB_00c6e280;
LAB_00c6e295: ;
    *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x344);
    if (param_2 == '\0') goto LAB_00c6e2a5;
LAB_00c6e2c0: ;
    *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x35c);
  }
  pfVar7 = (float *)((int)this + 0x108);
  fVar8 = FUN_004df2d0((float *)(param_1 + 0x318));
  *(float *)((int)this + 0x94) = (float)fVar8;
  iVar6 = *(int *)(param_1 + 0x3d8);
  *(int *)((int)this + 300) = iVar6;
  if (iVar6 == -1) {
    uVar3 = FUN_00a68fb0(&DAT_01601760,(DAT_015d9700 - DAT_015d96fc) / 0xc);
    *(undefined4 *)((int)this + 300) = uVar3;
  }
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(param_1 + 0x36c);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)(param_1 + 0x370);
  pfVar4 = (float *)((int)this + 0x114);
  *pfVar4 = *(float *)(param_1 + 0x374);
  pfVar1 = (float *)((int)this + 0x118);
  *pfVar1 = *(float *)(param_1 + 0x378);
  if ((param_2 != '\0') || (0.0 < *pfVar7)) {
    pfVar5 = pfVar7;
    if (*pfVar4 < *pfVar7 || *pfVar4 == *pfVar7) {
      pfVar5 = pfVar4;
    }
    *pfVar4 = *pfVar5;
    if (*pfVar1 < *pfVar7 || *pfVar1 == *pfVar7) {
      pfVar7 = pfVar1;
    }
    *pfVar1 = *pfVar7;
    if (param_2 == '\0') goto LAB_00c6e38e;
  }
  else {
LAB_00c6e38e: ;
    if (*(int *)((int)this + 0x15c) != 0) goto LAB_00c6e3aa;
  }
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x38c);
  FUN_00c6ad60((int)this);
LAB_00c6e3aa: ;
  uVar3 = FUN_00a68fb0(&DAT_01601760,*(int *)(param_1 + 0x3e0) - *(int *)(param_1 + 0x3dc) >> 2);
  *(undefined4 *)((int)this + 0x90) = uVar3;
  local_14 = (float)*(int *)((int)this + 0xf4) * *(float *)(param_1 + 0x360);
  local_10 = (longlong)ROUND(local_14);
  *(float *)((int)this + 0x100) = (float)local_10;
  fVar8 = (float10)FUN_00572a10(*(float *)(param_1 + 0x2f8),*(float *)(param_1 + 0x2fc));
  pfVar7 = (float *)((int)this + 0xf8);
  iVar6 = *(int *)((int)this + 0xf4) + -1;
  *pfVar7 = (float)(int)ROUND((float)fVar8);
  local_14 = 0.0;
  local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),iVar6);
  pfVar4 = &local_14;
  if (-1 < iVar6) {
    pfVar4 = (float *)&local_10;
  }
  if ((int)*pfVar7 <= (int)*pfVar4) {
    pfVar4 = pfVar7;
  }
  *pfVar7 = *pfVar4;
  fVar9 = *(float *)(param_1 + 0x314) * 1000.0;
  local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),fVar9);
  uVar2 = *(uint *)((int)this + 0x10c);
  *(int *)((int)this + 0x11c) = (int)ROUND(fVar9);
  _Src = *(void **)((int)this + 0x1f8);
  iVar6 = *(int *)((int)this + 500);
  local_15 = '\0';
  if ((uint)((int)_Src - iVar6) < uVar2) {
    FUN_005151b0((int *)((int)this + 500),_Src,(iVar6 - (int)_Src) + uVar2,&local_15);
  }
  else {
    local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),(void *)(iVar6 + uVar2));
    memcpy((void *)(iVar6 + uVar2),_Src,0);
    *(int *)((int)this + 0x1f8) = *(int *)((int)this + 0x1f8) + ((int)(float)local_10 - (int)_Src);
  }
  local_10 = CONCAT44(GHIDRA_PART(uint, local_10, 4),1);
  FUN_00c6e0c0((void *)((int)this + 0x1e0),*(uint *)((int)this + 0x10c),(undefined4 *)&local_10);
  return;
}
#undef local_15
#undef local_14
#undef local_10
#undef DAT_015d96fc
#define DAT_015d96fc (*(undefined4 *)GIMG(0x15d96fc))

// FUN_00c6e4f0 @ 0x00c6e4f0 (SporeApp(V2).c:1355560) [code_label, frame, vcall_this]
#undef DAT_0150c8c4
#undef DAT_015d96fc
#define DAT_0150c8c4 (*(int *)GIMG(0x150c8c4))
#define DAT_015d96fc (*(int *)GIMG(0x15d96fc))
void FUN_00c6e4f0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c6e520();
  extern uint LAB_00c6e571();
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
#define local_5 GHIDRA_FVAR(char, 0x5)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1[0x3d] != 0) goto LAB_00c6e571;
  iVar8 = param_1[0x29];
  if (iVar8 == 0) {
LAB_00c6e520: ;
    bVar1 = false;
  }
  else {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    if (iVar8 == iVar3) goto LAB_00c6e520;
    bVar1 = true;
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if ((puVar4 == &DAT_01654c05) && (uVar5 = FUN_00685520(2), (char)uVar5 != '\0')) {
    if (!bVar1) goto LAB_00c6e571;
    iVar3 = FUN_01021300();
    piVar6 = (int *)FUN_00c30f90(iVar3);
    uVar7 = FUN_005f78f0((int *)(iVar8 + 0x504),piVar6);
    if ((char)uVar7 == '\0') goto LAB_00c6e571;
  }
  else if (!bVar1) goto LAB_00c6e571;
  param_1[0x3d] = DAT_0150c8c4;
LAB_00c6e571: ;
  if ((float)param_1[0x54] == 0.0) {
    param_1[0x54] = 0x3f800000;
  }
  if ((float)param_1[0x56] == 0.0) {
    param_1[0x56] = 0x3f800000;
  }
  if (param_1[0x4b] == -1) {
    iVar8 = FUN_00a68fb0(&DAT_01601760,(DAT_015d9700 - DAT_015d96fc) / 0xc);
    param_1[0x4b] = iVar8;
  }
  uVar5 = param_1[0x43];
  if ((0 < (int)uVar5) && (param_1[0x44] == 0)) {
    param_1[0x44] = 1;
  }
  pvVar2 = (void *)param_1[0x7e];
  iVar8 = param_1[0x7d];
  local_5 = '\0';
  if ((uint)((int)pvVar2 - iVar8) < uVar5) {
    FUN_005151b0(param_1 + 0x7d,pvVar2,(iVar8 - (int)pvVar2) + uVar5,&local_5);
  }
  else {
    memcpy((void *)(iVar8 + uVar5),pvVar2,0);
    param_1[0x7e] = (int)(iVar8 + uVar5) + (param_1[0x7e] - (int)pvVar2);
  }
  local_4 = 1;
  FUN_00c6e0c0(param_1 + 0x78,param_1[0x43],&local_4);
  FUN_00bc3170((int)(param_1 + 0x68));
  FUN_00bc3170((int)(param_1 + 0x70));
  if ((char)param_1[0x21] != '\0') {
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00b1fdb0(iVar8);
    if (iVar8 == 0) {
      if (param_1[0x58] == 0) {
        piVar6 = param_1 + 0xd;
      }
      else {
        piVar6 = (int *)(**(code **)(*(int *)(param_1[0x58] + 0x34) + 0x2c))((void *)(param_1[0x58] + 0x34));
      }
      FUN_00c099e0((int)piVar6,param_1[0x29],1,param_1);
      FUN_00c6b540((int)param_1);
    }
  }
  if ((param_1[0x47] == 0) && (param_1[0x57] != 2)) {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    iVar8 = DAT_01582e5c;
    if (param_1[0x29] != iVar3) {
      iVar8 = DAT_01582e58;
    }
    param_1[0x47] = iVar8;
  }
  return;
}
#undef local_5
#undef local_4
#undef DAT_0150c8c4
#undef DAT_015d96fc
#define DAT_0150c8c4 (*(undefined4 *)GIMG(0x150c8c4))
#define DAT_015d96fc (*(undefined4 *)GIMG(0x15d96fc))

// FUN_00c6e710 @ 0x00c6e710 (SporeApp(V2).c:1355653) [ci_lift, regvars, vcall_this]
void FUN_00c6e710_ghidra(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int unaff_EBX;
  uint uVar6;
  float10 fVar7;
  int local_c;
  
  pvVar4 = (void *)FUN_00b3d300();
  uVar6 = param_1;
  piVar5 = (int *)((int)this + 0x54);
  local_c = *(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 2;
  if (local_c < (int)param_1) {
    iVar1 = *(int *)((int)this + 0xa4);
    fVar7 = FUN_00c6a180(SQRT(*(float *)(iVar1 + 0x554) * *(float *)(iVar1 + 0x554) +
                              *(float *)(iVar1 + 0x558) * *(float *)(iVar1 + 0x558) +
                              *(float *)(iVar1 + 0x55c) * *(float *)(iVar1 + 0x55c)));
    RefVec_F06d90(piVar5,uVar6);
    if (local_c < (int)uVar6) {
      do {
        piVar5 = FUN_00b20c60(pvVar4,0x2a034cd);
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        piVar2 = (int *)piVar5[0x7d];
        if (this != piVar2) {
          (*(code *)**(undefined4 **)this)((void *)(this));
          piVar5[0x7d] = (int)this;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        piVar5[0x88] = (int)(float)fVar7;
        (**(code **)(piVar5[0xd] + 0x40))((void *)(piVar5 + 0xd), (float)fVar7);
        iVar1 = *(int *)((int)this + 0x54);
        piVar2 = *(int **)(iVar1 + unaff_EBX * 4);
        if (piVar5 != piVar2) {
          (**(code **)*piVar5)((void *)(piVar5));
          *(int **)(iVar1 + unaff_EBX * 4) = piVar5;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
        local_c = local_c + 1;
      } while (local_c < (int)param_1);
      return;
    }
  }
  else if ((int)param_1 < local_c) {
    do {
      piVar2 = *(int **)(*piVar5 + uVar6 * 4);
      piVar3 = (int *)piVar2[0x7d];
      if (piVar3 != (int *)0x0) {
        piVar2[0x7d] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar3 = (int *)piVar2[0x86];
      if (piVar3 != (int *)0x0) {
        piVar2[0x86] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      FUN_00b225d0(pvVar4,piVar2);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < local_c);
    piVar2 = *(int **)((int)this + 0x58);
    iVar1 = *piVar5;
    if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
      pvVar4 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
      param_1 = 0;
      FUN_00babb70(piVar5,piVar2,pvVar4,(int *)&param_1);
      return;
    }
    FUN_00e25bd0(piVar5,(int *)(iVar1 + param_1 * 4),piVar2);
  }
  return;
}

// FUN_00c6e8f0 @ 0x00c6e8f0 (SporeApp(V2).c:1355738) [ci_lift, frame, vcall_this_var]
undefined4 FUN_00c6e8f0_ghidra(void *this, int param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  float10 fVar16;
  float fVar17;
  undefined4 uVar18;
#define local_36 GHIDRA_FVAR(undefined1, 0x36)
#define uStack_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [6], 0x1c)
  
  pfVar9 = param_3;
  if (param_3 == (float *)0x0) {
    pfVar9 = (float *)((int)this + 0x34);
  }
  fVar17 = *pfVar9;
  fVar1 = pfVar9[1];
  fVar2 = pfVar9[2];
  fVar6 = ABS(fVar17);
  fVar8 = ABS(fVar1);
  fVar7 = ABS(fVar2);
  if ((fVar7 < fVar6) || (fVar7 < fVar8)) {
    if (fVar8 < fVar6) {
      local_1c[0] = (float)(int)((fVar1 / fVar17 + 1.0) * 64.0);
      local_1c[1] = (float)(int)((fVar2 / fVar6 + 1.0) * 64.0);
      uVar15 = 2;
      if (fVar17 < 0.0) {
        uVar15 = 3;
      }
    }
    else {
      local_1c[0] = (float)(int)((fVar2 / fVar1 + 1.0) * 64.0);
      local_1c[1] = (float)(int)((fVar17 / fVar8 + 1.0) * 64.0);
      if (fVar1 < 0.0) {
        uVar15 = 5;
      }
      else {
        uVar15 = 4;
      }
    }
  }
  else {
    local_1c[0] = (float)(int)((fVar17 / fVar2 + 1.0) * 64.0);
    local_1c[1] = (float)(int)((fVar1 / fVar7 + 1.0) * 64.0);
    if (fVar2 < 0.0) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
  }
  if (local_1c[0] == 1.79366e-43) {
    local_1c[0] = 1.77965e-43;
  }
  if (local_1c[1] == 1.79366e-43) {
    local_1c[1] = 1.77965e-43;
  }
  iVar10 = ((int)uVar15 >> 1) * 4;
  local_2c = ((float)(int)local_1c[0] + 0.5) * 0.015625 - 1.0;
  local_30 = ((float)(int)local_1c[1] + 0.5) * 0.015625 - 1.0;
  local_34 = 1.0 / SQRT(local_30 * local_30 + local_2c * local_2c + 1.0);
  fVar17 = local_34;
  if ((uVar15 & 1) != 0) {
    fVar17 = -local_34;
  }
  bVar3 = (&DAT_014718b1)[iVar10];
  bVar4 = (&DAT_014718b2)[iVar10];
  local_1c[(byte)(&DAT_014718b0)[iVar10]] = fVar17 * local_2c;
  local_1c[bVar3] = local_34 * local_30;
  local_1c[bVar4] = fVar17;
  local_28 = local_1c[0];
  pfVar9 = &local_28;
  local_24 = local_1c[1];
  local_20 = local_1c[2];
  iVar10 = FUN_00b3d350();
  fVar16 = FUN_00b7ef70(iVar10,pfVar9);
  local_28 = (float)((float10)local_28 * fVar16);
  local_24 = (float)((float10)local_24 * fVar16);
  local_20 = (float)(fVar16 * (float10)local_20);
  uVar15 = FUN_00b18400(this,param_1);
  if ((char)uVar15 != '\0') {
    *(float *)((int)this + 0x34) = local_28;
    *(float *)((int)this + 0x38) = local_24;
    *(undefined4 *)((int)this + 0x8c) = 0;
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(float *)((int)this + 0x3c) = local_20;
    if (param_2 != (int *)0x0) {
      *(int *)((int)this + 0xf4) = param_2[3];
      *(int *)((int)this + 0x15c) = param_2[4];
      if ((param_2[5] == 0) && (param_3 != (float *)0x0)) {
        pfVar9 = &local_28;
        pvVar11 = (void *)FUN_00b3d300();
        piVar12 = FUN_00b20e40(pvVar11,pfVar9);
        FUN_00b5f950((void *)((int)this + 0x160),piVar12);
      }
      *(int *)((int)this + 0x8c) = *param_2;
      if (0.0 < (float)param_2[6]) {
        *(int *)((int)this + 0x150) = param_2[6];
      }
      if (0.0 < (float)param_2[7]) {
        *(int *)((int)this + 0x154) = param_2[7];
      }
      if (0.0 < (float)param_2[8]) {
        *(int *)((int)this + 0x158) = param_2[8];
      }
      if (0.0 < (float)param_2[9]) {
        *(int *)((int)this + 0x108) = param_2[9];
      }
      iVar10 = param_2[10];
      *(int *)((int)this + 0x120) = iVar10;
      iVar13 = param_2[0xb];
      *(int *)((int)this + 0x124) = iVar13;
      if ((iVar10 == 0) && (iVar13 == 0)) {
        *(undefined4 *)((int)this + 0x124) = 5;
      }
    }
    local_36 = 0;
    iVar13 = FUN_00b9a750(*(uint *)((int)this + 0x8c),*(undefined4 *)(param_1 + 8),0,0,&local_36);
    iVar10 = *(int *)((int)this + 0xf0);
    *(int *)((int)this + 0xa4) = iVar13;
    uVar18 = *(undefined4 *)(param_1 + 8);
    pvVar11 = (void *)FUN_00401090();
    local_2c = (float)FUN_004e0050(pvVar11,uVar18,iVar10);
    FUN_00c6e200(this,(int)local_2c,'\0');
    iVar10 = *(int *)((int)this + 0xa4);
    uVar15 = 0;
    if (iVar10 != 0) {
      *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(iVar10 + 0x504);
      *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(iVar10 + 0x508);
      *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(iVar10 + 0x50c);
      pcVar5 = *(code **)(*(int *)this + 0x54);
      *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 8);
      (*pcVar5)((void *)(this));
      *(undefined1 *)((int)this + 0x218) = 0;
      if (*(int *)((int)this + 0x160) != 0) {
        *(undefined1 *)(*(int *)((int)this + 0x160) + 0xa9) = 0;
      }
      iVar10 = *(int *)((int)this + 0xa4);
      puVar14 = *(undefined4 **)((int)this + 0xac);
      if (puVar14 < *(undefined4 **)((int)this + 0xb0)) {
        *(undefined4 **)((int)this + 0xac) = puVar14 + 3;
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = *(undefined4 *)(iVar10 + 0x504);
          puVar14[1] = *(undefined4 *)(iVar10 + 0x508);
          puVar14[2] = *(undefined4 *)(iVar10 + 0x50c);
        }
      }
      else {
        FUN_004e3e10((void *)((int)this + 0xa8),puVar14,(undefined4 *)(iVar10 + 0x504));
      }
      iVar10 = *(int *)((int)this + 0xa4);
      local_30 = (float)(*(int *)((int)local_2c + 0x3c8) - *(int *)((int)local_2c + 0x3c4) >> 2);
      local_2c = 0.0;
      if (local_30 != 0.0) {
        while( true ) {
          local_2c = (float)((int)local_2c + 1);
          uStack_35 = 0;
          iVar10 = FUN_00b9a750(*(uint *)((int)this + 0x8c),*(undefined4 *)((int)this + 0x88),
                                (int)local_2c,iVar10,&uStack_35);
          if (iVar10 == 0) break;
          puVar14 = *(undefined4 **)((int)this + 0xac);
          if (puVar14 < *(undefined4 **)((int)this + 0xb0)) {
            *(undefined4 **)((int)this + 0xac) = puVar14 + 3;
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *(undefined4 *)(iVar10 + 0x504);
              puVar14[1] = *(undefined4 *)(iVar10 + 0x508);
              puVar14[2] = *(undefined4 *)(iVar10 + 0x50c);
            }
          }
          else {
            puVar14 = (undefined4 *)
                      FUN_004e3e10((void *)((int)this + 0xa8),puVar14,(undefined4 *)(iVar10 + 0x504)
                                  );
          }
          if ((uint)local_30 <= (uint)local_2c) {
            return CONCAT31((int3)((uint)puVar14 >> 8),1);
          }
        }
        *(undefined1 *)((int)this + 0x85) = 0;
      }
      return 1;
    }
  }
  return uVar15 & 0xffffff00;
}
#undef local_36
#undef uStack_35
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_00f213f0 @ 0x00f213f0 (SporeApp(V2).c:1771985) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f213f0_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00f215f1();
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *this;
  int *this_00;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  undefined4 uVar12;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar7 = param_2;
  piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_2);
  iVar3 = FUN_00ac8fa0(param_1,DAT_016c83b8,0);
  if (((iVar3 == 10) || (iVar3 == 0xd)) || (iVar3 == 0xc)) {
    uVar12 = 0x3a2511e;
    pvVar4 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b20c60(pvVar4,uVar12);
    (**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
    piVar7[0x44] = 8;
    piVar10 = piVar7 + 0x4c;
    if ((piVar2[9] != 1) || (*(int *)(DAT_016c7aa4 + 0xcc) != 2)) goto LAB_00f215f1;
    pcVar6 = *(code **)(*piVar7 + 0x60);
  }
  else {
    puVar11 = &DAT_018c88e4;
    pvVar4 = (void *)FUN_00b3d300();
    this = FUN_00b20c60(pvVar4,puVar11);
    FUN_00c6f770(this,1,0,0);
    if (this == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = this + 0xd;
    }
    if (iVar3 == 8) {
      if (piVar2[0x12] != 1) {
        puVar11 = &DAT_018c88e4;
        pvVar4 = (void *)FUN_00b3d300();
        this_00 = FUN_00b20c60(pvVar4,puVar11);
        FUN_00c6f770(this_00,1,0,0);
        FUN_00f20c60(&local_c,param_1,DAT_016c83d4);
        iVar5 = local_8;
        iVar9 = local_c;
        puVar8 = local_4;
        if (piVar2[0x12] == 2) {
          iVar5 = piVar2[0x15];
          iVar9 = piVar2[0x14];
          puVar8 = (undefined4 *)piVar2[0x16];
        }
        pcVar6 = *(code **)(this_00[0x1c] + 0x38);
        this_00[0xf] = iVar9;
        this_00[0x10] = iVar5;
        this_00[0x11] = (int)puVar8;
        (*pcVar6)(piVar7 + 0x7a);
        (**(code **)(this_00[0x1c] + 0x3c))((void *)(this_00 + 0x1c), piVar7 + 0x7d);
        (**(code **)(this_00[0x1c] + 0x40))((void *)(this_00 + 0x1c), piVar7[0x81]);
        this_00[0xe] = 0x10;
        this_00[7] = *piVar7;
        this_00[6] = (int)piVar7;
        this_00[0x46] = this_00[0x46] & 0xfffffffd;
        *(undefined1 *)((int)this_00 + 0x117) = 1;
        FUN_00b5f950(this + 0x15,this_00);
        FUN_00b5f950(this_00 + 0x14,this);
      }
    }
    else if ((iVar3 == 0xf) || (iVar3 == 6)) {
      FUN_00f924e0(this + 0x52,0x3f800000);
      this[0x5d] = 0x3f800000;
    }
    if ((piVar2[9] != 1) || (*(int *)(DAT_016c7aa4 + 0xcc) != 2)) goto LAB_00f215f1;
    pcVar6 = *(code **)(*this + 0x54);
  }
  (*pcVar6)(0);
LAB_00f215f1: ;
  if (piVar2[9] == 2) {
    piVar10[2] = piVar2[10];
    piVar10[3] = piVar2[0xb];
    puVar8 = (undefined4 *)piVar2[0xc];
  }
  else {
    FUN_00f20be0(&local_c,param_1,DAT_016c83bc,0,0,0);
    piVar10[2] = local_c;
    piVar10[3] = local_8;
    puVar8 = local_4;
  }
  piVar10[4] = (int)puVar8;
  if ((piVar10[2] != 0) && (iVar3 != 9)) {
    piVar7 = (int *)(**(code **)(*piVar10 + 8))((void *)(piVar10));
    (**(code **)(*piVar7 + 0x94))((void *)(piVar7), piVar10 + 2);
  }
  piVar7 = param_1;
  piVar10[1] = iVar3;
  if (iVar3 == 0) {
    piVar10[1] = 1;
  }
  piVar2 = (int *)piVar10[6];
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar10[6] = (int)piVar7;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pcVar6 = *(code **)(*piVar10 + 8);
  piVar10[0xb] = param_3;
  piVar10[9] = 0;
  piVar10[10] = 0;
  iVar3 = (*pcVar6)();
  *(undefined1 *)(iVar3 + 0x77) = 0;
  if (piVar7 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), 0x93336c12,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar8 = FUN_0041ea00(local_4);
      uVar12 = *puVar8;
      iVar3 = (**(code **)(*piVar10 + 8))((void *)(piVar10));
      *(undefined4 *)(iVar3 + 0x58) = uVar12;
    }
    cVar1 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), 0x4a0ca460,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar8 = FUN_0041ea70(param_1);
      param_1 = (int *)*puVar8;
      iVar3 = (**(code **)(*piVar10 + 8))((void *)(piVar10));
      *(int **)(iVar3 + 0x8c) = param_1;
    }
  }
                    // WARNING: Could not recover jumptable at 0x00f2175b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar10 + 4))((void *)(piVar10));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_0134cf40 @ 0x0134cf40 (SporeApp(V2).c:2460576) [code_label, frame]
void FUN_0134cf40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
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
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mState";
  local_3c[1] = (char *)0x5268a36e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1e8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015778f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpHerd";
  local_3c[1] = (char *)0xd2afa598;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b20540;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157792c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeToHatch";
  local_3c[1] = (char *)0xf301c18b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01577968;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mBrokenTimer";
  local_3c[1] = (char *)0xd301c1ab;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015779a4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpToHatch";
  local_3c[1] = (char *)0x5301c42e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b02540;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x218;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015779e0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEffectScale";
  local_3c[1] = (char *)0x7301c22a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x220;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01577a1c;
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
