/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cb6d20 @ 0x00cb6d20 (SporeApp(V2).c:1401814) [vcall_this]
void FUN_00cb6d20(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x518);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x518) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x51c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x51c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}

// FUN_00cb6d80 @ 0x00cb6d80 (SporeApp(V2).c:1401840) [vcall_this]
void FUN_00cb6d80(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x520);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x520) = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}

// FUN_00cb6ea0 @ 0x00cb6ea0 (SporeApp(V2).c:1401900) [vcall_this]
undefined4 FUN_00cb6ea0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4f76f0d);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f76f08);
    return uVar2;
  }
  return 0;
}

// FUN_00cb6ed0 @ 0x00cb6ed0 (SporeApp(V2).c:1401916)
undefined4 * FUN_00cb6ed0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475468;
  param_1[1] = &PTR_LAB_01475454;
  param_1[0xd] = &PTR_LAB_01475358;
  param_1[0x42] = &PTR_LAB_0147534c;
  param_1[0x141] = &PTR_LAB_01475324;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14c] = 0;
  param_1[0x14b] = 1;
  param_1[0x14d] = 0;
  return param_1;
}

// FUN_00cb6fe0 @ 0x00cb6fe0 (SporeApp(V2).c:1401941) [vcall_this]
undefined4 * FUN_00cb6fe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x534) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x534) + 8))((void *)(*(int *)((int)this + 0x534)));
  }
  if (*(int **)((int)this + 0x524) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x524) + 100))((void *)(*(int *)((int)this + 0x524)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb70e0 @ 0x00cb70e0 (SporeApp(V2).c:1401991)
undefined4 * FUN_00cb70e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb79f0 @ 0x00cb79f0 (SporeApp(V2).c:1402132)
undefined4 * FUN_00cb79f0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475648;
  param_1[1] = &PTR_LAB_01475634;
  param_1[0xd] = &PTR_LAB_01475538;
  param_1[0x42] = &PTR_LAB_01475530;
  param_1[0x141] = &PTR_LAB_01475508;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  return param_1;
}

// FUN_00cb7b50 @ 0x00cb7b50 (SporeApp(V2).c:1402154) [vcall_this]
undefined4 * FUN_00cb7b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x518) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x518) + 8))((void *)(*(int *)((int)this + 0x518)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb7ce0 @ 0x00cb7ce0 (SporeApp(V2).c:1402231) [ci_lift, frame, reloc_const, vcall_this]
undefined1 FUN_00cb7ce0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1430);
  int *piVar1;
  uint uVar2;
  int *piVar3;
#define cStack_142e GHIDRA_FVAR(char, 0x142e)
#define uStack_142d GHIDRA_FVAR(undefined1, 0x142d)
#define uStack_142c GHIDRA_FVAR(uint, 0x142c)
#define auStack_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define auStack_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xcb7cea;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_142c,1,0);
  FUN_00b18600(this,param_1);
  FUN_00c43c10((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_1428,this,((int)GIMG(0x157d890)),0x1a80d26);
  uVar2 = FUN_00693e10(auStack_1428,param_1);
  uStack_142d = (undefined1)uVar2;
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (0x1f0000 < uVar2) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), &cStack_142e);
    FUN_0093ac80(piVar1);
    if (cStack_142e != '\0') {
      piVar3 = (int *)DoAllocateBuckets_e68c90(0x50,"Simulator/cPathFollowingLocomotion",0);
      piVar1 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        piVar3[3] = 0;
        piVar3[2] = (int)&PTR_FUN_013ec458;
        *piVar3 = (int)&PTR_FUN_014754f8;
        piVar3[2] = (int)&PTR_LAB_014754e8;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
        piVar1 = piVar3;
      }
      piVar3 = *(int **)((int)this + 0x51c);
      if (piVar1 != piVar3) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *(int **)((int)this + 0x51c) = piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      FUN_00692f90(auStack_a14,*(undefined4 *)((int)this + 0x51c),((int)GIMG(0x157d540)),0x1a80d26);
      FUN_00693e10(auStack_a14,param_1);
      FUN_00c421b0((void *)((int)this + 0x34),*(int **)((int)this + 0x51c));
    }
  }
  FUN_00bc30f0((int)this + 0x548);
  return uStack_142d;
}
#undef cStack_142e
#undef uStack_142d
#undef uStack_142c
#undef auStack_1428
#undef auStack_a14
#undef uStack_4

// FUN_00cb7e50 @ 0x00cb7e50 (SporeApp(V2).c:1402292) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cb7e50_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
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
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar2 = (float *)FUN_00d20610((int)param_1[5]);
  local_4c = *pfVar2;
  local_48 = pfVar2[1];
  local_44 = pfVar2[2];
  if (*(int *)((int)this + 0x18) != 0) {
    lVar15 = FUN_00bc3190((int)this + 0x20);
    if (((int)((ulonglong)lVar15 >> 0x20) != 0) || (0x5db < (uint)lVar15)) {
      pfVar2 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
      fStack_5c = *pfVar2;
      fStack_58 = pfVar2[1];
      fStack_54 = pfVar2[2];
      (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x5c))(&fStack_28);
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x2c))((void *)(*(int *)((int)this + 0x18)));
      fVar7 = pfVar2[1] - fStack_5c;
      fVar10 = pfVar2[2] - fStack_58;
      fVar12 = *pfVar2 - fStack_60;
      fVar9 = 1.0 / SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar7 * fVar7);
      fVar8 = 1.0 / SQRT(fStack_60 * fStack_60 + fStack_5c * fStack_5c + fStack_58 * fStack_58);
      fVar13 = fVar8 * fStack_60;
      fVar11 = fStack_5c * fVar8;
      fVar8 = fStack_58 * fVar8;
      fVar14 = fVar8 * fVar7 * fVar9 - fVar11 * fVar10 * fVar9;
      fVar10 = fVar10 * fVar9 * fVar13 - fVar8 * fVar9 * fVar12;
      fVar7 = fVar11 * fVar9 * fVar12 - fVar7 * fVar9 * fVar13;
      fVar9 = *(float *)((int)this + 0x10);
      fStack_38 = fVar9 * (fVar7 * fVar11 - fVar10 * fVar8) + fStack_60;
      fStack_30 = (fVar10 * fVar13 - fVar11 * fVar14) * fVar9 + fStack_58;
      fStack_34 = (fVar8 * fVar14 - fVar7 * fVar13) * fVar9 + fStack_5c;
      fVar9 = 1.0 / SQRT(fStack_34 * fStack_34 + fStack_30 * fStack_30 + fStack_38 * fStack_38);
      fStack_38 = fVar9 * fStack_38;
      fStack_34 = fStack_34 * fVar9;
      fStack_30 = fStack_30 * fVar9;
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x2c))((void *)(*(int *)((int)this + 0x18)));
      fVar9 = SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]);
      local_44 = fStack_38 * fVar9 - fStack_60;
      fStack_3c = fStack_30 * fVar9 - fStack_58;
      fStack_40 = fStack_34 * fVar9 - fStack_5c;
      fVar9 = 1.0 / SQRT(fStack_40 * fStack_40 + fStack_3c * fStack_3c + local_44 * local_44);
      local_44 = fVar9 * local_44;
      fStack_40 = fStack_40 * fVar9;
      fStack_3c = fStack_3c * fVar9;
      fStack_38 = local_44;
      fStack_34 = fStack_40;
      fStack_30 = fStack_3c;
      fStack_20 = local_44;
      fStack_1c = fStack_40;
      fStack_18 = fStack_3c;
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x2c))((void *)(*(int *)((int)this + 0x18)));
      fVar9 = SQRT((pfVar2[1] - fStack_5c) * (pfVar2[1] - fStack_5c) +
                   (pfVar2[2] - fStack_58) * (pfVar2[2] - fStack_58) +
                   (*pfVar2 - fStack_60) * (*pfVar2 - fStack_60));
      if ((40.0 < fVar9) && (fVar9 < 300.0)) {
        pfVar2 = FUN_00436ce0(&fStack_14,&fStack_60);
        pfVar3 = FUN_00436ce0(&fStack_60,&local_44);
        fStack_20 = pfVar2[2] * pfVar3[1] - pfVar2[1] * pfVar3[2];
        fStack_18 = *pfVar3 * pfVar2[1] - *pfVar2 * pfVar3[1];
        fVar9 = *(float *)((int)this + 0x40);
        fVar5 = (float10)(fVar9 * 0.5);
        fVar6 = (float10)fsin(fVar5);
        fStack_1c = *pfVar2 * pfVar3[2] - *pfVar3 * pfVar2[2];
        fStack_58 = (float)fVar6;
        fVar5 = (float10)fcos(fVar5);
        fStack_60 = fStack_58 * fStack_38;
        fStack_5c = fStack_34 * fStack_58;
        fStack_58 = fStack_30 * fStack_58;
        fStack_54 = (float)fVar5;
        pfVar2 = (float *)FUN_0059aed0(&fStack_14,&fStack_20,&fStack_60);
        fStack_20 = *pfVar2 * 0.5 + fStack_38;
        fStack_1c = pfVar2[1] * 0.5 + fStack_34;
        fStack_18 = pfVar2[2] * 0.5 + fStack_30;
        pfVar2 = FUN_00436ce0(&fStack_14,&fStack_20);
        fVar8 = DAT_0169aa28;
        local_44 = *pfVar2;
        fStack_40 = pfVar2[1];
        fStack_3c = pfVar2[2];
        fVar9 = param_1[4] * *(float *)((int)this + 0x14) + fVar9;
        *(float *)((int)this + 0x40) = fVar9;
        if (fVar8 < fVar9) {
          *(float *)((int)this + 0x40) = fVar9 - fVar8;
        }
      }
      fStack_14 = fStack_28 * fStack_40 + fStack_24 * fStack_3c + fStack_2c * local_44;
      if (fStack_14 <= -1.0) {
        fStack_14 = -1.0;
      }
      if (1.0 <= fStack_14) {
        fStack_14 = 1.0;
      }
      fVar5 = (float10)ghidra_CIacos();
      fVar9 = 1.0;
      if ((float10)0 < fVar5) {
        fVar8 = (param_1[4] * *(float *)((int)this + 0x14)) / (float)fVar5;
        fVar9 = 1.0;
        fStack_14 = 1.0;
        if (fVar8 <= 1.0) {
          fVar9 = fVar8;
          fStack_14 = fVar8;
        }
      }
      FUN_00b0fd00(&fStack_20,&fStack_2c,&local_44,fVar9);
      fVar9 = *(float *)((int)this + 0x10);
      *param_1 = fVar9 * fStack_20;
      param_1[1] = fVar9 * fStack_1c;
      param_1[2] = fVar9 * fStack_18;
      iVar1 = *(int *)ghidra_f2p(param_1[5]);
      uVar4 = FUN_00698180(&fStack_14,(float *)&DAT_0169a9e8,&fStack_50);
      (**(code **)(iVar1 + 0x3c))(uVar4);
      return;
    }
  }
  *param_1 = local_4c;
  param_1[1] = local_48;
  param_1[2] = local_44;
  iVar1 = *(int *)ghidra_f2p(param_1[5]);
  uVar4 = FUN_00698180(local_10,(float *)&DAT_0169a9e8,&local_4c);
  (**(code **)(iVar1 + 0x3c))(uVar4);
  return;
}
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef local_4c
#undef local_48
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
#undef local_10

// FUN_00cb84b0 @ 0x00cb84b0 (SporeApp(V2).c:1402453) [vcall_this]
undefined4 * FUN_00cb84b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b638b0((undefined4 *)((int)this + 0x20));
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0xc0))((void *)(*(int *)((int)this + 0x18)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb86a0 @ 0x00cb86a0 (SporeApp(V2).c:1402496) [ci_lift, vcall_unknown_this]
void FUN_00cb86a0_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[0x182] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x182] + 4))();
  }
  FUN_00b638b0(param_1 + 0x17a);
  if ((int *)param_1[0x179] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x179] + 100))();
  }
  if ((int *)param_1[0x178] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x178] + 8))();
  }
  FUN_00bfcd00(param_1 + 0x146);
  param_1[0x141] = &PTR_LAB_0145dc98;
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cb8740 @ 0x00cb8740 (SporeApp(V2).c:1402518)
undefined4 * FUN_00cb8740(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cb86a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb8b20 @ 0x00cb8b20 (SporeApp(V2).c:1402648) [ci_lift, vcall_unknown_this]
void FUN_00cb8b20_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x79];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x78] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x78] + 4))();
  }
  FUN_00b638b0(param_1 + 0x70);
  if ((int *)param_1[0x4e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4e] + 100))();
  }
  if ((int *)param_1[0x4d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4d] + 8))();
  }
  FUN_00ac0520(param_1 + 0x47);
  param_1[0x42] = &PTR_LAB_0145dc98;
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cb8db0 @ 0x00cb8db0 (SporeApp(V2).c:1402754)
undefined4 * FUN_00cb8db0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  SP_cGameNounManager_CreateNoun_cb5bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb8dd0 @ 0x00cb8dd0 (SporeApp(V2).c:1402766)
undefined4 * FUN_00cb8dd0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  param_1[0xd] = &PTR_LAB_01475bc8;
  *param_1 = &PTR_FUN_01475b70;
  param_1[1] = &PTR_LAB_01475b60;
  param_1[0x42] = &PTR_LAB_01475b58;
  param_1[0x141] = &PTR_LAB_01475b30;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x14e) = 0;
  *(undefined1 *)((int)param_1 + 0x539) = 0;
  FUN_00b63890(param_1 + 0x150);
  param_1[0x158] = 0xffffffff;
  FUN_00b63890(param_1 + 0x15a);
  param_1[0xa8] = 0;
  return param_1;
}

// FUN_00cb8f50 @ 0x00cb8f50 (SporeApp(V2).c:1402797) [ci_lift, vcall_unknown_this]
void FUN_00cb8f50_ghidra(undefined4 *param_1)
{
  FUN_00b638b0(param_1 + 0x15a);
  FUN_00b638b0(param_1 + 0x150);
  if ((int *)param_1[0x149] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x149] + 8))();
  }
  if ((int *)param_1[0x148] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x148] + 100))();
  }
  if ((int *)param_1[0x147] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x147] + 4))();
  }
  if ((int *)param_1[0x146] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x146] + 4))();
  }
  param_1[0x141] = &PTR_LAB_0145dc98;
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cb8ff0 @ 0x00cb8ff0 (SporeApp(V2).c:1402822)
undefined4 * FUN_00cb8ff0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cb8f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb9010 @ 0x00cb9010 (SporeApp(V2).c:1402834)
undefined4 * FUN_00cb9010(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475e30;
  param_1[1] = &PTR_LAB_01475e1c;
  param_1[0xd] = &PTR_LAB_01475d20;
  param_1[0x42] = &PTR_LAB_01475d14;
  param_1[0x141] = &PTR_LAB_01475cec;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  FUN_00b63890(param_1 + 0x14c);
  param_1[0x154] = 0xffffffff;
  return param_1;
}

// FUN_00cb9170 @ 0x00cb9170 (SporeApp(V2).c:1402858) [vcall_this]
undefined4 * FUN_00cb9170(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b638b0((undefined4 *)((int)this + 0x530));
  if (*(int **)((int)this + 0x51c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x51c) + 4))((void *)(*(int *)((int)this + 0x51c)));
  }
  if (*(int **)((int)this + 0x518) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x518) + 4))((void *)(*(int *)((int)this + 0x518)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb94b0 @ 0x00cb94b0 (SporeApp(V2).c:1403002)
undefined4 * FUN_00cb94b0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475ff0;
  param_1[1] = &PTR_LAB_01475fdc;
  param_1[0xd] = &PTR_LAB_01475ee0;
  param_1[0x42] = &PTR_LAB_01475ed4;
  param_1[0x141] = &PTR_LAB_01475eac;
  param_1[0x148] = 0;
  return param_1;
}

// FUN_00cb9600 @ 0x00cb9600 (SporeApp(V2).c:1403023) [vcall_this]
undefined4 * FUN_00cb9600(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x520) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x520) + 100))((void *)(*(int *)((int)this + 0x520)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb9780 @ 0x00cb9780 (SporeApp(V2).c:1403107) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cb9780_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    piVar1 = (int *)*param_3;
    piVar2[4] = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cb9810 @ 0x00cb9810 (SporeApp(V2).c:1403138) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cb9810_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0137e8e0();
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar2 = (int *)FUN_00b3d240();
  if (param_1[0x14c] == 0) {
    iVar10 = *piVar2;
    uVar3 = (**(code **)(param_1[0xd] + 0x5c))((void *)(param_1 + 0xd), local_20);
    uVar3 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), uVar3);
    (**(code **)(iVar10 + 0x60))(&DAT_0147e293,uVar3);
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  iVar10 = *piVar2;
  uVar3 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), 0x40400000,&local_14,0,0,0);
  (**(code **)(iVar10 + 0x48))(uVar3);
  iVar10 = (int)piStack_28 - (int)piStack_2c >> 2;
  piVar2 = piStack_2c;
  if (param_1[0x14c] != 3) {
    if (param_1[0x14c] == 4) {
      iVar11 = 0;
      iVar12 = iVar10;
      if (0 < iVar10) {
        do {
          if (((((int *)piStack_2c[iVar11] != (int *)0x0) &&
               (piVar2 = (int *)(**(code **)(*(int *)piStack_2c[iVar11] + 0xb8))(&PTR_LAB_013f94d4),
               piVar2 != (int *)0x0)) &&
              (piVar4 = (int *)(**(code **)(param_1[0x141] + 0x18))((void *)(param_1 + 0x141)), piVar4 != (int *)0x0)) &&
             (iVar5 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), &LAB_0137e8e0), iVar5 != 0)) {
            uVar3 = *(undefined4 *)(iVar5 + 0xc50);
            piVar4 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
            pfVar6 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            fStack_30 = pfVar7[2] - pfVar6[2];
            fStack_34 = pfVar7[1] - pfVar6[1];
            fStack_38 = *pfVar7 - *pfVar6;
            iVar5 = *piVar2;
            fVar1 = 1.0 / SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_30 * fStack_30
                              );
            fStack_38 = fVar1 * fStack_38;
            fStack_34 = fStack_34 * fVar1;
            fStack_30 = fStack_30 * fVar1;
            uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), param_1[0x14c],&fStack_38,0);
            iVar10 = iVar12;
            (**(code **)(iVar5 + 0x18))(uVar3,uVar8);
            iVar12 = iVar10;
          }
          iVar11 = iVar11 + 1;
          piVar2 = piStack_2c;
        } while (iVar11 < iVar10);
      }
    }
    else {
      iVar11 = 0;
      iVar12 = iVar10;
      if (0 < iVar10) {
        do {
          if (((int *)piStack_2c[iVar11] != (int *)0x0) &&
             (piVar2 = (int *)(**(code **)(*(int *)piStack_2c[iVar11] + 0xb8))(&PTR_LAB_013f94d4),
             piVar2 != (int *)0x0)) {
            piVar4 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
            pfVar6 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            fStack_30 = pfVar7[2] - pfVar6[2];
            fStack_34 = pfVar7[1] - pfVar6[1];
            fStack_38 = *pfVar7 - *pfVar6;
            fVar1 = 1.0 / SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_30 * fStack_30
                              );
            fStack_38 = fVar1 * fStack_38;
            fStack_34 = fStack_34 * fVar1;
            fStack_30 = fStack_30 * fVar1;
            iVar9 = FUN_00a68fb0(&DAT_01601760,param_1[0x14b] - param_1[0x14a]);
            iVar5 = *piVar2;
            uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), param_1[0x14c],&fStack_38,0);
            iVar10 = iVar12;
            (**(code **)(iVar5 + 0x18))((float)(param_1[0x14a] + iVar9),uVar3);
            iVar12 = iVar10;
          }
          iVar11 = iVar11 + 1;
          piVar2 = piStack_2c;
        } while (iVar11 < iVar10);
      }
    }
  }
  for (; piVar2 < piStack_28; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  if ((piStack_2c != (int *)0x0) && (piStack_2c[-1] != 0)) {
    FUN_00f47380((int)piStack_2c);
  }
  return;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef piStack_2c
#undef piStack_28
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00cb9b90 @ 0x00cb9b90 (SporeApp(V2).c:1403257)
undefined4 * FUN_00cb9b90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cba540 @ 0x00cba540 (SporeApp(V2).c:1403632)
undefined4 * FUN_00cba540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cb8b20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cbad90 @ 0x00cbad90 (SporeApp(V2).c:1403962) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cbad90_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    uVar4 = 0;
    if ((int *)piVar3[4] != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)piVar3[4] + 0xb8))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00cbae14. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00cbae20 @ 0x00cbae20 (SporeApp(V2).c:1403992) [ci_lift, vcall_unknown_this]
void FUN_00cbae20_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00cbae20((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc0))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00cbae70 @ 0x00cbae70 (SporeApp(V2).c:1404011) [code_label]
undefined4 * FUN_00cbae70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00cbaec5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00cbaec5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00cbaec5: ;
  FUN_00cb9780(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00cbb4c0 @ 0x00cbb4c0 (SporeApp(V2).c:1404152) [frame, vcall_this]
void FUN_00cbb4c0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int *piVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this = param_2;
  FUN_00cbae20((undefined4 *)param_2[3]);
  piVar1 = this + 1;
  *piVar1 = (int)piVar1;
  this[2] = (int)piVar1;
  this[3] = 0;
  *(undefined1 *)(this + 4) = 0;
  this[5] = 0;
  local_c = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&local_c,1,0);
  uVar2 = 0;
  if (local_c != 0) {
    do {
      param_2 = (int *)0x0;
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1186577,&param_2,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00cbae70(this,auStack_8,(uint *)&param_2);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0xc0))((void *)(param_2));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_c
#undef auStack_8

// FUN_00cbb590 @ 0x00cbb590 (SporeApp(V2).c:1404192) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00cbb590_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cbb68f();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_014011d0;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00cbb68f: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00cbb68f;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_014011d0;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00cbb6f0 @ 0x00cbb6f0 (SporeApp(V2).c:1404264) [ci_lift, vcall_unknown_this]
void FUN_00cbb6f0_ghidra(undefined4 *param_1)
{
  FUN_00ae6970(param_1 + 0x177);
  if ((int *)param_1[0x176] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x176] + 0xc0))();
  }
  if ((int *)param_1[0x175] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x175] + 4))();
  }
  if ((int *)param_1[0x173] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x173] + 4))();
  }
  FUN_00cbae20((undefined4 *)param_1[0x15f]);
  FUN_00b638b0(param_1 + 0x152);
  if ((int *)param_1[0x147] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x147] + 4))();
  }
  if ((int *)param_1[0x146] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x146] + 8))();
  }
  param_1[0x141] = &PTR_LAB_0145dc98;
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cbbdc0 @ 0x00cbbdc0 (SporeApp(V2).c:1404507) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00cbbdc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00cbbefd();
  extern uint LAB_00cbc1ee();
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  char cVar6;
  uint *extraout_EAX;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  uint *puVar15;
  float10 fVar16;
  ulonglong uVar17;
  longlong lVar18;
  float fVar19;
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar7 = param_1 + 0x152;
  cVar6 = FUN_00feba90((int)piVar7);
  if (cVar6 == '\0') {
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_1[0x174],param_1[0x175]);
    FUN_00bc3130((int)piVar7);
  }
  iVar10 = param_1[0x146];
  uVar17 = FUN_00bc3190((int)piVar7);
  uVar9 = (uint)(uVar17 >> 0x20);
  uStack_38 = uVar9 & 0x80000000;
  puStack_3c = (uint *)0x0;
  fVar16 = FUN_0104bf60(iVar10);
  fVar19 = (float)param_1[0x14d];
  fVar16 = fVar16 * (float10)(float)(-(float10)(longlong)(((ulonglong)uVar9 & 0x80000000) << 0x20) +
                                    (float10)(uVar17 & 0x7fffffffffffffff)) * (float10)0.001;
  param_1[0x150] = (int)(float)fVar16;
  bVar1 = (float)fVar16 < fVar19;
  if (!bVar1) {
    param_1[0x150] = (int)fVar19;
    param_1[0x151] = 2;
  }
  puStack_14 = extraout_EAX;
  if ((float)param_1[0x150] <= 0.0) {
LAB_00cbbeab: ;
    if (bVar1) goto LAB_00cbc1ee;
  }
  else {
    lVar18 = FUN_00bc3190((int)piVar7);
    puStack_14 = (uint *)((uint)lVar18 - param_1[0x15a]);
    if (((int)((ulonglong)lVar18 >> 0x20) - param_1[0x15b] ==
         (uint)((uint)lVar18 < (uint)param_1[0x15a])) && (puStack_14 < (uint *)0xfb))
    goto LAB_00cbbeab;
  }
  if (*(int **)(param_1[0x146] + 0x114) == (int *)0x0) {
    piStack_4c = (int *)0x0;
LAB_00cbbefd: ;
    iStack_50 = -1;
  }
  else {
    piStack_4c = (int *)(**(code **)(**(int **)(param_1[0x146] + 0x114) + 0xb8))((void *)(*(int *)(param_1[0x146] + 0x114)), &PTR_LAB_013f94d4);
    if (piStack_4c == (int *)0x0) goto LAB_00cbbefd;
    iStack_50 = (**(code **)(*piStack_4c + 0x10))((void *)(piStack_4c));
    cVar6 = (**(code **)(*piStack_4c + 0x3c))((void *)(piStack_4c));
    if (cVar6 != '\0') goto LAB_00cbbefd;
  }
  lVar18 = FUN_00bc3190((int)piVar7);
  *(longlong *)(param_1 + 0x15a) = lVar18;
  puStack_14 = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  uStack_c = 0;
  if (0.0 < (float)param_1[0x150]) {
    piVar7 = (int *)FUN_00b3d240();
    iVar10 = *piVar7;
    uVar8 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), param_1[0x150],&puStack_14,1,0,0);
    (**(code **)(iVar10 + 0x48))(uVar8);
  }
  puStack_3c = puStack_10;
  puVar15 = puStack_14;
  if (puStack_14 != puStack_10) {
    do {
      piVar7 = (int *)*puVar15;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
      }
      piVar11 = param_1 + 0x15d;
      piVar5 = (int *)param_1[0x15f];
      piVar14 = piVar11;
      while (piVar2 = piVar5, piVar2 != (int *)0x0) {
        if ((int *)piVar2[4] < piVar7) {
          piVar5 = (int *)*piVar2;
        }
        else {
          piVar5 = (int *)piVar2[1];
          piVar14 = piVar2;
        }
      }
      if ((piVar14 == piVar11) || (piVar7 < (int *)piVar14[4])) {
        piVar14 = piVar11;
      }
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
      }
      if (piVar14 == piVar11) {
        piStack_40 = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
        }
        FUN_00cbae70(param_1 + 0x15c,auStack_34,(uint *)&piStack_40);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
          piVar7 = (int *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), &PTR_LAB_013f94d4);
          if (((piVar7 != (int *)0x0) && (param_1[0x146] != 0)) &&
             ((uVar9 = FUN_0104cd70(param_1[0x146]), (char)uVar9 != '\0' ||
              ((iStack_50 == -1 || (iVar10 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7)), iStack_50 != iVar10)))
              ))) {
            piVar11 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
            pfVar12 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            pfVar13 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
            fStack_24 = pfVar13[2] - pfVar12[2];
            fStack_28 = pfVar13[1] - pfVar12[1];
            fStack_2c = *pfVar13 - *pfVar12;
            piStack_40 = (int *)ghidra_f2p((1.0 / SQRT(fStack_2c * fStack_2c +
                                            fStack_28 * fStack_28 + fStack_24 * fStack_24)));
            fStack_20 = ghidra_p2f((void *)(piStack_40)) * fStack_2c;
            fStack_1c = fStack_28 * ghidra_p2f((void *)(piStack_40));
            fStack_18 = fStack_24 * ghidra_p2f((void *)(piStack_40));
            iVar10 = FUN_00a68fb0(&DAT_01601760,param_1[0x14c] - param_1[0x14b]);
            (**(code **)(*piVar7 + 0x18))
                      ((void *)(piVar7), (float)(param_1[0x14b] + iVar10),iStack_50,param_1[0x14e],&fStack_20,
                       piStack_4c);
          }
        }
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 != puStack_3c);
  }
  puVar15 = puStack_14;
  puVar3 = puStack_10;
  if ((param_1[0x146] != 0) &&
     (uVar9 = FUN_0104cd40(param_1[0x146]), puVar15 = puStack_14, puVar3 = puStack_10,
     (char)uVar9 != '\0')) {
    fVar19 = (float)param_1[0x150];
    pfVar12 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    FUN_00b3d430();
    FUN_00bbec40(pfVar12,fVar19);
    puVar15 = puStack_14;
    puVar3 = puStack_10;
  }
  for (; puVar4 = puStack_10, puVar15 < puStack_10; puVar15 = puVar15 + 1) {
    puStack_10 = puVar3;
    if ((int *)*puVar15 != (int *)0x0) {
      (**(code **)(*(int *)*puVar15 + 0xc0))((void *)(*puVar15));
    }
    puVar3 = puStack_10;
    puStack_10 = puVar4;
  }
  if ((puStack_14 != (uint *)0x0) && (puStack_14[-1] != 0)) {
    puStack_10 = puVar3;
    puStack_14 = (uint *)FUN_00f47380((int)puStack_14);
  }
LAB_00cbc1ee: ;
  return CONCAT31((int3)((uint)puStack_14 >> 8),1);
}
#undef iStack_50
#undef piStack_4c
#undef piStack_40
#undef puStack_3c
#undef uStack_38
#undef auStack_34
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef puStack_14
#undef puStack_10
#undef uStack_c

// FUN_00cbc200 @ 0x00cbc200 (SporeApp(V2).c:1404692) [vcall_this]
void FUN_00cbc200(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    CopyAddRef(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00829110((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00ea0350(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      CopyAddRef(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ea0350(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00cbcaf0 @ 0x00cbcaf0 (SporeApp(V2).c:1405024)
float10 FUN_00cbcaf0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x38);
}

// FUN_00cbcb70 @ 0x00cbcb70 (SporeApp(V2).c:1405032)
undefined4 * FUN_00cbcb70(undefined4 *param_1)
{
  FUN_00cbc930(param_1);
  *param_1 = &PTR_FUN_01476348;
  param_1[1] = &PTR_LAB_01476334;
  param_1[0xd] = &PTR_LAB_01476238;
  param_1[0x42] = &PTR_LAB_01476078;
  param_1[0x141] = &PTR_LAB_0147620c;
  return param_1;
}

// FUN_00cbcc20 @ 0x00cbcc20 (SporeApp(V2).c:1405046)
undefined4 * FUN_00cbcc20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cbb6f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cbce30 @ 0x00cbce30 (SporeApp(V2).c:1405324) [ci_lift, regvars, stackref]
undefined4 FUN_00cbce30_ghidra(void)
{
  undefined4 stack0x00000010;
  undefined4 stack0x0000001c;
  undefined4 stack0x0000003c;
  undefined4 stack0x000000c0;
  float10 fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000038;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float in_stack_000000d0;
  float in_stack_000000d4;
  float in_stack_000000d8;
  float in_stack_000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  void *in_stack_000000e8;
  
  iVar2 = FUN_00b3d350();
  fVar6 = FUN_00b7e4d0(iVar2);
  fVar20 = (float)(fVar6 + (float10)80.0);
  fVar7 = (float10)(in_stack_000000dc - in_stack_000000d0);
  fVar8 = (float10)(in_stack_000000e4 - in_stack_000000d8);
  fVar9 = (float10)(in_stack_000000e0 - in_stack_000000d4);
  fVar10 = (float10)1e-08;
  fVar1 = (float10)1;
  fStack00000008 = (float)(fVar1 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + fVar10));
  fStack00000004 = fStack00000008 * (in_stack_000000dc - in_stack_000000d0);
  fVar11 = fStack00000008 * (in_stack_000000e4 - in_stack_000000d8);
  fStack00000008 = fStack00000008 * (in_stack_000000e0 - in_stack_000000d4);
  fVar7 = (float10)in_stack_000000d4 * (float10)in_stack_000000d4 +
          (float10)in_stack_000000d8 * (float10)in_stack_000000d8 +
          (float10)in_stack_000000d0 * (float10)in_stack_000000d0;
  fStack00000028 = (float)(((fVar6 + (float10)80.0) - SQRT(fVar7)) * (float10)-4.4444445e-05);
  fVar18 = (float)(fVar1 / SQRT(fVar7 + fVar10));
  fVar12 = fVar18 * in_stack_000000d0 * fStack00000004 + fVar18 * in_stack_000000d8 * fVar11 +
           fVar18 * in_stack_000000d4 * fStack00000008;
  fVar11 = fVar11 - fVar12 * fVar18 * in_stack_000000d8;
  fVar6 = (float10)fVar11;
  fStack00000008 = fStack00000008 - fVar12 * fVar18 * in_stack_000000d4;
  fVar7 = (float10)fStack00000008;
  fStack00000004 = fStack00000004 - fVar18 * in_stack_000000d0 * fVar12;
  iVar2 = 0;
  fVar8 = (float10)fStack00000004;
  fStack0000000c = (float)(fVar1 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 + fVar10));
  fStack00000004 = fStack0000000c * fStack00000004;
  fStack00000008 = fStack0000000c * fStack00000008;
  fStack0000000c = fStack0000000c * fVar11;
  fVar18 = in_stack_000000d8;
  fStack0000002c = fVar20;
  do {
    fVar11 = (float)iVar2 * 12.5;
    fStack00000014 = fStack00000008 * fVar11 + in_stack_000000d4;
    fStack00000018 = fStack0000000c * fVar11 + fVar18;
    fStack00000010 = fStack00000004 * fVar11 + in_stack_000000d0;
    pfVar3 = *(float **)((int)in_stack_000000e8 + 4);
    fStack00000024 = (fVar11 - 150.0) * (fVar11 - 150.0) * fStack00000028 + fVar20;
    fVar11 = 1.0 / SQRT(fStack00000010 * fStack00000010 +
                        fStack00000014 * fStack00000014 + fStack00000018 * fStack00000018 + 1e-08);
    fStack0000001c = fVar11 * fStack00000010 * fStack00000024;
    fStack00000020 = fVar11 * fStack00000014 * fStack00000024;
    fStack00000024 = fVar11 * fStack00000018 * fStack00000024;
    if (pfVar3 < *(float **)((int)in_stack_000000e8 + 8)) {
      *(float **)((int)in_stack_000000e8 + 4) = pfVar3 + 3;
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = fStack0000001c;
        pfVar3[1] = fStack00000020;
        pfVar3[2] = fStack00000024;
        fVar18 = in_stack_000000d8;
      }
    }
    else {
      FUN_004b5ad0(in_stack_000000e8,pfVar3,&stack0x0000001c);
      fVar18 = in_stack_000000d8;
      fVar20 = fStack0000002c;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  fVar18 = fVar18 - in_stack_000000e4;
  in_stack_000000d0 = in_stack_000000d0 - in_stack_000000dc;
  in_stack_000000d4 = in_stack_000000d4 - in_stack_000000e0;
  fVar11 = 1.0 / SQRT(in_stack_000000d4 * in_stack_000000d4 +
                      fVar18 * fVar18 + in_stack_000000d0 * in_stack_000000d0 + 1e-08);
  fVar12 = in_stack_000000e0 * in_stack_000000e0 +
           in_stack_000000dc * in_stack_000000dc + in_stack_000000e4 * in_stack_000000e4;
  fStack00000028 = (fStack0000002c - SQRT(fVar12)) * -4.4444445e-05;
  fVar12 = 1.0 / SQRT(fVar12 + 1e-08);
  fVar13 = fVar12 * in_stack_000000dc * fVar11 * in_stack_000000d0 +
           in_stack_000000e4 * fVar12 * fVar11 * fVar18 +
           in_stack_000000e0 * fVar12 * fVar11 * in_stack_000000d4;
  fVar14 = fVar11 * in_stack_000000d0 - fVar12 * in_stack_000000dc * fVar13;
  fVar19 = fVar11 * fVar18 - fVar13 * in_stack_000000e4 * fVar12;
  fVar11 = fVar11 * in_stack_000000d4 - fVar13 * in_stack_000000e0 * fVar12;
  iVar2 = 0;
  fVar18 = 1.0 / SQRT(fVar11 * fVar11 + fVar19 * fVar19 + fVar14 * fVar14 + 1e-08);
  pfVar3 = (float *)&stack0x0000003c;
  do {
    fVar12 = (float)iVar2 * 12.5;
    fVar16 = in_stack_000000e0 + fVar12 * fVar18 * fVar11;
    fVar17 = in_stack_000000e4 + fVar12 * fVar18 * fVar19;
    fVar15 = fVar18 * fVar14 * fVar12 + in_stack_000000dc;
    fVar13 = (fVar12 - 150.0) * (fVar12 - 150.0) * fStack00000028 + fVar20;
    iVar2 = iVar2 + 1;
    fVar12 = 1.0 / SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17 + 1e-08);
    *pfVar3 = fVar12 * fVar15 * fVar13;
    pfVar3[1] = fVar13 * fVar12 * fVar16;
    pfVar3[2] = fVar13 * fVar12 * fVar17;
    pfVar3 = pfVar3 + 3;
  } while (iVar2 < 0xc);
  iVar2 = *(int *)((int)in_stack_000000e8 + 4);
  fStack00000010 = *(float *)(iVar2 + -0xc);
  fStack00000014 = *(float *)(iVar2 + -8);
  fStack00000018 = *(float *)(iVar2 + -4);
  do {
    fStack00000004 = in_stack_000000c0 - fStack00000010;
    fStack00000008 = in_stack_000000c4 - fStack00000014;
    fStack0000000c = in_stack_000000c8 - fStack00000018;
    fVar11 = SQRT(fStack00000008 * fStack00000008 +
                  fStack0000000c * fStack0000000c + fStack00000004 * fStack00000004);
    fVar12 = 1.0 / fVar11;
    fVar18 = 1.0 / SQRT(fStack00000014 * fStack00000014 + fStack00000018 * fStack00000018 +
                        fStack00000010 * fStack00000010 + 1e-08);
    fStack00000038 = fVar18 * fStack00000018;
    fVar13 = fVar18 * fStack00000010 * fStack00000004 * fVar12 +
             fStack00000038 * fVar12 * fStack0000000c +
             fVar18 * fStack00000014 * fVar12 * fStack00000008;
    fStack0000001c = fStack00000004 * fVar12 - fVar18 * fStack00000010 * fVar13;
    fStack00000024 = fVar12 * fStack0000000c - fVar13 * fStack00000038;
    fStack00000020 = fVar12 * fStack00000008 - fVar13 * fVar18 * fStack00000014;
    fVar18 = 1.0 / SQRT(fStack00000020 * fStack00000020 +
                        fStack00000024 * fStack00000024 + fStack0000001c * fStack0000001c + 1e-08);
    fStack00000018 = fVar18 * fStack00000024 * 16.0 + fStack00000018;
    fStack00000014 = fVar18 * fStack00000020 * 16.0 + fStack00000014;
    fStack00000010 = fVar18 * fStack0000001c * 16.0 + fStack00000010;
    pfVar3 = *(float **)((int)in_stack_000000e8 + 4);
    fVar18 = 1.0 / SQRT(fStack00000010 * fStack00000010 +
                        fStack00000014 * fStack00000014 + fStack00000018 * fStack00000018 + 1e-08);
    fStack00000010 = fVar18 * fStack00000010 * fVar20;
    fStack00000014 = fVar18 * fStack00000014 * fVar20;
    fStack00000018 = fVar18 * fStack00000018 * fVar20;
    if (pfVar3 < *(float **)((int)in_stack_000000e8 + 8)) {
      *(float **)((int)in_stack_000000e8 + 4) = pfVar3 + 3;
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = fStack00000010;
        pfVar3[1] = fStack00000014;
        pfVar3[2] = fStack00000018;
      }
    }
    else {
      FUN_004b5ad0(in_stack_000000e8,pfVar3,&stack0x00000010);
      fVar20 = fStack0000002c;
    }
  } while (33.6 <= fVar11);
  puVar5 = &stack0x000000c0;
  iVar2 = 0xc;
  do {
    puVar4 = *(undefined4 **)((int)in_stack_000000e8 + 4);
    if (puVar4 < *(undefined4 **)((int)in_stack_000000e8 + 8)) {
      *(undefined4 **)((int)in_stack_000000e8 + 4) = puVar4 + 3;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        puVar4[2] = puVar5[2];
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_004b5ad0(in_stack_000000e8,puVar4,puVar5);
    }
    puVar5 = puVar5 + -3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_00cc22c0 @ 0x00cc22c0 (SporeApp(V2).c:1407307) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cc22c0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  char *pcVar10;
  undefined *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  uint uVar17;
#define local_72 GHIDRA_FVAR(byte, 0x72)
#define afStack_6c GHIDRA_FARR(float, [4], 0x6c)
#define afStack_5c GHIDRA_FARR(float, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  FUN_00b3d240();
  if (param_1 == 0) {
    if ((((param_2 == (int *)0x0) || (iVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0xb033b403), iVar4 == 0)
         ) || (*(int *)(iVar4 + 0x714) != 0)) ||
       (iVar4 = FUN_0104bef0(*(int *)((int)this + 0x518)), iVar4 == 0)) {
      uVar3 = EA_UTFWinExtras_WinXHTML_GetDocument(*(int *)((int)this + 0x518));
    }
    else {
      uVar3 = FUN_0104bef0(*(int *)((int)this + 0x518));
    }
  }
  else if ((param_1 == 1) || (param_1 != 2)) {
    uVar3 = FUN_0104bf10(*(int *)((int)this + 0x518));
  }
  else {
    uVar3 = FUN_0104bf20(*(int *)((int)this + 0x518));
  }
  local_72 = 0;
  bVar2 = false;
  if (*(int *)((int)this + 0x518) != 0) {
    iVar4 = FUN_0104c100(*(int *)((int)this + 0x518));
    if (iVar4 == 0xeb54070) {
      bVar2 = true;
    }
    else {
      local_72 = FUN_0104cd00(*(int *)((int)this + 0x518));
    }
  }
  piVar1 = *(int **)((int)this + 0x5cc);
  piVar12 = (int *)((int)this + 0x5cc);
  *piVar12 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (param_2 == (int *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)(**(code **)(*param_2 + 0xc))((void *)(param_2), &PTR_LAB_013f94d4);
  }
  if ((param_1 == 0) && (pvVar5 != (void *)0x0)) {
    piVar6 = (int *)FUN_00bfcc80(pvVar5,uVar3);
    piVar1 = (int *)*piVar12;
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *piVar12 = (int)piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    piVar6 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar12;
    if (piVar1 != (int *)0x0) {
      *piVar12 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar3,0,piVar12);
  }
  if (*piVar12 != 0) {
    uStack_34 = DAT_0169aa18;
    uStack_30 = DAT_0169aa1c;
    sStack_36 = 0;
    uStack_2c = DAT_0169aa20;
    uStack_38 = 0;
    fStack_28 = 1.0;
    FUN_0041cb40(afStack_24,&DAT_0169a9f4);
    piVar12 = (int *)((int)this + 0x34);
    puVar7 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    uStack_34 = *puVar7;
    uStack_30 = puVar7[1];
    uStack_2c = puVar7[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    if (local_72 == 0) {
      if (bVar2) {
        pfVar8 = (float *)((int)this + 0x5a8);
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        pfVar9 = (float *)(**(code **)(*piVar12 + 0x5c))((void *)(piVar12), afStack_6c);
        pfVar8 = (float *)FUN_0069b440(afStack_5c,pfVar9,pfVar8);
      }
    }
    else {
      uVar3 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
      pfVar8 = afStack_6c;
      pvVar5 = (void *)FUN_00b3d350();
      pfVar8 = (float *)FUN_00b7f190(pvVar5,pfVar8,uVar3);
      pfVar8 = FUN_004a9b40(afStack_5c,pfVar8);
    }
    pfVar9 = afStack_24;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 1;
    iVar4 = FUN_01021080();
    if (iVar4 != 0) {
      fVar15 = (float10)(**(code **)(**(int **)(*(int *)((int)this + 0x518) + 0x114) + 0x34))((void *)(*(int *)(*(int *)((int)this + 0x518) + 0x114)));
      fStack_28 = (float)fVar15;
      sStack_36 = sStack_36 + 1;
    }
    iVar4 = FUN_0104c100(*(int *)((int)this + 0x518));
    if (iVar4 == -0x13bc64c1) {
      pfVar8 = afStack_6c;
      pvVar5 = (void *)FUN_01021300();
      FUN_00c32cd0(pvVar5,pfVar8);
      (**(code **)(**(int **)((int)this + 0x5cc) + 0x40))((void *)(*(int *)((int)this + 0x5cc)), 5,afStack_6c,1);
    }
    (**(code **)(**(int **)((int)this + 0x5cc) + 0x18))((void *)(*(int *)((int)this + 0x5cc)), &uStack_38);
    (**(code **)(**(int **)((int)this + 0x5cc) + 8))((void *)(*(int *)((int)this + 0x5cc)), 0);
    if (*(int *)((int)this + 0x538) == 0xb) {
      pvVar5 = (void *)FUN_00b3d300();
      pcVar10 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      pfVar8 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
      pvVar5 = (void *)FUN_00ac9310((int *)(pcVar10 + 4),pfVar8);
      if (pvVar5 != (void *)0x0) {
        cCity_SetTarget810(pvVar5,*(int **)((int)this + 0x5cc));
      }
    }
  }
  iVar4 = *(int *)((int)this + 0x538);
  if (((iVar4 == 0xe) || (iVar4 == 0xf)) || (iVar4 == 10)) {
    pfVar8 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    pvVar5 = (void *)FUN_00b3d480();
    FUN_00ac8530(pvVar5,pfVar8);
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c10) {
    iVar4 = (**(code **)(*(int *)((int)this + 0x504) + 0x18))((void *)((int)this + 0x504));
    if (iVar4 == 0) {
      iVar14 = *(int *)((int)this + 0x34);
      iVar13 = -1;
    }
    else {
      piVar12 = (int *)(**(code **)(*(int *)((int)this + 0x504) + 0x18))((void *)((int)this + 0x504));
      iVar13 = (**(code **)(*piVar12 + 0x10))((void *)(piVar12));
      iVar14 = *(int *)((int)this + 0x34);
    }
    uVar17 = (uint)(iVar4 == 0);
    fVar16 = *(float *)((int)this + 0x534);
    pfVar8 = (float *)(**(code **)(iVar14 + 0x2c))();
    FUN_00c03260();
    FUN_00f315a0(pfVar8,fVar16,uVar17,iVar13);
  }
  return;
}
#undef local_72
#undef afStack_6c
#undef afStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef afStack_24

// FUN_00cc28c0 @ 0x00cc28c0 (SporeApp(V2).c:1407554)
undefined4 * FUN_00cc28c0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *param_1 = &PTR_FUN_014767c8;
  return param_1;
}

// FUN_00cc2c90 @ 0x00cc2c90 (SporeApp(V2).c:1407655)
undefined4 * FUN_00cc2c90(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_014767fc;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}

// FUN_00cc2cb0 @ 0x00cc2cb0 (SporeApp(V2).c:1407667) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cc2cb0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014767fc;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 0xc))(0);
    piVar1 = (int *)param_1[0xd];
    if (piVar1 != (int *)0x0) {
      param_1[0xd] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 0xc))(0);
    piVar1 = (int *)param_1[0xe];
    if (piVar1 != (int *)0x0) {
      param_1[0xe] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00cc4160 @ 0x00cc4160 (SporeApp(V2).c:1408049)
void FUN_00cc4160(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00cc4200;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00cc4200: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00cc4fa0 @ 0x00cc4fa0 (SporeApp(V2).c:1408106) [frame, vcall_this]
void FUN_00cc4fa0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar3 = 0;
  uVar4 = *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2;
  if (uVar4 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xd0) + uVar3 * 4);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_00401010();
        local_4 = 0;
        local_2 = 4;
        local_8 = 0x609b763;
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), iVar1 + 0x504,&local_8);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}
#undef local_8
#undef local_4
#undef local_2

// FUN_00cc5070 @ 0x00cc5070 (SporeApp(V2).c:1408137) [ci_lift, frame, vcall_this]
#undef DAT_015812c0
#define DAT_015812c0 (*(undefined4 *)GIMG(0x15812c0))
longlong FUN_00cc5070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int **ppiVar2;
  longlong lVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x60),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (local_4 != (int *)((int)this + 100)) {
    lVar3 = FUN_00bc3190((int)(local_4 + 6));
    local_4 = (int *)0x0;
    ppiVar2 = &param_1;
    if (DAT_015812c0 - (int)lVar3 < 1) {
      ppiVar2 = &local_4;
    }
    return (longlong)(int)*ppiVar2;
  }
  return 0;
}
#undef local_4
#undef DAT_015812c0
#define DAT_015812c0 (*(int *)GIMG(0x15812c0))

// FUN_00cc5170 @ 0x00cc5170 (SporeApp(V2).c:1408183) [frame, vcall_this]
void FUN_00cc5170(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x60),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (local_4 != (void *)((int)this + 100)) {
    param_1 = DAT_015812c8;
    FUN_00b638c0((void *)((int)local_4 + 0x18),(uint)DAT_015812c8);
    return;
  }
  return;
}
#undef local_4

// FUN_00cc51e0 @ 0x00cc51e0 (SporeApp(V2).c:1408208)
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 * FUN_00cc51e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014768b0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0147688c;
  FUN_00b5b690((int)this);
  if (DAT_0169b054 == this) {
    DAT_0169b054 = (void *)0x0;
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc5230 @ 0x00cc5230 (SporeApp(V2).c:1408227) [vcall_this]
int * FUN_00cc5230(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(char *)((int)this + 0x20) = (char)param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  return this;
}

// FUN_00cc5290 @ 0x00cc5290 (SporeApp(V2).c:1408251) [vcall_this]
void FUN_00cc5290(void)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined **ppuVar5;
  
  iVar4 = FUN_00b3d350();
  puVar3 = DAT_0157ea24;
  if (iVar4 != 0) {
    iVar4 = FUN_00b3d350();
    piVar1 = *(int **)(iVar4 + 0x24);
    ppuVar5 = (undefined **)PTR_LOOP_0157ea20;
    puVar3 = DAT_0157ea24;
    if (piVar1 != (int *)0x0) {
      for (; puVar3 = DAT_0157ea24, ppuVar5 != &PTR_LOOP_0157ea1c;
          ppuVar5 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar5)) {
        if (ppuVar5[4] != (undefined *)0xffffffff) {
          (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), ppuVar5[4]);
        }
      }
    }
  }
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  PTR_LOOP_0157ea1c = (undefined *)&PTR_LOOP_0157ea1c;
  PTR_LOOP_0157ea20 = (undefined *)&PTR_LOOP_0157ea1c;
  DAT_0157ea24 = (undefined4 *)0x0;
  DAT_0157ea28 = 0;
  DAT_0157ea2c = 0;
  return;
}

// FUN_00cc5340 @ 0x00cc5340 (SporeApp(V2).c:1408292) [ci_lift, vcall_unknown_this]
void FUN_00cc5340_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  FUN_00b638b0(param_2 + 6);
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 4))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_00cc5390 @ 0x00cc5390 (SporeApp(V2).c:1408311) [ci_lift, vcall_unknown_this]
void FUN_00cc5390_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00cc5390((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00b638b0(param_1 + 6);
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00cc53e0 @ 0x00cc53e0 (SporeApp(V2).c:1408331) [vcall_this]
int * FUN_00cc53e0(void *this, int *param_1, int param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_2 + 0x18);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  return this;
}

// FUN_00cc5440 @ 0x00cc5440 (SporeApp(V2).c:1408355)
void FUN_00cc5440(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x24) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x24,"Simulator",0);
    }
    FUN_00b7f710(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x24) * 9;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 9;
  }
  return;
}

// FUN_00cc54f0 @ 0x00cc54f0 (SporeApp(V2).c:1408383) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cc54f0_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    uVar4 = 0;
    if ((int *)piVar3[4] != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)piVar3[4] + 0xc))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00b638d0(piVar3 + 6,param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00cc5583. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00cc5590 @ 0x00cc5590 (SporeApp(V2).c:1408415) [ci_lift, unknown_ret]
undefined4 FUN_00cc5590_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00cc5230(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc57c0 @ 0x00cc57c0 (SporeApp(V2).c:1408476) [code_label]
undefined4 * FUN_00cc57c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00cc5815();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00cc5815;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00cc5815: ;
  FUN_00cc5590(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00cc5b30 @ 0x00cc5b30 (SporeApp(V2).c:1408654)
undefined4 * FUN_00cc5b30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cc5610(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cc5b50 @ 0x00cc5b50 (SporeApp(V2).c:1408666)
void FUN_00cc5b50(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  
  FUN_00cc5390(*(undefined4 **)(param_1 + 0x6c));
  iVar1 = param_1 + 100;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x68) = iVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_00cc5290();
  FUN_0050f740((void *)(param_1 + 0x7c),*(undefined4 **)(param_1 + 0x7c),
               *(undefined4 **)(param_1 + 0x80));
  _Src = *(void **)(param_1 + 0xd4);
  _Dst = *(void **)(param_1 + 0xd0);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00cc5bc0 @ 0x00cc5bc0 (SporeApp(V2).c:1408692)
void FUN_00cc5bc0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  
  pvVar4 = (void *)FUN_00401090();
  iVar5 = FUN_004df420(pvVar4);
  FUN_0041e4d0(param_1,(*(int *)((int)this + 0xd4) - *(int *)((int)this + 0xd0) >> 2) +
                       (param_1[1] - *param_1) / 0xc);
  piVar1 = *(int **)((int)this + 0xd4);
  for (piVar6 = *(int **)((int)this + 0xd0); piVar6 != piVar1; piVar6 = piVar6 + 1) {
    iVar2 = *piVar6;
    if ((iVar2 != 0) && (iVar2 != iVar5)) {
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 < (undefined4 *)param_1[2]) {
        param_1[1] = (int)(puVar3 + 3);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar2 + 0x504);
          puVar3[1] = *(undefined4 *)(iVar2 + 0x508);
          puVar3[2] = *(undefined4 *)(iVar2 + 0x50c);
        }
      }
      else {
        FUN_004e3e10(param_1,puVar3,(undefined4 *)(iVar2 + 0x504));
      }
    }
  }
  return;
}

// FUN_00cc5c70 @ 0x00cc5c70 (SporeApp(V2).c:1408729) [frame]
undefined4 * FUN_00cc5c70(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00cc5590(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00cc5590(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00cc5590(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00cc57c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00cc5d40 @ 0x00cc5d40 (SporeApp(V2).c:1408760) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cc5d40_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  int *this;
  int *piVar1;
  uint uVar2;
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define cStack_4c GHIDRA_FVAR(char, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined1, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define apiStack_28 GHIDRA_FARR(int *, [2], 0x28)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  FUN_00cc5390((undefined4 *)param_2[3]);
  piVar1 = this + 1;
  *piVar1 = (int)piVar1;
  this[2] = (int)piVar1;
  this[3] = 0;
  *(undefined1 *)(this + 4) = 0;
  this[5] = 0;
  local_54 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&local_54,1,0);
  uVar2 = 0;
  if (local_54 != 0) {
    do {
      param_2 = (int *)0x0;
      FUN_00b63890(auStack_48);
      piVar1 = param_2;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xce9f6639,&param_2,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00b63930(&local_54,param_1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      apiStack_28[0] = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      uStack_18 = uStack_40;
      uStack_14 = uStack_3c;
      uStack_10 = uStack_38;
      uStack_c = uStack_34;
      uStack_8 = uStack_30;
      uStack_4 = uStack_2c;
      uStack_1c = 0;
      ppuStack_20 = &PTR_FUN_01464448;
      FUN_00cc57c0(this,&iStack_50,(uint *)apiStack_28);
      FUN_00b638b0(&ppuStack_20);
      if (apiStack_28[0] != (int *)0x0) {
        (**(code **)(*apiStack_28[0] + 4))();
      }
      if (cStack_4c == '\0') {
        *(undefined4 *)(iStack_50 + 0x20) = uStack_40;
        *(undefined4 *)(iStack_50 + 0x24) = uStack_3c;
        *(undefined4 *)(iStack_50 + 0x28) = uStack_38;
        *(undefined4 *)(iStack_50 + 0x2c) = uStack_34;
        *(undefined1 *)(iStack_50 + 0x30) = uStack_30;
        *(undefined4 *)(iStack_50 + 0x34) = uStack_2c;
      }
      FUN_00b638b0(auStack_48);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_54);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_54
#undef iStack_50
#undef cStack_4c
#undef auStack_48
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef apiStack_28
#undef ppuStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00cc5ee0 @ 0x00cc5ee0 (SporeApp(V2).c:1408850) [ci_lift, frame, vcall_unknown_this]
int * FUN_00cc5ee0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_48 GHIDRA_FARR(undefined4, [8], 0x48)
#define local_28 GHIDRA_FARR(int *, [2], 0x28)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  puVar1 = param_1;
  puVar5 = (uint *)((int)this + 4);
  puVar6 = puVar5;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar6 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar6 == puVar5) || (*param_1 < puVar6[4])) {
    puVar4 = FUN_00b63890(local_48);
    puVar5 = (uint *)FUN_00cc53e0(local_28,(int *)puVar1,(int)puVar4);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00cc5c70(this,&param_1,(int *)puVar6,puVar5);
    puVar6 = param_1;
    FUN_00b638b0(local_20);
    if (local_28[0] != (int *)0x0) {
      (**(code **)(*local_28[0] + 4))();
    }
    FUN_00b638b0(local_48);
  }
  return (int *)(puVar6 + 6);
}
#undef local_48
#undef local_28
#undef local_20

// FUN_00cc5f80 @ 0x00cc5f80 (SporeApp(V2).c:1408896) [code_label]
void FUN_00cc5f80(void)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_00b3d300();
  FUN_00bfc5f0(iVar1);
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  uVar4 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      FUN_00cc5850(*(int **)(*(int *)(pcVar2 + 4) + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}

// FUN_00cc6fc0 @ 0x00cc6fc0 (SporeApp(V2).c:1409179) [frame]
void FUN_00cc6fc0(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  void *this;
  int iVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  this = (void *)FUN_00401090();
  _Src = *(void **)(param_1 + 0xd4);
  _Dst = *(void **)(param_1 + 0xd0);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar2 = (*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) / 0xc;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      local_4 = FUN_004df550(this,(uint *)(*(int *)(param_1 + 0x7c) + iVar3));
      puVar1 = *(undefined4 **)(param_1 + 0xd4);
      if (puVar1 < *(undefined4 **)(param_1 + 0xd8)) {
        *(undefined4 **)(param_1 + 0xd4) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_4;
        }
      }
      else {
        FUN_00b96600((void *)(param_1 + 0xd0),puVar1,&local_4);
      }
      iVar3 = iVar3 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00cc5f80();
  return;
}
#undef local_4

// SP_cCastingManager_SetCinematicBasedVignetteID @ 0x00cc7070 (SporeApp(V2).c:1409220)
int SP_cCastingManager_SetCinematicBasedVignetteID(int param_1)
{
  return param_1 + 0x984;
}

// FUN_00cc7aa0 @ 0x00cc7aa0 (SporeApp(V2).c:1409498)
void FUN_00cc7aa0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00cc7b76;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"Simulator",0);
LAB_00cc7b76: ;
  puVar3 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_00cc7bf0 @ 0x00cc7bf0 (SporeApp(V2).c:1409565)
undefined4 * FUN_00cc7bf0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
  }
  FUN_00720d70(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00cc7c90 @ 0x00cc7c90 (SporeApp(V2).c:1409600)
int FUN_00cc7c90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00cc7aa0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// FUN_00cc7d20 @ 0x00cc7d20 (SporeApp(V2).c:1409628)
void FUN_00cc7d20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0x18) < uVar2) {
    puVar4 = FUN_00cc7bf0(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 6;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 6;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0x18;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00720250(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00720250(param_1,param_1 + uVar3 * 6,puVar4);
  FUN_00720d70(&param_2,param_1 + uVar3 * 6,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00cc7e10 @ 0x00cc7e10 (SporeApp(V2).c:1409664)
void FUN_00cc7e10(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 500;
  puVar1 = param_1 + 8;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0x260;
  puVar1 = param_1 + 0x267;
  param_1[0x265] = puVar1;
  param_1[0x262] = puVar1;
  param_1[0x261] = puVar1;
  param_1[0x263] = param_1 + 0x4bf;
  return;
}

// FUN_00cc7e60 @ 0x00cc7e60 (SporeApp(V2).c:1409685)
undefined4 FUN_00cc7e60(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (puVar2 + 6 < puVar1) {
      FUN_00720250(puVar2 + 6,puVar1,puVar2);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x18;
    return 1;
  }
  return 0;
}

// FUN_00cc7ed0 @ 0x00cc7ed0 (SporeApp(V2).c:1409708) [ci_lift, unknown_ret]
undefined4 FUN_00cc7ed0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00612db0((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00cc7c90(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc7f30 @ 0x00cc7f30 (SporeApp(V2).c:1409731) [ci_lift, unknown_ret]
undefined4 FUN_00cc7f30_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00612db0((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00cc7c90(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc7f90 @ 0x00cc7f90 (SporeApp(V2).c:1409754) [ci_lift, regvars, stackref]
void FUN_00cc7f90_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00cc7e60((void *)(param_1 + 8),(uint *)&stack0x00000004);
  return;
}

// FUN_00cc7fa0 @ 0x00cc7fa0 (SporeApp(V2).c:1409763)
void FUN_00cc7fa0(int *param_1, undefined4 *param_2)
{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar1 = (uint *)param_2[1];
  for (puVar6 = (uint *)*param_2; puVar6 != puVar1; puVar6 = puVar6 + 6) {
    puVar2 = (uint *)param_1[1];
    puVar3 = (undefined4 *)*puVar6;
    param_2 = puVar3;
    puVar4 = (uint *)FUN_00612db0(*param_1,(int)puVar2,(uint *)&param_2);
    if (((puVar4 == puVar2) || (puVar3 < (undefined4 *)*puVar4)) ||
       (puVar5 = puVar4, puVar4 == puVar4 + 6)) {
      puVar5 = puVar2;
    }
    if (puVar5 != puVar2) {
      if (((puVar4 == puVar2) || (puVar3 < (undefined4 *)*puVar4)) || (puVar4 == puVar4 + 6)) {
        puVar4 = puVar2;
      }
      if (puVar4 != puVar2) {
        if (puVar4 + 6 < puVar2) {
          FUN_00720250(puVar4 + 6,puVar2,puVar4);
        }
        param_1[1] = param_1[1] + -0x18;
      }
    }
  }
  return;
}

// FUN_00cc8040 @ 0x00cc8040 (SporeApp(V2).c:1409800) [frame]
uint * FUN_00cc8040(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(uint, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_18[0] = *param_1;
    local_1c = local_1c & 0xffff0000;
    local_8 = 0;
    local_4 = local_1c;
    puVar2 = (uint *)FUN_00cc7ed0(this,puVar2,local_18);
  }
  return puVar2 + 1;
}
#undef local_1c
#undef local_18
#undef local_8
#undef local_4

// FUN_00cc80c0 @ 0x00cc80c0 (SporeApp(V2).c:1409824) [frame]
uint * FUN_00cc80c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(uint, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_18[0] = *param_1;
    local_1c = local_1c & 0xffff0000;
    local_8 = 0;
    local_4 = local_1c;
    puVar2 = (uint *)FUN_00cc7f30(this,puVar2,local_18);
  }
  return puVar2 + 1;
}
#undef local_1c
#undef local_18
#undef local_8
#undef local_4

// FUN_00cc87f0 @ 0x00cc87f0 (SporeApp(V2).c:1410169)
undefined4 FUN_00cc87f0(int param_1)
{
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(char *)(param_1 + 0x15) == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_00cc8810 @ 0x00cc8810 (SporeApp(V2).c:1410180)
undefined4 FUN_00cc8810(int param_1)
{
  if ((*(char *)(param_1 + 0x17) == '\0') && (*(char *)(param_1 + 0x16) == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_00cc88e0 @ 0x00cc88e0 (SporeApp(V2).c:1410230)
undefined4 FUN_00cc88e0(undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 9: ;
    return 2;
  case 4: ;
  case 5: ;
  case 6: ;
    return 1;
  case 7: ;
  case 8: ;
    return 3;
  default: ;
    return 4;
  case 0xb: ;
    return 0;
  }
}

// FUN_00cc8990 @ 0x00cc8990 (SporeApp(V2).c:1410283) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cc8990_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00cd40b0();
  iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  return (undefined4)rw_movie_BufferedWriter_GetBuffer(*(int *)(iVar2 + 0x4c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc89f0 @ 0x00cc89f0 (SporeApp(V2).c:1410297)
uint FUN_00cc89f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0xffffffff;
  iVar3 = 0x7fffffff;
  iVar4 = (int)this + 0x178;
  if (param_1 == '\0') {
    iVar4 = (int)this + 0x218;
  }
  uVar2 = 0;
  do {
    iVar1 = *(int *)(iVar4 + uVar2 * 4);
    if (iVar1 < 1) {
      return uVar2;
    }
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
      uVar5 = uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x28);
  return uVar5;
}

// FUN_00cc8aa0 @ 0x00cc8aa0 (SporeApp(V2).c:1410354) [vcall_this]
void FUN_00cc8aa0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x4c) != (void *)0x0) {
    piVar1 = FUN_00e012b0(*(void **)((int)this + 0x4c),0x6454b47);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    }
    piVar1 = FUN_00e012b0(*(void **)((int)this + 0x4c),0x652a628);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    }
    piVar1 = FUN_00e012b0(*(void **)((int)this + 0x4c),0x44827b8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,(char)param_1 == '\0');
    }
  }
  return;
}

// FUN_00cc8b10 @ 0x00cc8b10 (SporeApp(V2).c:1410378) [ci_lift, unknown_ret]
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 FUN_00cc8b10_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0169b054 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0169b054 = FUN_00cc5a70(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0169b054 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc8b50 @ 0x00cc8b50 (SporeApp(V2).c:1410396)
void FUN_00cc8b50(int param_1, int param_2, int param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x18) {
    *(undefined4 *)(param_3 + -0x18) = *(undefined4 *)(param_2 + -0x18);
    *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
    *(undefined4 *)(param_3 + -0x10) = *(undefined4 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -0x18;
  }
  return;
}

// FUN_00cc8ba0 @ 0x00cc8ba0 (SporeApp(V2).c:1410413) [vcall_this]
void FUN_00cc8ba0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 8);
  iVar3 = 6;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x88))((void *)(*piVar2));
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00cc90a0 @ 0x00cc90a0 (SporeApp(V2).c:1410658) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00cc90a0_ghidra(void *this, int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar2 = FUN_00c22dc0((int)param_1);
    iVar3 = FUN_00cc88e0(uVar2);
    return (undefined4)FUN_00e24c90(*(void **)((int)this + iVar3 * 4 + 8),param_1);
  }
  return (undefined4)FUN_00e24c90(*(void **)((int)this + 0x1c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc90f0 @ 0x00cc90f0 (SporeApp(V2).c:1410678) [ci_lift, regvars, vcall_this]
void FUN_00cc90f0_ghidra(void *this, int *param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char unaff_BL;
  int unaff_retaddr;
  
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    iVar2 = FUN_00cc88e0(param_2);
  }
  else {
    iVar2 = 5;
  }
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar3 = FUN_00c22dc0((int)param_1);
    param_2 = FUN_00cc88e0(uVar3);
  }
  else {
    param_2 = 5;
  }
  if (iVar2 != param_2) {
    piVar4 = (int *)FUN_00e24c90(*(void **)((int)this + iVar2 * 4 + 8),param_1);
    (**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
    (**(code **)(**(int **)((int)this + iVar2 * 4 + 8) + 0xa8))((void *)(*(int *)((int)this + iVar2 * 4 + 8)), piVar4,1);
    FUN_00cc8ed0(this,param_1);
    if (unaff_BL != '\0') {
      piVar4 = (int *)FUN_00e24c90(*(void **)((int)this + unaff_retaddr * 4 + 8),param_1);
      (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 2);
    }
  }
  return;
}

// FUN_00cc91b0 @ 0x00cc91b0 (SporeApp(V2).c:1410718) [vcall_this]
void FUN_00cc91b0(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)this + 8);
  iVar2 = 6;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc0))((void *)(*piVar1), param_1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00cc91e0 @ 0x00cc91e0 (SporeApp(V2).c:1410738) [ci_lift, unknown_ret]
undefined4 FUN_00cc91e0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)(param_1 + 8);
  iVar2 = 0;
  iVar3 = 0;
  iVar6 = 0;
  piVar4 = piVar5;
  do {
    if ((iVar6 != 5) && (*piVar4 != 0)) {
      iVar1 = FUN_00e23250(*piVar4);
      iVar2 = iVar2 + iVar1;
      iVar3 = iVar3 + (*(int *)(*piVar4 + 0xa8) - *(int *)(*piVar4 + 0xa4) >> 3);
    }
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar6 < 6);
  iVar6 = 6;
  if (iVar2 == iVar3) {
    do {
      if ((int *)*piVar5 != (int *)0x0) {
        FUN_00e21960((int *)*piVar5);
      }
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    return GHIDRA_UNKNOWN_RET;
  }
  do {
    if ((int *)*piVar5 != (int *)0x0) {
      FUN_00e21980((int *)*piVar5);
    }
    piVar5 = piVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc9270 @ 0x00cc9270 (SporeApp(V2).c:1410785) [frame, vcall_this]
void FUN_00cc9270(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  bVar2 = false;
  piVar5 = (int *)((int)this + 8);
  iVar4 = 6;
  do {
    piVar1 = (int *)*piVar5;
    if ((piVar1 != (int *)0x0) && (piVar1[0x2a] - piVar1[0x29] >> 3 != 0)) {
      if (bVar2) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x9c))((void *)(piVar1), local_20);
        fVar6 = *param_1;
        if (*pfVar3 <= *param_1) {
          fVar6 = *pfVar3;
        }
        *param_1 = fVar6;
        fVar6 = param_1[1];
        if (pfVar3[1] <= param_1[1]) {
          fVar6 = pfVar3[1];
        }
        param_1[1] = fVar6;
        fVar6 = param_1[2];
        if (param_1[2] <= pfVar3[2]) {
          fVar6 = pfVar3[2];
        }
        param_1[2] = fVar6;
        fVar6 = param_1[3];
        if (param_1[3] <= pfVar3[3]) {
          fVar6 = pfVar3[3];
        }
        param_1[3] = fVar6;
      }
      else {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x9c))((void *)(piVar1), local_10);
        *param_1 = *pfVar3;
        bVar2 = true;
        param_1[1] = pfVar3[1];
        param_1[2] = pfVar3[2];
        param_1[3] = pfVar3[3];
      }
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
#undef local_20
#undef local_10

// FUN_00cc9360 @ 0x00cc9360 (SporeApp(V2).c:1410843) [regvars]
undefined4 FUN_00cc9360(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar4 = (int *)(param_1 + 8);
  do {
    if ((iVar5 != 5) && (*piVar4 != 0)) {
      iVar1 = *piVar4;
      iVar2 = *(int *)(iVar1 + 0xa8);
      iVar3 = *(int *)(iVar1 + 0xa4);
      in_EAX = FUN_00e23250(iVar1);
      if (in_EAX < (uint)(iVar2 - iVar3 >> 3)) {
        return in_EAX & 0xffffff00;
      }
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 6);
  return CONCAT31((int3)(in_EAX >> 8),1);
}
