/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d54760 @ 0x00d54760 (SporeApp(V2).c:1502359) [ci_lift, global_type_by_use, reloc_const, unknown_ret, vcall_this]
undefined4 FUN_00d54760_ghidra(void)
{
  FUN_00bc3110(((int)GIMG(0x169ebc0)));
  if (DAT_0169ebe0 != (int *)0x0) {
    (**(code **)(*DAT_0169ebe0 + 0xc))((void *)(DAT_0169ebe0), 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d547e0 @ 0x00d547e0 (SporeApp(V2).c:1502395) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d547e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_18 GHIDRA_FARR(ulonglong, [2], 0x18)
  
  local_18[0] = local_18[0] & 0xffffffff00000000;
  piVar3 = (int *)PropertyManager();
  piVar1 = (int *)local_18[0];
  if ((int *)local_18[0] != (int *)0x0) {
    local_18[0] = local_18[0] & 0xffffffff00000000;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0xa4c2f6bd,local_18);
  if (cVar2 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x244ea3d,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        puVar4 = FUN_0041e990(unaff_ESI);
        *(undefined4 *)(param_1 + 200) = *puVar4;
      }
      if (((unaff_EDI != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x24a0740,&stack0xffffffe4), cVar2 != '\0')) &&
         (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_ESI);
        unaff_ESI = (undefined4 *)*puVar4;
      }
    }
    local_18[0] = (ulonglong)ROUND(ghidra_p2f((void *)(unaff_ESI)) * 1000.0);
    *(ulonglong *)(param_1 + 0xd0) = local_18[0];
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18

// FUN_00d54940 @ 0x00d54940 (SporeApp(V2).c:1502465) [ci_lift, code_label, frame, global_type_by_use, regvars, reloc_const, stackref, vcall_this]
uint FUN_00d54940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d54a58();
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
#define auStack_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  cVar2 = FUN_00feba90(((int)GIMG(0x169ebc0)));
  if (cVar2 != '\0') {
    ppuVar5 = FUN_01029940();
    uVar7 = FUN_01029af0((int)ppuVar5);
    uVar8 = FUN_00bc3190(((int)GIMG(0x169ebc0)));
    if (uVar7 <= uVar8) {
      uVar6 = FUN_00bc3110(((int)GIMG(0x169ebc0)));
      if (DAT_0169ebe0 != (int *)0x0) {
        uVar6 = (**(code **)(*DAT_0169ebe0 + 0xc))((void *)(DAT_0169ebe0), 0);
      }
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    return (uint)(uint3)(uVar8 >> 8) << 8;
  }
  FUN_00bc3130(((int)GIMG(0x169ebc0)));
  if (DAT_0169ebe0 == (int *)0x0) {
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = DAT_0169ebe0;
    if (DAT_0169ebe0 != (int *)0x0) {
      DAT_0169ebe0 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x9254cd2,0,&DAT_0169ebe0);
    if (DAT_0169ebe0 == (int *)0x0) goto LAB_00d54a58;
  }
  (**(code **)(*DAT_0169ebe0 + 8))((void *)(DAT_0169ebe0), 0);
  FUN_0041cb40(auStack_28,(undefined4 *)&DAT_0169ebf4);
  (**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
  uVar4 = (**(code **)(*DAT_0169ebe0 + 0x18))((void *)(DAT_0169ebe0), &stack0xffffffc4);
LAB_00d54a58: ;
  return uVar4 & 0xffffff00;
}
#undef auStack_28

// FUN_00d54c10 @ 0x00d54c10 (SporeApp(V2).c:1502601) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00d54c10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_1[6];
  if (0x3ffffffe < local_4) {
    local_4 = (param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5];
  }
  local_8 = param_1;
  if ((param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5] + (int)param_1 !=
      local_4 + (int)param_1) {
    do {
      piVar1 = *(int **)(*(int *)(*local_8 + (local_4 >> 7) * 4) + 4 + (local_4 & 0x7f) * 8);
      if (piVar1 == (int *)0x0) {
        this = (void *)0x0;
      }
      else {
        this = (void *)(**(code **)(*piVar1 + 8))((void *)(piVar1), 0x436f315);
      }
      (**(code **)(*(int *)((int)this + 0x588) + 0x50))((void *)((int)this + 0x588), 0);
      FUN_00bce480(this,(int *)0x0);
      FUN_00abe9b0(&local_8);
    } while ((param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5] + (int)param_1 !=
             local_4 + (int)local_8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00d54ce0 @ 0x00d54ce0 (SporeApp(V2).c:1502635) [frame, vcall_this]
int FUN_00d54ce0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = (int *)(param_1 + 0x2c);
  local_4 = *(uint *)(param_1 + 0x44);
  if (0x3ffffffe < local_4) {
    local_4 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
  }
  iVar3 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
          (int)local_8;
  iVar4 = 0;
  iVar2 = (int)local_8 + local_4;
  while (iVar3 != iVar2) {
    piVar1 = *(int **)(*(int *)(*local_8 + (local_4 >> 7) * 4) + 4 + (local_4 & 0x7f) * 8);
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1), &PTR_LAB_013f94d4);
    }
    iVar2 = FUN_008e7f80(iVar2);
    if (iVar2 != 2) {
      iVar4 = iVar4 + 1;
    }
    FUN_00abe9b0(&local_8);
    iVar2 = local_4 + (int)local_8;
  }
  return iVar4;
}
#undef local_8
#undef local_4

// FUN_00d54e50 @ 0x00d54e50 (SporeApp(V2).c:1502715) [global_type_by_use, reloc_const, vcall_this]
void FUN_00d54e50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147b8f8;
  param_1[1] = &PTR_LAB_0147b8e4;
  if (*(char *)(param_1 + 0x36) == '\0') {
    FUN_00bc3110(((int)GIMG(0x169ebc0)));
    if (DAT_0169ebe0 != (int *)0x0) {
      (**(code **)(*DAT_0169ebe0 + 0xc))((void *)(DAT_0169ebe0), 0);
    }
  }
  FUN_00b638b0(param_1 + 0x38);
  FUN_00b638b0(param_1 + 0x24);
  FUN_00d54ac0((undefined4 *)param_1[0x20]);
  FUN_00abf190(param_1);
  return;
}

// FUN_00d54fa0 @ 0x00d54fa0 (SporeApp(V2).c:1502766)
undefined4 * FUN_00d54fa0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00abf320(param_1);
  *param_1 = &PTR_FUN_0147b8f8;
  param_1[1] = &PTR_LAB_0147b8e4;
  puVar1 = param_1 + 0x1e;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = puVar1;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  FUN_00b63890(param_1 + 0x24);
  param_1[0x2e] = 0;
  FUN_00b63890(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x32] = 8;
  return param_1;
}

// FUN_00d56070 @ 0x00d56070 (SporeApp(V2).c:1503287) [ci_lift, frame, regvars, vcall_this]
void FUN_00d56070_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar6;
  float fVar7;
  float fVar8;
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
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  if (*(char *)(param_3 + 0x74c) == '\0') {
    piVar1 = (int *)(param_3 + 0x34);
    pfVar2 = (float *)FUN_00d20610((int)piVar1);
    if (0.0 < SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2])) {
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar2 = &fStack_30;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b815a0(pvVar4,pfVar2,pfVar3);
      fStack_54 = *pfVar2;
      fVar8 = 20.0;
      fStack_50 = pfVar2[1];
      fVar7 = 0.0;
      fStack_4c = pfVar2[2];
      pfVar2 = &fStack_54;
      pfVar3 = &fStack_30;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b81780(pvVar4,pfVar3,pfVar2,fVar7,fVar8);
      fStack_54 = *pfVar2;
      fStack_50 = pfVar2[1];
      fStack_4c = pfVar2[2];
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fVar7 = SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]);
      fVar8 = 1.0 / SQRT(fStack_50 * fStack_50 + fStack_4c * fStack_4c + fStack_54 * fStack_54);
      fStack_50 = fStack_50 * fVar8 * fVar7;
      fStack_4c = fStack_4c * fVar8 * fVar7;
      fStack_54 = fVar8 * fStack_54 * fVar7;
      goto LAB_00d56241;
    }
  }
  pfVar2 = (float *)(**(code **)(*(int *)(param_3 + 0x34) + 0x2c))((void *)(param_3 + 0x34));
  fStack_54 = *pfVar2;
  fStack_50 = pfVar2[1];
  fStack_4c = pfVar2[2];
LAB_00d56241: ;
  fStack_28 = 1.0 / SQRT(fStack_50 * fStack_50 + fStack_4c * fStack_4c + fStack_54 * fStack_54);
  fStack_30 = fStack_28 * fStack_54;
  fStack_2c = fStack_50 * fStack_28;
  fStack_28 = fStack_4c * fStack_28;
  FUN_0069b1c0(&fStack_24,(float *)&DAT_0169ebe4,&fStack_30);
  fStack_30 = fStack_c;
  fStack_2c = fStack_8;
  fStack_28 = fStack_4;
  fStack_48 = fStack_18;
  fStack_44 = fStack_14;
  fStack_40 = fStack_10;
  fStack_3c = fStack_24;
  fStack_38 = fStack_20;
  fStack_34 = fStack_1c;
  if (param_2 != 0) {
    iVar5 = FUN_00a68fb0(&DAT_01601760,param_2 / 2);
    uVar6 = iVar5 + param_2 / 2;
    iVar5 = FUN_00a68fb0(&DAT_01601760,4);
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        FUN_00d554f0(uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_48,fStack_44,fStack_40,
                     fStack_3c,fStack_38,fStack_34,40.0);
        return;
      }
      if (iVar5 != 2) {
        FUN_00d55060(uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_30,fStack_2c,fStack_28,
                     fStack_48,fStack_44,fStack_40,40.0);
        return;
      }
      FUN_00d557f0(uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_48,fStack_44,fStack_40,40.0);
      return;
    }
    FUN_00d552c0(extraout_ECX,extraout_EDX,uVar6,param_1,fStack_54,fStack_50,fStack_4c,fStack_48,
                 fStack_44,fStack_40,fStack_3c,fStack_38,fStack_34,40.0);
  }
  return;
}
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
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d565c0 @ 0x00d565c0 (SporeApp(V2).c:1503453) [vcall_this]
void FUN_00d565c0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    *(uint *)((int)this + 0xb8) = (uint)(*(int *)((int)this + 0xb8) == 0);
    piVar3 = FUN_00d56510((void *)((int)this + 0x74),(uint *)&param_1);
    *piVar3 = 0;
    piVar1 = (int *)piVar3[1];
    if (piVar1 != (int *)0x0) {
      piVar3[1] = 0;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    }
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[8] = *(int *)((int)this + 0xb8);
  }
  FUN_00abf640(this,piVar2);
  return;
}

// FUN_00d56630 @ 0x00d56630 (SporeApp(V2).c:1503480) [ci_lift, frame, vcall_this]
void FUN_00d56630_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  longlong lVar9;
  float *pfVar10;
  float *pfVar11;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_24 = param_1;
  FUN_00bc3130(param_1 + 0x90);
  FUN_00bc3130(param_1 + 0xe0);
  lVar9 = FUN_00bc3190(param_1 + 0x90);
  *(longlong *)(param_1 + 0xb0) = lVar9;
  if (*(int *)(param_1 + 0x24) != 0x3fffffff) {
    piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4) + 4
                      + (*(uint *)(param_1 + 0x24) & 0x7f) * 8);
    if ((piVar7 == (int *)0x0) ||
       (pvVar2 = (void *)(**(code **)(*piVar7 + 4))((void *)(piVar7), 0xee9b2232), pvVar2 == (void *)0x0)) {
      pfVar10 = local_c;
      pfVar11 = (float *)&DAT_0169ebe4;
      pvVar2 = (void *)FUN_00b3d350();
      puVar3 = (undefined4 *)FUN_00b815a0(pvVar2,pfVar10,pfVar11);
      *(undefined4 *)(param_1 + 0xbc) = *puVar3;
      *(undefined4 *)(param_1 + 0xc0) = puVar3[1];
      *(undefined4 *)(param_1 + 0xc4) = puVar3[2];
    }
    else {
      puVar3 = FUN_00bd9480(pvVar2,local_c);
      *(undefined4 *)(param_1 + 0xbc) = *puVar3;
      *(undefined4 *)(param_1 + 0xc0) = puVar3[1];
      *(undefined4 *)(param_1 + 0xc4) = puVar3[2];
    }
  }
  FUN_00d547e0(param_1);
  uVar5 = *(uint *)(param_1 + 0x44);
  piVar7 = (int *)(param_1 + 0x2c);
  if (uVar5 != 0x3fffffff) {
    if (0x3ffffffe < uVar5) {
      uVar5 = (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
    }
    piVar1 = *(int **)(*(int *)(*piVar7 + (uVar5 >> 7) * 4) + 4 + (uVar5 & 0x7f) * 8);
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x436f315);
    }
    iVar4 = Codec(iVar4);
    uVar5 = (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
    uVar6 = *(uint *)(param_1 + 0x44);
    if (0x3ffffffe < *(uint *)(param_1 + 0x44)) {
      uVar6 = uVar5;
    }
    uVar5 = FUN_00abea00((int)piVar7,uVar6,(int)piVar7,uVar5);
    uVar6 = FUN_0104bde0(iVar4);
    local_c[0] = (float)(uVar6 / uVar5);
    uVar5 = 0;
    iVar4 = 0;
    uStack_18 = *(uint *)(param_1 + 0x44);
    if (0x3ffffffe < uStack_18) {
      uStack_18 = (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f +
                  *(int *)(param_1 + 0x40);
    }
    iStack_20 = (int)piVar7 +
                (*(int *)(param_1 + 0x30) - *piVar7 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
    if (iStack_20 != (int)piVar7 + uStack_18) {
      pvVar2 = (void *)(local_24 + 0x74);
      piStack_1c = piVar7;
      piStack_14 = piVar7;
      uStack_10 = uStack_18;
      do {
        local_24 = *(uint *)(*(int *)(*piStack_14 + (uStack_10 >> 7) * 4) + 4 +
                            (uStack_10 & 0x7f) * 8);
        piVar7 = FUN_00d56510(pvVar2,&local_24);
        piVar7[2] = uVar5;
        piVar7[3] = iVar4;
        piVar7 = FUN_00d56510(pvVar2,&local_24);
        piVar7[4] = 0;
        piVar7[5] = 0;
        piVar7 = FUN_00d56510(pvVar2,&local_24);
        bVar8 = CARRY4(uVar5,(uint)local_c[0]);
        uVar5 = uVar5 + (int)local_c[0];
        piVar7[6] = 0;
        piVar7[7] = 0;
        iVar4 = iVar4 + (uint)bVar8;
        FUN_00abe9b0(&piStack_14);
      } while (iStack_20 != uStack_10 + (int)piStack_14);
    }
  }
  return;
}
#undef local_24
#undef iStack_20
#undef piStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef local_c

// FUN_00d56c20 @ 0x00d56c20 (SporeApp(V2).c:1503735)
void FUN_00d56c20(uint param_1)
{
  sys_gui();
  FUN_00d56630(param_1);
  return;
}

// FUN_00d56c30 @ 0x00d56c30 (SporeApp(V2).c:1503745) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d56c30_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_00d56c73();
  extern uint LAB_00d56d77();
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  float *pfVar16;
  void *pvVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  float10 fVar25;
  float10 fVar26;
  int *piVar27;
  undefined4 uVar28;
  int *piVar29;
#define cStack_fa GHIDRA_FVAR(char, 0xfa)
#define pvStack_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(char, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined8, 0xf0)
#define pfStack_e8 GHIDRA_FVAR(float *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(uint, 0xe0)
#define uStack_dc GHIDRA_FVAR(uint, 0xdc)
#define apiStack_d8 GHIDRA_FARR(int *, [2], 0xd8)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define aiStack_bc GHIDRA_FARR(int, [2], 0xbc)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define afStack_94 GHIDRA_FARR(float, [3], 0x94)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define uStack_7c GHIDRA_FVAR(ushort, 0x7c)
#define sStack_7a GHIDRA_FVAR(short, 0x7a)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define afStack_44 GHIDRA_FARR(float, [3], 0x44)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define afStack_2c GHIDRA_FARR(float, [10], 0x2c)
  
  local_c0 = param_1;
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c05) {
    iVar9 = FUN_01021260();
    iVar9 = FUN_00c70e00(iVar9);
    if (iVar9 == 4) {
      return 1;
    }
  }
  piVar21 = (int *)(param_1 + 0x2c);
  if ((*(int *)(param_1 + 0x44) == 0x3fffffff) || (iVar9 = FUN_00d54ce0(param_1), iVar9 == 0)) {
LAB_00d56c73: ;
    FUN_00d54c10(piVar21);
    return 0;
  }
  iVar9 = FUN_00abefd0((int *)(param_1 + 0xc));
  if (iVar9 == 0) goto LAB_00d56c73;
  piVar10 = (int *)FUN_00b3d300();
  piVar11 = FUN_00b25fb0(piVar10);
  piVar10 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4) + 4 +
                     (*(uint *)(param_1 + 0x24) & 0x7f) * 8);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0x0;
    local_c4 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar10 + 4))((void *)(piVar10), 0xee9b2232);
    local_c4 = piVar10;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
    }
  }
  uVar12 = FUN_01029950(piVar10);
  uStack_dc = uStack_dc & 0xffffff00;
  iVar9 = FUN_01021260();
  bVar5 = FUN_0102ae60(iVar9);
  if (bVar5) {
    uStack_dc = CONCAT31(GHIDRA_PART(uint3, uStack_dc, 1),1);
  }
  if (100.0 <= (float)piVar10[0x1d2]) {
    uStack_dc = uStack_dc & 0xffffff00;
  }
  if (((char)uVar12 == '\0') && (cVar6 = SP_AngrySpaceMode(), cVar6 == '\0')) {
    local_f4 = '\0';
  }
  else {
    local_f4 = '\x01';
  }
  if (*(char *)(param_1 + 0xd8) == '\0') {
    if (local_f4 == '\0') {
LAB_00d56d77: ;
      FUN_00d54760();
    }
    else {
      uVar13 = FUN_00d54940((int)piVar11);
      local_f4 = (char)uVar13;
    }
    if (((local_f4 == '\0') && ((char)uStack_dc == '\0')) && (cVar6 = SP_AngrySpaceMode(), cVar6 == '\0')
       ) {
      cStack_fa = '\0';
      goto LAB_00d56da2;
    }
  }
  else if (local_f4 == '\0') goto LAB_00d56d77;
  cStack_fa = '\x01';
LAB_00d56da2: ;
  if ((*(char *)(param_1 + 0xd8) == '\0') && (cStack_fa != '\0')) {
    FUN_00d56630(param_1);
  }
  *(char *)(param_1 + 0xd8) = cStack_fa;
  if (cStack_fa == '\0') {
    FUN_00d56870(param_1);
    piVar10 = (int *)FUN_00abeaf0(piVar21,(undefined4 *)&uStack_f0);
    piStack_e4 = (int *)*piVar10;
    uStack_e0 = piVar10[1];
    if ((*(int *)(param_1 + 0x30) - *piVar21 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
        (int)piVar21 != piVar10[1] + *piVar10) {
      do {
        piVar10 = *(int **)(*(int *)(*piStack_e4 + (uStack_e0 >> 7) * 4) + 4 +
                           (uStack_e0 & 0x7f) * 8);
        if (((piVar10 != (int *)0x0) && (iVar9 = (**(code **)(*piVar10 + 8))((void *)(piVar10), 0x436f315), iVar9 != 0)
            ) && (*(int **)(iVar9 + 0x680) != (int *)0x0)) {
          (**(code **)(**(int **)(iVar9 + 0x680) + 0xc))((void *)(*(int *)(iVar9 + 0x680)), 0);
        }
        FUN_00abe9b0(&piStack_e4);
      } while ((*(int *)(param_1 + 0x30) - *piVar21 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40)
               + (int)piVar21 != uStack_e0 + (int)piStack_e4);
      return 1;
    }
  }
  else {
    FUN_00d547e0(param_1);
    uStack_f0 = FUN_00bc3190(param_1 + 0x90);
    uVar15 = (uint)((ulonglong)uStack_f0 >> 0x20);
    uVar12 = param_1;
    if ((*(uint *)(param_1 + 0xb4) <= uVar15) &&
       ((*(uint *)(param_1 + 0xb4) < uVar15 || (*(uint *)(param_1 + 0xb0) < (uint)uStack_f0)))) {
      puVar14 = (undefined4 *)FUN_00abeaf0(piVar21,apiStack_d8);
      iVar9 = FUN_00d54710((int *)(*(int *)(*(int *)*puVar14 + ((uint)puVar14[1] >> 7) * 4) + 4 +
                                  (puVar14[1] & 0x7f) * 8));
      iVar9 = Type_3ce700(iVar9);
      uVar15 = FUN_0104bde0(iVar9);
      *(uint *)(param_1 + 0xb0) = uVar15 + (uint)uStack_f0;
      *(uint *)(param_1 + 0xb4) =
           ((int)uVar15 >> 0x1f) + GHIDRA_PART(uint, uStack_f0, 4) + (uint)CARRY4(uVar15,(uint)uStack_f0);
      uVar15 = uStack_dc;
      cVar6 = local_f4;
      pfVar16 = (float *)(**(code **)(local_c4[0x48] + 0x2c))((void *)(local_c4 + 0x48));
      pvVar17 = FUN_00cc26a0(*pfVar16,pfVar16[1],pfVar16[2],cVar6,(char)uVar15);
      if ((pvVar17 != (void *)0x0) && (bVar5 = FUN_00c38990(pvVar17,1), !bVar5)) {
        apiStack_d8[0] = (int *)((int)pvVar17 + 0x34);
        pfVar16 = (float *)(**(code **)(*(int *)((int)pvVar17 + 0x34) + 0x2c))((void *)((int)pvVar17 + 0x34));
        fStack_d0 = *pfVar16 - *(float *)(param_1 + 0xbc);
        fStack_cc = pfVar16[1] - *(float *)(param_1 + 0xc0);
        fStack_c8 = pfVar16[2] - *(float *)(param_1 + 0xc4);
        FUN_00e21850(iVar9);
        FUN_0104be30(iVar9);
        pfVar16 = FUN_00436ce0(afStack_88,(float *)(param_1 + 0xbc));
        pfVar18 = FUN_00436ce0(afStack_94,&fStack_d0);
        fVar25 = FUN_00455cc0(pfVar18,pfVar16);
        if ((float10)0 < fVar25) {
          iVar9 = FUN_00d54d90(param_1);
          iVar19 = FUN_00d54ce0(param_1);
          fStack_b4 = 0.0;
          iStack_b0 = 0;
          uStack_ac = 0;
          FUN_00d56070((int *)&fStack_b4,(iVar19 - iVar9) * *(int *)(param_1 + 200),(int)pvVar17);
          iVar9 = (iStack_b0 - (int)fStack_b4) / 0xc;
          puVar14 = (undefined4 *)FUN_00abeaf0(piVar21,aiStack_bc);
          piStack_e4 = (int *)*puVar14;
          uStack_e0 = puVar14[1];
          if (0 < iVar9) {
            pfStack_e8 = (float *)((int)fStack_b4 + -4 + iVar9 * 0xc);
            do {
              iVar19 = FUN_00d546f0(*(int **)(*(int *)(*piStack_e4 + (uStack_e0 >> 7) * 4) + 4 +
                                             (uStack_e0 & 0x7f) * 8));
              iVar20 = FUN_008e7f80(iVar19 + 0x588);
              if ((iVar20 != 2) && (uVar13 = FUN_00bfc600(iVar19 + 0x588), (char)uVar13 == '\0')) {
                fStack_d0 = pfStack_e8[-2];
                fStack_cc = pfStack_e8[-1];
                fStack_c8 = *pfStack_e8;
                piVar10 = (int *)Type_3ce700(iVar19);
                if (iVar19 == 0) {
                  piVar11 = (int *)0x0;
                }
                else {
                  piVar11 = (int *)(iVar19 + 0x34);
                }
                uVar28 = 0;
                uVar13 = 0xffffffff;
                pfVar16 = &fStack_d0;
                piVar27 = piVar10;
                piVar29 = apiStack_d8[0];
                FUN_00b3d390();
                FUN_01050070(piVar27,piVar11,(int)pfVar16,uVar13,uVar28,piVar29);
                FUN_00b3d390();
                FUN_0104fa90(piVar10);
                iVar9 = iVar9 + -1;
                pfStack_e8 = pfStack_e8 + -3;
                uVar12 = local_c0;
              }
              iVar19 = *(int *)(param_1 + 0x30);
              iVar20 = *piVar21;
              iVar2 = *(int *)(param_1 + 0x40);
              piVar10 = (int *)FUN_00abe9b0(&piStack_e4);
              if (piVar10[1] + *piVar10 ==
                  (iVar19 - iVar20 >> 2) * 0x80 + -0x7f + iVar2 + (int)piVar21) {
                puVar14 = (undefined4 *)FUN_00abeaf0(piVar21,aiStack_bc);
                piStack_e4 = (int *)*puVar14;
                uStack_e0 = puVar14[1];
              }
            } while (0 < iVar9);
          }
          FUN_00540520((uint *)&fStack_b4);
        }
      }
    }
    piVar10 = (int *)FUN_00abeaf0(piVar21,apiStack_d8);
    piStack_e4 = (int *)*piVar10;
    uStack_e0 = piVar10[1];
    if ((*(int *)(param_1 + 0x30) - *piVar21 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
        (int)piVar21 != piVar10[1] + *piVar10) {
      do {
        apiStack_d8[0] =
             *(int **)(*(int *)(*piStack_e4 + (uStack_e0 >> 7) * 4) + 4 + (uStack_e0 & 0x7f) * 8);
        if (apiStack_d8[0] == (int *)0x0) {
          pvStack_f8 = (void *)0x0;
        }
        else {
          pvStack_f8 = (void *)(**(code **)(*apiStack_d8[0] + 8))(0x436f315);
        }
        piVar21 = FUN_00d56510((void *)(uVar12 + 0x74),(uint *)apiStack_d8);
        pfVar16 = (float *)((int)pvStack_f8 + 0x588);
        pfStack_e8 = pfVar16;
        iVar9 = FUN_008e7f80((int)pfVar16);
        if ((iVar9 == 2) || (uVar13 = FUN_00bfc600((int)pfVar16), (char)uVar13 != '\0')) {
LAB_00d5765b: ;
          piVar11 = (int *)0x0;
LAB_00d5765d: ;
          (**(code **)((int)*pfStack_e8 + 0x50))(piVar11);
        }
        else {
          aiStack_bc[0] = Codec((int)pvStack_f8);
          apiStack_d8[0] = (int *)FUN_00bce3f0((int)pvStack_f8);
          uVar15 = GHIDRA_PART(uint, uStack_f0, 4);
          bVar5 = false;
          if (((uint)piVar21[3] <= GHIDRA_PART(uint, uStack_f0, 4)) &&
             ((GHIDRA_PART(uint, uStack_f0, 4) != piVar21[3] || ((uint)piVar21[2] < (uint)uStack_f0)))) {
            uVar22 = FUN_0104bde0(aiStack_bc[0]);
            puVar1 = (uint *)(piVar21 + 2);
            uVar23 = *puVar1;
            *puVar1 = *puVar1 + uVar22;
            bVar5 = true;
            piVar21[3] = piVar21[3] + ((int)uVar22 >> 0x1f) + (uint)CARRY4(uVar23,uVar22);
          }
          if (piVar21[6] == 0 && piVar21[7] == 0) {
            uVar23 = *(uint *)(uVar12 + 0xd0);
            iVar9 = *(int *)(uVar12 + 0xd4);
            piVar21[6] = uVar23 + (uint)uStack_f0;
            piVar21[7] = iVar9 + uVar15 + (uint)CARRY4(uVar23,(uint)uStack_f0);
            uVar23 = FUN_0104bde0((int)apiStack_d8[0]);
            piVar21[4] = uVar23 + (uint)uStack_f0;
            piVar21[5] = ((int)uVar23 >> 0x1f) + uVar15 + (uint)CARRY4(uVar23,(uint)uStack_f0);
          }
          uVar23 = piVar21[4];
          if ((piVar21[5] == 0) && (uVar23 < 1000)) {
LAB_00d575c2: ;
            if (((uint)piVar21[7] <= uVar15) &&
               ((uVar15 != piVar21[7] || ((uint)piVar21[6] < (uint)uStack_f0)))) {
              if ((*(int **)((int)pvStack_f8 + 0x680) != (int *)0x0) &&
                 (cVar6 = (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 0x10))((void *)(*(int *)((int)pvStack_f8 + 0x680))), cVar6 != '\0'
                 )) {
                (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 0xc))((void *)(*(int *)((int)pvStack_f8 + 0x680)), 0);
              }
              piVar10 = *(int **)((int)pvStack_f8 + 0x680);
              if (piVar10 != (int *)0x0) {
                *(undefined4 *)((int)pvStack_f8 + 0x680) = 0;
                (**(code **)(*piVar10 + 4))((void *)(piVar10));
              }
            }
          }
          else {
            uVar22 = piVar21[5] + -1 + (uint)(999 < uVar23);
            if ((uVar15 < uVar22) || ((uVar15 == uVar22 && ((uint)uStack_f0 <= uVar23 - 1000))))
            goto LAB_00d575c2;
            if ((piVar21[8] == 1) && (*(int *)((int)pvStack_f8 + 0x680) == 0)) {
              piVar10 = (int *)FUN_0067ddd0();
              iVar9 = *piVar10;
              piVar10 = FUN_00a16f40((int *)((int)pvStack_f8 + 0x680));
              cVar6 = (**(code **)(iVar9 + 0x2c))(0xc19e6439,0,piVar10);
              if (cVar6 != '\0') {
                pfVar16 = (float *)(**(code **)(*(int *)((int)pvStack_f8 + 0x34) + 0x2c))((void *)((int)pvStack_f8 + 0x34));
                FUN_00436ce0(afStack_94,pfVar16);
                pfVar16 = (float *)FUN_006985b0(afStack_44,afStack_94);
                FUN_00436ce0(afStack_88,pfVar16);
                FUN_00434040(&uStack_7c);
                puVar14 = (undefined4 *)FUN_0069b440(afStack_2c,afStack_88,afStack_94);
                pcVar3 = *(code **)(*(int *)((int)pvStack_f8 + 0x34) + 0x2c);
                puVar24 = auStack_68;
                for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *puVar24 = *puVar14;
                  puVar14 = puVar14 + 1;
                  puVar24 = puVar24 + 1;
                }
                uStack_7c = uStack_7c | 2;
                sStack_7a = sStack_7a + 1;
                puVar14 = (undefined4 *)(*pcVar3)();
                FUN_00571d40(&uStack_7c,puVar14);
                (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 0x18))((void *)(*(int *)((int)pvStack_f8 + 0x680)), &uStack_7c);
                (**(code **)(**(int **)((int)pvStack_f8 + 0x680) + 8))((void *)(*(int *)((int)pvStack_f8 + 0x680)), 0);
                uVar12 = local_c0;
              }
            }
          }
          if (((uint)piVar21[5] <= GHIDRA_PART(uint, uStack_f0, 4)) &&
             ((uVar15 = (uint)uStack_f0, GHIDRA_PART(uint, uStack_f0, 4) != piVar21[5] ||
              ((uint)piVar21[4] < (uint)uStack_f0)))) {
            uVar23 = *(uint *)(uVar12 + 0xd0);
            iVar9 = *(int *)(uVar12 + 0xd4);
            piVar21[6] = uVar23 + (uint)uStack_f0;
            piVar21[7] = iVar9 + GHIDRA_PART(uint, uStack_f0, 4) + (uint)CARRY4(uVar23,(uint)uStack_f0);
            uVar23 = FUN_0104bde0((int)apiStack_d8[0]);
            piVar21[4] = uVar23 + uVar15;
            piVar21[5] = ((int)uVar23 >> 0x1f) + GHIDRA_PART(uint, uStack_f0, 4) + (uint)CARRY4(uVar23,uVar15);
            piVar21[8] = (uint)(piVar21[8] == 0);
          }
          uVar15 = uStack_dc;
          cVar6 = local_f4;
          pfVar16 = (float *)(**(code **)(local_c4[0x48] + 0x2c))((void *)(local_c4 + 0x48));
          pvVar17 = FUN_00cc26a0(*pfVar16,pfVar16[1],pfVar16[2],cVar6,(char)uVar15);
          if ((pvVar17 == (void *)0x0) || (bVar7 = FUN_00c38990(pvVar17,1), bVar7))
          goto LAB_00d5765b;
          pfVar16 = (float *)(**(code **)(*(int *)((int)pvVar17 + 0x34) + 0x2c))((void *)((int)pvVar17 + 0x34));
          fStack_d0 = *pfVar16;
          fStack_cc = pfVar16[1];
          fStack_c8 = pfVar16[2];
          fStack_a0 = fStack_d0 - *(float *)(uVar12 + 0xbc);
          fStack_9c = fStack_cc - *(float *)(uVar12 + 0xc0);
          fStack_98 = fStack_c8 - *(float *)(uVar12 + 0xc4);
          pfVar16 = FUN_00436ce0(afStack_38,(float *)(uVar12 + 0xbc));
          pfVar18 = FUN_00436ce0(&fStack_b4,&fStack_a0);
          fVar25 = FUN_00455cc0(pfVar18,pfVar16);
          piVar11 = (int *)((int)pvVar17 + 0x508);
          FUN_00bce480(pvStack_f8,piVar11);
          piVar10 = (int *)(**(code **)((int)*pfStack_e8 + 8))();
          pfVar16 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
          fVar4 = SQRT((fStack_c8 - pfVar16[2]) * (fStack_c8 - pfVar16[2]) +
                       (fStack_cc - pfVar16[1]) * (fStack_cc - pfVar16[1]) +
                       (fStack_d0 - *pfVar16) * (fStack_d0 - *pfVar16));
          fVar26 = FUN_0104be20(aiStack_bc[0]);
          if (((float10)fVar4 <= fVar26) ||
             (fVar26 = FUN_0104be30(aiStack_bc[0]), fVar26 <= (float10)fVar4)) {
            fVar26 = FUN_0104be30((int)apiStack_d8[0]);
            if (fVar26 <= (float10)fVar4) goto LAB_00d5765b;
            if (((uint)piVar21[7] < GHIDRA_PART(uint, uStack_f0, 4)) ||
               (((((uint)piVar21[7] <= GHIDRA_PART(uint, uStack_f0, 4) && ((uint)piVar21[6] <= (uint)uStack_f0)) ||
                 (fVar25 <= (float10)0)) || (piVar21[8] != 0)))) goto LAB_00d5765b;
            goto LAB_00d5765d;
          }
          if ((!bVar5) || (fVar25 <= (float10)0)) goto LAB_00d5765b;
          (**(code **)((int)*pfStack_e8 + 0x50))(piVar11);
        }
        FUN_00abe9b0(&piStack_e4);
      } while ((*(int *)(uVar12 + 0x30) - *(int *)(uVar12 + 0x2c) >> 2) * 0x80 +
               *(int *)(uVar12 + 0x40) + -0x53 + uVar12 != uStack_e0 + (int)piStack_e4);
    }
  }
  return 1;
}
#undef cStack_fa
#undef pvStack_f8
#undef local_f4
#undef uStack_f0
#undef pfStack_e8
#undef piStack_e4
#undef uStack_e0
#undef uStack_dc
#undef apiStack_d8
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef local_c4
#undef local_c0
#undef aiStack_bc
#undef fStack_b4
#undef iStack_b0
#undef uStack_ac
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef afStack_94
#undef afStack_88
#undef uStack_7c
#undef sStack_7a
#undef auStack_68
#undef afStack_44
#undef afStack_38
#undef afStack_2c

// FUN_00d7a020 @ 0x00d7a020 (SporeApp(V2).c:1519925) [ci_lift]
void FUN_00d7a020_ghidra(void *this, int *param_1, uint param_2)
{
  FUN_00abedb0(this,param_1,param_2);
  return;
}
