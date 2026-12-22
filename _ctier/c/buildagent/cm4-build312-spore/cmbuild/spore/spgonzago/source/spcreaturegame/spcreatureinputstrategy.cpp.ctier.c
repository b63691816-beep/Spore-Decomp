/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b1b410 @ 0x00b1b410 (SporeApp(V2).c:1135249) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0167be94
#undef DAT_0167be98
#undef _DAT_01568300
#undef _DAT_0167c2b0
#define DAT_0167be94 (*(int *)GIMG(0x167be94))
#define DAT_0167be98 (*(int * *)GIMG(0x167be98))
#define _DAT_01568300 (*(undefined4 *)GIMG(0x1568300))
#define _DAT_0167c2b0 (*(undefined4 *)GIMG(0x167c2b0))
void FUN_00b1b410_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_013c1ed0();
  undefined4 stack0xffffffd4;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if ((_DAT_0167c2b0 & 1) == 0) {
    _DAT_0167c2b0 = _DAT_0167c2b0 | 1;
    DAT_0167c29c = 0;
    DAT_0167c2a0 = (undefined4 *)0x0;
    DAT_0167c2a4 = (undefined4 *)0x0;
    _atexit((_func_4879 *)&LAB_013c1ed0);
  }
  DAT_0167be94 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x30);
  if (DAT_0167c2a0 < DAT_0167c2a4) {
    puVar3 = DAT_0167c2a0 + 1;
    if (DAT_0167c2a0 != (undefined4 *)0x0) {
      *DAT_0167c2a0 = DAT_0167be98;
      DAT_0167c2a0 = puVar3;
      puVar3 = DAT_0167c2a0;
    }
  }
  else {
    FUN_00b96600(&DAT_0167c29c,DAT_0167c2a0,&DAT_0167be98);
    puVar3 = DAT_0167c2a0;
  }
  DAT_0167c2a0 = puVar3;
  DAT_0167be98 = FUN_008408d0();
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  puVar3 = EA_ConvertToString16(local_10,param_1,0xffffffff);
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), &local_1c,*puVar3,0x24a0e52);
  FUN_00686490(&stack0xffffffd4);
  (**(code **)(*DAT_0167be98 + 8))((void *)(DAT_0167be98));
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "DeclareState",this);
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "DeclareMenu",this);
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "DeclareMessage",this);
  pcVar5 = "AddTransition";
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "AddTransition",this);
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "IncludeMachine",this);
  piVar2 = (int *)FUN_0067de20();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  iVar1 = *DAT_0167be98;
  uVar4 = (**(code **)(*piVar2 + 0xc4))((void *)(piVar2));
  (**(code **)(iVar1 + 0xbc))(uVar4);
  (**(code **)(*DAT_0167be98 + 0x3c))((void *)(DAT_0167be98), pcVar5);
  FUN_006861d0();
  DAT_0167be98 = (int *)DAT_0167c2a0[-1];
  DAT_0167c2a0 = DAT_0167c2a0 + -1;
  if (DAT_0167be98 == (int *)0x0) {
    DAT_0167be94 = 0;
    FUN_00e84940(DAT_015682f8);
    PTR_LOOP_015682f0 = (undefined *)&PTR_LOOP_015682f0;
    PTR_LOOP_015682f4 = (undefined *)&PTR_LOOP_015682f0;
    DAT_015682f8 = (undefined4 *)0x0;
    DAT_015682fc = 0;
    _DAT_01568300 = 0;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0167be94
#undef DAT_0167be98
#undef _DAT_01568300
#undef _DAT_0167c2b0
#define DAT_0167be94 (*(undefined4 *)GIMG(0x167be94))
#define DAT_0167be98 (*(undefined4 *)GIMG(0x167be98))

// FUN_00bcbc80 @ 0x00bcbc80 (SporeApp(V2).c:1253973) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00bcbc80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x100);
  undefined4 stack0xfffffee4;
  int *piVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int unaff_ESI;
  float *pfVar11;
  uint uVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  int iVar16;
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FARR(undefined1, [8], 0xf8)
#define auStack_f0 GHIDRA_FARR(undefined1, [12], 0xf0)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined1 *, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined1 *, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined1 *, 0xc4)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [128], 0xb4)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar6 = (int *)(param_1 + 0x114);
  if ((*(int **)(param_1 + 0x114) == (int *)0x0) ||
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x114) + 0x10))((void *)(*(int *)(param_1 + 0x114))), cVar2 == '\0')) {
    local_fc = 1.0;
    FUN_0041cb40(local_f8,(undefined4 *)&DAT_0168b5fc);
    piVar9 = (int *)(param_1 + 0x34);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), &puStack_c8);
    pfVar3 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    fStack_d8 = *pfVar3;
    fStack_d0 = 1.0 / SQRT(fStack_d8 * fStack_d8 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                           1e-08);
    fStack_d8 = fStack_d8 * fStack_d0;
    fStack_d4 = pfVar3[1] * fStack_d0;
    fStack_d0 = pfVar3[2] * fStack_d0;
    FUN_0069b440(afStack_28,(float *)&puStack_cc,&fStack_d8);
    pfVar3 = afStack_28;
    pfVar11 = &local_fc;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar11 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar11 = pfVar11 + 1;
    }
    piVar4 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar6;
    if (piVar1 != (int *)0x0) {
      *piVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x39897926,0,piVar6);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xfffffee4);
      (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
    }
    if (*(int *)(unaff_ESI + 0x108) == 4) {
      piVar4 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x2cb92f84,0,piVar6);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xfffffee4);
        (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
      }
    }
    puVar5 = FUN_00d1e660();
    fVar13 = FUN_004e1c70(*(int **)(*(int *)(puVar5 + 0x1c) + 0x130),0xb1112498,10.0);
    puStack_cc = auStack_b4;
    puStack_c4 = auStack_34;
    uStack_b8 = 0;
    puStack_c8 = puStack_cc;
    piVar6 = (int *)FUN_00b3d240();
    iVar16 = 0;
    iVar8 = *piVar6;
    uVar7 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), (float)fVar13,&puStack_cc,0,0);
    cVar2 = (**(code **)(iVar8 + 0x48))(uVar7);
    piVar6 = piStack_e4;
    if (cVar2 != '\0') {
      uVar10 = (int)piStack_e0 - (int)piStack_e4 >> 2;
      uVar12 = 0;
      unaff_ESI = iVar16;
      if (uVar10 != 0) {
        do {
          if (((int *)piVar6[uVar12] != (int *)0x0) &&
             (iVar8 = (**(code **)(*(int *)piVar6[uVar12] + 0xb8))(0xd0036e08), piVar6 = piStack_e4,
             iVar8 != 0)) {
            iVar16 = FUN_00b3d300();
            iVar16 = FUN_00bfc5f0(iVar16);
            iVar16 = FUN_00c8fd30(iVar16);
            if (iVar16 == 0) {
              iVar16 = 0;
            }
            else {
              iVar16 = iVar16 + 0x5a8;
            }
            iVar8 = *(int *)(iVar8 + 0x5a8);
            puVar15 = auStack_f0;
            uVar14 = 0x11;
            FUN_00b3d300();
            uVar7 = FUN_00b1f9d0();
            (**(code **)(iVar8 + 0x18))(0x4b18967f,uVar7,uVar14,puVar15,iVar16);
            piVar6 = piStack_e4;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar10);
      }
    }
    *(int *)(unaff_ESI + 0x108) = *(int *)(unaff_ESI + 0x108) + 1;
    piVar9 = piVar6;
    if (*(int *)(unaff_ESI + 0x108) == 5) {
      *(undefined4 *)(unaff_ESI + 0x110) = 0;
    }
    for (; piVar6 < piStack_e0; piVar6 = piVar6 + 1) {
      if ((int *)*piVar6 != (int *)0x0) {
        (**(code **)(*(int *)*piVar6 + 0xc0))((void *)(*piVar6));
      }
      piVar9 = piStack_e4;
    }
    if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
      FUN_00f47380((int)piVar9);
    }
  }
  return;
}
#undef local_fc
#undef local_f8
#undef auStack_f0
#undef piStack_e4
#undef piStack_e0
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef puStack_cc
#undef puStack_c8
#undef puStack_c4
#undef uStack_b8
#undef auStack_b4
#undef auStack_34
#undef afStack_28

// FUN_00bcc010 @ 0x00bcc010
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (fStack_4 = DAT_015d9c6c, sVar1 == 0x10)) { */
void FUN_00bcc010_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00bcc010_ghidra");
}
#if 0
  short sVar1;
  int iVar2;
  char cVar3;
  undefined *puVar4;
  void *this;
  char *pcVar5;
  float *pfVar6;
  float *pfVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *local_10;
  int *local_c;
  undefined4 *local_8;
  float fStack_4;
  
  local_c = param_1;
  puVar4 = FUN_00d1e660();
  iVar2 = *(int *)(puVar4 + 0x1c);
  piVar9 = *(int **)(iVar2 + 0x130);
  if ((piVar9 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar9 + 0x24))(0x1070c664,&local_8), cVar3 == '\0')) {
    local_8 = (undefined4 *)0x5;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        local_8 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        local_8 = *(undefined4 **)*local_8;
      }
    }
    else {
      local_8 = DAT_015d9c68;
    }
  }
  piVar9 = *(int **)(iVar2 + 0x130);
  if ((piVar9 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar9 + 0x24))(0xe17636cf,&local_10), cVar3 == '\0')) {
    fStack_4 = 50.0;
  }
  else {
    sVar1 = *(short *)((int)local_10 + 0x12);
    if ((sVar1 == 0xd) || (fStack_4 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_10 + 4) & 0x30) == 0) {
        fStack_4 = *(float *)(-(uint)(sVar1 != 0) & (uint)local_10);
      }
      else {
        fStack_4 = *(float *)*local_10;
      }
    }
  }
  fStack_4 = fStack_4 * fStack_4;
  local_10 = (undefined4 *)0x0;
  this = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  piVar9 = *(int **)(pcVar5 + 4);
  if (piVar9 != *(int **)(pcVar5 + 8)) {
    do {
      if (local_8 <= local_10) break;
      iVar2 = *piVar9;
      if ((*(char *)(iVar2 + 0xb5e) == '\0') && (*(char *)(iVar2 + 0x135) != '\0')) {
        pfVar6 = (float *)(**(code **)(param_1[0xd] + 0x2c))();
        pfVar7 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))();
        param_1 = local_c;
        if ((*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
            (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
            (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) < fStack_4) {
          local_10 = (undefined4 *)((int)local_10 + 1);
          puVar8 = FUN_00bc97f0((void *)(*(int *)(iVar2 + 0xb4c) + 8),0,0x100,0x7f7fffff,local_c);
          param_1 = local_c;
          if (puVar8 != (uint *)0x0) {
            puVar8[3] = 0x3f800000;
            puVar8[4] = 0x3f800000;
          }
        }
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(pcVar5 + 8));
  }
  param_1[0x43] = 0;
  return;
#endif

// FUN_00d2eab0 @ 0x00d2eab0 (SporeApp(V2).c:1481022) [vcall_this]
uint FUN_00d2eab0(void)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 5);
  if ((char)uVar2 != '\0') {
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar3 = FUN_008d2fb0(0x3ea);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 3);
  return uVar3;
}

// FUN_00d2eaf0 @ 0x00d2eaf0 (SporeApp(V2).c:1481044) [vcall_this]
uint FUN_00d2eaf0(void)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 6);
  if ((char)uVar2 != '\0') {
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar3 = FUN_008d2fb0(0x3ea);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 4);
  return uVar3;
}

// FUN_00d2f940 @ 0x00d2f940 (SporeApp(V2).c:1481606) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00d2f940_ghidra(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0xf8);
  uint uVar1;
  bool bVar2;
  ushort uVar3;
  uint3 uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  void *this;
  int *piVar9;
  int iVar10;
  float *pfVar11;
#define uStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define cStack_e9 GHIDRA_FVAR(char, 0xe9)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define uStack_dc GHIDRA_FVAR(ushort, 0xdc)
#define sStack_da GHIDRA_FVAR(short, 0xda)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define afStack_c8 GHIDRA_FARR(float, [9], 0xc8)
#define afStack_a4 GHIDRA_FARR(float, [6], 0xa4)
#define uStack_8c GHIDRA_FVAR(ushort, 0x8c)
#define sStack_8a GHIDRA_FVAR(short, 0x8a)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define afStack_78 GHIDRA_FARR(float, [9], 0x78)
#define afStack_54 GHIDRA_FARR(float, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined1, [24], 0x30)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  uVar3 = (ushort)uStack_f4;
  iVar6 = FUN_00d38840();
  if (*(int *)(iVar6 + 0x68) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar6 = FUN_00d38840();
  local_f0 = *(int **)(*(int *)(iVar6 + 0x68) + 0x48);
  if ((((local_f0 != (int *)0x0) && ((**(code **)*local_f0)((void *)(local_f0)), local_f0 != (int *)0x0)) &&
      ((**(code **)(*local_f0 + 0xc))((void *)(local_f0), 1), piVar7 = local_f0, local_f0 != (int *)0x0)) &&
     (local_f0 = (int *)0x0, piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if ((param_3 == (int *)0x0) || (cVar5 = (**(code **)(*param_3 + 0x2c))((void *)(param_3)), cVar5 != '\0'))
  goto LAB_00d2ff63;
  iVar10 = 0;
  FUN_00409930(&uStack_dc);
  bVar2 = false;
  uStack_f4 = (int *)(uint)(ushort)uStack_f4;
  cStack_e9 = '\0';
  iVar6 = (**(code **)(*param_3 + 0x20))((void *)(param_3));
  if (iVar6 < 0x2c9cc92) {
    if (iVar6 == 0x2c9cc91) {
      piVar7 = FUN_00ac80d0(param_3,0x2c9cc91);
      GHIDRA_PART(uint3, uStack_f4, 0) = CONCAT12((piVar7[0x21] & 0x1000U) == 0x1000,uVar3);
      uVar4 = (uint3)uStack_f4;
      uStack_f4 = (int *)(uint)(uint3)uStack_f4;
      pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), auStack_18);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      fStack_e8 = (pfVar8[3] + *pfVar8) * 0.5;
      fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
      fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
      iVar6 = piVar7[0x5b];
      fStack_d8 = fStack_e8;
      fStack_d4 = fStack_e4;
      fStack_d0 = fStack_e0;
      if (((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 3)) {
        iVar10 = 0x742deb5b;
      }
      else {
        bVar2 = true;
        iVar10 = 0x4ae30884;
        uStack_f4 = (int *)CONCAT13(1,uVar4);
      }
    }
    else if (iVar6 == 0x18eb45e) {
      piVar7 = FUN_00ac80d0(param_3,0x18eb45e);
      if (((param_1 != 8) || (param_2 != 0)) && ((param_1 != 0x40000 || (param_2 != 0)))) {
        if (local_f0 == (int *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        (**(code **)(*local_f0 + 4))((void *)(local_f0));
        return GHIDRA_UNKNOWN_RET;
      }
      iVar10 = 0x4ae30884;
      FUN_00c897e0(piVar7 + 0x30,&uStack_dc);
    }
    else if (iVar6 == 0x2a034cd) {
      piVar7 = FUN_00ac80d0(param_3,0x2a034cd);
      bVar2 = true;
      GHIDRA_PART(uint3, uStack_f4, 0) = CONCAT12((piVar7[0x21] & 0x1000U) == 0x1000,uVar3);
      uStack_f4 = (int *)CONCAT13(1,(uint3)uStack_f4);
      iVar10 = 0x4ae30884;
      pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), auStack_30);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      fStack_e8 = (*pfVar8 + pfVar8[3]) * 0.5;
      fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
      fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
      fStack_d8 = fStack_e8;
      fStack_d4 = fStack_e4;
      fStack_d0 = fStack_e0;
    }
    else {
      if (iVar6 != 0x2a8fb3f) goto LAB_00d2ff63;
      piVar7 = FUN_00ac80d0(param_3,0x2a8fb3f);
      iVar10 = 0x4ae30884;
      pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), afStack_a4);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      fStack_e8 = (*pfVar8 + pfVar8[3]) * 0.5;
      fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
      fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
      bVar2 = true;
      cStack_e9 = '\x01';
      fStack_d8 = fStack_e8;
      fStack_d4 = fStack_e4;
      fStack_d0 = fStack_e0;
    }
  }
  else {
    if (iVar6 != 0x3a2511e) {
      if (iVar6 != 0x52aa6122) goto LAB_00d2ff63;
      piVar7 = FUN_00ac80d0(param_3,0x52aa6122);
      FUN_00c897e0(piVar7 + 0xd,&uStack_dc);
      iVar10 = 0x4ae30884;
      goto LAB_00d2fda7;
    }
    piVar7 = FUN_00ac80d0(param_3,0x3a2511e);
    switch(piVar7[0x44]) {
    case 1: ;
      uVar1 = piVar7[0x21];
      break;
    case 2: ;
    case 6: ;
      goto switchD_00d2fce9_caseD_2;
    case 3: ;
      uVar1 = piVar7[0x21];
      break;
    default: ;
      goto switchD_00d2fce9_caseD_4;
    }
    GHIDRA_PART(uint3, uStack_f4, 0) = CONCAT12((uVar1 & 0x1000) == 0x1000,uVar3);
    uStack_f4 = (int *)(uint)(uint3)uStack_f4;
switchD_00d2fce9_caseD_2: ;
    iVar10 = 0x4ae30884;
switchD_00d2fce9_caseD_4: ;
    bVar2 = true;
    uStack_f4 = (int *)CONCAT13(1,(uint3)uStack_f4);
    pfVar8 = (float *)(**(code **)(piVar7[0xd] + 0x6c))((void *)(piVar7 + 0xd), afStack_54);
    uStack_dc = uStack_dc | 4;
    sStack_da = sStack_da + 1;
    fStack_e8 = (*pfVar8 + pfVar8[3]) * 0.5;
    fStack_e4 = (pfVar8[4] + pfVar8[1]) * 0.5;
    fStack_e0 = (pfVar8[5] + pfVar8[2]) * 0.5;
    fStack_d8 = fStack_e8;
    fStack_d4 = fStack_e4;
    fStack_d0 = fStack_e0;
    if (iVar10 == 0) goto LAB_00d2ff63;
  }
LAB_00d2fda7: ;
  this = (void *)FUN_00b3d350();
  if (GHIDRA_PART(uchar, uStack_f4, 3) == '\0') {
    if (cStack_e9 != '\0') {
      pfVar8 = FUN_00b82970(this,afStack_a4,&fStack_d8,'\0');
      goto LAB_00d2fde4;
    }
  }
  else {
    pfVar8 = FUN_00b82b40(this,afStack_a4,&fStack_d8,'\0');
LAB_00d2fde4: ;
    FUN_00571d40(&uStack_dc,pfVar8);
  }
  if (GHIDRA_PART(uchar, uStack_f4, 2) == '\0') {
    if (bVar2) {
      FUN_00b7e3b0(this,&fStack_e8,&fStack_d8);
      FUN_006985b0(afStack_a4,&fStack_e8);
      FUN_0069b440(afStack_54,afStack_a4,&fStack_e8);
      goto LAB_00d2fe6d;
    }
  }
  else {
    FUN_00449c20(&fStack_e8,&fStack_d8);
    FUN_006985b0(afStack_a4,&fStack_e8);
    FUN_0069b440(afStack_54,afStack_a4,&fStack_e8);
LAB_00d2fe6d: ;
    pfVar8 = afStack_54;
    pfVar11 = afStack_c8;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    uStack_dc = uStack_dc | 2;
    sStack_da = sStack_da + 1;
  }
  FUN_00434040(&uStack_8c);
  pfVar8 = afStack_c8;
  pfVar11 = afStack_78;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  fStack_88 = fStack_d8;
  fStack_84 = fStack_d4;
  uStack_8c = uStack_8c | 6;
  sStack_8a = sStack_8a + 3;
  fStack_80 = fStack_d0;
  uStack_7c = 0x3f800000;
  piVar9 = (int *)FUN_0067ddd0();
  piVar7 = local_f0;
  if (local_f0 != (int *)0x0) {
    local_f0 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar5 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), iVar10,0,&local_f0);
  if (cVar5 != '\0') {
    (**(code **)(*local_f0 + 0x18))((void *)(local_f0), &uStack_8c);
    (**(code **)(*uStack_f4 + 8))((void *)(uStack_f4), 0);
    iVar6 = FUN_00d38840();
    FUN_00ac9480((void *)(*(int *)(iVar6 + 0x68) + 0x48),(int *)&local_f0);
  }
LAB_00d2ff63: ;
  if (local_f0 != (int *)0x0) {
    (**(code **)(*local_f0 + 4))((void *)(local_f0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_f4
#undef local_f0
#undef cStack_e9
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef uStack_dc
#undef sStack_da
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef afStack_c8
#undef afStack_a4
#undef uStack_8c
#undef sStack_8a
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef uStack_7c
#undef afStack_78
#undef afStack_54
#undef auStack_30
#undef auStack_18

// FUN_00d30ee0 @ 0x00d30ee0 (SporeApp(V2).c:1482595) [ci_lift, frame, regvars, stackref]
#undef DAT_01582bcc
#define DAT_01582bcc (*(uint *)GIMG(0x1582bcc))
undefined4 FUN_00d30ee0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00((void *)(param_1 + 0x6c),(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 == param_1 + 0x70) {
    return local_4 & 0xffffff00;
  }
  iVar1 = *(int *)(local_4 + 0x14);
  cVar2 = FUN_00feba90(iVar1);
  if (cVar2 != '\0') {
    lVar5 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar5 >> 0x20) == 0) && ((uint)lVar5 <= DAT_01582bcc)) {
      uVar3 = FUN_00bc3130(iVar1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  uVar4 = FUN_00bc3130(iVar1);
  return uVar4 & 0xffffff00;
}
#undef local_4
#undef DAT_01582bcc
#define DAT_01582bcc (*(undefined4 *)GIMG(0x1582bcc))

// FUN_00d30fb0 @ 0x00d30fb0 (SporeApp(V2).c:1482654) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00d30fb0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff7c;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  float *pfVar5;
  int iVar6;
  undefined4 *unaff_EDI;
  float *pfVar7;
  float10 fVar8;
#define afStack_78 GHIDRA_FARR(float, [4], 0x78)
#define afStack_68 GHIDRA_FARR(float, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_30 GHIDRA_FARR(float, [12], 0x30)
  
  *(float *)((int)this + 0xe4) = *param_1;
  *(float *)((int)this + 0xe8) = param_1[1];
  piVar1 = (int *)((int)this + 0xe0);
  *(float *)((int)this + 0xec) = param_1[2];
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar4 = (int *)FUN_0067ddd0();
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x384e54a4,0,piVar1);
  if (cVar3 != '\0') {
    this_00 = (void *)FUN_00b3d350();
    fStack_40 = (float)DAT_0169e214;
    fStack_3c = (float)DAT_0169e218;
    uStack_44 = 0;
    fStack_38 = (float)DAT_0169e21c;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(afStack_30,(undefined4 *)&DAT_0169e1f0);
    fStack_3c = param_1[1];
    fStack_40 = *param_1;
    fStack_38 = param_1[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    fVar8 = FUN_00b7e430((int)this_00,param_1,'\x01');
    if (fVar8 <= (float10)1.5258789e-05) {
      FUN_00b7e3b0(this_00,(float *)&stack0xffffff7c,param_1);
      FUN_006985b0(afStack_78,(float *)&stack0xffffff7c);
      FUN_0069b440(afStack_68,afStack_78,(float *)&stack0xffffff7c);
      pfVar5 = afStack_68;
      pfVar7 = afStack_30;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
      uStack_44 = uStack_44 | 2;
    }
    else {
      pfVar5 = (float *)FUN_00b7f190(this_00,afStack_78,param_1);
      FUN_0059c190(afStack_68,pfVar5);
      pfVar5 = afStack_68;
      pfVar7 = afStack_30;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
      uStack_44 = uStack_44 | 2;
      sStack_42 = sStack_42 + 1;
      pfVar5 = (float *)FUN_00b81630(this_00,afStack_78,param_1);
      fStack_40 = *pfVar5;
      fStack_3c = pfVar5[1];
      fStack_38 = pfVar5[2];
      uStack_44 = uStack_44 | 4;
    }
    sStack_42 = sStack_42 + 1;
    (**(code **)(*(int *)*unaff_EDI + 0x18))((void *)(*unaff_EDI), &uStack_44);
    (**(code **)(*(int *)*unaff_EDI + 8))((void *)(*unaff_EDI), 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_78
#undef afStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef afStack_30

// FUN_00d311b0 @ 0x00d311b0 (SporeApp(V2).c:1482751) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00d311b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d312ac();
  extern uint LAB_00d31765();
  int *piVar1;
  code *pcVar2;
  float fVar3;
  uint3 uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined3 extraout_var;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  undefined3 extraout_var_00;
  int iVar11;
  uint uVar12;
  uint3 extraout_var_01;
  float *pfVar13;
  undefined4 *puVar14;
  float *pfVar15;
  undefined4 uVar16;
  uint uVar17;
  float10 fVar18;
  undefined *puVar19;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_40 GHIDRA_FVAR(ushort, 0x40)
#define sStack_3e GHIDRA_FVAR(short, 0x3e)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  uVar4 = (uint3)uStack_68;
  if ((*(char *)((int)this + 200) != '\0') && (*(char *)((int)this + 0xc9) != '\0')) {
    iVar7 = FUN_00b3d410();
    cVar5 = FUN_00e36e00(iVar7);
    uVar12 = CONCAT31(extraout_var,cVar5);
    if (cVar5 == '\0') goto LAB_00d31765;
    puVar19 = &DAT_01654c02;
    *(undefined1 *)((int)this + 0xc9) = 0;
    pvVar8 = (void *)FUN_00b3d320();
    FUN_00b1e410(pvVar8,puVar19);
  }
  piVar9 = (int *)FUN_00b3d240();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
  piStack_60 = piVar9;
  if (piVar9 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x17f243b);
  }
  uStack_68 = (void *)(uint)(uint3)uStack_68;
  uVar17 = 0x1002;
  bVar6 = FUN_00d30830(piVar9);
  switch(CONCAT31(extraout_var_00,bVar6)) {
  case 2: ;
  case 4: ;
    uVar17 = 0x5ecbdffd;
    break;
  case 3: ;
    uVar17 = 0xf212a38b;
    break;
  case 5: ;
    uVar17 = 0xf6879190;
    break;
  case 7: ;
    uVar17 = 0xf36a0c84;
    puVar19 = (undefined *)FUN_00b5b800();
    if (puVar19 == &DAT_01654c10) {
      iVar7 = FUN_00ac8960(piVar10);
      if (iVar7 == 0) {
        iVar7 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),(int)piVar10);
        if (iVar7 != 0) {
          iVar7 = *(int *)(iVar7 + 0x4a8);
          if (iVar7 != 2) goto LAB_00d312ac;
          uVar17 = 0x7e849be;
        }
      }
      else {
        iVar11 = FUN_00c04790(iVar7);
        if (iVar11 == 2) {
          uVar17 = 0x7e849be;
        }
        else {
          iVar7 = FUN_00c04790(iVar7);
LAB_00d312ac: ;
          if (iVar7 != 1) {
            uVar17 = 0x7e849c5;
          }
        }
      }
    }
    break;
  case 8: ;
    uVar17 = 0x514ab7b7;
    break;
  case 9: ;
    uVar17 = 0x314ab7b1;
    break;
  case 10: ;
  case 0xf: ;
    uVar17 = 0x71664d85;
    break;
  case 0xb: ;
  case 0x19: ;
    uVar17 = 0x3b360dc;
    break;
  case 0xc: ;
    uVar17 = 0x3b360e2;
    uStack_68 = (void *)CONCAT13(1,uVar4);
    break;
  case 0xd: ;
  case 0x16: ;
    uVar17 = 0x3b360e4;
    uStack_68 = (void *)CONCAT13(1,uVar4);
    break;
  case 0xe: ;
    uVar17 = 0xf4f6c345;
    break;
  case 0x10: ;
    uVar17 = 0x755c4eb5;
    break;
  case 0x11: ;
  case 0x15: ;
    uVar17 = 0xb14ab7b9;
    break;
  case 0x12: ;
    cVar5 = FUN_00f1b360(*(void **)(DAT_016c7aa4 + 0x78),(char *)piVar10);
    uVar17 = (-(uint)(cVar5 != '\0') & 0x62a9d1) + 0x7a2a419;
    break;
  case 0x13: ;
  case 0x18: ;
    uVar17 = 0x3b360df;
    break;
  case 0x14: ;
    uVar17 = 0x7542cdb5;
    break;
  case 0x17: ;
    uVar17 = 0xb14ab7b6;
    break;
  case 0x1a: ;
    uVar17 = 0x342d221f;
  }
  pvVar8 = (void *)FUN_0067cab0();
  uVar12 = cSPUICursorManager_GetLocalCursor((int)pvVar8);
  if (uVar17 != uVar12) {
    FUN_00801bb0(pvVar8,uVar17);
    uVar12 = (uint)extraout_var_01 << 8;
  }
  GHIDRA_PART(uint3, uStack_68, 0) = CONCAT12(1,(undefined2)uStack_68);
  if (piVar10 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x1186577);
    uVar12 = 0;
    if (piVar9 != (int *)0x0) {
      uVar12 = CONCAT31((int3)((uint)piVar9 >> 8),*(undefined1 *)((int)piVar9 + 0x77));
      GHIDRA_PART(uint3, uStack_68, 0) = CONCAT12(*(undefined1 *)((int)piVar9 + 0x77),(undefined2)uStack_68);
    }
  }
  if (((*(uint *)((int)this + 0xbc) == uVar17) && (piVar10 == *(int **)((int)this + 0xb8))) &&
     (GHIDRA_PART(uchar, uStack_68, 2) == *(char *)((int)this + 0xc0))) {
    *(undefined4 *)((int)this + 0xc4) = 0x3dcccccd;
  }
  else {
    fVar3 = (float)param_1;
    if (param_1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = *(float *)((int)this + 0xc4) - fVar3 * 0.001;
    *(float *)((int)this + 0xc4) = fVar3;
    if ((fVar3 < 1.5258789e-05) ||
       (uVar12 = CONCAT31((int3)(uVar12 >> 8),GHIDRA_PART(uchar, uStack_68, 2)),
       GHIDRA_PART(uchar, uStack_68, 2) != *(char *)((int)this + 0xc0))) {
      *(uint *)((int)this + 0xbc) = uVar17;
      piVar1 = *(int **)((int)this + 0xb8);
      if (piVar10 != piVar1) {
        if (piVar10 != (int *)0x0) {
          uVar12 = (**(code **)*piVar10)((void *)(piVar10));
        }
        *(int **)((int)this + 0xb8) = piVar10;
        if (piVar1 != (int *)0x0) {
          uVar12 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      *(char *)((int)this + 0xc0) = GHIDRA_PART(uchar, uStack_68, 2);
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        uVar12 = (**(code **)(**(int **)((int)this + 0xb4) + 0xc))((void *)(*(int *)((int)this + 0xb4)), 0);
        piVar10 = *(int **)((int)this + 0xb4);
        if (piVar10 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xb4) = 0;
          uVar12 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
      if (((GHIDRA_PART(uchar, uStack_68, 3) != '\0') && (piStack_60 != (int *)0x0)) && (piVar9 != (int *)0x0)) {
        FUN_00434040((undefined2 *)&uStack_38);
        if (*(char *)((int)piVar9 + 0x77) == '\0') {
          uVar16 = 0x5ebfd37c;
          pfVar15 = (float *)(**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &fStack_5c);
          piStack_60 = (int *)ghidra_f2p(((pfVar15[3] + *pfVar15) * 0.5));
          fStack_5c = (pfVar15[4] + pfVar15[1]) * 0.5;
          fStack_58 = (pfVar15[5] + pfVar15[2]) * 0.5;
          uStack_3c = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,SUB42(uStack_3c,0)) | 4);
          uStack_38 = piStack_60;
          fStack_34 = fStack_5c;
          fStack_30 = fStack_58;
          fVar18 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        }
        else {
          uVar16 = 0x8e37991d;
          pfVar15 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
          fStack_34 = *pfVar15;
          fStack_30 = pfVar15[1];
          fStack_2c = pfVar15[2];
          GHIDRA_PART(ushort, uStack_38, 0) = (ushort)uStack_38 | 4;
          GHIDRA_PART(ushort, uStack_38, 2) = GHIDRA_PART(ushort, uStack_38, 2) + 1;
          pfVar15 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
          pfVar13 = FUN_004a9b40(&fStack_5c,pfVar15);
          pcVar2 = *(code **)(*piVar9 + 0x74);
          pfVar15 = afStack_28;
          for (iVar7 = 9; pfVar15 = pfVar15 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
            *pfVar15 = *pfVar13;
            pfVar13 = pfVar13 + 1;
          }
          uStack_38 = (int *)(CONCAT22(GHIDRA_PART(ushort, uStack_38, 2) + 1,(ushort)uStack_38) | 2);
          fVar18 = (float10)(*pcVar2)();
        }
        uStack_38 = (int *)CONCAT22(GHIDRA_PART(ushort, uStack_38, 2) + 1,(ushort)uStack_38);
        afStack_28[0] = (float)fVar18;
        piVar9 = (int *)FUN_0067ddd0();
        iVar7 = *piVar9;
        piVar10 = (int *)((int)this + 0xb4);
        piVar9 = FUN_00a16f40(piVar10);
        uVar12 = (**(code **)(iVar7 + 0x2c))(uVar16,0,piVar9);
        if ((char)uVar12 != '\0') {
          (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &uStack_38);
          uVar12 = (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
        }
      }
    }
  }
  if (((*(int *)((int)this + 0xb4) != 0) && (*(int *)((int)this + 0xb8) != 0)) &&
     (*(int **)((int)this + 0xb8) != (int *)0x0)) {
    piVar9 = (int *)(**(code **)(**(int **)((int)this + 0xb8) + 0xc))((void *)(*(int *)((int)this + 0xb8)), 0x1186577);
    uVar12 = 0;
    if (piVar9 != (int *)0x0) {
      FUN_00434040((undefined2 *)&uStack_3c);
      if (*(char *)((int)piVar9 + 0x77) == '\0') {
        pfVar15 = (float *)(**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &piStack_60);
        uStack_40 = uStack_40 | 4;
        uStack_3c = (pfVar15[3] + *pfVar15) * 0.5;
        piStack_60 = (int *)ghidra_f2p(((pfVar15[4] + pfVar15[1]) * 0.5));
        fStack_5c = (pfVar15[5] + pfVar15[2]) * 0.5;
        sStack_3e = sStack_3e + 1;
        uStack_38 = piStack_60;
        fStack_34 = fStack_5c;
        fVar18 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(ushort)uStack_3c);
        uStack_68 = this;
      }
      else {
        puVar14 = (undefined4 *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        uStack_38 = (int *)*puVar14;
        fStack_34 = (float)puVar14[1];
        fStack_30 = (float)puVar14[2];
        GHIDRA_PART(ushort, uStack_3c, 0) = SUB42(uStack_3c,0) | 4;
        GHIDRA_PART(ushort, uStack_3c, 2) = GHIDRA_PART(ushort, uStack_3c, 2) + 1;
        pfVar15 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
        pfVar15 = FUN_004a9b40((float *)&piStack_60,pfVar15);
        pcVar2 = *(code **)(*piVar9 + 0x74);
        pfVar13 = afStack_28;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar13 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          pfVar13 = pfVar13 + 1;
        }
        GHIDRA_PART(ushort, uStack_3c, 0) = (ushort)uStack_3c | 2;
        GHIDRA_PART(ushort, uStack_3c, 2) = GHIDRA_PART(ushort, uStack_3c, 2) + 1;
        fVar18 = (float10)(*pcVar2)();
        uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(ushort)uStack_3c);
      }
      fStack_2c = (float)fVar18;
      uVar12 = (**(code **)(**(int **)((int)uStack_68 + 0xb4) + 0x18))((void *)(*(int *)((int)uStack_68 + 0xb4)), &uStack_3c);
    }
  }
LAB_00d31765: ;
  return uVar12 & 0xffffff00;
}
#undef uStack_68
#undef piStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_40
#undef sStack_3e
#undef uStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d31a70 @ 0x00d31a70 (SporeApp(V2).c:1483201) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01582ba8
#undef DAT_01582bc8
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(float *)GIMG(0x1582ba8))
#define DAT_01582bc8 (*(uint *)GIMG(0x1582bc8))
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define _DAT_01582bac (*(undefined4 *)GIMG(0x1582bac))
#define _DAT_01582bb0 (*(undefined4 *)GIMG(0x1582bb0))
uint FUN_00d31a70_ghidra(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0xe8);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00d32218();
  extern uint LAB_00d3226e();
  char cVar1;
  int iVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  void *this_01;
  undefined4 uVar7;
  float *pfVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong lVar13;
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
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
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined1, 0x80)
#define uStack_7f GHIDRA_FVAR(undefined1, 0x7f)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define auStack_74 GHIDRA_FARR(undefined4, [29], 0x74)
  
  local_9c = this;
  iVar2 = FUN_00b3d300();
  this_00 = (void *)FUN_00b1fdb0(iVar2);
  uVar3 = FUN_00d2ee70(&local_a8,&local_98);
  fVar11 = 0.0;
  if ((*(char *)((int)this_00 + 0xb5e) != '\0') || (*(char *)((int)this + 0xc0) == '\0'))
  goto LAB_00d3231b;
  local_e4 = DAT_0169e17c;
  local_e0 = DAT_0169e180;
  local_dc = DAT_0169e184;
  uStack_d8 = (float)(CONCAT22(0x100,(ushort)uStack_d8) & 0xffff00ff);
  if (param_1 == '\0') {
    pfVar5 = (float *)(**(code **)(*(int *)((int)this_00 + 0xc0) + 0x2c))((void *)((int)this_00 + 0xc0));
    local_e4 = *pfVar5;
    local_e0 = pfVar5[1];
    local_dc = pfVar5[2];
    piVar4 = (int *)FUN_00b3d250();
    uVar3 = FUN_00d2eab0();
    if ((((char)uVar3 == '\0') && (uVar3 = FUN_00d2eaf0(), (char)uVar3 == '\0')) &&
       ((cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2), cVar1 == '\0' ||
        (cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1), cVar1 != '\0')))) {
      GHIDRA_PART(ushort, uStack_d8, 0) = (ushort)(byte)uStack_d8;
    }
    else {
      GHIDRA_PART(ushort, uStack_d8, 0) = CONCAT11(1,(byte)uStack_d8);
    }
    uVar3 = FUN_00d2eab0();
    if ((char)uVar3 != '\0') {
      local_e4 = local_e4 - local_98 * 2.5;
      local_e0 = local_e0 - fStack_94 * 2.5;
      local_dc = local_dc - fStack_90 * 2.5;
    }
    uVar3 = FUN_00d2eaf0();
    if ((char)uVar3 != '\0') {
      local_e4 = local_98 * 2.5 + local_e4;
      local_e0 = fStack_94 * 2.5 + local_e0;
      local_dc = fStack_90 * 2.5 + local_dc;
    }
    piVar4 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2);
    if (cVar1 != '\0') {
      local_e4 = local_e4 - local_a8 * 2.5;
      local_e0 = local_e0 - fStack_a4 * 2.5;
    }
    piVar4 = (int *)FUN_00b3d250();
    uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1);
    if (((char)uVar3 != '\0') || (DAT_0169e37c != '\0')) {
      local_e4 = local_a8 * 2.5 + local_e4;
      local_e0 = fStack_a4 * 2.5 + local_e0;
      local_dc = fStack_a0 * 2.5 + local_dc;
    }
  }
  else {
    piVar4 = (int *)FUN_00b3d240();
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &local_d4,1);
    fVar11 = *pfVar5;
    fVar12 = pfVar5[1];
    local_e4 = pfVar5[2];
    piVar4 = (int *)FUN_00b3d240();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    if (((piVar4 != (int *)0x0) &&
        (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x17f243b), piVar4 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4)), iVar2 == 0x52aa6122)) {
      piVar4 = FUN_00ac80d0(piVar4,0x52aa6122);
      piVar6 = (int *)(**(code **)(piVar4[0xd] + 0xb0))((void *)(piVar4 + 0xd));
      iVar2 = (**(code **)(piVar4[0xd] + 0xac))((void *)(piVar4 + 0xd));
      if ((piVar6 != (int *)0x0) && (iVar2 != 0)) {
        fStack_cc = 0.0;
        piVar4 = (int *)FUN_0067dd10();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
        this_01 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
        FUN_007c46f0(this_01,&fStack_c8,&fStack_bc);
        local_dc = fStack_bc - fStack_c8;
        uStack_d8 = fStack_b8 - fStack_c4;
        local_d4 = fStack_b4 - fStack_c0;
        fStack_d0 = SQRT(local_d4 * local_d4 + uStack_d8 * uStack_d8 + local_dc * local_dc);
        if (1000.0 < fStack_d0) {
          fVar10 = 1000.0 / fStack_d0;
          fStack_bc = local_dc * fVar10 + fStack_c8;
          fStack_b8 = uStack_d8 * fVar10 + fStack_c4;
          fStack_b4 = local_d4 * fVar10 + fStack_c0;
        }
        fStack_94 = 0.0;
        fStack_90 = 0.0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 3;
        uStack_7f = 1;
        cVar1 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6), &fStack_c8,&fStack_bc,iVar2,&fStack_cc,&fStack_94);
        if (cVar1 != '\0') {
          fVar11 = (fStack_bc - fStack_c8) * fStack_cc + fStack_c8;
          fVar12 = (fStack_b8 - fStack_c4) * fStack_cc + fStack_c4;
          local_e4 = (fStack_b4 - fStack_c0) * fStack_cc + fStack_c0;
          local_e0 = (float)((uint)local_e0 & 0xffffff);
        }
      }
    }
    pfVar5 = (float *)(**(code **)(*(int *)((int)this_00 + 0xc0) + 0x2c))((void *)((int)this_00 + 0xc0));
    fStack_d0 = SQRT((local_e4 - pfVar5[2]) * (local_e4 - pfVar5[2]) +
                     (fVar12 - pfVar5[1]) * (fVar12 - pfVar5[1]) +
                     (fVar11 - *pfVar5) * (fVar11 - *pfVar5));
    uVar3 = (**(code **)(*(int *)((int)this_00 + 0xc0) + 0x74))((void *)((int)this_00 + 0xc0));
    if ((float10)fStack_c8 < extraout_ST0 * (float10)0.5) {
      return uVar3 & 0xffffff00;
    }
  }
  piVar4 = (int *)((int)this_00 + 0xc0);
  if (((local_e4 != DAT_0169e17c) || (local_e0 != DAT_0169e180)) ||
     (uVar3 = (uint)CONCAT21((short)(uVar3 >> 0x10),
                             (local_dc == DAT_0169e184) << 6 |
                             (NAN(local_dc) || NAN(DAT_0169e184)) << 2 | 2U |
                             local_dc < DAT_0169e184) << 8, local_dc != DAT_0169e184)) {
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    fStack_cc = pfVar5[2];
    fStack_d0 = pfVar5[1];
    local_d4 = *pfVar5;
    fStack_b8 = local_dc - fStack_cc;
    fStack_bc = local_e0 - fStack_d0;
    fStack_c0 = local_e4 - local_d4;
    fStack_c4 = SQRT(fStack_c0 * fStack_c0 + fStack_bc * fStack_bc + fStack_b8 * fStack_b8);
    fStack_b4 = fStack_c0;
    fStack_b0 = fStack_bc;
    fStack_ac = fStack_b8;
    if (fStack_c4 <= DAT_01582ba8) {
      fVar9 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      fStack_c8 = (float)fVar9;
      pfVar5 = &DAT_01582bd0;
      if (fVar9 <= (float10)DAT_01582bd0) {
        pfVar5 = &fStack_c8;
      }
      if (fStack_c4 < *pfVar5) {
        iVar2 = *piVar4;
        uVar7 = FUN_00ac9850(auStack_74);
        (**(code **)(iVar2 + 0xdc))(uVar7);
        FUN_007a41a0(&iStack_78);
        uVar3 = *(uint *)(*(int *)((int)this_00 + 0xb4c) + 0x1c8) & 0x10801;
        if (uVar3 == 0) {
          FUN_00c03190(this_00,0x100000,0,0x7f7fffff,0,0,(int *)0x0,'\0');
          uVar3 = FUN_00d2f940(0x100000,0,(int *)0x0);
        }
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      lVar13 = FUN_00bc3190((int)local_9c + 0xa0);
      if (((int)((ulonglong)lVar13 >> 0x20) != 0) || (DAT_01582bc8 < (uint)lVar13)) {
        fVar9 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
        fStack_c8 = (float)fVar9;
        pfVar5 = &fStack_c4;
        if ((float10)fStack_c4 <= fVar9) {
          pfVar5 = &fStack_c8;
        }
        pfVar8 = FUN_00449c20(&fStack_c0,&fStack_b4);
        fVar11 = *pfVar5;
        local_e4 = *pfVar8 * fVar11 + local_d4;
        local_e0 = pfVar8[1] * fVar11 + fStack_d0;
        local_dc = pfVar8[2] * fVar11 + fStack_cc;
      }
    }
    else {
      fVar11 = DAT_01582ba8 / fStack_c4;
      local_e4 = fStack_c0 * fVar11 + local_d4;
      local_e0 = fStack_bc * fVar11 + fStack_d0;
      local_dc = fStack_b8 * fVar11 + fStack_cc;
      local_d4 = local_e4;
      fStack_d0 = local_e0;
      fStack_cc = local_dc;
    }
    if (GHIDRA_PART(uchar, uStack_d8, 3) != '\0') {
      FUN_00d2ec50((int)this_00,&local_e4);
    }
    if ((DAT_0169e37c == '\0') || (param_1 != '\0')) {
      cVar1 = '\0';
      if (param_1 == '\0') goto LAB_00d32218;
LAB_00d3226e: ;
      FUN_00449c20(&local_d4,&fStack_b4);
      FUN_00c1c5c0(this_00,2,&local_e4,&local_d4,_DAT_01582bac,_DAT_01582bb0);
    }
    else {
      cVar1 = '\x01';
LAB_00d32218: ;
      if (GHIDRA_PART(uchar, uStack_d8, 1) == '\0') goto LAB_00d3226e;
      local_d4 = local_a8;
      fStack_d0 = fStack_a4;
      fStack_cc = fStack_a0;
      FUN_00c1c080(this_00,2,&local_e4,&local_d4,_DAT_01582bac,_DAT_01582bb0);
    }
    uVar3 = *(uint *)(*(int *)((int)this_00 + 0xb4c) + 0x1c8) & 0x10801;
    if (uVar3 == 0) {
      FUN_00c03190(this_00,0x100000,0,0x7f7fffff,1,0,(int *)0x0,'\0');
      uVar3 = FUN_00d2f940(0x100000,0,(int *)0x0);
    }
    GHIDRA_PART(uint3, uStack_d8, 0) = CONCAT12(1,(ushort)uStack_d8);
    DAT_0169e37c = cVar1;
  }
  fVar11 = uStack_d8;
  if (((param_1 != '\0') && (GHIDRA_PART(uchar, uStack_d8, 2) != '\0')) && (param_2 != '\0')) {
    uVar3 = FUN_00d30fb0(local_9c,&local_e4);
    fVar11 = uStack_d8;
  }
LAB_00d3231b: ;
  uStack_d8 = fVar11;
  return CONCAT31((int3)(uVar3 >> 8),GHIDRA_PART(uchar, uStack_d8, 2));
}
#undef local_e4
#undef local_e0
#undef local_dc
#undef uStack_d8
#undef local_d4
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
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef local_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7f
#undef iStack_78
#undef auStack_74
#undef DAT_01582ba8
#undef DAT_01582bc8
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(undefined4 *)GIMG(0x1582ba8))
#define DAT_01582bc8 (*(undefined4 *)GIMG(0x1582bc8))
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))

// FUN_00d32330 @ 0x00d32330 (SporeApp(V2).c:1483458) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_01582ba8
#undef DAT_01582bb4
#undef DAT_01582bb8
#undef DAT_01582bbc
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#undef DAT_0169e388
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(float *)GIMG(0x1582ba8))
#define DAT_01582bb4 (*(undefined4 *)GIMG(0x1582bb4))
#define DAT_01582bb8 (*(float *)GIMG(0x1582bb8))
#define DAT_01582bbc (*(float *)GIMG(0x1582bbc))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define DAT_0169e37d (*(undefined1 *)GIMG(0x169e37d))
#define DAT_0169e37f (*(undefined1 *)GIMG(0x169e37f))
#define DAT_0169e380 (*(undefined1 *)GIMG(0x169e380))
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define _DAT_01582bac (*(undefined4 *)GIMG(0x1582bac))
#define _DAT_01582bb0 (*(undefined4 *)GIMG(0x1582bb0))
undefined4 FUN_00d32330_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x140);
  float param_1 = (float)param_1_;
  extern uint LAB_00d3269c();
  extern uint LAB_00d32767();
  extern uint LAB_00d328c3();
  undefined4 stack0xfffffeb8;
  undefined4 stack0xfffffebc;
  undefined4 stack0xfffffec0;
  float fVar1;
  float fVar2;
  bool bVar3;
  void *this;
  char cVar4;
  int iVar5;
  int *this_00;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define pvStack_134 GHIDRA_FVAR(void *, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define iStack_118 GHIDRA_FVAR(int, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define iStack_108 GHIDRA_FVAR(int, 0x108)
#define afStack_104 GHIDRA_FARR(float, [2], 0x104)
#define afStack_fc GHIDRA_FARR(float, [2], 0xfc)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define auStack_f0 GHIDRA_FARR(undefined1, [112], 0xf0)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  local_130 = param_1;
  iVar5 = FUN_00b3d300();
  this_00 = (int *)FUN_00b1fdb0(iVar5);
  FUN_00d38840();
  piVar6 = (int *)FUN_00b3d250();
  if (this_00 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)this_00 + 0xb5e) != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)param_1 + 0xc0) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar7 = (int *)SP_Renderer();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  fStack_10c = (float)piVar7[2];
  afStack_fc[0] = (float)(*piVar7 / 2);
  fVar16 = fStack_10c;
  if ((int)afStack_fc[0] < (int)fStack_10c) {
    fVar16 = (float)(*piVar7 - (int)fStack_10c);
  }
  fStack_12c = (float)(int)fVar16 * 0.5;
  if ((DAT_0169e22c == '\0') && ((char)piVar7[4] == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  piVar7 = (int *)FUN_0067dd30();
  iVar5 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0x636ec26);
  if (((((iVar5 == 0) || (!bVar3)) || (1.0 < local_130)) ||
      ((local_130 < 0.0 || (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x16), cVar4 != '\0')))) ||
     (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x20), cVar4 != '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  FUN_00d2ee70(&fStack_11c,&fStack_10c);
  cVar4 = FUN_00805180();
  this = pvStack_134;
  if (((cVar4 == '\0') || (*(char *)((int)pvStack_134 + 0xc1) == '\0')) ||
     ((((cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 1), cVar4 == '\0' &&
        (((cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 2), cVar4 == '\0' &&
          (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 3), cVar4 == '\0')) &&
         (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 4), cVar4 == '\0')))) &&
       (((cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 5), cVar4 == '\0' &&
         (cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 6), cVar4 == '\0')) && (!bVar3)))) &&
      (DAT_0169e37c == '\0')))) {
    if ((DAT_0169e381 == '\x01') && (DAT_0169e37d == '\0')) {
      piVar6 = this_00 + 0x30;
      pfVar9 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
      fVar16 = *pfVar9;
      fVar1 = pfVar9[1];
      fVar2 = pfVar9[2];
      pfVar9 = (float *)FUN_00d20610((int)piVar6);
      pfVar9 = FUN_00449c20(afStack_fc,pfVar9);
      fVar14 = *pfVar9 * DAT_01582bbc;
      fVar15 = pfVar9[1] * DAT_01582bbc;
      fVar17 = pfVar9[2] * DAT_01582bbc;
      FUN_00d2ec50((int)this_00,(float *)&stack0xfffffec0);
      pfVar9 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      fStack_12c = (fVar14 + fVar16) - *pfVar9;
      fStack_124 = (fVar17 + fVar2) - pfVar9[2];
      fStack_128 = (fVar15 + fVar1) - pfVar9[1];
      fStack_110 = SQRT(fStack_128 * fStack_128 + fStack_124 * fStack_124 + fStack_12c * fStack_12c)
      ;
      if (DAT_01582ba8 < fStack_110) {
        fVar16 = DAT_01582ba8 / fStack_110;
        fStack_12c = fStack_12c * fVar16 + *pfVar9;
        fStack_128 = fStack_128 * fVar16 + pfVar9[1];
        fStack_124 = fStack_124 * fVar16 + pfVar9[2];
        FUN_00d2ec50((int)this_00,(float *)&stack0xfffffec0);
      }
      pfVar9 = afStack_fc;
      uVar12 = _DAT_01582bac;
      puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), pfVar9,_DAT_01582bac,_DAT_01582bb0);
      FUN_00ad2a50(auStack_f0,(undefined4 *)&stack0xfffffebc,puVar11,pfVar9,uVar12);
      cVar4 = DAT_0169e37c;
      (**(code **)(*piVar6 + 0xdc))((void *)(piVar6), auStack_f0);
      if ((*(uint *)(this_00[0x2d3] + 0x1c8) & 0x10801) == 0) {
        FUN_00c03190(this_00,0x100000,0,0x7f7fffff,1,0,(int *)0x0,'\0');
        FUN_00d2f940(0x100000,0,(int *)0x0);
      }
      DAT_0169e37c = cVar4;
      if ((*(char *)((int)this_00 + 0x137) == '\0') && ((this_00[0x44] & 0x1000U) == 0)) {
        iVar5 = *piVar6;
        uVar12 = FUN_00ac9850(aiStack_80);
        (**(code **)(iVar5 + 0xdc))(uVar12);
        FUN_007a41a0(aiStack_80);
      }
      FUN_007a41a0(&iStack_f4);
    }
    DAT_0169e37d = DAT_0169e37c;
    DAT_0169e381 = 0;
    DAT_0169e388 = DAT_0169e388 * 0.4;
    DAT_0169e38c = DAT_0169e38c * 0.4;
    DAT_0169e390 = DAT_0169e390 * 0.4;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined1 *)(this_00 + 0x2d7) = 0;
  iVar5 = FUN_00c0ee70((int)this_00);
  if (iVar5 != 0) {
    FUN_00c0ee70((int)this_00);
  }
  DAT_0169e37f = '\0';
  DAT_0169e380 = '\0';
  cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 1);
  fVar16 = 0.0;
  if (cVar4 != '\0') {
    DAT_0169e380 = '\x01';
    DAT_0169e37c = '\0';
    unaff_ESI = fStack_120;
    fVar16 = fStack_11c;
  }
  cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 2);
  if (cVar4 != '\0') {
    unaff_EDI = -fStack_124 + unaff_EDI;
    unaff_ESI = -fStack_120 + unaff_ESI;
    fVar16 = -fStack_11c + fVar16;
    DAT_0169e380 = '\x01';
    DAT_0169e37c = '\0';
  }
  uVar8 = FUN_00d2eab0();
  if ((char)uVar8 != '\0') {
    unaff_EDI = -fStack_114 + unaff_EDI;
    unaff_ESI = -fStack_110 + unaff_ESI;
    fVar16 = -fStack_10c + fVar16;
    DAT_0169e380 = '\x01';
  }
  uVar8 = FUN_00d2eaf0();
  if ((char)uVar8 != '\0') {
    unaff_ESI = fStack_110 + unaff_ESI;
    unaff_EDI = fStack_114 + unaff_EDI;
    fVar16 = fStack_10c + fVar16;
    DAT_0169e380 = '\x01';
  }
  if (DAT_0169e37c == '\0') {
    if (DAT_0169e380 != '\0') goto LAB_00d3269c;
LAB_00d32767: ;
    DAT_0169e380 = '\0';
    DAT_0169e388 = fStack_124;
    DAT_0169e38c = fStack_120;
  }
  else {
    unaff_EDI = unaff_EDI + fStack_124;
    unaff_ESI = fStack_120 + unaff_ESI;
    fVar16 = fStack_11c + fVar16;
    DAT_0169e380 = '\x01';
LAB_00d3269c: ;
    if (unaff_ESI * unaff_ESI + fVar16 * fVar16 + unaff_EDI * unaff_EDI <= 1e-06) goto LAB_00d32767;
    FUN_00436ce0((float *)&pvStack_134,(float *)&stack0xfffffeb8);
    pfVar9 = FUN_00436ce0((float *)&pvStack_134,(float *)&stack0xfffffeb8);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    fStack_11c = pfVar9[2];
  }
  fStack_13c = 0.0;
  fStack_138 = DAT_01582bb4;
  DAT_0169e390 = fStack_11c;
  puVar10 = (undefined *)FUN_00b5b800();
  if (puVar10 == &DAT_01654c05) {
    fStack_138 = DAT_01582bb8;
  }
  else if (puVar10 == &DAT_01654c10) {
    fVar13 = FUN_00d2f2a0();
    fStack_138 = (float)fVar13;
  }
  uVar8 = FUN_008d2fb0(0x3ea);
  if ((char)uVar8 == '\0') {
    piVar6 = (int *)FUN_00b3d250();
    cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 3);
    if (cVar4 != '\0') {
      fStack_13c = fStack_138 * 0.017453292;
      DAT_0169e37f = '\x01';
    }
  }
  uVar8 = FUN_008d2fb0(0x3ea);
  if ((char)uVar8 == '\0') {
    piVar6 = (int *)FUN_00b3d250();
    cVar4 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 4);
    if (cVar4 != '\0') {
      fStack_13c = fStack_13c - fStack_138 * 0.017453292;
      DAT_0169e37f = '\x01';
    }
  }
  if (bVar3) {
    if (iStack_108 < iStack_118) {
      fVar16 = -1.0;
    }
    else {
      fVar16 = 1.0;
    }
    if (fStack_138 * fVar16 != 0.0) {
      fStack_13c = fStack_138 * fVar16 * 0.017453292 + fStack_13c;
      DAT_0169e37f = '\x01';
    }
  }
  uVar8 = FUN_00d2eab0();
  if ((char)uVar8 == '\0') {
    uVar8 = FUN_00d2eaf0();
    bVar3 = false;
    if ((char)uVar8 == '\0') goto LAB_00d328c3;
  }
  bVar3 = true;
LAB_00d328c3: ;
  if ((DAT_0169e37f == '\0') || (bVar3)) {
    pfVar9 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
    FUN_00436ce0((float *)&pvStack_134,pfVar9);
    fVar16 = fStack_12c * DAT_0169e390 + local_130 * DAT_0169e38c +
             ghidra_p2f((void *)(pvStack_134)) * DAT_0169e388;
    pvStack_134 = (void *)ghidra_f2p((DAT_0169e388 - ghidra_p2f((void *)(pvStack_134)) * fVar16));
    local_130 = DAT_0169e38c - local_130 * fVar16;
    fStack_12c = DAT_0169e390 - fStack_12c * fVar16;
    pfVar9 = FUN_00436ce0(afStack_104,(float *)&pvStack_134);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    DAT_0169e390 = pfVar9[2];
    DAT_0169e37f = '\0';
  }
  else {
    pfVar9 = (float *)(**(code **)(this_00[0x30] + 0x2c))((void *)(this_00 + 0x30));
    FUN_00436ce0((float *)&pvStack_134,pfVar9);
    pfVar9 = FUN_00436ce0(afStack_104,(float *)&stack0xfffffeb8);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    DAT_0169e390 = pfVar9[2];
    pfVar9 = (float *)SetQuaternionFromAxisAngle(afStack_104,(float *)&pvStack_134,fStack_13c);
    FUN_00799320((float *)&pvStack_134,pfVar9);
    pfVar9 = (float *)FUN_0059aed0(afStack_104,&DAT_0169e388,(float *)&pvStack_134);
    DAT_0169e388 = *pfVar9;
    DAT_0169e38c = pfVar9[1];
    DAT_0169e390 = pfVar9[2];
  }
  pfVar9 = FUN_00436ce0(afStack_104,&DAT_0169e388);
  DAT_0169e388 = *pfVar9;
  DAT_0169e38c = pfVar9[1];
  DAT_0169e390 = pfVar9[2];
  DAT_0169e381 = 1;
  FUN_00d31a70(this,'\0','\x01');
  iVar5 = FUN_00c0ee70((int)this_00);
  if ((iVar5 != 0) && (iVar5 = FUN_00c0ee70((int)this_00), *(char *)(iVar5 + 0xb5e) != '\0')) {
    (**(code **)(*this_00 + 0x84))((void *)(this_00), 0,0,0);
  }
  DAT_0169e37d = DAT_0169e37c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_13c
#undef fStack_138
#undef pvStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef iStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef iStack_108
#undef afStack_104
#undef afStack_fc
#undef iStack_f4
#undef auStack_f0
#undef aiStack_80
#undef DAT_01582ba8
#undef DAT_01582bb4
#undef DAT_01582bb8
#undef DAT_01582bbc
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#undef DAT_0169e388
#undef _DAT_01582bac
#undef _DAT_01582bb0
#define DAT_01582ba8 (*(undefined4 *)GIMG(0x1582ba8))
#define DAT_01582bb4 (*(float *)GIMG(0x1582bb4))
#define DAT_01582bb8 (*(undefined4 *)GIMG(0x1582bb8))
#define DAT_01582bbc (*(undefined4 *)GIMG(0x1582bbc))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))
#define DAT_0169e37d (*(char *)GIMG(0x169e37d))
#define DAT_0169e37f (*(char *)GIMG(0x169e37f))
#define DAT_0169e380 (*(char *)GIMG(0x169e380))
#define DAT_0169e381 (*(char *)GIMG(0x169e381))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00d32df0 @ 0x00d32df0 (SporeApp(V2).c:1483753) [ci_lift, code_label, vcall_this]
#undef DAT_0169e170
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e170 (*(char *)GIMG(0x169e170))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define DAT_0169e37d (*(undefined1 *)GIMG(0x169e37d))
#define DAT_0169e37f (*(undefined1 *)GIMG(0x169e37f))
#define DAT_0169e380 (*(undefined1 *)GIMG(0x169e380))
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
void FUN_00d32df0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00d32f69();
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(char *)((int)this + 0x54) == '\0') {
    DAT_0169e37d = 0;
    DAT_0169e37c = 0;
    DAT_0169e37e = 0;
    DAT_0169e381 = 0;
    DAT_0169e37f = 0;
    DAT_0169e380 = 0;
  }
  else {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    if (iVar2 != 0) {
      cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x16);
      if (cVar1 == '\0') {
        DAT_0169e37e = 0;
      }
    }
    piVar3 = (int *)FUN_00b3d250();
    iVar4 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if (piVar3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2a7ecd2);
    }
    if (((iVar4 == 0) || ((iVar5 != 0 && (*(char *)(iVar5 + 0x314) != '\0')))) &&
       (DAT_0169e170 != '\0')) {
      FUN_00d32330(ghidra_p2f((void *)(this)));
    }
    cVar1 = FUN_00feba90((int)this + 0xa0);
    if (cVar1 != '\0') {
      FUN_00d31a70(this,'\x01','\0');
      if (DAT_0169e170 != '\0') {
        FUN_00d32330(ghidra_p2f((void *)(this)));
      }
    }
    if (*(int *)((int)this + 0xe0) != 0) {
      piVar3 = (int *)FUN_00c41ec0(iVar2 + 0xc0);
      if (piVar3[0x17] != 0) {
        pfVar6 = (float *)FUN_00c423c0(piVar3);
        fVar8 = pfVar6[1] - *(float *)((int)this + 0xe8);
        fVar9 = pfVar6[2] - *(float *)((int)this + 0xec);
        fVar7 = *pfVar6 - *(float *)((int)this + 0xe4);
        if (fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7 <= 1.0) goto LAB_00d32f69;
      }
      (**(code **)(**(int **)((int)this + 0xe0) + 0xc))((void *)(*(int *)((int)this + 0xe0)), 1);
      piVar3 = *(int **)((int)this + 0xe0);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xe0) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
LAB_00d32f69: ;
  if (*(char *)((int)this + 0xc1) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x16);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 2);
        if (cVar1 == '\0') {
          *(undefined1 *)((int)this + 0xc1) = 1;
        }
      }
    }
  }
  return;
}
#undef DAT_0169e170
#undef DAT_0169e37c
#undef DAT_0169e37d
#undef DAT_0169e37f
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e170 (*(undefined1 *)GIMG(0x169e170))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))
#define DAT_0169e37d (*(char *)GIMG(0x169e37d))
#define DAT_0169e37f (*(char *)GIMG(0x169e37f))
#define DAT_0169e380 (*(char *)GIMG(0x169e380))
#define DAT_0169e381 (*(char *)GIMG(0x169e381))

// FUN_00d32fb0 @ 0x00d32fb0 (SporeApp(V2).c:1483840) [ci_lift]
void FUN_00d32fb0_ghidra(void *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  if (piVar1 != (int *)0x0) {
    FUN_00d32df0(param_1,piVar1);
  }
  return;
}

// FUN_00d32fd0 @ 0x00d32fd0 (SporeApp(V2).c:1483854) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d32fd0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  byte bVar1;
  bool bVar2;
  char cVar3;
  int3 extraout_var;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  uint *puVar8;
  void *pvVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  bVar1 = FUN_00d30830(param_1);
  iVar11 = CONCAT31(extraout_var,bVar1);
  if (-1 < extraout_var) {
    if (iVar11 < 3) {
      return GHIDRA_UNKNOWN_RET;
    }
    if (iVar11 == 4) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00b1fdb0(iVar4);
  if (param_1 == (int *)0x0) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    piVar13 = piVar6;
    if ((piVar6 != (int *)0x0) && (iVar4 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar4 == 0x18eb45e)) {
      piVar12 = piVar6;
      FUN_00b3d4c0();
      FUN_00ba4f30(piVar12);
      goto LAB_00d33045;
    }
  }
  piVar6 = (int *)0x0;
LAB_00d33045: ;
  puVar7 = (undefined *)FUN_00b5b800();
  if ((puVar7 == &DAT_01654c10) && (piVar13 != (int *)0x0)) {
    iVar4 = FUN_00b3d380();
    uVar14 = *(uint *)(iVar4 + 0x48);
    bVar2 = FUN_00f0a690((char *)piVar13);
    if ((bVar2) && ((uVar14 & 1) == 0)) {
      FUN_00f0a750(piVar13);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  switch(iVar11) {
  case 6: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,1,0,(int *)0x0,'\0');
    return (undefined4)FUN_00d2f940(0,0x40000,(int *)0x0);
  case 7: ;
    iVar11 = *piVar5;
    uVar18 = 0;
    uVar17 = 0;
    uVar16 = FUN_00ae6740(piVar13);
    (**(code **)(iVar11 + 0x84))(uVar16,uVar17,uVar18);
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c10) {
      uVar14 = 0x533535db;
      FUN_00d38840();
      FUN_00d3cdc0(uVar14);
    }
    return (undefined4)FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x100000,0,0x7f7fffff,(int *)0x0);
  case 8: ;
    iVar11 = *piVar5;
    uVar18 = 0;
    uVar17 = 1;
    uVar16 = FUN_00ae6740(piVar13);
    (**(code **)(iVar11 + 0x84))(uVar16,uVar17,uVar18);
    FUN_00c03190(piVar5,0x40000,0,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0x40000,0,piVar13);
  case 9: ;
    if (piVar6 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = piVar6 + 0x16a;
    }
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), piVar13,0,0);
    FUN_00c03190(piVar5,8,0,0x7f7fffff,0,0,piVar6,'\0');
    FUN_00d2f940(8,0,piVar6);
    return (undefined4)FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),8,0,0x40a00000,piVar5);
  case 10: ;
    if (*(int *)(piVar5[0x2d3] + 0x1d8) == 0x13fefca7) {
      return (undefined4)FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x40000000,0x7f7fffff,piVar13);
    }
    FUN_00c03190(piVar5,0,0x40000000,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0,0x40000000,piVar13);
  case 0xb: ;
    iVar11 = FUN_00c03190(piVar5,0,0x40000,0x41f00000,7,0,piVar6,'\0');
    if (iVar11 != 0) {
      uVar14 = FUN_00c0f780((int)piVar6);
      *(uint *)(iVar11 + 0x10) = uVar14;
    }
    return (undefined4)FUN_00d2f940(0,0x40000,piVar6);
  case 0xc: ;
    piVar12 = (int *)0x0;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c10) {
      uVar14 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),piVar5,(int)piVar13,(undefined1 *)0x0);
    }
    else {
      uVar14 = FUN_00c0f780((int)piVar5);
    }
    if (uVar14 != 0xffffffff) {
      piVar12 = (int *)FUN_00c0f8a0(piVar5,uVar14);
    }
    iVar11 = FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,6,(uint)piVar12,piVar13,'\0');
    if (iVar11 != 0) {
      *(uint *)(iVar11 + 0x10) = uVar14;
    }
    FUN_00d2f940(0,0x40000,piVar13);
    if (piVar6 != (int *)0x0) {
      if (((uint)piVar6[0x2d6] >> 8 & 1) == 0) {
        puVar8 = FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),0,0x40000,0x41f00000,piVar5);
        piVar5 = (int *)FUN_00c0c360(piVar12);
        FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),0,0x8000,0x7f7fffff,piVar5);
      }
      else {
        puVar8 = (uint *)FUN_00c0bf10(piVar6,0,0x40000,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0
                                      ,0,piVar5,'\0');
      }
      if (puVar8 != (uint *)0x0) {
        puVar8[3] = 7;
        puVar8[4] = uVar14;
        return GHIDRA_UNKNOWN_RET;
      }
      return GHIDRA_UNKNOWN_RET;
    }
    return GHIDRA_UNKNOWN_RET;
  case 0xd: ;
    iVar11 = *piVar5;
    uVar18 = 0;
    uVar17 = 1;
    uVar16 = FUN_00ae6740(piVar13);
    (**(code **)(iVar11 + 0x84))(uVar16,uVar17,uVar18);
    uVar14 = 3;
    break;
  default: ;
    return GHIDRA_UNKNOWN_RET;
  case 0xf: ;
    piVar6 = (int *)FUN_00c0dac0(piVar5);
    puVar7 = (undefined *)FUN_00b5b800();
    if ((puVar7 == &DAT_01654c10) && ((int *)piVar5[0x39d] != (int *)0xffffffff)) {
      piVar6 = (int *)piVar5[0x39d];
    }
    FUN_00d49920(piVar6);
    return (undefined4)FUN_00d2f940(0x10000,0,piVar13);
  case 0x10: ;
    FUN_00c03190(piVar5,0x10000,0,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0x10000,0,piVar13);
  case 0x11: ;
    piVar6 = (int *)FUN_00c0db10(piVar5);
    puVar7 = (undefined *)FUN_00b5b800();
    if ((puVar7 == &DAT_01654c10) && ((int *)piVar5[0x39c] != (int *)0xffffffff)) {
      piVar6 = (int *)piVar5[0x39c];
    }
    FUN_00d49920(piVar6);
    return (undefined4)FUN_00d2f940(0x10,0,piVar13);
  case 0x13: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    FUN_00c03190(piVar5,0,0x8000,0x7f7fffff,0,0,piVar13,'\0');
    return (undefined4)FUN_00d2f940(0,0x8000,piVar13);
  case 0x14: ;
    piVar5 = (int *)FUN_00b1fc00(piVar13);
    if (piVar5 != (int *)0x0) {
      FUN_00b5f950(&DAT_01582d10,piVar5);
      return (undefined4)FUN_00809db0(&PTR_PTR_01582d0c,(undefined4 *)&DAT_01582d00);
    }
    return GHIDRA_UNKNOWN_RET;
  case 0x15: ;
    FUN_00c03190(piVar5,0x80,0,0x7f7fffff,0,0,piVar13,'\x01');
    return (undefined4)FUN_00d2f940(0x80,0,piVar13);
  case 0x16: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 3;
    break;
  case 0x17: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    piVar13 = FUN_00ac80d0(piVar13,0x2c9cc91);
    if (piVar13[0x5b] == 0) {
      piVar6 = (int *)FUN_00b058a0((int)piVar13);
      if ((piVar6 != (int *)0x0) &&
         (iVar11 = FUN_00c03190(piVar5,0x20,0,0x7f7fffff,0,0,piVar6,'\0'), iVar11 != 0)) {
        *(int *)(iVar11 + 0x10) = piVar13[0x59];
        *(undefined1 *)(piVar5 + 0x2d7) = 0;
        return (undefined4)FUN_00d2f940(0x20,0,piVar13);
      }
    }
    else {
      FUN_00c03190(piVar5,0x20,0,0x7f7fffff,0,0,piVar13,'\0');
    }
    *(undefined1 *)(piVar5 + 0x2d7) = 0;
    return (undefined4)FUN_00d2f940(0x20,0,piVar13);
  case 0x18: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 2;
    break;
  case 0x19: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 4;
    break;
  case 0x1a: ;
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    uVar14 = 5;
    break;
  case 0x1b: ;
    piVar13 = FUN_00ac80d0(piVar13,0x18ebadc);
    pvVar9 = (void *)FUN_01021260();
    cVar3 = FUN_00c74400(pvVar9,(uint *)(piVar13 + 0x1e0));
    if (cVar3 == '\0') {
      FUN_00c74470(pvVar9,(uint *)(piVar13 + 0x1e0));
    }
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
    (**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
    pfVar10 = (float *)(**(code **)(piVar13[0xd] + 0x2c))((void *)(piVar13 + 0xd));
    pfVar15 = afStack_18;
    pvVar9 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar9,pfVar15,pfVar10);
    FUN_00449c20(afStack_24,(float *)&stack0xffffffd0);
    uVar17 = 0x40000000;
    pfVar15 = afStack_24;
    uVar16 = 0x3f800000;
    pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
    return (undefined4)FUN_00c1c5c0(piVar5,2,pfVar10,pfVar15,uVar16,uVar17);
  case 0x1c: ;
    *(undefined1 *)(piVar5 + 0x2d7) = 0;
    if (*(char *)((int)this + 0x106) != '\0') {
      cVar3 = FUN_00feba90((int)this + 0xa0);
      if (cVar3 == '\0') {
        FUN_00bc30f0((int)this + 0xa0);
        *(undefined1 *)((int)this + 0xc1) = 0;
        piVar5 = (int *)FUN_0067dd10();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
        piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        iVar11 = FUN_00b60a50(piVar5);
        if (iVar11 != 0) {
          *(undefined1 *)(iVar11 + 0x315) = 1;
        }
      }
    }
    FUN_00d31a70(this,'\x01','\x01');
    DAT_0169e37e = *(undefined1 *)((int)this + 0x106);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,uVar14,0,piVar13,'\0');
  return (undefined4)FUN_00d2f940(0,0x40000,piVar13);
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_24
#undef afStack_18
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d33ec0 @ 0x00d33ec0 (SporeApp(V2).c:1484370) [frame, vcall_this]
void FUN_00d33ec0(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined *puVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_1 == 0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 != &DAT_01654c10) {
      local_20 = 0x23a6ccd;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x23a7919;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2a0349a;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2c9cc8e;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2a8fe3c;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x3a25119;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x23a79d8;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x2785dd8;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x23a6cc8;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x40ce1b1;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0x1b92b27;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
      local_20 = 0xb033b403;
      local_1c = 0;
      local_18 = 100;
      FUN_00cd92b0(&local_14,&local_20);
    }
  }
  else {
    if (param_1 != 1) {
      return;
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_20 = 0x23a6cc8;
    local_1c = 0;
    local_18 = 100;
    FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_20);
  }
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,1);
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

// FUN_00d34230 @ 0x00d34230 (SporeApp(V2).c:1484489) [vcall_this]
void FUN_00d34230(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x58);
  piVar1 = *(int **)(param_1 + 0x5c);
  while (piVar2 != piVar1) {
    puVar3 = (undefined4 *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)puVar3[0x19];
      if (piVar1 != (int *)0x0) {
        puVar3[0x19] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      puVar3[1] = puVar3[1] & 0xfffffffe;
      (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
    }
    if (piVar2 + 1 < *(int **)(param_1 + 0x5c)) {
      FUN_005f4e10(piVar2 + 1,*(int **)(param_1 + 0x5c),piVar2);
    }
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -4;
    puVar3 = (undefined4 *)**(int **)(param_1 + 0x5c);
    if (puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
    piVar1 = *(int **)(param_1 + 0x5c);
  }
  return;
}

// FUN_00d342d0 @ 0x00d342d0 (SporeApp(V2).c:1484531) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01582bdc
#undef DAT_01582be0
#undef DAT_01582be4
#undef DAT_01582be8
#undef DAT_01582bec
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef _DAT_01582bd8
#undef _DAT_01582bf0
#undef _DAT_01582bf4
#define DAT_01582bdc (*(float *)GIMG(0x1582bdc))
#define DAT_01582be0 (*(float *)GIMG(0x1582be0))
#define DAT_01582be4 (*(float *)GIMG(0x1582be4))
#define DAT_01582be8 (*(float *)GIMG(0x1582be8))
#define DAT_01582bec (*(float *)GIMG(0x1582bec))
#define DAT_0169e17c (*(undefined4 *)GIMG(0x169e17c))
#define DAT_0169e180 (*(undefined4 *)GIMG(0x169e180))
#define DAT_0169e184 (*(undefined4 *)GIMG(0x169e184))
#define _DAT_01582bd8 (*(undefined4 *)GIMG(0x1582bd8))
#define _DAT_01582bf0 (*(undefined4 *)GIMG(0x1582bf0))
#define _DAT_01582bf4 (*(undefined4 *)GIMG(0x1582bf4))
void FUN_00d342d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x510);
  extern uint LAB_00d34615();
  extern uint LAB_00d9a9c0();
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  undefined *puVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  void *this;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_50c GHIDRA_FVAR(int *, 0x50c)
#define piStack_508 GHIDRA_FVAR(int *, 0x508)
#define iStack_504 GHIDRA_FVAR(int, 0x504)
#define fStack_500 GHIDRA_FVAR(float, 0x500)
#define fStack_4fc GHIDRA_FVAR(float, 0x4fc)
#define fStack_4f8 GHIDRA_FVAR(float, 0x4f8)
#define fStack_4f4 GHIDRA_FVAR(float, 0x4f4)
#define fStack_4f0 GHIDRA_FVAR(float, 0x4f0)
#define fStack_4ec GHIDRA_FVAR(float, 0x4ec)
#define uStack_4e8 GHIDRA_FVAR(uint, 0x4e8)
#define local_4e1 GHIDRA_FVAR(char, 0x4e1)
#define fStack_4e0 GHIDRA_FVAR(float, 0x4e0)
#define local_4dc GHIDRA_FVAR(float, 0x4dc)
#define local_4d8 GHIDRA_FVAR(float, 0x4d8)
#define local_4d4 GHIDRA_FVAR(float, 0x4d4)
#define local_4d0 GHIDRA_FVAR(int, 0x4d0)
#define fStack_4cc GHIDRA_FVAR(float, 0x4cc)
#define fStack_4c8 GHIDRA_FVAR(float, 0x4c8)
#define fStack_4c4 GHIDRA_FVAR(float, 0x4c4)
#define fStack_4c0 GHIDRA_FVAR(float, 0x4c0)
#define fStack_4bc GHIDRA_FVAR(float, 0x4bc)
#define fStack_4b8 GHIDRA_FVAR(float, 0x4b8)
#define fStack_4b4 GHIDRA_FVAR(float, 0x4b4)
#define iStack_4b0 GHIDRA_FVAR(int, 0x4b0)
#define piStack_4ac GHIDRA_FVAR(int *, 0x4ac)
#define fStack_4a8 GHIDRA_FVAR(float, 0x4a8)
#define fStack_4a4 GHIDRA_FVAR(float, 0x4a4)
#define fStack_4a0 GHIDRA_FVAR(float, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define fStack_494 GHIDRA_FVAR(float, 0x494)
#define pfStack_490 GHIDRA_FVAR(float *, 0x490)
#define fStack_48c GHIDRA_FVAR(float, 0x48c)
#define fStack_488 GHIDRA_FVAR(float, 0x488)
#define fStack_484 GHIDRA_FVAR(float, 0x484)
#define fStack_480 GHIDRA_FVAR(float, 0x480)
#define uStack_47c GHIDRA_FVAR(uint, 0x47c)
#define fStack_478 GHIDRA_FVAR(float, 0x478)
#define fStack_474 GHIDRA_FVAR(float, 0x474)
#define fStack_470 GHIDRA_FVAR(float, 0x470)
#define auStack_46c GHIDRA_FARR(undefined1, [4], 0x46c)
#define fStack_468 GHIDRA_FVAR(float, 0x468)
#define fStack_464 GHIDRA_FVAR(float, 0x464)
#define fStack_460 GHIDRA_FVAR(float, 0x460)
#define fStack_45c GHIDRA_FVAR(float, 0x45c)
#define fStack_458 GHIDRA_FVAR(float, 0x458)
#define piStack_454 GHIDRA_FVAR(int *, 0x454)
#define piStack_450 GHIDRA_FVAR(int *, 0x450)
#define puStack_44c GHIDRA_FVAR(undefined1 *, 0x44c)
#define uStack_440 GHIDRA_FVAR(undefined4, 0x440)
#define aiStack_43c GHIDRA_FARR(int, [128], 0x43c)
#define auStack_23c GHIDRA_FARR(undefined1, [36], 0x23c)
#define piStack_218 GHIDRA_FVAR(int *, 0x218)
#define piStack_214 GHIDRA_FVAR(int *, 0x214)
#define aiStack_200 GHIDRA_FARR(int, [128], 0x200)
  
  piVar13 = (int *)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2);
  local_50c = (int *)0x0;
  local_4d0 = param_1;
  if (piVar13 != (int *)0x0) {
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x58) + (int)local_50c * 4);
      if (iVar9 != 0) {
        *(float *)(iVar9 + 0x70) = DAT_0169e17c;
        *(float *)(iVar9 + 0x74) = DAT_0169e180;
        *(float *)(iVar9 + 0x78) = DAT_0169e184;
        *(float *)(iVar9 + 0x7c) = DAT_0169e17c;
        *(float *)(iVar9 + 0x80) = DAT_0169e180;
        *(float *)(iVar9 + 0x84) = DAT_0169e184;
        *(undefined4 *)(iVar9 + 0x6c) = 0;
        *(undefined4 *)(iVar9 + 0x60) = 0;
        puVar14 = &DAT_0169e1cc;
        puVar11 = (undefined4 *)(iVar9 + 0x1c);
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar11 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar11 = puVar11 + 1;
        }
        *(undefined4 *)(iVar9 + 0x18) = 0x3f800000;
        *(float *)(iVar9 + 0xc) = DAT_0169e17c;
        *(float *)(iVar9 + 0x10) = DAT_0169e180;
        *(float *)(iVar9 + 0x14) = DAT_0169e184;
        *(undefined2 *)(iVar9 + 8) = 0;
        *(undefined2 *)(iVar9 + 10) = 0;
        piVar10 = *(int **)(iVar9 + 100);
        if (piVar10 != (int *)0x0) {
          *(undefined4 *)(iVar9 + 100) = 0;
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
          param_1 = local_4d0;
        }
        *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffe;
      }
      local_50c = (int *)((int)local_50c + 1);
    } while (local_50c < piVar13);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  local_4e1 = puVar7 == &DAT_01654c10;
  local_4dc = DAT_0169e17c;
  local_4d8 = DAT_0169e180;
  local_4d4 = DAT_0169e184;
  if ((bool)local_4e1) {
    piVar13 = (int *)FUN_00b3d240();
    piVar13 = (int *)(**(code **)(*piVar13 + 0x30))((void *)(piVar13));
    if ((piVar13 == (int *)0x0) ||
       (piVar13 = (int *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), 0x1186577), piVar13 == (int *)0x0)) {
      piVar13 = (int *)FUN_00b3d240();
      pfVar8 = (float *)(**(code **)(*piVar13 + 0x3c))((void *)(piVar13), auStack_46c,1);
    }
    else {
      pfVar8 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
    }
  }
  else {
    piVar13 = (int *)FUN_00b3d240();
    pfVar8 = (float *)(**(code **)(*piVar13 + 0x3c))((void *)(piVar13), auStack_46c,1);
  }
  local_4dc = *pfVar8;
  local_4d8 = pfVar8[1];
  local_4d4 = pfVar8[2];
  piStack_454 = aiStack_43c;
  puStack_44c = auStack_23c;
  uStack_440 = 0;
  piStack_450 = piStack_454;
  iVar9 = FUN_00b3d300();
  uStack_4e8 = FUN_00b1fdb0(iVar9);
  if (uStack_4e8 != 0) {
    piStack_218 = aiStack_200;
    piStack_214 = piStack_218;
    piVar13 = (int *)FUN_00b3d240();
    cVar5 = (**(code **)(*piVar13 + 0x48))
                      ((void *)(piVar13), &local_4dc,0x41a00000,&piStack_218,0,&LAB_00d9a9c0,uStack_4e8);
    piVar13 = piStack_218;
    piVar10 = piStack_214;
    if (cVar5 != '\0') {
      if (piStack_218 != piStack_214) {
        do {
          if (((int *)*piVar13 != (int *)0x0) &&
             (piVar10 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x17f243b),
             piVar10 != (int *)0x0)) {
            iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
            if (iVar9 == 0x18eb45e) {
              if (*(char *)((int)piVar10 + 0x135) != '\0') {
                cVar5 = (**(code **)(piVar10[0x30] + 0x48))((void *)(piVar10 + 0x30));
                if (((cVar5 != '\0') &&
                    (cVar5 = (**(code **)(piVar10[0x30] + 0x58))((void *)(piVar10 + 0x30)), cVar5 == '\0')) &&
                   (*(char *)((int)piVar10 + 0xb5e) == '\0')) {
                  FUN_00ad72e0(&local_50c,piVar10 + 0x30);
                  FUN_00afc470(&piStack_454,(int *)&local_50c);
                  piVar10 = local_50c;
LAB_00d3463f: ;
                  if (piVar10 != (int *)0x0) {
                    (**(code **)(*piVar10 + 0xc0))((void *)(piVar10));
                  }
                }
              }
            }
            else {
              iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
              if (iVar9 == 0x2c9cc91) {
                bVar6 = FUN_00c0b7a0(uStack_4e8);
                if (bVar6) {
                  if (piVar10[0x5b] != 2) {
                    bVar6 = piVar10[0x5b] == 1;
                    goto LAB_00d34613;
                  }
LAB_00d34615: ;
                  piStack_508 = piVar10 + 0xd;
                  if (piStack_508 != (int *)0x0) {
                    (**(code **)(*piStack_508 + 0xbc))((void *)(piStack_508));
                  }
                  FUN_00afc470(&piStack_454,(int *)&piStack_508);
                  piVar10 = piStack_508;
                  goto LAB_00d3463f;
                }
              }
              else {
                iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
                if (iVar9 == 0x3a2511e) {
                  bVar6 = piVar10[0x44] == 2;
LAB_00d34613: ;
                  if (bVar6) goto LAB_00d34615;
                }
              }
            }
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != piStack_214);
      }
      FUN_00c7dac0(piStack_454,piStack_450,local_4dc,local_4d8,local_4d4);
      piVar13 = piStack_218;
      piVar10 = piStack_214;
    }
    for (; piVar4 = piStack_214, piVar13 < piStack_214; piVar13 = piVar13 + 1) {
      piStack_214 = piVar10;
      if ((int *)*piVar13 != (int *)0x0) {
        (**(code **)(*(int *)*piVar13 + 0xc0))((void *)(*piVar13));
      }
      piVar10 = piStack_214;
      piStack_214 = piVar4;
    }
    piStack_214 = piVar10;
    if ((piStack_218 != (int *)0x0) && (piStack_218[-1] != 0)) {
      FUN_00f47380((int)piStack_218);
    }
  }
  if (piStack_454 == piStack_450) {
    if (piStack_454 == (int *)0x0) {
      return;
    }
    iVar9 = piStack_454[-1];
  }
  else {
    piVar13 = (int *)FUN_0067dd10();
    piVar13 = (int *)(**(code **)(*piVar13 + 0x50))((void *)(piVar13));
    this = (void *)(**(code **)(*piVar13 + 0x1c))((void *)(piVar13));
    fStack_4c0 = DAT_0169e17c;
    fStack_4bc = DAT_0169e180;
    fStack_4b8 = DAT_0169e184;
    fStack_460 = DAT_0169e17c;
    fStack_45c = DAT_0169e180;
    fStack_458 = DAT_0169e184;
    if (this != (void *)0x0) {
      FUN_007c3d30(this,&fStack_4c0,&fStack_460,(undefined4 *)0x0,(undefined4 *)0x0);
    }
    pfStack_490 = (float *)(**(code **)(*(int *)(uStack_4e8 + 0xc0) + 0x2c))((void *)(uStack_4e8 + 0xc0));
    fVar17 = *pfStack_490;
    fStack_4c8 = fStack_4bc - pfStack_490[1];
    fStack_4c4 = fStack_4b8 - pfStack_490[2];
    fStack_480 = 1.0 / SQRT(fVar17 * fVar17 + pfStack_490[1] * pfStack_490[1] +
                            pfStack_490[2] * pfStack_490[2] + 1e-08);
    fStack_488 = fVar17 * fStack_480;
    fStack_484 = pfStack_490[1] * fStack_480;
    fStack_480 = pfStack_490[2] * fStack_480;
    fVar16 = fStack_4c4 * fStack_480 + fStack_4c8 * fStack_484 + (fStack_4c0 - fVar17) * fStack_488;
    fStack_4cc = (fStack_4c0 - fVar17) - fVar16 * fStack_488;
    fStack_4c4 = fStack_4c4 - fVar16 * fStack_480;
    fStack_4c8 = fStack_4c8 - fVar16 * fStack_484;
    fStack_4a0 = 1.0 / SQRT(fStack_4c8 * fStack_4c8 +
                            fStack_4c4 * fStack_4c4 + fStack_4cc * fStack_4cc + 1e-08);
    fStack_4a8 = fStack_4a0 * fStack_4cc;
    piStack_4ac = (int *)((int)piStack_450 - (int)piStack_454 >> 2);
    uStack_47c = *(int *)(local_4d0 + 0x5c) - *(int *)(local_4d0 + 0x58) >> 2;
    fStack_4a4 = fStack_4a0 * fStack_4c8;
    fStack_4a0 = fStack_4a0 * fStack_4c4;
    iStack_4b0 = 0;
    iStack_504 = 0;
    local_50c = (int *)0x0;
    uStack_4e8 = 0;
    piVar13 = piStack_454;
    piVar10 = piStack_450;
    if (piStack_4ac != (int *)0x0) {
      do {
        piVar13 = piStack_454;
        piVar10 = piStack_450;
        if (uStack_47c <= uStack_4e8) break;
        piVar13 = (int *)piStack_454[(int)local_50c];
        local_50c = (int *)((int)local_50c + 1);
        if ((piVar13 != (int *)0x0) &&
           (piVar10 = (int *)(**(code **)(*piVar13 + 0xb8))((void *)(piVar13), 0x17f243b), piVar10 != (int *)0x0)) {
          iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
          if (iVar9 == 0x18eb45e) {
            fStack_4b4 = 0.0;
            piStack_508 = (int *)0x0;
            pfVar8 = (float *)(**(code **)(piVar10[0x30] + 0x2c))((void *)(piVar10 + 0x30));
            fStack_4cc = fStack_4c0 - *pfVar8;
            fStack_4c8 = fStack_4bc - pfVar8[1];
            fStack_4c4 = fStack_4b8 - pfVar8[2];
            fStack_478 = *pfVar8 - *pfStack_490;
            fStack_474 = pfVar8[1] - pfStack_490[1];
            fStack_470 = pfVar8[2] - pfStack_490[2];
            fStack_48c = SQRT(fStack_4cc * fStack_4cc +
                              fStack_4c8 * fStack_4c8 + fStack_4c4 * fStack_4c4);
            if ((local_4e1 == '\0') ||
               (_DAT_01582bf4 <=
                SQRT(fStack_478 * fStack_478 + fStack_474 * fStack_474 + fStack_470 * fStack_470)))
            {
              fVar17 = fStack_478 * fStack_488 + fStack_470 * fStack_480 + fStack_474 * fStack_484;
              fStack_494 = fStack_470 - fVar17 * fStack_480;
              fStack_49c = fStack_478 - fVar17 * fStack_488;
              fStack_498 = fStack_474 - fVar17 * fStack_484;
              fStack_4e0 = 1.0 / SQRT(fStack_49c * fStack_49c +
                                      fStack_498 * fStack_498 + fStack_494 * fStack_494 + 1e-08);
              if (fStack_4e0 * fStack_494 * fStack_4a0 + fStack_4e0 * fStack_498 * fStack_4a4 +
                  fStack_4e0 * fStack_49c * fStack_4a8 < DAT_01582bec) {
                pfVar8 = (float *)FUN_00d20610((int)(piVar10 + 0x30));
                fVar17 = SQRT(*pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]);
                if (DAT_01582be4 < fVar17) {
                  fStack_4b4 = (fVar17 - DAT_01582be4) / (DAT_01582be8 - DAT_01582be4);
                }
                if (DAT_01582bdc < fStack_48c) {
                  piStack_508 = (int *)ghidra_f2p(((fStack_48c - DAT_01582bdc) / (DAT_01582be0 - DAT_01582be4)))
                  ;
                }
                fStack_4e0 = (ghidra_p2f((void *)(piStack_508)) + fStack_4b4) * 0.5 * (_DAT_01582bd8 - 1.0) + 1.0;
                pfVar8 = (float *)(**(code **)(piVar10[0x30] + 0x68))((void *)(piVar10 + 0x30));
                fVar17 = pfVar8[3];
                fVar16 = pfVar8[4];
                fVar1 = pfVar8[5];
                fVar2 = *pfVar8;
                fStack_468 = pfVar8[1];
                fStack_464 = pfVar8[2];
                fVar18 = fStack_4e0;
                if (_DAT_01582bf0 <=
                    SQRT((fVar16 - fStack_468) * (fVar16 - fStack_468) +
                         (fVar1 - fStack_464) * (fVar1 - fStack_464) +
                         (fVar17 - fVar2) * (fVar17 - fVar2)) * fStack_4e0) {
                  fVar18 = 1.0;
                }
                fStack_4f4 = (fVar2 + fVar17) * 0.5;
                fStack_4f0 = (fVar16 + fStack_468) * 0.5;
                fStack_4ec = (fVar1 + fStack_464) * 0.5;
                fStack_468 = fStack_468 - fStack_4f0;
                fStack_464 = fStack_464 - fStack_4ec;
                fStack_500 = fVar18 * (fVar2 - fStack_4f4) + fStack_4f4;
                fStack_4fc = fVar18 * fStack_468 + fStack_4f0;
                fStack_4f8 = fVar18 * fStack_464 + fStack_4ec;
                fStack_4f4 = fVar18 * (fVar17 - fStack_4f4) + fStack_4f4;
                fStack_4f0 = fVar18 * (fVar16 - fStack_4f0) + fStack_4f0;
                fStack_4ec = fVar18 * (fVar1 - fStack_4ec) + fStack_4ec;
                if (1.0 <= fVar18) goto LAB_00d34e20;
              }
            }
          }
          else {
            iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
            if (iVar9 == 0x2c9cc91) {
              iVar9 = iStack_4b0 + 1;
              bVar6 = iStack_4b0 < 3;
              iStack_4b0 = iVar9;
              if (bVar6) {
                fStack_4f4 = DAT_01582cf4;
                fStack_4f0 = DAT_01582cf8;
                fStack_4ec = DAT_01582cfc;
                fStack_500 = DAT_01582ce8;
                fStack_4fc = DAT_01582cec;
                fStack_4f8 = DAT_01582cf0;
LAB_00d34e20: ;
                puVar14 = *(undefined4 **)(*(int *)(local_4d0 + 0x58) + uStack_4e8 * 4);
                uStack_4e8 = uStack_4e8 + 1;
                if (puVar14 != (undefined4 *)0x0) {
                  puVar14[0x1f] = fStack_4f4;
                  puVar14[0x20] = fStack_4f0;
                  puVar14[0x21] = fStack_4ec;
                  puVar14[0x1c] = fStack_500;
                  puVar14[0x1d] = fStack_4fc;
                  puVar14[0x1e] = fStack_4f8;
                  puVar14[0x1b] =
                       SQRT((fStack_4ec - fStack_4f8) * (fStack_4ec - fStack_4f8) +
                            (fStack_4f0 - fStack_4fc) * (fStack_4f0 - fStack_4fc) +
                            (fStack_4f4 - fStack_500) * (fStack_4f4 - fStack_500));
                  puVar11 = (undefined4 *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
                  puVar14[3] = *puVar11;
                  puVar14[4] = puVar11[1];
                  uVar3 = puVar11[2];
                  *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 4;
                  *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
                  puVar14[5] = uVar3;
                  pfVar8 = (float *)(**(code **)(*piVar13 + 0x30))((void *)(piVar13));
                  puVar11 = FUN_0059c190(auStack_23c,pfVar8);
                  puVar15 = puVar14 + 7;
                  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar15 = *puVar11;
                    puVar11 = puVar11 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 2;
                  *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
                  piVar13 = (int *)puVar14[0x19];
                  if (piVar10 != piVar13) {
                    (**(code **)*piVar10)((void *)(piVar10));
                    puVar14[0x19] = piVar10;
                    if (piVar13 != (int *)0x0) {
                      (**(code **)(*piVar13 + 4))((void *)(piVar13));
                    }
                  }
                  puVar14[0x18] = 0x2e72cae;
                  puVar14[1] = puVar14[1] | 1;
                  (**(code **)(*(int *)*puVar14 + 0x16c))((void *)(*puVar14), puVar14,1);
                }
              }
            }
            else {
              iVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
              if ((iVar9 == 0x3a2511e) &&
                 (iVar9 = iStack_504 + 1, bVar6 = iStack_504 < 3, iStack_504 = iVar9, bVar6)) {
                pfVar8 = (float *)(**(code **)(*piVar13 + 0x68))((void *)(piVar13));
                fStack_4f4 = pfVar8[3];
                fStack_4f0 = pfVar8[4];
                fStack_4ec = pfVar8[5];
                fStack_500 = *pfVar8;
                fStack_4fc = pfVar8[1];
                fStack_4f8 = pfVar8[2];
                goto LAB_00d34e20;
              }
            }
          }
        }
        piVar13 = piStack_454;
        piVar10 = piStack_450;
      } while (local_50c < piStack_4ac);
    }
    for (; piVar4 = piStack_450, piVar13 < piStack_450; piVar13 = piVar13 + 1) {
      piStack_450 = piVar10;
      if ((int *)*piVar13 != (int *)0x0) {
        (**(code **)(*(int *)*piVar13 + 0xc0))((void *)(*piVar13));
      }
      piVar10 = piStack_450;
      piStack_450 = piVar4;
    }
    if (piStack_454 == (int *)0x0) {
      return;
    }
    iVar9 = piStack_454[-1];
    piStack_450 = piVar10;
  }
  if (iVar9 != 0) {
    FUN_00f47380((int)piStack_454);
  }
  return;
}
#undef local_50c
#undef piStack_508
#undef iStack_504
#undef fStack_500
#undef fStack_4fc
#undef fStack_4f8
#undef fStack_4f4
#undef fStack_4f0
#undef fStack_4ec
#undef uStack_4e8
#undef local_4e1
#undef fStack_4e0
#undef local_4dc
#undef local_4d8
#undef local_4d4
#undef local_4d0
#undef fStack_4cc
#undef fStack_4c8
#undef fStack_4c4
#undef fStack_4c0
#undef fStack_4bc
#undef fStack_4b8
#undef fStack_4b4
#undef iStack_4b0
#undef piStack_4ac
#undef fStack_4a8
#undef fStack_4a4
#undef fStack_4a0
#undef fStack_49c
#undef fStack_498
#undef fStack_494
#undef pfStack_490
#undef fStack_48c
#undef fStack_488
#undef fStack_484
#undef fStack_480
#undef uStack_47c
#undef fStack_478
#undef fStack_474
#undef fStack_470
#undef auStack_46c
#undef fStack_468
#undef fStack_464
#undef fStack_460
#undef fStack_45c
#undef fStack_458
#undef piStack_454
#undef piStack_450
#undef puStack_44c
#undef uStack_440
#undef aiStack_43c
#undef auStack_23c
#undef piStack_218
#undef piStack_214
#undef aiStack_200
#undef DAT_01582bdc
#undef DAT_01582be0
#undef DAT_01582be4
#undef DAT_01582be8
#undef DAT_01582bec
#undef DAT_0169e17c
#undef DAT_0169e180
#undef DAT_0169e184
#undef _DAT_01582bd8
#undef _DAT_01582bf0
#undef _DAT_01582bf4
#define DAT_01582bdc (*(undefined4 *)GIMG(0x1582bdc))
#define DAT_01582be0 (*(undefined4 *)GIMG(0x1582be0))
#define DAT_01582be4 (*(undefined4 *)GIMG(0x1582be4))
#define DAT_01582be8 (*(undefined4 *)GIMG(0x1582be8))
#define DAT_01582bec (*(undefined4 *)GIMG(0x1582bec))
#define DAT_0169e17c (*(float *)GIMG(0x169e17c))
#define DAT_0169e180 (*(float *)GIMG(0x169e180))
#define DAT_0169e184 (*(float *)GIMG(0x169e184))

// FUN_00d35190 @ 0x00d35190 (SporeApp(V2).c:1485085) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01582bc8
#undef DAT_0169e170
#undef DAT_0169e294
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#undef _DAT_01582d20
#define DAT_01582bc8 (*(uint *)GIMG(0x1582bc8))
#define DAT_0169e170 (*(char *)GIMG(0x169e170))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e37c (*(char *)GIMG(0x169e37c))
#define _DAT_01582bac (*(undefined4 *)GIMG(0x1582bac))
#define _DAT_01582bb0 (*(undefined4 *)GIMG(0x1582bb0))
#define _DAT_01582d20 (*(undefined4 *)GIMG(0x1582d20))
undefined4 FUN_00d35190_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x1a8);
  extern uint LAB_00d3528d();
  extern uint LAB_00d3534d();
  extern uint LAB_00d35424();
  extern uint LAB_00d354a3();
  extern uint LAB_00d35d4b();
  extern uint LAB_00d35d98();
  undefined4 stack0xfffffe14;
  undefined4 stack0xfffffe4c;
  char cVar1;
  int *in_EAX;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined3 uVar15;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  float fVar12;
  float *pfVar13;
  int iVar14;
  float unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  bool bVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  longlong lVar20;
  undefined4 in_stack_fffffe14;
  undefined4 in_stack_fffffe18;
  undefined4 in_stack_fffffe1c;
  undefined4 in_stack_fffffe20;
  undefined4 in_stack_fffffe24;
  undefined4 in_stack_fffffe28;
  undefined *puVar21;
  int *piVar22;
  int iVar23;
  char cVar24;
#define local_1a8 GHIDRA_FVAR(int, 0x1a8)
#define piStack_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define piStack_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define piStack_19c GHIDRA_FVAR(int *, 0x19c)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define piStack_18c GHIDRA_FVAR(int *, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define piStack_158 GHIDRA_FVAR(int *, 0x158)
#define auStack_154 GHIDRA_FARR(undefined4, [3], 0x154)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define afStack_130 GHIDRA_FARR(float, [3], 0x130)
#define auStack_124 GHIDRA_FARR(undefined4, [3], 0x124)
#define afStack_118 GHIDRA_FARR(float, [2], 0x118)
#define afStack_110 GHIDRA_FARR(float, [4], 0x110)
#define piStack_100 GHIDRA_FVAR(int *, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define auStack_f0 GHIDRA_FARR(undefined1, [8], 0xf0)
#define aiStack_e8 GHIDRA_FARR(int, [29], 0xe8)
#define aiStack_74 GHIDRA_FARR(int, [29], 0x74)
  
  local_190 = 0.0;
  if (param_1 == 0x477f66c) {
    iVar2 = FUN_00b3d4d0();
    FUN_00ad7dc0(iVar2);
    iVar2 = FUN_00d38840();
    FUN_00d2c200(*(void **)(iVar2 + 0x68),0);
    cVar24 = '\x01';
    puVar21 = &DAT_01654c02;
    cVar1 = '\x01';
    pvVar3 = (void *)FUN_00b3d410();
    uVar4 = FUN_00e3e350(pvVar3,cVar1,puVar21,cVar24);
    if (*(char *)((int)this + 0xbc) == '\0') {
      puVar21 = &DAT_01654c02;
      pvVar3 = (void *)FUN_00b3d320();
      uVar4 = FUN_00b1e410(pvVar3,puVar21);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    *(undefined1 *)((int)this + 0xbd) = 1;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (param_1 == 0xd33b6aa2) {
    uVar4 = FUN_00bc3170((int)this + 0x58);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (*(char *)((int)this + 0xc) != '\0') {
    if (param_1 == 0x44eaa93) {
  LAB_00d3528d: ;
      uVar4 = FUN_00d2eb70();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    piVar5 = (int *)FUN_00b3d250();
    iVar2 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    if (iVar2 == 2) {
      if (param_1 == 0x452e0ca) {
        FUN_00dd1840('\x01');
  LAB_00d352f3: ;
        piVar5 = (int *)FUN_00b3d250();
        uVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0xb332763d) {
        piVar5 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
        puVar6 = (uint *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
        in_EAX = (int *)0x0;
        if (puVar6 != (uint *)0x0) {
          piVar5 = (int *)FUN_00bd6a60(puVar6);
          in_EAX = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            uVar4 = FUN_00dd1aa0(piVar5);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else {
        in_EAX = (int *)0x0;
        if (param_1 == 0xf3327645) goto LAB_00d3528d;
      }
      goto LAB_00d366af;
    }
    if (param_1 == 0x620222b) {
  LAB_00d3534d: ;
      uVar4 = FUN_00d2ebc0();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    piVar5 = (int *)FUN_00b3d250();
    iVar2 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    if (iVar2 == 3) {
      if (param_1 == 0x620271c) {
        FUN_00e09a50('\0');
        goto LAB_00d352f3;
      }
      if (param_1 == 0x62663dc) {
        piVar5 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
        puVar6 = (uint *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
        in_EAX = (int *)0x0;
        if (puVar6 != (uint *)0x0) {
          piVar5 = (int *)FUN_00bd6a60(puVar6);
          in_EAX = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            uVar4 = FUN_00e09bf0(piVar5);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else {
        in_EAX = (int *)0x0;
        if (param_1 == 0x62663dd) goto LAB_00d3534d;
      }
      goto LAB_00d366af;
    }
    iVar2 = FUN_00b3d300();
    piVar5 = (int *)FUN_00b1fdb0(iVar2);
    in_EAX = piVar5;
    if (*(char *)((int)piVar5 + 0xb5e) == '\0') {
      if ((param_2 == (int *)0x0) ||
         (piVar7 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2)), piVar7 == (int *)0x0)) {
        puVar6 = (uint *)0x0;
    LAB_00d35424: ;
        piStack_1a0 = (int *)0x0;
        local_190 = 1.4013e-45;
        piVar7 = FUN_005bf350(&fStack_144,&piStack_1a0);
      }
      else {
        puVar6 = (uint *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        fStack_194 = (float)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        piVar7 = piStack_18c;
        if (piStack_18c == (int *)0x0) goto LAB_00d35424;
      }
      piVar7 = FUN_005727b0(piVar7);
      iVar2 = *piVar7;
      if ((((uint)local_190 & 1) != 0) && (((uint)fStack_134 & 4) != 0)) {
        FUN_0093db80(&fStack_144,'\0');
      }
      in_EAX = (int *)FUN_00d51660();
      if (((uint)in_EAX[0x1b] >> 4 & 1) != 0) {
        if (param_1 == 0x1c41da1) {
          (**(code **)(*piVar5 + 0xe8))((void *)(piVar5));
          piVar7 = FUN_00d539d0();
          if (piVar7 != (int *)0x0) {
            FUN_00d52e40(1);
          }
    LAB_00d354a3: ;
          uVar4 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        goto LAB_00d366af;
      }
      uVar15 = (undefined3)((uint)in_EAX >> 8);
      if (param_1 < 0x4fe41c1) {
        if (param_1 == 0x4fe41c0) {
          if (puVar6 != (uint *)0x0) {
            piVar5 = (int *)FUN_00bd6a60(puVar6);
            in_EAX = (int *)0x0;
            if (((piVar5 != (int *)0x0) &&
                (in_EAX = FUN_00ac80d0(piVar5,0x18eb45e), in_EAX != (int *)0x0)) && (in_EAX[0x2c8] != 0)
               ) {
              uVar4 = FUN_00435e90();
              FUN_00435ed0(0x65f6559d,uVar4);
              iVar2 = in_EAX[0x16a];
              (**(code **)(iVar2 + 0x58))();
              uVar4 = (**(code **)(iVar2 + 0x18))();
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
        }
        else if (param_1 < 0x1c6d8ae) {
          if (param_1 == 0x1c6d8ad) {
            if (puVar6 != (uint *)0x0) {
              piVar7 = (int *)FUN_00bd6a60(puVar6);
              in_EAX = (int *)0x0;
              if ((piVar7 != (int *)0x0) &&
                 (in_EAX = FUN_00ac80d0(piVar7,0x18eb45e), in_EAX != (int *)0x0)) {
                piVar5 = in_EAX;
              }
            }
            if ((piVar5 != (int *)0x0) && (piVar5[0x2c8] != 0)) {
              FUN_00bfd1a0(piVar5 + 0x16a,20.0);
              fVar18 = FUN_00c0b9c0((int)piVar5);
              uVar4 = FUN_00c0b9d0(piVar5,(float)(fVar18 + (float10)20.0));
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          else if (param_1 < 0x1c0e6e8) {
            if (param_1 == 0x1c0e6e7) {
              piStack_1a0 = (int *)0x4;
              iVar2 = (**(code **)(*piVar5 + 0xd8))((void *)(piVar5));
              fStack_174 = (float)(iVar2 + 1);
              (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
              piVar5 = FUN_00d539d0();
              in_EAX = (int *)0x0;
              if (piVar5 != (int *)0x0) {
                piVar5[6] = 3;
                return CONCAT31((int3)((uint)piVar5 >> 8),1);
              }
            }
            else {
              if (param_1 == 0x19d5174) {
                if (DAT_0169e170 == '\0') {
                  uVar8 = FUN_00d31a70((void *)((int)this + -0x48),'\x01','\x01');
                  DAT_0169e37e = 1;
                  return CONCAT31((int3)(uVar8 >> 8),1);
                }
                uVar4 = FUN_00d32330((float)((int)this + -0x48));
                DAT_0169e37e = 0;
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
              if (param_1 == 0x19edcf3) {
                *(undefined1 *)(piVar5 + 0x2d7) = 0;
                cVar1 = FUN_00feba90((int)this + 0x58);
                if (cVar1 == '\0') {
                  FUN_00bc30f0((int)this + 0x58);
                  *(undefined1 *)((int)this + 0x79) = 0;
                }
                uVar8 = FUN_00d31a70((void *)((int)this + -0x48),'\x01','\0');
                DAT_0169e37e = 1;
                return CONCAT31((int3)(uVar8 >> 8),1);
              }
              if (param_1 == 0x1c0e5ee) {
                fVar18 = FUN_00d2e350();
                uVar4 = FUN_00d2e8a0((float)(((float10)1.1 * fVar18 + (float10)50.0) - fVar18));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
          else {
            if (param_1 == 0x1c38e3b) {
              piVar5 = (int *)0x0;
              if (puVar6 != (uint *)0x0) {
                piVar5 = (int *)FUN_00bd6a60(puVar6);
              }
              uVar4 = FUN_00d32fd0((void *)((int)this + -0x48),piVar5);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            if (param_1 == 0x1c41da1) {
              iVar2 = FUN_00c0ee60((int)piVar5);
              if (iVar2 != 0) goto LAB_00d354a3;
              piVar5 = (int *)FUN_00b3d250();
              in_EAX = (int *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
              if (in_EAX == (int *)0x0) {
                piVar5 = (int *)SP_MessageServer();
                uVar4 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
        }
        else if (param_1 < 0x2c4bfdb) {
          if (param_1 == 0x2c4bfda) {
            iVar2 = FUN_0067cab0();
            cVar1 = FUN_00801400(iVar2);
            cVar1 = cVar1 == '\0';
            pvVar3 = (void *)FUN_0067cab0();
            uVar4 = FUN_008013d0(pvVar3,cVar1);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (param_1 == 0x248d179) {
            piVar5 = (int *)&DAT_00000001;
            pvVar3 = (void *)FUN_00d38840();
            uVar4 = FUN_00d3c6a0(pvVar3,piVar5);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if ((param_1 == 0x274847c) && (puVar6 != (uint *)0x0)) {
            piVar5 = (int *)FUN_00bd6a60(puVar6);
            in_EAX = (int *)0x0;
            if ((piVar5 != (int *)0x0) &&
               (in_EAX = (int *)FUN_00ac8710(piVar5), piVar5 = DAT_0168e814, in_EAX != (int *)0x0)) {
              if (DAT_0168e814 != in_EAX) {
                piVar5 = FUN_00c70110(&DAT_0168e814,in_EAX);
                return CONCAT31((int3)((uint)piVar5 >> 8),1);
              }
              if (DAT_0168e814 != (int *)0x0) {
                DAT_0168e814 = (int *)0x0;
                uVar4 = (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
        }
        else {
          if (param_1 == 0x2c4bfde) {
            *(bool *)((int)this + 0x79) = iVar2 == 0;
            return CONCAT31(uVar15,1);
          }
          if (param_1 == 0x3c7560d) {
            FUN_00c03190(piVar5,0,0x40000,0x7f7fffff,2,0,(int *)0x0,'\0');
            uVar4 = FUN_00d2f940(0,0x40000,(int *)0x0);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        goto LAB_00d366af;
      }
      if (0x716b83ff < param_1) {
        if (param_1 < 0xb0ee2730) {
          if (param_1 == 0xb0ee272f) {
            FUN_00b3d300();
            fVar19 = 6.0;
            fVar12 = 3.0;
            pfVar13 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
            pfVar10 = afStack_130;
            pvVar3 = (void *)FUN_00b3d350();
            FUN_00b81780(pvVar3,pfVar10,pfVar13,fVar12,fVar19);
            iVar2 = piVar5[0x2c8];
            cVar24 = '\0';
            iVar23 = 0;
            cVar1 = '\0';
            iVar14 = 1;
            pfVar10 = afStack_130;
            pvVar3 = (void *)FUN_00b3d300();
            piVar7 = FUN_00b23940(pvVar3,pfVar10,iVar2,iVar14,cVar1,iVar23,cVar24);
            in_EAX = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              iVar2 = FUN_00c04590((int)piVar5);
              piVar7[0x22] = *(int *)(iVar2 + 0x88);
              piVar7[0x3c] = *(int *)(iVar2 + 0xf0);
              FUN_00c6ace0(piVar7,'\x01');
              uVar4 = FUN_00c6b540((int)piVar7);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          else {
            if (param_1 == 0x915a6a39) {
              FUN_00b41a40(&piStack_19c,piVar5 + 0x449);
              if (piStack_19c != piStack_198) {
                do {
                  piVar7 = (int *)FUN_00ac8960(*(int **)(*piStack_19c + 8));
                  if (((piVar7 != (int *)0x0) && (*(char *)((int)piVar7 + 0xb5e) == '\0')) &&
                     (((uint)piVar7[0x2d6] >> 8 & 1) == 0)) {
                    pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
                    pfVar13 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
                    if ((pfVar13[2] - pfVar10[2]) * (pfVar13[2] - pfVar10[2]) +
                        (pfVar13[1] - pfVar10[1]) * (pfVar13[1] - pfVar10[1]) +
                        (*pfVar13 - *pfVar10) * (*pfVar13 - *pfVar10) < 100.0) {
                      piVar7[0x2d6] = piVar7[0x2d6] | 0x80;
                      puVar6 = (uint *)(piVar7 + 0x2ca);
                      piVar9 = (int *)0x3;
                      pvVar3 = (void *)FUN_00b3d4c0();
                      FUN_00ba48b0(pvVar3,piVar9,puVar6,piVar7);
                    }
                  }
                  FUN_00b3d850((int *)&piStack_19c);
                } while (piStack_19c != piStack_198);
              }
              piVar5 = (int *)FUN_00d37cb0();
              uVar4 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            if (param_1 == 0x940666d2) {
              uVar8 = 0;
              pvVar3 = (void *)FUN_00b3d3f0();
              uVar4 = FUN_00e190c0(pvVar3,uVar8);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
        }
        else if (param_1 == 0xd02dcc68) {
          iStack_160 = (int)this + 0x58;
          lVar20 = FUN_00bc3190(iStack_160);
          if ((((int)((ulonglong)lVar20 >> 0x20) == 0) && ((uint)lVar20 <= DAT_01582bc8)) ||
             (*(char *)((int)this + 0x78) == '\0')) {
            if (iVar2 != 0) {
              *(undefined1 *)(piVar5 + 0x2d7) = 0;
              FUN_00d31a70((void *)((int)this + -0x48),'\x01','\x01');
              cVar1 = (**(code **)(piVar5[0x30] + 0xf8))((void *)(piVar5 + 0x30));
              if (cVar1 == '\0') {
                FUN_00c14750(piVar5,'\x01');
              }
            }
          }
          else {
            piVar7 = piVar5 + 0x30;
            pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
            (**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
            cVar1 = FUN_00c0c120((int)piVar5);
            if (cVar1 == '\0') {
              fVar12 = 2.0;
            }
            else {
              fVar12 = 4.5;
            }
            fStack_188 = fStack_170 * fVar12 + *pfVar10;
            fStack_184 = pfVar10[1] + fStack_16c * fVar12;
            fStack_180 = pfVar10[2] + fStack_168 * fVar12;
            FUN_00d2ec50((int)piVar5,&fStack_188);
            FUN_00d20610((int)piVar7);
            pfVar10 = afStack_110;
            pfVar13 = (float *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
            fVar18 = FUN_00455cc0(pfVar13,pfVar10);
            fStack_180 = -1.0;
            local_190 = 1.0;
            piStack_15c = (int *)ghidra_f2p((float)fVar18);
            if ((float)fVar18 <= -1.0) {
              piStack_15c = (int *)0xbf800000;
            }
            if (1.0 <= ghidra_p2f((void *)(piStack_15c))) {
              piStack_15c = (int *)0x3f800000;
            }
            fVar18 = (float10)ghidra_CIacos();
            fStack_180 = 0.0;
            local_190 = 1.0;
            piStack_15c = (int *)ghidra_f2p((float)(fVar18 * (float10)1.4285715));
            if ((float)(fVar18 * (float10)1.4285715) <= 0.0) {
              piStack_15c = (int *)0x0;
            }
            if (1.0 <= ghidra_p2f((void *)(piStack_15c))) {
              piStack_15c = (int *)0x3f800000;
            }
            fVar12 = ghidra_p2f((void *)(piStack_15c)) * 1.1 + 0.4;
            iVar2 = *piVar7;
            FUN_00ad29d0(auStack_f0,&piStack_18c,fVar12 + _DAT_01582bac,fVar12 + _DAT_01582bb0);
            (**(code **)(iVar2 + 0xdc))();
            FUN_007a41a0(aiStack_e8);
            if ((*(char *)((int)piVar5 + 0x137) == '\0') && ((piVar5[0x44] & 0x1000U) == 0)) {
              iVar2 = *piVar7;
              FUN_00ac9850(aiStack_74);
              (**(code **)(iVar2 + 0xdc))();
              FUN_007a41a0(aiStack_74);
            }
            if ((*(uint *)(piVar5[0x2d3] + 0x1c8) & 0x10801) == 0) {
              FUN_00c03190(piVar5,0x100000,0,0x7f7fffff,0,0,(int *)0x0,'\0');
              FUN_00d2f940(0x100000,0,(int *)0x0);
            }
          }
          DAT_0169e37e = DAT_0169e170 == '\0';
          in_EAX = (int *)FUN_00bc3170(iStack_160);
          *(undefined1 *)((int)this + 0x79) = 1;
        }
        else if (param_1 == 0xd34b9713) {
          (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
          _Dst_0169e370 = &DAT_00000004;
          uVar4 = FUN_00d2e8a0(DAT_01582e38 + DAT_01582e3c + DAT_01582e40 + DAT_01582e44);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        goto LAB_00d366af;
      }
      if (param_1 == 0x716b83ff) {
        FUN_00b41a40(&piStack_19c,piVar5 + 0x449);
        in_EAX = piStack_19c;
        if (piStack_19c != piStack_198) {
          do {
            iVar2 = FUN_00ac8960(*(int **)(*piStack_19c + 8));
            if (((iVar2 != 0) && (*(char *)(iVar2 + 0xb5e) == '\0')) &&
               ((*(uint *)(iVar2 + 0xb58) >> 8 & 1) == 0)) {
              pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
              pfVar13 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
              if ((pfVar13[2] - pfVar10[2]) * (pfVar13[2] - pfVar10[2]) +
                  (pfVar13[1] - pfVar10[1]) * (pfVar13[1] - pfVar10[1]) +
                  (*pfVar13 - *pfVar10) * (*pfVar13 - *pfVar10) < 100.0) {
                (**(code **)(*(int *)(iVar2 + 0x5a8) + 0x18))((void *)(iVar2 + 0x5a8));
                iVar14 = FUN_008e7f80(iVar2 + 0x5a8);
                if (iVar14 == 2) {
                  uStack_f8 = 0;
                  piStack_100 = piVar5;
                  iStack_fc = iVar2;
                  FUN_00d39360(DAT_0169e294,0xd335362c,(int *)&piStack_100);
                }
              }
            }
            FUN_00b3d850((int *)&piStack_19c);
          } while (piStack_19c != piStack_198);
          return CONCAT31((int3)((uint)piStack_19c >> 8),1);
        }
        goto LAB_00d366af;
      }
      if (0x13cdf6fa < param_1) {
        if (param_1 == 0x50e6232d) {
          if (puVar6 != (uint *)0x0) {
            piVar5 = (int *)FUN_00bd6a60(puVar6);
            in_EAX = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              piVar5 = (int *)FUN_00ac86f0(piVar5);
              in_EAX = (int *)0x0;
              if (piVar5 != (int *)0x0) {
                uVar4 = (**(code **)(*piVar5 + 0x48))((void *)(piVar5));
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
            }
          }
        }
        else if (param_1 == 0x53c4bde7) {
          DAT_0169e37c = DAT_0169e37c == '\0';
          in_EAX = (int *)CONCAT31(uVar15,DAT_0169e37c);
          if ((bool)DAT_0169e37c) {
            uVar4 = FUN_00d32330((float)((int)this + -0x48));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        goto LAB_00d366af;
      }
      if (param_1 == 0x13cdf6fa) {
        iVar2 = FUN_00d2e490();
        uVar4 = FUN_00d2e4a0((uint)(iVar2 == 0),'\x01');
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 != 0x51893a3) {
        if (param_1 != 0x64d50e0) {
          if (param_1 == 0x65fa504) {
            uVar4 = FUN_00b676a0();
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          goto LAB_00d366af;
        }
        if (puVar6 == (uint *)0x0) goto LAB_00d366af;
        piVar7 = (int *)FUN_00bd6a60(puVar6);
        piVar7 = (int *)FUN_00ac8960(piVar7);
        in_EAX = (int *)0x0;
        if (piVar7 == (int *)0x0) goto LAB_00d366af;
        FUN_00b3d4c0();
        FUN_00ba4f30(piVar7);
        (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
        goto LAB_00d35f73;
      }
      piStack_18c = (int *)0x0;
      puVar21 = (undefined *)FUN_00b5b800();
      if (puVar21 == &DAT_01654c10) {
        (**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
        fStack_170 = 3.4028235e+38;
        piStack_15c = (int *)0x7f7fffff;
        fStack_174 = 0.0;
        piVar7 = (int *)FUN_00c0ee60((int)piVar5);
        piStack_1a0 = piVar7;
        piVar9 = (int *)FUN_0067dd10();
        piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
        pvVar3 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
        FUN_007c3d30(pvVar3,&fStack_184,auStack_124,auStack_154,&fStack_16c);
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
          pfVar10 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
          piStack_19c = (int *)ghidra_f2p((*pfVar10 - fStack_184));
          piStack_198 = (int *)ghidra_f2p((pfVar10[1] - fStack_180));
          fStack_194 = pfVar10[2] - fStack_17c;
          pfVar10 = FUN_00449c20(afStack_118,(float *)&piStack_19c);
          fStack_178 = pfVar10[1] * fStack_168 + pfVar10[2] * fStack_164 + fStack_16c * *pfVar10;
        }
        fStack_144 = 0.0;
        fStack_140 = 0.0;
        fStack_13c = 0.0;
        piVar7 = (int *)FUN_00b3d240();
        piVar22 = (int *)0x0;
        uVar4 = 0xd35b02;
        (**(code **)(*piVar7 + 0x48))((void *)(piVar7));
        piVar9 = piStack_158;
        piVar7 = piStack_15c;
        SP_TargetSortCompare_TargetSortCompare(&stack0xfffffe14,&piStack_19c,&fStack_13c,_DAT_01582d20);
        FUN_00d34fc0(piVar7,piVar9,in_stack_fffffe14,in_stack_fffffe18,in_stack_fffffe1c,
                     in_stack_fffffe20,in_stack_fffffe24,in_stack_fffffe28,uVar4);
        piStack_1a0 = (int *)((int)piStack_158 - (int)piStack_15c >> 2);
        local_1a8 = 0;
        fStack_170 = 0.0;
        if ((int)piStack_1a0 < 1) {
    LAB_00d35dda: ;
          piVar7 = piVar22;
          piVar22 = unaff_EDI;
          if (unaff_EDI == (int *)0x0) {
            unaff_ESI = (int *)FUN_00ad92d0((int *)&piStack_15c);
            goto LAB_00d35f19;
          }
        }
        else {
          do {
            if (DAT_01582d1c <= local_1a8) break;
            piVar7 = (int *)piStack_15c[(int)fStack_170];
            iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
            if ((iVar2 != 0) &&
               (iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7)), *(float *)(iVar2 + 0x8c) <= 0.0)) {
              piVar9 = (int *)FUN_00cb45b0(piVar7);
              uVar4 = FUN_00d30f60(piVar9);
              if (((char)uVar4 != '\0') && (piVar9 != piVar5 + 0x16a)) {
                piVar11 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
                fStack_178 = (float)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
                fVar12 = (float)(**(code **)(*piVar11 + 0x4c))((void *)(piVar11));
                if (((((fVar12 != fStack_178) && (iVar2 = FUN_008e7f80((int)piVar9), iVar2 != 2)) &&
                     (cVar1 = FUN_00bfc480((int)piVar9), cVar1 == '\0')) && (piVar9 != unaff_EDI)) &&
                   ((iVar2 = FUN_00ae33b0(piVar9), iVar2 == 0 ||
                    ((*(uint *)(iVar2 + 0xb58) >> 8 & 1) == 0)))) {
                  local_1a8 = local_1a8 + 1;
                  pfVar10 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                  fStack_148 = *pfVar10 - ghidra_p2f((void *)(piStack_19c));
                  fStack_144 = pfVar10[1] - ghidra_p2f((void *)(piStack_198));
                  fStack_140 = pfVar10[2] - fStack_194;
                  FUN_00449c20((float *)&stack0xfffffe4c,&fStack_148);
                  if (unaff_EDI == (int *)0x0) {
    LAB_00d35d4b: ;
                    fVar12 = fStack_13c * ghidra_p2f((void *)(unaff_ESI)) + fStack_138 * ghidra_p2f((void *)(unaff_EBP)) +
                             fStack_134 * unaff_EBX;
                    if (piVar22 != (int *)0x0) {
                      bVar17 = fVar12 == fStack_188;
                      bVar16 = fVar12 < fStack_188;
                      goto LAB_00d35d8c;
                    }
                  }
                  else {
                    piVar7 = (int *)(**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
                    iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
                    if (iVar2 == 0) goto LAB_00d35d4b;
                    piVar7 = (int *)(**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
                    iVar2 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
                    if (*(float *)(iVar2 + 0x8c) != 0.0) goto LAB_00d35d4b;
                    fVar12 = ghidra_p2f((void *)(unaff_ESI)) * fStack_184 + ghidra_p2f((void *)(unaff_EBP)) * fStack_180 +
                             unaff_EBX * fStack_17c;
                    if (fVar12 < fStack_174) {
                      piStack_18c = piVar9;
                      fStack_174 = fVar12;
                    }
                    if (fVar12 <= local_190) goto LAB_00d35d98;
                    bVar17 = fStack_188 == fVar12;
                    bVar16 = fStack_188 < fVar12;
    LAB_00d35d8c: ;
                    if (bVar16 || bVar17) goto LAB_00d35d98;
                  }
                  piVar22 = piVar9;
                  fStack_188 = fVar12;
                }
              }
            }
    LAB_00d35d98: ;
            fStack_170 = (float)((int)fStack_170 + 1);
          } while ((int)fStack_170 < (int)piStack_1a0);
          piVar7 = piStack_18c;
          if (piVar22 == (int *)0x0) {
            if (piStack_18c != (int *)0x0) {
              piStack_1a4 = (int *)FUN_00ae33b0(piStack_18c);
              unaff_ESI = (int *)FUN_00ad92d0((int *)&piStack_15c);
              goto LAB_00d35f19;
            }
            goto LAB_00d35dda;
          }
        }
        piVar7 = piVar22;
        piStack_1a4 = (int *)FUN_00ae33b0(piVar7);
        unaff_ESI = (int *)FUN_00ad92d0((int *)&piStack_15c);
      }
      else {
        pfVar10 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
        fVar12 = 3.4028235e+38;
        FUN_00b41a40(&stack0xfffffe4c,piVar5 + 0x449);
        in_EAX = unaff_ESI;
        piStack_1a4 = (int *)0x0;
        if (unaff_ESI == unaff_EBP) goto LAB_00d366af;
        do {
          piVar7 = (int *)FUN_00ac8960(*(int **)(*unaff_ESI + 8));
          if (((piVar7 != (int *)0x0) && (*(char *)((int)piVar7 + 0xb5e) == '\0')) &&
             ((((uint)piVar7[0x2d6] >> 8 & 1) == 0 && (piVar7[0x2c8] != piVar5[0x2c8])))) {
            pfVar13 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
            fVar19 = (*pfVar13 - *pfVar10) * (*pfVar13 - *pfVar10) +
                     (pfVar13[2] - pfVar10[2]) * (pfVar13[2] - pfVar10[2]) +
                     (pfVar13[1] - pfVar10[1]) * (pfVar13[1] - pfVar10[1]);
            if ((piStack_1a4 == (int *)0x0) || (fVar19 < fVar12)) {
              piStack_1a4 = piVar7;
              fVar12 = fVar19;
            }
          }
          FUN_00b3d850((int *)&stack0xfffffe4c);
        } while (unaff_ESI != unaff_EBP);
        if (piStack_1a4 == (int *)0x0) goto LAB_00d366af;
        piVar7 = piStack_1a4 + 0x16a;
      }
    LAB_00d35f19: ;
      in_EAX = unaff_ESI;
      if ((piVar7 != (int *)0x0) && (in_EAX = (int *)FUN_00c0ee60((int)piVar5), piVar7 != in_EAX)) {
        if (piStack_1a4 != (int *)0x0) {
          piVar7 = piStack_1a4;
          FUN_00b3d4c0();
          FUN_00ba4f30(piVar7);
        }
        (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
        if ((piStack_1a4 != (int *)0x0) &&
           (puVar21 = (undefined *)FUN_00b5b800(), puVar21 != &DAT_01654c10)) {
          uVar8 = 0x533535db;
          FUN_00d38840();
          FUN_00d3cdc0(uVar8);
        }
    LAB_00d35f73: ;
        puVar6 = FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x100000,0,0x7f7fffff,(int *)0x0);
        return CONCAT31((int3)((uint)puVar6 >> 8),1);
      }
    }
  }
LAB_00d366af: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_1a8
#undef piStack_1a4
#undef piStack_1a0
#undef piStack_19c
#undef piStack_198
#undef fStack_194
#undef local_190
#undef piStack_18c
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef iStack_160
#undef piStack_15c
#undef piStack_158
#undef auStack_154
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef afStack_130
#undef auStack_124
#undef afStack_118
#undef afStack_110
#undef piStack_100
#undef iStack_fc
#undef uStack_f8
#undef auStack_f0
#undef aiStack_e8
#undef aiStack_74
#undef DAT_01582bc8
#undef DAT_0169e170
#undef DAT_0169e294
#undef DAT_0169e37c
#undef _DAT_01582bac
#undef _DAT_01582bb0
#undef _DAT_01582d20
#define DAT_01582bc8 (*(undefined4 *)GIMG(0x1582bc8))
#define DAT_0169e170 (*(undefined1 *)GIMG(0x169e170))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e37c (*(undefined1 *)GIMG(0x169e37c))

// FUN_00d36940 @ 0x00d36940 (SporeApp(V2).c:1485824) [frame, vcall_this]
void FUN_00d36940(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  FUN_00b1b830(*(undefined4 **)((int)this + 0x10));
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00e4b990(*(undefined4 **)((int)this + 0x2c));
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_00b198d0(local_14,(int)this + 4);
  FUN_00b1c080(local_14,0,"CRGNeutral");
  FUN_00b1c080(local_14,1,"CRGFreeCamera");
  FUN_00b1c080(local_14,2,"CRGBanContent");
  FUN_00b1c080(local_14,3,"CRGInspectContent");
  if ((param_1 == 0) || (param_1 != 1)) {
    FUN_00b1b410(local_14,(LPCWSTR)"UIMachineCreature");
    *(undefined1 *)((int)this + 0x106) = 1;
  }
  else {
    FUN_00b1b410(local_14,(LPCWSTR)"UIMachineCreatureTwoButton");
    *(undefined1 *)((int)this + 0x106) = 0;
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,1,0x3ff,1000,0xffffffff,0,0xb332763d,0xffffffff,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,4,0x3ff,0x1b,0xffffffff,0,0xf3327645,0,0,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,6,0x3ff,0xffffffff,0xffffffff,0,0x639939b,0xffffffff,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,2,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,2,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,1,0x3ff,1000,0xffffffff,0,0x62663dc,0xffffffff,3,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,4,0x3ff,0x1b,0xffffffff,0,0x62663dd,0,0,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,3,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,3,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,3,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0,10,0x3ff,0x21,0xffffffff,0,0x3c7560d,0,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x18,0xffffffff,0,0x35f7b83,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x18,0xffffffff,0,0x35f7b83,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x15,0xffffffff,0,0x1c41da1,0,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x51893ad,0xffffffff,0,0x51893a3,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x540665ff,0xffffffff,0,0x940666d2,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x14,0xffffffff,0,0x50567351,1,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,1,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,2,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,3,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,4,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x93cf382f,0xffffffff,0,0x53c4bde7,1,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x10,0xffffffff,0,0x705673e1,1,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x10,0xffffffff,0,0x705673e1,0,0xfffffffe,0,&local_24,0
              );
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x11,0xffffffff,0,0x705673e9,1,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x11,0xffffffff,0,0x705673e9,0,0xfffffffe,0,&local_24,0
              );
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x13,0xffffffff,0,0x25db76f,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x13,0xffffffff,0,0x25db76f,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x12,0xffffffff,0,0x25db76a,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x12,0xffffffff,0,0x25db76a,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = &_Src_01667bac;
  local_1c = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_20 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x51cba70,0xffffffff,0,0x51cbb29,1,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x51cba70,0xffffffff,0,0x51cbb29,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x51cba7b,0xffffffff,0,0x51cbb2d,1,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x51cba7b,0xffffffff,0,0x51cbb2d,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,10,0x3ff,0x16,0xffffffff,0,0x2c4bfde,1,0xfffffffe,0,&local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,0xb,0x3ff,0x16,0xffffffff,0,0x2c4bfde,0,0xfffffffe,0,&local_24,0)
  ;
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  FUN_0057cc10(&local_24,"");
  FUN_00b1c8d0(local_14,0xffffffff,10,0x40,0xf3ce0149,0xffffffff,0,0x13cdf6fa,0,0xfffffffe,0,
               &local_24,0);
  if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  piVar2 = (int *)FUN_00b3d250();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)this + 4,0,0);
  FUN_0083c750(&local_20);
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14

// FUN_00f11ca0 @ 0x00f11ca0 (SporeApp(V2).c:1761603) [vcall_this]
void FUN_00f11ca0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  void *this;
  uint uVar6;
  wchar_t *pwVar7;
  
  piVar1 = (int *)FUN_00b3d250();
  *(undefined1 *)(param_1 + 0x15) = 1;
  piVar2 = (int *)FUN_00b3d230();
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), param_1 + 0xf,1);
  uVar6 = 0;
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), "TriggerConfigScenarioMode",0,1);
  piVar2 = (int *)FUN_0067de40();
  pwVar7 = L"fr-fr";
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  uVar4 = IsTracing(puVar3,(int *)pwVar7);
  pcVar5 = "TriggerConfigWASD_fr-fr";
  if ((char)uVar4 == '\0') {
    pcVar5 = "TriggerConfigWASD";
  }
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), pcVar5,0,0);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), "UIMachineScenarioMode");
  this = (void *)FUN_0067cab0();
  FUN_00802050(this,0x514ab7b0,L"cursor-target",'\x01',0,0);
  FUN_00802050(this,0x314ab7b1,L"cursor-mate",'\x01',0,0);
  FUN_00802050(this,0xf14ab7b3,L"cursor-heal",'\x01',0,0);
  FUN_00802050(this,0xb14ab7b6,L"cursor-eat-fruit",'\x01',0,0);
  FUN_00802050(this,0x514ab7b7,L"cursor-eat-carcass",'\x01',0,0);
  FUN_00802050(this,0xb14ab7b9,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x114ab7ba,L"cursor-evolve",'\x01',0,0);
  FUN_00802050(this,0x514abe0b,L"cursor-validate",'\x01',0,0);
  FUN_00802050(this,0x71664d85,L"cursor_social",'\x01',0,0);
  FUN_00802050(this,0x755c4eb5,L"cursor_friend",'\x01',0,0);
  FUN_00802050(this,0xf4f6c345,L"cursor_socialNo",'\x01',0,0);
  FUN_00802050(this,0x3b360d8,L"cursor-crg-addposse",'\x01',0,0);
  FUN_00802050(this,0x3b360dc,L"cursor-crg-pickup",'\x01',0,0);
  FUN_00802050(this,0x3b360df,L"cursor-crg-putdown",'\x01',0,0);
  FUN_00802050(this,0x7542cdb5,L"cur_ClaimNest",'\x01',0,0);
  FUN_00802050(this,0x3b360e2,L"cursor-crg-give",'\x01',0,0);
  FUN_00802050(this,0x3b360e4,L"cursor-crg-throw",'\x01',0,0);
  FUN_00802050(this,0xf36a0c84,L"cursor-target-creature",'\x01',0,0);
  FUN_00802050(this,0x342d221f,L"cursor_skeleton2",'\x01',0,0);
  FUN_00802050(this,0x7a2a419,L"cursor-talkto",'\x01',0,0);
  FUN_00802050(this,0x8054dea,L"cursor-talktoGoal",'\x01',0,0);
  FUN_00802050(this,0x7e849be,L"cursor-target-creature-friend",'\x01',0,0);
  FUN_00802050(this,0x7e849c5,L"cursor-target-creature-enemy",'\x01',0,0);
  piVar2 = (int *)GetServer();
  piVar1 = param_1 + 0x12;
  param_1[0x42] = (int)piVar2;
  param_1[0x43] = (int)piVar1;
  param_1[0x44] = (int)&DAT_0148be88;
  param_1[0x45] = 0x1a;
  param_1[0x46] = 0;
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), piVar1,*(undefined4 *)((int)&DAT_0148be88 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x68);
  }
  FUN_00d33ec0(0);
                    // WARNING: Could not recover jumptable at 0x00f11f6d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))((void *)(param_1));
  return;
}
