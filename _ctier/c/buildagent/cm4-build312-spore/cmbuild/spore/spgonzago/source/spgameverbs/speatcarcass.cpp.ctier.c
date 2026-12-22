/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bb5930 @ 0x00bb5930 (SporeApp(V2).c:1236402)
void FUN_00bb5930(void *this, int param_1, int *param_2)
{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = FUN_00b8d8f0(param_1);
  if (uVar1 == 0) {
    pvVar2 = *(void **)((int)this + 0x14c);
  }
  else if (uVar1 == 0xffffffff) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = *(void **)(*(int *)(*(int *)((int)this + 200) + (uVar1 >> 0xc) * 0x14) +
                       (uVar1 & 0xfff) * 4);
  }
  FUN_00bb57b0(this,pvVar2,(uint *)param_2);
  FUN_00badd10(this,param_1,param_2);
  return;
}

// FUN_00d70bf0 @ 0x00d70bf0 (SporeApp(V2).c:1516501) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d70bf0_ghidra(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint in_stack_0000001c;
  
  uVar1 = FUN_00c0ee70((int)param_1);
  if (((uVar1 == 0) || (*(char *)(uVar1 + 0x135) == '\0')) || (*(char *)(uVar1 + 0xb5e) == '\0')) {
    uVar1 = in_stack_0000001c;
    if ((in_stack_0000001c == 0) || (*(int **)(in_stack_0000001c + 4) == (int *)0x0))
    return uVar1 & 0xffffff00;
    uVar1 = (**(code **)(**(int **)(in_stack_0000001c + 4) + 0x5c))((void *)(*(int *)(in_stack_0000001c + 4)), 0xce9f6639);
  }
  if (((uVar1 != 0) && (*(char *)(uVar1 + 0x135) != '\0')) && (*(char *)(uVar1 + 0xb5e) != '\0')) {
    uVar2 = (**(code **)(*param_1 + 0x84))((void *)(param_1), uVar1 + 0x5a8,1,0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00d70c70 @ 0x00d70c70 (SporeApp(V2).c:1516525) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00d70c70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *in_stack_00000018;
  undefined4 uVar10;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  piVar2 = (int *)FUN_00c0ee70((int)param_1);
  if ((piVar2 == (int *)0x0) || (piVar4 = piVar2, *(char *)((int)piVar2 + 0xb5e) == '\0')) {
    puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x40000,0);
    piVar4 = (int *)0x0;
    if (puVar3 != (uint *)0x0) {
      piVar2 = FUN_00d99980((int)puVar3);
      piVar4 = piVar2;
      if (piVar2 == (int *)0x0) return (uint)piVar4 & 0xffffff00;
      if (*(char *)((int)piVar2 + 0xb5e) != '\0') {
        piVar4 = (int *)(**(code **)(*param_1 + 0x84))((void *)(param_1), piVar2 + 0x16a,1,0);
      }
    }
  }
  param_1 = piVar2;
  if (((param_1 != (int *)0x0) && (*(char *)((int)param_1 + 0xb5e) != '\0')) &&
     (*(char *)((int)param_1 + 0x135) != '\0')) {
    iVar6 = *in_stack_00000018;
    if (iVar6 == 0) {
      pfVar7 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_18 = *pfVar8 - *pfVar7;
      fStack_14 = pfVar8[1] - pfVar7[1];
      fStack_10 = pfVar8[2] - pfVar7[2];
      uVar10 = 0x40a00000;
      uVar5 = 0x40400000;
      pfVar7 = FUN_00449c20(afStack_c,&fStack_18);
      pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      FUN_00c1c5c0(this,2,pfVar8,pfVar7,uVar5,uVar10);
      uVar5 = FUN_00c42e20(this + 0x30);
      if ((char)uVar5 != '\0') {
        FUN_00c12190(this,(int *)0x120c5dd9);
        *in_stack_00000018 = 1;
      }
    }
    else if (iVar6 == 1) {
      bVar1 = thunk_FUN_00c0e170(this,0);
      if (bVar1) {
        if ((param_1[0x2d4] != 0) && (iVar6 = FUN_00d57750(param_1 + 0x2d4), iVar6 != 0)) {
          FUN_00bc97f0((void *)(*(int *)(iVar6 + 0xb4c) + 8),0,1,0x40a00000,this);
        }
        FUN_00c12190(this,(int *)0x120c5dd9);
      }
    }
    else if ((iVar6 == 2) && (uVar5 = FUN_00c42e20(this + 0x30), (char)uVar5 != '\0')) {
      FUN_00c12190(this,(int *)0x520c5dca);
    }
    uVar10 = 0x40e00000;
    uVar5 = 0x40a00000;
    puVar9 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    FUN_00c1c1d0(this,2,puVar9,uVar5,uVar10);
    uVar5 = FUN_00c42e20(this + 0x30);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00c12190(this,(int *)0xd1dce195);
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d71060 @ 0x00d71060 (SporeApp(V2).c:1516610) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01687a00
#undef DAT_0169e294
#undef _DAT_01582e30
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define _DAT_01582e30 (*(undefined4 *)GIMG(0x1582e30))
undefined4 FUN_00d71060_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0x00000018;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined3 extraout_var;
  void *pvVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 uVar15;
  undefined4 extraout_EAX;
  uint *puVar14;
  float10 fVar16;
  float fVar17;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float fVar18;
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
#define auStack_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  puVar3 = in_stack_00000018;
  uVar13 = in_stack_00000018[1];
  puVar14 = in_stack_00000018 + 1;
  if (((uVar13 == 0) || (*(char *)(uVar13 + 0xb5e) == '\0')) || (*(char *)(uVar13 + 0x135) == '\0'))
  {
    return uVar13 & 0xffffff00;
  }
  piVar5 = (int *)FUN_00c0ee70((int)param_1);
  if (((piVar5 != (int *)0x0) && (*(char *)((int)piVar5 + 0xb5e) != '\0')) &&
     ((*(char *)((int)piVar5 + 0x135) != '\0' && (piVar1 = (int *)*puVar14, piVar5 != piVar1)))) {
    *in_stack_00000018 = 0;
    if ((piVar1 != (int *)0x0) && (piVar2 = (int *)piVar1[0x2d4], piVar2 != (int *)0x0)) {
      piVar1[0x2d4] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_00b5f950(puVar14,piVar5);
  }
  piVar5 = *(int **)(*puVar14 + 0xb50);
  if (piVar5 != param_1) {
    puVar6 = (undefined4 *)((uint)param_1[0x2d6] >> 9);
    if ((((uint)puVar6 & 1) == 0) && (piVar5 != (int *)0x0)) goto switchD_00d71124_caseD_4;
    FUN_00b5f950((void *)(*puVar14 + 0xb50),param_1);
  }
  puVar6 = (undefined4 *)*in_stack_00000018;
  switch((int)(puVar6)) {
  case 0x0: ;
    if ((*(uint *)(*puVar14 + 0x110) & 0x1000) == 0) {
      fVar16 = (float10)(**(code **)(*(int *)(*puVar14 + 0xc0) + 0x74))((void *)(*puVar14 + 0xc0));
      in_stack_00000018 = (uint *)ghidra_f2p((float)fVar16);
    }
    else {
      in_stack_00000018 = *(uint **)(param_1[0x2c8] + 0x55c);
    }
    uVar13 = *puVar14;
    piVar5 = param_1 + 0x30;
    if (*(int *)(uVar13 + 0xb54) != 0) {
      pvVar9 = *(void **)(uVar13 + 0xb54);
      pfVar8 = &fStack_48;
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      uVar10 = FUN_00a04d20(pvVar9,pfVar7,pfVar8);
      if ((char)uVar10 == '\0') {
        pfVar8 = (float *)(**(code **)(*(int *)(*puVar14 + 0xc0) + 0x2c))((void *)(*puVar14 + 0xc0));
        fStack_48 = *pfVar8;
        fStack_44 = pfVar8[1];
        fStack_40 = pfVar8[2];
      }
      pfVar8 = &fStack_48;
      pfVar7 = &fStack_3c;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar9,pfVar7,pfVar8);
      pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      fStack_54 = fStack_3c - *pfVar8;
      fStack_50 = fStack_38 - pfVar8[1];
      fStack_4c = fStack_34 - pfVar8[2];
      FUN_00449c20(&fStack_60,&fStack_54);
      uVar10 = FUN_004232c0(&fStack_60,(float *)&DAT_0169ee40);
      if ((char)uVar10 == '\0') {
        FUN_00449c20(&fStack_54,&fStack_3c);
        fVar17 = fStack_5c * fStack_50 + fStack_58 * fStack_4c + fStack_54 * fStack_60;
        fStack_54 = fStack_60 - fStack_54 * fVar17;
        fStack_50 = fStack_5c - fStack_50 * fVar17;
        fStack_4c = fStack_58 - fStack_4c * fVar17;
        uVar10 = FUN_0041dd30(&fStack_54,(float *)&DAT_0169ee40);
        if ((char)uVar10 != '\0') {
          fStack_60 = fStack_54;
          fStack_5c = fStack_50;
          fStack_58 = fStack_4c;
        }
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), auStack_30);
        fStack_60 = *pfVar8;
        fStack_5c = pfVar8[1];
        fStack_58 = pfVar8[2];
      }
      fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
      fVar17 = (float)(fVar16 + (float10)ghidra_p2f((void *)(in_stack_00000018)));
      fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
      uVar10 = FUN_00c1c5c0(param_1,2,&fStack_48,&fStack_60,(float)fVar16,fVar17);
      *puVar3 = 1;
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
    fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar17 = (float)(fVar16 + (float10)ghidra_p2f((void *)(in_stack_00000018)));
    fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar18 = (float)fVar16;
    puVar6 = (undefined4 *)(**(code **)(*(int *)(uVar13 + 0xc0) + 0x2c))((void *)(uVar13 + 0xc0));
    uVar10 = FUN_00c1c1d0(param_1,2,puVar6,fVar18,fVar17);
    goto LAB_00d71392;
  case 0x1: ;
    puVar6 = (undefined4 *)FUN_00c42e20(param_1 + 0x30);
    if ((char)puVar6 != '\0') {
      (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
      *in_stack_00000018 = 2;
      FUN_00d85540(param_1);
      if (*puVar14 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*puVar14 + 0xc0);
      }
      uVar13 = FUN_00c14940(param_1,(int *)in_stack_00000018[4],piVar5);
      in_stack_00000018[3] = uVar13;
      puVar6 = (undefined4 *)((uint)param_1[0x2d6] >> 9);
      if ((((uint)puVar6 & 1) != 0) && (*(char *)(*puVar14 + 0xb5f) == '\0')) {
        bVar4 = FUN_00c0b780((int)param_1);
        puVar6 = (undefined4 *)CONCAT31(extraout_var,bVar4);
        if (bVar4) {
          *(undefined1 *)(*puVar14 + 0xb5f) = 1;
          *(undefined1 *)(in_stack_00000018 + 2) = 1;
          FUN_00d2e8a0(_DAT_01582e30);
          uStack_14 = *puVar14;
          piStack_18 = param_1;
          uStack_10 = 0;
          FUN_00d39360(DAT_0169e294,0xd335362d,(int *)&piStack_18);
          iVar12 = FUN_00675250();
          iVar12 = FUN_00675370(iVar12);
          uVar13 = 0xe25acf0e;
          pvVar9 = (void *)FUN_00675250();
          bVar4 = FUN_00675e80(pvVar9,uVar13);
          if (bVar4) {
            uVar10 = FUN_00675770(iVar12 + 0x40);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
          puVar14 = (uint *)FUN_00c0bc00(*puVar14);
          in_stack_00000018 = (uint *)*puVar14;
          puVar6 = FUN_00675b60((void *)(iVar12 + 0x40),auStack_24,(uint *)&stack0x00000018);
          if (*(char *)(puVar6 + 2) == '\x01') {
            iVar12 = 1;
            uVar13 = 0xe25acf0e;
            pvVar9 = (void *)FUN_00675250();
            uVar10 = FUN_00676e90(pvVar9,uVar13,iVar12);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
      }
    }
    goto switchD_00d71124_default;
  case 0x2: ;
    bVar4 = FUN_00c0b780((int)param_1);
    if ((bVar4) && (bVar4 = FUN_00c0e070(param_1,in_stack_00000018[3]), bVar4)) {
      FUN_00d70b10(in_stack_00000020,param_1,(int)in_stack_00000018);
    }
    uVar13 = in_stack_00000018[3];
    break;
  case 0x3: ;
    puVar11 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,1);
    if ((((puVar11 != (uint *)0x0) && ((int *)puVar11[0xb] != (int *)0x0)) &&
        (iVar12 = (**(code **)(*(int *)puVar11[0xb] + 0xc))(0xd0036e08), iVar12 != 0)) &&
       (*(char *)(iVar12 + 0x135) != '\0')) {
      uVar13 = FUN_00c14940(param_1,(int *)0xb20c5df2,(int *)(iVar12 + 0xc0));
      in_stack_00000018[3] = uVar13;
      *in_stack_00000018 = 5;
      FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,1);
    }
    bVar4 = FUN_00c0b780((int)param_1);
    if (!bVar4) {
      puVar14 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x20000000,0x40a00000,(int *)0x0);
      puVar14[3] = 0xffffffff;
      *in_stack_00000018 = 4;
      return CONCAT31((int3)((uint)puVar14 >> 8),1);
    }
    if (*in_stack_00000018 != 5) {
      FUN_00d70b10(in_stack_00000020,param_1,(int)in_stack_00000018);
    }
    *(undefined1 *)(in_stack_00000018 + 2) = 0;
    fVar16 = FUN_00c0b9c0((int)param_1);
    if (((float10)DAT_01687a00 <= fVar16) &&
       ((uVar15 = extraout_var_00, *(char *)((int)in_stack_00000018 + 9) == '\0' ||
        (fVar16 = FUN_00bfc490(param_1 + 0x16a), uVar15 = extraout_var_01, (float10)1 <= fVar16))))
    {
      if ((((uint)param_1[0x2d6] >> 9 & 1) != 0) &&
         (bVar4 = FUN_00c0b770((int)param_1), uVar15 = extraout_var_02, !bVar4)) {
        (**(code **)(*param_1 + 0xe8))((void *)(param_1), 1);
        piVar5 = FUN_00d539d0();
        uVar15 = 0;
        if (piVar5 != (int *)0x0) {
          FUN_00d52e40(1);
          uVar15 = extraout_var_03;
        }
      }
      *in_stack_00000018 = 4;
      return CONCAT31(uVar15,1);
    }
    fVar16 = FUN_00c0bb10(*puVar14);
    uVar10 = extraout_EAX;
    if (fVar16 < (float10)1.5258789e-05) {
      *in_stack_00000018 = 4;
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
LAB_00d71392: ;
    *puVar3 = 1;
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  case 0x4: ;
switchD_00d71124_caseD_4: ;
    return (uint)puVar6 & 0xffffff00;
  case 0x5: ;
    uVar13 = in_stack_00000018[3];
    break;
  default: ;
    goto switchD_00d71124_default;
  }
  puVar6 = (undefined4 *)thunk_FUN_00c0e2c0(param_1,uVar13);
  if ((char)puVar6 != '\0') {
    *in_stack_00000018 = 3;
  }
switchD_00d71124_default: ;
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}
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
#undef auStack_30
#undef auStack_24
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef DAT_01687a00
#undef DAT_0169e294
#undef _DAT_01582e30
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
