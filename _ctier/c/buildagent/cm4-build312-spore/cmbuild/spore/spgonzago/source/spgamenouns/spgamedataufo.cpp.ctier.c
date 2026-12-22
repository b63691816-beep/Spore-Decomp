/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bd0140 @ 0x00bd0140 (SporeApp(V2).c:1256442) [ci_lift, code_label, vcall_this]
void FUN_00bd0140_ghidra(void *this, int *param_1)
{
  extern uint LAB_00bd033c();
  extern uint LAB_00bd0344();
  extern uint LAB_00bd0378();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  
  if ((param_1 != *(int **)((int)this + 0x48)) && (*(int *)((int)this + 0x104) != 0)) {
    uVar6 = FUN_0104bd50(*(int *)((int)this + 0x104));
    if ((char)uVar6 != '\0') {
      piVar10 = *(int **)((int)this + 0x104);
      FUN_00b3d390();
      FUN_0104fa90(piVar10);
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c05) {
    iVar8 = FUN_01021260();
    iVar8 = FUN_00c70e00(iVar8);
    if (iVar8 != 5) goto LAB_00bd0344;
    if (param_1 == (int *)0x0) {
LAB_00bd033c: ;
      piVar10 = *(int **)((int)this + 0x10c);
    }
    else {
      iVar8 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
      if (iVar8 == 0) goto LAB_00bd033c;
      fVar11 = (float10)(**(code **)(*(int *)((int)this + -0x554) + 0x70))((void *)((int)this + -0x554));
      fVar4 = (float)(fVar11 * (float10)0.9);
      pfVar9 = (float *)(**(code **)(*(int *)((int)this + -0x554) + 0x2c))((void *)((int)this + -0x554));
      fVar12 = *pfVar9;
      fVar14 = pfVar9[2];
      fVar5 = 1.0 / SQRT(fVar12 * fVar12 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2]);
      fVar13 = pfVar9[1];
      pfVar9 = (float *)(**(code **)(*(int *)((int)this + -0x554) + 0x2c))((void *)((int)this + -0x554));
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      piVar10 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      pfVar9 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      fVar12 = *pfVar9 - (fVar1 + fVar12 * fVar5 * fVar4);
      fVar13 = pfVar9[1] - (fVar2 + fVar13 * fVar5 * fVar4);
      fVar14 = pfVar9[2] - (fVar3 + fVar14 * fVar5 * fVar4);
      fVar11 = FUN_0104be20(*(int *)((int)this + 0x110));
      if ((float10)SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14) <= fVar11) {
        piVar10 = *(int **)((int)this + 0x10c);
      }
      else {
        piVar10 = *(int **)((int)this + 0x110);
      }
      if (*(int *)((int)this + 0x104) != 0) {
        uVar6 = FUN_0104bd50(*(int *)((int)this + 0x104));
        if (((char)uVar6 != '\0') && (piVar15 = *(int **)((int)this + 0x104), piVar15 != piVar10)) {
          FUN_00b3d390();
          FUN_0104fa90(piVar15);
        }
      }
    }
  }
  else {
LAB_00bd0344: ;
    if (param_1 == (int *)0x0) goto LAB_00bd0378;
    piVar10 = *(int **)((int)this + 0x108);
  }
  piVar15 = *(int **)((int)this + 0x104);
  if (piVar10 != piVar15) {
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    *(int **)((int)this + 0x104) = piVar10;
    if (piVar15 != (int *)0x0) {
      (**(code **)(*piVar15 + 8))((void *)(piVar15));
    }
  }
LAB_00bd0378: ;
  FUN_00bfc860(this,param_1);
  return;
}

// FUN_00c37040 @ 0x00c37040 (SporeApp(V2).c:1321910)
bool FUN_00c37040(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_1 + 0x714)) {
  case 0: ;
    break;
  default: ;
    return true;
  case 3: ;
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    if (iVar2 == 0) {
      return true;
    }
    return 1 < *(int *)(iVar2 + 0x76c);
  case 8: ;
  case 9: ;
    return false;
  }
  if (0.0 < *(float *)(param_1 + 0x7f4)) {
    iVar2 = FUN_01002bd0();
    uVar1 = FUN_01004c30(iVar2);
    if ((char)uVar1 == '\0') {
      return true;
    }
  }
  return false;
}

// FUN_00c37120 @ 0x00c37120 (SporeApp(V2).c:1321973)
float10 FUN_00c37120(int param_1)
{
  return (float10)*(float *)(param_1 + 0x768);
}

// FUN_00c37130 @ 0x00c37130 (SporeApp(V2).c:1321981)
void FUN_00c37130(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(char *)((int)this + 0x77c) != param_1) {
    *(char *)((int)this + 0x77c) = param_1;
    *(undefined1 *)((int)this + 0x77d) = 1;
  }
  return;
}

// FUN_00c37170 @ 0x00c37170 (SporeApp(V2).c:1322010)
undefined1 FUN_00c37170(int param_1)
{
  return *(undefined1 *)(param_1 + 0x77c);
}

// FUN_00c37180 @ 0x00c37180 (SporeApp(V2).c:1322018) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c37180_ghidra(void *this, int *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  void *this_00;
  int *piVar1;
  
  if (((*(int *)((int)this + 0x780) != *param_1) || (*(int *)((int)this + 0x784) != param_1[1])) ||
     (*(int *)((int)this + 0x788) != param_1[2])) {
    *(int *)((int)this + 0x780) = *param_1;
    *(int *)((int)this + 0x784) = param_1[1];
    *(int *)((int)this + 0x788) = param_1[2];
    *(undefined1 *)((int)this + 0x78c) = param_2;
    *(undefined1 *)((int)this + 0x78d) = 1;
    if (*(int *)((int)this + 0x714) == 0) {
      this_00 = (void *)FUN_01021300();
      if (this_00 != (void *)0x0) {
        FUN_00c35740(this_00,param_1);
        piVar1 = (int *)SP_MessageServer();
        (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x5da932e,0,0,0);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c37230 @ 0x00c37230 (SporeApp(V2).c:1322062)
void FUN_00c37230(void *this, undefined4 *param_1, undefined1 *param_2)
{
  *param_1 = *(undefined4 *)((int)this + 0x780);
  param_1[1] = *(undefined4 *)((int)this + 0x784);
  param_1[2] = *(undefined4 *)((int)this + 0x788);
  *param_2 = *(undefined1 *)((int)this + 0x78c);
  return;
}

// FUN_00c37270 @ 0x00c37270 (SporeApp(V2).c:1322085)
void FUN_00c37270(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0105d180(puVar1);
  }
  FUN_00c421b0((void *)(param_1 + 0x34),piVar2);
  FUN_00bc3130(param_1 + 0x7b8);
  return;
}

// FUN_00c372b0 @ 0x00c372b0 (SporeApp(V2).c:1322105) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c372b0_ghidra(int param_1)
{
  return (undefined4)FUN_00feba90(param_1 + 0x7b8);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c37360 @ 0x00c37360 (SporeApp(V2).c:1322141)
undefined4 FUN_00c37360(void)
{
  return DAT_0168df68;
}

// FUN_00c375d0 @ 0x00c375d0 (SporeApp(V2).c:1322423) [ci_lift, frame]
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c375d0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  int iVar2;
  float **ppfVar3;
  float10 fVar4;
  float10 fVar5;
  float *pfVar6;
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  pfVar1 = param_1;
  pfVar6 = param_1;
  iVar2 = FUN_00b3d350();
  fVar4 = FUN_00b7ef70(iVar2,pfVar6);
  param_1 = (float *)ghidra_f2p((float)fVar4);
  iVar2 = FUN_00b3d350();
  fVar4 = FUN_00b7e390(iVar2);
  local_8 = (float *)ghidra_f2p((float)fVar4);
  ppfVar3 = &local_8;
  if (fVar4 <= (float10)ghidra_p2f((void *)(param_1))) {
    ppfVar3 = &param_1;
  }
  param_1 = *ppfVar3;
  iVar2 = FUN_00b3d350();
  fVar4 = FUN_00b7e4d0(iVar2);
  fVar5 = (float10)(*(float *)(DAT_0168df68 + 0xc) + ghidra_p2f((void *)(param_1)));
  ppfVar3 = &local_4;
  local_8 = (float *)ghidra_f2p((float)((SQRT((float10)*pfVar1 * (float10)*pfVar1 +
                                   (float10)pfVar1[1] * (float10)pfVar1[1] +
                                   (float10)pfVar1[2] * (float10)pfVar1[2]) - fVar5) /
                            (((float10)*(float *)(DAT_0168df68 + 0x10) + fVar4) - fVar5)));
  local_4 = (float *)ghidra_f2p(((1.0 - ghidra_p2f((void *)(local_8))) * ghidra_p2f((void *)(param_1)) + ghidra_p2f((void *)(local_8)) * (float)fVar4));
  if (ghidra_p2f((void *)(local_4)) <= ghidra_p2f((void *)(param_1))) {
    ppfVar3 = &param_1;
  }
  return (float10)ghidra_p2f((void *)(*ppfVar3));
}
#undef local_8
#undef local_4
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c37e60 @ 0x00c37e60 (SporeApp(V2).c:1322758) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this, vcall_this_var]
undefined4 FUN_00c37e60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  char cVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(undefined4 *)(param_1 + 0x724) = DAT_0168df74;
  *(undefined4 *)(param_1 + 0x728) = DAT_0168df78;
  *(undefined4 *)(param_1 + 0x72c) = DAT_0168df7c;
  *(undefined4 *)(param_1 + 0x718) = *(undefined4 *)(param_1 + 0x750);
  *(undefined4 *)(param_1 + 0x71c) = *(undefined4 *)(param_1 + 0x754);
  *(undefined4 *)(param_1 + 0x720) = *(undefined4 *)(param_1 + 0x758);
  pcVar1 = *(code **)(*(int *)(param_1 + 0x34) + 0x38);
  *(float *)(param_1 + 0x768) =
       SQRT(*(float *)(param_1 + 0x718) * *(float *)(param_1 + 0x718) +
            *(float *)(param_1 + 0x71c) * *(float *)(param_1 + 0x71c) +
            *(float *)(param_1 + 0x720) * *(float *)(param_1 + 0x720));
  local_c = *(float *)(param_1 + 0x718) + *(float *)(param_1 + 0x740);
  local_8 = *(float *)(param_1 + 0x71c) + *(float *)(param_1 + 0x744);
  local_4 = *(float *)(param_1 + 0x720) + *(float *)(param_1 + 0x748);
  (*pcVar1)((void *)(param_1 + 0x34), &local_c);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x3c))((void *)(param_1 + 0x34), param_1 + 0x730);
  *(undefined1 *)(param_1 + 0x74c) = 1;
  cVar2 = FUN_00feba90(param_1 + 0x648);
  if (cVar2 == '\0') {
    return (undefined4)FUN_00bc3130(param_1 + 0x648);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c38270 @ 0x00c38270 (SporeApp(V2).c:1322880) [code_label, regvars]
undefined4 FUN_00c38270(int param_1)
{
  extern uint LAB_00c382d2();
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined3 extraout_var;
  
  iVar2 = FUN_01021260();
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_00c70880(iVar2);
    if (uVar3 != 1) {
      if (*(int *)(iVar2 + 0x13c) != 0) {
        uVar3 = FUN_00b8d970(*(int *)(iVar2 + 0x13c));
        if ((char)uVar3 != '\0') return uVar3 & 0xffffff00;
      }
      if (*(char *)(param_1 + 0x74c) != '\0') {
        if (0.0 < *(float *)(param_1 + 0x540)) {
LAB_00c382d2: ;
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
        uVar4 = FUN_00c71e30(iVar2);
        uVar3 = FUN_01021300();
        if (uVar4 == uVar3) {
          bVar1 = FUN_0102adf0(iVar2);
          uVar3 = CONCAT31(extraout_var,bVar1);
          if (!bVar1) goto LAB_00c382d2;
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c382e0 @ 0x00c382e0 (SporeApp(V2).c:1322919) [ci_lift, code_label, vcall_this, vcall_this_var]
void FUN_00c382e0_ghidra(int param_1)
{
  extern uint LAB_00c38469();
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  char cVar13;
  int *local_10;
  float local_c;
  
  iVar3 = FUN_01021240();
  iVar4 = FUN_01021300();
  piVar5 = (int *)FUN_00c308d0(iVar4);
  iVar4 = FUN_01021300();
  local_10 = (int *)FUN_00c30c60(iVar4);
  pfVar6 = (float *)FUN_005c65e0(iVar3);
  pfVar7 = (float *)FUN_005c65e0((int)local_10);
  piVar9 = (int *)*piVar5;
  local_c = (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
            (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
            (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6);
  if (piVar9 != (int *)piVar5[1]) {
    do {
      piVar1 = (int *)*piVar9;
      pfVar6 = (float *)FUN_005c65e0(iVar3);
      pfVar7 = (float *)FUN_005c65e0((int)piVar1);
      fVar11 = (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
               (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
               (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6);
      if (fVar11 < local_c) {
        local_10 = piVar1;
        local_c = fVar11;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != (int *)piVar5[1]);
  }
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    piVar9 = (int *)FUN_01021240();
    if (piVar9 == local_10) {
      FUN_00fd9c60();
      iVar3 = FUN_00fdd200();
      iVar4 = FUN_010212a0();
      if (iVar3 == iVar4) goto LAB_00c38469;
    }
    iVar3 = FUN_01021260();
    FUN_00b3d360();
    FUN_00b7d580(iVar3);
    cVar13 = '\0';
    pvVar8 = (void *)FUN_00fd9c60();
    FUN_00fde3e0(pvVar8,cVar13);
  }
  else if (iVar3 != 1) {
    if (iVar3 != 2) goto LAB_00c38469;
    iVar3 = FUN_00fd9c60();
    FUN_00fdd5a0(iVar3);
  }
  cVar13 = '\0';
  pvVar8 = (void *)FUN_00fd9c60();
  FUN_00fdd390(pvVar8,local_10,cVar13);
  iVar3 = FUN_00fd9c60();
  FUN_00fe0e10(iVar3);
LAB_00c38469: ;
  iVar3 = FUN_010666a0();
  FUN_01066dd0(iVar3);
  piVar9 = (int *)SP_MessageServer();
  (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x6174b67,0,0);
  cVar13 = '\0';
  uVar12 = 0x64e8373;
  pvVar8 = (void *)FUN_00fd9c60();
  FUN_00fdba50(pvVar8,uVar12,cVar13);
  piVar9 = *(int **)(param_1 + 0x7f0);
  if (piVar9 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7f0) = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  pvVar8 = (void *)FUN_01046fc0();
  FUN_01045c10(pvVar8);
  pcVar2 = *(code **)(*(int *)(param_1 + 0x508) + 0x58);
  *(undefined4 *)(param_1 + 0x53c) = 0;
  fVar10 = (float10)(*pcVar2)((void *)(param_1 + 0x508));
  FUN_00f924e0((void *)(param_1 + 0x508),(float)fVar10);
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x7f8);
  return;
}

// FUN_00c38510 @ 0x00c38510 (SporeApp(V2).c:1323024)
void FUN_00c38510(int param_1)
{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  if ((*(int **)(param_1 + 0x6c8) != (int *)0x0) && (**(int **)(param_1 + 0x6c8) != 0)) {
    iVar2 = FUN_00b3d230();
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d380();
      if (iVar2 != 0) {
        iVar2 = FUN_00b3d380();
        uVar3 = FUN_00b316c0(iVar2);
        piVar1 = *(int **)(param_1 + 0x6c8);
        Grid_ResetEntry((-(double)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                     (double)(uVar3 & 0x7fffffffffffffff)) * 0.0010000000474974513,*piVar1,param_1,
                     piVar1 + 0x74,(undefined4 *)piVar1[0x17a],piVar1[0x17f]);
        FUN_00bcb3d0(*(undefined4 **)(param_1 + 0x6c8));
        return;
      }
    }
  }
  return;
}

// FUN_00c385d0 @ 0x00c385d0 (SporeApp(V2).c:1323052) [reloc_const]
void FUN_00c385d0(int param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  
  if (DAT_0168e564 == '\0') {
    DAT_0168e564 = '\x01';
    FUN_00bc8fa0(((int)GIMG(0x159fd50)));
  }
  FUN_00c38510(param_1);
  if (*(int *)(param_1 + 0x6c8) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00bcb2a0(puVar2);
    }
    *(undefined4 **)(param_1 + 0x6c8) = puVar2;
  }
  FUN_00bcb660(*(void **)(param_1 + 0x6c8),((int)GIMG(0x159fd50)));
  switch(*(undefined4 *)(param_1 + 0x714)) {
  case 1: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 4;
    return;
  case 2: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 8;
    return;
  case 3: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x10;
    return;
  case 4: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x20;
    return;
  case 5: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x80;
    return;
  case 6: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x100;
    return;
  case 7: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 2;
    return;
  case 8: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x200;
    return;
  case 9: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x400;
    return;
  case 10: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x800;
    return;
  case 0xb: ;
    puVar1 = (uint *)(*(int *)(param_1 + 0x6c8) + 0x5fc);
    *puVar1 = *puVar1 | 0x10000;
  }
  return;
}

// FUN_00c38740 @ 0x00c38740 (SporeApp(V2).c:1323124)
uint FUN_00c38740(int param_1, double param_2_, double param_3)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = *(int **)(param_1 + 0x6c8);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar2 = piVar1[0x17f];
    iVar4 = FUN_00bc9980(piVar1 + 2,param_2);
    puVar3 = *(undefined4 **)(param_1 + 0x6c8);
    uVar5 = FUN_00bc8ff0(param_2,param_3,(int *)*puVar3,param_1,puVar3 + 0x74,puVar3[0x17a],iVar2,
                         iVar4);
    return uVar5;
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00c38840 @ 0x00c38840 (SporeApp(V2).c:1323169)
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c38840(int param_1)
{
  float10 fVar1;
  float fVar2;
  
  switch(*(undefined4 *)(param_1 + 0x714)) {
  case 0: ;
    fVar2 = *(float *)(DAT_0168df68 + 0x68);
    break;
  case 1: ;
    fVar2 = *(float *)(DAT_0168df68 + 0x74);
    break;
  case 2: ;
    fVar2 = *(float *)(DAT_0168df68 + 0x70);
    break;
  case 3: ;
    fVar2 = *(float *)(DAT_0168df68 + 0x78);
    break;
  case 4: ;
    fVar2 = *(float *)(DAT_0168df68 + 0x8c);
    break;
  default: ;
    fVar2 = *(float *)(DAT_0168df68 + 0x6c);
  }
  fVar1 = FUN_00c387b0(*(float *)(param_1 + 0x718),*(float *)(param_1 + 0x71c),
                       *(float *)(param_1 + 0x720));
  return fVar1 * (float10)fVar2 * (float10)*(float *)(param_1 + 0x6b4);
}
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c38990 @ 0x00c38990 (SporeApp(V2).c:1323228)
bool FUN_00c38990(void *this, uint param_1)
{
  if ((param_1 < 0xb) && (param_1 < 10)) {
    return (*(uint *)((int)this + 0x7dc) & 1 << ((byte)param_1 & 0x1f)) != 0;
  }
  return false;
}

// FUN_00c389c0 @ 0x00c389c0 (SporeApp(V2).c:1323239)
void FUN_00c389c0(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  
  if (param_1 < 10) {
    uVar1 = 1 << ((byte)param_1 & 0x1f);
    if (param_2 != '\0') {
      *(uint *)((int)this + 0x7dc) = *(uint *)((int)this + 0x7dc) | uVar1;
      return;
    }
    *(uint *)((int)this + 0x7dc) = *(uint *)((int)this + 0x7dc) & ~uVar1;
  }
  return;
}

// FUN_00c389f0 @ 0x00c389f0 (SporeApp(V2).c:1323257) [code_label]
float10 FUN_00c389f0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00c38aec();
  char cVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  float fVar5;
  undefined4 uVar6;
  
  if (0.0 <= param_2) {
LAB_00c38a15: ;
    if ((*(int *)(param_1 + 0x714) == 0) && (param_2 < 0.0)) {
      iVar3 = FUN_00feb9f0();
      cVar1 = FUN_00feba90(iVar3);
      if (cVar1 == '\0') goto LAB_00c38aec;
    }
  }
  else if (*(int *)(param_1 + 0x714) == 0) {
    iVar3 = FUN_00ffbe50();
    FUN_00ffc020(iVar3);
    goto LAB_00c38a15;
  }
  fVar5 = *(float *)(param_1 + 0x7f4) + param_2;
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  if (*(float *)(param_1 + 0x7f8) <= fVar5) {
    fVar5 = *(float *)(param_1 + 0x7f8);
  }
  *(float *)(param_1 + 0x7f4) = fVar5;
  if ((*(int *)(param_1 + 0x714) == 0) && (fVar5 <= *(float *)(param_1 + 0x7f8) * 0.2)) {
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    if ((pvVar4 != (void *)0x0) && (bVar2 = FUN_00c772c0(pvVar4,0x66269e7), !bVar2)) {
      FUN_00c77bf0(pvVar4,0x66269e7);
      uVar6 = 0x73213921;
      pvVar4 = (void *)FUN_010666a0();
      FUN_0106dcd0(pvVar4,uVar6);
    }
  }
LAB_00c38aec: ;
  return (float10)*(float *)(param_1 + 0x7f4);
}

// FUN_00c38b10 @ 0x00c38b10 (SporeApp(V2).c:1323312) [vcall_this]
void FUN_00c38b10(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 0x7a8) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x7a8) + 0xc))((void *)(*(int *)(param_1 + 0x7a8)), 0xee9b2232);
  }
  if (*(int **)(param_1 + 0x7a8) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x7a8) + 0xc))((void *)(*(int *)(param_1 + 0x7a8)), 0x4e3faaf);
  }
  if (iVar2 == 0) {
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x63c) = *(int *)(iVar3 + 0x63c) + -1;
    }
  }
  else {
    *(int *)(iVar2 + 0x224) = *(int *)(iVar2 + 0x224) + -1;
  }
  piVar1 = *(int **)(param_1 + 0x7a8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7a8) = 0;
                    // WARNING: Could not recover jumptable at 0x00c38b7b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c38d00 @ 0x00c38d00 (SporeApp(V2).c:1323447) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_00c38d00_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4496ebe,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[2] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d000,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[3] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d002,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[4] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d037,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[5] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d038,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[6] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x331e543,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[7] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x6ba86fb,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[8] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x331e8cf,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[9] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x33c591d,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[10] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x609ee15,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x338d246,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xc] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x338d24d,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xd] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4ea4823,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xe] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5b56b19,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xf] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecb58d,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x10] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecb592,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x11] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecb596,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x12] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecb59b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x13] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecb5a0,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x14] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x2faa5db,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x15] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x2faa5d7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x16] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x49b3d7e,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x17] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x435b5a7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x18] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x303bef4,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x19] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d010,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x1a] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x339b758,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x1b] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x2fa986a,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x1c] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4ea6acf,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x1d] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5b694ba,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x1e] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x339b716,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x23] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4867421,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x24] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d014,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x25] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d015,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x26] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x3309693,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x27] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x3309697,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x28] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x344436f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x29] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x3309d37,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x2a] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d012,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x1f] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d013,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x20] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x32f7c0a,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x21] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x32f7c06,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x22] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x3066aa0,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x2b] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x3308805,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x2c] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d011,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x2d] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x2fa986f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x2e] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d03a,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x2f] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d039,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x30] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x681b1aa,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x31] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f639fc,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x32] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d03b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x33] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x330d208,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x34] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x3337396,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x35] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x33375f6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x36] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x33373a9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x37] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4ea5863,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x38] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4e6a105,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x39] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x33b1de9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x3a] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x33b1df1,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x3b] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x33b1dec,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x3c] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x31f7670,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x3d] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x31f7668,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x3e] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d03c,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)(param_1 + 0x3f) = *(undefined1 *)puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d03e,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x40] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d03f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x41] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d040,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x42] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x195d03d,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x43] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x37d5830,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x44] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4a06d7b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x45] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4a06d84,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x46] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4a06d8b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x47] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4a06d94,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x48] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4d7dbe9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x49] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4d7dbea,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x4a] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66cf309,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x4b] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66cf318,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x4c] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d06a5,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x4d] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d06a9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x4e] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d06c0,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x4f] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d0769,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x50] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d0883,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x57] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d0885,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x58] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d0888,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x59] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x66d088c,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x5a] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4d7dbeb,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x51] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4d7dbec,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x52] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecd92b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x53] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecd938,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x54] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4d972e7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x55] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4d972e9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x56] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x6400ea3,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x5b] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x64001ad,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x5c] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x64001c2,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x5d] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4daaefc,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x5e] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4dc0642,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x5f] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4dcfba7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x60] = *puVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x61) = 1;
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x672734f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x5ecf67c,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x62] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x60212c5,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[99] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x60212c6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[100] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x60212c7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x65] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x65ba2cc,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x66] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x65ba2dc,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x67] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x65ba2f3,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0x68] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x65ba2f6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EDI);
      param_1[0x69] = *puVar2;
    }
  }
  return;
}
#undef local_4

// FUN_00c3a1b0 @ 0x00c3a1b0 (SporeApp(V2).c:1324190) [ci_lift, frame, regvars, stackref]
float10 FUN_00c3a1b0_ghidra(int param_1, int param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x8);
  float param_4 = (float)param_4_;
  undefined4 stack0xfffffff8;
  int iVar1;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  local_4 = (float *)0x0;
  iVar1 = 0;
  FUN_006a08b0(*(int **)(param_1 + 4),(int *)0x5c8077c,(int)&stack0xfffffff8,&local_4,0);
  if (param_2 == 2) {
    if (1 < iVar1) {
      return ((float10)local_4[1] - (float10)*local_4) * (float10)param_4 + (float10)*local_4;
    }
  }
  else if ((param_2 == 4) && (2 < iVar1)) {
    return (float10)local_4[2];
  }
  return (float10)1;
}
#undef local_4

// FUN_00c3a220 @ 0x00c3a220 (SporeApp(V2).c:1324212) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_00c3a220_ghidra(int *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  int *piVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  iVar4 = 0;
  ppuVar2 = FUN_01029940();
  FUN_006a0ae0((int *)ppuVar2[2],param_1,(int)&stack0xfffffff8,&local_4,iVar4);
  if (iVar4 <= param_2) {
    if (0 < iVar4) {
      param_2 = iVar4 + -1;
    }
    if (iVar4 <= param_2) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar3 = (undefined4 *)(local_4 + param_2 * 0xc);
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    *param_3 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00b3d390();
  return (undefined4)FUN_0104e340(puVar3);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c3a2b0 @ 0x00c3a2b0 (SporeApp(V2).c:1324246) [ci_lift, vcall_this]
void FUN_00c3a2b0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  void *this_00;
  int iVar8;
  float *pfVar9;
  undefined **ppuVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  int iStack_10;
  
  iVar6 = FUN_01021240();
  uVar7 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  this_00 = (void *)FUN_00b3d2a0();
  iVar8 = FUN_00ba9370(this_00,uVar7);
  if (iVar8 == 0) {
    if (*(int *)((int)this + 0x7b0) == 0) {
      if (iVar6 == 0) {
        iStack_10 = 0;
      }
      else {
        pfVar9 = (float *)FUN_005c65e0(iVar6);
        fVar12 = *pfVar9;
        fVar13 = pfVar9[1];
        fVar14 = pfVar9[2];
        ppuVar10 = FUN_01029940();
        iStack_10 = FUN_0102a360(ppuVar10,fVar12,fVar13,fVar14);
      }
    }
    else {
      pfVar9 = (float *)FUN_005c65e0(*(int *)((int)this + 0x7b0));
      fVar12 = *pfVar9;
      fVar13 = pfVar9[1];
      fVar14 = pfVar9[2];
      ppuVar10 = FUN_01029940();
      iStack_10 = FUN_0102a360(ppuVar10,fVar12,fVar13,fVar14);
    }
  }
  else {
    iStack_10 = FUN_00c317a0(iVar8);
  }
  if (*(int *)((int)this + 0x790) != 0) {
    uVar11 = FUN_0104bd50(*(int *)((int)this + 0x790));
    if ((char)uVar11 != '\0') {
      piVar15 = *(int **)((int)this + 0x790);
      FUN_00b3d390();
      FUN_0104fa90(piVar15);
    }
  }
  piVar1 = *(int **)((int)this + 0x7a0);
  piVar15 = (int *)((int)this + 0x7a0);
  if (piVar1 != (int *)0x0) {
    *piVar15 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar2 = (int *)*piVar15;
  piVar3 = *(int **)((int)this + 0x79c);
  piVar1 = (int *)((int)this + 0x79c);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *piVar1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)*piVar1;
  piVar4 = *(int **)((int)this + 0x798);
  piVar2 = (int *)((int)this + 0x798);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *piVar2 = (int)piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  piVar4 = (int *)*piVar2;
  piVar5 = *(int **)((int)this + 0x794);
  piVar3 = (int *)((int)this + 0x794);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *piVar3 = (int)piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  piVar4 = (int *)*piVar3;
  piVar5 = *(int **)((int)this + 0x790);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x790) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (param_1 == 0) {
    if (*(int *)((int)this + 0x714) == 3) {
      FUN_00c3a220((int *)0x578ec62,iStack_10,piVar2);
      FUN_00c3a220((int *)0x578ec6c,iStack_10,piVar3);
    }
    else if (*(int *)((int)this + 0x714) == 8) {
      FUN_00c3a220((int *)0x6170f29,iStack_10,piVar2);
      FUN_00c3a220((int *)0x6170f3a,iStack_10,piVar1);
      FUN_00c3a220((int *)0x6170f38,iStack_10,piVar15);
      return;
    }
  }
  else if (param_1 == 1) {
    if (*(int *)((int)this + 0x714) == 3) {
      FUN_00c3a220((int *)0x587348d,iStack_10,piVar2);
      return;
    }
    if (*(int *)((int)this + 0x714) == 8) {
      FUN_00c3a220((int *)0x580b099,iStack_10,piVar2);
      return;
    }
  }
  else if (param_1 == 2) {
    if (*(int *)((int)this + 0x714) == 3) {
      FUN_00c3a220((int *)0x58734a1,iStack_10,piVar2);
      return;
    }
    if (*(int *)((int)this + 0x714) == 8) {
      FUN_00c3a220((int *)0x578ec76,iStack_10,piVar2);
      return;
    }
  }
  return;
}

// FUN_00c3aa40 @ 0x00c3aa40 (SporeApp(V2).c:1324439) [ci_lift, frame, regvars, stackref, vcall_this_var]
void FUN_00c3aa40_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff94;
  float fVar1;
  float fVar2;
  code *pcVar3;
  float *pfVar4;
  float unaff_ESI;
  float fVar5;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(float, [4], 0x38)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  pfVar4 = (float *)FUN_0059aed0(&local_40,(float *)&DAT_015731b0,param_2);
  local_5c = *param_1;
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  local_60 = pfVar4[2];
  local_54 = 1.0 / SQRT(local_5c * local_5c + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_5c = local_5c * local_54;
  local_58 = local_54 * param_1[1];
  local_54 = local_54 * param_1[2];
  *(undefined1 *)((int)this + 0x74c) = 0;
  local_40 = local_5c;
  local_3c = local_58;
  local_38[0] = local_54;
  FUN_00bc3110((int)this + 0x648);
  *(float *)((int)this + 0x718) = *param_1;
  *(float *)((int)this + 0x71c) = param_1[1];
  pcVar3 = *(code **)(*(int *)((int)this + 0x34) + 0x38);
  *(float *)((int)this + 0x720) = param_1[2];
  (*pcVar3)((void *)((int)this + 0x34), param_1);
  *(float *)((int)this + 0x750) = *param_1;
  *(float *)((int)this + 0x754) = param_1[1];
  fVar5 = local_58 * fVar2 + local_5c * fVar1 + local_60 * unaff_ESI;
  *(float *)((int)this + 0x758) = param_1[2];
  *(float *)((int)this + 0x5fc) = fVar2 - local_58 * fVar5;
  *(float *)((int)this + 0x5f4) = unaff_ESI - local_60 * fVar5;
  *(float *)((int)this + 0x5f8) = fVar1 - local_5c * fVar5;
  if (*(float *)((int)this + 0x5fc) * *(float *)((int)this + 0x5fc) +
      *(float *)((int)this + 0x5f8) * *(float *)((int)this + 0x5f8) +
      *(float *)((int)this + 0x5f4) * *(float *)((int)this + 0x5f4) < 1.5258789e-05) {
    pfVar4 = (float *)FUN_006985b0(&local_54,&local_60);
    local_54 = *pfVar4;
    fStack_4c = 1.0 / SQRT(local_54 * local_54 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
    local_54 = local_54 * fStack_4c;
    fStack_50 = pfVar4[1] * fStack_4c;
    fStack_4c = pfVar4[2] * fStack_4c;
    *(float *)((int)this + 0x5f4) = local_54;
    *(float *)((int)this + 0x5f8) = fStack_50;
    *(float *)((int)this + 0x5fc) = fStack_4c;
  }
  pfVar4 = (float *)FUN_0069b440(afStack_28,(float *)&stack0xffffff94,&fStack_44);
  pfVar4 = FUN_00472b80(local_38,pfVar4,0.0);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar5 = pfVar4[3];
  *(float *)((int)this + 0x730) = *pfVar4;
  *(float *)((int)this + 0x734) = fVar1;
  *(float *)((int)this + 0x738) = fVar2;
  *(float *)((int)this + 0x73c) = fVar5;
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_50
#undef fStack_4c
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef afStack_28

// FUN_00c3ae70 @ 0x00c3ae70 (SporeApp(V2).c:1324556) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c3ae70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int extraout_EAX;
  undefined4 uVar5;
  float *pfVar6;
  void *pvVar7;
  int extraout_ECX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float *pfVar12;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = DAT_0168df68;
  local_2c = 1.0;
  iVar3 = FUN_00b3d4d0();
  if ((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar3 = FUN_01021080();
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      if (bVar1) {
        return (float10)*(float *)(iVar2 + 0x170);
      }
      if ((*(uint *)(param_1 + 0x7dc) >> 9 & 1) != 0) {
        return (float10)*(float *)(iVar2 + 0x124);
      }
      iVar3 = FUN_01021240();
      if (iVar3 != 0) {
        iVar3 = png_get_error_ptr_240dc0(iVar3);
        uVar5 = CanHavePlanets(iVar3);
        if ((char)uVar5 == '\0') {
          return (float10)*(float *)(iVar2 + 0x128);
        }
      }
      local_28 = *(float *)(iVar2 + 300);
      fVar8 = FUN_01017030(1);
      local_24 = (float)fVar8;
      pfVar6 = &local_28;
      if (local_28 <= (float)fVar8) {
        pfVar6 = &local_24;
      }
      local_20 = *pfVar6;
      local_24 = *(float *)(iVar2 + 0x130);
      fVar8 = FUN_01017070(1);
      local_28 = (float)fVar8;
      pfVar6 = &local_24;
      if ((float)fVar8 <= local_24) {
        pfVar6 = &local_28;
      }
      local_24 = *pfVar6;
      piVar4 = (int *)FUN_0067dd10();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      piVar4 = (int *)FUN_00c375b0(piVar4);
      if (piVar4 != (int *)0x0) {
        fVar8 = (float10)(**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
        fVar11 = (float)((fVar8 - (float10)local_20) / ((float10)local_24 - (float10)local_20));
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
        if (1.0 <= fVar11) {
          fVar11 = 1.0;
        }
        return (float10)((*(float *)(iVar2 + 0x128) - *(float *)(iVar2 + 0x124)) * fVar11 +
                        *(float *)(iVar2 + 0x124));
      }
      piVar4 = (int *)FUN_0067dd10();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
      pvVar7 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      FUN_007c3d30(pvVar7,&fStack_1c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
      fStack_1c = fStack_1c - *(float *)(param_1 + 0x718);
      fStack_18 = fStack_18 - *(float *)(param_1 + 0x71c);
      fStack_14 = fStack_14 - *(float *)(param_1 + 0x720);
      fVar11 = (SQRT(fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_1c * fStack_1c) -
               local_20) / (local_24 - local_20);
      if (fVar11 <= 0.0) {
        fVar11 = 0.0;
      }
      if (1.0 <= fVar11) {
        fVar11 = 1.0;
      }
      return (float10)((*(float *)(iVar2 + 0x128) - *(float *)(iVar2 + 0x124)) * fVar11 +
                      *(float *)(iVar2 + 0x124));
    }
    if (iVar3 == 2) {
      if (bVar1) {
        return (float10)*(float *)(iVar2 + 0x174);
      }
      if ((*(uint *)(param_1 + 0x7dc) >> 9 & 1) != 0) {
        if (*(int *)(param_1 + 0x714) == 0) {
          return (float10)*(float *)(iVar2 + 0x144);
        }
        return (float10)*(float *)(iVar2 + 0x14c);
      }
      local_28 = *(float *)(iVar2 + 0x154);
      fVar8 = FUN_01017030(2);
      local_2c = (float)fVar8;
      pfVar6 = &local_28;
      if (local_28 <= (float)fVar8) {
        pfVar6 = &local_2c;
      }
      local_20 = *pfVar6;
      local_28 = *(float *)(iVar2 + 0x158);
      fVar8 = FUN_01017070(2);
      local_2c = (float)fVar8;
      pfVar6 = &local_28;
      if ((float)fVar8 <= local_28) {
        pfVar6 = &local_2c;
      }
      local_24 = *pfVar6;
      piVar4 = (int *)FUN_0067dd10();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cc);
        if (piVar4 != (int *)0x0) {
          fVar9 = (float10)(**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
          fVar10 = (float10)local_20;
          fVar8 = (float10)local_24;
          local_24 = 0.0;
          local_20 = 1.0;
          fStack_10 = (float)((fVar9 - fVar10) / (fVar8 - fVar10));
          if (fStack_10 <= 0.0) {
            fStack_10 = 0.0;
          }
          if (1.0 <= fStack_10) {
            fStack_10 = 1.0;
          }
          fVar8 = FUN_00c37550(iVar2,*(int *)(param_1 + 0x714));
          local_20 = (float)fVar8;
          fVar8 = FUN_00c37570(extraout_ECX,extraout_EAX);
          return (float10)(float)((fVar8 - (float10)local_20) * (float10)fStack_10 +
                                 (float10)local_20);
        }
      }
      fVar8 = FUN_00c37550(iVar2,*(int *)(param_1 + 0x714));
      return (float10)(float)fVar8;
    }
    return (float10)local_2c;
  }
  if (bVar1) {
    return (float10)*(float *)(iVar2 + 0x16c);
  }
  if ((*(uint *)(param_1 + 0x7dc) >> 9 & 1) != 0) {
    return (float10)1;
  }
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  if (piVar4 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cd);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x140) != '\0')) {
      return (float10)*(float *)(iVar2 + 0x5c);
    }
  }
  local_28 = 0.0;
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    pvVar7 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    if (pvVar7 != (void *)0x0) {
      FUN_007c3d30(pvVar7,&fStack_1c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
      local_20 = SQRT(fStack_1c * fStack_1c + fStack_14 * fStack_14 + fStack_18 * fStack_18);
      if (1.0 < local_20) {
        pfVar6 = &fStack_1c;
        pfVar12 = &fStack_10;
        pvVar7 = (void *)FUN_00b3d350();
        FUN_00b81630(pvVar7,pfVar12,pfVar6);
        fVar8 = (float10)local_20 -
                SQRT((float10)fStack_10 * (float10)fStack_10 +
                     (float10)fStack_8 * (float10)fStack_8 + (float10)fStack_c * (float10)fStack_c);
        goto LAB_00c3b3a8;
      }
    }
  }
  else {
    fVar8 = FUN_01017bb0(iVar3);
LAB_00c3b3a8: ;
    local_28 = (float)fVar8;
  }
  if (*(float *)(iVar2 + 0x54) <= local_28 && local_28 != *(float *)(iVar2 + 0x54)) {
    if (*(int *)(param_1 + 0x714) != 0) {
      return (float10)*(float *)(iVar2 + 0x60);
    }
    local_2c = *(float *)(iVar2 + 0x58);
  }
  return (float10)local_2c;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c3b5c0 @ 0x00c3b5c0 (SporeApp(V2).c:1324844) [ci_lift, vcall_this]
void FUN_00c3b5c0_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)((int)this + 0x790);
  piVar1 = (int *)*piVar4;
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar3 = piVar1;
  }
  piVar1 = (int *)*piVar4;
  if (piVar1 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00b3d390();
  FUN_0104e340(param_1);
  if (piVar3 != (int *)0x0) {
    uVar2 = FUN_0104bd50((int)piVar3);
    if (((char)uVar2 != '\0') && (piVar3 != (int *)*piVar4)) {
      piVar4 = piVar3;
      FUN_00b3d390();
      FUN_0104fa90(piVar4);
    }
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}

// FUN_00c3b630 @ 0x00c3b630 (SporeApp(V2).c:1324880) [vcall_this]
int * FUN_00c3b630(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
    iVar4 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4e3faaf);
  }
  param_1 = (int *)0x0;
  if (iVar3 == 0) {
    if (iVar4 != 0) {
      param_1 = *(int **)(iVar4 + 0x63c);
    }
  }
  else {
    param_1 = *(int **)(iVar3 + 0x224);
  }
  if (*(int *)((int)this + 0x7a8) != 0) {
    FUN_00c38b10((int)this);
  }
  if ((piVar2 != (int *)0x0) && (piVar1 = *(int **)((int)this + 0x7a8), piVar2 != piVar1)) {
    (**(code **)*piVar2)((void *)(piVar2));
    *(int **)((int)this + 0x7a8) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x224) = *(int *)(iVar3 + 0x224) + 1;
    return param_1;
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x63c) = *(int *)(iVar4 + 0x63c) + 1;
  }
  return param_1;
}

// FUN_00c3b7f0 @ 0x00c3b7f0 (SporeApp(V2).c:1324988) [ci_lift, vcall_this]
void FUN_00c3b7f0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)PropertyManager();
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    param_1[1] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x99fb6f5b,0x2ae0c7e,param_1 + 1);
  FUN_00c38d00(param_1);
  piVar2 = (int *)SP_MessageServer();
  param_1[0x6a] = piVar2;
  param_1[0x6b] = param_1;
  param_1[0x6c] = &DAT_0146bb5c;
  param_1[0x6d] = 1;
  param_1[0x6e] = 0;
  if ((piVar2 != (int *)0x0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1,0xf62def);
  }
  return;
}

// FUN_00c3b880 @ 0x00c3b880 (SporeApp(V2).c:1325016) [ci_lift, frame, regvars]
float10 FUN_00c3b880_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 unaff_EDI;
  float10 fVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 1.0;
  if (param_3 == 0) {
    iVar1 = FUN_01002bd0();
    if ((*(byte *)(iVar1 + 0xc4) & 0x20) != 0) {
      FUN_01002bd0();
      fVar2 = FUN_01005c60();
      local_8 = (float)fVar2;
    }
  }
  else if (param_3 == 4) {
    local_8 = *(float *)(param_1 + 0x188);
  }
  local_4 = 0;
  param_3 = 0;
  FUN_006a08b0(*(int **)(param_1 + 4),(int *)0x5c80689,(int)&param_3,&local_4,unaff_EDI);
  if (param_2 + -1 < param_3) {
    return (float10)*(float *)(local_4 + (param_2 + -1) * 4) * (float10)local_8;
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c3b9a0 @ 0x00c3b9a0 (SporeApp(V2).c:1325082) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c3b9a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[0x1b2];
  *param_1 = &PTR_FUN_0146bd20;
  param_1[1] = &PTR_LAB_0146bd0c;
  param_1[0xd] = &PTR_LAB_0146bc10;
  param_1[0x42] = &PTR_LAB_0146bc08;
  param_1[0x142] = &PTR_LAB_0146bba0;
  param_1[0x174] = &PTR_LAB_0146bb80;
  param_1[0x17a] = &PTR_LAB_0146bb78;
  if (iVar1 != 0) {
    FUN_00bcae90(iVar1);
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x1d7];
  if (piVar2 != (int *)0x0) {
    param_1[0x1d7] = 0;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0x1d8];
  if (piVar2 != (int *)0x0) {
    param_1[0x1d8] = 0;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0x201];
  if (piVar2 != (int *)0x0) {
    param_1[0x201] = 0;
    FUN_00571db0(piVar2,param_1[0x202],param_1[0x203],param_1[0x204],param_1[0x205]);
  }
  if ((int *)param_1[0x200] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x200] + 4))();
  }
  if ((int *)param_1[0x1fc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1fc] + 4))();
  }
  iVar1 = param_1[0x1f8];
  if ((2 < (int)(param_1[0x1fa] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1f6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f6] + 4))();
  }
  FUN_00b638b0(param_1 + 0x1ee);
  if ((int *)param_1[0x1eb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1eb] + 4))();
  }
  if ((int *)param_1[0x1ea] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1ea] + 4))();
  }
  if ((int *)param_1[0x1e9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e9] + 8))();
  }
  if ((int *)param_1[0x1e8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e8] + 8))();
  }
  if ((int *)param_1[0x1e7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e7] + 8))();
  }
  if ((int *)param_1[0x1e6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e6] + 8))();
  }
  if ((int *)param_1[0x1e5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e5] + 8))();
  }
  if ((int *)param_1[0x1e4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e4] + 8))();
  }
  puVar4 = (undefined4 *)param_1[0x1dc];
  while (puVar4 != param_1 + 0x1dc) {
    puVar3 = (undefined4 *)*puVar4;
    FUN_00f47380((int)puVar4);
    puVar4 = puVar3;
  }
  if ((int *)param_1[0x1d8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d8] + 0xc0))();
  }
  if ((int *)param_1[0x1d7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d7] + 0xc0))();
  }
  if ((int *)param_1[0x1c4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c4] + 4))();
  }
  FUN_00b638b0(param_1 + 0x1bc);
  FUN_00b638b0(param_1 + 0x1b4);
  if ((int *)param_1[0x1a3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a3] + 4))();
  }
  FUN_00b638b0(param_1 + 0x19a);
  FUN_00b638b0(param_1 + 0x192);
  FUN_00b638b0(param_1 + 0x18a);
  param_1[0x17a] = &PTR_FUN_013eb394;
  FUN_00ac0520(param_1 + 0x174);
  FUN_00bfcd00(param_1 + 0x142);
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c3be70 @ 0x00c3be70 (SporeApp(V2).c:1325236) [frame, vcall_this]
void FUN_00c3be70(void *this, float *param_1)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  fVar1 = *param_1;
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar4 = *(float *)((int)this + 0x768);
  *(float *)((int)this + 0x750) = fVar4 * fVar1 * fVar5;
  *(float *)((int)this + 0x754) = fVar4 * fVar5 * fVar3;
  *(float *)((int)this + 0x758) = fVar4 * fVar5 * fVar2;
  *(undefined1 *)((int)this + 0x74c) = 0;
  FUN_00bc3110((int)this + 0x648);
  local_60 = *(undefined4 *)((int)this + 0x750);
  local_5c = *(undefined4 *)((int)this + 0x754);
  local_58 = *(undefined4 *)((int)this + 0x758);
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 1;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)this + 0x34) + 0xdc))((void *)((int)this + 0x34), &local_74);
  if ((fVar5 != 0.0) && (*(int *)((int)fVar5 + -4) != 0)) {
    FUN_00f47380((int)fVar5);
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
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

// FUN_00c3bfe0 @ 0x00c3bfe0 (SporeApp(V2).c:1325300) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c3bfe0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  int *piVar2;
  int **ppiVar3;
  bool bVar4;
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar4 = *(char *)((int)this + 0x74c) == '\0';
  if (bVar4) {
    local_78 = (int *)0x0;
    ppiVar3 = &local_78;
  }
  else {
    ppiVar3 = (int **)((int)this + 0x75c);
  }
  piVar1 = *(int **)((int)this + 0x760);
  piVar2 = *ppiVar3;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)((int)this + 0x760) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if ((bVar4) && (local_78 != (int *)0x0)) {
    (**(code **)(*local_78 + 0xc0))((void *)(local_78));
  }
  piVar1 = *(int **)((int)this + 0x75c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x75c) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x764) = 0;
  *(undefined4 *)((int)this + 0x750) = *param_1;
  *(undefined4 *)((int)this + 0x754) = param_1[1];
  *(undefined4 *)((int)this + 0x758) = param_1[2];
  *(undefined1 *)((int)this + 0x74c) = 0;
  if (*(int *)((int)this + 0x714) == 0) {
    FUN_00bc3110((int)this + 0x648);
  }
  uStack_60 = *(undefined4 *)((int)this + 0x750);
  uStack_5c = *(undefined4 *)((int)this + 0x754);
  uStack_58 = *(undefined4 *)((int)this + 0x758);
  uStack_14 = 0x40000000;
  uStack_54 = 0x3f800000;
  uStack_10 = 0x3f666666;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 1;
  uStack_c = 0x7f7fffff;
  uStack_8 = 0;
  uStack_4 = 0;
  (**(code **)(*(int *)((int)this + 0x34) + 0xdc))((void *)((int)this + 0x34), &uStack_74);
  if ((local_78 != (int *)0x0) && (local_78[-1] != 0)) {
    FUN_00f47380((int)local_78);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c3c190 @ 0x00c3c190 (SporeApp(V2).c:1325389) [frame, vcall_this]
void FUN_00c3c190(void *this, int *param_1)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  int *piVar2;
  int **ppiVar3;
  undefined4 *puVar4;
  bool bVar5;
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar5 = *(char *)((int)this + 0x74c) == '\0';
  if (bVar5) {
    local_78 = (int *)0x0;
    ppiVar3 = &local_78;
  }
  else {
    ppiVar3 = (int **)((int)this + 0x75c);
  }
  piVar1 = *(int **)((int)this + 0x760);
  piVar2 = *ppiVar3;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)((int)this + 0x760) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if ((bVar5) && (local_78 != (int *)0x0)) {
    (**(code **)(*local_78 + 0xc0))((void *)(local_78));
  }
  piVar1 = *(int **)((int)this + 0x75c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0x75c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0x764) = 0;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  *(undefined4 *)((int)this + 0x750) = *puVar4;
  *(undefined4 *)((int)this + 0x754) = puVar4[1];
  *(undefined4 *)((int)this + 0x758) = puVar4[2];
  *(undefined1 *)((int)this + 0x74c) = 0;
  FUN_00bc3110((int)this + 0x648);
  uStack_60 = *(undefined4 *)((int)this + 0x750);
  uStack_5c = *(undefined4 *)((int)this + 0x754);
  uStack_58 = *(undefined4 *)((int)this + 0x758);
  uStack_14 = 0x40000000;
  uStack_54 = 0x3f800000;
  uStack_10 = 0x3f666666;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 1;
  uStack_c = 0x7f7fffff;
  uStack_8 = 0;
  uStack_4 = 0;
  (**(code **)(*(int *)((int)this + 0x34) + 0xdc))((void *)((int)this + 0x34), &uStack_74);
  if ((local_78 != (int *)0x0) && (local_78[-1] != 0)) {
    FUN_00f47380((int)local_78);
  }
  return;
}
#undef local_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c3c360 @ 0x00c3c360 (SporeApp(V2).c:1325483) [ci_lift, frame, regvars, vcall_this]
void FUN_00c3c360_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBX;
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)((int)this + 0x75c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x75c) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)this + 0x760);
  piVar2 = *(int **)((int)this + 0x75c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)((int)this + 0x760) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x764) = param_1;
  puVar3 = (undefined4 *)FUN_005c65e0(param_1);
  *(undefined4 *)((int)this + 0x750) = *puVar3;
  *(undefined4 *)((int)this + 0x754) = puVar3[1];
  *(undefined4 *)((int)this + 0x758) = puVar3[2];
  *(undefined1 *)((int)this + 0x74c) = 0;
  FUN_00bc3110((int)this + 0x648);
  uStack_60 = *(undefined4 *)((int)this + 0x750);
  uStack_5c = *(undefined4 *)((int)this + 0x754);
  uStack_58 = *(undefined4 *)((int)this + 0x758);
  uStack_14 = 0x40000000;
  uStack_54 = 0x3f800000;
  uStack_10 = 0x3f666666;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 1;
  uStack_c = 0x7f7fffff;
  uStack_8 = 0;
  uStack_4 = 0;
  (**(code **)(*(int *)((int)this + 0x34) + 0xdc))((void *)((int)this + 0x34), &uStack_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  return;
}
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c3c4d0 @ 0x00c3c4d0 (SporeApp(V2).c:1325559)
undefined4 FUN_00c3c4d0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)this + 0x770);
  if ((int *)*piVar3 != piVar3) {
    iVar1 = *piVar3;
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *param_1 = *(undefined4 *)(iVar1 + 0xc);
    param_1[1] = *(undefined4 *)(iVar1 + 0x10);
    param_1[2] = *(undefined4 *)(iVar1 + 0x14);
    piVar3 = (int *)*piVar3;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    FUN_00f47380((int)piVar3);
    return uVar2;
  }
  return 0;
}

// StartPlayerDeathSequence @ 0x00c3c520 (SporeApp(V2).c:1325584) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void StartPlayerDeathSequence_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa0);
  undefined4 stack0xffffff4c;
  undefined4 stack0xffffff50;
  undefined4 stack0xffffff60;
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  char *pcVar14;
  char cVar15;
  undefined1 *puVar16;
#define afStack_9c GHIDRA_FARR(float, [15], 0x9c)
#define auStack_60 GHIDRA_FARR(undefined1, [12], 0x60)
#define auStack_54 GHIDRA_FARR(undefined1, [12], 0x54)
#define afStack_48 GHIDRA_FARR(float, [4], 0x48)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
  
  iVar2 = FUN_00b3d300();
  FUN_00f67d90(iVar2);
  iVar2 = FUN_00ffbe50();
  uVar3 = FUN_00a1ad60(iVar2);
  *(undefined4 *)(DAT_016e0d08 + 0x30) = uVar3;
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  iVar4 = FUN_00ffbe50();
  iVar4 = FUN_00a1ad60(iVar4);
  puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
  puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
  FUN_00ad79d0(auStack_54,puVar6,puVar5);
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  fVar13 = (float10)(**(code **)(*(int *)(iVar2 + 0x34) + 0x74))((void *)(iVar2 + 0x34));
  fStack_38 = (float)fVar13;
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  fVar13 = (float10)(**(code **)(*(int *)(iVar2 + 0x34) + 0x70))((void *)(iVar2 + 0x34));
  fStack_34 = (float)fVar13;
  iVar2 = 0;
  puVar16 = auStack_54;
  puVar5 = (undefined4 *)0x14a4c5f5;
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar7,puVar5,puVar16,iVar2);
  iVar2 = FUN_00ffbe50();
  piVar8 = (int *)FUN_0108db30(iVar2);
  if ((int *)*piVar8 == piVar8) {
    iVar2 = FUN_01021080();
    if (iVar2 == 2) {
      pcVar14 = "SPG_PlayerDestroyed_PrePosse_Galaxy";
    }
    else {
      pcVar14 = "SPG_PlayerDestroyed_PrePosse_NotGalaxy";
    }
  }
  else {
    pcVar14 = "SPG_PlayerDestroyed_PostPosse";
  }
  puVar5 = (undefined4 *)0x0;
  cVar15 = '\x01';
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar7,(int)pcVar14,cVar15,puVar5);
  piVar9 = (int *)FUN_0067ddd0();
  piVar10 = *(int **)(param_1 + 0x7f0);
  piVar8 = (int *)(param_1 + 0x7f0);
  if (piVar10 != (int *)0x0) {
    *piVar8 = 0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x4d42643);
  iVar2 = FUN_010666a0();
  FUN_01066d60(iVar2);
  if (*(char *)(param_1 + 0x77c) != '\0') {
    *(undefined1 *)(param_1 + 0x77c) = 0;
    *(undefined1 *)(param_1 + 0x77d) = 1;
  }
  iVar2 = FUN_01002bd0();
  iVar2 = FUN_00a1ad60(iVar2);
  piVar10 = (int *)FUN_00ff3f00(iVar2);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
    uVar3 = FUN_0104bd50((int)piVar10);
    if ((char)uVar3 != '\0') {
      piVar9 = piVar10;
      FUN_00b3d390();
      FUN_0104fa90(piVar9);
    }
  }
  if ((int *)*piVar8 != (int *)0x0) {
    afStack_9c[0] = *(float *)(param_1 + 0x788);
    (**(code **)(*(int *)*piVar8 + 0x48))((void *)(*piVar8), 6,&stack0xffffff60,2);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
    (**(code **)(*(int *)*piVar8 + 0x44))((void *)(*piVar8), 1,&stack0xffffff4c,1);
    FUN_0041cb40(afStack_9c,(undefined4 *)&DAT_0168e534);
    pfVar11 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
    pfVar11 = FUN_004a9b40(afStack_48,pfVar11);
    pcVar1 = *(code **)(*(int *)(param_1 + 0x34) + 0x2c);
    pfVar12 = afStack_9c;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
    }
    iVar2 = (*pcVar1)((void *)(param_1 + 0x34));
    piVar10 = *(int **)(iVar2 + 8);
    (**(code **)(*(int *)*piVar8 + 0x18))((void *)(*piVar8), &stack0xffffff50);
    (**(code **)(*(int *)*piVar8 + 8))((void *)(*piVar8), 0);
  }
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))((void *)(piVar10));
  }
  FUN_00ad7ad0((int)auStack_60);
  return;
}
#undef afStack_9c
#undef auStack_60
#undef auStack_54
#undef afStack_48
#undef fStack_38
#undef fStack_34
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c3c870 @ 0x00c3c870 (SporeApp(V2).c:1325729) [reloc_const_scaled]
undefined4 * FUN_00c3c870(undefined4 *param_1)
{
  undefined4 *this;
  undefined4 *puVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  
  FUN_00b18660(param_1);
  this = param_1 + 0xd;
  FUN_00c43860(this);
  FUN_00bfd4e0(param_1 + 0x142);
  FUN_00ac03d0(param_1 + 0x174);
  param_1[0x17a] = &PTR_FUN_013eb394;
  param_1[0x174] = &PTR_LAB_0146bb80;
  *param_1 = &PTR_FUN_0146bd20;
  param_1[1] = &PTR_LAB_0146bd0c;
  *this = &PTR_LAB_0146bc10;
  param_1[0x42] = &PTR_LAB_0146bc08;
  param_1[0x142] = &PTR_LAB_0146bba0;
  param_1[0x17a] = &PTR_LAB_0146bb78;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = DAT_0168df74;
  param_1[0x17e] = DAT_0168df78;
  param_1[0x17f] = DAT_0168df7c;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  *(undefined1 *)(param_1 + 0x182) = 0;
  param_1[0x183] = DAT_0168df74;
  param_1[0x184] = DAT_0168df78;
  param_1[0x185] = DAT_0168df7c;
  param_1[0x186] = DAT_0168df74;
  param_1[0x187] = DAT_0168df78;
  param_1[0x188] = DAT_0168df7c;
  *(undefined1 *)(param_1 + 0x189) = 0;
  FUN_00b63890(param_1 + 0x18a);
  FUN_00b63890(param_1 + 0x192);
  FUN_00b63890(param_1 + 0x19a);
  *(undefined1 *)(param_1 + 0x1a2) = 0;
  *(undefined1 *)((int)param_1 + 0x689) = 0;
  param_1[0x1a3] = 0;
  *(undefined1 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)((int)param_1 + 0x691) = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = 0;
  param_1[0x1ad] = 0x3f800000;
  param_1[0x1ae] = 0x3f800000;
  param_1[0x1ac] = 0xffffffff;
  param_1[0x1af] = DAT_015731bc;
  param_1[0x1b0] = DAT_015731c0;
  param_1[0x1b1] = DAT_015731c4;
  param_1[0x1b2] = 0;
  FUN_00b63890(param_1 + 0x1b4);
  FUN_00b63890(param_1 + 0x1bc);
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0xffffffff;
  param_1[0x1c6] = DAT_015731bc;
  param_1[0x1c7] = DAT_015731c0;
  param_1[0x1c8] = DAT_015731c4;
  param_1[0x1c9] = DAT_0168df74;
  param_1[0x1ca] = DAT_0168df78;
  param_1[0x1cb] = DAT_0168df7c;
  param_1[0x1cc] = DAT_015731c8;
  param_1[0x1cd] = DAT_015731cc;
  param_1[0x1ce] = DAT_015731d0;
  param_1[0x1cf] = DAT_015731d4;
  param_1[0x1d0] = DAT_0168df74;
  param_1[0x1d1] = DAT_0168df78;
  param_1[0x1d2] = DAT_0168df7c;
  *(undefined1 *)(param_1 + 0x1d3) = 1;
  param_1[0x1d4] = DAT_015731bc;
  param_1[0x1d5] = DAT_015731c0;
  param_1[0x1d6] = DAT_015731c4;
  param_1[0x1d7] = 0;
  param_1[0x1d8] = 0;
  param_1[0x1d9] = 0;
  param_1[0x1da] = 0x447a0000;
  param_1[0x1db] = 0;
  puVar1 = param_1 + 0x1dc;
  *puVar1 = puVar1;
  param_1[0x1dd] = puVar1;
  *(undefined1 *)(param_1 + 0x1df) = 1;
  *(undefined1 *)((int)param_1 + 0x77d) = 0;
  *(undefined1 *)((int)param_1 + 0x77e) = 0;
  param_1[0x1e0] = 0;
  param_1[0x1e1] = 0;
  param_1[0x1e2] = 0;
  *(undefined1 *)(param_1 + 0x1e3) = 1;
  *(undefined1 *)((int)param_1 + 0x78d) = 0;
  param_1[0x1e4] = 0;
  param_1[0x1e5] = 0;
  param_1[0x1e6] = 0;
  param_1[0x1e7] = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e9] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ec] = 0;
  FUN_00b63890(param_1 + 0x1ee);
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = &_Src_01667bac;
  param_1[0x1f9] = &_Src_01667bac;
  param_1[0x1fa] = &DAT_01667bae;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0xffffffff;
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0xe] = DAT_015731bc;
  param_1[0xf] = DAT_015731c0;
  param_1[0x10] = DAT_015731c4;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0105d1d0(puVar1);
  }
  FUN_00c421b0(this,piVar2);
  param_1[0x89] = 5;
  psVar3 = (short *)&DAT_0146be00;
  do {
    psVar4 = psVar3;
    psVar3 = psVar4 + 1;
  } while (*psVar3 != 0);
  FUN_00423650(param_1 + 0x1f8,&DAT_0146be00,
               (undefined2 *)(&DAT_0146be00 + ((int)(psVar4 + -(int)(((uint)GIMG(0x146be00) - 0x2u) / 2u)) >> 1) * 2));
  return param_1;
}

// FUN_00c3cd40 @ 0x00c3cd40 (SporeApp(V2).c:1325874)
undefined4 * FUN_00c3cd40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c3b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c3daa0 @ 0x00c3daa0 (SporeApp(V2).c:1325886) [ci_lift, unknown_ret]
undefined4 FUN_00c3daa0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x768) = param_1;
  FUN_00c3be70(this,(float *)((int)this + 0x750));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c3dac0 @ 0x00c3dac0 (SporeApp(V2).c:1325896)
void FUN_00c3dac0(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)((int)this + 0x7e0)) {
    FUN_00423650((undefined4 *)((int)this + 0x7e0),(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00c3dba0 @ 0x00c3dba0 (SporeApp(V2).c:1325946) [ci_lift, frame, vcall_this]
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
void FUN_00c3dba0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined **ppuVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  float fVar13;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = FUN_01021080();
  pvVar4 = (void *)FUN_00b3d300();
  piVar5 = FUN_00b20c60(pvVar4,0x2e72cae);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x2e71a5a);
  }
  piVar2 = *(int **)((int)this + 0x7d8);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x7d8) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar1 = *(undefined4 *)(DAT_0168df68 + 0x24);
  pvVar4 = *(void **)((int)this + 0x7d8);
  (**(code **)(*(int *)((int)this + 0x34) + 0x34))((void *)((int)this + 0x34));
  FUN_00c3f160(pvVar4,&DAT_0168df74);
  FUN_00c3f1b0(*(void **)((int)this + 0x7d8),uVar1,0x7f7fffff);
  FUN_00c3f2d0(*(void **)((int)this + 0x7d8),this);
  if (iVar3 == 0) {
    iVar6 = FUN_00b3d350();
    fVar9 = FUN_00b7e4d0(iVar6);
    fStack_18 = (float)fVar9;
  }
  else {
    fStack_18 = 0.0;
  }
  FUN_01029940();
  if (param_2 == -1) {
    if (param_1 == 0) {
      ppuVar7 = FUN_01029940();
      if ((ppuVar7 == (undefined **)0x0) || (iVar6 = FUN_01021240(), iVar6 == 0)) {
        param_2 = 0;
      }
      else {
        iVar6 = FUN_01021240();
        pfVar8 = (float *)FUN_005c65e0(iVar6);
        fVar10 = *pfVar8;
        fVar11 = pfVar8[1];
        fVar13 = pfVar8[2];
        ppuVar7 = FUN_01029940();
        param_2 = FUN_0102a360(ppuVar7,fVar10,fVar11,fVar13);
      }
    }
    else {
      param_2 = FUN_00c317a0(param_1);
    }
  }
  fVar9 = FUN_0102a630(*(int *)((int)this + 0x714),param_2);
  *(float *)((int)this + 0x534) = (float)fVar9;
  *(float *)((int)this + 0x540) = (float)fVar9;
  *(int *)((int)this + 0x7fc) = param_2;
  FUN_00c385d0((int)this);
  afStack_c[0] = 0.0;
  afStack_c[1] = 0.0;
  afStack_c[2] = 700.0;
  FUN_00c3dae0(this,afStack_c);
  switch(*(undefined4 *)((int)this + 0x714)) {
  case 1: ;
    FUN_00c463d0((int *)((int)this + 0x798));
    puVar12 = (undefined4 *)&DAT_0168e230;
    FUN_00b3d390();
    FUN_0104e340(puVar12);
    return;
  case 2: ;
    fVar9 = (float10)FUN_0059da80(20.0);
    *(float *)((int)this + 0x768) = (float)(fVar9 + (float10)fStack_18 + (float10)35.0);
    FUN_00c3be70(this,(float *)((int)this + 0x750));
    FUN_00c3a220((int *)0x578e8f0,param_2,(int *)((int)this + 0x798));
    FUN_00c3a220((int *)0x616df37,param_2,(int *)((int)this + 0x79c));
    FUN_00c3a220((int *)0x616df39,param_2,(int *)((int)this + 0x7a0));
    FUN_00c3a220((int *)0x578ec56,param_2,(int *)((int)this + 0x794));
    return;
  case 3: ;
    *(float *)((int)this + 0x768) = fStack_18 + 35.0;
    FUN_00c3be70(this,(float *)((int)this + 0x750));
    FUN_00c3a2b0(this,iVar3);
    return;
  case 4: ;
    *(float *)((int)this + 0x768) = fStack_18 + 35.0;
    FUN_00c3be70(this,(float *)((int)this + 0x750));
    FUN_00c3a220((int *)0x6170e8b,param_2,(int *)((int)this + 0x7a0));
    FUN_00c3a220((int *)0x6170e8d,param_2,(int *)((int)this + 0x794));
    *(undefined1 *)((int)this + 0x690) = 1;
    return;
  case 5: ;
    fVar9 = (float10)FUN_0059da80(10.0);
    *(float *)((int)this + 0x768) = (float)(fVar9 + (float10)fStack_18 + (float10)35.0);
    FUN_00c3be70(this,(float *)((int)this + 0x750));
    FUN_00c463d0((int *)((int)this + 0x7a4));
    puVar12 = (undefined4 *)&DAT_0168e0a4;
    FUN_00b3d390();
    FUN_0104e340(puVar12);
    return;
  case 6: ;
    *(float *)((int)this + 0x768) = fStack_18 + 35.0;
    FUN_00c3be70(this,(float *)((int)this + 0x750));
    FUN_00c3a220((int *)0x578f417,param_2,(int *)((int)this + 0x798));
    FUN_00c3a220((int *)0x6170e66,param_2,(int *)((int)this + 0x79c));
    FUN_00c3a220((int *)0x6170e68,param_2,(int *)((int)this + 0x7a0));
    FUN_00c3a220((int *)0x6171707,param_2,(int *)((int)this + 0x794));
    return;
  case 8: ;
    if (iVar3 == 2) {
      *(undefined4 *)((int)this + 0x76c) = 2;
    }
    FUN_00c3a2b0(this,iVar3);
    return;
  case 0xb: ;
    FUN_00c3a220((int *)0x578e8f0,param_2,(int *)((int)this + 0x798));
    *(float *)((int)this + 0x768) = fStack_18 + 35.0;
    FUN_00c3be70(this,(float *)((int)this + 0x750));
  }
  return;
}
#undef fStack_18
#undef afStack_c
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c3e0b0 @ 0x00c3e0b0 (SporeApp(V2).c:1326089) [reloc_const_func, vcall_this]
void FUN_00c3e0b0(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  float10 fVar4;
  undefined1 uVar5;
  
  *(int *)((int)this + 0x714) = param_1;
  if (param_2 != 0) {
    (**(code **)(*(int *)this + 0x48))((void *)(this), *(undefined4 *)(param_2 + 0x84));
    uVar5 = 1;
    piVar2 = FUN_00c326b0(param_2);
    FUN_00c37180(this,piVar2,uVar5);
  }
  if (*(int *)((int)this + 0x714) == 0) {
    FUN_00ffbe50();
    fVar4 = FUN_00ffd8e0();
    *(float *)((int)this + 0x534) = (float)fVar4;
    *(float *)((int)this + 0x540) = (float)fVar4;
    FUN_00ffbe50();
    fVar4 = FUN_00ffda80();
    *(float *)((int)this + 0x7f8) = (float)fVar4;
    *(float *)((int)this + 0x7f4) = (float)fVar4;
    iVar1 = (int)this + 0x5e8;
    piVar2 = (int *)SP_MessageServer();
    uVar3 = 0;
    *(int **)((int)this + 0x804) = piVar2;
    *(int *)((int)this + 0x808) = iVar1;
    *(undefined4 **)((int)this + 0x80c) = &DAT_0146bb50;
    *(undefined4 *)((int)this + 0x810) = 2;
    *(undefined4 *)((int)this + 0x814) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_0146bb50 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 8);
      FUN_00c43fe0((void *)((int)this + 0x34),((int)FUN_00b4c850));
      return;
    }
  }
  else {
    FUN_00c3dba0(this,param_2,-1);
  }
  FUN_00c43fe0((void *)((int)this + 0x34),((int)FUN_00b4c850));
  return;
}

// FUN_0105c8d0 @ 0x0105c8d0 (SporeApp(V2).c:1966277) [vcall_this]
void FUN_0105c8d0(int param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar1 = SQRT(*(float *)(param_1 + 0x718) * *(float *)(param_1 + 0x718) +
               *(float *)(param_1 + 0x71c) * *(float *)(param_1 + 0x71c) +
               *(float *)(param_1 + 0x720) * *(float *)(param_1 + 0x720));
  iVar2 = FUN_00c37360();
  fVar4 = FUN_00a0ab60(iVar2);
  iVar2 = FUN_00b3d350();
  fVar5 = FUN_00b7e4d0(iVar2);
  fVar6 = (float)(fVar5 + (float10)(float)fVar4);
  if (*(int *)(param_1 + 0x714) == 0) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cd), iVar2 != 0)) {
      fVar4 = FUN_01017e80(iVar2);
      fVar6 = (float)fVar4;
      if ((float10)fVar1 <= fVar4) {
        return;
      }
      goto LAB_0105c98e;
    }
  }
  if (fVar1 <= fVar6) {
    return;
  }
LAB_0105c98e: ;
  fVar6 = fVar6 / fVar1;
  *(float *)(param_1 + 0x718) = *(float *)(param_1 + 0x718) * fVar6;
  *(float *)(param_1 + 0x71c) = *(float *)(param_1 + 0x71c) * fVar6;
  *(float *)(param_1 + 0x720) = *(float *)(param_1 + 0x720) * fVar6;
  return;
}

// FUN_013388f0 @ 0x013388f0 (SporeApp(V2).c:2456468) [code_label, frame]
void FUN_013388f0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00693120();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00ae33d0();
  extern uint LAB_00ae3400();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5700();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00bd1780();
  extern uint LAB_00bdd350();
  extern uint LAB_00c87090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(code *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mNextPosition";
  local_3c[1] = (char *)0x21fc170;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x718;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573290;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNextVelocity";
  local_3c[1] = (char *)0x58241ad;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x724;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015732cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNextOrientation";
  local_3c[1] = (char *)0x21fc172;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ae33d0;
  local_14 = &LAB_00ae3400;
  local_10 = (code *)&LAB_00693120;
  local_c = FUN_00695040;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5700;
  local_3c[2] = (char *)0x730;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573308;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOffsetFromPosition";
  local_3c[1] = (char *)0x58241c6;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x740;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573344;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLastTangentialVelocity";
  local_3c[1] = (char *)0x21fc174;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x5f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573380;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_3c[0] = "mDestination";
  local_3c[1] = (char *)0x21fc178;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x750;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015733bc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAtDestination";
  local_3c[1] = (char *)0x21fc17c;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x74c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015733f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRotateTowardsDestination";
  local_3c[1] = (char *)0x5823f78;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x624;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573434;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOffsetDueToDamage";
  local_3c[1] = (char *)0x21fc17e;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x60c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573470;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUFOType";
  local_3c[1] = (char *)0x21fc17f;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x714;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015734ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDesiredModelKey";
  local_3c[1] = (char *)0x3868c14;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x780;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015734e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_3c[0] = "mDesiredVisible";
  local_3c[1] = (char *)0x38784a4;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x77c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573524;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mZoomAltitude";
  local_3c[1] = (char *)0x519c29e;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x768;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573560;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStartEndPoint";
  local_3c[1] = (char *)0x53eb2fe;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x6bc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157359c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDestinationPlanet";
  local_3c[1] = (char *)0x53eb303;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_3c[2] = (char *)0x75c;
  local_4 = FUN_00ac8050;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015735d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPreviousPlanet";
  local_3c[1] = (char *)0x5823bff;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x760;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573614;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sDestinationStarKey";
  local_3c[1] = (char *)0x5823cbd;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)0x0;
  local_3c[2] = (char *)&DAT_0168df6c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573650;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFollowUFO";
  local_3c[1] = (char *)0x53ecd20;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00c3b970;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x68c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157368c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFollowOffset";
  local_3c[1] = (char *)0x53efa00;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x694;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015736c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCOrbitOffset";
  local_3c[1] = (char *)0x53ff93c;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x6a0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573704;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCZoomOffset";
  local_3c[1] = (char *)0x5824001;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x6ac;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573740;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFlockIndex";
  local_3c[1] = (char *)0x53ed0f8;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x6b0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157377c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCWeapon";
  local_3c[1] = (char *)0x5823a4c;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x790;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015737b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCGroundWeapon";
  local_3c[1] = (char *)0x5823a79;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x794;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015737f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCNearAirWeapon";
  local_3c[1] = (char *)0x5823a7b;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x798;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573830;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCMediumAirWeapon";
  local_3c[1] = (char *)0x615d246;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x79c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157386c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCFarAirWeapon";
  local_3c[1] = (char *)0x615d248;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x7a0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015738a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCAbductWeapon";
  local_3c[1] = (char *)0x5823a7d;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x7a4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015738e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sNPCHomeStarKey";
  local_3c[1] = (char *)0x5823afe;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)0x0;
  local_3c[2] = (char *)&DAT_0168df70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573920;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEnergy";
  local_3c[1] = (char *)0x581e106;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x7f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157395c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxEnergy";
  local_3c[1] = (char *)0x581e107;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x7f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573998;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mOwnerMission";
  local_3c[1] = (char *)0x644fb47;
  local_24 = 0;
  local_20 = 0;
  local_1c = (code *)&LAB_00692ca0;
  local_18 = FUN_00ae97b0;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00b6f550;
  local_3c[2] = (char *)0x800;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015739d4;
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
