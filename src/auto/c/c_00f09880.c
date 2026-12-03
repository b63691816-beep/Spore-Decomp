/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f09880 @ 0x00f09880 (SporeApp(V2).c:1756176)
undefined4 * FUN_00f09880(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *this;
  
  if (param_2 != param_1) {
    puVar2 = (undefined4 *)(param_2 + 0x18);
    puVar4 = param_3 + 6;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x44);
      puVar3 = puVar2 + -0x11;
      param_2 = param_2 + -0x44;
      this = puVar4 + -0x11;
      param_3 = param_3 + -0x11;
      *param_3 = *puVar1;
      FUN_006b5430(puVar4 + -0x16,puVar2 + -0x16);
      if (puVar3 != this) {
        FUN_00423650(this,(void *)*puVar3,(undefined2 *)puVar2[-0x10]);
      }
      puVar4[-0xd] = puVar2[-0xd];
      puVar4[-0xc] = puVar2[-0xc];
      if (puVar2 + -0xb != puVar4 + -0xb) {
        FUN_00423650(puVar4 + -0xb,(void *)puVar2[-0xb],(undefined2 *)puVar2[-10]);
      }
      puVar4[-7] = puVar2[-7];
      puVar2 = puVar3;
      puVar4 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00f09910 @ 0x00f09910 (SporeApp(V2).c:1756215) [ci_lift, frame, unknown_ret]
undefined4 FUN_00f09910_ghidra(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  FUN_00b6d160(param_1,param_2);
  if (param_3 != (void *)0x0) {
    local_10 = FUN_00b18530(param_1);
    FUN_00de5df0(param_3,local_c,(uint *)&local_10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c

// FUN_00f09960 @ 0x00f09960 (SporeApp(V2).c:1756231) [ci_lift]
void FUN_00f09960_ghidra(int *param_1, int param_2, void *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 1: ;
    FUN_00f09910((int)param_1,0x7c377ad,param_3);
    return;
  case 2: ;
    FUN_00f19e70(param_1);
    if (param_4 != '\0') {
      FUN_00f09910((int)param_1,0x75de461,param_3);
      return;
    }
    if ((char)param_2 != '\0') {
      FUN_00f09910((int)param_1,0x75f3ea8,param_3);
      return;
    }
    break;
  case 3: ;
    if (param_4 != '\0') {
      FUN_00f09910((int)param_1,0x7c377a1,param_3);
      return;
    }
    break;
  case 4: ;
    FUN_00f09910((int)param_1,0x7c37790,param_3);
    return;
  case 5: ;
    if (param_4 != '\0') {
      FUN_00f09910((int)param_1,0x7c377b6,param_3);
      return;
    }
    break;
  case 6: ;
    FUN_00f09910((int)param_1,0x7c377a9,param_3);
    return;
  case 7: ;
    iVar3 = FUN_00ac8960(param_1);
    iVar2 = FUN_00ae6760(param_1);
    iVar1 = FUN_00b67720(param_1);
    if ((param_4 != '\0') && (((iVar3 != 0 || (iVar2 != 0)) || (iVar1 != 0)))) {
      FUN_00f09910((int)param_1,0x7c37799,param_3);
      return;
    }
    break;
  case 8: ;
    FUN_00f09910((int)param_1,0x7c377b1,param_3);
    return;
  case 9: ;
    iVar2 = FUN_00ad7380(param_1);
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 0xc0;
    }
    if ((iVar2 != 0) && (iVar3 != 0)) {
      if (*(int *)(iVar2 + 0x108) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x108) + 0xc0;
      }
      if (iVar2 == iVar3) {
        return;
      }
    }
    if (param_1[7] == *(int *)(param_2 + 0x28)) {
      FUN_00f09910((int)param_1,0x7c377a5,param_3);
      return;
    }
    if (param_1[7] == *(int *)(param_2 + 0x2c)) {
      FUN_00f09910((int)param_1,0x7c377a6,param_3);
      return;
    }
    break;
  case 10: ;
    if (param_1[7] == *(int *)(param_2 + 0x28)) {
      FUN_00f09910((int)param_1,0x7c37793,param_3);
      return;
    }
    if (param_1[7] == *(int *)(param_2 + 0x2c)) {
      FUN_00f09910((int)param_1,0x7c37794,param_3);
      return;
    }
    break;
  case 0xb: ;
    FUN_00f09910((int)param_1,0x7c3779d,param_3);
  }
  return;
}

// FUN_00f09bf0 @ 0x00f09bf0 (SporeApp(V2).c:1756331) [frame, vcall_this]
int * FUN_00f09bf0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850(this,&local_14,param_1);
  if (local_14 != *(int **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_14 + 1;
  }
  local_14 = (int *)*param_1;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 0xbc))((void *)(local_14));
  }
  local_10 = 0;
  FUN_00f091f0(this,local_c,(uint *)&local_14);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 0xc0))((void *)(local_14));
  }
  return (int *)(local_c[0] + 4);
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00f09c90 @ 0x00f09c90 (SporeApp(V2).c:1756356) [frame]
int FUN_00f09c90(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(uint, [6], 0x18)
  
  FUN_00685f30(this,local_18,param_1);
  if (local_18[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18[0] = *param_1;
    local_18[1] = 0;
    local_18[2] = 0;
    FUN_00f092b0(this,local_18 + 3,local_18);
    local_18[0] = local_18[3];
  }
  return local_18[0] + 4;
}
#undef local_18

// FUN_00f09cf0 @ 0x00f09cf0 (SporeApp(V2).c:1756374)
void FUN_00f09cf0(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_00f09770(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00f079e0(param_1,param_1 + 0x1c);
      FUN_00f07a60(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00f079e0(param_1,param_2);
  }
  return;
}

// FUN_00f09d70 @ 0x00f09d70 (SporeApp(V2).c:1756400)
void FUN_00f09d70(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      FUN_00dfb280(param_1 + 1,param_3 + 1);
      param_1[0x10] = param_3[0x10];
    }
    param_1 = param_1 + 0x11;
  }
  return;
}

// FUN_00f09db0 @ 0x00f09db0 (SporeApp(V2).c:1756416)
undefined4 * FUN_00f09db0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00dfb280(param_3 + 1,param_1 + 1);
      param_3[0x10] = param_1[0x10];
    }
    param_1 = param_1 + 0x11;
    param_3 = param_3 + 0x11;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f09e00 @ 0x00f09e00 (SporeApp(V2).c:1756436) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ad4f8
#undef DAT_016c7aa4
#define DAT_015ad4f8 (*(int *)GIMG(0x15ad4f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int FUN_00f09e00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(uint *, 0x2c)
#define puStack_28 GHIDRA_FVAR(uint *, 0x28)
#define auStack_14 GHIDRA_FARR(uint, [5], 0x14)
  
  iVar7 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
  local_38 = 0xffffffff;
  local_30 = iVar7;
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
  }
  piVar3 = FUN_00b18530(iVar2);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar7 = iVar7 * 0x4e0 + piVar3[0x1c];
  if (DAT_015ad4f8 == 1) {
    iVar4 = *(int *)(iVar7 + 8) - *(int *)(iVar7 + 4);
    iVar2 = iVar4 >> 0x1f;
    uVar5 = 0;
    puStack_2c = auStack_14;
    puStack_28 = auStack_14;
    if (iVar4 / 0x44 + iVar2 != iVar2) {
      iVar2 = 0;
      do {
        iVar4 = FUN_00f26380(*(int *)(iVar7 + 4) + iVar2 + 4);
        puVar1 = puStack_28;
        if (iVar4 != 0) {
          uStack_34 = uVar5;
          if (puStack_28 < &stack0x00000000) {
            puVar1 = puStack_28 + 1;
            if (puStack_28 != (uint *)0x0) {
              *puStack_28 = uVar5;
            }
          }
          else {
            sym_1_DoInsertValue_3ab9d0(&puStack_2c,puStack_28,&uStack_34);
            puVar1 = puStack_28;
          }
        }
        puStack_28 = puVar1;
        uVar5 = uVar5 + 1;
        iVar2 = iVar2 + 0x44;
      } while (uVar5 < (uint)((*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4)) / 0x44));
      if (puStack_2c != puStack_28) {
        iVar7 = FUN_00a68fb0(&DAT_01601760,(int)puStack_28 - (int)puStack_2c >> 2);
        local_38 = puStack_2c[iVar7];
      }
    }
    if ((puStack_2c != (uint *)0x0) && (puStack_2c != auStack_14)) {
      FUN_00f47380((int)puStack_2c);
    }
  }
  else {
    if (DAT_015ad4f8 != 2) {
      return 0;
    }
    uVar5 = (*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4)) / 0x44;
    uVar6 = 0;
    if (uVar5 == 0) {
      return 0;
    }
    do {
      local_38 = DAT_016c7f50 % uVar5;
      DAT_016c7f50 = DAT_016c7f50 + 1;
      iVar2 = FUN_00f26380(*(int *)(iVar7 + 4) + local_38 * 0x44 + 4);
      if (iVar2 != 0) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  if (local_38 == 0xffffffff) {
    return 0;
  }
  return (local_30 + 1) * 1000 + local_38;
}
#undef local_38
#undef uStack_34
#undef local_30
#undef puStack_2c
#undef puStack_28
#undef auStack_14
#undef DAT_015ad4f8
#undef DAT_016c7aa4
#define DAT_015ad4f8 (*(undefined4 *)GIMG(0x15ad4f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f09fc0 @ 0x00f09fc0 (SporeApp(V2).c:1756529) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7d88
#define DAT_016c7d88 (*(undefined4 * *)GIMG(0x16c7d88))
undefined4 FUN_00f09fc0_ghidra(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_00f0a0ff();
  int *piVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  int *piVar9;
  float unaff_ESI;
  float10 fVar10;
#define piStack_104 GHIDRA_FVAR(int *, 0x104)
  int *piVar11;
#define local_e0 GHIDRA_FVAR(undefined1 *, 0xe0)
#define local_dc GHIDRA_FVAR(undefined1 *, 0xdc)
#define local_c8 GHIDRA_FARR(undefined1, [180], 0xc8)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_00805080();
  puVar4 = DAT_016c7d88;
  *param_2 = 0;
  if (puVar4[1] != 0) {
    *param_2 = *puVar4;
    *param_3 = puVar4[1];
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  local_e0 = local_c8;
  piStack_104 = (int *)0xf0a02b;
  local_dc = local_e0;
  piVar5 = (int *)FUN_00b3d240();
  piStack_104 = (int *)0x0;
  bVar3 = false;
  iVar7 = *piVar5;
  uVar6 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0x41f00000,&local_e0,0);
  (**(code **)(iVar7 + 0x48))(uVar6);
  piVar11 = (int *)0xc9742400;
  piVar5 = unaff_EBP;
  piVar9 = piStack_104;
  do {
    if (piVar5 == unaff_EBX) {
      piVar5 = unaff_EBP;
      if ((int *)*param_2 != (int *)0x0) {
        iVar7 = FUN_00f09e00((int *)*param_2);
        *piStack_c = iVar7;
      }
      for (; piVar5 < unaff_EBX; piVar5 = piVar5 + 1) {
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
        }
      }
      if ((unaff_EBP != (int *)0x0) && (unaff_EBP[-1] != 0)) {
        unaff_EBP = (int *)FUN_00f47380((int)unaff_EBP);
      }
      return (uint)unaff_EBP & 0xffffff00;
    }
    piVar1 = (int *)*piVar5;
    if (piVar1 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0x17f243b);
    }
    iVar7 = FUN_006c0200(iVar7);
    if ((((iVar7 == 0) || (piVar1 == param_1)) ||
        (uVar6 = FUN_00f07e90(piVar1), (char)uVar6 == '\0')) ||
       (uVar6 = FUN_00f07e10(), (char)uVar6 == '\0')) {
LAB_00f0a0ff: ;
      bVar2 = true;
    }
    else {
      piStack_104 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      bVar3 = true;
      pfVar8 = (float *)FUN_00f09bf0(&DAT_015ad538,(uint *)&piStack_104);
      piVar9 = piVar1;
      if (unaff_ESI < *pfVar8) goto LAB_00f0a0ff;
      bVar2 = false;
    }
    if ((bVar3) && (bVar3 = false, piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
    }
    if (!bVar2) {
      fVar10 = FUN_00f08350(piVar1,piStack_14);
      piStack_104 = (int *)ghidra_f2p((float)fVar10);
      if ((float10)ghidra_p2f((void *)(piVar11)) < fVar10) {
        *puStack_10 = piVar1;
        piVar11 = piStack_104;
      }
    }
    piVar5 = piVar5 + 1;
    param_1 = piStack_14;
    param_2 = puStack_10;
  } while( true );
}
#undef piStack_104
#undef local_e0
#undef local_dc
#undef local_c8
#undef piStack_14
#undef puStack_10
#undef piStack_c
#undef DAT_016c7d88
#define DAT_016c7d88 (*(int * *)GIMG(0x16c7d88))

// FUN_00f0a1e0 @ 0x00f0a1e0 (SporeApp(V2).c:1756637) [ci_lift, code_label, frame, reloc_const, vcall_this]
#undef DAT_015ad4e4
#undef DAT_016c7d88
#undef _DAT_015ad4e8
#define DAT_015ad4e4 (*(float *)GIMG(0x15ad4e4))
#define DAT_016c7d88 (*(undefined4 * *)GIMG(0x16c7d88))
#define _DAT_015ad4e8 (*(undefined4 *)GIMG(0x15ad4e8))
void FUN_00f0a1e0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00f0a307();
  float fVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  float10 fVar11;
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  fVar11 = FUN_00805080();
  fVar1 = (float)fVar11;
  puVar10 = &DAT_016c7df4;
  do {
    if (*puVar10 != 0) {
      piVar3 = cSPUILayout_FindWindowByID((void *)puVar10[-1],0x73926f8,'\x01');
      if ((param_1 == 0) || (*puVar10 == param_1)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar4 & 1) != 0) {
        if ((fVar1 < (float)puVar10[1] || fVar1 == (float)puVar10[1]) && (!bVar2)) {
          uVar5 = FUN_00f07e10();
          if ((char)uVar5 != '\0') {
            iVar6 = FUN_00b3d4d0();
            if ((*(int *)(iVar6 + 0x2c) != 1) && (*(int *)(iVar6 + 0x2c) != 2)) goto LAB_00f0a307;
          }
        }
        piVar8 = (int *)*DAT_016c7d88;
        if ((int *)*puVar10 == piVar8) {
          if (piVar8 != (int *)0x0) {
            *DAT_016c7d88 = 0;
            (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
          }
          DAT_016c7d88[1] = 0;
        }
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        SPUICreateWindowAnimationTargetShadeAlphaW(appuStack_80,piVar3,0,fVar1,_DAT_015ad4e8,0);
        FUN_007f8d10(&DAT_016c7f30,(int)appuStack_80,piVar3,0x73cf0d8);
        appuStack_80[0] = &PTR_FUN_013f6400;
        ppuStack_78 = &PTR_FUN_013f63fc;
        if (piStack_74 != (int *)0x0) {
          (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
        }
      }
LAB_00f0a307: ;
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar4 & 1) == 0) {
        uVar4 = FUN_007f62c0(&DAT_016c7f30,(int)piVar3,-1);
        if ((char)uVar4 == '\0') {
          fStack_84 = DAT_015ad4e4;
          if (bVar2) {
            if (fVar1 < (float)puVar10[1]) {
              fStack_84 = DAT_015ad4e4 - ((float)puVar10[1] - fVar1);
            }
          }
          pfVar7 = (float *)FUN_00f09bf0(&DAT_015ad538,puVar10);
          *pfVar7 = fStack_84 + fVar1;
          pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          (**(code **)(*piVar3 + 0x74))((void *)(piVar3), pfVar7[2] - *pfVar7,puVar10[5]);
          piVar3 = (int *)*puVar10;
          if (piVar3 != (int *)0x0) {
            *puVar10 = 0;
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
          puVar10[6] = 0;
        }
      }
    }
    puVar10 = puVar10 + 8;
    if (0x16c7f33 < (int)puVar10) {
      piVar3 = &DAT_016c7df4;
      do {
        if (*piVar3 != 0) {
          piVar8 = cSPUILayout_FindWindowByID((void *)piVar3[-1],0x73926f8,'\x01');
          iVar6 = piVar3[2];
          if ((int *)*piVar3 == (int *)0x0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(**(code **)(*(int *)*piVar3 + 0xb8))((void *)(*piVar3), 0x17f243b);
          }
          FUN_00b69b30(piVar9,piVar8,iVar6);
        }
        piVar3 = piVar3 + 8;
      } while ((int)piVar3 < ((int)GIMG(0x16c7f34)));
      return;
    }
  } while( true );
}
#undef fStack_84
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74
#undef DAT_015ad4e4
#undef DAT_016c7d88
#undef _DAT_015ad4e8
#define DAT_015ad4e4 (*(undefined4 *)GIMG(0x15ad4e4))
#define DAT_016c7d88 (*(int * *)GIMG(0x16c7d88))

// FUN_00f0a440 @ 0x00f0a440 (SporeApp(V2).c:1756742) [ci_lift, frame, partial_var, reloc_const, vcall_this]
#undef DAT_015ad540
#define DAT_015ad540 (*(int *)GIMG(0x15ad540))
void FUN_00f0a440_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
#define uStack_b GHIDRA_FVAR(undefined3, 0xb)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar3 = FUN_00b3d380();
  if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if ((iVar3 != 0) && (piVar1 = (int *)(iVar3 + 0xc0), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      iVar3 = FUN_00b3d4d0();
      if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
        piStack_10 = (int *)0x0;
        uVar4 = FUN_00f09fc0(piVar1,&piStack_10,&piStack_8);
        piVar7 = piStack_10;
        cStack_c = CONCAT31(uStack_b,(char)uVar4);
        if (piStack_10 != (int *)0x0) {
          FUN_00f07fd0(piStack_10,(uint)piStack_8,(char)uVar4);
        }
        FUN_00f0a1e0((uint)piVar7);
        FUN_00594410(&DAT_015ad538,(int *)&piStack_8);
        piVar7 = piStack_8;
        piVar6 = piStack_4;
        if (piStack_8 != *(int **)(PTR_DAT_015ad53c + DAT_015ad540 * 4)) {
          do {
            if ((int *)*piVar7 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), 0x17f243b);
            }
            cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
            if (cVar2 == '\x01') {
              piVar6 = FUN_00f09170(&DAT_015ad538,(int *)&piStack_8,piVar7,piVar6);
              piVar7 = (int *)*piVar6;
              piVar6 = (int *)piVar6[1];
            }
            else {
              for (piVar7 = (int *)piVar7[2]; piVar7 == (int *)0x0; piVar7 = (int *)*piVar7) {
                piVar7 = piVar6 + 1;
                piVar6 = piVar6 + 1;
              }
            }
          } while (piVar7 != *(int **)(PTR_DAT_015ad53c + DAT_015ad540 * 4));
        }
        FUN_007f63b0(((int)GIMG(0x16c7f30)));
                    // WARNING: Could not recover jumptable at 0x00f0a594. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
        return;
      }
                    // WARNING: Could not recover jumptable at 0x00f0a4a5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef piStack_10
#undef cStack_c
#undef uStack_b
#undef piStack_8
#undef piStack_4
#undef DAT_015ad540
#define DAT_015ad540 (*(uint *)GIMG(0x15ad540))

// FUN_00f0a5a0 @ 0x00f0a5a0 (SporeApp(V2).c:1756816)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00f0a5a0(int param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = FUN_00b18530(param_1);
  iVar6 = FUN_00f09c90(&DAT_015ad558,(uint *)(param_1 + 0x1c));
  iVar2 = *(int *)(iVar6 + 4);
  puVar1 = (uint *)(iVar6 + 4);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  if (iVar2 != 0) {
    if (iVar2 / 1000 + -1 < *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8)) {
      FUN_00f08680((int)piVar5,puVar1);
    }
    uVar3 = *puVar1;
    while ((uVar3 != 0xffffffff && (bVar4 = FUN_00f084b0((int)piVar5,uVar3), !bVar4))) {
      FUN_00f08630((int)piVar5,puVar1);
      uVar3 = *puVar1;
    }
    return *puVar1;
  }
  FUN_00f086d0((int)piVar5,puVar1);
  return *puVar1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0a640 @ 0x00f0a640 (SporeApp(V2).c:1756850)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00f0a640(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00b18530(param_1);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_00f0a5a0(param_1);
    if (uVar2 != 0xffffffff) {
      return CONCAT31((int3)((uint)*(int *)(DAT_016c7aa4 + 0x78) >> 8),
                      (int)uVar2 / 1000 + -1 <= *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8));
    }
  }
  return uVar2 & 0xffffff00;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0a690 @ 0x00f0a690 (SporeApp(V2).c:1756870)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00f0a690(char *param_1)
{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_00f1b360(*(void **)(DAT_016c7aa4 + 0x78),param_1);
  if (cVar1 != '\0') {
    return true;
  }
  uVar2 = FUN_00f0a640((int)param_1);
  return (char)uVar2 != '\0';
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0a6c0 @ 0x00f0a6c0 (SporeApp(V2).c:1756886) [vcall_this]
#undef DAT_016c7d88
#define DAT_016c7d88 (*(undefined4 * *)GIMG(0x16c7d88))
void FUN_00f0a6c0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  piVar2 = DAT_016c7d88;
  piVar1 = (int *)*DAT_016c7d88;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    *piVar2 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  uVar4 = FUN_00f0a5a0((int)param_1);
  DAT_016c7d88[1] = uVar4;
  piVar3 = FUN_00b18530((int)param_1);
  puVar5 = (undefined4 *)FUN_00f09c90(&DAT_015ad558,(uint *)(param_1 + 7));
  *puVar5 = puVar5[1];
  FUN_00f086d0((int)piVar3,puVar5 + 1);
  return;
}
#undef DAT_016c7d88
#define DAT_016c7d88 (*(int * *)GIMG(0x16c7d88))

// FUN_00f0a750 @ 0x00f0a750 (SporeApp(V2).c:1756923)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f0a750(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *this;
  uint uVar4;
  
  uVar2 = FUN_00f1a070(param_1);
  if ((char)uVar2 == '\0') {
    iVar3 = FUN_00b3d300();
    this = (void *)FUN_00b1fdb0(iVar3);
    iVar3 = FUN_00c03190(this,0,0x40000,0x7f7fffff,10,0,param_1,'\0');
    *(undefined4 *)(iVar3 + 0x10) = 0x100;
    return;
  }
  cVar1 = FUN_00f1b360(*(void **)(DAT_016c7aa4 + 0x78),(char *)param_1);
  if (cVar1 != '\0') {
    FUN_00f1b2f0(*(void **)(DAT_016c7aa4 + 0x78),param_1);
    return;
  }
  uVar4 = FUN_00f0a640((int)param_1);
  if ((char)uVar4 != '\0') {
    FUN_00f0a6c0(param_1);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0a7e0 @ 0x00f0a7e0 (SporeApp(V2).c:1756954) [frame, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
uint FUN_00f0a7e0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [15], 0x40)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar7 = 0;
  while( true ) {
    puVar1 = (undefined4 *)(iVar7 + 0x10 + DAT_016c7d90);
    piVar2 = (int *)FUN_00f08850(param_1,param_2);
    piVar2 = (int *)(*piVar2 + puVar1[1] * 0x44);
    FUN_00f28b30(&local_44);
    local_44 = puVar1[2];
    local_4 = puVar1[3];
    piVar3 = (int *)(**(code **)(*(int *)*puVar1 + 0xf0))((void *)(*puVar1), 0xcefa1100,1);
    psVar4 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    FUN_00f28c10(aiStack_40,psVar4);
    if ((local_4 != piVar2[0x10]) || (local_44 != *piVar2)) break;
    uVar5 = FUN_00f263b0(aiStack_40,(int)(piVar2 + 1));
    if ((char)uVar5 == '\0') break;
    uVar6 = FUN_00f280f0(aiStack_40);
    iVar7 = iVar7 + 0x10;
    if (0x4f < iVar7) {
      return uVar6 & 0xffffff00;
    }
  }
  uVar5 = FUN_00f280f0(aiStack_40);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_44
#undef aiStack_40
#undef local_4
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0a8b0 @ 0x00f0a8b0 (SporeApp(V2).c:1756994) [code_label]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
uint FUN_00f0a8b0(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(DAT_016c7d90 + 4);
  if (*(char *)(iVar2 + 0x20) == '\0') {
    iVar2 = FUN_00efc520();
    uVar1 = FUN_00f0a7e0(iVar2,param_1);
    if ((char)uVar1 == '\0') return uVar1 & 0xffffff00;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70);
    uVar1 = iVar2 * -0x2df2df2d;
    iVar3 = 0;
    if (iVar2 / 0x4e0 < 1) {
      return uVar1 & 0xffffff00;
    }
    while (uVar1 = FUN_00f0a7e0(iVar3,param_1), (char)uVar1 == '\0') {
      uVar1 = (*(int *)(*(int *)(DAT_016c7d90 + 4) + 0x74) -
              *(int *)(*(int *)(DAT_016c7d90 + 4) + 0x70)) / 0x4e0;
      iVar3 = iVar3 + 1;
      if ((int)uVar1 <= iVar3) {
        return uVar1 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0a950 @ 0x00f0a950 (SporeApp(V2).c:1757029) [frame, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0a950(int param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int *piVar5;
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [5], 0x40)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = param_1 * 0x4e0 + *(int *)(*(int *)(DAT_016c7d90 + 4) + 0x70);
  if (param_2 == 1) {
    piVar5 = (int *)(iVar2 + 0x170);
    iVar2 = 0;
  }
  else if (param_2 == 2) {
    piVar5 = (int *)(iVar2 + 4);
    iVar2 = 0;
  }
  else if (param_2 == 3) {
    piVar5 = (int *)(*(int *)(DAT_016c7d90 + 8) + 0x18);
    iVar2 = 0;
  }
  else {
    piVar5 = (int *)0x0;
    iVar2 = 0;
  }
  do {
    puVar1 = (undefined4 *)(iVar2 + 0x10 + DAT_016c7d90);
    FUN_00f28b30(&local_44);
    local_44 = puVar1[2];
    local_4 = puVar1[3];
    piVar3 = (int *)(**(code **)(*(int *)*puVar1 + 0xf0))((void *)(*puVar1), 0xcefa1100,1);
    psVar4 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    FUN_00f28c10(aiStack_40,psVar4);
    puVar1 = (undefined4 *)(*piVar5 + puVar1[1] * 0x44);
    *puVar1 = local_44;
    FUN_006b5430(puVar1 + 1,aiStack_40);
    if (&pvStack_2c != (void **)(puVar1 + 6)) {
      FUN_00423650(puVar1 + 6,pvStack_2c,puStack_28);
    }
    puVar1[10] = uStack_1c;
    puVar1[0xb] = uStack_18;
    if (&pvStack_14 != (void **)(puVar1 + 0xc)) {
      FUN_00423650(puVar1 + 0xc,pvStack_14,puStack_10);
    }
    puVar1[0x10] = local_4;
    FUN_00f280f0(aiStack_40);
    iVar2 = iVar2 + 0x10;
  } while (iVar2 < 0x50);
  return;
}
#undef local_44
#undef aiStack_40
#undef pvStack_2c
#undef puStack_28
#undef uStack_1c
#undef uStack_18
#undef pvStack_14
#undef puStack_10
#undef local_4
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0aa80 @ 0x00f0aa80 (SporeApp(V2).c:1757092)
#undef DAT_016c7aa4
#undef DAT_016c7d90
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0aa80(void)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00f0a8b0(*(int *)(DAT_016c7d90 + 0xc));
  if ((char)uVar1 == '\0') {
    return;
  }
  Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
  iVar2 = *(int *)(DAT_016c7d90 + 4);
  if (*(char *)(iVar2 + 0x20) == '\0') {
    iVar2 = FUN_00efc520();
    FUN_00f0a950(iVar2,*(int *)(DAT_016c7d90 + 0xc));
  }
  else {
    iVar3 = 0;
    if (0 < (*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70)) / 0x4e0) {
      do {
        FUN_00f0a950(iVar3,*(int *)(DAT_016c7d90 + 0xc));
        iVar3 = iVar3 + 1;
      } while (iVar3 < (*(int *)(*(int *)(DAT_016c7d90 + 4) + 0x74) -
                       *(int *)(*(int *)(DAT_016c7d90 + 4) + 0x70)) / 0x4e0);
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return;
    }
  }
  Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7d90
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0ab50 @ 0x00f0ab50 (SporeApp(V2).c:1757127) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
undefined4 FUN_00f0ab50_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  *(int *)(DAT_016c7d90[0x1c] + 0xc) = iVar1 + -0x742cbe0;
  FUN_00f0aa80();
  piVar4 = *(int **)DAT_016c7d90[0x1c];
  piVar2 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x742bdd0,0);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
  }
  DAT_016c7d90[0x1d] = 0;
  uVar3 = (**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0xcefa1100,0);
  piVar4 = (int *)WindowManager();
  (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 0,uVar3);
  piVar4 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x1742be59,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  piVar4 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x1742be58,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  DAT_016c7d90[0x1c] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0ac40 @ 0x00f0ac40 (SporeApp(V2).c:1757162) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f0ac40_ghidra(void)
{
  GHIDRA_FRAME(0x1d8);
  extern uint LAB_00f0aec1();
  undefined4 stack0xfffffffc;
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int **ppiVar12;
  int iVar13;
  int unaff_EBP;
  uint uVar14;
#define piStack_1d4 GHIDRA_FVAR(int *, 0x1d4)
#define auStack_1bc GHIDRA_FARR(undefined1, [4], 0x1bc)
#define iStack_1b8 GHIDRA_FVAR(int, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int *, 0x1b0)
#define local_1a0 GHIDRA_FVAR(undefined4 *, 0x1a0)
#define local_19c GHIDRA_FVAR(int *, 0x19c)
#define local_198 GHIDRA_FARR(int, [2], 0x198)
#define local_190 GHIDRA_FVAR(int *, 0x190)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define piStack_188 GHIDRA_FVAR(int *, 0x188)
#define puStack_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define piStack_180 GHIDRA_FVAR(int *, 0x180)
#define puStack_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define piStack_178 GHIDRA_FVAR(int *, 0x178)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define piStack_170 GHIDRA_FVAR(int *, 0x170)
#define piStack_168 GHIDRA_FVAR(int *, 0x168)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define ppiStack_158 GHIDRA_FVAR(int **, 0x158)
#define ppiStack_154 GHIDRA_FVAR(int **, 0x154)
#define ppiStack_150 GHIDRA_FVAR(int **, 0x150)
#define ppiStack_148 GHIDRA_FVAR(int **, 0x148)
#define apiStack_140 GHIDRA_FARR(int *, [16], 0x140)
#define piStack_100 GHIDRA_FVAR(int *, 0x100)
#define piStack_fc GHIDRA_FVAR(int *, 0xfc)
#define local_e8 GHIDRA_FVAR(undefined1 *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined1 *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined1 *, 0xe0)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FARR(undefined1, [200], 0xd0)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  local_198[1] = 0x3f800000;
  iVar13 = 0;
  local_190 = (int *)0x40000000;
  local_19c = (int *)0x1;
  local_1a0 = &DAT_0154df28;
  local_198[0] = 0;
  local_18c = 0;
  piStack_1d4 = (int *)0xf0ac8b;
  iVar3 = FUN_00b3d300();
  piStack_1d4 = (int *)0xf0ac92;
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 == 0) {
    local_1b0 = (int *)0x0;
  }
  else {
    local_1b0 = (int *)(iVar3 + 0xc0);
    if (local_1b0 != (int *)0x0) {
      piStack_1d4 = (int *)0xf0acb3;
      (**(code **)(*local_1b0 + 0xbc))((void *)(local_1b0));
    }
  }
  local_e8 = local_d0;
  local_e0 = local_8;
  local_d4 = 0;
  piStack_1d4 = (int *)0xf0ace4;
  local_e4 = local_e8;
  piVar4 = (int *)FUN_00b3d240();
  piStack_1d4 = (int *)0x0;
  iVar3 = *piVar4;
  uVar5 = (**(code **)(*local_1b0 + 0x2c))((void *)(local_1b0), 0x41f00000,&local_e8,0,0);
  (**(code **)(iVar3 + 0x48))(uVar5);
  pvVar2 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar3 = *(int *)((int)pvVar2 + 0xb8);
  piVar4 = (int *)FUN_00f191d0((int)pvVar2);
  uVar6 = FUN_00f19bc0((int)pvVar2);
  ppiStack_158 = apiStack_140;
  ppiStack_150 = &piStack_100;
  uVar14 = 0;
  ppiStack_154 = ppiStack_158;
  ppiStack_148 = ppiStack_158;
  if (uVar6 != 0) {
    do {
      iVar9 = *piVar4;
      uVar7 = FUN_00f19c80(pvVar2,uVar14);
      ppiVar12 = ppiStack_154;
      if (((char)uVar7 == '\0') && (*(char *)(iVar9 + iVar13 + 0x34) != '\0')) {
        piStack_1d4 = (int *)(*piVar4 + iVar13);
        if (ppiStack_154 < ppiStack_150) {
          ppiVar12 = ppiStack_154 + 1;
          if (ppiStack_154 != (int **)0x0) {
            *ppiStack_154 = piStack_1d4;
          }
        }
        else {
          FUN_00cd0550(&ppiStack_158,ppiStack_154,&piStack_1d4);
          ppiVar12 = ppiStack_154;
        }
      }
      ppiStack_154 = ppiVar12;
      uVar14 = uVar14 + 1;
      iVar13 = iVar13 + 0x1ac;
    } while (uVar14 < uVar6);
  }
  piStack_1d4 = (int *)((uint)piStack_1d4 & 0xffffff00);
  FUN_00f09cf0((int *)ppiStack_158,(int *)ppiStack_154,piStack_1d4);
  local_19c = (int *)((int)ppiStack_154 - (int)ppiStack_158 >> 2);
  piStack_1d4 = (int *)0x0;
  if (local_19c != (int *)0x0) {
    do {
      piVar4 = ppiStack_158[(int)piStack_1d4];
      local_198[0] = piVar4[10];
      local_198[1] = piVar4[0xb];
      uVar6 = 0;
      do {
        iVar13 = local_198[uVar6];
        if (iVar13 != -1) {
          pvVar2 = *(void **)(DAT_016c7aa4 + 0x74);
          piVar8 = (int *)FUN_00b68720(4);
          if (piVar8 == (int *)0x0) {
LAB_00f0aec1: ;
            if (piVar8 != (int *)0x0) {
              piVar11 = FUN_00b18530((int)piVar8);
              piStack_168 = *(int **)(iStack_1b8 + uStack_1b4 * 4);
              puVar1 = (undefined4 *)(iStack_1b8 + uStack_1b4 * 4);
              for (piVar10 = *(int **)(iStack_1b8 + ((uint)piVar11 % uStack_1b4) * 4);
                  piVar10 != (int *)0x0; piVar10 = (int *)piVar10[1]) {
                if (piVar11 == (int *)*piVar10) {
                  local_190 = piVar10;
                  local_18c = iStack_1b8 + ((uint)piVar11 % uStack_1b4) * 4;
                  ppiVar12 = &local_190;
                  goto LAB_00f0af12;
                }
              }
              piStack_180 = (int *)*puVar1;
              puStack_17c = puVar1;
              ppiVar12 = &piStack_180;
LAB_00f0af12: ;
              piStack_15c = ppiVar12[1];
              if (*ppiVar12 == piStack_168) {
                FUN_00f09960(piVar8,(int)piVar4,auStack_1bc,'\x01');
              }
            }
          }
          else {
            iVar9 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x17f243b);
            piVar10 = (int *)FUN_006c0200(iVar9);
            if ((((piVar10 != (int *)0x0) && (*piVar10 == iVar13)) &&
                (piVar10 = FUN_00b18530((int)piVar8), piVar10 != (int *)0x0)) &&
               (uVar5 = FUN_00f3e6d0(pvVar2,piVar8,piVar4 + 9,iVar3,(int)piVar4),
               (char)uVar5 != '\0')) goto LAB_00f0aec1;
            piVar8 = (int *)0x0;
          }
          piVar10 = FUN_00f08750((int)piVar4,local_198[uVar6],iVar3,(int *)&piStack_100,
                                 (int *)&stack0xfffffffc);
          if ((piVar10 != (int *)0x0) && (piVar10 != piVar8)) {
            piVar11 = FUN_00b18530((int)piVar10);
            piStack_170 = *(int **)(iStack_1b8 + uStack_1b4 * 4);
            puVar1 = (undefined4 *)(iStack_1b8 + uStack_1b4 * 4);
            for (piVar8 = *(int **)(iStack_1b8 + ((uint)piVar11 % uStack_1b4) * 4);
                piVar8 != (int *)0x0; piVar8 = (int *)piVar8[1]) {
              if (piVar11 == (int *)*piVar8) {
                piStack_178 = piVar8;
                iStack_174 = iStack_1b8 + ((uint)piVar11 % uStack_1b4) * 4;
                ppiVar12 = &piStack_178;
                goto LAB_00f0afbe;
              }
            }
            piStack_188 = (int *)*puVar1;
            puStack_184 = puVar1;
            ppiVar12 = &piStack_188;
LAB_00f0afbe: ;
            piStack_15c = ppiVar12[1];
            if (*ppiVar12 == piStack_170) {
              FUN_00f09960(piVar10,(int)piVar4,auStack_1bc,'\0');
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 2);
      piStack_1d4 = (int *)((int)piStack_1d4 + 1);
    } while (piStack_1d4 < local_19c);
  }
  piVar4 = piStack_100;
  if ((ppiStack_158 != (int **)0x0) && (ppiStack_158 != ppiStack_148)) {
    FUN_00f47380((int)ppiStack_158);
    piVar4 = piStack_100;
  }
  for (; piVar4 < piStack_fc; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
    }
  }
  if ((piStack_100 != (int *)0x0) && (piStack_100[-1] != 0)) {
    FUN_00f47380((int)piStack_100);
  }
  (**(code **)(unaff_EBP + 0xc0))();
  FUN_006b6570(iStack_1b8,uStack_1b4);
  local_1b0 = (int *)0x0;
  if (1 < uStack_1b4) {
    FUN_00f47380(iStack_1b8);
  }
  return;
}
#undef piStack_1d4
#undef auStack_1bc
#undef iStack_1b8
#undef uStack_1b4
#undef local_1b0
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_190
#undef local_18c
#undef piStack_188
#undef puStack_184
#undef piStack_180
#undef puStack_17c
#undef piStack_178
#undef iStack_174
#undef piStack_170
#undef piStack_168
#undef piStack_15c
#undef ppiStack_158
#undef ppiStack_154
#undef ppiStack_150
#undef ppiStack_148
#undef apiStack_140
#undef piStack_100
#undef piStack_fc
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0b0e0 @ 0x00f0b0e0 (SporeApp(V2).c:1757379)
undefined4 * FUN_00f0b0e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_00dfb930(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x11) {
    FUN_00f280f0(puVar2 + 1);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x78787879) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x44;
  return param_1;
}

// FUN_00f0b150 @ 0x00f0b150 (SporeApp(V2).c:1757398) [frame]
void FUN_00f0b150(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(int, [15], 0x40)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar5 = param_3;
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x44) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x44;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x44,"Simulator",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = FUN_00f09db0(puVar1,param_1,puVar5);
    FUN_00f07bd0((int)puVar1,(int)puVar3,(int)puVar5);
    FUN_00f09d70(param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 0x11;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00f09db0(puVar3,*(undefined4 **)((int)this + 4),puVar1);
    FUN_00f07bd0((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 0x11;
  }
  else if (param_2 != 0) {
    local_44 = *param_3;
    FUN_00dfb280(local_40,param_3 + 1);
    local_4 = puVar5[0x10];
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x44;
    if (uVar4 < uVar6) {
      FUN_00dfb8e0((int *)&param_3,puVar5 + uVar4 * -0x11,puVar5,(int)puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x44;
      FUN_00f09880((int)param_1,(int)(puVar5 + uVar4 * -0x11),puVar5);
      FUN_00f09800(puVar1,puVar1 + uVar4 * 0x11,&local_44);
      FUN_00f280f0(local_40);
      return;
    }
    FUN_00f09d70(puVar5,uVar4 - uVar6,&local_44);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x44;
    FUN_00dfb8e0((int *)&param_1,param_1,puVar5,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x44;
    FUN_00f09800(puVar1,puVar5,&local_44);
    FUN_00f280f0(local_40);
    return;
  }
  return;
}
#undef local_44
#undef local_40
#undef local_4

// FUN_00f0b390 @ 0x00f0b390 (SporeApp(V2).c:1757475) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00f0b390_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(int, [16], 0x40)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x44) < param_1) {
    puVar1 = FUN_00f28b30(&local_44);
    FUN_00f0b150(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x44,puVar1);
    return (undefined4)FUN_00f280f0(local_40);
  }
  return (undefined4)FUN_00f0b0e0(this,(undefined4 *)(*(int *)this + param_1 * 0x44),*(undefined4 **)((int)this + 4));
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_40

// FUN_00f0b420 @ 0x00f0b420 (SporeApp(V2).c:1757495)
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
int FUN_00f0b420(int param_1)
{
  int iVar1;
  int iVar2;
  int *this;
  
  this = (int *)0x0;
  iVar1 = FUN_00efc520();
  iVar2 = *(int *)(DAT_016c7d90 + 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (iVar1 < (*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70)) / 0x4e0) {
    iVar2 = iVar1 * 0x4e0 + *(int *)(iVar2 + 0x70);
  }
  else {
    iVar2 = 0;
  }
  iVar1 = *(int *)(DAT_016c7d90 + 0xc);
  if (iVar1 == 1) {
    this = (int *)(iVar2 + 0x170);
  }
  else if (iVar1 == 2) {
    this = (int *)(iVar2 + 4);
  }
  else if (iVar1 == 3) {
    this = (int *)(*(int *)(DAT_016c7d90 + 8) + 0x18);
  }
  if ((this[1] - *this) / 0x44 <= param_1) {
    FUN_00f0b390(this,5);
  }
  return *this + param_1 * 0x44;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0b4d0 @ 0x00f0b4d0 (SporeApp(V2).c:1757532) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
undefined4 FUN_00f0b4d0_ghidra(int *param_1)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  iVar2 = 0;
  piVar7 = DAT_016c7d90;
  do {
    piVar7 = piVar7 + 4;
    if ((int *)*piVar7 == param_1) {
      piVar7 = DAT_016c7d90 + (iVar2 + 1) * 4;
      goto LAB_00f0b4f6;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  piVar7 = (int *)0x0;
LAB_00f0b4f6: ;
  piVar3 = (int *)FUN_00f0b420(piVar7[1]);
  piVar7[2] = *piVar3;
  piVar7[3] = piVar3[0x10];
  (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xffffffff);
  piVar7 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0xcefa1100,0);
  uVar4 = FUN_00f26360((int)(piVar3 + 1));
  if ((piVar7 != (int *)0x0) &&
     (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xcf428691), piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0x68))((void *)(piVar7), 0xc0);
    (**(code **)(*piVar7 + 0x60))((void *)(piVar7), uVar4,0);
  }
  iVar2 = *piVar3;
  if ((-1 < iVar2) && (iVar2 < 5)) {
    piVar7 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), iVar2 * 0x10 + -0x3105edf0,0);
    if ((piVar7 != (int *)0x0) &&
       (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x8ed27e7a), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,1);
    }
    iVar2 = 0;
    do {
      piVar7 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), iVar2 + 0x7da65e0,1);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,iVar2 == *piVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  piVar7 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x742bdd0,0);
  if ((-1 < piVar3[0x10]) && (*piVar3 < 5)) {
    piVar5 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x1742be59,'\x01');
    if (piVar5 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), piVar3[0x10] + 0x742cbe0,1);
      uVar6 = FUN_00806880(piVar3);
    }
    FUN_00806aa0(piVar7,uVar6);
  }
  bVar1 = FUN_00f25670(DAT_016c7d90[1]);
  if (bVar1) {
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0b690 @ 0x00f0b690 (SporeApp(V2).c:1757603) [vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0b690(int *param_1)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = 0;
  piVar6 = DAT_016c7d90;
  do {
    piVar6 = piVar6 + 4;
    if ((int *)*piVar6 == param_1) {
      piVar6 = DAT_016c7d90 + (iVar2 + 1) * 4;
      goto LAB_00f0b6b4;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  piVar6 = (int *)0x0;
LAB_00f0b6b4: ;
  piVar3 = (int *)FUN_00f0b420(piVar6[1]);
  piVar6[2] = *piVar3;
  piVar6[3] = piVar3[0x10];
  (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x77ffffff);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
  uVar7 = 0xcefa1100;
  piVar6 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0xcefa1100,0);
  if ((piVar6 != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xcf428691), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x68))((void *)(piVar6), 0xc0);
    (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &DAT_013ec468,0);
  }
  iVar2 = 0;
  do {
    piVar6 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), iVar2 + 0x7da65e0,1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar2 == *piVar3);
    piVar6 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), uVar7,0);
    if (piVar6 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
      }
      piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,0);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  piVar6 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), *piVar3 * 0x10 + -0x3105edf0,0);
  if ((piVar6 != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,1);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x1742be59,'\x01');
  piVar4 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x742bdd0,0);
  if (piVar6 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), piVar3[0x10] + 0x742cbe0,1);
    uVar5 = FUN_00806880(piVar6);
  }
  FUN_00806aa0(piVar4,uVar5);
  bVar1 = FUN_00f25670(DAT_016c7d90[1]);
  if (bVar1) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    return;
  }
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0b8b0 @ 0x00f0b8b0 (SporeApp(V2).c:1757681) [ci_lift, code_label, unknown_ret, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
undefined4 FUN_00f0b8b0_ghidra(void)
{
  extern uint LAB_00f0b91b();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (DAT_016c7d90 != 0) {
    piVar3 = (int *)WindowManager();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
    iVar6 = 0;
    do {
      piVar1 = (int *)(iVar6 + 0x10 + DAT_016c7d90);
      iVar4 = FUN_00f0b420(*(int *)(iVar6 + 0x14 + DAT_016c7d90));
      iVar4 = FUN_00f26380(iVar4 + 4);
      if (iVar4 == 0) {
        piVar2 = (int *)*piVar1;
        for (piVar5 = piVar3; piVar5 != (int *)0x0; piVar5 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5)))
        {
          if (piVar5 == piVar2) goto LAB_00f0b91b;
        }
        FUN_00f0b690((int *)*piVar1);
      }
      else {
LAB_00f0b91b: ;
        FUN_00f0b4d0((int *)*piVar1);
      }
      iVar6 = iVar6 + 0x10;
    } while (iVar6 < 0x50);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0b940 @ 0x00f0b940 (SporeApp(V2).c:1757719) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
undefined4 FUN_00f0b940_ghidra(int param_1)
{
  extern uint LAB_00f0b9af();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  void *this;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 1) {
    this = (void *)*DAT_016c7d90;
    iVar5 = -0x31060000;
  }
  else if (param_1 == 2) {
    this = (void *)*DAT_016c7d90;
    iVar5 = -0x3105ffff;
  }
  else {
    if (param_1 != 3) goto LAB_00f0b9af;
    this = (void *)*DAT_016c7d90;
    iVar5 = -0x3105fffe;
  }
  piVar2 = cSPUILayout_FindWindowByID(this,iVar5,'\x01');
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
  }
LAB_00f0b9af: ;
  puVar1 = DAT_016c7d90;
  piVar4 = (int *)0x0;
  DAT_016c7d90[3] = param_1;
  iVar5 = 0;
  piVar2 = puVar1 + 5;
  do {
    iVar5 = iVar5 + 1;
    if (*piVar2 == 0) {
      piVar4 = (int *)puVar1[iVar5 * 4];
      break;
    }
    piVar2 = piVar2 + 4;
  } while (iVar5 < 5);
  uVar3 = (**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0xcefa1100,1);
  piVar2 = (int *)WindowManager();
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0,uVar3);
  return (undefined4)FUN_00f0b8b0();
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0ba10 @ 0x00f0ba10 (SporeApp(V2).c:1757770) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0ba10_ghidra(void)
{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  
  piVar3 = *(int **)DAT_016c7d90[0x20];
  uVar6 = 1;
  uVar5 = 0;
  FUN_0067cad0();
  FUN_0080d710(piVar3,uVar5,uVar6);
  if (((undefined4 *)DAT_016c7d90[0x20])[1] == -1) {
    piVar2 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,-0x31010000,'\x01');
    piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0xcefa1000,0);
    iVar4 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    (**(code **)(**(int **)DAT_016c7d90[0x20] + 100))
              (0,(*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) * 4.2);
    piVar3 = DAT_016c7d90 + 0x20;
    bVar1 = FUN_00f25670(DAT_016c7d90[1]);
    *(uint *)(*piVar3 + 8) = (-(uint)bVar1 & 0xfffffffe) + 2;
    *(undefined4 *)(*piVar3 + 0xc) = 0;
    *(undefined4 *)(*piVar3 + 4) = 4;
    (**(code **)(**(int **)*piVar3 + 0x5c))(0xffffffff);
    piVar3 = (int *)(**(code **)(**(int **)DAT_016c7d90[0x20] + 0xf0))(0xcefa1100,1);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &DAT_013ec468);
    FUN_00f0aa80();
    piVar3 = (int *)WindowManager();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar2);
    FUN_00f0b8b0();
    DAT_016c7d90[0x20] = 0;
    return;
  }
  uVar5 = (**(code **)(**(int **)DAT_016c7d90[0x20] + 0xf0))(0xcefa1100,1);
  DAT_016c7d90[0x20] = 0;
  FUN_00f0aa80();
  piVar3 = (int *)WindowManager();
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,uVar5);
  DAT_016c7d90[0x20] = 0;
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0bb90 @ 0x00f0bb90 (SporeApp(V2).c:1757817) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7d90
#undef DAT_016c7d94
#undef DAT_016c7d98
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(int *)GIMG(0x16c7d94))
#define DAT_016c7d98 (*(int * *)GIMG(0x16c7d98))
undefined4 FUN_00f0bb90_ghidra(void)
{
  int *piVar1;
  
  if ((DAT_016c7d90 != (undefined4 *)0x0) && (DAT_016c7d90[0x20] != 0)) {
    FUN_00f0ba10();
  }
  if (DAT_016c7d90 == DAT_016c7d94) {
    piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x7de6958,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    if (DAT_016c7d90 == DAT_016c7d94) {
      piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x7de6960,'\x01');
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x400,1);
    }
  }
  else if (DAT_016c7d90 == DAT_016c7d98) {
    piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x7de6958,'\x01');
    FUN_00809c50(piVar1,0);
    FUN_00810590((void *)*DAT_016c7d90,0);
  }
  if (DAT_016c7d90 != (undefined4 *)0x0) {
    (**(code **)(*(int *)DAT_016c7d90[0x18] + 0x7c))(1,0);
    DAT_016c7d90[0x19] = 0xffffffff;
    DAT_016c7d90 = (undefined4 *)0x0;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7ef2d80,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7d90
#undef DAT_016c7d94
#undef DAT_016c7d98
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(undefined4 * *)GIMG(0x16c7d94))
#define DAT_016c7d98 (*(undefined4 * *)GIMG(0x16c7d98))

// FUN_00f0bc80 @ 0x00f0bc80 (SporeApp(V2).c:1757850) [vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7d90
#undef DAT_016c7d98
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
#define DAT_016c7d98 (*(int * *)GIMG(0x16c7d98))
void FUN_00f0bc80(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_016c7d90 != (undefined4 *)0x0) {
    FUN_00f0bb90();
  }
  puVar1 = DAT_016c7d98;
  DAT_016c7d90 = DAT_016c7d98;
  DAT_016c7d98[0x1d] = 0;
  puVar1[0x20] = 0;
  piVar2 = cSPUILayout_FindWindowByID((void *)*puVar1,0x7de6958,'\x01');
  FUN_00810590((void *)*DAT_016c7d90,1);
  piVar3 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(param_1 + 4));
  puVar1 = DAT_016c7d90;
  DAT_016c7d90[2] = param_1;
  puVar1[1] = piVar3;
  puVar1[3] = 3;
  FUN_008099a0(piVar2,0,'\x01');
  piVar2 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,-0x3105fffe,'\x01');
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
  }
  puVar1 = DAT_016c7d90;
  piVar3 = (int *)0x0;
  DAT_016c7d90[3] = 3;
  iVar4 = 0;
  piVar2 = puVar1 + 5;
  do {
    iVar4 = iVar4 + 1;
    if (*piVar2 == 0) {
      piVar3 = (int *)puVar1[iVar4 * 4];
      break;
    }
    piVar2 = piVar2 + 4;
  } while (iVar4 < 5);
  uVar5 = (**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0xcefa1100,1);
  piVar2 = (int *)WindowManager();
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0,uVar5);
  FUN_00f0b8b0();
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7d90
#undef DAT_016c7d98
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))
#define DAT_016c7d98 (*(undefined4 * *)GIMG(0x16c7d98))

// FUN_00f0bd90 @ 0x00f0bd90 (SporeApp(V2).c:1757901) [ci_lift, global_type_by_use, regvars, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0bd90_ghidra(void)
{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  undefined4 uVar3;
  
  puVar1 = DAT_016c7d94;
  DAT_016c7d90 = DAT_016c7d94;
  DAT_016c7d94[0x1d] = 0;
  puVar1[0x20] = 0;
  piVar2 = cSPUILayout_FindWindowByID((void *)*puVar1,0x7de6958,'\x01');
  uVar3 = 1;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
  puVar1 = DAT_016c7d90;
  DAT_016c7d90[1] = uVar3;
  puVar1[2] = 0;
  FUN_00f0b940(unaff_retaddr);
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0bdf0 @ 0x00f0bdf0 (SporeApp(V2).c:1757925) [vcall_this]
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(int *)GIMG(0x16c7d94))
void FUN_00f0bdf0(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (DAT_016c7d90 == 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      FUN_00435ed0(0x72d342a9,uVar2);
      FUN_00f0bd90();
      return;
    }
    FUN_00435ed0(0x72d342a9,0);
    FUN_00f0bd90();
    return;
  }
  if (DAT_016c7d90 != DAT_016c7d94) {
    return;
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    FUN_00435ed0(0x1db24d95,uVar2);
    FUN_00f0bb90();
    return;
  }
  FUN_00435ed0(0x1db24d95,0);
  FUN_00f0bb90();
  return;
}
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(undefined4 * *)GIMG(0x16c7d94))

// FUN_00f0be80 @ 0x00f0be80 (SporeApp(V2).c:1757960)
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0be80(int param_1)
{
  if (DAT_016c7d90 == 0) {
    return;
  }
  if (*(int *)(DAT_016c7d90 + 4) != param_1) {
    FUN_00f0bb90();
    return;
  }
  FUN_00f0b8b0();
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0bea0 @ 0x00f0bea0 (SporeApp(V2).c:1757976)
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(int *)GIMG(0x16c7d94))
void FUN_00f0bea0(void)
{
  if ((DAT_016c7d90 != 0) && (DAT_016c7d90 == DAT_016c7d94)) {
    FUN_00f0bb90();
    return;
  }
  return;
}
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(undefined4 * *)GIMG(0x16c7d94))

// FUN_00f0bec0 @ 0x00f0bec0 (SporeApp(V2).c:1757988) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0bec0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffe4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
  
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  iVar5 = 0;
  piVar6 = DAT_016c7d90;
  do {
    piVar6 = piVar6 + 4;
    if (*piVar6 == iVar1) {
      piVar6 = DAT_016c7d90 + (iVar5 + 1) * 4;
      goto LAB_00f0beef;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  piVar6 = (int *)0x0;
LAB_00f0beef: ;
  if (piVar6[1] < 3) {
    iVar1 = 0x1742be58;
  }
  else {
    iVar1 = 0x1742be59;
  }
  iStack_2c = 0xf0bf14;
  piVar2 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,iVar1,'\x01');
  iVar1 = FUN_00f0b420(piVar6[1]);
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (piVar3 != (int *)0x0) {
    iStack_2c = 4;
    uStack_30 = 0xf0bf44;
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  }
  iStack_2c = *(int *)(iVar1 + 0x40) + 0x742cbe0;
  uStack_30 = 0xf0bf5b;
  piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2));
  if (piVar3 != (int *)0x0) {
    uStack_30 = 0x8ed27e7a;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar3 != (int *)0x0) {
      uStack_30 = 1;
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
    }
  }
  uStack_30 = 1;
  piVar3 = (int *)(**(code **)(*(int *)*piVar6 + 0xf0))((void *)(*piVar6), 0x742bed0);
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xc0))((void *)(piVar3), &stack0xffffffe4,0,0);
  uStack_30 = *puVar4;
  iStack_2c = puVar4[1];
  FUN_00f088c0(piVar2,&uStack_30);
  DAT_016c7d90[0x1d] = (int)param_1;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  DAT_016c7d90[0x1c] = (int)piVar6;
  return;
}
#undef uStack_30
#undef iStack_2c
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0c000 @ 0x00f0c000 (SporeApp(V2).c:1758053) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0c000_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00f0c183();
  float *pfVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)(**(code **)(*(int *)*param_1 + 0x34))((void *)(*param_1));
  fStack_8 = *pfVar1;
  fStack_4 = pfVar1[1];
  iVar2 = (**(code **)(*(int *)*param_1 + 0x34))((void *)(*param_1));
  iVar3 = FUN_00f078b0(&fStack_8,*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
  iVar2 = DAT_016c7d90;
  if (iVar3 == -1) {
    return;
  }
  iVar7 = 0;
  piVar4 = (int *)(DAT_016c7d90 + 0x14);
  if (iVar3 == 4) {
    do {
      if (*piVar4 == 0) goto LAB_00f0c183;
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar7 < 5);
  }
  else {
    do {
      if (*piVar4 == 4) goto LAB_00f0c183;
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar7 < 5);
  }
  puVar8 = (undefined4 *)0x0;
LAB_00f0c07b: ;
  piVar4 = *(int **)(DAT_016c7d90 + 0x60);
  *(undefined4 *)(DAT_016c7d90 + 0x60) = *puVar8;
  *(undefined4 *)(iVar2 + 100) = puVar8[1];
  *(undefined4 *)(iVar2 + 0x68) = puVar8[2];
  *(undefined4 *)(iVar2 + 0x6c) = puVar8[3];
  *puVar8 = *param_1;
  puVar8[1] = param_1[1];
  puVar8[2] = param_1[2];
  puVar8[3] = param_1[3];
  *puVar8 = piVar4;
  (**(code **)(*piVar4 + 100))((void *)(piVar4), fStack_8,fStack_4);
  (**(code **)(*(int *)*puVar8 + 0x5c))((void *)(*puVar8), 0xffffffff);
  (**(code **)(*(int *)*puVar8 + 0x7c))((void *)(*puVar8), 1,1);
  piVar4 = (int *)(**(code **)(*(int *)*puVar8 + 0xf0))((void *)(*puVar8), 0xcefa1100,0);
  piVar5 = (int *)(**(code **)(*(int *)*param_1 + 0xf0))((void *)(*param_1), 0xcefa1100,0);
  iVar2 = *piVar4;
  uVar6 = (**(code **)(*piVar5 + 0x3c))((void *)(piVar5));
  (**(code **)(iVar2 + 0x80))(uVar6);
  iVar2 = DAT_016c7d90;
  if (iVar3 == 4) {
    if ((undefined4 *)(DAT_016c7d90 + 0x10) != param_1) {
      *(int *)(DAT_016c7d90 + 0x14) = *(int *)(DAT_016c7d90 + 0x14) + -1;
    }
    if ((undefined4 *)(iVar2 + 0x20) != param_1) {
      *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
    }
    if ((undefined4 *)(iVar2 + 0x30) != param_1) {
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
    }
    if ((undefined4 *)(iVar2 + 0x40) != param_1) {
      *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + -1;
    }
    if ((undefined4 *)(iVar2 + 0x50) != param_1) {
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + -1;
      FUN_00f0aa80();
      FUN_00f0b8b0();
      return;
    }
  }
  else {
    if (((undefined4 *)(DAT_016c7d90 + 0x10) != param_1) && (iVar3 <= *(int *)(DAT_016c7d90 + 0x14))
       ) {
      *(int *)(DAT_016c7d90 + 0x14) = *(int *)(DAT_016c7d90 + 0x14) + 1;
    }
    if (((undefined4 *)(iVar2 + 0x20) != param_1) && (iVar3 <= *(int *)(iVar2 + 0x24))) {
      *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
    }
    if (((undefined4 *)(iVar2 + 0x30) != param_1) && (iVar3 <= *(int *)(iVar2 + 0x34))) {
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
    }
    if (((undefined4 *)(iVar2 + 0x40) != param_1) && (iVar3 <= *(int *)(iVar2 + 0x44))) {
      *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
    }
    if (((undefined4 *)(iVar2 + 0x50) != param_1) && (iVar3 <= *(int *)(iVar2 + 0x54))) {
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
    }
  }
  FUN_00f0aa80();
  FUN_00f0b8b0();
  return;
LAB_00f0c183: ;
  puVar8 = (undefined4 *)((iVar7 + 1) * 0x10 + DAT_016c7d90);
  goto LAB_00f0c07b;
}
#undef fStack_8
#undef fStack_4
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0c210 @ 0x00f0c210 (SporeApp(V2).c:1758161) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f0c210_ghidra(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0x1db24d95);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_00f0bb90();
  return (undefined4)FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x6c,(uint *)0x6d);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0c290 @ 0x00f0c290 (SporeApp(V2).c:1758188) [global_type_by_use, vcall_this]
#undef DAT_016c7d98
#define DAT_016c7d98 (*(int * *)GIMG(0x16c7d98))
void FUN_00f0c290(void)
{
  int *piVar1;
  
  FUN_00f0bb90();
  piVar1 = (int *)*DAT_016c7d94;
  if (piVar1 != (int *)0x0) {
    *DAT_016c7d94 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = DAT_016c7d94;
  if (DAT_016c7d94 != (int *)0x0) {
    if ((int *)*DAT_016c7d94 != (int *)0x0) {
      (**(code **)(*(int *)*DAT_016c7d94 + 8))((void *)(*DAT_016c7d94));
    }
    FUN_00f47380((int)piVar1);
  }
  FUN_00811ad0((void *)*DAT_016c7d98,'\x01');
  piVar1 = DAT_016c7d98;
  if (DAT_016c7d98 != (int *)0x0) {
    if ((int *)*DAT_016c7d98 != (int *)0x0) {
      (**(code **)(*(int *)*DAT_016c7d98 + 8))((void *)(*DAT_016c7d98));
    }
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef DAT_016c7d98
#define DAT_016c7d98 (*(undefined4 * *)GIMG(0x16c7d98))

// FUN_00f0c310 @ 0x00f0c310 (SporeApp(V2).c:1758219) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0c310_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 *puVar7;
  int extraout_EDX;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fStack_28;
  float fStack_24;
  uint uStack_8;
  
  if (DAT_016c7d90 == 0) {
    return;
  }
  uVar3 = FUN_008d2fb0(1000);
  if ((char)uVar3 == '\0') {
    if (*(int *)(DAT_016c7d90 + 0x80) != 0) {
      FUN_00f0ba10();
    }
  }
  else if (*(undefined4 **)(DAT_016c7d90 + 0x80) != (undefined4 *)0x0) {
    FUN_00f089a0(*(undefined4 **)(DAT_016c7d90 + 0x80));
  }
  iVar8 = 0;
  iVar4 = DAT_016c7d90;
  do {
    puVar7 = (undefined4 *)(iVar8 + 0x10 + iVar4);
    if (puVar7 != *(undefined4 **)(iVar4 + 0x80)) {
      iVar4 = (**(code **)(*(int *)*puVar7 + 0x34))((void *)(*puVar7));
      fStack_28 = (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) * (float)(int)puVar7[1];
      pfVar5 = (float *)(**(code **)(*(int *)*puVar7 + 0x34))((void *)(*puVar7));
      fVar11 = *pfVar5;
      fVar1 = pfVar5[1];
      if (4.0 <= ABS(fVar11)) {
        fVar10 = -fVar11;
        fStack_24 = fVar10 * 0.2 + fVar11;
        if (ABS(fVar11 - fStack_24) < 4.0) {
          fStack_24 = (ABS(fVar10) / fVar10) * 4.0 + fVar11;
        }
      }
      else {
        fStack_24 = 0.0;
      }
      if (4.0 <= ABS(fVar1 - fStack_28)) {
        fVar11 = fStack_28 - fVar1;
        fStack_28 = fVar11 * 0.2 + fVar1;
        if (ABS(fVar1 - fStack_28) < 4.0) {
          fStack_28 = fVar1 + (ABS(fVar11) / fVar11) * 4.0;
        }
      }
      (**(code **)(*(int *)*puVar7 + 100))((void *)(*puVar7), fStack_24,fStack_28);
      iVar4 = DAT_016c7d90;
    }
    iVar8 = iVar8 + 0x10;
  } while (iVar8 < 0x50);
  if (*(char *)(iVar4 + 0x84) == '\0') {
    uVar3 = FUN_008d3200(0x12,0x3ff);
    if (((char)uVar3 != '\0') && (*(undefined4 **)(DAT_016c7d90 + 0x80) != (undefined4 *)0x0)) {
      FUN_00f0c000(*(undefined4 **)(DAT_016c7d90 + 0x80));
      iVar4 = DAT_016c7d90;
      *(undefined1 *)(DAT_016c7d90 + 0x84) = 1;
      goto LAB_00f0c51d;
    }
  }
  else {
    uVar3 = FUN_008d3200(0x12,0x3ff);
    iVar4 = DAT_016c7d90;
    if ((char)uVar3 != '\0') goto LAB_00f0c51d;
  }
  iVar4 = DAT_016c7d90;
  *(undefined1 *)(DAT_016c7d90 + 0x84) = 0;
LAB_00f0c51d: ;
  if (*(int *)(iVar4 + 100) != -1) {
    uVar3 = (**(code **)(**(int **)(iVar4 + 0x60) + 0x30))((void *)(*(int *)(iVar4 + 0x60)));
    uStack_8 = (uint)(longlong)ROUND(param_1 * 1000.0);
    iVar4 = DAT_016c7d90;
    if (uVar3 >> 0x18 <= uStack_8) {
      (**(code **)(**(int **)(DAT_016c7d90 + 0x60) + 0x7c))((void *)(*(int *)(DAT_016c7d90 + 0x60)), 1,0);
      iVar4 = DAT_016c7d90;
      *(undefined4 *)(DAT_016c7d90 + 100) = 0xffffffff;
    }
    if (*(int *)(iVar4 + 100) != -1) {
      uVar6 = (**(code **)(**(int **)(iVar4 + 0x60) + 0x30))((void *)(*(int *)(iVar4 + 0x60)));
      (**(code **)(**(int **)(DAT_016c7d90 + 0x60) + 0x5c))
                ((void *)(*(int *)(DAT_016c7d90 + 0x60)), uVar6 & 0xffffff | ((uVar3 >> 0x18) - uStack_8) * 0x1000000);
      (**(code **)(**(int **)(DAT_016c7d90 + 0x60) + 0x7c))((void *)(*(int *)(DAT_016c7d90 + 0x60)), 1,1);
      puVar7 = (undefined4 *)(**(code **)(**(int **)(DAT_016c7d90 + 0x60) + 0x34))((void *)(*(int *)(DAT_016c7d90 + 0x60)));
      uVar2 = *puVar7;
      fVar1 = (float)puVar7[1];
      iVar4 = (**(code **)(**(int **)(DAT_016c7d90 + 0x60) + 0x34))((void *)(*(int *)(DAT_016c7d90 + 0x60)));
      fVar11 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
      if (*(int *)(DAT_016c7d90 + 100) == 4) {
        fVar11 = fVar11 * 5.0;
      }
      else {
        fVar11 = -fVar11;
      }
      fVar9 = FUN_00f07960(fVar1,fVar11);
      (**(code **)(extraout_EDX + 100))(uVar2,(float)fVar9);
    }
  }
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0c680 @ 0x00f0c680 (SporeApp(V2).c:1758333) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
uint FUN_00f0c680_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00f0c875();
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  uVar3 = param_2[2];
  uVar2 = param_2[3];
  if (uVar3 < 0x1c) {
    if (uVar3 != 0x1b) {
      if (uVar3 == 1) {
        if (param_2[4] == 0x1b) {
          uVar4 = FUN_00f0c210();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (((uVar3 == 0x18) && ((int *)*param_2 != (int *)0x0)) &&
              (uVar2 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2)), uVar2 == 0xcefa1100)) {
        FUN_00f0aa80();
        uVar3 = FUN_00f0b8b0();
        return uVar3 & 0xffffff00;
      }
      goto LAB_00f0ca6e;
    }
  }
  else {
    if (uVar3 == 0x1c) {
      if (uVar2 == 0) {
        iVar5 = (**(code **)(*(int *)param_2[6] + 0x1c))();
        if (iVar5 == -0x3105ef00) {
          FUN_00f0aa80();
          FUN_00f0b8b0();
        }
        piVar6 = (int *)WindowManager();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x48))((void *)(piVar6), 0);
        if (((DAT_016c7d90[0x1d] != 0) &&
            (piVar7 = FUN_00edc9e0(piVar6,0x1742be59), piVar7 == (int *)0x0)) &&
           (piVar6 = FUN_00edc9e0(piVar6,0x1742be58), piVar6 == (int *)0x0)) {
          FUN_00f08920();
          FUN_00f0b8b0();
        }
        uVar2 = FUN_00f08c20();
        if ((char)uVar2 != '\0') {
          uVar2 = FUN_00f0bb90();
        }
      }
      goto LAB_00f0ca6e;
    }
    if (uVar3 != 0x287259f6) goto LAB_00f0ca6e;
    if ((int)uVar2 < -0x3105edcf) {
      if (uVar2 == 0xcefa1230) {
LAB_00f0c875: ;
        piVar6 = (int *)EA_Audio_GetSystemAT();
        if (piVar6 == (int *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        }
        FUN_00435ed0(0xe76c9b4f,uVar4);
        FUN_00f077c0((int *)*param_2);
        FUN_00f0aa80();
        FUN_00f0b8b0();
        piVar6 = (int *)(**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
        uVar4 = (**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0xcefa1100,0);
        piVar6 = (int *)WindowManager();
        uVar4 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 0,uVar4);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if ((int)uVar2 < -0x3105fffd) {
        if (uVar2 == 0xcefa0002) {
          uVar4 = FUN_00435e90();
          uVar2 = FUN_00435ed0(0xe76c9b4f,uVar4);
        }
        else {
          if (uVar2 == 0xcefa0000) {
            uVar4 = FUN_00435e90();
            FUN_00435ed0(0xe76c9b4f,uVar4);
            uVar4 = FUN_00f0b940(1);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar2 == 0xcefa0001) {
            uVar4 = FUN_00435e90();
            FUN_00435ed0(0xe76c9b4f,uVar4);
            piVar6 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,-0x3105ffff,'\x01');
            if ((piVar6 != (int *)0x0) &&
               (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
              (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,1);
            }
            puVar1 = DAT_016c7d90;
            piVar7 = (int *)0x0;
            DAT_016c7d90[3] = 2;
            iVar5 = 0;
            piVar6 = puVar1 + 5;
            do {
              iVar5 = iVar5 + 1;
              if (*piVar6 == 0) {
                piVar7 = (int *)puVar1[iVar5 * 4];
                break;
              }
              piVar6 = piVar6 + 4;
            } while (iVar5 < 5);
            uVar4 = (**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0xcefa1100,1);
            piVar6 = (int *)WindowManager();
            (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 0,uVar4);
            uVar4 = FUN_00f0b8b0();
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else if ((uVar2 == 0xcefa1210) || (uVar2 == 0xcefa1220)) goto LAB_00f0c875;
    }
    else if ((int)uVar2 < 0x595e0ba) {
      if (uVar2 == 0x595e0b9) {
        FUN_00f08890(0);
        iVar5 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2), local_8);
        uVar4 = FUN_00f08b70(iVar5);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar2 == 0xcefa1240) goto LAB_00f0c875;
      if (uVar2 == 0x595e0a8) {
        uVar4 = FUN_00f0c210();
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    else {
      if (uVar2 == 0x742bdd0) {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x6e649e21,uVar4);
        if (DAT_016c7d90[0x1d] == 0) {
          FUN_00f0bec0((int *)*param_2);
          uVar4 = FUN_00f08890(0);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        FUN_00f08920();
        uVar4 = FUN_00f0b8b0();
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if ((0x742cbdf < (int)uVar2) && ((int)uVar2 < 0x742cbe5)) {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0xcc089e57,uVar4);
        uVar4 = FUN_00f0ab50((int *)*param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  if (param_2[3] != 0) {
LAB_00f0ca6e: ;
    return uVar2 & 0xffffff00;
  }
  piVar6 = (int *)param_2[6];
  uVar2 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
  if ((int)uVar2 < -0x3105edcf) {
    if (((uVar2 != 0xcefa1230) && ((uVar2 != 0xcefa1100 && (uVar2 != 0xcefa1210)))) &&
       (uVar2 != 0xcefa1220)) {
      return uVar2 & 0xffffff00;
    }
  }
  else if ((uVar2 != 0xcefa1240) && (uVar2 != 0x742bdd0)) goto LAB_00f0ca6e;
  piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  uVar3 = FUN_00f0b4d0(piVar6);
  return uVar3 & 0xffffff00;
}
#undef local_8
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f0cad0 @ 0x00f0cad0 (SporeApp(V2).c:1758505) [ci_lift, frame, vcall_this]
void FUN_00f0cad0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_005c6ca0(this,param_1,param_2);
  local_18[0] = -0x48b3949c;
  local_18[1] = 0x510a95b;
  local_18[2] = 0x40464100;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x24) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x24),local_18,'\0',0x5b598fa);
  if ((char)uVar4 == '\0') {
    FUN_00811ad0(*(void **)((int)this + 0x24),'\x01');
    piVar3 = *(int **)((int)this + 0x24);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x24) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
      return;
    }
  }
  else {
    FUN_008121b0(*(void **)((int)this + 0x24),param_2,'\x01',0x5b598fa);
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x14);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x743c2e8,'\x01');
    if (piVar3 != (int *)0x0) {
      afStack_c[0] = *(float *)((int)this + 0x28);
      afStack_c[1] = 2.3010222e-10;
      afStack_c[2] = -7.3737664e-35;
      FUN_00807bb0(piVar3,afStack_c,0xffffffff);
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 0xc);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x743bba8,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x743bb80,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), (int)this + 0x20,0x743b6fa);
  }
  return;
}
#undef local_18
#undef afStack_c

// PaletteItemUIOneClickPaint_Shutdown @ 0x00f0cc80 (SporeApp(V2).c:1758575) [vcall_this]
void PaletteItemUIOneClickPaint_Shutdown(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x743b6fa,0xffffd8f1);
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x24),'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_005c6d20(param_1);
  return;
}

// FUN_00f0cce0 @ 0x00f0cce0 (SporeApp(V2).c:1758603) [ci_lift, vcall_this]
undefined4 FUN_00f0cce0_ghidra(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_2 + 8) == 7) {
    uVar1 = 0;
    if (*(int *)(param_2 + 0x18) == 1000) {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x743b6fa,(int)this + -0xc,0);
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0xa03e74b2,uVar3);
      DAT_016c7f54 = (float)(DAT_016c7f54 == 0.0);
      uVar3 = FUN_005ca880();
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    uVar1 = *(int *)(param_2 + 8) - 0x1b;
    if (uVar1 < 2) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x743bba8,'\x01');
      uVar1 = 0;
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(int *)(param_2 + 8) == 0x1b);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// PaletteItemUIOneClickPaint_Ctor @ 0x00f0cdd0 (SporeApp(V2).c:1758644)
undefined4 * PaletteItemUIOneClickPaint_Ctor(undefined4 *param_1)
{
  FUN_005c6bf0(param_1);
  param_1[8] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0148bb34;
  param_1[3] = &PTR_FUN_0148bb18;
  param_1[4] = &PTR_LAB_0148bb08;
  param_1[8] = &PTR_LAB_0148baf8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}

// PaletteItemUIOneClickPaint_Dtor @ 0x00f0ce10 (SporeApp(V2).c:1758662) [vcall_this]
undefined4 * PaletteItemUIOneClickPaint_Dtor(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148bb34;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0148bb18;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0148bb08;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0148baf8;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)));
  }
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013eb394;
  FUN_005c6c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f0d3e0 @ 0x00f0d3e0 (SporeApp(V2).c:1758682)
int FUN_00f0d3e0(int param_1)
{
  return param_1 + 0x108;
}

// FUN_00f0d410 @ 0x00f0d410 (SporeApp(V2).c:1758690)
void * FUN_00f0d410(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x7b38ba7) {
    return this;
  }
  pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  }
  return pvVar1;
}

// FUN_00f0d450 @ 0x00f0d450 (SporeApp(V2).c:1758707)
undefined4 * FUN_00f0d450(undefined4 *param_1)
{
  float fVar1;
  float fVar2;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0148bc48;
  param_1[1] = &PTR_LAB_0148bc34;
  param_1[0xd] = &PTR_LAB_0148bb70;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0x3f800000;
  param_1[0x4b] = 0x40000000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x4d] = 0x3f800000;
  param_1[0x52] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  *(undefined1 *)((int)param_1 + 0x11e) = 0;
  *(undefined1 *)((int)param_1 + 0x11f) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x121) = 0;
  param_1[0x4a] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0x40a00000;
  param_1[0x50] = 0;
  param_1[0x51] = 0x40a00000;
  param_1[0x53] = 0x7f7fffff;
  fVar2 = DAT_016c7fbc;
  fVar1 = DAT_016c7fb8;
  param_1[0x54] = DAT_016c7fb4 * 7.0;
  param_1[0x55] = fVar1 * 7.0;
  param_1[0x56] = fVar2 * 7.0;
  param_1[0x57] = DAT_016c7fa8;
  param_1[0x58] = DAT_016c7fac;
  param_1[0x59] = DAT_016c7fb0;
  return param_1;
}

// CPlaceableEffect_Shutdown @ 0x00f0d620 (SporeApp(V2).c:1758753) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void CPlaceableEffect_Shutdown(int param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 0x118) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x118) + 0x10))((void *)(*(int *)(param_1 + 0x118)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x118) + 0xc))((void *)(*(int *)(param_1 + 0x118)), *(int *)(DAT_016c7aa4 + 0xcc) == 1);
      piVar1 = *(int **)(param_1 + 0x118);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x118) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// CPlaceableEffect_SetViewportScale @ 0x00f0d6a0 (SporeApp(V2).c:1758781) [vcall_this]
void CPlaceableEffect_SetViewportScale(void *this, undefined4 param_1)
{
  char cVar1;
  
  *(undefined4 *)((int)this + 0x124) = param_1;
  if (*(int **)((int)this + 0x118) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x118) + 0x10))((void *)(*(int *)((int)this + 0x118)));
    if (cVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x118) + 0x44))((void *)(*(int *)((int)this + 0x118)), 0xf,(undefined4 *)((int)this + 0x124),1);
    }
  }
  return;
}

// CPlaceableEffect_Destroy @ 0x00f0d840 (SporeApp(V2).c:1758798) [vcall_this]
undefined4 * CPlaceableEffect_Destroy(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148bc48;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148bc34;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_0148bb70;
  if (*(int **)((int)this + 0x118) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x118) + 4))((void *)(*(int *)((int)this + 0x118)));
  }
  if (*(int **)((int)this + 0x114) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x114) + 4))((void *)(*(int *)((int)this + 0x114)));
  }
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f0d8b0 @ 0x00f0d8b0 (SporeApp(V2).c:1758820) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f0d8b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
  
  piVar9 = (int *)(param_1 + 0x108);
  puStack_24 = (undefined4 *)0xf0d8d1;
  FUN_00eed0b0(piVar9,(undefined4 *)(param_1 + 0x130),(undefined4 *)(param_1 + 0x134));
  piVar2 = (int *)FUN_008de1a0();
  piVar5 = *(int **)(param_1 + 0x114);
  piVar4 = (int *)(param_1 + 0x114);
  if (piVar5 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  puStack_24 = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), piVar9,piVar4);
  if ((int *)*piVar4 != (int *)0x0) {
    puVar8 = &stack0xffffffe4;
    uVar7 = 0xcce9e754;
    cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_24);
      *(undefined4 *)(param_1 + 0x148) = *puVar3;
    }
    piVar5 = (int *)*piVar4;
    uVar6 = 0xb14ca983;
    FUN_006a1110(piVar5,0xb14ca983,param_1 + 0x150,uVar7,puVar8);
    FUN_006a1110((int *)*piVar4,0x4888547a,param_1 + 0x15c,piVar5,uVar6);
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0xc9a583f6,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(puStack_24);
        *(undefined4 *)(param_1 + 0x128) = *puVar3;
      }
    }
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0xc9a583f6,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(puStack_24);
        *(undefined4 *)(param_1 + 0x128) = *puVar3;
      }
    }
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0x8d3ef5d0,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(puStack_24);
        *(undefined4 *)(param_1 + 0x138) = *puVar3;
      }
    }
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0x4102db36,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(puStack_24);
        *(undefined4 *)(param_1 + 0x13c) = *puVar3;
      }
    }
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0xeb4af2d,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(puStack_24);
        *(undefined4 *)(param_1 + 0x140) = *puVar3;
      }
    }
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0x298a6aff,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(puStack_24);
        *(undefined4 *)(param_1 + 0x144) = *puVar3;
      }
    }
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0x30c04a2a,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 1)) {
        puVar3 = FUN_0041e920(puStack_24);
        *(undefined1 *)(param_1 + 0x11e) = *(undefined1 *)puVar3;
      }
    }
    if ((int *)*piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar4 + 0x24))((void *)(*piVar4), 0x42b43056,&puStack_24);
      if ((cVar1 != '\0') && (*(short *)((int)piVar9 + 0x12) == 10)) {
        puVar3 = FUN_0041ea00(piVar9);
        uVar7 = *puVar3;
        piVar4 = (int *)FUN_0067ddd0();
        piVar9 = *(int **)(param_1 + 0x118);
        if (piVar9 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x118) = 0;
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar7,0,(undefined4 *)(param_1 + 0x118));
      }
    }
  }
  return;
}
#undef puStack_24

// FUN_00f0dc10 @ 0x00f0dc10 (SporeApp(V2).c:1758927) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f0dc10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00f0dd46();
  extern uint LAB_00f0de50();
  extern uint LAB_00f0deff();
  uint *puVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  void *this;
  int iVar12;
  bool bVar13;
  float *pfVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
#define cStack_7e GHIDRA_FVAR(char, 0x7e)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(ushort, 0x68)
#define sStack_66 GHIDRA_FVAR(short, 0x66)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar12 = *(int *)(DAT_016c7aa4 + 0xcc);
  if ((iVar12 == 2) && (param_1[0x34] != 0)) {
    puVar1 = (uint *)(param_1[0x34] + 4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  iVar8 = FUN_006c0200((int)param_1);
  if (iVar8 == 0) {
    return;
  }
  if (((char)param_1[0x48] == '\0') && (param_1[0x34] != 0)) {
    FUN_0040cf10(*(int **)(param_1[0x34] + 0x90),0x2a907b8,param_1 + 0x53);
    *(undefined1 *)(param_1 + 0x48) = 1;
  }
  if ((int *)param_1[5] == (int *)0x0) {
    return;
  }
  if (param_1[0x34] == 0) {
    return;
  }
  cVar6 = (**(code **)(*(int *)param_1[5] + 0x14))();
  iVar2 = param_1[0x34];
  puVar9 = (undefined4 *)FUN_00eedba0(afStack_30,param_1);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar9;
  *(undefined4 *)(iVar2 + 0x50) = puVar9[1];
  *(undefined4 *)(iVar2 + 0x54) = puVar9[2];
  if ((float)param_1[0x49] != *(float *)(iVar8 + 0x1e4)) {
    CPlaceableEffect_SetViewportScale(param_1,*(float *)(iVar8 + 0x1e4));
  }
  if ((float)param_1[0x26] != *(float *)(iVar8 + 0x20)) {
    (**(code **)(param_1[0xd] + 0x40))((void *)(param_1 + 0xd), *(float *)(iVar8 + 0x20));
  }
  iVar2 = param_1[0x2b];
  if (iVar12 == 1) {
    iVar10 = FUN_00efc910();
    cStack_7e = '\x01';
    if (iVar10 != iVar8) goto LAB_00f0dd46;
  }
  else {
LAB_00f0dd46: ;
    cStack_7e = '\0';
  }
  piVar11 = (int *)FUN_0067dd10();
  puVar16 = (undefined4 *)0x0;
  puVar15 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  pfVar14 = &fStack_74;
  this = (void *)(**(code **)(*piVar11 + 0x58))((void *)(piVar11));
  FUN_007c3d30(this,pfVar14,puVar9,puVar15,puVar16);
  fVar4 = SQRT((fStack_6c - (float)param_1[0x10]) * (fStack_6c - (float)param_1[0x10]) +
               (fStack_70 - (float)param_1[0xf]) * (fStack_70 - (float)param_1[0xf]) +
               (fStack_74 - (float)param_1[0xe]) * (fStack_74 - (float)param_1[0xe]));
  if (((char)param_1[0x47] == '\0') || (bVar5 = true, (char)iVar2 != '\0')) {
    bVar5 = false;
  }
  bVar13 = fVar4 != (float)param_1[0x53];
  bVar3 = (float)param_1[0x53] <= fVar4;
  if (bVar3 && bVar13) {
    bVar5 = false;
  }
  bVar13 = (!bVar3 || !bVar13) && iVar12 == 1;
  if ((*(char *)((int)param_1 + 0x11e) != '\0') &&
     (((*(char *)((int)param_1 + 0x11d) == '\0' && (cStack_7e != '\0')) ||
      ((*(char *)((int)param_1 + 0x11f) == '\0' && (cVar6 != '\0')))))) {
    (**(code **)(*(int *)param_1[0x46] + 0xc))(bVar13);
    *(undefined1 *)((int)param_1 + 0x121) = 0;
  }
  if ((int *)param_1[0x46] != (int *)0x0) {
    cVar7 = (**(code **)(*(int *)param_1[0x46] + 0x10))();
    if ((bVar5) || (cVar7 == '\0')) {
  LAB_00f0de47: ;
      if (*(char *)((int)param_1 + 0x11e) != '\0') goto LAB_00f0de50;
    }
    else {
      if (*(char *)((int)param_1 + 0x11e) == '\0') {
        (**(code **)(*(int *)param_1[0x46] + 0xc))(bVar13);
        goto LAB_00f0de47;
      }
  LAB_00f0de50: ;
      if (*(char *)((int)param_1 + 0x121) != '\0') goto LAB_00f0deff;
    }
    if ((bVar5) && (cVar7 == '\0')) {
      *(undefined1 *)((int)param_1 + 0x121) = 1;
      FUN_00434040(&uStack_68);
      iStack_58 = param_1[0x26];
      sStack_66 = sStack_66 + 1;
      FUN_00571d40(&uStack_68,param_1 + 0xe);
      puVar9 = FUN_0059c190(auStack_24,(float *)(param_1 + 0x11));
      puVar15 = auStack_54;
      for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar15 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar15 = puVar15 + 1;
      }
      uStack_68 = uStack_68 | 2;
      sStack_66 = sStack_66 + 1;
      (**(code **)(*(int *)param_1[0x46] + 0x14))(&uStack_68);
      (**(code **)(*(int *)param_1[0x46] + 0x44))(0x15,param_1 + 0x26,1);
      (**(code **)(*(int *)param_1[0x46] + 8))(0);
    }
  }
LAB_00f0deff: ;
  *(char *)((int)param_1 + 0x11f) = cVar6;
  *(char *)((int)param_1 + 0x11d) = cStack_7e;
  return;
}
#undef cStack_7e
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef uStack_68
#undef sStack_66
#undef iStack_58
#undef auStack_54
#undef afStack_30
#undef auStack_24
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0e250 @ 0x00f0e250 (SporeApp(V2).c:1759065) [regvars, vcall_this]
uint FUN_00f0e250(int *param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00f0e2a0 @ 0x00f0e2a0 (SporeApp(V2).c:1759080)
int FUN_00f0e2a0(double param_1_, int param_2, int param_3_)
{
  float param_1 = (float)param_1_;
  char param_3 = (char)param_3_;
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  if (DAT_01582ff0 < param_1) {
    bVar1 = false;
    bVar3 = false;
    if (param_1 <= DAT_01582ff4) {
      bVar2 = 1;
      goto LAB_00f0e2b7;
    }
  }
  else {
    bVar3 = true;
  }
  bVar1 = bVar3;
  bVar2 = 0;
LAB_00f0e2b7: ;
  if (param_3 == '\0') {
    if (param_2 == 1) {
      if (bVar1) {
        return -0x49623e96;
      }
      return (-(uint)bVar2 & 0x879b0692) + 0xae79fece;
    }
    if (param_2 != 2) {
      if (bVar1) {
        return 0x4ccc8e63;
      }
      return (-(uint)bVar2 & 0x60e181dc) + 0x8fbc1ed7;
    }
  }
  else {
    if (param_2 == 1) {
      if (bVar1) {
        return -0x5dce25d1;
      }
      return (-(uint)bVar2 & 0xd8ed2874) + 0x7d2bf7a3;
    }
    if (param_2 != 2) {
      if (bVar1) {
        return -0x4b6f1d14;
      }
      return (-(uint)bVar2 & 0x2917cb66) + 0x59861ae4;
    }
  }
  if (bVar1) {
    return 0x3751ccea;
  }
  return (-(uint)bVar2 & 0x22551592) + 0x2f2e0a4e;
}

// FUN_00f0e380 @ 0x00f0e380 (SporeApp(V2).c:1759137) [ci_lift, frame, vcall_this]
void FUN_00f0e380_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  local_c = *(float *)(*(int *)(iVar4 + 0xb20) + 0x504);
  local_4 = *(undefined4 *)(*(int *)(iVar4 + 0xb20) + 0x50c);
  local_8 = 0x2f7d0004;
  piVar5 = FUN_00e012b0(*(void **)((int)this + 0x5c),0x3d99151);
  FUN_00807bb0(piVar5,&local_c,0xffffffff);
  if (*(int *)((int)this + 0x60) != 0) {
    iVar6 = FUN_00b3d300();
    puVar7 = (undefined4 *)FUN_00b1f9c0(iVar6);
    puVar1 = (undefined4 *)puVar7[1];
    for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar5 = (int *)*puVar7;
      cVar2 = (**(code **)(*piVar5 + 0xd0))((void *)(piVar5));
      if ((cVar2 != '\0') &&
         (piVar8 = (int *)FUN_00e24c90(*(void **)((int)this + 0x60),piVar5), piVar8 != (int *)0x0))
      {
        local_c = *(float *)(piVar5[0x2c8] + 0x504);
        local_4 = *(undefined4 *)(piVar5[0x2c8] + 0x50c);
        local_8 = 0x2f7d0004;
        (**(code **)(*piVar8 + 0x90))((void *)(piVar8), &local_c,0);
      }
    }
  }
  FUN_00d49450();
  if (param_1 == '\0') {
    bVar3 = FUN_00c0b7a0(iVar4);
    FUN_00d2e4a0((uint)!bVar3,'\0');
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f0e4a0 @ 0x00f0e4a0 (SporeApp(V2).c:1759186) [vcall_this]
void FUN_00f0e4a0(void *this, undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (*(void **)((int)this + 0x5c) != (void *)0x0) {
    FUN_00e01350(*(void **)((int)this + 0x5c),param_1);
  }
  piVar1 = *(int **)((int)this + 0x60);
  cVar2 = (char)param_1;
  if (piVar1 != (int *)0x0) {
    if ((cVar2 == '\0') || (piVar1[0x2a] - piVar1[0x29] >> 3 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), uVar3);
  }
  if (cVar2 == '\0') {
    FUN_00b6c280();
  }
  FUN_00d2bc90((void *)((int)this + 0xb0),cVar2);
  if (*(int *)((int)this + 0x2e0) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x2e0) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x2e0) + 4), 1,param_1);
  }
  *(char *)((int)this + 0x59) = cVar2;
  return;
}

// FUN_00f0e520 @ 0x00f0e520 (SporeApp(V2).c:1759220) [vcall_this, vcall_this_var]
#undef DAT_01687a00
#undef DAT_01687a0c
#undef DAT_01687a10
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
#define DAT_01687a10 (*(undefined4 *)GIMG(0x1687a10))
void FUN_00f0e520(void *this, int param_1)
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
        cVar2 = (**(code **)(**(int **)((int)this + 0x140) + 0x10))((void *)(*(int *)((int)this + 0x140)));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x140) + 0xc))((void *)(*(int *)((int)this + 0x140)), 0);
        }
        cVar2 = (**(code **)(**(int **)((int)this + 0x144) + 0x10))((void *)(*(int *)((int)this + 0x144)));
        if (cVar2 != '\0') {
          return;
        }
                    // WARNING: Could not recover jumptable at 0x00f0e5c5. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x144) + 8))((void *)(*(int *)((int)this + 0x144)));
        return;
      }
      fVar5 = FUN_00bfc490((int *)(param_1 + 0x5a8));
      pcVar1 = *(code **)(**(int **)((int)this + 0x140) + 0x10);
      if ((float10)DAT_01687a0c <= fVar5 * (float10)DAT_01687a00) {
        cVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0x140)));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x140) + 0xc))((void *)(*(int *)((int)this + 0x140)), 0);
        }
        cVar2 = (**(code **)(**(int **)((int)this + 0x144) + 0x10))((void *)(*(int *)((int)this + 0x144)));
        if (cVar2 == '\0') {
          return;
        }
                    // WARNING: Could not recover jumptable at 0x00f0e667. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x144) + 0xc))((void *)(*(int *)((int)this + 0x144)));
        return;
      }
      cVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0x140)));
      if (cVar2 == '\0') {
        (**(code **)(**(int **)((int)this + 0x140) + 8))((void *)(*(int *)((int)this + 0x140)), 0);
      }
      cVar2 = (**(code **)(**(int **)((int)this + 0x144) + 0x10))((void *)(*(int *)((int)this + 0x144)));
      if (cVar2 == '\0') {
        return;
      }
                    // WARNING: Could not recover jumptable at 0x00f0e62a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)((int)this + 0x144) + 0xc))((void *)(*(int *)((int)this + 0x144)));
      return;
    }
  }
  cVar2 = (**(code **)(**(int **)((int)this + 0x140) + 0x10))((void *)(*(int *)((int)this + 0x140)));
  if (cVar2 != '\0') {
    (**(code **)(**(int **)((int)this + 0x140) + 0xc))((void *)(*(int *)((int)this + 0x140)), 0);
  }
  cVar2 = (**(code **)(**(int **)((int)this + 0x144) + 0x10))((void *)(*(int *)((int)this + 0x144)));
  if (cVar2 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00f0e6af. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)((int)this + 0x144) + 0xc))((void *)(*(int *)((int)this + 0x144)));
  return;
}
#undef DAT_01687a00
#undef DAT_01687a0c
#undef DAT_01687a10
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))
#define DAT_01687a10 (*(float *)GIMG(0x1687a10))

// FUN_00f0e6c0 @ 0x00f0e6c0 (SporeApp(V2).c:1759294)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f0e6c0(int param_1)
{
  if (*(int *)(DAT_016c7aa4 + 0xd0) == 0) {
    FUN_00e14900(*(int *)(param_1 + 0x148));
    return;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0e6e0 @ 0x00f0e6e0 (SporeApp(V2).c:1759308) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01687a0c
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
void FUN_00f0e6e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff97;
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  code *pcVar5;
  void *pvVar6;
  float10 fVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_58 GHIDRA_FARR(undefined4, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  piVar2 = (int *)FUN_00c0ee60(iVar1);
  if (piVar2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0xd0036e08);
  }
  if (*(int **)(param_1 + 0x2dc) != piVar2) {
    piVar3 = *(int **)(param_1 + 0x2dc);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
      }
      *(int **)(param_1 + 0x2dc) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 100))((void *)(piVar3));
      }
    }
    if (piVar2 == (int *)0x0) {
      cVar11 = '\x01';
      iVar10 = 0x7bb7db1;
      pvVar6 = (void *)rw_movie_BufferedWriter_GetBuffer((int)*(void **)(param_1 + 0x5c));
      piVar2 = cSPUILayout_FindWindowByID(pvVar6,iVar10,cVar11);
      pcVar5 = *(code **)(*piVar2 + 0x7c);
      uVar12 = 0;
    }
    else {
      piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x7bb7db1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      fStack_64 = 0.0;
      fStack_60 = 0.0;
      fStack_5c = 0.0;
      if (iVar1 == 0) {
        puVar9 = &stack0xffffff97;
        puVar8 = auStack_58;
        iVar10 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        piVar2 = FUN_00b18530(iVar10);
        pfVar4 = (float *)FUN_00f25190(piVar2,puVar8,puVar9);
      }
      else {
        pfVar4 = (float *)FUN_00c0bc00(iVar1);
      }
      fStack_64 = *pfVar4;
      fStack_5c = pfVar4[2];
      if ((undefined *)ghidra_f2p(pfVar4[1]) == &DAT_00b1b104) {
        fStack_5c = 8.64997e+22;
      }
      fStack_60 = 2.3010222e-10;
      piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x7bb7e5a);
      FUN_00807bb0(piVar2,&fStack_64,0xffffffff);
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0xffffffff);
      piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x7bb7e31);
      pcVar5 = *(code **)(*piVar2 + 0x7c);
      if (iVar1 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 1;
      }
    }
    (*pcVar5)(1,uVar12);
  }
  if (*(int *)(param_1 + 0x2dc) != 0) {
    if (iVar1 != 0) {
      fStack_60 = *(float *)(iVar1 + 0xe58) / *(float *)(iVar1 + 0xe5c);
      FUN_00e012d0(*(void **)(param_1 + 0x5c),0x7bb7e48);
      cVar11 = '\x01';
      iVar10 = 0x7bb7e31;
      pvVar6 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x5c));
      piVar2 = cSPUILayout_FindWindowByID(pvVar6,iVar10,cVar11);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,fStack_60 * 100.0 < DAT_01687a0c);
      }
      fStack_50 = *(float *)(iVar1 + 0xe58);
      iVar1 = (int)ROUND(fStack_50);
      if ((float)iVar1 < fStack_50) {
        iVar1 = iVar1 + 1;
      }
      cVar11 = '\x01';
      iVar10 = 0x7bb7e3e;
      pvVar6 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x5c));
      piVar2 = cSPUILayout_FindWindowByID(pvVar6,iVar10,cVar11);
      if (piVar2 != (int *)0x0) {
        FUN_00881ae0(iVar1,iVar1 >> 0x1f,awStack_40,0x20);
        (**(code **)(*piVar2 + 0x80))((void *)(piVar2), awStack_40);
      }
    }
    fVar7 = FUN_00bfc490(*(int **)(param_1 + 0x2dc));
    fStack_60 = (float)fVar7;
    FUN_00e012d0(*(void **)(param_1 + 0x5c),0x7bb7dec);
    cVar11 = '\x01';
    iVar1 = 0x7bb7dc2;
    pvVar6 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x5c));
    piVar2 = cSPUILayout_FindWindowByID(pvVar6,iVar1,cVar11);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,fStack_60 * 100.0 < DAT_01687a0c);
    }
    fStack_50 = *(float *)(*(int *)(param_1 + 0x2dc) + 0x38);
    iVar1 = (int)ROUND(fStack_50);
    if ((float)iVar1 < fStack_50) {
      iVar1 = iVar1 + 1;
    }
    cVar11 = '\x01';
    iVar10 = 0x7bb7dd4;
    pvVar6 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x5c));
    piVar2 = cSPUILayout_FindWindowByID(pvVar6,iVar10,cVar11);
    if (piVar2 != (int *)0x0) {
      FUN_00881ae0(iVar1,iVar1 >> 0x1f,awStack_40,0x20);
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), awStack_40);
    }
  }
  return;
}
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef auStack_58
#undef fStack_50
#undef awStack_40
#undef DAT_01687a0c
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))

// FUN_00f0ea20 @ 0x00f0ea20 (SporeApp(V2).c:1759448) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f0ea20_ghidra(void *this, int *param_1, int *param_2)
{
  undefined4 stack0xffffffe4;
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  uint uVar9;
  
  piVar4 = param_1;
  uVar2 = param_2[2];
  if (uVar2 < 0x1c) {
    if (uVar2 == 0x1b) {
      iVar3 = (**(code **)(*(int *)param_2[1] + 0x1c))();
      uVar2 = iVar3 + 0xfb354a92;
      if (uVar2 < 4) {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar2 = FUN_00435ed0(0x45937395,0);
          return uVar2 & 0xffffff00;
        }
        uVar6 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        uVar2 = FUN_00435ed0(0x45937395,uVar6);
        return uVar2 & 0xffffff00;
      }
    }
    else if (uVar2 == 6) {
      piVar4 = (int *)FUN_0067dd10();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      uVar2 = 0;
      if (piVar4 != (int *)0x0) {
        pvVar5 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2a7ecd2);
        uVar2 = 0;
        if (pvVar5 != (void *)0x0) {
          iVar3 = (**(code **)(*(int *)param_2[1] + 0x1c))();
          uVar2 = iVar3 + 0xfb354a92;
          switch(uVar2) {
          case 0: ;
            uVar2 = 2;
            break;
          case 1: ;
            uVar2 = 1;
            break;
          case 2: ;
            uVar2 = 4;
            break;
          case 3: ;
            uVar2 = 5;
            break;
          default: ;
            goto switchD_00f0eb1c_default;
          }
          FUN_00d20950(pvVar5,uVar2);
          uVar6 = FUN_00435e90();
          uVar2 = FUN_00435ed0(0x9203d717,uVar6);
          return uVar2 & 0xffffff00;
        }
      }
    }
    else if (uVar2 == 7) {
      iVar3 = (**(code **)(*(int *)param_2[1] + 0x1c))();
      uVar2 = iVar3 + 0xfb354a92;
      if (uVar2 < 4) {
        piVar4 = (int *)FUN_0067dd10();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        pvVar5 = (void *)FUN_00b60a50(piVar4);
        uVar2 = 0;
        if (pvVar5 != (void *)0x0) {
          uVar2 = FUN_00d20950(pvVar5,0);
          return uVar2 & 0xffffff00;
        }
      }
    }
    else {
      uVar2 = uVar2 - 0xd;
      if ((uVar2 == 0) && (uVar2 = FUN_00d4a570(param_1,(void *)param_2[6]), (char)uVar2 != '\0'))
      goto LAB_00f0ea6e;
    }
  }
  else if (uVar2 == 0x7e1a521) {
    uVar2 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar2 == 0x7e495e0) {
      if ((int *)*param_2 != (int *)0x0) {
        uVar9 = (**(code **)(*(int *)*param_2 + 0x28))((void *)(*param_2));
        uVar2 = uVar9 & 0xffffff01;
        if ((uVar9 & 1) != 0) goto switchD_00f0eb1c_default;
      }
      if ((int *)*param_2 != (int *)0x0) {
        (**(code **)(*(int *)*param_2 + 0x7c))((void *)(*param_2), 1,1);
      }
      uVar2 = FUN_00d491b0('\0');
    }
  }
  else if (uVar2 == 0x287259f6) {
    uVar2 = FUN_00d49820((undefined *)param_2[3]);
    if ((char)uVar2 != '\0') {
LAB_00f0ea6e: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    uVar2 = param_2[3];
    pvVar5 = *(void **)(DAT_016c7aa4 + 0x78);
    if ((int)uVar2 < 0x74b6422) {
      if (uVar2 == 0x74b6421) {
        iVar3 = 1;
        pvVar5 = (void *)FUN_00b3d380();
        uVar6 = FUN_00b32450(pvVar5,iVar3);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      if ((int)uVar2 < 0x7104133) {
        if (uVar2 == 0x7104132) {
          FUN_00f19050((int)pvVar5);
          pvVar5 = *(void **)(DAT_016c7aa4 + 0x14);
          uVar6 = 2;
        }
        else {
          if (uVar2 == 0x2c38aba) {
            uVar6 = FUN_00435e90();
            FUN_00435ed0(0xe76c9b4f,uVar6);
            uVar6 = FUN_00f1aae0(*(void **)(DAT_016c7aa4 + 0x78),4);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          if (uVar2 == 0x562a141) {
            piVar7 = FUN_00e012b0(*(void **)((int)this + 0x24),0x34c963f);
            piVar7 = (int *)FUN_005ca960(piVar7);
            iVar3 = 0;
            if (piVar7 != (int *)0x0) {
              uVar6 = FUN_00435e90();
              FUN_00435ed0(0xe76c9b4f,uVar6);
              piVar8 = (int *)FUN_005ca960(param_1);
              uVar2 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
              param_1 = (int *)(CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)(uVar2 >> 2)) & 0xffffff01);
              (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,param_1);
              FUN_006b5060((undefined4 *)&stack0xffffffe4);
              if ((uVar2 >> 2 & 1) == 0) {
                iVar3 = 0x615ffa7;
              }
              else {
                iVar3 = 0x615ffa8;
              }
              FUN_006b54b0(&stack0xffffffe4,0xc0152a6d,iVar3);
              uVar6 = SP_cString_c_str((int)&stack0xffffffe4);
              FUN_00806de0(piVar4,(char)uVar6);
              uVar6 = SP_cString_cString((int *)&stack0xffffffe4);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
            goto LAB_00f0ec4a;
          }
          if (uVar2 != 0x7104130) goto switchD_00f0eb1c_default;
          FUN_00f19050((int)pvVar5);
          pvVar5 = *(void **)(DAT_016c7aa4 + 0x14);
          uVar6 = 0;
        }
        FUN_00ed4890(pvVar5,uVar6);
        iVar3 = FUN_00ef1360(DAT_016c7aa4);
      }
      else if (uVar2 == 0x74b5328) {
        uVar6 = FUN_00435e90();
        FUN_00435ed0(0x2d6482c6,uVar6);
        iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
        if (0 < iVar3) {
          uVar6 = FUN_00f1f4e0(pvVar5,(void *)(iVar3 + -1));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        if (uVar2 != 0x74b5329) {
          uVar2 = uVar2 + 0xf8b49be0;
          if (uVar2 == 0) {
            pvVar5 = (void *)FUN_00b3d380();
            uVar6 = FUN_00b32450(pvVar5,uVar2);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          goto switchD_00f0eb1c_default;
        }
        uVar6 = FUN_00435e90();
        FUN_00435ed0(0x2d6482c6,uVar6);
        iVar3 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
        iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
        iVar3 = iVar3 + -1;
        if (iVar1 < iVar3) {
          uVar6 = FUN_00f1f4e0(pvVar5,(void *)(iVar1 + 1));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
LAB_00f0ec4a: ;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    if ((int)uVar2 < 0x792dcc8) {
      if (uVar2 == 0x792dcc7) {
        FUN_00f1dd90(pvVar5,2);
        return CONCAT31(extraout_var_01,1);
      }
      if (uVar2 == 0x74b6422) {
        iVar3 = 2;
        pvVar5 = (void *)FUN_00b3d380();
        uVar6 = FUN_00b32450(pvVar5,iVar3);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      if (uVar2 == 0x792dcc5) {
        FUN_00f1dd90(pvVar5,0);
        return CONCAT31(extraout_var_00,1);
      }
      uVar2 = uVar2 + 0xf86d233a;
      if (uVar2 == 0) {
        FUN_00f1dd90(pvVar5,1);
        return CONCAT31(extraout_var,1);
      }
    }
    else {
      if (uVar2 == 0x792dd06) {
        FUN_00f1de30(pvVar5,0);
        return CONCAT31(extraout_var_04,1);
      }
      if (uVar2 == 0x792dd07) {
        FUN_00f1de30(pvVar5,1);
        return CONCAT31(extraout_var_03,1);
      }
      uVar2 = uVar2 + 0xf86d22f8;
      if (uVar2 == 0) {
        FUN_00f1de30(pvVar5,2);
        return CONCAT31(extraout_var_02,1);
      }
    }
  }
switchD_00f0eb1c_default: ;
  return uVar2 & 0xffffff00;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0ef40 @ 0x00f0ef40 (SporeApp(V2).c:1759690) [vcall_this]
void FUN_00f0ef40(void *this, int *param_1)
{
  int iVar1;
  
  if (*(void **)((int)this + 0x60) != (void *)0x0) {
    iVar1 = FUN_00e24c90(*(void **)((int)this + 0x60),param_1);
    if (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x60) + 0xa8))((void *)(*(int *)((int)this + 0x60)), iVar1,1);
      if ((*(int *)(*(int *)((int)this + 0x60) + 0xa8) - *(int *)(*(int *)((int)this + 0x60) + 0xa4)
          & 0xfffffff8U) == 0) {
                    // WARNING: Could not recover jumptable at 0x00f0ef98. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x60) + 0xc0))((void *)(*(int *)((int)this + 0x60)), 0);
        return;
      }
    }
  }
  return;
}

// FUN_00f0efa0 @ 0x00f0efa0 (SporeApp(V2).c:1759713) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f0efa0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint *this;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar3 = FUN_00b3d300();
    puVar4 = (undefined4 *)FUN_00b1f9c0(iVar3);
    puVar1 = (undefined4 *)puVar4[1];
    for (puVar4 = (undefined4 *)*puVar4; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      piVar6 = (int *)*puVar4;
      piVar5 = (int *)FUN_00e24c90(*(void **)(param_1 + 0x60),piVar6);
      if (piVar5 != (int *)0x0) {
        iVar3 = *piVar5;
        uVar10 = 1;
        uVar9 = 1;
        fVar8 = FUN_00bfc490(piVar6 + 0x16a);
        (**(code **)(iVar3 + 0x80))(0x3d99162,(float)(fVar8 * (float10)100.0),uVar9,uVar10);
      }
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x60) + 0xa8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x60) + 0xa4);
    piVar6 = FUN_00d539d0();
    uVar7 = FUN_00d52e10((int)piVar6);
    if ((uint)(iVar3 - iVar2 >> 3) < uVar7) {
      piVar6 = (int *)FUN_009512c0();
      this = FUN_009512d0(0x14c,4,"UI/PosseItemGhostShell",piVar6);
      if (this == (uint *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_00e25ad0(this,(undefined4 *)&DAT_015ad6d8);
      }
      (**(code **)(**(int **)(param_1 + 0x60) + 0xa4))((void *)(*(int *)(param_1 + 0x60)), puVar4);
      (**(code **)(**(int **)(param_1 + 0x60) + 0xc0))((void *)(*(int *)(param_1 + 0x60)), 1);
    }
  }
  return;
}

// FUN_00f0f0a0 @ 0x00f0f0a0 (SporeApp(V2).c:1759765) [ci_lift, regvars, stackref, vcall_this]
void FUN_00f0f0a0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  uint *this_00;
  
  if ((*(void **)((int)this + 0x60) != (void *)0x0) &&
     (iVar1 = FUN_00e24c90(*(void **)((int)this + 0x60),param_1), iVar1 == 0)) {
    FUN_00f0ef40(this,(int *)0x0);
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar2);
    if (this_00 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00e25a60(this_00,param_1,(undefined4 *)&DAT_015ad6cc);
    }
    (**(code **)(**(int **)((int)this + 0x60) + 0xa4))((void *)(*(int *)((int)this + 0x60)), piVar2);
    (**(code **)(**(int **)((int)this + 0x60) + 0xc0))((void *)(*(int *)((int)this + 0x60)), 1);
    (**(code **)(*piVar2 + 0x90))((void *)(piVar2), &stack0xffffffec,0);
  }
  return;
}

// FUN_00f0f170 @ 0x00f0f170 (SporeApp(V2).c:1759792) [ci_lift, unknown_ret]
undefined4 FUN_00f0f170_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f0f200 @ 0x00f0f200 (SporeApp(V2).c:1759820) [code_label]
undefined4 * FUN_00f0f200(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00f0f255();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00f0f255;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00f0f255: ;
  FUN_00f0f170(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00f0f290 @ 0x00f0f290 (SporeApp(V2).c:1759863) [vcall_this]
void FUN_00f0f290(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(void **)(param_1 + 0x2e0) != (void *)0x0) {
    FUN_00e0fb50(*(void **)(param_1 + 0x2e0));
    FUN_00e0ad00(*(void **)(param_1 + 0x2e0),4);
    iVar1 = *(int *)(param_1 + 0x2e0);
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar1 + 4;
    }
    piVar2 = (int *)(**(code **)(*(int *)(iVar1 + 4) + 0x10))((void *)(iVar1 + 4));
    (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), iVar3);
    piVar2 = *(int **)(param_1 + 0x2e0);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    *(undefined1 *)(param_1 + 0x2e8) = 0;
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x2f8));
  iVar1 = param_1 + 0x2f0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined1 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(int *)(param_1 + 0x2f4) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00f0f330 @ 0x00f0f330 (SporeApp(V2).c:1759904) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_015ad5ec
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_015ad5ec (*(undefined4 *)GIMG(0x15ad5ec))
void FUN_00f0f330_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  extern uint LAB_0137e8e0();
  int *piVar1;
  void *pvVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 unaff_EDI;
  bool bVar15;
  float fVar16;
  float fVar17;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00b1fdb0(iVar6);
  if ((*(int *)((int)this + 0x2e0) != 0) && (iVar6 != 0)) {
    piVar1 = (int *)(iVar6 + 0xc0);
    pfVar7 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar16 = *(float *)((int)this + 0x2e4) - param_1;
    *(float *)((int)this + 0x2e4) = fVar16;
    if (fVar16 <= 0.0) {
      *(undefined4 *)((int)this + 0x2e4) = 0x40a00000;
      fVar16 = *pfVar7;
      fVar4 = SQRT(fVar16 * fVar16 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]);
      if (1.5258789e-05 < fVar4) {
        fVar17 = (1.0 / fVar4) * _DAT_015ad5ec;
        fStack_4 = 1.0 / (fVar4 + 1.5258789e-05);
        fStack_c = fVar16 * fStack_4;
        fStack_8 = pfVar7[1] * fStack_4;
        fStack_4 = pfVar7[2] * fStack_4;
        pfVar8 = (float *)FUN_00e0acf0(*(int *)((int)this + 0x2e0));
        if (fVar17 * fVar17 <
            (*pfVar8 - fStack_c) * (*pfVar8 - fStack_c) +
            (pfVar8[2] - fStack_4) * (pfVar8[2] - fStack_4) +
            (pfVar8[1] - fStack_8) * (pfVar8[1] - fStack_8)) {
          FUN_00e0c1f0(*(void **)((int)this + 0x2e0),pfVar7);
        }
      }
    }
    pvVar2 = *(void **)(DAT_016c7aa4 + 0x78);
    fStack_1c = -ghidra_nanf;
    iVar6 = FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),*(int *)((int)pvVar2 + 0xb8));
    iVar3 = *(int *)(iVar6 + 0x88);
    fVar16 = 0.0;
    fVar4 = fStack_1c;
    for (iVar6 = *(int *)(iVar6 + 0x84); fStack_1c = fVar4, iVar6 != iVar3; iVar6 = iVar6 + 0x188) {
      uVar9 = FUN_00f19c80(pvVar2,(uint)fVar16);
      if ((char)uVar9 == '\0') {
        piVar10 = FUN_00f19660(*(int *)(iVar6 + 4),(int *)0x0);
        fStack_1c = fVar16;
        if (piVar10 != (int *)0x0) break;
        fStack_1c = fVar4;
        if (fVar4 == -ghidra_nanf) {
          fStack_1c = fVar16;
        }
      }
      fVar16 = (float)((int)fVar16 + 1);
      fVar4 = fStack_1c;
    }
    FUN_00e0df70(*(void **)((int)this + 0x2e0),0x79965de);
    piVar10 = *(int **)((int)this + 0x2f4);
    if (*(int **)((int)this + 0x2f4) != (int *)((int)this + 0x2f0)) {
      do {
        iVar6 = piVar10[5];
        fStack_8 = (float)piVar10[6];
        piVar13 = (int *)piVar10[4];
        pvVar11 = (void *)FUN_00b3d300();
        piVar12 = (int *)FUN_00b204d0(pvVar11,iVar6);
        if (piVar12 == (int *)0x0) {
LAB_00f0f576: ;
          FUN_00e0f9c0(*(void **)((int)this + 0x2e0),piVar13,1,(int *)0x0);
          *(int *)((int)this + 0x300) = *(int *)((int)this + 0x300) + -1;
          piVar13 = eastl_RBTreeIncrement(piVar10);
LAB_00f0f59b: ;
          RBTreeErase(piVar10,(int *)((int)this + 0x2f0));
          FUN_00f47380((int)piVar10);
        }
        else {
          cVar5 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
          if (cVar5 != '\0') {
LAB_00f0f662: ;
            FUN_00e0f9c0(*(void **)((int)this + 0x2e0),piVar13,1,(int *)0x0);
            *(int *)((int)this + 0x300) = *(int *)((int)this + 0x300) + -1;
            piVar13 = eastl_RBTreeIncrement(piVar10);
            goto LAB_00f0f59b;
          }
          bVar15 = fStack_8 != -ghidra_nanf;
          if ((bVar15) && (uVar9 = FUN_00f19c80(pvVar2,(uint)fStack_8), (char)uVar9 != '\0')) {
            FUN_00e0f9c0(*(void **)((int)this + 0x2e0),piVar13,1,(int *)0x0);
            *(int *)((int)this + 0x300) = *(int *)((int)this + 0x300) + -1;
            piVar13 = eastl_RBTreeIncrement(piVar10);
            goto LAB_00f0f59b;
          }
          iVar6 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0xd0036e08);
          if (((iVar6 != 0) && (!bVar15)) && (iVar6 = FUN_008e7f80(iVar6 + 0x5a8), iVar6 == 2))
          goto LAB_00f0f576;
          iVar6 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), &LAB_0137e8e0);
          if (((iVar6 != 0) && (!bVar15)) && (iVar6 = FUN_008e7f80(iVar6 + 0x508), iVar6 == 2))
          goto LAB_00f0f662;
          piVar12 = (int *)(**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0x1186577);
          if (piVar12 != (int *)0x0) {
            if ((bVar15) && (fStack_1c == fStack_8)) {
              uVar14 = 1;
            }
            else {
              uVar14 = 0;
            }
            pvVar11 = *(void **)((int)this + 0x2e0);
            (**(code **)(*piVar12 + 0x2c))((void *)(piVar12), uVar14);
            FUN_00e0df70(pvVar11,(uint)piVar13);
          }
          piVar13 = eastl_RBTreeIncrement(piVar10);
        }
        piVar10 = piVar13;
      } while (piVar13 != (int *)((int)this + 0x2f0));
    }
    pvVar2 = *(void **)((int)this + 0x2e0);
    piVar10 = (int *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &fStack_c);
    FUN_00e0c490(pvVar2,piVar1,piVar10);
    if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
      *(undefined1 *)((int)this + 0x2e8) = 0;
      FUN_00e0ad00(*(void **)((int)this + 0x2e0),4);
      FUN_00e0e1a0(*(int **)((int)this + 0x2e0));
    }
  }
  return;
}
#undef fStack_1c
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016c7aa4
#undef _DAT_015ad5ec
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0f740 @ 0x00f0f740 (SporeApp(V2).c:1760047) [ci_lift, vcall_unknown_this]
void FUN_00f0f740_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0148bd58;
  param_1[0xe] = &PTR_FUN_0148bd3c;
  param_1[0xf] = &PTR_LAB_0148bd2c;
  param_1[0x10] = &PTR_LAB_0148bd1c;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xbe]);
  if ((int *)param_1[0xb8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb8] + 4))();
  }
  if ((int *)param_1[0xb7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb7] + 100))();
  }
  FUN_00a24480(param_1 + 0x53,param_1[0x54],param_1[0x55]);
  puVar1 = (undefined4 *)param_1[0x54];
  param_1[0x56] = 0;
  if ((1 < (uint)param_1[0x55]) && (puVar1 != (undefined4 *)param_1[0x5f])) {
    if ((puVar1 < (undefined4 *)param_1[0x5c]) || ((undefined4 *)param_1[0x5d] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x5a];
      param_1[0x5a] = puVar1;
    }
  }
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 4))();
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 4))();
  }
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 4))();
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 4))();
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
  }
  FUN_00d2ba90((int)(param_1 + 0x2c));
  FUN_00b638b0(param_1 + 0x24);
  FUN_00b638b0(param_1 + 0x1c);
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 100))();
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

// FUN_00f0f8f0 @ 0x00f0f8f0 (SporeApp(V2).c:1760119) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_016c805c
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c805c (*(undefined4 *)GIMG(0x16c805c))
void FUN_00f0f8f0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  FUN_00f0f290(param_1);
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x7104132);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1 + 0x38);
    }
    piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x7104130);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1 + 0x38);
    }
  }
  if (*(int *)(param_1 + 300) != 0) {
    FUN_00f17ea0(*(int *)(param_1 + 300));
    piVar2 = *(int **)(param_1 + 300);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 300) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x88))((void *)(*(int *)(param_1 + 0x60)));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x2dc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2dc) = 0;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  if (*(int *)(DAT_016c7aa4 + 0xd0) == 0) {
    FUN_00f04ad0(*(int *)(DAT_016c7aa4 + 0xd8));
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0xc))((void *)(*(int *)(param_1 + 0x5c)));
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x5c))((void *)(*(int *)(param_1 + 0x5c)), 1);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0x3c,0x14051500,0xffffd8f1);
  FUN_00d2bef0(&DAT_016c8050,DAT_016c8054,DAT_016c8058);
  _DAT_016c805c = 0;
  if (*(int *)(param_1 + 100) != 0) {
    FUN_00e33a00(*(int *)(param_1 + 100));
    piVar2 = *(int **)(param_1 + 100);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00f18d60(*(int *)(param_1 + 0x68));
    piVar2 = *(int **)(param_1 + 0x68);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00d2bc60(param_1 + 0xb0);
  if (*(int **)(param_1 + 0x140) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x140) + 0xc))((void *)(*(int *)(param_1 + 0x140)), 1);
    piVar2 = *(int **)(param_1 + 0x140);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x140) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x144) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x144) + 0xc))((void *)(*(int *)(param_1 + 0x144)), 1);
    piVar2 = *(int **)(param_1 + 0x144);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x144) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0xc))((void *)(*(int *)(param_1 + 0x48)), 1);
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0xc))((void *)(*(int *)(param_1 + 0x50)), 1);
  }
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 1;
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    while (iVar1 == 0) {
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = (undefined4 *)*piVar2;
  }
  if (puVar3 != *(undefined4 **)(*(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x154) * 4)) {
    do {
      iVar1 = puVar3[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb54) != 0)) {
        *(undefined4 *)(*(int *)(iVar1 + 0xb54) + 0x80) = 0x3f800000;
        *(uint *)(iVar1 + 0xb58) = *(uint *)(iVar1 + 0xb58) & 0xfffff7ff;
      }
      piVar2 = FUN_00d2c9f0((void *)(param_1 + 0x14c),(int *)&stack0xffffffec,puVar3,piVar2);
      puVar3 = (undefined4 *)*piVar2;
      piVar2 = (int *)piVar2[1];
    } while (puVar3 != *(undefined4 **)(*(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x154) * 4));
  }
  if (*(int **)(param_1 + 0x148) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x148) + 0x1c))((void *)(*(int *)(param_1 + 0x148)));
    piVar2 = *(int **)(param_1 + 0x148);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x148) = 0;
                    // WARNING: Could not recover jumptable at 0x00f0fbae. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef _DAT_016c805c
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0fbc0 @ 0x00f0fbc0 (SporeApp(V2).c:1760265) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef _DAT_015ad5e8
#undef _DAT_015ad5ec
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_015ad5e8 (*(undefined4 *)GIMG(0x15ad5e8))
#define _DAT_015ad5ec (*(undefined4 *)GIMG(0x15ad5ec))
void FUN_00f0fbc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  int *piVar1;
  void *this;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint *this_00;
  undefined4 *unaff_EBX;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  FUN_00f0f290(param_1);
  iVar3 = FUN_00b3d300();
  local_20 = FUN_00b1fdb0(iVar3);
  if (local_20 != 0) {
    iVar3 = FUN_00b3d320();
    piVar4 = (int *)FUN_00b1de80(iVar3);
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0xde67264f,&local_24);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(unaff_EBX);
        _DAT_015ad5e8 = *pfVar5;
      }
      cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0xf7dc67f7,&stack0xffffffd4);
      if ((cVar2 != '\0') && (*(short *)((int)local_24 + 0x12) == 0xd)) {
        puVar6 = FUN_0041ea70(local_24);
        _DAT_015ad5ec = *puVar6;
      }
    }
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x562a2da);
    if (piVar4 != (int *)0x0) {
      iVar3 = *piVar4;
      uVar7 = (**(code **)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 4) + 4))((void *)(*(int *)(DAT_016c7aa4 + 0x74) + 4));
      (**(code **)(iVar3 + 0x80))(uVar7);
    }
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x190722e);
    if (piVar4 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      iVar3 = (int)ROUND(pfVar5[2] - *pfVar5);
      if (pfVar5[2] - *pfVar5 < (float)iVar3) {
        iVar3 = iVar3 + -1;
      }
      afStack_10[0] = pfVar5[3] - pfVar5[1];
      iVar8 = (int)ROUND(afStack_10[0]);
      if (afStack_10[0] < (float)iVar8) {
        iVar8 = iVar8 + -1;
      }
      piVar9 = (int *)FUN_009512c0();
      this_00 = FUN_009512d0(0x9a8,8,"UI/AdventureMinimap",piVar9);
      if (this_00 == (uint *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        uStack_1c = 0;
        uStack_14 = 0;
        afStack_10[0] = 0.0;
        afStack_10[1] = 0.0;
        uStack_18 = 0x3f800000;
        afStack_10[2] = -1.0;
        piVar9 = FUN_00e0fc90(this_00,iVar3,iVar8,afStack_10,&uStack_1c,0.0,0);
      }
      piVar1 = *(int **)(param_1 + 0x2e0);
      if (piVar9 != piVar1) {
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        *(int **)(param_1 + 0x2e0) = piVar9;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (*(int *)(param_1 + 0x2e0) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x2e0) + 4;
      }
      (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), iVar3);
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      *(undefined1 *)(param_1 + 0x2e8) = 1;
      FUN_00e0be50(*(int *)(param_1 + 0x2e0));
      this = *(void **)(param_1 + 0x2e0);
      pfVar5 = (float *)(**(code **)(local_24[0x30] + 0x2c))((void *)(local_24 + 0x30));
      FUN_00e0c1f0(this,pfVar5);
      FUN_00e0c2a0(*(void **)(param_1 + 0x2e0),_DAT_015ad5e8);
      FUN_00e0ad00(*(void **)(param_1 + 0x2e0),4);
    }
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x562a141);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4));
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef afStack_10
#undef DAT_016c7aa4
#undef _DAT_015ad5e8
#undef _DAT_015ad5ec
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f0fe60 @ 0x00f0fe60 (SporeApp(V2).c:1760373) [frame]
int * FUN_00f0fe60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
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
    return piVar4 + 5;
  }
  local_c[0] = *param_1;
  local_c[2] = 0xffffffff;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c[1] = 0xffffffff;
  FUN_00abff10(this,&param_1,piVar4,local_c);
  return (int *)(param_1 + 5);
}
#undef local_c

// FUN_00f0fef0 @ 0x00f0fef0 (SporeApp(V2).c:1760410) [ci_lift]
undefined4 * FUN_00f0fef0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00af14b0(param_1);
  param_1[0xe] = &PTR_purecall_01442690;
  param_1[0xf] = &PTR_FUN_013eb384;
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0148bd58;
  param_1[0xe] = &PTR_FUN_0148bd3c;
  param_1[0xf] = &PTR_LAB_0148bd2c;
  param_1[0x10] = &PTR_LAB_0148bd1c;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 1;
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  FUN_00b63890(param_1 + 0x1c);
  FUN_00b63890(param_1 + 0x24);
  FUN_00d2ba60((undefined1 *)(param_1 + 0x2c));
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  FUN_00d2d5c0(param_1 + 0x53);
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  *(undefined1 *)(param_1 + 0xba) = 0;
  param_1[0xb9] = 0;
  puVar1 = param_1 + 0xbc;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xbd] = puVar1;
  *puVar1 = puVar1;
  param_1[0xbe] = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0;
  param_1[0xc0] = 0;
  return param_1;
}

// FUN_00f10010 @ 0x00f10010 (SporeApp(V2).c:1760465)
undefined4 * FUN_00f10010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f0f740(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f10030 @ 0x00f10030 (SporeApp(V2).c:1760479) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef _DAT_016c805c
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c805c (*(undefined4 *)GIMG(0x16c805c))
void FUN_00f10030_ghidra(void *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 *puVar1;
  void *this;
  char cVar2;
  byte bVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *this_00;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  char cStack_10;
  
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x20c,4,"UI/Posse",piVar4);
  if (puVar5 == (uint *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e25710(puVar5);
  }
  *(int **)((int)param_1 + 0x60) = piVar4;
  cVar2 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), L"PosseBar",0x40464100);
  if (cVar2 == '\0') {
    *(undefined4 *)((int)param_1 + 0x60) = 0;
  }
  else {
    SP_cString_cString_df0910(&stack0xffffffe4,0xefdb68ec,0x760b242);
    iVar11 = **(int **)((int)param_1 + 0x60);
    uVar6 = SP_cString_c_str((int)&stack0xffffffe4);
    (**(code **)(iVar11 + 0xb8))(uVar6);
    (**(code **)(**(int **)((int)param_1 + 0x60) + 0x90))((void *)(*(int *)((int)param_1 + 0x60)), 0,0x437a0000,0,0);
    (**(code **)(**(int **)((int)param_1 + 0x60) + 0xc0))((void *)(*(int *)((int)param_1 + 0x60)), 0);
    iVar11 = FUN_00b3d300();
    puVar7 = (undefined4 *)FUN_00b1f9c0(iVar11);
    puVar1 = (undefined4 *)puVar7[1];
    for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar4 = (int *)*puVar7;
      iVar11 = FUN_00c04590((int)piVar4);
      if ((iVar11 == 0) || (iVar11 = FUN_00c04590((int)piVar4), *(char *)(iVar11 + 0x192) == '\0'))
      {
        FUN_00f0f0a0(param_1,piVar4);
      }
    }
    SP_cString_cString((int *)&stack0xffffffe4);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e03ab0(puVar7);
  }
  *(int **)((int)param_1 + 0x5c) = piVar4;
  (**(code **)(*piVar4 + 8))((void *)(piVar4), &DAT_015ad6c0);
  uVar9 = 0;
  do {
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),*(int *)((int)&DAT_0148bdcc + uVar9));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
    }
    uVar9 = uVar9 + 4;
  } while (uVar9 < 0x1c);
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7104132);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
  }
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7104130);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
  }
  FUN_00d49b60((int)param_1 + 0x38);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4), (int)param_1 + 0x3c,0x14051500);
  FUN_00d2bef0(&DAT_016c8050,DAT_016c8054,DAT_016c8058);
  _DAT_016c805c = 0;
  FUN_00f0e380(param_1,cStack_10);
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x200,4,"cUISocialRainbow",piVar4);
  if (puVar5 == (uint *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e330c0(puVar5);
  }
  piVar8 = *(int **)((int)param_1 + 100);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 100) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00e32de0(*(int **)((int)param_1 + 100));
  FUN_00e31a10(*(void **)((int)param_1 + 100),0);
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"UI/cScenarioPlayProgressBar",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00f18eb0(puVar7);
  }
  piVar8 = *(int **)((int)param_1 + 0x68);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x68) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  this = *(void **)((int)param_1 + 0x68);
  cVar2 = '\x01';
  iVar11 = 0x760c730;
  this_00 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x5c));
  piVar4 = cSPUILayout_FindWindowByID(this_00,iVar11,cVar2);
  FUN_00f18a50(this,piVar4);
  SP_cCreatureTimerBar_Init((int)param_1 + 0xb0);
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7e1aea8);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  piVar8 = (int *)FUN_0067ddd0();
  piVar4 = *(int **)((int)param_1 + 0x140);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x140) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0x36099acf,0,(undefined4 *)((int)param_1 + 0x140));
  piVar8 = (int *)FUN_0067ddd0();
  piVar4 = *(int **)((int)param_1 + 0x144);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x144) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0xaaa2ac3c,0,(undefined4 *)((int)param_1 + 0x144));
  FUN_00a24480((void *)((int)param_1 + 0x14c),*(int *)((int)param_1 + 0x150),
               *(uint *)((int)param_1 + 0x154));
  *(undefined4 *)((int)param_1 + 0x158) = 0;
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xf8,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e14810(puVar7);
  }
  piVar8 = *(int **)((int)param_1 + 0x148);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x148) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00e15780(*(void **)((int)param_1 + 0x148),0);
  uVar9 = 0;
  do {
    piVar4 = (int *)SP_cUICard_FindWindowByID(*(void **)((int)param_1 + 0x148),
                                 *(undefined4 *)((int)&DAT_0148bd90 + uVar9));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)param_1 + 0x38);
    }
    uVar9 = uVar9 + 4;
  } while (uVar9 < 0x20);
  bVar10 = *(int *)(DAT_016c7aa4 + 0xd0) == 0;
  uVar9 = (uint)bVar10;
  piVar4 = (int *)SP_cUICard_FindWindowByID(*(void **)((int)param_1 + 0x148),0x72830b2);
  if (((piVar4 != (int *)0x0) && ((**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar9), bVar10)) &&
     (*(int *)(DAT_016c7aa4 + 0xd0) == 0)) {
    FUN_00e14900(*(int *)((int)param_1 + 0x148));
  }
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7e1f090);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uVar9);
  }
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7e85fd3);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,!bVar10);
  }
  FUN_00f0fbc0((int)param_1);
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x74b5ee0);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar9);
  }
  if (bVar10) {
    puVar7 = *(undefined4 **)(DAT_016c7aa4 + 0xd8);
    rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x5c));
    FUN_00f04d10(puVar7);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xf8,"Simulator/cScenarioRewardUI",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00f138f0(puVar7);
  }
  piVar8 = *(int **)((int)param_1 + 300);
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 300) = piVar4;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00f13b10(*(int *)((int)param_1 + 300));
  iVar11 = FUN_00b3d300();
  iVar11 = FUN_00b1fdb0(iVar11);
  if (iVar11 != 0) {
    bVar3 = FUN_00bfc480(iVar11 + 0x5a8);
    uVar9 = (uint)bVar3;
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),-0x4967cb86);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar9);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x18ac46e);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar3 == 0);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x7d8ee20);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar3 == 0);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x4d039a8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar3 == 0);
    }
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x5c),0x685a85e);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,bVar3 == 0);
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef _DAT_016c805c
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f10670 @ 0x00f10670 (SporeApp(V2).c:1760727) [ci_lift, code_label, frame, vcall_this]
void FUN_00f10670_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_00d9a9c0();
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int *piVar7;
  uint **ppuVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define puStack_214 GHIDRA_FVAR(uint *, 0x214)
#define piStack_210 GHIDRA_FVAR(int *, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define puStack_200 GHIDRA_FVAR(uint *, 0x200)
#define pfStack_1fc GHIDRA_FVAR(float *, 0x1fc)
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
  uVar11 = 0;
  if (pvVar5 != (void *)0x0) {
    fStack_20c = DAT_016c8004;
    fStack_208 = DAT_016c8008;
    fStack_204 = DAT_016c800c;
    FUN_007c3d30(pvVar5,&fStack_20c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    piStack_1e8 = aiStack_1d0;
    ppuStack_1e0 = apuStack_1b0;
    uStack_1d4 = 0;
    piStack_1e4 = piStack_1e8;
    piVar4 = (int *)FUN_00b3d240();
    cVar3 = (**(code **)(*piVar4 + 0x48))
                      ((void *)(piVar4), &fStack_20c,DAT_015ad6ec * 3.0,&piStack_1e8,0,&LAB_00d9a9c0,0);
    piVar4 = piStack_1e8;
    piVar7 = piStack_1e8;
    piVar12 = piStack_1e4;
    if ((cVar3 != '\0') && (uVar10 = (int)piStack_1e4 - (int)piStack_1e8 >> 2, uVar10 != 0)) {
      do {
        piVar7 = (int *)piVar4[uVar11];
        if (piVar7 != (int *)0x0) {
          fVar15 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
          puStack_214 = (uint *)ghidra_f2p((float)fVar15);
          pfVar6 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), auStack_18);
          fVar18 = fStack_20c - (*pfVar6 + pfVar6[3]) * 0.5;
          fVar16 = fStack_208 - (pfVar6[4] + pfVar6[1]) * 0.5;
          fVar17 = fStack_204 - (pfVar6[5] + pfVar6[2]) * 0.5;
          fVar16 = (fVar18 * fVar18 + fVar17 * fVar17 + fVar16 * fVar16) -
                   ghidra_p2f((void *)(puStack_214)) * ghidra_p2f((void *)(puStack_214));
          afStack_1f8[0] = 0.0;
          if (0.0 <= fVar16) {
            afStack_1f8[0] = fVar16;
          }
          piVar4 = piStack_1e8;
          if (((afStack_1f8[0] <= DAT_015ad6ec * DAT_015ad6ec) &&
              (piVar7 = (int *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), 0xd0036e08), piVar4 = piStack_1e8,
              piVar7 != (int *)0x0)) && (iVar1 = piVar7[0x2d5], iVar1 != 0)) {
            if (((uint)piVar7[0x2d6] >> 9 & 1) == 0) {
              puStack_200 = (uint *)0x3dcccccd;
            }
            else {
              puStack_200 = (uint *)0x0;
            }
            fVar15 = (float10)ghidra_CIpow();
            *(float *)(iVar1 + 0x80) =
                 (float)(((float10)1 - fVar15) * (float10)ghidra_p2f((void *)(puStack_200)) +
                        (float10)*(float *)(iVar1 + 0x80) * fVar15);
            puStack_214 = (uint *)piVar7[9];
            piVar7[0x2d6] = piVar7[0x2d6] | 0x800;
            pvVar5 = (void *)FUN_00b76460(local_1a8,(uint *)&puStack_214);
            FUN_00b5f950(pvVar5,piVar7);
            piVar4 = piStack_1e8;
          }
        }
        uVar11 = uVar11 + 1;
        piVar7 = piVar4;
        piVar12 = piStack_1e4;
      } while (uVar11 < uVar10);
    }
    for (; piVar2 = piStack_1e4, piVar4 < piStack_1e4; piVar4 = piVar4 + 1) {
      piStack_1e4 = piVar12;
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
      }
      piVar7 = piStack_1e8;
      piVar12 = piStack_1e4;
      piStack_1e4 = piVar2;
    }
    piStack_1e4 = piVar12;
    if ((piVar7 != (int *)0x0) && (piVar7[-1] != 0)) {
      FUN_00f47380((int)piVar7);
    }
  }
  piVar7 = *(int **)((int)param_1 + 4);
  puVar13 = (uint *)*piVar7;
  piVar4 = piVar7;
  if (puVar13 == (uint *)0x0) {
    piVar4 = piVar7 + 1;
    iVar1 = piVar7[1];
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar13 = (uint *)*piVar4;
  }
  piVar12 = piStack_1a4;
  if (puVar13 != (uint *)piVar7[*(int *)((int)param_1 + 8)]) {
    do {
      apuStack_1b0[0] = (uint *)piVar12[uStack_1a0];
      uVar11 = *puVar13 % uStack_1a0;
      for (puVar9 = (uint *)piVar12[uVar11]; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[2]) {
        if (*puVar13 == *puVar9) {
          puStack_214 = puVar9;
          piStack_210 = piVar12 + uVar11;
          ppuVar8 = &puStack_214;
          goto LAB_00f109ad;
        }
      }
      puStack_200 = (uint *)piVar12[uStack_1a0];
      ppuVar8 = &puStack_200;
      pfStack_1fc = (float *)(piVar12 + uStack_1a0);
LAB_00f109ad: ;
      if (*ppuVar8 == (uint *)piVar12[uStack_1a0]) {
        uVar11 = puVar13[1];
        if ((uVar11 == 0) || (iVar1 = *(int *)(uVar11 + 0xb54), iVar1 == 0)) {
          pfVar6 = &fStack_20c;
        }
        else {
          fVar15 = (float10)ghidra_CIpow();
          *(float *)(iVar1 + 0x80) =
               (float)(((float10)1 - fVar15) + (float10)*(float *)(iVar1 + 0x80) * fVar15);
          *(uint *)(uVar11 + 0xb58) = *(uint *)(uVar11 + 0xb58) | 0x800;
          piVar12 = piStack_1a4;
          if ((float10)0.01 <=
              ABS((float10)*(float *)(*(int *)(uVar11 + 0xb54) + 0x80) - (float10)1))
          goto LAB_00f10a94;
          *(undefined4 *)(*(int *)(uVar11 + 0xb54) + 0x80) = 0x3f800000;
          *(uint *)(uVar11 + 0xb58) = *(uint *)(uVar11 + 0xb58) & 0xfffff7ff;
          pfVar6 = afStack_1f8;
        }
        puVar9 = (uint *)FUN_00d2c9f0(param_1,(int *)pfVar6,puVar13,piVar4);
        puVar13 = (uint *)*puVar9;
        piVar4 = (int *)puVar9[1];
        piVar12 = piStack_1a4;
      }
      else {
LAB_00f10a94: ;
        for (puVar13 = (uint *)puVar13[2]; puVar13 == (uint *)0x0; puVar13 = (uint *)*puVar13) {
          puVar13 = (uint *)(piVar4 + 1);
          piVar4 = piVar4 + 1;
        }
      }
    } while (puVar13 != *(uint **)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4));
  }
  puVar14 = (undefined4 *)*piVar12;
  piVar4 = piVar12;
  if (puVar14 == (undefined4 *)0x0) {
    piVar4 = piVar12 + 1;
    iVar1 = piVar12[1];
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar14 = (undefined4 *)*piVar4;
  }
  if (puVar14 != (undefined4 *)piVar12[uStack_1a0]) {
    do {
      puStack_214 = (uint *)*puVar14;
      piVar7 = (int *)puVar14[1];
      puStack_214 = (uint *)FUN_00b76460(param_1,(uint *)&puStack_214);
      piVar12 = (int *)*puStack_214;
      if (piVar7 != piVar12) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        *puStack_214 = (uint)piVar7;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 4))((void *)(piVar12));
        }
      }
      puVar14 = (undefined4 *)puVar14[2];
      while (puVar14 == (undefined4 *)0x0) {
        piVar7 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar14 = (undefined4 *)*piVar7;
      }
      piVar12 = piStack_1a4;
    } while (puVar14 != (undefined4 *)piStack_1a4[uStack_1a0]);
  }
  FUN_00a24480(local_1a8,(int)piVar12,uStack_1a0);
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
#undef pfStack_1fc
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

// FUN_00f10bd0 @ 0x00f10bd0 (SporeApp(V2).c:1760958) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01687a0c
#undef DAT_016c7aa4
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f10bd0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_00f10c9d();
  extern uint LAB_00f10cc6();
  extern uint LAB_00f10f9f();
  extern uint LAB_00f110cc();
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  float *pfVar12;
  char unaff_BL;
  float *pfVar13;
  float10 fVar14;
  int iVar15;
  float fVar16;
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [11], 0x88)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar11 = local_a8;
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00b1fdb0(iVar4);
  FUN_00f0e520(this,(int)piVar5);
  local_9c = param_2;
  FUN_00f10670((void *)((int)this + 0x14c));
  if ((*(char *)((int)piVar5 + 0xe62) != '\0') || (*(char *)((int)piVar5 + 0xe63) != '\0')) {
    local_a8 = (int *)((uint)local_a8 & 0xffffff00);
    uVar6 = FUN_00c0c080(piVar5,(-(uint)(*(char *)((int)piVar5 + 0xe62) != '\0') & 0x42) + 0x11);
    puVar7 = FUN_00d48cb0(uVar6);
    if (puVar7 == (undefined *)0x0) {
LAB_00f10c9d: ;
      iVar4 = (**(code **)(*piVar5 + 0xb4))((void *)(piVar5), uVar6);
      if (iVar4 != 0) {
        iVar4 = FUN_00d49ee0(iVar4);
        uVar6 = CheckAppProperty(iVar4,0x3ff);
        if ((char)uVar6 != '\0') goto LAB_00f10cc6;
      }
    }
    else {
      cVar3 = '\x01';
      pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
      piVar9 = cSPUILayout_FindWindowByID(pvVar8,(int)puVar7,cVar3);
      if (((piVar9 == (int *)0x0) ||
          (piVar9 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x8ed27e7a), piVar9 == (int *)0x0)) ||
         (uVar10 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9)), (uVar10 & 2) == 0)) goto LAB_00f10c9d;
LAB_00f10cc6: ;
      local_a8 = (int *)CONCAT31(SUB43(piVar11,1),1);
    }
    if (*(char *)((int)piVar5 + 0xe62) == '\0') {
      FUN_00c0eec0(piVar5,(int)param_2,ghidra_p2f((void *)(local_a8)));
    }
    else {
      FUN_00c18740(piVar5,(int)param_2,ghidra_p2f((void *)(local_a8)));
    }
  }
  if (*(char *)((int)this + 0x59) == '\0') {
    return;
  }
  FUN_00c04590((int)piVar5);
  FUN_00d4a930();
  FUN_00f0e6e0((int)this);
  cVar3 = FUN_00bfc480((int)(piVar5 + 0x16a));
  if (cVar3 == '\0') {
    fVar14 = FUN_00bfc490(piVar5 + 0x16a);
    FUN_00e012d0(*(void **)((int)this + 0x5c),0x18ac46e);
    cVar3 = '\x01';
    iVar4 = 0x685a85e;
    pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
    piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar4,cVar3);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 2,(float)fVar14 * 100.0 < DAT_01687a0c);
    }
    fStack_40 = (float)piVar5[0x178];
    iVar4 = (int)ROUND(fStack_40);
    if ((float)iVar4 < fStack_40) {
      iVar4 = iVar4 + 1;
    }
    cVar3 = '\x01';
    iVar15 = 0x4d039a8;
    pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
    piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar15,cVar3);
    if (piVar11 != (int *)0x0) {
      FUN_00881ae0(iVar4,iVar4 >> 0x1f,(wchar_t *)&fStack_98,0x20);
      (**(code **)(*piVar11 + 0x80))((void *)(piVar11), &fStack_98);
    }
  }
  fVar16 = (float)piVar5[0x396];
  fVar2 = (float)piVar5[0x397];
  FUN_00e012d0(*(void **)((int)this + 0x5c),0x73a95a0);
  cVar3 = '\x01';
  iVar4 = 0x73a95e0;
  pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
  piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar4,cVar3);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 2,(fVar16 / fVar2) * 100.0 < DAT_01687a0c);
  }
  fStack_40 = (float)piVar5[0x396];
  iVar4 = (int)ROUND(fStack_40);
  if ((float)iVar4 < fStack_40) {
    iVar4 = iVar4 + 1;
  }
  cVar3 = '\x01';
  iVar15 = 0x73a9570;
  pvVar8 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x5c));
  piVar11 = cSPUILayout_FindWindowByID(pvVar8,iVar15,cVar3);
  if (piVar11 != (int *)0x0) {
    FUN_00881ae0(iVar4,iVar4 >> 0x1f,(wchar_t *)&fStack_98,0x20);
    (**(code **)(*piVar11 + 0x80))((void *)(piVar11), &fStack_98);
  }
  FUN_00f0efa0((int)this);
  if (*(char *)((int)this + 0x59) == '\0') goto LAB_00f110d4;
  piStack_a0 = (int *)FUN_00c0ee60((int)piVar5);
  if ((piStack_a0 != (int *)0x0) && (iVar4 = FUN_008e7f80((int)piStack_a0), iVar4 == 2)) {
    piStack_a0 = (int *)0x0;
  }
  FUN_00d2bd00((void *)((int)this + 0xb0),param_2,(int)piVar5);
  piVar11 = (int *)FUN_00b3d240();
  piVar11 = (int *)(**(code **)(*piVar11 + 0x34))((void *)(piVar11));
  if (piVar11 == (int *)0x0) {
    local_a8 = (int *)0x0;
LAB_00f10f9f: ;
    piVar9 = (int *)0x0;
  }
  else {
    (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x17f243b);
    piVar9 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), &PTR_LAB_013f94d4);
    (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xd0036e08);
    unaff_BL = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), &LAB_0137e8e0);
    iVar4 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xe9cb8ba);
    if (((fVar16 / fVar2 == 0.0) && (local_9c == (int *)0x0)) &&
       ((iVar4 == 0 || (cVar3 = FUN_00bfc480(iVar4 + 0x120), cVar3 != '\0')))) goto LAB_00f10f9f;
  }
  if (piStack_a0 != (int *)0x0) {
    if (piStack_a0 == piVar9) {
      local_a8 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
LAB_00f110cc: ;
      FUN_00b69990(local_a8);
      goto LAB_00f110d4;
    }
    piVar11 = (int *)(**(code **)(*piStack_a0 + 8))((void *)(piStack_a0));
    cVar3 = (**(code **)(*piVar11 + 0x48))((void *)(piVar11));
    if ((cVar3 != '\0') && (iVar4 = FUN_00d2e490(), iVar4 == 1)) {
      cVar3 = '\0';
      fVar14 = FUN_00bfc490(piStack_a0);
      fVar16 = (float)fVar14;
      piVar11 = (int *)(**(code **)(*piStack_a0 + 0xc))((void *)(piStack_a0));
      FUN_00b69930(piVar11,fVar16,cVar3);
    }
  }
  if (((piVar9 != (int *)0x0) && (piVar9 != piVar5 + 0x16a)) &&
     (iVar4 = FUN_008e7f80((int)piVar9), iVar4 != 2)) {
    piVar11 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
    FUN_00b69990(piVar11);
  }
  if (local_a8 != (int *)0x0) {
    piVar11 = (int *)FUN_00f3dc70(*(void **)(DAT_016c7aa4 + 0x74),(uint)local_a8);
    local_9c = piVar11;
    piVar9 = (int *)FUN_00f3e900(*(void **)(DAT_016c7aa4 + 0x74),(int)local_a8);
    if (((piVar11 != (int *)0x0) && (piVar9 != (int *)0x0)) &&
       ((iVar4 = FUN_00eece20(piVar9), iVar4 == 0x6031c03a || (iVar4 == -0x30a9f666)))) {
      piVar11 = (int *)FUN_00f191d0(*(int *)(DAT_016c7aa4 + 0x78));
      iVar15 = piVar11[1] - *piVar11;
      iVar4 = iVar15 >> 0x1f;
      iVar15 = iVar15 / 0x1ac + iVar4;
      uVar6 = 0;
      if (iVar15 != iVar4) {
        piVar11 = (int *)(*piVar11 + 0x2c);
        do {
          if ((piVar11[-1] == *local_9c) || (*piVar11 == *local_9c)) goto LAB_00f110cc;
          uVar6 = uVar6 + 1;
          piVar11 = piVar11 + 0x6b;
        } while (uVar6 < (uint)(iVar15 - iVar4));
      }
    }
  }
LAB_00f110d4: ;
  piVar11 = (int *)FUN_00c0ee60((int)piVar5);
  iVar4 = FUN_00c0c1b0((int)piVar5);
  cVar3 = '\0';
  piVar5 = FUN_00c0ee90((int)piVar5);
  if (piVar5 != (int *)0x0) {
    cVar3 = *(char *)((int)piVar5 + 0x137);
  }
  if (((piVar11 != *(int **)((int)this + 0x4c)) || (iVar4 != *(int *)((int)this + 0x54))) ||
     (cVar3 != *(char *)((int)this + 0x58))) {
    if ((*(int **)((int)this + 0x4c) != (int *)0x0) && (*(int **)((int)this + 0x50) != (int *)0x0))
    {
      (**(code **)(**(int **)((int)this + 0x50) + 0xc))((void *)(*(int *)((int)this + 0x50)), 1);
      piVar9 = *(int **)((int)this + 0x50);
      if (piVar9 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x50) = 0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    piVar9 = *(int **)((int)this + 0x4c);
    if (piVar11 != piVar9) {
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 0x60))((void *)(piVar11));
      }
      *(int **)((int)this + 0x4c) = piVar11;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 100))((void *)(piVar9));
      }
    }
    *(int *)((int)this + 0x54) = iVar4;
    *(char *)((int)this + 0x58) = cVar3;
    if (*(int **)((int)this + 0x4c) != (int *)0x0) {
      piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
      fVar14 = (float10)(**(code **)(*piVar11 + 0x74))((void *)(piVar11));
      piStack_a0 = (int *)ghidra_f2p((float)fVar14);
      if (piVar5 == (int *)0x0) {
        piStack_a0 = (int *)0x40400000;
      }
      iVar15 = FUN_00f0e2a0(ghidra_p2f((void *)(piStack_a0)),iVar4,cVar3);
      if (iVar15 != 0) {
        piVar5 = (int *)FUN_0067ddd0();
        piVar11 = *(int **)((int)this + 0x50);
        puVar1 = (undefined4 *)((int)this + 0x50);
        if (piVar11 != (int *)0x0) {
          *puVar1 = 0;
          (**(code **)(*piVar11 + 4))((void *)(piVar11));
        }
        cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar15,0,puVar1);
        if (cVar3 != '\0') {
          FUN_00434040((undefined2 *)&fStack_98);
          (**(code **)(*(int *)*puVar1 + 0x20))((void *)(*puVar1), &fStack_98);
          local_9c = (int *)CONCAT22(GHIDRA_PART(ushort, local_9c, 2) + 1,(ushort)local_9c);
          iStack_8c = iVar4;
          (**(code **)(*(int *)*puVar1 + 0x18))((void *)(*puVar1), &local_9c);
          (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
        }
      }
    }
  }
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0xc))((void *)(*(int *)((int)this + 0x4c)));
    cVar3 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    if ((cVar3 != '\0') || (iVar4 = FUN_008e7f80(*(int *)((int)this + 0x4c)), iVar4 == 2)) {
      if (*(int **)((int)this + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x50) + 0xc))((void *)(*(int *)((int)this + 0x50)), 0);
        piVar11 = *(int **)((int)this + 0x50);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x50) = 0;
          (**(code **)(*piVar11 + 4))((void *)(piVar11));
        }
      }
      piVar11 = *(int **)((int)this + 0x4c);
      if (piVar11 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x4c) = 0;
        (**(code **)(*piVar11 + 100))((void *)(piVar11));
      }
    }
  }
  if ((*(int *)((int)this + 0x4c) != 0) && (*(int *)((int)this + 0x50) != 0)) {
    FUN_00434040((undefined2 *)&fStack_98);
    (**(code **)(**(int **)((int)this + 0x50) + 0x20))((void *)(*(int *)((int)this + 0x50)), &fStack_98);
    if (unaff_BL == '\0') {
      piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
      pfVar12 = (float *)(**(code **)(*piVar11 + 0x6c))((void *)(piVar11), &fStack_5c);
      fStack_98 = (*pfVar12 + pfVar12[3]) * 0.5;
      fStack_94 = (pfVar12[4] + pfVar12[1]) * 0.5;
      fStack_90 = (pfVar12[5] + pfVar12[2]) * 0.5;
    }
    else {
      piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
      pfVar12 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      fStack_98 = *pfVar12;
      fStack_94 = pfVar12[1];
      fStack_90 = pfVar12[2];
    }
    fStack_5c = fStack_98;
    pfVar12 = &fStack_5c;
    pfVar13 = afStack_34;
    fStack_58 = fStack_94;
    GHIDRA_PART(ushort, local_9c, 0) = (ushort)local_9c | 4;
    fStack_54 = fStack_90;
    GHIDRA_PART(ushort, local_9c, 2) = GHIDRA_PART(ushort, local_9c, 2) + 1;
    pvVar8 = (void *)FUN_00b3d350();
    FUN_00b7e3b0(pvVar8,pfVar13,pfVar12);
    FUN_006985b0(&fStack_44,afStack_34);
    FUN_0069b440(afStack_28,&fStack_44,afStack_34);
    pfVar12 = afStack_28;
    pfVar13 = afStack_88;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar13 + 1;
    }
    GHIDRA_PART(ushort, local_9c, 0) = (ushort)local_9c | 2;
    GHIDRA_PART(ushort, local_9c, 2) = GHIDRA_PART(ushort, local_9c, 2) + 1;
    piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)));
    pfVar12 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    fStack_98 = *pfVar12;
    fStack_94 = pfVar12[1];
    fStack_90 = pfVar12[2];
    local_9c = (int *)(CONCAT22(GHIDRA_PART(ushort, local_9c, 2) + 1,(ushort)local_9c) | 4);
    (**(code **)(**(int **)((int)this + 0x50) + 0x18))((void *)(*(int *)((int)this + 0x50)), &local_9c);
  }
  iVar4 = FUN_00b3d4d0();
  if ((*(int *)(iVar4 + 0x2c) != 1) && (*(int *)(iVar4 + 0x2c) != 2)) {
    pvVar8 = *(void **)((int)this + 0x68);
    fVar14 = FUN_00f19d10(*(int *)(DAT_016c7aa4 + 0x78));
    FUN_00f18a00(pvVar8,(float)fVar14);
    FUN_00f18dc0(*(void **)((int)this + 0x68),(int)param_2);
  }
  pfnAPC_010829f0();
  return;
}
#undef local_a8
#undef piStack_a0
#undef local_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef iStack_8c
#undef afStack_88
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_44
#undef fStack_40
#undef afStack_34
#undef afStack_28
#undef DAT_01687a0c
#undef DAT_016c7aa4
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f114a0 @ 0x00f114a0 (SporeApp(V2).c:1761286) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f114a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00f117fe();
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  void *this;
  uint *puVar9;
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(void **)(param_1 + 0x2e0) != (void *)0x0) {
    local_88 = param_1;
    FUN_00e0fb50(*(void **)(param_1 + 0x2e0));
    FUN_00e0ad00(*(void **)(param_1 + 0x2e0),4);
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x2f8));
    *(undefined4 *)(param_1 + 0x2f8) = 0;
    *(undefined1 *)(param_1 + 0x2fc) = 0;
    *(undefined4 *)(param_1 + 0x300) = 0;
    iVar5 = param_1 + 0x2f0;
    *(int *)iVar5 = iVar5;
    *(int *)(param_1 + 0x2f4) = iVar5;
    local_7c = *(int *)(DAT_016c7aa4 + 0x78);
    this = *(void **)(DAT_016c7aa4 + 0x74);
    local_48 = 0;
    local_34 = (int *)0x0;
    local_30 = 0;
    local_2c = 0;
    local_38 = 0x28;
    iVar5 = *(int *)((int)this + 0x10);
    local_44 = *(undefined4 *)(iVar5 + 0x150);
    local_40 = *(undefined4 *)(iVar5 + 0x154);
    local_3c = *(undefined4 *)(iVar5 + 0x158);
    local_28 = 0x7f20c30;
    local_80 = this;
    FUN_00e10580(*(void **)(param_1 + 0x2e0),0x79965de,&local_48,0);
    iVar5 = *(int *)((int)this + 0x10);
    local_90 = 0x17e00000;
    if (*(uint *)(iVar5 + 0x2c24) < 0x3fffffff) {
      puVar2 = (uint *)(*(uint *)(iVar5 + 0x2c24) * 0x238 + *(int *)(iVar5 + 0x2c10));
    }
    else {
      puVar2 = *(uint **)(iVar5 + 0x2c14);
    }
    local_78 = *(uint **)(iVar5 + 0x2c14);
    local_8c = puVar2;
    if (local_78 != puVar2) {
      do {
        local_8c = puVar2;
        piVar3 = (int *)FUN_00f3d780(this,(int)(puVar2 + 1));
        puVar9 = puVar2;
        if ((((piVar3 != (int *)0x0) &&
             (local_74 = (int *)FUN_00f3e900(this,(int)piVar3), local_74 != (int *)0x0)) &&
            (*(char *)(*(int *)(local_7c + 0xb8) * 0x4e0 + local_74[0x1c]) != '\0')) &&
           (piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577), puVar9 = local_8c,
           piVar4 != (int *)0x0)) {
          iVar5 = FUN_00f3be60(this,*(int *)(local_7c + 0xb8));
          piVar8 = *(int **)(iVar5 + 0x84);
          piStack_70 = *(int **)(iVar5 + 0x88);
          iStack_84 = 0;
          if (piVar8 != piStack_70) {
            do {
              if ((piVar8[1] == -2) || ((char)piVar8[4] == '\0')) break;
              if ((piVar3[7] == piVar8[1]) || (piVar3[7] == piVar8[2])) {
                uStack_4 = *(undefined4 *)(&DAT_0148bce0 + *piVar8 * 4);
                uStack_24 = 0;
                uStack_20 = 0;
                uStack_1c = 0;
                uStack_18 = 0xbf800000;
                piStack_10 = (int *)0x0;
                uStack_c = 0;
                uStack_8 = 0;
                uStack_14 = 0x80;
                puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
                uStack_20 = *puVar6;
                uStack_1c = puVar6[1];
                uStack_18 = puVar6[2];
                FUN_00e10580(*(void **)(local_88 + 0x2e0),local_90,&uStack_24,0);
                iVar5 = piVar3[9];
                piVar7 = FUN_00f0fe60((void *)(local_88 + 0x2ec),&local_90);
                local_90 = local_90 + 100;
                *piVar7 = iVar5;
                piVar7[1] = iStack_84;
                if (piStack_10 != (int *)0x0) {
                  (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
                }
              }
              iStack_84 = iStack_84 + 1;
              piVar8 = piVar8 + 0x62;
            } while (piVar8 != piStack_70);
          }
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0xbf800000;
          piStack_58 = (int *)0x0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          iStack_5c = 0x80000;
          iVar5 = FUN_00eece20(local_74);
          if (iVar5 == -0x1cb175a0) {
            iVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xd0036e08);
            if ((iVar5 == 0) || ((*(uint *)(iVar5 + 0xb58) >> 9 & 1) != 0)) goto LAB_00f117fe;
            iStack_5c = 0x40;
LAB_00f11804: ;
            puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            uVar1 = local_90;
            uStack_68 = *puVar6;
            uStack_64 = puVar6[1];
            uStack_60 = puVar6[2];
            FUN_00e10580(*(void **)(local_88 + 0x2e0),local_90,&uStack_6c,0);
            iVar5 = piVar3[9];
            piVar3 = FUN_00f0fe60((void *)(local_88 + 0x2ec),&local_90);
            local_90 = uVar1 + 100;
            *piVar3 = iVar5;
            piVar3[1] = -1;
          }
          else {
            if (iVar5 == 0x5b3d1d0d) {
              iStack_5c = 0x100;
              goto LAB_00f11804;
            }
LAB_00f117fe: ;
            if (iStack_5c != 0x80000) goto LAB_00f11804;
          }
          this = local_80;
          puVar9 = local_8c;
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
            this = local_80;
            puVar9 = local_8c;
          }
        }
        do {
          puVar2 = puVar9 + 0x8e;
          if ((*puVar9 >> 0x1e & 1) != 0) break;
          puVar9 = puVar2;
        } while ((int)*puVar2 < 0);
        param_1 = local_88;
        local_8c = puVar2;
      } while (local_78 != puVar2);
    }
    FUN_00e0ad00(*(void **)(param_1 + 0x2e0),4);
    FUN_00e0e1a0(*(int **)(param_1 + 0x2e0));
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
  }
  return;
}
#undef local_90
#undef local_8c
#undef local_88
#undef iStack_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef piStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef iStack_5c
#undef piStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f118e0 @ 0x00f118e0 (SporeApp(V2).c:1761479) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f118e0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
#define local_18 GHIDRA_FARR(float, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar1 = FUN_00b3d380();
  FUN_00f10bd0(this,0,(int *)(~-(uint)((*(byte *)(iVar1 + 0x48) & 1) != 0) & (uint)param_1));
  local_18[0] = (float)(int)param_1;
  if ((int)param_1 < 0) {
    local_18[0] = local_18[0] + 4.2949673e+09;
  }
  local_18[0] = local_18[0] * 0.001;
  FUN_00f0f330(this,local_18[0]);
  FUN_00b6dbd0(local_18[0]);
  iVar1 = *(int *)(DAT_016c7aa4 + 0x78);
  piVar2 = FUN_00e012b0(*(void **)((int)this + 0x5c),0x7e1aea8);
  uVar3 = FUN_00f19b80(iVar1);
  local_18[0] = (float)CONCAT31(GHIDRA_PART(uint3, local_18[0], 1),(char)uVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,local_18[0]);
  }
  if ((char)uVar3 == '\0') {
    if (*(int *)(DAT_016c7aa4 + 0xd0) == 0) {
      uVar3 = 0x42880000;
    }
    else {
      uVar3 = 0x41000000;
    }
    FUN_00d2beb0((void *)((int)this + 0xb0),uVar3);
  }
  else {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00f1dc50(&local_10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_10);
    }
    fVar4 = FUN_00f19160(iVar1);
    local_18[0] = (float)CONCAT31(GHIDRA_PART(uint3, local_18[0], 1),1);
    if ((float10)10.0 <= fVar4) {
      local_18[0] = (float)((uint)GHIDRA_PART(uint3, local_18[0], 1) << 8);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,local_18[0]);
    }
    iVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    iVar1 = (**(code **)(*piVar2 + 0xc0))
                      ((void *)(piVar2), local_18,0,*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4));
    FUN_00d2beb0((void *)((int)this + 0xb0),*(undefined4 *)(iVar1 + 4));
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  if (*(void **)((int)this + 300) != (void *)0x0) {
    FUN_00f17f70(*(void **)((int)this + 300),param_1);
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f11ac0 @ 0x00f11ac0 (SporeApp(V2).c:1761548) [ci_lift]
void FUN_00f11ac0_ghidra(void *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b3d250();
  if ((iVar1 != 0) && (*(char *)((int)param_1 + 0x54) != '\0')) {
    FUN_00d342d0((int)param_1);
  }
  FUN_00d32fb0(param_1);
  return;
}

// FUN_00f11b60 @ 0x00f11b60 (SporeApp(V2).c:1761563)
undefined4 * FUN_00f11b60(undefined4 *param_1)
{
  FUN_00d37970(param_1);
  *param_1 = &PTR_FUN_0148be60;
  param_1[0xf] = &PTR_LAB_0148be48;
  param_1[0x11] = &PTR_LAB_0148be2c;
  param_1[0x12] = &PTR_LAB_0148be1c;
  param_1[0x13] = &PTR_LAB_0148be0c;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  return param_1;
}

// FUN_00f11c30 @ 0x00f11c30 (SporeApp(V2).c:1761582)
void FUN_00f11c30(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148be60;
  param_1[0xf] = &PTR_LAB_0148be48;
  param_1[0x11] = &PTR_LAB_0148be2c;
  param_1[0x12] = &PTR_LAB_0148be1c;
  param_1[0x13] = &PTR_LAB_0148be0c;
  piVar1 = (int *)param_1[0x42];
  if (piVar1 != (int *)0x0) {
    param_1[0x42] = 0;
    FUN_00571db0(piVar1,param_1[0x43],param_1[0x44],param_1[0x45],param_1[0x46]);
  }
  FUN_00d37b60(param_1);
  return;
}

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

// FUN_00f11f70 @ 0x00f11f70 (SporeApp(V2).c:1761677)
undefined4 * FUN_00f11f70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f11c30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f11f90 @ 0x00f11f90 (SporeApp(V2).c:1761689) [frame, vcall_this]
void FUN_00f11f90(int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00efcae0();
  piVar1 = *(int **)(param_1 + 0x108);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x10c),*(int *)(param_1 + 0x110),
                 *(uint *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x118));
  }
  piVar1 = (int *)FUN_00b3d250();
  local_34 = &local_34;
  local_18 = &local_18;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_30 = local_34;
  local_14 = local_18;
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &local_38,0,0);
  FUN_00e4b990(puStack_1c);
  FUN_00b1b830(local_38);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x3c;
  }
  piVar1 = (int *)FUN_00b3d230();
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), iVar2);
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef puStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00f120c0 @ 0x00f120c0 (SporeApp(V2).c:1761742) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00f120c0_ghidra(void *this, int *param_1)
{
  return (undefined4)FUN_00e0a4c0((void *)((int)this + 8),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f120e0 @ 0x00f120e0 (SporeApp(V2).c:1761751) [vcall_this]
int FUN_00f120e0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x70;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f12270 @ 0x00f12270 (SporeApp(V2).c:1761767) [vcall_this]
void FUN_00f12270(int param_1)
{
  int *piVar1;
  
  FUN_005c6d20(param_1);
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x00f122a1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00f12340 @ 0x00f12340 (SporeApp(V2).c:1761791) [ci_lift, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00f12340_ghidra(int param_1)
{
  int iVar1;
  bool bVar2;
  void *this;
  int iVar3;
  void *this_00;
  void *this_01;
  void *this_02;
  int iVar4;
  void *this_03;
  void *this_04;
  void *this_05;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  char unaff_BL;
  undefined4 unaff_ESI;
  bool bVar12;
  undefined4 uVar13;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_14;
  
  this = (void *)FUN_005c5de0(*(void **)(param_1 + 0x10),0);
  local_14 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 0x8c) - *(int *)(*(int *)(param_1 + 0x18) + 0x88) >> 3
  ;
  if (0 < iVar3) {
    local_38 = 0;
    do {
      this_00 = (void *)FUN_005c1ce0(this,local_14);
      this_01 = (void *)FUN_005c2e50(*(void **)(param_1 + 0x18),local_14);
      this_02 = (void *)(*(int *)(param_1 + 0x24) + local_38);
      iVar9 = *(int *)((int)this_00 + 0x74) - *(int *)((int)this_00 + 0x70) >> 2;
      local_40 = 0;
      if (0 < iVar9) {
        do {
          uVar5 = local_3c;
          iVar4 = local_40 / *(int *)((int)this_00 + 0x50);
          uVar10 = local_40 % *(int *)((int)this_00 + 0x50);
          if (0 < iVar4) {
            this_03 = (void *)FUN_005c7f00(this_00,local_40);
            this_04 = (void *)FUN_005c7f00(this_00,(iVar4 + -1) * *(int *)((int)this_00 + 0x50) +
                                                   uVar10);
            this_05 = (void *)FUN_00e09ca0(this_02,uVar10,iVar4 + -1);
            bVar2 = false;
            local_3c = local_3c & 0xffffff00;
            uVar10 = local_3c;
            bVar12 = false;
            GHIDRA_PART(uint3, local_3c, 1) = SUB43(uVar5,1);
            if (*(int *)((int)this_03 + 0x24) == -0x5d1af66d) {
              local_3c = CONCAT31(GHIDRA_PART(uint3, local_3c, 1),*(int *)((int)this_04 + 0x24) != 0x4d7d9be4);
              bVar2 = FUN_005c6730(this_03,*(int *)(*(int *)(param_1 + 0x14) + 0x10));
              bVar12 = this_03 == *(void **)(param_1 + 0x20);
              uVar5 = FUN_005c65f0(this_03,*(int *)(*(int *)(param_1 + 0x14) + 0x10));
              if ((((char)uVar5 == '\0') || (bVar2)) ||
                 (local_2c = 1, *(int *)(param_1 + 0x20) != 0)) {
                local_2c = 0;
              }
              iVar4 = SP_cSPPaletteUI_GetCategoryUI(this_01,local_40);
              piVar6 = (int *)(**(code **)(**(int **)(iVar4 + 0x1c) + 0xf0))((void *)(*(int *)(iVar4 + 0x1c)), 0xa2e50993,1);
              if (((char)((uint)unaff_ESI >> 0x18) != '\0') ||
                 (local_38 = local_38 & 0xffffff00, unaff_BL != '\0')) {
                local_38 = CONCAT31(GHIDRA_PART(uint3, local_38, 1),1);
              }
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,local_38);
                piVar7 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
                if (piVar7 != (int *)0x0) {
                  (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,this);
                }
              }
              piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              uVar10 = local_3c;
              if (piVar6 != (int *)0x0) {
                pcVar11 = *(code **)(*piVar6 + 0x7c);
                uVar13 = 2;
LAB_00f125ca: ;
                (*pcVar11)(uVar13,local_2c);
                uVar10 = local_3c;
              }
            }
            else if (*(int *)((int)this_03 + 0x24) == 0xe03db96) {
              local_3c = CONCAT31(GHIDRA_PART(uint3, local_3c, 1),*(undefined1 *)(param_1 + 0x3c));
              bVar2 = FUN_005c6730(this_04,*(int *)(*(int *)(param_1 + 0x14) + 0x10));
              bVar12 = this_04 == *(void **)(param_1 + 0x20);
              iVar8 = SP_cSPPaletteUI_GetCategoryUI(this_01,local_40);
              iVar1 = *(int *)(iVar8 + 0x28);
              iVar4 = *(int *)(param_1 + 0x40);
              piVar6 = (int *)(**(code **)(**(int **)(iVar8 + 0x1c) + 0xf0))((void *)(*(int *)(iVar8 + 0x1c)), 0xe03db96,1);
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,*(undefined1 *)(param_1 + 0x3c));
              }
              if (((bVar2) || (bVar12)) || (uStack_24 = 0, iVar1 == iVar4)) {
                uStack_24 = 1;
              }
              uVar10 = local_3c;
              if ((piVar6 != (int *)0x0) &&
                 (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
                pcVar11 = *(code **)(*piVar6 + 0x28);
                uVar13 = 4;
                local_2c = uStack_24;
                goto LAB_00f125ca;
              }
            }
            local_3c = uVar10;
            FUN_00810590(this_05,local_3c);
            if ((bVar2 == false) || (uStack_20 = 1, bVar12 != false)) {
              uStack_20 = 0;
            }
            piVar6 = cSPUILayout_FindWindowByID(this_05,0x7e64f60,'\x01');
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uStack_20);
            }
            piVar6 = cSPUILayout_FindWindowByID(this_05,0x7e66af0,'\x01');
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,bVar12);
            }
          }
          local_40 = local_40 + 1;
        } while (local_40 < iVar9);
      }
      local_38 = local_38 + 0x70;
      local_14 = local_14 + 1;
    } while (local_14 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f12680 @ 0x00f12680 (SporeApp(V2).c:1761932) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00f12680_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    return (undefined4)FUN_005c28b0(*(void **)((int)this + 0x18),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f12690 @ 0x00f12690 (SporeApp(V2).c:1761946) [frame]
undefined4 FUN_00f12690(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = &local_4;
  local_4 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_4 = 0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x10);
  }
  return *puVar1;
}
#undef local_4

// FUN_00f126d0 @ 0x00f126d0 (SporeApp(V2).c:1761965) [ci_lift]
void FUN_00f126d0_ghidra(int param_1)
{
  FUN_005970d0(*(void **)(*(int *)(param_1 + 0x14) + 0x10),1);
  FUN_00f12340(param_1);
  return;
}

// FUN_00f12700 @ 0x00f12700 (SporeApp(V2).c:1761975) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f12700_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar6 = *(int **)((int)this + 0xc);
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0xc) = piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0xc),(int *)&DAT_015ad8cc,'\0',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0xc),param_1,'\x01',0x5b598fa);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7ece6d8,'\x01');
  puVar3 = (undefined4 *)0x0;
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), this);
  }
  FUN_00806bf0(piVar4);
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar1 + 0xc);
  uVar7 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)((int)this + 0x18) = uVar7;
  if (*(int *)((int)this + 0x10) != 0) {
    uStack_10 = *(undefined4 *)((int)this + 0x10);
    uStack_c = *(undefined4 *)((int)this + 0x14);
    uStack_4 = 0;
    uStack_8 = uVar7;
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Simulator",0);
    if (puVar5 != (undefined4 *)0x0) {
      puVar3 = FUN_00ec41e0(puVar5);
    }
    puVar5 = *(undefined4 **)((int)this + 0x20);
    if (puVar3 != puVar5) {
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)puVar3[4])((void *)(puVar3 + 4));
      }
      *(undefined4 **)((int)this + 0x20) = puVar3;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)(puVar5[4] + 4))((void *)(puVar5 + 4));
      }
    }
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)), &uStack_10);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x150,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_00ef3b40(puVar3);
    }
    piVar2 = *(int **)((int)this + 0x1c);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)this + 0x1c) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    uVar7 = *(undefined4 *)((int)this + 0x20);
    iVar1 = **(int **)((int)this + 0x1c);
    uVar9 = 0;
    uVar8 = 0;
    piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7ce9360,'\x01');
    (**(code **)(iVar1 + 0x1c))(piVar6,uVar7,uVar8,uVar9);
    (**(code **)(**(int **)((int)this + 0x1c) + 0x30))((void *)(*(int *)((int)this + 0x1c)), 0,0);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f128f0 @ 0x00f128f0 (SporeApp(V2).c:1762076) [vcall_this]
void FUN_00f128f0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))((void *)(*(int *)(param_1 + 0x1c)));
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 8))((void *)(*(int *)(param_1 + 0x20)));
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
    }
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00f1295e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00f12970 @ 0x00f12970 (SporeApp(V2).c:1762114) [frame, vcall_this]
void FUN_00f12970(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x774b418,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  cVar4 = '\0';
  uVar3 = 0;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x7ece6d8,'\x01');
  FUN_008099a0(piVar2,uVar3,cVar4);
  uStack_c = 0xffffffff;
  uStack_8 = 0x7fffffff;
  iStack_4 = 0x7fffffff;
  uVar3 = FUN_00eed9c0((undefined4 *)(param_1 + 0x10),&uStack_c);
  if (((char)uVar3 != '\0') && (iStack_4 != 0x7fffffff)) {
    if (iStack_4 < 0) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x7ce91d8,'\x01');
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
        }
      }
    }
    else if (0 < iStack_4) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5107b1a,'\x01');
      FUN_00ed1350(piVar2);
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}
#undef uStack_c
#undef uStack_8
#undef iStack_4

// FUN_00f12a60 @ 0x00f12a60 (SporeApp(V2).c:1762161) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f12a60_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x774b418,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  uVar3 = 0;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x7ece6d8,'\x01');
  FUN_00809c50(piVar2,uVar3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f12ab7. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f12ac0 @ 0x00f12ac0 (SporeApp(V2).c:1762187) [vcall_this]
void FUN_00f12ac0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 0x1c) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00f12b00 @ 0x00f12b00 (SporeApp(V2).c:1762207) [vcall_this]
undefined4 * FUN_00f12b00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148c02c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0148c010;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0148c000;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)));
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 8))((void *)(*(int *)((int)this + 0x20)));
  }
  FUN_005c6c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f12b50 @ 0x00f12b50 (SporeApp(V2).c:1762231) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f12b50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000000;
  short sVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar7;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  SP_cSPPaletteItemUI_SetPaletteItem(this,param_1);
  local_20 = 0.0;
  local_1c = 0;
  local_18 = 0;
  FUN_006b5060(local_14);
  iVar2 = param_1[9];
  if (iVar2 == 0xe03db96) {
    iVar2 = *(int *)((int)this + 4);
    local_24 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar6 = local_24;
    if (local_24 != (int *)0x0) {
      local_24 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))
                      ((void *)(piVar4), *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x14),&local_24);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(*local_24 + 0x28))((void *)(local_24), 0x7e5b81e);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)((int)this + 0x28) = *puVar5;
      *(undefined4 *)((int)this + 0x2c) = puVar5[1];
      *(undefined4 *)((int)this + 0x30) = puVar5[2];
      piVar6 = (int *)PropertyManager();
      cVar3 = (**(code **)(*piVar6 + 0x2c))
                        ((void *)(piVar6), *(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x30),
                         &stack0x00000000);
      if (cVar3 != '\0') {
        uVar7 = 0xd4d959e2;
LAB_00f12d4c: ;
        FUN_006a1250(param_1,uVar7,&local_20,unaff_EDI,unaff_ESI);
      }
LAB_00f12d59: ;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
  }
  else {
    if (iVar2 != 0x4d7d9be4) {
      if (iVar2 == -0x5d1af66d) {
        local_20 = (float)param_1[6];
        local_1c = param_1[7];
        local_18 = param_1[8];
        *(int *)((int)this + 0x28) = param_1[3];
        *(int *)((int)this + 0x2c) = param_1[4];
        *(int *)((int)this + 0x30) = param_1[5];
      }
      goto LAB_00f12d77;
    }
    iVar2 = *(int *)((int)this + 4);
    local_24 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar6 = local_24;
    if (local_24 != (int *)0x0) {
      local_24 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))
                      ((void *)(piVar4), *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x14),&local_24);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(*local_24 + 0x28))((void *)(local_24), 0x7e5b81e);
      puVar5 = FUN_00454b10(puVar5);
      *(undefined4 *)((int)this + 0x28) = *puVar5;
      *(undefined4 *)((int)this + 0x2c) = puVar5[1];
      *(undefined4 *)((int)this + 0x30) = puVar5[2];
      piVar6 = (int *)PropertyManager();
      cVar3 = (**(code **)(*piVar6 + 0x2c))
                        ((void *)(piVar6), *(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x30),
                         &stack0x00000000);
      if (cVar3 != '\0') {
        uVar7 = 0x54d95162;
        goto LAB_00f12d4c;
      }
      goto LAB_00f12d59;
    }
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 4))((void *)(local_24));
  }
LAB_00f12d77: ;
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x20),*(int *)(*(int *)((int)this + 4) + 0x24),'\x01'
                       );
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
  }
  FUN_00807cb0(piVar6,&local_20,0);
  (**(code **)(*piVar6 + 0xb8))((void *)(piVar6), 0x7f1fe63,(int)this + 0xc);
  SP_cString_cString(&local_1c);
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00f12de0 @ 0x00f12de0 (SporeApp(V2).c:1762354) [ci_lift, vcall_unknown_this]
void FUN_00f12de0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148c0dc;
  param_1[1] = &PTR_LAB_0148c0cc;
  param_1[3] = &PTR_FUN_0148c0b0;
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    param_1[0x12] = 0;
    FUN_00571db0(piVar1,param_1[0x13],param_1[0x14],param_1[0x15],param_1[0x16]);
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  FUN_00f12ac0(param_1 + 9);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0xc))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00f12eb0 @ 0x00f12eb0 (SporeApp(V2).c:1762394) [ci_lift, frame, vcall_this]
void FUN_00f12eb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  int iVar5;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = 0;
  this = (int *)FUN_005c5de0(*(void **)(param_1 + 0x10),0);
  piVar4 = *(int **)(param_1 + 0x20);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  FUN_005c4e40(*(int *)(param_1 + 0x18));
  FUN_005c53c0(*(void **)(param_1 + 0x18),this,*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x14));
  SP_cSPPaletteCategoryUI_SetVisibility(*(void **)(param_1 + 0x18),1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x8c) - *(int *)(*(int *)(param_1 + 0x18) + 0x88) >> 3
  ;
  if (0 < iVar1) {
    iStack_1c = 0;
    do {
      iVar2 = FUN_005c1ce0(this,iVar5);
      iVar3 = FUN_005c2e50(*(void **)(param_1 + 0x18),iVar5);
      this_00 = (void *)(*(int *)(param_1 + 0x24) + iStack_1c);
      FUN_00e0a5c0((int)this_00);
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 0x10) + 0xf0))((void *)(*(int *)(iVar3 + 0x10)), 0x7e654e8,1,&uStack_c);
      FUN_00e0a4c0(this_00,piVar4);
      FUN_00e0a780(this_00,(undefined4 *)&DAT_015ad8b4,
                   (*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) - *(int *)(iVar2 + 0x50));
      iStack_1c = iStack_1c + 0x70;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  FUN_00f12340(param_1);
  return;
}
#undef iStack_1c
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00f12fc0 @ 0x00f12fc0 (SporeApp(V2).c:1762445) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00f12fc0_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  float *pfVar11;
  undefined8 uVar12;
  int *piVar13;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar2 = param_2;
  iVar3 = param_2[2];
  uStack_10 = 0.0;
  if (iVar3 == 0x1b) {
    iVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if ((iVar3 == 0xe03db96) || (iVar3 == 0x4d7d9be4)) {
      iVar3 = (**(code **)(*(int *)*puVar2 + 0xb4))((void *)(*puVar2), 0x7f1fe63);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -0xc;
      }
      iVar8 = (**(code **)(*(int *)*puVar2 + 0x1c))((void *)(*puVar2));
      if (iVar8 == 0x4d7d9be4) {
        FUN_00599be0(*(void **)((int)this + 0x2c),*(undefined4 *)(iVar3 + 0x28));
      }
      else {
        FUN_00599c10(*(void **)((int)this + 0x2c),*(undefined4 *)(iVar3 + 0x28));
      }
      (**(code **)(**(int **)((int)this + 0x2c) + 0x20))((void *)(*(int *)((int)this + 0x2c)));
      FUN_00599530(*(void **)((int)this + 0x2c));
      piVar4 = *(int **)(iVar3 + 0x1c);
      FUN_00828100(*(int *)((int)this + 0x2c));
      iVar3 = FUN_00807340(piVar4);
    }
    else if (iVar3 == -0x5d1af66d) {
      iVar3 = (**(code **)(*(int *)*puVar2 + 0xb4))((void *)(*puVar2), 0x7f1fe63);
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(iVar3 + -0xc);
      }
      iVar3 = FUN_00401020();
      pvVar6 = (void *)EA_XML_XmlReader_SourcePath(iVar3);
      param_1 = (int *)DoAllocateBuckets_e68c90(100,"Editor",0);
      if (param_1 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        iVar3 = *(int *)((int)this + 8);
        iVar8 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
        piVar9 = FUN_0059f030(param_1,*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x10),
                              *(undefined4 *)(iVar8 + 0x14),*(int *)(iVar3 + 0x2c),0x14880158,0,1);
      }
      FUN_0061df40(&param_1,piVar9);
      piVar1 = param_1;
      piVar9 = *(int **)((int)this + 8);
      piVar13 = param_1;
      pvVar10 = (void *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4), piVar9,param_1,1);
      FUN_005ee480(pvVar6,pvVar10,piVar9,(char)piVar13);
      pfVar11 = (float *)(**(code **)(*(int *)piVar4[7] + 0x38))();
      uStack_10 = pfVar11[2] - *pfVar11;
      param_1 = (int *)ghidra_f2p((pfVar11[3] - pfVar11[1]));
      (**(code **)(*(int *)piVar4[7] + 0xc0))(&fStack_c,uStack_10 * 0.5,ghidra_p2f((void *)(param_1)) * 0.5);
      FUN_008283a0(pvVar6,fStack_8,fStack_4,fStack_c * 0.5,ghidra_p2f((void *)(param_2)) * -0.5);
      iVar3 = FUN_005ed320(pvVar6,2);
      if (piVar1 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
        GHIDRA_PART(uchar, uStack_10, 3) = (undefined1)((uint)uStack_10 >> 0x18);
        return CONCAT31((int3)((uint)uVar5 >> 8),GHIDRA_PART(uchar, uStack_10, 3));
      }
    }
  }
  else if (iVar3 == 0x1c) {
    iVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if ((iVar3 == 0xe03db96) || (iVar3 == 0x4d7d9be4)) {
      uVar7 = FUN_00599560(*(void **)((int)this + 0x2c));
      return uVar7 & 0xffffff00;
    }
    if (iVar3 == -0x5d1af66d) {
      iVar3 = FUN_00401020();
      pvVar6 = (void *)EA_XML_XmlReader_SourcePath(iVar3);
      uVar7 = FUN_005ed6c0(pvVar6);
      return uVar7 & 0xffffff00;
    }
  }
  else {
    iVar3 = iVar3 + -0x287259f6;
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      if (iVar3 == -0x5d1af66d) {
        iVar3 = (**(code **)(*(int *)*puVar2 + 0xb4))((void *)(*puVar2), 0x7f1fe63);
        if (iVar3 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(iVar3 + -0xc);
        }
        iVar3 = *(int *)((int)this + 0x14);
        if (iVar3 != 0) {
          SP_MakeItemId(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0xc));
          FUN_00596e10(*(int *)(*(int *)((int)this + 8) + 0x10));
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
        FUN_00572620((int *)((int)this + 0x14),piVar4);
        iVar3 = *(int *)((int)this + 0x14);
        if (iVar3 != 0) {
          uVar12 = SP_MakeItemId(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0xc));
          FUN_00596da0(*(void **)(*(int *)((int)this + 8) + 0x10),(uint)uVar12,
                       (int)((ulonglong)uVar12 >> 0x20),0);
        }
        uVar5 = FUN_00f12340((int)this + -0xc);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),GHIDRA_PART(uchar, uStack_10, 3));
}
#undef uStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00f13370 @ 0x00f13370 (SporeApp(V2).c:1762579) [vcall_this]
undefined4 * FUN_00f13370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148c094;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148c084;
  if (*(int *)((int)this + 0x20) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x20) + 0x10) + 4))((void *)(*(int *)((int)this + 0x20) + 0x10));
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f133d0 @ 0x00f133d0 (SporeApp(V2).c:1762603) [frame]
uint FUN_00f133d0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)(param_2 + 8) == 1) {
    uVar5 = 0;
    if (*(int *)(param_2 + 0x10) != 0x1b) goto LAB_00f1359e;
    local_18 = -1;
    local_14 = 0x7fffffff;
    local_10 = 0x7fffffff;
    FUN_00eed9c0((undefined4 *)((int)this + 0x10),&local_18);
    if (local_10 == 0x7fffffff) {
      local_10 = 0;
    }
  }
  else {
    uVar2 = *(int *)(param_2 + 8) + 0xd78da60a;
    if (uVar2 != 0) {
      return uVar2 & 0xffffff00;
    }
    iVar3 = *(int *)(param_2 + 0xc);
    if (iVar3 == 0x5107b1a) {
      iVar3 = FUN_0067cb30();
      puVar1 = (uint *)((int)this + 0x10);
      FUN_0054e530(*(void **)(iVar3 + 0x58),puVar1,&local_18,'\x01');
      piVar6 = (int *)&DAT_00000001;
      pvVar4 = (void *)FUN_0067cb30();
      FUN_00610cb0(pvVar4,local_18,local_14,piVar6);
      local_c[0] = -1;
      local_c[1] = 0x7fffffff;
      local_c[2] = 0x7fffffff;
      FUN_00eed9c0(puVar1,local_c);
      local_c[2] = 1;
      FUN_00eeda20((int *)puVar1,local_c);
      uVar5 = FUN_00f12a60((int)this);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (iVar3 != 0x7737870) {
      uVar5 = 0;
      if (iVar3 == 0x7ce91d8) {
        iVar3 = FUN_0067cb30();
        puVar1 = (uint *)((int)this + 0x10);
        FUN_0054e530(*(void **)(iVar3 + 0x58),puVar1,&local_18,'\x01');
        piVar6 = (int *)0x0;
        pvVar4 = (void *)FUN_0067cb30();
        FUN_00610cb0(pvVar4,local_18,local_14,piVar6);
        local_c[0] = -1;
        local_c[1] = 0x7fffffff;
        local_c[2] = 0x7fffffff;
        FUN_00eed9c0(puVar1,local_c);
        local_c[2] = 0xffffffff;
        FUN_00eeda20((int *)puVar1,local_c);
        uVar5 = FUN_00f12a60((int)this);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      goto LAB_00f1359e;
    }
    local_18 = -1;
    local_14 = 0x7fffffff;
    local_10 = 0x7fffffff;
    FUN_00eed9c0((undefined4 *)((int)this + 0x10),&local_18);
    if (local_10 == 0x7fffffff) {
      local_10 = 0;
    }
  }
  FUN_00eeda20((int *)((int)this + 0x10),&local_18);
  uVar5 = FUN_00f12a60((int)this);
LAB_00f1359e: ;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00f135b0 @ 0x00f135b0 (SporeApp(V2).c:1762695) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00f135b0_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  longlong lVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  longlong lVar7;
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar4 = (int *)FUN_00607a60();
  cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  if ((cVar3 != '\0') || (*(int *)(DAT_016c7aa4 + 0xd0) == 0)) {
    return false;
  }
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  uStack_4 = *(undefined4 *)(iVar1 + 0x10);
  uStack_c = *(undefined4 *)(iVar1 + 8);
  uStack_1c = 0;
  uStack_8 = 0x30bdee3;
  piStack_20 = (int *)0x0;
  piVar5 = (int *)FUN_0067dcd0();
  piVar4 = piStack_20;
  if (piStack_20 != (int *)0x0) {
    piStack_20 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uStack_2c = 0;
  uStack_30 = 0;
  piStack_34 = (int *)0x0;
  cVar3 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &uStack_c,&piStack_20);
  if ((cVar3 != '\0') &&
     (FUN_00b5f950(&piStack_34,(int *)0x0), piVar4 = piStack_34, piStack_34 != (int *)0x0)) {
    puVar6 = (uint *)FUN_005507a0((int)piStack_34);
    if (((*puVar6 & puVar6[1]) != 0xffffffff) && ((puVar6[1] != 0 || (*puVar6 == 0xffffffff)))) {
      piVar5 = (int *)FUN_00607a60();
      lVar2 = (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
      lVar7 = FUN_005508a0((int)piVar4);
      if (lVar7 == lVar2) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return false;
      }
      if (cStack_14 == '\0') {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return true;
      }
      uStack_30 = 0xffffffff;
      uStack_2c = 0x7fffffff;
      FUN_00eed9c0((undefined4 *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8),&uStack_30);
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return true;
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return false;
}
#undef piStack_34
#undef uStack_30
#undef uStack_2c
#undef piStack_20
#undef uStack_1c
#undef cStack_14
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f137b0 @ 0x00f137b0 (SporeApp(V2).c:1762764)
int FUN_00f137b0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  FUN_01022c60(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00f13810 @ 0x00f13810 (SporeApp(V2).c:1762781) [ci_lift, unknown_ret]
undefined4 FUN_00f13810_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_0148c0dc;
  param_1[1] = &PTR_LAB_0148c0cc;
  param_1[3] = &PTR_FUN_0148c0b0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f13870 @ 0x00f13870 (SporeApp(V2).c:1762812)
undefined4 * FUN_00f13870(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f12de0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f13890 @ 0x00f13890 (SporeApp(V2).c:1762824)
undefined4 * FUN_00f13890(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0148c0e4;
  FUN_00e0a390(param_1 + 2);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return param_1;
}

// FUN_00f138c0 @ 0x00f138c0 (SporeApp(V2).c:1762838)
void FUN_00f138c0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148c0e4;
  FUN_005c7f10(param_1 + 0x1e);
  FUN_00e0a400(param_1 + 2);
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00f138f0 @ 0x00f138f0 (SporeApp(V2).c:1762850)
undefined4 * FUN_00f138f0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148c10c;
  param_1[1] = &PTR_LAB_0148c104;
  param_1[2] = &PTR_LAB_0148c0f4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[10] = &PTR_FUN_0148c0e4;
  FUN_00e0a390(param_1 + 0xc);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  return param_1;
}

// FUN_00f139f0 @ 0x00f139f0 (SporeApp(V2).c:1762893) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f139f0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148c10c;
  param_1[1] = &PTR_LAB_0148c104;
  param_1[2] = &PTR_LAB_0148c0f4;
  piVar1 = (int *)param_1[0x39];
  if (piVar1 != (int *)0x0) {
    param_1[0x39] = 0;
    FUN_00571db0(piVar1,param_1[0x3a],param_1[0x3b],param_1[0x3c],param_1[0x3d]);
  }
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  param_1[10] = &PTR_FUN_0148c0e4;
  FUN_005c7f10(param_1 + 0x28);
  FUN_00e0a400(param_1 + 0xc);
  param_1[10] = &PTR_FUN_013ec458;
  if (param_1[9] != 0) {
    (**(code **)(*(int *)(param_1[9] + 4) + 8))((void *)(param_1[9] + 4));
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)(param_1[4] + 4) + 8))((void *)(param_1[4] + 4));
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00f13b10 @ 0x00f13b10 (SporeApp(V2).c:1762945) [ci_lift, frame, vcall_this]
undefined4 FUN_00f13b10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar7 = *(int **)(param_1 + 0x18);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x18) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  uVar6 = cSPUILayout_Init(*(void **)(param_1 + 0x18),(int *)&DAT_015ad8d8,'\x01',0x5b598f7);
  if ((char)uVar6 != '\0') {
    FUN_00810590(*(void **)(param_1 + 0x18),0);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-1,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
    }
    aiStack_20[4] = 0x7c79918;
    aiStack_20[5] = 0x7db8991;
    aiStack_20[6] = 0x7db8990;
    aiStack_20[7] = 0x7c66c00;
    iVar11 = 0;
    do {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),aiStack_20[iVar11 + 4],'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 4);
    aiStack_20[0] = 0x7e098d0;
    aiStack_20[1] = 0x7e09668;
    iVar11 = 0;
    do {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),aiStack_20[iVar11],'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 2);
    aiStack_20[2] = 0x7c796d0;
    aiStack_20[3] = 0x7c79820;
    aiStack_20[4] = 0x7c79d78;
    aiStack_20[5] = 0x7e09670;
    aiStack_20[0] = 0;
    do {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),aiStack_20[aiStack_20[0] + 2],'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
      iVar11 = 0;
      do {
        piVar7 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), aiStack_20[iVar11 + 4],1);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 2);
      piVar7 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x7c79948,1);
      FUN_00806e40(piVar7,0);
      piVar8 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x7c79940,1);
      FUN_00806e40(piVar8,0);
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      (**(code **)(*piVar8 + 0x70))((void *)(piVar8), *pfVar9 - (pfVar10[2] - *pfVar10),pfVar10[1]);
      piVar5 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x7c79c50,1);
      FUN_00806e40(piVar5,0);
      aiStack_20[0] = aiStack_20[0] + 1;
    } while (aiStack_20[0] < 2);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00f46b50(puVar4);
    }
    piVar7 = *(int **)(param_1 + 0x20);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(param_1 + 0x20) = piVar5;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    pvVar1 = *(void **)(param_1 + 0x20);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7e188,'\x01');
    FUN_00f46920(pvVar1,piVar5);
    piVar5 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5[1] = (int)&PTR_FUN_013ec458;
      piVar5[2] = 0;
      *piVar5 = (int)&PTR_FUN_0148c094;
      piVar5[1] = (int)&PTR_LAB_0148c084;
      piVar5[3] = 0;
      piVar5[4] = 0;
      piVar5[5] = 0;
      piVar5[6] = 0;
      piVar5[7] = 0;
      piVar5[8] = 0;
    }
    piVar7 = *(int **)(param_1 + 0xb4);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(param_1 + 0xb4) = piVar5;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    pvVar1 = *(void **)(param_1 + 0xb4);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-1,'\x01');
    FUN_00f12700(pvVar1,piVar5);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = &PTR_FUN_013ec458;
      puVar4[2] = 0;
      puVar4[3] = &PTR_purecall_01442690;
      *puVar4 = &PTR_FUN_0148c0dc;
      puVar4[1] = &PTR_LAB_0148c0cc;
      puVar4[3] = &PTR_FUN_0148c0b0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xe] = 0;
      *(undefined1 *)(puVar4 + 0xf) = 0;
      puVar4[0x10] = 0;
      *(undefined1 *)(puVar4 + 0x11) = 0;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      puVar4[0x14] = 0;
      puVar4[0x15] = 0;
      puVar4[0x16] = 0;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    if (puVar4 != puVar2) {
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)(puVar4[1] + 4))((void *)(puVar4 + 1));
      }
      *(undefined4 **)(param_1 + 0x24) = puVar4;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(puVar2[1] + 8))((void *)(puVar2 + 1));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7e1b0,'\x01');
    FUN_00e0a4c0((void *)(param_1 + 0x30),piVar5);
    bVar3 = FUN_00f135b0();
    aiStack_20[0] = CONCAT31(GHIDRA_PART(uint3, aiStack_20[0], 1),bVar3);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7e20437,'\x01');
    uVar6 = 0;
    if (piVar5 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,aiStack_20[0]);
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}
#undef aiStack_20

// FUN_00f13f60 @ 0x00f13f60 (SporeApp(V2).c:1763139) [code_label, frame]
int * FUN_00f13f60(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00f13fdb();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1 >> 1;
  }
  iVar1 = FUN_00939950(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this >> 1) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_00f13fdb;
        FUN_008366e0(this,uVar4);
        iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_008366e0(this,iVar1 + iVar3);
    iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,iVar1 + 1,param_1,param_2);
LAB_00f13fdb: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + (iVar1 + iVar3) * 2;
  return this;
}
#undef local_8

// FUN_00f14060 @ 0x00f14060 (SporeApp(V2).c:1763188)
void FUN_00f14060(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    *param_3 = param_1[2];
    param_3[1] = param_1[3];
    param_3 = param_3 + 2;
  }
  return;
}

// FUN_00f14090 @ 0x00f14090 (SporeApp(V2).c:1763201)
void FUN_00f14090(int param_1, int param_2, undefined4 *param_3)
{
  while (param_2 != param_1) {
    param_2 = *(int *)(param_2 + 4);
    param_3[-2] = *(undefined4 *)(param_2 + 8);
    param_3[-1] = *(undefined4 *)(param_2 + 0xc);
    param_3 = param_3 + -2;
  }
  return;
}

// FUN_00f140c0 @ 0x00f140c0 (SporeApp(V2).c:1763215)
undefined4 * FUN_00f140c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148c0e4;
  FUN_005c7f10((int *)((int)this + 0x78));
  FUN_00e0a400((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f14100 @ 0x00f14100 (SporeApp(V2).c:1763230)
undefined4 * FUN_00f14100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f139f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f14120 @ 0x00f14120 (SporeApp(V2).c:1763242) [ci_lift, regvars, stackref]
undefined4 * FUN_00f14120_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_00f13f60(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_00f14140 @ 0x00f14140 (SporeApp(V2).c:1763252)
void FUN_00f14140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar1[1] = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -8) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 3) * -8),param_1,sVar3);
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00f141ef;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 8,"Simulator",0);
LAB_00f141ef: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 3) * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 2,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 3) * 8);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 8);
  return;
}

// FUN_00f14270 @ 0x00f14270 (SporeApp(V2).c:1763312) [vcall_this]
void FUN_00f14270(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00f1433e;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00f1433e: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00f143c0 @ 0x00f143c0 (SporeApp(V2).c:1763387)
void FUN_00f143c0(void *this, int *param_1, int *param_2, int *param_3)
{
  undefined4 *_Dst;
  int *_Src;
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *_Dst_00;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *_Src_00;
  size_t sVar7;
  
  piVar5 = param_1;
  if (param_2 != param_3) {
    uVar6 = 0;
    piVar1 = param_2;
    do {
      piVar1 = (int *)*piVar1;
      uVar6 = uVar6 + 1;
    } while (piVar1 != param_3);
    iVar3 = *(int *)((int)this + 4);
    if (uVar6 <= (uint)(*(int *)((int)this + 8) - iVar3 >> 3)) {
      _Dst = *(undefined4 **)((int)this + 4);
      uVar2 = iVar3 - (int)param_1 >> 3;
      if (uVar6 < uVar2) {
        param_1 = (int *)(uVar6 * 8);
        _Src_00 = _Dst + uVar6 * -2;
        memcpy(_Dst,_Src_00,(int)_Dst - (int)_Src_00);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
        memmove(_Dst + ((int)_Src_00 - (int)piVar5 >> 3) * -2,piVar5,(int)_Src_00 - (int)piVar5);
        FUN_00f14060(param_2,param_3,piVar5);
        return;
      }
      param_1 = param_2;
      int_ad1310(&param_1,uVar2);
      FUN_00f14060(param_1,param_3,_Dst);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar6 - uVar2) * 8;
      memcpy(*(void **)((int)this + 4),piVar5,(int)_Dst - (int)piVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 8;
      FUN_00f14090((int)param_2,(int)param_1,piVar5 + uVar2 * 2);
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 3;
    uVar2 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    uVar6 = uVar6 + iVar3;
    if (uVar6 < uVar2) {
      uVar6 = uVar2;
    }
    if (uVar6 == 0) {
      _Dst_00 = (void *)0x0;
    }
    else {
      _Dst_00 = (void *)DoAllocateBuckets_e68c90(uVar6 * 8,"Simulator",0);
    }
    _Src = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar4 = memcpy(_Dst_00,*(void **)this,sVar7);
    piVar5 = (int *)((int)pvVar4 + ((int)sVar7 >> 3) * 8);
    for (piVar1 = param_2; piVar1 != param_3; piVar1 = (int *)*piVar1) {
      *piVar5 = piVar1[2];
      piVar5[1] = piVar1[3];
      piVar5 = piVar5 + 2;
    }
    sVar7 = *(int *)((int)this + 4) - (int)_Src;
    pvVar4 = memcpy(piVar5,_Src,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 3) * 8);
    *(void **)this = _Dst_00;
    *(void **)((int)this + 8) = (void *)((int)_Dst_00 + uVar6 * 8);
  }
  return;
}

// FUN_00f145a0 @ 0x00f145a0 (SporeApp(V2).c:1763471)
int * FUN_00f145a0(void *this, int *param_1)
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
      iVar5 = FUN_00f137b0(uVar8,piVar1,piVar3);
      FUN_00ae6710(*(int **)this,*(int **)((int)this + 4));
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
      FUN_0062ffd0(piVar1,piVar1 + uVar7,piVar2);
      FUN_01022c60((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_0062ffd0(piVar1,piVar3,piVar2);
    FUN_00ae6710(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// sym_0FeedDescription_c516f0 @ 0x00f14690 (SporeApp(V2).c:1763519) [vcall_this]
undefined4 * sym_0FeedDescription_c516f0(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  size_t _Size;
  
  iVar2 = param_1;
  *(undefined ***)this = &PTR_FUN_0147f5fc;
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(iVar2 + 8);
  *(undefined4 **)((int)this + 8) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar2 + 0x14);
  FUN_00b93c60((int *)((int)this + 0x18),*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2);
  FUN_01022c60(&param_1,*(int **)(iVar2 + 0x18),*(int **)(iVar2 + 0x1c),*(int *)((int)this + 0x18));
  *(int *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
  FUN_004aa350((undefined4 *)((int)this + 0x30),*(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0x30) >> 2
              );
  _Size = *(int *)(iVar2 + 0x34) - (int)*(void **)(iVar2 + 0x30);
  pvVar3 = memcpy(*(void **)((int)this + 0x30),*(void **)(iVar2 + 0x30),_Size);
  *(void **)((int)this + 0x34) = (void *)((int)pvVar3 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(iVar2 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(iVar2 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar2 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar2 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar2 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(iVar2 + 0x6c);
  return this;
}

// FUN_00f147a0 @ 0x00f147a0 (SporeApp(V2).c:1763567)
int * FUN_00f147a0(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x70) {
    if ((void *)*param_1 != (void *)0x0) {
      sym_0FeedDescription_c516f0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x70;
  }
  return param_1;
}

// FUN_00f147e0 @ 0x00f147e0 (SporeApp(V2).c:1763582) [vcall_this]
int FUN_00f147e0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = *(int **)((int)this + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 4) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 8);
  piVar2 = *(int **)((int)this + 8);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 8) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_00f145a0((void *)((int)this + 0x18),(int *)(param_1 + 0x18));
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  FUN_0050d4e0((void *)((int)this + 0x30),(uint *)(param_1 + 0x30));
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  return (int)this;
}

// do_move_start_c51c10 @ 0x00f148c0 (SporeApp(V2).c:1763632)
void * do_move_start_c51c10(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      sym_0FeedDescription_c516f0(param_3,param_1);
    }
    param_1 = param_1 + 0x70;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f14900 @ 0x00f14900 (SporeApp(V2).c:1763650)
void * FUN_00f14900(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00f147e0(param_3,param_1);
    param_1 = param_1 + 0x70;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f14940 @ 0x00f14940 (SporeApp(V2).c:1763666)
void * FUN_00f14940(int param_1, int param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x70;
    param_3 = (void *)((int)param_3 + -0x70);
    FUN_00f147e0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00f14980 @ 0x00f14980 (SporeApp(V2).c:1763682)
void FUN_00f14980(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  FUN_00e0a640(param_1 + 8);
  this = (int *)(param_1 + 0x78);
  iVar1 = *(int *)(param_1 + 0x7c) - *this >> 2;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_00834e30(*(void **)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 0x7c));
  return;
}

// FUN_00f149d0 @ 0x00f149d0 (SporeApp(V2).c:1763705) [code_label, frame, vcall_this]
void FUN_00f149d0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00f14a81();
  void *this_00;
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pvVar3 = (void *)((int)this + 8);
  uVar1 = FUN_00e0a800(pvVar3,1);
  if ((char)uVar1 == '\0') {
    return;
  }
  iVar2 = GetBlockCount((int)pvVar3);
  pvVar3 = (void *)FUN_00e09c90(pvVar3,iVar2 + -1);
  local_4 = pvVar3;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_008345c0(puVar4);
  }
  local_8 = piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar6 = *(int **)((int)this + 0x7c);
  if (piVar6 < *(int **)((int)this + 0x80)) {
    *(int **)((int)this + 0x7c) = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)piVar5;
      if (piVar5 == (int *)0x0) goto LAB_00f14a81;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  else {
    FUN_00f14270((void *)((int)this + 0x78),piVar6,(int *)&local_8);
    piVar5 = local_8;
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
LAB_00f14a81: ;
  this_00 = *(void **)(*(int *)((int)this + 0x7c) + -4);
  piVar5 = cSPUILayout_FindWindowByID(pvVar3,0x7fb67c0,'\x01');
  piVar6 = cSPUILayout_FindWindowByID(pvVar3,0x7c7e1e0,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
  }
  FUN_00834fa0(this_00,piVar7,(int *)0x0,piVar5,1,0,(int *)0x0,(int *)0x0);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,param_2);
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x80))((void *)(piVar6), param_1);
  }
  piVar5 = cSPUILayout_FindWindowByID(local_4,param_3,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00f14b30 @ 0x00f14b30 (SporeApp(V2).c:1763780) [ci_lift, frame, regvars, vcall_this]
void FUN_00f14b30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_retaddr;
#define local_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  FUN_00881ae0(param_1,param_1 >> 0x1f,local_40,0x20);
  piVar1 = (int *)FUN_0067de40();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), local_40,0);
  uVar3 = (uint)(param_1 != 0);
  uVar2 = SP_cString_c_str(unaff_retaddr);
  FUN_00f149d0(this,uVar2,uVar3,param_1);
  return;
}
#undef local_40

// FUN_00f14ba0 @ 0x00f14ba0 (SporeApp(V2).c:1763801) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f14ba0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x100);
  undefined4 stack0xfffffecc;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  wchar_t *this;
  undefined4 uVar6;
#define local_100 GHIDRA_FARR(wchar_t, [24], 0x100)
#define awStack_d0 GHIDRA_FARR(wchar_t, [36], 0xd0)
#define awStack_88 GHIDRA_FARR(wchar_t, [24], 0x88)
#define awStack_58 GHIDRA_FARR(wchar_t, [32], 0x58)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
  
  iVar4 = (param_1 / 0x3c) / 0x3c;
  iVar5 = (param_1 / 0x3c) % 0x3c;
  iVar1 = iVar4 / 0x18;
  iVar4 = iVar4 % 0x18;
  FUN_00881ae0(param_1 % 0x3c,param_1 % 0x3c >> 0x1f,local_100,0x20);
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  FUN_00881ae0(iVar5,iVar5 >> 0x1f,awStack_88,0x20);
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uVar6 = 1;
  this = awStack_88;
  (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  FUN_00881ae0(iVar4,iVar4 >> 0x1f,awStack_d0,0x20);
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x34))((void *)(piVar2), awStack_d0,2);
  FUN_00881ae0(iVar1,iVar1 >> 0x1f,awStack_58,0x20);
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x34))((void *)(piVar2), awStack_58,3);
  if (iVar1 < 1) {
    if (0 < iVar4) {
      SP_cString_cString_df0910(&stack0xfffffecc,0xea25b547,0x773632c);
      goto LAB_00f14d64;
    }
    if (0 < iVar5) {
      SP_cString_cString_df0910(&stack0xfffffecc,0xea25b547,0x773632b);
      goto LAB_00f14d64;
    }
    iVar5 = 0x773632a;
  }
  else {
    iVar5 = 0x773632d;
  }
  SP_cString_cString_df0910(&stack0xfffffecc,0xea25b547,iVar5);
LAB_00f14d64: ;
  uVar3 = SP_cString_c_str((int)&stack0xfffffecc);
  FUN_00f149d0(this,uVar3,uVar6,iStack_18);
  SP_cString_cString((int *)&stack0xfffffecc);
  return;
}
#undef local_100
#undef awStack_d0
#undef awStack_88
#undef awStack_58
#undef iStack_18

// FUN_00f14d90 @ 0x00f14d90 (SporeApp(V2).c:1763863) [ci_lift, frame]
void FUN_00f14d90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00f14980((int)this);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736316);
  FUN_00f14b30(this,param_1[7]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631c);
  FUN_00f14b30(this,param_1[8]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631d);
  FUN_00f14b30(this,param_1[9]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631e);
  FUN_00f14b30(this,param_1[10]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736323);
  FUN_00f14b30(this,(int)(float)param_1[0x11]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631f);
  FUN_00f14b30(this,(int)(float)param_1[0x10]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736322);
  FUN_00f14b30(this,(int)(float)param_1[0xf]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736317);
  FUN_00f14b30(this,*param_1);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736319);
  FUN_00f14b30(this,param_1[2]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736318);
  FUN_00f14b30(this,param_1[1]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736324);
  FUN_00f14b30(this,param_1[0xd]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736325);
  FUN_00f14b30(this,param_1[0xe]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631a);
  FUN_00f14b30(this,param_1[4]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736326);
  FUN_00f14b30(this,param_1[3]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631b);
  FUN_00f14b30(this,param_1[5]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736320);
  FUN_00f14b30(this,param_1[0xb]);
  SP_cString_cString(local_14);
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736321);
  FUN_00f14b30(this,param_1[0xc]);
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00f150d0 @ 0x00f150d0 (SporeApp(V2).c:1763925) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00f150d0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  int iVar3;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_18 = (int *)0x0;
  FUN_005bf0e0(param_1,&local_18);
  FUN_00f14980((int)this);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x99a62668,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736327);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xdb76cb8,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736328);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x59df6558,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736329);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x86a6dced,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  FUN_00f14ba0(iVar3);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x5ff28470,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736316);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xdbcffa7d,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631c);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x384fb43e,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631d);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xf469cdc3,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631e);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x42abfeab,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736323);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xad4e4ce0,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631f);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xebed2519,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736322);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xfbec5f0c,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736317);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xb77e5335,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736319);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x2e88517,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736318);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xf27fefd1,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736324);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x547fecc1,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736325);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x76134ba7,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631a);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x9d8493b2,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736326);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xa55c05aa,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x773631b);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xceb2889b,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736320);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  iVar3 = 0;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xc5ff81b3,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(param_1);
      iVar3 = *piVar2;
    }
  }
  SP_cString_cString_df0910(local_14,0xea25b547,0x7736321);
  FUN_00f14b30(this,iVar3);
  SP_cString_cString(local_14);
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 4))((void *)(local_18));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14

// FUN_00f15890 @ 0x00f15890 (SporeApp(V2).c:1764174) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f15890_ghidra(int param_1)
{
  GHIDRA_FRAME(0x118);
  undefined4 stack0xfffffeac;
  undefined4 stack0xfffffeb4;
  undefined4 stack0xfffffecc;
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  char extraout_AL;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  undefined4 uVar11;
  void *pvVar12;
  uint *puVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int iVar14;
  float10 fVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  char cVar18;
  wchar_t *pwVar19;
  uint uVar20;
#define puStack_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(undefined1, 0x110)
#define apuStack_10c GHIDRA_FARR(undefined4 *, [2], 0x10c)
#define iStack_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define auStack_e4 GHIDRA_FARR(undefined1, [4], 0xe4)
#define iStack_e0 GHIDRA_FVAR(int, 0xe0)
#define auStack_d0 GHIDRA_FARR(undefined4, [2], 0xd0)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_a8 GHIDRA_FVAR(undefined2 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined2 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_98 GHIDRA_FVAR(undefined2 *, 0x98)
#define local_94 GHIDRA_FARR(undefined2, [26], 0x94)
#define awStack_60 GHIDRA_FARR(wchar_t, [4], 0x60)
#define awStack_58 GHIDRA_FARR(wchar_t, [2], 0x58)
#define local_54 GHIDRA_FARR(int, [5], 0x54)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  local_a8 = local_94;
  local_94[0] = 0;
  local_a0 = local_54;
  local_110 = *(int *)(*(int *)(param_1 + 0x10) + 0x90) == 5;
  local_a4 = local_a8;
  local_98 = local_a8;
  local_100 = FUN_00f191a0(*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0xb8) == 0) {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79820,'\x01');
    piVar5 = *(int **)(param_1 + 0xdc);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0xdc) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c796d0,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
  }
  else {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c796d0,'\x01');
    piVar5 = *(int **)(param_1 + 0xdc);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0xdc) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79820,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    iVar14 = 0;
    if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x24))((void *)(*(int *)(param_1 + 0xb8)));
      if ((cVar3 != '\0') && (*(short *)((int)puStack_114 + 0x12) == 9)) {
        piVar5 = FUN_0041e990(puStack_114);
        iVar14 = *piVar5;
      }
    }
    iVar6 = FUN_00eec540(iVar14);
    *(int *)(param_1 + 0xd0) = iVar6;
    ppuVar10 = (undefined4 **)(param_1 + 0xc4);
    iVar6 = FUN_00eec580(iVar6);
    *ppuVar10 = (undefined4 *)ghidra_f2p((float)iVar6);
    pfVar1 = (float *)(param_1 + 0xcc);
    iVar6 = FUN_00eec580(*(int *)(param_1 + 0xd0) + 1);
    *pfVar1 = (float)iVar6;
    pfVar2 = (float *)(param_1 + 200);
    *(float *)(param_1 + 0xc0) = (float)iVar14;
    *pfVar2 = (float)local_100 + (float)iVar14;
    iVar14 = FUN_00eec570();
    if (iVar14 <= *(int *)(param_1 + 0xd0) + 1) {
      pfVar7 = pfVar1;
      if (*pfVar2 < *pfVar1 || *pfVar2 == *pfVar1) {
        pfVar7 = pfVar2;
      }
      *pfVar2 = *pfVar7;
    }
    puStack_114 = (undefined4 *)ghidra_f2p((*pfVar1 - 1.0));
    ppuVar8 = &puStack_114;
    if (ghidra_p2f((void *)(*ppuVar10)) <= *pfVar1 - 1.0) {
      ppuVar8 = ppuVar10;
    }
    *ppuVar10 = *ppuVar8;
    if (*(float *)(param_1 + 0xc0) != *pfVar2) {
      fVar15 = FUN_00eec5b0();
      *(float *)(param_1 + 0xbc) = (float)fVar15;
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7a310,'\x01');
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7a318,'\x01');
    iVar14 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    fStack_c8 = *(float *)(iVar14 + 4);
    fStack_c0 = *(float *)(iVar14 + 0xc);
    puVar9 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    uStack_fc = *puVar9;
    fStack_f8 = (float)puVar9[1];
    uStack_f4 = puVar9[2];
    iStack_f0 = puVar9[3];
    apuStack_10c[0] =
         (undefined4 *)ghidra_f2p(
         (1.0 - (*(float *)(param_1 + 0xc0) - ghidra_p2f((void *)(*ppuVar10))) / (*pfVar1 - ghidra_p2f((void *)(*ppuVar10)))));
    puStack_114 = (undefined4 *)0x0;
    ppuVar10 = &puStack_114;
    if (0.0 <= ghidra_p2f((void *)(apuStack_10c[0]))) {
      ppuVar10 = apuStack_10c;
    }
    fStack_f8 = (fStack_c0 - fStack_c8) * ghidra_p2f((void *)(*ppuVar10)) + fStack_c8;
    (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c7a088,'\x01');
    pwVar19 = awStack_40;
    uVar20 = 0x20;
    uVar16 = FUN_011e0846();
    FUN_00881ae0((int)uVar16,(int)(uVar16 >> 0x20),pwVar19,uVar20);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    puStack_114 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_114, 1),1);
    if (fStack_f8 == fStack_c8) {
      puStack_114 = (undefined4 *)((uint)GHIDRA_PART(uint3, puStack_114, 1) << 8);
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    pwVar19 = awStack_40;
    uVar20 = 0x20;
    uVar16 = FUN_011e0846();
    FUN_00881ae0((int)uVar16,(int)(uVar16 >> 0x20),pwVar19,uVar20);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79fd8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    FUN_00eec570();
    FUN_00f14120(&local_a8,L"%d/%d");
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79af8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    pvVar12 = *(void **)(param_1 + 0x18);
    uVar20 = 0xffffffff;
    iVar14 = *(int *)(param_1 + 0xd0) + 0x7d10de0;
    piVar5 = cSPUILayout_FindWindowByID(pvVar12,0x7c55300,'\x01');
    FUN_00806a60(piVar5,pvVar12,iVar14,uVar20);
    puVar9 = (undefined4 *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
    iVar14 = *(int *)(DAT_016c7aa4 + 0x7c);
    *(undefined4 *)(iVar14 + 0x14) = *puVar9;
    *(undefined4 *)(iVar14 + 0x18) = puVar9[1];
    *(undefined4 *)(iVar14 + 0x1c) = puVar9[2];
    *(undefined4 *)(iVar14 + 0x20) = 0xffffffff;
    SP_cString_cString_df0910(&iStack_ec,0x623d2fc0,0x7ceb16a);
    pvVar12 = *(void **)(param_1 + 0x18);
    SP_cString_c_str((int)&iStack_ec);
    piVar5 = cSPUILayout_FindWindowByID(pvVar12,0x7c79b20,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    SP_cString_cString_df0910(local_54,0x623d2fc0,0x7ceb16b);
    pvVar12 = *(void **)(param_1 + 0x18);
    SP_cString_c_str((int)local_54);
    piVar5 = cSPUILayout_FindWindowByID(pvVar12,0x7c79b21,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
    }
    SP_cString_cString(local_54);
    SP_cString_cString(&iStack_ec);
  }
  if (*(int **)(param_1 + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x7c))((void *)(*(int *)(param_1 + 0xdc)));
  }
  piVar5 = (int *)WindowManager();
  (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
  }
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
  }
  FUN_00881ae0(unaff_EBX,unaff_EBX >> 0x1f,awStack_58,0x20);
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
  }
  FUN_00f19d10(*(int *)(param_1 + 0x10));
  uVar16 = ftol2(extraout_ECX,extraout_EDX);
  FUN_00881f00((double)(int)uVar16,awStack_60,0x20,0);
  cVar3 = '\x01';
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
  }
  FUN_00f39110(auStack_e4);
  FUN_00f19190(*(int *)(param_1 + 0x10));
  SP_cString_c_str((int)auStack_e4);
  SP_cString_c_str((int)auStack_e4);
  FUN_00f14120(auStack_d0,L"%02d%s%02d%s%02d");
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), auStack_d0[0]);
  }
  cVar18 = '\x01';
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xdc) + 0xf0))((void *)(*(int *)(param_1 + 0xdc)), 0x7c7c590);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,cVar3 == '\0');
  }
  if ((cVar3 == '\0') && (piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x54));
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c79918,'\x01');
  piVar5 = *(int **)(param_1 + 0xe0);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0xe0) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))((void *)(*(int *)(param_1 + 0xe0)), 1,0);
  }
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xe0) + 0xf0))((void *)(*(int *)(param_1 + 0xe0)), 0x7c7aa60,1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,unaff_ESI);
  }
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xe0) + 0xf0))((void *)(*(int *)(param_1 + 0xe0)), 0x7c7aa50,1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,cVar18 == '\0');
  }
  piVar5 = (int *)0x0;
  FUN_00552450((undefined4 *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8),
               (undefined4 *)&stack0xfffffeb4);
  if (extraout_AL != '\0') {
    FUN_005507a0((int)piVar5);
  }
  iVar14 = *(int *)(param_1 + 0x10);
  pvVar12 = *(void **)(param_1 + 0x20);
  FUN_00f19190(iVar14);
  FUN_00f19d10(iVar14);
  ftol2(extraout_ECX_00,extraout_EDX_00);
  FUN_00f46cf0(pvVar12);
  piVar4 = (int *)SP_cLocaleManager_GetLocale(*(int *)(param_1 + 0x10));
  FUN_00f14d90((void *)(param_1 + 0x28),piVar4);
  uVar11 = FUN_00f19640();
  if ((char)uVar11 != '\0') {
    cVar3 = FUN_00f3cb60(*(int *)(DAT_016c7aa4 + 0x74));
    if (cVar3 == '\0') {
      iVar14 = 1;
      if (cVar18 == '\0') {
        uVar20 = 0x23346746;
      }
      else {
        uVar20 = 0xf332be69;
      }
      pvVar12 = (void *)FUN_00675250();
      FUN_00676e90(pvVar12,uVar20,iVar14);
    }
    iVar14 = (-(uint)(cVar18 != '\0') & 0xbcecb854) + 0x706ccb27;
    if (*(int *)(param_1 + 0xb8) != 0) {
      puVar13 = (uint *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
      iVar6 = FUN_0067cb30();
      FUN_0054e530(*(void **)(iVar6 + 0x58),puVar13,(undefined4 *)&stack0xfffffeac,'\0');
    }
    FUN_00f19d10(*(int *)(param_1 + 0x10));
    FUN_011e0846();
    FUN_00f19190(*(int *)(param_1 + 0x10));
    FUN_00f191a0(*(int *)(param_1 + 0x10));
    iVar6 = 4;
    puVar17 = &stack0xfffffecc;
    puVar9 = (undefined4 *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8);
    FUN_0067cb30();
    FUN_0060e600(iVar14,puVar9,puVar17,iVar6);
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  SP_cString_cString(&iStack_104);
  if (((2 < (int)(iStack_e8 - iStack_f0 & 0xfffffffeU)) && (iStack_f0 != 0)) &&
     (iStack_f0 != iStack_e0)) {
    FUN_00f47380(iStack_f0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_114
#undef local_110
#undef apuStack_10c
#undef iStack_104
#undef local_100
#undef uStack_fc
#undef fStack_f8
#undef uStack_f4
#undef iStack_f0
#undef iStack_ec
#undef iStack_e8
#undef auStack_e4
#undef iStack_e0
#undef auStack_d0
#undef fStack_c8
#undef fStack_c0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef awStack_60
#undef awStack_58
#undef local_54
#undef awStack_40
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f16230 @ 0x00f16230 (SporeApp(V2).c:1764506)
void FUN_00f16230(void *param_1, int param_2, int param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      sym_0FeedDescription_c516f0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x70);
  }
  return;
}

// FUN_00f16260 @ 0x00f16260 (SporeApp(V2).c:1764520)
void FUN_00f16260(int param_1)
{
  FUN_00f14980(param_1);
  FUN_00e0a5c0(param_1 + 8);
  return;
}

// FUN_00f16280 @ 0x00f16280 (SporeApp(V2).c:1764530) [code_label]
void FUN_00f16280(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00f162bb();
  void *_Src;
  int *_Dst;
  
  _Dst = *(int **)this;
  if (_Dst != *(int **)((int)this + 4)) {
    do {
      if (param_1 == param_2) goto LAB_00f162bb;
      *_Dst = param_1[2];
      _Dst[1] = param_1[3];
      param_1 = (int *)*param_1;
      _Dst = _Dst + 2;
    } while (_Dst != *(int **)((int)this + 4));
  }
  if (param_1 != param_2) {
    FUN_00f143c0(this,*(int **)((int)this + 4),param_1,param_2);
    return;
  }
LAB_00f162bb: ;
  _Src = *(void **)((int)this + 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 3) * -8;
  return;
}

// FUN_00f16300 @ 0x00f16300 (SporeApp(V2).c:1764559)
void FUN_00f16300(void *param_1, void *param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x70)) {
    FUN_00f147e0(param_1,param_3);
  }
  return;
}

// FUN_00f16330 @ 0x00f16330 (SporeApp(V2).c:1764570) [vcall_this]
void * FUN_00f16330(void *this, void *param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_00f14900(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x1c) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          (param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0x70;
  return param_1;
}

// FUN_00f16390 @ 0x00f16390 (SporeApp(V2).c:1764590) [frame]
void FUN_00f16390(void *this, undefined4 *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 *puVar7;
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FARR(undefined4, [28], 0x70)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x70) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x70;
    uVar6 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    uVar2 = iVar1 + param_2;
    if (uVar2 < uVar6) {
      uVar2 = uVar6;
    }
    if (uVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(uVar2 * 0x70,"Simulator",0);
    }
    local_74 = *(undefined4 **)this;
    pvVar4 = do_move_start_c51c10((int)local_74,(int)param_1,pvVar3);
    FUN_00f120e0(local_74,param_1,(int)pvVar3);
    FUN_00f16230(pvVar4,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x70 + (int)pvVar4);
    local_74 = *(undefined4 **)((int)this + 4);
    pvVar5 = do_move_start_c51c10((int)param_1,(int)local_74,pvVar4);
    FUN_00f120e0(param_1,local_74,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar3;
    *(void **)((int)this + 4) = pvVar5;
    *(void **)((int)this + 8) = (void *)(uVar2 * 0x70 + (int)pvVar3);
  }
  else if (param_2 != 0) {
    sym_0FeedDescription_c516f0(local_70,param_3);
    puVar7 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x70;
    if (param_2 < uVar6) {
      FUN_00f147a0((int *)&local_74,(int)(puVar7 + param_2 * -0x1c),(int)puVar7,(int)puVar7);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x70;
      FUN_00f14940((int)param_1,(int)(puVar7 + param_2 * -0x1c),puVar7);
      puVar7 = param_1 + param_2 * 0x1c;
    }
    else {
      FUN_00f16230(puVar7,param_2 - uVar6,(int)local_70);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar6) * 0x70;
      FUN_00f147a0((int *)&local_74,(int)param_1,(int)puVar7,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x70;
    }
    FUN_00f16300(param_1,puVar7,(int)local_70);
    FUN_00e0a400(local_70);
    return;
  }
  return;
}
#undef local_74
#undef local_70

// FUN_00f16580 @ 0x00f16580 (SporeApp(V2).c:1764660) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f16580_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x178);
  char param_1 = (char)param_1_;
  undefined4 stack0xfffffe98;
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  void *this_00;
  int *piVar4;
  int *piVar5;
  int unaff_EBX;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 **ppuVar10;
#define uStack_178 GHIDRA_FVAR(undefined4, 0x178)
#define iStack_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4 *, 0x158)
#define iStack_154 GHIDRA_FVAR(int, 0x154)
#define auStack_150 GHIDRA_FARR(undefined1, [4], 0x150)
#define iStack_14c GHIDRA_FVAR(int, 0x14c)
#define auStack_148 GHIDRA_FARR(ushort, [2], 0x148)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define puStack_140 GHIDRA_FVAR(undefined *, 0x140)
#define puStack_13c GHIDRA_FVAR(undefined *, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined2 *, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define puStack_130 GHIDRA_FVAR(undefined1 *, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define piStack_128 GHIDRA_FVAR(int *, 0x128)
#define puStack_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define auStack_118 GHIDRA_FARR(undefined1, [4], 0x118)
#define iStack_114 GHIDRA_FVAR(int, 0x114)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define aiStack_108 GHIDRA_FARR(int, [60], 0x108)
#define aiStack_18 GHIDRA_FARR(int, [5], 0x18)
  
  local_134 = 0;
  if (*(int **)((int)this + 0xb8) != (int *)0x0) {
    if ((param_1 != '\0') && (*(int *)(*(int *)((int)this + 0x10) + 0x90) == 5)) {
      FUN_00eef330(*(int **)((int)this + 0xb8),
                   (int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8));
    }
    iVar6 = 0;
    if (((*(int **)((int)this + 0xb8) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)((int)this + 0xb8) + 0x24))((void *)(*(int *)((int)this + 0xb8))), cVar2 != '\0')) &&
       (*(short *)((int)local_158 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(local_158);
      iVar6 = *piVar3;
    }
    iVar6 = FUN_00eec540(iVar6);
    iStack_14c = (int)*(float *)((int)this + 200);
    puStack_138 = (undefined2 *)0x0;
    FUN_00422eb0(auStack_148,&iStack_14c);
    (**(code **)(**(int **)((int)this + 0xb8) + 0x14))((void *)(*(int *)((int)this + 0xb8)));
    if (((uint)puStack_140 & 4) != 0) {
      uStack_178 = 0xf16661;
      FUN_0093db80(auStack_150,'\0');
    }
    uStack_178 = 0xf1666b;
    local_158 = (undefined4 *)FUN_00eec540(iStack_154);
    puStack_140 = (undefined *)0x0;
    uStack_178 = 0xf1668e;
    FUN_00422eb0(auStack_150,&local_158);
    uStack_178 = 0x5888ef41;
    (**(code **)(**(int **)((int)this + 0xb8) + 0x14))((void *)(*(int *)((int)this + 0xb8)));
    if ((auStack_148[0] & 4) != 0) {
      FUN_0093db80(&local_158,'\0');
    }
    if ((iVar6 != 10) && (unaff_EBX == 10)) {
      uVar9 = 0x8b16db09;
      this_00 = (void *)FUN_00675250();
      FUN_00676710(this_00,uVar9);
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x7ca274b,0,0);
    }
    puStack_130 = auStack_118;
    piStack_128 = aiStack_18;
    iStack_114 = iStack_15c >> 0x1f;
    iStack_10c = unaff_EBX >> 0x1f;
    piStack_12c = aiStack_108;
    puStack_120 = puStack_130;
    piVar4 = (int *)SP_cLocaleManager_GetLocale(*(int *)((int)this + 0x10));
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x5ff28470,piVar4[7]);
    piVar3 = piStack_12c;
    if (piStack_12c < piStack_128) {
      piVar5 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c = piVar5;
        piVar3[1] = iVar6 >> 0x1f;
        piVar5 = piStack_12c;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar5 = piStack_12c;
    }
    piStack_12c = piVar5;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xfbec5f0c,*piVar4);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x2e88517,piVar4[1]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xb77e5335,piVar4[2]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xf27fefd1,piVar4[0xd]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x76134ba7,piVar4[4]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xa55c05aa,piVar4[5]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x547fecc1,piVar4[0xe]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x9d8493b2,piVar4[3]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xdbcffa7d,piVar4[8]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x384fb43e,piVar4[9]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xf469cdc3,piVar4[10]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xad4e4ce0,(int)(float)piVar4[0x10]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xceb2889b,piVar4[0xb]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xc5ff81b3,piVar4[0xc]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xebed2519,(int)(float)piVar4[0xf]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x42abfeab,(int)(float)piVar4[0x11]);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x99a62668,1);
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0xdb76cb8,
                         (uint)(*(int *)(*(int *)((int)this + 0x10) + 0x90) == 5));
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_005bf470(*(int **)((int)this + 0xb8),0x59df6558,
                         (uint)(*(int *)(*(int *)((int)this + 0x10) + 0x90) == 6));
    if (piStack_12c < piStack_128) {
      piVar3 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = iVar6;
        piStack_12c[1] = iVar6 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar3 = piStack_12c;
    }
    piStack_12c = piVar3;
    iVar6 = FUN_00f19190(*(int *)((int)this + 0x10));
    piVar3 = (int *)FUN_005bf470(*(int **)((int)this + 0xb8),0x86a6dced,iVar6 / 1000);
    if (piStack_12c < piStack_128) {
      piVar4 = piStack_12c + 2;
      if (piStack_12c != (int *)0x0) {
        *piStack_12c = (int)piVar3;
        piStack_12c[1] = (int)piVar3 >> 0x1f;
      }
    }
    else {
      FUN_00f14140(&puStack_130,piStack_12c,(undefined4 *)&stack0xfffffe98);
      piVar4 = piStack_12c;
    }
    piStack_12c = piVar4;
    iVar6 = *(int *)((int)this + 0x24);
    piVar4 = *(int **)(iVar6 + 0x20);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(iVar6 + 0x20) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    FUN_005970d0(*(void **)(*(int *)(iVar6 + 0x14) + 0x10),0);
    FUN_00f12340(iVar6);
    puVar1 = *(undefined4 **)(*(int *)((int)this + 0x24) + 0x14);
    uVar9 = uStack_144;
    if (puVar1 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
      uVar9 = 1;
      puVar1 = &uStack_178;
    }
    iVar6 = *(int *)((int)puVar1 + 0x10);
    if (((uVar9 & 1) != 0) && (uVar9 = uVar9 & 0xfffffffe, piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    FUN_005bf610(*(int **)((int)this + 0xb8),iVar6);
    piVar5 = (int *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
    FUN_005bf120(piVar5,*(int **)((int)this + 0xb8),'\0',(int *)0x0);
    iVar6 = (int)piStack_12c - (int)puStack_130 >> 3;
    uVar7 = 0xd9d7edf2;
    piVar4 = piVar5;
    puVar8 = puStack_130;
    FUN_0067cb30();
    FUN_0060e600(uVar7,piVar4,puVar8,iVar6);
    puStack_140 = &_Src_01667bac;
    puStack_13c = &_Src_01667bac;
    puStack_138 = &DAT_01667bae;
    FUN_00eed920(piVar5,&puStack_140);
    auStack_148[0] = 0;
    auStack_148[1] = 0;
    FUN_0093dd80(&local_158,0x13,9,&puStack_140,0x10,1);
    ppuVar10 = &local_158;
    uVar7 = 0xa31b4d50;
    piVar4 = piVar5;
    FUN_0067cb30();
    FUN_0060d920(uVar7,piVar4,ppuVar10);
    if ((auStack_148[0] & 4) != 0) {
      FUN_0093db80(&local_158,'\0');
    }
    puVar1 = *(undefined4 **)(*(int *)((int)this + 0x24) + 0x14);
    if (puVar1 == (undefined4 *)0x0) {
      uVar9 = uVar9 | 2;
      piVar3 = (int *)0x0;
      puVar1 = &uStack_178;
    }
    iVar6 = *(int *)((int)puVar1 + 0x10);
    if (((uVar9 & 2) != 0) && (piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_005939a0(iVar6);
    FUN_00f16280(&puStack_130,(int *)*piVar3,piVar3);
    iVar6 = (int)piStack_12c - (int)puStack_130 >> 3;
    uVar7 = 0xfdb0e00;
    puVar8 = puStack_130;
    FUN_0067cb30();
    FUN_0060e600(uVar7,piVar5,puVar8,iVar6);
    if ((2 < (int)((int)puStack_138 - (int)puStack_140 & 0xfffffffeU)) &&
       (puStack_140 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_140);
    }
    if ((puStack_130 != (undefined1 *)0x0) && (puStack_130 != puStack_120)) {
      FUN_00f47380((int)puStack_130);
    }
  }
  return;
}
#undef uStack_178
#undef iStack_15c
#undef local_158
#undef iStack_154
#undef auStack_150
#undef iStack_14c
#undef auStack_148
#undef uStack_144
#undef puStack_140
#undef puStack_13c
#undef puStack_138
#undef local_134
#undef puStack_130
#undef piStack_12c
#undef piStack_128
#undef puStack_120
#undef auStack_118
#undef iStack_114
#undef iStack_10c
#undef aiStack_108
#undef aiStack_18
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f16fd0 @ 0x00f16fd0 (SporeApp(V2).c:1765095) [vcall_this]
void FUN_00f16fd0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x4c),*(int *)(param_1 + 0x50),
                 *(uint *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))((void *)(*(int *)(param_1 + 0x1c)), param_1 + 0xc);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005c5c20(*(int *)(param_1 + 0x10));
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005c4e40(*(int *)(param_1 + 0x18));
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00f16330((void *)(param_1 + 0x24),*(void **)(param_1 + 0x24),*(int *)(param_1 + 0x28));
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x24))((void *)(*(int *)(param_1 + 0x38)));
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_0067ca90();
  (**(code **)(*piVar1 + 8))((void *)(piVar1), &PTR_PTR_015ad8a4);
  return;
}

// FUN_00f17870 @ 0x00f17870 (SporeApp(V2).c:1765156) [ci_lift, vcall_this]
void FUN_00f17870_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *this;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7e36045,*(int *)(*(int *)(param_1 + 0x10) + 0x90) == 5);
  piVar1 = *(int **)(param_1 + 0xe4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xe4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xe8),*(int *)(param_1 + 0xec),
                 *(uint *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4));
  }
  FUN_00810590(*(void **)(param_1 + 0x18),0);
  if (*(int **)(param_1 + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x7c))((void *)(*(int *)(param_1 + 0xdc)), 1,0);
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x7c))((void *)(*(int *)(param_1 + 0xe0)), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7c62860,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  }
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xe0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xe0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xb8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*(int *)(iVar2 + 4) + 8))((void *)(iVar2 + 4));
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_00f16fd0(*(int *)(param_1 + 0x24));
  FUN_00f14980(param_1 + 0x28);
  iVar2 = FUN_00b3d490();
  FUN_00ae8ea0(iVar2);
  iVar2 = FUN_00b3d380();
  FUN_00b32250(iVar2);
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 0);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)(iVar2 + -4);
  }
  FUN_00812d60(this,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-1,'\x01');
  FUN_00809c50(piVar1,0);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[0xc] = 0;
      *puVar3 = &PTR_FUN_013eb90c;
      LOCK();
      puVar3[1] = 0;
      UNLOCK();
      *puVar3 = &PTR_FUN_013eb844;
      puVar3[0xe] = 0;
    }
    puVar3[2] = *(undefined4 *)(param_1 + 0x14);
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x70b18c7,puVar3,0);
  }
  return;
}

// FUN_00f17a70 @ 0x00f17a70 (SporeApp(V2).c:1765253) [frame]
void FUN_00f17a70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
#define local_70 GHIDRA_FARR(undefined4, [28], 0x70)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x70) < param_1) {
    iVar1 = FUN_00e0a390(local_70);
    FUN_00f16390(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x70,iVar1);
    FUN_00e0a400(local_70);
    return;
  }
  FUN_00f16330(this,(void *)(param_1 * 0x70 + *(int *)this),*(int *)((int)this + 4));
  return;
}
#undef local_70
