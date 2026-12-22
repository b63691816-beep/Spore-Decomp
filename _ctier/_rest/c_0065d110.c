/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0065d490 @ 0x0065d490 (SporeApp(V2).c:325243)
void FUN_0065d490(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 4;
  uVar3 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 2;
  uVar1 = uVar2 / uVar3;
  *(uint *)(param_1 + 0xa8) = uVar1;
  if (uVar1 * uVar3 - uVar2 != 0) {
    *(uint *)(param_1 + 0xa8) = uVar1 + 1;
  }
  FUN_0065cc50(param_1);
  return;
}

// FUN_0065d6a0 @ 0x0065d6a0 (SporeApp(V2).c:325342)
int * FUN_0065d6a0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 8);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_0065dc40 @ 0x0065dc40 (SporeApp(V2).c:325591)
undefined4 * FUN_0065dc40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0065d860(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0065ded0 @ 0x0065ded0 (SporeApp(V2).c:325692) [vcall_this]
undefined4 * FUN_0065ded0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = FUN_00e99140(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 4) + 1;
    piVar3 = puVar1 + 3;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_0065df30 @ 0x0065df30 (SporeApp(V2).c:325717) [vcall_this]
void FUN_0065df30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar1[2] = puVar1[-2];
      puVar3 = (undefined4 *)puVar1[-1];
      puVar1[3] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
    }
    FUN_0065ce10((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    sym_4AssetInfo_d83d70(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_0065dfee;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Editor",0);
LAB_0065dfee: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_0065cdc0(puVar1,param_1,local_8);
  FUN_0065c750((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar1 = (undefined4 *)param_2[3];
    puVar3[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_0065cdc0(param_1,puVar1,puVar3 + 4);
  FUN_0065c750((int)param_1,(int)puVar1,(int)(puVar3 + 4));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_0065e0a0 @ 0x0065e0a0 (SporeApp(V2).c:325789) [vcall_this]
void FUN_0065e0a0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00e25bd0((void *)(param_1 + 0xb0),*(int **)(param_1 + 0xb0),*(int **)(param_1 + 0xb4));
    FUN_00997140(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  return;
}

// FUN_0065e6d0 @ 0x0065e6d0 (SporeApp(V2).c:326059) [frame, vcall_this]
void FUN_0065e6d0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined4, [3], 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = 0;
    }
  }
  else {
    local_4 = (int *)0x0;
    FUN_0065df30(param_1,puVar1,local_10);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0065e712. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 4))((void *)(local_4));
      return;
    }
  }
  return;
}
#undef local_10
#undef local_4

// FUN_0065ef10 @ 0x0065ef10 (SporeApp(V2).c:326389) [vcall_this]
void FUN_0065ef10(int param_1)
{
  FUN_0065e720((void *)(param_1 + -0xc));
  (**(code **)(**(int **)(param_1 + 0x74) + 0x90))((void *)(*(int *)(param_1 + 0x74)));
  return;
}

// FUN_0065ef30 @ 0x0065ef30 (SporeApp(V2).c:326399) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_0065ef30_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0xf0);
  char param_2 = (char)param_2_;
  char cVar1;
  int iVar2;
  uint3 uVar8;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar9;
  uint uVar10;
  int unaff_EBP;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
#define auStack_ec GHIDRA_FARR(undefined4, [9], 0xec)
#define auStack_c8 GHIDRA_FARR(undefined4, [3], 0xc8)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define puStack_7c GHIDRA_FVAR(uint *, 0x7c)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define auStack_64 GHIDRA_FARR(undefined4, [3], 0x64)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FARR(undefined1, [16], 0x54)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  FUN_005687d0(*(int *)((int)this + 0xdc),*(uint *)((int)this + 0xe0));
  *(undefined4 *)((int)this + 0xe4) = 0;
  FUN_005687d0(*(int *)((int)this + 0xfc),*(uint *)((int)this + 0x100));
  *(undefined4 *)((int)this + 0x104) = 0;
  FUN_005687d0(*(int *)((int)this + 0x11c),*(uint *)((int)this + 0x120));
  *(undefined4 *)((int)this + 0x124) = 0;
  FUN_0065ded0((undefined4 *)((int)this + 0xc4),*(undefined4 **)((int)this + 0xc4),
               *(undefined4 **)((int)this + 200));
  iVar2 = FUN_0067cb30();
  iVar9 = *(int *)(iVar2 + 0xb4);
  iVar2 = *(int *)(iVar2 + 0xb8);
  uVar8 = (uint3)((uint)iVar2 >> 8);
  if (iVar9 != iVar2) {
    while (*(int *)(iVar9 + 100) != param_1) {
      iVar9 = iVar9 + 0x70;
      if (iVar9 == iVar2) {
        return (uint)uVar8 << 8;
      }
    }
    if (iVar9 != iVar2) {
      if ((undefined4 *)(iVar9 + 0x54) != (undefined4 *)((int)this + 0x138)) {
        FUN_00454cb0((undefined4 *)((int)this + 0x138),*(void **)(iVar9 + 0x54),
                     *(undefined1 **)(iVar9 + 0x58));
      }
      local_78 = (uint *)0x0;
      local_74 = (uint *)0x0;
      local_70 = 0;
      local_90 = (int *)FUN_0067cb40();
      iVar9 = *local_90;
      puVar3 = (undefined4 *)FUN_00558830((int)local_54);
      puVar4 = FUN_00558960(local_30,0x3cc89b1,0,param_1);
      puVar13 = auStack_c8;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar13 = puVar13 + 1;
      }
      puVar3 = auStack_ec;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      (**(code **)(iVar9 + 0x34))(local_90,&local_78);
      for (uVar11 = uStack_20; uVar11 < uStack_1c; uVar11 = uVar11 + 0x24) {
        FUN_006066f0(uVar11);
      }
      uVar11 = uStack_44;
      if ((uStack_20 != 0) && (*(int *)(uStack_20 - 4) != 0)) {
        FUN_00f47380(uStack_20);
        uVar11 = uStack_44;
      }
      for (; uVar11 < uStack_40; uVar11 = uVar11 + 0x24) {
        FUN_006066f0(uVar11);
      }
      if ((uStack_44 != 0) && (*(int *)(uStack_44 - 4) != 0)) {
        FUN_00f47380(uStack_44);
      }
      if ((param_2 == '\0') && (local_78 != local_74)) {
        puStack_7c = local_74;
        puVar14 = local_78;
        do {
          iVar9 = FUN_0067cb30();
          uVar5 = FUN_0054e530(*(void **)(iVar9 + 0x58),puVar14,&uStack_8c,'\0');
          if (((char)uVar5 != '\0') &&
             (piVar6 = FUN_008060d0(*puVar14,puVar14[2]), piVar6 != (int *)0x0)) {
            puVar4 = *(undefined4 **)((int)this + 200);
            if (puVar4 < *(undefined4 **)((int)this + 0xcc)) {
              *(undefined4 **)((int)this + 200) = puVar4 + 4;
              if (puVar4 != (undefined4 *)0x0) {
                puVar4[3] = 0;
              }
            }
            else {
              piStack_58 = (int *)0x0;
              FUN_0065df30((void *)((int)this + 0xc4),puVar4,auStack_64);
              if (piStack_58 != (int *)0x0) {
                (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
              }
            }
            iVar9 = *(int *)((int)this + 200);
            piVar7 = (int *)FUN_0067cb40();
            cVar1 = (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
            if (cVar1 == '\0') {
              local_90 = (int *)puVar14[1];
            }
            *(uint *)(iVar9 + -0x10) = uStack_8c;
            *(int *)(iVar9 + -0xc) = iStack_88;
            *(int **)(iVar9 + -8) = local_90;
            piStack_80 = *(int **)(iVar9 + -4);
            if (piVar6 != piStack_80) {
              (**(code **)*piVar6)((void *)(piVar6));
              *(int **)(iVar9 + -4) = piVar6;
              if (piStack_80 != (int *)0x0) {
                (**(code **)(*piStack_80 + 4))((void *)(piStack_80));
              }
            }
            uStack_84 = uStack_84 & 0xffffff00;
            FUN_00553750((void *)((int)this + 0xd8),auStack_c,&uStack_8c);
          }
          puVar14 = puVar14 + 3;
        } while (puVar14 != puStack_7c);
      }
      *(undefined4 *)((int)this + 0x8c) = 1;
      FUN_0065cae0((int)this);
      uVar10 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4;
      uVar12 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2;
      uVar11 = uVar10 / uVar12;
      *(uint *)((int)this + 0xa8) = uVar11;
      if (uVar11 * uVar12 - uVar10 != 0) {
        *(uint *)((int)this + 0xa8) = uVar11 + 1;
      }
      FUN_0065cc50((int)this);
      FUN_0065cb90((int)this);
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0xf0))((void *)(*(int *)((int)this + 0x80)));
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6)), piVar6 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
        *(bool *)((int)this + 0x149) = *(int *)(unaff_EBP + 0x18) != *(int *)(unaff_EBP + 0x1c);
        piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
        auStack_c8[2] = 0x65f2e8;
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
      }
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0xf0))((void *)(*(int *)((int)this + 0x80)));
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6)), piVar6 != (int *)0x0)) {
        auStack_c8[2] = 0x65f32a;
        (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
      }
      *(undefined1 *)((int)this + 0x14a) = 0;
      FUN_0065cae0((int)this);
      if (*(int *)((int)this + 0xc4) != *(int *)((int)this + 200)) {
        auStack_c8[2] = 0x65f35b;
        FUN_0065d570(this,*(int *)(*(int *)((int)this + 200) + -0x10),
                     *(int *)(*(int *)((int)this + 200) + -0xc));
      }
      if ((iStack_88 != 0) && (*(int *)(iStack_88 + -4) != 0)) {
        iStack_88 = FUN_00f47380(iStack_88);
      }
      return CONCAT31((int3)((uint)iStack_88 >> 8),1);
    }
  }
  return (uint)uVar8 << 8;
}
#undef auStack_ec
#undef auStack_c8
#undef local_90
#undef uStack_8c
#undef iStack_88
#undef uStack_84
#undef piStack_80
#undef puStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef auStack_64
#undef piStack_58
#undef local_54
#undef uStack_44
#undef uStack_40
#undef local_30
#undef uStack_20
#undef uStack_1c
#undef auStack_c

// FUN_0065f810 @ 0x0065f810 (SporeApp(V2).c:326710)
int FUN_0065f810(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  iVar1 = (int)this + 0x30;
  if (param_1 == '\0') {
    iVar1 = (int)this + 0x1c;
  }
  return iVar1;
}

// FUN_0065f820 @ 0x0065f820 (SporeApp(V2).c:326724) [vcall_this]
void FUN_0065f820(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  piVar3 = *(int **)((int)this + 8);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4890,1);
    piVar1 = *(int **)((int)this + 0xc);
    piVar3 = (int *)((int)this + 0xc);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4891,1);
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4892,1);
    piVar1 = *(int **)((int)this + 0x14);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x14) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4893,1);
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x18) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar4 = 4;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x7c))((void *)(*piVar3), 1,0);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

// FUN_0065f970 @ 0x0065f970 (SporeApp(V2).c:326804) [vcall_this]
void FUN_0065f970(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *param_1;
  piVar3 = param_1 + 3;
  iVar4 = 0;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0x7c))((void *)(*piVar3), 1,iVar4 <= iVar1 + -1);
      piVar2 = (int *)(**(code **)(*(int *)*piVar3 + 0xf0))((void *)(*piVar3), 0x5d0dd57a,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iVar4 == param_1[1]);
      }
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 4);
  return;
}

// FUN_0065f9e0 @ 0x0065f9e0 (SporeApp(V2).c:326831) [vcall_this]
void FUN_0065f9e0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + 0x1c;
  iVar3 = 3;
  do {
    piVar1 = (int *)(iVar2 + -4);
    iVar2 = iVar2 + -4;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0065fa15. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
    return;
  }
  return;
}

// FUN_0065fa80 @ 0x0065fa80 (SporeApp(V2).c:326883) [vcall_this]
void FUN_0065fa80(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,param_1);
  }
  return;
}

// FUN_0065fbc0 @ 0x0065fbc0 (SporeApp(V2).c:326962) [vcall_this]
undefined4 * FUN_0065fbc0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    piVar1 = (int *)param_1[3];
    puVar2[3] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_0065fc20 @ 0x0065fc20 (SporeApp(V2).c:326985)
void FUN_0065fc20(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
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

// FUN_0065fcd0 @ 0x0065fcd0 (SporeApp(V2).c:327022) [vcall_this]
undefined4 * FUN_0065fcd0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_1 + 9);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  return this;
}

// FUN_00660360 @ 0x00660360 (SporeApp(V2).c:327364) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00660360_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0xa4); piVar2 != (int *)((int)this + 0xa0);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    if ((int *)piVar2[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[5] + 0x7c))(0x10,param_1);
      if (((int *)piVar2[5] != (int *)0x0) &&
         (piVar1 = (int *)(**(code **)(*(int *)piVar2[5] + 0xc))(0x8ed27e7a), piVar1 != (int *)0x0))
      {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 1,(char)param_1 == '\0');
      }
    }
  }
  return;
}

// FUN_006603d0 @ 0x006603d0 (SporeApp(V2).c:327386) [vcall_this]
undefined4 * FUN_006603d0(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(char *)((int)this + 8) = (char)param_2[1];
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_2 + 5);
  *(int *)((int)this + 0xc) = param_2[2];
  *(int *)((int)this + 0x10) = param_2[3];
  *(int *)((int)this + 0x14) = param_2[4];
  *(int *)((int)this + 0x18) = param_2[5];
  *(int *)((int)this + 0x1c) = param_2[6];
  *(int *)((int)this + 0x20) = param_2[7];
  return this;
}

// FUN_00660430 @ 0x00660430 (SporeApp(V2).c:327410)
int FUN_00660430(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = (param_2 - param_1) / 0xc;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar2 = *(uint *)(param_1 + iVar3 * 0xc);
      iVar1 = param_1 + iVar3 * 0xc;
      bVar5 = uVar2 < *param_3;
      if ((uVar2 == *param_3) &&
         (bVar5 = *(uint *)(iVar1 + 8) < param_3[2], *(uint *)(iVar1 + 8) == param_3[2])) {
        bVar5 = *(uint *)(iVar1 + 4) < param_3[1];
      }
      if (bVar5) {
        param_1 = iVar1 + 0xc;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return param_1;
}

// FUN_006604b0 @ 0x006604b0 (SporeApp(V2).c:327442)
undefined4 * FUN_006604b0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Editor",0);
  }
  FUN_00512050(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00660510 @ 0x00660510 (SporeApp(V2).c:327459)
int FUN_00660510(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x34;
    param_3 = param_3 + 0x34;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00660570 @ 0x00660570 (SporeApp(V2).c:327484) [frame]
void FUN_00660570(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar7 = (uVar2 ^ uVar1) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar3 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = FUN_0065fbc0(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_0065fc20(this,local_4);
      }
      iVar3 = uVar7 * 4;
      puVar6[4] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar3;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00660650 @ 0x00660650 (SporeApp(V2).c:327532)
undefined4 FUN_00660650(int param_1, uint *param_2, uint *param_3)
{
  uint *puVar1;
  bool bVar2;
  
  puVar1 = (uint *)FUN_00660430(param_1,(int)param_2,param_3);
  if (puVar1 != param_2) {
    bVar2 = *param_3 < *puVar1;
    if ((*param_3 == *puVar1) && (bVar2 = param_3[2] < puVar1[2], param_3[2] == puVar1[2])) {
      bVar2 = param_3[1] < puVar1[1];
    }
    if (!bVar2) {
      return 1;
    }
  }
  return 0;
}

// FUN_006606a0 @ 0x006606a0 (SporeApp(V2).c:327553)
undefined4 * FUN_006606a0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"Editor",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00512050(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00660720 @ 0x00660720 (SporeApp(V2).c:327578) [vcall_this]
void FUN_00660720(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 8))((void *)(*(int *)(iVar2 + 0xc)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00660770 @ 0x00660770 (SporeApp(V2).c:327606) [ci_lift, unknown_ret]
undefined4 FUN_00660770_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_0065fcd0(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006607f0 @ 0x006607f0 (SporeApp(V2).c:327632) [code_label]
undefined4 * FUN_006607f0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00660845();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00660845;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00660845: ;
  FUN_00660770(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00660880 @ 0x00660880 (SporeApp(V2).c:327675) [code_label, regvars, vcall_this]
uint FUN_00660880(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *in_EAX;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  piVar4 = param_1;
  piVar8 = (int *)((int)this + 0x30);
  if (param_2 == '\0') {
    piVar8 = (int *)((int)this + 0x1c);
  }
  iVar10 = 0;
  if (param_1 != (int *)0x0) {
    iVar5 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    iVar9 = *piVar8;
    piVar7 = (int *)((piVar8[1] - iVar9) / 0x34);
    param_1 = (int *)0x0;
    in_EAX = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      do {
        if (*(int *)(iVar10 + iVar9) == iVar5) {
          bVar3 = false;
          if (*(char *)(iVar10 + 4 + iVar9) != '\0') {
            puVar1 = *(uint **)(iVar10 + 0xc + iVar9);
            iVar2 = *(int *)(iVar10 + 8 + iVar9);
            puVar6 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            piVar7 = (int *)FUN_00660650(iVar2,puVar1,puVar6);
            if ((char)piVar7 == '\0') {
              bVar3 = true;
            }
          }
          if (*(char *)(iVar10 + 0x1c + iVar9) == '\0') {
            if (!bVar3) {
              return (uint)piVar7 & 0xffffff00;
            }
          }
          else if (!bVar3) {
            puVar1 = *(uint **)(iVar10 + 0x24 + iVar9);
            iVar9 = *(int *)(iVar10 + 0x20 + iVar9);
            puVar6 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            piVar7 = (int *)FUN_00660650(iVar9,puVar1,puVar6);
            if ((char)piVar7 != '\0') return (uint)piVar7 & 0xffffff00;
          }
        }
        iVar9 = *piVar8;
        param_1 = (int *)((int)param_1 + 1);
        in_EAX = (int *)((piVar8[1] - iVar9) / 0x34);
        iVar10 = iVar10 + 0x34;
        piVar7 = in_EAX;
      } while (param_1 < in_EAX);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_006609a0 @ 0x006609a0 (SporeApp(V2).c:327742)
int * FUN_006609a0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_006604b0(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00512050(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_00660ad0 @ 0x00660ad0 (SporeApp(V2).c:327787)
int * FUN_00660ad0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xd) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
      FUN_006606a0(puVar1 + 2,param_2 + 2);
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 7);
      FUN_006606a0(puVar1 + 8,param_2 + 8);
    }
    *param_1 = *param_1 + 0x34;
  }
  return param_1;
}

// FUN_00660b30 @ 0x00660b30 (SporeApp(V2).c:327809)
undefined4 * FUN_00660b30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
      FUN_006606a0(param_3 + 2,param_1 + 2);
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
      FUN_006606a0(param_3 + 8,param_1 + 8);
    }
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00660b90 @ 0x00660b90 (SporeApp(V2).c:327831) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00660b90_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  for (piVar3 = *(int **)(param_1 + 0xa4); piVar3 != (int *)(param_1 + 0xa0);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    if ((int *)piVar3[5] != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)piVar3[5] + 0x10))();
      (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), piVar3[5]);
    }
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0xa8));
  iVar1 = param_1 + 0xa0;
  *(int *)(param_1 + 0xa4) = iVar1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00660c10 @ 0x00660c10 (SporeApp(V2).c:327857) [frame, vcall_this]
int FUN_00660c10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  FUN_00660570(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))((void *)(local_4));
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00660ca0 @ 0x00660ca0 (SporeApp(V2).c:327883) [frame]
undefined4 * FUN_00660ca0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00660770(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00660770(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00660770(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_006607f0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00660d70 @ 0x00660d70 (SporeApp(V2).c:327914)
undefined4 * FUN_00660d70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    FUN_006609a0(param_3 + 2,param_1 + 2);
    *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    FUN_006609a0(param_3 + 8,param_1 + 8);
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00660dd0 @ 0x00660dd0 (SporeApp(V2).c:327934)
undefined4 * FUN_00660dd0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x34;
    puVar2 = param_3 + -0xd;
    *puVar2 = *(undefined4 *)(param_2 + -0x34);
    *(undefined1 *)(param_3 + -0xc) = *(undefined1 *)(param_2 + -0x30);
    FUN_006609a0(param_3 + -0xb,(int *)(param_2 + -0x2c));
    *(undefined1 *)(param_3 + -6) = *(undefined1 *)(param_2 + -0x18);
    FUN_006609a0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00660e30 @ 0x00660e30 (SporeApp(V2).c:327959) [ci_lift, vcall_unknown_this]
void FUN_00660e30_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014000e0;
  param_1[1] = &PTR_LAB_014000d0;
  param_1[2] = &PTR_LAB_014000c0;
  if (param_1[0x3d] != 0) {
    FUN_00f47380(param_1[0x3d]);
  }
  FUN_0065f9e0((int)(param_1 + 0x36));
  FUN_00660720(param_1[0x2f],param_1[0x30]);
  param_1[0x31] = 0;
  if (1 < (uint)param_1[0x30]) {
    FUN_00f47380(param_1[0x2f]);
  }
  FUN_00d0c930((undefined4 *)param_1[0x2a]);
  piVar1 = (int *)param_1[0x1f];
  if (piVar1 != (int *)0x0) {
    param_1[0x1f] = 0;
    FUN_00571db0(piVar1,param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23]);
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  FUN_00646d70(param_1[0xc],param_1[0xd]);
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00646d70(param_1[7],param_1[8]);
  iVar2 = param_1[7];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00660fc0 @ 0x00660fc0 (SporeApp(V2).c:328019)
int FUN_00660fc0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x34,"Editor",0);
  }
  FUN_00660ad0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00661020 @ 0x00661020 (SporeApp(V2).c:328036)
undefined4 * FUN_00661020(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_014000e0;
  param_1[1] = &PTR_LAB_014000d0;
  param_1[2] = &PTR_LAB_014000c0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0066a5e0(param_1 + 0x11,1,0x4543c5ec);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  puVar1 = param_1 + 0x28;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x29] = puVar1;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  *puVar1 = puVar1;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x40000000;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x30] = 1;
  param_1[0x2f] = &DAT_0154df28;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  return param_1;
}

// FUN_00661160 @ 0x00661160 (SporeApp(V2).c:328098)
undefined4 * FUN_00661160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00660e30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006612b0 @ 0x006612b0 (SporeApp(V2).c:328142) [frame, vcall_this]
int * FUN_006612b0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3f GHIDRA_FVAR(undefined1, 0x3f)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_44 = (int *)0x0;
    local_40 = 0;
    local_3f = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    puVar3 = FUN_006603d0(local_24,param_1,(int *)&local_44);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00660ca0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    if (local_44 != (int *)0x0) {
      (**(code **)(*local_44 + 4))((void *)(local_44));
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_44
#undef local_40
#undef local_3f
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_00661380 @ 0x00661380 (SporeApp(V2).c:328202)
void FUN_00661380(void *this, uint *param_1)
{
  FUN_0054afe0((void *)((int)this + 0xf4),param_1);
  return;
}

// FUN_00661390 @ 0x00661390 (SporeApp(V2).c:328211)
uint * FUN_00661390(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x34;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x34) < uVar3) {
      iVar6 = FUN_00660fc0(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_00646d70(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x34 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x34 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x34;
    if (uVar4 < uVar3) {
      FUN_00660d70(puVar7,puVar7 + uVar4 * 0xd,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00660ad0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x34) * 0x34 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x34 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00660d70(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_00646d70((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x34 + *(int *)this;
  }
  return this;
}

// FUN_006614d0 @ 0x006614d0 (SporeApp(V2).c:328259)
void FUN_006614d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0xd];
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar1 + -0xc);
      FUN_006606a0(puVar1 + 2,puVar1 + -0xb);
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(puVar1 + -6);
      FUN_006606a0(puVar1 + 8,puVar1 + -5);
    }
    FUN_00660dd0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0xd),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    FUN_006609a0(param_1 + 2,param_2 + 2);
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
    FUN_006609a0(param_1 + 8,param_2 + 8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x34;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_006615c7;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x34,"Editor",0);
LAB_006615c7: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00660b30(puVar1,param_1,local_8);
  FUN_00660510((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(param_2 + 1);
    FUN_006606a0(puVar3 + 2,param_2 + 2);
    *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param_2 + 7);
    FUN_006606a0(puVar3 + 8,param_2 + 8);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00660b30(param_1,puVar1,puVar3 + 0xd);
  FUN_00660510((int)param_1,(int)puVar1,(int)(puVar3 + 0xd));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0xd;
  return;
}

// FUN_00661670 @ 0x00661670 (SporeApp(V2).c:328329) [frame]
void FUN_00661670(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define local_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0xd;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      return;
    }
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_006614d0(param_1,puVar1,local_34);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if ((local_2c != 0) && (*(int *)(local_2c + -4) != 0)) {
      FUN_00f47380(local_2c);
    }
  }
  return;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c

// FUN_00661700 @ 0x00661700 (SporeApp(V2).c:328374)
void FUN_00661700(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00660d70(puVar2,puVar2,puVar1);
  FUN_00646d70((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x4ec4ec4f) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x34;
  return;
}

// FUN_00661740 @ 0x00661740 (SporeApp(V2).c:328410) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00661740_ghidra(undefined4 param_1, int *param_2)
{
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piStack_4;
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0xcc489c6f,&param_2);
  uVar3 = 0;
  if (piStack_4 != (int *)0x0) {
    uVar3 = FUN_006a0ae0(piStack_4,(int *)0x60c9e55,(int)&stack0xffffffb4,&stack0xffffffb8,param_1);
    if ((char)uVar3 != '\0') {
      uVar3 = 0;
    }
    if (piStack_4 != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00661a10 @ 0x00661a10 (SporeApp(V2).c:328501) [ci_lift]
undefined1 FUN_00661a10_ghidra(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0xf4) != *(int *)((int)this + 0xf8)) {
    FUN_00661900(param_1);
    FUN_00646d70(0,0);
    return 0;
  }
  return 1;
}

// FUN_00661b10 @ 0x00661b10 (SporeApp(V2).c:328514) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00661b10_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined3 extraout_var;
  int *unaff_ESI;
  int iVar4;
  undefined4 *puVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0xcc489c6f,local_8);
  piVar3 = (int *)0x0;
  if (unaff_ESI != (int *)0x0) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)FUN_006a0ae0(unaff_ESI,(int *)0x7435a2d3,(int)local_8,&stack0xfffffff0,param_1);
    if (((char)piVar3 != '\0') && (piVar3 = local_8[0], 0 < (int)local_8[0])) {
      iVar4 = 0;
      if (0 < (int)local_8[0]) {
        puVar5 = (undefined4 *)0x0;
        do {
          cVar1 = FUN_00661a10(this,*puVar5);
          piVar3 = (int *)CONCAT31(extraout_var,cVar1);
          if (cVar1 == '\0') {
            if (unaff_ESI != (int *)0x0) {
              piVar3 = (int *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            }
            return (uint)piVar3 & 0xffffff00;
          }
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 3;
        } while (iVar4 < (int)local_8[0]);
      }
      if (unaff_ESI != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    if (unaff_ESI != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_8

// FUN_00661c00 @ 0x00661c00 (SporeApp(V2).c:328569) [ci_lift, regvars, stackref, vcall_this]
char FUN_00661c00_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int *piVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  void *unaff_ESI;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piStack_8;
  
  piVar8 = param_1;
  cVar2 = FUN_00661a10(this,param_1);
  if (cVar2 == '\0') {
    return '\0';
  }
  if (piVar8 != *(int **)((int)this + 0x18)) {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar8,0xcc489c6f,&param_1);
    if (piStack_8 != (int *)0x0) {
      iVar9 = 0;
      uVar5 = FUN_006a0ae0(piStack_8,(int *)0x7435a2d3,(int)&stack0xffffffe8,&stack0xffffffec,piVar8
                          );
      if ((char)uVar5 != '\0') {
        cVar2 = '\0';
        iVar6 = 0;
        if (0 < iVar9) {
          puVar7 = (undefined4 *)0x0;
          do {
            if ((cVar2 != '\0') || (cVar3 = FUN_00661c00(unaff_ESI,(int *)*puVar7), cVar3 != '\0'))
            {
              cVar2 = '\x01';
            }
            iVar6 = iVar6 + 1;
            puVar7 = puVar7 + 3;
          } while (iVar6 < iVar9);
          if ((cVar2 != '\0') && (this != (void *)0x0)) {
            *(int *)this = *(int *)this + 1;
          }
        }
        if (piStack_8 != (int *)0x0) {
          (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
        }
        return cVar2;
      }
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
    return '\0';
  }
  return '\x01';
}

// FUN_006624d0 @ 0x006624d0 (SporeApp(V2).c:328939) [ci_lift, frame, vcall_unknown_this]
void FUN_006624d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  FUN_00661d10(this,param_1,'\x01',0,&local_4);
  piVar1 = *(int **)((int)this + 0xa4);
  param_1 = (int *)(uint)(local_4 != 1);
  for (; piVar1 != (int *)((int)this + 0xa0); piVar1 = eastl_RBTreeIncrement(piVar1)) {
    if (((char)piVar1[6] != '\0') && ((int *)piVar1[5] != (int *)0x0)) {
      (**(code **)(*(int *)piVar1[5] + 0x7c))(2,param_1);
    }
  }
  return;
}
#undef local_4

// FUN_00662540 @ 0x00662540 (SporeApp(V2).c:328959) [ci_lift]
void FUN_00662540_ghidra(void *param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)param_1 + 0xa4); piVar1 != (int *)((int)param_1 + 0xa0);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    *(undefined1 *)(piVar1 + 6) = 0;
    *(undefined1 *)((int)piVar1 + 0x19) = 0;
  }
  if ((*(int **)((int)param_1 + 0x14) != (int *)0x0) && (*(int *)((int)param_1 + 0x18) != 0)) {
    FUN_006624d0(param_1,*(int **)((int)param_1 + 0x14));
    FUN_0065fd30((int)param_1);
    FUN_0065f970((int *)((int)param_1 + 0xd8));
    FUN_00661700((uint *)((int)param_1 + 0x30));
    FUN_00661900(*(undefined4 *)((int)param_1 + 0x14));
    if (*(int *)((int)param_1 + 0x14) == *(int *)((int)param_1 + 0x18)) {
      FUN_00661390((void *)((int)param_1 + 0x1c),(uint *)((int)param_1 + 0x30));
      FUN_006600c0(param_1,*(int *)((int)param_1 + 0x18));
      return;
    }
    FUN_00661700((undefined4 *)((int)param_1 + 0x1c));
    FUN_00661900(*(undefined4 *)((int)param_1 + 0x18));
    FUN_006600c0(param_1,*(int *)((int)param_1 + 0x18));
  }
  return;
}

// FUN_00662750 @ 0x00662750 (SporeApp(V2).c:329053) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662750_ghidra(void *this, int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    *(int **)((int)this + 0x18) = param_2;
  }
  else {
    iVar1 = *(int *)((int)this + 0x14);
    *(int **)((int)this + 0x14) = param_1;
    piVar3 = param_2;
    if ((param_3 == '\0') || (piVar3 = param_1, iVar1 == *(int *)((int)this + 0x18))) {
      *(int **)((int)this + 0x18) = piVar3;
    }
    else {
      cVar2 = FUN_00661c00(this,param_1);
      if (cVar2 == '\0') {
        *(int **)((int)this + 0x18) = param_2;
      }
    }
    FUN_00660b90((int)this);
  }
  FUN_00662540(this);
  piVar3 = (int *)SP_MessageServer();
                    // WARNING: Could not recover jumptable at 0x006627cc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662870 @ 0x00662870 (SporeApp(V2).c:329088) [vcall_this]
int * FUN_00662870(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00662920 @ 0x00662920 (SporeApp(V2).c:329141) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662920_ghidra(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,param_1);
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662960 @ 0x00662960 (SporeApp(V2).c:329156)
int FUN_00662960(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00664640(*(void **)(*(int *)((int)this + 0x38) + iVar2 * 4),param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return 0;
}

// FUN_006629a0 @ 0x006629a0 (SporeApp(V2).c:329179)
int FUN_006629a0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00664680(*(void **)(*(int *)((int)this + 0x38) + iVar2 * 4),param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return 0;
}

// FUN_00662a10 @ 0x00662a10 (SporeApp(V2).c:329221)
int FUN_00662a10(int param_1)
{
  return *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
}

// FUN_00662a20 @ 0x00662a20 (SporeApp(V2).c:329229)
undefined4 FUN_00662a20(void *this, uint param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < (uint)(*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x38) + param_1 * 4);
  }
  return uVar1;
}

// FUN_00662a40 @ 0x00662a40 (SporeApp(V2).c:329243)
int FUN_00662a40(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2 != 0) {
    piVar1 = *(int **)((int)this + 0x38);
    piVar3 = piVar1;
    do {
      if (*(int *)(*piVar3 + 0xb4) == param_1) {
        return piVar1[uVar2];
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x3c) - (int)piVar1 >> 2));
  }
  return 0;
}

// FUN_00662ad0 @ 0x00662ad0 (SporeApp(V2).c:329286)
void FUN_00662ad0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00664440(*(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00662b00 @ 0x00662b00 (SporeApp(V2).c:329305) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662b00_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x4c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
    *(int **)((int)this + 0x4c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662b40 @ 0x00662b40 (SporeApp(V2).c:329325) [vcall_this]
void FUN_00662b40(void *this, int param_1)
{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (param_1 != 0) {
    fVar3 = *(float *)(param_1 + 0x2c);
    fVar2 = FUN_00ad2810(param_1);
    iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)));
    if (*(float *)((int)this + 0x14) <= fVar3) {
      if (*(float *)((int)this + 0x14) + (float)iVar1 < (float)(fVar2 + (float10)fVar3)) {
        *(float *)((int)this + 0x14) = (float)(fVar2 + (float10)fVar3) - (float)iVar1;
      }
    }
    else {
      *(float *)((int)this + 0x14) = fVar3;
    }
    fVar3 = *(float *)((int)this + 0x14);
    if (*(float *)((int)this + 0x14) <= 0.0) {
      fVar3 = 0.0;
    }
    if (*(float *)((int)this + 0x1c) <= fVar3) {
      fVar3 = *(float *)((int)this + 0x1c);
    }
    *(float *)((int)this + 0x14) = fVar3;
    *(undefined1 *)((int)this + 0x11) = 1;
    FUN_00804f50('\x01');
  }
  return;
}

// FUN_00662c70 @ 0x00662c70 (SporeApp(V2).c:329387) [frame, vcall_this]
void FUN_00662c70(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if ((param_1 != (void *)0x0) && (*(int *)((int)param_1 + 0x90) != 0)) {
    fVar4 = *(float *)(*(int *)((int)param_1 + 0x90) + 0x2c);
    pfVar1 = FUN_006665e0(param_1,local_10);
    fVar4 = pfVar1[1] + fVar4;
    fVar3 = FUN_00c37480((int)param_1);
    iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)));
    if (*(float *)((int)this + 0x14) <= fVar4) {
      if (*(float *)((int)this + 0x14) + (float)iVar2 < (float)(fVar3 + (float10)fVar4)) {
        *(float *)((int)this + 0x14) = (float)(fVar3 + (float10)fVar4) - (float)iVar2;
      }
    }
    else {
      *(float *)((int)this + 0x14) = fVar4;
    }
    local_10[0] = *(float *)((int)this + 0x14);
    if (*(float *)((int)this + 0x14) <= 0.0) {
      local_10[0] = 0.0;
    }
    if (*(float *)((int)this + 0x1c) <= local_10[0]) {
      local_10[0] = *(float *)((int)this + 0x1c);
    }
    *(float *)((int)this + 0x14) = local_10[0];
    *(undefined1 *)((int)this + 0x11) = 1;
    FUN_00804f50('\x01');
  }
  return;
}
#undef local_10

// FUN_00663040 @ 0x00663040 (SporeApp(V2).c:329545) [ci_lift, unknown_ret]
undefined4 FUN_00663040_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0140016c;
  param_1[1] = &PTR_LAB_0140015c;
  param_1[2] = &PTR_LAB_0140014c;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00663330 @ 0x00663330 (SporeApp(V2).c:329696)
undefined4 * FUN_00663330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006630e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00663350 @ 0x00663350 (SporeApp(V2).c:329708) [vcall_this]
void FUN_00663350(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  void *this_00;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fStack_10;
  float fStack_4;
  
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
    fVar1 = pfVar3[2];
    fVar2 = *pfVar3;
    iVar5 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
    iVar4 = 0;
    fStack_10 = 0.0;
    if (0 < iVar5) {
      do {
        this_00 = *(void **)(*(int *)((int)this + 0x38) + iVar4 * 4);
        FUN_00663ef0(this_00,param_1);
        fVar6 = FUN_00ad2810((int)this_00);
        fStack_4 = (float)fVar6 + fStack_10;
        FUN_00664390(this_00,0,fStack_10,fVar1 - fVar2,fStack_4);
        iVar4 = iVar4 + 1;
        fStack_10 = fStack_4;
      } while (iVar4 < iVar5);
    }
    (**(code **)(**(int **)((int)this + 0x30) + 0x74))((void *)(*(int *)((int)this + 0x30)), fVar1 - fVar2,fStack_10);
    FUN_006631c0(this,(int)fStack_4);
  }
  return;
}

// FUN_00663430 @ 0x00663430 (SporeApp(V2).c:329747) [vcall_this]
void FUN_00663430(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_005c9850(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_00663490 @ 0x00663490 (SporeApp(V2).c:329766)
void FUN_00663490(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00663e50(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00663430(this,(int *)*this,*(int **)(param_1 + 0x3c));
  return;
}

// FUN_006634d0 @ 0x006634d0 (SporeApp(V2).c:329788) [ci_lift, frame, regvars, vcall_this]
void FUN_006634d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_EDI;
  int iVar7;
  int *piVar8;
  int *this_00;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  this = (int *)(param_1 + 0x38);
  iVar6 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar7 = 0;
  local_c = param_1;
  if (0 < iVar6) {
    do {
      FUN_00663e50(*(int *)(*this + iVar7 * 4));
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  FUN_00663430(this,(int *)*this,*(int **)(param_1 + 0x3c));
  piVar8 = (int *)0x0;
  if (*(int *)(param_1 + 0x30) != 0) {
    local_18 = (int *)0x0;
    local_10 = 0;
    local_8 = 0;
    uVar2 = FUN_006a0ae0(*(int **)(param_1 + 0x68),(int *)0x744717c0,(int)&local_10,&local_8,
                         unaff_EDI);
    if ((char)uVar2 != '\0') {
      local_4 = (undefined4 *)0x0;
      iVar6 = param_1;
      if (0 < local_10) {
        local_14 = 0;
        do {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013f6b3c,0);
          if (puVar3 == (undefined4 *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)FUN_00664c90(puVar3);
          }
          this_00 = piVar8;
          if (piVar4 != piVar8) {
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 8))((void *)(piVar4));
            }
            iVar6 = local_c;
            this_00 = piVar4;
            local_18 = piVar4;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
              iVar6 = local_c;
            }
          }
          uVar2 = FUN_006661d0(this_00,*(int **)(iVar6 + 0x30),*(int **)(iVar6 + 0x28),
                               *(undefined4 *)(local_14 + local_8));
          piVar8 = this_00;
          if ((char)uVar2 != '\0') {
            piVar4 = *(int **)(param_1 + 0x3c);
            if (piVar4 < *(int **)(param_1 + 0x40)) {
              *(int **)(param_1 + 0x3c) = piVar4 + 1;
              if ((piVar4 != (int *)0x0) && (*piVar4 = (int)this_00, this_00 != (int *)0x0)) {
                (**(code **)(*this_00 + 8))((void *)(this_00));
              }
            }
            else {
              FUN_005c9f20(this,piVar4,(int *)&local_18);
              piVar8 = local_18;
            }
          }
          local_14 = local_14 + 0xc;
          local_4 = (undefined4 *)((int)local_4 + 1);
        } while ((int)local_4 < local_10);
      }
      if ((local_10 == 1) &&
         ((((*(int **)(iVar6 + 0x68) == (int *)0x0 ||
            (cVar1 = (**(code **)(**(int **)(iVar6 + 0x68) + 0x24))((void *)(*(int *)(iVar6 + 0x68)), 0xea7e4c1c,&local_4),
            cVar1 == '\0')) || (*(short *)((int)local_4 + 0x12) != 1)) ||
          (pcVar5 = (char *)FUN_0041e920(local_4), *pcVar5 != '\0')))) {
        FUN_006644e0(*(void **)*this,0);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      }
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00663680 @ 0x00663680 (SporeApp(V2).c:329890) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00663680_ghidra(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if (param_3 == '\0') {
    FUN_00663490(param_1);
    if (*(int *)(param_1 + 0x34) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x10) + 0x108))((void *)(*(int *)(*(int *)(param_1 + 0x34) + 0x10)), param_1);
      FUN_0082a450(*(int *)(param_1 + 0x34));
      piVar5 = *(int **)(param_1 + 0x34);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x108))((void *)(*(int *)(param_1 + 0x30)), param_1);
    }
    return;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),-0xc3923e7,'\x01');
  piVar5 = *(int **)(param_1 + 0x2c);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x2c) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),-0xc3927e7,'\x01');
  piVar5 = *(int **)(param_1 + 0x30);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x30) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    FUN_00806bf0(*(int **)(param_1 + 0x2c));
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x104))((void *)(*(int *)(param_1 + 0x30)), param_1);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/ScrollFrameVertical",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0082a040(puVar4);
  }
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x34) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  cVar2 = FUN_0082a140(*(void **)(param_1 + 0x34),-0x51082946,0);
  if (cVar2 != '\0') {
    piVar5 = *(int **)(*(int *)(param_1 + 0x34) + 0x10);
    piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 0x18);
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xd8))((void *)(*(int *)(param_1 + 0x2c)), piVar5);
    iVar1 = *piVar5;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    (**(code **)(iVar1 + 0x60))(uVar6);
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0x10))((void *)(*(int *)(param_1 + 0x30)));
    (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)(param_1 + 0x30));
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x30));
    (**(code **)(**(int **)(param_1 + 0x30) + 100))((void *)(*(int *)(param_1 + 0x30)), 0,0);
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x20) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x34) + 0x20)), 1,1);
  }
  FUN_006634d0(param_1);
  return;
}

// FUN_00663b80 @ 0x00663b80 (SporeApp(V2).c:330090) [regvars]
uint FUN_00663b80(int param_1, int param_2)
{
  uint in_EAX;
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = *(int *)(param_1 + 0xc4);
    if (iVar1 != *(int *)(param_2 + 0xc4)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 < *(int *)(param_2 + 0xc4));
    }
    if ((*(wchar_t **)(param_1 + 0x18) != (wchar_t *)0x0) &&
       (*(wchar_t **)(param_2 + 0x18) != (wchar_t *)0x0)) {
      iVar1 = _wcsicmp(*(wchar_t **)(param_1 + 0x18),*(wchar_t **)(param_2 + 0x18));
      if (iVar1 < 0) {
        return 1;
      }
    }
    return 0;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00664390 @ 0x00664390 (SporeApp(V2).c:330364) [ci_lift, frame, vcall_this]
void FUN_00664390_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = *(void **)((int)this + 0xd4);
  if ((this_00 == (void *)0x0) ||
     ((*(char *)((int)this_00 + 9) == '\0' && (*(char *)((int)this_00 + 10) == '\0')))) {
    if (*(int **)((int)this + 0x74) != (int *)0x0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      (**(code **)(**(int **)((int)this + 0x74) + 0x60))((void *)(*(int *)((int)this + 0x74)), &local_10);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x74) + 0x38))((void *)(*(int *)((int)this + 0x74)));
      *(undefined4 *)((int)this + 0x38) = *puVar1;
      *(undefined4 *)((int)this + 0x3c) = puVar1[1];
      *(undefined4 *)((int)this + 0x40) = puVar1[2];
      *(undefined4 *)((int)this + 0x44) = puVar1[3];
    }
  }
  else {
    FUN_008294c0(this_00,(float *)((int)this + 0x48),'\x01');
  }
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  *(undefined4 *)((int)this + 0x34) = param_4;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00664440 @ 0x00664440 (SporeApp(V2).c:330403)
void FUN_00664440(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00667690(*(void **)(*(int *)(param_1 + 0x88) + iVar2 * 4),1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_006644e0 @ 0x006644e0 (SporeApp(V2).c:330447) [vcall_this]
void FUN_006644e0(void *this, undefined4 param_1)
{
  int iVar1;
  float fVar2;
  
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,param_1);
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,param_1);
    if ((char)param_1 == '\0') {
      fVar2 = 0.0;
    }
    else {
      iVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x34))((void *)(*(int *)((int)this + 0x80)));
      fVar2 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
    }
    *(float *)((int)this + 0x58) = fVar2;
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,param_1);
  }
  return;
}

// FUN_00664550 @ 0x00664550 (SporeApp(V2).c:330475)
undefined1 FUN_00664550(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  if (param_1 == '\0') {
    return *(undefined1 *)((int)this + 0x14);
  }
  if ((*(char *)((int)this + 0x14) != '\0') && (*(int *)((int)this + 0x60) != 0)) {
    cVar1 = FUN_00a98020(*(int *)((int)this + 0x60));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00664580 @ 0x00664580 (SporeApp(V2).c:330494) [vcall_this]
void FUN_00664580(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x15) = (char)param_1;
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 0x7c))((void *)(*(int *)((int)this + 0x70)), 2,param_1);
  }
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 2,*(undefined1 *)((int)this + 0x15));
  }
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 2,*(undefined1 *)((int)this + 0x15));
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 2,*(undefined1 *)((int)this + 0x15));
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 2,*(undefined1 *)((int)this + 0x15));
  }
  return;
}

// FUN_00664600 @ 0x00664600 (SporeApp(V2).c:330518)
int FUN_00664600(int param_1)
{
  return *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
}

// FUN_00664610 @ 0x00664610 (SporeApp(V2).c:330526)
undefined4 FUN_00664610(void *this, uint param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < (uint)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x88) + param_1 * 4);
  }
  return uVar1;
}

// FUN_00664640 @ 0x00664640 (SporeApp(V2).c:330540)
int FUN_00664640(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0x88);
    do {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x17c) == param_1)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_00664680 @ 0x00664680 (SporeApp(V2).c:330566)
int FUN_00664680(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0x88);
    do {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x134) == param_1)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_006646c0 @ 0x006646c0 (SporeApp(V2).c:330592)
int FUN_006646c0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0x88);
    do {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x188) == param_1)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_00664700 @ 0x00664700 (SporeApp(V2).c:330618) [vcall_this]
void FUN_00664700(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      for (; ((piVar4 != param_1 && (iVar6 = piVar4[-1], piVar1 != (int *)0x0)) && (iVar6 != 0));
          piVar4 = piVar4 + -1) {
        if (piVar1[0x31] == *(int *)(iVar6 + 0xc4)) {
          if ((((wchar_t *)piVar1[6] == (wchar_t *)0x0) ||
              (*(wchar_t **)(iVar6 + 0x18) == (wchar_t *)0x0)) ||
             (iVar6 = _wcsicmp((wchar_t *)piVar1[6],*(wchar_t **)(iVar6 + 0x18)), -1 < iVar6))
          break;
        }
        else if (*(int *)(iVar6 + 0xc4) <= piVar1[0x31]) break;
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

// FUN_00664800 @ 0x00664800 (SporeApp(V2).c:330677) [vcall_this]
void FUN_00664800(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    piVar1 = (int *)*param_1;
    piVar5 = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    for (; (iVar4 = piVar5[-1], piVar1 != (int *)0x0 && (iVar4 != 0)); piVar5 = piVar5 + -1) {
      if (piVar1[0x31] == *(int *)(iVar4 + 0xc4)) {
        if ((((wchar_t *)piVar1[6] == (wchar_t *)0x0) ||
            (*(wchar_t **)(iVar4 + 0x18) == (wchar_t *)0x0)) ||
           (iVar4 = _wcsicmp((wchar_t *)piVar1[6],*(wchar_t **)(iVar4 + 0x18)), -1 < iVar4)) break;
      }
      else if (*(int *)(iVar4 + 0xc4) <= piVar1[0x31]) break;
      piVar2 = (int *)piVar5[-1];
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
    }
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_006648e0 @ 0x006648e0 (SporeApp(V2).c:330733) [ci_lift]
int * FUN_006648e0_ghidra(int *param_1, int *param_2, int *param_3)
{
  uint uVar1;
  
  uVar1 = FUN_00663b80(*param_1,*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00663b80(*param_1,*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00663b80(*param_2,*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00663b80(*param_2,*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00663b80(*param_1,*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00664960 @ 0x00664960 (SporeApp(V2).c:330764) [vcall_this]
void FUN_00664960(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < param_3) {
    while( true ) {
      iVar4 = param_3 + -1 >> 1;
      iVar3 = *(int *)(param_1 + iVar4 * 4);
      if ((iVar3 == 0) || (param_4 == (int *)0x0)) break;
      if (*(int *)(iVar3 + 0xc4) == param_4[0x31]) {
        if (((*(wchar_t **)(iVar3 + 0x18) == (wchar_t *)0x0) ||
            ((wchar_t *)param_4[6] == (wchar_t *)0x0)) ||
           (iVar3 = _wcsicmp(*(wchar_t **)(iVar3 + 0x18),(wchar_t *)param_4[6]), -1 < iVar3)) break;
      }
      else if (param_4[0x31] <= *(int *)(iVar3 + 0xc4)) break;
      piVar1 = *(int **)(param_1 + iVar4 * 4);
      piVar2 = *(int **)(param_1 + param_3 * 4);
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *(int **)(param_1 + param_3 * 4) = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      param_3 = iVar4;
      if (iVar4 <= param_2) break;
    }
  }
  piVar1 = *(int **)(param_1 + param_3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + param_3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00664a52. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_4 + 4))((void *)(param_4));
  return;
}

// FUN_00664ad0 @ 0x00664ad0 (SporeApp(V2).c:330819) [code_label, vcall_this, vcall_this_explicit]
void FUN_00664ad0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  extern uint LAB_00664b31();
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = param_4;
  do {
    param_4 = iVar5;
    iVar3 = param_4 * 2;
    iVar5 = iVar3 + 2;
    if (param_3 <= iVar5) {
      if (iVar5 == param_3) {
        piVar6 = *(int **)(param_1 + -4 + iVar5 * 4);
        piVar2 = *(int **)(param_1 + param_4 * 4);
        if (piVar6 != piVar2) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *(int **)(param_1 + param_4 * 4) = piVar6;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        param_4 = iVar3 + 1;
      }
      piVar6 = param_5;
      if (param_5 != (int *)0x0) {
        (**(code **)*param_5)(param_5,param_6);
      }
      FUN_00664960(param_1,param_2,param_4,piVar6);
      if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00664bec. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_5 + 4))((void *)(param_5));
        return;
      }
      return;
    }
    iVar4 = *(int *)(param_1 + iVar5 * 4);
    iVar1 = *(int *)(param_1 + -4 + iVar5 * 4);
    if ((iVar4 != 0) && (iVar1 != 0)) {
      if (*(int *)(iVar4 + 0xc4) == *(int *)(iVar1 + 0xc4)) {
        if (((*(wchar_t **)(iVar4 + 0x18) != (wchar_t *)0x0) &&
            (*(wchar_t **)(iVar1 + 0x18) != (wchar_t *)0x0)) &&
           (iVar4 = _wcsicmp(*(wchar_t **)(iVar4 + 0x18),*(wchar_t **)(iVar1 + 0x18)), iVar4 < 0)) {
LAB_00664b31: ;
          iVar5 = iVar3 + 1;
        }
      }
      else if (*(int *)(iVar4 + 0xc4) < *(int *)(iVar1 + 0xc4)) goto LAB_00664b31;
    }
    piVar6 = *(int **)(param_1 + iVar5 * 4);
    piVar2 = *(int **)(param_1 + param_4 * 4);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + param_4 * 4) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  } while( true );
}

// FUN_00664c00 @ 0x00664c00 (SporeApp(V2).c:330892) [vcall_this]
void FUN_00664c00(int *param_1, int param_2, undefined4 param_3)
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
  FUN_00664ad0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00664c7e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00664c90 @ 0x00664c90 (SporeApp(V2).c:330930) [ci_lift, unknown_ret]
undefined4 FUN_00664c90_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_purecall_0144933c;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_01400234;
  param_1[1] = &PTR_LAB_01400218;
  param_1[2] = &PTR_LAB_0140020c;
  param_1[3] = &PTR_LAB_014001fc;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[8] = &DAT_01667bae;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x27) = 1;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[0x35] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00664dc0 @ 0x00664dc0 (SporeApp(V2).c:330979) [ci_lift, vcall_unknown_this]
void FUN_00664dc0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01400234;
  param_1[1] = &PTR_LAB_01400218;
  param_1[2] = &PTR_LAB_0140020c;
  param_1[3] = &PTR_LAB_014001fc;
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 8))();
  }
  piVar1 = (int *)param_1[0x2f];
  if (piVar1 != (int *)0x0) {
    param_1[0x2f] = 0;
    FUN_00571db0(piVar1,param_1[0x30],param_1[0x31],param_1[0x32],param_1[0x33]);
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  iVar2 = param_1[0x28];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00ae6970(param_1 + 0x22);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  iVar2 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00664f30 @ 0x00664f30 (SporeApp(V2).c:331047) [code_label, vcall_this]
int * FUN_00664f30(int *param_1, int *param_2, int *param_3)
{
  extern uint LAB_00664fc1();
  int iVar1;
  
  do {
    while ((iVar1 = *param_1, iVar1 == 0 || (param_3 == (int *)0x0))) {
LAB_00664f7d: ;
      do {
        while( true ) {
          iVar1 = param_2[-1];
          param_2 = param_2 + -1;
          if ((param_3 == (int *)0x0) || (iVar1 == 0)) goto LAB_00664fcd;
          if (param_3[0x31] != *(int *)(iVar1 + 0xc4)) break;
          if ((((wchar_t *)param_3[6] == (wchar_t *)0x0) ||
              (*(wchar_t **)(iVar1 + 0x18) == (wchar_t *)0x0)) ||
             (iVar1 = _wcsicmp((wchar_t *)param_3[6],*(wchar_t **)(iVar1 + 0x18)), -1 < iVar1))
          goto LAB_00664fcd;
        }
      } while (param_3[0x31] < *(int *)(iVar1 + 0xc4));
LAB_00664fcd: ;
      if (param_2 <= param_1) {
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 4))((void *)(param_3));
        }
        return param_1;
      }
      SwapRefs(param_1,param_2);
      param_1 = param_1 + 1;
    }
    if (*(int *)(iVar1 + 0xc4) != param_3[0x31]) {
      if (*(int *)(iVar1 + 0xc4) < param_3[0x31]) goto LAB_00664fc1;
      goto LAB_00664f7d;
    }
    if (((*(wchar_t **)(iVar1 + 0x18) == (wchar_t *)0x0) ||
        ((wchar_t *)param_3[6] == (wchar_t *)0x0)) ||
       (iVar1 = _wcsicmp(*(wchar_t **)(iVar1 + 0x18),(wchar_t *)param_3[6]), -1 < iVar1))
    goto LAB_00664f7d;
LAB_00664fc1: ;
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_00665000 @ 0x00665000 (SporeApp(V2).c:331092) [vcall_this]
void FUN_00665000(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00664ad0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00665050 @ 0x00665050 (SporeApp(V2).c:331118)
void FUN_00665050(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00664c00(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_006650a0 @ 0x006650a0 (SporeApp(V2).c:331132)
undefined4 * FUN_006650a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00664dc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006650c0 @ 0x006650c0 (SporeApp(V2).c:331144) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006650c0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0066518c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_0066518c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00665210 @ 0x00665210 (SporeApp(V2).c:331220) [code_label, vcall_this]
void FUN_00665210(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  extern uint LAB_00665288();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00665000((int)param_1,(int)param_2,param_4);
  piVar5 = param_2;
  do {
    if (param_3 <= piVar5) {
      FUN_00665050(param_1,(int)param_2,param_4);
      return;
    }
    iVar4 = *piVar5;
    iVar1 = *param_1;
    if ((iVar4 != 0) && (iVar1 != 0)) {
      if (*(int *)(iVar4 + 0xc4) == *(int *)(iVar1 + 0xc4)) {
        if (((*(wchar_t **)(iVar4 + 0x18) != (wchar_t *)0x0) &&
            (*(wchar_t **)(iVar1 + 0x18) != (wchar_t *)0x0)) &&
           (iVar4 = _wcsicmp(*(wchar_t **)(iVar4 + 0x18),*(wchar_t **)(iVar1 + 0x18)), iVar4 < 0)) {
LAB_00665288: ;
          piVar2 = (int *)*piVar5;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          piVar6 = (int *)*param_1;
          piVar3 = (int *)*piVar5;
          if (piVar6 != piVar3) {
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            *piVar5 = (int)piVar6;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          piVar6 = piVar2;
          uVar7 = param_4;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          FUN_00664ad0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,uVar7);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      else if (*(int *)(iVar4 + 0xc4) < *(int *)(iVar1 + 0xc4)) goto LAB_00665288;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

// FUN_00665330 @ 0x00665330 (SporeApp(V2).c:331280)
void FUN_00665330(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_00601b40(this,puVar1,param_1);
  }
  return;
}

// FUN_00665370 @ 0x00665370 (SporeApp(V2).c:331302) [vcall_this_explicit]
void FUN_00665370(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_006648e0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00664f30(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00665370(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00665210(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_006657a0 @ 0x006657a0 (SporeApp(V2).c:331513)
void FUN_006657a0(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x88);
  iVar1 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_006664f0(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x8c));
  return;
}

// FUN_006657f0 @ 0x006657f0 (SporeApp(V2).c:331535)
void FUN_006657f0(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_00665370(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00664700(param_1,param_1 + 0x1c);
      FUN_00664800(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00664700(param_1,param_2);
  }
  return;
}

// FUN_00666420 @ 0x00666420 (SporeApp(V2).c:332132)
undefined4 FUN_00666420(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (((iVar1 != 0x11f44f6b) && (iVar1 != -0x17efb897)) && (iVar1 != 0x48a6f111)) {
    return 0;
  }
  return 1;
}

// FUN_00666450 @ 0x00666450 (SporeApp(V2).c:332146)
undefined4 FUN_00666450(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && (iVar1 != 0xb)) {
    return 0;
  }
  return 1;
}

// FUN_00666480 @ 0x00666480 (SporeApp(V2).c:332160)
bool FUN_00666480(int param_1)
{
  return *(int *)(param_1 + 0x13c) == 2;
}

// FUN_00666490 @ 0x00666490 (SporeApp(V2).c:332168) [ci_lift, unknown_ret]
undefined4 FUN_00666490_ghidra(int param_1)
{
  *(undefined1 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x8c) = 0x40000000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006664f0 @ 0x006664f0 (SporeApp(V2).c:332178) [vcall_this]
void FUN_006664f0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    FUN_00829d30(*(int *)(param_1 + 0x184));
    piVar1 = *(int **)(param_1 + 0x184);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x184) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x94) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x94),'\x01');
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x114);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x114) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x118),*(int *)(param_1 + 0x11c),
                 *(uint *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124));
  }
  return;
}
