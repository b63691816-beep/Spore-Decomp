/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ac0320 @ 0x00ac0320 (SporeApp(V2).c:1079970)
uint FUN_00ac0320(void *this, int param_1)
{
  return (param_1 != 0x102a041a) - 1 & (uint)this;
}

// FUN_00ac0340 @ 0x00ac0340 (SporeApp(V2).c:1079978) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ac0340_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  if (0 < iVar2) {
    piVar3 = *(int **)((int)this + 4);
    while (*piVar3 != param_1) {
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
      if (iVar2 <= iVar4) {
        return;
      }
    }
    iVar2 = *(int *)((int)this + 4);
    piVar3 = *(int **)(iVar2 + iVar4 * 4);
    piVar1 = *(int **)(iVar2 + -4 + (*(int *)((int)this + 8) - iVar2 >> 2) * 4);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(iVar2 + iVar4 * 4) = piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 4))();
    }
  }
  return;
}

// FUN_00ac03d0 @ 0x00ac03d0 (SporeApp(V2).c:1080019)
void FUN_00ac03d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01459bd8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_00ac03f0 @ 0x00ac03f0 (SporeApp(V2).c:1080031) [ci_lift, unknown_ret]
undefined4 FUN_00ac03f0_ghidra(undefined4 *param_1, int *param_2, uint param_3, int param_4, int param_5, int *param_6)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_4 + param_5;
  if (iVar1 != param_3 + (int)param_2) {
    iVar2 = *param_6;
    do {
      if (*(int *)(*(int *)(*param_2 + (param_3 >> 7) * 4) + 4 + (param_3 & 0x7f) * 8) == iVar2)
      break;
      FUN_00abe9b0(&param_2);
    } while (iVar1 != param_3 + (int)param_2);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ac0450 @ 0x00ac0450 (SporeApp(V2).c:1080054) [frame, vcall_this]
void FUN_00ac0450(int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  piVar4 = (int *)0x0;
  local_1c = param_1;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    do {
      piVar2 = (int *)**(int **)(param_1 + 4);
      piVar5 = piVar4;
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        piVar5 = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar4 = piVar5 + 3;
      uVar1 = (piVar5[4] - piVar5[3] >> 2) * 0x80 + -0x7f + piVar5[8];
      uVar3 = piVar5[9];
      if (0x3ffffffe < (uint)piVar5[9]) {
        uVar3 = uVar1;
      }
      FUN_00ac03f0(&iStack_18,piVar4,uVar3,(int)piVar4,uVar1,&local_1c);
      if (uVar1 + (int)piVar4 != iStack_14 + iStack_18) {
        (**(code **)(*piVar5 + 0x50))((void *)(piVar5), auStack_10,iStack_18,iStack_14);
      }
      piVar4 = piVar5;
    } while (*(int *)(param_1 + 4) != *(int *)(param_1 + 8));
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  return;
}
#undef local_1c
#undef iStack_18
#undef iStack_14
#undef auStack_10

// FUN_00ac0520 @ 0x00ac0520 (SporeApp(V2).c:1080103)
void FUN_00ac0520(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01459bd8;
  FUN_00ac0450((int)param_1);
  FUN_00ae6970(param_1 + 1);
  return;
}

// FUN_00ac0540 @ 0x00ac0540 (SporeApp(V2).c:1080114)
undefined4 * FUN_00ac0540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01459bd8;
  FUN_00ac0450((int)this);
  FUN_00ae6970((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac0570 @ 0x00ac0570 (SporeApp(V2).c:1080128) [vcall_this]
void FUN_00ac0570(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 < *(int **)((int)this + 0xc)) {
    *(int **)((int)this + 8) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 4),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// FUN_00ac0680 @ 0x00ac0680 (SporeApp(V2).c:1080161)
undefined4 * FUN_00ac0680(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01459bf4;
  *(undefined ***)((int)this + 0x1c) = &PTR_FUN_013ec458;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_013eb938;
  FUN_00ac0520(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac06c0 @ 0x00ac06c0 (SporeApp(V2).c:1080176)
undefined4 * FUN_00ac06c0(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_00ac03d0(this);
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 0x1c) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined ***)this = &PTR_FUN_01459bf4;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_01459c20;
  *(undefined ***)((int)this + 0x1c) = &PTR_LAB_01459c10;
  *(undefined4 *)((int)this + 0x24) = *param_1;
  *(undefined4 *)((int)this + 0x28) = param_1[1];
  *(undefined4 *)((int)this + 0x2c) = param_1[2];
  *(undefined4 *)((int)this + 0x30) = param_2;
  *(undefined4 *)((int)this + 0x34) = param_3;
  return this;
}

// FUN_00ac0730 @ 0x00ac0730 (SporeApp(V2).c:1080197) [vcall_this]
bool FUN_00ac0730(void *this, int *param_1, int *param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fVar2 = *(float *)((int)this + 4) - pfVar1[1];
  fVar3 = *(float *)((int)this + 8) - pfVar1[2];
  fVar2 = fVar2 * fVar2 + (*(float *)this - *pfVar1) * (*(float *)this - *pfVar1) + fVar3 * fVar3;
  pfVar1 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  fVar4 = *(float *)((int)this + 4) - pfVar1[1];
  fVar3 = *(float *)((int)this + 8) - pfVar1[2];
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + (*(float *)this - *pfVar1) * (*(float *)this - *pfVar1);
  fVar4 = fVar3 - fVar2;
  if ((fVar4 < 0.01) && (-0.01 < fVar4)) {
    return param_1 < param_2;
  }
  if (fVar2 < fVar3) {
    return true;
  }
  return false;
}

// FUN_00ac0810 @ 0x00ac0810 (SporeApp(V2).c:1080225)
bool FUN_00ac0810(void *this, uint param_1, uint param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = (float *)FUN_005c65e0(param_1);
  fVar2 = *(float *)((int)this + 4) - pfVar1[1];
  fVar3 = *(float *)((int)this + 8) - pfVar1[2];
  fVar2 = fVar2 * fVar2 + (*(float *)this - *pfVar1) * (*(float *)this - *pfVar1) + fVar3 * fVar3;
  pfVar1 = (float *)FUN_005c65e0(param_2);
  fVar4 = *(float *)((int)this + 4) - pfVar1[1];
  fVar3 = *(float *)((int)this + 8) - pfVar1[2];
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + (*(float *)this - *pfVar1) * (*(float *)this - *pfVar1);
  fVar4 = fVar3 - fVar2;
  if ((fVar4 < 1.5258789e-05) && (-1.5258789e-05 < fVar4)) {
    return param_1 < param_2;
  }
  if (fVar2 < fVar3) {
    return true;
  }
  return false;
}

// FUN_00ac08f0 @ 0x00ac08f0 (SporeApp(V2).c:1080253)
int FUN_00ac08f0(int *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_4;
  
  fVar11 = 3.4028235e+38;
  iVar3 = *param_1;
  iVar4 = (param_1[1] - iVar3) / 0xc;
  iVar5 = 0;
  local_4 = -1;
  iVar8 = -1;
  if (3 < iVar4) {
    fVar10 = *param_2;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    pfVar7 = (float *)(iVar3 + 8);
    pfVar6 = (float *)(iVar3 + 0x14);
    do {
      fVar9 = (*pfVar7 - fVar2) * (*pfVar7 - fVar2) + (pfVar7[-2] - fVar10) * (pfVar7[-2] - fVar10)
              + (pfVar7[-1] - fVar1) * (pfVar7[-1] - fVar1);
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
        local_4 = iVar5;
      }
      fVar9 = (*pfVar6 - fVar2) * (*pfVar6 - fVar2) + (pfVar7[1] - fVar10) * (pfVar7[1] - fVar10) +
              (pfVar6[-1] - fVar1) * (pfVar6[-1] - fVar1);
      if (fVar9 < fVar11) {
        local_4 = iVar5 + 1;
        fVar11 = fVar9;
      }
      fVar9 = (pfVar6[3] - fVar2) * (pfVar6[3] - fVar2) +
              (pfVar7[4] - fVar10) * (pfVar7[4] - fVar10) +
              (pfVar6[2] - fVar1) * (pfVar6[2] - fVar1);
      if (fVar9 < fVar11) {
        local_4 = iVar5 + 2;
        fVar11 = fVar9;
      }
      fVar9 = (pfVar6[6] - fVar2) * (pfVar6[6] - fVar2) +
              (pfVar7[7] - fVar10) * (pfVar7[7] - fVar10) +
              (pfVar6[5] - fVar1) * (pfVar6[5] - fVar1);
      if (fVar9 < fVar11) {
        local_4 = iVar5 + 3;
        fVar11 = fVar9;
      }
      iVar5 = iVar5 + 4;
      pfVar7 = pfVar7 + 0xc;
      pfVar6 = pfVar6 + 0xc;
      iVar8 = local_4;
    } while (iVar5 < iVar4 + -3);
  }
  if (iVar5 < iVar4) {
    pfVar7 = (float *)(iVar3 + iVar5 * 0xc);
    do {
      fVar10 = (pfVar7[2] - param_2[2]) * (pfVar7[2] - param_2[2]) +
               (*pfVar7 - *param_2) * (*pfVar7 - *param_2) +
               (pfVar7[1] - param_2[1]) * (pfVar7[1] - param_2[1]);
      if (fVar10 < fVar11) {
        iVar8 = iVar5;
        fVar11 = fVar10;
      }
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 3;
    } while (iVar5 < iVar4);
  }
  return iVar8;
}

// FUN_00ac0b00 @ 0x00ac0b00 (SporeApp(V2).c:1080333)
undefined4 * FUN_00ac0b00(undefined4 *param_1)
{
  FUN_00c87660(param_1);
  *param_1 = &PTR_FUN_01459c88;
  param_1[2] = &PTR_LAB_01459c80;
  param_1[3] = &PTR_LAB_01459c5c;
  param_1[0x1f] = 0;
  return param_1;
}

// FUN_00ac0b30 @ 0x00ac0b30 (SporeApp(V2).c:1080346)
void FUN_00ac0b30(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  *(undefined4 *)((int)this + 0x60) = param_1[1];
  *(undefined4 *)((int)this + 100) = param_1[2];
  return;
}

// FUN_00ac0c30 @ 0x00ac0c30 (SporeApp(V2).c:1080357)
bool FUN_00ac0c30(int param_1)
{
  if (*(int *)(param_1 + 0x7c) != 0) {
    return *(int *)(*(int *)(param_1 + 0x7c) + 0x60c) != 0;
  }
  return true;
}

// FUN_00ac0c50 @ 0x00ac0c50 (SporeApp(V2).c:1080368)
bool FUN_00ac0c50(int param_1)
{
  if (*(int *)(param_1 + 0x7c) != 0) {
    return *(int *)(*(int *)(param_1 + 0x7c) + 0x608) != 0;
  }
  return true;
}

// FUN_00ac0c70 @ 0x00ac0c70 (SporeApp(V2).c:1080379)
undefined4 * FUN_00ac0c70(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01459d20;
  param_1[1] = &PTR_LAB_01459d18;
  return param_1;
}

// FUN_00ac0cb0 @ 0x00ac0cb0 (SporeApp(V2).c:1080390) [ci_lift, regvars, vcall_this]
void FUN_00ac0cb0_ghidra(undefined4 param_1, uint *param_2, int param_3)
{
  void *pvVar1;
  int *this;
  int iVar2;
  undefined4 *unaff_retaddr;
  
  iVar2 = param_3;
  if (param_3 < 1) {
    iVar2 = 1;
  }
  pvVar1 = (void *)FUN_00401090();
  pvVar1 = FUN_004df550(pvVar1,param_2);
  if (pvVar1 != (void *)0x0) {
    this = (int *)DoAllocateBuckets_e68c90(0x80,"Simulator/cAnimalCargoInfo",0);
    if (this == (int *)0x0) {
      this = (int *)0x0;
    }
    else {
      FUN_00c87660(this);
      *this = (int)&PTR_FUN_01459c88;
      this[2] = (int)&PTR_LAB_01459c80;
      this[3] = (int)&PTR_LAB_01459c5c;
      this[0x1f] = 0;
    }
    (**(code **)(*this + 4))((void *)(this));
    (**(code **)(*this + 0x14))((void *)(this), (int)pvVar1 + 0x504);
    this[0x1f] = (int)pvVar1;
    this[5] = (-(uint)((char)param_3 != '\0') & 5) + 1;
    FUN_00c877f0(this,(int *)0x0);
    this[4] = iVar2;
    *unaff_retaddr = this;
  }
  return;
}

// FUN_00ac0d80 @ 0x00ac0d80 (SporeApp(V2).c:1080429) [ci_lift, unknown_ret]
undefined4 FUN_00ac0d80_ghidra(int *param_1, int *param_2, int *param_3)
{
  if (param_1 != param_2) {
    do {
      if (((*param_1 == *param_3) && (param_1[1] == param_3[1])) && (param_1[2] == param_3[2])) {
        return GHIDRA_UNKNOWN_RET;
      }
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ac0df0 @ 0x00ac0df0 (SporeApp(V2).c:1080445)
undefined4 * FUN_00ac0df0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01459c88;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01459c80;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01459c5c;
  FUN_00c87770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac0f10 @ 0x00ac0f10 (SporeApp(V2).c:1080460)
undefined4 * FUN_00ac0f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01459d20;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01459d18;
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac1060 @ 0x00ac1060 (SporeApp(V2).c:1080474)
int * FUN_00ac1060(void *this, uint param_1, undefined4 *param_2)
{
  *(int *)this = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(int *)((int)this + 8) = (int)this + 0x418;
  *(undefined4 *)((int)this + 0x14) = 0;
  FUN_00767700(this,param_1,param_2);
  return this;
}

// FUN_00ac10a0 @ 0x00ac10a0 (SporeApp(V2).c:1080487) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00ac10a0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x420);
  undefined4 uVar1;
  void *this;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_ESI;
#define local_41c GHIDRA_FVAR(undefined4, 0x41c)
#define local_418 GHIDRA_FVAR(int *, 0x418)
#define local_414 GHIDRA_FVAR(int *, 0x414)
#define local_400 GHIDRA_FARR(int, [256], 0x400)
  
  this = (void *)FUN_00401090();
  local_418 = local_400;
  local_41c = 0;
  local_414 = local_418;
  FUN_004cea40(&local_418,local_418,1,&local_41c);
  iVar2 = FUN_004dff50(this,(int *)&local_418,param_1,1,0,'\0');
  if (iVar2 == 0) {
    iVar2 = FUN_004dff50(this,(int *)&local_418,0xdada0591,1,0,'\0');
    if (iVar2 == 0) {
      if ((local_418 != (int *)0x0) && (local_418[-1] != 0)) {
        FUN_00f47380((int)local_418);
      }
      return 0;
    }
  }
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x58))((void *)(piVar3), *local_418 + 0x504,1);
  uVar1 = *unaff_ESI;
  if (unaff_ESI[-1] != 0) {
    FUN_00f47380((int)unaff_ESI);
  }
  return uVar1;
}
#undef local_41c
#undef local_418
#undef local_414
#undef local_400

// FUN_00ac1190 @ 0x00ac1190 (SporeApp(V2).c:1080526) [ci_lift, frame, vcall_this]
int FUN_00ac1190_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x420);
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
#define local_41c GHIDRA_FVAR(undefined4, 0x41c)
#define local_418 GHIDRA_FVAR(int *, 0x418)
#define local_414 GHIDRA_FVAR(int *, 0x414)
#define local_400 GHIDRA_FARR(int, [256], 0x400)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (iVar1 != 0) {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    FUN_00c75570(iVar1);
  }
  switch(param_1) {
  case 0: ;
  case 2: ;
  case 5: ;
  case 9: ;
  case 0xb: ;
  case 0xe: ;
  case 0x12: ;
    uVar3 = 0x9c45b1be;
    break;
  case 1: ;
  case 6: ;
  case 10: ;
  case 0xf: ;
  case 0x11: ;
    uVar3 = 0xd122cd50;
    break;
  case 3: ;
  case 4: ;
  case 7: ;
  case 0xc: ;
  case 0xd: ;
  case 0x10: ;
    uVar3 = 0x59ad24fd;
    break;
  default: ;
    uVar3 = local_41c;
  }
  this = (void *)FUN_00401090();
  local_418 = local_400;
  local_41c = 0;
  local_414 = local_418;
  FUN_004cea40(&local_418,local_418,1,&local_41c);
  iVar1 = FUN_004dff50(this,(int *)&local_418,uVar3,1,0,'\0');
  if (iVar1 == 0) {
    iVar1 = FUN_00ac10a0(0xfc5a17bc);
    if (local_418 == (int *)0x0) {
      return iVar1;
    }
  }
  else {
    piVar2 = (int *)FUN_0067cb40();
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *local_418 + 0x504,1);
    iVar1 = *local_418;
  }
  if (local_418[-1] != 0) {
    FUN_00f47380((int)local_418);
  }
  return iVar1;
}
#undef local_41c
#undef local_418
#undef local_414
#undef local_400

// FUN_00ac12f0 @ 0x00ac12f0 (SporeApp(V2).c:1080600) [frame]
#undef _DAT_0167a2c8
#define _DAT_0167a2c8 (*(undefined4 *)GIMG(0x167a2c8))
int FUN_00ac12f0(uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  uint uVar2;
  int iVar3;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(uint, [17], 0x44)
  
  if (((param_1 >> 8 & 0xff) - 1 < 0x7e) && ((param_1 & 0xff) - 1 < 0x7e)) {
    uVar2 = param_1 & 0xfffeffff;
    param_2[2] = uVar2 + 1;
    param_2[1] = uVar2 - 0x100;
    param_2[4] = uVar2 - 0x101;
    *param_2 = uVar2 - 1;
    param_2[6] = uVar2 + 0x101;
    param_2[3] = uVar2 + 0x100;
    param_2[5] = uVar2 - 0xff;
    param_2[7] = uVar2 + 0xff;
    return 8;
  }
  iVar3 = 0;
  local_50 = 0;
  local_44[1] = 0xffffffff;
  local_44[2] = 0;
  local_44[3] = 0;
  local_44[4] = 0xffffffff;
  local_44[5] = 1;
  local_44[6] = 0;
  local_44[7] = 0;
  local_44[8] = 1;
  local_44[9] = 0xffffffff;
  local_44[10] = 0xffffffff;
  local_44[0xb] = 1;
  local_44[0xc] = 0xffffffff;
  local_44[0xd] = 1;
  local_44[0xe] = 1;
  local_44[0xf] = 0xffffffff;
  local_44[0x10] = 1;
  uVar2 = param_1;
  do {
    local_4c = (param_1 & 0xff) + local_44[iVar3 * 2 + 1];
    local_48 = (param_1 >> 8 & 0xff) + local_44[iVar3 * 2 + 2];
    local_44[0] = param_1 >> 0x11;
    if ((((local_4c | local_48) & 0xffffff80) == 0) ||
       (iVar1 = FUN_00684ca0(0x80,local_44,&local_4c,(int *)&local_48,(int *)0x0,(int *)0x0),
       iVar1 < 2)) {
      local_50 = local_50 + 1;
      if (local_44[0] != param_1 >> 0x11) {
        _DAT_0167a2c8 = _DAT_0167a2c8 + 1;
      }
      uVar2 = uVar2 & 0x10000 | (local_48 & 0xff | local_44[0] << 9) << 8 | local_4c & 0xff;
      param_2[iVar3] = uVar2;
    }
    else {
      param_2[iVar3] = 0xe0000;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  return local_50;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef _DAT_0167a2c8

// FUN_00ac1490 @ 0x00ac1490 (SporeApp(V2).c:1080666)
void FUN_00ac1490(undefined4 *param_1, undefined4 param_2, int param_3)
{
  undefined4 *puVar1;
  
  puVar1 = param_1 + param_3;
  for (; param_1 != puVar1; param_1 = param_1 + 4) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = param_2;
    param_1[3] = param_2;
  }
  return;
}

// VtblObj_VtblObj @ 0x00ac14d0 (SporeApp(V2).c:1080683)
void VtblObj_VtblObj(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01459e40;
  param_1[1] = 0;
  return;
}

// FUN_00ac14e0 @ 0x00ac14e0 (SporeApp(V2).c:1080693) [vcall_this]
void FUN_00ac14e0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + -4,0x1a0219e);
  return;
}

// FUN_00ac1500 @ 0x00ac1500 (SporeApp(V2).c:1080705)
#undef DAT_01565b14
#define DAT_01565b14 (*(char *)GIMG(0x1565b14))
void FUN_00ac1500(void)
{
  DAT_01565b14 = 1;
  return;
}
#undef DAT_01565b14
#define DAT_01565b14 (*(undefined1 *)GIMG(0x1565b14))

// FUN_00ac1510 @ 0x00ac1510
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar7 = rsqrtss(auVar6,auVar6); */
void FUN_00ac1510_ghidra(uint param_1, int param_2, int param_3, int param_4)
{
  ghidra_unimplemented("FUN_00ac1510_ghidra");
}
#if 0
  byte bVar1;
  byte bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined1 in_XMM2 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  
  auVar6._4_12_ = in_XMM2._4_12_;
  fVar4 = ((float)param_2 + 0.5) * DAT_01565be8 - 1.0;
  fVar8 = ((float)param_3 + 0.5) * DAT_01565be8 - 1.0;
  auVar6._0_4_ = fVar4 * fVar4 + 1.0 + fVar8 * fVar8;
  auVar7 = rsqrtss(auVar6,auVar6);
  fVar5 = auVar7._0_4_;
  fVar5 = fVar5 * (1.5 - auVar6._0_4_ * 0.5 * fVar5 * fVar5);
  fVar9 = (float)(param_1 << 0x1f ^ (uint)fVar5);
  uVar3 = param_1 & 0xfe;
  bVar1 = (&DAT_01459ded)[uVar3 * 2];
  bVar2 = (&DAT_01459dec)[uVar3 * 2];
  *(float *)(param_4 + (uint)(byte)(&DAT_01459dee)[uVar3 * 2] * 4) = fVar9;
  *(float *)(param_4 + (uint)bVar1 * 4) = fVar8 * fVar5;
  *(float *)(param_4 + (uint)bVar2 * 4) = fVar4 * fVar9;
  return;
#endif

// FUN_00ac15e0 @ 0x00ac15e0 (SporeApp(V2).c:1080747) [ci_lift, unknown_ret]
undefined4 FUN_00ac15e0_ghidra(int param_1)
{
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ac15f0 @ 0x00ac15f0 (SporeApp(V2).c:1080756)
int FUN_00ac15f0(int *param_1)
{
  return (param_1[1] - *param_1) / 0x3c;
}

// FUN_00ac1970 @ 0x00ac1970 (SporeApp(V2).c:1080766)
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac1970(float *param_1, float *param_2)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  iVar2 = FUN_00b3d350();
  fVar4 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
  fVar3 = FUN_00b7e390(iVar2);
  if (fVar4 < (float)fVar3 * (float)fVar3) {
    return (float10)_DAT_01565ba4;
  }
  fVar1 = *param_1;
  param_2 = (float *)ghidra_f2p(SQRT((*param_2 - fVar1) * (*param_2 - fVar1) +
                          (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]) +
                          (param_2[1] - param_1[1]) * (param_2[1] - param_1[1])));
  fVar4 = SQRT(fVar4) - SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  if (0.0 < fVar4) {
    param_2 = (float *)ghidra_f2p((fVar4 * 8.0 + ghidra_p2f((void *)(param_2))));
  }
  return (float10)ghidra_p2f((void *)(param_2));
}
#undef _DAT_01565ba4

// FUN_00ac1a70 @ 0x00ac1a70 (SporeApp(V2).c:1080793) [vcall_this]
undefined4 FUN_00ac1a70(int *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 100))((void *)(param_1));
  if (5625.0 <= (*pfVar1 - *param_2) * (*pfVar1 - *param_2) +
                (pfVar1[2] - param_2[2]) * (pfVar1[2] - param_2[2]) +
                (pfVar1[1] - param_2[1]) * (pfVar1[1] - param_2[1])) {
    pfVar1 = (float *)(**(code **)(*param_1 + 100))((void *)(param_1));
    if (5625.0 <= (pfVar1[2] - param_3[2]) * (pfVar1[2] - param_3[2]) +
                  (pfVar1[1] - param_3[1]) * (pfVar1[1] - param_3[1]) +
                  (*pfVar1 - *param_3) * (*pfVar1 - *param_3)) {
      return 0;
    }
  }
  return 1;
}

// FUN_00ac1b30 @ 0x00ac1b30 (SporeApp(V2).c:1080816) [ci_lift, regvars, vcall_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
uint FUN_00ac1b30_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  void *this;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_EAX;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  
  iVar8 = FUN_00b3d350();
  fVar1 = *param_2;
  fVar5 = ABS(fVar1);
  fVar2 = param_2[1];
  fVar7 = ABS(fVar2);
  fVar3 = param_2[2];
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      iVar9 = (int)((fVar2 / fVar1 + 1.0) * 32.0);
      iVar10 = (int)((param_2[2] / fVar5 + 1.0) * 32.0);
      iVar14 = 2;
      if (*param_2 < 0.0) {
        iVar14 = 3;
      }
    }
    else {
      iVar9 = (int)((fVar3 / fVar2 + 1.0) * 32.0);
      iVar10 = (int)((*param_2 / fVar7 + 1.0) * 32.0);
      if (param_2[1] < 0.0) {
        iVar14 = 5;
      }
      else {
        iVar14 = 4;
      }
    }
  }
  else {
    iVar9 = (int)((fVar1 / fVar3 + 1.0) * 32.0);
    iVar10 = (int)((param_2[1] / fVar6 + 1.0) * 32.0);
    if (param_2[2] < 0.0) {
      iVar14 = 1;
    }
    else {
      iVar14 = 0;
    }
  }
  if (iVar9 == 0x40) {
    iVar9 = 0x3f;
  }
  if (iVar10 == 0x40) {
    iVar10 = 0x3f;
  }
  iVar9 = (int)*(char *)((iVar14 * 0x40 + iVar10) * 0x40 + iVar9 + *(int *)(iVar8 + 0x94));
  piVar4 = *(int **)(*(int *)(iVar8 + 0x80) + 0x14 + iVar9 * 0x18);
  uVar11 = *(int *)(iVar8 + 0x80) + iVar9 * 0x18;
  if (piVar4 != (int *)0x0) {
    uVar11 = FUN_00ac1a70(piVar4,param_1,param_2);
    if ((char)uVar11 != '\0') {
      this = (void *)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
      uVar12 = FUN_00bec0f0(this,param_1);
      uVar13 = FUN_00bec0f0(this,param_2);
      fVar15 = FUN_00ac1970(param_1,param_2);
      fVar16 = (float10)_DAT_01565ba4;
      uVar11 = CONCAT22((short)((uint)extraout_EAX >> 0x10),
                        CONCAT11((fVar15 == fVar16) << 6 | (NAN(fVar15) || NAN(fVar16)) << 2 | 2U |
                                 fVar15 < fVar16,(char)extraout_EAX));
      if (fVar15 == fVar16) {
        return uVar11;
      }
      if ((char)uVar12 != '\0') {
        if ((char)uVar13 != '\0') {
          return uVar11;
        }
        return uVar11;
      }
      if ((char)uVar13 == '\0') {
        return uVar11;
      }
      return uVar11;
    }
  }
  return uVar11;
}
#undef _DAT_01565ba4

// FUN_00ac1dc0 @ 0x00ac1dc0 (SporeApp(V2).c:1080915)
float10 FUN_00ac1dc0(uint param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = FUN_00b3d350();
  fVar1 = *param_2;
  fVar4 = ABS(fVar1);
  fVar2 = param_2[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_2[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar8 = (int)((fVar2 / fVar1 + 1.0) * 64.0);
      iVar9 = (int)((param_2[2] / fVar4 + 1.0) * 64.0);
      iVar10 = 2;
      if (*param_2 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      iVar8 = (int)((fVar3 / fVar2 + 1.0) * 64.0);
      iVar9 = (int)((*param_2 / fVar6 + 1.0) * 64.0);
      if (param_2[1] < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    iVar8 = (int)((fVar1 / fVar3 + 1.0) * 64.0);
    iVar9 = (int)((param_2[1] / fVar5 + 1.0) * 64.0);
    if (param_2[2] < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  if (iVar8 == 0x80) {
    iVar8 = 0x7f;
  }
  if (iVar9 == 0x80) {
    iVar9 = 0x7f;
  }
  if (((*(uint *)(*(int *)(iVar7 + 0x4c) + ((iVar10 * 0x80 + iVar9) * 0x80 + iVar8) * 4) ^
       *(uint *)(*(int *)(iVar7 + 0x4c) +
                (((param_1 >> 8 & 0xff) + (param_1 >> 0x11) * 0x80) * 0x80 + (param_1 & 0xff)) * 4))
      & 0x3ff0000) == 0) {
    return (float10)0;
  }
  return (float10)1;
}

// FUN_00ac1ff0 @ 0x00ac1ff0 (SporeApp(V2).c:1080983)
void FUN_00ac1ff0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  return;
}

// FUN_00ac2060 @ 0x00ac2060 (SporeApp(V2).c:1081006) [ci_lift]
void FUN_00ac2060_ghidra(int param_1, int param_2, int param_3, int param_4, uint param_5, undefined4 param_6)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(param_1 + -8 + iVar2 * 8) < *(uint *)(param_1 + iVar2 * 8)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar2 * 8);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar2 * 8);
    param_4 = iVar1 + 1;
  }
  FUN_006e6d40(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00ac20d0 @ 0x00ac20d0 (SporeApp(V2).c:1081035)
int * FUN_00ac20d0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,"Simulator",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 8;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00ac2130 @ 0x00ac2130 (SporeApp(V2).c:1081055)
undefined4 * FUN_00ac2130(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 7;
    puVar1 = param_1 + 7;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-6] = puVar1[-6];
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
        *(undefined1 *)(puVar2 + 7) = *(undefined1 *)(puVar1 + 7);
      }
      param_1 = param_1 + 0xf;
      puVar1 = puVar1 + 0xf;
      param_3 = param_3 + 0xf;
      puVar2 = puVar2 + 0xf;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// Rec3C_Rec3C @ 0x00ac21d0 (SporeApp(V2).c:1081094)
void Rec3C_Rec3C(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  return;
}

// FUN_00ac2200 @ 0x00ac2200 (SporeApp(V2).c:1081108) [frame, vcall_this]
float10 FUN_00ac2200(uint param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = FUN_00b3d350();
  iVar5 = (**(code **)(**(int **)(iVar5 + 0x24) + 0xc))((void *)(*(int *)(iVar5 + 0x24)));
  FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,param_1 >> 8 & 0xff,(int)&fStack_c);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar6 = (float10)(fVar3 * fVar4 - fStack_4);
  fVar7 = (float10)(fVar2 * fVar4 - fStack_8);
  fVar8 = (float10)(fVar1 * fVar4 - fStack_c);
  fVar6 = ((float10)*(float *)(iVar5 + 0x34) - (float10)*(float *)(iVar5 + 0x38)) *
          SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  if (fVar6 < (float10)param_3) {
    fVar6 = (float10)param_3 - fVar6;
    return fVar6 + fVar6;
  }
  if (param_4 < (float)fVar6) {
    return (fVar6 - (float10)param_4) + (fVar6 - (float10)param_4);
  }
  return (float10)0;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ac2520 @ 0x00ac2520 (SporeApp(V2).c:1081149) [frame, vcall_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac2520(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  uint uVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_00b3d350();
  iVar5 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
  uVar1 = *(uint *)(*(int *)(iVar4 + 0x4c) +
                   ((((uint)param_2 >> 8 & 0xff) + ((uint)param_2 >> 0x11) * 0x80) * 0x80 +
                   ((uint)param_2 & 0xff)) * 4);
  bVar3 = false;
  if ((uVar1 & 0x98000000) != 0) {
    fVar11 = *param_1;
    fVar14 = ABS(fVar11);
    fVar12 = param_1[1];
    fVar10 = ABS(fVar12);
    fVar13 = param_1[2];
    fVar2 = ABS(fVar13);
    if ((fVar2 < fVar14) || (fVar2 < fVar10)) {
      if (fVar10 < fVar14) {
        iVar6 = (int)((fVar12 / fVar11 + 1.0) * 64.0);
        iVar7 = (int)((param_1[2] / fVar14 + 1.0) * 64.0);
        iVar8 = 2;
        if (*param_1 < 0.0) {
          iVar8 = 3;
        }
      }
      else {
        iVar6 = (int)((fVar13 / fVar12 + 1.0) * 64.0);
        iVar7 = (int)((*param_1 / fVar10 + 1.0) * 64.0);
        if (param_1[1] < 0.0) {
          iVar8 = 5;
        }
        else {
          iVar8 = 4;
        }
      }
    }
    else {
      iVar6 = (int)((fVar11 / fVar13 + 1.0) * 64.0);
      iVar7 = (int)((param_1[1] / fVar2 + 1.0) * 64.0);
      if (param_1[2] < 0.0) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
    }
    if (iVar6 == 0x80) {
      iVar6 = 0x7f;
    }
    if (iVar7 == 0x80) {
      iVar7 = 0x7f;
    }
    if ((*(uint *)(*(int *)(iVar4 + 0x4c) + ((iVar8 * 0x80 + iVar7) * 0x80 + iVar6) * 4) &
        0x98000000) == 0) {
      return (float10)_DAT_01565ba4;
    }
    bVar3 = true;
  }
  fVar10 = (float)(int)((uVar1 & 0xffff) - 0x8000) * *(float *)(iVar5 + 0x38) * 3.051851e-05 +
           *(float *)(iVar5 + 0x34);
  fVar9 = FUN_00b830b0(iVar4,param_1);
  fVar14 = (float)fVar9;
  fVar11 = param_1[2];
  fVar12 = param_1[1];
  fVar13 = *param_1;
  fVar2 = 1.0 / SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11);
  fVar13 = fVar13 * fVar2 * fVar14;
  fVar12 = fVar12 * fVar2 * fVar14;
  fVar11 = fVar11 * fVar2 * fVar14;
  FUN_00ac1510((uint)param_2 >> 0x11,(uint)param_2 & 0xff,(uint)param_2 >> 8 & 0xff,(int)&fStack_c);
  fVar11 = fStack_4 * fVar10 - fVar11;
  fVar12 = fStack_8 * fVar10 - fVar12;
  fVar13 = fStack_c * fVar10 - fVar13;
  param_2 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11);
  if (fVar14 < fVar10) {
    param_2 = (fVar10 - fVar14) * 8.0 + param_2;
  }
  if (bVar3) {
    param_2 = param_2 * 16.0;
  }
  return (float10)param_2;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01565ba4

// FUN_00ac2a20 @ 0x00ac2a20 (SporeApp(V2).c:1081254) [frame]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac2a20(float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00b3d350();
  uVar2 = param_2 >> 8 & 0xff;
  if ((*(uint *)(*(int *)(iVar1 + 0x4c) +
                (((param_2 >> 0x11) * 0x80 + uVar2) * 0x80 + (param_2 & 0xff)) * 4) & 0x58000000) !=
      0) {
    return (float10)_DAT_01565ba4;
  }
  fVar6 = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  fVar4 = 1.0 / SQRT(local_4 * local_4 + local_8 * local_8 + fVar6 * fVar6);
  fVar6 = fVar6 * fVar4;
  local_8 = local_8 * fVar4;
  local_4 = local_4 * fVar4;
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,uVar2,(int)&local_18);
  fVar4 = local_14 - local_8;
  fVar5 = local_10 - local_4;
  fVar3 = FUN_00b7e390(iVar1);
  return SQRT((float10)(local_18 - fVar6) * (float10)(local_18 - fVar6) +
              (float10)fVar4 * (float10)fVar4 + (float10)fVar5 * (float10)fVar5) * fVar3;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef _DAT_01565ba4

// FUN_00ac2b40 @ 0x00ac2b40 (SporeApp(V2).c:1081295) [frame, vcall_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac2b40(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00b3d350();
  uVar2 = *(uint *)(*(int *)(iVar3 + 0x4c) +
                   (((param_2 >> 8 & 0xff) + (param_2 >> 0x11) * 0x80) * 0x80 + (param_2 & 0xff)) *
                   4);
  if ((uVar2 & 0x20000000) != 0) {
    return (float10)_DAT_01565ba4;
  }
  iVar4 = (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)));
  fVar1 = *(float *)(iVar4 + 0x38);
  fVar5 = FUN_00c9eb60();
  if (fVar5 < (float10)((float)(int)((uVar2 & 0xffff) - 0x8000) * fVar1 * 3.051851e-05)) {
    FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,param_1 >> 8 & 0xff,(int)&fStack_c);
    FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_18);
    fVar5 = FUN_00b7e4d0(iVar3);
    fVar5 = SQRT((float10)(fStack_18 - fStack_c) * (float10)(fStack_18 - fStack_c) +
                 (float10)(fStack_14 - fStack_8) * (float10)(fStack_14 - fStack_8) +
                 (float10)(fStack_10 - fStack_4) * (float10)(fStack_10 - fStack_4)) * fVar5;
    return fVar5 + fVar5;
  }
  FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,param_1 >> 8 & 0xff,(int)&fStack_18);
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
  fVar5 = FUN_00b7e4d0(iVar3);
  return SQRT((float10)(fStack_c - fStack_18) * (float10)(fStack_c - fStack_18) +
              (float10)(fStack_8 - fStack_14) * (float10)(fStack_8 - fStack_14) +
              (float10)(fStack_4 - fStack_10) * (float10)(fStack_4 - fStack_10)) * fVar5;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01565ba4

// FUN_00ac2d00 @ 0x00ac2d00 (SporeApp(V2).c:1081341) [frame]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac2d00(float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00b3d350();
  uVar2 = param_2 >> 8 & 0xff;
  if ((*(uint *)(*(int *)(iVar1 + 0x4c) +
                (((param_2 >> 0x11) * 0x80 + uVar2) * 0x80 + (param_2 & 0xff)) * 4) & 0x20000000) !=
      0) {
    return (float10)_DAT_01565ba4;
  }
  fVar6 = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  fVar4 = 1.0 / SQRT(local_4 * local_4 + local_8 * local_8 + fVar6 * fVar6);
  fVar6 = fVar6 * fVar4;
  local_8 = local_8 * fVar4;
  local_4 = local_4 * fVar4;
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,uVar2,(int)&local_18);
  fVar4 = local_14 - local_8;
  fVar5 = local_10 - local_4;
  fVar3 = FUN_00b7e4d0(iVar1);
  return SQRT((float10)(local_18 - fVar6) * (float10)(local_18 - fVar6) +
              (float10)fVar4 * (float10)fVar4 + (float10)fVar5 * (float10)fVar5) * fVar3;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef _DAT_01565ba4

// FUN_00ac2e20 @ 0x00ac2e20 (SporeApp(V2).c:1081382) [code_label, frame, regvars, vcall_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac2e20(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ac2e67();
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  float10 extraout_ST0;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00b3d350();
  iVar4 = (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)));
  iVar3 = *(int *)(iVar3 + 0x4c);
  uVar1 = *(uint *)(iVar3 + (((param_2 >> 8 & 0xff) + (param_2 >> 0x11) * 0x80) * 0x80 +
                            (param_2 & 0xff)) * 4);
  bVar2 = false;
  if (-1 < (int)uVar1) {
    if ((uVar1 & 0x18000000) != 0) {
      if ((*(uint *)(iVar3 + (((param_1 >> 8 & 0xff) + (param_1 >> 0x11) * 0x80) * 0x80 +
                             (param_1 & 0xff)) * 4) & 0x18000000) == 0) goto LAB_00ac2e67;
      bVar2 = true;
    }
    uVar5 = param_1 >> 8 & 0xff;
    fVar7 = (float)(int)(*(ushort *)
                          (iVar3 + (((param_1 >> 0x11) * 0x80 + uVar5) * 0x80 + (param_1 & 0xff)) *
                                   4) - 0x8000) * *(float *)(iVar4 + 0x38) * 3.051851e-05 +
            *(float *)(iVar4 + 0x34);
    fVar8 = (float)(int)((uVar1 & 0xffff) - 0x8000) * *(float *)(iVar4 + 0x38) * 3.051851e-05 +
            *(float *)(iVar4 + 0x34);
    FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,uVar5,(int)&fStack_18);
    fStack_24 = fStack_18 * fVar7;
    fStack_20 = fStack_14 * fVar7;
    fStack_1c = fStack_10 * fVar7;
    FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
    fStack_10 = fStack_4 * fVar8 - fStack_1c;
    fStack_14 = fStack_8 * fVar8 - fStack_20;
    fStack_18 = fStack_c * fVar8 - fStack_24;
    fStack_2c = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10);
    if (fVar7 < fVar8) {
      fStack_2c = (fVar8 - fVar7) * 8.0 + fStack_2c;
    }
    if ((uVar1 & 0x4000000) != 0) {
      fStack_2c = fStack_2c * 10.0;
    }
    if (bVar2) {
      fStack_2c = fStack_2c * 16.0;
    }
    if (fStack_2c != _DAT_01565ba4) {
      FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,param_1 >> 8 & 0xff,(int)&fStack_c);
      pfVar10 = &fStack_c;
      pfVar9 = &fStack_24;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar6,pfVar9,pfVar10);
      FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
      pfVar10 = &fStack_c;
      pfVar9 = &fStack_18;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar6,pfVar9,pfVar10);
      FUN_00ac1b30(&fStack_24,&fStack_18);
      if (extraout_ST0 != (float10)0) {
        return extraout_ST0;
      }
    }
    return (float10)fStack_2c;
  }
LAB_00ac2e67: ;
  return (float10)_DAT_01565ba4;
}
#undef fStack_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01565ba4

// FUN_00ac3110 @ 0x00ac3110 (SporeApp(V2).c:1081470) [frame, regvars, vcall_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac3110(float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *this;
  int iVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float fVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar7 = FUN_00b3d350();
  iVar8 = (**(code **)(**(int **)(iVar7 + 0x24) + 0xc))((void *)(*(int *)(iVar7 + 0x24)));
  uVar4 = *(uint *)(*(int *)(iVar7 + 0x4c) +
                   (((param_2 >> 8 & 0xff) + (param_2 >> 0x11) * 0x80) * 0x80 + (param_2 & 0xff)) *
                   4);
  bVar6 = false;
  if ((uVar4 & 0x18000000) != 0) {
    fVar1 = *param_1;
    fVar14 = ABS(fVar1);
    fVar2 = param_1[1];
    fVar13 = ABS(fVar2);
    fVar3 = param_1[2];
    fVar5 = ABS(fVar3);
    if ((fVar5 < fVar14) || (fVar5 < fVar13)) {
      if (fVar13 < fVar14) {
        iVar9 = (int)((fVar2 / fVar1 + 1.0) * 64.0);
        iVar10 = (int)((param_1[2] / fVar14 + 1.0) * 64.0);
        iVar11 = 2;
        if (*param_1 < 0.0) {
          iVar11 = 3;
        }
      }
      else {
        iVar9 = (int)((fVar3 / fVar2 + 1.0) * 64.0);
        iVar10 = (int)((*param_1 / fVar13 + 1.0) * 64.0);
        if (param_1[1] < 0.0) {
          iVar11 = 5;
        }
        else {
          iVar11 = 4;
        }
      }
    }
    else {
      iVar9 = (int)((fVar1 / fVar3 + 1.0) * 64.0);
      iVar10 = (int)((param_1[1] / fVar5 + 1.0) * 64.0);
      if (param_1[2] < 0.0) {
        iVar11 = 1;
      }
      else {
        iVar11 = 0;
      }
    }
    if (iVar9 == 0x80) {
      iVar9 = 0x7f;
    }
    if (iVar10 == 0x80) {
      iVar10 = 0x7f;
    }
    if ((*(uint *)(*(int *)(iVar7 + 0x4c) + ((iVar11 * 0x80 + iVar10) * 0x80 + iVar9) * 4) &
        0x18000000) == 0) {
      return (float10)_DAT_01565ba4;
    }
    bVar6 = true;
  }
  fVar13 = (float)(int)((uVar4 & 0xffff) - 0x8000) * *(float *)(iVar8 + 0x38) * 3.051851e-05 +
           *(float *)(iVar8 + 0x34);
  fVar12 = FUN_00b830b0(iVar7,param_1);
  fVar14 = (float)fVar12;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar5 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fStack_18 = fVar3 * fVar5 * fVar14;
  fStack_14 = fVar2 * fVar5 * fVar14;
  fStack_10 = fVar1 * fVar5 * fVar14;
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
  fStack_4 = fStack_4 * fVar13 - fStack_10;
  fStack_8 = fStack_8 * fVar13 - fStack_14;
  fStack_c = fStack_c * fVar13 - fStack_18;
  fStack_38 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
  if (fVar14 < fVar13) {
    fStack_38 = (fVar13 - fVar14) * 8.0 + fStack_38;
  }
  if ((uVar4 & 0x4000000) != 0) {
    fStack_38 = fStack_38 * 10.0;
  }
  if (bVar6) {
    fStack_38 = fStack_38 * 16.0;
  }
  if (fStack_38 != _DAT_01565ba4) {
    FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
    pfVar16 = &fStack_c;
    pfVar15 = &fStack_18;
    this = (void *)FUN_00b3d350();
    FUN_00b81630(this,pfVar15,pfVar16);
    FUN_00ac1b30(param_1,&fStack_18);
    if (extraout_ST0 != (float10)0) {
      return extraout_ST0;
    }
  }
  return (float10)fStack_38;
}
#undef fStack_38
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01565ba4

// FUN_00ac3540 @ 0x00ac3540 (SporeApp(V2).c:1081597) [code_label, frame, regvars, vcall_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac3540(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ac358b();
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  float10 extraout_ST0;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00b3d350();
  iVar4 = (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)));
  iVar3 = *(int *)(iVar3 + 0x4c);
  uVar1 = *(uint *)(iVar3 + (((param_2 >> 8 & 0xff) + (param_2 >> 0x11) * 0x80) * 0x80 +
                            (param_2 & 0xff)) * 4);
  bVar2 = false;
  if (-1 < (int)uVar1) {
    if ((uVar1 & 0x18000000) != 0) {
      if ((*(uint *)(iVar3 + (((param_1 >> 8 & 0xff) + (param_1 >> 0x11) * 0x80) * 0x80 +
                             (param_1 & 0xff)) * 4) & 0x18000000) == 0) goto LAB_00ac358b;
      bVar2 = true;
    }
    uVar5 = param_1 >> 8 & 0xff;
    fVar7 = (float)(int)(*(ushort *)
                          (iVar3 + (((param_1 >> 0x11) * 0x80 + uVar5) * 0x80 + (param_1 & 0xff)) *
                                   4) - 0x8000) * *(float *)(iVar4 + 0x38) * 3.051851e-05 +
            *(float *)(iVar4 + 0x34);
    fVar8 = (float)(int)((uVar1 & 0xffff) - 0x8000) * *(float *)(iVar4 + 0x38) * 3.051851e-05 +
            *(float *)(iVar4 + 0x34);
    FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,uVar5,(int)&fStack_18);
    fStack_24 = fStack_18 * fVar7;
    fStack_20 = fStack_14 * fVar7;
    fStack_1c = fStack_10 * fVar7;
    FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
    fStack_10 = fStack_4 * fVar8 - fStack_1c;
    fStack_14 = fStack_8 * fVar8 - fStack_20;
    fStack_18 = fStack_c * fVar8 - fStack_24;
    fStack_2c = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10);
    if (fVar7 < fVar8) {
      fStack_2c = (fVar8 - fVar7) * 16.0 + fStack_2c;
      fVar8 = fVar8 - (*(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) +
                      *(float *)(iVar4 + 0x34));
      if ((10.0 < fVar8) &&
         (iVar3 = *(int *)(*(int *)(iVar4 + 0xc) + 8),
         0.5 < (float)*(byte *)(*(int *)(*(int *)(iVar4 + 0xc) + 0x10) + 3 +
                               (((param_2 >> 0x11) * iVar3 +
                                (param_2 >> 8 & 0xff) * (int)((float)iVar3 * 0.0078125)) * iVar3 +
                               (param_2 & 0xff) * (int)((float)iVar3 * 0.0078125)) * 4) *
               0.003921569)) {
        fStack_2c = (fVar8 - 10.0) * 1000.0 + fStack_2c;
      }
    }
    if ((uVar1 & 0x4000000) != 0) {
      fStack_2c = fStack_2c * 10.0;
    }
    if (bVar2) {
      fStack_2c = fStack_2c * 16.0;
    }
    if (fStack_2c != _DAT_01565ba4) {
      FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,param_1 >> 8 & 0xff,(int)&fStack_c);
      pfVar10 = &fStack_c;
      pfVar9 = &fStack_24;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar6,pfVar9,pfVar10);
      FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
      pfVar10 = &fStack_c;
      pfVar9 = &fStack_18;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar6,pfVar9,pfVar10);
      FUN_00ac1b30(&fStack_24,&fStack_18);
      if (extraout_ST0 != (float10)0) {
        return extraout_ST0;
      }
    }
    return (float10)fStack_2c;
  }
LAB_00ac358b: ;
  return (float10)_DAT_01565ba4;
}
#undef fStack_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01565ba4

// FUN_00ac38d0 @ 0x00ac38d0 (SporeApp(V2).c:1081696) [frame, regvars, vcall_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float10 FUN_00ac38d0(float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *this;
  int iVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float fVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar7 = FUN_00b3d350();
  iVar8 = (**(code **)(**(int **)(iVar7 + 0x24) + 0xc))((void *)(*(int *)(iVar7 + 0x24)));
  uVar4 = *(uint *)(*(int *)(iVar7 + 0x4c) +
                   (((param_2 >> 8 & 0xff) + (param_2 >> 0x11) * 0x80) * 0x80 + (param_2 & 0xff)) *
                   4);
  bVar6 = false;
  if ((uVar4 & 0x18000000) != 0) {
    fVar1 = *param_1;
    fVar14 = ABS(fVar1);
    fVar2 = param_1[1];
    fVar13 = ABS(fVar2);
    fVar3 = param_1[2];
    fVar5 = ABS(fVar3);
    if ((fVar5 < fVar14) || (fVar5 < fVar13)) {
      if (fVar13 < fVar14) {
        iVar9 = (int)((fVar2 / fVar1 + 1.0) * 64.0);
        iVar10 = (int)((param_1[2] / fVar14 + 1.0) * 64.0);
        iVar11 = 2;
        if (*param_1 < 0.0) {
          iVar11 = 3;
        }
      }
      else {
        iVar9 = (int)((fVar3 / fVar2 + 1.0) * 64.0);
        iVar10 = (int)((*param_1 / fVar13 + 1.0) * 64.0);
        if (param_1[1] < 0.0) {
          iVar11 = 5;
        }
        else {
          iVar11 = 4;
        }
      }
    }
    else {
      iVar9 = (int)((fVar1 / fVar3 + 1.0) * 64.0);
      iVar10 = (int)((param_1[1] / fVar5 + 1.0) * 64.0);
      if (param_1[2] < 0.0) {
        iVar11 = 1;
      }
      else {
        iVar11 = 0;
      }
    }
    if (iVar9 == 0x80) {
      iVar9 = 0x7f;
    }
    if (iVar10 == 0x80) {
      iVar10 = 0x7f;
    }
    if ((*(uint *)(*(int *)(iVar7 + 0x4c) + ((iVar11 * 0x80 + iVar10) * 0x80 + iVar9) * 4) &
        0x18000000) == 0) {
      return (float10)_DAT_01565ba4;
    }
    bVar6 = true;
  }
  fVar13 = (float)(int)((uVar4 & 0xffff) - 0x8000) * *(float *)(iVar8 + 0x38) * 3.051851e-05 +
           *(float *)(iVar8 + 0x34);
  fVar12 = FUN_00b830b0(iVar7,param_1);
  fVar14 = (float)fVar12;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar5 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fStack_18 = fVar3 * fVar5 * fVar14;
  fStack_14 = fVar2 * fVar5 * fVar14;
  fStack_10 = fVar1 * fVar5 * fVar14;
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
  fStack_4 = fStack_4 * fVar13 - fStack_10;
  fStack_8 = fStack_8 * fVar13 - fStack_14;
  fStack_c = fStack_c * fVar13 - fStack_18;
  fStack_34 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
  if (fVar14 < fVar13) {
    fStack_34 = (fVar13 - fVar14) * 16.0 + fStack_34;
    fVar13 = fVar13 - (*(float *)(iVar8 + 0x3c) * *(float *)(iVar8 + 0x38) +
                      *(float *)(iVar8 + 0x34));
    if ((10.0 < fVar13) &&
       (iVar7 = *(int *)(*(int *)(iVar8 + 0xc) + 8),
       0.5 < (float)*(byte *)(*(int *)(*(int *)(iVar8 + 0xc) + 0x10) + 3 +
                             (((param_2 >> 0x11) * iVar7 +
                              (param_2 >> 8 & 0xff) * (int)((float)iVar7 * 0.0078125)) * iVar7 +
                             (param_2 & 0xff) * (int)((float)iVar7 * 0.0078125)) * 4) * 0.003921569)
       ) {
      fStack_34 = (fVar13 - 10.0) * 1000.0 + fStack_34;
    }
  }
  if ((uVar4 & 0x4000000) != 0) {
    fStack_34 = fStack_34 * 10.0;
  }
  if (bVar6) {
    fStack_34 = fStack_34 * 16.0;
  }
  if (fStack_34 != _DAT_01565ba4) {
    FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_c);
    pfVar16 = &fStack_c;
    pfVar15 = &fStack_18;
    this = (void *)FUN_00b3d350();
    FUN_00b81630(this,pfVar15,pfVar16);
    FUN_00ac1b30(param_1,&fStack_18);
    if (extraout_ST0 != (float10)0) {
      return extraout_ST0;
    }
  }
  return (float10)fStack_34;
}
#undef fStack_34
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01565ba4

// FUN_00ac3db0 @ 0x00ac3db0 (SporeApp(V2).c:1081832) [frame]
float10 FUN_00ac3db0(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&local_c);
  FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,param_1 >> 8 & 0xff,(int)&local_18);
  return SQRT(((float10)local_10 - (float10)local_4) * ((float10)local_10 - (float10)local_4) +
              ((float10)local_14 - (float10)local_8) * ((float10)local_14 - (float10)local_8) +
              ((float10)local_18 - (float10)local_c) * ((float10)local_18 - (float10)local_c));
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ac3e30 @ 0x00ac3e30 (SporeApp(V2).c:1081851) [frame]
float10 FUN_00ac3e30(float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&local_c);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar5 = (float10)(fVar3 * fVar4 - local_4);
  fVar6 = (float10)(fVar2 * fVar4 - local_8);
  fVar7 = (float10)(fVar1 * fVar4 - local_c);
  return SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ac3ef0 @ 0x00ac3ef0 (SporeApp(V2).c:1081878)
int FUN_00ac3ef0(void *this, uint *param_1)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(uint **)(*(int *)((int)this + 4) + (*param_1 % *(uint *)((int)this + 8)) * 4);
      puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[1]) {
    if (*param_1 == *puVar1) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}

// FUN_00ac3f30 @ 0x00ac3f30 (SporeApp(V2).c:1081896)
void FUN_00ac3f30(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 0x14;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0xa0;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00ac3fa0 @ 0x00ac3fa0 (SporeApp(V2).c:1081931) [ci_lift]
void FUN_00ac3fa0_ghidra(int param_1, int param_2)
{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2 >> 1) + 1;
    iVar5 = param_1 + iVar4 * 8;
    do {
      puVar1 = (undefined4 *)(iVar5 + -4);
      puVar2 = (uint *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      FUN_00ac2060(param_1,iVar4,iVar3,iVar4,*puVar2,*puVar1);
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00ac4000 @ 0x00ac4000 (SporeApp(V2).c:1081957)
undefined4 * FUN_00ac4000(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,"Simulator",0);
  }
  FUN_0076ffd0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00ac4060 @ 0x00ac4060 (SporeApp(V2).c:1081974) [regvars]
void FUN_00ac4060(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Simulator",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0xa0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xa0;
  return;
}

// FUN_00ac4190 @ 0x00ac4190 (SporeApp(V2).c:1082032) [frame]
void FUN_00ac4190(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 3) + 1;
  local_8 = (param_1 >> 3) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Simulator",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xa0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xa0;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 7) * 0x14;
  return;
}
#undef local_8
#undef local_4

// FUN_00ac4280 @ 0x00ac4280 (SporeApp(V2).c:1082077)
void FUN_00ac4280(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,"Simulator",0);
    }
    FUN_0099efa0(*(int *)this,*(int *)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 2;
  }
  return;
}

// FUN_00ac4310 @ 0x00ac4310 (SporeApp(V2).c:1082105)
undefined4 * FUN_00ac4310(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00ac20d0(this,param_1[1] - *param_1 >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00ac4360 @ 0x00ac4360 (SporeApp(V2).c:1082119)
void FUN_00ac4360(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0xf;
    puVar1 = param_3 + 0xf;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 0xf; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_00ac4390 @ 0x00ac4390 (SporeApp(V2).c:1082144)
void FUN_00ac4390(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  
  uVar1 = param_1[4];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00ac4060(this,1,1);
  }
  uVar8 = DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar8;
  puVar6 = *(undefined4 **)((int)this + 0x18);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = uVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6[4] = uVar1;
  }
  piVar9 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar9;
  iVar7 = *piVar9;
  *(int *)((int)this + 0x1c) = iVar7;
  *(int *)((int)this + 0x20) = iVar7 + 0xa0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00ac4440 @ 0x00ac4440 (SporeApp(V2).c:1082186)
void FUN_00ac4440(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3 = param_3 + 2;
  }
  return;
}

// FUN_00ac4470 @ 0x00ac4470 (SporeApp(V2).c:1082199)
void FUN_00ac4470(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0xf;
    param_3 = param_3 + -0xf;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00ac44a0 @ 0x00ac44a0 (SporeApp(V2).c:1082222)
int * FUN_00ac44a0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar7) {
      puVar5 = FUN_00ac4000(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 2;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 2;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar6 < uVar7) {
      FUN_00ac4440(puVar5,puVar5 + uVar6 * 2,puVar1);
      FUN_0076ffd0(&param_1,(undefined4 *)
                            (*piVar4 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
      return this;
    }
    FUN_00ac4440(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

// FUN_00ac4570 @ 0x00ac4570 (SporeApp(V2).c:1082268)
undefined4 * FUN_00ac4570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0xf;
    puVar6 = puVar2 + 0xf;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0xf; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x77777777) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x3c;
  return param_1;
}

// FUN_00ac45e0 @ 0x00ac45e0 (SporeApp(V2).c:1082302)
void FUN_00ac45e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xf;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00ac1ff0(puVar1,puVar1 + -0xf);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -0xf;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xf;
      puVar2 = puVar2 + -0xf;
      puVar4 = puVar1;
      puVar5 = puVar2;
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x3c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00ac46ab;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x3c,"Simulator",0);
LAB_00ac46ab: ;
  puVar2 = FUN_00ac2130(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00ac1ff0(puVar2,param_2);
  }
  puVar2 = FUN_00ac2130(param_1,*(undefined4 **)((int)this + 4),puVar2 + 0xf);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 0xf;
  return;
}

// FUN_00ac4720 @ 0x00ac4720 (SporeApp(V2).c:1082371)
void FUN_00ac4720(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00ac47e5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Simulator",0);
LAB_00ac47e5: ;
  puVar3 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_00ac4850 @ 0x00ac4850 (SporeApp(V2).c:1082437)
void FUN_00ac4850(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    while (puVar5 + -1 != param_1) {
      puVar3 = puVar3 + -1;
      *puVar3 = puVar5[-2];
      puVar5 = puVar5 + -1;
    }
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar3 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00ac48ed;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00ac48ed: ;
  puVar4 = puVar3;
  for (puVar5 = *(undefined4 **)this; puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
    }
    puVar4 = puVar4 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = puVar4 + 1;
  if (param_1 != puVar1) {
    puVar4 = (undefined4 *)((int)param_1 + (int)puVar5 + (-4 - (int)puVar4));
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar1);
  }
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + local_4;
  return;
}

// FUN_00ac4970 @ 0x00ac4970 (SporeApp(V2).c:1082513) [frame]
void FUN_00ac4970(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_3c GHIDRA_FARR(undefined4, [4], 0x3c)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (param_1 < (undefined4 *)(param_2 + -0x3c)) {
    puVar1 = param_1 + 7;
    puVar3 = (undefined4 *)(param_2 + -0x3c);
    do {
      local_3c[0] = *param_1;
      local_3c[1] = puVar1[-6];
      local_3c[2] = puVar1[-5];
      local_3c[3] = puVar1[-4];
      local_28 = puVar1[-2];
      local_24 = puVar1[-1];
      local_20 = *puVar1;
      local_1c = puVar1[1];
      local_18 = puVar1[2];
      local_2c = puVar1[-3];
      local_14 = puVar1[3];
      local_10 = puVar1[4];
      local_4 = *(undefined1 *)(puVar1 + 7);
      local_c = puVar1[5];
      local_8 = puVar1[6];
      puVar4 = puVar3;
      puVar5 = param_1;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_1 = param_1 + 0xf;
      puVar5 = puVar3 + -0xf;
      puVar1 = puVar1 + 0xf;
      puVar4 = local_3c;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar3 = puVar5;
    } while (param_1 < puVar5);
  }
  return;
}
#undef local_3c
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

// FUN_00ac4a60 @ 0x00ac4a60 (SporeApp(V2).c:1082577) [frame]
void FUN_00ac4a60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 8,"Simulator",0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00ac4c20 @ 0x00ac4c20 (SporeApp(V2).c:1082654) [code_label, reloc_const_lab]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 * FUN_00ac4c20(undefined4 *param_1)
{
  extern uint LAB_00805400();
  extern uint LAB_00ac12d0();
  undefined4 *puVar1;
  uint *puVar2;
  void *this;
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  param_1[1] = &PTR_LAB_01459e60;
  *param_1 = &PTR_FUN_01459e50;
  param_1[2] = &PTR_LAB_01459e4c;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar1 = param_1 + 0x10;
  param_1[0x11] = puVar1;
  *puVar1 = puVar1;
  param_1[0x13] = 0;
  param_1[0x12] = 1;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0x40000000;
  param_1[0x16] = 1;
  param_1[0x15] = &DAT_0154df28;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  puVar2 = FUN_00928a30(DAT_016c8b44,0x60000,0x10,0,0);
  param_1[8] = puVar2;
  puVar2 = FUN_00928a30(DAT_016c8b44,0x60000,0x10,0,0);
  param_1[9] = puVar2;
  this = (void *)DoAllocateBuckets_e68c90(0x20,"Simulator/AStar",0);
  if (this != (void *)0x0) {
    puVar2 = FUN_00926720(this,0x4c,0,0x80,(int *)0x0,-1,((int)LAB_00ac12d0),((int)LAB_00805400),0);
    param_1[0xf] = puVar2;
    return param_1;
  }
  param_1[0xf] = 0;
  return param_1;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00ac4d50 @ 0x00ac4d50 (SporeApp(V2).c:1082696) [frame]
void FUN_00ac4d50(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    FUN_00ac4310(local_14,this);
    FUN_00ac44a0(this,param_1);
    FUN_00ac44a0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00ac4de0 @ 0x00ac4de0 (SporeApp(V2).c:1082729)
void FUN_00ac4de0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = this_00 + 0xf;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00ac1ff0(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00ac45e0(this,this_00,param_1);
  }
  return;
}

// FUN_00ac4e10 @ 0x00ac4e10 (SporeApp(V2).c:1082750)
void FUN_00ac4e10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0xc) < uVar2) {
    puVar4 = FUN_00d59410(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 3;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0xc;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00b84c80(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00b84c80(param_1,param_1 + uVar3 * 3,puVar4);
  FUN_00951740(&param_2,param_1 + uVar3 * 3,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00ac4ef0 @ 0x00ac4ef0 (SporeApp(V2).c:1082786) [regvars]
uint FUN_00ac4ef0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint in_EAX;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  if (piVar1 == *(int **)((int)this + 0x40)) {
    erase_0a5f80((void *)((int)this + 0x28),*(undefined4 **)((int)this + 0x28),
                 *(undefined4 **)((int)this + 0x2c));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *piVar3 = iVar2;
  *(int **)(iVar2 + 4) = piVar3;
  *piVar1 = 0;
  piVar1[1] = 0;
  iVar2 = *(int *)((int)this + 0x3c);
  *piVar1 = *(int *)(iVar2 + 0x10);
  *(int **)(iVar2 + 0x10) = piVar1;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_00ac4f50 @ 0x00ac4f50 (SporeApp(V2).c:1082820)
void FUN_00ac4f50(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x44) != param_1 + 0x40) {
    do {
      iVar1 = (*(int **)(param_1 + 0x40))[2];
      piVar2 = *(int **)(iVar1 + 4);
      if (piVar2 != (int *)0x0) {
        if (piVar2 == *(int **)(param_1 + 0x40)) {
          *(int *)(param_1 + 0x2c) =
               *(int *)(param_1 + 0x2c) +
               (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 3) * -8;
        }
        *(undefined4 *)(iVar1 + 4) = 0;
        iVar1 = *piVar2;
        piVar3 = (int *)piVar2[1];
        *piVar3 = iVar1;
        *(int **)(iVar1 + 4) = piVar3;
        *piVar2 = 0;
        piVar2[1] = 0;
        iVar1 = *(int *)(param_1 + 0x3c);
        *piVar2 = *(int *)(iVar1 + 0x10);
        *(int **)(iVar1 + 0x10) = piVar2;
      }
    } while (*(int *)(param_1 + 0x44) != param_1 + 0x40);
  }
  return;
}

// thunk_FUN_00ac4f50 @ 0x00ac4fe0 (SporeApp(V2).c:1082858)
void thunk_FUN_00ac4f50(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x44) != param_1 + 0x40) {
    do {
      iVar1 = (*(int **)(param_1 + 0x40))[2];
      piVar2 = *(int **)(iVar1 + 4);
      if (piVar2 != (int *)0x0) {
        if (piVar2 == *(int **)(param_1 + 0x40)) {
          *(int *)(param_1 + 0x2c) =
               *(int *)(param_1 + 0x2c) +
               (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 3) * -8;
        }
        *(undefined4 *)(iVar1 + 4) = 0;
        iVar1 = *piVar2;
        piVar3 = (int *)piVar2[1];
        *piVar3 = iVar1;
        *(int **)(iVar1 + 4) = piVar3;
        *piVar2 = 0;
        piVar2[1] = 0;
        iVar1 = *(int *)(param_1 + 0x3c);
        *piVar2 = *(int *)(iVar1 + 0x10);
        *(int **)(iVar1 + 0x10) = piVar2;
      }
    } while (*(int *)(param_1 + 0x44) != param_1 + 0x40);
  }
  return;
}

// FUN_00ac4ff0 @ 0x00ac4ff0 (SporeApp(V2).c:1082895) [ci_lift, frame, unknown_ret, vcall_unknown_this]
#undef DAT_01565b14
#undef DAT_0167a224
#undef DAT_0167a228
#undef _DAT_01565ba4
#define DAT_01565b14 (*(char *)GIMG(0x1565b14))
#define DAT_0167a224 (*(undefined4 *)GIMG(0x167a224))
#define DAT_0167a228 (*(undefined4 *)GIMG(0x167a228))
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
undefined4 FUN_00ac4ff0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  int *this;
  uint *puVar1;
  float *pfVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [8], 0x40)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  DAT_0167a224 = DAT_0167a224 + 1;
  if (DAT_01565b14 != '\0') {
    DAT_01565b14 = '\0';
  }
  iVar4 = *(int *)(param_1 + 0x40);
  this = (int *)(param_1 + 0x28);
  do {
    puVar5 = (undefined4 *)*this;
    if (puVar5 == *(undefined4 **)(param_1 + 0x2c)) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar6 = puVar5[1];
    iVar12 = ((uVar6 >> 8 & 0xff) + (uVar6 >> 0x11) * 0x80) * 0x80 + (uVar6 & 0xff);
    iVar11 = *(int *)(param_1 + 0x2c);
    local_44 = *(float *)(iVar11 + -4);
    uVar7 = *(uint *)(iVar11 + -8);
    *(undefined4 *)(iVar11 + -8) = *puVar5;
    *(undefined4 *)(iVar11 + -4) = puVar5[1];
    FUN_00ac2060((int)puVar5,0,(iVar11 - (int)puVar5 >> 3) + -1,0,uVar7,local_44);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -8;
  } while ((*(byte *)(*(int *)(param_1 + 0x20) + 2 + iVar12 * 4) & 1) != 0);
  puVar1 = (uint *)(*(int *)(param_1 + 0x20) + iVar12 * 4);
  *puVar1 = *puVar1 | 0x10000;
  fVar8 = *(float *)(*(int *)(param_1 + 0x24) + iVar12 * 4);
  FUN_00ac12f0(uVar6,(int *)local_40);
  local_64 = 0;
  do {
    fVar9 = local_40[local_64];
    if (fVar9 != 1.285697e-39) {
      iVar11 = (((uint)fVar9 >> 8 & 0xff) + ((uint)fVar9 >> 0x11) * 0x80) * 0x80 +
               ((uint)fVar9 & 0xff);
      bVar3 = *(byte *)(*(int *)(param_1 + 0x20) + 2 + iVar11 * 4);
      aiStack_20[local_64] = iVar11;
      if (((bVar3 & 1) == 0) &&
         ((uint)fVar8 < (uint)*(float *)(*(int *)(param_1 + 0x24) + iVar11 * 4))) {
        fVar13 = (float10)(**(code **)(iVar4 + 0x3c))(uVar6,local_40[local_64]);
        local_60 = (float)fVar13;
        if ((*(int *)(param_1 + 0x4c) != 0) &&
           ((local_60 != _DAT_01565ba4 &&
            (iVar12 = FUN_00ac3ef0((void *)(param_1 + 0x50),(uint *)(local_40 + local_64)),
            iVar12 != 0)))) {
          local_60 = local_60 * 4.0;
        }
        fStack_58 = fVar8 + local_60;
        if (3 < (int)local_64) {
          pfVar2 = (float *)(*(int *)(param_1 + 0x24) + aiStack_20[local_64 + 1 & 3] * 4);
          pfVar10 = (float *)(*(int *)(param_1 + 0x24) + aiStack_20[local_64 & 3] * 4);
          if ((uint)*pfVar2 < (uint)*pfVar10) {
            pfVar10 = pfVar2;
          }
          if (fStack_58 < *pfVar10) {
            fStack_58 = *pfVar10;
          }
        }
        if ((uint)fStack_58 < (uint)*(float *)(*(int *)(param_1 + 0x24) + iVar11 * 4)) {
          *(float *)(*(int *)(param_1 + 0x24) + iVar11 * 4) = fStack_58;
          *(uint *)(*(int *)(param_1 + 0x20) + iVar11 * 4) = uVar6;
          fVar13 = (float10)(**(code **)(iVar4 + 0x44))
                                      (local_40[local_64],iVar4 + 0x1c,*(undefined4 *)(iVar4 + 0x28)
                                       ,*(undefined4 *)(iVar4 + 0x2c));
          pfVar2 = *(float **)(param_1 + 0x2c);
          fStack_48 = (float)(fVar13 + (float10)fStack_58);
          local_44 = fVar9;
          if (pfVar2 < *(float **)(param_1 + 0x30)) {
            *(float **)(param_1 + 0x2c) = pfVar2 + 2;
            if (pfVar2 != (float *)0x0) {
              *pfVar2 = fStack_48;
              pfVar2[1] = fVar9;
            }
          }
          else {
            FUN_00b534c0(this,pfVar2,&fStack_48);
          }
          iVar11 = *(int *)(param_1 + 0x2c);
          FUN_006e6d40(*this,0,(iVar11 - *this >> 3) + -1,*(uint *)(iVar11 + -8),
                       *(undefined4 *)(iVar11 + -4));
        }
      }
    }
    local_64 = local_64 + 1;
  } while ((int)local_64 < 8);
  if (DAT_0167a228 < (uint)(*(int *)(param_1 + 0x2c) - *this >> 3)) {
    DAT_0167a228 = *(int *)(param_1 + 0x2c) - *this >> 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_64
#undef local_60
#undef fStack_58
#undef fStack_48
#undef local_44
#undef local_40
#undef aiStack_20
#undef DAT_01565b14
#undef DAT_0167a224
#undef DAT_0167a228
#undef _DAT_01565ba4
#define DAT_01565b14 (*(undefined1 *)GIMG(0x1565b14))
#define DAT_0167a224 (*(int *)GIMG(0x167a224))
#define DAT_0167a228 (*(uint *)GIMG(0x167a228))

// GlyphVec_resize @ 0x00ac52d0 (SporeApp(V2).c:1083009) [frame]
void GlyphVec_resize(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0;
    FUN_00ac4a60(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_8
#undef local_4

// FUN_00ac5330 @ 0x00ac5330 (SporeApp(V2).c:1083030)
void FUN_00ac5330(int param_1)
{
  void *this;
  
  this = (void *)FUN_00b3d290();
  if ((*(int *)(param_1 + 4) != 0) && (this != (void *)0x0)) {
    FUN_00ac4ef0(this,param_1);
  }
  return;
}

// cPathFinder_dtor_cPathFinder @ 0x00ac5350 (SporeApp(V2).c:1083044)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void cPathFinder_dtor_cPathFinder(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01459e50;
  param_1[1] = &PTR_LAB_01459e60;
  param_1[2] = &PTR_LAB_01459e4c;
  FUN_00ac4f50((int)param_1);
  iVar1 = param_1[0xf];
  if (iVar1 != 0) {
    FUN_00926640(iVar1);
    FUN_00f47380(iVar1);
  }
  FUN_009276c0(DAT_016c8b44,param_1[9]);
  FUN_009276c0(DAT_016c8b44,param_1[8]);
  FUN_006b6570(param_1[0x15],param_1[0x16]);
  param_1[0x17] = 0;
  if (1 < (uint)param_1[0x16]) {
    FUN_00f47380(param_1[0x15]);
  }
  FUN_00620230(param_1 + 0x10);
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// cPathFinderHandle_dtor_cPathFinderHandle @ 0x00ac5430 (SporeApp(V2).c:1083077)
void cPathFinderHandle_dtor_cPathFinderHandle(undefined4 *param_1)
{
  void *this;
  
  *param_1 = &PTR_FUN_01459e40;
  if (param_1[1] != 0) {
    this = (void *)FUN_00b3d290();
    if ((param_1[1] != 0) && (this != (void *)0x0)) {
      FUN_00ac4ef0(this,(int)param_1);
    }
  }
  return;
}

// FUN_00ac5460 @ 0x00ac5460 (SporeApp(V2).c:1083094)
undefined4 * FUN_00ac5460(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cPathFinder_dtor_cPathFinder(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cPathFinderHandle_DestroyAndFree @ 0x00ac5490 (SporeApp(V2).c:1083106)
undefined4 * cPathFinderHandle_DestroyAndFree(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  void *this_00;
  
  *(undefined ***)this = &PTR_FUN_01459e40;
  if (*(int *)((int)this + 4) != 0) {
    this_00 = (void *)FUN_00b3d290();
    if ((*(int *)((int)this + 4) != 0) && (this_00 != (void *)0x0)) {
      FUN_00ac4ef0(this_00,(int)this);
    }
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SwapPointVecs @ 0x00ac54d0 (SporeApp(V2).c:1083126) [frame]
void SwapPointVecs(undefined4 **param_1, undefined4 **param_2)
{
  GHIDRA_FRAME(0xc18);
#define local_c18 GHIDRA_FVAR(undefined4 *, 0xc18)
#define local_c14 GHIDRA_FVAR(undefined4 *, 0xc14)
#define local_c00 GHIDRA_FARR(undefined4, [768], 0xc00)
  
  local_c18 = local_c00;
  local_c14 = local_c00;
  FUN_00ac4e10(&local_c18,*param_1,param_1[1]);
  if (param_1 != param_2) {
    FUN_009e0480(param_1,*param_1,param_1[1]);
    FUN_00ac4e10(param_1,*param_2,param_2[1]);
  }
  if (param_2 != &local_c18) {
    FUN_009e0480(param_2,*param_2,param_2[1]);
    FUN_00ac4e10(param_2,local_c18,local_c14);
  }
  if ((local_c18 != (undefined4 *)0x0) && (local_c18 != local_c00)) {
    FUN_00f47380((int)local_c18);
  }
  return;
}
#undef local_c18
#undef local_c14
#undef local_c00

// FUN_00ac5590 @ 0x00ac5590 (SporeApp(V2).c:1083155) [ci_lift, code_label, frame, regvars, stackref, vcall_unknown_this]
#undef _DAT_01565ba4
#define _DAT_01565ba4 (*(undefined4 *)GIMG(0x1565ba4))
float *** FUN_00ac5590_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x24b8);
  extern uint LAB_00ac5ae9();
  undefined4 stack0x00000000;
  float **ppfVar1;
  float ***pppfVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  float fVar14;
  float10 fVar15;
  float fVar16;
#define local_24b4 GHIDRA_FVAR(float **, 0x24b4)
#define local_24b0 GHIDRA_FVAR(float **, 0x24b0)
#define local_24ac GHIDRA_FVAR(float **, 0x24ac)
#define local_24a8 GHIDRA_FVAR(float, 0x24a8)
#define local_24a4 GHIDRA_FVAR(float, 0x24a4)
#define local_24a0 GHIDRA_FVAR(float, 0x24a0)
#define local_249c GHIDRA_FVAR(float, 0x249c)
#define local_2498 GHIDRA_FVAR(float, 0x2498)
#define local_2494 GHIDRA_FVAR(float, 0x2494)
#define local_2490 GHIDRA_FVAR(void *, 0x2490)
#define local_248c GHIDRA_FVAR(float, 0x248c)
#define local_2488 GHIDRA_FVAR(float, 0x2488)
#define local_2484 GHIDRA_FVAR(float, 0x2484)
#define local_2480 GHIDRA_FVAR(float, 0x2480)
#define local_247c GHIDRA_FVAR(int, 0x247c)
#define local_2478 GHIDRA_FVAR(float, 0x2478)
#define local_2474 GHIDRA_FVAR(float, 0x2474)
#define local_2470 GHIDRA_FVAR(float, 0x2470)
#define local_246c GHIDRA_FVAR(float, 0x246c)
#define local_2468 GHIDRA_FVAR(float, 0x2468)
#define local_2464 GHIDRA_FVAR(float, 0x2464)
#define local_2460 GHIDRA_FVAR(float, 0x2460)
#define local_245c GHIDRA_FVAR(float, 0x245c)
#define local_2458 GHIDRA_FVAR(float, 0x2458)
#define local_2454 GHIDRA_FVAR(float, 0x2454)
#define local_2450 GHIDRA_FVAR(float, 0x2450)
#define local_244c GHIDRA_FVAR(float, 0x244c)
#define local_2448 GHIDRA_FVAR(float ***, 0x2448)
#define local_2444 GHIDRA_FVAR(float ***, 0x2444)
#define local_2440 GHIDRA_FVAR(float ***, 0x2440)
#define local_2438 GHIDRA_FVAR(float ***, 0x2438)
#define local_2430 GHIDRA_FARR(float **, [768], 0x2430)
#define local_1830 GHIDRA_FVAR(float **, 0x1830)
#define local_182c GHIDRA_FVAR(float **, 0x182c)
#define local_1828 GHIDRA_FVAR(float **, 0x1828)
#define local_1820 GHIDRA_FVAR(float **, 0x1820)
#define local_1818 GHIDRA_FARR(float *, [768], 0x1818)
#define local_c18 GHIDRA_FVAR(float *, 0xc18)
#define local_c14 GHIDRA_FVAR(float *, 0xc14)
#define local_c00 GHIDRA_FARR(float, [767], 0xc00)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xac559a;
  local_2448 = (float ***)((param_1[1] - *param_1) * -0x77777777);
  pvVar10 = (void *)((param_1[1] - *param_1) / 0x3c);
  if (2 < pvVar10) {
    local_2440 = &local_1830;
    local_1820 = local_1818;
    local_182c = local_1818;
    local_1830 = local_1818;
    local_1828 = &local_c18;
    local_2448 = local_2430;
    local_2490 = pvVar10;
    local_2444 = local_2448;
    local_2438 = local_2448;
    local_c18 = local_c00;
    local_c14 = local_c00;
    if (0 < (int)pvVar10) {
      iVar13 = 0;
      uVar8 = (uint)pvVar10;
      do {
        iVar11 = *param_1;
        local_24b4 = *(float ***)(iVar11 + iVar13);
        local_24b0 = *(float ***)(iVar11 + 4 + iVar13);
        local_24ac = *(float ***)(iVar11 + 8 + iVar13);
        if (local_2444 < local_2440) {
          pppfVar2 = local_2444 + 3;
          if (local_2444 != (float ***)0x0) {
            *local_2444 = local_24b4;
            local_2444[1] = local_24b0;
            local_2444[2] = local_24ac;
          }
        }
        else {
          FUN_00ac4720(&local_2448,local_2444,&local_24b4);
          pppfVar2 = local_2444;
        }
        local_2444 = pppfVar2;
        ppfVar1 = local_182c;
        if (local_182c < local_1828) {
          local_182c = local_182c + 3;
          if (ppfVar1 != (float **)0x0) {
            *ppfVar1 = (float *)local_24b4;
            ppfVar1[1] = (float *)local_24b0;
            ppfVar1[2] = (float *)local_24ac;
          }
        }
        else {
          FUN_00ac4720(&local_1830,local_182c,&local_24b4);
        }
        if (local_c14 < &stack0x00000000) {
          pfVar4 = local_c14 + 3;
          if (local_c14 != (float *)0x0) {
            *local_c14 = ghidra_p2f((void *)(local_24b4));
            local_c14[1] = ghidra_p2f((void *)(local_24b0));
            local_c14[2] = ghidra_p2f((void *)(local_24ac));
          }
        }
        else {
          FUN_00ac4720(&local_c18,local_c14,&local_24b4);
          pfVar4 = local_c14;
        }
        local_c14 = pfVar4;
        iVar13 = iVar13 + 0x3c;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    local_247c = 0;
    pvVar9 = local_2490;
    if (0 < DAT_01565bf4) {
      do {
        if (1 < (int)((int)pvVar10 - 1U)) {
          iVar11 = 0xc;
          iVar13 = (int)pvVar10 - 2;
          do {
            local_24a8 = *(float *)(iVar11 + (int)local_2448);
            local_24a4 = *(float *)(iVar11 + 4 + (int)local_2448);
            local_24a0 = *(float *)(iVar11 + 8 + (int)local_2448);
            FUN_00698e00((float *)&local_24b4,&local_24a8,(float *)(iVar11 + -0xc + (int)local_2448)
                         ,(float *)(iVar11 + 0xc + (int)local_2448));
            local_248c = (ghidra_p2f((void *)(local_24b4)) - local_24a8) * DAT_01565bf0 + local_24a8;
            local_2488 = (ghidra_p2f((void *)(local_24b0)) - local_24a4) * DAT_01565bf0 + local_24a4;
            local_2484 = (ghidra_p2f((void *)(local_24ac)) - local_24a0) * DAT_01565bf0 + local_24a0;
            if (((local_24a8 == local_248c) && (local_24a4 == local_2488)) &&
               (local_24a0 == local_2484)) {
LAB_00ac5ae9: ;
              fVar16 = local_2484;
              fVar7 = local_2488;
              fVar14 = local_248c;
            }
            else {
              local_249c = *(float *)(iVar11 + (int)local_c18);
              local_2498 = *(float *)(iVar11 + 4 + (int)local_c18);
              local_2494 = *(float *)(iVar11 + 8 + (int)local_c18);
              local_2474 = local_2488 - local_2498;
              local_2470 = local_2484 - local_2494;
              local_2478 = local_248c - local_249c;
              fVar16 = SQRT(local_2478 * local_2478 +
                            local_2474 * local_2474 + local_2470 * local_2470);
              if (DAT_01565bec < fVar16) {
                fVar16 = DAT_01565bec / fVar16;
                local_2488 = local_2474 * fVar16 + local_2498;
                local_248c = local_2478 * fVar16 + local_249c;
                local_2484 = local_2470 * fVar16 + local_2494;
              }
              local_2468 = ABS(local_248c);
              local_2480 = ABS(local_2488);
              local_245c = ABS(local_2484);
              if ((local_245c < local_2468) || (local_245c < local_2480)) {
                if (local_2480 < local_2468) {
                  local_246c = (local_2488 / local_248c + 1.0) * 64.0;
                  uVar8 = (uint)local_246c;
                  local_244c = (local_2484 / local_2468 + 1.0) * 64.0;
                  uVar3 = (uint)local_244c;
                  iVar6 = 2;
                  if (local_248c < 0.0) {
                    iVar6 = 3;
                  }
                }
                else {
                  local_2460 = (local_2484 / local_2488 + 1.0) * 64.0;
                  uVar8 = (uint)local_2460;
                  local_2458 = (local_248c / local_2480 + 1.0) * 64.0;
                  uVar3 = (uint)local_2458;
                  if (local_2488 < 0.0) {
                    iVar6 = 5;
                  }
                  else {
                    iVar6 = 4;
                  }
                }
              }
              else {
                local_2450 = (local_248c / local_2484 + 1.0) * 64.0;
                uVar8 = (uint)local_2450;
                local_2454 = (local_2488 / local_245c + 1.0) * 64.0;
                uVar3 = (uint)local_2454;
                if (local_2484 < 0.0) {
                  iVar6 = 1;
                }
                else {
                  iVar6 = 0;
                }
              }
              if (uVar8 == 0x80) {
                uVar8 = 0x7f;
              }
              if (uVar3 == 0x80) {
                uVar3 = 0x7f;
              }
              pvVar9 = (void *)((uint)pvVar9 & 0x10000 |
                               (uVar3 & 0xff | iVar6 << 9) << 8 | uVar8 & 0xff);
              local_2464 = local_2478;
              fVar15 = (float10)(**(code **)(param_2 + 0xc))(&local_249c,pvVar9);
              fVar16 = local_24a0;
              fVar7 = local_24a4;
              fVar14 = local_24a8;
              if (fVar15 != (float10)_DAT_01565ba4) goto LAB_00ac5ae9;
            }
            pfVar4 = (float *)((int)local_1830 + iVar11);
            *pfVar4 = fVar14;
            iVar11 = iVar11 + 0xc;
            iVar13 = iVar13 + -1;
            pfVar4[1] = fVar7;
            pfVar4[2] = fVar16;
            pvVar10 = local_2490;
          } while (iVar13 != 0);
        }
        SwapPointVecs(&local_2448,&local_1830);
        local_247c = local_247c + 1;
      } while (local_247c < DAT_01565bf4);
    }
    local_2490 = (void *)FUN_00b3d350();
    if (0 < (int)pvVar10) {
      iVar13 = 0;
      iVar11 = 0;
      do {
        puVar12 = (undefined4 *)(*param_1 + iVar13);
        puVar5 = (undefined4 *)
                 FUN_00b81630(local_2490,&local_2478,(float *)((int)local_2448 + iVar11));
        *puVar12 = *puVar5;
        puVar12[1] = puVar5[1];
        iVar11 = iVar11 + 0xc;
        iVar13 = iVar13 + 0x3c;
        pvVar10 = (void *)((int)pvVar10 - 1);
        puVar12[2] = puVar5[2];
      } while (pvVar10 != (void *)0x0);
    }
    if ((local_c18 != (float *)0x0) && (local_c18 != local_c00)) {
      FUN_00f47380((int)local_c18);
    }
    if ((local_1830 != (float **)0x0) && (local_1830 != local_1820)) {
      FUN_00f47380((int)local_1830);
    }
    if ((local_2448 != (float ***)0x0) && (local_2448 != local_2438)) {
      local_2448 = (float ***)FUN_00f47380((int)local_2448);
    }
  }
  return local_2448;
}
#undef local_24b4
#undef local_24b0
#undef local_24ac
#undef local_24a8
#undef local_24a4
#undef local_24a0
#undef local_249c
#undef local_2498
#undef local_2494
#undef local_2490
#undef local_248c
#undef local_2488
#undef local_2484
#undef local_2480
#undef local_247c
#undef local_2478
#undef local_2474
#undef local_2470
#undef local_246c
#undef local_2468
#undef local_2464
#undef local_2460
#undef local_245c
#undef local_2458
#undef local_2454
#undef local_2450
#undef local_244c
#undef local_2448
#undef local_2444
#undef local_2440
#undef local_2438
#undef local_2430
#undef local_1830
#undef local_182c
#undef local_1828
#undef local_1820
#undef local_1818
#undef local_c18
#undef local_c14
#undef local_c00
#undef uStack_4
#undef _DAT_01565ba4

// FUN_00ac5c00 @ 0x00ac5c00 (SporeApp(V2).c:1083417) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_01565b14
#undef DAT_0167a224
#undef DAT_0167a228
#undef DAT_0167a22c
#undef DAT_0167a230
#define DAT_01565b14 (*(char *)GIMG(0x1565b14))
#define DAT_0167a224 (*(undefined4 *)GIMG(0x167a224))
#define DAT_0167a228 (*(undefined4 *)GIMG(0x167a228))
#define DAT_0167a22c (*(undefined4 *)GIMG(0x167a22c))
#define DAT_0167a230 (*(undefined4 *)GIMG(0x167a230))
undefined4 FUN_00ac5c00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x490);
  extern uint LAB_00ac6362();
  undefined4 stack0x00000000;
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  void *pvVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  bool bVar17;
  float10 fVar18;
  float *pfVar19;
#define local_48c GHIDRA_FVAR(float, 0x48c)
#define local_488 GHIDRA_FVAR(float, 0x488)
#define local_484 GHIDRA_FVAR(uint *, 0x484)
#define local_480 GHIDRA_FVAR(float, 0x480)
#define local_47c GHIDRA_FVAR(float, 0x47c)
#define local_478 GHIDRA_FVAR(float, 0x478)
#define local_474 GHIDRA_FVAR(int, 0x474)
#define local_470 GHIDRA_FVAR(void *, 0x470)
#define local_46c GHIDRA_FARR(float, [3], 0x46c)
#define local_460 GHIDRA_FVAR(uint, 0x460)
#define local_45c GHIDRA_FVAR(uint, 0x45c)
#define local_458 GHIDRA_FVAR(uint, 0x458)
#define local_454 GHIDRA_FVAR(undefined4, 0x454)
#define local_450 GHIDRA_FVAR(undefined4, 0x450)
#define local_428 GHIDRA_FVAR(undefined1, 0x428)
#define local_424 GHIDRA_FARR(float, [3], 0x424)
#define local_418 GHIDRA_FVAR(float *, 0x418)
#define local_414 GHIDRA_FVAR(float *, 0x414)
#define local_400 GHIDRA_FARR(float, [256], 0x400)
  
  if (DAT_01565b14 != '\0') {
    DAT_01565b14 = '\0';
  }
  local_470 = param_1;
  iVar6 = FUN_00b3d350();
  FUN_00b88420(iVar6);
  puVar12 = *(uint **)((int)param_1 + 0x28);
  iVar6 = *(int *)((int)param_1 + 0x40);
  piVar1 = (int *)((int)param_1 + 0x28);
  local_474 = iVar6;
  if (puVar12 == *(uint **)((int)param_1 + 0x2c)) {
    DAT_0167a228 = 0;
    DAT_0167a22c = 0;
    DAT_0167a230 = DAT_0167a230 & 0xffffff00;
    DAT_0167a224 = 0;
    pfVar19 = (float *)(iVar6 + 0x10);
    cVar5 = (**(code **)(iVar6 + 0x38))
                      (pfVar19,iVar6 + 0x1c,*(undefined4 *)(iVar6 + 0x28),
                       *(undefined4 *)(iVar6 + 0x2c));
    puVar11 = DAT_0167a298;
    if (cVar5 != '\0') {
      if (*(int *)(iVar6 + 0x48) != *(int *)((int)param_1 + 0x4c)) {
        *(int *)((int)param_1 + 0x4c) = *(int *)(iVar6 + 0x48);
        FUN_006b6570(*(int *)((int)param_1 + 0x54),*(uint *)((int)param_1 + 0x58));
        *(undefined4 *)((int)param_1 + 0x5c) = 0;
      }
      FUN_00ac1490(*(undefined4 **)((int)param_1 + 0x20),0xe0000,0x18000);
      FUN_00ac1490(*(undefined4 **)((int)param_1 + 0x24),0x7f7fffff,0x18000);
      erase_0a5f80(piVar1,(undefined4 *)*piVar1,*(undefined4 **)((int)param_1 + 0x2c));
      GlyphVec_resize(piVar1,9);
      local_480 = *pfVar19;
      local_48c = ABS(local_480);
      local_488 = *(float *)(iVar6 + 0x14);
      local_47c = ABS(local_488);
      local_484 = *(uint **)(iVar6 + 0x18);
      local_478 = ABS(ghidra_p2f((void *)(local_484)));
      if ((local_478 < local_48c) || (local_478 < local_47c)) {
        if (local_47c < local_48c) {
          uVar7 = (uint)((local_488 / local_480 + 1.0) * 64.0);
          local_48c = (*(float *)(iVar6 + 0x18) / local_48c + 1.0) * 64.0;
          uVar8 = (uint)local_48c;
          iVar6 = 2;
          if (*pfVar19 < 0.0) {
            iVar6 = 3;
          }
        }
        else {
          uVar7 = (uint)((ghidra_p2f((void *)(local_484)) / local_488 + 1.0) * 64.0);
          local_48c = (*pfVar19 / local_47c + 1.0) * 64.0;
          uVar8 = (uint)local_48c;
          if (*(float *)(iVar6 + 0x14) < 0.0) {
            iVar6 = 5;
          }
          else {
            iVar6 = 4;
          }
        }
      }
      else {
        uVar7 = (uint)((local_480 / ghidra_p2f((void *)(local_484)) + 1.0) * 64.0);
        local_478 = (*(float *)(iVar6 + 0x14) / local_478 + 1.0) * 64.0;
        uVar8 = (uint)local_478;
        if (*(float *)(iVar6 + 0x18) < 0.0) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
      }
      if (uVar7 == 0x80) {
        uVar7 = 0x7f;
      }
      if (uVar8 == 0x80) {
        uVar8 = 0x7f;
      }
      local_460 = (uVar8 & 0xff | iVar6 << 9) << 8 | (uint)local_48c & 0x10000 | uVar7 & 0xff;
      FUN_00ac12f0(local_460,(int *)&local_45c);
      local_484 = &local_460;
      local_47c = -ghidra_nanf;
      uVar7 = 0;
      do {
        uVar8 = *local_484;
        fVar15 = (float)uVar7;
        if (uVar8 != 0xe0000) {
          iVar6 = ((uVar8 >> 8 & 0xff) + (uVar8 >> 0x11) * 0x80) * 0x80 + (uVar8 & 0xff);
          fVar18 = (float10)(**(code **)(local_474 + 0x40))(local_474 + 0x10,uVar8);
          local_480 = (float)fVar18;
          *(undefined4 *)(*(int *)((int)local_470 + 0x20) + iVar6 * 4) = 0xc0000;
          *(float *)(*(int *)((int)local_470 + 0x24) + iVar6 * 4) = local_480;
          fVar18 = (float10)(**(code **)(local_474 + 0x44))
                                      (*local_484,local_474 + 0x1c,*(undefined4 *)(local_474 + 0x28)
                                       ,*(undefined4 *)(local_474 + 0x2c));
          local_488 = (float)(fVar18 + (float10)local_480);
          if (4 < (int)uVar7) {
            pfVar19 = (float *)(*piVar1 + 8 + (uVar7 & 3) * 8);
            pfVar9 = (float *)(*piVar1 + 8 + (uVar7 - 1 & 3) * 8);
            if ((uint)*pfVar19 < (uint)*pfVar9) {
              pfVar9 = pfVar19;
            }
            if (local_488 < *pfVar9) {
              local_488 = *pfVar9;
            }
          }
          *(float *)(*piVar1 + uVar7 * 8) = local_488;
          *(uint *)(*piVar1 + 4 + uVar7 * 8) = uVar8;
          fVar15 = local_47c;
        }
        local_47c = fVar15;
        uVar7 = uVar7 + 1;
        local_484 = local_484 + 1;
      } while ((int)uVar7 < 9);
      if (local_47c != -ghidra_nanf) {
        iVar6 = *(int *)((int)local_470 + 0x2c);
        iVar2 = *piVar1;
        *(undefined4 *)(iVar2 + (int)local_47c * 8) = *(undefined4 *)(iVar6 + -8);
        *(undefined4 *)(iVar2 + 4 + (int)local_47c * 8) = *(undefined4 *)(iVar6 + -4);
        *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + -8;
      }
      FUN_00ac3fa0(*piVar1,*(int *)((int)local_470 + 0x2c));
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0167a230 = DAT_0167a230 & 0xffffff00;
    puVar4 = DAT_0167a298 + 5;
    if (puVar4 == DAT_0167a2a0) {
      FUN_00ac4390(&DAT_0167a280,&DAT_0167a220);
      puVar4 = DAT_0167a298;
    }
    else if (DAT_0167a298 != (undefined4 *)0x0) {
      *DAT_0167a298 = DAT_0167a220;
      DAT_0167a298 = puVar4;
      puVar11[1] = DAT_0167a224;
      puVar11[2] = DAT_0167a228;
      puVar11[3] = DAT_0167a22c;
      puVar11[4] = DAT_0167a230;
      puVar4 = DAT_0167a298;
    }
    DAT_0167a298 = puVar4;
    puVar11 = *(undefined4 **)(iVar6 + 0xc);
    if (puVar11 != (undefined4 *)0x0) {
      FUN_00ac4570(puVar11,(undefined4 *)*puVar11,(undefined4 *)puVar11[1]);
    }
    piVar1 = *(int **)(iVar6 + 8);
    FUN_00ac4ef0(param_1,(int)piVar1);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), 0);
    return GHIDRA_UNKNOWN_RET;
  }
  uVar7 = puVar12[1];
  if ((*puVar12 <=
       *(uint *)(*(int *)((int)param_1 + 0x24) +
                (((uVar7 >> 8 & 0xff) + (uVar7 >> 0x11) * 0x80) * 0x80 + (uVar7 & 0xff)) * 4)) ||
     (FUN_00ac4ff0((int)param_1), puVar11 = DAT_0167a298, *piVar1 == *(int *)((int)param_1 + 0x2c)))
  {
    bVar17 = *piVar1 != *(int *)((int)param_1 + 0x2c);
    puVar11 = *(undefined4 **)(iVar6 + 0xc);
    local_478 = (float)CONCAT31(GHIDRA_PART(uint3, local_478, 1),bVar17);
    if (bVar17) {
      if (puVar11 != (undefined4 *)0x0) {
        FUN_00ac4570(puVar11,(undefined4 *)*puVar11,(undefined4 *)puVar11[1]);
        fVar15 = (float)(*(uint *)(*piVar1 + 4) & 0xfffeffff);
        local_488 = fVar15;
        local_418 = local_400;
        local_414 = local_400;
        if (*(char *)(iVar6 + 0x30) != '\0') {
          Rec3C_Rec3C(&local_460,(undefined4 *)(iVar6 + 0x1c));
          FUN_00ac4de0(*(void **)(iVar6 + 0xc),&local_460);
        }
        while (fVar15 != 1.102026e-39) {
          if (local_414 < &stack0x00000000) {
            pfVar19 = local_414 + 1;
            if (local_414 != (float *)0x0) {
              *local_414 = fVar15;
            }
          }
          else {
            FUN_00ac4850(&local_418,local_414,&local_488);
            fVar15 = local_488;
            pfVar19 = local_414;
          }
          local_414 = pfVar19;
          if (*(int *)((int)param_1 + 0x4c) != 0) {
            FUN_006758a0((void *)((int)param_1 + 0x50),local_46c,(uint *)&local_488);
            fVar15 = local_488;
          }
          fVar15 = (float)(*(uint *)(*(int *)((int)param_1 + 0x20) +
                                    ((((uint)fVar15 >> 8 & 0xff) + ((uint)fVar15 >> 0x11) * 0x80) *
                                     0x80 + ((uint)fVar15 & 0xff)) * 4) & 0xfffeffff);
          local_488 = fVar15;
        }
        fVar15 = (float)((int)local_414 - (int)local_418 >> 2);
        local_47c = 0.0;
        local_488 = fVar15;
        if (0 < (int)fVar15) {
          fVar3 = *local_418;
          FUN_00ac1510((uint)fVar3 >> 0x11,(uint)fVar3 & 0xff,(uint)fVar3 >> 8 & 0xff,(int)local_46c
                      );
          pfVar19 = local_46c;
          pfVar9 = local_424;
          pvVar10 = (void *)FUN_00b3d350();
          puVar11 = (undefined4 *)FUN_00b81630(pvVar10,pfVar9,pfVar19);
          Rec3C_Rec3C(&local_460,puVar11);
          FUN_00ac4de0(*(void **)(iVar6 + 0xc),&local_460);
          local_484 = (uint *)0x2;
          if (2 < (int)fVar15) {
            local_480 = 5.60519e-45;
            do {
              fVar15 = local_418[(int)local_47c];
              uVar7 = *(uint *)((int)local_418 + (int)local_480);
              uVar8 = *(uint *)((int)local_418 + (int)local_480 + 4);
              if ((((int)local_484 - (int)local_47c < 5) && ((uint)fVar15 >> 0x11 == uVar7 >> 0x11))
                 && (uVar7 >> 0x11 == uVar8 >> 0x11)) {
                uVar16 = uVar7 & 0xff;
                if ((((uint)fVar15 & 0xff) != uVar16) || (uVar16 != (uVar8 & 0xff))) {
                  uVar13 = uVar7 >> 8 & 0xff;
                  uVar14 = (uint)fVar15 >> 8 & 0xff;
                  if (((uVar14 != uVar13) || (uVar13 != (uVar8 >> 8 & 0xff))) &&
                     ((((uint)fVar15 & 0xff) - uVar16 != uVar16 - (uVar8 & 0xff) ||
                      (uVar14 - uVar13 != uVar13 - (uVar8 >> 8 & 0xff))))) goto LAB_00ac6362;
                }
              }
              else {
LAB_00ac6362: ;
                local_47c = (float)((int)local_484 + -1);
                FUN_00ac1510(uVar7 >> 0x11,uVar7 & 0xff,uVar7 >> 8 & 0xff,(int)local_46c);
                pfVar19 = local_46c;
                pfVar9 = local_424;
                pvVar10 = (void *)FUN_00b3d350();
                puVar12 = (uint *)FUN_00b81630(pvVar10,pfVar9,pfVar19);
                local_460 = *puVar12;
                local_45c = puVar12[1];
                local_458 = puVar12[2];
                local_454 = 0x3f800000;
                local_450 = 0;
                local_428 = 0;
                FUN_00ac4de0(*(void **)(local_474 + 0xc),&local_460);
              }
              local_484 = (uint *)((int)local_484 + 1);
              local_480 = (float)((int)local_480 + 4);
              iVar6 = local_474;
              fVar15 = local_488;
              param_1 = local_470;
            } while ((int)local_484 < (int)local_488);
          }
          if (1 < (int)fVar15) {
            fVar15 = local_414[-1];
            FUN_00ac1510((uint)fVar15 >> 0x11,(uint)fVar15 & 0xff,(uint)fVar15 >> 8 & 0xff,
                         (int)local_46c);
            pfVar19 = local_46c;
            pfVar9 = local_424;
            pvVar10 = (void *)FUN_00b3d350();
            puVar12 = (uint *)FUN_00b81630(pvVar10,pfVar9,pfVar19);
            local_460 = *puVar12;
            local_45c = puVar12[1];
            local_458 = puVar12[2];
            local_454 = 0x3f800000;
            local_450 = 0;
            local_428 = 0;
            FUN_00ac4de0(*(void **)(iVar6 + 0xc),&local_460);
          }
        }
        FUN_00ac4970((undefined4 *)**(undefined4 **)(iVar6 + 0xc),(*(undefined4 **)(iVar6 + 0xc))[1]
                    );
        DAT_0167a22c = ((*(int **)(iVar6 + 0xc))[1] - **(int **)(iVar6 + 0xc)) / 0x3c;
        if (DAT_01565bf8 != '\0') {
          FUN_00ac5590(*(int **)(iVar6 + 0xc),iVar6 + 0x34);
        }
        if ((local_418 != (float *)0x0) && (local_418 != local_400)) {
          FUN_00f47380((int)local_418);
        }
      }
      DAT_0167a230 = CONCAT31(GHIDRA_PART(uint3, DAT_0167a230, 1),1);
    }
    else {
      if (puVar11 != (undefined4 *)0x0) {
        FUN_00ac4570(puVar11,(undefined4 *)*puVar11,(undefined4 *)puVar11[1]);
      }
      DAT_0167a230 = DAT_0167a230 & 0xffffff00;
    }
    piVar1 = *(int **)(iVar6 + 8);
    FUN_00ac4ef0(param_1,(int)piVar1);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), local_478);
    puVar4 = DAT_0167a298;
    puVar11 = DAT_0167a298 + 5;
    if (puVar11 == DAT_0167a2a0) {
      FUN_00ac4390(&DAT_0167a280,&DAT_0167a220);
      puVar11 = DAT_0167a298;
    }
    else if (DAT_0167a298 != (undefined4 *)0x0) {
      *DAT_0167a298 = DAT_0167a220;
      DAT_0167a298 = puVar11;
      puVar4[1] = DAT_0167a224;
      puVar4[2] = DAT_0167a228;
      puVar4[3] = DAT_0167a22c;
      puVar4[4] = DAT_0167a230;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  DAT_0167a298 = puVar11;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48c
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_428
#undef local_424
#undef local_418
#undef local_414
#undef local_400
#undef DAT_01565b14
#undef DAT_0167a224
#undef DAT_0167a228
#undef DAT_0167a22c
#undef DAT_0167a230
#define DAT_01565b14 (*(undefined1 *)GIMG(0x1565b14))
#define DAT_0167a224 (*(int *)GIMG(0x167a224))
#define DAT_0167a228 (*(uint *)GIMG(0x167a228))
#define DAT_0167a22c (*(int *)GIMG(0x167a22c))
#define DAT_0167a230 (*(uint *)GIMG(0x167a230))

// CAStar_run @ 0x00ac68e0 (SporeApp(V2).c:1083900) [frame]
int CAStar_run(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
#define local_30 GHIDRA_FVAR(LARGE_INTEGER, 0x30)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [24], 0x20)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0093a560(local_20,4,'\0');
  FUN_0093a480(local_20,param_1,'\x01');
  iVar1 = FUN_00b3d350();
  iVar2 = FUN_00b88420(iVar1);
  iVar1 = *(int *)((int)this + 0x44);
  while( true ) {
    if (iVar1 == (int)this + 0x40) {
      return iVar2;
    }
    QueryPerformanceCounter(&local_30);
    local_24 = (local_4 - GHIDRA_PART(uint, local_30, 4)) - (uint)(local_8 < local_30.s.LowPart);
    if (local_24 < 0) break;
    iVar2 = FUN_00ac5c00(this);
    iVar1 = *(int *)((int)this + 0x44);
  }
  return local_8 - GHIDRA_PART(uint, local_30, 0);
}
#undef local_30
#undef local_24
#undef local_20
#undef local_8
#undef local_4

// ShadowMgr_setMaterial @ 0x00ac6a50 (SporeApp(V2).c:1083970) [vcall_this]
void ShadowMgr_setMaterial(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0067dd70();
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x605e24f5);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), param_1 + 0x1c,0xb,0);
  return;
}

// FUN_00ac6aa0 @ 0x00ac6aa0 (SporeApp(V2).c:1083986) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00ac6aa0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)(param_1 + 0x20) = 1;
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x539d9e5,&local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_8);
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)puVar2;
    }
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    iVar3 = FUN_00b3d320();
    piVar4 = (int *)FUN_00b1de80(iVar3);
    uVar5 = FUN_006a10c0(piVar4,0x539d9e6,&local_8,unaff_EDI,unaff_ESI);
    if ((char)uVar5 == '\0') {
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      *(undefined4 **)(param_1 + 0x30) = local_8;
      uVar6 = uStack_4;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar6;
    uVar5 = FUN_006a10c0(piVar4,0x539d9e7,&local_8,unaff_EDI,unaff_ESI);
    if ((char)uVar5 != '\0') {
      *(undefined4 **)(param_1 + 0x2c) = local_8;
      *(undefined4 *)(param_1 + 0x28) = uStack_4;
      return;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x42c80000;
    *(undefined4 *)(param_1 + 0x28) = 0x43160000;
  }
  return;
}
#undef local_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00ac6b90 @ 0x00ac6b90 (SporeApp(V2).c:1084035)
undefined4 * FUN_00ac6b90(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_purecall_013f1ab0;
  param_1[10] = 0x43160000;
  param_1[0xb] = 0x42c80000;
  *param_1 = &PTR_FUN_01459f40;
  param_1[1] = &PTR_LAB_01459f3c;
  param_1[7] = &PTR_LAB_01459f2c;
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return param_1;
}

// FUN_00ac6c40 @ 0x00ac6c40 (SporeApp(V2).c:1084060)
undefined2 * FUN_00ac6c40(void *this, undefined2 *param_1)
{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  return this;
}

// FUN_00ac6c90 @ 0x00ac6c90 (SporeApp(V2).c:1084076) [ci_lift, unknown_ret]
undefined4 FUN_00ac6c90_ghidra(undefined2 *param_1, undefined2 *param_2, undefined2 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = (undefined4 *)(param_3 + 6);
    puVar3 = (undefined4 *)(param_1 + 0x14);
    do {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
        *(undefined2 *)((int)puVar4 + -10) = *(undefined2 *)((int)puVar3 + -0x26);
        puVar4[-2] = puVar3[-9];
        puVar4[-1] = puVar3[-8];
        *puVar4 = puVar3[-7];
        puVar4[1] = puVar3[-6];
        uVar1 = puVar3[-4];
        uVar2 = puVar3[-3];
        puVar4[2] = puVar3[-5];
        puVar4[3] = uVar1;
        puVar4[4] = uVar2;
        uVar1 = puVar3[-1];
        uVar2 = *puVar3;
        puVar4[5] = puVar3[-2];
        puVar4[6] = uVar1;
        puVar4[7] = uVar2;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        puVar4[8] = puVar3[1];
        puVar4[9] = uVar1;
        puVar4[10] = uVar2;
        puVar4[0xb] = puVar3[4];
      }
      param_1 = param_1 + 0x1e;
      puVar3 = puVar3 + 0xf;
      param_3 = param_3 + 0x1e;
      puVar4 = puVar4 + 0xf;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ac6da0 @ 0x00ac6da0 (SporeApp(V2).c:1084123)
void * FUN_00ac6da0(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00537dc0(param_3,param_1);
    *(undefined4 *)((int)param_3 + 0x38) = *(undefined4 *)(param_1 + 0x1c);
    param_1 = param_1 + 0x1e;
    param_3 = (void *)((int)param_3 + 0x3c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ac6de0 @ 0x00ac6de0 (SporeApp(V2).c:1084140)
void * FUN_00ac6de0(ushort *param_1, ushort *param_2, void *param_3)
{
  ushort *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x1e;
    this = (void *)((int)param_3 + -0x3c);
    FUN_00537dc0(this,puVar1);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -2);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00ac6e20 @ 0x00ac6e20 (SporeApp(V2).c:1084162)
undefined4 * FUN_00ac6e20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01459f40;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01459f3c;
  *(undefined ***)((int)this + 0x1c) = &PTR_LAB_01459f2c;
  iVar1 = *(int *)((int)this + 0x44);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 0x1c) = &PTR_purecall_013eb938;
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac6e80 @ 0x00ac6e80 (SporeApp(V2).c:1084184)
void FUN_00ac6e80(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  int iVar1;
  undefined2 *puVar2;
  void *this_01;
  undefined4 uVar3;
  int local_4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x1e;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00ac6c40(this_00,this_00 + -0x1e);
    }
    FUN_00ac6de0(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x3c),
                 *(void **)((int)this + 4));
    FUN_00537dc0(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x3c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined2 *)0x0;
      goto LAB_00ac6f34;
    }
  }
  puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(local_4 * 0x3c,"Simulator",0);
LAB_00ac6f34: ;
  this_01 = (void *)FUN_00ac6c90(*(undefined2 **)this,param_1,puVar2);
  if (this_01 != (void *)0x0) {
    FUN_00ac6c40(this_01,param_2);
  }
  uVar3 = FUN_00ac6c90(param_1,*(undefined2 **)((int)this + 4),(undefined2 *)((int)this_01 + 0x3c));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined2 **)this = puVar2;
  *(undefined2 **)((int)this + 8) = puVar2 + local_4 * 0x1e;
  return;
}

// FUN_00ac6fa0 @ 0x00ac6fa0 (SporeApp(V2).c:1084239) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00ac6fa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined2 *puVar1;
#define local_3c GHIDRA_FARR(ushort, [2], 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  puVar1 = *(undefined2 **)((int)param_1 + 4);
  if (puVar1 < *(undefined2 **)((int)param_1 + 8)) {
    *(undefined2 **)((int)param_1 + 4) = puVar1 + 0x1e;
    if (puVar1 != (undefined2 *)0x0) {
      puVar1[1] = 0;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 2) = DAT_0167a2cc;
      *(undefined4 *)(puVar1 + 4) = DAT_0167a2d0;
      *(undefined4 *)(puVar1 + 6) = DAT_0167a2d4;
      *(undefined4 *)(puVar1 + 8) = 0x3f800000;
      return (undefined4)FUN_0041cb40(puVar1 + 10,&DAT_0167a2dc);
    }
  }
  else {
    local_38 = DAT_0167a2cc;
    local_34 = DAT_0167a2d0;
    local_30 = DAT_0167a2d4;
    local_3c[0] = 0;
    local_3c[1] = 0;
    local_2c = 0x3f800000;
    FUN_0041cb40(local_28,&DAT_0167a2dc);
    FUN_00ac6e80(param_1,*(ushort **)((int)param_1 + 4),local_3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_00ac7080 @ 0x00ac7080 (SporeApp(V2).c:1084279)
void FUN_00ac7080(int param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  
  pvVar1 = *(void **)(param_1 + 0x44);
  puVar2 = *(ushort **)(param_1 + 0x48);
  FUN_00ac6da0(puVar2,puVar2,pvVar1);
  iVar3 = (int)puVar2 - (int)pvVar1;
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x77777777) >> 0x20) - iVar3;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x3c;
  return;
}

// FUN_00ac70c0 @ 0x00ac70c0 (SporeApp(V2).c:1084297) [vcall_this]
void FUN_00ac70c0(int param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  pvVar1 = *(void **)(param_1 + 0x44);
  puVar2 = *(ushort **)(param_1 + 0x48);
  FUN_00ac6da0(puVar2,puVar2,pvVar1);
  iVar4 = (int)puVar2 - (int)pvVar1;
  iVar4 = (int)((ulonglong)((longlong)iVar4 * 0x77777777) >> 0x20) - iVar4;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x3c;
  piVar3 = (int *)SP_Renderer();
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xb);
  return;
}

// FUN_00ac7120 @ 0x00ac7120 (SporeApp(V2).c:1084321) [frame, ramvar]
#undef DAT_016f96a0
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_00ac7120(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0xb8);
  void *pvVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(ushort, [2], 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  local_44 = DAT_0167a2cc;
  local_40 = DAT_0167a2d0;
  local_48[1] = 0;
  local_3c = DAT_0167a2d4;
  local_48[0] = 0;
  local_38 = 0x3f800000;
  FUN_0041cb40(local_34,&DAT_0167a2dc);
  FUN_007c40f0((void *)*param_3,local_48);
  *(undefined4 *)((int)this + 0x1c) = local_44;
  *(undefined4 *)((int)this + 0x20) = local_40;
  *(undefined4 *)((int)this + 0x24) = local_3c;
  uVar3 = FUN_007c4fd0((void *)*param_3);
  if ((char)uVar3 != '\0') {
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016fa3a0 = DAT_016fa3a0 | 0x10000000;
    local_a8 = DAT_016f94ec;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    _DAT_016fa4f0 = 0x3f800000;
    uRam016fa4f4 = 0;
    uRam016fa4f8 = 0;
    uRam016fa4fc = 0;
    _DAT_016fa520 = 0;
    uRam016fa524 = 0;
    uRam016fa528 = 0;
    uRam016fa52c = 0;
    _DAT_016fa510 = 0;
    uRam016fa514 = 0;
    uRam016fa518 = 0x3f800000;
    uRam016fa51c = 0;
    DAT_016f94ec = DAT_01565bfc + DAT_016f94ec;
    _DAT_016fa500 = 0;
    uRam016fa504 = 0x3f800000;
    uRam016fa508 = 0;
    uRam016fa50c = 0;
    local_b0 = DAT_016f94ec;
    FUN_006dde30(3,2,*(int *)((int)this + 8));
    iVar7 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x3c;
    local_b0 = 0.0;
    local_80 = iVar7;
    if (0 < iVar7) {
      do {
        *(int *)(param_4 + 0x28) = *(int *)(param_4 + 0x28) + 1;
        iVar4 = FUN_006dde90((iVar7 - (int)local_b0) * 4,(int *)&local_b4,&local_ac,param_4);
        iVar4 = (int)((iVar4 >> 0x1f & 3U) + iVar4) >> 2;
        if ((iVar4 == 0) || (local_ac != 0x18)) break;
        if (0 < iVar4) {
          iVar6 = (int)local_b0 * 0x3c;
          local_b0 = (float)((int)local_b0 + iVar4);
          local_60 = 0;
          local_5c = 0;
          local_a0 = 0x3f800000;
          local_9c = 0;
          local_94 = 0x3f800000;
          local_90 = 0x3f800000;
          local_88 = 0;
          local_84 = 0x3f800000;
          do {
            iVar7 = *(int *)((int)this + 0x28);
            fVar8 = *(float *)(iVar7 + 0x10 + iVar6) * 0.5;
            iVar5 = iVar7 + iVar6;
            fVar14 = *(float *)(iVar7 + 4 + iVar6) - *(float *)(iVar7 + 0x2c + iVar6) * 0.2;
            local_54 = *(float *)(iVar5 + 8) - *(float *)(iVar7 + 0x30 + iVar6) * 0.2;
            local_50 = *(float *)(iVar5 + 0xc) - *(float *)(iVar7 + 0x34 + iVar6) * 0.2;
            fVar10 = *(float *)(iVar5 + 0x14) * fVar8;
            local_98 = *(float *)(iVar5 + 0x18) * fVar8;
            fVar11 = *(float *)(iVar5 + 0x1c) * fVar8;
            fVar12 = *(float *)(iVar5 + 0x20) * fVar8;
            fVar13 = *(float *)(iVar7 + 0x24 + iVar6) * fVar8;
            fVar8 = *(float *)(iVar7 + 0x28 + iVar6) * fVar8;
            local_4c = *(float *)(iVar5 + 0x38);
            iVar4 = iVar4 + -1;
            iVar6 = iVar6 + 0x3c;
            fVar9 = 0.0;
            if (0.0 <= local_4c) {
              fVar9 = local_4c;
            }
            fVar9 = fVar9 * 255.0;
            if (255.0 <= fVar9) {
              fVar9 = 255.0;
            }
            local_7c = fVar14 - fVar10;
            local_8c = local_54 - local_98;
            local_a4 = local_50 - fVar11;
            local_6c = local_7c - fVar12;
            local_68 = local_8c - fVar13;
            local_64 = local_a4 - fVar8;
            *local_b4 = local_6c;
            local_b4[1] = local_68;
            local_b4[2] = local_64;
            fVar9 = (float)((int)ROUND(fVar9) << 0x18 | 0xffffff);
            local_b4[3] = fVar9;
            local_b4[4] = 0.0;
            local_b4[5] = 0.0;
            local_98 = local_98 + local_54;
            fVar11 = fVar11 + local_50;
            fVar10 = fVar10 + fVar14;
            local_b4[6] = fVar10 - fVar12;
            local_b4[8] = fVar11 - fVar8;
            local_b4[7] = local_98 - fVar13;
            local_b4[9] = fVar9;
            local_b4[10] = 1.0;
            local_b4[0xb] = 0.0;
            local_b4[0xc] = fVar10 + fVar12;
            local_b4[0xd] = local_98 + fVar13;
            local_b4[0xe] = fVar11 + fVar8;
            local_b4[0xf] = fVar9;
            local_b4[0x10] = 1.0;
            local_b4[0x11] = 1.0;
            local_b4[0x12] = local_7c + fVar12;
            local_b4[0x13] = local_8c + fVar13;
            local_b4[0x14] = local_a4 + fVar8;
            local_b4[0x15] = fVar9;
            local_b4[0x16] = 0.0;
            local_b4[0x17] = 1.0;
            local_b4 = local_b4 + 0x18;
            iVar7 = local_80;
            local_78 = local_8c;
            local_74 = local_a4;
            local_70 = local_7c;
          } while (0 < iVar4);
        }
        FUN_006ddee0();
      } while ((int)local_b0 < iVar7);
    }
    FUN_006ddef0(param_4);
    DAT_016fa3a0 = DAT_016fa3a0 | 0x10000000;
    DAT_016f94ec = local_a8;
    pvVar1 = *(void **)((int)this + 0x28);
    puVar2 = *(ushort **)((int)this + 0x2c);
    FUN_00ac6da0(puVar2,puVar2,pvVar1);
    iVar7 = (int)puVar2 - (int)pvVar1;
    iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x77777777) >> 0x20) - iVar7;
    *(int *)((int)this + 0x2c) =
         *(int *)((int)this + 0x2c) + ((iVar7 >> 5) - (iVar7 >> 0x1f)) * 0x3c;
    FUN_007c3c10();
  }
  return;
}
#undef local_b4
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
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef DAT_016f96a0
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_00ac7680 @ 0x00ac7680 (SporeApp(V2).c:1084514) [code_label]
void FUN_00ac7680(void *this, ushort *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00ac773b();
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_10;
  
  if (*(char *)((int)this + 0x20) == '\0') {
    return;
  }
  fVar5 = *(float *)(param_1 + 6) - *(float *)((int)this + 0x40);
  fVar3 = *(float *)(param_1 + 4) - *(float *)((int)this + 0x3c);
  fVar2 = *(float *)(param_1 + 2) - *(float *)((int)this + 0x38);
  fVar4 = *(float *)((int)this + 0x28);
  local_10 = 1.0;
  fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar5 * fVar5);
  if (fVar4 < fVar2) {
    return;
  }
  if (fVar2 < *(float *)((int)this + 0x30)) {
    return;
  }
  if (fVar2 < *(float *)((int)this + 0x2c) || fVar2 == *(float *)((int)this + 0x2c)) {
    fVar4 = *(float *)((int)this + 0x34);
    if (fVar4 <= fVar2) goto LAB_00ac773b;
    fVar3 = *(float *)((int)this + 0x30);
  }
  else {
    fVar3 = *(float *)((int)this + 0x2c);
  }
  local_10 = 1.0 - (fVar2 - fVar3) / (fVar4 - fVar3);
LAB_00ac773b: ;
  FUN_00ac6fa0((void *)((int)this + 0x44));
  iVar1 = *(int *)((int)this + 0x48);
  FUN_00537dc0((void *)(iVar1 + -0x3c),param_1);
  *(float *)(iVar1 + -4) = local_10 * param_2;
  return;
}

// FUN_00ac7790 @ 0x00ac7790 (SporeApp(V2).c:1084558) [vcall_this]
int * FUN_00ac7790(int *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  void *this;
  int *this_00;
  undefined *puVar2;
  
  iVar1 = GetCount((int)param_1);
  if (iVar1 < param_1[7]) {
    puVar2 = &DAT_018c431c;
    this = (void *)FUN_00b3d300();
    this_00 = FUN_00b20c60(this,puVar2);
    FUN_00c35b20(this_00,param_3,param_2);
    FUN_00cee820(param_1,this_00);
    (**(code **)(*param_1 + 8))((void *)(param_1), this_00);
    return this_00;
  }
  return (int *)0x0;
}

// FUN_00ac7880 @ 0x00ac7880 (SporeApp(V2).c:1084581) [vcall_this]
undefined4 FUN_00ac7880(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1), 0x4f396a66);
    return uVar1;
  }
  return 0;
}

// FUN_00ac78a0 @ 0x00ac78a0 (SporeApp(V2).c:1084595)
undefined4 * FUN_00ac78a0(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01459fb8;
  param_1[1] = &PTR_LAB_01459fb0;
  param_1[7] = 0;
  return param_1;
}

// FUN_00ac7910 @ 0x00ac7910 (SporeApp(V2).c:1084607) [vcall_this]
void FUN_00ac7910(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00c36510(puVar2);
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x1c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))((void *)(*(int *)(param_1 + 0x1c)), 0);
  }
  return;
}

// FUN_00ac79a0 @ 0x00ac79a0 (SporeApp(V2).c:1084639) [vcall_this]
void FUN_00ac79a0(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
                    // WARNING: Could not recover jumptable at 0x00ac79cb. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ac79d0 @ 0x00ac79d0 (SporeApp(V2).c:1084663)
int FUN_00ac79d0(int param_1)
{
  if (*(int *)(param_1 + 0x1c) != 0) {
    return *(int *)(param_1 + 0x1c) + 0x34;
  }
  return 0;
}

// FUN_00ac79e0 @ 0x00ac79e0 (SporeApp(V2).c:1084674) [vcall_this]
void FUN_00ac79e0(int *param_1)
{
  int *this;
  void *this_00;
  
  if (param_1 != (int *)0x0) {
    SetLODScale_276970(param_1,0);
    this = (int *)param_1[0x4a];
    if (this != (int *)0x0) {
      (**(code **)(*this + 0x18))((void *)(this));
      (**(code **)(*this + 0xc))((void *)(this), param_1);
      FUN_00cee650(this,(int)param_1);
    }
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,param_1);
    if (this != (int *)0x0) {
      (**(code **)(*this + 0x1c))((void *)(this));
    }
  }
  return;
}

// FUN_00ac7a40 @ 0x00ac7a40 (SporeApp(V2).c:1084699) [vcall_this]
void FUN_00ac7a40(int *param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = GetCount((int)param_1);
    while (0 < iVar1) {
      piVar2 = (int *)FUN_00cee330((int)param_1);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      (**(code **)(*param_1 + 0xc))((void *)(param_1), piVar2);
      FUN_00cee650(param_1,(int)piVar2);
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
      piVar3 = piVar2;
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar3);
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      iVar1 = GetCount((int)param_1);
    }
  }
  return;
}

// FUN_00ac7ab0 @ 0x00ac7ab0
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ SetLODScale_276970(piVar2,(float)piVar8 + (float)piVar2[0x4d]); */
int * FUN_00ac7ab0_ghidra(void *this, double param_1_, int *param_2, int param_3)
{
  ghidra_unimplemented("FUN_00ac7ab0_ghidra");
  return (int *)0;
}
#if 0
  undefined4 *puVar1;
  int *this_00;
  int *piVar2;
  int **ppiVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined *puVar11;
  
  this_00 = param_2;
  piVar8 = (int *)0x0;
  if (param_1 == 0.0) {
    piVar8 = FUN_00ac7790(param_2,0,param_3);
    return piVar8;
  }
  fVar10 = FUN_00cee380((int)param_2);
  param_2 = (int *)(float)fVar10;
  fVar10 = (float10)(**(code **)(*this_00 + 0x40))();
  if (fVar10 < (float10)(float)param_2 + (float10)param_1) {
    param_1 = (float)fVar10 - (float)param_2;
  }
  if (*(int *)((int)this + 0x1c) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x1c) + 0x34);
  }
  if (this_00 != piVar2) {
    puVar1 = (undefined4 *)this_00[2];
    for (puVar9 = (undefined4 *)this_00[1]; puVar9 != puVar1; puVar9 = puVar9 + 1) {
      piVar2 = (int *)*puVar9;
      param_2 = (int *)piVar2[0x4d];
      fVar10 = (float10)(**(code **)(*this_00 + 0x3c))();
      param_2 = (int *)(float)(fVar10 - (float10)(float)param_2);
      if ((piVar2[0x4b] == param_3) && (1.5258789e-05 < (float)param_2)) {
        ppiVar3 = (int **)&param_1;
        if ((float)param_2 <= param_1) {
          ppiVar3 = &param_2;
        }
        piVar8 = *ppiVar3;
        SetLODScale_276970(piVar2,(float)piVar8 + (float)piVar2[0x4d]);
        param_1 = param_1 - (float)piVar8;
        piVar8 = piVar2;
      }
    }
  }
  if (1.5258789e-05 < param_1) {
    fVar10 = (float10)(**(code **)(*this_00 + 0x3c))();
    iVar4 = (int)ROUND((float)((float10)param_1 / fVar10));
    if ((float)((float10)param_1 / fVar10) < (float)iVar4) {
      iVar4 = iVar4 + -1;
    }
    iVar7 = iVar4;
    if (0 < iVar4) {
      do {
        fVar10 = (float10)(**(code **)(*this_00 + 0x3c))();
        param_2 = (int *)(float)fVar10;
        iVar5 = GetCount((int)this_00);
        if (iVar5 < this_00[7]) {
          puVar11 = &DAT_018c431c;
          pvVar6 = (void *)FUN_00b3d300();
          piVar8 = FUN_00b20c60(pvVar6,puVar11);
          FUN_00c35b20(piVar8,param_3,param_2);
          FUN_00cee820(this_00,piVar8);
          (**(code **)(*this_00 + 8))(piVar8);
        }
        else {
          piVar8 = (int *)0x0;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    fVar10 = (float10)(**(code **)(*this_00 + 0x3c))();
    fVar10 = (float10)param_1 - fVar10 * (float10)iVar4;
    param_1 = (float)fVar10;
    if ((float10)1.5258789e-05 < fVar10) {
      iVar4 = GetCount((int)this_00);
      if (iVar4 < this_00[7]) {
        puVar11 = &DAT_018c431c;
        pvVar6 = (void *)FUN_00b3d300();
        piVar8 = FUN_00b20c60(pvVar6,puVar11);
        FUN_00c35b20(piVar8,param_3,param_1);
        FUN_00cee820(this_00,piVar8);
        (**(code **)(*this_00 + 8))(piVar8);
        return piVar8;
      }
      piVar8 = (int *)0x0;
    }
  }
  return piVar8;
#endif

// FUN_00ac7d10 @ 0x00ac7d10 (SporeApp(V2).c:1084830)
float10 FUN_00ac7d10(double param_1_, int param_2, int *param_3)
{
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = 0.0;
  if (param_3 != (int *)0x0) {
    fVar1 = (float)param_3[0x4d];
    if (param_1 < fVar1) {
      SetLODScale_276970(param_3,fVar1 - param_1);
      return (float10)param_1;
    }
    FUN_00ac79e0(param_3);
    return (float10)fVar1;
  }
  if ((param_2 != 0) && (0.0 < param_1)) {
    while (iVar2 = FUN_00cee330(param_2), iVar2 != 0) {
      piVar3 = (int *)FUN_00cee330(param_2);
      fVar4 = FUN_00ac7d10(param_1 - local_4,0,piVar3);
      fVar4 = fVar4 + (float10)local_4;
      local_4 = (float)fVar4;
      if ((float10)param_1 <= fVar4) {
        return fVar4;
      }
    }
  }
  return (float10)local_4;
}

// FUN_00ac7de0 @ 0x00ac7de0 (SporeApp(V2).c:1084865) [regvars, vcall_this]
undefined4 FUN_00ac7de0(int *param_1, int *param_2)
{
  float fVar1;
  int *this;
  uint in_EAX;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (param_2 != (int *)0x0) {
    in_EAX = GetCount((int)param_2);
    if ((int)in_EAX < param_2[7]) {
      this = (int *)param_1[0x4a];
      if (this != (int *)0x0) {
        (**(code **)(*this + 0x18))((void *)(this));
        (**(code **)(*this + 0xc))((void *)(this), param_1);
        FUN_00cee650(this,(int)param_1);
      }
      fVar1 = (float)param_1[0x4d];
      fVar3 = FUN_00cee380((int)param_2);
      fVar4 = (float10)(**(code **)(*param_2 + 0x40))((void *)(param_2));
      if ((float)fVar4 < (float)fVar3 + fVar1) {
        SetLODScale_276970(param_1,(float)fVar4 - (float)fVar3);
      }
      FUN_00cee820(param_2,param_1);
      uVar2 = (**(code **)(*param_2 + 8))((void *)(param_2), param_1);
      if (this != (int *)0x0) {
        uVar2 = (**(code **)(*this + 0x1c))((void *)(this));
      }
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00ac7eb0 @ 0x00ac7eb0 (SporeApp(V2).c:1084903)
void FUN_00ac7eb0(void *this, int *param_1, int *param_2)
{
  FUN_00ac7ab0(this,(float)param_1[0x4d],param_2,param_1[0x4b]);
  FUN_00ac79e0(param_1);
  return;
}

// FUN_00ac7ef0 @ 0x00ac7ef0 (SporeApp(V2).c:1084913) [code_label, regvars, vcall_this]
undefined4 FUN_00ac7ef0(void *this, int param_1, int param_2)
{
  extern uint LAB_00ac7f49();
  extern uint LAB_0135b1e8();
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    if (*(int **)(param_2 + 0x128) != (int *)0x0) {
      in_EAX = (**(code **)(**(int **)(param_2 + 0x128) + 0x14))((void *)(*(int *)(param_2 + 0x128)), 0xce9f6639);
      if (in_EAX != 0) return in_EAX & 0xffffff00;
    }
    if (*(int **)(param_2 + 0x128) == (int *)0x0) {
      in_EAX = 0;
    }
    else {
      in_EAX = (**(code **)(**(int **)(param_2 + 0x128) + 0x14))((void *)(*(int *)(param_2 + 0x128)), &LAB_0135b1e8);
    }
    if (*(int *)((int)this + 0x1c) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)((int)this + 0x1c) + 0x34;
    }
    uVar1 = in_EAX;
    if (in_EAX == uVar2) {
LAB_00ac7f49: ;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    if (*(int **)(param_2 + 0x128) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(param_2 + 0x128) + 0x14))((void *)(*(int *)(param_2 + 0x128)), 0x4f396a66);
      in_EAX = 0;
      if (uVar1 != 0) goto LAB_00ac7f49;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00ac7fe0 @ 0x00ac7fe0 (SporeApp(V2).c:1084954) [vcall_this]
undefined4 * FUN_00ac7fe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01459fb8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01459fb0;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac8020 @ 0x00ac8020 (SporeApp(V2).c:1084971) [vcall_this]
undefined4 FUN_00ac8020(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xeef202b7,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ac8050 @ 0x00ac8050 (SporeApp(V2).c:1084988) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00ac8050_ghidra(int *param_1, LPCWSTR param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  undefined1 uVar2;
  int unaff_EBX;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  EA_ConvertToString16(&local_10,param_2,0xffffffff);
  cVar1 = (**(code **)*param_1)((void *)(param_1), local_10);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), L"**unsupported type**");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), unaff_EBX);
      if (cVar1 != '\0') {
        uVar2 = 1;
        goto LAB_00ac80a8;
      }
    }
  }
  uVar2 = 0;
LAB_00ac80a8: ;
  if ((2 < (int)(iStack_c - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  return uVar2;
}
#undef local_10
#undef iStack_c

// FUN_00ac80d0 @ 0x00ac80d0 (SporeApp(V2).c:1085019) [vcall_this]
int * FUN_00ac80d0(int *param_1, int param_2)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (iVar1 == param_2) {
      return param_1;
    }
  }
  return (int *)0x0;
}

// FUN_00ac80f0 @ 0x00ac80f0 (SporeApp(V2).c:1085035)
undefined4 FUN_00ac80f0(int param_1)
{
  if ((*(int *)(param_1 + 0x2c) != 1) && (*(int *)(param_1 + 0x2c) != 2)) {
    return 0;
  }
  return 1;
}

// FUN_00ac8130 @ 0x00ac8130 (SporeApp(V2).c:1085046)
void FUN_00ac8130(int param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *pvVar5;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)FUN_00b95050(puVar1);
  }
  pvVar3 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93810(pvVar3,0x41a00000,0x41f00000);
  }
  FUN_00b981a0(pvVar2,1,uVar4);
  pvVar3 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93840(pvVar3,0x40a00000,0x41000000);
  }
  FUN_00b981a0(pvVar2,3,uVar4);
  FUN_00b981a0((void *)(param_1 + 0x160),1,pvVar2);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)FUN_00b95050(puVar1);
  }
  pvVar3 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93810(pvVar3,0x41700000,0x41a00000);
  }
  FUN_00b981a0(pvVar2,1,uVar4);
  pvVar3 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93840(pvVar3,0x40800000,0x41000000);
  }
  FUN_00b981a0(pvVar2,6,uVar4);
  pvVar3 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b94a90(pvVar3,0x40800000,0x40c00000);
  }
  FUN_00b981a0(pvVar2,6,uVar4);
  pvVar3 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93810(pvVar3,0x40400000,0x40e00000);
  }
  FUN_00b981a0(pvVar2,1,uVar4);
  pvVar3 = (void *)(param_1 + 300);
  FUN_00b981a0(pvVar3,1,pvVar2);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)FUN_00b95050(puVar1);
  }
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar5 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93810(pvVar5,0x40400000,0x40e00000);
  }
  FUN_00b981a0(pvVar2,1,uVar4);
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar5 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b94a90(pvVar5,0x40800000,0x40c00000);
  }
  FUN_00b981a0(pvVar2,4,uVar4);
  FUN_00b981a0(pvVar3,1,pvVar2);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)FUN_00b95050(puVar1);
  }
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar5 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93810(pvVar5,0x41700000,0x41a00000);
  }
  FUN_00b981a0(pvVar2,1,uVar4);
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (pvVar5 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00b93840(pvVar5,0x41000000,0x40c00000);
  }
  FUN_00b981a0(pvVar2,6,uVar4);
  FUN_00b981a0(pvVar3,1,pvVar2);
  return;
}

// FUN_00ac84d0 @ 0x00ac84d0 (SporeApp(V2).c:1085173)
int FUN_00ac84d0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = (int)this + 300;
  if (param_1 != 1) {
    iVar1 = (int)this + 0x160;
  }
  return iVar1;
}

// FUN_00ac84f0 @ 0x00ac84f0 (SporeApp(V2).c:1085187) [vcall_this]
void FUN_00ac84f0(void *this, int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (iVar1 == 0x18eb4b7) {
      FUN_00d58b10(*(void **)((int)this + 0xa4),(int)param_1);
      FUN_00d59200(*(void **)((int)this + 0xbc),(int)param_1);
    }
  }
  return;
}

// FUN_00ac8530 @ 0x00ac8530 (SporeApp(V2).c:1085204)
void FUN_00ac8530(void *this, float *param_1)
{
  if (*(void **)((int)this + 0xa4) != (void *)0x0) {
    FUN_00d59520(*(void **)((int)this + 0xa4),param_1);
    return;
  }
  return;
}

// FUN_00ac8620 @ 0x00ac8620 (SporeApp(V2).c:1085216) [ci_lift, frame, reloc_const]
void FUN_00ac8620_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1565f48)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00ac8690 @ 0x00ac8690 (SporeApp(V2).c:1085228)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00ac8690(void)
{
  FUN_006a2660(DAT_015fd918,0x625bf68);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00ac86b0 @ 0x00ac86b0 (SporeApp(V2).c:1085237)
void FUN_00ac86b0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0xa4) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0xa4) + 0xa4c) = param_1;
  }
  return;
}

// FUN_00ac86d0 @ 0x00ac86d0 (SporeApp(V2).c:1085248) [vcall_this]
undefined4 FUN_00ac86d0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    return uVar1;
  }
  return 0;
}

// FUN_00ac86f0 @ 0x00ac86f0 (SporeApp(V2).c:1085262) [vcall_this]
undefined4 FUN_00ac86f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x11c0ba3);
    return uVar1;
  }
  return 0;
}

// FUN_00ac8710 @ 0x00ac8710 (SporeApp(V2).c:1085276) [vcall_this]
undefined4 FUN_00ac8710(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116dd1b);
    return uVar1;
  }
  return 0;
}

// FUN_00ac8730 @ 0x00ac8730 (SporeApp(V2).c:1085290) [vcall_this]
undefined4 FUN_00ac8730(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    return uVar1;
  }
  return 0;
}

// DoDestroyValues_cff070 @ 0x00ac8930 (SporeApp(V2).c:1085304) [vcall_this]
void DoDestroyValues_cff070(undefined4 *param_1, undefined4 *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 3) {
    (**(code **)*param_1)((void *)(param_1), 0);
  }
  return;
}

// FUN_00ac8960 @ 0x00ac8960 (SporeApp(V2).c:1085315) [vcall_this]
undefined4 FUN_00ac8960(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00ac8980 @ 0x00ac8980 (SporeApp(V2).c:1085329) [vcall_this]
int * FUN_00ac8980(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// do_move_commit_cff3c0 @ 0x00ac89a0 (SporeApp(V2).c:1085344) [vcall_this]
int do_move_commit_cff3c0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ac89e0 @ 0x00ac89e0 (SporeApp(V2).c:1085360)
int * FUN_00ac89e0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        FUN_00a02c30((int)piVar1);
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        FUN_00a05270(piVar2);
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ac8a30 @ 0x00ac8a30 (SporeApp(V2).c:1085389)
int * FUN_00ac8a30(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        FUN_00a02c30((int)piVar1);
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        FUN_00a05270(piVar2);
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ac8a80 @ 0x00ac8a80 (SporeApp(V2).c:1085418) [vcall_this]
void FUN_00ac8a80(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  *(undefined1 *)(param_2 * 0xc + 4 + *(int *)(param_1 + 8)) = 1;
  piVar1 = *(int **)(param_2 * 0xc + 8 + *(int *)(param_1 + 8));
  if (*(char *)(param_1 + 5) != '\0') {
    piVar2 = (int *)FUN_00b3d260();
    if (piVar1 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11c0ba3);
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), uVar3);
  }
  if (*(char *)(param_1 + 4) != '\0') {
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x116dd1b);
    if (piVar2 != (int *)0x0) {
      piVar2[0x14] = piVar2[0x14] & 0xffffefff;
      *(undefined1 *)((int)piVar2 + 0x71) = 0;
      *(undefined1 *)((int)piVar2 + 0x75) = 1;
      *(undefined1 *)(piVar2 + 0x1c) = 1;
      *(undefined1 *)((int)piVar2 + 0x6f) = 1;
      *(undefined1 *)((int)piVar2 + 0x77) = 1;
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] | 1;
        (**(code **)(*(int *)*puVar4 + 0x16c))((void *)(*puVar4), puVar4,1);
      }
    }
  }
  if (((piVar1 != (int *)0x0) && (iVar5 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xce9f6639), iVar5 != 0)) &&
     (*(int *)(iVar5 + 0xb54) != 0)) {
    *(undefined1 *)(*(int *)(iVar5 + 0xb54) + 100) = 1;
  }
  return;
}

// FUN_00ac8b60 @ 0x00ac8b60 (SporeApp(V2).c:1085467)
#undef DAT_0167a38c
#define DAT_0167a38c (*(undefined4 *)GIMG(0x167a38c))
void FUN_00ac8b60(void *param_1)
{
  float fVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_1 != (void *)0x0) {
    cVar2 = FUN_00c24560((int)param_1);
    if ((cVar2 != '\0') && (DAT_0167a38c < DAT_0167a388)) {
      fVar4 = (float10)FUN_00572a10(0.0,1.0);
      fVar1 = (float)fVar4;
      if (fVar4 < (float10)DAT_0167a364) {
        FUN_00c275b0(param_1,10,(int *)0x0,(undefined4 *)0x0);
        DAT_0167a38c = DAT_0167a38c + 1;
        return;
      }
      if (fVar1 < DAT_0167a368 + DAT_0167a364) {
        FUN_00c0ba10((int)param_1);
        FUN_00c275b0(param_1,0,(int *)0x0,(undefined4 *)0x0);
        DAT_0167a38c = DAT_0167a38c + 1;
        return;
      }
      if (fVar1 < DAT_0167a36c + DAT_0167a368 + DAT_0167a364) {
        FUN_00c0ba10((int)param_1);
        FUN_00c275b0(param_1,6,(int *)0x0,(undefined4 *)0x0);
        DAT_0167a38c = DAT_0167a38c + 1;
        return;
      }
      if (DAT_0167a370 + DAT_0167a36c + DAT_0167a368 + DAT_0167a364 <= fVar1) {
        if (fVar1 < DAT_0167a374 + DAT_0167a370 + DAT_0167a36c + DAT_0167a368 + DAT_0167a364) {
          FUN_00c0ba10((int)param_1);
          FUN_00c275b0(param_1,0xb,(int *)0x0,(undefined4 *)0x0);
          DAT_0167a38c = DAT_0167a38c + 1;
        }
      }
      else {
        iVar3 = FUN_00c22f50((int)param_1);
        fVar4 = FUN_00c91c80(iVar3);
        if (fVar4 < (float10)100.0) {
          FUN_00c0ba10((int)param_1);
          FUN_00c275b0(param_1,1,(int *)0x0,(undefined4 *)0x0);
          DAT_0167a38c = DAT_0167a38c + 1;
          return;
        }
      }
    }
  }
  return;
}
#undef DAT_0167a38c
#define DAT_0167a38c (*(int *)GIMG(0x167a38c))

// FUN_00ac8cd0 @ 0x00ac8cd0 (SporeApp(V2).c:1085521) [ci_lift]
void FUN_00ac8cd0_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  void *this_00;
  
  this_00 = *(void **)((int)this + 0xa4);
  if ((this_00 != (void *)0x0) && (*(int *)((int)this_00 + 0xaf0) == param_1)) {
    FUN_00d5bfa0(this_00,param_2);
  }
  return;
}

// FUN_00ac8d00 @ 0x00ac8d00 (SporeApp(V2).c:1085535) [ci_lift]
void FUN_00ac8d00_ghidra(void *this, int param_1, int param_2)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0xa4) != 0) && (*(int *)(*(int *)((int)this + 0xa4) + 0xaf0) == param_1)
     ) {
    piVar1 = (int *)FUN_00bd9bf0(param_1);
    FUN_00d57a60(*(void **)((int)this + 0xa4),piVar1,param_2);
  }
  return;
}

// FUN_00ac8d40 @ 0x00ac8d40 (SporeApp(V2).c:1085550)
void FUN_00ac8d40(void *this, int param_1)
{
  void *pvVar1;
  
  pvVar1 = *(void **)((int)this + 0xa4);
  if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + 0xaf0) == param_1)) {
    FUN_00d61880(pvVar1);
  }
  return;
}

// FUN_00ac8d60 @ 0x00ac8d60 (SporeApp(V2).c:1085564)
uint FUN_00ac8d60(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(int *)((int)this + 0xa4) != 0) &&
     (uVar1 = *(uint *)(*(int *)((int)this + 0xa4) + 0xaf0), uVar1 == param_1)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00ac8d80 @ 0x00ac8d80 (SporeApp(V2).c:1085579)
uint FUN_00ac8d80(void *this, float *param_1)
{
  float *pfVar1;
  
  pfVar1 = *(float **)((int)this + 0x20);
  if (pfVar1 != *(float **)((int)this + 0x24)) {
    do {
      if ((*param_1 - *pfVar1) * (*param_1 - *pfVar1) +
          (param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
          (param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) < pfVar1[4]) {
        return (uint)pfVar1 & 0xffffff00;
      }
      pfVar1 = pfVar1 + 5;
    } while (pfVar1 != *(float **)((int)this + 0x24));
  }
  return CONCAT31((int3)((uint)pfVar1 >> 8),1);
}

// FUN_00ac8df0 @ 0x00ac8df0 (SporeApp(V2).c:1085600)
uint FUN_00ac8df0(void *this, float *param_1)
{
  float *pfVar1;
  
  pfVar1 = *(float **)((int)this + 0x20);
  if (pfVar1 != *(float **)((int)this + 0x24)) {
    do {
      if ((*param_1 - *pfVar1) * (*param_1 - *pfVar1) +
          (param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
          (param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) <= pfVar1[3]) {
        return CONCAT31((int3)((uint)pfVar1 >> 8),1);
      }
      pfVar1 = pfVar1 + 5;
    } while (pfVar1 != *(float **)((int)this + 0x24));
  }
  return (uint)pfVar1 & 0xffffff00;
}

// FUN_00ac8e60 @ 0x00ac8e60 (SporeApp(V2).c:1085621) [vcall_this]
undefined4 * FUN_00ac8e60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145a148;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac8e90 @ 0x00ac8e90 (SporeApp(V2).c:1085636)
void FUN_00ac8e90(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)*(void **)(param_1 + 0xa4) + 0xaf0);
  FUN_00d60f00(*(void **)(param_1 + 0xa4),(int *)0x0);
  FUN_00d60f00(*(void **)(param_1 + 0xa4),piVar1);
  return;
}

// FUN_00ac8ec0 @ 0x00ac8ec0 (SporeApp(V2).c:1085649) [vcall_this]
void FUN_00ac8ec0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 3) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}
