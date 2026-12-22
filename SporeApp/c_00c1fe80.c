/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c1fe80 @ 0x00c1fe80 (SporeApp(V2).c:1308224) [ci_lift, vcall_this]
void FUN_00c1fe80_ghidra(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  
  FUN_00abf710(param_1 + 0x16);
  FUN_00ac0450((int)(param_1 + 0x164));
  FUN_00cee7e0(param_1 + 0xd);
  (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  FUN_00c0d3a0((int)param_1);
  FUN_00bcb3d0((undefined4 *)param_1[0x2d3]);
  FUN_00bc9fe0(param_1[0x2d2]);
  FUN_00ac4570(param_1 + 0x2f0,(undefined4 *)param_1[0x2f0],(undefined4 *)param_1[0x2f1]);
  piVar1 = (int *)param_1[0x2d4];
  if (piVar1 != (int *)0x0) {
    param_1[0x2d4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x2d6] = 0;
  if (param_1[0x2db] != 0) {
    FUN_00572020();
    param_1[0x2db] = 0;
  }
  param_1[0x38f] = -1;
  FUN_00c13340((int)param_1);
  piVar1 = (int *)param_1[0x39f];
  if (piVar1 != (int *)0x0) {
    param_1[0x39f] = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  param_1[0x2dd] = 0;
  FUN_00c19940(param_1,'\0');
  pvVar2 = (void *)param_1[0x390];
  puVar3 = (undefined4 *)param_1[0x391];
  pvVar4 = FUN_00c0ff80(puVar3,puVar3,pvVar2);
  FUN_00c144b0((uint)pvVar4,param_1[0x391]);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x38e38e39) >> 0x20);
  param_1[0x391] = param_1[0x391] + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x24;
  FUN_00c29b00();
  return;
}

// FUN_00c1ffb0 @ 0x00c1ffb0 (SporeApp(V2).c:1308272) [ci_lift, frame, regvars]
void FUN_00c1ffb0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  int iVar6;
  float *pfVar7;
  undefined2 in_FPUControlWord;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(longlong, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  if (GHIDRA_PART(uchar, param_1, 0) == '\0') {
    *(undefined4 *)((int)this + 0x19c) = 8;
    puVar5 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar4 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xd4);
        DAT_0168e820 = puVar4;
        puVar5[1] = *(undefined4 *)((int)this + 0xd8);
        puVar5[2] = *(undefined4 *)((int)this + 0xdc);
        puVar4 = DAT_0168e820;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xd4));
      puVar4 = DAT_0168e820;
    }
    DAT_0168e820 = puVar4;
    puVar4 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar5 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xe0);
        DAT_0168e820 = puVar5;
        puVar4[1] = *(undefined4 *)((int)this + 0xe4);
        puVar4[2] = *(undefined4 *)((int)this + 0xe8);
        return;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xe0));
      puVar5 = DAT_0168e820;
    }
  }
  else {
    puVar5 = DAT_0168e820;
    if (*(int *)((int)this + 0xa2c) != *(int *)((int)this + 0xa30)) {
      *(uint *)((int)this + 0x19c) = *(uint *)((int)this + 0x19c) & 0xfffffffb;
      this_00 = (int *)FUN_00c41ec0((int)this + -0xd4);
      iVar6 = FUN_00c421f0((int)this + -0xd4);
      local_1c = *(float *)(iVar6 + 0xc);
      piVar1 = *(int **)((int)this + 0xa2c);
      this_00[5] = *piVar1;
      this_00[6] = piVar1[1];
      this_00[7] = piVar1[2];
      if (this_00[0x17] == 0) {
        this_00[0x17] = 1;
      }
      iVar2 = *(int *)((int)this + 0xa2c);
      FUN_00ac4570(this_00,(undefined4 *)*this_00,(undefined4 *)this_00[1]);
      iVar6 = (*(int *)((int)this + 0xa30) - *(int *)((int)this + 0xa2c)) / 0x3c + -1;
      fVar3 = (float)iVar6;
      local_10 = 0.0;
      if (0.0 <= fVar3) {
        local_10 = fVar3;
      }
      param_1 = (float)CONCAT22((short)((uint)iVar6 >> 0x10),in_FPUControlWord);
      local_18 = (longlong)ROUND(local_10);
      FUN_00c199e0(this_00,(uint)local_18);
      FUN_00b96360(this_00,(undefined4 *)this_00[1],(undefined4 *)(iVar2 + 0x3c),
                   *(undefined4 **)((int)this + 0xa30));
      if (*this_00 != this_00[1]) {
        param_1 = 1.0;
        pfVar7 = &param_1;
        if (1.0 <= local_1c) {
          pfVar7 = &local_1c;
        }
        *(float *)(this_00[1] + -0x30) = *pfVar7;
      }
      FUN_00c0cff0((void *)((int)this + -0x194),*(float *)((int)this + 0xe08));
      return;
    }
  }
  DAT_0168e820 = puVar5;
  return;
}
#undef local_1c
#undef local_18
#undef local_10

// FUN_00c201a0 @ 0x00c201a0 (SporeApp(V2).c:1308367) [ci_lift, vcall_this]
int * FUN_00c201a0_ghidra(void *this, int param_1_, undefined4 param_2, undefined4 param_3)
{
  char param_1 = (char)param_1_;
  char cVar1;
  int *piVar2;
  
  if (param_1 == '\0') {
    FUN_00c17350(this,param_3,0);
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00c14e70((int)this);
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2)), cVar1 != '\0')) {
    return (int *)0x0;
  }
  FUN_00c17350(this,param_3,0);
  piVar2 = FUN_00c1d120(this,param_2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  return piVar2;
}

// sym_1_insert_c81ae0 @ 0x00c20210 (SporeApp(V2).c:1308391)
void sym_1_insert_c81ae0(void *this, int param_1_, undefined4 param_2)
{
  char param_1 = (char)param_1_;
  FUN_00c201a0(this,param_1,param_2,param_2);
  return;
}

// FUN_00c20230 @ 0x00c20230 (SporeApp(V2).c:1308402) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0150c888
#undef DAT_0168d910
#undef _DAT_01582ed8
#undef _DAT_01582edc
#define DAT_0150c888 (*(float *)GIMG(0x150c888))
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define _DAT_01582ed8 (*(undefined4 *)GIMG(0x1582ed8))
#define _DAT_01582edc (*(undefined4 *)GIMG(0x1582edc))
bool FUN_00c20230_ghidra(void *this, float *param_1, uint param_2)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00c204b7();
  extern uint LAB_00c209f3();
  extern uint LAB_00d9a9c0();
  int *piVar1;
  void *this_00;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  void *this_01;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar17;
  bool bVar18;
  float10 fVar19;
  float10 fVar20;
  int *piVar21;
#define uStack_cc GHIDRA_FVAR(int *, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define pvStack_ac GHIDRA_FVAR(void *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define aiStack_50 GHIDRA_FARR(int, [3], 0x50)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define auStack_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define apiStack_24 GHIDRA_FARR(int *, [8], 0x24)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((param_1 == (float *)0x0) || (uVar4 = (**(code **)(*(int *)this + 0xb0))((void *)(this)), uVar4 <= param_2))
  {
    return false;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  uStack_cc = (int *)CONCAT13(puVar5 == &DAT_01654c10,(undefined3)uStack_cc);
  piVar6 = (int *)(**(code **)(*(int *)this + 0xb4))((void *)(this), param_2);
  uStack_cc = (int *)0x0;
  if (0.0 <= (float)piVar6[0xf]) {
    uStack_cc = (int *)piVar6[0xf];
  }
  piVar21 = (int *)0xce9f6639;
  piStack_8c = uStack_cc;
  piStack_68 = piVar6;
  piVar7 = (int *)(**(code **)((int)*param_1 + 0x5c))();
  piStack_b0 = piVar7;
  piVar8 = (int *)(**(code **)((int)*param_1 + 0xc))();
  puVar5 = (undefined *)(**(code **)(*piVar8 + 0x20))((void *)(piVar8));
  if ((int)puVar5 < 0x1e4daaf) {
    if (((puVar5 == (undefined *)0x1e4daae) || (puVar5 == &DAT_018c6de8)) ||
       (puVar5 == &DAT_018c8f0c)) {
LAB_00c204b7: ;
      unaff_EBP = (int *)piVar6[0x11];
    }
  }
  else if (puVar5 == (undefined *)0x70703b3) goto LAB_00c204b7;
  if (piVar6[0x1f] == 0) {
    unaff_EBP = (int *)ghidra_f2p((*(float *)(*(int *)((int)this + 0xb20) + 0x63c) + ghidra_p2f((void *)(unaff_EBP))));
  }
  if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
    unaff_EBP = (int *)ghidra_f2p((DAT_01582e78 * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (*(int *)((int)this + 0xb34) != 1) {
    unaff_EBP = (int *)ghidra_f2p((DAT_0150c888 * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (((piVar7 != (int *)0x0) && (*(char *)((int)this + 0xbb1) != '\0')) &&
     ((piVar6[2] == 0x1e || (piVar6[2] == 0x21)))) {
    unaff_EBP = (int *)ghidra_f2p((DAT_01582ee0 * ghidra_p2f((void *)(unaff_EBP))));
    uStack_cc = (int *)0x0;
    piStack_c4 = (int *)FUN_0067ddd0();
    iVar10 = *piStack_c4;
    piVar8 = FUN_00a16f40(&uStack_cc);
    cVar2 = (**(code **)(iVar10 + 0x2c))(0x10907a60,0,piVar8);
    if (cVar2 != '\0') {
      FUN_00434040((undefined2 *)&puStack_60);
      puVar9 = (undefined4 *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
      FUN_00571d40(&puStack_60,puVar9);
      (**(code **)(*uStack_cc + 0x18))((void *)(uStack_cc), &puStack_60);
      (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
    }
    if (uStack_cc != (int *)0x0) {
      (**(code **)(*uStack_cc + 4))((void *)(uStack_cc));
    }
  }
  FUN_00c1aed0(this,'\0','\0');
  cVar2 = (char)((uint)unaff_ESI >> 0x18);
  if (cVar2 == '\0') {
    fVar19 = (float10)FUN_00572a10(_DAT_01582ed8,_DAT_01582edc);
    unaff_EBP = (int *)ghidra_f2p((float)(fVar19 * (float10)ghidra_p2f((void *)(unaff_EBP))));
  }
  cVar3 = (**(code **)(*(int *)this + 0xd0))((void *)(this));
  if (((cVar3 == '\0') && (piVar8 = FUN_00ac80d0(this,0x18eb45e), piVar8 != (int *)0x0)) &&
     (iVar10 = FUN_00c04590((int)piVar8), iVar10 != 0)) {
    iVar10 = FUN_00c04590((int)piVar8);
    unaff_EBP = (int *)ghidra_f2p((*(float *)(iVar10 + 0x158) * ghidra_p2f((void *)(unaff_EBP))));
  }
  if ((piVar7 != (int *)0x0) && (piVar7[0x2cd] == 0)) {
    unaff_EBP = (int *)ghidra_f2p((DAT_01582ee4 * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (*(char *)((int)this + 0xb10) != '\0') {
    unaff_EBP = (int *)ghidra_f2p((*(float *)((int)this + 0xb14) * ghidra_p2f((void *)(unaff_EBP))));
  }
  if (cVar2 != '\0') {
    iVar10 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0xd0036e08);
    iVar10 = FUN_00c04750(iVar10);
    if (iVar10 != 0) {
      unaff_EBP = (int *)ghidra_f2p((*(float *)(iVar10 + 0x494) * ghidra_p2f((void *)(unaff_EBP))));
    }
  }
  if ((piVar7 != (int *)0x0) && ((char)piVar7[0x2c6] != '\0')) {
    unaff_EBP = (int *)ghidra_f2p((ghidra_p2f((void *)(unaff_EBP)) / (float)piVar7[0x2c7]));
  }
  switch(piVar6[2]) {
  case 0x1d: ;
    FUN_00421c80(&puStack_60,0);
    piStack_58 = piStack_4;
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x3ec1631,&puStack_60,0);
    FUN_00421cf0(&puStack_60);
    break;
  case 0x1f: ;
    if ((piVar7 != (int *)0x0) && (((uint)piVar7[0x2d6] >> 9 & 1) == 0)) {
      pfVar12 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
      pfVar11 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
      fStack_80 = *pfVar11 - *pfVar12;
      fStack_7c = pfVar11[1] - pfVar12[1];
      fStack_78 = pfVar11[2] - pfVar12[2];
      FUN_00449c20(&fStack_90,&fStack_80);
      uStack_cc = (int *)0x3dcccccd;
      piStack_c4 = (int *)0x3f800000;
      fStack_80 = (float)piVar6[0xf] * 0.01;
      if ((float)piVar6[0xf] * 0.01 <= 0.1) {
        fStack_80 = 0.1;
      }
      if (1.0 <= fStack_80) {
        fStack_80 = 1.0;
      }
      fStack_bc = fStack_90 * fStack_80 * DAT_01582ed0;
      fStack_b8 = ghidra_p2f((void *)(piStack_8c)) * fStack_80 * DAT_01582ed0;
      fStack_b4 = fStack_88 * fStack_80 * DAT_01582ed0;
      FUN_00c446d0(piVar7 + 0x30,&fStack_bc,'\0');
    }
    break;
  case 0x20: ;
    if ((((piVar7 != (int *)0x0) && (piVar7[0x3a3] != -1)) &&
        (iVar10 = (**(code **)(*piVar7 + 0xb4))((void *)(piVar7), piVar7[0x3a3]), iVar10 != 0)) &&
       (*(int *)(iVar10 + 8) == 0x1f)) {
      (**(code **)(*piVar7 + 0x94))((void *)(piVar7), piVar6[0x20]);
    }
    break;
  case 0x49: ;
    piVar8 = (int *)FUN_00ac8960(piVar7);
    if (piVar8 != (int *)0x0) {
      *(undefined1 *)(piVar7 + 0x39a) = 1;
      piVar7[0x39b] = 15000;
      piVar7 = FUN_00d539d0();
      FUN_00d54330(piVar7,piVar8);
    }
  }
  piVar7 = piStack_4;
  piStack_a4 = (int *)0x0;
  piStack_a0 = (int *)0x0;
  uStack_9c = 0;
  piStack_c4 = (int *)(**(code **)(*piStack_4 + 8))((void *)(piStack_4));
  if (piStack_c4 != (int *)0x0) {
    (**(code **)(*piStack_c4 + 0xbc))((void *)(piStack_c4));
  }
  FUN_00afc470(&piStack_a4,(int *)&piStack_c4);
  if (piStack_c4 != (int *)0x0) {
    (**(code **)(*piStack_c4 + 0xc0))((void *)(piStack_c4));
  }
  if (0.0 < (float)piVar6[0x47]) {
    piVar7 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
    pfVar12 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fStack_bc = *pfVar12;
    fStack_b8 = pfVar12[1];
    fStack_b4 = pfVar12[2];
    if (param_1 != (float *)0x0) {
      fStack_bc = *param_1;
      fStack_b8 = param_1[1];
      fStack_b4 = param_1[2];
    }
    piVar7 = (int *)FUN_00b3d240();
    (**(code **)(*piVar7 + 0x48))((void *)(piVar7), &fStack_bc,piVar6[0x47],&piStack_a4,1,0,0);
    piVar7 = piStack_a0;
    piVar8 = FUN_00c0fc40(piStack_a4,piStack_a0);
    FUN_00b48e40(&piStack_a4,piVar8,piVar7);
  }
  piStack_c4 = (int *)(**(code **)(*(int *)this + 0x4c))((void *)(this));
  uStack_cc = (int *)0x0;
  fStack_a8 = (float)((int)piStack_a0 - (int)piStack_a4 >> 2);
  if (0 < (int)fStack_a8) {
    do {
      if ((((int *)piStack_a4[(int)uStack_cc] != (int *)0x0) &&
          (piVar7 = (int *)(**(code **)(*(int *)piStack_a4[(int)uStack_cc] + 0xb8))
                                     (&PTR_LAB_013f94d4), piVar7 != (int *)0x0)) &&
         (piVar7 != (int *)((int)this + 0x5a8))) {
        if (cVar2 != '\0') {
          piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
          piVar8 = (int *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
          if (piStack_c4 == piVar8) goto LAB_00c209f3;
        }
        iVar13 = FUN_008e7f80((int)piVar7);
        iVar10 = *piVar7;
        cVar3 = (char)((uint)((int)this + 0x5a8) >> 0x18);
        uStack_c8 = (float)CONCAT13(iVar13 == 2,(undefined3)uStack_c8);
        uVar14 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 2,&DAT_0168d910);
        (**(code **)(iVar10 + 0x18))(unaff_EBP,uVar14);
        if ((cVar3 != '\0') && ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0)) {
          FUN_00421c80(&uStack_74,0x7c63e20);
          piStack_6c = piVar21;
          piVar8 = (int *)SP_MessageServer();
          (**(code **)(*piVar8 + 0x14))((void *)(piVar8), uStack_44,&uStack_74,0);
          FUN_00421cf0(&uStack_74);
        }
        iVar10 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xd0036e08);
        if ((((iVar10 != 0) && (GHIDRA_PART(uchar, uStack_c8, 3) == '\0')) &&
            (uVar14 = FUN_00c0b190(iVar10,(int)piVar6), (char)uVar14 != '\0')) &&
           ((piVar6[2] != 0x3d || (*(char *)((int)this_01 + 0x137) != '\0')))) {
          iVar10 = FUN_00c0bf10(this_01,0,0x20000,0x1000,0,piVar6[0x4b],0,0x4000000,piVar6[0x48],0,
                                (int *)0x0,'\0');
          *(int *)(iVar10 + 0x14) = piVar6[0x4a];
          *(int *)(iVar10 + 0x18) = piVar6[0x49];
        }
      }
LAB_00c209f3: ;
      uStack_cc = (int *)((int)uStack_cc + 1);
    } while ((int)uStack_cc < (int)fStack_a8);
  }
  piVar7 = piStack_4;
  iVar10 = FUN_008e7f80((int)piStack_4);
  bVar18 = iVar10 != 2;
  uStack_cc = (int *)0x0;
  pvStack_ac = (void *)(piVar6[0x2f] - piVar6[0x2e] >> 2);
  piVar8 = piStack_b0;
  if (0 < (int)pvStack_ac) {
    do {
      fStack_a8 = *(float *)(piVar6[0x33] + (int)uStack_cc * 4);
      iVar10 = *(int *)(piVar6[0x2e] + (int)uStack_cc * 4);
      if (0.0 < fStack_a8) {
        fVar20 = FUN_009360d0((int *)&DAT_01601760);
        fVar19 = (float10)1;
        if ((fVar20 < (float10)1) && (fVar19 = fVar20, fVar20 < (float10)0)) {
          fVar19 = (float10)0;
        }
        if (fVar19 <= (float10)fStack_a8) {
          switch(iVar10) {
          case 0: ;
            if (bVar18) {
              iVar10 = *piStack_4;
              uVar14 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 2,&DAT_0168d910,(int)this + 0x5a8);
              (**(code **)(iVar10 + 0x18))(unaff_EBP,uVar14);
            }
            break;
          case 1: ;
            if ((((bVar18) && (piVar8 != (int *)0x0)) &&
                (uVar14 = FUN_00c0c0e0((int)piVar8), (char)uVar14 == '\0')) &&
               (((**(code **)(*piVar8 + 0x94))((void *)(piVar8), piVar6[0x20]), piVar6[2] == 0x3a &&
                (puVar15 = FUN_00bc96a0((void *)(piVar8[0x2d3] + 8),0x1000,0),
                puVar15 != (uint *)0x0)))) {
              puVar15[3] = 2;
            }
            break;
          case 2: ;
            if ((bVar18) && (piVar8 != (int *)0x0)) {
              uVar4 = FUN_00bca0c0((void *)piVar8[0x2d2],0,0,(int)piVar8,(int)this);
              if (uVar4 == 0xffffffff) {
                uVar4 = FUN_00bca810((void *)piVar8[0x2d2],0,0,piVar8,(float)piVar6[0x20],
                                     (undefined4 *)0x0,this);
              }
              puVar9 = (undefined4 *)FUN_00bc9a50((void *)piVar8[0x2d2],uVar4);
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = 0x3e800000;
                puVar9[1] = 0;
                puVar9[2] = piVar6[0x21];
                puVar9[3] = piVar6[2];
                puVar9[0xb] = piVar6[0x20];
              }
            }
            break;
          case 3: ;
          case 4: ;
            piVar7 = (int *)((int)this + 0xc0);
            fVar19 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
            piStack_c4 = (int *)ghidra_f2p((float)(fVar19 + (float10)(float)piVar6[0x25]));
            pfVar12 = (float *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7), &fStack_80);
            uStack_c0 = uStack_c8 * *pfVar12;
            fStack_bc = pfVar12[1] * uStack_c8;
            fStack_b8 = pfVar12[2] * uStack_c8;
            pfVar12 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), apiStack_24);
            piStack_68 = aiStack_50;
            fStack_98 = (*pfVar12 + pfVar12[3]) * 0.5 + ghidra_p2f((void *)(piStack_c4));
            fStack_94 = (pfVar12[4] + pfVar12[1]) * 0.5 + uStack_c0;
            fStack_90 = (pfVar12[5] + pfVar12[2]) * 0.5 + fStack_bc;
            puStack_60 = auStack_30;
            uStack_54 = 0;
            piStack_64 = piStack_68;
            piVar8 = (int *)FUN_00b3d240();
            (**(code **)(*piVar8 + 0x48))((void *)(piVar8), &fStack_98,piVar6[0x26],&piStack_68,0,&LAB_00d9a9c0,this);
            piStack_64 = (int *)(**(code **)(*apiStack_24[0] + 0x10))();
            uStack_c0 = (float)CONCAT13(iVar10 == 4,(undefined3)uStack_c0);
            if (GHIDRA_PART(uchar, uStack_c8, 3) != '\0') {
              fVar19 = FUN_004e1c70((int *)piVar6[0x4c],0x564f152,1.0);
              fStack_70 = (float)(fVar19 * (float10)ghidra_p2f((void *)(unaff_EBP)));
              piStack_68 = (int *)(iStack_5c - (int)puStack_60 >> 2);
              piStack_c4 = (int *)0x0;
              if (piStack_68 != (int *)0x0) {
                do {
                  if ((((*(int **)(puStack_60 + (int)piStack_c4 * 4) != (int *)0x0) &&
                       (piVar8 = (int *)(**(code **)(**(int **)(puStack_60 + (int)piStack_c4 * 4) +
                                                    0xb8))((void *)(*(int *)(puStack_60 + (int)piStack_c4 * 4)), 0xce9f6639), piVar8 != (int *)0x0)) &&
                      (piVar8 != piStack_b0)) &&
                     (((cVar2 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7)), cVar2 == '\0' ||
                       (cVar2 = (**(code **)(piVar8[0x30] + 0x58))((void *)(piVar8 + 0x30)), cVar2 == '\0')) &&
                      ((iVar10 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8)), (int *)iVar10 == piStack_64 &&
                       (piVar8[0x2c8] != *(int *)((int)this + 0xb20))))))) {
                    if (GHIDRA_PART(uchar, uStack_c0, 3) == '\0') {
                      iVar10 = piVar8[0x16a];
                      uVar14 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 2,&DAT_0168d910,0);
                      (**(code **)(iVar10 + 0x18))(fStack_70,uVar14);
                      piVar6 = piStack_6c;
                    }
                    else {
                      (**(code **)(*piVar8 + 0x94))((void *)(piVar8), piVar6[0x20]);
                      if ((piVar6[2] == 0x3a) &&
                         (puVar15 = FUN_00bc96a0((void *)(piVar8[0x2d3] + 8),0x1000,0),
                         puVar15 != (uint *)0x0)) {
                        puVar15[3] = 2;
                      }
                    }
                  }
                  piStack_c4 = (int *)((int)piStack_c4 + 1);
                } while (piStack_c4 < piStack_68);
              }
            }
            FUN_00ad92d0((int *)&puStack_60);
            piVar8 = piStack_b0;
            break;
          default: ;
            goto switchD_00c20ab2_default;
          }
          if ((((int)uStack_cc < piVar6[0x39] - piVar6[0x38] >> 2) && (piVar8 != (int *)0x0)) &&
             (piVar7 = FUN_00c1d290(piVar8,*(undefined4 *)(piVar6[0x38] + (int)uStack_cc * 4)),
             piVar7 != (int *)0x0)) {
            (**(code **)(*piVar7 + 8))((void *)(piVar7), 0);
          }
        }
      }
switchD_00c20ab2_default: ;
      uStack_cc = (int *)((int)uStack_cc + 1);
      piVar7 = piStack_4;
    } while ((int)uStack_cc < (int)pvStack_ac);
  }
  iVar10 = FUN_008e7f80((int)piVar7);
  piVar21 = piStack_a4;
  piVar1 = piStack_a0;
  if (((iVar10 != 2) && (piVar8 != (int *)0x0)) &&
     (((piVar8[0x3a1] == 0 || (*(char *)(piVar8[0x3a1] + 0x388) == '\0')) &&
      (((pvStack_ac = (void *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xce9f6639), piVar21 = piStack_a4,
        piVar1 = piStack_a0, pvStack_ac != (void *)0x0 && (*(int *)((int)pvStack_ac + 0xe8c) == -1))
       && (iVar13 = *(int *)((int)this + 0xe90), iVar13 != -1)))))) {
    uVar17 = piVar6[0x13] - piVar6[0x12] >> 2;
    uVar4 = piVar6[0x18] - piVar6[0x17] >> 2;
    uVar14 = FUN_00c0b000((int)piVar6);
    this_00 = pvStack_ac;
    piVar21 = piStack_a4;
    piVar1 = piStack_a0;
    if (((char)uVar14 == '\0') || (iVar13 != piVar6[0x3e])) {
      if (uVar17 != uVar4) goto joined_r0x00c20fe3;
      uVar16 = 0;
      if (uVar17 != 0) {
        piVar7 = (int *)piVar6[0x12];
        do {
          if (*piVar7 == iVar13) break;
          uVar16 = uVar16 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar16 < uVar17);
      }
    }
    else {
      if (uVar4 == 0) goto joined_r0x00c20fe3;
      uVar16 = 0;
    }
    if (uVar16 < uVar4) {
      piVar6 = *(int **)(piVar6[0x17] + uVar16 * 4);
      piVar7 = FUN_00c0e040((int)pvStack_ac);
      piVar21 = piStack_a4;
      piVar1 = piStack_a0;
      if (piVar7 != piVar6) {
        FUN_00c12310(this_00,piVar6);
        piVar21 = piStack_a4;
        piVar1 = piStack_a0;
      }
    }
  }
joined_r0x00c20fe3: ;
  for (; piVar6 = piStack_a0, piVar21 < piStack_a0; piVar21 = piVar21 + 1) {
    piStack_a0 = piVar1;
    if ((int *)*piVar21 != (int *)0x0) {
      (**(code **)(*(int *)*piVar21 + 0xc0))((void *)(*piVar21));
    }
    piVar1 = piStack_a0;
    piStack_a0 = piVar6;
  }
  if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
    piStack_a0 = piVar1;
    FUN_00f47380((int)piStack_a4);
  }
  return iVar10 == 2;
}
#undef uStack_cc
#undef uStack_c8
#undef piStack_c4
#undef uStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef piStack_b0
#undef pvStack_ac
#undef fStack_a8
#undef piStack_a4
#undef piStack_a0
#undef uStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef piStack_8c
#undef fStack_88
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef fStack_70
#undef piStack_6c
#undef piStack_68
#undef piStack_64
#undef puStack_60
#undef iStack_5c
#undef piStack_58
#undef uStack_54
#undef aiStack_50
#undef uStack_44
#undef auStack_30
#undef apiStack_24
#undef piStack_4
#undef DAT_0150c888
#undef DAT_0168d910
#undef _DAT_01582ed8
#undef _DAT_01582edc
#define DAT_0150c888 (*(undefined4 *)GIMG(0x150c888))
#define DAT_0168d910 (*(float *)GIMG(0x168d910))

// FUN_00c21090 @ 0x00c21090 (SporeApp(V2).c:1308849) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c21090_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x410);
  undefined4 *this;
  float fVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
#define local_410 GHIDRA_FVAR(undefined4, 0x410)
#define local_40c GHIDRA_FVAR(uint, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4, 0x408)
#define local_404 GHIDRA_FVAR(undefined4, 0x404)
#define local_400 GHIDRA_FVAR(undefined4, 0x400)
#define local_3fc GHIDRA_FARR(int, [255], 0x3fc)
  
  FUN_00c19940(param_1,'\0');
  pvVar2 = *(void **)((int)param_1 + 0xe40);
  puVar3 = *(undefined4 **)((int)param_1 + 0xe44);
  this = (undefined4 *)((int)param_1 + 0xe40);
  pvVar6 = FUN_00c0ff80(puVar3,puVar3,pvVar2);
  FUN_00c144b0((uint)pvVar6,*(uint *)((int)param_1 + 0xe44));
  iVar9 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x38e38e39) >> 0x20);
  *(int *)((int)param_1 + 0xe44) =
       *(int *)((int)param_1 + 0xe44) + ((iVar9 >> 3) - (iVar9 >> 0x1f)) * 0x24;
  pvVar2 = *(void **)((int)param_1 + 0xb20);
  if ((pvVar2 != (void *)0x0) &&
     ((fVar1 = *(float *)((int)pvVar2 + 0x590), 0.0 < fVar1 ||
      (0.0 < *(float *)((int)pvVar2 + 0x594))))) {
    local_410 = 0x70737267;
    if (fVar1 <= 0.0) {
      local_410 = 0x74756f6d;
    }
    if (fVar1 <= 0.0) {
      piVar7 = (int *)FUN_004d9030(pvVar2,*(int *)((int)param_1 + 0xb54));
    }
    else {
      piVar7 = (int *)FUN_004d9050(pvVar2,*(int *)((int)param_1 + 0xb54));
    }
    uVar10 = piVar7[1] - *piVar7 >> 2;
    FUN_00c19aa0(this,uVar10);
    uVar11 = 0;
    if (uVar10 != 0) {
      do {
        FUN_00c1f650(this);
        iVar9 = *(int *)(*piVar7 + uVar11 * 4);
        iVar4 = *(int *)((int)param_1 + 0xe44);
        *(int *)(iVar4 + -0x24) = iVar9;
        iVar9 = *(int *)(iVar9 * 700 +
                        *(int *)(*(int *)(*(int *)((int)param_1 + 0xb54) + 0x17c) + 0x2e4));
        uVar11 = uVar11 + 1;
        *(bool *)(iVar4 + -0xc) =
             *(float *)(iVar9 + 0x10c) <=
             (*(float *)(iVar9 + 0x140) + *(float *)(iVar9 + 0x13c) + *(float *)(iVar9 + 0x138)) *
             0.15;
      } while (uVar11 < uVar10);
    }
    if (1 < uVar10) {
      local_404 = 0;
      local_400 = 0;
      local_408 = local_410;
      local_40c = 0x4000;
      uVar10 = FUN_009b2340(local_3fc,0xff,**(int **)(*(int *)((int)param_1 + 0xb54) + 0x17c),
                            &local_40c,0,'\0');
      if (uVar10 == 1) {
        piVar7 = (int *)*this;
        piVar5 = *(int **)((int)param_1 + 0xe44);
        piVar8 = piVar7;
        if (piVar7 != piVar5) {
          do {
            if (*piVar8 == local_3fc[0]) break;
            piVar8 = piVar8 + 9;
          } while (piVar8 != piVar5);
          if (piVar8 != piVar5) {
            FUN_00c0fea0(piVar7,piVar8);
          }
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_410
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc

// FUN_00c21260 @ 0x00c21260 (SporeApp(V2).c:1308940) [frame, vcall_this]
void FUN_00c21260(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  uint *puVar2;
  undefined4 *this;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  puVar6 = (undefined4 *)param_2[1];
  pvVar3 = FUN_00c0ff80(puVar6,puVar6,pvVar1);
  FUN_00c144b0((uint)pvVar3,this[1]);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar6 - (int)pvVar1) * -0x38e38e39) >> 0x20);
  this[1] = this[1] + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x24;
  param_2 = (undefined4 *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&param_2,1,0);
  FUN_00c19aa0(this,(uint)param_2);
  puVar6 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_24 = 0xffffffff;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      FUN_00c141b0(param_1,&uStack_24);
      puVar2 = (uint *)this[1];
      if (puVar2 < (uint *)this[2]) {
        this[1] = puVar2 + 9;
        if (puVar2 == (uint *)0x0) goto LAB_00c21397;
        *puVar2 = uStack_24;
        puVar2[1] = uStack_20;
        puVar2[2] = uStack_1c;
        puVar2[3] = uStack_18;
        puVar2[4] = uStack_14;
        puVar2[5] = uStack_10;
        *(undefined1 *)(puVar2 + 6) = uStack_c;
        puVar2[7] = uStack_8;
        puVar2[8] = (uint)piStack_4;
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 0xbc))((void *)(piStack_4));
          goto LAB_00c21397;
        }
      }
      else {
        FUN_00c1b990(this,puVar2,&uStack_24);
LAB_00c21397: ;
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 0xc0))((void *)(piStack_4));
        }
      }
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    } while (puVar6 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c213c2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef piStack_4

// FUN_00c213d0 @ 0x00c213d0 (SporeApp(V2).c:1309020) [ci_lift, vcall_this]
void FUN_00c213d0_ghidra(void *this, int param_1)
{
  float fVar1;
  char cVar2;
  
  *(int *)((int)this + 0xf80) = *(int *)((int)this + 0xf80) + param_1;
  if (*(char *)((int)this + 0xb63) != '\0') {
    (**(code **)(*(int *)this + 200))((void *)(this), 1);
    return;
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_00bca350(*(void **)((int)this + 0xb48),fVar1 * 0.001);
  FUN_00c1cdd0(this);
  FUN_00c1aad0(this,param_1);
  cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
  if (cVar2 != '\0') {
    FUN_00c201a0(this,(byte)(*(uint *)((int)this + 0xfa4) >> 5) & 1,0xe55dc391,0x35052b7);
  }
  (**(code **)(*(int *)this + 0x6c))((void *)(this), param_1);
  if (*(char *)((int)this + 0xb5e) == '\0') {
    FUN_00c0c200((int)this);
  }
  return;
}

// FUN_00c214a0 @ 0x00c214a0 (SporeApp(V2).c:1309051) [ci_lift, code_label, frame]
void FUN_00c214a0_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x5a0);
  char param_2 = (char)param_2_;
  extern uint LAB_00c21a10();
  int iVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  uint *puVar6;
  uint uVar7;
  uint **ppuVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_59c GHIDRA_FVAR(uint, 0x59c)
#define local_594 GHIDRA_FVAR(uint *, 0x594)
#define local_590 GHIDRA_FVAR(undefined4 *, 0x590)
#define local_58c GHIDRA_FVAR(int, 0x58c)
#define local_588 GHIDRA_FVAR(uint *, 0x588)
#define local_584 GHIDRA_FVAR(uint, 0x584)
#define local_580 GHIDRA_FVAR(int, 0x580)
#define local_57c GHIDRA_FVAR(uint *, 0x57c)
#define local_578 GHIDRA_FVAR(uint, 0x578)
#define local_574 GHIDRA_FVAR(uint *, 0x574)
#define local_570 GHIDRA_FVAR(undefined4 *, 0x570)
#define local_56c GHIDRA_FVAR(int, 0x56c)
#define local_568 GHIDRA_FVAR(uint *, 0x568)
#define local_564 GHIDRA_FVAR(undefined4 *, 0x564)
#define local_560 GHIDRA_FVAR(int, 0x560)
#define local_55c GHIDRA_FARR(uint *, [3], 0x55c)
#define local_550 GHIDRA_FARR(undefined1, [4], 0x550)
#define local_54c GHIDRA_FVAR(undefined4 *, 0x54c)
#define local_548 GHIDRA_FVAR(uint, 0x548)
#define local_544 GHIDRA_FVAR(undefined4, 0x544)
#define local_534 GHIDRA_FVAR(undefined4, 0x534)
#define local_52c GHIDRA_FVAR(undefined4 *, 0x52c)
#define local_528 GHIDRA_FVAR(undefined4 *, 0x528)
#define local_520 GHIDRA_FVAR(undefined4 *, 0x520)
  
  iVar11 = *(int *)((int)this + 0xb54);
  if ((param_1 != 0) && (iVar11 != 0)) {
    local_580 = iVar11;
    FUN_00b77780(local_550);
    local_578 = (*(int *)(*(int *)(iVar11 + 0x17c) + 0x2e8) -
                *(int *)(*(int *)(iVar11 + 0x17c) + 0x2e4)) / 700;
    local_57c = (uint *)((*(int *)(*(int *)(param_1 + 0x17c) + 0x2e8) -
                         *(int *)(*(int *)(param_1 + 0x17c) + 0x2e4)) / 700);
    local_588 = (uint *)0x0;
    if (local_57c != (uint *)0x0) {
      local_58c = 0;
      do {
        iVar11 = *(int *)(local_58c + *(int *)(*(int *)(param_1 + 0x17c) + 0x2e4));
        fVar16 = 3.4028235e+38;
        uVar12 = 0;
        bVar4 = false;
        local_59c = 0xffffffff;
        if (3 < (int)local_578) {
          local_56c = *(int *)(local_580 + 0x17c);
          iVar15 = *(int *)(iVar11 + 0x104);
          local_560 = 700 - *(int *)(local_56c + 0x2e4);
          piVar14 = (int *)(*(int *)(local_56c + 0x2e4) + 0x578);
          bVar4 = false;
          do {
            iVar1 = piVar14[-0x15e];
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              bVar4 = true;
              fVar16 = fVar17;
              local_59c = uVar12;
            }
            iVar1 = piVar14[-0xaf];
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              local_59c = uVar12 + 1;
              bVar4 = true;
              fVar16 = fVar17;
            }
            iVar1 = *piVar14;
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              local_59c = uVar12 + 2;
              bVar4 = true;
              fVar16 = fVar17;
            }
            iVar1 = *(int *)(*(int *)(local_56c + 0x2e4) + local_560 + (int)piVar14);
            if (((*(int *)(iVar1 + 0x104) == iVar15) &&
                (*(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              local_59c = uVar12 + 3;
              bVar4 = true;
              fVar16 = fVar17;
            }
            uVar12 = uVar12 + 4;
            piVar14 = piVar14 + 700;
          } while (uVar12 < local_578 - 3);
        }
        if (uVar12 < local_578) {
          iVar15 = uVar12 * 700;
          bVar5 = bVar4;
          do {
            iVar1 = *(int *)(iVar15 + *(int *)(*(int *)(local_580 + 0x17c) + 0x2e4));
            if (((*(int *)(iVar1 + 0x104) == *(int *)(iVar11 + 0x104)) &&
                (bVar4 = bVar5, *(int *)(iVar1 + 0x108) == *(int *)(iVar11 + 0x108))) &&
               (fVar19 = *(float *)(iVar1 + 0x110) - *(float *)(iVar11 + 0x110),
               fVar18 = *(float *)(iVar1 + 0x10c) - *(float *)(iVar11 + 0x10c),
               fVar17 = *(float *)(iVar1 + 0x114) - *(float *)(iVar11 + 0x114),
               fVar17 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18, fVar17 < fVar16)) {
              bVar5 = true;
              fVar16 = fVar17;
              local_59c = uVar12;
              bVar4 = true;
            }
            uVar12 = uVar12 + 1;
            iVar15 = iVar15 + 700;
          } while (uVar12 < local_578);
        }
        if (bVar4) {
          for (puVar6 = (uint *)local_54c[(uint)local_588 % local_548]; puVar6 != (uint *)0x0;
              puVar6 = (uint *)puVar6[2]) {
            if (local_588 == (uint *)*puVar6) {
              local_568 = puVar6;
              local_564 = local_54c + (uint)local_588 % local_548;
              ppuVar8 = &local_568;
              goto LAB_00c218b1;
            }
          }
          local_570 = local_54c + local_548;
          local_574 = (uint *)local_54c[local_548];
          ppuVar8 = &local_574;
LAB_00c218b1: ;
          puVar6 = *ppuVar8;
          if (*ppuVar8 == (uint *)local_54c[local_548]) {
            local_584 = local_584 & 0xffffff00;
            local_594 = local_588;
            local_590 = (undefined4 *)0x0;
            FUN_00c15fd0(local_550,(int *)local_55c,(uint *)&local_594);
            puVar6 = local_55c[0];
          }
          puVar6[1] = local_59c;
        }
        local_58c = local_58c + 700;
        local_588 = (uint *)((int)local_588 + 1);
      } while (local_588 < local_57c);
    }
    uVar12 = local_548;
    if (param_2 != '\0') {
      local_584 = *(uint *)(param_1 + 0x17c);
      piVar10 = *(int **)(local_584 + 0x17a4);
      puVar13 = (undefined4 *)*piVar10;
      piVar14 = piVar10;
      if (puVar13 == (undefined4 *)0x0) {
        piVar14 = piVar10 + 1;
        iVar11 = piVar10[1];
        while (iVar11 == 0) {
          piVar14 = piVar14 + 1;
          iVar11 = *piVar14;
        }
        puVar13 = (undefined4 *)*piVar14;
      }
      if (puVar13 != (undefined4 *)piVar10[*(int *)(local_584 + 0x17a8)]) {
        do {
          local_57c = (uint *)puVar13[1];
          uVar2 = local_57c[2];
          uVar7 = 0xffffffff;
          if (uVar2 == 0xffffffff) {
LAB_00c219b1: ;
            if ((char)local_57c[0xc] != '\0') goto LAB_00c21a10;
            puVar9 = (undefined4 *)
                     FUN_009cb5a0(*(void **)(local_580 + 0x17c),(int *)&local_568,
                                  *(void **)(param_1 + 0x17c),puVar13,piVar14,uVar7,(int *)0x0);
            puVar13 = (undefined4 *)*puVar9;
            piVar14 = (int *)puVar9[1];
            uVar12 = local_548;
          }
          else {
            for (puVar6 = (uint *)local_54c[uVar2 % uVar12]; puVar6 != (uint *)0x0;
                puVar6 = (uint *)puVar6[2]) {
              if (uVar2 == *puVar6) {
                local_594 = puVar6;
                local_590 = local_54c + uVar2 % uVar12;
                ppuVar8 = &local_594;
                goto LAB_00c219a3;
              }
            }
            local_570 = local_54c + uVar12;
            local_574 = (uint *)local_54c[uVar12];
            ppuVar8 = &local_574;
LAB_00c219a3: ;
            if (*ppuVar8 != (uint *)local_54c[uVar12]) {
              uVar7 = (*ppuVar8)[1];
              goto LAB_00c219b1;
            }
LAB_00c21a10: ;
            puVar13 = (undefined4 *)puVar13[2];
            while (puVar13 == (undefined4 *)0x0) {
              piVar10 = piVar14 + 1;
              piVar14 = piVar14 + 1;
              puVar13 = (undefined4 *)*piVar10;
            }
          }
        } while (puVar13 !=
                 *(undefined4 **)(*(int *)(local_584 + 0x17a4) + *(int *)(local_584 + 0x17a8) * 4));
      }
    }
    if (*(int *)(param_1 + 0x17c) != 0) {
      while( true ) {
        piVar14 = *(int **)(*(int *)(param_1 + 0x17c) + 0x17a4);
        iVar11 = *piVar14;
        if (iVar11 == 0) {
          piVar10 = piVar14 + 1;
          iVar11 = piVar14[1];
          while (iVar11 == 0) {
            piVar10 = piVar10 + 1;
            iVar11 = *piVar10;
          }
          iVar11 = *piVar10;
        }
        uVar12 = local_548;
        if (iVar11 == piVar14[*(int *)(*(int *)(param_1 + 0x17c) + 0x17a8)]) break;
        piVar14 = *(int **)(*(int *)(param_1 + 0x17c) + 0x17a4);
        iVar11 = *piVar14;
        if (iVar11 == 0) {
          piVar10 = piVar14 + 1;
          iVar11 = piVar14[1];
          while (iVar11 == 0) {
            piVar10 = piVar10 + 1;
            iVar11 = *piVar10;
          }
          iVar11 = *piVar10;
        }
        if (*(int *)(iVar11 + 4) != 0) {
          FUN_00c12080(*(int *)(iVar11 + 4),'\x01');
        }
        piVar14 = *(int **)(*(int *)(param_1 + 0x17c) + 0x17a4);
        puVar13 = (undefined4 *)*piVar14;
        if (puVar13 == (undefined4 *)0x0) {
          piVar14 = piVar14 + 1;
          iVar11 = *piVar14;
          while (iVar11 == 0) {
            piVar14 = piVar14 + 1;
            iVar11 = *piVar14;
          }
          puVar13 = (undefined4 *)*piVar14;
        }
        FUN_009cb3f0(*(void **)(param_1 + 0x17c),(int *)&local_594,puVar13,piVar14);
      }
    }
    puVar6 = *(uint **)((int)this + 0xe40);
    puVar3 = *(uint **)((int)this + 0xe44);
    bVar4 = false;
    if (puVar6 != puVar3) {
      do {
        if (*puVar6 != 0xffffffff) {
          sym_1_find_082850(local_550,&local_594,puVar6);
          if (local_594 == (uint *)local_54c[uVar12]) {
            bVar4 = true;
          }
          else {
            *puVar6 = local_594[1];
            uVar12 = local_548;
          }
        }
        puVar6 = puVar6 + 9;
      } while (puVar6 != puVar3);
      if (bVar4) {
        FUN_00c21090(this);
      }
    }
    FUN_00c24280(this);
    FUN_00a1b6c0(local_550,(int)local_54c,local_548);
    local_544 = 0;
    if ((1 < local_548) && (local_54c != local_520)) {
      if ((local_52c <= local_54c) && (local_54c < local_528)) {
        *local_54c = local_534;
        return;
      }
      FUN_00f47380((int)local_54c);
    }
  }
  return;
}
#undef local_59c
#undef local_594
#undef local_590
#undef local_58c
#undef local_588
#undef local_584
#undef local_580
#undef local_57c
#undef local_578
#undef local_574
#undef local_570
#undef local_56c
#undef local_568
#undef local_564
#undef local_560
#undef local_55c
#undef local_550
#undef local_54c
#undef local_548
#undef local_544
#undef local_534
#undef local_52c
#undef local_528
#undef local_520

// FUN_00c21bf0 @ 0x00c21bf0 (SporeApp(V2).c:1309358) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c21bf0_ghidra(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00c21f43();
  int *this_00;
  int *this_01;
  void *pvVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar9 = *(int *)((int)this + 0xb20);
  this_00 = (int *)((int)this + 0xb54);
  if ((*(int *)((int)this + 0xb54) != 0) &&
     (((iVar9 == 0 || (*(int *)(iVar9 + 0x53c) == *(int *)((int)this + 0xb24))) && (param_1 == '\0')
      ))) goto LAB_00c21f43;
  FUN_00c0d240((int)this);
  this_01 = (int *)*this_00;
  if (this_01 != (int *)0x0) {
    *this_00 = 0;
    FUN_00a05270(this_01);
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (iVar9 != 0) {
    if (*(int *)((int)this + 0xb34) == 0) {
      if (*(int *)(iVar9 + 0x510) != 0) {
        local_28 = *(undefined4 *)(iVar9 + 0x514);
        local_2c = *(int *)(iVar9 + 0x510);
        local_24 = *(undefined4 *)(iVar9 + 0x518);
LAB_00c21cad: ;
        if (local_2c != 0) {
          piVar8 = (int *)((int)this + 0xc0);
          puVar3 = (uint *)(**(code **)(*(int *)((int)this + 0xc0) + 0x30))((void *)((int)this + 0xc0));
          uStack_20 = puVar3[1];
          uStack_18 = puVar3[3];
          uStack_1c = *puVar3 ^ 0x80000000;
          uStack_14 = puVar3[2] ^ 0x80000000;
          uStack_10 = uStack_20;
          uStack_c = uStack_1c;
          uStack_8 = uStack_18;
          uStack_4 = uStack_14;
          if (((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) ||
             (puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c05)) {
            iVar7 = FUN_00b33f40();
            if (iVar7 != 0) {
              piVar5 = (int *)FUN_00b33f40();
              iVar7 = *piVar5;
              uVar6 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), &uStack_20,1);
              piVar5 = (int *)(**(code **)(iVar7 + 0x30))(&local_2c,0,uVar6);
              goto LAB_00c21dcd;
            }
          }
          else {
            piVar5 = (int *)FUN_00b3d240();
            piVar5 = (int *)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
            if (piVar5 != (int *)0x0) {
              iVar7 = *piVar5;
              uVar6 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), &uStack_20,1);
              piVar5 = (int *)(**(code **)(iVar7 + 0x30))(&local_2c,0,uVar6);
LAB_00c21dcd: ;
              FUN_0059acb0(this_00,piVar5);
            }
          }
          iVar7 = *this_00;
          if (iVar7 != 0) {
            fVar10 = (float10)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
            *(float *)(iVar7 + 0x3c) = (float)fVar10;
            FUN_00b5b800();
            uStack_4 = DAT_01571774;
            uVar11 = DAT_01571770;
            uVar12 = DAT_0157176c;
            uVar13 = DAT_01571768;
            if (*(char *)((int)this + 0xb65) != '\0') {
              puVar3 = (uint *)(**(code **)(*(int *)this + 0xe0))((void *)(this));
              uVar13 = *puVar3;
              uVar12 = puVar3[1];
              uVar11 = puVar3[2];
              uStack_10 = uVar13;
              uStack_c = uVar12;
              uStack_8 = uVar11;
            }
            iVar7 = *this_00;
            *(uint *)(iVar7 + 0x7c) = uVar11;
            *(uint *)(iVar7 + 0x74) = uVar13;
            *(uint *)(iVar7 + 0x78) = uVar12;
            *(uint *)(iVar7 + 0x80) = uStack_4;
            *(undefined1 *)(*this_00 + 0x84) = *(undefined1 *)((int)this + 0xb65);
            FUN_00a04af0((void *)*this_00,this);
            if (*(int *)((int)this + 0xb20) != 0) {
              *(undefined4 *)((int)this + 0xb24) = *(undefined4 *)(iVar9 + 0x53c);
              if (*(undefined4 **)(*this_00 + 0x17c) != (undefined4 *)0x0) {
                pvVar1 = (void *)**(undefined4 **)(*this_00 + 0x17c);
                fVar10 = FUN_00c0ce80(this,2.8026e-45,'\x01');
                FUN_009b3410(pvVar1,(float)fVar10);
              }
            }
            if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
              piVar8 = (int *)(**(code **)(*(int *)*this_00 + 0x70))((void *)(*this_00));
              (**(code **)(*piVar8 + 0x40))((void *)(piVar8), *this_00,2,1);
            }
            FUN_00c12310(this,(int *)0x2481de5);
          }
        }
      }
    }
    else if (*(int *)(iVar9 + 0x504) != 0) {
      local_28 = *(undefined4 *)(iVar9 + 0x508);
      local_2c = *(int *)(iVar9 + 0x504);
      local_24 = *(undefined4 *)(iVar9 + 0x50c);
      goto LAB_00c21cad;
    }
  }
  FUN_00c214a0(this,(int)this_01,param_2);
  if ((this_01 != (int *)0x0) && (iVar9 = (**(code **)(*this_01 + 0x70))((void *)(this_01)), iVar9 != 0)) {
    FUN_00a04af0(this_01,(int *)0x0);
    piVar8 = (int *)(**(code **)(*this_01 + 0x70))((void *)(this_01));
    (**(code **)(*piVar8 + 0x3c))((void *)(piVar8), this_01);
  }
LAB_00c21f43: ;
  if (*this_00 != 0) {
    *(byte *)(*this_00 + 0x151) = (byte)(*(uint *)((int)this + 0xb58) >> 9) & 1;
    pvVar1 = (void *)*this_00;
    uVar6 = (**(code **)(*(int *)this + 0xd8))((void *)(this));
    FUN_00a04c80(pvVar1,uVar6);
    FUN_00a04ca0((void *)*this_00,*(int *)((int)this + 0xb34) == 1);
    FUN_00a04ad0((void *)*this_00,*(undefined4 *)((int)this + 0xf98));
    if ((*(int *)((int)this + 0xe84) == 0) ||
       (*(char *)(*(int *)((int)this + 0xe84) + 0x388) == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    FUN_00a04cc0((void *)*this_00,uVar2);
    if (((*(int *)((int)this + 0xe84) != 0) &&
        (*(char *)(*(int *)((int)this + 0xe84) + 0x388) != '\0')) &&
       (*(void **)(*this_00 + 0x17c) != (void *)0x0)) {
      FUN_009b7b10(*(void **)(*this_00 + 0x17c),(char *)0x0,0);
    }
  }
  if ((*this_00 != 0) && (*(int *)(*this_00 + 0x17c) != 0)) {
    return 1;
  }
  return 0;
}
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c22210 @ 0x00c22210 (SporeApp(V2).c:1309527) [vcall_this]
void FUN_00c22210(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xb34) = param_1;
  FUN_00c21bf0(this,'\x01','\x01');
  (**(code **)(*(int *)((int)this + 0x58) + 0x34))((void *)((int)this + 0x58));
  return;
}

// FUN_00c22240 @ 0x00c22240 (SporeApp(V2).c:1309538) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00c22240_ghidra(int *param_1)
{
  int iVar1;
  void *this;
  float unaff_EBP;
  float10 fVar2;
  
  (**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
  param_1[0x2cd] = 1;
  FUN_00c21bf0(param_1,'\x01','\x01');
  (**(code **)(param_1[0x16] + 0x34))((void *)(param_1 + 0x16));
  iVar1 = param_1[0x30];
  fVar2 = (float10)(**(code **)(*param_1 + 0x80))((void *)(param_1), 0);
  (**(code **)(iVar1 + 0x40))((float)fVar2);
  this = (void *)FUN_00b3d310();
  FUN_00b48770(this,param_1);
  fVar2 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
  FUN_00f924e0(param_1 + 0x16a,(float)(fVar2 * (float10)unaff_EBP));
  *(undefined1 *)((int)param_1 + 0xbd) = 1;
  FUN_00bc9fe0(param_1[0x2d2]);
  return;
}

// FUN_00c222f0 @ 0x00c222f0 (SporeApp(V2).c:1309564) [vcall_this]
void FUN_00c222f0(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = param_1;
  iVar5 = *(int *)((int)this + 0xb20);
  *(int *)((int)this + 0xb20) = param_1;
  if ((iVar5 == param_1) &&
     ((param_1 == 0 || (*(int *)(param_1 + 0x53c) == *(int *)((int)this + 0xb24))))) {
    param_1 = 0;
  }
  else {
    param_1 = 1;
  }
  if (iVar1 == 0) {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    *(int *)((int)this + 0xb20) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)((int)this + 0xb24) = *(undefined4 *)(iVar3 + 0x53c);
      *(undefined4 *)((int)this + 0xb28) = *(undefined4 *)(iVar3 + 0x504);
      *(undefined4 *)((int)this + 0xb2c) = *(undefined4 *)(iVar3 + 0x508);
      *(undefined4 *)((int)this + 0xb30) = *(undefined4 *)(iVar3 + 0x50c);
    }
  }
  else {
    *(undefined4 *)((int)this + 0xb24) = *(undefined4 *)(iVar1 + 0x53c);
    *(undefined4 *)((int)this + 0xb28) = *(undefined4 *)(iVar1 + 0x504);
    *(undefined4 *)((int)this + 0xb2c) = *(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)((int)this + 0xb30) = *(undefined4 *)(iVar1 + 0x50c);
  }
  if (DAT_0168d904 == '\0') {
    FUN_00c21bf0(this,(char)param_1,iVar5 == iVar1);
  }
  (**(code **)(*(int *)this + 0xac))((void *)(this), param_1);
  uVar4 = FUN_00c0c080(this,0x25);
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x54);
  }
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x4d);
  }
  *(uint *)((int)this + 0xe74) = uVar4;
  uVar4 = FUN_00c0c080(this,0x1e);
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x3e);
  }
  iVar5 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00c0c080(this,0x4a);
    *(uint *)((int)this + 0xe70) = uVar4;
    return;
  }
  *(uint *)((int)this + 0xe70) = uVar4;
  return;
}

// FUN_00c22470 @ 0x00c22470 (SporeApp(V2).c:1309631) [ci_lift]
bool FUN_00c22470_ghidra(int *param_1)
{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  
  bVar5 = true;
  if ((*(char *)((int)param_1 + 0xb67) == '\0') || (*(char *)((int)param_1 + 0x135) != '\0')) {
    puVar7 = (uint *)(param_1 + 0x2ca);
    puVar6 = puVar7;
    pvVar2 = (void *)FUN_00401090();
    pvVar2 = FUN_004df550(pvVar2,puVar6);
    cVar1 = FUN_00b183f0(param_1);
    bVar5 = false;
    if (cVar1 != '\0') {
      if (*puVar7 == 0) {
        bVar5 = *(char *)((int)param_1 + 0x135) == '\0';
      }
      else {
        pvVar3 = (void *)FUN_00401090();
        pvVar3 = FUN_004df550(pvVar3,puVar7);
        if (pvVar2 == pvVar3) {
          param_1[0x2c8] = (int)pvVar3;
          FUN_00c21bf0(param_1,'\x01','\x01');
          bVar5 = param_1[0x2c8] != 0;
        }
        else {
          FUN_00c222f0(param_1,(int)pvVar3);
          bVar5 = param_1[0x2c8] != 0;
        }
      }
      if ((bVar5 != false) && (iVar4 = param_1[0x3a0], iVar4 != 0)) {
        iVar8 = 0;
        pvVar2 = (void *)FUN_00401090();
        iVar4 = FUN_004e0050(pvVar2,iVar4,iVar8);
        param_1[0x3a1] = iVar4;
      }
    }
  }
  return bVar5;
}

// FUN_00c22530 @ 0x00c22530 (SporeApp(V2).c:1309681) [vcall_this]
void FUN_00c22530(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00cee330((int)param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00cee330((int)param_1);
    uVar2 = *(undefined4 *)(iVar1 + 300);
  }
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar2);
  return;
}

// FUN_00c22560 @ 0x00c22560 (SporeApp(V2).c:1309699) [ci_lift, frame, regvars]
float10 FUN_00c22560_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_ESI;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = *(float *)(param_1 + 0x20);
  switch(param_2) {
  case 1: ;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    local_8 = DAT_015812d4;
    piVar3 = (int *)0x48888fad;
    break;
  case 2: ;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    local_8 = DAT_015812d8;
    piVar3 = (int *)0xd4120fd;
    break;
  case 3: ;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    local_8 = DAT_015812dc;
    piVar3 = (int *)0xbebd9b84;
    break;
  case 4: ;
    local_8 = DAT_015812e0;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    piVar3 = (int *)0x250bd2bd;
    break;
  case 5: ;
    return (float10)DAT_015812e4;
  case 6: ;
    return (float10)3.4028235e+38;
  case 7: ;
    return (float10)DAT_015812e8;
  default: ;
    goto switchD_00c22577_default;
  }
  if (iVar1 != 0) {
    param_2 = 0;
    local_4 = 0;
    uVar2 = FUN_006a08b0(DAT_0158128c,piVar3,(int)&param_2,&local_4,unaff_ESI);
    if (((char)uVar2 != '\0') && (iVar1 + -1 < param_2)) {
      local_8 = *(float *)(local_4 + (iVar1 + -1) * 4) + local_8;
    }
  }
switchD_00c22577_default: ;
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c226c0 @ 0x00c226c0 (SporeApp(V2).c:1309754) [vcall_this]
void FUN_00c226c0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x50))((void *)(this));
  if (cVar1 == '\0') {
    if (param_1 != '\0') {
      (**(code **)(*(int *)((int)this + -0xc0) + 0xf0))((void *)((int)this + -0xc0), 0x29b);
    }
    *(char *)((int)this + 0x6c) = param_1;
    return;
  }
  *(char *)((int)this + 0x6c) = param_1;
  return;
}

// FUN_00c22720 @ 0x00c22720 (SporeApp(V2).c:1309773) [vcall_this]
float10 FUN_00c22720(int *param_1)
{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  fVar2 = FUN_004d12a0(uVar1);
  return fVar2 + (float10)*(float *)(param_1[0x2c8] + 0x56c);
}

// FUN_00c22750 @ 0x00c22750 (SporeApp(V2).c:1309786) [regvars, vcall_this]
uint FUN_00c22750(int param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  
  bVar1 = FUN_00c0c2d0(param_1);
  puVar2 = (undefined *)CONCAT31(extraout_var,bVar1);
  if (!bVar1) {
    puVar2 = (undefined *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x58))((void *)(param_1 + 0xc0));
    if ((char)puVar2 == '\0') {
      puVar2 = (undefined *)FUN_00b5b800();
      if (puVar2 != &DAT_01654c02) {
        puVar2 = (undefined *)FUN_00b5b800();
        if (puVar2 != &DAT_01654c04) {
          return (uint)puVar2 & 0xffffff00;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}

// FUN_00c227a0 @ 0x00c227a0 (SporeApp(V2).c:1309812)
void FUN_00c227a0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xff8) = param_1;
  return;
}

// FUN_00c227b0 @ 0x00c227b0 (SporeApp(V2).c:1309821)
undefined4 FUN_00c227b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xff8);
}

// FUN_00c227c0 @ 0x00c227c0 (SporeApp(V2).c:1309829)
void FUN_00c227c0(int param_1)
{
  *(undefined4 *)(param_1 + 0xff8) = 0xffffffff;
  return;
}

// FUN_00c227d0 @ 0x00c227d0 (SporeApp(V2).c:1309838)
void FUN_00c227d0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xff4) = param_1;
  return;
}

// FUN_00c227e0 @ 0x00c227e0 (SporeApp(V2).c:1309847)
undefined4 FUN_00c227e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xff4);
}

// FUN_00c227f0 @ 0x00c227f0 (SporeApp(V2).c:1309855)
void FUN_00c227f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x1004) = param_1;
  *(undefined4 *)((int)this + 0x1008) = param_2;
  *(undefined4 *)((int)this + 0x100c) = param_3;
  return;
}

// FUN_00c22820 @ 0x00c22820 (SporeApp(V2).c:1309866)
undefined4 FUN_00c22820(int param_1)
{
  return *(undefined4 *)(param_1 + 0xfc4);
}

// FUN_00c22830 @ 0x00c22830 (SporeApp(V2).c:1309874)
undefined4 FUN_00c22830(void *this, int param_1)
{
  if (param_1 != -1) {
    *(int *)((int)this + 0xfc4) = param_1;
  }
  return *(undefined4 *)((int)this + 0xfc4);
}

// FUN_00c22850 @ 0x00c22850 (SporeApp(V2).c:1309885)
undefined1 FUN_00c22850(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1002);
}

// FUN_00c22860 @ 0x00c22860 (SporeApp(V2).c:1309893)
void FUN_00c22860(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1002) = param_1;
  return;
}

// FUN_00c22870 @ 0x00c22870 (SporeApp(V2).c:1309902) [ci_lift, vcall_unknown_this]
void FUN_00c22870_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)((int)param_1 + 0x34);
  iVar2 = FUN_00cee330((int)piVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_00cee330((int)piVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + 0x34;
    }
    FUN_00c15d50(param_1,iVar2,'\0');
    iVar2 = *piVar1;
    uVar3 = FUN_00cee330((int)piVar1);
    (**(code **)(iVar2 + 0x30))(uVar3);
  }
  return;
}

// FUN_00c229a0 @ 0x00c229a0 (SporeApp(V2).c:1309929) [frame, regvars]
uint FUN_00c229a0(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *in_EAX;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)(param_1 + 0xb28);
  if (*puVar1 != 0) {
    puVar7 = puVar1;
    pvVar2 = (void *)FUN_00401090();
    in_EAX = FUN_004df550(pvVar2,puVar7);
    if (in_EAX == (void *)0x0) {
      iVar3 = *(int *)(param_1 + 0xe80);
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if (iVar3 == 0) {
        iVar3 = -0x44551312;
      }
      puVar7 = &local_c;
      puVar6 = puVar1;
      pvVar2 = (void *)FUN_00401090();
      uVar4 = FUN_004df7d0(pvVar2,puVar6,iVar3,puVar7);
      uVar5 = uVar4;
      if ((char)uVar4 != '\0') {
        FUN_00ba5df0((int *)puVar1,&local_c);
        *puVar1 = local_c;
        *(undefined4 *)(param_1 + 0xb2c) = local_8;
        *(undefined4 *)(param_1 + 0xb30) = local_4;
        uVar5 = local_c;
      }
      return CONCAT31((int3)(uVar5 >> 8),(char)uVar4);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c22a30 @ 0x00c22a30 (SporeApp(V2).c:1309977)
void FUN_00c22a30(int *param_1)
{
  FUN_00c42350(param_1);
  *(uint *)(param_1[0x2a3] + 0x5fc) = *(uint *)(param_1[0x2a3] + 0x5fc) | 0x80;
  return;
}

// FUN_00c22a70 @ 0x00c22a70 (SporeApp(V2).c:1309987)
undefined4 FUN_00c22a70(int param_1)
{
  return *(undefined4 *)(param_1 + 0xffc);
}

// FUN_00c22a80 @ 0x00c22a80 (SporeApp(V2).c:1309995) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00c22a80_ghidra(void *this, int param_1)
{
  uint in_EAX;
  float10 extraout_ST0;
  float unaff_retaddr;
  
  if (4 < *(int *)(param_1 + 300)) {
    return in_EAX & 0xffffff00;
  }
  in_EAX = FUN_00c35b60(param_1);
  if ((in_EAX != 6) && (*(int *)(param_1 + 0x130) != 1)) {
    in_EAX = (**(code **)(*(int *)((int)this + 0x34) + 0x38))((void *)((int)this + 0x34), *(undefined4 *)(param_1 + 300));
    if ((float10)unaff_retaddr < extraout_ST0) return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00c22ae0 @ 0x00c22ae0 (SporeApp(V2).c:1310018) [frame, vcall_this]
#undef DAT_01687a00
#undef _DAT_0158129c
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define _DAT_0158129c (*(undefined4 *)GIMG(0x158129c))
void FUN_00c22ae0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = (int)param_1 + 0x34;
  iVar1 = FUN_00cee330(iVar5);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 300) != 6)) {
    fVar3 = FUN_00c0b9c0((int)param_1);
    if (((float10)DAT_01687a14 <= fVar3) &&
       (fVar3 = FUN_00bfc490((int *)((int)param_1 + 0x5a8)),
       (float10)DAT_01687a14 <= fVar3 * (float10)100.0)) {
      return;
    }
    local_4 = *(float *)((int)param_1 + 0x5e0);
    fVar3 = (float10)(**(code **)(*(int *)((int)param_1 + 0x5a8) + 0x58))((void *)((int)param_1 + 0x5a8));
    local_4 = (float)(fVar3 - (float10)local_4);
    fStack_8 = local_4 / DAT_015812a0;
    fVar3 = FUN_00c0b9c0((int)param_1);
    pfVar2 = &local_4;
    local_4 = (float)((float10)DAT_01687a00 - fVar3) / _DAT_0158129c;
    if (local_4 <= fStack_8) {
      pfVar2 = &fStack_8;
    }
    fStack_8 = *pfVar2;
    fVar3 = FUN_00cee380(iVar5);
    local_4 = (float)fVar3;
    pfVar2 = &local_4;
    if (fStack_8 <= (float)fVar3) {
      pfVar2 = &fStack_8;
    }
    local_4 = *pfVar2;
    fVar3 = FUN_00c0b9c0((int)param_1);
    FUN_00c0b9d0(param_1,(float)((float10)_DAT_0158129c * (float10)fStack_8 + fVar3));
    FUN_00bfd1a0((void *)((int)param_1 + 0x5a8),DAT_015812a0 * fStack_8);
    piVar6 = (int *)0x0;
    fVar4 = local_4;
    FUN_00b3d2b0();
    FUN_00ac7d10(fVar4,iVar5,piVar6);
  }
  return;
}
#undef fStack_8
#undef local_4
#undef DAT_01687a00
#undef _DAT_0158129c
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c22c40 @ 0x00c22c40 (SporeApp(V2).c:1310070)
undefined4 FUN_00c22c40(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 10;
  case 1: ;
    return 7;
  case 2: ;
    return 9;
  case 3: ;
    return 8;
  case 4: ;
    return 0x17;
  default: ;
    return 0;
  }
}

// FUN_00c22ca0 @ 0x00c22ca0 (SporeApp(V2).c:1310091) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c22ca0_ghidra(int param_1)
{
  undefined4 uStack00000004;
  
  uStack00000004 = 0x2c39200;
  return (undefined4)FUN_00c0e0c0(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c22dc0 @ 0x00c22dc0 (SporeApp(V2).c:1310103)
undefined4 FUN_00c22dc0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x102c);
}

// FUN_00c22dd0 @ 0x00c22dd0 (SporeApp(V2).c:1310111)
undefined4 FUN_00c22dd0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x102c) - 1U < 0xb) {
    iVar1 = FUN_00c9cec0(*(int *)(param_1 + 0x102c));
    return *(undefined4 *)(iVar1 + 0x10);
  }
  return 0;
}

// FUN_00c22df0 @ 0x00c22df0 (SporeApp(V2).c:1310125) [vcall_this]
undefined4 FUN_00c22df0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x581147f);
    return uVar1;
  }
  return 0;
}

// FUN_00c22e10 @ 0x00c22e10 (SporeApp(V2).c:1310139) [vcall_this]
undefined4 FUN_00c22e10(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xee3f516e);
    return uVar1;
  }
  return 0;
}

// FUN_00c22ee0 @ 0x00c22ee0 (SporeApp(V2).c:1310153) [vcall_this]
void FUN_00c22ee0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x1014);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1014) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)this + 0x34))((void *)(this), param_1);
  piVar2 = (int *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  piVar1 = *(int **)((int)this + 0x4c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x4c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c22f50 @ 0x00c22f50 (SporeApp(V2).c:1310186)
undefined4 FUN_00c22f50(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1014);
}

// FUN_00c22fc0 @ 0x00c22fc0 (SporeApp(V2).c:1310194) [frame, vcall_this]
void FUN_00c22fc0(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((param_1 != 0) && (*(char *)((int)this + 0xfce) == '\0')) {
    pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x30))((void *)((int)this + 0x8c));
    fStack_10 = *pfVar1;
    fStack_c = pfVar1[1];
    fStack_8 = pfVar1[2];
    fStack_4 = pfVar1[3];
    pfVar1 = (float *)FUN_0059aed0(afStack_20,(float *)((int)this + 0xfd0),&fStack_10);
    fStack_38 = *pfVar1;
    fStack_34 = pfVar1[1];
    fStack_30 = pfVar1[2];
    pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x2c))((void *)((int)this + 0x8c));
    fStack_38 = fStack_38 + *pfVar1;
    fStack_34 = pfVar1[1] + fStack_34;
    fStack_30 = pfVar1[2] + fStack_30;
    pfVar1 = &fStack_38;
    pfVar4 = afStack_2c;
    pvVar2 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar2,pfVar4,pfVar1);
    fVar5 = 5.0;
    pfVar1 = &fStack_10;
    pfVar4 = afStack_2c;
    pfVar3 = afStack_20;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = FUN_00b7f2b0(pvVar2,pfVar3,pfVar4,pfVar1,fVar5);
    fStack_10 = *pfVar1;
    fStack_c = pfVar1[1];
    fStack_8 = pfVar1[2];
    fStack_4 = pfVar1[3];
    (**(code **)(*(int *)(param_1 + 0x34) + 0x3c))((void *)(param_1 + 0x34), &fStack_10);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x38))((void *)(param_1 + 0x34), &fStack_30);
  }
  return;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef afStack_20
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c23110 @ 0x00c23110 (SporeApp(V2).c:1310248) [frame, vcall_this]
float * FUN_00c23110(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(char *)((int)this + 0xfce) == '\0') {
    pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x2c))((void *)((int)this + 0x8c));
    *param_1 = *pfVar3;
    param_1[1] = pfVar3[1];
    param_1[2] = pfVar3[2];
    fVar1 = *(float *)((int)this + 0xfd4);
    fVar2 = *(float *)((int)this + 0xfd8);
    *param_1 = *param_1 + *(float *)((int)this + 0xfd0);
    param_1[1] = fVar1 + param_1[1];
    param_1[2] = fVar2 + param_1[2];
    return param_1;
  }
  iVar4 = FUN_00cee330((int)this);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 0x34;
  }
  piVar5 = (int *)FUN_00c0fa10((void *)((int)this + -0x34),iVar4,(uint *)0x0);
  if (piVar5 != (int *)0x0) {
    FUN_00c11b50((void *)((int)this + -0x34),param_1,local_10,*piVar5,'\x01');
    return param_1;
  }
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x2c))((void *)((int)this + 0x8c));
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  return param_1;
}
#undef local_10

// FUN_00c23290 @ 0x00c23290 (SporeApp(V2).c:1310291)
int FUN_00c23290(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1010);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1014);
  }
  return iVar1;
}

// FUN_00c232b0 @ 0x00c232b0 (SporeApp(V2).c:1310305)
bool FUN_00c232b0(int param_1)
{
  return *(int *)(param_1 + 0x1010) != 0;
}

// FUN_00c232c0 @ 0x00c232c0 (SporeApp(V2).c:1310313)
bool FUN_00c232c0(int param_1)
{
  return *(int *)(param_1 + 0x1014) != 0;
}

// FUN_00c232d0 @ 0x00c232d0 (SporeApp(V2).c:1310321)
bool FUN_00c232d0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1010);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 0x1014), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_00c00650(iVar1);
  return iVar1 == param_1;
}

// FUN_00c23300 @ 0x00c23300 (SporeApp(V2).c:1310336) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c23300_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  piVar6 = param_1 + 0xd;
  iVar1 = (**(code **)(param_1[0xd] + 0xac))((void *)(param_1 + 0xd));
  if ((iVar1 != 0) && (*(char *)((int)this + 0x1002) != '\0')) {
    iVar1 = param_2;
    if (param_2 == -1) {
      iVar1 = *(int *)((int)this + 0xfc8);
    }
    param_1 = (int *)0x0;
    iVar2 = FUN_00c0fa10(this,(int)piVar6,(uint *)&param_1);
    if ((((iVar2 == 0) && (piVar3 = FUN_00c0f9b0(this,iVar1,(uint *)&param_1), piVar3 != (int *)0x0)
         ) && ((int *)piVar3[8] != piVar6)) && (iVar1 = FUN_00c0dfd0(this,(uint)piVar6), iVar1 == 0)
       ) {
      FUN_00c159c0(this,piVar6,param_1,'\x01');
      piVar7 = &param_2;
      piVar3[2] = 0x5f08f08;
      piVar3[1] = 0x1f;
      param_2 = 0;
      iVar1 = *(int *)((int)this + 0xb54);
      puVar4 = FUN_00c0e040((int)this);
      FUN_009ff7c0(*(int *)(iVar1 + 0x184),(int)puVar4,piVar7);
      piStack_20 = param_1;
      iStack_1c = param_2;
      uStack_18 = 0;
      FUN_00bca810(*(void **)((int)this + 0xb48),5,0,this,3.4028235e+38,&piStack_20,(int *)0x0);
      iVar1 = FUN_00c0dfb0(this,(uint)piVar6);
      if (iVar1 != 0) {
        if ((char)piVar3[6] != '\0') {
          *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
        uVar5 = FUN_009b3050((void *)(*(int *)(*(int *)(iVar1 + 8) * 700 +
                                              *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c)
                                                      + 0x2e4)) + 0x150),0x74756f6d,0);
        if ((char)uVar5 != '\0') {
          *(undefined4 *)(iVar1 + 0x18) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0x3f800000;
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_20
#undef iStack_1c
#undef uStack_18

// FUN_00c234a0 @ 0x00c234a0 (SporeApp(V2).c:1310399) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c234a0_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  fVar5 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
  fVar2 = (float)(fVar5 + (float10)0.2);
  *(float *)((int)this + 0x1004) = param_1 * fVar2;
  *(float *)((int)this + 0x1008) = param_2 * fVar2;
  piVar1 = (int *)((int)this + 0x34);
  *(undefined1 *)((int)this + 0x1002) = 0;
  *(float *)((int)this + 0x100c) = param_3 * fVar2;
  iVar3 = FUN_00cee330((int)piVar1);
  if (iVar3 != 0) {
    iVar3 = FUN_00cee330((int)piVar1);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 0x34;
    }
    FUN_00c15d50(this,iVar3,'\0');
    iVar3 = *piVar1;
    uVar4 = FUN_00cee330((int)piVar1);
    (**(code **)(iVar3 + 0x30))(uVar4);
  }
  return;
}

// FUN_00c235e0 @ 0x00c235e0 (SporeApp(V2).c:1310434)
undefined4 FUN_00c235e0(void *this, undefined4 param_1)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x1010);
  if (((iVar2 != 0) || (iVar2 = *(int *)((int)this + 0x1014), iVar2 != 0)) &&
     (pvVar1 = (void *)FUN_00c00650(iVar2), pvVar1 == this)) {
    switch(param_1) {
    case 1: ;
    case 2: ;
    case 7: ;
    case 8: ;
    case 0xb: ;
      goto switchD_00c23616_caseD_1;
    default: ;
switchD_00c23616_caseD_3: ;
      return 0;
    }
  }
  switch(param_1) {
  default: ;
    goto switchD_00c23616_caseD_3;
  case 1: ;
    return 1;
  case 2: ;
    return 2;
  case 3: ;
    return 3;
  case 4: ;
    return 0xe;
  case 5: ;
    return 0xd;
  case 6: ;
    return 0xf;
  case 7: ;
    return 0x10;
  case 8: ;
    return 4;
  case 9: ;
    return 0x12;
  case 0xb: ;
switchD_00c23616_caseD_1: ;
    return 0x11;
  }
}

// FUN_00c236e0 @ 0x00c236e0 (SporeApp(V2).c:1310484)
bool FUN_00c236e0(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)((int)this + 0x1010);
    if (((iVar2 != 0) || (iVar2 = *(int *)((int)this + 0x1014), iVar2 != 0)) &&
       (pvVar1 = (void *)FUN_00c00650(iVar2), pvVar1 == this)) {
      switch(param_1) {
      case 1: ;
      case 2: ;
      case 7: ;
      case 8: ;
      case 0xb: ;
        goto switchD_00c2371d_caseD_1;
      }
    }
    return *(int *)((int)this + 0x102c) == param_1;
  }
switchD_00c2371d_caseD_1: ;
  return true;
}

// FUN_00c23750 @ 0x00c23750 (SporeApp(V2).c:1310511) [vcall_this]
undefined4 FUN_00c23750(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  
  puVar7 = (undefined4 *)FUN_00bca2c0(*(int *)(param_1 + 0xb4c));
  if (puVar7 != (undefined4 *)0x0) {
    switch(*puVar7) {
    case 7: ;
      piVar8 = (int *)FUN_00c0ee60(param_1);
      iVar9 = FUN_00ae3390(piVar8);
      if ((iVar9 != 0) && (piVar8 = *(int **)(iVar9 + 0x1014), piVar8 != (int *)0x0)) {
        pfVar10 = (float *)(**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
        pfVar11 = (float *)(**(code **)(*(int *)(iVar9 + 0xc0) + 0x2c))((void *)(iVar9 + 0xc0));
        fVar1 = *pfVar11;
        fVar2 = *pfVar10;
        fVar3 = pfVar11[1];
        fVar4 = pfVar10[1];
        fVar5 = pfVar11[2];
        fVar6 = pfVar10[2];
        fVar12 = (float10)(**(code **)(*piVar8 + 0x60))((void *)(piVar8));
        if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar3 - fVar4) * (fVar3 - fVar4) < (float)fVar12 * (float)fVar12) {
          return 0xad1a17d;
        }
      }
      return 0;
    case 8: ;
      return 0x460fe7c5;
    case 9: ;
    case 0x15: ;
      return 0xf72dd75d;
    case 0xf: ;
      return 0xad1a17d;
    }
  }
  return 0;
}

// FUN_00c238b0 @ 0x00c238b0 (SporeApp(V2).c:1310563) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c238b0_ghidra(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  char cVar10;
  bool bVar11;
  void *this;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  uint *puVar19;
  uint *puVar20;
  int *piVar21;
  float10 fVar22;
  float10 fVar23;
  longlong lVar24;
  
  cVar9 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
  piVar21 = (int *)param_1[0xce];
  piVar7 = (int *)param_1[0xcf];
  this = (void *)FUN_00b3d2c0();
  iVar12 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  do {
    if (piVar21 == piVar7) {
      return;
    }
    piVar8 = (int *)*piVar21;
    if (piVar8 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)(**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x17f243b);
    }
    if ((*(char *)((int)piVar8 + 0x75) != '\0') &&
       (cVar10 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13)), cVar10 == '\0')) {
      iVar14 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
      if (iVar14 == 0x18eb45e) {
        iVar14 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
        piVar13 = (int *)(~-(uint)(iVar14 != 0x18eb45e) & (uint)piVar13);
        if ((*(char *)((int)piVar13 + 0xb5e) == '\x01') &&
           (puVar19 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x400000,0,0x41200000,piVar13),
           puVar19 != (uint *)0x0)) {
          puVar20 = (uint *)(**(code **)(piVar13[0x30] + 0x2c))((void *)(piVar13 + 0x30));
          puVar19[3] = *puVar20;
          puVar19[4] = puVar20[1];
          puVar19[5] = puVar20[2];
        }
      }
      else if (iVar14 == 0x18eb4b7) {
        iVar14 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
        piVar13 = (int *)(~-(uint)(iVar14 != 0x18eb4b7) & (uint)piVar13);
        if (*(char *)((int)piVar13 + 0xb5e) == '\0') {
          if (((cVar9 == '\0') && (bVar11 = FUN_00c0b770((int)piVar13), bVar11)) &&
             (iVar14 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13)), iVar14 != iVar12)) {
            uVar15 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
            iVar14 = FUN_00d00a70(this,iVar12,uVar15,1);
            if (iVar14 != -1) {
              piVar8 = piVar13 + 0x30;
              fVar22 = FUN_00d99ac0(param_1 + 0x30,piVar8,'\x01');
              uVar16 = FUN_00c0d560(param_1,(int)piVar13,1.0,(float)fVar22);
              if (((char)uVar16 != '\0') ||
                 (cVar10 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar13,0x3f800000,(float)fVar22),
                 cVar10 != '\0')) {
                switch(iVar14) {
                case 0: ;
                case 1: ;
                  lVar24 = FUN_00bc3190((int)(param_1 + 0x3f4));
                  if (((int)((ulonglong)lVar24 >> 0x20) != 0) || (20000 < (uint)lVar24)) {
                    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x1000,0x41200000,piVar13);
                  }
                  uVar16 = FUN_00bca0c0((void *)piVar13[0x2d2],0,2,0,0);
                  if ((uVar16 == 0xffffffff) &&
                     (uVar16 = FUN_00bca0c0((void *)piVar13[0x2d2],1,2,0,0), uVar16 == 0xffffffff))
                  {
                    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x2000,0x41200000,piVar13);
                    cVar10 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
joined_r0x00c23b1e: ;
                    if (cVar10 != '\0') {
                      return;
                    }
                  }
                  break;
                case 2: ;
                case 3: ;
                case 4: ;
                  lVar24 = FUN_00bc3190((int)(param_1 + 0x3f4));
                  if (((int)((ulonglong)lVar24 >> 0x20) != 0) || (20000 < (uint)lVar24)) {
                    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x1000,0x41200000,piVar13);
                    cVar10 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
                    goto joined_r0x00c23b1e;
                  }
                }
              }
            }
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)param_1[0x405] + 0xac))();
          piVar8 = piVar13 + 0x30;
          pfVar17 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          pfVar18 = (float *)(**(code **)(*(int *)(iVar14 + 0x34) + 0x2c))((void *)(iVar14 + 0x34));
          fVar1 = *pfVar18;
          fVar2 = *pfVar17;
          fVar3 = pfVar18[1];
          fVar4 = pfVar17[1];
          fVar5 = pfVar18[2];
          fVar6 = pfVar17[2];
          iVar14 = (**(code **)(*(int *)param_1[0x405] + 0xac))();
          fVar22 = (float10)(**(code **)(*(int *)(iVar14 + 0x34) + 0x74))((void *)(iVar14 + 0x34));
          fVar23 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
          if (((float)(fVar23 + (float10)(float)fVar22) * (float)(fVar23 + (float10)(float)fVar22)
               <= (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
                  (fVar1 - fVar2) * (fVar1 - fVar2)) &&
             (puVar19 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x400000,0,0x41200000,piVar13),
             puVar19 != (uint *)0x0)) {
            puVar20 = (uint *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
            puVar19[3] = *puVar20;
            puVar19[4] = puVar20[1];
            puVar19[5] = puVar20[2];
          }
        }
      }
    }
    piVar21 = piVar21 + 1;
  } while( true );
}

// FUN_00c23da0 @ 0x00c23da0 (SporeApp(V2).c:1310704) [ci_lift, vcall_this]
undefined4 FUN_00c23da0_ghidra(int *param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  bool bVar7;
  uint *puVar8;
  undefined4 uVar9;
  int *piVar10;
  
  bVar7 = false;
  cVar1 = (**(code **)(*param_1 + 0xd0))((void *)(param_1));
  if (cVar1 == '\0') {
    iVar2 = FUN_00b3d4c0();
    if (iVar2 != 0) {
      piVar3 = (int *)0x0;
      puVar8 = (uint *)(param_1 + 0x2ca);
      piVar10 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d4c0();
      iVar2 = FUN_00ba3f90(pvVar6,puVar8,piVar10,piVar3);
      bVar7 = iVar2 == 6;
    }
  }
  else if (param_1[0x405] != 0) {
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar2);
    piVar10 = (int *)param_1[0x405];
    uVar9 = 1;
    uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    uVar5 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
    pvVar6 = (void *)FUN_00b3d2c0();
    iVar2 = FUN_00d00a70(pvVar6,uVar5,uVar4,uVar9);
    bVar7 = iVar2 == 4;
  }
  if ((((uint)param_1[0x2d6] >> 7 & 1) == 0) && (!bVar7)) {
    return 0;
  }
  return 1;
}

// FUN_00c23e40 @ 0x00c23e40 (SporeApp(V2).c:1310750)
undefined4 FUN_00c23e40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1010);
}

// FUN_00c23e50 @ 0x00c23e50 (SporeApp(V2).c:1310758) [vcall_this]
void FUN_00c23e50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1010);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1010) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c23e90 @ 0x00c23e90 (SporeApp(V2).c:1310778) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
bool FUN_00c23e90_ghidra(void *this, float *param_1, uint param_2)
{
  undefined4 stack0xfffffff0;
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  float10 fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  fVar8 = FUN_00bfc490((int *)param_1);
  bVar1 = FUN_00c20230(this,param_1,param_2);
  if ((((bVar1) && ((float10)0 < fVar8)) &&
      (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c02)) &&
     (((cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0)), cVar2 != '\0' &&
       (param_1 != (float *)0x0)) &&
      ((iVar4 = (**(code **)((int)*param_1 + 0x5c))(0xce9f6639), iVar4 != 0 &&
       (uVar5 = FUN_00c0c0e0(iVar4), (char)uVar5 != '\0')))))) {
    uVar5 = *(undefined4 *)(*(int *)((int)this + 0x1014) + 0x234);
    uVar11 = 0;
    uVar10 = 0;
    puVar9 = (undefined4 *)&stack0xfffffff0;
    puVar6 = (uint *)FUN_00c0bc00(iVar4);
    puVar7 = (uint *)FUN_00c0bc00((int)this);
    FUN_00e398e0(0x7ae0330d,puVar7,puVar6,puVar9,uVar5,uVar10,uVar11);
  }
  return bVar1;
}

// FUN_00c23f80 @ 0x00c23f80 (SporeApp(V2).c:1310814) [ci_lift, frame]
int * FUN_00c23f80_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  local_24 = 0;
  piVar2 = FUN_00c0f9b0(this,param_3,&local_24);
  if (piVar2 != (int *)0x0) {
    piVar2[4] = param_2;
    piVar2[1] = param_1;
    if (param_4 != 0) {
      piVar4 = &param_3;
      piVar2[2] = param_4;
      iVar1 = *(int *)((int)this + 0xb54);
      param_3 = 0;
      puVar3 = FUN_00c0e040((int)this);
      FUN_009ff7c0(*(int *)(iVar1 + 0x184),(int)puVar3,piVar4);
      local_1c = param_3;
      local_20 = local_24;
      local_18 = 0;
      FUN_00bca810(*(void **)((int)this + 0xb48),5,0,this,3.4028235e+38,&local_20,(int *)0x0);
    }
  }
  return piVar2;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18

// FUN_00c24040 @ 0x00c24040 (SporeApp(V2).c:1310849) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c24040_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar1 = FUN_00c0f9b0(this,param_1,(uint *)&local_4);
  if (piVar1 != (int *)0x0) {
    uVar2 = 0;
    piVar5 = *(int **)((int)this + 0xb48);
    do {
      if (((piVar5[9] == 5) && (piVar5[10] == 0)) && ((int *)*piVar5 == local_4)) {
        FUN_00bca040(*(int **)((int)this + 0xb48),(uint)*(ushort *)(piVar5 + 8) | uVar2 << 0x10);
        break;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 0x11;
    } while (uVar2 < 8);
    if ((int *)piVar1[8] == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*(int *)piVar1[8] + 0xb8))(0x4ffcdeda);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
    }
    FUN_00c15bd0(this,local_4,'\0');
    if (piVar1 != (int *)0x0) {
      iVar3 = FUN_00b3d2b0();
      piVar4 = (int *)FUN_00ac79d0(iVar3);
      piVar5 = piVar1;
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar5,piVar4);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef local_4

// FUN_00c24110 @ 0x00c24110 (SporeApp(V2).c:1310896) [frame]
int * FUN_00c24110(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  piVar3 = param_1;
  if (param_1[0x405] == 0) {
    piVar5 = (int *)FUN_004d9050((void *)param_1[0x2c8],param_1[0x2d5]);
    if (piVar5[1] - *piVar5 >> 2 == 0) {
      piVar5 = (int *)FUN_004d9030((void *)piVar3[0x2c8],piVar3[0x2d5]);
      if (piVar5[1] - *piVar5 >> 2 != 0) {
        puVar6 = (undefined4 *)FUN_004d9030((void *)piVar3[0x2c8],piVar3[0x2d5]);
        piVar5 = *(int **)*puVar6;
        if (piVar5 != (int *)0xffffffff) {
          piVar3[0x3f1] = (int)piVar5;
          return piVar5;
        }
      }
    }
    else {
      local_10[1] = 0x70737267;
      local_10[2] = 0;
      local_10[3] = 0;
      local_10[0] = 8;
      param_1 = (int *)0xffffffff;
      uVar4 = FUN_009b2340(&param_1,1,**(int **)(piVar3[0x2d5] + 0x17c),local_10,0,'\0');
      piVar5 = (int *)0x0;
      if ((uVar4 != 0) && (piVar5 = param_1, param_1 != (int *)0xffffffff)) {
        piVar3[0x3f1] = (int)param_1;
        return param_1;
      }
    }
  }
  else {
    uVar4 = FUN_00c0f4f0((int)param_1);
    piVar5 = (int *)0x0;
    if (uVar4 != 0) {
      uVar7 = (uint)piVar3[9] % uVar4;
      iVar2 = piVar3[0x390];
      cVar1 = *(char *)(iVar2 + 0x18 + uVar7 * 0x24);
      piVar3[0x3f1] = *(int *)(iVar2 + uVar7 * 0x24);
      uVar8 = (uVar7 + 1) % uVar4;
      piVar5 = *(int **)(iVar2 + uVar8 * 0x24);
      piVar3[0x3f2] = (int)piVar5;
      for (; uVar8 != uVar7; uVar8 = (uVar8 + 1) % uVar4) {
        if (cVar1 != *(char *)(iVar2 + 0x18 + uVar8 * 0x24)) {
          piVar3[0x3f2] = *(int *)(iVar2 + uVar8 * 0x24);
          return (int *)(uVar8 * 9);
        }
        piVar5 = (int *)((uVar8 + 1) / uVar4);
      }
    }
  }
  return piVar5;
}
#undef local_10

// FUN_00c24280 @ 0x00c24280 (SporeApp(V2).c:1310962) [vcall_this]
void FUN_00c24280(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (iVar1 == 0x18eb4b7) {
      FUN_00c24110(param_1);
    }
  }
  return;
}

// FUN_00c24560 @ 0x00c24560 (SporeApp(V2).c:1310978) [vcall_this]
undefined1 FUN_00c24560(int param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (((*(int *)(param_1 + 0x1014) != 0) && (*(int **)(param_1 + 0xb4c) != (int *)0x0)) &&
     (**(int **)(param_1 + 0xb4c) != 0)) {
    bVar1 = FUN_00c0b770(param_1);
    if (!bVar1) {
      return 1;
    }
    iVar3 = FUN_00bca2c0(*(int *)(param_1 + 0xb4c));
    iVar4 = (**(code **)(*(int *)(param_1 + 0x58) + 0x20))((void *)(param_1 + 0x58));
    if ((iVar3 == 0) && (iVar4 == 0)) {
      return 1;
    }
    return 0;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 0x58) + 0x20))((void *)(param_1 + 0x58));
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x68) != 1) {
      return 0;
    }
    cVar2 = FUN_00c0ba70(param_1);
    if (cVar2 != '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00c24760 @ 0x00c24760 (SporeApp(V2).c:1311063) [ci_lift, vcall_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00c24760_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  Simulator_cCreatureBase_func78h(param_1);
  pvVar5 = (void *)param_1[0x405];
  if (pvVar5 != (void *)0x0) {
    FUN_00c95cc0(pvVar5,param_1);
    cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if (cVar1 == '\0') {
      uVar6 = FUN_00b6f0c0();
      (**(code **)(*param_1 + 0xe4))((void *)(param_1), uVar6);
    }
    else {
      (**(code **)(*param_1 + 0xe4))((void *)(param_1), &DAT_01572074);
    }
    piVar2 = (int *)FUN_00cd40b0();
    iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_00cd40b0();
      piVar2 = param_1;
      this = (void *)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
      FUN_00ccc400(this,piVar2);
    }
    cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if (cVar1 != '\0') {
      *(int **)(DAT_0169b41c + 0x14) = param_1;
      iVar3 = FUN_00c8f370((int)pvVar5);
      *(int *)(DAT_0169b41c + 0xc) = iVar3;
      (**(code **)(*(int *)((int)pvVar5 + 0x120) + 0x2c))((void *)((int)pvVar5 + 0x120), 0,1,0);
      uVar7 = 0x182cd6ce;
      uVar6 = 0x11c9ad29;
      pvVar5 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar5,uVar6,uVar7);
    }
    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x200,0x40a00000,(int *)0x0);
  }
  (**(code **)(param_1[0x16] + 0x34))((void *)(param_1 + 0x16));
  *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 2;
  piVar2 = (int *)param_1[0x40c];
  if (piVar2 != (int *)0x0) {
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar5,piVar2);
  }
  piVar2 = (int *)param_1[0x40c];
  if (piVar2 != (int *)0x0) {
    param_1[0x40c] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c1d400(param_1,0x3a616fee);
  return;
}
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00c248d0 @ 0x00c248d0 (SporeApp(V2).c:1311126) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00c248d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c24aee();
  undefined4 stack0xffffffe0;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float unaff_ESI;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  ulonglong uVar13;
  int unaff_retaddr;
  float fVar14;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(char *)((int)this + 0x135) == '\0') {
    return;
  }
  cVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (cVar2 != '\0') {
    return;
  }
  fVar14 = (float)param_1;
  if (param_1 < 0) {
    fVar14 = fVar14 + 4.2949673e+09;
  }
  fVar14 = fVar14 * 0.001;
  fStack_14 = fVar14;
  (**(code **)(*(int *)this + 0x70))((void *)(this), fVar14);
  cVar2 = FUN_00c0c130((int)this);
  if (cVar2 == '\0') {
    fVar11 = FUN_00c0c070();
    fVar12 = (float)fVar11;
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)this + 0xb80) = fVar12;
  if (((*(int **)((int)this + 0xb4c) != (int *)0x0) && (**(int **)((int)this + 0xb4c) != 0)) &&
     (*(int *)((int)this + 0x1010) == 0)) {
    if (*(char *)((int)this + 0xb5e) == '\0') {
      FUN_00c17de0(this,unaff_ESI);
    }
    fVar12 = fStack_18;
    uVar10 = *(uint *)(*(int *)((int)this + 0xb4c) + 0x5fc);
    iVar3 = FUN_00cee330((int)this + 0x34);
    uVar9 = *(uint *)((int)this + 0x110);
    iVar4 = FUN_00bca2c0(*(int *)((int)this + 0xb4c));
    uVar10 = uVar10 | -(uint)(iVar3 != 0) & 4 | (-(uint)((uVar9 & 0x100) != 0x100) & 0xfffffff8) + 8
             | -(uint)(iVar4 != 0) & 0x40;
    iVar3 = *(int *)((int)this + 0xeac);
    if (iVar3 == 0) {
      uVar10 = uVar10 | 0x400;
    }
    else if (iVar3 == 1) {
      uVar10 = uVar10 | 0x800;
    }
    else if (iVar3 == 2) {
      uVar10 = uVar10 | 0x1000;
    }
    iVar3 = FUN_00bc9980((void *)(*(int *)((int)this + 0xb4c) + 8),fStack_18);
    iVar4 = FUN_00b3d380();
    uVar13 = FUN_00b316c0(iVar4);
    uVar9 = (uint)(uVar13 >> 0x20);
    fStack_14 = (float)(uVar9 & 0x80000000);
    puVar1 = *(undefined4 **)((int)this + 0xb4c);
    fStack_18 = 0.0;
    FUN_00d995f0(fVar12,(-(double)(longlong)(((ulonglong)uVar9 & 0x80000000) << 0x20) +
                        (double)(uVar13 & 0x7fffffffffffffff)) * 0.0010000000474974513,
                 (int *)*puVar1,this,puVar1 + 0x74,puVar1[0x17a],uVar10,iVar3);
    if (*(char *)((int)this + 0xb5e) != '\0') goto LAB_00c24aee;
    uVar5 = FUN_00c0e420((int)this);
    if ((((char)uVar5 != '\0') && (*(int *)((int)this + 0xb54) != 0)) &&
       (iVar3 = FUN_00a02ba0(*(int *)((int)this + 0xb54)), iVar3 < 1)) {
      FUN_00c14750(this,'\0');
    }
  }
  if (*(char *)((int)this + 0xb5e) == '\0') {
    (**(code **)(*(int *)this + 100))((void *)(this), unaff_ESI);
    (**(code **)(*(int *)this + 0x68))((void *)(this), fVar14);
  }
LAB_00c24aee: ;
  if (((*(int *)((int)this + 0x2b0) == 3) && ((*(uint *)((int)this + 0x110) & 0x1000) == 0)) &&
     (*(char *)((int)this + 0x137) != '\0')) {
    (**(code **)(*(int *)this + 0x58))((void *)(this));
  }
  if (*(int *)((int)this + 0x1030) != 0) {
    fStack_18 = 3000.0;
    iVar3 = FUN_00b3d280();
    if (iVar3 != 0) {
      pfVar8 = &fStack_10;
      pvVar6 = (void *)FUN_00b3d280();
      FUN_00b137d0(pvVar6,pfVar8);
      pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x1030) + 0x70) + 0x2c))((void *)(*(int *)((int)this + 0x1030) + 0x70));
      pfVar8 = &fStack_18;
      if ((pfVar7[2] - fStack_8) * (pfVar7[2] - fStack_8) +
          (pfVar7[1] - fStack_c) * (pfVar7[1] - fStack_c) +
          (*pfVar7 - fStack_10) * (*pfVar7 - fStack_10) <= 3000.0) {
        pfVar8 = (float *)&stack0xffffffe0;
      }
      fVar14 = *pfVar8;
      fVar11 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x70))((void *)((int)this + 0xc0));
      fStack_18 = (float)fVar11;
      pvVar6 = *(void **)((int)this + 0x1030);
      uVar5 = (**(code **)(*(int *)((int)this + 0xc0) + 0x2c))
                        ((void *)((int)this + 0xc0), fVar14 * 0.00033333333 * (2.0 - fStack_18) + fStack_18);
      FUN_00c3f160(pvVar6,uVar5);
    }
  }
  FUN_00c213d0(this,unaff_retaddr);
  if ((*(int *)((int)this + 0x1010) == 0) && (*(int *)((int)this + 0xb54) != 0)) {
    *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x14c) = 0;
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00c24c50 @ 0x00c24c50 (SporeApp(V2).c:1311254)
int FUN_00c24c50(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  switch(*(undefined4 *)(param_1 + 0x102c)) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
    iVar2 = 2;
    break;
  case 9: ;
  case 0xb: ;
    iVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x1010);
  if (((iVar1 != 0) || (iVar1 = *(int *)(param_1 + 0x1014), iVar1 != 0)) &&
     (iVar1 = FUN_00c00650(iVar1), iVar1 == param_1)) {
    iVar2 = iVar2 + 6;
  }
  return (*(int *)(*(int *)(param_1 + 0xb20) + 0x6d8) - *(int *)(*(int *)(param_1 + 0xb20) + 0x6d4)
         >> 2) + iVar2;
}

// FUN_00c24ce0 @ 0x00c24ce0 (SporeApp(V2).c:1311285)
undefined4 FUN_00c24ce0(void *this, uint param_1)
{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  
  if (param_1 != 0xffffffff) {
    iVar4 = *(int *)((int)this + 0xb20);
    uVar2 = *(int *)(iVar4 + 0x6d8) - *(int *)(iVar4 + 0x6d4) >> 2;
    if (param_1 < uVar2) {
      return *(undefined4 *)(*(int *)(iVar4 + 0x6d4) + param_1 * 4);
    }
    iVar4 = param_1 - uVar2;
    if (iVar4 == 0) {
      iVar4 = FUN_00c9cec0(*(int *)((int)this + 0x102c));
      return *(undefined4 *)(iVar4 + 0x24);
    }
    bVar1 = FUN_00c232d0((int)this);
    if (bVar1) {
      if (iVar4 - 1U < 6) {
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + (iVar4 - 1U) * 4 + 0x1c);
      }
    }
    else if (iVar4 == 1) {
      switch(*(undefined4 *)((int)this + 0x102c)) {
      case 1: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x34);
      case 2: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x38);
      case 3: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x3c);
      case 4: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x40);
      case 5: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x44);
      case 6: ;
        puVar3 = FUN_00d1e660();
        return *(undefined4 *)(puVar3 + 0x48);
      }
    }
  }
  return 0;
}

// FUN_00c24e80 @ 0x00c24e80 (SporeApp(V2).c:1311339) [vcall_this]
// upstream: Simulator::cCreatureBase::func94h (vtable_names.txt)
void Simulator_cCreatureBase_func94h_824e80(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  float fVar2;
  
  if ((*(int *)((int)this + 0x1014) != 0) && (**(int **)((int)this + 0xb4c) != 0)) {
    cVar1 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
    if (cVar1 != '\0') {
      fVar2 = param_1 * 0.5;
      if (param_1 * 0.5 <= 3.0) {
        fVar2 = 3.0;
      }
      param_1 = fVar2;
      if (5.0 <= fVar2) {
        param_1 = 5.0;
      }
    }
    FUN_00c0bf10(this,0,0x10000,0,0x10000,(uint)param_1,0,0x10,0,0,(int *)0x0,'\0');
  }
  return;
}

// FUN_00c24f40 @ 0x00c24f40 (SporeApp(V2).c:1311366) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00c24f40_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00c253a7();
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  piVar5 = param_2;
  if (param_2 == (int *)0xffffffff) {
    piVar5 = *(int **)((int)this + 0xfc4);
  }
  FUN_00c24040(this,(int)piVar5);
  local_3c = piVar5 + 0x9cd4c0;
  FUN_00c15150(this,(uint)local_3c,'\x01');
  if (piVar5 == *(int **)((int)this + 0xfc4)) {
    *(int *)((int)this + 0xffc) = param_1;
  }
  iVar7 = 0;
  param_2 = (int *)0x0;
  (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
  bVar1 = false;
  switch(param_1) {
  case 1: ;
    bVar1 = true;
    iVar7 = -0x240297bc;
    iVar4 = FUN_00c9cec0(1);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 2: ;
    bVar1 = true;
    iVar7 = -0x240297b9;
    iVar4 = FUN_00c9cec0(2);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 3: ;
    bVar1 = true;
    iVar7 = -0x240297ba;
    iVar4 = FUN_00c9cec0(3);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 4: ;
    iVar4 = *(int *)((int)this + 0x1010);
    if ((((iVar4 != 0) || (iVar4 = *(int *)((int)this + 0x1014), iVar4 != 0)) &&
        (pvVar3 = (void *)FUN_00c00650(iVar4), pvVar3 == this)) ||
       (*(int *)((int)this + 0x102c) == 8)) {
      bVar1 = true;
      bVar2 = FUN_00c232d0((int)this);
      iVar7 = (-(uint)bVar2 & 0x694b4df0) + 0x1cf84d57;
      iVar4 = FUN_00c9cec0(8);
      param_2 = *(int **)(iVar4 + 0x30);
    }
    break;
  case 5: ;
    iVar7 = *(int *)((int)this + 0x1010);
    if ((((iVar7 == 0) && (iVar7 = *(int *)((int)this + 0x1014), iVar7 == 0)) ||
        (pvVar3 = (void *)FUN_00c00650(iVar7), pvVar3 != this)) &&
       (*(int *)((int)this + 0x102c) != 8)) {
      bVar1 = false;
      iVar7 = 0x3a887470;
    }
    else {
      bVar1 = true;
      bVar2 = FUN_00c232d0((int)this);
      iVar7 = (-(uint)bVar2 & 0x48e62a90) + 0xce7cd1c8;
    }
    break;
  case 6: ;
    iVar7 = *(int *)((int)this + 0x1010);
    if ((((iVar7 == 0) && (iVar7 = *(int *)((int)this + 0x1014), iVar7 == 0)) ||
        (pvVar3 = (void *)FUN_00c00650(iVar7), pvVar3 != this)) &&
       (*(int *)((int)this + 0x102c) != 8)) {
      bVar1 = false;
      iVar7 = 0x1192b368;
    }
    else {
      bVar1 = true;
      bVar2 = FUN_00c232d0((int)this);
      iVar7 = (-(uint)bVar2 & 0x7e324150) + 0x51fe9fb0;
    }
    break;
  case 7: ;
    iVar7 = -0x51fdb36c;
    break;
  case 8: ;
    bVar2 = FUN_00c0b780((int)this);
    iVar7 = (-(uint)bVar2 & 0x28f5c108) + 0x1192b368;
    break;
  case 9: ;
    iVar7 = -0x237800dd;
    break;
  case 10: ;
    iVar7 = 0x1192b368;
    break;
  case 0xb: ;
    iVar7 = -0x4b22fdde;
    break;
  case 0xc: ;
    bVar1 = true;
    iVar7 = 0x5223cf1e;
    break;
  case 0xd: ;
    bVar1 = true;
    iVar7 = -0x46ce653a;
    iVar4 = FUN_00c9cec0(5);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0xe: ;
    bVar1 = true;
    iVar7 = 0x59867820;
    iVar4 = FUN_00c9cec0(4);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0xf: ;
    bVar1 = true;
    iVar7 = -0x7edd8cf;
    iVar4 = FUN_00c9cec0(6);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x10: ;
    bVar1 = true;
    iVar7 = 0x759b0e13;
    iVar4 = FUN_00c9cec0(7);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x11: ;
    bVar1 = true;
    iVar7 = -0x79bc64b9;
    iVar4 = FUN_00c9cec0(0xb);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x12: ;
    bVar1 = true;
    iVar7 = 0x792e9926;
    iVar4 = FUN_00c9cec0(9);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x13: ;
    iVar7 = -0x28d0a7d0;
    break;
  case 0x14: ;
    iVar7 = -0x3b8e8bcd;
    break;
  case 0x15: ;
    iVar7 = -0x5708b852;
    break;
  case 0x16: ;
    iVar7 = 0x2b4d0331;
    break;
  case 0x17: ;
    iVar7 = 0x541b4a0d;
  }
  FUN_00c17d60(this,iVar7 != 0,piVar5,iVar7,(uint)local_3c,'\x01');
  iVar4 = FUN_00c0dfb0(this,(uint)local_3c);
  if (iVar4 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + 0x1014) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_3c = *(int **)(*(int *)(iVar4 + 8) * 700 +
                      *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
  FUN_00c0de60(this,(int)local_3c,iVar4);
  piVar5 = FUN_00c23f80(this,param_1,iVar7,*(int *)(iVar4 + 8),(int)param_2);
  if ((param_1 == 0x14) && (piVar5 != (int *)0x0)) {
    if (((char)piVar5[6] == '\0') &&
       (uVar6 = FUN_009b3050((void *)((int)local_3c + 0x150),0x70737267,0), (char)uVar6 != '\0')) {
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      uVar6 = 0x3f800000;
    }
    else {
      uVar6 = FUN_009b3050((void *)((int)local_3c + 0x150),0x74756f6d,0);
      if ((char)uVar6 == '\0') goto LAB_00c253a7;
      *(undefined4 *)(iVar4 + 0x18) = 0xbf5db3d7;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      uVar6 = 0x3f000000;
    }
    *(undefined4 *)(iVar4 + 0x24) = uVar6;
  }
LAB_00c253a7: ;
  piVar5 = *(int **)(iVar4 + 0x8c);
  if (piVar5 != (int *)0x0) {
    if (bVar1) {
      uVar6 = (**(code **)(*(int *)this + 0xe0))((void *)(this));
      (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 5,uVar6,3);
    }
    FUN_00434040(auStack_38);
    (**(code **)(**(int **)(iVar4 + 0x8c) + 0x20))((void *)(*(int *)(iVar4 + 0x8c)), auStack_38);
    local_3c = (int *)CONCAT22(GHIDRA_PART(ushort, local_3c, 2) + 1,(undefined2)local_3c);
    (**(code **)(**(int **)(iVar4 + 0x8c) + 0x18))((void *)(*(int *)(iVar4 + 0x8c)), &local_3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef auStack_38

// FUN_00c25480 @ 0x00c25480 (SporeApp(V2).c:1311570) [ci_lift]
bool FUN_00c25480_ghidra(void *this, int param_1, int *param_2)
{
  bool bVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0xffc) == param_1) {
    bVar1 = thunk_FUN_00c0e170(this,0x2c39200);
    return bVar1;
  }
  uVar2 = FUN_00c0e0c0((int)this);
  if ((char)uVar2 == '\0') {
    if ((char)param_2 != '\0') {
      FUN_00c12310(this,(int *)0x2c39200);
      return false;
    }
    FUN_00c12190(this,(int *)0x2c39200);
    return false;
  }
  param_2 = (int *)0xffffffff;
  uVar2 = FUN_00c14ef0(this,0x7d7502fc,&param_2,0x2c39200,0);
  if ((char)uVar2 != '\0') {
    FUN_00c24f40(this,param_1,param_2);
  }
  return false;
}

// FUN_00c25530 @ 0x00c25530 (SporeApp(V2).c:1311601) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_01581334
#define _DAT_01581334 (*(undefined4 *)GIMG(0x1581334))
bool FUN_00c25530_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00c2567d();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  void *this_00;
  float fVar8;
  int *piVar9;
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [6], 0x38)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  iVar4 = FUN_00c0f4f0((int)this);
  if (*(float *)(*(int *)((int)this + 0xb20) + 0x590) == 0.0) {
    iVar4 = 1;
  }
  piVar9 = (int *)((int)this + 0x34);
  iVar5 = FUN_00cee330((int)piVar9);
  if (iVar5 == 0) {
LAB_00c2567d: ;
    uVar6 = FUN_00c0e0c0((int)this);
    if (((char)uVar6 == '\0') && (uVar6 = FUN_00c0e0c0((int)this), (char)uVar6 == '\0')) {
      iVar5 = FUN_00cee330((int)piVar9);
      if (iVar5 == 0) {
        if (iVar4 == 2) {
          if (*(int *)((int)this + 0xffc) != 0) {
            uVar7 = FUN_00c12190(this,(int *)0x66e50fc);
            local_40 = *(float *)((int)this + 0xfc4);
            local_3c = *(undefined4 *)((int)this + 0xfc8);
            FUN_00c10330((int)this,uVar7,(int)&local_40,2,(int)&local_40,2);
            return false;
          }
        }
        else if (iVar4 == 1) {
          FUN_00c12190(this,(int *)0x2c39200);
          return false;
        }
        FUN_00c12190(this,(int *)0x2c39200);
        return false;
      }
      if ((iVar4 < 3) && (*(int *)((int)this + 0xffc) != 0)) {
        FUN_00c12190(this,(int *)0x2c39200);
        return false;
      }
    }
    else {
      local_44 = 0xffffffff;
      if ((*(int *)((int)this + 0xffc) != 0) &&
         ((iVar4 == 2 || (*(char *)((int)this + 0x1002) == '\0')))) {
        iVar5 = FUN_00cee330((int)piVar9);
        if (iVar5 == 0) {
          iVar5 = 0xe95450e;
        }
        else {
          iVar5 = 0x7d7502fc;
        }
        uVar6 = FUN_00c14ef0(this,iVar5,&local_44,-1,0);
        if ((char)uVar6 != '\0') {
          piVar2 = *(int **)((int)this + 0xfc4);
          FUN_00c24040(this,(int)piVar2);
          piVar1 = piVar2 + 0x9cd4c0;
          FUN_00c15150(this,(uint)piVar1,'\x01');
          if (piVar2 == *(int **)((int)this + 0xfc4)) {
            *(undefined4 *)((int)this + 0xffc) = 0;
          }
          iVar5 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
          local_40 = (*(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 8)) * _DAT_01581334;
          FUN_00c17d60(this,'\0',piVar2,0,(uint)piVar1,'\x01');
          iVar5 = FUN_00c0dfb0(this,(uint)piVar1);
          if ((iVar5 != 0) && (*(int *)((int)this + 0x1014) != 0)) {
            FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + *(int *)(iVar5 + 8) * 700),iVar5);
            FUN_00c23f80(this,0,0,*(int *)(iVar5 + 8),0);
            if (*(int *)(iVar5 + 0x8c) != 0) {
              FUN_00434040(auStack_38);
              (**(code **)(**(int **)(iVar5 + 0x8c) + 0x20))((void *)(*(int *)(iVar5 + 0x8c)), auStack_38);
              local_3c = CONCAT22(GHIDRA_PART(ushort, local_3c, 2) + 1,(undefined2)local_3c);
              uStack_2c = local_44;
              (**(code **)(**(int **)(iVar5 + 0x8c) + 0x18))((void *)(*(int *)(iVar5 + 0x8c)), &local_3c);
            }
          }
        }
      }
      iVar5 = FUN_00cee330((int)piVar9);
      if ((iVar5 == 0) &&
         (uVar6 = FUN_00c14ef0(this,0x7d7502fc,&local_44,-1,0), (char)uVar6 != '\0')) {
        if (iVar4 == 1) {
          piVar2 = *(int **)((int)this + 0xfc4);
          FUN_00c24040(this,(int)piVar2);
          piVar1 = piVar2 + 0x9cd4c0;
          FUN_00c15150(this,(uint)piVar1,'\x01');
          if (piVar2 == *(int **)((int)this + 0xfc4)) {
            *(undefined4 *)((int)this + 0xffc) = 0;
          }
          iVar4 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
          local_40 = (*(float *)(iVar4 + 0x14) - *(float *)(iVar4 + 8)) * _DAT_01581334;
          FUN_00c17d60(this,'\0',piVar2,0,(uint)piVar1,'\x01');
          iVar4 = FUN_00c0dfb0(this,(uint)piVar1);
          if ((iVar4 != 0) && (*(int *)((int)this + 0x1014) != 0)) {
            FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + *(int *)(iVar4 + 8) * 700),iVar4);
            FUN_00c23f80(this,0,0,*(int *)(iVar4 + 8),0);
            if (*(int *)(iVar4 + 0x8c) != 0) {
              FUN_00434040(auStack_38);
              (**(code **)(**(int **)(iVar4 + 0x8c) + 0x20))((void *)(*(int *)(iVar4 + 0x8c)), auStack_38);
              local_3c = CONCAT22(GHIDRA_PART(ushort, local_3c, 2) + 1,(undefined2)local_3c);
              uStack_2c = local_44;
              (**(code **)(**(int **)(iVar4 + 0x8c) + 0x18))((void *)(*(int *)(iVar4 + 0x8c)), &local_3c);
            }
          }
        }
        fVar8 = 0.0;
        iVar4 = param_1;
        this_00 = (void *)FUN_00b3d2b0();
        FUN_00ac7ab0(this_00,fVar8,piVar9,iVar4);
      }
    }
    return false;
  }
  if (iVar4 < 3) {
    if (*(int *)((int)this + 0xffc) != 0) goto LAB_00c2567d;
    if (iVar4 < 2) {
      if (*(char *)((int)this + 0x1002) != '\x01') {
        bVar3 = thunk_FUN_00c0e170(this,0x4ffb325);
        return bVar3;
      }
      uVar6 = FUN_00c0e0c0((int)this);
      if ((char)uVar6 != '\0') {
        param_1 = -1;
        uVar6 = FUN_00c14ef0(this,-0x405af4a6,&param_1,0x4ffb325,0);
        if ((char)uVar6 == '\0') {
          return false;
        }
        FUN_00c234a0(this,DAT_0168dcc8,DAT_0168dccc,DAT_0168dcd0);
        return false;
      }
      FUN_00c12190(this,(int *)0x4ffb325);
      return false;
    }
  }
  bVar3 = thunk_FUN_00c0e170(this,0x2c39200);
  if ((bVar3) && (bVar3 = thunk_FUN_00c0e170(this,0x66e50fc), bVar3)) {
    return true;
  }
  return false;
}
#undef local_44
#undef local_40
#undef local_3c
#undef auStack_38
#undef uStack_2c
#undef _DAT_01581334

// FUN_00c25a50 @ 0x00c25a50 (SporeApp(V2).c:1311759) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_01581334
#define DAT_0168dbb0 (*(undefined4 *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(float *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(float *)GIMG(0x168dbb8))
#define _DAT_01581334 (*(undefined4 *)GIMG(0x1581334))
uint FUN_00c25a50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00c25ae4();
  BADSPACEBASE *register0x00000010 = 0;
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint extraout_EAX;
  int iVar7;
  void *this_00;
  int *piVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  int *piVar13;
  float fVar14;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [6], 0x38)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
  
  local_4c = FUN_00c0f4f0((int)this);
  if (*(float *)(*(int *)((int)this + 0xb20) + 0x590) == 0.0) {
    local_4c = 1;
  }
  piVar8 = (int *)((1 < local_4c) + 0x66897b4);
  local_48 = (int *)FUN_00c0fa70(this,0x800780,(uint *)0x0);
  piVar10 = param_1;
  if ((param_1 == (int *)0x0) || ((float)param_1[0x4d] <= 0.0)) {
LAB_00c25ae4: ;
    if (local_48 == (int *)0x0) {
      if (*(char *)((int)this + 0x1002) != '\0') {
        bVar3 = thunk_FUN_00c0e170(this,(int)piVar8);
        if (bVar3) {
          bVar3 = thunk_FUN_00c0e170(this,0x2796b30);
          if (bVar3) {
            return 1;
          }
        }
        return 0;
      }
      uVar4 = FUN_00c0e0c0((int)this);
      if ((char)uVar4 == '\0') {
        iVar9 = FUN_00cee330((int)this + 0x34);
        if (iVar9 == 0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = (int *)(iVar9 + 0x34);
        }
        uVar4 = FUN_00c14940(this,(int *)0x2796b30,piVar10);
        return uVar4 & 0xffffff00;
      }
      piVar8 = (int *)FUN_00c14ef0(this,-0x405af4a6,&param_1,0x2796b30,0);
      uStack_3c = DAT_0168dbb8;
      uVar2 = DAT_0168dbb4;
      if ((char)piVar8 != '\0') {
        fStack_44 = DAT_0168dbb0;
        iStack_40 = DAT_0168dbb4;
        *(float *)((int)this + 0x1004) = DAT_0168dbb0;
        *(undefined4 *)((int)this + 0x1008) = uVar2;
        iVar9 = -1;
        *(undefined4 *)((int)this + 0x100c) = uStack_3c;
        *(undefined1 *)((int)this + 0x1002) = 1;
        piVar10 = (int *)FUN_00cee330((int)this + 0x34);
        piVar8 = (int *)FUN_00c23300(this,piVar10,iVar9);
      }
      return (uint)piVar8 & 0xffffff00;
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x34);
    fVar11 = FUN_00cee380((int)piVar1);
    param_1 = (int *)ghidra_f2p((float)fVar11);
    fVar11 = (float10)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    if (fVar11 <= (float10)ghidra_p2f((void *)(param_1))) goto LAB_00c25ae4;
    if (local_48 == (int *)0x0) {
      uVar4 = FUN_00c0e0c0((int)this);
      if ((char)uVar4 == '\0') {
        puVar5 = (undefined4 *)
                 (**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd), *(undefined4 *)((int)this + 0xfc4));
        piVar8 = (int *)FUN_00c14910(this,piVar8,puVar5);
        if (2 < local_4c) {
          uVar4 = FUN_00c0f6b0((int)this);
          fStack_44 = *(float *)((int)this + 0xfc8);
          iStack_40 = *(undefined4 *)(*(int *)((int)this + 0xe40) + uVar4 * 0x24);
          uVar4 = FUN_00c10330((int)this,piVar8,(int)&fStack_44,2,(int)&fStack_44,2);
          return uVar4 & 0xffffff00;
        }
      }
      else {
        piVar8 = (int *)FUN_00c14ef0(this,0x2109513e,&local_48,(int)piVar8,0);
        if ((char)piVar8 != '\0') {
          iVar9 = 7;
          if ((uint)piVar10[0x4b] < 5) {
            iVar9 = FUN_00c22c40(piVar10[0x4b]);
          }
          FUN_00c24f40(this,iVar9,local_48);
          piVar8 = FUN_00c0f9b0(this,(int)local_48,(uint *)0x0);
          fVar11 = (float10)(**(code **)(*piVar1 + 0x38))((void *)(piVar1), piVar10[0x4b]);
          fVar12 = FUN_00cee380((int)piVar1);
          local_48 = (int *)ghidra_f2p((float)fVar12);
          pfVar6 = (float *)&DAT_0146aa28;
          if ((float)piVar10[0x4d] <= 5.0) {
            pfVar6 = (float *)register0x00000010;
          }
          local_48 = (int *)ghidra_f2p(((float)fVar11 - (float)fVar12));
          if (ghidra_p2f((void *)(local_48)) <= *pfVar6) {
            register0x00000010 = (BADSPACEBASE *)&local_48;
          }
          piVar1 = *(int **)register0x00000010;
          iVar9 = piVar10[0x4a];
          piVar13 = piVar1;
          FUN_00b3d2b0();
          FUN_00ac7d10(ghidra_p2f((void *)(piVar13)),iVar9,piVar10);
          piVar8[5] = (int)piVar1;
          return extraout_EAX & 0xffffff00;
        }
      }
      return (uint)piVar8 & 0xffffff00;
    }
  }
  uVar4 = FUN_00c0e0c0((int)this);
  if ((char)uVar4 == '\0') {
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = piVar10 + 0xd;
    }
    piVar8 = (int *)FUN_00c14940(this,piVar8,piVar10);
    if (2 < local_4c) {
      fStack_44 = *(float *)((int)this + 0xfc8);
      iStack_40 = *local_48;
      uVar4 = FUN_00c10330((int)this,piVar8,(int)&fStack_44,2,(int)&fStack_44,2);
      return uVar4 & 0xffffff00;
    }
  }
  else {
    piVar8 = (int *)FUN_00c14ef0(this,-0x48625334,&param_1,(int)piVar8,0);
    if ((char)piVar8 != '\0') {
      piVar8 = (int *)((int)this + 0x34);
      iVar9 = 1;
      iVar7 = FUN_00cee330((int)piVar8);
      if (iVar7 == 0) {
        if (piVar10 != (int *)0x0) {
          iVar9 = piVar10[0x4b];
        }
      }
      else {
        iVar9 = FUN_00cee330((int)piVar8);
        iVar9 = *(int *)(iVar9 + 300);
      }
      fVar14 = (float)local_48[5];
      this_00 = (void *)FUN_00b3d2b0();
      FUN_00ac7ab0(this_00,fVar14,piVar8,iVar9);
      piVar10 = param_1;
      if (param_1 == (int *)0xffffffff) {
        piVar10 = *(int **)((int)this + 0xfc4);
      }
      FUN_00c24040(this,(int)piVar10);
      piVar8 = piVar10 + 0x9cd4c0;
      FUN_00c15150(this,(uint)piVar8,'\x01');
      if (piVar10 == *(int **)((int)this + 0xfc4)) {
        *(undefined4 *)((int)this + 0xffc) = 0;
      }
      iVar9 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
      fStack_44 = (*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 8)) * _DAT_01581334;
      FUN_00c17d60(this,'\0',piVar10,0,(uint)piVar8,'\x01');
      piVar10 = (int *)FUN_00c0dfb0(this,(uint)piVar8);
      piVar8 = piVar10;
      if ((piVar10 != (int *)0x0) && (*(int *)((int)this + 0x1014) != 0)) {
        FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4) +
                                  piVar10[2] * 700),(int)piVar10);
        piVar8 = FUN_00c23f80(this,0,0,piVar10[2],0);
        if (piVar10[0x23] != 0) {
          FUN_00434040(auStack_38);
          (**(code **)(*(int *)piVar10[0x23] + 0x20))(auStack_38);
          uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(undefined2)uStack_3c);
          piStack_2c = local_48;
          uVar4 = (**(code **)(*(int *)piVar10[0x23] + 0x18))(&uStack_3c);
          return uVar4 & 0xffffff00;
        }
      }
    }
  }
  return (uint)piVar8 & 0xffffff00;
}
#undef local_4c
#undef local_48
#undef fStack_44
#undef iStack_40
#undef uStack_3c
#undef auStack_38
#undef piStack_2c
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_01581334
#define DAT_0168dbb0 (*(float *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(undefined4 *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(undefined4 *)GIMG(0x168dbb8))

// FUN_00c25f80 @ 0x00c25f80 (SporeApp(V2).c:1311959) [frame, vcall_this]
#undef _DAT_01581334
#define _DAT_01581334 (*(undefined4 *)GIMG(0x1581334))
void FUN_00c25f80(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int *piVar2;
  int iVar3;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar2 = (int *)FUN_00c0fa70(param_1,0x800780,(uint *)0x0);
  if (piVar2 != (int *)0x0) {
    do {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0xffffffff) {
        piVar2 = *(int **)((int)param_1 + 0xfc4);
      }
      FUN_00c24040(param_1,(int)piVar2);
      piVar1 = piVar2 + 0x9cd4c0;
      FUN_00c15150(param_1,(uint)piVar1,'\x01');
      if (piVar2 == *(int **)((int)param_1 + 0xfc4)) {
        *(undefined4 *)((int)param_1 + 0xffc) = 0;
      }
      iVar3 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x68))((void *)((int)param_1 + 0xc0));
      uStack_3c = (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * _DAT_01581334;
      FUN_00c17d60(param_1,'\0',piVar2,0,(uint)piVar1,'\x01');
      iVar3 = FUN_00c0dfb0(param_1,(uint)piVar1);
      if ((iVar3 != 0) && (*(int *)((int)param_1 + 0x1014) != 0)) {
        FUN_00c0de60(param_1,*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0xb54) + 0x17c) +
                                              0x2e4) + *(int *)(iVar3 + 8) * 700),iVar3);
        FUN_00c23f80(param_1,0,0,*(int *)(iVar3 + 8),0);
        if (*(int *)(iVar3 + 0x8c) != 0) {
          uStack_34 = DAT_0168dcbc;
          uStack_30 = DAT_0168dcc0;
          uStack_36 = 0;
          uStack_2c = DAT_0168dcc4;
          uStack_38 = 0;
          uStack_28 = 0x3f800000;
          FUN_0041cb40(auStack_24,(undefined4 *)&DAT_0168dc98);
          (**(code **)(**(int **)(iVar3 + 0x8c) + 0x20))((void *)(*(int *)(iVar3 + 0x8c)), &uStack_38);
          uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(undefined2)uStack_3c);
          (**(code **)(**(int **)(iVar3 + 0x8c) + 0x18))((void *)(*(int *)(iVar3 + 0x8c)), &uStack_3c);
        }
      }
      piVar2 = (int *)FUN_00c0fa70(param_1,0x800780,(uint *)0x0);
    } while (piVar2 != (int *)0x0);
  }
  return;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef _DAT_01581334

// FUN_00c26120 @ 0x00c26120 (SporeApp(V2).c:1312016)
undefined4 FUN_00c26120(void *param_1)
{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(int *)((int)param_1 + 0x102c) != 0) {
    uVar1 = FUN_00c235e0(param_1,*(int *)((int)param_1 + 0x102c));
    return uVar1;
  }
  iVar3 = *(int *)((int)param_1 + 0x1010);
  if ((iVar3 != 0) || (iVar3 = *(int *)((int)param_1 + 0x1014), iVar3 != 0)) {
    pvVar2 = (void *)FUN_00c00650(iVar3);
    if (pvVar2 == param_1) {
      return 0x11;
    }
  }
  return 0;
}

// FUN_00c26170 @ 0x00c26170 (SporeApp(V2).c:1312039) [reloc_const]
int FUN_00c26170(void *param_1)
{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  puVar2 = (undefined4 *)FUN_00bca2c0(*(int *)((int)param_1 + 0xb4c));
  if (puVar2 == (undefined4 *)0x0) {
    return *(int *)((int)param_1 + 0xffc);
  }
  switch(*puVar2) {
  case 0: ;
  case 8: ;
  case 9: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
  case 0xe: ;
  case 0x14: ;
  case 0x15: ;
  case 0x1b: ;
    break;
  case 1: ;
    bVar1 = FUN_00c232d0((int)param_1);
    return (-(uint)bVar1 & 0xd) + 4;
  case 2: ;
    bVar1 = FUN_00c232d0((int)param_1);
    return bVar1 + 0x10;
  case 4: ;
switchD_00c261a1_caseD_4: ;
    iVar4 = FUN_00c26120(param_1);
    return iVar4;
  case 5: ;
    if (*(int *)((int)param_1 + 0x102c) == 9) {
      return 0x12;
    }
  case 3: ;
  case 6: ;
  case 0x1c: ;
    return *(int *)((int)param_1 + 0xffc);
  case 7: ;
  case 10: ;
  case 0xf: ;
    bVar1 = FUN_00c232d0((int)param_1);
    if (bVar1) {
      return 0x11;
    }
    iVar4 = FUN_00c22dd0((int)param_1);
    if (iVar4 == 1) goto switchD_00c261a1_caseD_4;
    if (*(int *)((int)param_1 + 0x102c) == 9) {
      return 0x12;
    }
    break;
  case 0x16: ;
    return 0x11;
  case 0x18: ;
    piVar3 = (int *)FUN_00c0ee60((int)param_1);
    fVar5 = FUN_00bfc490(piVar3);
    fVar6 = SP_FIGHT_memory_block_GetAttackAngle(((int)GIMG(0x1581208)));
    if ((float10)(float)fVar5 < fVar6) {
      return 0;
    }
    return 0x13;
  case 0x19: ;
    return 0xc;
  case 0x1a: ;
    bVar1 = FUN_00c232d0((int)param_1);
    if (bVar1) {
      return 0x11;
    }
    iVar4 = FUN_00c22dd0((int)param_1);
    if (iVar4 == 2) goto switchD_00c261a1_caseD_4;
  }
  return 0;
}

// FUN_00c26310 @ 0x00c26310 (SporeApp(V2).c:1312121) [ci_lift, unknown_ret]
undefined4 FUN_00c26310_ghidra(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  if (*(int *)((int)this + 0x102c) == 0) {
    iVar1 = *(int *)((int)this + 0x1010);
    if ((iVar1 != 0) || (iVar1 = *(int *)((int)this + 0x1014), iVar1 != 0)) {
      pvVar2 = (void *)FUN_00c00650(iVar1);
      if (pvVar2 == this) {
        iVar1 = 0x11;
        goto LAB_00c26350;
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00c235e0(this,*(int *)((int)this + 0x102c));
  }
LAB_00c26350: ;
  if ((param_1 != *(int **)((int)this + 0xfc4)) || (iVar1 != *(int *)((int)this + 0xffc))) {
    FUN_00c24f40(this,iVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26380 @ 0x00c26380 (SporeApp(V2).c:1312150) [ci_lift, regvars]
undefined4 FUN_00c26380_ghidra(void *this, int param_1)
{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  
  uVar1 = *(uint *)((int)this + 0xffc);
  uVar3 = FUN_00c235e0(this,param_1);
  if (uVar1 != uVar3) {
    bVar2 = FUN_00c236e0(this,param_1);
    uVar3 = CONCAT31(extraout_var,bVar2);
    if ((bVar2) || (*(int *)((int)this + 0xffc) != 0)) {
      uVar4 = FUN_00c12310(this,(int *)0x2c39200);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c263e0 @ 0x00c263e0 (SporeApp(V2).c:1312174) [ci_lift, unknown_ret]
undefined4 FUN_00c263e0_ghidra(void *this, int *param_1)
{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = param_1;
  bVar1 = FUN_00c236e0(this,(int)param_1);
  if (!bVar1) {
    piVar5 = (int *)0x0;
  }
  iVar2 = FUN_00c235e0(this,piVar5);
  if (*(int *)((int)this + 0xffc) != iVar2) {
    puVar3 = FUN_00c0e040((int)this);
    if (puVar3 == (undefined4 *)0x2c39200) {
      param_1 = (int *)0xffffffff;
      uVar4 = FUN_00c14ef0(this,DAT_01572068,&param_1,-1,0);
      if ((char)uVar4 != '\0') {
        FUN_00c24f40(this,iVar2,param_1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26450 @ 0x00c26450 (SporeApp(V2).c:1312204) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c26450_ghidra(void *param_1)
{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)((int)param_1 + 0x1014) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar1 = (undefined4 *)FUN_00bca2c0(*(int *)((int)param_1 + 0xb4c));
  if (puVar1 == (undefined4 *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (((int *)puVar1[10] == (int *)0x0) && (*(char *)(puVar1 + 0xe) != '\0')) {
    return (undefined4)FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x4000,0,0x7f7fffff,(int *)0x0);
  }
  uVar4 = 0;
  switch(*puVar1) {
  case 0: ;
    uVar5 = 8;
    break;
  case 1: ;
    uVar5 = 0x10;
    uVar4 = DAT_0169ef30;
    break;
  case 2: ;
    uVar5 = 0x20;
    break;
  case 3: ;
    uVar5 = 0x40;
    break;
  case 4: ;
    uVar5 = 0x80;
    break;
  case 5: ;
    uVar5 = 0x100;
    break;
  case 6: ;
    uVar5 = 0x200;
    break;
  case 7: ;
    uVar5 = 0x400;
    break;
  case 8: ;
    uVar5 = 0x800;
    break;
  case 9: ;
    uVar5 = 0x2000;
    break;
  case 10: ;
    uVar5 = 0x8000;
    break;
  case 0xb: ;
    uVar5 = 0x20000;
    break;
  case 0xc: ;
    uVar5 = 0x40000;
    uVar4 = DAT_0169f028;
    break;
  case 0xd: ;
    uVar5 = 0x80000;
    break;
  case 0xe: ;
    uVar5 = 0x100000;
    break;
  case 0xf: ;
    uVar5 = 0x200000;
    break;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x13: ;
  case 0x17: ;
    goto switchD_00c264b3_caseD_10;
  case 0x14: ;
    uVar5 = 0x8000000;
    break;
  case 0x15: ;
    uVar5 = 0x1000;
    break;
  case 0x16: ;
    uVar5 = 0x10000000;
    break;
  case 0x18: ;
    uVar5 = 0x1000000;
    break;
  case 0x19: ;
    uVar5 = 0;
    uVar6 = 0x100000;
    goto LAB_00c26584;
  case 0x1a: ;
    uVar5 = 0x10000;
    break;
  case 0x1b: ;
    uVar5 = 0x4000000;
    break;
  case 0x1c: ;
    uVar5 = 0;
    uVar6 = 0x8000000;
    goto LAB_00c26584;
  default: ;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar6 = 0;
LAB_00c26584: ;
  FUN_00c245e0(param_1,uVar5,uVar6,0x7f7fffff,0,uVar4,(int *)puVar1[10]);
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),uVar5,uVar6);
  if (puVar2 != (uint *)0x0) {
    switch(*(undefined2 *)((int)puVar1 + 0x4b)) {
    case 1: ;
    case 7: ;
    case 10: ;
      puVar3 = FUN_005727b0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
      return GHIDRA_UNKNOWN_RET;
    case 5: ;
    case 8: ;
    case 0xb: ;
      puVar3 = FUN_005727b0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
      return GHIDRA_UNKNOWN_RET;
    case 6: ;
    case 9: ;
    case 0xc: ;
      puVar3 = FUN_005727b0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
      return GHIDRA_UNKNOWN_RET;
    case 0xd: ;
    case 0xe: ;
      puVar3 = FUN_005727e0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
    }
  }
switchD_00c264b3_caseD_10: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c266c0 @ 0x00c266c0 (SporeApp(V2).c:1312348) [vcall_this]
int * FUN_00c266c0(int *param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x18) {
    puVar1 = (undefined1 *)*param_1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_2;
      puVar2 = *(undefined4 **)(param_2 + 4);
      *(undefined4 **)(puVar1 + 4) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_00c26730 @ 0x00c26730 (SporeApp(V2).c:1312376) [vcall_this]
undefined4 * FUN_00c26730(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  piVar1 = (int *)param_1[10];
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  FUN_00542b80((void *)((int)this + 0x39),(undefined4 *)((int)param_1 + 0x39));
  FUN_00542b80((void *)((int)this + 0x4d),(undefined4 *)((int)param_1 + 0x4d));
  FUN_00542b80((void *)((int)this + 0x61),(undefined4 *)((int)param_1 + 0x61));
  FUN_00542b80((void *)((int)this + 0x75),(undefined4 *)((int)param_1 + 0x75));
  return this;
}

// FUN_00c267e0 @ 0x00c267e0 (SporeApp(V2).c:1312413) [frame, vcall_this]
void FUN_00c267e0(void *this, int *param_1, float *param_2, undefined4 *param_3, float *param_4, int *param_5)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  float fVar18;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  fVar18 = *(float *)((int)this + 0x38);
  FUN_00c1a3c0(this,param_1,(uint)param_2,(int)param_3,param_4,param_5);
  if (1.5258789e-05 < *(float *)((int)this + 0x38) || *(float *)((int)this + 0x38) == 1.5258789e-05)
  {
    if (*(int *)((int)this + 0xa6c) != 0) {
      if (param_2 != (float *)0xffffffff) {
        fVar18 = 1.0;
        uVar16 = 0x530cf00;
        pfVar7 = (float *)(**(code **)(*(int *)((int)this + -0x5a8) + 0x4c))((void *)((int)this + -0x5a8));
        pvVar4 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar4,pfVar7,param_2,uVar16,fVar18);
      }
      if (param_5 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*param_5 + 8))((void *)(param_5));
        piVar2 = (int *)((int)this + -0x5a8);
        piVar9 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
        uVar15 = 0x40a00000;
        fVar10 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
        fVar11 = (float10)(**(code **)(*(int *)((int)this + -0x4e8) + 0x74))((void *)((int)this + -0x4e8));
        fVar18 = (float)(fVar11 + (float10)(float)fVar10);
        pfVar7 = (float *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
        uVar13 = 0xb9d14c31;
        pvVar4 = (void *)FUN_00bc8000();
        FUN_00bc8400(pvVar4,uVar13,pfVar7,fVar18,uVar15,piVar9,piVar2);
      }
    }
  }
  else if ((*(int *)((int)this + 0xa6c) != 0) && (1.5258789e-05 < fVar18)) {
    cVar1 = (**(code **)(*(int *)((int)this + -0x4e8) + 0x58))((void *)((int)this + -0x4e8));
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*(int *)((int)this + -0x4e8) + 0x58))((void *)((int)this + -0x4e8));
      if ((cVar1 == '\0') && (*(int *)((int)this + 0xa6c) != 0)) {
        pvVar4 = (void *)0x0;
        if (param_5 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
        }
        piVar2 = FUN_00ac80d0(piVar2,0x18eb4b7);
        if (piVar2 != (int *)0x0) {
          pvVar4 = (void *)piVar2[0x405];
        }
        if (((*(int *)((int)this + 0xa6c) != 0) && (pvVar4 != (void *)0x0)) &&
           (cVar1 = (**(code **)(*(int *)((int)pvVar4 + 0x120) + 0x58))((void *)((int)pvVar4 + 0x120)), cVar1 != '\0')) {
          uVar13 = *(undefined4 *)((int)*(void **)((int)this + 0xa6c) + 0x234);
          uVar15 = *(undefined4 *)((int)pvVar4 + 0x234);
          uVar17 = 0;
          puVar3 = &uStack_4c;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          iVar5 = FUN_00c8e820(*(void **)((int)this + 0xa6c),0);
          puVar6 = (uint *)(iVar5 + 0x504);
          iVar5 = FUN_00c8e820(pvVar4,0);
          FUN_00e398e0(0x7c5b1068,(uint *)(iVar5 + 0x504),puVar6,puVar3,uVar15,uVar13,uVar17);
        }
      }
    }
    else {
      if ((param_5 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5)), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      puVar3 = (undefined4 *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
      uVar13 = *puVar3;
      puVar14 = (undefined4 *)0x2;
      uVar15 = puVar3[1];
      uVar17 = puVar3[2];
      FUN_00cd40b0();
      pvVar4 = FUN_00cd52e0(puVar14,uVar13,uVar15,uVar17);
      if (pvVar4 != (void *)0x0) {
        FUN_007eb820(pvVar4,8);
        *(undefined4 **)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = param_3;
      }
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00bfc5f0(iVar5);
      uVar13 = *(undefined4 *)(iVar5 + 0x234);
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00bfc5f0(iVar5);
      uVar17 = 0;
      uVar15 = *(undefined4 *)(iVar5 + 0x234);
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      puVar3 = &uStack_4c;
      puVar6 = (uint *)FUN_00c0bc00((int)this + -0x5a8);
      iVar12 = 0;
      iVar5 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00bfc5f0(iVar5);
      iVar5 = FUN_00c8e820(pvVar4,iVar12);
      FUN_00e398e0(0xaf9432ab,(uint *)(iVar5 + 0x504),puVar6,puVar3,uVar15,uVar13,uVar17);
      iVar5 = 1;
      uVar16 = 0xb598f829;
      pvVar4 = (void *)FUN_00675250();
      FUN_00676e90(pvVar4,uVar16,iVar5);
      uVar16 = FUN_00c8f370(*(int *)((int)this + 0xa6c));
      if (uVar16 < 2) {
        piVar2 = (int *)0x0;
        puVar3 = (undefined4 *)0x0;
        param_3 = (undefined4 *)0x0;
        if (param_5 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
        }
        piVar2 = FUN_00ac80d0(piVar2,0x18eb4b7);
        if (piVar2 == (int *)0x0) {
          if (param_5 == (int *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
          }
          piVar2 = FUN_00ac80d0(piVar2,0x18eb45e);
          if (piVar2 != (int *)0x0) {
            puVar3 = (undefined4 *)FUN_00c04590((int)piVar2);
          }
        }
        else {
          param_3 = (undefined4 *)piVar2[0x405];
        }
        uStack_10 = 0;
        LOCK();
        uStack_3c = 0;
        UNLOCK();
        ppuStack_40 = &PTR_FUN_013eb844;
        uStack_8 = 0;
        FUN_005726e0(&ppuStack_40,0,(undefined4 *)((int)this + -0x5a8));
        FUN_005726e0(&ppuStack_40,1,param_3);
        FUN_005726e0(&ppuStack_40,2,puVar3);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5c80207,&ppuStack_40,0);
        FUN_00421cf0(&ppuStack_40);
      }
    }
  }
  FUN_00c1aed0((void *)((int)this + -0x5a8),'\0','\0');
  if ((param_5 != (int *)0x0) &&
     ((*(int *)((int)this + 0xa6c) != 0 ||
      (iVar5 = (**(code **)(*param_5 + 0x5c))((void *)(param_5), 0xd0036e08), iVar5 != 0)))) {
    piVar2 = (int *)(**(code **)(*param_5 + 0x5c))((void *)(param_5), 0xee3f516e);
    FUN_00bc97f0((void *)(*(int *)((int)this + 0x5a4) + 8),0,0x80,0x40a00000,piVar2);
  }
  return;
}
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef ppuStack_40
#undef uStack_3c
#undef uStack_10
#undef uStack_8

// FUN_00c26c10 @ 0x00c26c10 (SporeApp(V2).c:1312590) [reloc_const_func]
void FUN_00c26c10(int param_1)
{
  void *this;
  int *piVar1;
  
  this = (void *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  FUN_00c44040((int)this);
  if (*(int *)(param_1 + 0x1014) != 0) {
    FUN_00b3d310();
    piVar1 = FUN_00c06000();
    FUN_00c421b0(this,piVar1);
    return;
  }
  FUN_00c43fe0(this,((int)FUN_00b3e5e0));
  FUN_00c43fe0(this,((int)FUN_00b493e0));
  FUN_00b3d310();
  piVar1 = FUN_00c14350();
  FUN_00c421b0(this,piVar1);
  return;
}

// FUN_00c26c80 @ 0x00c26c80 (SporeApp(V2).c:1312615) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c26c80_ghidra(void *param_1)
{
  return (undefined4)FUN_00c26310(param_1,(int *)0xffffffff);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26c90 @ 0x00c26c90 (SporeApp(V2).c:1312624) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_00c26c90_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00c26cf0();
  int iVar1;
  void *pvVar2;
  
  if (*(int *)((int)this + 0x102c) == 0) {
    iVar1 = *(int *)((int)this + 0x1010);
    if ((iVar1 == 0) && (iVar1 = *(int *)((int)this + 0x1014), iVar1 == 0)) goto LAB_00c26cf0;
    pvVar2 = (void *)FUN_00c00650(iVar1);
    if (pvVar2 != this) goto LAB_00c26cf0;
    iVar1 = 0x11;
  }
  else {
    iVar1 = FUN_00c235e0(this,*(int *)((int)this + 0x102c));
    if (iVar1 == 0) goto LAB_00c26cf0;
  }
  if ((param_1 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
    return (undefined4)FUN_00c25480(this,iVar1,param_2);
  }
LAB_00c26cf0: ;
  return (undefined4)FUN_00c25480(this,0,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26d10 @ 0x00c26d10 (SporeApp(V2).c:1312652) [reloc_const, vcall_this]
void FUN_00c26d10(void *param_1)
{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  
  if ((*(int *)((int)param_1 + 0x1014) == 0) && (*(char *)((int)param_1 + 0xb5e) == '\0')) {
    return;
  }
  if (DAT_0168dba9 == '\0') {
    FUN_00bc8fa0(((int)GIMG(0x159d3f0)));
    DAT_0168dba9 = '\x01';
  }
  FUN_00bcb660(*(void **)((int)param_1 + 0xb4c),((int)GIMG(0x159d3f0)));
  cVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x58))((void *)((int)param_1 + 0xc0));
  *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc) =
       (uint)(cVar2 != '\0') | *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc);
  bVar3 = FUN_00c0b770((int)param_1);
  *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc) =
       -(uint)bVar3 & 2 | *(uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc);
  iVar4 = *(int *)((int)param_1 + 0x1010);
  if ((iVar4 == 0) && (iVar4 = *(int *)((int)param_1 + 0x1014), iVar4 == 0)) {
    bVar3 = false;
  }
  else {
    pvVar5 = (void *)FUN_00c00650(iVar4);
    bVar3 = pvVar5 == param_1;
  }
  puVar1 = (uint *)(*(int *)((int)param_1 + 0xb4c) + 0x5fc);
  *puVar1 = *puVar1 | -(uint)bVar3 & 0x20;
  (**(code **)(*(int *)((int)param_1 + 0x58) + 0x14))((void *)((int)param_1 + 0x58), 1);
  FUN_00c26450(param_1);
  return;
}

// FUN_00c26e00 @ 0x00c26e00 (SporeApp(V2).c:1312694)
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_0168dc34
#undef _DAT_0168dc78
#define DAT_0168dbb0 (*(undefined4 *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(float *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(float *)GIMG(0x168dbb8))
#define _DAT_0168dc34 (*(undefined4 *)GIMG(0x168dc34))
#define _DAT_0168dc78 (*(undefined4 *)GIMG(0x168dc78))
undefined4 * FUN_00c26e00(undefined4 *param_1)
{
  FUN_00c1f8d0(param_1);
  *param_1 = &PTR_FUN_0146ad58;
  param_1[1] = &PTR_LAB_0146ad44;
  param_1[0xd] = &PTR_LAB_0146ad00;
  param_1[0x16] = &PTR_LAB_0146ac98;
  param_1[0x30] = &PTR_LAB_0146ab98;
  param_1[0x65] = &PTR_LAB_0146ab8c;
  param_1[0x164] = &PTR_LAB_0146ab70;
  param_1[0x16a] = &PTR_LAB_0146ab08;
  param_1[0x19c] = &PTR_LAB_0146aaf0;
  param_1[0x3ee] = 0;
  *(undefined1 *)(param_1 + 0x3ef) = 1;
  param_1[0x3f0] = 3;
  param_1[0x3f1] = 0xffffffff;
  param_1[0x3f2] = 0xffffffff;
  FUN_00b63890(param_1 + 0x3f4);
  param_1[0x3fc] = 0;
  param_1[0x3fd] = 0xffffffff;
  param_1[0x3fe] = 0xffffffff;
  param_1[0x3ff] = 0;
  *(undefined1 *)(param_1 + 0x400) = 0;
  *(undefined1 *)((int)param_1 + 0x1002) = 1;
  param_1[0x401] = DAT_0168dbb0;
  param_1[0x402] = DAT_0168dbb4;
  param_1[0x403] = DAT_0168dbb8;
  param_1[0x404] = 0;
  param_1[0x405] = 0;
  param_1[0x406] = 0;
  param_1[0x407] = 0;
  param_1[0x408] = 0;
  param_1[0x40b] = 0;
  param_1[0x40c] = 0;
  FUN_00c0ba10((int)param_1);
  FUN_00c26c10((int)param_1);
  FUN_00bc3130((int)(param_1 + 0x3f4));
  param_1[0x2e2] = 5;
  if (DAT_0168dba8 == '\0') {
    DAT_0168dba8 = '\x01';
    _DAT_0168dc34 = 0;
    _DAT_0168dc78 = 1;
  }
  if ((void *)param_1[0x2d2] != (void *)0x0) {
    FUN_00bc9a30((void *)param_1[0x2d2],2,&DAT_0168dc10);
  }
  return param_1;
}
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#undef _DAT_0168dc34
#undef _DAT_0168dc78
#define DAT_0168dbb0 (*(float *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(undefined4 *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(undefined4 *)GIMG(0x168dbb8))

// FUN_00c27120 @ 0x00c27120 (SporeApp(V2).c:1312746) [ci_lift, vcall_unknown_this]
void FUN_00c27120_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146ad58;
  param_1[1] = &PTR_LAB_0146ad44;
  param_1[0xd] = &PTR_LAB_0146ad00;
  param_1[0x16] = &PTR_LAB_0146ac98;
  param_1[0x30] = &PTR_LAB_0146ab98;
  param_1[0x65] = &PTR_LAB_0146ab8c;
  param_1[0x164] = &PTR_LAB_0146ab70;
  param_1[0x16a] = &PTR_LAB_0146ab08;
  param_1[0x19c] = &PTR_LAB_0146aaf0;
  if ((int *)param_1[0x40c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40c] + 4))();
  }
  FUN_00ae6970(param_1 + 0x406);
  if ((int *)param_1[0x405] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x405] + 4))();
  }
  if ((int *)param_1[0x404] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x404] + 4))();
  }
  FUN_00b638b0(param_1 + 0x3f4);
  FUN_00c1bbd0(param_1);
  return;
}

// FUN_00c271d0 @ 0x00c271d0 (SporeApp(V2).c:1312775) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015812d0
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#define DAT_015812d0 (*(float *)GIMG(0x15812d0))
#define DAT_0168dbb0 (*(undefined4 *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(float *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(float *)GIMG(0x168dbb8))
void FUN_00c271d0_ghidra(void *this, float *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float *pfVar13;
  undefined1 uVar14;
  float fVar15;
  undefined1 *puVar16;
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define afStack_1c GHIDRA_FARR(float, [5], 0x1c)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar13 = *(float **)((int)this + 0x1010);
  if (param_1 != pfVar13) {
    if (param_1 != (float *)0x0) {
      (**(code **)ghidra_f2p(*param_1))((void *)(param_1));
    }
    *(float **)((int)this + 0x1010) = param_1;
    if (pfVar13 != (float *)0x0) {
      (**(code **)((int)*pfVar13 + 4))();
    }
  }
  piVar10 = *(int **)((int)this + 0x1014);
  if (param_2 != piVar10) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x1014) = param_2;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  piVar10 = *(int **)((int)this + 0x1010);
  if (piVar10 == (int *)0x0) {
    piVar10 = *(int **)((int)this + 0x1014);
  }
  *(int *)((int)this + 0xb34) = param_3;
  if (param_1 == (float *)0x0) {
    if (param_2 == (int *)0x0) {
      (**(code **)(*(int *)this + 0x48))((void *)(this), 0xffffffff);
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
      (**(code **)(iVar5 + 0x48))(uVar4);
      iVar5 = FUN_00c8e820(param_2,0);
    }
  }
  else {
    iVar5 = *(int *)this;
    uVar4 = (**(code **)((int)*param_1 + 0x4c))();
    (**(code **)(iVar5 + 0x48))(uVar4);
    iVar5 = FUN_00bd9e40((int)param_1);
  }
  FUN_00c222f0(this,iVar5);
  iVar5 = *(int *)((int)this + 0xc0);
  piVar1 = (int *)((int)this + 0xc0);
  fVar11 = (float10)(**(code **)(*(int *)this + 0x80))((void *)(this), 0);
  (**(code **)(iVar5 + 0x40))((float)fVar11);
  FUN_00c0bbe0(this);
  FUN_00b18550(this,piVar10);
  FUN_00cee2c0((void *)((int)this + 0x34),piVar10,1,DAT_015812d0,0.0,1);
  if (((*param_1 == DAT_0168dbb0) && (param_1[1] == DAT_0168dbb4)) && (param_1[2] == DAT_0168dbb8))
  {
    if (piVar10 == (int *)0x0) {
      pfVar13 = afStack_1c;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b84730(pvVar7,pfVar13);
    }
    else {
      (**(code **)(*piVar10 + 100))((void *)(piVar10));
      if (*(int *)((int)this + 0x1014) == 0) {
        fStack_4 = 5.0;
        fVar12 = 60.0;
      }
      else {
        fStack_4 = 10.0;
        fVar12 = 15.0;
      }
      pfVar13 = (float *)&stack0xffffffcc;
      pfVar6 = afStack_28;
      fVar15 = fStack_4;
      fStack_8 = fVar12;
      pvVar7 = (void *)FUN_00b3d350();
      pfVar6 = (float *)FUN_00b815a0(pvVar7,pfVar6,pfVar13);
      pfVar13 = afStack_1c;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar7,pfVar13,pfVar6,fVar15,fVar12);
    }
  }
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &stack0xffffffcc);
  iVar5 = *piVar1;
  puVar16 = &stack0xffffffc8;
  puVar8 = &uStack_20;
  pvVar7 = (void *)FUN_00b3d350();
  puVar8 = FUN_00b7f190(pvVar7,puVar8,puVar16);
  (**(code **)(iVar5 + 0x3c))(puVar8);
  FUN_00c0cf50(this);
  FUN_00c0b710((int)this);
  cVar3 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  if (cVar3 == '\0') {
    if (*(int *)((int)this + 0x1014) == 0) {
      if (*(int *)((int)this + 0x1010) != 0) {
        iVar5 = *(int *)this;
        puVar9 = FUN_00bd99e0(*(int *)((int)this + 0x1010));
        (**(code **)(iVar5 + 0xe4))(puVar9);
      }
    }
    else {
      uVar4 = FUN_00b6f0c0();
      (**(code **)(*(int *)this + 0xe4))((void *)(this), uVar4);
    }
    uVar14 = 1;
  }
  else {
    (**(code **)(*(int *)this + 0xe4))((void *)(this), &DAT_01572074);
    uVar14 = 0;
  }
  FUN_00c0d950(this,uVar14);
  FUN_00c1c9f0(this,'\0');
  (**(code **)(*(int *)this + 0x54))((void *)(this));
  if (*(int *)((int)this + 0x1014) != 0) {
    FUN_00c21090(this);
  }
  FUN_00c24110(this);
  FUN_00c26d10(this);
  if (*(int *)((int)this + 0xb34) == 0) {
    pvVar7 = (void *)FUN_00b3d300();
    piVar10 = FUN_00b20c60(pvVar7,0x2e72cae);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x2e71a5a);
    }
    piVar2 = *(int **)((int)this + 0x1030);
    if (piVar10 != piVar2) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *(int **)((int)this + 0x1030) = piVar10;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    pvVar7 = *(void **)((int)this + 0x1030);
    uVar4 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x40000000);
    FUN_00c3f160(pvVar7,uVar4);
    FUN_00c3f2d0(*(void **)((int)this + 0x1030),this);
  }
  *(bool *)((int)this + 0xb64) = *(int *)((int)this + 0x1014) != 0;
  return;
}
#undef afStack_28
#undef uStack_20
#undef afStack_1c
#undef fStack_8
#undef fStack_4
#undef DAT_015812d0
#undef DAT_0168dbb0
#undef DAT_0168dbb4
#undef DAT_0168dbb8
#define DAT_015812d0 (*(int *)GIMG(0x15812d0))
#define DAT_0168dbb0 (*(float *)GIMG(0x168dbb0))
#define DAT_0168dbb4 (*(undefined4 *)GIMG(0x168dbb4))
#define DAT_0168dbb8 (*(undefined4 *)GIMG(0x168dbb8))

// FUN_00c275b0 @ 0x00c275b0 (SporeApp(V2).c:1312945) [frame, vcall_this]
int * FUN_00c275b0(void *this, undefined4 param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x90);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_90 GHIDRA_FARR(undefined4, [36], 0x90)
  
  puVar1 = (undefined4 *)FUN_00bca2c0(*(int *)((int)this + 0xb4c));
  FUN_00bca470(local_90);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00c26730(local_90,puVar1);
  }
  piVar2 = FUN_00bcaf70(*(void **)((int)this + 0xb4c),param_1,param_2,'\x01');
  if (param_3 != (undefined4 *)0x0) {
    FUN_00542b80((void *)((int)piVar2 + 0x39),param_3);
  }
  *(bool *)(piVar2 + 0xe) = param_2 != (int *)0x0;
  FUN_00bc3130((int)(piVar2 + 2));
  if (param_2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577);
    iVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x581147f);
    if (piVar3 == (int *)0x0) {
      iVar6 = *(int *)(iVar4 + 0x10);
      iVar7 = *(int *)(iVar4 + 0x14);
      iVar4 = *(int *)(iVar4 + 0x18);
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      iVar6 = *piVar3;
      iVar7 = piVar3[1];
      iVar4 = piVar3[2];
    }
    piVar2[0xb] = iVar6;
    piVar2[0xc] = iVar7;
    piVar2[0xd] = iVar4;
  }
  FUN_00c26450(this);
  if (puVar1 != (undefined4 *)0x0) {
    uVar5 = FUN_00bca180(local_90,piVar2);
    if ((char)uVar5 == '\0') {
      FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000,0,0x7f7fffff,(int *)0x0);
    }
  }
  FUN_00bca120((int)local_90);
  return piVar2;
}
#undef local_90

// FUN_00c276d0 @ 0x00c276d0 (SporeApp(V2).c:1312999) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00c276d0_ghidra(int *param_1)
{
  extern uint LAB_00c277aa();
  extern uint LAB_00c277bc();
  void *pvVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  void *pvVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar6;
  uint *puVar7;
  
  puVar7 = (uint *)(param_1 + 0x2ca);
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar7);
  bVar4 = FUN_00c22470(param_1);
  uVar6 = extraout_var;
  if (bVar4) {
    pvVar1 = (void *)param_1[0x2c8];
    if (pvVar1 != (void *)0x0) {
      if (param_1[0x405] == 0) {
        if (pvVar5 != pvVar1) goto LAB_00c277bc;
      }
      else if (pvVar5 == pvVar1) {
        iVar3 = (param_1[0x391] - param_1[0x390]) / 0x24;
        fVar2 = (float)iVar3;
        if (iVar3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (*(float *)((int)pvVar1 + 0x590) != fVar2) {
          iVar3 = (param_1[0x391] - param_1[0x390]) / 0x24;
          fVar2 = (float)iVar3;
          if (iVar3 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (*(float *)((int)pvVar1 + 0x594) != fVar2) goto LAB_00c277aa;
        }
        FUN_00c13eb0(param_1);
      }
      else {
  LAB_00c277aa: ;
        FUN_00c21090(param_1);
  LAB_00c277bc: ;
        FUN_00c24110(param_1);
      }
    }
    (**(code **)(*param_1 + 0xcc))((void *)(param_1), 1);
    (**(code **)(*param_1 + 0x54))((void *)(param_1));
    FUN_00c26d10(param_1);
    uVar6 = extraout_var_00;
  }
  return CONCAT31(uVar6,bVar4);
}

// FUN_00c277f0 @ 0x00c277f0 (SporeApp(V2).c:1313056)
int * FUN_00c277f0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x18;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x18,"Simulator",0);
  }
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x18;
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  FUN_00c266c0((int *)&param_1,(undefined1 *)*piVar2,(undefined1 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00c27880 @ 0x00c27880 (SporeApp(V2).c:1313081)
undefined4 * FUN_00c27880(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c27120(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c278e0 @ 0x00c278e0 (SporeApp(V2).c:1313093)
undefined4 * FUN_00c278e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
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
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  FUN_00b93c60((int *)((int)this + 0x3c),(int)(param_1[0x10] - param_1[0xf]) >> 2);
  FUN_00dc6730((int *)&param_1,(int *)puVar1[0xf],(int *)puVar1[0x10],*(int *)((int)this + 0x3c));
  *(undefined4 **)((int)this + 0x40) = param_1;
  FUN_00c277f0((void *)((int)this + 0x50),puVar1 + 0x14);
  return this;
}

// FUN_00c279a0 @ 0x00c279a0 (SporeApp(V2).c:1313123) [vcall_this]
void FUN_00c279a0(void *this, int param_1)
{
  void *_Dst;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x102c);
  *(int *)((int)this + 0x102c) = param_1;
  if ((param_1 == 0) &&
     ((iVar3 = *(int *)((int)this + 0x1010), iVar3 != 0 ||
      (iVar3 = *(int *)((int)this + 0x1014), iVar3 != 0)))) {
    pvVar1 = (void *)FUN_00c00650(iVar3);
    if (pvVar1 == this) {
      *(undefined4 *)((int)this + 0x102c) = 0xb;
    }
  }
  if (iVar4 != *(int *)((int)this + 0x102c)) {
    *(undefined4 *)((int)this + 0xe8c) = 0xffffffff;
    *(undefined4 *)((int)this + 0xe90) = 0xffffffff;
    *(undefined4 *)((int)this + 0xe94) = 0;
    pvVar1 = *(void **)((int)this + 0xe9c);
    _Dst = *(void **)((int)this + 0xe98);
    memcpy(_Dst,pvVar1,0);
    *(int *)((int)this + 0xe9c) = *(int *)((int)this + 0xe9c) + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  }
  (**(code **)(*(int *)this + 0xac))((void *)(this), 1);
  piVar2 = (int *)FUN_00cd40b0();
  iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
  if (iVar3 != 0) {
    piVar2 = (int *)FUN_00cd40b0();
    pvVar1 = (void *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    FUN_00cca880(pvVar1,this,iVar4);
  }
  return;
}

// FUN_00c27a80 @ 0x00c27a80 (SporeApp(V2).c:1313164) [frame]
void FUN_00c27a80(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x6c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00c278e0(puVar5 + 1,param_2 + 1);
      }
      puVar5[0x1a] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ac9260(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0x1a] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0x1a];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00c27b70 @ 0x00c27b70 (SporeApp(V2).c:1313215) [vcall_this]
void FUN_00c27b70(int *param_1)
{
  int *piVar1;
  
  FUN_00c1fe80(param_1);
  piVar1 = (int *)param_1[0x404];
  if (piVar1 != (int *)0x0) {
    param_1[0x404] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x405];
  if (piVar1 != (int *)0x0) {
    param_1[0x405] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0(param_1 + 0x406,(int *)param_1[0x406],(int *)param_1[0x407]);
  param_1[0x40b] = 0;
  return;
}

// FUN_00c27be0 @ 0x00c27be0 (SporeApp(V2).c:1313238) [vcall_this]
void FUN_00c27be0(int *param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[0x40c];
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
  }
  piVar1 = (int *)param_1[0x40c];
  if (piVar1 != (int *)0x0) {
    param_1[0x40c] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (param_1[0x405] != 0) {
    FUN_00c0d3a0((int)param_1);
  }
  piVar1 = (int *)FUN_00cee330((int)(param_1 + 0xd));
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00b3d2b0();
    iVar2 = FUN_00ac79d0(iVar2);
    if (iVar2 == 0) {
      FUN_00b3d2b0();
      FUN_00ac79e0(piVar1);
    }
    else {
      iVar2 = FUN_00b3d2b0();
      piVar3 = (int *)FUN_00ac79d0(iVar2);
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar1,piVar3);
    }
  }
  piVar1 = (int *)FUN_00b3d260();
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1 + 0x16);
  FUN_00c1c8e0(param_1);
  FUN_00e25bd0(param_1 + 0x406,(int *)param_1[0x406],(int *)param_1[0x407]);
  piVar1 = (int *)param_1[0x404];
  if (piVar1 != (int *)0x0) {
    param_1[0x404] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x405];
  if (piVar1 != (int *)0x0) {
    param_1[0x405] = 0;
                    // WARNING: Could not recover jumptable at 0x00c27cdc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c27d20 @ 0x00c27d20 (SporeApp(V2).c:1313296) [frame]
int FUN_00c27d20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xd8);
  undefined4 *puVar1;
#define local_d8 GHIDRA_FARR(uint, [3], 0xd8)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FARR(undefined1, [100], 0xc8)
#define local_64 GHIDRA_FARR(undefined4, [25], 0x64)
  
  FUN_00ac9d30(this,local_d8,param_1);
  if (local_d8[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    puVar1 = (undefined4 *)FUN_00afba10(local_64);
    local_cc = *param_1;
    FUN_00c278e0(local_c8,puVar1);
    local_d8[0] = local_d8[0] & 0xffffff00;
    FUN_00c27a80(this,local_d8,&local_cc);
    FUN_00afbad0((int)local_c8);
    FUN_00afbad0((int)local_64);
  }
  return local_d8[0] + 4;
}
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_64

// FUN_00c27db0 @ 0x00c27db0 (SporeApp(V2).c:1313320) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c27db0_ghidra(void *this, uint param_1)
{
  return (undefined4)FUN_00c27d20((void *)((int)this + 0x394),&param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c27dd0 @ 0x00c27dd0 (SporeApp(V2).c:1313329) [frame, vcall_this]
int FUN_00c27dd0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = param_1;
  local_2c = -1;
  pfVar1 = FUN_00c986d0(*(void **)((int)param_1 + 0x10c),0xd,&local_2c,this);
  if (-1 < local_2c) {
    param_1 = 1.82169e-44;
    iVar2 = FUN_00c27d20((void *)(*(int *)((int)fVar4 + 0x10c) + 0x394),(uint *)&param_1);
    fVar3 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
    fStack_28 = (float)fVar3;
    fStack_20 = *(float *)(iVar2 + 0x18);
    fStack_1c = *(float *)(iVar2 + 0x1c);
    fStack_24 = *(float *)(iVar2 + 0x14);
    fVar5 = *pfVar1 - fStack_24;
    fVar6 = pfVar1[1] - fStack_20;
    fVar7 = pfVar1[2] - fStack_1c;
    param_1 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 + 1e-08);
    fVar4 = *(float *)(iVar2 + 0xc) + fStack_28 + DAT_01572070;
    fStack_14 = fVar6 * param_1 * fVar4 + fStack_20;
    fStack_18 = param_1 * fVar5 * fVar4 + fStack_24;
    fStack_10 = fVar7 * param_1 * fVar4 + fStack_1c;
    if ((fStack_10 - fStack_1c) * (fStack_10 - fStack_1c) +
        (fStack_14 - fStack_20) * (fStack_14 - fStack_20) +
        (fStack_18 - fStack_24) * (fStack_18 - fStack_24) <
        fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) {
      fStack_18 = *pfVar1;
      fStack_14 = pfVar1[1];
      fStack_10 = pfVar1[2];
    }
    fStack_c = -(param_1 * fVar5);
    fStack_8 = -(fVar6 * param_1);
    fStack_4 = -(fVar7 * param_1);
    FUN_00c1c5c0(this,2,&fStack_18,&fStack_c,DAT_01572070,DAT_0157206c);
  }
  return local_2c;
}
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c28000 @ 0x00c28000 (SporeApp(V2).c:1313388)
undefined4 * FUN_00c28000(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    cVar1 = (*(code *)param_4)(param_1);
    if (cVar1 == '\0') {
      puVar3 = param_1;
      puVar4 = param_3;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      param_3 = param_3 + 0xf;
    }
    param_1 = param_1 + 0xf;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c28290 @ 0x00c28290 (SporeApp(V2).c:1313489) [code_label, frame, vcall_this]
void FUN_00c28290(double param_1_, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  extern uint LAB_00c2830c();
  uint uVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = param_1;
  uVar1 = (int)param_1 + 0xc0;
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_18 = *pfVar3;
  cVar6 = *(char *)((int)fVar2 + 0x137);
  fStack_14 = pfVar3[1];
  fStack_10 = pfVar3[2];
  bVar5 = (*(uint *)((int)fVar2 + 0x110) & 0x1000) == 0x1000;
  iVar4 = FUN_00b532b0(uVar1);
  if ((cVar6 != '\0') && (iVar4 != 0)) {
    param_1 = (float)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
    if (*(int *)(iVar4 + 0xcc) == 3) goto LAB_00c2830c;
  }
  param_1 = (float)((uint)param_1 & 0xffffff00);
LAB_00c2830c: ;
  fStack_4 = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18 +
                        1e-08);
  fStack_c = fStack_4 * fStack_18;
  fStack_8 = fStack_4 * fStack_14;
  fStack_4 = fStack_4 * fStack_10;
  if (!bVar5) {
    if (cVar6 == '\0') {
      return;
    }
    iVar4 = FUN_00b3d310();
    if (*(int *)(iVar4 + 0x20) != 0) {
      return;
    }
  }
  cVar6 = SUB41(param_1,0);
  FUN_00c28050(&fStack_18,&fStack_c,bVar5,cVar6,param_2,param_2,param_3);
  if (*(char *)((int)fVar2 + 0x25c) != '\0') {
    FUN_00c28050(&fStack_18,&fStack_c,bVar5,cVar6,(float *)((int)fVar2 + 0x250),
                 (float *)((int)fVar2 + 0x250),&param_1);
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c283d0 @ 0x00c283d0 (SporeApp(V2).c:1313545) [vcall_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
undefined1 FUN_00c283d0(undefined4 *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 local_26;
  uint uStack_24;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  local_26 = 0;
  puVar3 = (undefined *)FUN_00b5b800();
  uVar12 = param_2[0xcc];
  if ((uVar12 & 0xb) != 0) {
    piVar9 = param_2 + 0x30;
    local_26 = 1;
    piVar4 = (int *)FUN_00c41ec0((int)piVar9);
    if ((((uVar12 & 2) != 0) && (2.0 < (float)piVar4[0x1b])) && (puVar3 != &DAT_01654c10)) {
      param_2[0xcc] = uVar12 & 0xfffffffd;
      return 0;
    }
    if ((30.0 < (float)piVar4[0x1b]) && (puVar3 != &DAT_01654c10)) {
      return 0;
    }
    *param_1 = DAT_0168dd78;
    param_1[1] = DAT_0168dd7c;
    param_1[2] = DAT_0168dd80;
    iVar5 = (**(code **)(*param_2 + 0x20))((void *)(param_2));
    if (iVar5 == 0x18eb45e) {
      iVar5 = FUN_00c0c2f0((int)param_2);
      if (iVar5 == 2) {
        piVar8 = FUN_00ac80d0(param_2,0x18eb45e);
        iVar5 = FUN_00c04590((int)piVar8);
        if ((uVar12 & 0x10) == 0) {
          fVar10 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
          fVar10 = fVar10 + fVar10;
          pfVar7 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
          fStack_18 = *pfVar7;
          fStack_14 = pfVar7[1];
          fStack_10 = pfVar7[2];
        }
        else {
          pfVar7 = (float *)FUN_00c423c0(piVar4);
          fStack_18 = *pfVar7;
          fStack_14 = pfVar7[1];
          fStack_10 = pfVar7[2];
          fVar10 = (float10)(**(code **)(piVar8[0x30] + 0x74))((void *)(piVar8 + 0x30));
          fVar10 = fVar10 + (float10)(float)piVar4[8];
        }
        param_2 = (int *)ghidra_f2p((float)fVar10);
        uVar12 = *(int *)(iVar5 + 0x44) - *(int *)(iVar5 + 0x40) >> 2;
        uStack_24 = 0;
        if (uVar12 != 0) {
          do {
            piVar9 = *(int **)(*(int *)(iVar5 + 0x40) + uStack_24 * 4);
            if (piVar8 != piVar9) {
              pfVar7 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
              fVar11 = *pfVar7;
              fVar1 = pfVar7[1];
              fVar2 = pfVar7[2];
              fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
              if ((fStack_10 - fVar2) * (fStack_10 - fVar2) +
                  (fStack_14 - fVar1) * (fStack_14 - fVar1) +
                  (fStack_18 - fVar11) * (fStack_18 - fVar11) <
                  (float)(fVar10 + (float10)ghidra_p2f((void *)(param_2))) *
                  (float)(fVar10 + (float10)ghidra_p2f((void *)(param_2)))) {
                FUN_00bc97f0((void *)(piVar9[0x2d3] + 8),0x2000000,0,0x40a00000,piVar8);
              }
            }
            uStack_24 = uStack_24 + 1;
          } while (uStack_24 < uVar12);
        }
      }
    }
    else if (iVar5 == 0x18eb4b7) {
      iVar5 = (**(code **)(*param_2 + 0x20))((void *)(param_2));
      piVar9 = (int *)(~-(uint)(iVar5 != 0x18eb4b7) & (uint)param_2);
      pvVar6 = (void *)FUN_00c22f50((int)piVar9);
      if ((uVar12 & 0x10) == 0) {
        fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
        uVar14 = 0x40a00000;
        uVar13 = 0;
        uVar12 = 0x2000000;
        fVar11 = (float)(fVar10 + fVar10);
        piVar4 = piVar9;
        pfVar7 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
        pvVar6 = (void *)FUN_00c22f50((int)piVar9);
        FUN_00c8f540(pvVar6,pfVar7,fVar11,uVar12,uVar13,uVar14,piVar4);
        return 1;
      }
      fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
      uVar14 = 0x40a00000;
      uVar13 = 0;
      uVar12 = 0x2000000;
      fVar11 = (float)(fVar10 + (float10)(float)piVar4[8]);
      pfVar7 = (float *)FUN_00c423c0(piVar4);
      FUN_00c8f540(pvVar6,pfVar7,fVar11,uVar12,uVar13,uVar14,piVar9);
      return 1;
    }
  }
  return local_26;
}
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))

// FUN_00c28870 @ 0x00c28870 (SporeApp(V2).c:1313729) [code_label]
uint FUN_00c28870(undefined4 *param_1, void *param_2, float *param_3, int *param_4)
{
  extern uint LAB_00c288ad();
  int iVar1;
  undefined *puVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  
  pfVar3 = (float *)*param_4;
  if ((float *)*param_4 == (float *)param_4[1]) {
    puVar2 = (undefined *)FUN_00c0c0e0((int)param_2);
    if ((char)puVar2 == '\0') {
  LAB_00c288ad: ;
      pfVar3 = (float *)((uint)puVar2 & 0xffffff00);
    }
    else {
      puVar2 = (undefined *)FUN_00b5b800();
      if (puVar2 != &DAT_01654c04) {
        puVar2 = (undefined *)FUN_00b5b800();
        if (puVar2 != &DAT_01654c05) goto LAB_00c288ad;
      }
      pfVar3 = (float *)CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    fVar8 = (float)param_4[8];
    fVar9 = (float)param_4[0x18];
    fVar6 = fVar8 + fVar9 + 100.0;
    if (((char)pfVar3 == '\0') && ((*(byte *)((int)param_2 + 0x330) & 4) == 0)) {
      pfVar7 = (float *)(param_4 + 5);
      pfVar3 = param_3;
      if (fVar6 * fVar6 <
          ((float)param_4[7] - param_3[2]) * ((float)param_4[7] - param_3[2]) +
          ((float)param_4[5] - *param_3) * ((float)param_4[5] - *param_3) +
          ((float)param_4[6] - param_3[1]) * ((float)param_4[6] - param_3[1])) {
        iVar1 = param_4[0x17];
        cVar10 = '\0';
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        uVar4 = FUN_00c0b750((int)param_2);
        FUN_00c1c310(param_2,uVar4,pfVar7,fVar8,fVar9,cVar10);
        iVar5 = FUN_00c41ec0((int)param_2 + 0xc0);
        *(int *)(iVar5 + 0x5c) = iVar1;
        *(int *)(iVar5 + 0x50) = param_4[0x14];
        *(int *)(iVar5 + 0x54) = param_4[0x15];
        *(int *)(iVar5 + 0x58) = param_4[0x16];
        return (uint)(iVar5 + 0x50) & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)pfVar3 >> 8),1);
}

// FUN_00c289b0 @ 0x00c289b0 (SporeApp(V2).c:1313789) [frame, vcall_this]
void FUN_00c289b0(int param_1, int param_2, int param_3, int param_4_, double param_5_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  float param_5 = (float)param_5_;
  void *this;
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  float *pfVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((param_5 < *(float *)(param_3 + 0x68)) && ((*(byte *)(param_2 + 0x330) & 0xb) == 0)) {
    *(undefined4 *)(param_3 + 0x6c) = 0;
    return;
  }
  fVar3 = *(float *)(param_1 + 0x10) + *(float *)(param_3 + 0x6c);
  *(float *)(param_3 + 0x6c) = fVar3;
  if (0.25 < fVar3) {
    if ((*(uint *)(param_2 + 0x110) & 0x1000) == 0) {
      pfVar1 = &local_18;
      pfVar4 = (float *)(param_3 + 0x14);
      this = (void *)FUN_00b3d350();
      pfVar1 = FUN_00b816f0(this,pfVar1,pfVar4);
      *(float *)(param_3 + 0x14) = *pfVar1;
      *(float *)(param_3 + 0x18) = pfVar1[1];
      *(float *)(param_3 + 0x1c) = pfVar1[2];
    }
    if (2.0 < *(float *)(param_3 + 0x6c)) {
      if ((param_4 == '\0') || (*(int *)(param_3 + 0x5c) != 3)) {
        *(uint *)(param_2 + 0x330) = *(uint *)(param_2 + 0x330) | 1;
        return;
      }
      fVar2 = (float10)(**(code **)(*(int *)(param_2 + 0xc0) + 0x74))((void *)(param_2 + 0xc0));
      fVar3 = (float)fVar2;
      local_18 = *(float *)(param_3 + 0x14) + fVar3 * *(float *)(param_3 + 0x50);
      fStack_14 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x54) * fVar3;
      fStack_10 = *(float *)(param_3 + 0x1c) + *(float *)(param_3 + 0x58) * fVar3;
      pfVar1 = (float *)(**(code **)(*(int *)(param_2 + 0xc0) + 0x2c))((void *)(param_2 + 0xc0));
      local_18 = local_18 - *pfVar1;
      fStack_14 = fStack_14 - pfVar1[1];
      fStack_10 = fStack_10 - pfVar1[2];
      pfVar1 = FUN_00449c20(afStack_c,&local_18);
      *(float *)(param_3 + 0x50) = *pfVar1;
      *(float *)(param_3 + 0x54) = pfVar1[1];
      *(float *)(param_3 + 0x58) = pfVar1[2];
      *(uint *)(param_2 + 0x330) = *(uint *)(param_2 + 0x330) & 0xfffffff4;
    }
  }
  return;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00c28b40 @ 0x00c28b40 (SporeApp(V2).c:1313844) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
bool FUN_00c28b40_ghidra(float *param_1, int *param_2, float *param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  extern uint LAB_00c28f66();
  extern uint LAB_00c28f71();
  extern uint LAB_00c290be();
  float fVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  void *this;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  float *pfVar11;
  int **ppiVar12;
  undefined *puVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  bVar3 = false;
  this = (void *)FUN_00b3d350();
  piVar4 = param_2;
  pfVar5 = (float *)(**(code **)(param_2[0x30] + 0x2c))((void *)(param_2 + 0x30));
  iVar6 = FUN_00c0c2f0((int)piVar4);
  iVar7 = (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x68))();
  fVar17 = *(float *)(iVar7 + 0x14);
  fVar1 = *(float *)(iVar7 + 8);
  if ((*(char *)((int)piVar4 + 0xb5e) == '\0') && ((piVar4[0x44] & 0x1000U) != 0)) {
    uVar8 = FUN_00c0c0e0((int)piVar4);
    piVar4[0xac] = (-(uint)((uVar8 & 0xff) != 0) & 0xfffffffd) + 3;
    *(undefined1 *)(*(int *)(piVar4[0x2d5] + 0x17c) + 0x168c) = *(undefined1 *)((int)piVar4 + 0x137)
    ;
    return true;
  }
  if (*(char *)((int)piVar4 + 0x137) != '\0') {
    piVar4[0xac] = 0;
  }
  if ((piVar4[0x44] & 0x1000U) == 0) {
    iVar7 = FUN_00b3d4d0();
    if (((*(int *)(iVar7 + 0x2c) == 1) || (*(int *)(iVar7 + 0x2c) == 2)) ||
       ((iVar6 < 2 && ((char)piVar4[0x3e4] == '\0')))) goto LAB_00c28f66;
    if (param_4 != '\0') goto LAB_00c290be;
    param_2 = (int *)ghidra_f2p(SQRT(pfVar5[2] * pfVar5[2] + *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1]));
    fVar14 = FUN_00b7e390((int)this);
    fVar15 = (float10)ghidra_p2f((void *)(param_2));
    param_2 = (int *)0x0;
    uVar9 = FUN_00c0c0e0((int)piVar4);
    if (((char)uVar9 != '\0') && (iVar6 = FUN_00c0ee60((int)piVar4), iVar6 != 0)) {
      piVar10 = (int *)FUN_00c0ee60((int)piVar4);
      piVar10 = (int *)(**(code **)(*piVar10 + 8))((void *)(piVar10));
      pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      param_2 = (int *)ghidra_f2p(SQRT((pfVar11[1] - pfVar5[1]) * (pfVar11[1] - pfVar5[1]) +
                            (pfVar11[2] - pfVar5[2]) * (pfVar11[2] - pfVar5[2]) +
                            (*pfVar11 - *pfVar5) * (*pfVar11 - *pfVar5)));
    }
    iVar6 = FUN_00b3d310();
    if (*(int *)(iVar6 + 0x20) == 0) {
      fVar16 = 1.0;
    }
    else {
      fVar16 = 10.0;
    }
    if (fVar16 + ghidra_p2f((void *)(param_2)) + (fVar17 - fVar1) < (float)(fVar15 - fVar14)) {
      fVar17 = param_1[4];
      fStack_c = *pfVar5 + *param_1 * fVar17;
      fStack_8 = pfVar5[1] + param_1[1] * fVar17;
      fStack_4 = pfVar5[2] + param_1[2] * fVar17;
      iVar6 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
      param_2 = *(int **)(iVar6 + 0x4c);
      ppiVar12 = &param_2;
      if (ghidra_p2f((void *)(*(int **)(iVar6 + 0x4c))) <= 45.0) {
        ppiVar12 = (int **)&DAT_0146af64;
      }
      param_2 = *ppiVar12;
      FUN_00b7ee70(this,&fStack_18,pfVar5);
      bVar2 = 0.3 < param_3[1] * fStack_14 + param_3[2] * fStack_10 + fStack_18 * *param_3;
      fVar15 = FUN_00b7ecc0((int)this,&fStack_c);
      fVar17 = (float)fVar15;
      iVar6 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      if (iVar6 == 0x18eb45e) {
        if (fVar17 <= ghidra_p2f((void *)(param_2)) + 13.0) {
          if (bVar2) {
            if (fVar17 <= ghidra_p2f((void *)(param_2)) + 10.0) {
              if (ghidra_p2f((void *)(param_2)) < fVar17) {
                fVar17 = 1.0 - (fVar17 - ghidra_p2f((void *)(param_2))) / ghidra_p2f((void *)(param_2));
                goto LAB_00c28f3c;
              }
            }
            else {
              bVar3 = true;
              puVar13 = (undefined *)FUN_00b5b800();
              if (puVar13 != &DAT_01654c10) {
                (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xec))();
              }
              *param_1 = 0.0;
              param_1[1] = 0.0;
              param_1[2] = 0.0;
            }
          }
        }
        else {
          bVar3 = true;
          puVar13 = (undefined *)FUN_00b5b800();
          if (puVar13 != &DAT_01654c10) {
            (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xec))();
          }
          *param_1 = fStack_18 * -30.0;
          param_1[1] = fStack_14 * -30.0;
          param_1[2] = fStack_10 * -30.0;
        }
      }
      else if (bVar2) {
        if (fVar17 <= ghidra_p2f((void *)(param_2)) + 13.0) {
          if (fVar17 <= ghidra_p2f((void *)(param_2)) + 10.0) {
            if (fVar17 <= ghidra_p2f((void *)(param_2))) goto LAB_00c28f71;
            fVar17 = 0.5;
          }
          else {
            fVar17 = 0.25;
          }
        }
        else {
          fVar17 = 0.1;
        }
LAB_00c28f3c: ;
        *param_1 = *param_1 * fVar17;
        param_1[1] = param_1[1] * fVar17;
        param_1[2] = param_1[2] * fVar17;
      }
    }
  }
  else {
LAB_00c28f66: ;
    if (param_4 != '\0') goto LAB_00c290be;
  }
LAB_00c28f71: ;
  if ((*(char *)((int)piVar4 + 0x137) != '\0') &&
     (((*param_1 != DAT_0168dd78 || (param_1[1] != DAT_0168dd7c)) || (param_1[2] != DAT_0168dd80))))
  {
    fVar17 = param_1[4];
    fStack_18 = *pfVar5 + fVar17 * *param_1;
    fStack_14 = pfVar5[1] + param_1[1] * fVar17;
    fStack_10 = pfVar5[2] + param_1[2] * fVar17;
    pfVar11 = FUN_00b816f0(this,&fStack_c,&fStack_18);
    fStack_18 = *pfVar11;
    fStack_14 = pfVar11[1];
    fStack_c = fStack_18 - *pfVar5;
    fStack_10 = pfVar11[2];
    fStack_8 = fStack_14 - pfVar5[1];
    fStack_4 = fStack_10 - pfVar5[2];
    FUN_00449c20(&fStack_18,&fStack_c);
    fVar17 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
    *param_1 = fStack_18 * fVar17;
    param_1[1] = fStack_14 * fVar17;
    param_1[2] = fStack_10 * fVar17;
  }
LAB_00c290be: ;
  return !bVar3;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))

// FUN_00c290d0 @ 0x00c290d0 (SporeApp(V2).c:1314015) [ci_lift, regvars, vcall_this]
float * FUN_00c290d0_ghidra(void *this, float *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *in_EAX;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  *param_1 = *in_EAX;
  param_1[1] = in_EAX[1];
  iVar3 = *param_2;
  param_1[2] = in_EAX[2];
  if (iVar3 != param_2[1]) {
    piVar4 = *(int **)(*(int *)((int)this + 0xb54) + 0x17c);
    fVar10 = *(float *)(*piVar4 + 0x370) * (float)piVar4[0x1c];
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    fVar1 = pfVar5[2];
    fVar2 = pfVar5[1];
    fVar11 = *pfVar5 - (float)param_2[5];
    fVar12 = fVar1 - (float)param_2[7];
    fVar18 = fVar2 - (float)param_2[6];
    fVar13 = 0.0;
    fVar11 = SQRT(fVar11 * fVar11 + fVar18 * fVar18 + fVar12 * fVar12);
    if (fVar11 <= fVar10) {
      if (fVar10 * 0.2 <= fVar11) {
        if (fVar11 <= fVar10 * 0.8) {
          fVar13 = 1.0;
        }
        else {
          fVar13 = (fVar10 - fVar11) / (fVar10 - fVar10 * 0.8);
        }
      }
      else {
        fVar13 = fVar11 / (fVar10 * 0.2);
      }
      fVar13 = (3.0 - fVar13 * 2.0) * fVar13 * fVar13;
    }
    iVar8 = param_2[1] - *param_2;
    iVar3 = iVar8 >> 0x1f;
    iVar8 = iVar8 / 0x3c + iVar3;
    uVar9 = 0;
    fVar18 = (float)param_2[5] * fVar13;
    fVar17 = (float)param_2[6] * fVar13;
    fVar12 = (float)param_2[7] * fVar13;
    pfVar6 = (float *)(param_2 + 5);
    pfVar7 = (float *)*param_2;
    if (iVar8 != iVar3) {
      do {
        fVar14 = *pfVar7 - *pfVar6;
        fVar15 = pfVar7[1] - pfVar6[1];
        fVar16 = pfVar7[2] - pfVar6[2];
        fVar11 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16) + fVar11;
        if (fVar10 < fVar11) break;
        fVar14 = 0.0;
        if (fVar11 <= fVar10) {
          if (fVar10 * 0.2 <= fVar11) {
            if (fVar11 <= fVar10 * 0.8) {
              fVar14 = 1.0;
            }
            else {
              fVar14 = (fVar10 - fVar11) / (fVar10 - fVar10 * 0.8);
            }
          }
          else {
            fVar14 = fVar11 / (fVar10 * 0.2);
          }
          fVar14 = (3.0 - fVar14 * 2.0) * fVar14 * fVar14;
        }
        fVar13 = fVar14 + fVar13;
        uVar9 = uVar9 + 1;
        fVar18 = *pfVar7 * fVar14 + fVar18;
        fVar17 = pfVar7[1] * fVar14 + fVar17;
        fVar12 = pfVar7[2] * fVar14 + fVar12;
        pfVar6 = pfVar7;
        pfVar7 = pfVar7 + 0xf;
      } while (uVar9 < (uint)(iVar8 - iVar3));
    }
    if (1e-06 < fVar13) {
      fVar13 = 1.0 / fVar13;
      *param_1 = fVar18 * fVar13 - *pfVar5;
      param_1[1] = fVar17 * fVar13 - fVar2;
      param_1[2] = fVar12 * fVar13 - fVar1;
      return param_1;
    }
  }
  return param_1;
}

// FUN_00c293f0 @ 0x00c293f0 (SporeApp(V2).c:1314120) [frame, vcall_this]
float * FUN_00c293f0(float *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  void *this;
  float fVar2;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (0.0 < *param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_4 = param_3[2] - pfVar1[2];
    fStack_8 = param_3[1] - pfVar1[1];
    fStack_c = *param_3 - *pfVar1;
    fVar2 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
    fStack_18 = fStack_c;
    fStack_14 = fStack_8;
    fStack_10 = fStack_4;
    if (1.5258789e-05 < fVar2) {
      fVar2 = 1.0 / fVar2;
      fStack_18 = fVar2 * fStack_c;
      fStack_14 = fStack_8 * fVar2;
      fStack_10 = fStack_4 * fVar2;
      this = (void *)FUN_00b3d350();
      FUN_00b7f250(this,param_1,pfVar1,&fStack_18);
      return param_1;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_2 + 0x30))((void *)(param_2));
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c29530 @ 0x00c29530 (SporeApp(V2).c:1314162) [frame]
float10 FUN_00c29530(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float *pfVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar3 = local_c;
  pfVar7 = param_1;
  this = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81630(this,pfVar3,pfVar7);
  pfVar3 = (float *)ghidra_f2p((SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) -
                    SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2])));
  if (0.0 < ghidra_p2f((void *)(pfVar3))) {
    FUN_00b3d350();
    fVar4 = FUN_00b7e490();
    fVar6 = (float)-fVar4;
    fVar1 = *param_1;
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
    local_18 = param_2[2] * fVar2 * param_1[2] + param_2[1] * fVar2 * param_1[1] +
               *param_2 * fVar1 * fVar2;
    param_1 = pfVar3;
    if (0.0 < local_18) {
      param_1 = (float *)ghidra_f2p(((local_18 / fVar6) * local_18 * 0.5 + ghidra_p2f((void *)(pfVar3))));
      local_18 = 0.0;
    }
    if (0.0 < param_3) {
      fVar6 = fVar6 - param_3;
    }
    fVar4 = (float10)local_18;
    fVar5 = (float10)ghidra_p2f((void *)(param_1)) * (float10)fVar6;
    return (SQRT(fVar5 + fVar5 + fVar4 * fVar4) + fVar4) / (float10)fVar6;
  }
  return (float10)0.0;
}
#undef local_18
#undef local_c

// FUN_00c296b0 @ 0x00c296b0 (SporeApp(V2).c:1314207)
undefined4 * FUN_00c296b0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 7;
  puVar2 = param_1;
  do {
    FUN_00af4da0(puVar2);
    puVar2 = puVar2 + 0x40;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  return param_1;
}

// FUN_00c29710 @ 0x00c29710 (SporeApp(V2).c:1314233)
void FUN_00c29710(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x209];
        puVar1[0x209] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00c297d0 @ 0x00c297d0 (SporeApp(V2).c:1314270)
float10 FUN_00c297d0(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2[2] - param_4[2];
  fVar1 = *param_2 - *param_4;
  fVar3 = param_2[1] - param_4[1];
  fVar2 = fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3;
  if (fVar2 < 1.5258789e-05) {
    return (float10)0;
  }
  return ((float10)-1.0 / (float10)fVar2) *
         (((float10)param_1[1] - (float10)param_3[1]) * (float10)fVar3 +
         ((float10)param_1[2] - (float10)param_3[2]) * (float10)fVar4 +
         ((float10)*param_1 - (float10)*param_3) * (float10)fVar1);
}

// FUN_00c29880 @ 0x00c29880 (SporeApp(V2).c:1314293)
float10 FUN_00c29880(float *param_1, float *param_2, float *param_3, float *param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)((param_1[2] + param_2[2] * param_5) - (param_3[2] + param_4[2] * param_5));
  fVar2 = (float10)((param_1[1] + param_2[1] * param_5) - (param_3[1] + param_4[1] * param_5));
  fVar3 = (float10)((*param_1 + *param_2 * param_5) - (*param_3 + *param_4 * param_5));
  return SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
}

// FUN_00c29940 @ 0x00c29940 (SporeApp(V2).c:1314309) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c29940_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int *piVar1;
  bool bVar2;
  float10 fVar3;
#define local_38 GHIDRA_FARR(undefined2, [6], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  bVar2 = (*(uint *)((int)param_1 + 0x110) & 0x1000) == 0x1000;
  FUN_00c201a0(param_1,bVar2,0x2775920e,0x48021ef);
  if (((bVar2) && (*(char *)((int)param_1 + 0xf90) != '\0')) &&
     (piVar1 = (int *)FUN_00c14e70((int)param_1), piVar1 != (int *)0x0)) {
    FUN_00434040(local_38);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), local_38);
    fVar3 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    fStack_2c = (float)fVar3;
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &stack0xffffffc4);
  }
  return;
}
#undef local_38
#undef fStack_2c

// FUN_00c299e0 @ 0x00c299e0 (SporeApp(V2).c:1314333) [vcall_this]
int FUN_00c299e0(void *this, uint *param_1)
{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar2 = *(int *)((int)this + 0xc);
  uVar4 = *param_1 % *(uint *)((int)this + 8);
  puVar7 = (uint *)(*(int *)((int)this + 4) + uVar4 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar4 * 4) != 0) {
    do {
      puVar3 = (uint *)*puVar7;
      if (*param_1 == *puVar3) break;
      puVar7 = puVar3 + 0x209;
    } while (puVar3[0x209] != 0);
    uVar4 = *puVar7;
    while ((uVar4 != 0 && (puVar3 = (uint *)*puVar7, *param_1 == *puVar3))) {
      *puVar7 = puVar3[0x209];
      puVar6 = puVar3 + 0x209;
      iVar5 = 7;
      do {
        puVar1 = puVar6 + -1;
        puVar6 = puVar6 + -1;
        if ((int *)*puVar1 != (int *)0x0) {
          (**(code **)(*(int *)*puVar1 + 4))((void *)(*puVar1));
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      iVar5 = 7;
      do {
        sys_gui();
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      FUN_00f47380((int)puVar3);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar4 = *puVar7;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// FUN_00c29b00 @ 0x00c29b00 (SporeApp(V2).c:1314381) [ci_lift, regvars, stackref]
void FUN_00c29b00_ghidra(void)
{
  undefined4 stack0x00000004;
  FUN_00c299e0(&DAT_01572460,(uint *)&stack0x00000004);
  return;
}

// FUN_00c29d80 @ 0x00c29d80 (SporeApp(V2).c:1314482) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00c29d80_ghidra(void *this, float *param_1, double param_2_, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  extern uint LAB_00c2a07e();
  float fVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define afStack_20 GHIDRA_FARR(float, [7], 0x20)
  
  if (unaff_EDI == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(unaff_EDI + 0xc0);
  }
  FUN_00c293f0(&local_30,piVar4,this);
  piVar4 = (int *)(unaff_EDI + 0xc0);
  cVar3 = (**(code **)(*(int *)(unaff_EDI + 0xc0) + 0x48))((void *)(unaff_EDI + 0xc0));
  if ((cVar3 == '\0') && (uVar5 = FUN_00c0c2f0(unaff_EDI), uVar5 < 2)) {
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &local_30);
    return;
  }
  pfVar6 = (float *)FUN_0059aed0(&fStack_40,(float *)&DAT_0168de1c,&local_30);
  fVar1 = *pfVar6;
  fVar11 = pfVar6[2];
  fVar12 = pfVar6[1];
  fStack_40 = *param_1 * fVar1 + param_1[2] * fVar11 + param_1[1] * fVar12;
  if (fStack_40 <= -1.0) {
    fStack_40 = -1.0;
  }
  if (1.0 <= fStack_40) {
    fStack_40 = 1.0;
  }
  if ((ABS(fStack_40) != 0.0) && (0x7effffff < ((int)fStack_40 - 0x800000U & 0x7f800000))) {
    return;
  }
  fVar8 = (float10)ghidra_CIacos();
  fVar13 = (float)fVar8;
  if ((ABS((float)fVar8) != 0.0) && (0x7effffff < ((int)(float)fVar8 - 0x800000U & 0x7f800000))) {
    return;
  }
  fStack_40 = param_1[2] * fVar12 - param_1[1] * fVar11;
  fStack_3c = *param_1 * fVar11 - param_1[2] * fVar1;
  fStack_38 = param_1[1] * fVar1 - *param_1 * fVar12;
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (pfVar6[2] * fStack_38 + pfVar6[1] * fStack_3c + *pfVar6 * fStack_40 < 0.0) {
    fVar13 = -fVar13;
  }
  if (ABS(fVar13) < 1e-06) {
    return;
  }
  fVar1 = *(float *)(unaff_EDI + 0x2ac);
  fVar11 = DAT_01572484 * param_4;
  fStack_60 = 0.0;
  if (1e-06 < param_4) {
    fVar12 = DAT_0168de28;
    if (fVar1 <= (DAT_01572420 - fVar13) * fVar11) {
      if ((-fVar13 - DAT_01572420) * fVar11 <= fVar1) goto LAB_00c2a07e;
      fVar12 = -DAT_0168de28;
    }
    uStack_24 = uStack_24 ^ 0x80000000;
    uStack_28 = uStack_28 ^ 0x80000000;
    uStack_2c = uStack_2c ^ 0x80000000;
    local_30 = -local_30;
    fStack_60 = fVar12;
  }
LAB_00c2a07e: ;
  fVar12 = fVar13 - fStack_60;
  if (1e-06 <= ABS(fVar12)) {
    pcVar2 = *(code **)(*piVar4 + 0x30);
    fVar10 = (fVar12 * fVar11 + fVar1) * param_2;
    fVar9 = (float10)1.4426950408889634 * -((float10)fVar11 * (float10)param_2);
    fVar8 = ROUND(fVar9);
    fVar9 = (float10)f2xm1(fVar9 - fVar8);
    fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
    *(float *)(unaff_EDI + 0x2ac) = (fVar1 - fVar10 * fVar11) * (float)fVar8;
    pfVar6 = (float *)(*pcVar2)();
    fStack_40 = *pfVar6;
    fStack_3c = pfVar6[1];
    fStack_38 = pfVar6[2];
    fStack_34 = pfVar6[3];
    FUN_005b26f0(afStack_20,&fStack_40,&local_30,
                 (fVar13 - ((fVar10 + fVar12) * (float)fVar8 + fStack_60)) / fVar12);
    uVar7 = FUN_00b3d550((uint *)afStack_20);
    if ((char)uVar7 != '\0') {
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), afStack_20);
    }
  }
  return;
}
#undef fStack_60
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef afStack_20

// FUN_00c2a190 @ 0x00c2a190 (SporeApp(V2).c:1314597) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#undef DAT_0169e388
#undef _DAT_01572488
#undef _DAT_0157248c
#undef _DAT_01572490
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define _DAT_01572488 (*(undefined4 *)GIMG(0x1572488))
#define _DAT_0157248c (*(undefined4 *)GIMG(0x157248c))
#define _DAT_01572490 (*(undefined4 *)GIMG(0x1572490))
void FUN_00c2a190_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x130);
  float param_2 = (float)param_2_;
  extern uint LAB_00c2a298();
  extern uint LAB_00c2a579();
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  void *this;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
  char cVar14;
  char cVar15;
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined4, [30], 0x78)
  
  FUN_00b5b800();
  local_dc = (int *)FUN_00b3d350();
  fVar10 = FUN_00b7e490();
  local_12c = (float)fVar10;
  piVar8 = (int *)((int)param_2 + 0xc0);
  uStack_10c = (float)(CONCAT13(GHIDRA_PART(uchar, uStack_10c, 3),
                                CONCAT12((char)(*(uint *)((int)param_2 + 0xb58) >> 9),
                                         (undefined2)uStack_10c)) & 0xff01ffff);
  pfVar1 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
  fStack_b8 = *pfVar1;
  fStack_b4 = pfVar1[1];
  fStack_b0 = pfVar1[2];
  fStack_bc = 1.0 / SQRT(fStack_b0 * fStack_b0 + fStack_b4 * fStack_b4 + fStack_b8 * fStack_b8 +
                         1e-08);
  fStack_118 = fStack_b8 * fStack_bc;
  fStack_114 = fStack_b4 * fStack_bc;
  uStack_110 = fStack_b0 * fStack_bc;
  fVar2 = (float)FUN_00c41ec0((int)piVar8);
  fStack_e8 = *(float *)((int)fVar2 + 0x20);
  uStack_130 = (float)CONCAT13(*(int *)((int)fVar2 + 0x5c) != 0,(uint3)uStack_130);
  fStack_d8 = fVar2;
  FUN_00c42e20(piVar8);
  if (*(int *)((int)fVar2 + 0x5c) == 3) {
LAB_00c2a298: ;
    GHIDRA_PART(uint3, uStack_130, 0) = (uint3)(ushort)uStack_130;
  }
  else {
    GHIDRA_PART(uint3, uStack_130, 0) = CONCAT12(1,(ushort)uStack_130);
    if (*(char *)((int)param_2 + 0xb5c) != '\0') goto LAB_00c2a298;
  }
  (**(code **)(*piVar8 + 200))((void *)(piVar8));
  fStack_bc = *(float *)((int)param_2 + 0x2a8);
  if ((*(int *)(*(int *)((int)param_2 + 0xb20) + 0x61c) != 0) ||
     (uStack_10c = (float)((uint)uStack_10c & 0xffffff),
     0.0 < *(float *)(*(int *)((int)param_2 + 0xb20) + 0x550))) {
    uStack_10c = (float)CONCAT13(1,(undefined3)uStack_10c);
  }
  pfVar3 = (float *)FUN_00d20610((int)piVar8);
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  FUN_00b81630(local_dc,&fStack_ac,pfVar1);
  FUN_009ce740((void *)(*(int *)(*(int *)((int)param_2 + 0xb54) + 0x17c) + 0x15b8),
               SQRT((fStack_a4 - pfVar1[2]) * (fStack_a4 - pfVar1[2]) +
                    (fStack_a8 - pfVar1[1]) * (fStack_a8 - pfVar1[1]) +
                    (fStack_ac - *pfVar1) * (fStack_ac - *pfVar1)));
  uVar5 = (uint)uStack_128;
  if (GHIDRA_PART(uchar, uStack_130, 3) == '\0') {
    fStack_108 = 0.0;
  }
  else {
    fVar2 = fStack_ac - *(float *)((int)fStack_d8 + 0x14);
    fVar11 = fStack_a8 - *(float *)((int)fStack_d8 + 0x18);
    fVar12 = fStack_a4 - *(float *)((int)fStack_d8 + 0x1c);
    fStack_108 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar2 * fVar2);
  }
  fStack_c0 = *param_1 * fStack_118 + param_1[1] * fStack_114 + param_1[2] * uStack_110;
  uStack_128 = (float)CONCAT13(1,(undefined3)uStack_128);
  if (0.0 <= fStack_c0) {
    uStack_128 = (float)(uVar5 & 0xffffff);
  }
  fStack_c8 = fStack_118 * fStack_c0;
  fStack_c4 = fStack_114 * fStack_c0;
  fStack_c0 = uStack_110 * fStack_c0;
  fStack_f4 = *param_1 - fStack_c8;
  fStack_f0 = param_1[1] - fStack_c4;
  fStack_ec = param_1[2] - fStack_c0;
  fStack_f8 = fStack_ec * fStack_ec + fStack_f0 * fStack_f0 + fStack_f4 * fStack_f4;
  fStack_a0 = SQRT(fStack_f8);
  fStack_90 = fStack_c8;
  fStack_8c = fStack_c4;
  afStack_88[0] = fStack_c0;
  (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), &fStack_d4);
  fVar2 = uStack_10c;
  afStack_88[0] = 10.0 / (uStack_10c + 10.0);
  uStack_10c = 0.0;
  if (afStack_88[0] <= 0.0) {
    afStack_88[0] = 0.0;
  }
  if (1.0 <= afStack_88[0]) {
    afStack_88[0] = 1.0;
  }
  cVar15 = (char)((uint)unaff_EBX >> 0x18);
  fStack_e0 = afStack_88[0] * 0.25 + 0.75;
  if (cVar15 != '\0') {
    GHIDRA_PART(uint3, local_12c, 0) = (uint3)(ushort)local_12c;
    if (fStack_ec * fStack_ec <=
        (fStack_a8 - (float)local_dc[7]) * (fStack_a8 - (float)local_dc[7]) +
        (fStack_ac - (float)local_dc[6]) * (fStack_ac - (float)local_dc[6]) +
        (fStack_b0 - (float)local_dc[5]) * (fStack_b0 - (float)local_dc[5])) goto LAB_00c2a579;
  }
  GHIDRA_PART(uint3, local_12c, 0) = CONCAT12(1,(ushort)local_12c);
LAB_00c2a579: ;
  if (GHIDRA_PART(uchar, local_12c, 3) == '\0') {
    fStack_100 = 0.0;
  }
  else {
    fStack_100 = *(float *)(*(int *)((int)param_2 + 0xb20) + 0x54c);
  }
  cVar14 = (char)((uint)unaff_EBX >> 0x10);
  if ((((GHIDRA_PART(uchar, uStack_110, 2) == '\0') && (GHIDRA_PART(uchar, local_12c, 2) != '\0')) && (cVar14 != '\0')) &&
     (*local_dc == local_dc[1])) {
    fStack_100 = 0.0;
  }
  if (((GHIDRA_PART(uchar, local_12c, 3) != '\0') && ((*(uint *)((int)param_2 + 0xb58) & 0x1000) != 0)) &&
     (10.0 < fVar2)) {
    uStack_10c = 0.0;
    fVar2 = 0.0;
    if (*(char *)((int)param_2 + 0xf90) != '\0') {
      iVar4 = FUN_00b3d380();
      uVar13 = FUN_00b316c0(iVar4);
      uVar5 = (uint)(uVar13 >> 0x20);
      fStack_e8 = (float)(uVar5 & 0x80000000);
      fVar10 = (float10)fcos((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                             (float10)(uVar13 & 0x7fffffffffffffff)) * (float10)0.001 *
                             (float10)_DAT_01572490);
      fVar2 = (float)(fVar10 * (float10)_DAT_01572490 * (float10)_DAT_0157248c);
      fStack_ec = fVar2;
    }
    fVar2 = fVar2 - uStack_130;
    fStack_100 = param_1[4];
    fStack_108 = fStack_100 * fStack_11c * fVar2;
    fStack_104 = fStack_100 * fStack_118 * fVar2;
    fStack_100 = fStack_100 * fStack_114 * fVar2;
    FUN_00c446d0(piVar8,&fStack_108,'\0');
    fStack_100 = uStack_10c;
  }
  fStack_100 = param_1[4] * fStack_100;
  fStack_108 = fStack_11c * fStack_100;
  fStack_104 = fStack_118 * fStack_100;
  fStack_100 = fStack_114 * fStack_100;
  FUN_00c44080(piVar8,&fStack_a0);
  fVar2 = fStack_9c * fStack_118 + fStack_98 * fStack_114 + fStack_a0 * fStack_11c;
  uStack_128 = fStack_a0 - fVar2 * fStack_11c;
  fStack_124 = fStack_9c - fVar2 * fStack_118;
  fVar2 = fStack_98 - fVar2 * fStack_114;
  if (((uStack_128 == DAT_0168dd78) && (fStack_124 == DAT_0168dd7c)) && (fVar2 == DAT_0168dd80)) {
    uStack_130 = 1.0 / SQRT(fStack_fc + 1e-08);
    uStack_128 = uStack_130 * fStack_f8;
    fStack_124 = uStack_130 * fStack_f4;
    fStack_f0 = uStack_130 * fStack_f0;
  }
  else {
    uStack_130 = 1.0 / SQRT(uStack_128 * uStack_128 + fStack_124 * fStack_124 + fVar2 * fVar2 +
                            1e-08);
    uStack_128 = uStack_130 * uStack_128;
    fStack_124 = uStack_130 * fStack_124;
    fStack_f0 = uStack_130 * fVar2;
  }
  fStack_120 = param_1[2];
  fStack_f4 = fStack_124;
  fStack_f8 = uStack_128;
  uStack_128 = *param_1;
  fStack_124 = param_1[1];
  fStack_11c = *pfVar1 + fStack_d8;
  fStack_118 = pfVar1[1] + fStack_d4;
  fStack_114 = pfVar1[2] + fStack_d0;
  fStack_fc = fStack_a4;
  if ((GHIDRA_PART(uchar, uStack_110, 3) == '\0') || (GHIDRA_PART(uchar, local_12c, 3) == '\0')) {
    fVar10 = (float10)(**(code **)(*piVar8 + 0xcc))((void *)(piVar8));
    uStack_10c = (float)(fVar10 * (float10)0.2);
  }
  else {
    uStack_10c = DAT_01582fc0;
  }
  if (fStack_a4 < uStack_10c) {
    uStack_130 = param_1[4] * _DAT_01572488;
    fStack_ec = 1.0;
    pfVar3 = (float *)&uStack_130;
    if (1.0 <= param_1[4] * _DAT_01572488) {
      pfVar3 = &fStack_ec;
    }
    fStack_fc = (uStack_10c - fStack_a4) * *pfVar3 + fStack_a4;
  }
  if ((GHIDRA_PART(uchar, uStack_110, 2) == '\0') || (DAT_0169e381 == '\0')) {
    fVar2 = uStack_128;
    fVar11 = fStack_124;
    fVar12 = fStack_120;
    if (cVar15 != '\0') {
      fStack_11c = *pfVar1 + fStack_f8;
      fStack_118 = pfVar1[1] + fStack_f4;
      fStack_114 = pfVar1[2] + fStack_f0;
      FUN_00c29b10(param_2,&fStack_d8,&fStack_11c,param_1[4],fStack_fc,fStack_e0 * fStack_c0,
                   (byte)(*(uint *)((int)param_2 + 0xb58) >> 9) & 1);
      fVar2 = fStack_d8 * fStack_fc + fStack_cc;
      fVar11 = fStack_d4 * fStack_fc + fStack_c8;
      fVar12 = fStack_d0 * fStack_fc + fStack_c4;
    }
  }
  else {
    if (DAT_0169e37f != '\0') {
      if (fStack_d8 * DAT_0169e388 + fStack_d4 * DAT_0169e38c + fStack_d0 * DAT_0169e390 <= 0.0) {
        fStack_11c = *pfVar1 - DAT_0169e388;
        fStack_118 = pfVar1[1] - DAT_0169e38c;
        fStack_114 = pfVar1[2] - DAT_0169e390;
      }
      else {
        fStack_11c = *pfVar1 + DAT_0169e388;
        fStack_118 = pfVar1[1] + DAT_0169e38c;
        fStack_114 = pfVar1[2] + DAT_0169e390;
      }
    }
    uStack_130 = 1.0 / SQRT(DAT_0169e388 * DAT_0169e388 +
                            DAT_0169e390 * DAT_0169e390 + DAT_0169e38c * DAT_0169e38c + 1e-08);
    uStack_128 = uStack_130 * DAT_0169e388 * fStack_fc + fStack_cc;
    fStack_124 = uStack_130 * DAT_0169e38c * fStack_fc + fStack_c8;
    fStack_120 = uStack_130 * DAT_0169e390 * fStack_fc + fStack_c4;
    fStack_cc = fStack_11c;
    fStack_c8 = fStack_118;
    fStack_c4 = fStack_114;
    if (((*(uint *)((int)param_2 + 0xb58) >> 9 & 1) != 0) &&
       (uVar5 = FUN_008d2fb0(0x3ea), (char)uVar5 != '\0')) {
      iVar4 = FUN_00b3d300();
      uStack_130 = (float)FUN_00b1fdb0(iVar4);
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      this = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      FUN_007c3d30(this,(undefined4 *)0x0,&fStack_ec,(undefined4 *)0x0,(undefined4 *)0x0);
      pfVar3 = (float *)(**(code **)(*(int *)((int)uStack_130 + 0xc0) + 0x2c))((void *)((int)uStack_130 + 0xc0));
      FUN_00449c20(&fStack_f8,pfVar3);
      fVar2 = fStack_e8 * fStack_f4 + fStack_e4 * fStack_f0 + fStack_f8 * fStack_ec;
      fStack_f8 = fStack_ec - fStack_f8 * fVar2;
      fStack_f4 = fStack_e8 - fVar2 * fStack_f4;
      fStack_f0 = fStack_e4 - fVar2 * fStack_f0;
      pfVar3 = FUN_00449c20(afStack_88,&fStack_f8);
      fStack_ec = *pfVar3;
      fStack_e8 = pfVar3[1];
      fStack_cc = fStack_ec + *pfVar1;
      fStack_e4 = pfVar3[2];
      fStack_c8 = pfVar1[1] + fStack_e8;
      fStack_c4 = pfVar1[2] + fStack_e4;
    }
    FUN_00c29b10(param_2,&fStack_d8,&fStack_cc,param_1[4],fStack_fc,fStack_e0 * fStack_c0,
                 (byte)(*(uint *)((int)param_2 + 0xb58) >> 9) & 1);
    fVar2 = uStack_128;
    fVar11 = fStack_124;
    fVar12 = fStack_120;
  }
  *param_1 = fVar2 + fStack_108;
  param_1[1] = fVar11 + fStack_104;
  param_1[2] = fVar12 + fStack_100;
  if (cVar15 != '\0') {
    if (cVar14 == '\0') {
      fStack_124 = fStack_118 - (float)local_dc[6];
      fStack_120 = fStack_114 - (float)local_dc[7];
      uStack_128 = fStack_11c - (float)local_dc[5];
      fStack_b4 = pfVar1[2];
      fVar2 = 1.0 / SQRT(uStack_128 * uStack_128 + fStack_124 * fStack_124 + fStack_120 * fStack_120
                         + 1e-08);
      fStack_124 = fStack_124 * fVar2;
      uStack_128 = fVar2 * uStack_128;
      fStack_bc = *pfVar1;
      fStack_120 = fStack_120 * fVar2;
      fStack_b8 = pfVar1[1];
      uStack_130 = 1.0 / SQRT(fStack_b4 * fStack_b4 + fStack_b8 * fStack_b8 + fStack_bc * fStack_bc)
      ;
      fVar2 = fStack_b4 * uStack_130 * fStack_120 + fStack_b8 * uStack_130 * fStack_124 +
              fStack_bc * uStack_130 * uStack_128;
      fStack_108 = uStack_128 - fVar2 * fStack_bc * uStack_130;
      fStack_104 = fStack_124 - fStack_b8 * uStack_130 * fVar2;
      fStack_100 = fStack_120 - fStack_b4 * uStack_130 * fVar2;
      if (((fStack_108 != DAT_0168dd78) || (fStack_104 != DAT_0168dd7c)) ||
         (fStack_100 != DAT_0168dd80)) {
        uStack_130 = 1.0 / SQRT(fStack_108 * fStack_108 +
                                fStack_104 * fStack_104 + fStack_100 * fStack_100);
        uStack_128 = uStack_130 * fStack_108;
        fStack_124 = fStack_104 * uStack_130;
        fStack_120 = fStack_100 * uStack_130;
        fStack_108 = uStack_128;
        fStack_104 = fStack_124;
        fStack_100 = fStack_120;
      }
      fVar2 = fStack_120 * fStack_d0 + fStack_124 * fStack_d4 + fStack_d8 * uStack_128;
      if (fVar2 < (float)local_dc[0x19] || fVar2 == (float)local_dc[0x19]) {
        unaff_EBX = 0;
      }
      else {
        unaff_EBX = CONCAT13(cVar15,0x10000);
      }
    }
    if (GHIDRA_PART(uchar, local_12c, 2) != '\0') {
      piVar6 = (int *)*local_dc;
      if (piVar6 != (int *)local_dc[1]) {
        piVar8 = piVar6;
        piVar9 = local_dc + 5;
        for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        FUN_00b47520(local_dc,piVar6);
        return;
      }
      if ((char)((uint)unaff_EBX >> 0x10) != '\0') {
        iVar4 = *piVar8;
        uVar7 = FUN_00ac9850(auStack_78);
        (**(code **)(iVar4 + 0xdc))(uVar7);
        if ((iStack_7c != 0) && (*(int *)(iStack_7c + -4) != 0)) {
          FUN_00f47380(iStack_7c);
        }
        (**(code **)(*piVar8 + 0xc4))((void *)(piVar8), 0,1);
        *param_1 = fStack_a0;
        param_1[1] = fStack_9c;
        param_1[2] = fStack_98;
        return;
      }
    }
  }
  return;
}
#undef uStack_130
#undef local_12c
#undef uStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef uStack_110
#undef uStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef local_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_90
#undef fStack_8c
#undef afStack_88
#undef iStack_7c
#undef auStack_78
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#undef DAT_0169e388
#undef _DAT_01572488
#undef _DAT_0157248c
#undef _DAT_01572490
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00c2b030 @ 0x00c2b030 (SporeApp(V2).c:1314975) [code_label]
undefined4 * FUN_00c2b030(void *this, undefined4 *param_1, int param_2)
{
  extern uint LAB_00c29ab0();
  *(undefined4 *)this = *param_1;
  FUN_00406540((int)this + 4,param_2,0x100,8,&LAB_00c29ab0);
  FUN_00406540((int)this + 0x804,param_2 + 0x800,4,8,FUN_00ac8980);
  return this;
}

// FUN_00c2b080 @ 0x00c2b080 (SporeApp(V2).c:1314988) [ci_lift, frame]
int FUN_00c2b080_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x1050);
  undefined4 *puVar1;
  uint *puVar2;
#define local_1050 GHIDRA_FARR(uint, [3], 0x1050)
#define local_1044 GHIDRA_FARR(undefined4, [520], 0x1044)
#define local_824 GHIDRA_FARR(undefined1, [4], 0x824)
#define local_820 GHIDRA_FARR(undefined1, [2076], 0x820)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc2b08a;
  FUN_00cb00d0(this,local_1050,param_1);
  if (local_1050[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    puVar1 = FUN_00c296b0(local_1044);
    puVar2 = FUN_00c2b030(local_824,param_1,(int)puVar1);
    local_1050[0] = local_1050[0] & 0xffffff00;
    FUN_00cb1110(this,local_1050,puVar2);
    FUN_00cadb00((int)local_820);
    FUN_00cadb00((int)local_1044);
  }
  return local_1050[0] + 4;
}
#undef local_1050
#undef local_1044
#undef local_824
#undef local_820
#undef uStack_4

// FUN_00c2b110 @ 0x00c2b110 (SporeApp(V2).c:1315014) [ci_lift, frame, regvars, stackref]
void * FUN_00c2b110_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  void *pvVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00cb00d0(&DAT_01572460,local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(int *)(PTR_DAT_01572464 + DAT_01572468 * 4)) {
    pvVar1 = (void *)FUN_00c2b080(&DAT_01572460,(uint *)&stack0x00000004);
    FUN_00cadb50(pvVar1);
    return pvVar1;
  }
  return (void *)(local_8[0] + 4);
}
#undef local_8

// FUN_00c2c7b0 @ 0x00c2c7b0 (SporeApp(V2).c:1315031) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(float *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(float *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(float *)GIMG(0x168dd80))
undefined1 FUN_00c2c7b0_ghidra(int param_1, int param_2, float *param_3, float *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x848);
  extern uint LAB_00c2b170();
  float fVar1;
  float fVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
#define iStack_844 GHIDRA_FVAR(int, 0x844)
#define fStack_840 GHIDRA_FVAR(float, 0x840)
#define fStack_83c GHIDRA_FVAR(float, 0x83c)
#define fStack_838 GHIDRA_FVAR(float, 0x838)
#define fStack_834 GHIDRA_FVAR(float, 0x834)
#define fStack_830 GHIDRA_FVAR(float, 0x830)
#define fStack_82c GHIDRA_FVAR(float, 0x82c)
#define fStack_828 GHIDRA_FVAR(float, 0x828)
#define iStack_824 GHIDRA_FVAR(int, 0x824)
#define fStack_820 GHIDRA_FVAR(float, 0x820)
#define fStack_81c GHIDRA_FVAR(float, 0x81c)
#define fStack_818 GHIDRA_FVAR(float, 0x818)
#define fStack_814 GHIDRA_FVAR(float, 0x814)
#define uStack_810 GHIDRA_FVAR(undefined4, 0x810)
#define uStack_80c GHIDRA_FVAR(undefined4, 0x80c)
#define fStack_808 GHIDRA_FVAR(float, 0x808)
#define uStack_804 GHIDRA_FVAR(undefined1, 0x804)
#define fStack_800 GHIDRA_FVAR(float, 0x800)
#define iStack_7fc GHIDRA_FVAR(int, 0x7fc)
#define fStack_7f8 GHIDRA_FVAR(float, 0x7f8)
#define uStack_7f4 GHIDRA_FVAR(undefined4, 0x7f4)
  
  pvVar3 = FUN_00c2b110();
  if (*(int *)((int)pvVar3 + 4) != 0) {
    return 1;
  }
  uVar9 = 0;
  piVar8 = (int *)((int)pvVar3 + 0x800);
  pfVar6 = (float *)((int)pvVar3 + 0x30);
  do {
    if (pfVar6[-4] == 0.0) break;
    if (((int *)*piVar8 != (int *)0x0) && (*(char *)(pfVar6 + 4) != '\0')) {
      piVar4 = (int *)(**(code **)(*(int *)*piVar8 + 0xc))((void *)(*piVar8), 0x1186577);
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      if (0.1 < (pfVar5[2] - *pfVar6) * (pfVar5[2] - *pfVar6) +
                (pfVar5[1] - pfVar6[-1]) * (pfVar5[1] - pfVar6[-1]) +
                (*pfVar5 - pfVar6[-2]) * (*pfVar5 - pfVar6[-2])) {
        return 1;
      }
    }
    uVar9 = uVar9 + 1;
    piVar8 = piVar8 + 1;
    pfVar6 = pfVar6 + 0x40;
  } while (uVar9 < 8);
  iStack_844 = 0;
  fStack_840 = 0.0;
  pfVar6 = &fStack_800;
  iVar10 = 7;
  do {
    FUN_00af4da0(pfVar6);
    pfVar6 = pfVar6 + 0x40;
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  piVar8 = (int *)(param_1 + 0xc0);
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  pfVar5 = (float *)FUN_00d20610((int)piVar8);
  if (((*pfVar5 != DAT_0168dd78) || (pfVar5[1] != DAT_0168dd7c)) || (pfVar5[2] != DAT_0168dd80)) {
    pfVar5 = (float *)FUN_00d20610((int)piVar8);
    fVar1 = *pfVar5;
    param_3 = &fStack_83c;
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
    fStack_83c = fVar1 * fVar2;
    fStack_838 = pfVar5[1] * fVar2;
    fStack_834 = pfVar5[2] * fVar2;
  }
  fStack_830 = *param_3;
  fStack_82c = param_3[1];
  fStack_828 = param_3[2];
  fVar11 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
  uStack_804 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
  iStack_824 = param_1;
  fStack_820 = *pfVar6;
  fStack_81c = pfVar6[1];
  fStack_818 = pfVar6[2];
  fStack_814 = *(float *)(param_2 + 0x14);
  uStack_810 = *(undefined4 *)(param_2 + 0x18);
  uStack_80c = *(undefined4 *)(param_2 + 0x1c);
  fStack_808 = (float)fVar11;
  iVar10 = FUN_00af6bf0(&iStack_824,&fStack_830,0.25,&LAB_00c2b170,pfVar6,(float *)(param_2 + 0x14),
                        &fStack_800,1,&iStack_844,&fStack_840,(int)pvVar3);
  if ((iVar10 == 1) && (iStack_844 == 3)) {
    uVar7 = 0;
    if ((iStack_7fc != 0) && (fStack_7f8 < *param_4)) {
      *param_4 = fStack_7f8;
      *param_5 = uStack_7f4;
    }
    *(uint *)(param_1 + 0x330) = *(uint *)(param_1 + 0x330) & 0xfffffff4;
  }
  else {
    uVar7 = 1;
  }
  iVar10 = 7;
  do {
    sys_gui();
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  return uVar7;
}
#undef iStack_844
#undef fStack_840
#undef fStack_83c
#undef fStack_838
#undef fStack_834
#undef fStack_830
#undef fStack_82c
#undef fStack_828
#undef iStack_824
#undef fStack_820
#undef fStack_81c
#undef fStack_818
#undef fStack_814
#undef uStack_810
#undef uStack_80c
#undef fStack_808
#undef uStack_804
#undef fStack_800
#undef iStack_7fc
#undef fStack_7f8
#undef uStack_7f4
#undef DAT_0168dd78
#undef DAT_0168dd7c
#undef DAT_0168dd80
#define DAT_0168dd78 (*(undefined4 *)GIMG(0x168dd78))
#define DAT_0168dd7c (*(undefined4 *)GIMG(0x168dd7c))
#define DAT_0168dd80 (*(undefined4 *)GIMG(0x168dd80))

// FUN_00c2e3c0 @ 0x00c2e3c0 (SporeApp(V2).c:1315551) [ci_lift, frame, reloc_const]
undefined4 FUN_00c2e3c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  undefined4 uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar1 = FUN_00b18590(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1572560)),0x1a80d26);
  uVar2 = FUN_00692900(local_a14,param_1);
  if (((char)uVar2 != '\0') && (cVar1 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c2e4b0 @ 0x00c2e4b0 (SporeApp(V2).c:1315569) [vcall_this]
undefined4 FUN_00c2e4b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1[0x1f] != 5) {
    param_1[0x1f] = 5;
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    uVar1 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

// sys_gui @ 0x00c2e4e0 (SporeApp(V2).c:1315585) [ci_lift, unknown_ret]
undefined4 sys_gui_ghidra(void)
{
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c2e4f0 @ 0x00c2e4f0 (SporeApp(V2).c:1315593) [ci_lift, regvars, vcall_this]
uint FUN_00c2e4f0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_006a1250(piVar1,0xff60c676,param_1,unaff_retaddr,param_1);
    return uVar2;
  }
  return 0;
}

// FUN_00c2e520 @ 0x00c2e520 (SporeApp(V2).c:1315610) [vcall_this]
void FUN_00c2e520(int param_1)
{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar1 = param_1 + 0x38;
  cVar2 = FUN_00feba90(iVar1);
  if (cVar2 != '\0') {
    lVar5 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar5 >> 0x20) != 0) || (3000 < (uint)lVar5)) {
      FUN_00bc3110(iVar1);
      puVar3 = (undefined *)FUN_00b5b800();
      if (puVar3 == &DAT_01654c01) {
        piVar4 = (int *)FUN_00d37cb0();
      }
      else if (puVar3 == &DAT_01654c02) {
        piVar4 = (int *)FUN_00cd3440();
      }
      else {
        if (puVar3 != &DAT_01654c04) {
          return;
        }
        piVar4 = (int *)FUN_00d004b0();
      }
      if (piVar4 != (int *)0x0) {
        if (*(int *)(param_1 + 0x7c) == 5) {
          (**(code **)(*piVar4 + 0x30))((void *)(piVar4), param_1);
        }
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0);
      }
    }
  }
  return;
}

// FUN_00c2e5a0 @ 0x00c2e5a0 (SporeApp(V2).c:1315651) [ci_lift, vcall_this]
void FUN_00c2e5a0_ghidra(int param_1)
{
  char cVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00c449c0(param_1);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c01) {
    piVar3 = (int *)FUN_00d37cb0();
  }
  else if (puVar2 == &DAT_01654c02) {
    piVar3 = (int *)FUN_00cd3440();
  }
  else {
    if (puVar2 != &DAT_01654c04) {
      return;
    }
    piVar3 = (int *)FUN_00d004b0();
  }
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1);
  if (cVar1 != '\0') {
    FUN_005ca880();
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      FUN_00435ed0(0xc871d6e,uVar4);
      return;
    }
    FUN_00435ed0(0xc871d6e,0);
  }
  return;
}

// FUN_00c2e780 @ 0x00c2e780 (SporeApp(V2).c:1315689) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c2e780_ghidra(int param_1)
{
  void *this;
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + 0x80);
  this = (void *)FUN_00401090();
  return (undefined4)FUN_004df550(this,puVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c2e7a0 @ 0x00c2e7a0 (SporeApp(V2).c:1315703)
int FUN_00c2e7a0(int param_1)
{
  return param_1 + 0x80;
}

// FUN_00c2e820 @ 0x00c2e820 (SporeApp(V2).c:1315711) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c2e820_ghidra(int param_1)
{
  void *this;
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  puVar1 = (uint *)(param_1 + 0x80);
  piVar2 = (int *)0x0;
  this = (void *)FUN_00b3d4c0();
  return (undefined4)FUN_00ba3f90(this,puVar1,piVar2,piVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c2e9b0 @ 0x00c2e9b0 (SporeApp(V2).c:1315729)
float10 FUN_00c2e9b0(int param_1)
{
  char cVar1;
  
  cVar1 = FUN_00feba90(param_1 + 0x38);
  if ((cVar1 == '\0') && (*(int *)(param_1 + 0x7c) == 5)) {
    return (float10)0;
  }
  return (float10)*(float *)(param_1 + 0x88);
}

// FUN_00c2e9e0 @ 0x00c2e9e0 (SporeApp(V2).c:1315743) [vcall_this]
undefined4 FUN_00c2e9e0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1[0x1f] != 5) {
    param_1[0x1f] = 5;
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    uVar1 = FUN_00bc3130((int)(param_1 + 0xe));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

// FUN_00c2eb60 @ 0x00c2eb60 (SporeApp(V2).c:1315760)
void FUN_00c2eb60(int param_1)
{
  FUN_00b6e270(*(undefined4 *)(param_1 + 0x8c));
  FUN_00b6e290(*(undefined4 *)(param_1 + 0x90));
  return;
}

// FUN_00c2ebc0 @ 0x00c2ebc0 (SporeApp(V2).c:1315770)
void FUN_00c2ebc0(int param_1)
{
  if (*(int *)(param_1 + 0x7c) != 5) {
    *(undefined4 *)(param_1 + 0x7c) = 4;
  }
  return;
}

// FUN_00c2ebf0 @ 0x00c2ebf0 (SporeApp(V2).c:1315781)
undefined4 * FUN_00c2ebf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146afe8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146afd4;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146afc4;
  FUN_00c45140(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c2ec30 @ 0x00c2ec30 (SporeApp(V2).c:1315798) [ci_lift, frame, vcall_this]
undefined4 FUN_00c2ec30_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = this;
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x63ff8cc5);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar3 = FUN_0041ea00(&pvStack_4);
      return *puVar3;
    }
  }
  return 0;
}
#undef pvStack_4

// FUN_00c2ec80 @ 0x00c2ec80 (SporeApp(V2).c:1315823) [ci_lift, frame, vcall_this]
undefined4 FUN_00c2ec80_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = this;
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar2 != (int *)0x0) {
    uVar4 = 0;
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x5d6796fd);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar3 = FUN_0041ea00(&pvStack_4);
      uVar4 = *puVar3;
    }
    return uVar4;
  }
  return 0;
}
#undef pvStack_4

// FUN_00c2ed20 @ 0x00c2ed20 (SporeApp(V2).c:1315849) [ci_lift, frame, vcall_this]
void FUN_00c2ed20_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  float10 fVar10;
  uint *puVar11;
  undefined4 *puVar12;
  float fVar13;
  undefined4 *puVar14;
  char cVar15;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar2 = (void *)FUN_00b3d4c0();
  iVar7 = *(int *)((int)this + 0x90);
  iVar5 = *(int *)((int)this + 0xa0);
  iVar1 = *(int *)((int)this + 0x8c);
  puVar11 = (uint *)((int)this + 0x80);
  uVar3 = FUN_00ba4370(pvVar2,puVar11);
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  uVar3 = FUN_00ba4390(pvVar2,puVar11);
  *(undefined4 *)((int)this + 0x90) = uVar3;
  iVar4 = FUN_00ba3f90(pvVar2,puVar11,(int *)0x0,(int *)0x0);
  *(int *)((int)this + 0xa0) = iVar4;
  if (*(int *)((int)this + 0x7c) != 5) {
    if ((((iVar1 != *(int *)((int)this + 0x8c)) && (iVar5 != iVar4)) &&
        (*(int *)((int)this + 0xa4) != 0)) &&
       ((*(int *)((int)this + 0x8c) == *(int *)((int)this + 0xbc) && (iVar4 == 6)))) {
      uVar3 = FUN_00435e90();
      FUN_00435ed0(0xc871d6e,uVar3);
      (**(code **)(*(int *)this + 0x78))((void *)(this));
      puVar14 = &uStack_18;
      puVar12 = &uStack_c;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      puVar8 = puVar11;
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00b1fdb0(iVar5);
      puVar6 = (uint *)FUN_00c0bc00(iVar5);
      FUN_00e39710(0x43715491,puVar6,puVar8,puVar12,puVar14);
      (**(code **)(*(int *)this + 0x6c))((void *)(this));
      fVar10 = FUN_00c03440(*(int *)((int)this + 0xc0));
      iVar5 = (int)ROUND((float)(fVar10 * (float10)*(int *)((int)this + 0x94)));
      fVar13 = (float)iVar5;
      *(int *)((int)this + 0x9c) = iVar5;
      FUN_00d2e8a0(fVar13);
      cVar15 = '\x01';
      iVar5 = FUN_00b3d300();
      pvVar2 = (void *)FUN_00f67d90(iVar5);
      FUN_00c756a0(pvVar2,fVar13,cVar15);
      puVar14 = (undefined4 *)0xcdb3f5d8;
      puVar8 = puVar11;
      pvVar2 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar2,puVar14,puVar8);
    }
    if (((iVar7 != *(int *)((int)this + 0x90)) && (*(int *)((int)this + 0xa8) != 0)) &&
       ((*(int *)((int)this + 0x90) == *(int *)((int)this + 0xb0) &&
        (*(int *)((int)this + 0xa0) == 5)))) {
      uVar3 = FUN_00435e90();
      FUN_00435ed0(0xc871d6e,uVar3);
      (**(code **)(*(int *)this + 0x78))((void *)(this));
      puVar14 = &uStack_c;
      puVar12 = &uStack_18;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      iVar7 = FUN_00b3d300();
      iVar7 = FUN_00b1fdb0(iVar7);
      puVar8 = (uint *)FUN_00c0bc00(iVar7);
      FUN_00e39710(0xb4987e04,puVar8,puVar11,puVar12,puVar14);
      (**(code **)(*(int *)this + 0x6c))((void *)(this));
      fVar10 = FUN_00c03440(*(int *)((int)this + 0xc0));
      iVar7 = (int)ROUND((float)(fVar10 * (float10)*(int *)((int)this + 0x98)));
      fVar13 = (float)iVar7;
      *(int *)((int)this + 0x9c) = iVar7;
      FUN_00d2e8a0(fVar13);
      cVar15 = '\0';
      iVar7 = FUN_00b3d300();
      pvVar2 = (void *)FUN_00f67d90(iVar7);
      FUN_00c756a0(pvVar2,fVar13,cVar15);
    }
  }
  piVar9 = FUN_00d539d0();
  iVar7 = FUN_00d52e10((int)piVar9);
  if (*(uint *)((int)this + 0xb0) <= *(uint *)((int)this + 0x90)) {
    *param_1 = 0;
    *param_2 = 0x602c1346;
    return;
  }
  if (*(uint *)((int)this + 0xbc) <= *(uint *)((int)this + 0x8c)) {
    *param_1 = ((iVar7 < 1) - 1 & 0xa84c376f) + 0xdc9fb12c;
    *param_2 = 0;
    return;
  }
  if (*(int *)((int)this + 0xa0) == 5) {
    *param_1 = 0xa0065a8;
    *param_2 = (-(uint)(*(char *)((int)this + 0xc4) != '\0') & 0xd7a75edd) + 0x281fbe06;
    return;
  }
  if (*(char *)((int)this + 0xc4) != '\0') {
    *param_1 = 0x240d5188;
    *param_2 = -0x38e31d;
    return;
  }
  *param_1 = ((iVar7 < 1) - 1 & 0x18ef9bed) + 0x4fd8b903;
  *param_2 = 0x281fbe06;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c2f090 @ 0x00c2f090 (SporeApp(V2).c:1315979) [vcall_this]
void FUN_00c2f090(int *param_1)
{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc0))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
  *(uint *)(DAT_0169e3e8 + 0x14) = uVar2;
  puVar5 = (uint *)(param_1 + 0x20);
  *(uint *)(DAT_0169e3e8 + 0x10) = uVar2;
  pvVar3 = (void *)FUN_00401090();
  pvVar3 = FUN_004df550(pvVar3,puVar5);
  if (pvVar3 != (void *)0x0) {
    *(void **)(DAT_0169e3e8 + 0x1c) = pvVar3;
  }
  uVar4 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  *(undefined4 *)(DAT_0169e3e8 + 0x20) = uVar4;
  if (piVar1 == (int *)param_1[0x29]) {
    *(int *)(DAT_0169e3e8 + 0xc) = param_1[0x23];
    if ((uint)param_1[0x23] < uVar2) {
      *(uint *)(DAT_0169e3e8 + 0x18) = uVar2 - param_1[0x23];
    }
    else {
      *(undefined4 *)(DAT_0169e3e8 + 0x18) = 0;
    }
  }
  else if (piVar1 == (int *)param_1[0x2a]) {
    *(int *)(DAT_0169e3e8 + 0xc) = param_1[0x24];
    if ((uint)param_1[0x24] < uVar2) {
      *(uint *)(DAT_0169e3e8 + 0x18) = uVar2 - param_1[0x24];
    }
    else {
      *(undefined4 *)(DAT_0169e3e8 + 0x18) = 0;
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c2f186. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c2f190 @ 0x00c2f190 (SporeApp(V2).c:1316032) [vcall_this]
int FUN_00c2f190(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc0))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  if (piVar1 == (int *)param_1[0x29]) {
    iVar2 = param_1[0x23];
  }
  else {
    if (piVar1 != (int *)param_1[0x2a]) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      return 0;
    }
    iVar2 = param_1[0x24];
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return iVar2;
}

// FUN_00c2f1f0 @ 0x00c2f1f0 (SporeApp(V2).c:1316062) [vcall_this]
int FUN_00c2f1f0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc0))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  if (piVar1 == (int *)param_1[0x29]) {
    iVar2 = param_1[0x2f];
  }
  else {
    iVar2 = param_1[0x2c];
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return iVar2;
}

// FUN_00c2f300 @ 0x00c2f300 (SporeApp(V2).c:1316086)
undefined4 FUN_00c2f300(int param_1)
{
  if ((*(int *)(param_1 + 200) != 0) && ((*(byte *)(*(int *)(param_1 + 200) + 4) & 1) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_00c2f320 @ 0x00c2f320 (SporeApp(V2).c:1316097)
int FUN_00c2f320(void *this, int *param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)((int)this + 200);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 4) & 1) != 0)) {
    *param_1 = iVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00c2f340 @ 0x00c2f340 (SporeApp(V2).c:1316114)
undefined4 * FUN_00c2f340(undefined4 *param_1)
{
  FUN_00c46500(param_1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  *param_1 = &PTR_FUN_0146b0f0;
  param_1[1] = &PTR_LAB_0146b0e0;
  param_1[0xd] = &PTR_LAB_0146b0d0;
  param_1[0x20] = 0;
  return param_1;
}

// FUN_00c2f3e0 @ 0x00c2f3e0 (SporeApp(V2).c:1316129) [ci_lift, vcall_unknown_this]
void FUN_00c2f3e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146b0f0;
  param_1[1] = &PTR_LAB_0146b0e0;
  param_1[0xd] = &PTR_LAB_0146b0d0;
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  *param_1 = &PTR_FUN_0146afe8;
  param_1[1] = &PTR_LAB_0146afd4;
  param_1[0xd] = &PTR_LAB_0146afc4;
  FUN_00c45140(param_1);
  return;
}

// FUN_00c2f430 @ 0x00c2f430 (SporeApp(V2).c:1316149) [ci_lift, frame, vcall_this]
undefined4 FUN_00c2f430_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x24))((void *)(*(int *)((int)this + 0x80)), 0x1d99aa90);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar2 = FUN_0041ea00(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c2f470 @ 0x00c2f470 (SporeApp(V2).c:1316170)
undefined4 * FUN_00c2f470(undefined4 *param_1)
{
  FUN_00c46500(param_1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  *param_1 = &PTR_FUN_0146b208;
  param_1[1] = &PTR_LAB_0146b1f8;
  param_1[0xd] = &PTR_LAB_0146b1e8;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}
