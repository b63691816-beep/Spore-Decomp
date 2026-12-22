/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b308f0 @ 0x00b308f0 (SporeApp(V2).c:1148828) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_0167e774
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167e774 (*(undefined4 *)GIMG(0x167e774))
undefined4 FUN_00b308f0_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x118);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  bool bVar2;
  float *pfVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  uint3 uVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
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
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(ushort, [2], 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  bVar2 = FUN_006a25a0(DAT_015fd918,0x424be05);
  if (bVar2) {
    GetMainWindowArea(auStack_48);
    fVar8 = FUN_006a2710((int)DAT_015fd918,1.9365387e-36);
    local_114 = (float)fVar8;
    local_110 = 0.1;
    pfVar3 = &local_114;
    if (fVar8 <= (float10)0.1) {
      pfVar3 = &local_110;
    }
    local_114 = *pfVar3;
    pfVar3 = (float *)(**(code **)((int)*param_1 + 0x68))();
    fStack_f0 = pfVar3[4];
    fStack_ec = pfVar3[5];
    fStack_dc = (pfVar3[3] + *pfVar3) * 0.5;
    fStack_10c = pfVar3[3] - fStack_dc;
    fStack_cc = (fStack_f0 + pfVar3[1]) * 0.5;
    fStack_108 = fStack_f0 - fStack_cc;
    fStack_b0 = (fStack_ec + pfVar3[2]) * 0.5;
    fStack_104 = fStack_ec - fStack_b0;
    fStack_100 = fStack_10c * local_114;
    fStack_fc = fStack_108 * local_114;
    fStack_e8 = (*pfVar3 - fStack_dc) * local_114 + fStack_dc;
    fStack_dc = fStack_100 + fStack_dc;
    fStack_e4 = (pfVar3[1] - fStack_cc) * local_114 + fStack_cc;
    fStack_e0 = (pfVar3[2] - fStack_b0) * local_114 + fStack_b0;
    fStack_cc = fStack_fc + fStack_cc;
    fStack_b0 = fStack_104 * local_114 + fStack_b0;
    uStack_34 = DAT_0167e774;
    uStack_30 = DAT_0167e778;
    auStack_38[0] = 0;
    uStack_2c = DAT_0167e77c;
    auStack_38[1] = 0;
    uStack_28 = 0x3f800000;
    fStack_d8 = fStack_e4;
    fStack_d4 = fStack_e0;
    fStack_d0 = fStack_e8;
    fStack_c8 = fStack_e0;
    fStack_c4 = fStack_dc;
    fStack_c0 = fStack_cc;
    fStack_bc = fStack_e0;
    fStack_b8 = fStack_e8;
    fStack_b4 = fStack_e4;
    fStack_ac = fStack_dc;
    fStack_a8 = fStack_e4;
    fStack_a4 = fStack_b0;
    fStack_a0 = fStack_e8;
    fStack_9c = fStack_cc;
    fStack_98 = fStack_b0;
    fStack_94 = fStack_dc;
    fStack_90 = fStack_cc;
    fStack_8c = fStack_b0;
    FUN_0041cb40(auStack_24,&DAT_0167e874);
    FUN_00c897e0(param_1,auStack_38);
    FUN_006b9440(auStack_38,&fStack_88);
    piVar4 = (int *)FUN_0067dd10();
    this = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    iVar7 = 0;
    pfVar3 = &fStack_e4;
    while( true ) {
      fVar9 = pfVar3[1];
      fVar11 = pfVar3[-1];
      fVar1 = *pfVar3;
      fVar10 = fVar11 * fStack_88 + fVar9 * fStack_68 + fVar1 * fStack_78 + fStack_58;
      fVar12 = fVar11 * fStack_84 + fVar9 * fStack_64 + fVar1 * fStack_74 + fStack_54;
      pfVar3[1] = fVar11 * fStack_80 + fVar9 * fStack_60 + fVar1 * fStack_70 + fStack_50;
      pfVar3[-1] = fVar10;
      *pfVar3 = fVar12;
      uVar5 = ProjectPoint(this,&fStack_100,pfVar3 + -1);
      fVar11 = (fStack_100 + 1.0) * fStack_40 * 0.5;
      fVar9 = (1.0 - fStack_fc) * fStack_3c * 0.5;
      uVar6 = (uint3)((uint)uVar5 >> 8);
      if ((((param_2 <= fVar11) && (fVar11 <= param_4)) && (param_3 <= fVar9)) && (fVar9 <= param_5)
         ) break;
      iVar7 = iVar7 + 1;
      pfVar3 = pfVar3 + 3;
      if (7 < iVar7) {
        return (uint)uVar6 << 8;
      }
    }
    return CONCAT31(uVar6,1);
  }
  FUN_00b7c8e0(param_1,&local_110);
  if (((param_2 <= local_110) && (local_110 <= param_4)) &&
     ((param_3 <= local_114 && (local_114 <= param_5)))) {
    return 1;
  }
  return 0;
}
#undef local_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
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
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef auStack_48
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_015fd918
#undef DAT_0167e774
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167e774 (*(int *)GIMG(0x167e774))

// FUN_00b30d70 @ 0x00b30d70 (SporeApp(V2).c:1149113) [vcall_this]
#undef DAT_0167e898
#define DAT_0167e898 (*(int *)GIMG(0x167e898))
int * FUN_00b30d70(void)
{
  int *piVar1;
  int *piVar2;
  void *this;
  undefined *puVar3;
  
  if (DAT_0167e898 == (int *)0x0) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator/cCursorMessageHandler",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)&PTR_FUN_013ef094;
      piVar2[2] = 0;
      *piVar2 = (int)&PTR_LAB_014600fc;
      piVar2[1] = (int)&PTR_LAB_014600f8;
    }
    piVar1 = DAT_0167e898;
    if (piVar2 != DAT_0167e898) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
      DAT_0167e898 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), DAT_0167e898,0x1a0219e);
  }
  if (DAT_0167e7a4 == (int *)0x0) {
    puVar3 = &DAT_018c40bc;
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(this,puVar3);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), &PTR_LAB_014a4edc);
    }
    piVar1 = DAT_0167e7a4;
    if (piVar2 != DAT_0167e7a4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      DAT_0167e7a4 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*DAT_0167e7a4 + 0xcc))((void *)(DAT_0167e7a4), 0);
  }
  return DAT_0167e7a4;
}
#undef DAT_0167e898
#define DAT_0167e898 (*(int * *)GIMG(0x167e898))

// FUN_0131c960 @ 0x0131c960 (SporeApp(V2).c:2449188) [code_label, frame]
void FUN_0131c960(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00693120();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00ae33d0();
  extern uint LAB_00ae3400();
  extern uint LAB_00ae5700();
  extern uint LAB_00b6e3a0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mPosition";
  local_3c[1] = (char *)0x25b303f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x108;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568e18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAnchorPosition";
  local_3c[1] = (char *)0x25b3040;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x114;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568e54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDiagonalPosition1";
  local_3c[1] = (char *)0x25b3041;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x120;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568e90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDiagonalPosition2";
  local_3c[1] = (char *)0x25b3042;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x12c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568ecc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOrientation";
  local_3c[1] = (char *)0x25b3043;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae33d0;
  local_14 = &LAB_00ae3400;
  local_10 = &LAB_00693120;
  local_c = FUN_00695040;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00ae5700;
  local_3c[2] = (char *)0x138;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568f08;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRadius";
  local_3c[1] = (char *)0x25b3044;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x148;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568f44;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[0] = "mAlpha";
  local_3c[1] = (char *)0x25b3045;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_3c[2] = (char *)0x14c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568f80;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIsVisible";
  local_3c[1] = (char *)0x25b3046;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x159;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568fbc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSelectedObjectCount";
  local_3c[1] = (char *)0x25b3047;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x15c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01568ff8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIsFactoryObject";
  local_3c[1] = (char *)0x25b3048;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x15a;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01569034;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[0] = "mRectangleSelect";
  local_3c[1] = (char *)0x25b3049;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x150;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01569070;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[0] = (char *)((int)"*ImAnchorValid" + 2);
  local_3c[1] = (char *)0x25b3050;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x160;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015690ac;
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
