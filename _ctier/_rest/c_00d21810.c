/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d21b10 @ 0x00d21b10 (SporeApp(V2).c:1473724) [ci_lift]
void FUN_00d21b10_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  *(undefined4 *)((int)this + 0x180) = param_1;
  *(undefined4 *)((int)this + 0x18c) = param_1;
  param_2 = *(float *)((int)this + 0x208);
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  if (*(float *)((int)this + 0x20c) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x20c);
  }
  *(float *)((int)this + 0x184) = fVar2;
  *(float *)((int)this + 400) = fVar2;
  param_1 = 0x3dcccccd;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = (float *)&param_1;
  }
  fVar2 = *pfVar1;
  *(float *)((int)this + 0x188) = fVar2;
  *(float *)((int)this + 0x194) = fVar2;
  *(undefined1 *)((int)this + 0x298) = 1;
  return;
}

// FUN_00d21bc0 @ 0x00d21bc0 (SporeApp(V2).c:1473756) [ci_lift, unknown_ret]
undefined4 FUN_00d21bc0_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  *(undefined4 *)((int)this + 0x180) = param_1;
  param_2 = *(float *)((int)this + 0x208);
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  if (*(float *)((int)this + 0x20c) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x20c);
  }
  *(float *)((int)this + 0x184) = fVar2;
  param_1 = 0x3dcccccd;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = (float *)&param_1;
  }
  *(float *)((int)this + 0x188) = *pfVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d21ca0 @ 0x00d21ca0 (SporeApp(V2).c:1473801)
undefined4 FUN_00d21ca0(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  
  fVar1 = *param_1 - *param_2;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (fVar1 <= param_3) {
    fVar1 = param_1[1] - param_2[1];
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if (fVar1 <= param_3) {
      fVar1 = param_1[2] - param_2[2];
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if (fVar1 <= param_3) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_00d21d10 @ 0x00d21d10 (SporeApp(V2).c:1473830) [frame]
undefined4 * FUN_00d21d10(undefined4 *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x20);
  float param_4 = (float)param_4_;
  undefined4 *puVar1;
  float10 fVar2;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = (float10)fsin((float10)param_4 * (float10)0.5);
  local_8 = (float)fVar2;
  fVar2 = (float10)fcos((float10)param_4 * (float10)0.5);
  local_10 = *param_3 * local_8;
  local_c = param_3[1] * local_8;
  local_8 = param_3[2] * local_8;
  local_4 = (float)fVar2;
  puVar1 = (undefined4 *)FUN_0059aed0(local_1c,param_2,&local_10);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d23840 @ 0x00d23840 (SporeApp(V2).c:1474588) [ci_lift, frame, regvars]
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d23840_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  void *extraout_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar3 = (float *)((int)param_1 + 0x168);
  if (*(char *)((int)param_1 + 0x164) == '\0') {
    pfVar3 = (float *)((int)param_1 + 0x13c);
  }
  local_18 = *pfVar3;
  local_14 = pfVar3[1];
  pfVar1 = (float *)((int)param_1 + 0x154);
  local_10 = pfVar3[2];
  pfVar3 = (float *)FUN_0059aed0(local_c,(float *)&DAT_0169df44,pfVar1);
  fVar4 = (float10)*(float *)((int)param_1 + 0x114) - (float10)*(float *)((int)param_1 + 0x13c);
  fVar5 = (float10)*(float *)((int)param_1 + 0x118) - (float10)*(float *)((int)param_1 + 0x140);
  fVar6 = (float10)*(float *)((int)param_1 + 0x11c) - (float10)*(float *)((int)param_1 + 0x144);
  fVar4 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  fVar2 = (float)fVar4;
  local_18 = *pfVar3 * fVar2 + local_18;
  local_14 = pfVar3[1] * fVar2 + local_14;
  local_10 = pfVar3[2] * fVar2 + local_10;
  if (*(float *)((int)param_1 + 0x44) <= 0.0) {
    fVar4 = (float10)FUN_00d20880(param_1,&local_18,pfVar1);
    param_1 = extraout_ECX;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x1ac) = *(undefined4 *)((int)param_1 + 0x114);
    *(float *)((int)param_1 + 0x1b8) = *pfVar1;
    *(undefined4 *)((int)param_1 + 0x1b0) = *(undefined4 *)((int)param_1 + 0x118);
    *(undefined4 *)((int)param_1 + 0x1b4) = *(undefined4 *)((int)param_1 + 0x11c);
    *(undefined4 *)((int)param_1 + 0x1bc) = *(undefined4 *)((int)param_1 + 0x158);
    *(undefined4 *)((int)param_1 + 0x1c0) = *(undefined4 *)((int)param_1 + 0x15c);
    *(undefined4 *)((int)param_1 + 0x1c4) = *(undefined4 *)((int)param_1 + 0x160);
  }
  FUN_00d21bc0(param_1,0,0.0,(float)fVar4);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d239a0 @ 0x00d239a0 (SporeApp(V2).c:1474639) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169df44
#undef DAT_016c7aa4
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d239a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00d23a00();
  float *pfVar1;
  float fVar2;
  void *this;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *unaff_EBX;
  float *unaff_ESI;
  float unaff_EDI;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define pfStack_6c GHIDRA_FVAR(float *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define auStack_44 GHIDRA_FARR(undefined1, [4], 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [8], 0x24)
  
  pfVar4 = (float *)FUN_00b3d250();
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  cVar3 = '\0';
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    cVar3 = '\x01';
  }
  else {
    iVar7 = FUN_00d38840();
    if (*(int *)(iVar7 + 100) == 0) {
      iVar7 = *(int *)(DAT_016c7aa4 + 0x68);
      if (iVar7 == 0) goto LAB_00d23a00;
    }
    else {
      iVar7 = FUN_00d38840();
      iVar7 = *(int *)(iVar7 + 100);
    }
    cVar3 = *(char *)(iVar7 + 0x54);
  }
LAB_00d23a00: ;
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0xb5e) == '\0')) && (pfVar4 != (float *)0x0)) &&
     (cVar3 != '\0')) {
    pfVar1 = (float *)(param_1 + 0x60);
    pfVar8 = (float *)FUN_0059aed0(&local_50,(float *)&DAT_0169df44,pfVar1);
    local_5c = *pfVar8;
    local_58 = pfVar8[1];
    local_54 = pfVar8[2];
    pfVar8 = FUN_00449c20(&local_50,(float *)(param_1 + 0x48));
    fVar12 = local_58 * pfVar8[1] + local_54 * pfVar8[2] + local_5c * *pfVar8;
    local_50 = local_5c - fVar12 * *pfVar8;
    local_4c = local_58 - fVar12 * pfVar8[1];
    local_48 = local_54 - fVar12 * pfVar8[2];
    FUN_00449c20(&local_5c,&local_50);
    fVar12 = 2.8026e-45;
    cVar3 = (**(code **)((int)*pfVar4 + 0x18))();
    if (cVar3 == '\0') {
      unaff_EBX = FUN_00449c20(afStack_24,(float *)(param_1 + 0x114));
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), auStack_34);
      fVar13 = *unaff_ESI * *pfVar8 + unaff_ESI[1] * pfVar8[1] + unaff_ESI[2] * pfVar8[2];
      local_58 = *pfVar8 - fVar13 * *unaff_ESI;
      local_54 = pfVar8[1] - fVar13 * unaff_ESI[1];
      local_50 = pfVar8[2] - fVar13 * unaff_ESI[2];
      pfVar8 = FUN_00449c20(&local_48,&local_58);
      local_58 = *pfVar8;
      local_54 = pfVar8[1];
      local_50 = pfVar8[2];
    }
    else {
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), auStack_44);
      local_58 = -*pfVar8;
      local_54 = -pfVar8[1];
      local_50 = -pfVar8[2];
      pfVar8 = FUN_00449c20(&fStack_38,(float *)(param_1 + 0x114));
      fVar13 = local_54 * pfVar8[1] + local_50 * pfVar8[2] + local_58 * *pfVar8;
      local_58 = local_58 - fVar13 * *pfVar8;
      local_54 = local_54 - fVar13 * pfVar8[1];
      local_50 = local_50 - fVar13 * pfVar8[2];
      pfVar8 = FUN_00449c20(&fStack_28,&local_58);
      local_58 = *pfVar8;
      local_54 = pfVar8[1];
      local_50 = pfVar8[2];
    }
    puVar9 = FUN_00d2e340();
    puVar9[6] = local_58;
    puVar9[7] = local_54;
    puVar9[8] = local_50;
    puVar9 = FUN_00d2e340();
    fVar13 = (float)puVar9[7];
    fVar14 = (float)puVar9[8] * local_5c;
    fVar2 = (float)puVar9[6];
    cVar3 = (**(code **)((int)*unaff_EBX + 0x18))(2);
    if (cVar3 != '\0') {
      unaff_EDI = unaff_EDI * -1.0;
    }
    if (0.99 <= unaff_EDI) {
      pfVar4 = FUN_00449c20(&fStack_2c,(float *)(param_1 + 0x114));
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), &fStack_3c);
      if (0.0 < (*pfVar4 * pfVar8[2] - *pfVar8 * pfVar4[2]) * fStack_68 +
                (*pfVar8 * pfVar4[1] - *pfVar4 * pfVar8[1]) * ghidra_p2f((void *)(pfVar1)) +
                (pfVar4[2] * pfVar8[1] - pfVar4[1] * pfVar8[2]) * ghidra_p2f((void *)(pfStack_6c))) {
        unaff_EDI = unaff_EDI * -1.0;
      }
      *(float **)(param_1 + 0x38) = pfStack_6c;
      *(float *)(param_1 + 0x3c) = fStack_68;
      *(float *)(param_1 + 0x174) = unaff_EDI;
      *(float *)(param_1 + 0xf8) = unaff_EDI;
      *(float **)(param_1 + 0x40) = pfVar1;
      *(undefined1 *)(param_1 + 0x2b2) = 0;
      *(undefined4 *)(param_1 + 0x1ec) = 1;
    }
    else {
      if (unaff_EDI <= -1.0) {
        unaff_EDI = -1.0;
      }
      fStack_2c = unaff_EDI;
      if (1.0 <= unaff_EDI) {
        fStack_2c = 1.0;
      }
      fVar11 = (float10)ghidra_CIacos();
      fStack_3c = (float)ABS(fVar11);
      if ((float)ABS(fVar11) <= -1.553343) {
        fStack_3c = -1.553343;
      }
      if (1.553343 <= fStack_3c) {
        fStack_3c = 1.553343;
      }
      pfVar4 = (float *)FUN_0059aed0(&fStack_2c,(float *)&DAT_0169df44,pfVar4);
      local_5c = pfVar4[1] * pfStack_6c[2] - pfVar4[2] * pfStack_6c[1];
      local_58 = pfVar4[2] * *pfStack_6c - *pfVar4 * pfStack_6c[2];
      local_54 = *pfVar4 * pfStack_6c[1] - pfVar4[1] * *pfStack_6c;
      FUN_00d2e340();
      cVar3 = (**(code **)(*(int *)ghidra_f2p((fVar13 * (float)(param_1 + 0x48) + fVar14 +
                                   fVar2 * ghidra_p2f((void *)(pfVar1)))) + 0x18))(2);
      if (cVar3 != '\0') {
        fVar12 = fVar12 * -1.0;
      }
      pfVar4 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
      pfVar4 = FUN_00449c20(&fStack_30,pfVar4);
      pfVar4 = (float *)SetQuaternionFromAxisAngle(&local_50,pfVar4,fVar12);
      FUN_00c64ad0(&fStack_40,pfVar4);
      pfVar4 = &fStack_40;
      puVar9 = FUN_00d2e340();
      puVar9 = (undefined4 *)FUN_0059aed0(&fStack_30,(float *)(puVar9 + 6),pfVar4);
      puVar10 = FUN_00d2e340();
      puVar10[6] = *puVar9;
      puVar10[7] = puVar9[1];
      puVar10[8] = puVar9[2];
      puVar9 = FUN_00d2e340();
      pfVar4 = FUN_00449c20(&fStack_30,(float *)(puVar9 + 6));
      fVar12 = *pfVar4;
      fVar13 = pfVar4[1];
      fVar2 = pfVar4[2];
      puVar9 = FUN_00d2e340();
      puVar9[6] = fVar12;
      puVar9[7] = fVar13;
      puVar9[8] = fVar2;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0x11) = 1;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0xf) = 1;
      iVar5 = FUN_00d38840();
      this = *(void **)(iVar5 + 100);
      if ((this != (void *)0x0) && (*(char *)((int)this + 0x54) != '\0')) {
        FUN_00d31a70(this,'\0','\x01');
        return;
      }
    }
  }
  return;
}
#undef pfStack_6c
#undef fStack_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef auStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef auStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef DAT_0169df44
#undef DAT_016c7aa4
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d24070 @ 0x00d24070 (SporeApp(V2).c:1474832) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_016c7aa4
#define DAT_015827f4 (*(undefined4 *)GIMG(0x15827f4))
#define DAT_015827f8 (*(undefined4 *)GIMG(0x15827f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d24070_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00d240c9();
  float fVar1;
  float fVar2;
  void *this;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  float unaff_EBP;
  float10 fVar12;
  float fVar13;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  iVar4 = FUN_00b3d250();
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  cVar3 = '\0';
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    cVar3 = '\x01';
  }
  else {
    iVar7 = FUN_00d38840();
    if (*(int *)(iVar7 + 100) == 0) {
      iVar7 = *(int *)(DAT_016c7aa4 + 0x68);
      if (iVar7 == 0) goto LAB_00d240c9;
    }
    else {
      iVar7 = FUN_00d38840();
      iVar7 = *(int *)(iVar7 + 100);
    }
    cVar3 = *(char *)(iVar7 + 0x54);
  }
LAB_00d240c9: ;
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0xb5e) == '\0')) && (iVar4 != 0)) && (cVar3 != '\0')) {
    (**(code **)(*(int *)(iVar5 + 0xc0) + 0x5c))((void *)(iVar5 + 0xc0), &local_3c);
    fStack_4c = *(float *)(param_1 + 0x70);
    fStack_48 = *(float *)(param_1 + 0x74);
    fStack_44 = *(float *)(param_1 + 0x78);
    pfVar8 = FUN_00449c20(&fStack_34,(float *)(param_1 + 0x48));
    fVar13 = pfVar8[1] * fStack_48 + pfVar8[2] * fStack_44 + *pfVar8 * fStack_4c;
    fStack_34 = fStack_4c - *pfVar8 * fVar13;
    fStack_30 = fStack_48 - pfVar8[1] * fVar13;
    fStack_2c = fStack_44 - pfVar8[2] * fVar13;
    FUN_00449c20(&fStack_4c,&fStack_34);
    pfVar8 = FUN_00449c20(afStack_24,(float *)(param_1 + 0x114));
    fVar13 = pfVar8[2] * fStack_38 + pfVar8[1] * local_3c + *pfVar8 * fStack_40;
    fStack_34 = fStack_40 - *pfVar8 * fVar13;
    fStack_30 = local_3c - pfVar8[1] * fVar13;
    fStack_2c = fStack_38 - pfVar8[2] * fVar13;
    pfVar8 = FUN_00449c20(afStack_14,&fStack_34);
    fVar13 = *pfVar8;
    fStack_30 = pfVar8[1];
    fStack_2c = pfVar8[2];
    puVar9 = FUN_00d2e340();
    puVar9[6] = fVar13;
    puVar9[7] = fStack_30;
    puVar9[8] = fStack_2c;
    puVar9 = FUN_00d2e340();
    if (0.99 < (float)puVar9[7] * fStack_48 + (float)puVar9[8] * fStack_44 +
               fStack_4c * (float)puVar9[6]) {
      puVar9 = FUN_00d2e340();
      afStack_14[0] =
           (float)puVar9[6] * fStack_4c +
           (float)puVar9[8] * fStack_44 + (float)puVar9[7] * fStack_48;
      if (afStack_14[0] <= -1.0) {
        afStack_14[0] = -1.0;
      }
      if (1.0 <= afStack_14[0]) {
        afStack_14[0] = 1.0;
      }
      fVar12 = (float10)ghidra_CIacos();
      fVar13 = (float)fVar12;
      pfVar8 = FUN_00449c20(afStack_14,(float *)(param_1 + 0x114));
      if (0.0 < (pfVar8[2] * local_3c - pfVar8[1] * fStack_38) * fStack_4c +
                (*pfVar8 * fStack_38 - pfVar8[2] * fStack_40) * fStack_48 +
                (pfVar8[1] * fStack_40 - *pfVar8 * local_3c) * fStack_44) {
        fVar13 = fVar13 * -1.0;
      }
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xbc);
      *(float *)(param_1 + 0x174) = fVar13;
      *(float *)(param_1 + 0xf8) = fVar13;
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined1 *)(param_1 + 0x2b4) = 0;
      *(undefined4 *)(param_1 + 0x1ec) = 1;
      return;
    }
    piVar10 = (int *)FUN_00b3d250();
    cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10), 3);
    if (cVar3 == '\0') {
      piVar10 = (int *)FUN_00b3d250();
      cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10), 4);
      if (cVar3 != '\0') {
        puVar6 = (undefined *)FUN_00b5b800();
        fVar13 = DAT_015827f8;
        if (puVar6 != &DAT_01654c05) {
          fVar13 = DAT_015827f4;
        }
        unaff_EBP = fVar13 * -0.017453292;
      }
    }
    else {
      puVar6 = (undefined *)FUN_00b5b800();
      if (puVar6 == &DAT_01654c05) {
        unaff_EBP = DAT_015827f8 * 0.017453292;
      }
      else {
        unaff_EBP = DAT_015827f4 * 0.017453292;
      }
    }
    if (1.5258789e-05 < ABS(unaff_EBP)) {
      pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
      pfVar8 = FUN_00449c20(&fStack_18,pfVar8);
      pfVar8 = (float *)SetQuaternionFromAxisAngle(&fStack_38,pfVar8,unaff_EBP);
      FUN_00c64ad0(&fStack_28,pfVar8);
      pfVar8 = &fStack_28;
      puVar9 = FUN_00d2e340();
      puVar9 = (undefined4 *)FUN_0059aed0(&fStack_18,(float *)(puVar9 + 6),pfVar8);
      puVar11 = FUN_00d2e340();
      puVar11[6] = *puVar9;
      puVar11[7] = puVar9[1];
      puVar11[8] = puVar9[2];
      puVar9 = FUN_00d2e340();
      pfVar8 = FUN_00449c20(&fStack_18,(float *)(puVar9 + 6));
      fVar13 = *pfVar8;
      fVar1 = pfVar8[1];
      fVar2 = pfVar8[2];
      puVar9 = FUN_00d2e340();
      puVar9[6] = fVar13;
      puVar9[7] = fVar1;
      puVar9[8] = fVar2;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0x11) = 1;
      puVar9 = FUN_00d2e340();
      *(undefined1 *)((int)puVar9 + 0xf) = 1;
      iVar4 = FUN_00d38840();
      this = *(void **)(iVar4 + 100);
      if ((this != (void *)0x0) && (*(char *)((int)this + 0x54) != '\0')) {
        FUN_00d31a70(this,'\0','\x01');
        return;
      }
    }
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef fStack_18
#undef afStack_14
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_016c7aa4
#define DAT_015827f4 (*(float *)GIMG(0x15827f4))
#define DAT_015827f8 (*(float *)GIMG(0x15827f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d24550 @ 0x00d24550 (SporeApp(V2).c:1475000) [ci_lift, code_label, frame]
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d24550_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00d2458d();
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  uVar2 = FUN_008d2fb0(0x3ea);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_008d2fb0(0x3e9);
    if ((char)uVar2 == '\0') goto LAB_00d2458d;
  }
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
LAB_00d2458d: ;
  if ((*(int *)(param_1 + 0x1ec) != 0) || (*(int *)(param_1 + 0x1f0) != 1)) {
    if ((*(int *)(param_1 + 0x1ec) == 1) && (*(int *)(param_1 + 0x1f0) == 0)) {
      cVar1 = FUN_00d20970();
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      if ((iVar3 != 0) && (cVar1 != '\0')) {
        pfVar4 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_0169df44,(float *)(param_1 + 0x60));
        local_1c = *pfVar4;
        local_18 = pfVar4[1];
        local_14 = pfVar4[2];
        pfVar4 = FUN_00449c20(&local_10,(float *)(param_1 + 0x48));
        fVar6 = pfVar4[1] * local_18 + pfVar4[2] * local_14 + *pfVar4 * local_1c;
        local_10 = local_1c - *pfVar4 * fVar6;
        local_c = local_18 - pfVar4[1] * fVar6;
        local_8 = local_14 - pfVar4[2] * fVar6;
        FUN_00449c20(&local_1c,&local_10);
        local_10 = *(float *)(param_1 + 0x38) * local_1c +
                   *(float *)(param_1 + 0x3c) * local_18 + *(float *)(param_1 + 0x40) * local_14;
        if (local_10 <= -1.0) {
          local_10 = -1.0;
        }
        if (1.0 <= local_10) {
          local_10 = 1.0;
        }
        fVar5 = (float10)ghidra_CIacos();
        fVar6 = (float)fVar5;
        pfVar4 = FUN_00449c20(&local_10,(float *)(param_1 + 0x114));
        if (0.0 < (*(float *)(param_1 + 0x38) * pfVar4[1] - *pfVar4 * *(float *)(param_1 + 0x3c)) *
                  local_14 +
                  (*pfVar4 * *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38) * pfVar4[2]) *
                  local_18 +
                  (pfVar4[2] * *(float *)(param_1 + 0x3c) - pfVar4[1] * *(float *)(param_1 + 0x40))
                  * local_1c) {
          fVar6 = fVar6 * -1.0;
        }
        *(float *)(param_1 + 0x174) = fVar6;
        *(float *)(param_1 + 0xf8) = fVar6;
        *(undefined4 *)(param_1 + 0x1ec) = 0;
      }
    }
    return;
  }
  cVar1 = FUN_00d20970();
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if ((iVar3 != 0) && (cVar1 != '\0')) {
    if (*(char *)(param_1 + 500) != '\0') {
      FUN_00d239a0(param_1);
      return;
    }
    FUN_00d24070(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x1ec) = 1;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d25e00 @ 0x00d25e00 (SporeApp(V2).c:1475868)
void FUN_00d25e00(void *param_1)
{
  FUN_00d25ca0(param_1,*(float *)((int)param_1 + 0xfc));
  return;
}

// FUN_00d27810 @ 0x00d27810 (SporeApp(V2).c:1476694) [ci_lift, frame]
#undef _DAT_0169df1c
#define _DAT_0169df1c (*(undefined4 *)GIMG(0x169df1c))
void FUN_00d27810_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x48);
  char param_1 = (char)param_1_;
  undefined *puVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar4 = *(float *)((int)this + 0x1c) * _DAT_0169df1c;
  FUN_00d21d10(local_3c,(float *)((int)this + 0x94),(float *)((int)this + 0x70),
               *(float *)((int)this + 0x34));
  puVar1 = (undefined *)FUN_00b5b800();
  if ((*(char *)((int)this + 0x164) == '\0') ||
     (pfVar2 = (float *)((int)this + 0x168), puVar1 != &DAT_01654c05)) {
    pfVar2 = (float *)((int)this + 0x13c);
  }
  local_2c = *(float *)((int)this + 0x118) - pfVar2[1];
  local_28 = *(float *)((int)this + 0x11c) - pfVar2[2];
  local_48 = *(float *)((int)this + 0x114) - *pfVar2;
  local_44 = 1.0 / SQRT(local_48 * local_48 + local_2c * local_2c + local_28 * local_28 + 1e-08);
  local_40 = local_28 * local_44;
  local_48 = local_44 * local_48;
  local_44 = local_2c * local_44;
  local_30 = *(float *)((int)this + 0x78) * local_40 + *(float *)((int)this + 0x74) * local_44 +
             local_48 * *(float *)((int)this + 0x70);
  if (local_30 <= -1.0) {
    local_30 = -1.0;
  }
  if (1.0 <= local_30) {
    local_30 = 1.0;
  }
  fVar3 = (float10)ghidra_CIacos();
  if (((*(char *)((int)this + 0x105) == '\0') && (param_1 != '\0')) && ((float10)fVar4 < ABS(fVar3))
     ) {
    FUN_0069b600(afStack_20,&local_48,local_3c);
    local_30 = fVar4 / (float)fVar3;
    if (local_30 <= 0.0) {
      local_30 = 0.0;
    }
    if (1.0 <= local_30) {
      local_30 = 1.0;
    }
    pfVar2 = FUN_005b26f0(afStack_10,(float *)((int)this + 0x60),afStack_20,local_30);
    *(float *)((int)this + 0x154) = *pfVar2;
    *(float *)((int)this + 0x158) = pfVar2[1];
    *(float *)((int)this + 0x15c) = pfVar2[2];
    *(float *)((int)this + 0x160) = pfVar2[3];
    return;
  }
  pfVar2 = FUN_0069b600(afStack_10,&local_48,local_3c);
  *(float *)((int)this + 0x154) = *pfVar2;
  *(float *)((int)this + 0x158) = pfVar2[1];
  *(float *)((int)this + 0x15c) = pfVar2[2];
  *(float *)((int)this + 0x160) = pfVar2[3];
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef afStack_20
#undef afStack_10
#undef _DAT_0169df1c

// FUN_00d28300 @ 0x00d28300 (SporeApp(V2).c:1476997) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef _DAT_0169df5c
#undef _DAT_0169df60
#undef _DAT_0169df64
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define _DAT_0169df5c (*(undefined4 *)GIMG(0x169df5c))
#define _DAT_0169df60 (*(undefined4 *)GIMG(0x169df60))
#define _DAT_0169df64 (*(undefined4 *)GIMG(0x169df64))
void FUN_00d28300_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffb0;
  char cVar1;
  void *this_00;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  *(undefined4 *)((int)this + 0x1c) = param_1;
  this_00 = (void *)FUN_00b3d350();
  if ((this_00 != (void *)0x0) && (cVar1 = FUN_00805180(), cVar1 != '\0')) {
    piVar2 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    if (cVar1 != '\0') {
      piVar2 = (int *)FUN_00b3d240();
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &fStack_24,1,DAT_0169deb0,DAT_0169deb4);
      if (0.0 < fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_24 * fStack_24) {
        fStack_3c = fStack_20 - *(float *)((int)this + 0x1cc);
        fStack_40 = fStack_24 - *(float *)((int)this + 0x1c8);
        fStack_38 = fStack_1c - *(float *)((int)this + 0x1d0);
        fStack_44 = *(float *)((int)this + 0x254) * *(float *)((int)this + 0x194);
        fStack_30 = fStack_40;
        fStack_2c = fStack_3c;
        fStack_28 = fStack_38;
        pfVar3 = FUN_00449c20(afStack_14,&fStack_40);
        fVar7 = *pfVar3 * fStack_44;
        fVar9 = pfVar3[2] * fStack_44;
        fVar8 = pfVar3[1] * fStack_44;
        fStack_40 = fStack_30;
        fStack_3c = fStack_2c;
        fStack_38 = fStack_28;
        if (fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8 <
            fStack_30 * fStack_30 + fStack_28 * fStack_28 + fStack_2c * fStack_2c) {
          fStack_40 = fVar7;
          fStack_3c = fVar8;
          fStack_38 = fVar9;
        }
        fStack_38 = *(float *)((int)this + 0x1d0) + fStack_38;
        fStack_3c = *(float *)((int)this + 0x1cc) + fStack_3c;
        fStack_40 = *(float *)((int)this + 0x1c8) + fStack_40;
        pfVar3 = FUN_00b82b40(this_00,afStack_14,&fStack_40,'\0');
        *(float *)((int)this + 0x1ac) = *pfVar3;
        *(float *)((int)this + 0x1b0) = pfVar3[1];
        *(float *)((int)this + 0x1b4) = pfVar3[2];
        pfVar3 = FUN_00b7f1f0(this_00,afStack_14,&fStack_40,(float *)((int)this + 0x1b8));
        *(float *)((int)this + 0x1b8) = *pfVar3;
        *(float *)((int)this + 0x1bc) = pfVar3[1];
        *(float *)((int)this + 0x1c0) = pfVar3[2];
        *(float *)((int)this + 0x1c4) = pfVar3[3];
      }
    }
    piVar2 = (int *)FUN_00b3d250();
    if (piVar2 != (int *)0x0) {
      fStack_44 = 0.0;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar7 = 2.38221e-44;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar10 = 1.4013e-45;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar9 = 2.8026e-45;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      fVar8 = 4.2039e-45;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 4);
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x12);
      cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x13);
      if (cVar1 != '\0') {
        fVar7 = fStack_20 * 3.0 + fVar7;
      }
      fStack_20 = fVar7 + *(float *)((int)this + 0x188);
      pfVar3 = (float *)((int)this + 0x210);
      if (*(float *)((int)this + 0x210) <= fStack_20) {
        pfVar3 = &fStack_20;
      }
      fVar7 = *pfVar3;
      *(float *)((int)this + 0x188) = fVar7;
      *(float *)((int)this + 0x194) = fVar7;
      *(float *)((int)this + 0x180) = fVar9 * 0.017453292 + *(float *)((int)this + 0x180);
      fStack_34 = *(float *)((int)this + 0x184);
      if (*(float *)((int)this + 0x184) <= *(float *)((int)this + 0x208)) {
        fStack_34 = *(float *)((int)this + 0x208);
      }
      if (*(float *)((int)this + 0x20c) <= fStack_34) {
        fStack_34 = *(float *)((int)this + 0x20c);
      }
      *(float *)((int)this + 0x184) = fStack_34;
      if ((fVar10 != 0.0) || (fVar8 != 0.0)) {
        fVar5 = (float10)*(float *)((int)this + 0x18c) * (float10)0.5;
        fVar6 = (float10)fsin(fVar5);
        fStack_20 = (float)fVar6;
        fVar5 = (float10)fcos(fVar5);
        fStack_40 = fStack_20 * _DAT_0169df60;
        fStack_44 = fStack_20 * _DAT_0169df5c;
        fStack_3c = fStack_20 * _DAT_0169df64;
        fStack_38 = (float)fVar5;
        pfVar3 = (float *)FUN_007dcb00(&fStack_44,(float *)((int)this + 0x1d4),
                                       (float *)&stack0xffffffa0);
        FUN_0059aed0(&fStack_34,(float *)&stack0xffffffb0,pfVar3);
        fStack_20 = *(float *)((int)this + 0x254) * *(float *)((int)this + 0x194);
        pfVar4 = FUN_00449c20(&fStack_34,(float *)&stack0xffffffb0);
        fVar7 = pfVar4[1];
        fVar8 = pfVar4[2];
        pfVar3 = (float *)((int)this + 0x1ac);
        *pfVar3 = *(float *)((int)this + 0x1c8) - *pfVar4 * fStack_20;
        *(float *)((int)this + 0x1b0) = *(float *)((int)this + 0x1cc) - fVar7 * fStack_20;
        *(float *)((int)this + 0x1b4) = *(float *)((int)this + 0x1d0) - fVar8 * fStack_20;
        pfVar4 = FUN_00b82b40(this_00,&fStack_34,pfVar3,'\0');
        *pfVar3 = *pfVar4;
        *(float *)((int)this + 0x1b0) = pfVar4[1];
        *(float *)((int)this + 0x1b4) = pfVar4[2];
        pfVar3 = FUN_00b7f1f0(this_00,&fStack_34,pfVar3,(float *)((int)this + 0x1b8));
        *(float *)((int)this + 0x1b8) = *pfVar3;
        *(float *)((int)this + 0x1bc) = pfVar3[1];
        *(float *)((int)this + 0x1c0) = pfVar3[2];
        *(float *)((int)this + 0x1c4) = pfVar3[3];
      }
    }
  }
  return;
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
#undef afStack_14
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef _DAT_0169df5c
#undef _DAT_0169df60
#undef _DAT_0169df64
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))

// FUN_00d28e10 @ 0x00d28e10 (SporeApp(V2).c:1477301) [frame]
void FUN_00d28e10(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  for (; param_1 != param_2; param_1 = eastl_RBTreeIncrement(param_1)) {
    FUN_00cbae70(this,local_8,(uint *)(param_1 + 4));
  }
  return;
}
#undef local_8

// FUN_00d29570 @ 0x00d29570 (SporeApp(V2).c:1477505) [ci_lift, vcall_unknown_this]
void FUN_00d29570_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_00cbae20((undefined4 *)param_1[0xc9]);
  if ((int *)param_1[0xc2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc2] + 4))();
  }
  piVar1 = (int *)param_1[0xa7];
  if (piVar1 != (int *)0x0) {
    param_1[0xa7] = 0;
    FUN_00571db0(piVar1,param_1[0xa8],param_1[0xa9],param_1[0xaa],param_1[0xab]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00d295f0 @ 0x00d295f0 (SporeApp(V2).c:1477527)
undefined4 * FUN_00d295f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d29570(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d29610 @ 0x00d29610 (SporeApp(V2).c:1477539) [ci_lift, frame, vcall_this]
bool FUN_00d29610_ghidra(void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_00b17790(param_1,'\0');
  piVar5 = (int *)FUN_00b3d240();
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = 0;
  local_34 = 0x60;
  do {
    cVar4 = (**(code **)(*piVar5 + 0x4c))
                      ((void *)(piVar5), param_1,*(int *)((int)param_1 + 0x48) + local_34,&local_1c,4);
    if ((cVar4 != '\0') && (piVar6 = local_1c, local_1c != local_18)) {
      do {
        piVar1 = (int *)*piVar6;
        cVar4 = FUN_00d20e70(piVar1);
        piVar3 = local_18;
        if (cVar4 != '\0') {
          piVar2 = local_1c;
          if (param_2 == (void *)0x0) {
            for (; piVar2 < piVar3; piVar2 = piVar2 + 1) {
              if ((int *)*piVar2 != (int *)0x0) {
                (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
              }
            }
            if ((local_1c != (int *)0x0) && (local_1c[-1] != 0)) {
              FUN_00f47380((int)local_1c);
            }
            return true;
          }
          piStack_28 = piVar1;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
          }
          FUN_00cbae70(param_2,auStack_24,(uint *)&piStack_28);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != local_18);
    }
    piVar6 = local_18;
    local_34 = local_34 + -0xc;
  } while (-1 < local_34);
  piVar5 = local_1c;
  if (param_2 == (void *)0x0) {
    bVar7 = false;
  }
  else {
    bVar7 = *(int *)((int)param_2 + 0x14) != 0;
  }
  for (; piVar5 < piVar6; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
    }
  }
  if ((local_1c != (int *)0x0) && (local_1c[-1] != 0)) {
    FUN_00f47380((int)local_1c);
  }
  return bVar7;
}
#undef local_34
#undef piStack_28
#undef auStack_24
#undef local_1c
#undef local_18
#undef local_14

// FUN_00d29780 @ 0x00d29780 (SporeApp(V2).c:1477618) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d29780_ghidra(undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb4;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  undefined4 uVar13;
  float10 fVar14;
  float fVar15;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00b1fdb0(iVar10);
  piVar12 = (int *)(iVar10 + 0xc0);
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  fVar1 = *pfVar11;
  fVar8 = 1.0 / SQRT(fVar1 * fVar1 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2] + 1e-08);
  fVar2 = pfVar11[1];
  fVar3 = pfVar11[2];
  iVar10 = (**(code **)(*piVar12 + 0x68))((void *)(piVar12));
  fVar4 = *(float *)(iVar10 + 0x14);
  fVar15 = *(float *)(iVar10 + 8);
  fVar14 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
  fVar6 = (float)fVar14;
  fVar5 = *param_2;
  fVar15 = (fVar4 - fVar15) * (float)0x3f333333;
  fVar4 = param_2[1];
  piStack_24 = (int *)ghidra_f2p((param_2[2] * fVar6));
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  piStack_20 = (int *)ghidra_f2p(((*pfVar11 + fVar1 * fVar8 * fVar15) - fVar5 * fVar6));
  fStack_1c = (pfVar11[1] + fVar2 * fVar8 * fVar15) - fVar4 * fVar6;
  fStack_18 = (pfVar11[2] + fVar3 * fVar8 * fVar15) - ghidra_p2f((void *)(piStack_24));
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piVar12 = (int *)FUN_00b3d240();
  (**(code **)(*piVar12 + 0x4c))((void *)(piVar12), param_1,&piStack_20,&uStack_14,4);
  piVar12 = piStack_24;
  if (piStack_24 != piStack_20) {
    do {
      piVar7 = (int *)*piVar12;
      cVar9 = FUN_00d20e70(piVar7);
      if (cVar9 != '\0') {
        if (pvStack_4 == (void *)0x0) {
          uVar13 = FUN_00ad92d0((int *)&piStack_24);
          return CONCAT31((int3)((uint)uVar13 >> 8),1);
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
        }
        uStack_8 = uStack_8 & 0xffffff00;
        FUN_00cbae70(pvStack_4,(undefined4 *)&stack0xffffffa8,(uint *)&stack0xffffffb4);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != piStack_20);
  }
  piVar7 = piStack_20;
  piVar12 = piStack_24;
  if (pvStack_4 == (void *)0x0) {
    uStack_8 = (uint)GHIDRA_PART(uint3, uStack_8, 1) << 8;
  }
  else {
    uStack_8 = CONCAT31(GHIDRA_PART(uint3, uStack_8, 1),*(int *)((int)pvStack_4 + 0x14) != 0);
  }
  for (; piVar12 < piVar7; piVar12 = piVar12 + 1) {
    if ((int *)*piVar12 != (int *)0x0) {
      (**(code **)(*(int *)*piVar12 + 0xc0))((void *)(*piVar12));
    }
  }
  if ((piStack_24 != (int *)0x0) && (piStack_24[-1] != 0)) {
    piStack_24 = (int *)FUN_00f47380((int)piStack_24);
  }
  return CONCAT31((int3)((uint)piStack_24 >> 8),(undefined1)uStack_8);
}
#undef piStack_24
#undef piStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef pvStack_4

// FUN_00d299f0 @ 0x00d299f0 (SporeApp(V2).c:1477715) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d299f0_ghidra(undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffac;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  float10 fVar15;
  float fVar16;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00b1fdb0(iVar10);
  piVar12 = (int *)(iVar10 + 0xc0);
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  fVar1 = *pfVar11;
  fVar8 = 1.0 / SQRT(fVar1 * fVar1 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2] + 1e-08);
  fVar2 = pfVar11[1];
  fVar3 = pfVar11[2];
  iVar10 = (**(code **)(*piVar12 + 0x68))((void *)(piVar12));
  fVar4 = *(float *)(iVar10 + 0x14);
  fVar16 = *(float *)(iVar10 + 8);
  fVar15 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
  fVar6 = (float)fVar15;
  fVar5 = *param_2;
  fVar16 = (fVar4 - fVar16) * (float)0x3f333333;
  fVar4 = param_2[1];
  piStack_24 = (int *)ghidra_f2p((param_2[2] * fVar6));
  pfVar11 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  piStack_20 = (int *)ghidra_f2p(((*pfVar11 + fVar1 * fVar8 * fVar16) - fVar5 * fVar6));
  fStack_1c = (pfVar11[1] + fVar2 * fVar8 * fVar16) - fVar4 * fVar6;
  fStack_18 = (pfVar11[2] + fVar3 * fVar8 * fVar16) - ghidra_p2f((void *)(piStack_24));
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piVar12 = (int *)FUN_00b3d240();
  (**(code **)(*piVar12 + 0x4c))((void *)(piVar12), param_1,&piStack_20,&uStack_14,4);
  piVar12 = piStack_24;
  if (piStack_24 != piStack_20) {
    do {
      piVar7 = (int *)*piVar12;
      iVar10 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
      if ((((iVar10 != 0) && (*(int **)(iVar10 + 0x90) != (int *)0x0)) &&
          (cVar9 = (**(code **)(**(int **)(iVar10 + 0x90) + 0x24))((void *)(*(int *)(iVar10 + 0x90)), 0x7c75761,&pcStack_8),
          cVar9 != '\0')) && (*(short *)(pcStack_8 + 0x12) == 1)) {
        pcVar13 = pcStack_8;
        if ((pcStack_8[0x10] & 0x30U) != 0) {
          pcVar13 = *(char **)pcStack_8;
        }
        if (*pcVar13 != '\0') {
          if (pvStack_4 == (void *)0x0) {
            uVar14 = FUN_00ad92d0((int *)&piStack_24);
            return CONCAT31((int3)((uint)uVar14 >> 8),1);
          }
          (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
          FUN_00cbae70(pvStack_4,(undefined4 *)&stack0xffffffac,(uint *)&stack0xffffffa4);
          (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != piStack_20);
  }
  piVar7 = piStack_20;
  piVar12 = piStack_24;
  if (pvStack_4 == (void *)0x0) {
    pcStack_8 = (char *)((uint)GHIDRA_PART(uint3, pcStack_8, 1) << 8);
  }
  else {
    pcStack_8 = (char *)CONCAT31(GHIDRA_PART(uint3, pcStack_8, 1),*(int *)((int)pvStack_4 + 0x14) != 0);
  }
  for (; piVar12 < piVar7; piVar12 = piVar12 + 1) {
    if ((int *)*piVar12 != (int *)0x0) {
      (**(code **)(*(int *)*piVar12 + 0xc0))((void *)(*piVar12));
    }
  }
  if ((piStack_24 != (int *)0x0) && (piStack_24[-1] != 0)) {
    piStack_24 = (int *)FUN_00f47380((int)piStack_24);
  }
  return CONCAT31((int3)((uint)piStack_24 >> 8),GHIDRA_PART(uchar, pcStack_8, 0));
}
#undef piStack_24
#undef piStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef pcStack_8
#undef pvStack_4

// FUN_00d29ca0 @ 0x00d29ca0 (SporeApp(V2).c:1477818) [ci_lift, code_label, frame, vcall_this, vcall_this_arr, vcall_unknown_this]
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d29ca0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_00d2a1f1();
  extern uint LAB_00d2a423();
  extern uint LAB_00d2a4d3();
  int ******ppppppiVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int *piVar8;
  void *pvVar9;
  float *pfVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  int *******pppppppiVar13;
  int *piVar14;
  float *pfVar15;
  float10 fVar16;
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
  int *******pppppppiStack_f0;
  int *******pppppppiStack_ec;
  int *******pppppppiStack_e8;
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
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
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
  
  iVar5 = FUN_00b3d300();
  local_fc = (float)FUN_00b1fdb0(iVar5);
  if (local_fc == 0.0) {
    return;
  }
  pfVar6 = (float *)FUN_0059aed0(&local_11c,(float *)&DAT_0169df44,(float *)(param_1 + 0x154));
  local_108 = *pfVar6;
  local_104 = pfVar6[1];
  local_100 = pfVar6[2];
  pfVar6 = (float *)(param_1 + 0x13c);
  uVar7 = FUN_00d29780(pfVar6,&local_108);
  fVar3 = local_100;
  if ((char)uVar7 == '\0') {
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    pvVar9 = (void *)(**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
    FUN_00b16dc0(&fStack_d8,pvVar9);
    local_10c = *pfVar6;
    fStack_98 = *(float *)(param_1 + 0x140);
    fStack_f8 = *(float *)(param_1 + 0x144);
    fStack_d8 = *pfVar6;
    fStack_d4 = *(float *)(param_1 + 0x140);
    fStack_d0 = *(float *)(param_1 + 0x144);
    fStack_cc = local_108;
    fStack_c8 = local_104;
    fStack_c4 = fVar3;
    fStack_c0 = 1.0 / SQRT(fStack_f8 * fStack_f8 + fStack_98 * fStack_98 + local_10c * local_10c +
                           1e-08);
    fStack_b8 = fStack_f8 * fStack_c0;
    fStack_bc = fStack_98 * fStack_c0;
    fStack_c0 = local_10c * fStack_c0;
    local_11c = fStack_b8 * local_104 - fStack_bc * local_100;
    fStack_118 = local_100 * fStack_c0 - fStack_b8 * local_108;
    fStack_114 = fStack_bc * local_108 - local_104 * fStack_c0;
    fStack_98 = fStack_98 + local_104;
    fStack_9c = local_10c + local_108;
    fVar2 = 1.0 / SQRT(fStack_118 * fStack_118 + fStack_114 * fStack_114 + local_11c * local_11c +
                       1e-08);
    local_11c = fVar2 * local_11c;
    fStack_114 = fStack_114 * fVar2;
    fStack_94 = local_100 + fStack_f8;
    fStack_118 = fStack_118 * fVar2;
    fStack_b4 = local_11c;
    fStack_b0 = fStack_118;
    fStack_ac = fStack_114;
    bVar4 = FUN_00d29610(&fStack_d8,(void *)0x0);
    if ((iStack_90 != 0) && (*(int *)(iStack_90 + -4) != 0)) {
      FUN_00f47380(iStack_90);
    }
  }
  else {
    bVar4 = true;
  }
  pfVar15 = (float *)(param_1 + 0x168);
  if (*(char *)(param_1 + 0x164) == '\0') {
    pfVar15 = pfVar6;
  }
  if (bVar4 == false) {
    local_11c = *(float *)(param_1 + 0x1c) + DAT_0169df6c;
    if (local_11c <= 0.0) {
      local_11c = 0.0;
    }
    if (1.0 <= local_11c) {
      local_11c = 1.0;
    }
  }
  else {
    if (DAT_0169df6c <= 0.0) goto LAB_00d2a1f1;
    uVar7 = FUN_00d29780(pfVar15,&local_108);
    if ((char)uVar7 == '\0') {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      pvVar9 = (void *)(**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
      FUN_00b16dc0(&fStack_d8,pvVar9);
      fStack_9c = *pfVar15;
      fStack_f8 = pfVar15[1];
      local_10c = pfVar15[2];
      fStack_d8 = *pfVar15;
      fStack_d4 = pfVar15[1];
      fStack_d0 = pfVar15[2];
      fStack_cc = local_108;
      fStack_c8 = local_104;
      fStack_c4 = fVar3;
      fStack_c0 = 1.0 / SQRT(local_10c * local_10c + fStack_f8 * fStack_f8 + fStack_9c * fStack_9c +
                             1e-08);
      fStack_b8 = local_10c * fStack_c0;
      fStack_bc = fStack_f8 * fStack_c0;
      fStack_c0 = fStack_9c * fStack_c0;
      local_11c = fStack_b8 * local_104 - fStack_bc * local_100;
      fStack_118 = local_100 * fStack_c0 - fStack_b8 * local_108;
      fStack_114 = fStack_bc * local_108 - local_104 * fStack_c0;
      fStack_98 = local_104 + fStack_f8;
      fStack_9c = fStack_9c + local_108;
      fVar3 = 1.0 / SQRT(fStack_118 * fStack_118 + fStack_114 * fStack_114 + local_11c * local_11c +
                         1e-08);
      local_11c = fVar3 * local_11c;
      fStack_114 = fStack_114 * fVar3;
      fStack_94 = local_100 + local_10c;
      fStack_118 = fStack_118 * fVar3;
      fStack_b4 = local_11c;
      fStack_b0 = fStack_118;
      fStack_ac = fStack_114;
      bVar4 = FUN_00d29610(&fStack_d8,(void *)0x0);
      if ((iStack_90 != 0) && (*(int *)(iStack_90 + -4) != 0)) {
        FUN_00f47380(iStack_90);
      }
      if (!bVar4) goto LAB_00d2a1f1;
    }
    local_11c = DAT_0169df6c - *(float *)(param_1 + 0x1c) * 3.0;
    if (local_11c <= 0.0) {
      local_11c = 0.0;
    }
    if (1.0 <= local_11c) {
      local_11c = 1.0;
    }
  }
  local_10c = 0.0;
  DAT_0169df6c = local_11c;
LAB_00d2a1f1: ;
  fVar3 = DAT_0169df6c;
  *(bool *)(param_1 + 0x164) = DAT_0169df6c < 1.0;
  if (fVar3 < 1.0) {
    piVar8 = (int *)((int)local_fc + 0xc0);
    iVar5 = (**(code **)(*(int *)((int)local_fc + 0xc0) + 0x68))((void *)((int)local_fc + 0xc0));
    fStack_114 = (*(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 8)) * (float)0x3f333333;
    local_11c = *(float *)(param_1 + 0xc4) * fStack_114;
    fStack_118 = *(float *)(param_1 + 200) * fStack_114;
    fStack_114 = *(float *)(param_1 + 0xcc) * fStack_114;
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    local_11c = (*pfVar6 - (*pfVar10 + local_11c)) * DAT_0169df6c + *pfVar10 + local_11c;
    fStack_118 = (*(float *)(param_1 + 0x140) - (pfVar10[1] + fStack_118)) * DAT_0169df6c +
                 pfVar10[1] + fStack_118;
    fStack_114 = (*(float *)(param_1 + 0x144) - (pfVar10[2] + fStack_114)) * DAT_0169df6c +
                 pfVar10[2] + fStack_114;
    *(float *)(param_1 + 0x168) = local_11c;
    *(float *)(param_1 + 0x16c) = fStack_118;
    *(float *)(param_1 + 0x170) = fStack_114;
  }
  pppppppiStack_f0 = (int *******)&pppppppiStack_f0;
  pppppppiStack_e8 = (int *******)0x0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  pppppppiStack_ec = pppppppiStack_f0;
  uVar7 = FUN_00d299f0(pfVar15,&local_108);
  if (((char)uVar7 != '\0') &&
     (pppppppiVar11 = pppppppiStack_ec, (int ********)pppppppiStack_ec != &pppppppiStack_f0)) {
    do {
      iVar5 = (*(code *)(*pppppppiVar11[4])[0x2b])((void *)(pppppppiVar11[4]));
      if (iVar5 != 0) {
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 2;
        local_fc = *(float *)(iVar5 + 0x58);
        fVar16 = (float10)ghidra_CIpow();
        *(float *)(iVar5 + 0x58) =
             (float)(((float10)1 - fVar16) * ((float10)0.1 - (float10)local_fc) + (float10)local_fc)
        ;
      }
      pppppppiVar11 = (int *******)eastl_RBTreeIncrement((int *)pppppppiVar11);
    } while ((int ********)pppppppiVar11 != &pppppppiStack_f0);
  }
  piVar8 = *(int **)(param_1 + 800);
  if (*(int **)(param_1 + 800) != (int *)(param_1 + 0x31c)) {
    do {
      ppppppiVar1 = (int ******)piVar8[4];
      iVar5 = (*(code *)(*ppppppiVar1)[0x2b])((void *)(ppppppiVar1));
      if (iVar5 == 0) {
LAB_00d2a4d3: ;
        piVar14 = eastl_RBTreeIncrement(piVar8);
      }
      else {
        (*(code *)(*ppppppiVar1)[0x2f])((void *)(ppppppiVar1));
        pppppppiVar11 = (int *******)&pppppppiStack_f0;
        pppppppiVar12 = pppppppiStack_e8;
        if (pppppppiStack_e8 == (int *******)0x0) {
LAB_00d2a423: ;
          pppppppiVar11 = (int *******)&pppppppiStack_f0;
        }
        else {
          do {
            if (pppppppiVar12[4] < ppppppiVar1) {
              pppppppiVar13 = (int *******)*pppppppiVar12;
            }
            else {
              pppppppiVar13 = (int *******)pppppppiVar12[1];
              pppppppiVar11 = pppppppiVar12;
            }
            pppppppiVar12 = pppppppiVar13;
          } while (pppppppiVar13 != (int *******)0x0);
          if (((int ********)pppppppiVar11 == &pppppppiStack_f0) || (ppppppiVar1 < pppppppiVar11[4])
             ) goto LAB_00d2a423;
        }
        (*(code *)(*ppppppiVar1)[0x30])((void *)(ppppppiVar1));
        if ((int ********)pppppppiVar11 != &pppppppiStack_f0) goto LAB_00d2a4d3;
        local_fc = *(float *)(iVar5 + 0x58);
        fVar16 = (float10)ghidra_CIpow();
        fVar16 = ((float10)1 - fVar16) * ((float10)1.1 - (float10)local_fc) + (float10)local_fc;
        *(float *)(iVar5 + 0x58) = (float)fVar16;
        if (fVar16 < (float10)1) goto LAB_00d2a4d3;
        *(undefined4 *)(iVar5 + 0x58) = 0x3f800000;
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffd;
        *(int *)(param_1 + 0x32c) = *(int *)(param_1 + 0x32c) + -1;
        piVar14 = eastl_RBTreeIncrement(piVar8);
        RBTreeErase(piVar8,(int *)(param_1 + 0x31c));
        if ((int *)piVar8[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar8[4] + 0xc0))();
        }
        FUN_00f47380((int)piVar8);
      }
      piVar8 = piVar14;
    } while (piVar14 != (int *)(param_1 + 0x31c));
  }
  FUN_00d28e10((void *)(param_1 + 0x318),(int *)pppppppiStack_ec,(int *)&pppppppiStack_f0);
  FUN_00cbae20(pppppppiStack_e8);
  return;
}
#undef local_11c
#undef fStack_118
#undef fStack_114
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef fStack_f8
#undef uStack_e4
#undef uStack_e0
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
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef iStack_90
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d2b5f0 @ 0x00d2b5f0 (SporeApp(V2).c:1478651)
void FUN_00d2b5f0(void)
{
  char cVar1;
  void *this;
  int iVar2;
  
  this = (void *)FUN_00675250();
  FUN_00676710(this,0x8f5e1285);
  cVar1 = FUN_006766f0(this,0x6e36e67f);
  if (cVar1 != '\0') {
    FUN_00676710(this,0x6e36e67f);
  }
  cVar1 = FUN_006766f0(this,0xba577381);
  if (cVar1 != '\0') {
    FUN_00676710(this,0xba577381);
  }
  cVar1 = FUN_006766f0(this,0x94f5e078);
  if (cVar1 != '\0') {
    FUN_00676710(this,0x94f5e078);
  }
  cVar1 = FUN_006766f0(this,0x838a3cf4);
  if (cVar1 != '\0') {
    FUN_00676710(this,0x838a3cf4);
  }
  FUN_00676e90(this,0x8baf77de,1);
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  iVar2 = FUN_00c75420(iVar2);
  if (iVar2 == 2) {
    FUN_00676710(this,0x24545cdf);
  }
  return;
}

// FUN_00d2b6b0 @ 0x00d2b6b0 (SporeApp(V2).c:1478688)
void FUN_00d2b6b0(int *param_1)
{
  float10 fVar1;
  char cVar2;
  
  cVar2 = '\0';
  fVar1 = FUN_00bfc490(param_1 + 0x16a);
  FUN_00b69930(param_1,(float)fVar1,cVar2);
  return;
}

// FUN_00d2b6e0 @ 0x00d2b6e0 (SporeApp(V2).c:1478702) [vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d2b6e0(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  
  if (((*(void **)((int)this + 0x58) != (void *)0x0) &&
      (piVar1 = FUN_00e012b0(*(void **)((int)this + 0x58),param_1), piVar1 != (int *)0x0)) &&
     ((**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_2), param_1 == 0x6455b55)) {
    *(char *)(DAT_0169e294 + 0xdc) = (char)param_2;
  }
  return;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d2b720 @ 0x00d2b720 (SporeApp(V2).c:1478717) [vcall_this, vcall_this_var]
#undef DAT_01687a00
#undef DAT_01687a0c
#undef DAT_01687a10
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
#define DAT_01687a10 (*(undefined4 *)GIMG(0x1687a10))
void FUN_00d2b720(void *this, int param_1)
{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if (*(char *)(param_1 + 0xb5e) == '\0') {
    iVar3 = FUN_00b3d4d0();
    if (((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) &&
       (uVar4 = FUN_00809970(), (char)uVar4 == '\0')) {
      fVar5 = FUN_00bfc490((int *)(param_1 + 0x5a8));
      if (fVar5 * (float10)DAT_01687a00 < (float10)DAT_01687a10) {
        cVar2 = (**(code **)(**(int **)((int)this + 0x188) + 0x10))((void *)(*(int *)((int)this + 0x188)));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x188) + 0xc))((void *)(*(int *)((int)this + 0x188)), 0);
        }
        cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
        if (cVar2 != '\0') {
          return;
        }
                    // WARNING: Could not recover jumptable at 0x00d2b7c5. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x18c) + 8))((void *)(*(int *)((int)this + 0x18c)));
        return;
      }
      fVar5 = FUN_00bfc490((int *)(param_1 + 0x5a8));
      pcVar1 = *(code **)(**(int **)((int)this + 0x188) + 0x10);
      if ((float10)DAT_01687a0c <= fVar5 * (float10)DAT_01687a00) {
        cVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0x188)));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x188) + 0xc))((void *)(*(int *)((int)this + 0x188)), 0);
        }
        cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
        if (cVar2 == '\0') {
          return;
        }
                    // WARNING: Could not recover jumptable at 0x00d2b867. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x18c) + 0xc))((void *)(*(int *)((int)this + 0x18c)));
        return;
      }
      cVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0x188)));
      if (cVar2 == '\0') {
        (**(code **)(**(int **)((int)this + 0x188) + 8))((void *)(*(int *)((int)this + 0x188)), 0);
      }
      cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
      if (cVar2 == '\0') {
        return;
      }
                    // WARNING: Could not recover jumptable at 0x00d2b82a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)((int)this + 0x18c) + 0xc))((void *)(*(int *)((int)this + 0x18c)));
      return;
    }
  }
  cVar2 = (**(code **)(**(int **)((int)this + 0x188) + 0x10))((void *)(*(int *)((int)this + 0x188)));
  if (cVar2 != '\0') {
    (**(code **)(**(int **)((int)this + 0x188) + 0xc))((void *)(*(int *)((int)this + 0x188)), 0);
  }
  cVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x10))((void *)(*(int *)((int)this + 0x18c)));
  if (cVar2 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00d2b8af. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)((int)this + 0x18c) + 0xc))((void *)(*(int *)((int)this + 0x18c)));
  return;
}
#undef DAT_01687a00
#undef DAT_01687a0c
#undef DAT_01687a10
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))
#define DAT_01687a10 (*(float *)GIMG(0x1687a10))

// FUN_00d2ba50 @ 0x00d2ba50 (SporeApp(V2).c:1478866)
undefined4 FUN_00d2ba50(int param_1)
{
  return *(undefined4 *)(param_1 + 0x60);
}

// FUN_00d2ba60 @ 0x00d2ba60 (SporeApp(V2).c:1478874)
undefined1 * FUN_00d2ba60(undefined1 *param_1)
{
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_00b63890((undefined4 *)(param_1 + 0x38));
  FUN_00b63890((undefined4 *)(param_1 + 0x58));
  return param_1;
}

// FUN_00d2ba90 @ 0x00d2ba90 (SporeApp(V2).c:1478886) [vcall_this]
void FUN_00d2ba90(int param_1)
{
  FUN_00b638b0((undefined4 *)(param_1 + 0x58));
  FUN_00b638b0((undefined4 *)(param_1 + 0x38));
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d2bab0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

// FUN_00d2beb0 @ 0x00d2beb0 (SporeApp(V2).c:1479058) [vcall_this]
void FUN_00d2beb0(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x70))((void *)(piVar1), *puVar2,param_1);
  return;
}

// FUN_00d2bef0 @ 0x00d2bef0 (SporeApp(V2).c:1479072)
void FUN_00d2bef0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[5];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00d2bf60 @ 0x00d2bf60 (SporeApp(V2).c:1479105)
void FUN_00d2bf60(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00c765a0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[5];
        puVar1[5] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00d2c3e0 @ 0x00d2c3e0 (SporeApp(V2).c:1479323) [ci_lift, regvars]
void * FUN_00d2c3e0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xc0,0x18,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xc0;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00c765a0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00d2c490 @ 0x00d2c490 (SporeApp(V2).c:1479358) [frame]
void FUN_00d2c490(void *this, uint param_1)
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
  
  iVar6 = (param_1 >> 5) + 1;
  local_8 = (param_1 >> 5) + 3;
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
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x1f) * 8;
  return;
}
#undef local_8
#undef local_4

// FUN_00d2c940 @ 0x00d2c940 (SporeApp(V2).c:1479403)
void FUN_00d2c940(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 8;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0x100;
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

// FUN_00d2c9b0 @ 0x00d2c9b0 (SporeApp(V2).c:1479438)
void FUN_00d2c9b0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 8) + 8;
  if (iVar1 == *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0xc));
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
    *(int **)(param_1 + 0x14) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1 + 0x100;
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 8) = iVar1;
  return;
}

// FUN_00d2c9f0 @ 0x00d2c9f0 (SporeApp(V2).c:1479462) [ci_lift, vcall_unknown_this]
int * FUN_00d2c9f0_ghidra(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[2];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[2];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[2]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[2]) {
      puVar2 = puVar3;
    }
    puVar2[2] = puVar3[2];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    (**(code **)(*(int *)param_2[1] + 4))();
  }
  if (param_2 != *(undefined4 **)((int)this + 0x30)) {
    if ((*(undefined4 **)((int)this + 0x24) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x28))) {
      *param_2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    FUN_00f47380((int)param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00d2ca90 @ 0x00d2ca90 (SporeApp(V2).c:1479506)
void FUN_00d2ca90(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_01044f80(this,1,1);
  }
  uVar5 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar5;
  puVar3 = *(undefined4 **)((int)this + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar2;
    puVar3[1] = uVar1;
  }
  piVar6 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar6;
  iVar4 = *piVar6;
  *(int *)((int)this + 0x1c) = iVar4;
  *(int *)((int)this + 0x20) = iVar4 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// SP_cSPCreatureAnimal_AvatarUpdate @ 0x00d2d0b0 (SporeApp(V2).c:1479795) [ci_lift, frame, reloc_const, vcall_this]
#undef _DAT_01582e48
#undef _DAT_01582e4c
#undef _DAT_01582e50
#define _DAT_01582e48 (*(undefined4 *)GIMG(0x1582e48))
#define _DAT_01582e4c (*(undefined4 *)GIMG(0x1582e4c))
#define _DAT_01582e50 (*(undefined4 *)GIMG(0x1582e50))
void FUN_00d2d0b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *this;
  undefined *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  float10 fVar7;
  longlong lVar8;
  undefined4 uVar9;
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define awStack_50 GHIDRA_FARR(wchar_t, [40], 0x50)
  
  if (*param_1 == 0) {
    if (param_1[3] != param_1[7]) {
      iVar1 = FUN_0067caf0();
      uVar2 = FUN_00678ed0(iVar1);
      if ((char)uVar2 != '\0') {
        FUN_00bc3130((int)(param_1 + 0xc));
        local_70 = *(undefined4 *)param_1[3];
        local_6c = ((undefined4 *)param_1[3])[1];
        FUN_00d2c9b0((int)(param_1 + 1));
        *param_1 = 1;
        iVar1 = FUN_00b3d300();
        piVar3 = (int *)FUN_00b1fdb0(iVar1);
        this = (void *)FUN_00d38840();
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 != &DAT_01654c10) {
          FUN_00d3cdc0(0x533535d8);
          iVar1 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
          fVar7 = FUN_00d2e410(iVar1);
          fStack_78 = (float)fVar7;
          fVar7 = FUN_00d2e380(-1);
          fStack_74 = (float)fVar7;
          if (((float10)0 < fVar7) && (fStack_74 <= fStack_78)) {
            iVar1 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
            if (iVar1 < 4) {
              uStack_64 = 0;
              uStack_60 = 0;
              piStack_68 = piVar3;
              FUN_00d39360(this,0x53f0369,(int *)&piStack_68);
            }
          }
        }
        FUN_00c17350(piVar3,0x2c4c076,0);
        piVar3 = FUN_00c1d460(piVar3,0xd7be955c);
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_0057a6d0(puVar5);
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
        }
        fStack_7c = 1.38266e-41;
        FUN_008822e0((double)CONCAT44(local_6c,local_70),awStack_50,0x28,((int)GIMG(0x13ec5a0)),(int *)&fStack_7c
                    );
        FUN_005c3d90(piVar6 + 3,awStack_50);
        (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 8,piVar6);
        fStack_7c = (float)CONCAT44(fStack_74,fStack_78);
        if ((float)CONCAT44(fStack_74,fStack_78) <= _DAT_01582e50) {
          if (fStack_7c <= _DAT_01582e4c) {
            if (fStack_7c <= _DAT_01582e48) {
              uVar2 = FUN_00435e90();
              uVar9 = 0x5098efbe;
            }
            else {
              uVar2 = FUN_00435e90();
              uVar9 = 0x5098efbd;
            }
          }
          else {
            uVar2 = FUN_00435e90();
            uVar9 = 0x5098efbc;
          }
        }
        else {
          uVar2 = FUN_00435e90();
          uVar9 = 0x5098efbb;
        }
        FUN_00435ed0(uVar9,uVar2);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
  }
  else if (*param_1 == 1) {
    lVar8 = FUN_00bc3190((int)(param_1 + 0xc));
    if (((int)((ulonglong)lVar8 >> 0x20) != 0) || (1000 < (uint)lVar8)) {
      FUN_00bc3110((int)(param_1 + 0xc));
      *param_1 = 0;
      return;
    }
  }
  return;
}
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef local_6c
#undef piStack_68
#undef uStack_64
#undef uStack_60
#undef awStack_50
#undef _DAT_01582e48
#undef _DAT_01582e4c
#undef _DAT_01582e50

// FUN_00d2d300 @ 0x00d2d300 (SporeApp(V2).c:1479907) [ci_lift, frame]
void * FUN_00d2d300_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x58,0xc0,0x18,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x118;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x58;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00d2c3e0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00d2bf60(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d2d3d0 @ 0x00d2d3d0 (SporeApp(V2).c:1479941) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d2d3d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0147a500;
  param_1[0xe] = &PTR_FUN_0147a4e4;
  param_1[0xf] = &PTR_LAB_0147a4d4;
  param_1[0x10] = &PTR_LAB_0147a4c4;
  FUN_00a24480(param_1 + 100,param_1[0x65],param_1[0x66]);
  puVar1 = (undefined4 *)param_1[0x65];
  param_1[0x67] = 0;
  if ((1 < (uint)param_1[0x66]) && (puVar1 != (undefined4 *)param_1[0x70])) {
    if ((puVar1 < (undefined4 *)param_1[0x6d]) || ((undefined4 *)param_1[0x6e] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x6b];
      param_1[0x6b] = puVar1;
    }
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 4))();
  }
  FUN_00b638b0(param_1 + 0x56);
  FUN_00d2c940(param_1 + 0x4b);
  puVar1 = (undefined4 *)param_1[0x49];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 4))();
  }
  FUN_00b638b0(param_1 + 0x40);
  FUN_00b638b0(param_1 + 0x38);
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 8))();
  }
  FUN_00b638b0(param_1 + 0x22);
  FUN_00b638b0(param_1 + 0x1a);
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0xf] = &PTR_FUN_013eb394;
  param_1[0xe] = &PTR_purecall_013eb938;
  FUN_00af1430(param_1);
  return;
}

// FUN_00d2d560 @ 0x00d2d560 (SporeApp(V2).c:1480005) [frame]
void FUN_00d2d560(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = (int)ROUND(param_1);
  local_4 = local_8 >> 0x1f;
  if ((-1 < local_4) && ((local_8 < 0 || (local_8 != 0)))) {
    piVar1 = *(int **)((int)this + 0x1c);
    if (piVar1 + 2 == *(int **)((int)this + 0x24)) {
      FUN_00d2ca90((void *)((int)this + 4),&local_8);
    }
    else {
      *(int **)((int)this + 0x1c) = piVar1 + 2;
      if (piVar1 != (int *)0x0) {
        *piVar1 = local_8;
        piVar1[1] = local_4;
        return;
      }
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00d2d5c0 @ 0x00d2d5c0 (SporeApp(V2).c:1480033) [ci_lift, frame]
void * FUN_00d2d5c0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x7c,0xc0,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x13c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b5d6b0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b5d220(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d2d690 @ 0x00d2d690 (SporeApp(V2).c:1480067) [ci_lift]
undefined4 * FUN_00d2d690_ghidra(undefined4 *param_1)
{
  FUN_00af14b0(param_1);
  param_1[0xe] = &PTR_purecall_01442690;
  param_1[0xf] = &PTR_FUN_013eb384;
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0147a500;
  param_1[0xe] = &PTR_FUN_0147a4e4;
  param_1[0xf] = &PTR_LAB_0147a4d4;
  param_1[0x10] = &PTR_LAB_0147a4c4;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_00b63890(param_1 + 0x1a);
  FUN_00b63890(param_1 + 0x22);
  *(undefined1 *)(param_1 + 0x2a) = 1;
  param_1[0x2b] = 0;
  FUN_00b63890(param_1 + 0x38);
  FUN_00b63890(param_1 + 0x40);
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  FUN_00d2c490(param_1 + 0x4b,0);
  FUN_00b63890(param_1 + 0x56);
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 1;
  param_1[0x62] = 0;
  param_1[99] = 0;
  FUN_00d2d5c0(param_1 + 100);
  return param_1;
}

// FUN_00d2d7b0 @ 0x00d2d7b0 (SporeApp(V2).c:1480118)
undefined4 * FUN_00d2d7b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d2d3d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d2d7d0 @ 0x00d2d7d0 (SporeApp(V2).c:1480130) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00d2d7d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_00d9a9c0();
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  uint **ppuVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define puStack_214 GHIDRA_FVAR(uint *, 0x214)
#define piStack_210 GHIDRA_FVAR(int *, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define puStack_200 GHIDRA_FVAR(uint *, 0x200)
#define piStack_1fc GHIDRA_FVAR(int *, 0x1fc)
#define afStack_1f8 GHIDRA_FARR(float, [4], 0x1f8)
#define piStack_1e8 GHIDRA_FVAR(int *, 0x1e8)
#define piStack_1e4 GHIDRA_FVAR(int *, 0x1e4)
#define ppuStack_1e0 GHIDRA_FVAR(uint **, 0x1e0)
#define uStack_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define aiStack_1d0 GHIDRA_FARR(int, [8], 0x1d0)
#define apuStack_1b0 GHIDRA_FARR(uint *, [2], 0x1b0)
#define local_1a8 GHIDRA_FARR(undefined1, [4], 0x1a8)
#define piStack_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(uint, 0x1a0)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define iStack_18c GHIDRA_FVAR(int, 0x18c)
#define piStack_184 GHIDRA_FVAR(int *, 0x184)
#define piStack_180 GHIDRA_FVAR(int *, 0x180)
#define piStack_178 GHIDRA_FVAR(int *, 0x178)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  FUN_00d2d5c0(local_1a8);
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  uVar13 = 0;
  if (pvVar5 != (void *)0x0) {
    fStack_20c = DAT_0169df7c;
    fStack_208 = DAT_0169df80;
    fStack_204 = DAT_0169df84;
    FUN_007c3d30(pvVar5,&fStack_20c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    piStack_1e8 = aiStack_1d0;
    ppuStack_1e0 = apuStack_1b0;
    uStack_1d4 = 0;
    piStack_1e4 = piStack_1e8;
    piVar4 = (int *)FUN_00b3d240();
    iVar1 = *piVar4;
    iVar6 = FUN_00b3d300();
    uVar7 = FUN_00b1fdb0(iVar6);
    cVar3 = (**(code **)(iVar1 + 0x48))
                      (&fStack_20c,DAT_01582884 * 3.0,&piStack_1e8,0,&LAB_00d9a9c0,uVar7);
    piVar4 = piStack_1e8;
    piVar8 = piStack_1e8;
    piVar14 = piStack_1e4;
    if ((cVar3 != '\0') && (uVar12 = (int)piStack_1e4 - (int)piStack_1e8 >> 2, uVar12 != 0)) {
      do {
        if (((int *)piVar4[uVar13] != (int *)0x0) &&
           ((piVar8 = (int *)(**(code **)(*(int *)piVar4[uVar13] + 0xb8))(0xd0036e08),
            piVar4 = piStack_1e8, piVar8 != (int *)0x0 && (piVar8[0x2d5] != 0)))) {
          fVar17 = (float10)(**(code **)(piVar8[0x30] + 0x74))((void *)(piVar8 + 0x30));
          puStack_214 = (uint *)ghidra_f2p((float)fVar17);
          pfVar9 = (float *)(**(code **)(piVar8[0x30] + 0x6c))((void *)(piVar8 + 0x30), auStack_18);
          fVar20 = fStack_20c - (*pfVar9 + pfVar9[3]) * 0.5;
          fVar18 = fStack_208 - (pfVar9[4] + pfVar9[1]) * 0.5;
          fVar19 = fStack_204 - (pfVar9[5] + pfVar9[2]) * 0.5;
          fVar18 = (fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20) -
                   ghidra_p2f((void *)(puStack_214)) * ghidra_p2f((void *)(puStack_214));
          afStack_1f8[0] = 0.0;
          if (0.0 <= fVar18) {
            afStack_1f8[0] = fVar18;
          }
          piVar4 = piStack_1e8;
          if (afStack_1f8[0] <= DAT_01582884 * DAT_01582884) {
            fVar17 = (float10)ghidra_CIpow();
            *(float *)(piVar8[0x2d5] + 0x80) =
                 (float)(((float10)1 - fVar17) * (float10)0.1 +
                        (float10)*(float *)(piVar8[0x2d5] + 0x80) * fVar17);
            puStack_214 = (uint *)piVar8[9];
            piVar8[0x2d6] = piVar8[0x2d6] | 0x800;
            pvVar5 = (void *)FUN_00b76460(local_1a8,(uint *)&puStack_214);
            FUN_00b5f950(pvVar5,piVar8);
            piVar4 = piStack_1e8;
          }
        }
        uVar13 = uVar13 + 1;
        piVar8 = piVar4;
        piVar14 = piStack_1e4;
      } while (uVar13 < uVar12);
    }
    for (; piVar2 = piStack_1e4, piVar4 < piStack_1e4; piVar4 = piVar4 + 1) {
      piStack_1e4 = piVar14;
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
      }
      piVar8 = piStack_1e8;
      piVar14 = piStack_1e4;
      piStack_1e4 = piVar2;
    }
    piStack_1e4 = piVar14;
    if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
      FUN_00f47380((int)piVar8);
    }
  }
  piVar8 = *(int **)((int)param_1 + 4);
  puVar15 = (uint *)*piVar8;
  piVar4 = piVar8;
  if (puVar15 == (uint *)0x0) {
    piVar4 = piVar8 + 1;
    iVar1 = piVar8[1];
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar15 = (uint *)*piVar4;
  }
  piVar14 = piStack_1a4;
  if (puVar15 != (uint *)piVar8[*(int *)((int)param_1 + 8)]) {
    do {
      apuStack_1b0[0] = (uint *)piVar14[uStack_1a0];
      uVar13 = *puVar15 % uStack_1a0;
      for (puVar11 = (uint *)piVar14[uVar13]; puVar11 != (uint *)0x0; puVar11 = (uint *)puVar11[2])
      {
        if (*puVar15 == *puVar11) {
          puStack_214 = puVar11;
          piStack_210 = piVar14 + uVar13;
          ppuVar10 = &puStack_214;
          goto LAB_00d2dafd;
        }
      }
      puStack_200 = (uint *)piVar14[uStack_1a0];
      ppuVar10 = &puStack_200;
      piStack_1fc = piVar14 + uStack_1a0;
LAB_00d2dafd: ;
      if (*ppuVar10 == (uint *)piVar14[uStack_1a0]) {
        uVar13 = puVar15[1];
        if ((uVar13 == 0) || (iVar1 = *(int *)(uVar13 + 0xb54), iVar1 == 0)) {
          pfVar9 = &fStack_20c;
        }
        else {
          fVar17 = (float10)ghidra_CIpow();
          *(float *)(iVar1 + 0x80) =
               (float)(((float10)1 - fVar17) + (float10)*(float *)(iVar1 + 0x80) * fVar17);
          *(uint *)(uVar13 + 0xb58) = *(uint *)(uVar13 + 0xb58) | 0x800;
          piVar14 = piStack_1a4;
          if ((float10)0.01 <=
              ABS((float10)*(float *)(*(int *)(uVar13 + 0xb54) + 0x80) - (float10)1))
          goto LAB_00d2dbe4;
          *(undefined4 *)(*(int *)(uVar13 + 0xb54) + 0x80) = 0x3f800000;
          *(uint *)(uVar13 + 0xb58) = *(uint *)(uVar13 + 0xb58) & 0xfffff7ff;
          pfVar9 = afStack_1f8;
        }
        puVar11 = (uint *)FUN_00d2c9f0(param_1,(int *)pfVar9,puVar15,piVar4);
        puVar15 = (uint *)*puVar11;
        piVar4 = (int *)puVar11[1];
        piVar14 = piStack_1a4;
      }
      else {
LAB_00d2dbe4: ;
        for (puVar15 = (uint *)puVar15[2]; puVar15 == (uint *)0x0; puVar15 = (uint *)*puVar15) {
          puVar15 = (uint *)(piVar4 + 1);
          piVar4 = piVar4 + 1;
        }
      }
    } while (puVar15 != *(uint **)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4));
  }
  puVar16 = (undefined4 *)*piVar14;
  piVar4 = piVar14;
  if (puVar16 == (undefined4 *)0x0) {
    piVar4 = piVar14 + 1;
    iVar1 = piVar14[1];
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar16 = (undefined4 *)*piVar4;
  }
  if (puVar16 != (undefined4 *)piVar14[uStack_1a0]) {
    do {
      puStack_214 = (uint *)*puVar16;
      piVar8 = (int *)puVar16[1];
      puStack_214 = (uint *)FUN_00b76460(param_1,(uint *)&puStack_214);
      piVar14 = (int *)*puStack_214;
      if (piVar8 != piVar14) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *puStack_214 = (uint)piVar8;
        if (piVar14 != (int *)0x0) {
          (**(code **)(*piVar14 + 4))((void *)(piVar14));
        }
      }
      puVar16 = (undefined4 *)puVar16[2];
      while (puVar16 == (undefined4 *)0x0) {
        piVar8 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar16 = (undefined4 *)*piVar8;
      }
      piVar14 = piStack_1a4;
    } while (puVar16 != (undefined4 *)piStack_1a4[uStack_1a0]);
  }
  FUN_00a24480(local_1a8,(int)piVar14,uStack_1a0);
  uStack_19c = 0;
  if ((1 < uStack_1a0) && (piStack_1a4 != piStack_178)) {
    if ((piStack_184 <= piStack_1a4) && (piStack_1a4 < piStack_180)) {
      *piStack_1a4 = iStack_18c;
      return;
    }
    FUN_00f47380((int)piStack_1a4);
  }
  return;
}
#undef puStack_214
#undef piStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef puStack_200
#undef piStack_1fc
#undef afStack_1f8
#undef piStack_1e8
#undef piStack_1e4
#undef ppuStack_1e0
#undef uStack_1d4
#undef aiStack_1d0
#undef apuStack_1b0
#undef local_1a8
#undef piStack_1a4
#undef uStack_1a0
#undef uStack_19c
#undef iStack_18c
#undef piStack_184
#undef piStack_180
#undef piStack_178
#undef auStack_18

// FUN_00d2e2e0 @ 0x00d2e2e0 (SporeApp(V2).c:1480616)
void FUN_00d2e2e0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  FUN_00d2d560((void *)((int)this + 0x128),param_1);
  return;
}

// FUN_00d2e300 @ 0x00d2e300 (SporeApp(V2).c:1480625) [ci_lift, frame, reloc_const]
void FUN_00d2e300_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15829b8)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00d2e340 @ 0x00d2e340 (SporeApp(V2).c:1480637)
undefined4 * FUN_00d2e340(void)
{
  return &_Dst_0169e370;
}

// FUN_00d2e350 @ 0x00d2e350 (SporeApp(V2).c:1480645)
#undef DAT_0169e398
#define DAT_0169e398 (*(undefined4 *)GIMG(0x169e398))
float10 FUN_00d2e350(void)
{
  return (float10)DAT_0169e398;
}
#undef DAT_0169e398
#define DAT_0169e398 (*(float *)GIMG(0x169e398))

// FUN_00d2e360 @ 0x00d2e360 (SporeApp(V2).c:1480653)
float10 FUN_00d2e360(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  return (float10)*(float *)(iVar1 + 0x10f0);
}

// FUN_00d2e380 @ 0x00d2e380 (SporeApp(V2).c:1480665) [vcall_this]
float10 FUN_00d2e380(int param_1)
{
  int iVar1;
  int *piVar2;
  float local_4;
  
  local_4 = 0.0;
  if (param_1 == -1) {
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    param_1 = (**(code **)(*piVar2 + 0xd8))((void *)(piVar2));
  }
  switch(param_1) {
  case 0: ;
    return (float10)DAT_01582e38;
  case 1: ;
    return (float10)DAT_01582e3c;
  case 2: ;
    return (float10)DAT_01582e40;
  case 3: ;
    local_4 = DAT_01582e44;
  }
  return (float10)local_4;
}

// FUN_00d2e410 @ 0x00d2e410 (SporeApp(V2).c:1480693) [code_label]
float10 FUN_00d2e410(int param_1)
{
  extern uint LAB_00d2e47a();
  int iVar1;
  float fVar2;
  float local_4;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  local_4 = *(float *)(iVar1 + 0x10f0);
  if (param_1 == 1) {
    local_4 = local_4 - DAT_01582e38;
LAB_00d2e47a: ;
    return (float10)local_4;
  }
  fVar2 = DAT_01582e3c;
  if (param_1 != 2) {
    if (param_1 != 3) goto LAB_00d2e47a;
    fVar2 = DAT_01582e40 + DAT_01582e3c;
  }
  return (float10)(local_4 - (fVar2 + DAT_01582e38));
}

// FUN_00d2e480 @ 0x00d2e480 (SporeApp(V2).c:1480718)
#undef DAT_0169e398
#define DAT_0169e398 (*(undefined4 *)GIMG(0x169e398))
void FUN_00d2e480(undefined4 param_1)
{
  DAT_0169e398 = param_1;
  return;
}
#undef DAT_0169e398
#define DAT_0169e398 (*(float *)GIMG(0x169e398))

// FUN_00d2e490 @ 0x00d2e490 (SporeApp(V2).c:1480727)
undefined4 FUN_00d2e490(void)
{
  return DAT_0169e394;
}

// FUN_00d2e4a0 @ 0x00d2e4a0 (SporeApp(V2).c:1480735) [ci_lift, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169e394
#define DAT_0169e394 (*(int *)GIMG(0x169e394))
undefined4 FUN_00d2e4a0_ghidra(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  undefined *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  
  iVar1 = DAT_0169e394;
  DAT_0169e394 = param_1;
  if (iVar1 != param_1) {
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    FUN_00bc97f0((void *)(piVar2[0x2d3] + 8),0x100000,0,0x7f7fffff,(int *)0x0);
    uVar3 = (uint)*(byte *)(piVar2 + 0x2d7);
    iVar1 = *piVar2;
    uVar6 = 0;
    uVar4 = FUN_00c0ee60((int)piVar2);
    (**(code **)(iVar1 + 0x84))(uVar4,uVar3,uVar6);
    piVar2 = FUN_00c0ee90((int)piVar2);
    if (piVar2 != (int *)0x0) {
      puVar7 = (uint *)(piVar2 + 0x2ca);
      iVar1 = DAT_0169e394;
      this = (void *)FUN_00b3d4c0();
      FUN_00ba4350(this,puVar7,iVar1);
    }
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c01) {
      piVar2 = (int *)FUN_00d37cb0();
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0);
    }
  }
  if (param_2 != '\0') {
    if (param_1 == 0) {
      return (undefined4)FUN_005ca880();
    }
    FUN_005ca880();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169e394
#define DAT_0169e394 (*(undefined4 *)GIMG(0x169e394))

// FUN_00d2e580 @ 0x00d2e580 (SporeApp(V2).c:1480785) [vcall_this]
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#undef _DAT_0169e378
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
#define _DAT_0169e378 (*(undefined4 *)GIMG(0x169e378))
void FUN_00d2e580(void)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  undefined *puVar8;
  float *pfVar9;
  uint uVar10;
  
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00b1fdb0(iVar6);
  switch(*(undefined4 *)(*(int *)(iVar6 + 0xb20) + 0x61c)) {
  case 1: ;
    _DAT_0169e378 = DAT_01582fc4;
    break;
  case 2: ;
    _DAT_0169e378 = DAT_01582fc8;
    break;
  case 3: ;
    _DAT_0169e378 = DAT_01582fcc;
    break;
  case 4: ;
    _DAT_0169e378 = DAT_01582fd0;
    break;
  case 5: ;
    _DAT_0169e378 = DAT_01582fd4;
    break;
  default: ;
    _DAT_0169e378 = 0;
  }
  if (((DAT_0169e3b4 != DAT_0169e13c) || (DAT_0169e3b8 != DAT_0169e140)) ||
     (DAT_0169e3bc != DAT_0169e144)) {
    uVar10 = 0x4913ee1;
    pvVar7 = (void *)FUN_00675250();
    bVar5 = FUN_00675e80(pvVar7,uVar10);
    if ((!bVar5) && (puVar8 = (undefined *)FUN_00b5b800(), puVar8 != &DAT_01654c10)) {
      pfVar9 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
      fVar2 = DAT_0169e3b4 - *pfVar9;
      uVar10 = 0x4913ee1;
      fVar3 = DAT_0169e3b8 - pfVar9[1];
      fVar4 = DAT_0169e3bc - pfVar9[2];
      pvVar7 = (void *)FUN_00675250();
      uVar10 = FUN_006766e0(pvVar7,uVar10);
      fVar1 = (float)(int)uVar10;
      if ((int)uVar10 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (fVar1 <= SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2)) {
        uVar10 = 0x4913ee1;
        pvVar7 = (void *)FUN_00675250();
        FUN_00676710(pvVar7,uVar10);
      }
    }
  }
  DAT_0169e3b4 = DAT_0169e13c;
  DAT_0169e3b8 = DAT_0169e140;
  DAT_0169e3bc = DAT_0169e144;
  return;
}
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#undef _DAT_0169e378
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00d2e720 @ 0x00d2e720 (SporeApp(V2).c:1480854) [ci_lift, frame, regvars]
#undef _DAT_0169e374
#define _DAT_0169e374 (*(undefined4 *)GIMG(0x169e374))
int FUN_00d2e720_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  void **ppvVar6;
  undefined4 unaff_ESI;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  _DAT_0169e374 = 1.0;
  pvVar3 = (void *)FUN_00401090();
  iVar4 = FUN_004df420(pvVar3);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = FUN_00b3d300();
    FUN_00b1fdb0(iVar5);
    local_4 = *(float *)(iVar4 + 0x55c);
    local_c = (void *)0x0;
    iVar5 = FUN_00d38840();
    iVar5 = FUN_006a0920(*(int **)(iVar5 + 0xb4),(int *)0xb561b9eb,(int)&local_c,&local_8,unaff_ESI)
    ;
    if (((char)iVar5 != '\0') && (iVar5 = 0, local_c != (void *)0x0)) {
      ppvVar6 = &_Dst_0169e370;
      if ((int)local_c <= (int)_Dst_0169e370) {
        ppvVar6 = &local_c;
      }
      pvVar3 = *ppvVar6;
      fVar1 = *(float *)(local_8 + (int)pvVar3 * 8);
      fVar2 = *(float *)(local_8 + 4 + (int)pvVar3 * 8);
      iVar5 = local_8 + (int)pvVar3 * 8;
      if (local_4 < fVar1) {
        _DAT_0169e374 = fVar1 / local_4;
        return iVar5;
      }
      if (fVar2 < local_4) {
        _DAT_0169e374 = fVar2 / local_4;
      }
    }
  }
  return iVar5;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0169e374

// FUN_00d2e800 @ 0x00d2e800 (SporeApp(V2).c:1480905) [ci_lift]
#undef _DAT_0169e374
#define _DAT_0169e374 (*(undefined4 *)GIMG(0x169e374))
float10 FUN_00d2e800_ghidra(int param_1)
{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0xb58) >> 9 & 1) != 0)) {
    FUN_00d2e720();
  }
  return (float10)_DAT_0169e374;
}
#undef _DAT_0169e374

// FUN_00d2e830 @ 0x00d2e830 (SporeApp(V2).c:1480916) [float_local]
int FUN_00d2e830(void)
{
  float fVar1;
  float10 fVar2;
  int iVar3;
  float10 fVar4;
  float local_8;
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  fVar1 = *(float *)(iVar3 + 0x10f0);
  local_8 = 0.0;
  iVar3 = 0;
  do {
    fVar4 = FUN_00d2e380(iVar3);
    fVar2 = (float10)local_8;
    local_8 = (float)(fVar4 + fVar2);
    if ((float10)fVar1 < fVar4 + fVar2) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return 4;
}

// FUN_00d2e980 @ 0x00d2e980 (SporeApp(V2).c:1480982)
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(int *)GIMG(0x169e394))
#define _DAT_0169e3a8 (*(undefined4 *)GIMG(0x169e3a8))
#define _DAT_0169e3ac (*(undefined4 *)GIMG(0x169e3ac))
void FUN_00d2e980(void)
{
  memset(&_Dst_0169e370,0,0x50);
  _DAT_0169e3a8 = _DAT_0169e3a8 | 0x40000000;
  _DAT_0169e3ac = _DAT_0169e3ac | 0x20;
  DAT_0169e394 = 1;
  return;
}
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(undefined4 *)GIMG(0x169e394))

// FUN_00d2e9b0 @ 0x00d2e9b0 (SporeApp(V2).c:1481002) [ci_lift, frame, reloc_const]
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(int *)GIMG(0x169e394))
#define _DAT_0169e3a8 (*(undefined4 *)GIMG(0x169e3a8))
#define _DAT_0169e3ac (*(undefined4 *)GIMG(0x169e3ac))
uint FUN_00d2e9b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  memset(&_Dst_0169e370,0,0x50);
  _DAT_0169e3a8 = _DAT_0169e3a8 | 0x40000000;
  _DAT_0169e3ac = _DAT_0169e3ac | 0x20;
  DAT_0169e394 = 1;
  FUN_00692f90(local_a14,this,((int)GIMG(0x15829b8)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  return uVar1 & 0xff;
}
#undef local_a14
#undef DAT_0169e394
#undef _DAT_0169e3a8
#undef _DAT_0169e3ac
#define DAT_0169e394 (*(undefined4 *)GIMG(0x169e394))

// FUN_00d2eb70 @ 0x00d2eb70 (SporeApp(V2).c:1481066) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d2eb70_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  if (iVar2 != 2) {
    FUN_00dd17f0('\x01');
    piVar1 = (int *)FUN_00b3d250();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 2);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00dd1840('\x01');
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d2ebc0 @ 0x00d2ebc0 (SporeApp(V2).c:1481088) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d2ebc0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  if (iVar2 != 3) {
    FUN_00e099d0('\0');
    piVar1 = (int *)FUN_00b3d250();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 3);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00e09a50('\0');
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d2ec10 @ 0x00d2ec10 (SporeApp(V2).c:1481110) [vcall_this]
undefined4 FUN_00d2ec10(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x3a25119);
    return uVar1;
  }
  return 0;
}

// FUN_00d2ec30 @ 0x00d2ec30 (SporeApp(V2).c:1481124) [vcall_this]
undefined4 FUN_00d2ec30(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x2c9cc8e);
    return uVar1;
  }
  return 0;
}

// FUN_00d2ec50 @ 0x00d2ec50 (SporeApp(V2).c:1481138) [frame, vcall_this]
void FUN_00d2ec50(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  void *this;
  float10 fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(uint *)(param_1 + 0x110) & 0x1000) != 0) {
    cVar5 = '\x01';
    pfVar2 = param_2;
    iVar1 = FUN_00b3d350();
    fVar3 = FUN_00b7e430(iVar1,pfVar2,cVar5);
    if ((float10)0 < fVar3) {
      pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      local_c = *pfVar2;
      fStack_4 = 1.0 / SQRT(local_c * local_c + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] +
                            1e-08);
      local_c = local_c * fStack_4;
      fStack_8 = fStack_4 * pfVar2[1];
      fStack_4 = fStack_4 * pfVar2[2];
      pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      fVar4 = (param_2[1] - pfVar2[1]) * fStack_8 + (param_2[2] - pfVar2[2]) * fStack_4 +
              (*param_2 - *pfVar2) * local_c;
      *param_2 = *param_2 - local_c * fVar4;
      param_2[1] = param_2[1] - fStack_8 * fVar4;
      param_2[2] = param_2[2] - fStack_4 * fVar4;
      return;
    }
  }
  pfVar2 = &local_c;
  pfVar6 = param_2;
  this = (void *)FUN_00b3d350();
  pfVar2 = (float *)FUN_00b81630(this,pfVar2,pfVar6);
  *param_2 = *pfVar2;
  param_2[1] = pfVar2[1];
  param_2[2] = pfVar2[2];
  return;
}
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00d2ede0 @ 0x00d2ede0 (SporeApp(V2).c:1481186) [regvars, vcall_this]
uint FUN_00d2ede0(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x3a25119);
    in_EAX = 0;
    if ((iVar1 != 0) && ((in_EAX = *(uint *)(iVar1 + 0x134), in_EAX == 0xd || (in_EAX == 10)))) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d2ee70 @ 0x00d2ee70 (SporeApp(V2).c:1481204) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00d2ee70_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  void *this;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  uVar2 = FUN_008d2fb0(0x3ea);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_008d2fb0(0x3e9);
    if ((char)uVar2 != '\0') {
      pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
      fVar6 = *pfVar3;
      fVar9 = 1.0 / SQRT(fVar6 * fVar6 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] + 1e-08);
      fVar6 = fVar9 * fVar6;
      fVar7 = fVar9 * pfVar3[1];
      pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x5c))((void *)(iVar1 + 0xc0), auStack_c);
      *unaff_retaddr = *pfVar3;
      unaff_retaddr[1] = pfVar3[1];
      unaff_retaddr[2] = pfVar3[2];
      fVar5 = fVar6 * unaff_retaddr[1] + fVar7 * unaff_retaddr[2] + fVar9 * *unaff_retaddr;
      fVar11 = *unaff_retaddr - fVar9 * fVar5;
      fVar10 = unaff_retaddr[1] - fVar6 * fVar5;
      fVar8 = unaff_retaddr[2] - fVar7 * fVar5;
      fVar5 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8 + 1e-08);
      *unaff_retaddr = fVar5 * fVar11;
      unaff_retaddr[1] = fVar10 * fVar5;
      unaff_retaddr[2] = fVar8 * fVar5;
      fVar5 = unaff_retaddr[1];
      fVar8 = unaff_retaddr[2];
      fVar10 = *unaff_retaddr;
      *param_1 = fVar7 * fVar5 - fVar6 * fVar8;
      param_1[1] = fVar9 * fVar8 - fVar7 * fVar10;
      param_1[2] = fVar6 * fVar10 - fVar9 * fVar5;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  this = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_007c3d30(this,(undefined4 *)0x0,param_1,(undefined4 *)0x0,param_2);
  pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fVar6 = *pfVar3;
  fVar5 = 1.0 / SQRT(fVar6 * fVar6 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] + 1e-08);
  fVar6 = fVar5 * fVar6;
  fVar10 = fVar5 * pfVar3[1];
  fVar5 = fVar5 * pfVar3[2];
  fVar8 = fVar10 * param_1[1] + fVar6 * *param_1 + param_1[2] * fVar5;
  fVar11 = *param_1 - fVar6 * fVar8;
  fVar9 = param_1[1] - fVar10 * fVar8;
  fVar7 = param_1[2] - fVar5 * fVar8;
  fVar8 = 1.0 / SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar11 * fVar11 + 1e-08);
  *param_1 = fVar8 * fVar11;
  param_1[1] = fVar9 * fVar8;
  param_1[2] = fVar7 * fVar8;
  fVar8 = fVar10 * param_2[1] + *param_2 * fVar6 + param_2[2] * fVar5;
  fVar7 = *param_2 - fVar6 * fVar8;
  fVar9 = param_2[2] - fVar5 * fVar8;
  fVar5 = param_2[1] - fVar10 * fVar8;
  fVar6 = 1.0 / SQRT(fVar5 * fVar5 + fVar9 * fVar9 + fVar7 * fVar7 + 1e-08);
  *param_2 = fVar6 * fVar7;
  param_2[1] = fVar5 * fVar6;
  param_2[2] = fVar9 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_c

// FUN_00d2f2a0 @ 0x00d2f2a0 (SporeApp(V2).c:1481287) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01582bb4
#undef _DAT_01582bc0
#undef _DAT_01582bc4
#define DAT_01582bb4 (*(undefined4 *)GIMG(0x1582bb4))
#define _DAT_01582bc0 (*(undefined4 *)GIMG(0x1582bc0))
#define _DAT_01582bc4 (*(undefined4 *)GIMG(0x1582bc4))
float10 FUN_00d2f2a0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int in_EAX;
  float *pfVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)(in_EAX + 0xc0);
  pfVar1 = (float *)FUN_00d20610((int)piVar2);
  local_4 = SQRT(*pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
  fVar3 = (float10)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2));
  fStack_c = (float)fVar3;
  fVar3 = (float10)(**(code **)(*piVar2 + 200))((void *)(piVar2));
  fStack_8 = (float)fVar3;
  pfVar1 = &fStack_c;
  if ((float10)fStack_c <= fVar3) {
    pfVar1 = &fStack_8;
  }
  if (ABS((float10)*pfVar1) * (float10)_DAT_01582bc0 < (float10)local_4) {
    return (float10)DAT_01582bb4;
  }
  fVar4 = (float10)_DAT_01582bc4 / (float10)DAT_01582bb4;
  fVar5 = (float10)1.4426950408889634 * ABS((float10)*pfVar1) * (float10)_DAT_01582bc0;
  fVar3 = ROUND(fVar5);
  fVar5 = (float10)f2xm1(fVar5 - fVar3);
  fVar3 = (float10)fscale((float10)1 + fVar5,fVar3);
  fVar6 = ((float10)1 - fVar4) / (fVar3 - (float10)1);
  fVar5 = (float10)1.4426950408889634 * (float10)local_4;
  fVar3 = ROUND(fVar5);
  fVar5 = (float10)f2xm1(fVar5 - fVar3);
  fVar3 = (float10)fscale((float10)1 + fVar5,fVar3);
  return (float10)DAT_01582bb4 * (fVar3 * fVar6 + (fVar4 - fVar6));
}
#undef fStack_c
#undef fStack_8
#undef local_4
#undef DAT_01582bb4
#undef _DAT_01582bc0
#undef _DAT_01582bc4
#define DAT_01582bb4 (*(float *)GIMG(0x1582bb4))

// SP_TargetSortCompare_TargetSortCompare @ 0x00d2f380 (SporeApp(V2).c:1481330)
void SP_TargetSortCompare_TargetSortCompare(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  return;
}

// FUN_00d2f3c0 @ 0x00d2f3c0 (SporeApp(V2).c:1481347) [ci_lift, frame, vcall_this]
#undef _DAT_01582d14
#define _DAT_01582d14 (*(undefined4 *)GIMG(0x1582d14))
bool FUN_00d2f3c0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int **ppiVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = param_1;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  piVar2 = param_2;
  fStack_18 = *pfVar3 - *(float *)this;
  fStack_14 = pfVar3[1] - *(float *)((int)this + 4);
  fStack_10 = pfVar3[2] - *(float *)((int)this + 8);
  pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  fStack_c = *pfVar3 - *(float *)this;
  fStack_8 = pfVar3[1] - *(float *)((int)this + 4);
  fStack_4 = pfVar3[2] - *(float *)((int)this + 8);
  param_1 = (int *)ghidra_f2p(SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10));
  param_2 = (int *)ghidra_f2p(SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c));
  if (ghidra_p2f((void *)(param_1)) == 0.0) {
    param_1 = (int *)0x3a83126f;
  }
  if (ghidra_p2f((void *)(param_2)) == 0.0) {
    param_2 = (int *)0x3a83126f;
  }
  fVar6 = 1.0 / ghidra_p2f((void *)(param_1));
  fVar7 = 1.0 / ghidra_p2f((void *)(param_2));
  fStack_20 = (*(float *)((int)this + 0x14) * fStack_10 * fVar6 +
               *(float *)((int)this + 0x10) * fVar6 * fStack_14 +
              *(float *)((int)this + 0xc) * fVar6 * fStack_18) * DAT_01582d18;
  fStack_1c = (*(float *)((int)this + 0x14) * fStack_4 * fVar7 +
               *(float *)((int)this + 0x10) * fStack_8 * fVar7 +
              fVar7 * fStack_c * *(float *)((int)this + 0xc)) * DAT_01582d18;
  piStack_28 = (int *)0x0;
  fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  ppiVar4 = &piStack_28;
  piStack_24 = (int *)ghidra_f2p((float)((float10)ghidra_p2f((void *)(param_1)) - fVar5));
  if ((float10)0 <= (float10)ghidra_p2f((void *)(param_1)) - fVar5) {
    ppiVar4 = &piStack_24;
  }
  fVar6 = (1.0 - ghidra_p2f((void *)(*ppiVar4)) / *(float *)((int)this + 0x18)) * _DAT_01582d14;
  piStack_24 = (int *)0x0;
  fVar5 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
  ppiVar4 = &piStack_24;
  if ((float10)0 <= (float10)ghidra_p2f((void *)(param_2)) - fVar5) {
    ppiVar4 = &param_2;
  }
  fStack_20 = fStack_20 + fVar6;
  fStack_1c = (1.0 - ghidra_p2f((void *)(*ppiVar4)) / *(float *)((int)this + 0x18)) * _DAT_01582d14 + fStack_1c;
  fVar6 = fStack_1c - fStack_20;
  if ((fVar6 < 1.5258789e-05) && (-1.5258789e-05 < fVar6)) {
    return piVar1 < piVar2;
  }
  if (fStack_1c < fStack_20) {
    return true;
  }
  return false;
}
#undef piStack_28
#undef piStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01582d14

// FUN_00d2f630 @ 0x00d2f630 (SporeApp(V2).c:1481422) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2f630_ghidra(int *param_1, int *param_2)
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
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (bVar6 = FUN_00d2f3c0(&stack0x0000000c,piVar1,(int *)piVar4[-1]), bVar6))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00d2f710 @ 0x00d2f710 (SporeApp(V2).c:1481475) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2f710_ghidra(int *param_1, int *param_2)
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
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    bVar4 = FUN_00d2f3c0(&stack0x0000000c,piVar1,(int *)param_1[-1]);
    piVar5 = param_1;
    piVar6 = param_1;
    if (bVar4) {
      do {
        piVar6 = piVar5 + -1;
        piVar2 = (int *)*piVar6;
        piVar3 = (int *)*piVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar5 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        bVar4 = FUN_00d2f3c0(&stack0x0000000c,piVar1,(int *)piVar5[-2]);
        piVar5 = piVar6;
      } while (bVar4);
    }
    piVar5 = (int *)*piVar6;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar6 = (int)piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00d2f800 @ 0x00d2f800 (SporeApp(V2).c:1481530) [ci_lift, regvars, stackref]
undefined4 * FUN_00d2f800_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,(int *)*param_2);
  if (bVar1) {
    bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if (!bVar1) {
      bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,(int *)*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,(int *)*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00d2f880 @ 0x00d2f880 (SporeApp(V2).c:1481561) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2f880_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_00d2f3c0(&stack0x00000014,*(int **)(param_1 + param_3 * 4),param_4);
    if (!bVar4) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0xbc))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d2f937. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 0xc0))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00d2ffa0 @ 0x00d2ffa0 (SporeApp(V2).c:1481847) [vcall_this]
int FUN_00d2ffa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00d30830 @ 0x00d30830 (SporeApp(V2).c:1482200) [frame, vcall_this]
byte FUN_00d30830(int *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_00b3d4d0();
  if ((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) {
    return 1;
  }
  iVar3 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar3);
  if (bVar1) {
    return 0;
  }
  piVar4 = (int *)FUN_00b3d250();
  iVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
  if (iVar3 != 2) {
    piVar4 = (int *)FUN_00b3d250();
    iVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    if (iVar3 == 3) {
      if (((param_1 != (int *)0x0) &&
          (piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b), piVar4 != (int *)0x0)) &&
         (bVar1 = FUN_00e09ad0(piVar4), bVar1)) {
        return 5;
      }
      return 4;
    }
    iVar3 = FUN_00d51660();
    if ((*(uint *)(iVar3 + 0x6c) >> 4 & 1) != 0) {
      return 0;
    }
    FUN_00b3d250();
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    iVar3 = FUN_00b60a50(piVar4);
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x315) != '\0') {
        return 0;
      }
      if (*(char *)(iVar3 + 0x314) != '\0') {
        return 0;
      }
    }
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if (*(char *)(iVar3 + 0xb5e) != '\0') {
      return 0;
    }
    piVar4 = (int *)FUN_00c9f060(param_1);
    if (piVar4 != (int *)0x0) {
      uStack_4 = uStack_4 & 0xffffff;
      bVar2 = FUN_00d2ffd0(piVar4,(undefined1 *)((int)&uStack_4 + 3));
      if (GHIDRA_PART(uchar, uStack_4, 3) != '\0') {
        return bVar2;
      }
    }
    return 0x1c;
  }
  if (((param_1 != (int *)0x0) &&
      (piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b), piVar4 != (int *)0x0)) &&
     (bVar1 = FUN_00dd18b0(piVar4), bVar1)) {
    return 3;
  }
  return 2;
}
#undef uStack_4

// FUN_00d30990 @ 0x00d30990
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0x8db3' in something not a structure or union @@ puStack_18 = (undefined4 *)&Rsrc_Icon_b_409.field_0x8db3; */
void FUN_00d30990_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d30990_ghidra");
}
#if 0
  char cVar1;
  undefined4 *puVar2;
  int *unaff_EDI;
  undefined4 *puStack_b0;
  undefined4 **ppuStack_ac;
  undefined4 *puStack_a8;
  undefined4 **ppuStack_a4;
  undefined4 *puStack_a0;
  undefined4 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  undefined4 *puStack_90;
  undefined4 **ppuStack_8c;
  undefined4 *puStack_88;
  undefined4 **ppuStack_84;
  undefined4 *puStack_80;
  undefined4 **ppuStack_7c;
  undefined4 *puStack_78;
  undefined4 **ppuStack_74;
  undefined4 *puStack_70;
  undefined4 **ppuStack_6c;
  undefined4 *puStack_68;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  undefined4 *puStack_58;
  undefined4 **ppuStack_54;
  undefined4 *puStack_50;
  undefined4 **ppuStack_4c;
  undefined4 *puStack_48;
  undefined4 **ppuStack_44;
  undefined4 *puStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 **ppuStack_34;
  undefined4 *puStack_30;
  undefined4 **ppuStack_2c;
  undefined4 *puStack_28;
  undefined4 **ppuStack_24;
  undefined4 *puStack_20;
  undefined4 **ppuStack_1c;
  undefined4 *puStack_18;
  undefined4 **ppuStack_14;
  undefined4 *puStack_10;
  undefined4 *local_8 [2];
  
  puStack_10 = local_8;
  local_8[0] = (undefined4 *)0x0;
  ppuStack_14 = (undefined4 **)0xd309a8;
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    ppuStack_14 = local_8;
    puStack_18 = (undefined4 *)&Rsrc_Icon_b_409.field_0x8db3;
    ppuStack_1c = (undefined4 **)0xd309cd;
    cVar1 = (**(code **)(*unaff_EDI + 0x24))();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      ppuStack_1c = (undefined4 **)0xd309e5;
      puVar2 = FUN_0041ea70(puStack_10);
      _DAT_01582ba0 = *puVar2;
    }
    if (ppuStack_14 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_1c = &puStack_10;
    puStack_20 = (undefined4 *)&Rsrc_Icon_b_409.field_0x8dbd;
    ppuStack_24 = (undefined4 **)0xd30a0e;
    cVar1 = (*(code *)(*ppuStack_14)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
      ppuStack_24 = (undefined4 **)0xd30a21;
      puVar2 = FUN_0041ea70(puStack_18);
      _DAT_01582ba4 = *puVar2;
    }
    if (ppuStack_1c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_24 = &puStack_18;
    puStack_28 = (undefined4 *)0x1a28c84;
    ppuStack_2c = (undefined4 **)0xd30a4a;
    cVar1 = (*(code *)(*ppuStack_1c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 1)) {
      ppuStack_2c = (undefined4 **)0xd30a5e;
      puVar2 = FUN_0041e920(puStack_20);
      DAT_0169e170 = *(undefined1 *)puVar2;
    }
    if (ppuStack_24 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_2c = &puStack_20;
    puStack_30 = (undefined4 *)0x24ca4c9;
    ppuStack_34 = (undefined4 **)0xd30a82;
    cVar1 = (*(code *)(*ppuStack_24)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
      ppuStack_34 = (undefined4 **)0xd30a95;
      puVar2 = FUN_0041ea70(puStack_28);
      DAT_01582ba8 = *puVar2;
    }
    if (ppuStack_2c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_34 = &puStack_28;
    puStack_38 = (undefined4 *)0x2648458;
    ppuStack_3c = (undefined4 **)0xd30abe;
    cVar1 = (*(code *)(*ppuStack_2c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
      ppuStack_3c = (undefined4 **)0xd30ad1;
      puVar2 = FUN_0041ea70(puStack_30);
      DAT_01582bb4 = *puVar2;
    }
    if (ppuStack_34 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_3c = &puStack_30;
    puStack_40 = (undefined4 *)0x3d03d69;
    ppuStack_44 = (undefined4 **)0xd30afa;
    cVar1 = (*(code *)(*ppuStack_34)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_38 + 0x12) == 0xd)) {
      ppuStack_44 = (undefined4 **)0xd30b0d;
      puVar2 = FUN_0041ea70(puStack_38);
      DAT_01582bb8 = *puVar2;
    }
    if (ppuStack_3c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_44 = &puStack_38;
    puStack_48 = (undefined4 *)0x48657b6;
    ppuStack_4c = (undefined4 **)0xd30b36;
    cVar1 = (*(code *)(*ppuStack_3c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
      ppuStack_4c = (undefined4 **)0xd30b49;
      puVar2 = FUN_0041ea70(puStack_40);
      _DAT_01582bc0 = *puVar2;
    }
    if (ppuStack_44 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_4c = &puStack_40;
    puStack_50 = (undefined4 *)0x368ba8f2;
    ppuStack_54 = (undefined4 **)0xd30b72;
    cVar1 = (*(code *)(*ppuStack_44)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_48 + 0x12) == 0xd)) {
      ppuStack_54 = (undefined4 **)0xd30b85;
      puVar2 = FUN_0041ea70(puStack_48);
      _DAT_01582bc4 = *puVar2;
    }
    if (ppuStack_4c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_54 = &puStack_48;
    puStack_58 = (undefined4 *)0x275b79a;
    ppuStack_5c = (undefined4 **)0xd30bae;
    cVar1 = (*(code *)(*ppuStack_4c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
      ppuStack_5c = (undefined4 **)0xd30bc1;
      puVar2 = FUN_0041ea70(puStack_50);
      _DAT_01582bac = *puVar2;
    }
    if (ppuStack_54 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_5c = &puStack_50;
    puStack_60 = (undefined4 *)0x275b79f;
    ppuStack_64 = (undefined4 **)0xd30bea;
    cVar1 = (*(code *)(*ppuStack_54)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_58 + 0x12) == 0xd)) {
      ppuStack_64 = (undefined4 **)0xd30bfd;
      puVar2 = FUN_0041ea70(puStack_58);
      _DAT_01582bb0 = *puVar2;
    }
    if (ppuStack_5c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_64 = &puStack_58;
    puStack_68 = (undefined4 *)0x35ebc26;
    ppuStack_6c = (undefined4 **)0xd30c26;
    cVar1 = (*(code *)(*ppuStack_5c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_60 + 0x12) == 0xd)) {
      ppuStack_6c = (undefined4 **)0xd30c39;
      puVar2 = FUN_0041ea70(puStack_60);
      DAT_01582bbc = *puVar2;
    }
    if (ppuStack_64 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_6c = &puStack_60;
    puStack_70 = (undefined4 *)0xb895359e;
    ppuStack_74 = (undefined4 **)0xd30c62;
    cVar1 = (*(code *)(*ppuStack_64)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_68 + 0x12) == 10)) {
      ppuStack_74 = (undefined4 **)0xd30c76;
      puVar2 = FUN_0041ea00(puStack_68);
      DAT_01582bc8 = *puVar2;
    }
    if (ppuStack_6c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_74 = &puStack_68;
    puStack_78 = (undefined4 *)0x8a6f491;
    ppuStack_7c = (undefined4 **)0xd30c9a;
    cVar1 = (*(code *)(*ppuStack_6c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_70 + 0x12) == 10)) {
      ppuStack_7c = (undefined4 **)0xd30cae;
      puVar2 = FUN_0041ea00(puStack_70);
      DAT_01582bcc = *puVar2;
    }
    if (ppuStack_74 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_7c = &puStack_70;
    puStack_80 = (undefined4 *)0xca16adda;
    ppuStack_84 = (undefined4 **)0xd30cd2;
    cVar1 = (*(code *)(*ppuStack_74)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_78 + 0x12) == 0xd)) {
      ppuStack_84 = (undefined4 **)0xd30ce5;
      puVar2 = FUN_0041ea70(puStack_78);
      DAT_01582bd0 = *puVar2;
    }
    if (ppuStack_7c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_84 = &puStack_78;
    puStack_88 = (undefined4 *)0x38623218;
    ppuStack_8c = (undefined4 **)0xd30d0e;
    cVar1 = (*(code *)(*ppuStack_7c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_80 + 0x12) == 0xd)) {
      ppuStack_8c = (undefined4 **)0xd30d21;
      puVar2 = FUN_0041ea70(puStack_80);
      _DAT_01582bd4 = *puVar2;
    }
    if (ppuStack_84 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_8c = &puStack_80;
    puStack_90 = (undefined4 *)0x7a7e1c91;
    ppuStack_94 = (undefined4 **)0xd30d4a;
    cVar1 = (*(code *)(*ppuStack_84)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 0xd)) {
      ppuStack_94 = (undefined4 **)0xd30d5d;
      puVar2 = FUN_0041ea70(puStack_88);
      _DAT_01582bd8 = *puVar2;
    }
    if (ppuStack_8c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_94 = &puStack_88;
    puStack_98 = (undefined4 *)0xc661855e;
    ppuStack_9c = (undefined4 **)0xd30d86;
    cVar1 = (*(code *)(*ppuStack_8c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_90 + 0x12) == 0xd)) {
      ppuStack_9c = (undefined4 **)0xd30d99;
      puVar2 = FUN_0041ea70(puStack_90);
      DAT_01582bdc = *puVar2;
    }
    if (ppuStack_94 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_9c = &puStack_90;
    puStack_a0 = (undefined4 *)0x5c40bbb4;
    ppuStack_a4 = (undefined4 **)0xd30dc2;
    cVar1 = (*(code *)(*ppuStack_94)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_98 + 0x12) == 0xd)) {
      ppuStack_a4 = (undefined4 **)0xd30dd5;
      puVar2 = FUN_0041ea70(puStack_98);
      DAT_01582be0 = *puVar2;
    }
    if (ppuStack_9c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_a4 = &puStack_98;
    puStack_a8 = (undefined4 *)0xa117ef5b;
    ppuStack_ac = (undefined4 **)0xd30dfe;
    cVar1 = (*(code *)(*ppuStack_9c)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_a0 + 0x12) == 0xd)) {
      ppuStack_ac = (undefined4 **)0xd30e11;
      puVar2 = FUN_0041ea70(puStack_a0);
      DAT_01582be4 = *puVar2;
    }
    if (ppuStack_a4 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_ac = &puStack_a0;
    puStack_b0 = (undefined4 *)0xce9f3f71;
    cVar1 = (*(code *)(*ppuStack_a4)[9])();
    if ((cVar1 != '\0') && (*(short *)((int)puStack_a8 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(puStack_a8);
      DAT_01582be8 = *puVar2;
    }
    if (ppuStack_ac == (undefined4 **)0x0) {
      return;
    }
    cVar1 = (*(code *)(*ppuStack_ac)[9])(0x90bd714c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_b0 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(puStack_b0);
      _DAT_01582bf0 = *puVar2;
    }
    if (&stack0x00000000 == (undefined1 *)0xa8) {
      return;
    }
    cVar1 = (*(code *)puStack_a8[9])(0xcd1e526d,&puStack_b0);
    if ((cVar1 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      ppuStack_14 = (undefined4 **)0xd30ebd;
      puVar2 = FUN_0041ea70(local_8[0]);
      DAT_01582bec = *puVar2;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    ppuStack_14 = (undefined4 **)0xd30ed8;
    (**(code **)(*unaff_EDI + 4))();
  }
  return;
#endif

// FUN_00d30f60 @ 0x00d30f60 (SporeApp(V2).c:1482625) [code_label, regvars, vcall_this]
undefined4 FUN_00d30f60(int *param_1)
{
  byte bVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    in_EAX = (int *)FUN_00c0ee60(iVar2);
    if (in_EAX != piVar3) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      bVar1 = FUN_00d2ffd0(piVar3,(undefined1 *)&param_1);
      in_EAX = (int *)CONCAT31(extraout_var,bVar1);
      if (((char)param_1 == '\0') || (in_EAX != (int *)&DAT_00000007)) return (uint)in_EAX & 0xffffff00;
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00d317e0 @ 0x00d317e0 (SporeApp(V2).c:1483050) [regvars]
uint FUN_00d317e0(int *param_1)
{
  byte bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c10) {
    bVar1 = FUN_00d30830(param_1);
    puVar2 = (undefined *)(CONCAT31(extraout_var,bVar1) + -3);
    switch(CONCAT31(extraout_var,bVar1)) {
    case 3: ;
    case 5: ;
    case 7: ;
    case 8: ;
    case 9: ;
    case 10: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x17: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1a: ;
    case 0x1b: ;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00d338a0 @ 0x00d338a0 (SporeApp(V2).c:1484139) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00d338a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00d2f3c0(&stack0x00000010,(int *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00d2f3c0(&stack0x00000010,param_3,(int *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00d2f3c0(&stack0x00000010,param_3,(int *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    FUN_010216a0(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xc0))((void *)(param_3));
  }
  return param_1;
}

// FUN_00d33c30 @ 0x00d33c30 (SporeApp(V2).c:1484291) [frame]
void FUN_00d33c30(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4 = FUN_00b63890(puVar1);
  }
  local_10[0] = local_10[0] & 0xffffff00;
  local_8 = 0x16;
  FUN_00ba8420((void *)(param_1 + 0x6c),local_10,&local_8);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4 = FUN_00b63890(puVar1);
  }
  local_10[0] = local_10[0] & 0xffffff00;
  local_8 = 0x18;
  FUN_00ba8420((void *)(param_1 + 0x6c),local_10,&local_8);
  return;
}
#undef local_10
#undef local_8
#undef local_4

// FUN_00d34f90 @ 0x00d34f90 (SporeApp(V2).c:1484976) [ci_lift]
void FUN_00d34f90_ghidra(void *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)param_1 + 0x54) != '\0') {
      FUN_00d342d0((int)param_1);
    }
    FUN_00d32df0(param_1,piVar1);
  }
  return;
}

// FUN_00d35030 @ 0x00d35030 (SporeApp(V2).c:1485004) [code_label, vcall_this]
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
void FUN_00d35030(int param_1)
{
  extern uint LAB_00eb9968();
  int *this;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  this = (int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2 != 0) {
    FUN_00d34230(param_1);
  }
  piVar4 = (int *)SP_ModelManager();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), &LAB_00eb9968);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  FUN_00473270(this,5);
  uVar8 = 0;
  uVar5 = *(int *)(param_1 + 0x5c) - *this >> 2;
  if (uVar5 != 0) {
    do {
      piVar2 = (int *)(*this + uVar8 * 4);
      if (*(int *)(*this + uVar8 * 4) == 0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e81370,DAT_0169e1c8,0x10);
        puVar9 = (undefined4 *)*piVar2;
        if (puVar6 != puVar9) {
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0x10] = puVar6[0x10] + 1;
          }
          *piVar2 = (int)puVar6;
          if (puVar9 != (undefined4 *)0x0) {
            if ((int)puVar9[0x10] < 2) {
              (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
            }
            else {
              puVar9[0x10] = puVar9[0x10] + -1;
            }
          }
        }
        iVar3 = *(int *)(*this + uVar8 * 4);
        puVar9 = &DAT_0169e1cc;
        puVar6 = (undefined4 *)(iVar3 + 0x1c);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0xc) = DAT_0169e17c;
        *(undefined4 *)(iVar3 + 0x10) = DAT_0169e180;
        *(undefined4 *)(iVar3 + 0x14) = DAT_0169e184;
        *(undefined2 *)(iVar3 + 8) = 0;
        *(undefined2 *)(iVar3 + 10) = 0;
        puVar1 = (uint *)(*(int *)(*this + uVar8 * 4) + 4);
        *puVar1 = *puVar1 & 0xfffffffe;
        puVar9 = *(undefined4 **)(*this + uVar8 * 4);
        (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00d3517c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return;
}
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))

// FUN_00d37970 @ 0x00d37970 (SporeApp(V2).c:1486204)
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
undefined4 * FUN_00d37970(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_014771d8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  puVar1 = param_1 + 9;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  FUN_008014a0(param_1 + 0xf);
  param_1[0x11] = &PTR_purecall_01442690;
  param_1[0x12] = &PTR_FUN_013eb384;
  param_1[0x13] = &PTR_FUN_013ec458;
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_0147a8ac;
  param_1[0xf] = &PTR_LAB_0147a894;
  param_1[0x11] = &PTR_LAB_0147a878;
  param_1[0x12] = &PTR_LAB_0147a868;
  param_1[0x13] = &PTR_LAB_0147a858;
  *(undefined1 *)(param_1 + 0x15) = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar1 = param_1 + 0x1c;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *puVar1 = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  FUN_00b63890(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)((int)param_1 + 0xc1) = 1;
  param_1[0x31] = 0;
  param_1[0x32] = DAT_0169e17c;
  param_1[0x33] = DAT_0169e180;
  param_1[0x34] = DAT_0169e184;
  param_1[0x35] = DAT_0169e17c;
  param_1[0x36] = DAT_0169e180;
  uVar2 = DAT_0169e184;
  param_1[0x38] = 0;
  param_1[0x37] = uVar2;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0x1002;
  *(undefined1 *)(param_1 + 0x3f) = 1;
  param_1[0x40] = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  *(undefined1 *)((int)param_1 + 0x106) = 1;
  FUN_00d33c30((int)param_1);
  return param_1;
}
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))

// FUN_00d37b60 @ 0x00d37b60 (SporeApp(V2).c:1486282) [ci_lift, vcall_unknown_this]
void FUN_00d37b60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0147a8ac;
  param_1[0xf] = &PTR_LAB_0147a894;
  param_1[0x11] = &PTR_LAB_0147a878;
  param_1[0x12] = &PTR_LAB_0147a868;
  param_1[0x13] = &PTR_LAB_0147a858;
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if ((int *)param_1[0x3c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3c] + 4))();
  }
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0xc0))();
  }
  FUN_00b638b0(param_1 + 0x28);
  piVar1 = (int *)param_1[0x22];
  if (piVar1 != (int *)0x0) {
    param_1[0x22] = 0;
    FUN_00571db0(piVar1,param_1[0x23],param_1[0x24],param_1[0x25],param_1[0x26]);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1e]);
  FUN_005f3680((int *)param_1[0x16],(int *)param_1[0x17]);
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[0x13] = &PTR_FUN_013ec458;
  param_1[0x12] = &PTR_FUN_013eb394;
  param_1[0x11] = &PTR_purecall_013eb938;
  FUN_008014b0(param_1 + 0xf);
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00d37c90 @ 0x00d37c90 (SporeApp(V2).c:1486329)
undefined4 * FUN_00d37c90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d37b60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d37cf0 @ 0x00d37cf0 (SporeApp(V2).c:1486349)
#undef DAT_0169e230
#define DAT_0169e230 (*(int * *)GIMG(0x169e230))
undefined4 * FUN_00d37cf0(undefined4 *param_1)
{
  FUN_00b70820(param_1);
  *param_1 = &PTR_FUN_0147a964;
  param_1[2] = &PTR_LAB_0147a940;
  param_1[4] = &PTR_LAB_0147a930;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  DAT_0169e230 = param_1;
  return param_1;
}
#undef DAT_0169e230
#define DAT_0169e230 (*(undefined4 *)GIMG(0x169e230))

// FUN_00d37ea0 @ 0x00d37ea0 (SporeApp(V2).c:1486365)
void FUN_00d37ea0(int param_1)
{
  void *this;
  
  FUN_00b6f760(param_1);
  this = (void *)FUN_00b3d400();
  if ((this != (void *)0x0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    FUN_00e18200(this,*(int **)(param_1 + 0x74),'\0',1,1);
  }
  return;
}

// FUN_00d37ed0 @ 0x00d37ed0 (SporeApp(V2).c:1486380) [vcall_this]
void FUN_00d37ed0(int param_1)
{
  int *piVar1;
  
  FUN_00b70070(param_1);
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
                    // WARNING: Could not recover jumptable at 0x00d37eec. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d37f10 @ 0x00d37f10 (SporeApp(V2).c:1486399)
void FUN_00d37f10(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  void *this_00;
  
  if ((*(char *)((int)this + 0x78) == '\0') && (*(int *)((int)this + 0x74) != 0)) {
    *(undefined1 *)((int)this + 0x78) = 1;
    FUN_00c2ebc0(*(int *)((int)this + 0x74));
  }
  this_00 = (void *)FUN_00b3d400();
  FUN_00e14d00(this_00,param_1,param_2,param_3);
  return;
}

// FUN_00d37f50 @ 0x00d37f50 (SporeApp(V2).c:1486415) [vcall_this]
#undef DAT_0169e230
#define DAT_0169e230 (*(int * *)GIMG(0x169e230))
undefined4 * FUN_00d37f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147a964;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147a940;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0147a930;
  DAT_0169e230 = 0;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
  }
  if (*(int **)((int)this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x74) + 4))((void *)(*(int *)((int)this + 0x74)));
  }
  FUN_00b705a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169e230
#define DAT_0169e230 (*(undefined4 *)GIMG(0x169e230))

// FUN_00d37fb0 @ 0x00d37fb0 (SporeApp(V2).c:1486437) [vcall_this]
undefined4 FUN_00d37fb0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x14d9597c,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00d37fe0 @ 0x00d37fe0 (SporeApp(V2).c:1486454) [ci_lift, vcall_unknown_this]
int FUN_00d37fe0_ghidra(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = (*param_1 ^ param_1[2]) % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) break;
      puVar4 = puVar2 + 4;
    } while (puVar2[4] != 0);
    uVar3 = *puVar4;
    while (((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2)) &&
           ((param_1[1] == puVar2[1] && (param_1[2] == puVar2[2]))))) {
      *puVar4 = puVar2[4];
      if ((int *)puVar2[3] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[3] + 4))();
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}
