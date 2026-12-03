/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01003690 @ 0x01003690 (SporeApp(V2).c:1912860) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167a60c
#undef DAT_0167ea54
#undef DAT_016dc798
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_01003690_ghidra(int param_1)
{
  char cVar1;
  bool bVar2;
  int *this;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  float10 fVar11;
  undefined4 uVar12;
  int *piVar13;
  
  this = (int *)FUN_01021260();
  iVar7 = this[0x4f];
  iVar3 = FUN_00b3d360();
  FUN_00b7dec0(iVar3);
  piVar13 = (int *)0x0;
  piVar5 = this;
  pvVar4 = (void *)FUN_00b3d2a0();
  cStarManager_UpdateStarItemTarget(pvVar4,(int)piVar5,piVar13);
  iVar3 = FUN_00c70e00((int)this);
  if (iVar3 < 4) {
    FUN_00c70bc0(this,0);
  }
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  piVar5 = (int *)FUN_0067de00();
  (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), 0);
  piVar5 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar5 + 0x98))((void *)(piVar5), 0x14,1);
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0x100))((void *)(piVar5), 1);
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0x108))((void *)(piVar5), 0);
  pvVar4 = (void *)FUN_00b3d470();
  if ((*(int **)((int)pvVar4 + 0x6c) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)pvVar4 + 0x6c) + 0x10))((void *)(*(int *)((int)pvVar4 + 0x6c))), cVar1 == '\0')) {
    (**(code **)(**(int **)((int)pvVar4 + 0x6c) + 8))((void *)(*(int *)((int)pvVar4 + 0x6c)), 0);
  }
  FUN_01021960(0);
  iVar3 = FUN_00b3d470();
  FUN_01034810(iVar3);
  FUN_00c70880((int)this);
  iVar3 = 1;
  pvVar6 = (void *)FUN_00b3d470();
  FUN_01034950(pvVar6,iVar3);
  piVar5 = (int *)FUN_01021230();
  pvVar6 = (void *)FUN_00c8b770(piVar5);
  if (pvVar6 != (void *)0x0) {
    FUN_00c86c70(pvVar6,(int *)&DAT_00000001);
  }
  cVar1 = '\x01';
  piVar5 = this;
  pvVar6 = (void *)FUN_00b3d430();
  FUN_00bc2070(pvVar6,piVar5,cVar1);
  cVar1 = '\0';
  pvVar6 = (void *)FUN_00b3d3b0();
  FUN_00b2ec80(pvVar6,cVar1);
  piVar5 = (int *)FUN_00b3d440();
  SP_cFruitManager_InitForPlanet(piVar5);
  pvVar6 = (void *)FUN_00b3d3c0();
  FUN_00b79aa0(pvVar6);
  iVar3 = FUN_00b3d480();
  FUN_00acd790(iVar3);
  bVar2 = FUN_00c70c00((int)this);
  if (!bVar2) {
    FUN_00c71e70((int)this);
  }
  EA_ArgScript_cParser_LineLocationInfo((int)this);
  FUN_01036590(pvVar4,this);
  iVar7 = FUN_00b8de30(iVar7);
  FUN_005c65e0(iVar7);
  iVar7 = FUN_00b3d470();
  FUN_01036940(iVar7);
  FUN_01021740(this);
  piVar5 = (int *)FUN_00b3d330();
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar8 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar8);
    }
  }
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), DAT_0167a60c);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar8 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar8);
    }
  }
  sys_gui();
  cVar1 = '\x01';
  pvVar4 = (void *)FUN_00b3d430();
  FUN_00bc0180(pvVar4,cVar1);
  piVar5 = DAT_0167ea54;
  uVar9 = EA_Hash_FNV1_String8((byte *)"Planet_Space",0x811c9dc5,1);
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5), uVar9);
  piVar5 = FUN_00b3d520();
  if (piVar5 != (int *)0x0) {
    iVar7 = *piVar5;
    FUN_00b3d240();
    fVar11 = FUN_00b35fa0();
    (**(code **)(iVar7 + 0x154))((float)fVar11);
  }
  piVar13 = (int *)FUN_0067ddc0();
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 0x10))((void *)(piVar13), DAT_0167ea54);
    (**(code **)(*piVar13 + 0x18))((void *)(piVar13), piVar5,3);
    piVar5 = (int *)SP_ModelManager();
    iVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x3fbae24);
    if (iVar7 != 0) {
      (**(code **)(*piVar13 + 0x18))((void *)(piVar13), iVar7,0);
    }
    iVar7 = *piVar13;
    uVar12 = 0x20007;
    uVar10 = FUN_0067de00();
    (**(code **)(iVar7 + 0x1c))(uVar10,uVar12);
    (**(code **)(*piVar13 + 0x48))((void *)(piVar13), 0x5e51c01);
    (**(code **)(*piVar13 + 0x28))((void *)(piVar13), 1);
  }
  iVar7 = FUN_00c71e30((int)this);
  if (iVar7 != 0) {
    FUN_01014a80(DAT_016dc798,*(float **)(iVar7 + 0x84),(undefined4 *)&DAT_00000001);
  }
  iVar7 = FUN_00b3d350();
  iVar7 = **(int **)(iVar7 + 0x24);
  uVar10 = SP_Renderer();
  (**(code **)(iVar7 + 0x8c))(uVar10);
  FUN_00cfea20();
  return;
}
#undef DAT_0167a60c
#undef DAT_0167ea54
#undef DAT_016dc798
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010039c0 @ 0x010039c0 (SporeApp(V2).c:1913007) [ci_lift, regvars, vcall_this]
void FUN_010039c0_ghidra(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *unaff_ESI;
  undefined8 uVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 0x13,0);
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_0106e270(*(void **)(param_1 + 0x14));
  }
  pvVar2 = (void *)FUN_00c8b770(unaff_ESI);
  if (pvVar2 != (void *)0x0) {
    FUN_00c86c70(pvVar2,(int *)0x0);
    iVar5 = unaff_ESI[0x12];
    iVar3 = FUN_00b3d380();
    uVar4 = FUN_00b316c0(iVar3);
    uVar4 = __aulldiv((uint)uVar4,(uint)((ulonglong)uVar4 >> 0x20),60000,0);
    *(int *)(iVar5 + 0xc) = (int)uVar4;
  }
  iVar5 = 0;
  pvVar2 = (void *)FUN_00b3d470();
  FUN_01034950(pvVar2,iVar5);
  return;
}

// FUN_01003a50 @ 0x01003a50 (SporeApp(V2).c:1913042) [ci_lift, code_label, vcall_this]
#undef DAT_015fd918
#undef DAT_0167ea54
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_01003a50_ghidra(void)
{
  extern uint LAB_01003c37();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  int iVar6;
  float fVar7;
  char cVar8;
  undefined4 uVar9;
  
  piVar2 = (int *)FUN_01021230();
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x279a67c,0,0);
  piVar3 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar3 + 0x98))((void *)(piVar3), 0x13,1);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0x108))((void *)(piVar3), 1);
  FUN_01021960(1);
  piVar3 = (int *)FUN_0067de00();
  (**(code **)(*piVar3 + 0xe0))((void *)(piVar3), 1);
  uVar9 = 0x1103192;
  FUN_00b3d230();
  FUN_00b5cde0(uVar9);
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cc);
  }
  (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  pfVar4 = (float *)FUN_00c8b360((int)piVar2);
  cVar8 = '\x01';
  fVar7 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
  pvVar5 = (void *)FUN_00b3d470();
  FUN_01036c20(pvVar5,fVar7,cVar8);
  iVar6 = FUN_00b3d470();
  FUN_010347e0(iVar6);
  iVar6 = 2;
  pvVar5 = (void *)FUN_00b3d470();
  FUN_01034950(pvVar5,iVar6);
  iVar6 = FUN_00b3d470();
  FUN_01036940(iVar6);
  piVar3 = (int *)&DAT_00000001;
  pvVar5 = (void *)FUN_00c8b770(piVar2);
  FUN_00c86c70(pvVar5,piVar3);
  (**(code **)(*DAT_0167ea54 + 0x30))((void *)(DAT_0167ea54), 0x74d2735b);
  piVar3 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar3 + 0x48))((void *)(piVar3));
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x2489766,0,0);
  pvVar5 = (void *)FUN_00b3d470();
  FUN_01034b90(pvVar5,piVar2);
  if (DAT_015b743e == '\0') {
    bVar1 = FUN_006a25a0(DAT_015fd918,0xffbdc58d);
    if (!bVar1) goto LAB_01003c37;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x1cd20f0,1,0);
LAB_01003c37: ;
  piVar2 = FUN_00b3d520();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x154))((void *)(piVar2), 0);
  }
  return;
}
#undef DAT_015fd918
#undef DAT_0167ea54
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_01003c60 @ 0x01003c60 (SporeApp(V2).c:1913118) [ci_lift, regvars, vcall_this]
void FUN_01003c60_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *this_00;
  float10 fVar5;
  float fVar6;
  float unaff_retaddr;
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  if ((iVar2 == 0) || (cVar1 = FUN_00c37170(iVar2), cVar1 != '\0')) {
    iVar2 = FUN_01021080();
    if (iVar2 == 0) {
      piVar3 = (int *)FUN_0067dd10();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if ((piVar3 != (int *)0x0) &&
         (this_00 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cd), this_00 != (void *)0x0)) {
        FUN_01017170(this_00,*(float *)((int)this + 0x3c) * unaff_retaddr);
        FUN_010171b0(this_00,*(float *)((int)this + 0x3c) * param_1);
      }
    }
    else if ((0 < iVar2) && (iVar2 < 3)) {
      piVar3 = (int *)FUN_0067dd10();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cc), iVar4 != 0))
      {
        *(float *)(iVar4 + 0x6c) = unaff_retaddr * 0.005 + *(float *)(iVar4 + 0x6c);
        *(float *)(iVar4 + 0x70) = param_1 * 0.005 + *(float *)(iVar4 + 0x70);
        fVar5 = FUN_01017010(iVar2);
        fVar6 = *(float *)(iVar4 + 0x70);
        if (*(float *)(iVar4 + 0x70) <= 0.1) {
          fVar6 = 0.1;
        }
        if ((float)fVar5 <= fVar6) {
          fVar6 = (float)fVar5;
        }
        *(float *)(iVar4 + 0x70) = fVar6;
        fVar5 = FUN_010175b0(iVar2,*(float *)(iVar4 + 0x68));
        *(float *)(iVar4 + 0x80) = (float)((float10)*(float *)(iVar4 + 0x70) - fVar5);
        return;
      }
    }
  }
  return;
}

// FUN_01003df0 @ 0x01003df0 (SporeApp(V2).c:1913174) [ci_lift, code_label, frame, vcall_this, vcall_this_var]
#undef DAT_015b64c4
#undef DAT_015b64d0
#undef DAT_016dc798
#undef _DAT_015b6874
#undef _DAT_015b687c
#undef _DAT_015b6880
#undef _DAT_015b6884
#define DAT_015b64c4 (*(float *)GIMG(0x15b64c4))
#define DAT_015b64d0 (*(undefined4 *)GIMG(0x15b64d0))
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
#define _DAT_015b6874 (*(undefined4 *)GIMG(0x15b6874))
#define _DAT_015b687c (*(undefined4 *)GIMG(0x15b687c))
#define _DAT_015b6880 (*(undefined4 *)GIMG(0x15b6880))
#define _DAT_015b6884 (*(undefined4 *)GIMG(0x15b6884))
uint FUN_01003df0_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0xc0);
  char param_2 = (char)param_2_;
  extern uint LAB_01003eae();
  extern uint LAB_01003ec7();
  extern uint LAB_01004036();
  extern uint LAB_0100444c();
  extern uint LAB_010049a0();
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  uint uVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define cStack_b5 GHIDRA_FVAR(char, 0xb5)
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
#define local_80 GHIDRA_FVAR(int, 0x80)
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
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar7 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (((char)uVar7 != '\0') || (param_1[0x1ec] == 0)) {
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  FUN_01021300();
  iVar8 = FUN_00ffbe50();
  fVar9 = (float)FUN_00a1ad60(iVar8);
  fStack_b4 = fVar9;
  pfVar10 = (float *)(**(code **)(*(int *)((int)fVar9 + 0x34) + 0x2c))((void *)((int)fVar9 + 0x34));
  if ((*(char *)((int)fVar9 + 0x74c) == '\0') || (cStack_b5 = '\x01', (char)param_1[0x1d3] == '\0'))
  {
    cStack_b5 = '\0';
  }
  uVar11 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar12 = (void *)FUN_00b3d2a0();
  iVar8 = FUN_00ba9370(pvVar12,uVar11);
  iVar13 = FUN_00b3d300();
  pvVar12 = (void *)FUN_00f67d90(iVar13);
  bVar4 = FUN_00c772c0(pvVar12,0x5f1f0bc);
  if (bVar4) {
    bVar5 = FUN_00c772c0(pvVar12,0x5f1f0ca);
    bVar4 = true;
    if (bVar5) goto LAB_01003eae;
  }
  else {
LAB_01003eae: ;
    bVar4 = false;
  }
  if (iVar8 == 0) {
LAB_01003ec7: ;
    bVar5 = true;
  }
  else {
    uVar7 = FUN_00c309e0(iVar8);
    bVar5 = false;
    if ((char)uVar7 != '\0') goto LAB_01003ec7;
  }
  if (((iVar8 == 0) || (uVar7 = FUN_00c31640(iVar8), (char)uVar7 != '\0')) || (bVar3 = false, bVar4)
     ) {
    bVar3 = true;
  }
  iVar8 = FUN_01021080();
  fVar9 = fStack_b4;
  if (iVar8 != 1) {
    uVar11 = iVar8 - 2;
    if (uVar11 != 0) return uVar11 & 0xffffff00;
    fStack_bc = 10.0;
    FUN_0040cf10(*(int **)(DAT_016dc798 + 0x10),0x55e7dad,&fStack_bc);
    fStack_bc = fStack_bc * fStack_bc;
    if (((param_2 != '\0') || (iVar8 = FUN_008e7f80((int)fStack_b4 + 0x508), iVar8 == 2)) ||
       ((!bVar5 && (!bVar3)))) {
LAB_01004036: ;
      param_1[0x1c5] = 6;
      FUN_00c3c360(param_1,param_1[0x1ec]);
      uVar7 = *(undefined4 *)(param_1[0x1ec] + 0x70);
      cVar6 = '\0';
      uVar23 = 0;
      uVar22 = 0xb7735c3;
      pvVar12 = (void *)FUN_01046fc0();
      uVar11 = FUN_01045ae0(pvVar12,uVar7,uVar22,uVar23,cVar6);
      return uVar11 & 0xffffff00;
    }
    iVar8 = FUN_01021240();
    if ((iVar8 != 0) && (iVar13 = FUN_00b1fdb0(iVar8), iVar13 != -1)) {
      iVar13 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar14 = FUN_00b1fdb0(iVar8);
      if ((iVar14 != iVar13) &&
         (pfVar15 = (float *)FUN_005c65e0(iVar8),
         (*pfVar15 - *pfVar10) * (*pfVar15 - *pfVar10) +
         (pfVar15[1] - pfVar10[1]) * (pfVar15[1] - pfVar10[1]) +
         (pfVar15[2] - pfVar10[2]) * (pfVar15[2] - pfVar10[2]) < fStack_bc)) goto LAB_01004036;
    }
    pfVar15 = (float *)FUN_005c65e0(param_1[0x1ec]);
    if (fStack_bc <
        (*pfVar10 - *pfVar15) * (*pfVar10 - *pfVar15) +
        (pfVar10[2] - pfVar15[2]) * (pfVar10[2] - pfVar15[2]) +
        (pfVar10[1] - pfVar15[1]) * (pfVar10[1] - pfVar15[1])) goto LAB_01004036;
    pfVar15 = (float *)FUN_005c65e0(param_1[0x1ec]);
    iVar8 = param_1[0x1ec];
    iVar13 = FUN_01021240();
    if (iVar8 == iVar13) {
      pfVar15 = (float *)&DAT_015b64c4;
    }
    else {
      fStack_b0 = *pfVar15 - *pfVar10;
      fStack_ac = pfVar15[1] - pfVar10[1];
      fStack_a8 = pfVar15[2] - pfVar10[2];
      pfVar15 = FUN_00449c20(afStack_30,&fStack_b0);
    }
    fStack_a4 = *pfVar15;
    fStack_a0 = pfVar15[1];
    fStack_9c = pfVar15[2];
    if (cStack_b5 == '\0') {
LAB_0100444c: ;
      FUN_00bc3170((int)(param_1 + 0x192));
      fStack_88 = pfVar10[1] + DAT_015b6878 * fStack_a0;
      fStack_8c = *pfVar10 + fStack_a4 * DAT_015b6878;
      fStack_84 = pfVar10[2] + fStack_9c * DAT_015b6878;
      FUN_00c3bfe0(param_1,&fStack_8c);
    }
    else {
      iVar8 = FUN_00b3d4d0();
      uVar7 = FUN_00ac80f0(iVar8);
      if ((char)uVar7 != '\0') goto LAB_0100444c;
      piVar1 = param_1 + 0x192;
      cVar6 = FUN_00feba90((int)piVar1);
      if (cVar6 == '\0') {
        FUN_00bc3130((int)piVar1);
      }
      uVar21 = FUN_00bc3190((int)piVar1);
      uVar11 = (uint)(uVar21 >> 0x20);
      iVar8 = param_1[0x1ac] + _DAT_015b6884;
      fStack_94 = (float)(uVar11 & 0x80000000);
      fStack_bc = (float)((-(float10)(longlong)(((ulonglong)uVar11 & 0x80000000) << 0x20) +
                          (float10)(uVar21 & 0x7fffffffffffffff)) * (float10)0.001);
      if (0.99998474 <= ABS(fStack_9c)) {
        pfVar15 = (float *)&DAT_015b64c4;
      }
      else {
        fStack_98 = DAT_015b64d0 - fStack_a4 * fStack_9c;
        fStack_94 = DAT_015b64d4 - fStack_9c * fStack_a0;
        fStack_90 = DAT_015b64d8 - fStack_9c * fStack_9c;
        pfVar15 = FUN_00449c20(afStack_c,&fStack_98);
      }
      fStack_b0 = *pfVar15;
      fStack_98 = (float)iVar8;
      fStack_bc = -((DAT_016dc720 * fStack_bc) / (fStack_98 * _DAT_015b6880));
      fStack_ac = pfVar15[1];
      fStack_a8 = pfVar15[2];
      fStack_70 = -fStack_a0 * fStack_a8 - -fStack_9c * fStack_ac;
      fStack_6c = fStack_b0 * -fStack_9c - -fStack_a4 * fStack_a8;
      fStack_68 = -fStack_a4 * fStack_ac - fStack_b0 * -fStack_a0;
      FUN_00449c20(&fStack_7c,&fStack_70);
      fVar16 = (float10)fStack_bc;
      fVar17 = (float10)fsin((float10)fStack_98 * fVar16);
      fVar18 = (float10)fcos(fVar16);
      fStack_bc = (float)(fVar18 * fVar17 * (float10)_DAT_015b687c);
      fVar16 = (float10)fsin(fVar16);
      fStack_98 = (float)(fVar16 * fVar17 * (float10)_DAT_015b687c);
      fStack_7c = fStack_b0 * fStack_bc + fStack_a4 + fStack_7c * fStack_98;
      fStack_78 = fStack_bc * fStack_ac + fStack_a0 + fStack_98 * fStack_78;
      fStack_74 = fStack_9c + fStack_bc * fStack_a8 + fStack_98 * fStack_74;
      FUN_00449c20(&fStack_a4,&fStack_7c);
      fStack_8c = *pfVar10 + fStack_a4 * DAT_015b6878;
      fStack_88 = pfVar10[1] + fStack_a0 * DAT_015b6878;
      fStack_84 = pfVar10[2] + fStack_9c * DAT_015b6878;
      FUN_00c3bfe0(param_1,&fStack_8c);
      fStack_4c = -fStack_a4;
      fStack_48 = -fStack_a0;
      fStack_44 = -fStack_9c;
      FUN_0069b600(afStack_40,&fStack_4c,&fStack_b0);
      FUN_00c5ae00(param_1,afStack_40);
      FUN_00c37e60((int)param_1);
    }
    fStack_bc = 0.0;
    if ((bVar5) && (param_1[0x1db] != 3)) {
      if (*(int *)((int)fStack_b4 + 0x76c) != 3) {
        fStack_bc = fStack_b4;
      }
      pfVar15 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      fStack_b0 = *pfVar15;
      pfVar10 = *(float **)(local_80 + 0x78);
      fStack_ac = pfVar15[1];
      fStack_a8 = pfVar15[2];
      fStack_b4 = 3.4028235e+38;
      if (pfVar10 != *(float **)(local_80 + 0x7c)) {
        do {
          fVar9 = *pfVar10;
          if ((*(int *)((int)fVar9 + 0x714) == 3) && (*(int *)((int)fVar9 + 0x76c) != 3)) {
            pfVar15 = (float *)(**(code **)(*(int *)((int)fVar9 + 0x34) + 0x2c))((void *)((int)fVar9 + 0x34));
            fVar19 = (fStack_a8 - pfVar15[2]) * (fStack_a8 - pfVar15[2]) +
                     (fStack_ac - pfVar15[1]) * (fStack_ac - pfVar15[1]) +
                     (fStack_b0 - *pfVar15) * (fStack_b0 - *pfVar15);
            if (fVar19 < fStack_b4) {
              fStack_bc = fVar9;
              fStack_b4 = fVar19;
            }
          }
          pfVar10 = pfVar10 + 1;
        } while (pfVar10 != *(float **)(local_80 + 0x7c));
      }
      if (fStack_bc != 0.0) {
        uVar11 = (**(code **)(param_1[0x142] + 0x50))((void *)(param_1 + 0x142), (int)fStack_bc + 0x508);
        return uVar11 & 0xffffff00;
      }
    }
    goto LAB_01004afa;
  }
  fVar16 = FUN_00c3ae70((int)fStack_b4);
  fStack_b4 = (float)((fVar16 + (float10)1.0) * (float10)_DAT_015b6874);
  if (cStack_b5 == '\0') {
LAB_010049a0: ;
    FUN_00bc3170((int)(param_1 + 0x192));
    fStack_8c = (float)param_1[0x1a5] * fStack_b4 + *pfVar10;
    fStack_88 = pfVar10[1] + (float)param_1[0x1a6] * fStack_b4;
    fStack_84 = pfVar10[2] + (float)param_1[0x1a7] * fStack_b4;
    uVar11 = FUN_00c3bfe0(param_1,&fStack_8c);
  }
  else {
    iVar8 = FUN_00b3d4d0();
    uVar7 = FUN_00ac80f0(iVar8);
    if ((char)uVar7 != '\0') goto LAB_010049a0;
    piVar1 = param_1 + 0x192;
    cVar6 = FUN_00feba90((int)piVar1);
    if (cVar6 == '\0') {
      FUN_00bc3130((int)piVar1);
    }
    uVar21 = FUN_00bc3190((int)piVar1);
    uVar11 = (uint)(uVar21 >> 0x20);
    iVar8 = param_1[0x1ac] + _DAT_015b6884;
    fStack_94 = (float)(uVar11 & 0x80000000);
    fStack_98 = (float)((-(float10)(longlong)(((ulonglong)uVar11 & 0x80000000) << 0x20) +
                        (float10)(uVar21 & 0x7fffffffffffffff)) * (float10)0.001);
    if (0.99998474 <=
        (float)param_1[0x1a7] * DAT_015b64d8 + (float)param_1[0x1a6] * DAT_015b64d4 +
        (float)param_1[0x1a5] * DAT_015b64d0) {
      pfVar15 = (float *)&DAT_015b64c4;
    }
    else {
      fVar19 = (float)param_1[0x1a5] * DAT_015b64d0 + (float)param_1[0x1a6] * DAT_015b64d4 +
               (float)param_1[0x1a7] * DAT_015b64d8;
      fStack_8c = DAT_015b64d0 - fVar19 * (float)param_1[0x1a5];
      fStack_88 = DAT_015b64d4 - fVar19 * (float)param_1[0x1a6];
      fStack_84 = DAT_015b64d8 - fVar19 * (float)param_1[0x1a7];
      pfVar15 = FUN_00449c20(afStack_18,&fStack_8c);
    }
    fStack_a4 = *pfVar15;
    fStack_bc = (float)iVar8;
    fStack_98 = -((fStack_98 * DAT_016dc720) / (fStack_bc * _DAT_015b6880));
    fStack_a0 = pfVar15[1];
    fStack_9c = pfVar15[2];
    fStack_8c = -(float)param_1[0x1a6] * fStack_9c - -(float)param_1[0x1a7] * fStack_a0;
    fStack_88 = fStack_a4 * -(float)param_1[0x1a7] - -(float)param_1[0x1a5] * fStack_9c;
    fStack_84 = -(float)param_1[0x1a5] * fStack_a0 - fStack_a4 * -(float)param_1[0x1a6];
    FUN_00449c20(&fStack_7c,&fStack_8c);
    fVar16 = (float10)fStack_98;
    fVar17 = (float10)fsin((float10)fStack_bc * fVar16);
    fVar18 = (float10)fcos(fVar16);
    fStack_bc = (float)(fVar18 * fVar17 * (float10)_DAT_015b687c);
    fVar16 = (float10)fsin(fVar16);
    fStack_98 = (float)(fVar16 * fVar17 * (float10)_DAT_015b687c);
    fStack_8c = fStack_a4 * fStack_bc + (float)param_1[0x1a5] + fStack_7c * fStack_98;
    fStack_88 = (float)param_1[0x1a6] + fStack_bc * fStack_a0 + fStack_98 * fStack_78;
    fStack_84 = (float)param_1[0x1a7] + fStack_bc * fStack_9c + fStack_98 * fStack_74;
    FUN_00449c20(&fStack_b0,&fStack_8c);
    fStack_6c = pfVar10[1] + fStack_b4 * fStack_ac;
    fStack_70 = fStack_b0 * fStack_b4 + *pfVar10;
    fStack_68 = pfVar10[2] + fStack_b4 * fStack_a8;
    FUN_00c3bfe0(param_1,&fStack_70);
    fStack_64 = -fStack_b0;
    fStack_60 = -fStack_ac;
    fStack_5c = -fStack_a8;
    FUN_0069b600(afStack_40,&fStack_64,&fStack_a4);
    FUN_00c5ae00(param_1,afStack_40);
    uVar11 = FUN_00c37e60((int)param_1);
  }
  if (!bVar5) {
    if (!bVar3) {
      pcVar2 = *(code **)(param_1[0xd] + 0x2c);
      param_1[0x1c5] = 6;
      pfVar10 = (float *)(*pcVar2)((void *)(param_1 + 0xd));
      pfVar10 = FUN_00449c20(afStack_24,pfVar10);
      fStack_58 = *pfVar10 * 3000.0;
      fStack_54 = pfVar10[1] * 3000.0;
      fStack_50 = pfVar10[2] * 3000.0;
      uVar11 = FUN_00c3bfe0(param_1,&fStack_58);
    }
    return uVar11 & 0xffffff00;
  }
  pfVar10 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
  fStack_b0 = *pfVar10;
  fStack_ac = pfVar10[1];
  fStack_a8 = pfVar10[2];
  pfVar10 = *(float **)(local_80 + 0x78);
  fStack_b4 = 3.4028235e+38;
  if (pfVar10 != *(float **)(local_80 + 0x7c)) {
    do {
      fVar19 = *pfVar10;
      if (*(int *)((int)fVar19 + 0x714) == 3) {
        pfVar15 = (float *)(**(code **)(*(int *)((int)fVar19 + 0x34) + 0x2c))((void *)((int)fVar19 + 0x34));
        fVar20 = (fStack_a8 - pfVar15[2]) * (fStack_a8 - pfVar15[2]) +
                 (fStack_ac - pfVar15[1]) * (fStack_ac - pfVar15[1]) +
                 (fStack_b0 - *pfVar15) * (fStack_b0 - *pfVar15);
        if (fVar20 < fStack_b4) {
          fVar9 = fVar19;
          fStack_b4 = fVar20;
        }
      }
      pfVar10 = pfVar10 + 1;
    } while (pfVar10 != *(float **)(local_80 + 0x7c));
  }
  if (fVar9 != 0.0) {
    uVar11 = (**(code **)(param_1[0x142] + 0x50))((void *)(param_1 + 0x142), (int)fVar9 + 0x508);
    return uVar11 & 0xffffff00;
  }
LAB_01004afa: ;
  uVar11 = (**(code **)(param_1[0x142] + 0x50))((void *)(param_1 + 0x142), 0);
  return uVar11 & 0xffffff00;
}
#undef fStack_bc
#undef cStack_b5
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
#undef local_80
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
#undef afStack_40
#undef afStack_30
#undef afStack_24
#undef afStack_18
#undef afStack_c
#undef DAT_015b64c4
#undef DAT_015b64d0
#undef DAT_016dc798
#undef _DAT_015b6874
#undef _DAT_015b687c
#undef _DAT_015b6880
#undef _DAT_015b6884
#define DAT_015b64c4 (*(undefined4 *)GIMG(0x15b64c4))
#define DAT_015b64d0 (*(float *)GIMG(0x15b64d0))
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01004bb0 @ 0x01004bb0 (SporeApp(V2).c:1913540) [vcall_this]
int * FUN_01004bb0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x78);
  if (piVar3 != *(int **)((int)this + 0x7c)) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      if ((iVar2 == param_1) && (piVar1[0x1c5] == 3)) {
        return piVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 0x7c));
  }
  return (int *)0x0;
}

// FUN_01004c00 @ 0x01004c00 (SporeApp(V2).c:1913563)
int FUN_01004c00(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  for (piVar2 = *(int **)(param_1 + 0x78); piVar2 != *(int **)(param_1 + 0x7c); piVar2 = piVar2 + 1)
  {
    if (*(int *)(*piVar2 + 0x714) == 8) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

// FUN_01004c30 @ 0x01004c30 (SporeApp(V2).c:1913581) [vcall_this]
uint FUN_01004c30(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = FUN_00ffbe50();
  uVar3 = FUN_00a1ad60(iVar2);
  piVar4 = *(int **)(param_1 + 0x78);
  uVar1 = *(uint *)(uVar3 + 0x544);
  if (piVar4 != *(int **)(param_1 + 0x7c)) {
    do {
      if (((int *)*piVar4)[0x1c5] == 8) {
        uVar3 = (**(code **)(*(int *)*piVar4 + 0x4c))((void *)(*piVar4));
        if (uVar3 == uVar1) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x7c));
  }
  return uVar3 & 0xffffff00;
}

// FUN_01004c80 @ 0x01004c80 (SporeApp(V2).c:1913611) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_015b64c0
#define _DAT_015b64c0 (*(undefined4 *)GIMG(0x15b64c0))
int FUN_01004c80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *unaff_retaddr;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cc);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = FUN_00ffbe50();
      iVar3 = FUN_00a1ad60(iVar3);
      fStack_1c = *unaff_retaddr - *(float *)(iVar3 + 0x718);
      fStack_18 = unaff_retaddr[1] - *(float *)(iVar3 + 0x71c);
      fVar4 = unaff_retaddr[2] - *(float *)(iVar3 + 0x720);
      iVar3 = iVar3 + 0x718;
      fVar5 = fStack_1c * fStack_1c + fStack_18 * fStack_18 + fVar4 * fVar4;
      if (1.5258789e-05 <= SQRT(fVar5)) {
        fStack_14 = 1.0 / SQRT(fVar5 + 1e-08);
        fStack_1c = fStack_1c * fStack_14;
        fStack_18 = fStack_18 * fStack_14;
        fStack_14 = fStack_14 * fVar4;
        *(undefined4 *)(iVar2 + 200) = *(undefined4 *)(iVar2 + 0x6c);
        *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(iVar2 + 0x70);
        iVar3 = FUN_01021080();
        if (iVar3 == 1) {
          fVar4 = *(float *)(param_1 + 0x38);
        }
        else {
          if (iVar3 + -2 != 0) {
            return iVar3 + -2;
          }
          fVar4 = *(float *)(param_1 + 0x34);
        }
        fVar4 = fVar4 * _DAT_015b64c0;
        fStack_1c = -fStack_1c;
        fStack_18 = -fStack_18;
        fStack_14 = -fStack_14;
        iVar3 = FUN_01042480(&fStack_10,&fStack_1c);
        *(undefined4 *)(iVar2 + 0xcc) = uStack_c;
        *(float *)(iVar2 + 0xc4) = fStack_8;
        *(float *)(iVar2 + 0xc4) = fStack_8 - fVar4;
        *(undefined4 *)(iVar2 + 0xd0) = 0;
        *(undefined1 *)(iVar2 + 0xd4) = 1;
        return iVar3;
      }
    }
  }
  return iVar3;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef uStack_c
#undef fStack_8
#undef _DAT_015b64c0

// FUN_01004e50 @ 0x01004e50 (SporeApp(V2).c:1913678) [frame]
void FUN_01004e50(void)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int *this;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  int iVar13;
#define local_30 GHIDRA_FARR(int, [12], 0x30)
  
  iVar2 = FUN_01021080();
  if (iVar2 == 0) {
    this = (int *)FUN_010212a0();
    iVar2 = FUN_01021260();
    pvVar3 = (void *)FUN_00b8de30((int)this);
    SP_cPlanetRecord_SetIsBlownUp(this,'\x01');
    FUN_00c706d0(this,0);
    iVar13 = 1;
    uVar10 = 0x5c54d48f;
    pvVar4 = (void *)FUN_00675250();
    FUN_00676e90(pvVar4,uVar10,iVar13);
    iVar13 = FUN_00b3d2a0();
    pvVar4 = (void *)GetSnapType(iVar13);
    if ((pvVar3 == pvVar4) && (piVar5 = (int *)FUN_00bbaa60(pvVar3,0), this == piVar5)) {
      iVar13 = 1;
      uVar10 = 0xc280a311;
      pvVar4 = (void *)FUN_00675250();
      FUN_00676e90(pvVar4,uVar10,iVar13);
    }
    piVar5 = (int *)FUN_01021230();
    iVar13 = FUN_00c8b770(piVar5);
    if (iVar13 != 0) {
      iVar8 = *(int *)(iVar13 + 0x14) - *(int *)(iVar13 + 0x10) >> 2;
      iVar7 = 0;
      if (0 < iVar8) {
        do {
          iVar1 = *(int *)(*(int *)(iVar13 + 0x10) + iVar7 * 4);
          iVar6 = FUN_00c71530(iVar1);
          if (iVar6 == iVar2) {
            piVar5 = *(int **)(iVar1 + 0x13c);
            SP_cPlanetRecord_SetIsBlownUp(piVar5,'\x01');
            FUN_00c706d0(piVar5,0);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
    }
    FUN_00bb9c40(pvVar3,'\x01');
    piVar5 = local_30;
    piVar11 = local_30 + 3;
    uVar9 = 0;
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    local_30[7] = 0;
    local_30[8] = 0;
    local_30[9] = 0;
    local_30[10] = 0;
    local_30[0xb] = 0;
    iVar2 = XML_GetIdAttributeIndex_08d0e0((int)this);
    FUN_00e39ab0(0x57779cbb,0,(uint *)(local_30 + 9),local_30 + 6,iVar2,uVar9,piVar11,piVar5);
    cVar12 = '\0';
    pvVar3 = (void *)FUN_00fd9c60();
    FUN_00fde3e0(pvVar3,cVar12);
  }
  return;
}
#undef local_30

// FUN_01004fc0 @ 0x01004fc0 (SporeApp(V2).c:1913761) [ci_lift, frame]
void FUN_01004fc0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar2 = FUN_010212a0();
  if ((iVar2 != 0) &&
     (piVar1 = *(int **)(iVar2 + 0xd4),
     piVar3 = (int *)FUN_00ac0d80(*(int **)(iVar2 + 0xd0),piVar1,(int *)param_1), piVar3 != piVar1))
  {
    puVar6 = param_1;
    pvVar4 = (void *)FUN_00401090();
    pvVar4 = FUN_004df550(pvVar4,puVar6);
    if ((pvVar4 != (void *)0x0) && (*(int *)((int)pvVar4 + 0x57c) == -0x615cfce6)) {
      iVar2 = FUN_01041d30((int)pvVar4);
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      iVar5 = 0;
      FUN_00b3d450();
      while ((local_c == 0 ||
             (((local_c == *param_1 && (local_8 == param_1[1])) && (local_4 == param_1[2]))))) {
        iVar5 = FUN_00ac10a0(iVar2);
        if (iVar5 == 0) {
          return;
        }
        local_c = *(uint *)(iVar5 + 0x504);
        local_8 = *(uint *)(iVar5 + 0x508);
        local_4 = *(uint *)(iVar5 + 0x50c);
      }
      if ((iVar5 != 0) && (pvVar4 = (void *)FUN_01021260(), pvVar4 != (void *)0x0)) {
        FUN_00c74730(pvVar4,param_1,&local_c);
        pvVar4 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)pvVar4);
        if (pvVar4 != (void *)0x0) {
          FUN_00c7ed00(pvVar4,param_1,&local_c);
        }
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010050d0 @ 0x010050d0 (SporeApp(V2).c:1913813) [vcall_this]
void FUN_010050d0(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_00bf01e0((int)piVar2), 0 < iVar3)) {
    puVar4 = (undefined4 *)FUN_00bef6c0((int)piVar2);
    piVar1 = (int *)puVar4[1];
    for (piVar2 = (int *)*puVar4; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      iVar3 = FUN_00bd9e30(*piVar2);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 0x34) + 0x54))((void *)(iVar3 + 0x34), param_1);
      }
    }
  }
  return;
}

// FUN_01005130 @ 0x01005130 (SporeApp(V2).c:1913838) [ci_lift]
void FUN_01005130_ghidra(int param_1)
{
  int *this;
  int iVar1;
  
  this = (int *)FUN_01067e60(*(int *)(param_1 + 0x14));
  if (this != (int *)0x0) {
    FUN_00e0fb50(this);
    FUN_00e0ad00(this,4);
    FUN_00e0e1a0(this);
  }
  FUN_0106ab20(*(void **)(param_1 + 0x14),1);
  FUN_01066200(*(void **)(param_1 + 0x14),0);
  iVar1 = FUN_00b3d300();
  FUN_00b22960(iVar1);
  return;
}

// FUN_01005180 @ 0x01005180 (SporeApp(V2).c:1913859) [frame]
void * FUN_01005180(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined8 uVar8;
  uint uVar9;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar9 = 4;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar9,param_1);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,7);
    iVar2 = FUN_00b3d380();
    uVar8 = FUN_00b316c0(iVar2);
    uVar8 = __aulldiv((uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),1000,0);
    **(undefined4 **)((int)pvVar1 + 0xc) = (int)uVar8;
    *(int *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(int *)(*(int *)((int)this + 0x30) + 0x30) - *(int *)(*(int *)((int)this + 0x30) + 0x2c)
         >> 2;
    iVar2 = FUN_01021300();
    uVar3 = FUN_00c30cb0(iVar2);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = uVar3;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    uVar9 = 0;
    iVar2 = FUN_01021240();
    if (iVar2 != 0) {
      uVar4 = FUN_00b1fdb0(iVar2);
      pvVar5 = (void *)FUN_00b3d2a0();
      pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
      puVar6 = (undefined4 *)FUN_005c65e0(iVar2);
      local_18 = *puVar6;
      local_14 = puVar6[1];
      local_10 = puVar6[2];
      if (pvVar5 != (void *)0x0) {
        pfVar7 = FUN_00c32cd0(pvVar5,local_c);
        uVar9 = FUN_00458a40(pfVar7);
      }
    }
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0xc) = local_18;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x10) = local_14;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x14) = local_10;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x14) = local_10;
    *(uint *)(*(int *)((int)pvVar1 + 0xc) + 0x18) = uVar9;
  }
  return pvVar1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_010052b0 @ 0x010052b0 (SporeApp(V2).c:1913920)
undefined4 FUN_010052b0(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 200) >> 8),
                  *(int *)(param_1 + 200) != *(int *)(param_1 + 0xcc));
}

// FUN_010052d0 @ 0x010052d0 (SporeApp(V2).c:1913929)
int FUN_010052d0(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0xe0) - *(int *)((int)this + 0xdc)) / 0x14;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)((int)this + 0xdc) + 0xc);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_01005320 @ 0x01005320 (SporeApp(V2).c:1913955) [vcall_this]
void FUN_01005320(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_010053a0 @ 0x010053a0 (SporeApp(V2).c:1913975) [vcall_this]
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
bool FUN_010053a0(void)
{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(DAT_016dc0fc + 0x40) + 0x74))((void *)(*(int *)(DAT_016dc0fc + 0x40)), &DAT_016dc1e0);
  return cVar1 != '\0';
}
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))

// FUN_010053c0 @ 0x010053c0 (SporeApp(V2).c:1913989) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_010053c0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  extern uint LAB_010053f2();
  extern uint LAB_01005408();
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined3 extraout_var;
  undefined4 extraout_EAX;
  void *this_00;
  bool bVar11;
  float10 fVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  uint uStack_4;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
  piVar2 = (int *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  if ((*(byte *)(piVar2 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar2 + 0x12) != 0) goto LAB_010053f2;
LAB_01005408: ;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*piVar2;
LAB_010053f2: ;
    if (piVar2 == (int *)0x0) goto LAB_01005408;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  }
  iVar3 = FUN_00b3d380();
  uVar5 = *(uint *)(iVar3 + 0x48);
  if ((*(uint *)(iVar3 + 0x48) & 1) != 0) goto LAB_010057ee;
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  pvVar4 = (void *)FUN_00ff3f00(*(int *)((int)this + 0x40));
  uVar5 = uStack_4;
  if (uStack_4 < 0x5417b46) {
    if (uStack_4 == 0x5417b45) {
      if (piVar2 != (int *)0x0) {
        uVar9 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        return CONCAT31((int3)((uint)uVar9 >> 8),1);
      }
      goto LAB_010057ee;
    }
    if (uStack_4 < 0x3056567) {
      if (uStack_4 != 0x3056566) {
        if (uStack_4 == 0x22d38ee) {
          uVar10 = FUN_01002df0(piVar2);
          uVar5 = 0;
          if ((uVar10 != 0) && (uVar5 = FUN_01021260(), uVar5 != uVar10)) {
            if (*(int *)((int)this + 0x40) != 0) {
              FUN_00ff3e80(*(int *)((int)this + 0x40));
            }
            iVar3 = FUN_00ffbe50();
            FUN_00ffdc20(iVar3);
            piVar2 = *(int **)(uVar10 + 0x13c);
            piVar1 = (int *)FUN_01021240();
            uVar9 = FUN_010219b0(piVar1,piVar2);
            return CONCAT31((int3)((uint)uVar9 >> 8),1);
          }
        }
        else if (uStack_4 == 0x2e81d88) {
          iVar3 = FUN_01021080();
          if (iVar3 == 0) {
            uVar5 = FUN_00b3d380();
            if ((*(byte *)(uVar5 + 0x48) & 1) == 0) {
              piVar2 = (int *)FUN_00b3d300();
              piVar2 = FUN_00b25fb0(piVar2);
              uVar5 = 0;
              if ((piVar2 != (int *)0x0) && (uVar5 = FUN_00bf01e0((int)piVar2), 0 < (int)uVar5)) {
                piVar1 = (int *)FUN_00b3d240();
                (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &stack0xffffffec,0,DAT_016dc100,DAT_016dc104);
                iVar3 = FUN_00befee0(piVar2,(float *)&stack0xffffffd8,0);
                uVar5 = 0;
                if (iVar3 != 0) {
                  uVar16 = 0;
                  uVar15 = 0;
                  uVar14 = 1;
                  uVar13 = 0;
                  pfVar8 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
                  pvVar4 = (void *)FUN_00ffbe50();
                  uVar9 = FUN_00ffc350(pvVar4,pfVar8,uVar13,uVar14,uVar15,uVar16);
                  return CONCAT31((int3)((uint)uVar9 >> 8),1);
                }
              }
            }
          }
          else if (iVar3 == 1) {
            pvVar4 = (void *)FUN_01021300();
            iVar3 = FUN_00c30c60((int)pvVar4);
            piVar2 = (int *)FUN_00c31730(pvVar4);
            iVar6 = FUN_01021230();
            iVar7 = FUN_01021260();
            if (((piVar2 == (int *)0x0) || (*(int *)(iVar6 + 0x48) != iVar3)) ||
               (*(int **)(iVar7 + 0x13c) == piVar2)) {
              iVar3 = FUN_01004c80((int)this);
              return CONCAT31((int3)((uint)iVar3 >> 8),1);
            }
            piVar1 = FUN_00ae9790((int *)&stack0x00000000);
            pvVar4 = (void *)FUN_00b3d2a0();
            FUN_00bb59b0(pvVar4,piVar2,piVar1);
            (**(code **)(_DAT_00000000 + 0x2c))();
            uVar5 = FUN_01004c80((int)this);
          }
          else {
            uVar5 = iVar3 - 2U;
            if (iVar3 - 2U == 0) {
              iVar3 = FUN_01021300();
              iVar3 = FUN_00c30c60(iVar3);
              uVar5 = FUN_01021230();
              if ((iVar3 != 0) && (*(int *)(uVar5 + 0x48) != iVar3)) {
                FUN_005c65e0(iVar3);
                iVar3 = FUN_01004c80((int)this);
                return CONCAT31((int3)((uint)iVar3 >> 8),1);
              }
            }
          }
        }
        goto LAB_010057ee;
      }
      uVar5 = FUN_01021080();
      if (((uVar5 != 0) || (uVar5 = FUN_00b67740(piVar2), uVar5 == 0)) ||
         (*(int *)(uVar5 + 0x714) == 0)) goto LAB_010057ee;
      bVar11 = *(int *)(uVar5 + 0x714) == 3;
      goto LAB_010057d9;
    }
    if (uStack_4 != 0x4dd13d1) goto LAB_010057ee;
    iVar3 = FUN_00b18720(piVar2);
    uVar5 = 0;
    if (iVar3 == 0) goto LAB_010057ee;
    piVar2 = (int *)(iVar3 + 0x588);
  }
  else if (uStack_4 == 0x54a7806) {
    if (piVar2 == (int *)0x0) goto LAB_010057ee;
    uVar5 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    bVar11 = uVar5 == 0;
LAB_010057d9: ;
    if (bVar11) goto LAB_010057ee;
    piVar2 = (int *)(uVar5 + 0x508);
  }
  else {
    if (uStack_4 != 0x57df7e0) {
      if (((uStack_4 == 0x589c84b) && (uVar5 = FUN_010662d0(piVar2), uVar5 != 0)) &&
         (*(int *)(uVar5 + 0x34) == 0)) {
        iVar3 = FUN_01021240();
        uVar5 = png_get_error_ptr_240dc0(iVar3);
        if (uVar5 == 2) {
          bVar11 = FUN_010053a0();
          uVar5 = CONCAT31(extraout_var,bVar11);
          if (!bVar11) goto LAB_010057ee;
        }
        else if (uVar5 != 1) goto LAB_010057ee;
        piVar2 = (int *)FUN_0067dd10();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
        piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        iVar3 = FUN_00c375b0(piVar2);
        uVar5 = 0;
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xd7) = 1;
          fVar12 = FUN_01017030(1);
          *(float *)(iVar3 + 0xb4) = (float)fVar12;
          return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
        }
      }
      goto LAB_010057ee;
    }
    if (piVar2 == (int *)0x0) goto LAB_010057ee;
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    uVar5 = 0;
    if (iVar3 == 0) goto LAB_010057ee;
    piVar2 = (int *)(iVar3 + 0x518);
  }
  this_00 = (void *)FUN_00ffbe50();
  uVar5 = FUN_00ffd710(this_00,pvVar4,piVar2);
LAB_010057ee: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}

// FUN_01005800 @ 0x01005800 (SporeApp(V2).c:1914180) [ci_lift, frame, vcall_this]
#undef _DAT_016dc728
#undef _DAT_016dc72c
#undef _DAT_016dc730
#undef _DAT_016dc734
#undef _DAT_016dc738
#undef _DAT_016dc73c
#undef _DAT_016dc740
#undef _DAT_016dc744
#undef _DAT_016dc748
#undef _DAT_016dc74c
#undef _DAT_016dc750
#undef _DAT_016dc754
#undef _DAT_016dc758
#undef _DAT_016dc75c
#undef _DAT_016dc760
#undef _DAT_016dc764
#undef _DAT_016dc768
#undef _DAT_016dc76c
#undef _DAT_016dc770
#undef _DAT_016dc774
#undef _DAT_016dc778
#undef _DAT_016dc77c
#undef _DAT_016dc780
#undef _DAT_016dc784
#undef _DAT_016dc788
#undef _DAT_016dc78c
#undef _DAT_016dc790
#undef _DAT_016dc794
#define _DAT_016dc728 (*(undefined4 *)GIMG(0x16dc728))
#define _DAT_016dc72c (*(undefined4 *)GIMG(0x16dc72c))
#define _DAT_016dc730 (*(undefined4 *)GIMG(0x16dc730))
#define _DAT_016dc734 (*(undefined4 *)GIMG(0x16dc734))
#define _DAT_016dc738 (*(undefined4 *)GIMG(0x16dc738))
#define _DAT_016dc73c (*(undefined4 *)GIMG(0x16dc73c))
#define _DAT_016dc740 (*(undefined4 *)GIMG(0x16dc740))
#define _DAT_016dc744 (*(undefined4 *)GIMG(0x16dc744))
#define _DAT_016dc748 (*(undefined4 *)GIMG(0x16dc748))
#define _DAT_016dc74c (*(undefined4 *)GIMG(0x16dc74c))
#define _DAT_016dc750 (*(undefined4 *)GIMG(0x16dc750))
#define _DAT_016dc754 (*(undefined4 *)GIMG(0x16dc754))
#define _DAT_016dc758 (*(undefined4 *)GIMG(0x16dc758))
#define _DAT_016dc75c (*(undefined4 *)GIMG(0x16dc75c))
#define _DAT_016dc760 (*(undefined4 *)GIMG(0x16dc760))
#define _DAT_016dc764 (*(undefined4 *)GIMG(0x16dc764))
#define _DAT_016dc768 (*(undefined4 *)GIMG(0x16dc768))
#define _DAT_016dc76c (*(undefined4 *)GIMG(0x16dc76c))
#define _DAT_016dc770 (*(undefined4 *)GIMG(0x16dc770))
#define _DAT_016dc774 (*(undefined4 *)GIMG(0x16dc774))
#define _DAT_016dc778 (*(undefined4 *)GIMG(0x16dc778))
#define _DAT_016dc77c (*(undefined4 *)GIMG(0x16dc77c))
#define _DAT_016dc780 (*(undefined4 *)GIMG(0x16dc780))
#define _DAT_016dc784 (*(undefined4 *)GIMG(0x16dc784))
#define _DAT_016dc788 (*(undefined4 *)GIMG(0x16dc788))
#define _DAT_016dc78c (*(undefined4 *)GIMG(0x16dc78c))
#define _DAT_016dc790 (*(undefined4 *)GIMG(0x16dc790))
#define _DAT_016dc794 (*(undefined4 *)GIMG(0x16dc794))
void FUN_01005800_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *puVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar5 = -1;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  if ((_DAT_016dc794 & 1) == 0) {
    _DAT_016dc794 = _DAT_016dc794 | 1;
    _DAT_016dc728 = DAT_016dc648;
    _DAT_016dc72c = DAT_016dc64c;
    _DAT_016dc730 = DAT_016dc650;
    _DAT_016dc734 = DAT_016dc654;
    _DAT_016dc738 = DAT_016dc658;
    _DAT_016dc73c = DAT_016dc65c;
    _DAT_016dc740 = DAT_016dc660;
    _DAT_016dc744 = DAT_016dc664;
    _DAT_016dc748 = DAT_016dc668;
    _DAT_016dc74c = DAT_016dc66c;
    _DAT_016dc750 = DAT_016dc670;
    _DAT_016dc754 = DAT_016dc674;
    _DAT_016dc758 = DAT_016dc678;
    _DAT_016dc75c = DAT_016dc67c;
    _DAT_016dc760 = DAT_016dc680;
    _DAT_016dc764 = DAT_016dc684;
    _DAT_016dc768 = DAT_016dc688;
    _DAT_016dc76c = DAT_016dc68c;
    _DAT_016dc770 = DAT_016dc690;
    _DAT_016dc774 = DAT_016dc694;
    _DAT_016dc778 = DAT_016dc698;
    _DAT_016dc77c = DAT_016dc69c;
    _DAT_016dc780 = DAT_016dc6a0;
    _DAT_016dc784 = DAT_016dc6a4;
    _DAT_016dc788 = DAT_016dc6a8;
    _DAT_016dc78c = DAT_016dc6ac;
    _DAT_016dc790 = DAT_016dc6b0;
  }
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x10fc),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1100),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1104),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1108),&local_14);
  SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x110c),&local_14);
  iVar2 = local_10 - local_14 >> 2;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (0 < iVar2) {
    iVar6 = iVar5;
    do {
      iVar1 = *(int *)(local_14 + iVar4 * 4);
      iVar5 = iVar6;
      if (iVar1 < -0xbd41acf) {
        if (iVar1 == -0xbd41ad0) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x100;
        }
        else if (iVar1 < -0x431b5267) {
          if (iVar1 == -0x431b5268) {
            iVar5 = 2;
          }
          else if (iVar1 < -0x5f72b7d5) {
            if (iVar1 == -0x5f72b7d6) {
              *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x200;
            }
            else if (iVar1 == -0x6d2eef7d) {
              *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 8;
            }
            else if (iVar1 == -0x6502663f) {
              iVar5 = 1;
            }
          }
          else if (iVar1 == -0x584c2106) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x10;
          }
          else if (iVar1 == -0x4d8b8e3a) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x40;
          }
        }
        else if (iVar1 < -0x12b76466) {
          if (iVar1 == -0x12b76467) {
            iVar5 = 7;
          }
          else if (iVar1 == -0x30808880) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x800;
          }
          else if (iVar1 == -0x294d3810) {
            *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 2;
          }
        }
        else if (iVar1 == -0xf249fc7) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 4;
        }
      }
      else if (iVar1 < 0x496d8850) {
        if (iVar1 == 0x496d884f) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x80;
        }
        else if (iVar1 < 0xd7dbbe2) {
          iVar5 = 4;
          if (iVar1 != 0xd7dbbe1) {
            if (iVar1 == 0xb7b9820) {
              iVar5 = 0;
            }
            else {
              iVar5 = iVar6;
              if (iVar1 == 0xbc14e8f) {
                *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x20;
              }
            }
          }
        }
        else if (iVar1 == 0x2ac5df1f) {
          iVar5 = 6;
        }
        else if (iVar1 == 0x46aff0dc) {
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x400;
        }
      }
      else if (iVar1 < 0x69073563) {
        if (iVar1 == 0x69073562) {
          iVar5 = 3;
        }
        else if (iVar1 == 0x622280f4) {
          iVar5 = 8;
        }
        else if (iVar1 == 0x629ee549) {
          iVar5 = 5;
        }
      }
      else if (iVar1 == 0x714e0388) {
        *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 1;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar5;
    } while (iVar4 < iVar2);
  }
  puVar7 = &DAT_016dc728;
  iVar2 = 10;
  do {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x40) + 0x68))((void *)(*(int *)(param_1 + 0x40)), puVar7);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x78))((void *)(*(int *)(param_1 + 0x40)), iVar4);
    }
    puVar7 = puVar7 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (iVar5 != -1) {
    puVar8 = (undefined4 *)(&DAT_016dc728 + iVar5 * 0xc);
    FUN_00b3d390();
    FUN_0104e340(puVar8);
  }
  uVar3 = FUN_00685520(2);
  if ((char)uVar3 != '\0') {
    FUN_00fd9c60();
    FUN_00fdbf90();
  }
  FUN_00ffbe50();
  FUN_00ffda80();
  FUN_00ffbe50();
  FUN_00ffd8e0();
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_016dc728
#undef _DAT_016dc72c
#undef _DAT_016dc730
#undef _DAT_016dc734
#undef _DAT_016dc738
#undef _DAT_016dc73c
#undef _DAT_016dc740
#undef _DAT_016dc744
#undef _DAT_016dc748
#undef _DAT_016dc74c
#undef _DAT_016dc750
#undef _DAT_016dc754
#undef _DAT_016dc758
#undef _DAT_016dc75c
#undef _DAT_016dc760
#undef _DAT_016dc764
#undef _DAT_016dc768
#undef _DAT_016dc76c
#undef _DAT_016dc770
#undef _DAT_016dc774
#undef _DAT_016dc778
#undef _DAT_016dc77c
#undef _DAT_016dc780
#undef _DAT_016dc784
#undef _DAT_016dc788
#undef _DAT_016dc78c
#undef _DAT_016dc790
#undef _DAT_016dc794

// FUN_01005c60 @ 0x01005c60 (SporeApp(V2).c:1914360) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
float10 FUN_01005c60_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern int iRam02ae0c7e;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0x1005c71;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0x1005c8a;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_10 = local_8;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x8da597e4);
  ppiStack_10 = (int **)0x3f800000;
  switch((int)(local_8[0])) {
  case 0x0: ;
    uVar3 = 0xdc13b0ec;
    break;
  case 0x1: ;
  case 0x2: ;
  case 0x6: ;
  case 0x8: ;
    uVar3 = 0xee6cc96d;
    break;
  case 0x3: ;
    uVar3 = 0x2f5c9502;
    break;
  default: ;
    goto switchD_01005cba_caseD_4;
  case 0x5: ;
    uVar3 = 0x97b7d5cb;
    break;
  case 0x9: ;
    uVar3 = 0x2da66ec8;
    break;
  case 0xa: ;
    uVar3 = 0x7492aef4;
    break;
  case 0xb: ;
    uVar3 = 0x7c945213;
  }
  FUN_0040cf10((int *)0x2ae0c7e,uVar3,&ppiStack_10);
switchD_01005cba_caseD_4: ;
  (**(code **)(iRam02ae0c7e + 4))();
  return (float10)ghidra_p2f((void *)(ppiStack_10));
}
#undef ppiStack_10
#undef local_8

// FUN_01005d80 @ 0x01005d80 (SporeApp(V2).c:1914416) [ci_lift, frame]
void FUN_01005d80_ghidra(void *this, int param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  bool bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_30 GHIDRA_FARR(int, [12], 0x30)
  
  iVar2 = FUN_01021300();
  FUN_00c30c80(iVar2);
  uVar4 = 0;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (param_1 == '\0') {
    iVar2 = *(int *)((int)pvVar3 + 0x110c);
  }
  else {
    iVar2 = SP_W1G2_55_KeyCombine(*(int *)((int)pvVar3 + 0x10fc),*(int *)((int)pvVar3 + 0x1100),
                         *(int *)((int)pvVar3 + 0x1104),*(int *)((int)pvVar3 + 0x1108));
  }
  if (iVar2 != 0) {
    FUN_00c75cc0(pvVar3,0x2db6dad3,iVar2);
    uVar6 = 0x11;
    uVar5 = param_2;
    if (iVar2 < -0x3093d54b) {
      if (iVar2 == -0x3093d54c) {
        uVar6 = 0xc;
        uVar4 = 0x7afcb267;
        uVar5 = 0xa6cb4c9f;
      }
      else if (iVar2 < -0x4bf2de78) {
        if (iVar2 == -0x4bf2de79) {
          uVar6 = 0x10;
          uVar4 = 0xda2fec0e;
          uVar5 = 0x7bceaa86;
        }
        else if (iVar2 == -0x631b9c64) {
          uVar6 = 0xb;
          uVar4 = 0x3e06ba31;
          uVar5 = 0xd832b059;
        }
        else if (iVar2 == -0x5a9a917c) {
          uVar4 = 0xae94ffe3;
          uVar5 = 0x6cd9ec7b;
        }
      }
      else if (iVar2 == -0x4bc93f44) {
        uVar6 = 0xf;
        uVar4 = 0x59bf4bc7;
        uVar5 = 0xcdb3696f;
      }
      else if (iVar2 == -0x48346086) {
        uVar6 = 10;
        uVar4 = 0x23752db5;
        uVar5 = 0xd536c91d;
      }
    }
    else if (iVar2 < 0x2b35f524) {
      if (iVar2 == 0x2b35f523) {
        uVar6 = 0xe;
        uVar4 = 0xcb7d6d3c;
        uVar5 = 0xa0973374;
      }
      else if (iVar2 == -0x2637f91c) {
        uVar6 = 9;
        uVar4 = 0x2b54d82d;
        uVar5 = 0xe0bc9d45;
      }
      else if (iVar2 == -0x6992bd7) {
        uVar6 = 0x12;
        uVar4 = 0x5ae3a08a;
        uVar5 = 0x980e43f2;
      }
    }
    else if (iVar2 == 0x50fee6bf) {
      uVar6 = 0xd;
      uVar4 = 0x7d7b59e8;
      uVar5 = 0x5fcf28d0;
    }
    iVar2 = FUN_01021300();
    *(undefined4 *)(iVar2 + 0x58) = uVar6;
    if ((char)param_2 != '\0') {
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar4);
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      local_30[4] = 0;
      local_30[5] = 0;
      local_30[6] = 0;
      local_30[7] = 0;
      local_30[8] = 0;
      local_30[9] = 0;
      local_30[10] = 0;
      local_30[0xb] = 0;
      FUN_00e39ab0(uVar5,0,(uint *)(local_30 + 9),local_30 + 6,0,0,local_30 + 3,local_30);
      uVar4 = 0x7d7b59e8;
      pvVar3 = (void *)FUN_00675250();
      bVar1 = FUN_00675e80(pvVar3,uVar4);
      if (bVar1) {
        uVar4 = 0xda2fec0e;
        pvVar3 = (void *)FUN_00675250();
        bVar1 = FUN_00675e80(pvVar3,uVar4);
        if (bVar1) {
          uVar4 = 0xcb7d6d3c;
          pvVar3 = (void *)FUN_00675250();
          bVar1 = FUN_00675e80(pvVar3,uVar4);
          if (bVar1) {
            uVar4 = 0x59bf4bc7;
            pvVar3 = (void *)FUN_00675250();
            bVar1 = FUN_00675e80(pvVar3,uVar4);
            if (bVar1) {
              uVar4 = 0x3e06ba31;
              pvVar3 = (void *)FUN_00675250();
              bVar1 = FUN_00675e80(pvVar3,uVar4);
              if (bVar1) {
                uVar4 = 0x23752db5;
                pvVar3 = (void *)FUN_00675250();
                bVar1 = FUN_00675e80(pvVar3,uVar4);
                if (bVar1) {
                  uVar4 = 0x7afcb267;
                  pvVar3 = (void *)FUN_00675250();
                  bVar1 = FUN_00675e80(pvVar3,uVar4);
                  if (bVar1) {
                    uVar4 = 0x2b54d82d;
                    pvVar3 = (void *)FUN_00675250();
                    bVar1 = FUN_00675e80(pvVar3,uVar4);
                    if (bVar1) {
                      uVar4 = 0xae94ffe3;
                      pvVar3 = (void *)FUN_00675250();
                      bVar1 = FUN_00675e80(pvVar3,uVar4);
                      if (bVar1) {
                        uVar4 = 0x5ae3a08a;
                        pvVar3 = (void *)FUN_00675250();
                        bVar1 = FUN_00675e80(pvVar3,uVar4);
                        if (bVar1) {
                          uVar4 = 0x99bb05bb;
                          pvVar3 = (void *)FUN_00675250();
                          FUN_00676710(pvVar3,uVar4);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_01005800((int)this);
  if ((char)param_2 != '\0') {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    if ((((*(int *)(iVar2 + 0x10fc) != 0) && (*(int *)(iVar2 + 0x1100) != 0)) &&
        (*(int *)(iVar2 + 0x1104) != 0)) && (*(int *)(iVar2 + 0x1108) != 0)) {
      uVar4 = 0xaf2819b8;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar4);
    }
  }
  return;
}
#undef local_30

// FUN_010060d0 @ 0x010060d0 (SporeApp(V2).c:1914587) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_010060d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern int iRam521d0174;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0x10060e4;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0x10060fd;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  puStack_18 = (undefined4 *)0x2ae0c7e;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (ppiStack_14 != (int **)0x0) {
    cVar2 = (*(code *)(*ppiStack_14)[9])((void *)(ppiStack_14), 0x5820b5e,&stack0xfffffff0);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_18);
      *(undefined4 *)(param_1 + 0x34) = *puVar4;
    }
    cVar2 = (**(code **)(iRam521d0174 + 0x24))(0x5820b65,&puStack_18);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_18);
      *(undefined4 *)(param_1 + 0x38) = *puVar4;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    cVar2 = (**(code **)(iRam521d0174 + 0x24))(0x195a065,&puStack_18);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_18);
      *(undefined4 *)(param_1 + 0x3c) = *puVar4;
    }
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) * 0.017453292;
    (**(code **)(iRam521d0174 + 4))();
  }
  return;
}
#undef puStack_18
#undef ppiStack_14
#undef local_8

// FUN_010061f0 @ 0x010061f0 (SporeApp(V2).c:1914635) [vcall_this]
undefined4 FUN_010061f0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x9073163b,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01006220 @ 0x01006220 (SporeApp(V2).c:1914652) [vcall_this]
undefined4 FUN_01006220(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xf04d0722,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01006250 @ 0x01006250 (SporeApp(V2).c:1914669) [vcall_this]
undefined4 FUN_01006250(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x2cb0ede,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01006280 @ 0x01006280 (SporeApp(V2).c:1914686)
undefined4 * FUN_01006280(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_010062d0 @ 0x010062d0 (SporeApp(V2).c:1914707) [ci_lift, unknown_ret]
undefined4 FUN_010062d0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = &PTR_FUN_013ec458;
      param_3[2] = 0;
      *param_3 = &PTR_FUN_014953f0;
      param_3[1] = &PTR_LAB_0149bac8;
      param_3[3] = *(undefined4 *)(param_1 + 0xc);
      param_3[4] = *(undefined4 *)(param_1 + 0x10);
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01006320 @ 0x01006320 (SporeApp(V2).c:1914726)
undefined4 * FUN_01006320(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -7;
    this = param_3 + -7;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-6]);
    }
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_01006370 @ 0x01006370 (SporeApp(V2).c:1914752) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_01006370_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_010065d8();
  undefined4 stack0xffffffd0;
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *this;
  int iVar7;
  int unaff_EDI;
  float10 fVar8;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
  int *piVar9;
  int iVar10;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  uVar3 = FUN_01044920();
  if ((char)uVar3 == '\0') goto LAB_010065d8;
  iVar4 = FUN_00ffbe50();
  uVar3 = FUN_00ffc5b0(iVar4);
  if ((char)uVar3 == '\0') goto LAB_010065d8;
  iVar4 = FUN_00b3d350();
  cVar2 = (**(code **)(**(int **)(iVar4 + 0x24) + 0x50))((void *)(*(int *)(iVar4 + 0x24)));
  if (cVar2 == '\0') goto LAB_01006572;
  if (*(char *)(param_1 + 0x4e) == '\0') {
    if (*(char *)(param_1 + 0x4c) == '\0') {
      if (*(char *)(param_1 + 0x4f) == '\0') {
        iStack_38 = 0x10063e0;
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Simulator",0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_00b60070(puVar5);
        }
        FUN_0061df40(auStack_14,piVar6);
        iStack_38 = 0x1006410;
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)SP_Poly2_Poly2(puVar5);
        }
        FUN_00572660(&piStack_18,puVar5);
        piVar6 = (int *)SP_Renderer();
        iVar4 = (**(code **)(*piVar6 + 0x68))((void *)(piVar6));
        iVar7 = 0;
        if (0 < iVar4) {
          do {
            piVar6 = (int *)SP_Renderer();
            puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x70))((void *)(piVar6));
            uVar1 = puVar5[1];
            if (((uVar1 == 7) || (uVar1 == 8)) || (uVar1 == 10)) {
              iStack_38 = 0x1006480;
              FUN_00760fd0(piStack_18,(int *)*puVar5,uVar1,puVar5[2]);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar4);
        }
        iVar4 = FUN_01021260();
        piVar6 = (int *)FUN_0067dd60();
        iVar10 = 0x15;
        piVar9 = (int *)0x208;
        iStack_38 = 1;
        iVar7 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x5fe9b92,0x5fe9b97,0x80,0x80);
        FUN_00576650((int *)(param_1 + 0x48),iVar7);
        puVar5 = (undefined4 *)FUN_00c707e0(iVar4);
        piVar6 = ConvertToString8((undefined4 *)&stack0xffffffd0,puVar5);
        if (piVar6 != piVar9 + 6) {
          FUN_00454cb0(piVar9 + 6,(void *)*piVar6,(undefined1 *)piVar6[1]);
        }
        if ((1 < unaff_EDI - iVar10) && (iVar10 != 0)) {
          FUN_00f47380(iVar10);
        }
        iVar4 = FUN_00b3d350();
        fVar8 = FUN_00b7e4d0(iVar4);
        piVar9[2] = (int)(float)fVar8;
        piVar9[3] = 0;
        piVar9[10] = 0x5fe8ea0;
        FUN_00576650(piVar9 + 5,*(int *)(param_1 + 0x48));
        FUN_00ac9480(piVar9 + 4,&iStack_38);
        piVar6 = (int *)FUN_0067ddb0();
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), piVar9,0x80);
        *(undefined1 *)(param_1 + 0x4e) = 1;
        if (piStack_18 != (int *)0x0) {
          (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
        }
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
        goto LAB_01006572;
      }
      goto LAB_0100658c;
    }
  }
  else {
LAB_0100658c: ;
    if ((*(char *)(param_1 + 0x4c) == '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
      piVar6 = (int *)FUN_01021260();
      FUN_00b3d360();
      FUN_00b7daf0(piVar6);
      *(undefined1 *)(param_1 + 0x4f) = 0;
      *(undefined1 *)(param_1 + 0x4e) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 1;
      *(undefined1 *)(param_1 + 0x4d) = 0;
      goto LAB_01006572;
    }
  }
  if (*(char *)(param_1 + 0x4d) != '\0') {
    cVar2 = '\0';
    *(undefined1 *)(param_1 + 0x4d) = 0;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    this = (void *)FUN_00fd9c60();
    FUN_00fde3e0(this,cVar2);
LAB_010065d8: ;
    if (*(char *)(param_1 + 0x77) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x77) = 0;
    iVar4 = FUN_0067cab0();
    FUN_00801380(iVar4);
    return;
  }
LAB_01006572: ;
  if (*(char *)(param_1 + 0x77) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x77) = 1;
  iVar4 = FUN_0067cab0();
  FUN_00801360(iVar4);
  return;
}
#undef iStack_38
#undef piStack_18
#undef auStack_14

// FUN_01006630 @ 0x01006630 (SporeApp(V2).c:1914889)
undefined4 * FUN_01006630(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_010066a0 @ 0x010066a0 (SporeApp(V2).c:1914918)
void * FUN_010066a0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_01006630(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_010066e0 @ 0x010066e0 (SporeApp(V2).c:1914936) [vcall_this]
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
undefined4 * FUN_010066e0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_00b5b6c0(param_1);
  param_1[4] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0149543c;
  param_1[2] = &PTR_LAB_01495418;
  param_1[4] = &PTR_LAB_01495408;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00fe68a0(puVar2);
  }
  param_1[0xc] = puVar2;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 1;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_00b63890(param_1 + 0x24);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  piVar1 = (int *)param_1[10];
  DAT_016dc0fc = param_1;
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x31] = 0;
  FUN_00bc30f0((int)(param_1 + 0x24));
  return param_1;
}
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))

// FUN_01006880 @ 0x01006880 (SporeApp(V2).c:1915012) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
void FUN_01006880_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0149543c;
  param_1[2] = &PTR_LAB_01495418;
  param_1[4] = &PTR_LAB_01495408;
  piVar2 = (int *)param_1[10];
  if (piVar2 != (int *)0x0) {
    param_1[10] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  param_1[0xc] = 0;
  DAT_016dc0fc = 0;
  FUN_01005320(param_1 + 0x37);
  FUN_006fab90((int *)param_1[0x32],(int *)param_1[0x33]);
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 8))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 8))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 8))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 8))();
  }
  FUN_00b638b0(param_1 + 0x24);
  FUN_00ae6970(param_1 + 0x1e);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 8))();
  }
  piVar2 = (int *)param_1[0x16];
  if (piVar2 != (int *)0x0) {
    param_1[0x16] = 0;
    FUN_00571db0(piVar2,param_1[0x17],param_1[0x18],param_1[0x19],param_1[0x1a]);
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  if (param_1[0x12] != 0) {
    piVar2 = (int *)(param_1[0x12] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0xc))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}
#undef DAT_016dc0fc
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))

// FUN_01006a40 @ 0x01006a40 (SporeApp(V2).c:1915111) [frame, vcall_this]
void FUN_01006a40(void *this, void *param_1, int param_2, int *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x30);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int *piVar2;
  float fVar3;
  void *this_00;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  void *this_01;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  this_00 = param_1;
  if (*(int *)((int)param_1 + 0x68c) == 0) {
    return;
  }
  fVar10 = FUN_00c3ae70(*(int *)((int)param_1 + 0x68c));
  param_1 = (void *)ghidra_f2p((float)fVar10);
  if (fVar10 < (float10)param_4) {
    param_1 = (void *)ghidra_f2p(param_4);
  }
  iVar7 = *(int *)((int)this_00 + 0x68c);
  if (*(char *)(iVar7 + 0x74c) == '\0') {
    iVar1 = *(int *)((int)this_00 + 0x6b0);
    local_30 = (float)(&DAT_016dc060)[iVar1 * 3] * ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_1));
    local_2c = (float)(&DAT_016dc064)[iVar1 * 3] * ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_1));
    local_28 = (float)(&DAT_016dc068)[iVar1 * 3] * ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_1));
    pfVar4 = (float *)(**(code **)(*(int *)(iVar7 + 0x34) + 0x30))((void *)(iVar7 + 0x34));
    pfVar4 = (float *)FUN_0059aed0(local_10,&local_30,pfVar4);
    local_20 = *pfVar4 + *(float *)(iVar7 + 0x750);
    local_1c = *(float *)(iVar7 + 0x754) + pfVar4[1];
    local_18 = *(float *)(iVar7 + 0x758) + pfVar4[2];
    FUN_00c3bfe0(this_00,&local_20);
LAB_01006b56: ;
    *(undefined1 *)((int)this_00 + 0x624) = 1;
  }
  else {
    fVar10 = (float10)param_2;
    if (param_2 < 0) {
      fVar10 = fVar10 + (float10)4.2949673e+09;
    }
    pfVar4 = (float *)((int)this_00 + 0x6a0);
    fVar11 = (float10)fsin(fVar10 * (float10)0.0005);
    local_18 = (float)fVar11;
    fVar11 = (float10)fcos(fVar10 * (float10)0.0005);
    local_20 = local_18 * DAT_016dc714;
    local_1c = local_18 * DAT_016dc718;
    local_18 = local_18 * DAT_016dc71c;
    local_14 = (float)fVar11;
    pfVar5 = (float *)FUN_0059aed0(local_10,pfVar4,&local_20);
    *pfVar4 = *pfVar5;
    *(float *)((int)this_00 + 0x6a4) = pfVar5[1];
    *(float *)((int)this_00 + 0x6a8) = pfVar5[2];
    local_30 = *pfVar4 * ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_1));
    local_2c = *(float *)((int)this_00 + 0x6a4) * ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_1));
    local_28 = *(float *)((int)this_00 + 0x6a8) * ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_1));
    pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this_00 + 0x68c) + 0x34) + 0x2c))((void *)(*(int *)((int)this_00 + 0x68c) + 0x34));
    local_20 = *pfVar4 + local_30;
    local_1c = pfVar4[1] + local_2c;
    local_18 = pfVar4[2] + local_28;
    FUN_00c3bfe0(this_00,&local_20);
    pfVar4 = (float *)(**(code **)(*(int *)((int)this_00 + 0x34) + 0x2c))((void *)((int)this_00 + 0x34));
    fVar13 = *pfVar4 - *(float *)((int)this_00 + 0x750);
    fVar12 = pfVar4[1] - *(float *)((int)this_00 + 0x754);
    fVar3 = pfVar4[2] - *(float *)((int)this_00 + 0x758);
    if (ghidra_p2f((void *)(param_1)) * param_5 <= SQRT(fVar12 * fVar12 + fVar3 * fVar3 + fVar13 * fVar13))
    goto LAB_01006b56;
    fVar13 = 1.0 / SQRT(local_2c * local_2c + local_28 * local_28 + local_30 * local_30);
    local_20 = local_28 * fVar13 * DAT_016dc718 - local_2c * fVar13 * DAT_016dc71c;
    local_18 = local_2c * fVar13 * DAT_016dc714 - fVar13 * local_30 * DAT_016dc718;
    fVar12 = (float)fVar10 * 0.002;
    local_1c = fVar13 * local_30 * DAT_016dc71c - local_28 * fVar13 * DAT_016dc714;
    pfVar4 = FUN_0069b600(local_10,&local_20,&DAT_016dc714);
    pfVar4 = FUN_005b26f0(&local_30,(float *)((int)this_00 + 0x730),pfVar4,fVar12);
    *(float *)((int)this_00 + 0x730) = *pfVar4;
    *(float *)((int)this_00 + 0x734) = pfVar4[1];
    *(float *)((int)this_00 + 0x738) = pfVar4[2];
    *(float *)((int)this_00 + 0x73c) = pfVar4[3];
    *(undefined1 *)((int)this_00 + 0x624) = 0;
  }
  param_3 = (int *)0x0;
  if (*(int *)((int)this_00 + 0x76c) != 3) {
    pfVar4 = (float *)(**(code **)(*(int *)((int)this_00 + 0x34) + 0x2c))((void *)((int)this_00 + 0x34));
    piVar9 = *(int **)((int)this + 0x78);
    param_4 = 3.4028235e+38;
    if (piVar9 != *(int **)((int)this + 0x7c)) {
      do {
        piVar2 = (int *)*piVar9;
        if ((piVar2[0x1c5] == 8) && (piVar2[0x1db] != 3)) {
          pfVar5 = (float *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
          fVar13 = (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                   (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                   (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
          if (fVar13 < param_4) {
            uVar6 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
            this_01 = (void *)FUN_00b3d2a0();
            iVar7 = FUN_00ba9370(this_01,uVar6);
            if ((iVar7 == 0) || (uVar8 = FUN_00c309e0(iVar7), (char)uVar8 != '\0')) {
              param_3 = piVar2;
              param_4 = fVar13;
            }
          }
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)((int)this + 0x7c));
      if (param_3 != (int *)0x0) {
        piVar9 = param_3 + 0x142;
        goto LAB_01006ec8;
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_01006ec8: ;
  (**(code **)(*(int *)((int)this_00 + 0x508) + 0x50))((void *)((int)this_00 + 0x508), piVar9);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_01006ef0 @ 0x01006ef0 (SporeApp(V2).c:1915249) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
void FUN_01006ef0_ghidra(void *param_1)
{
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *this;
  uint uVar5;
  char *pcStack_4;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  if (*(int *)((int)param_1 + 0x70) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc0,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00fe4fa0(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 0x70);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x70) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar2 = (int *)FUN_00b3d330();
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x70));
  }
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar3);
    }
  }
  puVar3 = DAT_0167a690;
  FUN_00ae7350((int)DAT_0167a690);
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), puVar3);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1b8,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_010154f0(puVar3);
  }
  piVar1 = *(int **)((int)param_1 + 0xc0);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)param_1 + 0xc0) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00b6f4c0(*(undefined4 *)((int)param_1 + 0xc0));
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_01000740(puVar3);
  }
  piVar1 = *(int **)((int)param_1 + 0xb4);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)param_1 + 0xb4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00ffc160(*(void **)((int)param_1 + 0xb4),*(int *)(pcStack_4 + 0x58));
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x144,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00fecc90(puVar3);
  }
  piVar1 = *(int **)((int)param_1 + 0xb8);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)param_1 + 0xb8) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00fedb50(*(int *)((int)param_1 + 0xb8));
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_010164d0(puVar3);
  }
  piVar1 = *(int **)((int)param_1 + 0xbc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)param_1 + 0xbc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_01015f50(*(int *)((int)param_1 + 0xbc));
  FUN_00579a90(&stack0xffffffe8,L"CityEditorUI");
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x2fc,"Simulator/cCommunityEditor",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00d0d200(puVar3);
  }
  piVar1 = *(int **)((int)param_1 + 0x20);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    *(int **)((int)param_1 + 0x20) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_00d0a760(*(void **)((int)param_1 + 0x20),(undefined4 *)&stack0xffffffe8,0x54e13add,0,'\x01');
  if (*(int *)((int)param_1 + 0x40) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00ff5190(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 0x40);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x40) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x54))((void *)(*(int *)((int)param_1 + 0x40)));
  }
  iVar4 = (int)param_1 + 0x10;
  piVar2 = (int *)GetServer();
  *(int **)((int)param_1 + 0x58) = piVar2;
  *(int *)((int)param_1 + 0x5c) = iVar4;
  *(undefined4 **)((int)param_1 + 0x60) = &DAT_01495290;
  *(undefined4 *)((int)param_1 + 100) = 0x2f;
  *(undefined4 *)((int)param_1 + 0x68) = 0;
  if ((piVar2 != (int *)0x0) && (iVar4 != 0)) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar4,*(undefined4 *)((int)&DAT_01495290 + uVar5));
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0xbc);
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6ac,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_01070ba0(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 0x14);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x14) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_01073700(*(void **)((int)param_1 + 0x14));
  }
  if (*(int *)((int)param_1 + 0x18) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_010762e0(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 0x18);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x18) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_01075490(*(int *)((int)param_1 + 0x18));
  }
  iVar4 = FUN_00b3d300();
  FUN_00b22960(iVar4);
  if ((*pcStack_4 != '\0') && (*(int *)(pcStack_4 + 0x58) != 0)) {
    iVar4 = FUN_00ffbe50();
    this = (void *)FUN_00a1ad60(iVar4);
    if (this != (void *)0x0) {
      FUN_00c37180(this,(int *)(pcStack_4 + 0x58),1);
    }
  }
  FUN_00fe7160(*(int *)((int)param_1 + 0x30));
  FUN_00bc3130((int)param_1 + 0x90);
  FUN_010060d0((int)param_1);
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00f67d90(iVar4);
  FUN_00c75a50(iVar4);
  FUN_01005d80(param_1,'\x01',1);
  FUN_008de1a0();
  if (*(int *)((int)param_1 + 0x44) == 0) {
    puVar3 = FUN_00926020(0xc,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00998820(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 0x44);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x44) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,*(undefined4 *)((int)param_1 + 0x44),0);
  }
  return;
}
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_01007430 @ 0x01007430 (SporeApp(V2).c:1915507) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016dc798
#undef DAT_016dcd54
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
#define DAT_016dcd54 (*(undefined4 * *)GIMG(0x16dcd54))
void FUN_01007430_ghidra(void *param_1)
{
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
  FUN_00b6a530();
  uVar5 = 0;
  if (param_1 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)param_1 + 0x10;
  }
  piVar1 = (int *)GetServer();
  *(int **)((int)param_1 + 0x58) = piVar1;
  *(int *)((int)param_1 + 0x5c) = iVar4;
  *(undefined4 **)((int)param_1 + 0x60) = &DAT_01495290;
  *(undefined4 *)((int)param_1 + 100) = 0x2f;
  *(undefined4 *)((int)param_1 + 0x68) = 0;
  if ((piVar1 != (int *)0x0) && (iVar4 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar4,*(undefined4 *)((int)&DAT_01495290 + uVar5));
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0xbc);
  }
  if (*(int *)((int)param_1 + 0x54) != 0) {
    FUN_00ff5b50();
  }
  piVar2 = (int *)FUN_00ffbe50();
  piVar1 = *(int **)((int)param_1 + 0xb4);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)param_1 + 0xb4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00ffbf60(*(int *)((int)param_1 + 0xb4));
  piVar2 = (int *)FUN_00feb9f0();
  piVar1 = *(int **)((int)param_1 + 0xb8);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)param_1 + 0xb8) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00fee310(*(int *)((int)param_1 + 0xb8));
  piVar2 = DAT_016dcd54;
  piVar1 = *(int **)((int)param_1 + 0xbc);
  if (DAT_016dcd54 != piVar1) {
    if (DAT_016dcd54 != (int *)0x0) {
      (**(code **)(*DAT_016dcd54 + 4))((void *)(DAT_016dcd54));
    }
    *(int **)((int)param_1 + 0xbc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00b6f4c0(*(undefined4 *)((int)param_1 + 0xbc));
  piVar2 = DAT_016dc798;
  piVar1 = *(int **)((int)param_1 + 0xc0);
  if (DAT_016dc798 != piVar1) {
    if (DAT_016dc798 != (int *)0x0) {
      (**(code **)(*DAT_016dc798 + 4))((void *)(DAT_016dc798));
    }
    *(int **)((int)param_1 + 0xc0) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_00b6f4c0(*(undefined4 *)((int)param_1 + 0xc0));
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x40))((void *)(*(int *)((int)param_1 + 0x40)));
  }
  FUN_00579a90(&stack0xffffffec,L"CityEditorUI");
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x2fc,"Simulator/cCommunityEditor",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00d0d200(puVar3);
  }
  piVar2 = *(int **)((int)param_1 + 0x20);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    *(int **)((int)param_1 + 0x20) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  FUN_00d0a760(*(void **)((int)param_1 + 0x20),(undefined4 *)&stack0xffffffec,0x54e13add,0,'\x01');
  if (*(int *)((int)param_1 + 0x44) == 0) {
    puVar3 = FUN_00926020(0xc,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00998820(puVar3);
    }
    piVar2 = *(int **)((int)param_1 + 0x44);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x44) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    piVar1 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 1,*(undefined4 *)((int)param_1 + 0x44),0);
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6ac,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_01070ba0(puVar3);
    }
    piVar2 = *(int **)((int)param_1 + 0x14);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x14) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_01073700(*(void **)((int)param_1 + 0x14));
  }
  piVar1 = (int *)FUN_00b3d400();
  FUN_00e184d0(piVar1);
  if (*(int *)((int)param_1 + 0x18) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_010762e0(puVar3);
    }
    piVar2 = *(int **)((int)param_1 + 0x18);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x18) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_01075490(*(int *)((int)param_1 + 0x18));
  }
  FUN_00fe7160(*(int *)((int)param_1 + 0x30));
  uVar5 = FUN_00685520(2);
  if ((char)uVar5 != '\0') {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    FUN_00c75a50(iVar4);
    iVar4 = FUN_01021300();
    FUN_00c32980(iVar4);
  }
  FUN_01005d80(param_1,'\0',0);
  FUN_010060d0((int)param_1);
  FUN_0102b620();
  return;
}
#undef DAT_016dc798
#undef DAT_016dcd54
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))
#define DAT_016dcd54 (*(int * *)GIMG(0x16dcd54))

// FUN_010077c0 @ 0x010077c0 (SporeApp(V2).c:1915691)
undefined4 * FUN_010077c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01006880(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010077e0 @ 0x010077e0 (SporeApp(V2).c:1915703) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015b64c4
#undef DAT_015b64d0
#define DAT_015b64c4 (*(float *)GIMG(0x15b64c4))
#define DAT_015b64d0 (*(undefined4 *)GIMG(0x15b64d0))
void FUN_010077e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01007b79();
  int *this;
  bool bVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pvVar3 = (void *)FUN_00ffbe50();
  FUN_00ffe3a0(pvVar3);
  iVar4 = FUN_00a1ad60((int)pvVar3);
  pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
  piStack_70 = *(int **)(param_1 + 0x78);
  if (piStack_70 != *(int **)(param_1 + 0x7c)) {
    piStack_6c = piStack_70 + 1;
    do {
      this = (int *)*piStack_70;
      bVar1 = false;
      cVar2 = (**(code **)(*this + 0x2c))((void *)(this));
      if (cVar2 == '\0') {
        if (this[0x1c5] == 8) {
          uVar6 = *(undefined4 *)(this[0x1ec] + 0x70);
          cVar2 = '\x01';
          uVar20 = 0;
          uVar19 = 0xb7735c3;
          pvVar3 = (void *)FUN_01046fc0();
          FUN_01045ae0(pvVar3,uVar6,uVar19,uVar20,cVar2);
          fVar8 = (float10)this[0x1ac] * (float10)DAT_016dc720 * (float10)0.4117647 * (float10)0.5;
          fVar9 = (float10)fsin(fVar8);
          fVar16 = (float)fVar9;
          fVar8 = (float10)fcos(fVar8);
          fVar12 = fVar16 * DAT_015b64d4;
          fVar11 = fVar16 * DAT_015b64d0;
          fVar16 = fVar16 * DAT_015b64d8;
          fStack_14 = (float)fVar8;
          fVar17 = (fStack_14 * fVar16 + fVar12 * fVar11) * DAT_015b64c4;
          fVar15 = (fVar16 * fVar11 - fStack_14 * fVar12) * DAT_015b64c4;
          fVar13 = (fVar16 * fVar12 - fStack_14 * fVar11) * DAT_015b64cc;
          fVar18 = (1.0 - (fVar16 * fVar16 + fVar11 * fVar11) * 2.0) * DAT_015b64c8;
          fVar10 = (fStack_14 * fVar11 + fVar16 * fVar12) * DAT_015b64c8;
          fVar14 = (1.0 - (fVar11 * fVar11 + fVar12 * fVar12) * 2.0) * DAT_015b64cc;
          this[0x1a5] = (int)(((fStack_14 * fVar12 + fVar16 * fVar11) * DAT_015b64cc +
                              (fVar12 * fVar11 - fStack_14 * fVar16) * DAT_015b64c8) * 2.0 +
                             (1.0 - (fVar16 * fVar16 + fVar12 * fVar12) * 2.0) * DAT_015b64c4);
          this[0x1a6] = (int)((fVar13 + fVar17) * 2.0 + fVar18);
          this[0x1a7] = (int)((fVar10 + fVar15) * 2.0 + fVar14);
          iVar4 = FUN_01021230();
          uVar6 = FUN_00c8b800(iVar4);
          if ((char)uVar6 == '\0') {
            bVar1 = true;
          }
        }
        fVar16 = (float)this[0x1a5];
        fVar10 = (float)this[0x1a7];
        fVar12 = 1.0 / SQRT(fVar16 * fVar16 + (float)this[0x1a6] * (float)this[0x1a6] +
                            (float)this[0x1a7] * (float)this[0x1a7]);
        fVar11 = (float)this[0x1a6];
        fStack_38 = *pfVar5 + fVar16 * fVar12 * DAT_015b6888;
        fStack_34 = pfVar5[1] + fVar11 * fVar12 * DAT_015b6888;
        fStack_30 = pfVar5[2] + fVar10 * fVar12 * DAT_015b6888;
        FUN_00c3bfe0(this,&fStack_38);
        FUN_00c37e60((int)this);
        fStack_2c = -(fVar16 * fVar12);
        fStack_28 = -(fVar11 * fVar12);
        fStack_24 = -(fVar10 * fVar12);
        pfVar7 = FUN_0069b600(afStack_10,&fStack_2c,&DAT_015b64d0);
        this[0x1cc] = (int)*pfVar7;
        this[0x1cd] = (int)pfVar7[1];
        this[0x1ce] = (int)pfVar7[2];
        this[0x1cf] = (int)pfVar7[3];
        FUN_00c3a2b0(this,1);
        if (bVar1) goto LAB_01007b79;
        piStack_70 = piStack_70 + 1;
        piStack_6c = piStack_6c + 1;
      }
      else {
LAB_01007b79: ;
        cVar2 = (**(code **)(*this + 0x2c))((void *)(this));
        if (cVar2 == '\0') {
          FUN_0102c340(this,'\0');
        }
        if (piStack_6c < *(int **)(param_1 + 0x7c)) {
          FUN_006782c0(piStack_6c,*(int **)(param_1 + 0x7c),piStack_70);
        }
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -4;
        if ((int *)**(int **)(param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x7c) + 4))();
        }
      }
    } while (piStack_70 != *(int **)(param_1 + 0x7c));
  }
  return;
}
#undef piStack_70
#undef piStack_6c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_14
#undef afStack_10
#undef DAT_015b64c4
#undef DAT_015b64d0
#define DAT_015b64c4 (*(undefined4 *)GIMG(0x15b64c4))
#define DAT_015b64d0 (*(float *)GIMG(0x15b64d0))

// FUN_01007bf0 @ 0x01007bf0 (SporeApp(V2).c:1915826) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01007bf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  float fVar2;
  float fVar3;
  int *this;
  float fVar4;
  float fVar5;
  char cVar6;
  void *pvVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pvVar7 = (void *)FUN_00ffbe50();
  FUN_00ffe3a0(pvVar7);
  iVar8 = FUN_00a1ad60((int)pvVar7);
  pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
  fStack_34 = *pfVar9;
  fStack_2c = 1.0 / SQRT(pfVar9[1] * pfVar9[1] + fStack_34 * fStack_34 + pfVar9[2] * pfVar9[2]);
  fStack_34 = fStack_34 * fStack_2c;
  fStack_30 = pfVar9[1] * fStack_2c;
  fStack_2c = pfVar9[2] * fStack_2c;
  pvVar7 = (void *)FUN_01067e60(*(int *)(param_1 + 0x14));
  piVar12 = *(int **)(param_1 + 0x78);
  if (piVar12 != *(int **)(param_1 + 0x7c)) {
    piStack_68 = piVar12 + 1;
    do {
      this = (int *)*piVar12;
      cVar6 = (**(code **)(*this + 0x2c))((void *)(this));
      if (cVar6 == '\0') {
        piStack_68 = piStack_68 + 1;
        piVar12 = piVar12 + 1;
        if (this[0x1c5] == 8) {
          piVar10 = (int *)FUN_00b7e560(afStack_1c);
          this[0x1a5] = *piVar10;
          this[0x1a6] = piVar10[1];
          this[0x1a7] = piVar10[2];
        }
        fVar1 = (float)this[0x1a5];
        fVar2 = (float)this[0x1a7];
        fVar4 = 1.0 / SQRT(fVar1 * fVar1 + (float)this[0x1a6] * (float)this[0x1a6] +
                           (float)this[0x1a7] * (float)this[0x1a7]);
        fVar3 = (float)this[0x1a6];
        fVar14 = pfVar9[2] + fVar2 * fVar4 * DAT_015b6890;
        fVar13 = pfVar9[1] + fVar3 * fVar4 * DAT_015b6890;
        fVar15 = *pfVar9 + fVar1 * fVar4 * DAT_015b6890;
        fVar5 = 1.0 / SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar14 * fVar14);
        fStack_40 = fVar5 * fVar15 * DAT_015b688c;
        fStack_3c = fVar13 * fVar5 * DAT_015b688c;
        fStack_38 = fVar14 * fVar5 * DAT_015b688c;
        FUN_00c3dae0(this,&fStack_40);
        fStack_28 = -(fVar1 * fVar4);
        fStack_24 = -(fVar3 * fVar4);
        fStack_20 = -(fVar2 * fVar4);
        pfVar11 = FUN_0069b600(afStack_10,&fStack_28,&fStack_34);
        this[0x1cc] = (int)*pfVar11;
        this[0x1cd] = (int)pfVar11[1];
        this[0x1ce] = (int)pfVar11[2];
        this[0x1cf] = (int)pfVar11[3];
        FUN_00c3a2b0(this,0);
        FUN_01042080(this,pvVar7);
      }
      else {
        if (piStack_68 < *(int **)(param_1 + 0x7c)) {
          FUN_006782c0(piStack_68,*(int **)(param_1 + 0x7c),piVar12);
        }
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -4;
        if ((int *)**(int **)(param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x7c) + 4))();
        }
      }
    } while (piVar12 != *(int **)(param_1 + 0x7c));
  }
  return;
}
#undef piStack_68
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_1c
#undef afStack_10

// FUN_01007ed0 @ 0x01007ed0 (SporeApp(V2).c:1915923) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015b64c4
#undef DAT_015b64d0
#define DAT_015b64c4 (*(float *)GIMG(0x15b64c4))
#define DAT_015b64d0 (*(undefined4 *)GIMG(0x15b64d0))
void FUN_01007ed0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *this;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *unaff_EBP;
  float10 fVar9;
  float10 fVar10;
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar3 = (int *)FUN_01021260();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  pvVar4 = (void *)FUN_00ffbe50();
  FUN_00ffe3a0(pvVar4);
  iVar5 = FUN_00a1ad60((int)pvVar4);
  (**(code **)(*(int *)(iVar5 + 0x34) + 0x5c))((void *)(iVar5 + 0x34), auStack_38);
  pvVar4 = (void *)FUN_01067e60(*(int *)(param_1 + 0x14));
  piVar3 = *(int **)(param_1 + 0x78);
  if (piVar3 != *(int **)(param_1 + 0x7c)) {
    piVar8 = piVar3 + 1;
    do {
      this = (int *)*piVar3;
      cVar2 = (**(code **)(*this + 0x2c))((void *)(this));
      if (cVar2 == '\0') {
        piVar8 = piVar8 + 1;
        piVar3 = piVar3 + 1;
        if (this[0x1c5] == 3) {
          piVar6 = (int *)this[0x1a3];
          if (unaff_EBP != piVar6) {
            (**(code **)*unaff_EBP)((void *)(unaff_EBP));
            this[0x1a3] = (int)unaff_EBP;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
        }
        else if (this[0x1c5] == 8) {
          fVar9 = (float10)this[0x1ac] * (float10)DAT_016dc720 * (float10)0.4117647 * (float10)0.5;
          fVar10 = (float10)fsin(fVar9);
          fStack_1c = (float)fVar10;
          fVar9 = (float10)fcos(fVar9);
          fStack_24 = fStack_1c * DAT_015b64d0;
          fStack_20 = fStack_1c * DAT_015b64d4;
          fStack_1c = fStack_1c * DAT_015b64d8;
          fStack_18 = (float)fVar9;
          piVar6 = (int *)FUN_0059aed0(afStack_30,(float *)&DAT_015b64c4,&fStack_24);
          iVar5 = piVar6[1];
          iVar1 = piVar6[2];
          this[0x1a5] = *piVar6;
          this[0x1a6] = iVar5;
          this[0x1a7] = iVar1;
        }
        FUN_00c3bfe0(this,puStack_50);
        FUN_00c37e60((int)this);
        pfVar7 = FUN_0069b600(afStack_14,&fStack_3c,&DAT_015b64d0);
        this[0x1cc] = (int)*pfVar7;
        this[0x1cd] = (int)pfVar7[1];
        this[0x1ce] = (int)pfVar7[2];
        this[0x1cf] = (int)pfVar7[3];
        (**(code **)(this[0xd] + 0x40))((void *)(this + 0xd), 0x37800000);
        FUN_00c3a2b0(this,1);
        FUN_00e0f9c0(pvVar4,this,1,(int *)0x0);
      }
      else {
        if (piVar8 < *(int **)(param_1 + 0x7c)) {
          FUN_006782c0(piVar8,*(int **)(param_1 + 0x7c),piVar3);
        }
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -4;
        if ((int *)**(int **)(param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x7c) + 4))();
        }
      }
    } while (piVar3 != *(int **)(param_1 + 0x7c));
  }
  return;
}
#undef puStack_50
#undef fStack_3c
#undef auStack_38
#undef afStack_30
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14
#undef DAT_015b64c4
#undef DAT_015b64d0
#define DAT_015b64c4 (*(undefined4 *)GIMG(0x15b64c4))
#define DAT_015b64d0 (*(float *)GIMG(0x15b64d0))

// FUN_01008100 @ 0x01008100 (SporeApp(V2).c:1916017) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015b64d0
#define DAT_015b64d0 (*(undefined4 *)GIMG(0x15b64d0))
void FUN_01008100_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *this;
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  iVar2 = FUN_01021240();
  pfVar3 = (float *)FUN_005c65e0(iVar2);
  pvVar4 = (void *)FUN_00ffbe50();
  FUN_00ffe3a0(pvVar4);
  iVar2 = FUN_00a1ad60((int)pvVar4);
  (**(code **)(*(int *)(iVar2 + 0x34) + 0x5c))((void *)(iVar2 + 0x34), local_1c);
  piVar6 = *(int **)(param_1 + 0x78);
  if (piVar6 != *(int **)(param_1 + 0x7c)) {
    piVar7 = piVar6 + 1;
    do {
      this = (int *)*piVar6;
      cVar1 = (**(code **)(*this + 0x2c))((void *)(this));
      if (cVar1 == '\0') {
        piVar7 = piVar7 + 1;
        piVar6 = piVar6 + 1;
        FUN_00c3bfe0(this,pfVar3);
        FUN_00c37e60((int)this);
        FUN_00c381e0(this,&DAT_016dc100);
        fStack_2c = *pfVar3 + DAT_015b64d0;
        fStack_28 = pfVar3[1] + DAT_015b64d4;
        fStack_24 = pfVar3[2] + DAT_015b64d8;
        FUN_00c3bfe0(this,&fStack_2c);
        pfVar5 = FUN_0069b600(afStack_14,&fStack_20,&DAT_015b64d0);
        this[0x1cc] = (int)*pfVar5;
        this[0x1cd] = (int)pfVar5[1];
        this[0x1ce] = (int)pfVar5[2];
        this[0x1cf] = (int)pfVar5[3];
        (**(code **)(this[0xd] + 0x40))((void *)(this + 0xd), 0x37800000);
        FUN_00c3a2b0(this,2);
      }
      else {
        if (piVar7 < *(int **)(param_1 + 0x7c)) {
          FUN_006782c0(piVar7,*(int **)(param_1 + 0x7c),piVar6);
        }
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -4;
        if ((int *)**(int **)(param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x7c) + 4))();
        }
      }
    } while (piVar6 != *(int **)(param_1 + 0x7c));
  }
  return;
}
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef afStack_14
#undef DAT_015b64d0
#define DAT_015b64d0 (*(float *)GIMG(0x15b64d0))

// FUN_01008270 @ 0x01008270 (SporeApp(V2).c:1916083) [ci_lift, frame, vcall_unknown_this]
#undef _DAT_015b64b4
#undef _DAT_015b6894
#undef _DAT_015b6898
#define _DAT_015b64b4 (*(undefined4 *)GIMG(0x15b64b4))
#define _DAT_015b6894 (*(undefined4 *)GIMG(0x15b6894))
#define _DAT_015b6898 (*(undefined4 *)GIMG(0x15b6898))
void FUN_01008270_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  int *this_00;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  void *this_01;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar8 = *(int **)((int)this + 0x78);
  local_44 = 0;
  local_40 = 0;
  if (piVar8 != *(int **)((int)this + 0x7c)) {
    piVar7 = piVar8 + 1;
    do {
      this_00 = (int *)*piVar8;
      switch(this_00[0x1c5]) {
      case 3: ;
        this_00[0x1ac] = local_44;
        local_44 = local_44 + 1;
        FUN_01006a40(this,this_00,param_1,(int *)0x41200000,0.7,10.0);
        break;
      default: ;
switchD_010082b1_caseD_4: ;
        break;
      case 6: ;
        if (_DAT_015b6898 <=
            SQRT(((float)this_00[0x1c7] - (float)this_00[0x1d5]) *
                 ((float)this_00[0x1c7] - (float)this_00[0x1d5]) +
                 ((float)this_00[0x1c8] - (float)this_00[0x1d6]) *
                 ((float)this_00[0x1c8] - (float)this_00[0x1d6]) +
                 ((float)this_00[0x1c6] - (float)this_00[0x1d4]) *
                 ((float)this_00[0x1c6] - (float)this_00[0x1d4]))) goto switchD_010082b1_caseD_4;
        if (this_00[0x1d7] == 0) {
          if (300.0 <= SQRT((float)this_00[0x1d4] * (float)this_00[0x1d4] +
                            (float)this_00[0x1d5] * (float)this_00[0x1d5] +
                            (float)this_00[0x1d6] * (float)this_00[0x1d6])) goto LAB_01008318;
          FUN_00c3bfe0(this_00,this_00 + 0x1af);
        }
        else {
          fVar1 = (float)this_00[0x1c6];
          iVar13 = 0;
          fVar2 = 1.0 / SQRT(fVar1 * fVar1 + (float)this_00[0x1c7] * (float)this_00[0x1c7] +
                             (float)this_00[0x1c8] * (float)this_00[0x1c8]);
          fVar12 = (float)this_00[0x1af];
          fVar3 = 1.0 / SQRT(fVar12 * fVar12 + (float)this_00[0x1b0] * (float)this_00[0x1b0] +
                             (float)this_00[0x1b1] * (float)this_00[0x1b1]);
          fVar11 = fVar3 * (float)this_00[0x1b1] + fVar2 * (float)this_00[0x1c8];
          fVar10 = fVar3 * (float)this_00[0x1b0] + fVar2 * (float)this_00[0x1c7];
          fVar12 = fVar12 * fVar3 + fVar1 * fVar2;
          fVar1 = 1.0 / SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12);
          piVar6 = (int *)FUN_01021230();
          this_01 = (void *)FUN_00c8b770(piVar6);
          fVar9 = (float10)FUN_00c84d40(this_01,iVar13);
          local_4 = (float)(fVar9 + (float10)_DAT_015b64b4);
          local_c = -(fVar1 * fVar12) * local_4;
          local_8 = -(fVar10 * fVar1) * local_4;
          local_4 = -(fVar11 * fVar1) * local_4;
          FUN_00c3bfe0(this_00,&local_c);
        }
        break;
      case 8: ;
        this_00[0x1ac] = local_40;
        local_40 = local_40 + 1;
        uVar4 = FUN_01003df0(this_00,'\0');
        if ((char)uVar4 == '\0') break;
LAB_01008318: ;
        *(undefined1 *)((int)this_00 + 0x77e) = 1;
        uVar5 = FUN_00c370e0((int)this_00);
        if ((char)uVar5 == '\0') break;
        FUN_0102c340(this_00,'\0');
        if (piVar7 < *(int **)((int)this + 0x7c)) {
          FUN_006782c0(piVar7,*(int **)((int)this + 0x7c),piVar8);
        }
        *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -4;
        if ((int *)**(int **)((int)this + 0x7c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x7c) + 4))();
        }
        continue;
      case 9: ;
        if (SQRT(((float)this_00[0x1c8] - (float)this_00[0x1d6]) *
                 ((float)this_00[0x1c8] - (float)this_00[0x1d6]) +
                 ((float)this_00[0x1c7] - (float)this_00[0x1d5]) *
                 ((float)this_00[0x1c7] - (float)this_00[0x1d5]) +
                 ((float)this_00[0x1c6] - (float)this_00[0x1d4]) *
                 ((float)this_00[0x1c6] - (float)this_00[0x1d4])) < _DAT_015b6894)
        goto LAB_01008318;
      }
      piVar8 = piVar8 + 1;
      piVar7 = piVar7 + 1;
    } while (piVar8 != *(int **)((int)this + 0x7c));
  }
  return;
}
#undef local_44
#undef local_40
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_015b64b4
#undef _DAT_015b6894
#undef _DAT_015b6898

// FUN_01008600 @ 0x01008600 (SporeApp(V2).c:1916196) [frame]
void FUN_01008600(void *this, int *param_1)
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
    return;
  }
  FUN_00ba95a0(local_14,this);
  FUN_01011cc0(this,param_1);
  FUN_01011cc0(param_1,local_14);
  FUN_00ae6970(local_14);
  return;
}
#undef local_14

// FUN_01008760 @ 0x01008760 (SporeApp(V2).c:1916225)
void FUN_01008760(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_010062d0((int)piVar1,(int)piVar2,puVar4);
    FUN_01002ea0(piVar1,piVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 5;
  }
  return;
}

// FUN_01008820 @ 0x01008820 (SporeApp(V2).c:1916258)
void FUN_01008820(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - param_3;
    do {
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(iVar1 + 0xc + param_3);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      param_1 = param_1 + 0x14;
      param_3 = param_3 + 0x14;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_01008850 @ 0x01008850 (SporeApp(V2).c:1916277) [vcall_this]
int * FUN_01008850(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 4);
  piVar2 = param_1;
  if (param_2 != iVar4) {
    iVar3 = param_2;
    do {
      piVar2[3] = *(int *)((param_2 - (int)param_1) + 0xc + (int)piVar2);
      piVar2[4] = *(int *)(iVar3 + 0x10);
      iVar3 = iVar3 + 0x14;
      piVar2 = piVar2 + 5;
    } while (iVar3 != iVar4);
  }
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  iVar4 = (int)((ulonglong)((longlong)(param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_010088e0 @ 0x010088e0 (SporeApp(V2).c:1916307)
void FUN_010088e0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != param_1) {
    iVar1 = param_3;
    iVar2 = param_2;
    do {
      iVar3 = iVar2 + -0x14;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)((param_2 - param_3) + -8 + iVar1);
      *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(iVar2 + -4);
      iVar1 = iVar1 + -0x14;
      iVar2 = iVar3;
    } while (iVar3 != param_1);
  }
  return;
}

// FUN_01008910 @ 0x01008910 (SporeApp(V2).c:1916330) [ci_lift, code_label, frame, reloc_const, vcall_this, vcall_unknown_this]
#undef DAT_016dc798
#undef DAT_016e0d08
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_01008910_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_01008b15();
  extern uint LAB_01008e31();
  int iVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 uVar10;
  uint uVar11;
  void *pvVar12;
  void *this;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define pfStack_a0 GHIDRA_FVAR(float *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define pvStack_88 GHIDRA_FVAR(void *, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined2, 0x80)
#define uStack_7e GHIDRA_FVAR(undefined2, 0x7e)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define auStack_70 GHIDRA_FARR(undefined4, [4], 0x70)
#define auStack_60 GHIDRA_FARR(undefined1, [48], 0x60)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  local_90 = param_1;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  bVar2 = FUN_00c77410(iVar5);
  local_94 = 10.0;
  uStack_ac = (undefined4 *)CONCAT13(!bVar2,(undefined3)uStack_ac);
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x55e7dad,&local_a8),
      cVar3 != '\0')) && (*(short *)((int)local_a8 + 0x12) == 0xd)) {
    pfVar6 = (float *)FUN_0041ea70(local_a8);
    local_94 = *pfVar6;
  }
  local_98 = local_94 * local_94;
  FUN_00b3d2a0();
  local_a8 = (undefined4 *)FUN_00b3d2c0();
  puStack_7c = (undefined4 *)FUN_01046fc0();
  iVar5 = FUN_00b3d300();
  pvStack_88 = (void *)FUN_00f67d90(iVar5);
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
  pfStack_a0 = pfVar6;
  iVar5 = FUN_01021300();
  uVar11 = *(uint *)(iVar5 + 0x84);
  uStack_8c = uVar11;
  iVar5 = FUN_01021240();
  if (((iVar5 != 0) && (uVar7 = FUN_00b1fdb0(iVar5), uVar7 == uVar11)) &&
     (pfVar8 = (float *)FUN_005c65e0(iVar5),
     (pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
     (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1]) + (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) <
     local_98)) {
    return;
  }
  piVar16 = (int *)(*(int *)(param_1 + 0x30) + 0x68);
  piStack_a4 = piVar16;
  if (iVar5 != 0) {
    uVar7 = FUN_00b1fdb0(iVar5);
    pvVar9 = (void *)FUN_00b3d2a0();
    iVar5 = FUN_00ba9370(pvVar9,uVar7);
    if ((iVar5 != 0) && (uVar10 = FUN_00c31640(iVar5), (char)uVar10 != '\0')) goto LAB_01008b15;
  }
  piVar17 = (int *)*piVar16;
  piVar16 = piStack_a4;
  if (piVar17 != (int *)piStack_a4[1]) {
    do {
      iVar5 = *piVar17;
      uVar7 = FUN_00b1fdb0(iVar5);
      if (((uVar7 == uVar11) || (uVar7 = FUN_00d01fb0(local_a8,uVar7,uVar11), (char)uVar7 != '\0'))
         && (pfVar8 = (float *)FUN_005c65e0(iVar5),
            (pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
            (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1]) +
            (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) < DAT_015b689c * local_98)) {
        return;
      }
      piVar17 = piVar17 + 1;
      piVar16 = piStack_a4;
    } while (piVar17 != (int *)piStack_a4[1]);
  }
LAB_01008b15: ;
  iVar5 = FUN_00b3d2a0();
  uStack_78 = FUN_00885c90(iVar5);
  puVar14 = (undefined4 *)*piVar16;
  if (puVar14 != (undefined4 *)piStack_a4[1]) {
    do {
      pvVar9 = (void *)*puVar14;
      local_a8 = puVar14;
      uVar11 = FUN_00b1fdb0((int)pvVar9);
      if (((uVar11 != uStack_8c) && ((bVar2 || (uVar11 == uStack_78)))) &&
         (pfVar8 = (float *)FUN_005c65e0((int)pvVar9),
         (pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
         (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1]) +
         (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) < local_98)) {
        uVar7 = uVar11;
        pvVar12 = (void *)FUN_00b3d2a0();
        iVar5 = FUN_00ba9370(pvVar12,uVar7);
        uVar10 = FUN_00c31640(iVar5);
        iVar5 = local_90;
        if ((char)uVar10 != '\0') {
          pvVar12 = (void *)(local_90 + 0x78);
          for (piVar16 = *(int **)(local_90 + 0x78); piVar16 != *(int **)(local_90 + 0x7c);
              piVar16 = piVar16 + 1) {
            if (*(void **)(*piVar16 + 0x7b0) == pvVar9) goto LAB_01008e31;
          }
          this = (void *)FUN_00b3d2a0();
          iVar13 = FUN_00ba9370(this,uVar11);
          piStack_9c = (int *)FUN_00401010();
          iVar1 = *piStack_9c;
          uVar10 = 0;
          puVar14 = FUN_00c326b0(iVar13);
          cVar3 = (**(code **)(iVar1 + 0x1c))(puVar14,uVar10);
          if (cVar3 == '\0') {
            piVar16 = (int *)FUN_00401010();
            iVar5 = *piVar16;
            puVar14 = FUN_00c326b0(iVar13);
            cVar3 = (**(code **)(iVar5 + 0x3c))(puVar14);
            pfVar6 = pfStack_a0;
            if (cVar3 == '\0') {
              piVar16 = (int *)FUN_00401010();
              uStack_80 = 0;
              uStack_84 = 0;
              uStack_7e = 1;
              iVar5 = *piVar16;
              puVar14 = &uStack_84;
              puVar15 = FUN_00c326b0(iVar13);
              (**(code **)(iVar5 + 0x4c))(puVar15,puVar14);
              pfVar6 = pfStack_a0;
            }
          }
          else {
            puVar14 = FUN_0102ac50(8,iVar13);
            puVar14[0x1ec] = pvVar9;
            FUN_00c3c360(puVar14,(int)pvVar9);
            FUN_00c37e60((int)puVar14);
            puStack_7c = puVar14 + 0xd;
            (**(code **)(puVar14[0xd] + 0x40))((void *)(puVar14 + 0xd), 0x37800000);
            FUN_00c3bfe0(puVar14,uStack_ac);
            local_a8 = puVar14;
            (**(code **)*puVar14)((void *)(puVar14));
            piVar16 = *(int **)(iVar5 + 0x7c);
            if (piVar16 < *(int **)(iVar5 + 0x80)) {
              *(int **)(iVar5 + 0x7c) = piVar16 + 1;
              if (piVar16 != (int *)0x0) {
                *piVar16 = (int)puVar14;
                (**(code **)*puVar14)((void *)(puVar14));
              }
            }
            else {
              FUN_00aea5d0(pvVar12,piVar16,(int *)&piStack_9c);
            }
            if (piStack_9c != (int *)0x0) {
              (**(code **)(*piStack_9c + 4))((void *)(piStack_9c));
            }
            uVar11 = 2;
            pvVar12 = (void *)FUN_01046fc0();
            bVar4 = IsFilterOn(pvVar12,uVar11);
            if (bVar4) {
              uVar10 = *(undefined4 *)((int)pvVar9 + 0x70);
              uVar20 = 0;
              uVar18 = 0xb7735c3;
              pvVar12 = (void *)FUN_01046fc0();
              piVar16 = (int *)FUN_01045190(pvVar12,uVar10,uVar18,uVar20);
              if (piVar16 == (int *)0x0) {
                FUN_010458f0(puStack_7c,(uint)pvVar9,0x70930c64,0xb7735c3);
                uVar10 = *(undefined4 *)((int)pvVar9 + 0x70);
                uVar18 = 0xb7735c3;
                pvVar12 = (void *)FUN_01046fc0();
                piVar16 = (int *)FUN_01045190(pvVar12,uVar10,uVar18,piVar16);
                (**(code **)(*piVar16 + 0x44))((void *)(piVar16), 1,&local_94,1);
              }
              cVar3 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
              if (cVar3 == '\0') {
                (**(code **)(*piVar16 + 8))((void *)(piVar16), 0);
              }
            }
            puVar14 = auStack_70;
            *(int *)(DAT_016e0d08 + 0x1c) = iVar13;
            puVar15 = (undefined4 *)FUN_005c65e0((int)pvVar9);
            FUN_00ad79d0(auStack_60,puVar15,puVar14);
            iVar5 = 0;
            puVar19 = auStack_60;
            puVar14 = (undefined4 *)0x5f4a3cdb;
            pvVar12 = (void *)FUN_00b3d4d0();
            FUN_00ae09b0(pvVar12,puVar14,puVar19,iVar5);
            iVar5 = 0;
            puVar14 = FUN_00ad7a30(auStack_30,piStack_74);
            puVar15 = (undefined4 *)0xc0976a1e;
            pvVar12 = (void *)FUN_00b3d4d0();
            FUN_00ae09b0(pvVar12,puVar15,puVar14,iVar5);
            FUN_00ad7ad0((int)auStack_30);
            FUN_01041c50(((int)GIMG(0x149548c)),0x5079f9fa,1);
            FUN_00ad7ad0((int)auStack_60);
            pfVar6 = pfStack_a0;
          }
LAB_01008e31: ;
          FUN_00c79f20(pvStack_88,pvVar9);
          puVar14 = local_a8;
        }
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != (undefined4 *)piStack_a4[1]);
  }
  return;
}
#undef uStack_ac
#undef local_a8
#undef piStack_a4
#undef pfStack_a0
#undef piStack_9c
#undef local_98
#undef local_94
#undef local_90
#undef uStack_8c
#undef pvStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7e
#undef puStack_7c
#undef uStack_78
#undef piStack_74
#undef auStack_70
#undef auStack_60
#undef auStack_30
#undef DAT_016dc798
#undef DAT_016e0d08
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01008e60 @ 0x01008e60 (SporeApp(V2).c:1916562) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_015b68a8
#undef _DAT_015b68ac
#define _DAT_015b68a8 (*(undefined4 *)GIMG(0x15b68a8))
#define _DAT_015b68ac (*(undefined4 *)GIMG(0x15b68ac))
void FUN_01008e60_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  extern uint LAB_010090da();
  undefined4 stack0xffffffbc;
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  void *pvVar6;
  float fVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  void *unaff_ESI;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  undefined1 *puVar18;
  uint *puVar19;
  int **ppiVar20;
  undefined4 uVar21;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define auStack_24 GHIDRA_FARR(uint, [5], 0x24)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar15 = FUN_009360d0((int *)&DAT_01601760);
  fVar17 = (float10)1.4426950408889634 *
           ((float10)param_1 / (float10)_DAT_015b68ac) * (float10)-0.30103;
  fVar16 = ROUND(fVar17);
  fVar17 = (float10)f2xm1(fVar17 - fVar16);
  fVar16 = (float10)fscale((float10)1 + fVar17,fVar16);
  if (fVar15 < (float10)1 - fVar16) {
    FUN_01021230();
    iVar1 = *(int *)((int)this + 0x30);
    uVar13 = *(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x7c) >> 2;
    if (1 < (int)uVar13) {
      local_38 = (int *)((int)this + 0x78);
      iVar14 = 0;
      for (piVar8 = (int *)*local_38; piVar8 != *(int **)((int)this + 0x7c); piVar8 = piVar8 + 1) {
        if (*(int *)(*piVar8 + 0x714) == 6) {
          iVar14 = iVar14 + 1;
        }
      }
      param_1 = (float)(int)ROUND((float)(int)uVar13 * _DAT_015b68a8);
      local_3c = 1.4013e-45;
      pfVar5 = &param_1;
      if (DAT_015b68a4 <= (int)ROUND((float)(int)uVar13 * _DAT_015b68a8)) {
        pfVar5 = (float *)&DAT_015b68a4;
      }
      if ((int)*pfVar5 < 2) {
        pfVar5 = &local_3c;
      }
      if (iVar14 < (int)*pfVar5) {
        iVar14 = FUN_00a68fb0(&DAT_01601760,uVar13);
        iVar1 = *(int *)(*(int *)(iVar1 + 0x7c) + iVar14 * 4);
        uVar13 = FUN_00b1fdb0(iVar1);
        pvVar6 = (void *)FUN_00b3d2a0();
        fVar7 = (float)FUN_00ba9370(pvVar6,uVar13);
        if (fVar7 != 0.0) {
          param_1 = fVar7;
          piVar8 = (int *)FUN_00401010();
          iVar14 = *piVar8;
          uVar21 = 0;
          puVar9 = FUN_00c326b0((int)fVar7);
          cVar4 = (**(code **)(iVar14 + 0x1c))(puVar9,uVar21);
          if (cVar4 == '\0') {
            piVar8 = (int *)FUN_00401010();
            iVar1 = *piVar8;
            puVar9 = FUN_00c326b0((int)fVar7);
            cVar4 = (**(code **)(iVar1 + 0x3c))(puVar9);
            if (cVar4 == '\0') {
              piVar8 = (int *)FUN_00401010();
              iVar1 = *piVar8;
              puVar18 = &stack0xffffffbc;
              puVar9 = FUN_00c326b0((int)fVar7);
              (**(code **)(iVar1 + 0x4c))(puVar9,puVar18);
              return;
            }
          }
          else {
            ppiVar20 = &local_38;
            uStack_10 = 0xbf800000;
            puVar19 = auStack_24;
            auStack_24[3] = 0;
            local_38 = (int *)0x0;
            piStack_34 = (int *)0x0;
            uStack_30 = 0;
            auStack_24[0] = 0x1fff;
            auStack_24[2] = 0;
            uStack_c = 0;
            auStack_24[1] = 0x20;
            auStack_24[4] = DAT_015b68a0;
            pfVar5 = (float *)FUN_005c65e0(iVar1);
            pvVar6 = (void *)FUN_00b3d2a0();
            FUN_00bb1080(pvVar6,pfVar5,puVar19,ppiVar20);
            uVar13 = (int)piStack_34 - (int)local_38 >> 2;
            if (uVar13 != 0) {
              while( true ) {
                iVar10 = FUN_00a68fb0(&DAT_01601760,uVar13);
                iVar14 = local_38[iVar10];
                if (iVar14 != iVar1) break;
LAB_010090da: ;
                piVar8 = local_38 + iVar10;
                piVar2 = (int *)piStack_34[-1];
                piVar3 = (int *)*piVar8;
                if (piVar2 != piVar3) {
                  if (piVar2 != (int *)0x0) {
                    (**(code **)*piVar2)((void *)(piVar2));
                  }
                  *piVar8 = (int)piVar2;
                  if (piVar3 != (int *)0x0) {
                    (**(code **)(*piVar3 + 4))((void *)(piVar3));
                  }
                }
                piStack_34 = piStack_34 + -1;
                if ((int *)*piStack_34 != (int *)0x0) {
                  (**(code **)(*(int *)*piStack_34 + 4))((void *)(*piStack_34));
                }
                uVar13 = (int)piStack_34 - (int)local_38 >> 2;
                if (uVar13 == 0) {
                  FUN_00ae6970((int *)&local_38);
                  return;
                }
              }
              iVar11 = FUN_00b1fdb0(iVar14);
              iVar12 = FUN_00b1fdb0(iVar1);
              if (iVar11 != iVar12) {
                uVar13 = FUN_00b1fdb0(iVar1);
                pvVar6 = (void *)FUN_00b3d2a0();
                iVar11 = FUN_00ba9370(pvVar6,uVar13);
                uVar13 = FUN_00b1fdb0(iVar14);
                pvVar6 = (void *)FUN_00b3d2a0();
                iVar12 = FUN_00ba9370(pvVar6,uVar13);
                pvVar6 = (void *)FUN_00b3d2c0();
                uVar13 = FUN_00d01ff0(pvVar6,iVar12,iVar11);
                if ((char)uVar13 == '\0') goto LAB_010090da;
              }
              if (iVar14 != 0) {
                puVar9 = FUN_0102ac50(6,(int)piStack_4);
                FUN_00c3c360(puVar9,iVar1);
                FUN_00c37e60((int)puVar9);
                (**(code **)(puVar9[0xd] + 0x40))((void *)(puVar9 + 0xd), 0x37800000);
                FUN_00c3c360(puVar9,iVar14);
                puStack_8 = puVar9;
                (**(code **)*puVar9)((void *)(puVar9));
                FUN_00e1c7f0(unaff_ESI,(int *)&piStack_4);
                if (piStack_4 != (int *)0x0) {
                  (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
                }
              }
            }
            FUN_00ae6970((int *)&local_38);
          }
        }
      }
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef piStack_34
#undef uStack_30
#undef auStack_24
#undef uStack_10
#undef uStack_c
#undef puStack_8
#undef piStack_4
#undef _DAT_015b68a8
#undef _DAT_015b68ac

// FUN_010091d0 @ 0x010091d0 (SporeApp(V2).c:1916736) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_015b68b4
#define _DAT_015b68b4 (*(undefined4 *)GIMG(0x15b68b4))
void FUN_010091d0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffe4;
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  void **ppvVar14;
  int *piVar15;
  float *pfVar16;
  undefined4 uVar17;
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined2, 0xc)
#define uStack_a GHIDRA_FVAR(undefined2, 0xa)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = (undefined4 *)((int)this + 0x78);
  iVar2 = *(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) >> 2;
  iVar9 = 0;
  if (0 < iVar2) {
    piVar3 = (int *)*local_8;
    do {
      if (*(int *)(*piVar3 + 0x714) == 6) {
        return;
      }
      iVar9 = iVar9 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar9 < iVar2);
  }
  iVar2 = FUN_01021230();
  piVar3 = FUN_00bba790(*(int *)(iVar2 + 0x48));
  if (*piVar3 != piVar3[1]) {
    fVar11 = FUN_009360d0((int *)&DAT_01601760);
    fVar13 = (float10)1.4426950408889634 *
             ((float10)param_1 / (float10)_DAT_015b68b4) * (float10)-0.30103;
    fVar12 = ROUND(fVar13);
    fVar13 = (float10)f2xm1(fVar13 - fVar12);
    fVar12 = (float10)fscale((float10)1 + fVar13,fVar12);
    if (fVar11 < (float10)1 - fVar12) {
      iVar2 = *(int *)((int)this + 0x30);
      uVar4 = *(int *)(iVar2 + 0x80) - *(int *)(iVar2 + 0x7c) >> 2;
      if (1 < (int)uVar4) {
        iVar9 = FUN_00a68fb0(&DAT_01601760,uVar4);
        iVar2 = *(int *)(*(int *)(iVar2 + 0x7c) + iVar9 * 4);
        iVar9 = FUN_00b1fdb0(iVar2);
        iVar5 = FUN_01021090();
        if (iVar9 != iVar5) {
          iVar9 = piVar3[1];
          iVar5 = *piVar3;
          iVar10 = 9;
          do {
            iVar6 = FUN_00a68fb0(&DAT_01601760,iVar9 - iVar5 >> 2);
            piVar15 = *(int **)(*piVar3 + iVar6 * 4);
            if ((piVar15[10] != 0) && (uVar4 = FUN_00b8d970((int)piVar15), (char)uVar4 == '\0'))
            break;
            iVar10 = iVar10 + -1;
          } while (0 < iVar10);
          if ((piVar15[10] != 0) && (uVar4 = FUN_00b8d970((int)piVar15), (char)uVar4 == '\0')) {
            pfVar16 = &param_1;
            param_1 = 0.0;
            pvVar7 = (void *)FUN_00b3d2a0();
            FUN_00bb59b0(pvVar7,piVar15,(int *)pfVar16);
            uVar4 = FUN_00b1fdb0(iVar2);
            pvVar7 = (void *)FUN_00b3d2a0();
            iVar9 = FUN_00ba9370(pvVar7,uVar4);
            piVar3 = (int *)FUN_00401010();
            iVar2 = *piVar3;
            uVar17 = 0;
            puVar8 = FUN_00c326b0(iVar9);
            cVar1 = (**(code **)(iVar2 + 0x1c))(puVar8,uVar17);
            if (cVar1 == '\0') {
              piVar3 = (int *)FUN_00401010();
              iVar2 = *piVar3;
              puVar8 = FUN_00c326b0(iVar9);
              cVar1 = (**(code **)(iVar2 + 0x3c))(puVar8);
              if (cVar1 == '\0') {
                piVar3 = (int *)FUN_00401010();
                uStack_c = 0;
                pvStack_10 = (void *)0x0;
                uStack_a = 1;
                iVar2 = *piVar3;
                ppvVar14 = &pvStack_10;
                puVar8 = FUN_00c326b0(iVar9);
                (**(code **)(iVar2 + 0x4c))(puVar8,ppvVar14);
              }
            }
            else {
              puVar8 = FUN_0102ac50(6,iVar9);
              FUN_00ebbb40((float *)&stack0xffffffe4);
              piVar3 = (int *)ghidra_f2p((DAT_015b68b0 * unaff_EDI));
              FUN_00c3dae0(puVar8,(float *)&stack0xffffffe4);
              FUN_00c3c190(puVar8,piStack_4);
              puVar8[0x1af] = puVar8[0x1c6];
              puVar8[0x1b0] = puVar8[0x1c7];
              puVar8[0x1b1] = puVar8[0x1c8];
              FUN_00572660(&stack0xffffffe4,puVar8);
              FUN_00e1c7f0(pvStack_10,(int *)&stack0xffffffe4);
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 4))((void *)(piVar3));
              }
            }
            if (piStack_4 != (int *)0x0) {
              (**(code **)(*piStack_4 + 0xc0))((void *)(piStack_4));
            }
          }
        }
      }
    }
  }
  return;
}
#undef pvStack_10
#undef uStack_c
#undef uStack_a
#undef local_8
#undef piStack_4
#undef _DAT_015b68b4

// FUN_01009470 @ 0x01009470 (SporeApp(V2).c:1916861) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_01009470_ghidra(void *this, int param_1_, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_010094ee();
  extern uint LAB_01009532();
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 0x78);
  local_18 = (void *)((int)this + 0x78);
  piVar3 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  if (puVar1 != *(undefined4 **)((int)this + 0x7c)) {
    do {
      piVar2 = (int *)*puVar1;
      if (piVar2[0x1c5] == 3) {
        if (param_2 == '\0') goto LAB_01009532;
        local_1c = piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
        if (piVar3 < local_c) {
          piVar4 = piVar3 + 1;
          local_10 = piVar4;
          if (piVar3 != (int *)0x0) {
            *piVar3 = (int)piVar2;
            (**(code **)*piVar2)((void *)(piVar2));
          }
        }
        else {
LAB_010094ee: ;
          FUN_00aea5d0(&local_14,piVar3,(int *)&local_1c);
          piVar2 = local_1c;
          piVar4 = local_10;
        }
LAB_01009500: ;
        piVar3 = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      else {
        if (piVar2[0x1c5] == 8) {
          if (param_1 != '\0') {
            local_1c = piVar2;
            (**(code **)*piVar2)((void *)(piVar2));
            if (local_c <= piVar3) goto LAB_010094ee;
            piVar4 = piVar3 + 1;
            local_10 = piVar4;
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)piVar2;
              (**(code **)*piVar2)((void *)(piVar2));
            }
            goto LAB_01009500;
          }
          if (piVar2[0x1ec] != 0) {
            uVar5 = *(undefined4 *)(piVar2[0x1ec] + 0x70);
            cVar8 = '\x01';
            uVar7 = 0;
            uVar6 = 0xb7735c3;
            this_00 = (void *)FUN_01046fc0();
            FUN_01045ae0(this_00,uVar5,uVar6,uVar7,cVar8);
          }
        }
LAB_01009532: ;
        FUN_0102c340(piVar2,param_3);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x7c));
  }
  FUN_01008600(local_18,(int *)&local_14);
  piVar4 = local_10;
  piVar2 = local_14;
  for (piVar3 = local_14; piVar3 < piVar4; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  if ((piVar2 != (int *)0x0) && (piVar2[-1] != 0)) {
    FUN_00f47380((int)piVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_010095e0 @ 0x010095e0 (SporeApp(V2).c:1916957) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_010095e0(int param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  void *this;
  int *piVar8;
  uint *puVar9;
  int **ppiVar10;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = FUN_01021240();
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_40 = iVar4;
  iVar5 = FUN_00fd9c60();
  FUN_0102f660(*(void **)(iVar5 + 0x160),&local_3c);
  local_c = 0x41200000;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x55e7dad,&local_44);
    if ((cVar3 == '\0') || (*(short *)((int)local_44 + 0x12) != 0xd)) {
      local_c = 0x41200000;
    }
    else {
      puVar6 = FUN_0041ea70(local_44);
      local_c = *puVar6;
    }
  }
  ppiVar10 = &local_30;
  puVar9 = &local_1c;
  local_8 = 0xbf800000;
  local_14 = 0;
  local_4 = 0;
  local_10 = 0;
  local_18 = 0x1f;
  local_1c = 0x1ffd;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  pfVar7 = (float *)FUN_005c65e0(iVar4);
  this = (void *)FUN_00b3d2a0();
  FUN_00bb1080(this,pfVar7,puVar9,ppiVar10);
  FUN_00b96130((int)local_30,local_2c,&DAT_01601760);
  local_48 = 0;
  piVar1 = local_30;
  piVar8 = local_2c;
  if (0 < DAT_015b68b8) {
    do {
      if (0 < local_48) {
        piVar1 = local_30;
        piVar8 = local_2c;
        if (local_30 == local_2c) break;
        iVar4 = local_2c[-1];
        local_2c = local_2c + -1;
        if ((int *)*local_2c != (int *)0x0) {
          (**(code **)(*(int *)*local_2c + 4))((void *)(*local_2c));
        }
      }
      piVar8 = FUN_0102ac50(8,0);
      FUN_00c37180(piVar8,&local_3c,1);
      piVar8[0x1ec] = iVar4;
      local_44 = piVar8;
      (**(code **)*piVar8)((void *)(piVar8));
      piVar1 = *(int **)(param_1 + 0x7c);
      if (piVar1 < *(int **)(param_1 + 0x80)) {
        *(int **)(param_1 + 0x7c) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar8;
          (**(code **)*piVar8)((void *)(piVar8));
        }
      }
      else {
        FUN_00aea5d0((void *)(param_1 + 0x78),piVar1,(int *)&local_44);
        piVar8 = local_44;
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      local_48 = local_48 + 1;
      iVar4 = local_40;
      piVar1 = local_30;
      piVar8 = local_2c;
    } while (local_48 < DAT_015b68b8);
  }
  for (; piVar2 = local_2c, piVar1 < local_2c; piVar1 = piVar1 + 1) {
    local_2c = piVar8;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    piVar8 = local_2c;
    local_2c = piVar2;
  }
  if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
    local_2c = piVar8;
    FUN_00f47380((int)local_30);
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010097f0 @ 0x010097f0 (SporeApp(V2).c:1917079)
void FUN_010097f0(void *param_1)
{
  FUN_010095e0((int)param_1);
  FUN_01008270(param_1,0);
  FUN_010077e0((int)param_1);
  return;
}

// FUN_01009810 @ 0x01009810 (SporeApp(V2).c:1917090)
void FUN_01009810(int param_1)
{
  FUN_010095e0(param_1);
  FUN_01007bf0(param_1);
  return;
}

// FUN_01009820 @ 0x01009820 (SporeApp(V2).c:1917100) [vcall_this]
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
void FUN_01009820(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
  piVar1 = *(int **)((int)param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x5c),*(int *)((int)param_1 + 0x60),
                 *(uint *)((int)param_1 + 100),*(undefined4 *)((int)param_1 + 0x68));
  }
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)((int)param_1 + 0x54) != 0) {
    FUN_00ffa2c0(*(int *)((int)param_1 + 0x54));
    piVar1 = *(int **)((int)param_1 + 0x54);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x54) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0xc0) != 0) {
    FUN_01015130(*(int *)((int)param_1 + 0xc0));
    piVar1 = *(int **)((int)param_1 + 0xc0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xc0) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0xb8) != 0) {
    FUN_00fef5d0(*(int *)((int)param_1 + 0xb8));
    piVar1 = *(int **)((int)param_1 + 0xb8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb8) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0xbc) != 0) {
    FUN_010168c0(*(int *)((int)param_1 + 0xbc));
    piVar1 = *(int **)((int)param_1 + 0xbc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xbc) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    FUN_00d12fc0(*(void **)((int)param_1 + 0x20));
    piVar1 = *(int **)((int)param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_00fe71c0(*(int *)((int)param_1 + 0x30));
  FUN_01009470(param_1,'\0','\0','\x01');
  if (*(int *)((int)param_1 + 0xb4) != 0) {
    FUN_01001110(*(int *)((int)param_1 + 0xb4));
    piVar1 = *(int **)((int)param_1 + 0xb4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0x70) != 0) {
    piVar1 = (int *)FUN_00b3d330();
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x70));
    piVar1 = *(int **)((int)param_1 + 0x70);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x70) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar2);
    }
  }
  puVar2 = DAT_0167a690;
  FUN_00ae6570((int)DAT_0167a690);
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), puVar2);
  if (*(int *)((int)param_1 + 0x18) != 0) {
    FUN_010762d0(*(int *)((int)param_1 + 0x18));
    piVar1 = *(int **)((int)param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    FUN_01071570(*(void **)((int)param_1 + 0x14));
    piVar1 = *(int **)((int)param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(int *)((int)param_1 + 0x44) != 0) &&
     (piVar1 = *(int **)((int)param_1 + 0x44), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0x44) = 0;
                    // WARNING: Could not recover jumptable at 0x01009a21. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_01009a40 @ 0x01009a40 (SporeApp(V2).c:1917225) [vcall_this]
void FUN_01009a40(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x7c);
  if (piVar1 < *(int **)((int)this + 0x80)) {
    *(int **)((int)this + 0x7c) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x78),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// FUN_01009ab0 @ 0x01009ab0 (SporeApp(V2).c:1917258) [vcall_this]
int FUN_01009ab0(void *this, int param_1)
{
  if (param_1 + 0x14U < *(uint *)((int)this + 4)) {
    FUN_01008820(param_1 + 0x14U,*(uint *)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x14;
  (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)), 0);
  return param_1;
}

// FUN_01009af0 @ 0x01009af0 (SporeApp(V2).c:1917271)
void FUN_01009af0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 7;
    }
    if (piVar1 != (int *)0x0) {
      FUN_01006630(piVar1,piVar1 + -7);
    }
    FUN_01006320(param_1,*(undefined4 **)((int)this + 4) + -7,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_01009bc8;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_01009bc8: ;
  piVar1 = *(int **)this;
  this_00 = FUN_010066a0(piVar1,param_1,local_8);
  FUN_006fa9e0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_01006630(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_010066a0(param_1,piVar1,(void *)((int)this_00 + 0x1c));
  FUN_006fa9e0(param_1,piVar1,(int)this_00 + 0x1c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x1c);
  return;
}

// FUN_01009c60 @ 0x01009c60 (SporeApp(V2).c:1917333)
void FUN_01009c60(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (piVar1 != (int *)0x0) {
      piVar1[1] = (int)&PTR_FUN_013ec458;
      piVar1[2] = 0;
      *piVar1 = (int)&PTR_FUN_014953f0;
      piVar1[1] = (int)&PTR_LAB_0149bac8;
      piVar1[3] = piVar1[-2];
      piVar1[4] = piVar1[-1];
    }
    FUN_010088e0((int)param_1,*(int *)((int)this + 4) + -0x14,*(int *)((int)this + 4));
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_01009d38;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_01009d38: ;
  piVar1 = *(int **)this;
  puVar3 = (undefined4 *)FUN_010062d0((int)piVar1,(int)param_1,local_8);
  FUN_01002ea0(piVar1,param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = &PTR_FUN_013ec458;
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_014953f0;
    puVar3[1] = &PTR_LAB_0149bac8;
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  piVar1 = *(int **)((int)this + 4);
  uVar4 = FUN_010062d0((int)param_1,(int)piVar1,puVar3 + 5);
  FUN_01002ea0(param_1,piVar1,(int)(puVar3 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_01009df0 @ 0x01009df0 (SporeApp(V2).c:1917401) [ci_lift, frame, vcall_this]
void FUN_01009df0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float fVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_00b3d380();
  if ((((*(byte *)(iVar4 + 0x48) & 1) == 0) && ((*(byte *)((int)this + 0x50) & 2) == 0)) &&
     ((*(byte *)((int)this + 0x50) & 4) == 0)) {
    iVar4 = FUN_00b3d470();
    if (*(int **)(iVar4 + 0x8c) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)(iVar4 + 0x8c) + 0x10))((void *)(*(int *)(iVar4 + 0x8c)));
      if (cVar2 != '\0') {
        return;
      }
      *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) & 0xffffffdf;
      iVar4 = FUN_00b3d470();
      piVar5 = *(int **)(iVar4 + 0x8c);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(iVar4 + 0x8c) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = (int *)FUN_0067dd10();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    if ((piVar5 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x303154cc), piVar5 != (int *)0x0)) {
      iVar4 = FUN_010212a0();
      iVar6 = FUN_00ffbe50();
      iVar6 = FUN_00a1ad60(iVar6);
      fVar10 = (float10)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
      fStack_4 = (float)fVar10;
      if ((*(char *)((int)piVar5 + 0xd5) == '\0') ||
         ((fVar11 = FUN_01017030(1), fVar11 < (float10)(float)(fVar10 - (float10)1.5258789e-05) ||
          (uVar7 = FUN_010422e0(), (char)uVar7 == '\0')))) {
        if ((iVar4 != 0) &&
           ((*(char *)((int)piVar5 + 0xd6) != '\0' &&
            (uVar7 = FUN_00c38270(iVar6), (char)uVar7 == '\0')))) {
          if (*(int *)(iVar4 + 0x28) == 1) {
            pvVar8 = (void *)FUN_0067cac0();
            if ((*(int *)((int)pvVar8 + 0x4c) == 0) ||
               (*(int *)(*(int *)((int)pvVar8 + 0x4c) + 8) != -0x65e92f82)) {
              FUN_0067c830(pvVar8,-0x65e92f82);
            }
          }
          else if (*(float *)(iVar6 + 0x540) <= 0.0) {
            pvVar8 = (void *)FUN_00b3d3e0();
            iVar4 = FUN_00dd5d80(pvVar8,-0x62af8335,0);
            if (iVar4 == 0) {
              FUN_00dd8640(pvVar8,0x9d507ccb,0x131a9f54);
            }
          }
        }
      }
      else {
        iVar4 = FUN_01021240();
        uVar7 = FUN_00c38270(iVar6);
        if ((char)uVar7 != '\0') {
          iVar4 = FUN_00fd9c60();
          FUN_00fdf5b0(iVar4);
          return;
        }
        iVar6 = png_get_error_ptr_240dc0(iVar4);
        if ((iVar6 == 2) && (bVar3 = FUN_010053a0(), bVar3)) {
          pvVar8 = (void *)FUN_00fd9c60();
          FUN_00fdd4f0(pvVar8);
          return;
        }
        iVar4 = png_get_error_ptr_240dc0(iVar4);
        if (iVar4 == 1) {
          FUN_01002f30();
          return;
        }
      }
      if (*(char *)((int)piVar5 + 0xd5) != '\0') {
        fStack_4 = fStack_4 + 1.5258789e-05;
        fVar10 = FUN_01017070(1);
        if ((fVar10 <= (float10)fStack_4) && (uVar7 = FUN_010423d0(), (char)uVar7 != '\0')) {
          iVar4 = FUN_00fd9c60();
          FUN_00fda5e0(iVar4);
          return;
        }
      }
      fStack_4 = 1.4013e-43;
      pfVar9 = &param_1;
      if (99 < (uint)param_1) {
        pfVar9 = &fStack_4;
      }
      fVar1 = (float)(int)*pfVar9;
      if ((int)*pfVar9 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_010091d0(this,fVar1 * 0.001);
    }
    FUN_01008270(this,(int)param_1);
  }
  return;
}
#undef fStack_4

// FUN_0100a080 @ 0x0100a080 (SporeApp(V2).c:1917513) [code_label, regvars]
char * FUN_0100a080(void)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar7;
  int iVar8;
  longlong lVar9;
  
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  puVar1 = *(undefined4 **)(pcVar5 + 8);
  pcVar6 = pcVar5 + 4;
  for (puVar7 = *(undefined4 **)(pcVar5 + 4); puVar7 != puVar1; puVar7 = puVar7 + 1) {
    pvVar4 = (void *)*puVar7;
    bVar2 = FUN_00c38990(pvVar4,1);
    if (bVar2) {
      iVar8 = (int)pvVar4 + 0x6f0;
      cVar3 = FUN_00feba90(iVar8);
      if (cVar3 != '\0') {
        lVar9 = FUN_00bc3190(iVar8);
        if (((int)((ulonglong)lVar9 >> 0x20) != 0) || (90000 < (uint)lVar9)) {
          FUN_00c389c0(pvVar4,1,'\0');
          FUN_00bc3110(iVar8);
        }
      }
    }
    cVar3 = FUN_00bfc480((int)pvVar4 + 0x508);
    pcVar6 = (char *)CONCAT31(extraout_var,cVar3);
    if (cVar3 != '\0') {
      iVar8 = (int)pvVar4 + 0x6d0;
      cVar3 = FUN_00feba90(iVar8);
      pcVar6 = (char *)CONCAT31(extraout_var_00,cVar3);
      if (cVar3 != '\0') {
        lVar9 = FUN_00bc3190(iVar8);
        pcVar6 = (char *)lVar9;
        if (((int)((ulonglong)lVar9 >> 0x20) != 0) || ((char *)0xea60 < pcVar6)) {
          FUN_00bfc470((void *)((int)pvVar4 + 0x508),0);
          pcVar6 = (char *)FUN_00bc3110(iVar8);
        }
      }
    }
  }
  return pcVar6;
}

// FUN_0100a160 @ 0x0100a160 (SporeApp(V2).c:1917567) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016dc0fc
#undef DAT_016e0d08
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0100a160_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0100a3fb();
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  int *this_00;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  int *piVar10;
  uint *puVar11;
  float *pfVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float *pfVar17;
  char cVar18;
  float fVar19;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar7 = *(int *)((int)this + 0xdc);
  local_c = iVar7;
  local_8 = this;
  if (iVar7 != *(int *)((int)this + 0xe0)) {
    do {
      pvVar9 = local_8;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) - param_1;
      piVar10 = (int *)(iVar7 + 0x10);
      if (*(int *)(iVar7 + 0x10) < 1) {
        uVar14 = *(uint *)(iVar7 + 0xc);
        pvVar3 = (void *)FUN_00b3d2a0();
        this_00 = (int *)FUN_00ba6dc0(pvVar3,uVar14);
        if (this_00 == (int *)0x0) {
          uVar1 = *(uint *)((int)pvVar9 + 0xe0);
          uVar14 = iVar7 + 0x14;
          if (uVar14 < uVar1) {
            puVar4 = (undefined4 *)(iVar7 + 0x10);
            do {
              puVar4[-1] = puVar4[4];
              *puVar4 = puVar4[5];
              uVar14 = uVar14 + 0x14;
              puVar4 = puVar4 + 5;
            } while (uVar14 != uVar1);
          }
          *(int *)((int)pvVar9 + 0xe0) = *(int *)((int)pvVar9 + 0xe0) + -0x14;
          (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
        }
        else {
          iVar5 = FUN_00b8de30((int)this_00);
          iVar5 = FUN_00bb9ae0(iVar5);
          iVar6 = FUN_00b8dab0((int)this_00);
          pvVar9 = local_8;
          if (iVar5 == iVar6) {
            uVar14 = FUN_00b8d970((int)this_00);
            pvVar9 = local_8;
            if ((char)uVar14 == '\0') {
              if (this_00[0x34] == this_00[0x35]) {
                iVar7 = FUN_01009ab0((void *)((int)local_8 + 0xdc),iVar7);
                local_c = iVar7;
              }
              else {
                local_10 = (int *)0x0;
                piVar8 = (int *)PropertyManager();
                piVar2 = local_10;
                if (local_10 != (int *)0x0) {
                  local_10 = (int *)0x0;
                  (**(code **)(*piVar2 + 4))((void *)(piVar2));
                }
                (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0x249e8357,0x2ae0c7e,&local_10);
                iVar5 = FUN_00b8dab0((int)this_00);
                if (iVar5 == 1) {
                  SP_cPlanet_GetClassId((int)this_00);
                  FUN_00c6fea0((int)this_00);
                  FUN_00c706d0(this_00,2);
                  FUN_00b8d920(this_00,'\x01');
                  FUN_00b96f40(this_00,2);
                  FUN_00410370(local_10,0x897907de,piVar10);
                  *piVar10 = *piVar10 * 1000;
                  *(int **)(DAT_016e0d08 + 0xc) = this_00;
                  uVar13 = FUN_00b8de30((int)this_00);
                  uVar16 = 0x131a9f54;
                  uVar15 = 0xfe7023e5;
                  *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar13;
                  pvVar9 = (void *)FUN_00b3d3e0();
                  FUN_00dd8640(pvVar9,uVar15,uVar16);
                  FUN_00fe5430(*(void **)(DAT_016dc0fc + 0x70),0x14,1);
                }
                else if (iVar5 == 2) {
                  SP_cPlanet_GetClassId((int)this_00);
                  FUN_00c6fea0((int)this_00);
                  FUN_00c706d0(this_00,4);
                  FUN_00b8d920(this_00,'\x01');
                  FUN_00b96f40(this_00,4);
                  FUN_00410370(local_10,0xcf99dc04,piVar10);
                  *piVar10 = *piVar10 * 1000;
                  *(int **)(DAT_016e0d08 + 0xc) = this_00;
                  uVar13 = FUN_00b8de30((int)this_00);
                  uVar16 = 0x131a9f54;
                  uVar15 = 0x381a2313;
                  *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar13;
                  pvVar9 = (void *)FUN_00b3d3e0();
                  FUN_00dd8640(pvVar9,uVar15,uVar16);
                }
                else if (iVar5 == 4) {
                  cVar18 = '\x01';
                  pvVar9 = (void *)FUN_00b3d2a0();
                  uVar14 = PlanetObj_AllocID(pvVar9,cVar18);
                  FUN_00c737a0(this_00,uVar14);
                  FUN_00c706d0(this_00,5);
                  pvVar9 = (void *)FUN_00b8de30((int)this_00);
                  FUN_00c8b5e0(pvVar9);
                  piVar10 = (int *)FUN_00b8de30((int)this_00);
                  pvVar9 = (void *)FUN_00b3d2a0();
                  piVar10 = FUN_00bb1340(pvVar9,piVar10);
                  if (piVar10 != (int *)0x0) {
                    FUN_00c309b0(piVar10,'\x01');
                    puVar11 = (uint *)FUN_00b8e090((int)this_00);
                    pvVar9 = (void *)FUN_00401090();
                    pvVar9 = FUN_004df550(pvVar9,puVar11);
                    FUN_00c33690(piVar10,pvVar9);
                    FUN_00c34e70(piVar10,this_00);
                    FUN_00c316c0(piVar10,(int)this_00);
                    pfVar17 = (float *)piVar10[0x21];
                    fVar19 = 1.0;
                    uVar14 = 0x55165f5;
                    pfVar12 = (float *)FUN_01021090();
                    pvVar9 = (void *)FUN_00b3d2c0();
                    FUN_00d06240(pvVar9,pfVar17,pfVar12,uVar14,fVar19);
                    pvVar9 = (void *)0x0;
                    iVar5 = this_00[0x58] - this_00[0x57] >> 2;
                    iVar7 = 0;
                    if (0 < iVar5) {
                      do {
                        if (pvVar9 != (void *)0x0) goto LAB_0100a3fb;
                        pvVar3 = (void *)FUN_00b8dec0(this_00,iVar7);
                        if ((*(int *)((int)pvVar3 + 0x40) - *(int *)((int)pvVar3 + 0x3c) &
                            0xfffffffcU) != 0) {
                          pvVar9 = pvVar3;
                        }
                        iVar7 = iVar7 + 1;
                      } while (iVar7 < iVar5);
                      if (pvVar9 != (void *)0x0) {
LAB_0100a3fb: ;
                        iStack_4 = 0;
                        iVar7 = this_00[0x58] - this_00[0x57] >> 2;
                        if (0 < iVar7) {
                          do {
                            pvVar3 = (void *)FUN_00b8dec0(this_00,iStack_4);
                            if (pvVar3 != pvVar9) {
                              uVar14 = *(int *)((int)pvVar3 + 0x40) - *(int *)((int)pvVar3 + 0x3c);
                              while ((uVar14 & 0xfffffffc) != 0) {
                                FUN_00ff2d50(pvVar3,0,pvVar9);
                                uVar14 = *(int *)((int)pvVar3 + 0x40) - *(int *)((int)pvVar3 + 0x3c)
                                ;
                              }
                            }
                            iStack_4 = iStack_4 + 1;
                          } while (iStack_4 < iVar7);
                        }
                        FUN_00b8e760((int)this_00);
                      }
                    }
                    *(int **)(DAT_016e0d08 + 0xc) = this_00;
                    uVar13 = FUN_00b8de30((int)this_00);
                    uVar16 = 0x131a9f54;
                    uVar15 = 0x3e2c6d13;
                    *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar13;
                    pvVar9 = (void *)FUN_00b3d3e0();
                    FUN_00dd8640(pvVar9,uVar15,uVar16);
                    iVar7 = local_c;
                  }
                }
                iVar5 = FUN_00b8dab0((int)this_00);
                if (iVar5 == 5) {
                  cVar18 = '\0';
                  uVar14 = 8;
                  pvVar9 = (void *)FUN_00b8de30((int)this_00);
                  FUN_00bb9b00(pvVar9,uVar14,cVar18);
                  pvVar9 = local_8;
                  if (iVar7 + 0x14U < *(uint *)((int)local_8 + 0xe0)) {
                    FUN_01008820(iVar7 + 0x14U,*(uint *)((int)local_8 + 0xe0),iVar7);
                  }
                  piVar10 = (int *)((int)pvVar9 + 0xe0);
                  *piVar10 = *piVar10 + -0x14;
                  (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
                }
                else {
                  iVar7 = iVar7 + 0x14;
                  local_c = iVar7;
                }
                if (local_10 != (int *)0x0) {
                  (**(code **)(*local_10 + 4))((void *)(local_10));
                }
              }
            }
            else {
              if (iVar7 + 0x14U < *(uint *)((int)local_8 + 0xe0)) {
                FUN_01008820(iVar7 + 0x14U,*(uint *)((int)local_8 + 0xe0),iVar7);
              }
              piVar10 = (int *)((int)pvVar9 + 0xe0);
              *piVar10 = *piVar10 + -0x14;
              (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
            }
          }
          else {
            if (iVar7 + 0x14U < *(uint *)((int)local_8 + 0xe0)) {
              FUN_01008820(iVar7 + 0x14U,*(uint *)((int)local_8 + 0xe0),iVar7);
            }
            piVar10 = (int *)((int)pvVar9 + 0xe0);
            *piVar10 = *piVar10 + -0x14;
            (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
          }
        }
      }
      else {
        iVar7 = iVar7 + 0x14;
        local_c = iVar7;
      }
    } while (iVar7 != *(int *)((int)local_8 + 0xe0));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef iStack_4
#undef DAT_016dc0fc
#undef DAT_016e0d08
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0100a640 @ 0x0100a640 (SporeApp(V2).c:1917800) [frame, vcall_this]
void FUN_0100a640(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *this;
  int *piVar2;
#define ppuStack_14 GHIDRA_FVAR(undefined **, 0x14)
#define ppuStack_10 GHIDRA_FVAR(undefined **, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = param_2;
  piVar1 = param_1;
  FUN_01008850(param_2,(int *)*param_2,param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_01008760(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_c = 0;
      ppuStack_14 = &PTR_FUN_014953f0;
      ppuStack_10 = &PTR_LAB_0149bac8;
      iStack_8 = -1;
      iStack_4 = 1000;
      FUN_01002d90(&ppuStack_14,piVar1);
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = piVar2 + 5;
        if (piVar2 != (int *)0x0) {
          piVar2[1] = (int)&PTR_FUN_013ec458;
          piVar2[2] = 0;
          *piVar2 = (int)&PTR_FUN_014953f0;
          piVar2[1] = (int)&PTR_LAB_0149bac8;
          piVar2[3] = iStack_8;
          piVar2[4] = iStack_4;
        }
      }
      else {
        FUN_01009c60(this,piVar2,(int *)&ppuStack_14);
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0100a72f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef ppuStack_14
#undef ppuStack_10
#undef uStack_c
#undef iStack_8
#undef iStack_4

// FUN_0100a960 @ 0x0100a960 (SporeApp(V2).c:1917930) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_0167a60c
#undef DAT_016dc0fc
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
undefined4 FUN_0100a960_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff4c;
  undefined4 stack0xffffff64;
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  void *this;
  uint uVar8;
  int *piVar9;
  void *pvVar10;
  undefined4 unaff_EDI;
  undefined **ppuVar11;
  undefined4 uVar12;
  undefined4 uVar13;
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [3], 0x54)
#define ppuStack_48 GHIDRA_FVAR(undefined **, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_84 = param_1;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar3);
    }
  }
  FUN_00ae5930((int)DAT_0167a60c);
  iVar4 = FUN_01021260();
  piVar5 = (int *)FUN_0067ddd0();
  uVar13 = 0;
  uVar12 = 0x14;
  (**(code **)(*piVar5 + 0x98))((void *)(piVar5));
  piVar5 = (int *)FUN_0067ddd0();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  pvVar10 = *(void **)(DAT_016dc0fc + 0x40);
  if (((pvVar10 != (void *)0x0) &&
      (piVar5 = (int *)FUN_00ff3f00((int)pvVar10), piVar5 != (int *)0x0)) &&
     (cVar2 = FUN_0104cc90(piVar5,uVar12,uVar13,unaff_EDI), cVar2 != '\0')) {
    FUN_00ff4540(pvVar10,piVar5);
  }
  pvVar10 = *(void **)(iVar4 + 0x13c);
  iVar4 = 0;
  if (0 < (int)(*(int *)((int)pvVar10 + 0x160) - *(int *)((int)pvVar10 + 0x15c) & 0xfffffffcU)) {
    do {
      pvVar6 = (void *)FUN_00b8dec0(pvVar10,iVar4);
      iVar7 = FUN_00ff0420((int)pvVar6);
      this = (void *)FUN_00b3d300();
      piVar5 = FUN_00b25f40(this,iVar7);
      if (piVar5 != (int *)0x0) {
        FUN_00ff3190(pvVar6,(int)(piVar5 + 0x1b));
        iVar7 = FUN_00ff0420((int)pvVar6);
        param_1 = iStack_8c;
        if (iVar7 < 0) {
          uVar8 = FUN_00ff0420((int)pvVar6);
          pvVar6 = (void *)FUN_00b3d2a0();
          pvVar6 = (void *)FUN_00ba9370(pvVar6,uVar8);
          FUN_00c35310(pvVar6,(int)(piVar5 + 0x1b));
          param_1 = iStack_8c;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)((int)pvVar10 + 0x160) - *(int *)((int)pvVar10 + 0x15c) >> 2);
  }
  uStack_18 = 0;
  LOCK();
  uStack_44 = 0;
  UNLOCK();
  ppuStack_48 = &PTR_FUN_013eb844;
  uStack_10 = 0;
  uStack_40 = FUN_01021260();
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  FUN_00421cf0(auStack_54);
  iVar4 = FUN_00b3d350();
  piVar5 = *(int **)(iVar4 + 0x24);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xac))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_0106e270(*(void **)(param_1 + 0x14));
  }
  FUN_01021960(-1);
  uStack_88 = DAT_016dc100;
  local_84 = DAT_016dc104;
  uStack_80 = DAT_016dc108;
  uStack_7c = 0x3f800000;
  iStack_8c = 0;
  uStack_78 = DAT_016dc6f0;
  uStack_74 = DAT_016dc6f4;
  uStack_70 = DAT_016dc6f8;
  uStack_6c = DAT_016dc6fc;
  uStack_68 = DAT_016dc700;
  uStack_64 = DAT_016dc704;
  uStack_60 = DAT_016dc708;
  uStack_5c = DAT_016dc70c;
  uStack_58 = DAT_016dc710;
  piVar9 = (int *)FUN_0067de00();
  (**(code **)(*piVar9 + 0xdc))((void *)(piVar9), &iStack_8c);
  iVar4 = FUN_00b3d470();
  FUN_01034840(iVar4);
  iVar4 = FUN_00b3d310();
  FUN_00b5a390(iVar4);
  if ((*(char *)(param_1 + 0x6c) != '\0') && (piVar5 != (int *)0x0)) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_00ffa2c0(*(int *)(param_1 + 0x54));
    piVar5 = *(int **)(param_1 + 0x54);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  piVar5 = (int *)FUN_01021230();
  if ((piVar5 != (int *)0x0) && (pvVar10 = (void *)FUN_00c8b770(piVar5), pvVar10 != (void *)0x0)) {
    FUN_00c86c70(pvVar10,(int *)0x0);
  }
  iVar4 = FUN_00b3d430();
  FUN_00bbf860(iVar4);
  pvVar10 = (void *)FUN_00b3d3b0();
  FUN_00b2ed10(pvVar10);
  cVar2 = '\x01';
  pvVar10 = (void *)FUN_00b3d440();
  FUN_00b0c190(pvVar10,cVar2);
  pvVar10 = (void *)FUN_00b3d3c0();
  FUN_00b781d0(pvVar10);
  iVar4 = FUN_00b3d390();
  FUN_0104f250(iVar4);
  piVar5 = (int *)FUN_0067ddd0();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 0x3701a5c);
  (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
  iVar4 = FUN_00ffbe50();
  FUN_00ffc230(iVar4);
  iVar4 = 0;
  pvVar10 = (void *)FUN_00b3d470();
  FUN_01034950(pvVar10,iVar4);
  piVar5 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar5 + 0x70))((void *)(piVar5), 0,&stack0xffffff64);
  ppuVar11 = &PTR_FUN_013eb428;
  (**(code **)(*piVar5 + 0x70))((void *)(piVar5), 0,&stack0xffffff4c);
  iVar4 = FUN_00b3d290();
  thunk_FUN_00ac4f50(iVar4);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar3);
    }
  }
  sys_gui();
  piVar5 = (int *)FUN_00b3d330();
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar3);
    }
  }
  (**(code **)(*piVar5 + 0x54))((void *)(piVar5), DAT_0167a60c);
  iVar4 = FUN_00b3d480();
  FUN_00acc770(iVar4);
  FUN_00b6c280();
  piVar5 = (int *)FUN_0067ddc0();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0);
    (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  }
  FUN_00cfeac0();
  puVar3 = *(undefined4 **)(param_1 + 0xcc);
  puVar1 = *(undefined4 **)(param_1 + 200);
  piVar9 = FUN_01006280(puVar3,puVar3,puVar1);
  piVar5 = (int *)ppuVar11[0x33];
  for (; piVar9 < piVar5; piVar9 = piVar9 + 7) {
    iVar4 = *piVar9;
    if ((1 < piVar9[2] - iVar4) && (iVar4 != 0)) {
      FUN_00f47380(iVar4);
    }
  }
  iVar4 = (int)puVar3 - (int)puVar1;
  iVar4 = (int)((ulonglong)((longlong)iVar4 * 0x6db6db6d) >> 0x20) - iVar4;
  ppuVar11[0x33] = ppuVar11[0x33] + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x1c;
  iVar4 = FUN_00b3d4d0();
  FUN_00addd90(iVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_8c
#undef uStack_88
#undef local_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef auStack_54
#undef ppuStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_18
#undef uStack_10
#undef DAT_0167a60c
#undef DAT_016dc0fc
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))

// FUN_0100aec0 @ 0x0100aec0 (SporeApp(V2).c:1918148) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_0100aec0_ghidra(void *this, int *param_1)
{
  extern uint LAB_0100afb1();
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined4 *unaff_ESI;
  int iVar10;
  undefined4 uVar11;
  
  piVar6 = param_1;
  iVar8 = 1000;
  piVar3 = (int *)XML_GetIdAttributeIndex_08d0e0(param_1[0x4f]);
  param_1 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x249e8357,0x2ae0c7e,&param_1);
  iVar5 = FUN_00c70e00((int)piVar6);
  if (iVar5 == 1) {
    if (piVar3 != (int *)0x0) {
      uVar11 = 0xa9856bd1;
LAB_0100af86: ;
      cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), uVar11,&stack0xffffffdc);
LAB_0100af8d: ;
      if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        piVar6 = FUN_0041e990(unaff_ESI);
        iVar8 = *piVar6;
      }
    }
  }
  else if (iVar5 == 2) {
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x897907de,&stack0xffffffdc);
      goto LAB_0100af8d;
    }
  }
  else {
    if (iVar5 != 4) goto LAB_0100afb1;
    if (piVar3 != (int *)0x0) {
      uVar11 = 0xcf99dc04;
      goto LAB_0100af86;
    }
  }
  iVar8 = iVar8 * 1000;
LAB_0100afb1: ;
  iVar5 = (*(int *)((int)this + 0xe0) - *(int *)((int)this + 0xdc)) / 0x14;
  iVar10 = 0;
  if (0 < iVar5) {
    piVar6 = (int *)(*(int *)((int)this + 0xdc) + 0xc);
    do {
      if ((undefined **)*piVar6 == &PTR_FUN_014953f0) {
        if (piVar3 == (int *)0x0) {
          return;
        }
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        return;
      }
      iVar10 = iVar10 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar10 < iVar5);
  }
  ppuVar9 = &PTR_FUN_014953f0;
  pvVar7 = (void *)FUN_00b3d2a0();
  iVar5 = FUN_00ba6dc0(pvVar7,(uint)ppuVar9);
  if ((iVar5 != 0) && (pvVar7 = (void *)FUN_00b8de30(iVar5), pvVar7 != (void *)0x0)) {
    FUN_00bb9b00(pvVar7,8,'\x01');
  }
  piVar6 = *(int **)((int)this + 0xe0);
  if (piVar6 < *(int **)((int)this + 0xe4)) {
    *(int **)((int)this + 0xe0) = piVar6 + 5;
    if (piVar6 != (int *)0x0) {
      piVar6[1] = (int)&PTR_FUN_013ec458;
      piVar6[2] = 0;
      *piVar6 = (int)&PTR_FUN_014953f0;
      piVar6[1] = (int)&PTR_LAB_0149bac8;
      piVar6[3] = (int)&PTR_FUN_014953f0;
      piVar6[4] = iVar8;
    }
  }
  else {
    FUN_01009c60((int *)((int)this + 0xdc),piVar6,(int *)&stack0xffffffe0);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}

// FUN_0100b0a0 @ 0x0100b0a0 (SporeApp(V2).c:1918248) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_0100b0a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0100a740();
  int iVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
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
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_0100a740,&LAB_00b1e500,0x3960c0e);
  local_4c = *(int **)(pcVar3 + 4);
  local_44 = *(int **)(pcVar3 + 8);
  if (local_4c != local_44) {
    do {
      iVar1 = *local_4c;
      if (((*(int **)(iVar1 + 0x1f0) != (int *)0x0) &&
          (cVar2 = (**(code **)(**(int **)(iVar1 + 0x1f0) + 0x2c))((void *)(*(int *)(iVar1 + 0x1f0))), cVar2 != '\0')) &&
         (piVar7 = *(int **)(iVar1 + 0x1f0), piVar7 != (int *)0x0)) {
        *(undefined4 *)(iVar1 + 0x1f0) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      uVar4 = FUN_00c5b6c0(iVar1);
      if ((char)uVar4 == '\0') {
        if (*(int **)(iVar1 + 0x1f0) != (int *)0x0) {
          FUN_0102c340(*(int **)(iVar1 + 0x1f0),'\0');
          piVar7 = (int *)param_1[0x1e];
          if (piVar7 != (int *)param_1[0x1f]) {
            do {
              if (*piVar7 == *(int *)(iVar1 + 0x1f0)) break;
              piVar7 = piVar7 + 1;
            } while (piVar7 != (int *)param_1[0x1f]);
          }
          if (piVar7 + 1 < (int *)param_1[0x1f]) {
            FUN_006782c0(piVar7 + 1,(int *)param_1[0x1f],piVar7);
          }
          param_1[0x1f] = param_1[0x1f] + -4;
          if (*(int **)param_1[0x1f] != (int *)0x0) {
            (**(code **)(**(int **)param_1[0x1f] + 4))();
          }
          piVar7 = *(int **)(iVar1 + 0x1f0);
          if (piVar7 != (int *)0x0) {
            *(undefined4 *)(iVar1 + 0x1f0) = 0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
      }
      else {
        iVar5 = FUN_00c5b340(iVar1);
        iVar6 = FUN_00970b30(iVar1);
        fStack_48 = (float)FUN_00b8de30(*(int *)(iVar6 + 0x13c));
        if (*(int *)(iVar1 + 0x1f0) == 0) {
          piVar7 = FUN_00c451e0(iVar1);
          param_1 = FUN_0102ac50(4,(int)piVar7);
          piVar7 = FUN_00c451e0(iVar1);
          if (piVar7 == (int *)0x0) {
            FUN_00c37180(param_1,(int *)(iVar1 + 0x200),0);
          }
          FUN_00c3c360(param_1,iVar5);
          FUN_00c37e60((int)param_1);
          (**(code **)(param_1[0xd] + 0x40))((void *)(param_1 + 0xd), 0x37800000);
          (**(code **)*param_1)((void *)(param_1));
          piVar7 = (int *)param_1[0x1f];
          if (piVar7 < (int *)param_1[0x20]) {
            param_1[0x1f] = (int)(piVar7 + 1);
            piVar10 = param_1;
            if (piVar7 != (int *)0x0) {
              *piVar7 = (int)param_1;
              (**(code **)*param_1)((void *)(param_1));
            }
          }
          else {
            FUN_00aea5d0(param_1 + 0x1e,piVar7,(int *)&piStack_50);
            piVar10 = piStack_50;
          }
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
          piVar7 = *(int **)(iVar1 + 0x1f0);
          if (param_1 != piVar7) {
            (**(code **)*param_1)((void *)(param_1));
            *(int **)(iVar1 + 0x1f0) = param_1;
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
          }
        }
        if (*(int *)(iVar1 + 0x1f0) != 0) {
          pfVar8 = (float *)FUN_005c65e0(iVar5);
          pfVar9 = (float *)FUN_005c65e0((int)fStack_48);
          fStack_40 = *pfVar9 - *pfVar8;
          fStack_3c = pfVar9[1] - pfVar8[1];
          fStack_38 = pfVar9[2] - pfVar8[2];
          fVar11 = FUN_00c5b860(iVar1);
          fStack_48 = (float)fVar11;
          fStack_34 = fStack_40 * fStack_48;
          fStack_30 = fStack_3c * fStack_48;
          fStack_2c = fStack_38 * fStack_48;
          pfVar8 = (float *)FUN_005c65e0(iVar5);
          fStack_28 = *pfVar8 + fStack_34;
          fStack_24 = pfVar8[1] + fStack_30;
          fStack_20 = pfVar8[2] + fStack_2c;
          FUN_00c3bfe0(*(void **)(iVar1 + 0x1f0),&fStack_28);
          iVar5 = *(int *)(iVar1 + 0x1f0);
          fStack_48 = 1.0 / SQRT(fStack_40 * fStack_40 +
                                 fStack_3c * fStack_3c + fStack_38 * fStack_38);
          fStack_1c = fStack_48 * fStack_40;
          fStack_18 = fStack_3c * fStack_48;
          fStack_14 = fStack_38 * fStack_48;
          pfVar8 = FUN_0069b600(afStack_10,&fStack_1c,(float *)&DAT_016dc714);
          *(float *)(iVar5 + 0x730) = *pfVar8;
          *(float *)(iVar5 + 0x734) = pfVar8[1];
          *(float *)(iVar5 + 0x738) = pfVar8[2];
          *(float *)(iVar5 + 0x73c) = pfVar8[3];
          FUN_00c37e60(*(int *)(iVar1 + 0x1f0));
        }
      }
      local_4c = local_4c + 1;
    } while (local_4c != local_44);
  }
  return;
}
#undef piStack_50
#undef local_4c
#undef fStack_48
#undef local_44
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

// FUN_0100b430 @ 0x0100b430
/* GHIDRA-STUB: body failed to compile as C: '_DAT_015b68c4' undeclared (first use in this function); did you mean 'DAT_015b68c4'? @@ _DAT_015b68c4; */
void FUN_0100b430_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_0100b430_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  int iVar3;
  int *this_00;
  float fVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  int *local_3c;
  int local_38;
  undefined4 *local_34;
  uint local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_0100b0a0(this);
  local_30 = local_30 & 0xffffff00;
  iVar6 = FUN_01021240();
  if (iVar6 != 0) {
    uVar7 = FUN_00b1fdb0(iVar6);
    pvVar8 = (void *)FUN_00b3d2a0();
    iVar6 = FUN_00ba9370(pvVar8,uVar7);
    if ((iVar6 != 0) && (uVar9 = FUN_00c31640(iVar6), (char)uVar9 != '\0')) goto LAB_0100b584;
  }
  local_2c = 10.0;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar5 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))(0x55e7dad,&local_34);
    if ((cVar5 == '\0') || (*(short *)((int)local_34 + 0x12) != 0xd)) {
      local_2c = 10.0;
    }
    else {
      pfVar10 = (float *)FUN_0041ea70(local_34);
      local_2c = *pfVar10;
    }
  }
  local_2c = local_2c * local_2c;
  pvVar8 = (void *)FUN_00b3d2c0();
  local_34 = (undefined4 *)FUN_01021090();
  iVar6 = FUN_00ffbe50();
  iVar6 = FUN_00a1ad60(iVar6);
  pfVar10 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))();
  iVar6 = *(int *)((int)this + 0x30);
  piVar13 = *(int **)(iVar6 + 0x68);
  if (piVar13 != *(int **)(iVar6 + 0x6c)) {
    do {
      iVar3 = *piVar13;
      puVar11 = (undefined4 *)FUN_00b1fdb0(iVar3);
      if (((puVar11 == local_34) ||
          (uVar7 = FUN_00d01fb0(pvVar8,(uint)puVar11,(uint)local_34), (char)uVar7 != '\0')) &&
         (pfVar12 = (float *)FUN_005c65e0(iVar3),
         (pfVar12[1] - pfVar10[1]) * (pfVar12[1] - pfVar10[1]) +
         (*pfVar12 - *pfVar10) * (*pfVar12 - *pfVar10) +
         (pfVar12[2] - pfVar10[2]) * (pfVar12[2] - pfVar10[2]) < local_2c)) {
        local_30 = CONCAT31(local_30._1_3_,1);
        break;
      }
      piVar13 = piVar13 + 1;
    } while (piVar13 != *(int **)(iVar6 + 0x6c));
  }
LAB_0100b584:
  piVar13 = *(int **)((int)this + 0x78);
  local_38 = 0;
  local_34 = (undefined4 *)0x0;
  if (piVar13 != *(int **)((int)this + 0x7c)) {
    local_3c = piVar13 + 1;
    do {
      this_00 = (int *)*piVar13;
      switch(this_00[0x1c5]) {
      case 3:
        this_00[0x1ac] = local_38;
        local_38 = local_38 + 1;
        FUN_01006a40(this,this_00,param_1,(int *)0x41200000,0.008,10.0);
        break;
      case 4:
        break;
      default:
        goto LAB_0100b7f3;
      case 8:
        this_00[0x1ac] = (int)local_34;
        local_34 = (undefined4 *)((int)local_34 + 1);
        uVar9 = FUN_01003df0(this_00,(char)local_30);
        cVar5 = (char)uVar9;
        if (cVar5 == '\0') break;
        uVar9 = *(undefined4 *)(this_00[0x1ec] + 0x70);
        cVar16 = '\0';
        uVar15 = 0;
        uVar14 = 0xb7735c3;
        pvVar8 = (void *)FUN_01046fc0();
        FUN_01045ae0(pvVar8,uVar9,uVar14,uVar15,cVar16);
        goto LAB_0100b7f9;
      case 9:
        pfVar10 = &local_2c;
        fStack_24 = (float)this_00[0x1d4] - (float)this_00[0x1c6];
        fStack_20 = (float)this_00[0x1d5] - (float)this_00[0x1c7];
        fStack_1c = (float)this_00[0x1d6] - (float)this_00[0x1c8];
        local_2c = SQRT(fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_24 * fStack_24) *
                   _DAT_015b68c4;
        if (DAT_015b68c0 <= local_2c) {
          pfVar10 = &DAT_015b68c0;
        }
        fStack_18 = fStack_20 * DAT_015b64d8 - fStack_1c * DAT_015b64d4;
        fStack_10 = fStack_24 * DAT_015b64d4 - fStack_20 * DAT_015b64d0;
        fStack_14 = fStack_1c * DAT_015b64d0 - fStack_24 * DAT_015b64d8;
        fVar1 = *pfVar10;
        fVar4 = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18 +
                           1e-08);
        fVar2 = (float)param_1;
        if (param_1 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fStack_28 = 1.0;
        pfVar10 = &local_2c;
        local_2c = fVar2 * _DAT_015b68bc;
        if (1.0 <= fVar2 * _DAT_015b68bc) {
          pfVar10 = &fStack_28;
        }
        fVar2 = *pfVar10;
        fStack_c = (fVar4 * fStack_18 * fVar1 - (float)this_00[0x1d0]) * fVar2 +
                   (float)this_00[0x1d0];
        fStack_8 = (fStack_14 * fVar4 * fVar1 - (float)this_00[0x1d1]) * fVar2 +
                   (float)this_00[0x1d1];
        fStack_4 = (fStack_10 * fVar4 * fVar1 - (float)this_00[0x1d2]) * fVar2 +
                   (float)this_00[0x1d2];
        FUN_00c381e0(this_00,&fStack_c);
LAB_0100b7f3:
        cVar5 = (char)this_00[0x1d3];
LAB_0100b7f9:
        if (cVar5 == '\0') break;
        *(undefined1 *)((int)this_00 + 0x77e) = 1;
        uVar7 = FUN_00c370e0((int)this_00);
        if (((char)uVar7 == '\0') && (cVar5 = (**(code **)(*this_00 + 0x2c))(), cVar5 == '\0'))
        break;
        FUN_0102c340(this_00,'\0');
        if (local_3c < *(int **)((int)this + 0x7c)) {
          FUN_006782c0(local_3c,*(int **)((int)this + 0x7c),piVar13);
        }
        *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -4;
        if ((int *)**(int **)((int)this + 0x7c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x7c) + 4))();
        }
        goto LAB_0100b85d;
      }
      piVar13 = piVar13 + 1;
      local_3c = local_3c + 1;
LAB_0100b85d:
    } while (piVar13 != *(int **)((int)this + 0x7c));
  }
  return;
#endif

// FUN_0100d0d0 @ 0x0100d0d0 (SporeApp(V2).c:1918572) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0100d0d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ulonglong *puVar6;
  float10 fVar7;
  float10 fVar8;
  uint unaff_retaddr;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar3 = FUN_00ffbe50();
  iVar3 = FUN_00a1ad60(iVar3);
  iVar4 = FUN_00b3d380();
  bVar1 = *(byte *)(iVar4 + 0x48);
  piVar5 = (int *)FUN_0067dd10();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  if (((piVar5 != (int *)0x0) &&
      (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x303154cc), piVar5 != (int *)0x0)) &&
     ((bVar1 & 1) == 0)) {
    fVar7 = (float10)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
    bVar2 = cNibbleHolder_HasBits((int)param_1);
    if (((!bVar2) && (*(char *)((int)piVar5 + 0xd5) != '\0')) &&
       ((iVar4 = FUN_01021230(), iVar4 != 0 &&
        ((*(char *)(iVar3 + 0x74c) != '\0' &&
         (fVar8 = FUN_01017030(2), (float10)((float)fVar7 - 1.5258789e-05) <= fVar8)))))) {
      iVar3 = FUN_00fd9c60();
      FUN_00fdd5a0(iVar3);
      return;
    }
    uStack_c = 100;
    uStack_8 = 0;
    if (unaff_retaddr < 100) {
      puVar6 = (ulonglong *)&stack0xffffffec;
    }
    else {
      puVar6 = (ulonglong *)&uStack_c;
    }
    uStack_8 = *(uint *)((int)puVar6 + 4) & 0x80000000;
    uStack_c = 0;
    FUN_01008e60(param_1,(float)((-(float10)(longlong)
                                            (((ulonglong)*(uint *)((int)puVar6 + 4) & 0x80000000) <<
                                            0x20) + (float10)(*puVar6 & 0x7fffffffffffffff)) *
                                (float10)0.001));
    FUN_0100b430(param_1,unaff_retaddr);
    if (*(char *)(iVar3 + 0x74c) == '\0') {
      FUN_01008910((int)param_1);
    }
  }
  return;
}
#undef uStack_c
#undef uStack_8

// FUN_0100d230 @ 0x0100d230 (SporeApp(V2).c:1918631) [ci_lift]
void FUN_0100d230_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  void *this_00;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    this_00 = (void *)FUN_00b3d430();
    FUN_00bbd0a0(this_00,(int)param_1);
  }
  else {
    if (iVar1 == 1) {
      FUN_01009df0(this,param_1);
      FUN_0100a080();
      FUN_010033a0();
      return;
    }
    if (iVar1 == 2) {
      FUN_0100d0d0(this);
      FUN_0100a080();
      FUN_010033a0();
      return;
    }
  }
  FUN_0100a080();
  FUN_010033a0();
  return;
}

// FUN_0100d2a0 @ 0x0100d2a0 (SporeApp(V2).c:1918663) [ci_lift, vcall_this]
void FUN_0100d2a0_ghidra(void *this, double param_1_, uint param_2)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  void *pvVar3;
  float fVar4;
  
  if (*(int *)((int)this + 0x14) != 0) {
    piVar1 = (int *)FUN_01067e60(*(int *)((int)this + 0x14));
    if (piVar1 != (int *)0x0) {
      FUN_00e0e1a0(piVar1);
    }
  }
  FUN_0100d230(this,param_1);
  iVar2 = FUN_01021080();
  if (iVar2 == 0) {
    FUN_01006370((int)this);
    if (*(int **)((int)this + 0x54) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x54) + 0x10))((void *)(*(int *)((int)this + 0x54)), param_1,param_2);
    }
  }
  fVar4 = param_1;
  iVar2 = FUN_00b3d2a0();
  pvVar3 = (void *)FUN_00ba6490(iVar2);
  FUN_01038410(pvVar3,(int)fVar4);
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  FUN_00c7ada0((int)pvVar3);
  FUN_00c774b0(pvVar3,(int)param_1);
  fVar4 = param_1;
  pvVar3 = (void *)FUN_00b3d4a0();
  FUN_00aea8e0(pvVar3,(int)fVar4);
  piVar1 = *(int **)((int)this + 200);
  if (piVar1 != *(int **)((int)this + 0xcc)) {
    do {
      fVar4 = (float)piVar1[5] -
              (float)(-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                     (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff));
      piVar1[5] = (int)fVar4;
      if (0.0 < fVar4) {
        piVar1 = piVar1 + 7;
      }
      else {
        FUN_01041c50(*piVar1,piVar1[4],piVar1[6]);
        if (piVar1 + 7 < *(int **)((int)this + 0xcc)) {
          FUN_01006280(piVar1 + 7,*(int **)((int)this + 0xcc),piVar1);
        }
        *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + -0x1c;
        iVar2 = **(int **)((int)this + 0xcc);
        if ((1 < (*(int **)((int)this + 0xcc))[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
      }
    } while (piVar1 != *(int **)((int)this + 0xcc));
  }
  iVar2 = FUN_01021080();
  if (iVar2 == 2) {
    FUN_0100a160(this,(int)param_1);
  }
  return;
}

// FUN_0100d410 @ 0x0100d410 (SporeApp(V2).c:1918728)
float10 FUN_0100d410(int param_1)
{
  ulonglong uVar1;
  
  uVar1 = FUN_00bc3190(param_1 + 0x198);
  return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
}

// FUN_0100d500 @ 0x0100d500 (SporeApp(V2).c:1918740)
float10 FUN_0100d500(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  if (0.0 < param_2) {
    fVar2 = (float10)1.4426950408889634 * ((float10)param_1 / (float10)param_2) * (float10)-0.30103;
    fVar1 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    return (float10)1 - fVar1;
  }
  return (float10)0.0;
}

// FUN_0100d960 @ 0x0100d960 (SporeApp(V2).c:1918758)
undefined4 FUN_0100d960(int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = FUN_00b8de30(param_1);
  pfVar5 = (float *)FUN_005c65e0(iVar4);
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  fVar3 = *pfVar5;
  iVar4 = FUN_00b8de30(param_2);
  pfVar5 = (float *)FUN_005c65e0(iVar4);
  if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 <
      *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]) {
    return 1;
  }
  return 0;
}

// FUN_0100d9f0 @ 0x0100d9f0 (SporeApp(V2).c:1918783)
void FUN_0100d9f0(int param_1)
{
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return;
}

// SP_cSimulatorUniverse_GetStatString @ 0x0100da10 (SporeApp(V2).c:1918793) [regvars]
uint SP_cSimulatorUniverse_GetStatString(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  uint in_EAX;
  
  if (*(int *)((int)this + 0x114) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = *(undefined4 *)((int)this + 0x110);
  *param_1 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0100daa0 @ 0x0100daa0 (SporeApp(V2).c:1918809)
int FUN_0100daa0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00b638b0((undefined4 *)(param_1 + 8));
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0100dae0 @ 0x0100dae0 (SporeApp(V2).c:1918825)
int FUN_0100dae0(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_01002bd0();
  iVar1 = *(int *)(iVar1 + 0x30);
  iVar5 = *(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x2c) >> 2;
  iVar2 = FUN_01021370();
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
      if (iVar3 != iVar2) {
        iVar3 = FUN_00c702f0(iVar3);
        local_4 = local_4 + iVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
    return local_4;
  }
  return 0;
}

// FUN_0100db40 @ 0x0100db40 (SporeApp(V2).c:1918857)
undefined4 FUN_0100db40(void *this, int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar3 = FUN_00b8de30(param_1);
  pfVar4 = (float *)FUN_005c65e0(iVar3);
  fVar1 = *pfVar4;
  fVar2 = *(float *)this;
  fVar5 = pfVar4[1] - *(float *)((int)this + 4);
  fVar6 = pfVar4[2] - *(float *)((int)this + 8);
  iVar3 = FUN_00b8de30(param_2);
  pfVar4 = (float *)FUN_005c65e0(iVar3);
  fVar8 = pfVar4[2] - *(float *)((int)this + 8);
  fVar7 = pfVar4[1] - *(float *)((int)this + 4);
  if (fVar5 * fVar5 + (fVar1 - fVar2) * (fVar1 - fVar2) + fVar6 * fVar6 <
      fVar8 * fVar8 + fVar7 * fVar7 + (*pfVar4 - *(float *)this) * (*pfVar4 - *(float *)this)) {
    return 1;
  }
  return 0;
}

// FUN_0100dc20 @ 0x0100dc20 (SporeApp(V2).c:1918888)
bool FUN_0100dc20(void *this, void *param_1, void *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = FUN_00b8e040(param_1,DAT_016dca94);
  iVar4 = FUN_00b8e040(param_2,DAT_016dca94);
  if ((char)iVar3 != (char)iVar4) {
    return (char)iVar3 == '\0';
  }
  iVar3 = FUN_00b8de30((int)param_1);
  pfVar5 = (float *)FUN_005c65e0(iVar3);
  fVar1 = *pfVar5;
  fVar2 = *(float *)this;
  fVar6 = pfVar5[1] - *(float *)((int)this + 4);
  fVar7 = pfVar5[2] - *(float *)((int)this + 8);
  iVar3 = FUN_00b8de30((int)param_2);
  pfVar5 = (float *)FUN_005c65e0(iVar3);
  fVar9 = pfVar5[2] - *(float *)((int)this + 8);
  fVar8 = pfVar5[1] - *(float *)((int)this + 4);
  if (fVar6 * fVar6 + (fVar1 - fVar2) * (fVar1 - fVar2) + fVar7 * fVar7 <
      fVar9 * fVar9 + fVar8 * fVar8 + (*pfVar5 - *(float *)this) * (*pfVar5 - *(float *)this)) {
    return true;
  }
  return false;
}

// FUN_0100dd40 @ 0x0100dd40 (SporeApp(V2).c:1918925)
float10 FUN_0100dd40(int param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float local_60;
  int local_50;
  
  local_60 = 0.0;
  iVar2 = FUN_00ffbe50();
  fVar11 = FUN_00ffbfc0(iVar2);
  fVar12 = (float10)0;
  if (fVar11 != fVar12) {
    iVar2 = FUN_01021300();
    iVar3 = FUN_00c30c60(iVar2);
    iVar4 = FUN_00b8de30(param_1);
    pfVar5 = (float *)FUN_005c65e0(iVar4);
    fVar13 = (float)fVar11 * 3.0;
    if (param_1 != 0) {
      iVar4 = param_2[1] - *param_2 >> 2;
      iVar10 = 0;
      local_50 = 0;
      if (0 < iVar4) {
        do {
          iVar1 = *(int *)(*param_2 + local_50 * 4);
          if (iVar1 == iVar3) {
            pfVar17 = pfVar5;
            pfVar6 = (float *)FUN_005c65e0(iVar1);
            fVar12 = FUN_010434e0(pfVar6,pfVar17);
            fVar14 = (float)(fVar12 / (float10)fVar13);
            if ((float)(fVar12 / (float10)fVar13) <= 0.0) {
              fVar14 = 0.0;
            }
            if (1.0 <= fVar14) {
              fVar14 = 1.0;
            }
LAB_0100df31: ;
            local_60 = fVar14 + local_60;
            iVar10 = iVar10 + 1;
          }
          else {
            uVar7 = FUN_00b1fdb0(iVar1);
            pvVar8 = (void *)FUN_00b3d2a0();
            iVar9 = FUN_00ba9370(pvVar8,uVar7);
            iVar15 = iVar9;
            iVar16 = iVar2;
            pvVar8 = (void *)FUN_00b3d2c0();
            uVar7 = FUN_00d01ff0(pvVar8,iVar15,iVar16);
            if ((char)uVar7 != '\0') {
              pfVar17 = pfVar5;
              pfVar6 = (float *)FUN_005c65e0(iVar1);
              fVar12 = FUN_010434e0(pfVar6,pfVar17);
              fVar14 = (float)(fVar12 / (float10)fVar13);
              if ((float)(fVar12 / (float10)fVar13) <= 0.0) {
                fVar14 = 0.0;
              }
              if (1.0 <= fVar14) {
                fVar14 = 1.0;
              }
              goto LAB_0100df31;
            }
            if (param_3 != '\0') {
              iVar15 = iVar2;
              pvVar8 = (void *)FUN_00b3d2c0();
              uVar7 = FUN_00d01f50(pvVar8,iVar9,iVar15);
              if ((char)uVar7 != '\0') {
                pfVar17 = pfVar5;
                pfVar6 = (float *)FUN_005c65e0(iVar1);
                fVar12 = FUN_010434e0(pfVar6,pfVar17);
                fVar14 = (float)((float10)1 - fVar12 / (float10)fVar13);
                if (fVar14 <= 0.0) {
                  fVar14 = 0.0;
                }
                if (1.0 <= fVar14) {
                  fVar14 = 1.0;
                }
                goto LAB_0100df31;
              }
            }
          }
          local_50 = local_50 + 1;
        } while (local_50 < iVar4);
      }
      local_60 = local_60 / (float)iVar10;
    }
    if (local_60 <= 0.0) {
      local_60 = 0.0;
    }
    if (1.0 <= local_60) {
      local_60 = 1.0;
    }
    fVar12 = (float10)local_60;
  }
  return fVar12;
}

// FUN_0100e150 @ 0x0100e150 (SporeApp(V2).c:1919038) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_0100e150(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  undefined4 *puVar2;
  float *pfVar3;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c1,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_14);
    *(undefined4 *)(param_1 + 8) = *puVar2;
  }
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c2,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_14);
    *(undefined4 *)(param_1 + 0xc) = *puVar2;
  }
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c3,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_14);
    *(undefined4 *)(param_1 + 0x10) = *puVar2;
  }
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e94c4,&local_14),
      cVar1 != '\0')) && (*(short *)((int)local_14 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(local_14);
    local_14 = (undefined4 *)ghidra_f2p(*pfVar3);
  }
  uStack_10 = (undefined4)(longlong)ROUND(ghidra_p2f((void *)(local_14)) * 1000.0);
  *(undefined4 *)(param_1 + 0x14) = uStack_10;
  return CONCAT31((int3)((ulonglong)(longlong)ROUND(ghidra_p2f((void *)(local_14)) * 1000.0) >> 8),1);
}
#undef local_14
#undef uStack_10
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100e3c0 @ 0x0100e3c0 (SporeApp(V2).c:1919078) [vcall_this]
undefined4 FUN_0100e3c0(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_01002bd0();
  iVar1 = *(int *)(iVar1 + 0x30);
  uVar2 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 2;
  if ((uVar2 != 0) && (*(int *)(iVar1 + 0x18) != *(int *)(iVar1 + 0x1c))) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + iVar3 * 4);
    if (iVar1 != 0) {
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      uVar4 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar1,param_2);
      return uVar4;
    }
  }
  return 0;
}

// FUN_0100e430 @ 0x0100e430 (SporeApp(V2).c:1919104) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100e430_ghidra(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  int *piVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = 0.0;
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  iVar4 = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2;
  if (iVar4 < 1) {
    return (float10)0;
  }
  local_4 = (float)(iVar4 - *(int *)(iVar2 + 0x104)) / (float)iVar4;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x319266b,&local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(local_8);
      local_c = *pfVar3;
    }
  }
  piVar7 = (int *)0xc42edf05;
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  fVar5 = FUN_00c75c30(iVar2,piVar7);
  if ((float10)0 < fVar5 * (float10)local_c) {
    fVar6 = (float10)1.4426950408889634 *
            ((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
             (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) / (fVar5 * (float10)local_c)
            ) * (float10)-0.00030103003;
    fVar5 = ROUND(fVar6);
    fVar6 = (float10)f2xm1(fVar6 - fVar5);
    fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
    return ((float10)1 - fVar5) * (float10)local_4;
  }
  return (float10)0.0 * (float10)local_4;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100e6e0 @ 0x0100e6e0 (SporeApp(V2).c:1919152) [frame, vcall_this]
void FUN_0100e6e0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    local_4 = this;
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), 0x5a5e5bc,&local_4);
    *(void **)((int)this + 0x110) = local_4;
    *(undefined4 *)((int)this + 0x114) = 0x5a5e5bc;
    return;
  }
  *(undefined4 *)((int)this + 0x110) = param_1;
  *(undefined4 *)((int)this + 0x114) = 0x5a5e5bc;
  return;
}
#undef local_4

// FUN_0100e730 @ 0x0100e730 (SporeApp(V2).c:1919171) [regvars]
uint FUN_0100e730(void *this, int param_1, int param_2)
{
  uint *puVar1;
  uint in_EAX;
  uint *puVar2;
  
  puVar2 = *(uint **)((int)this + 0x128);
  puVar1 = *(uint **)((int)this + 300);
  while( true ) {
    if (puVar2 == puVar1) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = XML_GetIdAttributeIndex_08d0e0(param_1);
    if ((puVar2[1] == in_EAX) && (in_EAX = *puVar2, in_EAX == *(uint *)(param_2 + 0x84))) break;
    puVar2 = puVar2 + 10;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_0100e780 @ 0x0100e780 (SporeApp(V2).c:1919193) [ci_lift, vcall_this]
undefined4 FUN_0100e780_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  
  iVar1 = FUN_00feb9f0();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = FUN_00b8de30((int)param_2);
    uVar2 = FUN_00b1fdb0(iVar1);
    pvVar3 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar3,uVar2);
    piVar4 = FUN_00fec590((int *)0xa4b0a2df);
    iVar1 = 0;
    if (piVar4 != (int *)0x0) {
      pvVar3 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x3960c0a);
      iVar1 = 0;
      if (pvVar3 != (void *)0x0) {
        FUN_00c5b370(pvVar3,0);
        FUN_00c47180(pvVar3,param_2);
        FUN_00c5b390(pvVar3,param_2);
        iVar1 = FUN_00c485b0(pvVar3);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0100e970 @ 0x0100e970 (SporeApp(V2).c:1919228)
int FUN_0100e970(int *param_1)
{
  int *piVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  dVar3 = 0.0;
  piVar5 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  piVar4 = piVar5;
  if (piVar5 != piVar1) {
    do {
      dVar2 = (double)*piVar4;
      if (*piVar4 < 0) {
        dVar2 = dVar2 + 4294967296.0;
      }
      piVar4 = piVar4 + 1;
      dVar3 = dVar2 + dVar3;
    } while (piVar4 != piVar1);
    if (0.0 < dVar3) {
      fVar7 = FUN_009360d0((int *)&DAT_01601760);
      fVar7 = fVar7 * (float10)dVar3;
      if (fVar7 < (float10)dVar3) {
        fVar9 = (float10)0;
        iVar6 = 0;
        for (piVar5 = (int *)*param_1; piVar5 != (int *)param_1[1]; piVar5 = piVar5 + 1) {
          fVar8 = (float10)*piVar5;
          if (*piVar5 < 0) {
            fVar8 = fVar8 + (float10)4294967296.0;
          }
          fVar9 = fVar8 + fVar9;
          if (fVar7 < fVar9) {
            return iVar6;
          }
          iVar6 = iVar6 + 1;
        }
      }
      return (param_1[1] - *param_1 >> 2) + -1;
    }
  }
  return (int)piVar1 - (int)piVar5 >> 2;
}

// FUN_0100ea20 @ 0x0100ea20 (SporeApp(V2).c:1919280) [vcall_this]
void FUN_0100ea20(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  
  piVar8 = param_1;
  if (param_1 != param_2) {
    while (piVar8 = piVar8 + 1, piVar8 != param_2) {
      piVar4 = (int *)*piVar8;
      piVar7 = piVar8;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      for (; piVar7 != param_1; piVar7 = piVar7 + -1) {
        iVar11 = piVar7[-1];
        iVar9 = FUN_00b8de30((int)piVar4);
        pfVar10 = (float *)FUN_005c65e0(iVar9);
        fVar1 = *pfVar10;
        fVar2 = pfVar10[1];
        fVar3 = pfVar10[2];
        iVar11 = FUN_00b8de30(iVar11);
        pfVar10 = (float *)FUN_005c65e0(iVar11);
        if ((pfVar10[2] - param_5) * (pfVar10[2] - param_5) +
            (pfVar10[1] - param_4) * (pfVar10[1] - param_4) +
            (*pfVar10 - param_3) * (*pfVar10 - param_3) <=
            (fVar3 - param_5) * (fVar3 - param_5) + (fVar1 - param_3) * (fVar1 - param_3) +
            (fVar2 - param_4) * (fVar2 - param_4)) break;
        piVar5 = (int *)piVar7[-1];
        piVar6 = (int *)*piVar7;
        if (piVar5 != piVar6) {
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
          *piVar7 = (int)piVar5;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
      }
      piVar5 = (int *)*piVar7;
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar7 = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  return;
}

// FUN_0100ebb0 @ 0x0100ebb0 (SporeApp(V2).c:1919349) [vcall_this]
void FUN_0100ebb0(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar4 = (int *)*param_1;
    piVar10 = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    while( true ) {
      iVar9 = piVar10[-1];
      iVar7 = FUN_00b8de30((int)piVar4);
      pfVar8 = (float *)FUN_005c65e0(iVar7);
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      iVar9 = FUN_00b8de30(iVar9);
      pfVar8 = (float *)FUN_005c65e0(iVar9);
      if ((pfVar8[2] - param_5) * (pfVar8[2] - param_5) +
          (pfVar8[1] - param_4) * (pfVar8[1] - param_4) + (*pfVar8 - param_3) * (*pfVar8 - param_3)
          <= (fVar3 - param_5) * (fVar3 - param_5) + (fVar1 - param_3) * (fVar1 - param_3) +
             (fVar2 - param_4) * (fVar2 - param_4)) break;
      piVar5 = (int *)piVar10[-1];
      piVar6 = (int *)*piVar10;
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar10 = (int)piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar10 = piVar10 + -1;
    }
    piVar5 = (int *)*piVar10;
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar10 = (int)piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_0100ed20 @ 0x0100ed20 (SporeApp(V2).c:1919414) [ci_lift, regvars, stackref, vcall_this]
void FUN_0100ed20_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (bVar6 = FUN_0100dc20(&stack0x0000000c,piVar1,(void *)piVar4[-1]), bVar6))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_0100edf0 @ 0x0100edf0 (SporeApp(V2).c:1919467) [ci_lift, regvars, stackref, vcall_this]
void FUN_0100edf0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    bVar4 = FUN_0100dc20(&stack0x0000000c,piVar1,(void *)param_1[-1]);
    piVar5 = param_1;
    piVar6 = param_1;
    if (bVar4) {
      do {
        piVar6 = piVar5 + -1;
        piVar2 = (int *)*piVar6;
        piVar3 = (int *)*piVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar5 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        bVar4 = FUN_0100dc20(&stack0x0000000c,piVar1,(void *)piVar5[-2]);
        piVar5 = piVar6;
      } while (bVar4);
    }
    piVar5 = (int *)*piVar6;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar6 = (int)piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_0100eec0 @ 0x0100eec0 (SporeApp(V2).c:1919522) [ci_lift, regvars, stackref]
int * FUN_0100eec0_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  undefined4 uVar1;
  
  uVar1 = FUN_0100db40(&stack0x00000010,*param_1,*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_0100db40(&stack0x00000010,*param_1,*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_0100db40(&stack0x00000010,*param_2,*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_0100db40(&stack0x00000010,*param_2,*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_0100db40(&stack0x00000010,*param_1,*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_0100ef40 @ 0x0100ef40 (SporeApp(V2).c:1919553) [ci_lift, regvars, stackref]
undefined4 * FUN_0100ef40_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,(void *)*param_2);
  if (bVar1) {
    bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_2,(void *)*param_3);
    if (!bVar1) {
      bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,(void *)*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,(void *)*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_0100dc20(&stack0x00000010,(void *)*param_2,(void *)*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_0100f130 @ 0x0100f130 (SporeApp(V2).c:1919644) [ci_lift, regvars, stackref, vcall_this]
void FUN_0100f130_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_0100dc20(&stack0x00000014,*(void **)(param_1 + param_3 * 4),param_4);
    if (!bVar4) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0100f1d6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_0100f1e0 @ 0x0100f1e0 (SporeApp(V2).c:1919689) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100f1e0_ghidra(int param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  uint *puVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  int *piVar10;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  fVar2 = param_2;
  puVar1 = (uint *)(param_1 + 8);
  bVar7 = CARRY4(*puVar1,(uint)param_2);
  *puVar1 = *puVar1 + (int)param_2;
  param_2 = 0.0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3 + (uint)bVar7;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e761f,&local_c);
    if ((cVar3 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_c);
      param_2 = *pfVar4;
    }
  }
  if (-(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0xc) & 0x80000000) << 0x20) +
      (float10)(*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff) <=
      (float10)param_2 * (float10)1000.0) {
    return (float10)0;
  }
  iVar5 = FUN_01002bd0();
  iVar6 = *(int *)(*(int *)(iVar5 + 0x30) + 0x30);
  iVar5 = *(int *)(*(int *)(iVar5 + 0x30) + 0x2c);
  FUN_01002bd0();
  fStack_8 = (float)(iVar6 - iVar5 >> 2);
  param_2 = 0.0;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x31e7620,&local_c);
    if ((cVar3 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_c);
      param_2 = *pfVar4;
    }
  }
  iVar6 = FUN_01002bd0();
  if ((*(uint *)(iVar6 + 0xc4) & 0x200) != 0) {
    FUN_01002bd0();
    fVar8 = FUN_01005c60();
    param_2 = (float)(fVar8 * (float10)param_2);
  }
  piVar10 = (int *)0xc42edf05;
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  fVar8 = FUN_00c75c30(iVar6,piVar10);
  if ((0.0 < fStack_8) && (fStack_8 = (float)(fVar8 * (float10)param_2) / fStack_8, 0.0 < fStack_8))
  {
    fVar9 = (float10)1.4426950408889634 *
            ((-(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
             (float10)(CONCAT44(param_3,fVar2) & 0x7fffffffffffffff)) / (float10)fStack_8) *
            (float10)-0.00030103003;
    fVar8 = ROUND(fVar9);
    fVar9 = (float10)f2xm1(fVar9 - fVar8);
    fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
    return (float10)(float)((float10)1 - fVar8);
  }
  return (float10)0.0;
}
#undef local_c
#undef fStack_8
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100f3e0 @ 0x0100f3e0 (SporeApp(V2).c:1919762) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100f3e0_ghidra(int param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  uint *puVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  int *piVar12;
#define local_8 GHIDRA_FARR(undefined4 *, [2], 0x8)
  
  fVar2 = param_2;
  puVar1 = (uint *)(param_1 + 8);
  bVar8 = CARRY4(*puVar1,(uint)param_2);
  *puVar1 = *puVar1 + (int)param_2;
  param_2 = 0.0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3 + (uint)bVar8;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x397a073,local_8);
    if ((cVar3 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_8[0]);
      param_2 = *pfVar4;
    }
  }
  if (-(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0xc) & 0x80000000) << 0x20) +
      (float10)(*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff) <=
      (float10)param_2 * (float10)1000.0) {
    return (float10)0;
  }
  param_2 = 0.0;
  if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x397a072,local_8);
    if ((cVar3 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_8[0]);
      param_2 = *pfVar4;
    }
  }
  iVar5 = FUN_01002bd0();
  if ((*(uint *)(iVar5 + 0xc4) & 0x200) != 0) {
    FUN_01002bd0();
    fVar9 = FUN_01005c60();
    param_2 = (float)(fVar9 * (float10)param_2);
  }
  piVar12 = (int *)0xc42edf05;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  fVar9 = FUN_00c75c30(iVar5,piVar12);
  iVar6 = FUN_01002bd0();
  iVar5 = *(int *)(*(int *)(iVar6 + 0x30) + 0x30);
  iVar6 = *(int *)(*(int *)(iVar6 + 0x30) + 0x2c);
  iVar7 = FUN_00b3d2a0();
  iVar7 = FUN_00ba6490(iVar7);
  iVar7 = FUN_01037f20(iVar7);
  iVar7 = iVar7 + (iVar5 - iVar6 >> 2);
  if (0 < iVar7) {
    fVar11 = (float)(fVar9 * (float10)param_2) / (float)iVar7;
    if (0.0 < fVar11) {
      fVar10 = (float10)1.4426950408889634 *
               ((-(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
                (float10)(CONCAT44(param_3,fVar2) & 0x7fffffffffffffff)) / (float10)fVar11) *
               (float10)-0.00030103003;
      fVar9 = ROUND(fVar10);
      fVar10 = (float10)f2xm1(fVar10 - fVar9);
      fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
      return (float10)(float)((float10)1 - fVar9);
    }
    return (float10)0.0;
  }
  return (float10)0.0;
}
#undef local_8
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100f7c0 @ 0x0100f7c0 (SporeApp(V2).c:1919841) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0100f7c0_ghidra(int *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_ESI;
  int *unaff_EDI;
  int iStack_10;
  int *piStack_8;
  
  piVar1 = param_1;
  iVar4 = (param_1[0x4e] - param_1[0x4d]) / 0x2c;
  iVar7 = 0;
  if (0 < iVar4) {
    pcVar6 = (char *)(param_1[0x4d] + 0x12);
    do {
      if (((pcVar6[0x16] & 8U) != 0) && (*pcVar6 == '\x02')) {
        iVar7 = iVar7 + 1;
      }
      pcVar6 = pcVar6 + 0x2c;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  param_1 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x3e9793b5,0x2ae0c7e,&param_1);
  iVar4 = 1;
  if (((piStack_8 != (int *)0x0) &&
      (cVar3 = (**(code **)(*piStack_8 + 0x24))((void *)(piStack_8), 0x2e05842,&stack0xffffffe4), cVar3 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    if ((*(byte *)(unaff_EDI + 4) & 0x30) != 0) {
      unaff_EDI = (int *)*unaff_EDI;
    }
    iVar4 = *unaff_EDI;
  }
  if (iVar7 < iVar4) {
    FUN_00b3d390();
    FUN_010513a0();
    if (((unaff_ESI != DAT_016dc7cc) || (unaff_EBX != DAT_016dc7d0)) || (iStack_10 != DAT_016dc7d4))
    {
      iVar4 = FUN_0104e470((undefined4 *)&stack0xffffffe8);
      FUN_00c731a0((int)piVar1,2,(undefined4 *)&stack0xffffffe8,(short)iVar4,'\0',DAT_016dc79c,
                   DAT_016dc7a0,DAT_016dc7a4,'\0');
    }
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  return 0;
}

// FUN_0100f930 @ 0x0100f930 (SporeApp(V2).c:1919905) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100f930_ghidra(int param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  ulonglong uVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  int *piVar11;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = CONCAT44(param_3,param_2);
  uVar7 = param_3 & 0x80000000;
  param_2 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  fVar8 = (-(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
          (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
  local_4 = (float)fVar8;
  *(float *)(param_1 + 4) = (float)(fVar8 + (float10)*(float *)(param_1 + 4));
  puVar5 = (undefined4 *)0x0;
  param_3 = uVar7;
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x4488192,&param_2),
      puVar5 = local_8, cVar2 != '\0')) && (*(short *)((int)param_2 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(param_2);
    puVar5 = (undefined4 *)ghidra_f2p(*pfVar3);
  }
  if (*(float *)(param_1 + 4) <= ghidra_p2f((void *)(puVar5))) {
    return (float10)0;
  }
  iVar4 = FUN_01002bd0();
  iVar4 = *(int *)(iVar4 + 0x30);
  iVar4 = (*(int *)(iVar4 + 0x30) - *(int *)(iVar4 + 0x2c) >> 2) - *(int *)(iVar4 + 0x100);
  param_2 = (undefined4 *)0x0;
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x44881a3,&local_8),
      cVar2 != '\0')) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8);
    param_2 = (undefined4 *)*puVar5;
  }
  iVar6 = FUN_01002bd0();
  if ((*(uint *)(iVar6 + 0xc4) & 0x800) != 0) {
    FUN_01002bd0();
    fVar8 = FUN_01005c60();
    param_2 = (undefined4 *)ghidra_f2p((float)(fVar8 * (float10)ghidra_p2f((void *)(param_2))));
  }
  piVar11 = (int *)0xc42edf05;
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  fVar8 = FUN_00c75c30(iVar6,piVar11);
  if (iVar4 < 1) {
    return (float10)0.0;
  }
  fVar10 = (float)(fVar8 * (float10)ghidra_p2f((void *)(param_2))) / (float)iVar4;
  if (fVar10 <= 0.0) {
    return (float10)0.0;
  }
  fVar9 = (float10)1.4426950408889634 * ((float10)local_4 / (float10)fVar10) * (float10)-0.30103;
  fVar8 = ROUND(fVar9);
  fVar9 = (float10)f2xm1(fVar9 - fVar8);
  fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
  return (float10)(float)((float10)1 - fVar8);
}
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100fb00 @ 0x0100fb00 (SporeApp(V2).c:1919977) [ci_lift, code_label, regvars, vcall_this]
uint FUN_0100fb00_ghidra(void *this, int *param_1)
{
  extern uint LAB_0100fbb4();
  uint in_EAX;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint extraout_EAX;
  undefined4 uVar5;
  float10 fVar6;
  int *piVar7;
  int **ppiVar8;
  
  piVar7 = param_1;
  if (param_1 != (int *)0x0) {
    in_EAX = FUN_00b8dab0((int)param_1);
    if (in_EAX == 5) {
      iVar1 = FUN_00b8de30((int)piVar7);
      uVar2 = FUN_00b1fdb0(iVar1);
      pvVar3 = (void *)FUN_00b3d2a0();
      uVar4 = FUN_00ba9370(pvVar3,uVar2);
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = FUN_01021300();
        if (uVar4 == uVar2) {
          ppiVar8 = &param_1;
          param_1 = (int *)0x0;
          pvVar3 = (void *)FUN_00b3d2a0();
          FUN_00bb59b0(pvVar3,piVar7,(int *)ppiVar8);
          fVar6 = FUN_0100d410((int)param_1);
          uVar2 = extraout_EAX;
          if ((float10)*(int *)((int)this + 0x118) <= fVar6) {
            if (param_1 != (int *)0x0) {
              uVar5 = (**(code **)(*param_1 + 0xc0))((void *)(param_1));
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
LAB_0100fbb4: ;
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
          if (param_1 != (int *)0x0) {
            uVar2 = (**(code **)(*param_1 + 0xc0))((void *)(param_1));
          }
        }
        else if ((*(uint *)(uVar4 + 0x50) >> 6 & 1) == 0) goto LAB_0100fbb4;
      }
      return uVar2 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0100fbc0 @ 0x0100fbc0 (SporeApp(V2).c:1920031) [ci_lift, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_0100fbc0_ghidra(int param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int *this;
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *this_00;
  undefined4 uVar5;
  float10 fVar6;
  int **ppiVar7;
  int *piVar8;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = CONCAT44(param_3,param_2);
  param_2 = 0.0;
  fVar6 = -(float10)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
          (float10)(uVar1 & 0x7fffffffffffffff);
  local_4 = (float)fVar6;
  *(float *)(param_1 + 4) = (float)(fVar6 + (float10)*(float *)(param_1 + 4));
  param_3 = param_3 & 0x80000000;
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  uVar3 = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2;
  if (0 < (int)uVar3) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,uVar3);
    this = *(int **)(*(int *)(iVar2 + 0x2c) + iVar4 * 4);
    uVar3 = FUN_00b8d9a0((int)this);
    if ((char)uVar3 != '\0') {
      ppiVar7 = &local_8;
      local_8 = (int *)0x0;
      piVar8 = this;
      this_00 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(this_00,piVar8,(int *)ppiVar7);
      if ((char)local_8[0x6e] == '\0') {
        param_2 = 0.0;
        FUN_0040cf10(*(int **)(DAT_016dc798 + 0x10),0x4f3b63e,&param_2);
        if (param_2 * 1000.0 < *(float *)(param_1 + 4)) {
          param_2 = 0.0;
          FUN_0040cf10(*(int **)(DAT_016dc798 + 0x10),0x4f3b63f,&param_2);
          iVar2 = FUN_00b8e040(this,DAT_016dca7c);
          if ((char)iVar2 != '\0') {
            param_2 = param_2 * 2.0;
          }
          iVar2 = FUN_01002bd0();
          if ((*(byte *)(iVar2 + 0xc4) & 0x10) != 0) {
            param_2 = param_2 * 3.0;
          }
          piVar8 = (int *)0xc42edf05;
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          fVar6 = FUN_00c75c30(iVar2,piVar8);
          param_2 = (float)(fVar6 * (float10)param_2);
          uVar5 = XML_GetIdAttributeIndex_08d0e0((int)this);
          *(undefined4 *)(param_1 + 8) = uVar5;
          fVar6 = FUN_0100d500(local_4 * 0.001,param_2);
          param_2 = (float)fVar6;
          if (local_8 != (int *)0x0) {
            (**(code **)(*local_8 + 0xc0))((void *)(local_8));
          }
          return (float10)param_2;
        }
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 0xc0))((void *)(local_8));
      }
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_0100fee0 @ 0x0100fee0 (SporeApp(V2).c:1920106) [vcall_this]
void FUN_0100fee0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    iVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + param_4 * 4),
                               *(undefined4 *)(param_1 + -4 + param_4 * 4));
    if (iVar3 != 0) {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)*param_5)((void *)(param_5));
  }
  promote_heap_8cd2c0(param_1,param_2,iVar4,piVar5,param_6);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0100ffb1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 4))((void *)(param_5));
    return;
  }
  return;
}

// FUN_01010290 @ 0x01010290 (SporeApp(V2).c:1920308) [vcall_this]
void FUN_01010290(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_0100ffc0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0101032e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01010340 @ 0x01010340 (SporeApp(V2).c:1920346) [vcall_this]
void FUN_01010340(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_01010190((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010103de. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_010103f0 @ 0x010103f0 (SporeApp(V2).c:1920385)
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_010103f0(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *this;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_8;
  
  local_8 = 0.0;
  uVar1 = FUN_0100fb00(DAT_016dc798,param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = param_1[0x58] - param_1[0x57] >> 2;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = FUN_00b8dec0(param_1,iVar4);
        iVar6 = 0;
        iVar5 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2;
        if (0 < iVar5) {
          do {
            fVar7 = FUN_00fd9410(*(int *)(*(int *)(iVar3 + 0x3c) + iVar6 * 4));
            iVar6 = iVar6 + 1;
            local_8 = (float)(fVar7 + (float10)local_8);
          } while (iVar6 < iVar5);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    iVar2 = FUN_00b8de30((int)param_1);
    iVar2 = *(int *)(iVar2 + 0x70);
    iVar4 = FUN_00b3d2a0();
    this = (void *)FUN_00ba6490(iVar4);
    uVar1 = FUN_01037d90(this,iVar2);
    if ((char)uVar1 != '\0') {
      local_8 = local_8 * 1.5;
    }
    return (float10)local_8;
  }
  return (float10)0;
}
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_010104c0 @ 0x010104c0 (SporeApp(V2).c:1920433) [code_label, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
undefined4 FUN_010104c0(void *this, int *param_1, undefined4 param_2)
{
  extern uint LAB_01010542();
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float local_28;
  int local_18;
  
  iVar1 = FUN_01021370();
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  piVar6 = (int *)(iVar2 + 0x2c);
  iVar2 = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2;
  iVar7 = 0;
  local_28 = 0.0;
  local_18 = -1;
  if (0 < iVar2) {
    do {
      if (*(int *)(*piVar6 + iVar7 * 4) == iVar1) {
        iVar3 = FUN_0107bcb0();
        iVar3 = FUN_00967e70(iVar3);
        iVar4 = FUN_00c702f0(iVar1);
        if (iVar3 < iVar4) goto LAB_01010542;
      }
      else {
LAB_01010542: ;
        uVar5 = FUN_0100fb00(DAT_016dc798,*(int **)(*piVar6 + iVar7 * 4));
        if ((char)uVar5 != '\0') {
          iVar3 = FUN_01002bd0();
          fVar8 = FUN_0100dd40(*(int *)(*piVar6 + iVar7 * 4),(int *)(*(int *)(iVar3 + 0x30) + 0x54),
                               '\0');
          iVar3 = FUN_00c70470(*(int *)(*piVar6 + iVar7 * 4));
          fVar10 = (1.0 - (float)iVar3 * 0.001) + (float)fVar8 + local_28;
          fVar9 = FUN_009360d0((int *)&DAT_01601760);
          fVar8 = (float10)fVar10;
          fVar9 = fVar9 * fVar8;
          if ((fVar9 < fVar8) && (fVar8 = fVar9, fVar9 < (float10)0)) {
            fVar8 = (float10)0;
          }
          fVar9 = (float10)local_28;
          local_28 = fVar10;
          if (fVar9 <= fVar8) {
            local_18 = iVar7;
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
    if ((local_18 != -1) && (iVar2 = *(int *)(*piVar6 + local_18 * 4), iVar2 != 0)) {
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      uVar5 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar2,param_2);
      return uVar5;
    }
  }
  return 0;
}
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01010730 @ 0x01010730 (SporeApp(V2).c:1920501) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01010730_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe4;
  float10 fVar1;
  float10 fVar2;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  uStack_20 = param_2;
  iStack_24 = param_1;
  fVar1 = (float10)(**(code **)(*(int *)((int)this + 0xd0) + 8))((void *)((int)this + 0xd0));
  if ((float10)0 < fVar1) {
    fVar2 = FUN_009360d0((int *)&DAT_01601760);
    if (fVar2 < (float10)(float)fVar1) {
      (**(code **)(*(int *)((int)this + 0xd0) + 4))((void *)((int)this + 0xd0), (int)this + 0xd8,&stack0xffffffe4);
      FUN_00ae6970(&iStack_24);
    }
  }
  return;
}
#undef iStack_24
#undef uStack_20

// FUN_010107b0 @ 0x010107b0 (SporeApp(V2).c:1920524) [frame]
undefined4 FUN_010107b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x17c),(int *)&local_4,&param_1);
  if (*piVar1 == (int)this + 0x180) {
    local_4 = (void *)0x0;
  }
  else {
    local_4 = *(void **)(*piVar1 + 0x14);
  }
  iVar2 = FUN_00b3d2a0();
  uVar3 = FUN_00885c90(iVar2);
  if (param_1 == uVar3) {
    fVar6 = *(float *)((int)this + 0x140);
    fVar5 = *(float *)((int)this + 0x144);
    fVar4 = *(float *)((int)this + 0x148);
  }
  else {
    fVar6 = *(float *)((int)this + 0x164);
    fVar5 = *(float *)((int)this + 0x168);
    fVar4 = *(float *)((int)this + 0x16c);
  }
  if (fVar4 <= ghidra_p2f((void *)(local_4))) {
    return 3;
  }
  if (fVar5 <= ghidra_p2f((void *)(local_4))) {
    return 2;
  }
  if (fVar6 <= ghidra_p2f((void *)(local_4))) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_01010870 @ 0x01010870 (SporeApp(V2).c:1920569)
void FUN_01010870(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  return;
}

// FUN_010108c0 @ 0x010108c0 (SporeApp(V2).c:1920588) [frame]
void FUN_010108c0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 10, puVar4 != param_2)) {
    puVar3 = param_1 + 0x10;
    do {
      local_28 = *puVar4;
      local_24 = puVar3[-5];
      local_18 = puVar3[-2];
      local_14 = puVar3[-1];
      local_10 = *puVar3;
      local_c = puVar3[1];
      local_8 = *(undefined1 *)(puVar3 + 2);
      local_4 = puVar3[3];
      local_1c = 0;
      local_20 = &PTR_FUN_01464448;
      puVar1 = puVar3;
      for (puVar5 = puVar4; puVar5 != param_1; puVar5 = puVar5 + -10) {
        cVar2 = (*(code *)param_3)(&local_28,puVar1 + -0x10);
        if (cVar2 == '\0') break;
        *puVar5 = puVar1[-0x10];
        puVar1[-5] = puVar1[-0xf];
        puVar1[-2] = puVar1[-0xc];
        puVar1[-1] = puVar1[-0xb];
        *puVar1 = puVar1[-10];
        puVar1[1] = puVar1[-9];
        *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar1 + -8);
        puVar1[3] = puVar1[-7];
        puVar1 = puVar1 + -10;
      }
      puVar5[1] = local_24;
      *puVar5 = local_28;
      puVar5[6] = local_10;
      puVar5[4] = local_18;
      puVar5[5] = local_14;
      puVar5[9] = local_4;
      puVar5[7] = local_c;
      *(undefined1 *)(puVar5 + 8) = local_8;
      FUN_00b638b0(&local_20);
      puVar4 = puVar4 + 10;
      puVar3 = puVar3 + 10;
    } while (puVar4 != param_2);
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

// FUN_010109f0 @ 0x010109f0 (SporeApp(V2).c:1920652) [frame]
void FUN_010109f0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != param_2) {
    puVar5 = param_1 + 6;
    do {
      local_28 = puVar5[-6];
      local_18 = puVar5[-2];
      local_24 = puVar5[-5];
      puVar4 = puVar5 + -6;
      local_14 = puVar5[-1];
      local_8 = *(undefined1 *)(puVar5 + 2);
      local_c = puVar5[1];
      local_10 = *puVar5;
      puVar3 = puVar5 + -0x10;
      local_4 = puVar5[3];
      local_1c = 0;
      local_20 = &PTR_FUN_01464448;
      cVar2 = (*(code *)param_3)(&local_28,puVar3);
      puVar6 = puVar5;
      puVar1 = puVar5;
      while (cVar2 != '\0') {
        *puVar4 = *puVar3;
        puVar6[-5] = puVar1[-0xf];
        puVar6[-2] = puVar1[-0xc];
        puVar6[-1] = puVar1[-0xb];
        *puVar6 = puVar1[-10];
        puVar6[1] = puVar1[-9];
        puVar3 = puVar3 + -10;
        *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar1 + -8);
        puVar6[3] = puVar1[-7];
        puVar4 = puVar4 + -10;
        puVar6 = puVar6 + -10;
        cVar2 = (*(code *)param_3)(&local_28,puVar3);
        puVar1 = puVar1 + -10;
      }
      *puVar4 = local_28;
      puVar4[1] = local_24;
      puVar4[5] = local_14;
      puVar4[4] = local_18;
      puVar4[6] = local_10;
      *(undefined1 *)(puVar4 + 8) = local_8;
      puVar4[7] = local_c;
      puVar4[9] = local_4;
      FUN_00b638b0(&local_20);
      puVar4 = puVar5 + 4;
      puVar5 = puVar5 + 10;
    } while (puVar4 != param_2);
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

// FUN_01010b30 @ 0x01010b30 (SporeApp(V2).c:1920723)
undefined4 * FUN_01010b30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 6;
    puVar1 = param_3 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-3] = puVar2[-5];
        puVar1[-2] = &PTR_FUN_01465d4c;
        puVar1[-1] = 0;
        *puVar1 = puVar2[-2];
        puVar1[1] = puVar2[-1];
        puVar1[2] = *puVar2;
        puVar1[3] = puVar2[1];
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(puVar2 + 2);
        puVar1[5] = puVar2[3];
        puVar1[-2] = &PTR_FUN_01464448;
      }
      param_1 = param_1 + 10;
      puVar2 = puVar2 + 10;
      param_3 = param_3 + 10;
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_01010bb0 @ 0x01010bb0 (SporeApp(V2).c:1920758)
undefined4 * FUN_01010bb0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 6;
    puVar2 = param_1 + 6;
    do {
      *param_3 = *param_1;
      puVar1[-5] = puVar2[-5];
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      puVar1[3] = puVar2[3];
      param_1 = param_1 + 10;
      param_3 = param_3 + 10;
      puVar1 = puVar1 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_01010c20 @ 0x01010c20 (SporeApp(V2).c:1920788) [vcall_this]
void FUN_01010c20(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      puVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_0100fee0(param_1,iVar2,iVar1,iVar2,piVar3,puVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01010c70 @ 0x01010c70 (SporeApp(V2).c:1920814) [vcall_this]
void FUN_01010c70(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      fVar4 = param_3;
      fVar5 = param_4;
      fVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_0100ffc0(param_1,iVar2,iVar1,iVar2,piVar3,fVar4,fVar5,fVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01010ce0 @ 0x01010ce0 (SporeApp(V2).c:1920844)
void FUN_01010ce0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_01010290(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_01010d50 @ 0x01010d50 (SporeApp(V2).c:1920858) [vcall_this]
void FUN_01010d50(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_01010190(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01010dc0 @ 0x01010dc0 (SporeApp(V2).c:1920889)
void FUN_01010dc0(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_01010340(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_01010e30 @ 0x01010e30 (SporeApp(V2).c:1920904)
int FUN_01010e30(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x18);
    puVar2 = (undefined4 *)(param_3 + 0x18);
    do {
      *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
      puVar2[-0xf] = puVar1[-0xf];
      param_2 = param_2 + -0x28;
      param_3 = param_3 + -0x28;
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      *(undefined1 *)(puVar2 + -8) = *(undefined1 *)(puVar1 + -8);
      puVar2[-7] = puVar1[-7];
      puVar1 = puVar1 + -10;
      puVar2 = puVar2 + -10;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_01010f70 @ 0x01010f70 (SporeApp(V2).c:1920977) [frame]
void FUN_01010f70(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = param_1[6];
  local_14 = param_1[5];
  local_c = param_1[7];
  local_8 = *(undefined1 *)(param_1 + 8);
  local_4 = param_1[9];
  local_18 = param_1[4];
  uVar1 = *param_1;
  *param_1 = *param_2;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  param_1[9] = param_2[9];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[5] = local_14;
  param_2[6] = local_10;
  param_2[7] = local_c;
  param_2[4] = local_18;
  *(undefined1 *)(param_2 + 8) = local_8;
  param_2[9] = local_4;
  local_1c = 0;
  local_20 = &PTR_FUN_01464448;
  FUN_00b638b0(&local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01011120 @ 0x01011120 (SporeApp(V2).c:1921023) [frame, vcall_this]
undefined4 FUN_01011120(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  void *this_00;
  int *piVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int **ppiVar11;
  uint *puVar12;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0xbf800000;
  ppiVar11 = &local_30;
  *(undefined4 *)((int)this + 4) = 0;
  puVar12 = &local_1c;
  local_10 = 0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  local_14 = 0;
  local_4 = 0;
  local_c = 0x40800000;
  local_1c = 0x1ff1;
  local_18 = 0x3e;
  iVar4 = FUN_01021230();
  pfVar5 = (float *)FUN_00c8b360(iVar4);
  pvVar6 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar6,pfVar5,puVar12,ppiVar11);
  piVar2 = local_30;
  piVar3 = local_2c;
  if (local_30 != local_2c) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,(int)local_2c - (int)local_30 >> 2);
    pvVar6 = (void *)local_30[iVar4];
    piVar2 = local_30;
    piVar3 = local_2c;
    if (pvVar6 != (void *)0x0) {
      puVar12 = (uint *)0x0;
      pvVar10 = pvVar6;
      this_00 = (void *)FUN_00b3d2a0();
      FUN_00bb4af0(this_00,pvVar10,puVar12);
      piVar7 = FUN_00bba790((int)pvVar6);
      piVar2 = local_30;
      piVar3 = local_2c;
      if (*piVar7 != piVar7[1]) {
        iVar4 = FUN_00a68fb0(&DAT_01601760,piVar7[1] - *piVar7 >> 2);
        iVar8 = piVar7[1] - *piVar7 >> 2;
        iVar9 = 0;
        piVar2 = local_30;
        piVar3 = local_2c;
        if (0 < iVar8) {
          do {
            iVar1 = *(int *)(*piVar7 + iVar4 * 4);
            if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (*(int *)(iVar1 + 0x28) != 1)) {
              (**(code **)(*param_1 + 4))((void *)(param_1), iVar1,param_2);
              piVar2 = local_30;
              piVar3 = local_2c;
              break;
            }
            iVar4 = iVar4 + 1;
            if (iVar8 <= iVar4) {
              iVar4 = 0;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar8);
        }
      }
    }
  }
  for (; piVar7 = local_2c, piVar2 < local_2c; piVar2 = piVar2 + 1) {
    local_2c = piVar3;
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar3 = local_2c;
    local_2c = piVar7;
  }
  if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
    local_2c = piVar3;
    FUN_00f47380((int)local_30);
  }
  return 0;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01011280 @ 0x01011280 (SporeApp(V2).c:1921124) [frame]
undefined4 * FUN_01011280(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d79080(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d79080(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d79080(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d79110(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_01011350 @ 0x01011350 (SporeApp(V2).c:1921155) [vcall_this]
int * FUN_01011350(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  
  while( true ) {
    while( true ) {
      iVar4 = FUN_00b8de30(*param_1);
      pfVar5 = (float *)FUN_005c65e0(iVar4);
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      iVar4 = FUN_00b8de30((int)param_3);
      pfVar5 = (float *)FUN_005c65e0(iVar4);
      if ((pfVar5[2] - param_6) * (pfVar5[2] - param_6) +
          (pfVar5[1] - param_5) * (pfVar5[1] - param_5) + (*pfVar5 - param_4) * (*pfVar5 - param_4)
          <= (fVar3 - param_6) * (fVar3 - param_6) + (fVar1 - param_4) * (fVar1 - param_4) +
             (fVar2 - param_5) * (fVar2 - param_5)) break;
      param_1 = param_1 + 1;
    }
    do {
      iVar4 = param_2[-1];
      param_2 = param_2 + -1;
      iVar6 = FUN_00b8de30((int)param_3);
      pfVar5 = (float *)FUN_005c65e0(iVar6);
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      iVar4 = FUN_00b8de30(iVar4);
      pfVar5 = (float *)FUN_005c65e0(iVar4);
    } while ((fVar3 - param_6) * (fVar3 - param_6) + (fVar2 - param_5) * (fVar2 - param_5) +
             (fVar1 - param_4) * (fVar1 - param_4) <
             (pfVar5[2] - param_6) * (pfVar5[2] - param_6) +
             (pfVar5[1] - param_5) * (pfVar5[1] - param_5) +
             (*pfVar5 - param_4) * (*pfVar5 - param_4));
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_01011530 @ 0x01011530 (SporeApp(V2).c:1921208) [vcall_this]
void FUN_01011530(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  FUN_01010c70((int)param_1,(int)param_2,param_4,param_5,param_6);
  for (piVar6 = param_2; piVar6 < param_3; piVar6 = piVar6 + 1) {
    iVar5 = *param_1;
    iVar3 = FUN_00b8de30(*piVar6);
    pfVar4 = (float *)FUN_005c65e0(iVar3);
    fVar8 = *pfVar4;
    fVar9 = pfVar4[1];
    fVar10 = pfVar4[2];
    iVar5 = FUN_00b8de30(iVar5);
    pfVar4 = (float *)FUN_005c65e0(iVar5);
    if ((fVar8 - param_4) * (fVar8 - param_4) + (fVar9 - param_5) * (fVar9 - param_5) +
        (fVar10 - param_6) * (fVar10 - param_6) <
        (*pfVar4 - param_4) * (*pfVar4 - param_4) + (pfVar4[1] - param_5) * (pfVar4[1] - param_5) +
        (pfVar4[2] - param_6) * (pfVar4[2] - param_6)) {
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar7 = (int *)*param_1;
      piVar2 = (int *)*piVar6;
      if (piVar7 != piVar2) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        *piVar6 = (int)piVar7;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar7 = piVar1;
      fVar8 = param_4;
      fVar9 = param_5;
      fVar10 = param_6;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_0100ffc0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar7,fVar8,fVar9,fVar10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_01010ce0(param_1,(int)param_2,param_4,param_5,param_6);
  return;
}

// FUN_01011730 @ 0x01011730 (SporeApp(V2).c:1921271) [ci_lift, regvars, stackref, vcall_this]
int * FUN_01011730_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_0100dc20(&stack0x00000010,(void *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_0100dc20(&stack0x00000010,param_3,(void *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_0100dc20(&stack0x00000010,param_3,(void *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_01011a40 @ 0x01011a40 (SporeApp(V2).c:1921413) [frame]
void FUN_01011a40(undefined4 *param_1, int param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = *(undefined4 *)(param_2 + -0x24);
  uVar2 = *(undefined4 *)(param_2 + -0x28);
  local_18 = *(undefined4 *)(param_2 + -0x18);
  local_14 = *(undefined4 *)(param_2 + -0x14);
  local_10 = *(undefined4 *)(param_2 + -0x10);
  local_c = *(undefined4 *)(param_2 + -0xc);
  local_8 = *(undefined1 *)(param_2 + -8);
  local_4 = *(undefined4 *)(param_2 + -4);
  *(undefined4 *)(param_2 + -0x28) = *param_1;
  *(undefined4 *)(param_2 + -0x24) = param_1[1];
  *(undefined4 *)(param_2 + -0x18) = param_1[4];
  *(undefined4 *)(param_2 + -0x14) = param_1[5];
  *(undefined4 *)(param_2 + -0x10) = param_1[6];
  *(undefined4 *)(param_2 + -0xc) = param_1[7];
  *(undefined1 *)(param_2 + -8) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)(param_2 + -4) = param_1[9];
  local_1c = 0;
  local_20 = &PTR_FUN_01464448;
  FUN_01011900((int)param_1,0,(param_2 - (int)param_1) / 0x28 + -1,0,uVar2,uVar1,&PTR_FUN_01464448,0
               ,local_18,local_14,local_10,local_c,local_8,local_4,param_3);
  FUN_00b638b0(&local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01011b50 @ 0x01011b50 (SporeApp(V2).c:1921453) [ci_lift, vcall_unknown_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_01011b50_ghidra(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_01495738;
  param_1[2] = &PTR_FUN_01495714;
  DAT_016dc798 = 0;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x69]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x62]);
  uVar1 = param_1[0x4b];
  for (uVar3 = param_1[0x4a]; uVar3 < uVar1; uVar3 = uVar3 + 0x28) {
    FUN_00b638b0((undefined4 *)(uVar3 + 8));
  }
  iVar2 = param_1[0x4a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b95240(param_1[0x3e],param_1[0x3f]);
  if (param_1[0x3e] != 0) {
    FUN_00f47380(param_1[0x3e]);
  }
  param_1[0x3d] = &PTR_LAB_01495574;
  param_1[0x39] = &PTR_LAB_01495574;
  param_1[0x36] = &PTR_LAB_01495574;
  param_1[0x33] = &PTR_LAB_01495574;
  param_1[0x2c] = &PTR_LAB_01495574;
  param_1[0x26] = &PTR_LAB_01495574;
  param_1[0x20] = &PTR_LAB_01495574;
  param_1[0x1a] = &PTR_LAB_01495574;
  param_1[0x14] = &PTR_LAB_01495574;
  param_1[0xe] = &PTR_LAB_01495574;
  param_1[0x3a] = &PTR_LAB_01403934;
  param_1[0x37] = &PTR_LAB_01403934;
  param_1[0x34] = &PTR_LAB_01403934;
  param_1[0x2d] = &PTR_LAB_01403934;
  param_1[0x28] = &PTR_LAB_01403934;
  param_1[0x22] = &PTR_LAB_01403934;
  param_1[0x1c] = &PTR_LAB_01403934;
  param_1[0x16] = &PTR_LAB_01403934;
  param_1[0x10] = &PTR_LAB_01403934;
  param_1[0xd] = &PTR_LAB_01403934;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[9]);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01011cc0 @ 0x01011cc0 (SporeApp(V2).c:1921508)
int * FUN_01011cc0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_00b95280(uVar8,piVar1,piVar3);
      FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_006782c0(piVar1,piVar1 + uVar7,piVar2);
      FUN_00829110((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_006782c0(piVar1,piVar3,piVar2);
    FUN_00b007f0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_01011db0 @ 0x01011db0 (SporeApp(V2).c:1921556) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_01011db0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01011eac();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x28) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_01011eac: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_01011eac;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_01011f00 @ 0x01011f00 (SporeApp(V2).c:1921630) [ci_lift, vcall_this]
void FUN_01011f00_ghidra(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    fVar3 = param_4;
    fVar4 = param_5;
    fVar5 = param_6;
    piVar2 = FUN_0100eec0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar2 = FUN_01011350(param_1,param_2,piVar2,fVar3,fVar4,fVar5);
    param_3 = param_3 + -1;
    FUN_01011f00(piVar2,param_2,param_3,param_4,param_5,param_6);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_01011530(param_1,param_2,param_2,param_4,param_5,param_6);
  }
  return;
}

// FUN_01012030 @ 0x01012030 (SporeApp(V2).c:1921666) [frame]
void FUN_01012030(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  size_t sVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = param_3;
  piVar5 = param_1;
  if (param_2 != param_3) {
    iVar3 = *(int *)((int)this + 4);
    piVar6 = (int *)((int)param_3 - (int)param_2 >> 2);
    if (piVar6 <= (int *)(*(int *)((int)this + 8) - iVar3 >> 2)) {
      piVar1 = *(int **)((int)this + 4);
      param_1 = (int *)(iVar3 - (int)param_1 >> 2);
      if (param_1 <= piVar6) {
        param_3 = (int *)((int)param_1 * 4);
        local_8 = (int *)((int)param_3 + (int)param_2);
        FUN_00829110(&local_4,local_8,piVar2,(int)piVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar6 - (int)param_1) * 4;
        FUN_00829110((int *)&param_1,piVar5,piVar1,*(int *)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
        EA_XHTML_Style_Stylesheet_0b9540((int)param_2,(int)local_8,(int *)((int)param_3 + (int)piVar5));
        return;
      }
      param_1 = (int *)((int)piVar6 * 4);
      FUN_00829110((int *)&local_8,piVar1 + -(int)piVar6,piVar1,(int)piVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
      EA_XHTML_Style_Stylesheet_0b9540((int)piVar5,(int)(piVar1 + -(int)piVar6),piVar1);
      FUN_006782c0(param_2,param_3,piVar5);
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 2;
    piVar5 = (int *)(iVar3 * 2);
    if (iVar3 == 0) {
      piVar5 = (int *)0x1;
    }
    local_8 = (int *)((int)piVar6 + iVar3);
    if (local_8 < piVar5) {
      local_8 = piVar5;
    }
    if (local_8 == (int *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90((int)local_8 * 4,"Simulator",0);
    }
    piVar5 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar4 = memcpy(_Dst,*(void **)this,sVar7);
    FUN_00829110((int *)&param_2,param_2,param_3,(int)((int)pvVar4 + ((int)sVar7 >> 2) * 4));
    sVar7 = *(int *)((int)this + 4) - (int)piVar5;
    pvVar4 = memcpy(param_2,piVar5,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 2) * 4);
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)((int)_Dst + (int)local_8 * 4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_01012330 @ 0x01012330 (SporeApp(V2).c:1921776)
int FUN_01012330(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x66666667;
  iVar1 = (param_2 - param_1) / 0x28;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    puVar3 = (undefined4 *)(param_1 + 0x18 + iVar4 * 0x28);
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_01011900(param_1,iVar4,iVar1,iVar4,puVar3[-0x10],puVar3[-0xf],&PTR_FUN_01464448,0,
                           puVar3[-0xc],puVar3[-0xb],puVar3[-10],puVar3[-9],
                           *(undefined1 *)(puVar3 + -8),puVar3[-7],param_3);
      puVar3 = puVar3 + -10;
    } while (iVar4 != 0);
  }
  return iVar2;
}

// FUN_010123d0 @ 0x010123d0 (SporeApp(V2).c:1921802)
int FUN_010123d0(undefined4 *param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x28;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_01011a40(param_1,param_2,param_3);
    iVar3 = iVar3 + -0x28;
    iVar1 = iVar3 * 0x66666667;
    param_2 = param_2 + -0x28;
    iVar2 = iVar3 / 0x28;
  }
  return iVar1;
}

// FUN_01012430 @ 0x01012430 (SporeApp(V2).c:1921824)
undefined4 * FUN_01012430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01011b50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0101246a @ 0x0101246a (SporeApp(V2).c:1921836) [ci_lift, regvars, vcall_this]
undefined4 FUN_0101246a_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_EBX;
  
  FUN_00feb9f0();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    iVar2 = FUN_00b8de30((int)param_2);
    uVar3 = FUN_00b1fdb0(iVar2);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar4,uVar3);
    piVar5 = FUN_00fec590((int *)0x77184bae);
    if (piVar5 != (int *)0x0) {
      pvVar4 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x3960c0a);
      if (pvVar4 != (void *)0x0) {
        uVar6 = FUN_00c5b530((int)pvVar4);
        FUN_00c5b370(pvVar4,unaff_EBX);
        FUN_00c47180(pvVar4,piVar1);
        FUN_00c5b390(pvVar4,uVar6);
        FUN_00c485b0(pvVar4);
        param_1 = piVar5;
        (**(code **)*piVar5)((void *)(piVar5));
        FUN_00e1c7f0(param_2,(int *)&param_1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
        return 1;
      }
    }
  }
  return 0;
}

// FUN_01012540 @ 0x01012540 (SporeApp(V2).c:1921878) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_01012540_ghidra(int *param_1)
{
  undefined4 stack0x00000000;
  int iVar1;
  int iVar2;
  void *this;
  int *piVar3;
  void *pvVar4;
  undefined4 uVar5;
  int unaff_retaddr;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_01021300();
  iVar2 = FUN_00b3d2a0();
  this = (void *)FUN_00ba93b0(iVar2);
  iVar2 = FUN_00feb9f0();
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = FUN_00fec590((int *)0x25089345);
  if (piVar3 != (int *)0x0) {
    pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x3960c0a);
    if (pvVar4 != (void *)0x0) {
      FUN_00c5b370(pvVar4,unaff_retaddr);
      FUN_00c47180(pvVar4,param_1);
      uVar5 = FUN_00c5b530((int)pvVar4);
      FUN_00c5b390(pvVar4,uVar5);
      FUN_00c485b0(pvVar4);
      piVar6 = *(int **)(iVar1 + 0x84);
      iVar10 = 0;
      iVar9 = 0;
      iVar7 = -0x748a90b5;
      piVar8 = piVar3;
      iVar1 = (**(code **)(*piVar3 + 0xa4))((void *)(piVar3));
      iVar2 = XML_GetIdAttributeIndex_08d0e0((int)param_1);
      pvVar4 = (void *)FUN_00b3d4a0();
      thunk_FUN_00aeb160(pvVar4,piVar6,iVar2,iVar1,iVar7,piVar8,iVar9,iVar10);
      (**(code **)*piVar3)((void *)(piVar3));
      FUN_00e1c7f0(this,(int *)&stack0x00000000);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      return 1;
    }
  }
  return 0;
}

// FUN_010129c0 @ 0x010129c0 (SporeApp(V2).c:1921935)
undefined4 FUN_010129c0(int *param_1)
{
  void *_Src;
  void *_Dst;
  uint uVar1;
  int *piVar2;
  int *this;
  void *this_00;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  this_00 = (void *)FUN_00b3d2a0();
  uVar3 = FUN_01021090();
  iVar4 = FUN_01002bd0();
  this = param_1;
  _Src = (void *)param_1[1];
  iVar4 = *(int *)(iVar4 + 0x30);
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00d01790(this,*(uint *)(iVar4 + 0xc0));
  for (piVar5 = *(int **)(iVar4 + 0xb4); piVar5 != (int *)(iVar4 + 0xb0);
      piVar5 = eastl_RBTreeIncrement(piVar5)) {
    uVar1 = piVar5[4];
    if (((uVar1 != uVar3) && (uVar1 != 0xffffffff)) &&
       (param_1 = (int *)FUN_00ba9370(this_00,uVar1), param_1 != (int *)0x0)) {
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = (int)(piVar2 + 1);
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)param_1;
        }
      }
      else {
        FUN_00b96600(this,piVar2,&param_1);
      }
    }
  }
  FUN_00afb8a0(*this,(undefined4 *)this[1],&DAT_01601760);
  return CONCAT31((int3)((uint)*this >> 8),*this != this[1]);
}

// FUN_01012aa0 @ 0x01012aa0 (SporeApp(V2).c:1921981) [ci_lift, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01012aa0_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  int *this;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = FUN_00feb9f0();
  if (iVar1 != 0) {
    if (param_2 != (int *)0x0) {
      this = FUN_00fec590((int *)0xc4956aa7);
      iVar1 = 0;
      if (this != (int *)0x0) {
        pvVar2 = (void *)(**(code **)(*this + 0xc))((void *)(this), 0x397bff2);
        iVar1 = 0;
        if (pvVar2 != (void *)0x0) {
          uVar3 = FUN_00c5b530((int)pvVar2);
          uVar4 = FUN_00c5b510((int)pvVar2);
          *(undefined4 *)((int)pvVar2 + 0x200) = uVar4;
          *(undefined4 *)((int)pvVar2 + 0x204) = uVar3;
          FUN_00c47180(pvVar2,param_2);
          FUN_00c485b0(pvVar2);
          uVar4 = 0x131a9f54;
          uVar3 = 0x31df9ac0;
          *(int **)(DAT_016e0d08 + 0xc) = param_2;
          pvVar2 = (void *)FUN_00b3d3e0();
          uVar5 = FUN_00dd8640(pvVar2,uVar3,uVar4);
          iVar1 = FUN_00c48e50(this,uVar5);
        }
      }
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01012b50 @ 0x01012b50 (SporeApp(V2).c:1922022) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_01012b50_ghidra(int *param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  
  FUN_00feb9f0();
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_00b8de30((int)param_1);
    uVar3 = FUN_00b1fdb0(iVar2);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar4,uVar3);
    piVar5 = FUN_00fec590((int *)0xa1396bc8);
    if (piVar5 != (int *)0x0) {
      pvVar4 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x4f3bde8);
      if (pvVar4 != (void *)0x0) {
        FUN_00c47180(pvVar4,param_1);
        FUN_00c485b0(pvVar4);
        (**(code **)*piVar5)((void *)(piVar5));
        piVar1 = (int *)param_1[1];
        if (piVar1 < (int *)param_1[2]) {
          param_1[1] = (int)(piVar1 + 1);
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar5;
            (**(code **)*piVar5)((void *)(piVar5));
          }
        }
        else {
          FUN_00aea5d0(param_1,piVar1,(int *)&stack0x00000000);
        }
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        return 1;
      }
    }
  }
  return 0;
}

// FUN_01012c20 @ 0x01012c20 (SporeApp(V2).c:1922067) [frame]
int * FUN_01012c20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 6;
  }
  local_10[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8 = 0;
  local_4 = 0;
  FUN_01011280(this,&param_1,piVar4,local_10);
  return (int *)(param_1 + 6);
}
#undef local_10
#undef local_8
#undef local_4

// FUN_01012cb0 @ 0x01012cb0 (SporeApp(V2).c:1922106)
void FUN_01012cb0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x28) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x28,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_01010b30(puVar1,puVar2,puVar4);
    FUN_0100daa0((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x28) * 10;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 10;
  }
  return;
}

// FUN_01012d70 @ 0x01012d70 (SporeApp(V2).c:1922139)
void FUN_01012d70(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_01011f00(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_0100ea20(param_1,param_1 + 0x1c,param_3,param_4,param_5);
      FUN_0100ebb0(param_1 + 0x1c,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_0100ea20(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_01012e50 @ 0x01012e50 (SporeApp(V2).c:1922165) [ci_lift]
void FUN_01012e50_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_01012200(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_0100ed20(param_1,param_1 + 0x1c);
      FUN_0100edf0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_0100ed20(param_1,param_2);
  }
  return;
}

// FUN_01012f30 @ 0x01012f30 (SporeApp(V2).c:1922192)
undefined4 * FUN_01012f30(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_00b93c60((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_01012f80 @ 0x01012f80 (SporeApp(V2).c:1922208) [ci_lift, regvars, stackref]
undefined4 * FUN_01012f80_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 stack0x00000014;
  char cVar1;
  code *in_stack_00000034;
  
  while( true ) {
    while (cVar1 = (*in_stack_00000034)(param_1,&stack0x0000000c), cVar1 != '\0') {
      param_1 = param_1 + 10;
    }
    param_2 = param_2 + -10;
    cVar1 = (*in_stack_00000034)(&stack0x0000000c,param_2);
    while (cVar1 != '\0') {
      param_2 = param_2 + -10;
      cVar1 = (*in_stack_00000034)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    FUN_01010f70(param_1,param_2);
    param_1 = param_1 + 10;
  }
  FUN_00b638b0((undefined4 *)&stack0x00000014);
  return param_1;
}

// FUN_01012ff0 @ 0x01012ff0 (SporeApp(V2).c:1922234) [frame]
void FUN_01012ff0(undefined4 *param_1, uint param_2, uint param_3, undefined *param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar4 = param_2;
  FUN_01012330((int)param_1,param_2,param_4);
  if (param_2 < param_3) {
    puVar6 = (undefined4 *)(param_2 + 0x18);
    param_2 = ((param_3 - param_2) - 1) / 0x28 + 1;
    do {
      puVar1 = puVar6 + -6;
      cVar5 = (*(code *)param_4)(puVar1,param_1);
      if (cVar5 != '\0') {
        uStack_18 = puVar6[-2];
        uVar2 = *puVar1;
        uStack_14 = puVar6[-1];
        uVar3 = puVar6[-5];
        uStack_10 = *puVar6;
        uStack_c = puVar6[1];
        uStack_8 = *(undefined1 *)(puVar6 + 2);
        uStack_4 = puVar6[3];
        *puVar1 = *param_1;
        puVar6[-5] = param_1[1];
        puVar6[-2] = param_1[4];
        puVar6[-1] = param_1[5];
        *puVar6 = param_1[6];
        puVar6[1] = param_1[7];
        *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(param_1 + 8);
        puVar6[3] = param_1[9];
        ppuStack_20 = &PTR_FUN_01464448;
        uStack_1c = 0;
        FUN_01011900((int)param_1,0,(int)(uVar4 - (int)param_1) / 0x28,0,uVar2,uVar3,
                     &PTR_FUN_01464448,0,uStack_18,uStack_14,uStack_10,uStack_c,uStack_8,uStack_4,
                     param_4);
        FUN_00b638b0(&ppuStack_20);
      }
      puVar6 = puVar6 + 10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  FUN_010123d0(param_1,uVar4,param_4);
  return;
}
#undef ppuStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01013160 @ 0x01013160 (SporeApp(V2).c:1922294)
undefined4 * FUN_01013160(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  size_t _Size;
  
  if (param_1 != param_2) {
    piVar2 = param_3 + 2;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        iVar3 = (int)(param_1[2] - param_1[1]) >> 2;
        if (iVar3 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)DoAllocateBuckets_e68c90(iVar3 * 4,"Simulator",0);
        }
        piVar2[-1] = (int)pvVar1;
        *piVar2 = (int)pvVar1;
        piVar2[1] = (int)((int)pvVar1 + iVar3 * 4);
        _Size = param_1[2] - (int)param_1[1];
        pvVar1 = memcpy(pvVar1,(void *)param_1[1],_Size);
        *piVar2 = (int)((int)pvVar1 + ((int)_Size >> 2) * 4);
      }
      param_1 = param_1 + 6;
      param_3 = param_3 + 6;
      piVar2 = piVar2 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_010133c0 @ 0x010133c0 (SporeApp(V2).c:1922332) [frame, vcall_this]
undefined4 FUN_010133c0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar1 = FUN_00b3d2a0();
  FUN_00ba6490(iVar1);
  FUN_01021370();
  iVar1 = FUN_01002bd0();
  iVar1 = *(int *)(iVar1 + 0x30);
  iVar4 = *(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x2c) >> 2;
  if (iVar4 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
  }
  local_10 = puVar2 + iVar4;
  iVar6 = iVar4;
  puVar5 = puVar2;
  if (0 < iVar4) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  local_14 = puVar2;
  local_c = local_10;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      fVar7 = FUN_010103f0(*(int **)(*(int *)(iVar1 + 0x2c) + iVar6 * 4));
      puVar2[iVar6] = (float)fVar7;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  iVar6 = FUN_00fec010((int *)&local_14);
  if ((iVar6 < iVar4) && (iVar1 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar6 * 4), iVar1 != 0)) {
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    uVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar1,param_2);
    if ((puVar2 != (undefined4 *)0x0) && (puVar2[-1] != 0)) {
      FUN_00f47380((int)puVar2);
    }
    return uVar3;
  }
  if ((puVar2 != (undefined4 *)0x0) && (puVar2[-1] != 0)) {
    FUN_00f47380((int)puVar2);
  }
  return 0;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_010134d0 @ 0x010134d0 (SporeApp(V2).c:1922395) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_010134d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0101377e();
  float fVar1;
  char cVar2;
  int *piVar3;
  void *this;
  uint uVar4;
  undefined **ppuVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define aiStack_30 GHIDRA_FARR(int, [12], 0x30)
  
  piVar3 = (int *)FUN_01021300();
  if (param_1 == piVar3) {
    return;
  }
  pfVar9 = (float *)param_1[0x21];
  local_38 = pfVar9;
  this = (void *)FUN_00b3d2c0();
  fVar10 = FUN_00d00a10(this,pfVar9,(int *)piVar3[0x21],(int *)0x0);
  fVar1 = (float)fVar10;
  uVar4 = FUN_00d01ff0(this,(int)param_1,(int)piVar3);
  if ((char)uVar4 != '\0') {
    ppuVar5 = FUN_010407c0();
    fVar10 = GetStepHeight((int)ppuVar5);
    ppuVar5 = FUN_010407c0();
    fVar11 = GetDownRatio((int)ppuVar5);
    if (fVar11 <= (float10)fVar1) {
      if ((fVar1 < (float)fVar10) &&
         (pfVar9 = (float *)FUN_00c8c550((void *)(local_34 + 0x198),(uint *)&local_38),
         (float)fVar10 <= *pfVar9)) {
        uVar13 = 0x131a9f54;
        uVar12 = 0x2194609d;
        *(int **)(DAT_016e0d08 + 0x1c) = param_1;
        pvVar6 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar6,uVar12,uVar13);
      }
    }
    else {
      uVar13 = 0x131a9f54;
      uVar12 = 0x4ca76fbd;
      *(int **)(DAT_016e0d08 + 0x1c) = param_1;
      pvVar6 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar6,uVar12,uVar13);
      FUN_00d01e30(this,param_1,piVar3);
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x43f2585,0,0,0);
    }
  }
  uVar4 = FUN_00d01f50(this,(int)param_1,(int)piVar3);
  ppuVar5 = FUN_010407c0();
  fVar10 = FUN_00cbcaf0((int)ppuVar5);
  if ((char)uVar4 == '\0') {
    if (fVar1 < (float)fVar10) {
      FUN_00d065a0(this,param_1,piVar3);
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x43f2585,0,0,0);
      uVar4 = FUN_00d038a0(this,param_1[0x21],piVar3[0x21]);
      if ((char)uVar4 == '\0') {
        iVar8 = FUN_01002bd0();
        pvVar6 = (void *)FUN_00bfc5f0(iVar8);
        if (pvVar6 != (void *)0x0) {
          FUN_00fe5430(pvVar6,5,1);
        }
      }
      piVar7 = aiStack_30;
      piVar15 = aiStack_30 + 3;
      uVar12 = 0;
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      aiStack_30[2] = 0;
      aiStack_30[3] = 0;
      aiStack_30[4] = 0;
      aiStack_30[5] = 0;
      aiStack_30[6] = 0;
      aiStack_30[7] = 0;
      aiStack_30[8] = 0;
      aiStack_30[9] = 0;
      aiStack_30[10] = 0;
      aiStack_30[0xb] = 0;
      iVar8 = FUN_00c31730(param_1);
      iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar8);
      FUN_00e39ab0(0xafd2b265,(int)param_1,(uint *)(aiStack_30 + 9),aiStack_30 + 6,iVar8,uVar12,
                   piVar15,piVar7);
    }
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00f67d90(iVar8);
    cVar2 = FUN_00c75650(iVar8);
    if (cVar2 != '\0') goto LAB_0101377e;
    uVar4 = piVar3[0x21];
    uVar14 = param_1[0x21];
    cVar2 = '\0';
  }
  else {
    ppuVar5 = FUN_010407c0();
    fVar10 = FUN_00b7e0a0((int)ppuVar5);
    if ((float10)fVar1 <= fVar10) goto LAB_0101377e;
    uVar13 = 0x131a9f54;
    uVar12 = 0xbdfd6ec3;
    *(int **)(DAT_016e0d08 + 0x1c) = param_1;
    pvVar6 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar6,uVar12,uVar13);
    piVar7 = param_1;
    piVar15 = piVar3;
    pvVar6 = (void *)FUN_00b3d2c0();
    FUN_00d038e0(pvVar6,piVar7,piVar15);
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00f67d90(iVar8);
    cVar2 = FUN_00c75650(iVar8);
    if (cVar2 == '\0') goto LAB_0101377e;
    uVar4 = piVar3[0x21];
    uVar14 = param_1[0x21];
    cVar2 = '\x01';
  }
  FUN_00d03860(this,uVar14,uVar4,cVar2);
LAB_0101377e: ;
  pfVar9 = (float *)FUN_00c8c550((void *)(local_34 + 0x198),(uint *)&local_38);
  *pfVar9 = fVar1;
  return;
}
#undef local_38
#undef local_34
#undef aiStack_30
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010137b0 @ 0x010137b0 (SporeApp(V2).c:1922531) [ci_lift, code_label, frame]
#undef _DAT_016dcd50
#define _DAT_016dcd50 (*(undefined4 *)GIMG(0x16dcd50))
void FUN_010137b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01013a27();
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int *piStack00000004;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar12 = 0;
  iVar7 = FUN_00b3d380();
  local_2c = FUN_00b316c0(iVar7);
  uVar8 = (uint)local_2c;
  local_34 = (void *)FUN_00b3d2c0();
  local_38 = FUN_01021090();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_010129c0(&local_14);
  iVar7 = local_10 - local_14 >> 2;
  if (0 < iVar7) {
    do {
      piVar13 = *(int **)(local_14 + iVar12 * 4);
      FUN_010134d0(piVar13);
      local_3c = piVar13[0x21];
      puVar9 = (uint *)FUN_01012c20((void *)(param_1 + 0x18),&local_3c);
      iVar12 = iVar12 + 1;
      *puVar9 = (uint)local_2c;
      puVar9[1] = GHIDRA_PART(uint, local_2c, 4);
      uVar8 = (uint)local_2c;
    } while (iVar12 < iVar7);
  }
  iVar7 = FUN_00b3d2a0();
  uVar10 = FUN_00ba6430(iVar7);
  if ((_DAT_016dcd50 & 1) == 0) {
    DAT_016dcd4c = *(uint *)(*(int *)(*(int *)(uVar10 + 8) + 0x14) + 0x84);
    _DAT_016dcd50 = _DAT_016dcd50 | 1;
  }
  local_44 = 0;
  piVar13 = *(int **)(uVar10 + 0xc);
  piStack00000004 = (int *)(uVar10 + 4);
  while (piVar2 = piVar13, piVar2 != (int *)0x0) {
    if ((uint)piVar2[4] < DAT_016dcd4c) {
      piVar13 = (int *)*piVar2;
    }
    else {
      piVar13 = (int *)piVar2[1];
      piStack00000004 = piVar2;
    }
  }
  piVar13 = (int *)(uVar10 + 4);
  local_3c = uVar10;
  if ((piStack00000004 == piVar13) || (DAT_016dcd4c < (uint)piStack00000004[4])) {
    piStack00000004 = piVar13;
  }
  do {
    if (piStack00000004 != piVar13) {
      do {
        if (99 < local_44) {
          if (piStack00000004 != piVar13) goto LAB_01013a27;
          break;
        }
        piVar13 = (int *)piStack00000004[5];
        if (((uint)piVar13[0x14] >> 6 & 1) == 0) {
          uVar1 = piVar13[0x21];
          local_30 = uVar1;
          bVar6 = FUN_00d01b50(local_34,uVar1,local_38);
          if (bVar6) {
            puVar11 = (undefined4 *)(param_1 + 0x1c);
            puVar5 = *(undefined4 **)(param_1 + 0x24);
            puVar4 = puVar11;
            while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
              if ((uint)puVar3[4] < uVar1) {
                puVar5 = (undefined4 *)*puVar3;
              }
              else {
                puVar5 = (undefined4 *)puVar3[1];
                puVar4 = puVar3;
              }
            }
            if ((puVar4 != puVar11) && ((uint)puVar4[4] <= uVar1)) {
              puVar11 = puVar4;
            }
            if (puVar11 == (undefined4 *)(param_1 + 0x1c)) {
              puVar9 = (uint *)FUN_01012c20((void *)(param_1 + 0x18),&local_30);
              *puVar9 = uVar8;
              puVar9[1] = GHIDRA_PART(uint, local_2c, 4);
              uVar10 = local_3c;
            }
            else {
              iVar7 = GHIDRA_PART(uint, local_2c, 4);
              local_24 = uVar8 - puVar11[6];
              uStack_20 = (GHIDRA_PART(uint, local_2c, 4) - puVar11[7]) - (uint)(uVar8 < (uint)puVar11[6]);
              uStack_18 = uStack_20 & 0x80000000;
              uStack_20 = uStack_20 & 0x7fffffff;
              local_1c = 0;
              FUN_010134d0(piVar13);
              puVar11[6] = uVar8;
              puVar11[7] = iVar7;
              uVar10 = local_3c;
            }
          }
        }
        local_44 = local_44 + 1;
        piStack00000004 = eastl_RBTreeIncrement(piStack00000004);
        piVar13 = (int *)(uVar10 + 4);
      } while (piStack00000004 != piVar13);
    }
    piStack00000004 = *(int **)(uVar10 + 8);
LAB_01013a27: ;
    DAT_016dcd4c = *(uint *)(piStack00000004[5] + 0x84);
    if (99 < local_44) {
      if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
        FUN_00f47380(local_14);
      }
      return;
    }
  } while( true );
}
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef uStack_20
#undef local_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_016dcd50
