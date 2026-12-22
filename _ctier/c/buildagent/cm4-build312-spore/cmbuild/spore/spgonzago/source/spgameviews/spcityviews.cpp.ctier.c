/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bf2170 @ 0x00bf2170 (SporeApp(V2).c:1278908) [ci_lift, regvars, vcall_this]
float10 FUN_00bf2170_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined **this;
  float unaff_ESI;
  undefined4 unaff_EDI;
  int **ppiVar6;
  
  if (param_2 != (int *)&DAT_00000004) {
    param_2 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    ppiVar6 = &param_2;
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0xb6a5c63d);
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    iVar4 = FUN_01021090();
    if ((iVar3 == iVar4) && (puVar5 = (undefined *)FUN_00b5b800(), puVar5 == &DAT_01654c05)) {
      this = FUN_0102f810();
      iVar3 = FUN_0102fbb0(this,ppiVar6,unaff_EDI,unaff_ESI);
      unaff_ESI = (float)iVar3;
    }
    return (float10)unaff_ESI;
  }
  return (float10)0;
}

// FUN_00e87600 @ 0x00e87600 (SporeApp(V2).c:1675780) [code_label, frame, vcall_this]
void FUN_00e87600(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00e876bc();
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *this;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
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
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar2 = (int *)Type_0b52a0(param_1);
  if (piVar2 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0xe9cb8ba);
  if (piVar3 == (int *)0x0) {
    iVar4 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x436f315);
    if (iVar4 == 0) {
      return;
    }
    uVar5 = FUN_00bfc600(iVar4 + 0x588);
    cVar1 = (char)uVar5;
    this = (void *)FUN_00bce5c0(iVar4);
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1a55e4d);
    if (iVar4 == 0) {
      return;
    }
    uVar5 = FUN_00bfc600((int)(piVar3 + 0x48));
    cVar1 = (char)uVar5;
    this = (void *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
  }
  uVar5 = FUN_00bd8240((int)this);
  fStack_84 = 0.0;
  if (cVar1 != '\0') {
    piStack_88 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_88, 1),1);
    if ((char)uVar5 != '\0') goto LAB_00e876bc;
  }
  piStack_88 = (int *)((uint)piStack_88 & 0xffffff00);
LAB_00e876bc: ;
  FUN_00c8b220(*(void **)(param_1 + 0xc),0x487eb45b,0x5de3055,(char)piStack_88,(int *)&fStack_84);
  if (fStack_84 != 0.0) {
    FUN_00bd9480(this,&fStack_94);
    piStack_88 = (int *)ghidra_f2p((1.0 / SQRT(fStack_90 * fStack_90 +
                                    fStack_94 * fStack_94 + fStack_8c * fStack_8c + 1e-08)));
    fStack_94 = ghidra_p2f((void *)(piStack_88)) * fStack_94 * 40.0 + fStack_94;
    fStack_90 = ghidra_p2f((void *)(piStack_88)) * fStack_90 * 40.0 + fStack_90;
    fStack_8c = fStack_8c * ghidra_p2f((void *)(piStack_88)) * 40.0 + fStack_8c;
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_ac);
    fStack_18 = (*pfVar6 + pfVar6[3]) * 0.5;
    fStack_14 = (pfVar6[4] + pfVar6[1]) * 0.5;
    fStack_a8 = (pfVar6[5] + pfVar6[2]) * 0.5;
    fStack_84 = fStack_98;
    fStack_80 = fStack_94;
    fStack_7c = fStack_90;
    fVar8 = (fStack_14 - fStack_94) * 0.1;
    fVar9 = (fStack_a8 - fStack_90) * 0.1;
    fVar7 = (fStack_18 - fStack_98) * 0.1;
    fStack_78 = fVar7 + fStack_98;
    fStack_70 = fVar9 + fStack_90;
    fStack_74 = fVar8 + fStack_94;
    fStack_64 = fVar9 * 2.0 + fStack_90;
    fStack_6c = fVar7 * 2.0 + fStack_98;
    fStack_68 = fVar8 * 2.0 + fStack_94;
    fStack_58 = fVar9 * 3.0 + fStack_90;
    fStack_60 = fVar7 * 3.0 + fStack_98;
    fStack_5c = fVar8 * 3.0 + fStack_94;
    fStack_4c = fVar9 * 4.0 + fStack_90;
    fStack_54 = fVar7 * 4.0 + fStack_98;
    fStack_50 = fVar8 * 4.0 + fStack_94;
    fStack_40 = fVar9 * 5.0 + fStack_90;
    fStack_48 = fVar7 * 5.0 + fStack_98;
    fStack_44 = fVar8 * 5.0 + fStack_94;
    fStack_34 = fVar9 * 6.0 + fStack_90;
    fStack_3c = fVar7 * 6.0 + fStack_98;
    fStack_38 = fVar8 * 6.0 + fStack_94;
    fStack_ac = fVar8 * 7.0;
    fStack_30 = fVar7 * 7.0 + fStack_98;
    fStack_28 = fVar9 * 7.0 + fStack_90;
    fStack_2c = fStack_ac + fStack_94;
    fStack_24 = fVar7 * 8.0 + fStack_98;
    fStack_20 = fVar8 * 8.0 + fStack_94;
    fStack_1c = fVar9 * 8.0 + fStack_90;
    fStack_10 = fStack_a8;
    (**(code **)(*piStack_88 + 0x44))((void *)(piStack_88), 0xd,&fStack_84,0x1e);
  }
  return;
}
#undef fStack_ac
#undef fStack_a8
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef piStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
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
#undef fStack_10

// FUN_00e87b70 @ 0x00e87b70 (SporeApp(V2).c:1675913)
undefined4 * FUN_00e87b70(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_014861cc;
  param_1[0xd] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0x11] = 0x3fc00000;
  *(undefined1 *)(param_1 + 0x16) = 0;
  FUN_00b63890(param_1 + 0x18);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  return param_1;
}

// FUN_00e87cf0 @ 0x00e87cf0 (SporeApp(V2).c:1676000)
void FUN_00e87cf0(void *this, int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 4;
  do {
    uVar1 = FUN_00c88910(*(void **)((int)this + 0xc),param_1);
    if ((char)uVar1 != '\0') {
      FUN_00c8ad30(*(void **)((int)this + 0xc),param_1,0);
    }
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00e87d30 @ 0x00e87d30 (SporeApp(V2).c:1676020)
undefined4 * FUN_00e87d30(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486200;
  param_1[0x11] = 0;
  return param_1;
}

// FUN_00e87db0 @ 0x00e87db0 (SporeApp(V2).c:1676033) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e87db0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2fb8);
  float *pfVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int *piVar7;
  undefined **ppuVar8;
  void *this;
  undefined4 unaff_EBP;
  int iVar9;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_2fb4 GHIDRA_FVAR(int *, 0x2fb4)
#define iStack_2fb0 GHIDRA_FVAR(int, 0x2fb0)
#define piStack_2fac GHIDRA_FVAR(int *, 0x2fac)
#define piStack_2fa0 GHIDRA_FVAR(int *, 0x2fa0)
#define fStack_2f9c GHIDRA_FVAR(float, 0x2f9c)
#define fStack_2f98 GHIDRA_FVAR(float, 0x2f98)
#define fStack_2f94 GHIDRA_FVAR(float, 0x2f94)
#define fStack_2f90 GHIDRA_FVAR(float, 0x2f90)
#define fStack_2f8c GHIDRA_FVAR(float, 0x2f8c)
#define fStack_2f88 GHIDRA_FVAR(float, 0x2f88)
#define fStack_2f84 GHIDRA_FVAR(float, 0x2f84)
#define fStack_2f80 GHIDRA_FVAR(float, 0x2f80)
#define fStack_2f7c GHIDRA_FVAR(float, 0x2f7c)
#define fStack_2f78 GHIDRA_FVAR(float, 0x2f78)
#define fStack_2f74 GHIDRA_FVAR(float, 0x2f74)
#define fStack_2f70 GHIDRA_FVAR(float, 0x2f70)
#define fStack_2f6c GHIDRA_FVAR(float, 0x2f6c)
#define fStack_2f68 GHIDRA_FVAR(float, 0x2f68)
#define fStack_2f64 GHIDRA_FVAR(float, 0x2f64)
#define fStack_2f60 GHIDRA_FVAR(float, 0x2f60)
#define fStack_2f5c GHIDRA_FVAR(float, 0x2f5c)
#define fStack_2f58 GHIDRA_FVAR(float, 0x2f58)
#define fStack_2f54 GHIDRA_FVAR(float, 0x2f54)
#define fStack_2f50 GHIDRA_FVAR(float, 0x2f50)
#define fStack_2f4c GHIDRA_FVAR(float, 0x2f4c)
#define fStack_2f48 GHIDRA_FVAR(float, 0x2f48)
#define fStack_2f44 GHIDRA_FVAR(float, 0x2f44)
#define fStack_2f40 GHIDRA_FVAR(float, 0x2f40)
#define fStack_2f3c GHIDRA_FVAR(float, 0x2f3c)
#define fStack_2f38 GHIDRA_FVAR(float, 0x2f38)
#define fStack_2f34 GHIDRA_FVAR(float, 0x2f34)
#define fStack_2f30 GHIDRA_FVAR(float, 0x2f30)
#define fStack_2f2c GHIDRA_FVAR(float, 0x2f2c)
#define fStack_2f28 GHIDRA_FVAR(float, 0x2f28)
#define iStack_2f24 GHIDRA_FVAR(int, 0x2f24)
#define fStack_2f20 GHIDRA_FVAR(float, 0x2f20)
#define fStack_2f1c GHIDRA_FVAR(float, 0x2f1c)
#define fStack_2f18 GHIDRA_FVAR(float, 0x2f18)
#define fStack_2f14 GHIDRA_FVAR(float, 0x2f14)
#define fStack_2f10 GHIDRA_FVAR(float, 0x2f10)
#define fStack_2f0c GHIDRA_FVAR(float, 0x2f0c)
#define fStack_2f08 GHIDRA_FVAR(float, 0x2f08)
#define fStack_2f00 GHIDRA_FVAR(float, 0x2f00)
#define afStack_2ef8 GHIDRA_FARR(float, [1500], 0x2ef8)
#define auStack_1788 GHIDRA_FARR(undefined1, [12], 0x1788)
#define afStack_177c GHIDRA_FARR(float, [1502], 0x177c)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xe87dba;
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_2fb4 = (int *)0x0;
  }
  else {
    local_2fb4 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x2450023);
  }
  puVar5 = (undefined4 *)(**(code **)(local_2fb4[0xd] + 0x2c))((void *)(local_2fb4 + 0xd));
  *(undefined4 *)(param_1 + 0x38) = *puVar5;
  pfVar1 = (float *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = puVar5[1];
  *(undefined4 *)(param_1 + 0x40) = puVar5[2];
  iVar9 = 1;
  if (*(char *)((int)local_2fb4 + 0xa6) != '\0') {
    cVar4 = (**(code **)(*local_2fb4 + 0x58))((void *)(local_2fb4));
    iVar9 = 3 - (uint)(cVar4 != '\0');
  }
  if ((iVar9 != *(int *)(param_1 + 0x34)) ||
     (fVar12 = (float10)(**(code **)(local_2fb4[0xd] + 0x70))((void *)(local_2fb4 + 0xd)),
     fVar12 != (float10)*(float *)(param_1 + 0x44))) {
    FUN_00c8ad30(*(void **)(param_1 + 0xc),0x243a1dc,1);
    FUN_00c8ad30(*(void **)(param_1 + 0xc),0x243a1dd,1);
    fVar2 = *(float *)(param_1 + 0x44);
    *(int *)(param_1 + 0x34) = iVar9;
    fVar12 = (float10)(**(code **)(local_2fb4[0xd] + 0x70))((void *)(local_2fb4 + 0xd));
    *(float *)(param_1 + 0x44) = (float)((fVar12 - (float10)fVar2) * (float10)0.1 + (float10)fVar2);
  }
  piStack_2fac = (int *)FUN_00c888e0(*(void **)(param_1 + 0xc),0x243a1dc);
  if (piStack_2fac != (int *)0x0) {
    (**(code **)*piStack_2fac)((void *)(piStack_2fac));
  }
  piStack_2fa0 = (int *)FUN_00c888e0(*(void **)(param_1 + 0xc),0x243a1dd);
  if (piStack_2fa0 != (int *)0x0) {
    (**(code **)*piStack_2fa0)((void *)(piStack_2fa0));
  }
  if (piStack_2fac == (int *)0x0) {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 == &DAT_01654c05) {
      if ((*(int *)(param_1 + 0x34) == 2) ||
         (iStack_2fb0 = 0x43fa3907, *(int *)(param_1 + 0x34) == 1)) {
        iStack_2fb0 = -0x7b65a53d;
      }
      piVar7 = (int *)FUN_00c8b060(*(void **)(param_1 + 0xc),iStack_2fb0,0,0x243a1dc);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        piStack_2fac = piVar7;
      }
      iVar9 = FUN_01002bd0();
      iVar9 = FUN_00a1ad60(iVar9);
      FUN_00ff3f00(iVar9);
      if ((char)local_2fb4[0x44] != '\0') {
        piVar7 = (int *)FUN_00c8b060(*(void **)(param_1 + 0xc),iStack_2fb0,0,0x243a1dd);
        FUN_00b5f950(&piStack_2fa0,piVar7);
        (**(code **)(*piStack_2fa0 + 8))((void *)(piStack_2fa0), 0);
      }
    }
    else {
      piVar7 = (int *)FUN_00c8b060(*(void **)(param_1 + 0xc),0x5f688fa9,0,0x243a1dc);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        piStack_2fac = piVar7;
      }
    }
    (**(code **)(*piStack_2fac + 8))((void *)(piStack_2fac), 0);
  }
  ppuVar8 = FUN_01029790();
  fVar12 = FUN_010298b0((int)ppuVar8);
  fStack_2f34 = (float)fVar12;
  ppuVar8 = FUN_01029790();
  iVar9 = FUN_01029870(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
  if ((iVar9 < 3) || (500 < iVar9)) {
    iVar9 = 500;
  }
  fVar2 = *(float *)(param_1 + 0x44);
  fStack_2f90 = 0.0;
  fStack_2f8c = 0.0;
  iVar11 = iVar9 * 3 + 3;
  fStack_2f88 = 1.0;
  iStack_2f24 = iVar11;
  FUN_00698180(&fStack_2f14,&fStack_2f90,pfVar1);
  this = (void *)FUN_00b3d350();
  fStack_2f28 = DAT_016c4bc8 / (float)iVar9;
  local_2fb4 = (int *)0x0;
  if (0 < iVar9) {
    fStack_2f54 = 100.0 / fVar2;
    fStack_2f70 = fStack_2f54 * 0.0;
    iVar10 = 0;
    do {
      fVar12 = (float10)fVar2;
      fStack_2f5c = fStack_2f14 * fStack_2f14;
      fVar13 = (float10)fcos((float10)(int)local_2fb4 * (float10)fStack_2f28);
      fStack_2f6c = fStack_2f10 * fStack_2f14;
      fStack_2f44 = fStack_2f0c * fStack_2f0c;
      fStack_2f68 = fStack_2f0c * fStack_2f14;
      fStack_2f58 = fStack_2f0c * fStack_2f10;
      fStack_2f48 = fStack_2f10 * fStack_2f10;
      fStack_2f60 = fStack_2f08 * fStack_2f14;
      fStack_2f30 = fStack_2f08 * fStack_2f0c;
      fStack_2f64 = fStack_2f08 * fStack_2f10;
      fVar13 = fVar13 * fVar12;
      fVar17 = (float)fVar13;
      fVar14 = (float10)fsin((float10)(int)local_2fb4 * (float10)fStack_2f28);
      fVar12 = -fVar14 * fVar12;
      fVar15 = (float)fVar12;
      fStack_2f78 = (float)(fVar13 * (float10)fStack_2f54);
      fStack_2f74 = (float)((float10)fStack_2f54 * fVar12);
      fStack_2f98 = *(float *)(param_1 + 0x3c) +
                    (1.0 - (fStack_2f44 + fStack_2f5c) * 2.0) * fVar15 +
                    (fStack_2f30 + fStack_2f6c) * fVar17 * 2.0 + (fStack_2f58 - fStack_2f60) * 0.0;
      fStack_2f9c = *pfVar1 + (1.0 - (fStack_2f44 + fStack_2f48) * 2.0) * fVar17 +
                              (fStack_2f6c - fStack_2f30) * fVar15 * 2.0 +
                              (fStack_2f64 + fStack_2f68) * 0.0;
      fStack_2f94 = *(float *)(param_1 + 0x40) +
                    ((fStack_2f60 + fStack_2f58) * fVar15 + (fStack_2f68 - fStack_2f64) * fVar17) *
                    2.0 + (1.0 - (fStack_2f48 + fStack_2f5c) * 2.0) * 0.0;
      fStack_2f00 = ((fStack_2f30 + fStack_2f6c) * fStack_2f78 +
                    (fStack_2f58 - fStack_2f60) * fStack_2f70) * 2.0 +
                    (1.0 - (fStack_2f44 + fStack_2f5c) * 2.0) * fStack_2f74;
      fStack_2f20 = *pfVar1 + ((fStack_2f6c - fStack_2f30) * fStack_2f74 +
                              (fStack_2f64 + fStack_2f68) * fStack_2f70) * 2.0 +
                              (1.0 - (fStack_2f44 + fStack_2f48) * 2.0) * fStack_2f78;
      fStack_2f1c = *(float *)(param_1 + 0x3c) + fStack_2f00;
      fStack_2f18 = *(float *)(param_1 + 0x40) +
                    ((fStack_2f68 - fStack_2f64) * fStack_2f78 +
                    (fStack_2f60 + fStack_2f58) * fStack_2f74) * 2.0 +
                    (1.0 - (fStack_2f48 + fStack_2f5c) * 2.0) * fStack_2f70;
      fStack_2f50 = fStack_2f6c;
      fStack_2f4c = fStack_2f64;
      fStack_2f40 = fStack_2f68;
      fStack_2f3c = fStack_2f58;
      fStack_2f38 = fStack_2f60;
      fStack_2f2c = fStack_2f5c;
      FUN_00b81630(this,&fStack_2f84,&fStack_2f9c);
      FUN_00b81630(this,&fStack_2f90,&fStack_2f20);
      local_2fb4 = (int *)((int)local_2fb4 + 1);
      fVar17 = 1.0 / SQRT(fStack_2f84 * fStack_2f84 +
                          fStack_2f80 * fStack_2f80 + fStack_2f7c * fStack_2f7c);
      fVar16 = fStack_2f80 * fVar17 * fStack_2f34;
      fVar15 = fVar17 * fStack_2f84 * fStack_2f34;
      fVar17 = fStack_2f7c * fVar17 * fStack_2f34;
      fStack_2f90 = fVar15 + fStack_2f90;
      fStack_2f84 = fVar15 + fStack_2f84;
      fStack_2f80 = fVar16 + fStack_2f80;
      fStack_2f7c = fVar17 + fStack_2f7c;
      fStack_2f8c = fStack_2f8c + fVar16;
      fStack_2f88 = fStack_2f88 + fVar17;
      *(float *)((int)afStack_2ef8 + iVar10) = fStack_2f84;
      *(float *)((int)afStack_2ef8 + iVar10 + 4) = fStack_2f80;
      *(float *)((int)afStack_2ef8 + iVar10 + 8) = fStack_2f7c;
      *(float *)((int)afStack_177c + iVar10) = fStack_2f90;
      *(float *)((int)afStack_177c + iVar10 + 4) = fStack_2f8c;
      *(float *)((int)afStack_177c + iVar10 + 8) = fStack_2f88;
      iVar11 = iStack_2f24;
      iVar10 = iVar10 + 0xc;
    } while ((int)local_2fb4 < iVar9);
  }
  pcVar3 = *(code **)(*piStack_2fac + 0x44);
  afStack_2ef8[iVar9 * 3] = afStack_2ef8[0];
  afStack_2ef8[iVar9 * 3 + 1] = afStack_2ef8[1];
  afStack_2ef8[iVar9 * 3 + 2] = afStack_2ef8[2];
  afStack_177c[iVar9 * 3] = afStack_177c[0];
  afStack_177c[iVar9 * 3 + 1] = afStack_177c[1];
  afStack_177c[iVar9 * 3 + 2] = afStack_177c[2];
  (*pcVar3)(0xd,afStack_2ef8,iVar11);
  if (piStack_2fac != (int *)0x0) {
    (**(code **)(*piStack_2fac + 0x44))((void *)(piStack_2fac), 0xd,auStack_1788,iVar11);
    (**(code **)(*piStack_2fac + 4))((void *)(piStack_2fac));
  }
                    // WARNING: Could not recover jumptable at 0x00e885ef. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piStack_2fac + 4))((void *)(piStack_2fac));
  return;
}
#undef local_2fb4
#undef iStack_2fb0
#undef piStack_2fac
#undef piStack_2fa0
#undef fStack_2f9c
#undef fStack_2f98
#undef fStack_2f94
#undef fStack_2f90
#undef fStack_2f8c
#undef fStack_2f88
#undef fStack_2f84
#undef fStack_2f80
#undef fStack_2f7c
#undef fStack_2f78
#undef fStack_2f74
#undef fStack_2f70
#undef fStack_2f6c
#undef fStack_2f68
#undef fStack_2f64
#undef fStack_2f60
#undef fStack_2f5c
#undef fStack_2f58
#undef fStack_2f54
#undef fStack_2f50
#undef fStack_2f4c
#undef fStack_2f48
#undef fStack_2f44
#undef fStack_2f40
#undef fStack_2f3c
#undef fStack_2f38
#undef fStack_2f34
#undef fStack_2f30
#undef fStack_2f2c
#undef fStack_2f28
#undef iStack_2f24
#undef fStack_2f20
#undef fStack_2f1c
#undef fStack_2f18
#undef fStack_2f14
#undef fStack_2f10
#undef fStack_2f0c
#undef fStack_2f08
#undef fStack_2f00
#undef afStack_2ef8
#undef auStack_1788
#undef afStack_177c
#undef uStack_4

// FUN_00e88720 @ 0x00e88720 (SporeApp(V2).c:1676306) [vcall_this]
void FUN_00e88720(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00e92910(this,param_1);
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xed7fc07);
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x34) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)this + 0x10))((void *)(this), *(char *)(*(int *)((int)this + 0x34) + 0x108) == '\0');
  return;
}

// FUN_00e88820 @ 0x00e88820 (SporeApp(V2).c:1676370) [ci_lift, frame, vcall_this]
void FUN_00e88820_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  bool bVar10;
  int iStack00000008;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  FUN_00e92ca0(param_1);
  iStack00000008 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (iStack00000008 != 0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c05) {
      iVar4 = FUN_00bd9bf0(*(int *)(param_1[0xd] + 0x264));
      fStack_10 = *(float *)(iVar4 + 0xcc);
      fVar7 = *(float *)(iVar4 + 0xc4);
      fVar9 = *(float *)(iVar4 + 200);
    }
    else {
      pfVar5 = (float *)FUN_00bec830((void *)param_1[0xd],auStack_c);
      fStack_10 = pfVar5[2];
      fVar7 = *pfVar5;
      fVar9 = pfVar5[1];
    }
    if (((fVar7 != (float)param_1[6]) || (fVar9 != (float)param_1[7])) ||
       (fStack_10 != (float)param_1[8])) {
      param_1[6] = (int)fVar7;
      param_1[7] = (int)fVar9;
      param_1[8] = (int)fStack_10;
      iVar4 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      if (iVar4 != 0) {
        *(float *)(iVar4 + 0x4c) = fVar7;
        *(float *)(iVar4 + 0x50) = fVar9;
        *(float *)(iVar4 + 0x54) = fStack_10;
        cVar2 = (**(code **)(*(int *)(*(int *)(param_1[0xd] + 0x264) + 0x120) + 0x58))((void *)(*(int *)(param_1[0xd] + 0x264) + 0x120));
        if (cVar2 == '\0') {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x800;
        }
        else {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffff7ff;
        }
      }
    }
    iVar4 = iStack00000008;
    uVar8 = *(uint *)(iStack00000008 + 4) >> 0xe;
    if (((uVar8 & 1) != 0) && (*(char *)((int)param_1 + 0x3a) == '\0')) {
      piVar6 = FUN_00b3d520();
      (**(code **)(*piVar6 + 0x70))((void *)(piVar6), iVar4,0x40969046,0,0,0);
    }
    *(byte *)((int)param_1 + 0x3a) = (byte)uVar8 & 1;
  }
  bVar10 = (*(uint *)(*(int *)(param_1[0xd] + 0x264) + 0x170) & 0x800) == 0x800;
  iStack00000008 = CONCAT31(GHIDRA_PART(uint3, iStack00000008, 1),bVar10);
  bVar10 = FUN_00c8b220((void *)param_1[3],0x7d2bf7a3,0x30e8811,bVar10,(int *)0x0);
  if (bVar10) {
    FUN_00c88a00((void *)param_1[3],0x30e8811,0x44800000);
    FUN_00c8a020((void *)param_1[3],0x30e8811,*(int *)(param_1[0xd] + 0x25c));
  }
  puVar1 = (uint *)(*(int *)(param_1[0xd] + 0x264) + 0x170);
  *puVar1 = *puVar1 & 0xfffff7ff;
  return;
}
#undef fStack_10
#undef auStack_c

// FUN_00e88c30 @ 0x00e88c30 (SporeApp(V2).c:1676567) [vcall_this]
undefined4 * FUN_00e88c30(void *this, undefined4 *param_1, int param_2_, undefined4 param_3)
{
  char param_2 = (char)param_2_;
  void *this_00;
  undefined4 *this_01;
  int *piVar1;
  
  if (param_2 == '\0') {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00e06940(param_1,'\x01');
      param_1 = (undefined4 *)0x0;
    }
  }
  else if (param_1 == (undefined4 *)0x0) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
    if (this_00 == (void *)0x0) {
      this_01 = (undefined4 *)0x0;
    }
    else {
      this_01 = FUN_00e06a10(this_00,param_3,0x3ffb28c,0x4d428c1,L"CivConversionBar",0xe9f70df9);
    }
    FUN_00e06c50(this_01,*(int **)((int)this + 0xc));
    piVar1 = (int *)FUN_00bd9b40(*(int *)((int)this + 0xc));
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
      FUN_00e06cf0(this_01,piVar1);
      return this_01;
    }
    FUN_00e06cf0(this_01,(int *)0x0);
    return this_01;
  }
  return param_1;
}

// FUN_00e88ce0 @ 0x00e88ce0 (SporeApp(V2).c:1676603) [vcall_this]
void FUN_00e88ce0(void *param_1)
{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  if (*(int *)((int)param_1 + 0xc) != 0) {
    piVar4 = FUN_00e88c30(param_1,*(undefined4 **)((int)param_1 + 0x10),
                          *(int *)(*(int *)((int)param_1 + 0xc) + 0x754) != -1,1);
    piVar2 = *(int **)((int)param_1 + 0x10);
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0x10) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((*(int *)(*(int *)((int)param_1 + 0xc) + 0x74c) == -1) ||
       (pfVar1 = (float *)(*(int *)((int)param_1 + 0xc) + 0x748),
       100.0 < *pfVar1 || *pfVar1 == 100.0)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    piVar4 = FUN_00e88c30(param_1,*(undefined4 **)((int)param_1 + 0x14),cVar3,0);
    piVar2 = *(int **)((int)param_1 + 0x14);
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0x14) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((*(int *)(*(int *)((int)param_1 + 0xc) + 0x75c) == -1) ||
       (cVar3 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x120) + 0x58))((void *)(*(int *)((int)param_1 + 0xc) + 0x120)),
       cVar3 != '\0')) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    piVar4 = FUN_00e88c30(param_1,*(undefined4 **)((int)param_1 + 0x18),cVar3,2);
    piVar2 = *(int **)((int)param_1 + 0x18);
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0x18) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00e88e10 @ 0x00e88e10 (SporeApp(V2).c:1676680) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e88e10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *unaff_EBX;
#define ppiStack_28 GHIDRA_FVAR(int **, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    iStack_24 = 0xe88e2e;
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  }
  iStack_24 = 0xe88e3a;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    *(undefined4 *)((int)this + 0x18) = DAT_015a87b4;
    *(undefined4 *)((int)this + 0x1c) = DAT_015a87b8;
    *(undefined4 *)((int)this + 0x20) = DAT_015a87bc;
  }
  else {
    iStack_24 = 0xe88e6c;
    iVar5 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    iStack_24 = 0xe88e73;
    puVar4 = (undefined4 *)FUN_00bd99e0(iVar5);
    *(undefined4 *)((int)this + 0x18) = *puVar4;
    *(undefined4 *)((int)this + 0x1c) = puVar4[1];
    *(undefined4 *)((int)this + 0x20) = puVar4[2];
  }
  iStack_24 = 0xe88e96;
  cVar1 = (**(code **)(piVar2[0xd] + 0x90))((void *)(piVar2 + 0xd));
  if (cVar1 == '\0') {
    ppiStack_28 = (int **)((int)this + 0x24);
  }
  else {
    iStack_24 = 0xe88ea7;
    puVar4 = (undefined4 *)(**(code **)(piVar2[0xd] + 0x98))((void *)(piVar2 + 0xd));
    piStack_c = (int *)*puVar4;
    uStack_8 = puVar4[1];
    uStack_4 = puVar4[2];
    ppiStack_28 = &piStack_c;
  }
  iVar5 = *(int *)this;
  iStack_24 = (int)this + 0x18;
  piVar2 = FUN_00b3d520();
  (**(code **)(iVar5 + 0x28))(param_1,piVar2);
  iVar5 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), &PTR_LAB_013f94d4);
    if (iVar6 != 0) {
      iVar6 = FUN_008e7f80(iVar6);
      if (iVar6 == 2) {
        iVar6 = (**(code **)(**(int **)((int)this + 0xc) + 0x98))((void *)(*(int *)((int)this + 0xc)));
        unaff_EBX = *(int **)(iVar6 + 8);
        SetKeyKind((int)&stack0xffffffe4,0x7e,0);
        (**(code **)(**(int **)((int)this + 0xc) + 0x94))((void *)(*(int *)((int)this + 0xc)), &stack0xffffffe4);
        iVar6 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
        *(undefined4 *)(iVar6 + 0x4c) = 0x3ecccccd;
        *(undefined4 *)(iVar6 + 0x50) = 0x3ecccccd;
        *(undefined4 *)(iVar6 + 0x54) = 0x3ecccccd;
      }
    }
  }
  piStack_c = (int *)0x0;
  piVar7 = (int *)PropertyManager();
  piVar2 = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar1 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0xb6a5c63d,&piStack_c);
  if (cVar1 != '\0') {
    if ((iVar5 == 0xecade42) || (iVar5 == 0xff10521)) {
      if (unaff_EBX != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x1ca5e86,&ppiStack_28);
        if ((cVar1 != '\0') && (*(short *)((int)ppiStack_28 + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(ppiStack_28);
          *(undefined4 *)((int)this + 0x44) = *puVar4;
        }
      }
    }
    else if (iVar5 == 0x1007ae63) {
      FUN_0040cf10(unaff_EBX,0x1c38187,(undefined4 *)((int)this + 0x44));
    }
    else {
      FUN_0040cf10(unaff_EBX,0x1ca5e8e,(undefined4 *)((int)this + 0x44));
    }
  }
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  FUN_00bc3130((int)this + 0x60);
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef ppiStack_28
#undef iStack_24
#undef piStack_c
#undef uStack_8
#undef uStack_4

// FUN_00e89060 @ 0x00e89060 (SporeApp(V2).c:1676790) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e89060_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00e89346();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 uVar13;
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((int *)param_1[3] == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1[3] + 0xb8))(0xe9cb8ba);
  }
  local_34 = DAT_016c4bbc;
  local_30 = DAT_016c4bc0;
  local_36 = 0;
  local_2c = DAT_016c4bc4;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(local_24,&DAT_016c4b98);
  puVar4 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x2c))();
  local_34 = *puVar4;
  local_30 = puVar4[1];
  local_2c = puVar4[2];
  local_38 = local_38 | 4;
  local_36 = local_36 + 1;
  pfVar5 = (float *)(**(code **)(*(int *)param_1[3] + 0x30))();
  puVar4 = FUN_0059c190(&uStack_5c,pfVar5);
  puVar11 = local_24;
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar11 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar11 = puVar11 + 1;
  }
  local_38 = local_38 | 2;
  local_36 = local_36 + 1;
  fVar12 = (float10)(**(code **)(*(int *)param_1[3] + 0x34))();
  local_36 = local_36 + 1;
  local_28 = (float)fVar12;
  if ((piVar3 == (int *)0x0) ||
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1007ae63), piVar3 == (int *)0x0)) {
LAB_00e89346: ;
    if ((int *)param_1[0x20] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x20] + 0xc))(0);
      piVar3 = (int *)param_1[0x20];
      if (piVar3 != (int *)0x0) {
        param_1[0x20] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar3 = (int *)0x0;
      uVar13 = 1;
      iVar10 = FUN_010666a0();
      pvVar9 = (void *)FUN_01067e60(iVar10);
      FUN_00e0f9c0(pvVar9,param_1,uVar13,piVar3);
    }
  }
  else {
    iVar10 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
    if (*(float *)(iVar10 + 0x748) < 100.0) {
      iVar10 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
      cVar2 = FUN_00bd83a0(iVar10);
      if (cVar2 == '\0') goto LAB_00e89346;
    }
    piVar1 = param_1 + 0x20;
    if (param_1[0x20] == 0) {
      piVar6 = (int *)FUN_0067ddd0();
      piVar7 = (int *)*piVar1;
      if (piVar7 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x7dbe7f0,0,piVar1);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
        (**(code **)(piVar3[0xd] + 0x2c))((void *)(piVar3 + 0xd));
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        }
        FUN_00571f80();
        iVar10 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
        iVar10 = *(int *)(iVar10 + 0x74c);
        FUN_00b3d300();
        iVar8 = FUN_00b1f9d0();
        if (iVar10 == iVar8) {
          uStack_44 = 0;
          uStack_58 = local_34;
          uStack_54 = local_30;
          piStack_48 = (int *)0x0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_4c = 0x20000;
          uStack_50 = local_2c;
          uStack_5c = 0xff000000;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
          FUN_00b5f950(&piStack_48,piVar3);
          piVar7 = (int *)0x0;
          uVar13 = 1;
          piVar3 = param_1;
          iVar10 = FUN_010666a0();
          pvVar9 = (void *)FUN_01067e60(iVar10);
          FUN_00e0f9c0(pvVar9,piVar3,uVar13,piVar7);
          iVar8 = 0;
          puVar4 = &uStack_5c;
          iVar10 = FUN_010666a0();
          pvVar9 = (void *)FUN_01067e60(iVar10);
          FUN_00e10580(pvVar9,param_1,puVar4,iVar8);
          if (piStack_48 != (int *)0x0) {
            (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
          }
        }
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &local_38);
      return;
    }
  }
  return;
}
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00e89530 @ 0x00e89530 (SporeApp(V2).c:1677023) [frame, vcall_this]
void FUN_00e89530(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = *(int *)(param_1 + 0x30c) - *(int *)(param_1 + 0x308);
  iVar1 = iVar5 >> 0x1f;
  iVar5 = iVar5 / 0x38 + iVar1;
  uVar2 = iVar5 - iVar1;
  if (iVar5 != iVar1) {
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  if (1 < uVar2) {
    *(undefined4 *)((int)this + 0x4c) = 1;
  }
  if (2 < uVar2) {
    *(undefined4 *)((int)this + 0x50) = 2;
  }
  if (3 < uVar2) {
    *(undefined4 *)((int)this + 0x54) = 3;
  }
  local_34 = DAT_016c4bbc;
  local_30 = DAT_016c4bc0;
  local_2c = DAT_016c4bc4;
  local_28 = 0x3f800000;
  local_38 = 0;
  local_36 = 0;
  local_24[0] = DAT_016c4b98;
  local_24[1] = DAT_016c4b9c;
  local_24[2] = DAT_016c4ba0;
  local_24[3] = DAT_016c4ba4;
  local_14 = DAT_016c4ba8;
  local_10 = DAT_016c4bac;
  piVar6 = (int *)((int)this + 0x48);
  local_c = DAT_016c4bb0;
  local_8 = DAT_016c4bb4;
  local_4 = DAT_016c4bb8;
  local_48 = 4;
  do {
    if (*piVar6 != -1) {
      uVar3 = FUN_00c88910(*(void **)((int)this + 0xc),param_2);
      if ((char)uVar3 == '\0') {
        piVar4 = (int *)FUN_00c8b060(*(void **)((int)this + 0xc),param_3,0,param_2);
        if (piVar4 != (int *)0x0) {
          iVar1 = *(int *)(param_1 + 0x308) + *piVar6 * 0x38;
          puVar7 = (undefined4 *)(iVar1 + 0x14);
          puVar8 = local_24;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          local_34 = *(undefined4 *)(iVar1 + 4);
          local_30 = *(undefined4 *)(iVar1 + 8);
          local_2c = *(undefined4 *)(iVar1 + 0xc);
          local_38 = local_38 | 6;
          local_36 = local_36 + 2;
          (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &local_38);
          FUN_00c88980(*(void **)((int)this + 0xc),param_2);
        }
      }
    }
    piVar6 = piVar6 + 1;
    param_2 = param_2 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}
#undef local_48
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e899b0 @ 0x00e899b0 (SporeApp(V2).c:1677154) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e899b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc4;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
#define auStack_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x903c3ea3);
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)*piVar2)((void *)(piVar2));
  piVar6 = (int *)(param_1 + 0x34);
  if (*piVar6 != 0) {
    FUN_0041cb40(auStack_28,&DAT_016c4b98);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xffffffc4);
    goto LAB_00e89bec;
  }
  uVar3 = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  switch(uVar3) {
  case 1: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0xf78fa47a;
    goto LAB_00e89af6;
  case 2: ;
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = *piVar4;
    piVar4 = FUN_00a16f40(piVar6);
    (**(code **)(iVar1 + 0x2c))(0xced4a9a6,0,piVar4);
    break;
  case 3: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0xf1910322;
    goto LAB_00e89af6;
  case 4: ;
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = *piVar4;
    piVar4 = FUN_00a16f40(piVar6);
    (**(code **)(iVar1 + 0x2c))(0xbd61f72b,0,piVar4);
    break;
  case 5: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0x60d7cad6;
    goto LAB_00e89af6;
  case 6: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0xef2700b6;
LAB_00e89af6: ;
    (*(code *)*puVar5)(uVar3,0,piVar4);
    break;
  case 7: ;
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = *piVar4;
    piVar4 = FUN_00a16f40(piVar6);
    (**(code **)(iVar1 + 0x2c))(0x62019f3a,0,piVar4);
  }
  if (*piVar6 != 0) {
    FUN_00434040((undefined2 *)&stack0xffffffc4);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xffffffc4);
    (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
LAB_00e89bec: ;
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef auStack_28

// FUN_00e89d60 @ 0x00e89d60 (SporeApp(V2).c:1677269)
undefined4 * FUN_00e89d60(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486308;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x40000000;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0xf] = 1;
  param_1[0xe] = &DAT_0154df28;
  return param_1;
}

// FUN_00e89eb0 @ 0x00e89eb0 (SporeApp(V2).c:1677308) [ci_lift, frame]
void FUN_00e89eb0_ghidra(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  void *this_00;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = (void *)((int)this + 0x34);
  sym_1_find_082850(this_00,&local_8,&param_1);
  if (local_8 != *(int *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4)) {
    FUN_00ad3da0(this_00,&param_1);
    FUN_00572020();
    FUN_01068380(this_00,&local_8,local_8,local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e89f20 @ 0x00e89f20 (SporeApp(V2).c:1677327)
void FUN_00e89f20(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01486308;
  FUN_00c8b0a0((void *)param_1[3],1);
  FUN_00e89eb0(param_1,0x3f69195,1);
  FUN_005687d0(param_1[0xe],param_1[0xf]);
  param_1[0x10] = 0;
  if (1 < (uint)param_1[0xf]) {
    FUN_00f47380(param_1[0xe]);
  }
  FUN_00e92660(param_1);
  return;
}
