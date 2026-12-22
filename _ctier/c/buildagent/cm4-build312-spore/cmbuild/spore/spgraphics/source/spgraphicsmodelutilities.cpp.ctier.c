/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004103c0 @ 0x004103c0 (SporeApp(V2).c:12788) [ci_lift, frame, vcall_this]
undefined1 FUN_004103c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xd0);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_77 GHIDRA_FVAR(undefined1, 0x77)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(char *)(param_1 + 0x424) == '\0') {
    piVar3 = (int *)FUN_0067dd40();
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  }
  local_15 = (*(ushort *)(param_1 + 0x238) & 0x100) != 0;
  local_8 = *(int **)(param_1 + 0x228);
  local_14 = *(int **)(param_1 + 0x230);
  local_30 = (void *)0x0;
  local_c = (int *)FUN_006b1f90();
  local_3c = 0;
  local_38 = *(int *)(param_1 + 0x33c) - *(int *)(param_1 + 0x338) >> 2;
  for (; local_3c < local_38; local_3c = local_3c + 1) {
    FUN_00756280(*(int *)(*(int *)(param_1 + 0x338) + local_3c * 4),0x9cff27c);
  }
  if (local_15 != '\0') {
    local_44 = 0;
    local_40 = *(int *)(param_1 + 0x350) - *(int *)(param_1 + 0x34c) >> 2;
    for (; local_44 < local_40; local_44 = local_44 + 1) {
      FUN_00756280(*(int *)(*(int *)(param_1 + 0x34c) + local_44 * 4),0x9cff27c);
    }
  }
  local_10 = (int *)0x0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_98 = (int *)0x0;
  }
  else {
    local_98 = (int *)FUN_0077d1d0(puVar4);
  }
  piVar3 = local_10;
  if (local_98 != local_10) {
    if (local_98 != (int *)0x0) {
      LOCK();
      local_98[1] = local_98[1] + 1;
      UNLOCK();
    }
    local_10 = local_98;
    if (piVar3 != (int *)0x0) {
      FUN_00404f90(piVar3);
    }
  }
  FUN_00430450((int)local_10,local_8,(uint)local_14);
  local_1c = (int *)FUN_0068f4d0();
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (pvVar5 == (void *)0x0) {
    local_a4 = (int *)0x0;
  }
  else {
    local_a4 = FUN_00410cc0(pvVar5,local_8,local_14);
  }
  local_34 = local_a4;
  if (local_a4 != (int *)0x0) {
    (**(code **)*local_a4)((void *)(local_a4));
  }
  local_48 = local_1c;
  (**(code **)(*local_1c + 0x20))((void *)(local_1c));
  piVar3 = FUN_0041d940((int *)&local_30);
  (**(code **)(*local_1c + 0x10))((void *)(local_1c), piVar3);
  FUN_004223f0(local_30,local_34);
  FUN_0068f9b0(local_30,local_34);
  *(undefined4 *)((int)local_30 + 0x18) = 1;
  (**(code **)(*local_48 + 0x24))((void *)(local_48));
  if (*(char *)(param_1 + 0x425) != '\0') {
    local_4c = 0;
    piVar9 = (int *)((uint)local_14 & 0xffff00ff | 0x7e00);
    piVar10 = (int *)(param_1 + 0x338);
    piVar3 = local_8;
    piVar7 = local_14;
    piVar11 = local_10;
    pvVar5 = local_30;
    piVar12 = local_c;
    local_50 = piVar9;
    piVar6 = FUN_0041d940(&local_4c);
    FUN_00430900(piVar6,piVar10,piVar3,piVar7,piVar9,piVar11,pvVar5,piVar12);
    if (local_4c != 0) {
      FUN_006909b0((int)local_30);
      FUN_0041cd10(&local_30,local_4c);
    }
    if (local_4c != 0) {
      FUN_00690120(local_4c);
    }
  }
  if (local_15 != '\0') {
    local_5c = 0;
    local_54 = (int *)((uint)local_14 & 0xffff00ff | 0x7100);
    local_60 = (int *)0x0;
    local_58 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar7 = FUN_0041d870((int *)&local_60);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x4529f96f,local_54,piVar7);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      local_d0 = (int *)0x0;
    }
    else {
      local_d0 = (int *)FUN_006a1c40(puVar4);
    }
    piVar3 = local_58;
    if (local_d0 != local_58) {
      if (local_d0 != (int *)0x0) {
        (**(code **)*local_d0)((void *)(local_d0));
      }
      local_58 = local_d0;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    FUN_006a1710(local_58,local_60);
    piVar3 = (int *)PropertyManager();
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_58,local_8,local_54);
    local_64 = local_1c;
    (**(code **)(*local_1c + 0x20))((void *)(local_1c));
    local_68 = (void *)0x0;
    piVar3 = FUN_0041d940((int *)&local_68);
    (**(code **)(*local_1c + 0x10))((void *)(local_1c), piVar3);
    FUN_00422410(local_68,local_34);
    FUN_0068f9b0(local_68,local_34);
    *(undefined4 *)((int)local_68 + 0x18) = 1;
    FUN_00691380(local_30,(int)local_68);
    FUN_006909b0((int)local_30);
    FUN_0041cd10(&local_30,(int)local_68);
    if (local_68 != (void *)0x0) {
      FUN_00690120((int)local_68);
    }
    (**(code **)(*local_64 + 0x24))((void *)(local_64));
    iVar1 = local_5c;
    if (local_5c != 0) {
      local_5c = 0;
      FUN_00690120(iVar1);
    }
    uVar8 = FUN_007573a0(&local_5c,(int *)(param_1 + 0x34c),local_8,local_54,(int *)0x0,
                         (int *)(param_1 + 0x3dc),(int *)0x0,(uint *)(param_1 + 0x388),(int *)0x0,
                         local_c,(int *)0x0);
    if ((uVar8 & 0xff) == 0) {
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))((void *)(local_58));
      }
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))((void *)(local_60));
      }
      if (local_5c != 0) {
        FUN_00690120(local_5c);
      }
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))((void *)(local_34));
      }
      if (local_10 != (int *)0x0) {
        FUN_00404f90(local_10);
      }
      if (local_30 != (void *)0x0) {
        FUN_00690120((int)local_30);
      }
      return 0;
    }
    FUN_006909b0((int)local_30);
    FUN_0041cd10(&local_30,local_5c);
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 4))((void *)(local_58));
    }
    if (local_60 != (int *)0x0) {
      (**(code **)(*local_60 + 4))((void *)(local_60));
    }
    if (local_5c != 0) {
      FUN_00690120(local_5c);
    }
  }
  local_20 = (uint)local_14 & 0xffff00ff | 0x7100;
  local_24 = 0;
  local_28 = local_8;
  local_2c = (void *)0x0;
  uVar8 = FUN_007573a0((int *)&local_2c,(int *)(param_1 + 0x338),local_8,local_14,local_10,
                       (int *)0x0,(int *)0x0,(uint *)(param_1 + 0x388),(int *)0x0,local_c,
                       (int *)&local_28);
  if ((uVar8 & 0xff) == 0) {
    if (local_2c != (void *)0x0) {
      FUN_00690120((int)local_2c);
    }
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
    if (local_10 != (int *)0x0) {
      FUN_00404f90(local_10);
    }
    if (local_30 != (void *)0x0) {
      FUN_00690120((int)local_30);
    }
    local_77 = 0;
  }
  else {
    FUN_006909b0((int)local_30);
    pvVar2 = local_2c;
    pvVar5 = local_30;
    if (local_2c != local_30) {
      if (local_2c != (void *)0x0) {
        FUN_0068f950((int)local_2c);
      }
      local_30 = pvVar2;
      if (pvVar5 != (void *)0x0) {
        FUN_00690120((int)pvVar5);
      }
    }
    FUN_006909b0((int)local_30);
    local_77 = 1;
    if (local_2c != (void *)0x0) {
      FUN_00690120((int)local_2c);
    }
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
    if (local_10 != (int *)0x0) {
      FUN_00404f90(local_10);
    }
    if (local_30 != (void *)0x0) {
      FUN_00690120((int)local_30);
    }
  }
  return local_77;
}
#undef local_d0
#undef local_a4
#undef local_98
#undef local_77
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004303e0 @ 0x004303e0 (SporeApp(V2).c:29074) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_004303e0_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x10);
  undefined1 param_4 = (undefined1)param_4_;
  int *piVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0067ddb0();
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  piVar1 = (int *)FUN_0067dd40();
  (**(code **)(*piVar1 + 0xbc))((void *)(piVar1), &local_10);
  (**(code **)(*local_8 + 0x3c))((void *)(local_8), &local_10,param_2,param_1,0x245801e,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00430450 @ 0x00430450 (SporeApp(V2).c:29094) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00430450(int param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0xd0);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_24 = DAT_015fd918;
  local_14 = 0;
  local_20 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,param_3,&local_20);
  if (cVar2 != '\0') {
    uVar4 = FUN_00410370(local_20,0x4c6ba3c,&local_14);
    local_31 = (undefined1)uVar4;
  }
  local_18 = param_3 & 0xffff0000 | 0x2900;
  local_8 = param_3 & 0xffff0000 | 0x2901;
  local_28 = param_3 & 0xffff0000 | 0x2902;
  local_10 = (int *)FUN_0067dd60();
  local_30 = FUN_0067dda0();
  local_1c = FUN_0067dd40();
  local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Graphics",0);
  if (local_4c == (undefined4 *)0x0) {
    local_c4 = (undefined4 *)0x0;
  }
  else {
    local_c4 = FUN_0040d010(local_4c);
  }
  local_2c = local_c4;
  local_c = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_18,0);
  FUN_0077cb10(local_2c,0,local_c);
  FUN_00777a60(local_2c,0,1);
  FUN_00777a60(local_2c,0,1);
  FUN_00777a80(local_2c,0,2);
  FUN_00777aa0(local_2c,0,2);
  if (local_14 == 1) {
    local_3c = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_8,0);
    FUN_0077cb10(local_2c,1,local_3c);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a80(local_2c,1,2);
    FUN_00777aa0(local_2c,1,2);
    local_50 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
    if (local_50 == (undefined4 *)0x0) {
      local_c8 = (undefined4 *)0x0;
    }
    else {
      local_c8 = FUN_00432cf0(local_50);
    }
    local_38 = local_c8;
    *(undefined1 *)(local_c8 + 3) = 0;
    local_c8[4] = 0x42700000;
    local_c8[5] = 0x3f800000;
    local_c8[6] = 0x3f800000;
    FUN_004cd3c0((void *)(param_1 + 8),2);
    **(undefined4 **)(param_1 + 8) = local_2c;
    *(undefined4 **)(*(int *)(param_1 + 8) + 4) = local_38;
  }
  else if (local_14 == 2) {
    local_48 = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_8,0);
    local_44 = (**(code **)(*local_10 + 0x20))((void *)(local_10), param_2,local_28,0);
    FUN_0077cb10(local_2c,1,local_48);
    FUN_0077cb10(local_2c,2,local_44);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a80(local_2c,1,2);
    FUN_00777aa0(local_2c,1,2);
    FUN_00777a60(local_2c,2,1);
    FUN_00777a60(local_2c,2,1);
    FUN_00777a80(local_2c,2,2);
    FUN_00777aa0(local_2c,2,2);
    local_54 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
    if (local_54 == (undefined4 *)0x0) {
      local_cc = (undefined4 *)0x0;
    }
    else {
      local_cc = FUN_00432cf0(local_54);
    }
    local_40 = local_cc;
    *(undefined1 *)(local_cc + 3) = 1;
    local_cc[4] = 0x42700000;
    local_cc[5] = 0x3f800000;
    local_cc[6] = 0x3f800000;
    FUN_004cd3c0((void *)(param_1 + 8),2);
    **(undefined4 **)(param_1 + 8) = local_2c;
    *(undefined4 **)(*(int *)(param_1 + 8) + 4) = local_40;
  }
  else {
    local_58 = local_2c;
    push_back_0173a0((void *)(param_1 + 8),&local_58);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  return;
}
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00430e70 @ 0x00430e70 (SporeApp(V2).c:29407) [ci_lift, frame, regvars, vcall_this]
void FUN_00430e70_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x598);
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  bool bVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
#define local_594 GHIDRA_FVAR(int *, 0x594)
#define local_58c GHIDRA_FVAR(int *, 0x58c)
#define local_560 GHIDRA_FVAR(float *, 0x560)
#define local_55c GHIDRA_FVAR(float *, 0x55c)
#define local_550 GHIDRA_FVAR(int, 0x550)
#define local_54c GHIDRA_FVAR(uint *, 0x54c)
#define local_548 GHIDRA_FVAR(int, 0x548)
#define local_544 GHIDRA_FVAR(uint *, 0x544)
#define local_540 GHIDRA_FVAR(int, 0x540)
#define local_53c GHIDRA_FVAR(int *, 0x53c)
#define local_538 GHIDRA_FVAR(int, 0x538)
#define local_534 GHIDRA_FVAR(undefined1 **, 0x534)
#define local_504 GHIDRA_FVAR(undefined4 *, 0x504)
#define local_4f4 GHIDRA_FVAR(undefined4 *, 0x4f4)
#define local_4b0 GHIDRA_FVAR(undefined4 *, 0x4b0)
#define local_4a0 GHIDRA_FVAR(undefined4 *, 0x4a0)
#define local_48c GHIDRA_FVAR(int, 0x48c)
#define local_488 GHIDRA_FVAR(uint *, 0x488)
#define local_484 GHIDRA_FVAR(int, 0x484)
#define local_480 GHIDRA_FVAR(int *, 0x480)
#define local_47c GHIDRA_FVAR(int, 0x47c)
#define local_478 GHIDRA_FVAR(int *, 0x478)
#define local_474 GHIDRA_FVAR(int, 0x474)
#define local_470 GHIDRA_FVAR(uint *, 0x470)
#define local_46c GHIDRA_FVAR(int, 0x46c)
#define local_468 GHIDRA_FVAR(uint *, 0x468)
#define local_464 GHIDRA_FVAR(int, 0x464)
#define local_460 GHIDRA_FVAR(uint *, 0x460)
#define local_41c GHIDRA_FARR(undefined1, [16], 0x41c)
#define local_40c GHIDRA_FVAR(ushort, 0x40c)
#define local_40a GHIDRA_FVAR(undefined2, 0x40a)
#define local_408 GHIDRA_FARR(undefined1, [16], 0x408)
#define local_3f8 GHIDRA_FVAR(ushort, 0x3f8)
#define local_3f6 GHIDRA_FVAR(undefined2, 0x3f6)
#define local_3f4 GHIDRA_FARR(undefined1, [16], 0x3f4)
#define local_3e4 GHIDRA_FVAR(ushort, 0x3e4)
#define local_3e2 GHIDRA_FVAR(undefined2, 0x3e2)
#define local_3e0 GHIDRA_FVAR(uint, 0x3e0)
#define local_3dc GHIDRA_FVAR(undefined4, 0x3dc)
#define local_3d8 GHIDRA_FVAR(uint, 0x3d8)
#define local_3d4 GHIDRA_FVAR(undefined4 *, 0x3d4)
#define local_3d0 GHIDRA_FVAR(void *, 0x3d0)
#define local_3cc GHIDRA_FVAR(float, 0x3cc)
#define local_3c8 GHIDRA_FVAR(undefined4, 0x3c8)
#define local_3c4 GHIDRA_FVAR(float, 0x3c4)
#define local_3c0 GHIDRA_FARR(undefined4, [9], 0x3c0)
#define local_39c GHIDRA_FVAR(float, 0x39c)
#define local_398 GHIDRA_FVAR(undefined4, 0x398)
#define local_394 GHIDRA_FVAR(float, 0x394)
#define local_390 GHIDRA_FARR(undefined4, [9], 0x390)
#define local_36c GHIDRA_FVAR(undefined4, 0x36c)
#define local_368 GHIDRA_FVAR(float, 0x368)
#define local_364 GHIDRA_FVAR(float, 0x364)
#define local_360 GHIDRA_FARR(undefined4, [9], 0x360)
#define local_33c GHIDRA_FVAR(undefined4, 0x33c)
#define local_338 GHIDRA_FVAR(float, 0x338)
#define local_334 GHIDRA_FVAR(float, 0x334)
#define local_330 GHIDRA_FARR(undefined4, [9], 0x330)
#define local_30c GHIDRA_FVAR(uint, 0x30c)
#define local_308 GHIDRA_FVAR(undefined4, 0x308)
#define local_304 GHIDRA_FVAR(uint, 0x304)
#define local_300 GHIDRA_FVAR(undefined4 *, 0x300)
#define local_2fc GHIDRA_FVAR(void *, 0x2fc)
#define local_2f8 GHIDRA_FVAR(undefined4, 0x2f8)
#define local_2f4 GHIDRA_FVAR(undefined4, 0x2f4)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FARR(undefined4, [9], 0x2ec)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(int, 0x2c0)
#define local_2bc GHIDRA_FVAR(ushort, 0x2bc)
#define local_2ba GHIDRA_FVAR(short, 0x2ba)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2a8 GHIDRA_FARR(undefined4, [9], 0x2a8)
#define local_284 GHIDRA_FVAR(int, 0x284)
#define local_280 GHIDRA_FARR(int, [5], 0x280)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(int *, 0x268)
#define local_264 GHIDRA_FVAR(undefined4, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define fStack_25c GHIDRA_FVAR(float, 0x25c)
#define fStack_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FARR(int, [2], 0x254)
#define local_24c GHIDRA_FVAR(undefined1 *, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FARR(uint, [6], 0x23c)
#define local_224 GHIDRA_FVAR(undefined4 *, 0x224)
#define local_220 GHIDRA_FARR(uint, [4], 0x220)
#define local_210 GHIDRA_FARR(void *, [4], 0x210)
#define local_200 GHIDRA_FARR(uint, [6], 0x200)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FARR(uint, [18], 0x1e4)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FARR(int, [4], 0x190)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FARR(undefined1, [376], 0x17c)
  
  local_224 = (undefined4 *)0x0;
  local_220[0] = 0;
  local_220[1] = 0;
  local_220[2] = 0;
  uVar3 = FUN_006a1250(param_1,0xf9efbb,local_220,unaff_EDI,unaff_ESI);
  if (((uVar3 & 0xff) != 0) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_2 + 0xc))((void *)(param_2), local_220[0],local_220[2],0),
     puVar8 = local_224, puVar4 != local_224)) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[0x10] = puVar4[0x10] + 1;
    }
    bVar9 = local_224 != (undefined4 *)0x0;
    local_224 = puVar4;
    if (bVar9) {
      FUN_0040f360(puVar8);
    }
  }
  if (local_224 != (undefined4 *)0x0) {
    (**(code **)(*param_2 + 0x58))((void *)(param_2), local_224);
    local_264 = 0x200;
    local_190[2] = 0x100;
    local_220[3] = 0x100;
    local_1e8 = 2;
    local_210[0] = (void *)0x5;
    local_210[1] = (void *)0x6;
    local_1e4[5] = 0x28;
    local_1e4[6] = 0x2c;
    local_280[2] = 6;
    local_280[3] = 4;
    local_280[0] = 0x32;
    local_280[1] = 0x32;
    local_268 = (int *)FUN_0067dda0();
    local_1e4[2] = FUN_0067dd60();
    (**(code **)(*local_268 + 0x10))((void *)(local_268), &local_19c,0x200,0x200,0x15,0,0x46c01b8f,0);
    local_210[2] = (void *)(**(code **)(*local_268 + 0x18))((void *)(local_268), local_19c,local_198);
    (**(code **)(*local_268 + 0x10))((void *)(local_268), local_190 + 3,0x100,0x100,0x15,0,0xa1043d28,0);
    local_210[3] = (void *)(**(code **)(*local_268 + 0x18))((void *)(local_268), local_190[3],local_180);
    local_280[4] = 0x40000;
    local_2c4 = -(float)local_224[0x1c];
    local_55c = (float *)(local_224 + 0x1f);
    if (*local_55c <= local_2c4) {
      local_55c = &local_2c4;
    }
    local_260 = *local_55c;
    local_2c8 = -(float)local_224[0x1d];
    local_560 = (float *)(local_224 + 0x20);
    if (*local_560 <= local_2c8) {
      local_560 = &local_2c8;
    }
    fStack_25c = *local_560;
    fStack_258 = (float)local_224[0x21] * 0.5;
    fVar10 = FUN_0041bf30(&local_260);
    local_26c = (float)fVar10;
    local_194 = local_26c * 2.0;
    FUN_007c3f70((int)local_17c);
    SP_cViewer_Init(local_17c,'\0');
    FUN_007618e0();
    SP_cViewer_SetRaster(local_17c,local_210[2]);
    FUN_00432830(local_1e4 + 7);
    local_24c = local_17c;
    local_248 = 0;
    local_244 = 0;
    local_240 = 0;
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x88))((void *)(piVar5));
    local_464 = 2;
    local_460 = local_1e4;
    while (local_464 = local_464 + -1, -1 < local_464) {
      *local_460 = 0;
      local_460 = local_460 + 1;
    }
    local_46c = 2;
    local_468 = local_1e4 + 3;
    while (local_46c = local_46c + -1, -1 < local_46c) {
      *local_468 = 0;
      local_468 = local_468 + 1;
    }
    local_474 = 2;
    local_470 = local_200;
    while (local_474 = local_474 + -1, -1 < local_474) {
      *local_470 = 0;
      local_470[1] = 0;
      local_470[2] = 0;
      local_470 = local_470 + 3;
    }
    local_47c = 2;
    local_478 = local_190;
    while (local_47c = local_47c + -1, -1 < local_47c) {
      *local_478 = 0;
      local_478 = local_478 + 1;
    }
    local_484 = 2;
    local_480 = local_254;
    while (local_484 = local_484 + -1, -1 < local_484) {
      *local_480 = 0;
      local_480 = local_480 + 1;
    }
    local_48c = 2;
    local_488 = local_23c;
    while (local_48c = local_48c + -1, -1 < local_48c) {
      *local_488 = 0;
      local_488[1] = 0;
      local_488[2] = 0;
      local_488 = local_488 + 3;
    }
    for (local_284 = 0; local_284 < 2; local_284 = local_284 + 1) {
      FUN_00409930(&local_2bc);
      FUN_007c3ce0(local_17c,local_210[local_284],0);
      FUN_00432c50(local_2ec,0x3f800000,0,0,0,0,0xbf800000,0,0x3f800000,0);
      puVar8 = local_2ec;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_2f8 = 0;
      local_2f4 = 0;
      local_2f0 = local_194;
      local_2b8 = 0.0;
      local_2b4 = 0.0;
      local_2b0 = local_194;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5440(local_17c,local_26c,local_26c);
      FUN_007c4ba0(local_17c,0x38d1b717);
      FUN_007c4bc0(local_17c,local_194 + 1.0);
      FUN_007c5310(local_17c,0,0,0x200,0x200);
      uVar3 = FUN_007c4fd0(local_17c);
      if ((uVar3 & 0xff) != 0) {
        FUN_007c3c50(local_17c,7);
        FUN_007c3c10();
      }
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      piVar5 = (int *)FUN_0067ddb0();
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5), &local_19c,local_190 + 3,local_1e4 + 7,0);
      local_2fc = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
      if (local_2fc == (void *)0x0) {
        local_4a0 = (undefined4 *)0x0;
      }
      else {
        local_4a0 = FUN_004328d0(local_2fc,0x100,0x100);
      }
      puVar1 = local_1e4 + local_284;
      if (local_4a0 != (undefined4 *)*puVar1) {
        piVar5 = (int *)*puVar1;
        if (local_4a0 != (undefined4 *)0x0) {
          (**(code **)*local_4a0)((void *)(local_4a0));
        }
        *puVar1 = (uint)local_4a0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      FUN_011f0440(local_210[3],*(undefined4 **)(local_1e4[local_284] + 0x28),local_280[4],0);
      local_300 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics/BakeSprites",0);
      if (local_300 == (undefined4 *)0x0) {
        local_4b0 = (undefined4 *)0x0;
      }
      else {
        local_4b0 = (undefined4 *)FUN_007b00f0(local_300);
      }
      puVar1 = local_1e4 + local_284 + 3;
      if (local_4b0 != (undefined4 *)*puVar1) {
        piVar5 = (int *)*puVar1;
        if (local_4b0 != (undefined4 *)0x0) {
          (**(code **)*local_4b0)((void *)(local_4b0));
        }
        *puVar1 = (uint)local_4b0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      local_304 = local_220[2] & 0xffff0000 | (local_1e4[local_284 + 5] & 0xff) << 8;
      local_30c = local_220[0];
      local_308 = 0x2f4e681c;
      local_200[local_284 * 3] = local_220[0];
      local_200[local_284 * 3 + 1] = 0x2f4e681c;
      local_200[local_284 * 3 + 2] = local_304;
      FUN_00430ca0((undefined4 *)local_1e4[local_284],local_280[local_284 + 2],
                   (undefined4 *)local_280[local_284],local_1e4[local_284 + 3]);
      uVar3 = FUN_007c4fd0(local_17c);
      if ((uVar3 & 0xff) != 0) {
        FUN_007c3c50(local_17c,7);
        FUN_007c3c10();
      }
      FUN_00432c50(local_330,0x3f800000,0,0,0,0x3f800000,0,0,0,0x3f800000);
      puVar8 = local_330;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_338 = -local_26c;
      local_33c = 0;
      local_334 = local_26c;
      local_2b8 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      local_2b4 = local_338;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0,0,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_360,0xbf800000,0,0,0,0xbf800000,0,0,0,0x3f800000);
      puVar8 = local_360;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_36c = 0;
      local_368 = local_26c;
      local_364 = local_26c;
      local_2b8 = 0.0;
      local_2b4 = local_26c;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0x100,0,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_390,0,0xbf800000,0,0x3f800000,0,0,0,0,0x3f800000);
      puVar8 = local_390;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_39c = -local_26c;
      local_398 = 0;
      local_394 = local_26c;
      local_2b4 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      local_2b8 = local_39c;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0,0x100,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_3c0,0,0x3f800000,0,0xbf800000,0,0,0,0,0x3f800000);
      puVar8 = local_3c0;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_3cc = local_26c;
      local_3c8 = 0;
      local_3c4 = local_26c;
      local_2b8 = local_26c;
      local_2b4 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      FUN_007c4d00(local_17c,&local_2bc);
      FUN_007c5310(local_17c,0x100,0x100,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))((void *)(param_2));
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0,0,&local_24c,local_1e4 + 7);
      piVar5 = (int *)FUN_0067ddb0();
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5), &local_19c,local_190 + 3,local_1e4 + 7,0);
      local_3d0 = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
      if (local_3d0 == (void *)0x0) {
        local_4f4 = (undefined4 *)0x0;
      }
      else {
        local_4f4 = FUN_004328d0(local_3d0,0x100,0x100);
      }
      piVar5 = local_190 + local_284;
      if (local_4f4 != (undefined4 *)*piVar5) {
        piVar2 = (int *)*piVar5;
        if (local_4f4 != (undefined4 *)0x0) {
          (**(code **)*local_4f4)((void *)(local_4f4));
        }
        *piVar5 = (int)local_4f4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_011f0440(local_210[3],*(undefined4 **)(local_190[local_284] + 0x28),local_280[4],0);
      local_3d4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics/BakeSprites",0);
      if (local_3d4 == (undefined4 *)0x0) {
        local_504 = (undefined4 *)0x0;
      }
      else {
        local_504 = (undefined4 *)FUN_007b00f0(local_3d4);
      }
      piVar5 = local_254 + local_284;
      if (local_504 != (undefined4 *)*piVar5) {
        piVar2 = (int *)*piVar5;
        if (local_504 != (undefined4 *)0x0) {
          (**(code **)*local_504)((void *)(local_504));
        }
        *piVar5 = (int)local_504;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      local_3d8 = local_220[2] & 0xffff0000 | (local_1e4[local_284 + 5] & 0xff) << 8 | 1;
      local_3e0 = local_220[0];
      local_3dc = 0x2f4e681c;
      local_23c[local_284 * 3] = local_220[0];
      local_23c[local_284 * 3 + 1] = 0x2f4e681c;
      local_23c[local_284 * 3 + 2] = local_3d8;
      FUN_00430ca0((undefined4 *)local_190[local_284],local_280[local_284 + 2],
                   (undefined4 *)local_280[local_284],local_254[local_284]);
    }
    (**(code **)(*(int *)*local_224 + 0x16c))((void *)(*local_224), local_224,0);
    puVar8 = local_224;
    if ((local_224 != (undefined4 *)0x0) &&
       (local_224 = (undefined4 *)0x0, puVar8 != (undefined4 *)0x0)) {
      FUN_0040f360(puVar8);
    }
    FUN_007c3ba0((int)local_17c);
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x8c))((void *)(piVar5));
    for (local_2c0 = 0; local_2c0 < 2; local_2c0 = local_2c0 + 1) {
      if (local_1e4[local_2c0 + 3] == 0) {
        local_58c = (int *)0x0;
      }
      else {
        local_58c = (int *)(local_1e4[local_2c0 + 3] + 0xc);
      }
      cVar13 = '\x01';
      puVar6 = FUN_006b1f90();
      FUN_007b10d0(local_58c,(int *)(local_200 + local_2c0 * 3),(int)puVar6,cVar13);
      if (local_254[local_2c0] == 0) {
        local_594 = (int *)0x0;
      }
      else {
        local_594 = (int *)(local_254[local_2c0] + 0xc);
      }
      cVar13 = '\x01';
      puVar6 = FUN_006b1f90();
      FUN_007b10d0(local_594,(int *)(local_23c + local_2c0 * 3),(int)puVar6,cVar13);
    }
    local_3e2 = 0x20;
    local_3e4 = 2;
    FUN_00422f40(local_3f4,local_200);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0xd124fce7,local_3f4);
    if ((local_3e4 & 4) != 0) {
      FUN_0093db80(local_3f4,'\0');
    }
    local_3f6 = 0x20;
    local_3f8 = 2;
    FUN_00422f40(local_408,local_23c);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0xd124fce4,local_408);
    if ((local_3f8 & 4) != 0) {
      FUN_0093db80(local_408,'\0');
    }
    local_40a = 0xd;
    local_40c = 2;
    FUN_00428060(local_41c,&local_26c);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0x4057881,local_41c);
    if ((local_40c & 4) != 0) {
      FUN_0093db80(local_41c,'\0');
    }
    piVar5 = (int *)FUN_0067dcd0();
    uVar12 = 0;
    uVar11 = 0;
    puVar6 = FUN_006b1f90();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0,puVar6,uVar11,uVar12);
    if (param_3 != 0) {
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_3,0,0,0);
    }
    local_538 = 2;
    local_534 = &local_24c;
    while (local_538 = local_538 + -1, -1 < local_538) {
      local_534 = local_534 + -1;
      if (*local_534 != (undefined1 *)0x0) {
        (**(code **)(*(int *)*local_534 + 4))((void *)(*local_534));
      }
    }
    local_540 = 2;
    local_53c = local_190 + 2;
    while (local_540 = local_540 + -1, -1 < local_540) {
      local_53c = local_53c + -1;
      if (*local_53c != 0) {
        (**(code **)(*(int *)*local_53c + 4))((void *)(*local_53c));
      }
    }
    local_548 = 2;
    local_544 = local_1e4 + 5;
    while (local_548 = local_548 + -1, -1 < local_548) {
      local_544 = local_544 + -1;
      if (*local_544 != 0) {
        (**(code **)(*(int *)*local_544 + 4))((void *)(*local_544));
      }
    }
    local_550 = 2;
    local_54c = local_1e4 + 2;
    while (local_550 = local_550 + -1, -1 < local_550) {
      local_54c = local_54c + -1;
      if (*local_54c != 0) {
        (**(code **)(*(int *)*local_54c + 4))((void *)(*local_54c));
      }
    }
    FUN_007c4000((int)local_17c);
    if (local_224 != (undefined4 *)0x0) {
      FUN_0040f360(local_224);
    }
  }
  return;
}
#undef local_594
#undef local_58c
#undef local_560
#undef local_55c
#undef local_550
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_538
#undef local_534
#undef local_504
#undef local_4f4
#undef local_4b0
#undef local_4a0
#undef local_48c
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_460
#undef local_41c
#undef local_40c
#undef local_40a
#undef local_408
#undef local_3f8
#undef local_3f6
#undef local_3f4
#undef local_3e4
#undef local_3e2
#undef local_3e0
#undef local_3dc
#undef local_3d8
#undef local_3d4
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c4
#undef local_3c0
#undef local_39c
#undef local_398
#undef local_394
#undef local_390
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_33c
#undef local_338
#undef local_334
#undef local_330
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2f4
#undef local_2f0
#undef local_2ec
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2ba
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2a8
#undef local_284
#undef local_280
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef fStack_25c
#undef fStack_258
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_224
#undef local_220
#undef local_210
#undef local_200
#undef local_1e8
#undef local_1e4
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_180
#undef local_17c

// FUN_00753dc0 @ 0x00753dc0 (SporeApp(V2).c:507373)
void FUN_00753dc0(int param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  if ((param_2 & 2) == 0) {
    if ((param_2 & 4) != 0) {
      FUN_007389c0(param_1,1);
    }
  }
  else {
    AddAnimGroupsA(param_1);
  }
  if ((param_2 & 8) != 0) {
    AddAnimGroupsB(param_1);
  }
  return;
}

// FUN_00753fe0 @ 0x00753fe0 (SporeApp(V2).c:507496) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00753fe0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_012122aa();
  int iVar1;
  void *this;
  int *piVar2;
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012122aa;
  pvStack_c = ExceptionList;
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[3] = 0;
  local_44[4] = 0;
  local_44[5] = 0;
  local_44[2] = 0;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  local_44[6] = 0;
  local_44[7] = 1;
  local_4 = 0;
  iVar1 = FUN_0072d5a0(param_2,(float *)0x0,(int *)0x0,0x10,local_44);
  if (iVar1 != 0) {
    this = (void *)DoAllocateBuckets_e68c90(0x4c,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00762250(this,local_44,(undefined4 *)0x0);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    FUN_006c24b0(param_1,piVar2,local_44,1,local_44,(int *)&DAT_00000001);
    FUN_006ac040(2,*param_1);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00754310 @ 0x00754310 (SporeApp(V2).c:507677) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00754310_ghidra(undefined4 param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01212322();
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar9;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar2 = param_3;
  piVar1 = param_2;
  piStack_8 = (int *)&LAB_01212322;
  pvStack_c = ExceptionList;
  local_2c = param_2;
  local_28 = 0xe6bce5;
  local_24 = param_3;
  param_2 = (int *)0x0;
  local_4 = (int *)0x0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)PropertyManager();
  piVar7 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  uVar5 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xf5895eae,0x44a7f6af,&param_2);
  if ((char)uVar5 == '\0') {
    uStack_10 = 0xffffffff;
    if (local_4 != (int *)0x0) {
      uVar5 = (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    ExceptionList = piStack_18;
    return uVar5 & 0xffffff00;
  }
  cVar3 = FUN_006acfe0((uint *)&stack0xffffffc8,piStack_8);
  if (cVar3 == '\0') {
    uStack_10 = 0xffffffff;
    uVar9 = extraout_var;
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
      uVar9 = extraout_var_00;
    }
    ExceptionList = piStack_18;
    return (uint)uVar9 << 8;
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Graphics",0);
  GHIDRA_PART(uchar, uStack_10, 0) = 1;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_006a1c40(puVar6);
  }
  GHIDRA_PART(uchar, uStack_10, 0) = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  GHIDRA_PART(uchar, uStack_10, 0) = 2;
  FUN_006a1710(piVar7,local_4);
  uStack_1c = 0;
  uStack_1a = 0;
  FUN_00422f40(&local_2c,(undefined4 *)&stack0xffffffc8);
  uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),3);
  (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0xf9efbb,&local_2c);
  piStack_18 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_18, 1),2);
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&stack0xffffffcc,'\0');
  }
  piVar4 = (int *)PropertyManager();
  (**(code **)(*piVar4 + 0x34))((void *)(piVar4), piVar7,piVar1,uVar2);
  local_24 = local_24 & 0xffffff00;
  uVar8 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  local_24 = 0xffffffff;
  if (piStack_18 != (int *)0x0) {
    uVar8 = (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
  }
  ExceptionList = local_2c;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_1c
#undef uStack_1a
#undef piStack_18
#undef uStack_10
#undef pvStack_c
#undef piStack_8
#undef local_4

// FUN_00754770 @ 0x00754770 (SporeApp(V2).c:507931) [code_label, frame, regvars, vcall_this]
uint FUN_00754770(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01212372();
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  void **ppvVar4;
  void *pvVar5;
  undefined4 *this_00;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212372;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 0x1c);
  pvVar5 = ExceptionList;
  ppvVar4 = &local_c;
  if ((piVar1 != (int *)0x0) &&
     (piVar8 = (int *)((int)this + 0x20), ppvVar4 = &local_c, *(int *)((int)this + 0x20) == 0)) {
    piVar2 = (int *)*piVar8;
    ExceptionList = &local_c;
    if (piVar2 != (int *)0x0) {
      ExceptionList = &local_c;
      *piVar8 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    pvVar5 = (void *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), piVar8);
    ppvVar4 = ExceptionList;
  }
  ExceptionList = ppvVar4;
  if (*(int *)((int)this + 0x20) == 0) {
    ExceptionList = local_c;
    return (uint)pvVar5 & 0xffffff00;
  }
  puStack_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Graphics",0);
  uStack_4 = 0;
  if (puStack_1c == (undefined4 *)0x0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    this_00 = FUN_00740e90(puStack_1c);
  }
  if (this_00 != (undefined4 *)0x0) {
    this_00[1] = this_00[1] + 1;
  }
  uVar9 = *(uint *)((int)this + 0x10);
  uStack_4 = 1;
  puStack_1c = this_00;
  if (uVar9 == 0xe6bce5) {
    FUN_00742b30(this_00,*(int **)((int)this + 0x20));
LAB_00754837: ;
    iVar6 = BuildPartModelJob(param_1,(int)this_00);
    uVar3 = (undefined1)iVar6;
    uStack_4 = 0xffffffff;
    if (this_00 != (undefined4 *)0x0) {
      iVar6 = this_00[1] + -1;
      this_00[1] = iVar6;
      if (iVar6 == 0) {
        this_00[1] = 1;
        iVar6 = (**(code **)*this_00)((void *)(this_00), 1);
      }
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar6 >> 8),uVar3);
  }
  if (uVar9 == 0x2f4e681b) {
    piVar1 = *(int **)((int)this + 0x20);
    if ((*(byte *)((int)this + 0x18) & 1) == 0) {
      uVar7 = FUN_00757d20((int)piVar1);
      if ((char)uVar7 != '\0') {
        piVar8 = (int *)FUN_00759280(piVar1);
        auStack_18[2] = *(undefined4 *)((int)this + 0x14);
        auStack_18[0] = *(uint *)((int)this + 0xc);
        auStack_18[1] = 0xe6bce5;
        FUN_006acfe0(auStack_18,piVar8);
        FUN_006ac040(2,(int)piVar1);
        FUN_006ac040(4,(int)piVar8);
        FUN_00742b30(this_00,piVar8);
        goto LAB_00754837;
      }
    }
    FUN_006ac040(4,(int)piVar1);
    uVar7 = FUN_00741a40(this_00,piVar1);
    if ((char)uVar7 != '\0') goto LAB_00754837;
    uStack_4 = 0xffffffff;
    uVar9 = FUN_0073a820((int *)&puStack_1c);
  }
  else {
    uStack_4 = 0xffffffff;
    if (this_00 != (undefined4 *)0x0) {
      uVar9 = this_00[1] - 1;
      this_00[1] = uVar9;
      if (uVar9 == 0) {
        this_00[1] = 1;
        uVar9 = (**(code **)*this_00)((void *)(this_00), 1);
      }
    }
  }
  ExceptionList = local_c;
  return uVar9 & 0xffffff00;
}
#undef puStack_1c
#undef auStack_18
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00754960 @ 0x00754960 (SporeApp(V2).c:508047) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00754960_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012123aa();
  int *piVar1;
  uint uVar2;
  undefined4 *this;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *unaff_EBX;
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012123aa;
  pvStack_c = ExceptionList;
  local_20 = (int *)0x0;
  local_4 = 0;
  uStack_30 = 0x75498a;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dcd0();
  piVar5 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    uStack_30 = 0x75499f;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uStack_30 = 0;
  puStack_34 = (undefined4 *)0x0;
  uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,&local_20,0);
  if ((char)uVar2 == '\0') {
    ExceptionList = unaff_EBX;
    return uVar2 & 0xffffff00;
  }
  puStack_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Graphics",0);
  GHIDRA_PART(uchar, iStack_1c, 0) = 1;
  if (puStack_34 == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this = FUN_00740e90(puStack_34);
  }
  if (this != (undefined4 *)0x0) {
    this[1] = this[1] + 1;
  }
  uVar2 = param_1[1];
  GHIDRA_PART(uchar, iStack_1c, 0) = 2;
  puStack_34 = this;
  if (uVar2 == 0xe6bce5) {
    FUN_00742b30(this,(int *)0x0);
  }
  else {
    if (uVar2 != 0x2f4e681b) {
      iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
      if (this != (undefined4 *)0x0) {
        uVar2 = this[1] - 1;
        this[1] = uVar2;
        if (uVar2 == 0) {
          this[1] = 1;
          uVar2 = (**(code **)*this)((void *)(this), 1);
        }
      }
LAB_00754b18: ;
      ExceptionList = unaff_EBX;
      return uVar2 & 0xffffff00;
    }
    if ((((uint)pvStack_c & 1) == 0) && (uVar4 = FUN_00757d20(0), (char)uVar4 != '\0')) {
      piVar5 = (int *)FUN_00759280((int *)0x0);
      uStack_30 = *param_1;
      FUN_006acfe0(&uStack_30,piVar5);
      FUN_006ac040(2,0);
      FUN_006ac040(4,(int)piVar5);
      FUN_00742b30(this,piVar5);
    }
    else {
      FUN_006ac040(4,0);
      uVar4 = FUN_00741a40(this,(int *)0x0);
      if ((char)uVar4 == '\0') {
        iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
        uVar2 = FUN_0073a820((int *)&puStack_34);
        goto LAB_00754b18;
      }
    }
  }
  *puStack_10 = this;
  this[1] = this[1] + 1;
  iVar3 = this[1] + -1;
  iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
  this[1] = iVar3;
  if (iVar3 == 0) {
    this[1] = 1;
    iVar3 = (**(code **)*this)((void *)(this), 1);
  }
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef puStack_34
#undef uStack_30
#undef local_20
#undef iStack_1c
#undef puStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00754ba0 @ 0x00754ba0 (SporeApp(V2).c:508151) [ci_lift, frame]
undefined4 FUN_00754ba0_ghidra(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0xe6bce5;
  local_c[2] = param_2;
  uVar1 = FUN_00754960(local_c);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  local_c[1] = 0x2f4e681b;
  uVar1 = FUN_00754960(local_c);
  return uVar1;
}
#undef local_c

// FUN_00754ca0 @ 0x00754ca0 (SporeApp(V2).c:508199) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00754ca0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_012123fc();
  undefined4 stack0xffffff5c;
  char cVar1;
  void *pvVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_8c GHIDRA_FVAR(ushort, 0x8c)
#define local_8a GHIDRA_FVAR(undefined2, 0x8a)
#define puStack_88 GHIDRA_FVAR(uint *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define auStack_80 GHIDRA_FARR(uint, [5], 0x80)
#define auStack_6c GHIDRA_FARR(undefined1, [12], 0x6c)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined2, 0x5c)
#define uStack_5a GHIDRA_FVAR(undefined2, 0x5a)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012123fc;
  pvStack_c = ExceptionList;
  iVar7 = 0;
  puVar3 = (uint *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  do {
    if ((float)puVar3[4] != 0.0) {
      local_94 = *puVar3;
      local_9c = *(undefined4 *)(param_1 + 0xc);
      local_84 = 0;
      local_54 = (undefined **)0xe6bce5;
      local_98 = 0xe6bce5;
      local_8a = 0x20;
      local_8c = 0;
      local_4 = 0;
      local_58 = local_9c;
      local_50 = local_94;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x14))((void *)(*(int *)(param_1 + 0x104)), iVar7 + 0xf9efbb,&local_9c);
      local_4 = 0xffffffff;
      if ((local_8c & 4) != 0) {
        FUN_0093db80(&local_9c,'\0');
      }
    }
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar7 < 4);
  if (*(int *)(param_1 + 0x44) != 0) {
    piVar4 = *(int **)(param_1 + 0x104);
    pvVar2 = Variant3D_InitBoundingBox(&local_9c,(void *)(*(int *)(param_1 + 0x44) + 0x11c));
    local_4 = 1;
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xf9efba,pvVar2);
    pvStack_c = (void *)0xffffffff;
    if ((local_94 & 4) != 0) {
      FUN_0093db80(&stack0xffffff5c,'\0');
    }
    local_94 = 0xd0002;
    pvStack_c = (void *)0x3;
    (**(code **)(**(int **)(param_1 + 0x104) + 0x14))((void *)(*(int *)(param_1 + 0x104)), 0xf9efb9,&stack0xffffff5c);
    local_4 = 0xffffffff;
    if ((local_8c & 4) != 0) {
      FUN_0093db80(&local_9c,'\0');
    }
  }
  auStack_80[0] = 0;
  auStack_80[1] = 0;
  auStack_80[2] = 0;
  auStack_80[3] = 0;
  auStack_80[4] = 0;
  iVar7 = 0;
  do {
    uVar6 = 0;
    if (((*(int **)(param_1 + 0x104) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x24))((void *)(*(int *)(param_1 + 0x104)), iVar7 + 0x452027c,&puStack_88),
        cVar1 != '\0')) && (*(short *)((int)puStack_88 + 0x12) == 10)) {
      puVar3 = puStack_88;
      if ((puStack_88[4] & 0x30) != 0) {
        puVar3 = (uint *)*puStack_88;
      }
      uVar6 = *puVar3;
    }
    if ((uVar6 & 2) != 0) {
      auStack_80[iVar7] = 0xffffffff;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  uStack_5c = 0;
  uStack_5a = 0;
  FUN_0093dd80(auStack_6c,9,0x98,auStack_80,4,5);
  local_4 = 4;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x14))((void *)(*(int *)(param_1 + 0x104)), 0x60cbbef,auStack_6c);
  uStack_24 = 0xf62def;
  LOCK();
  local_50 = 0;
  UNLOCK();
  local_54 = &PTR_FUN_013eb844;
  uStack_1c = 0;
  iVar7 = *(int *)(param_1 + 0x104);
  uStack_3c = *(undefined4 *)(iVar7 + 8);
  uStack_4c = *(undefined4 *)(iVar7 + 0xc);
  uStack_44 = *(undefined4 *)(iVar7 + 0x10);
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),5);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xf62def,&local_54,0);
  uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),4);
  uVar5 = FUN_00421cf0(&uStack_60);
  uStack_18 = 0xffffffff;
  if ((auStack_80[4] & 4) != 0) {
    uVar5 = FUN_0093db80(auStack_80,'\0');
  }
  ExceptionList = pvStack_20;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_8a
#undef puStack_88
#undef local_84
#undef auStack_80
#undef auStack_6c
#undef uStack_60
#undef uStack_5c
#undef uStack_5a
#undef local_58
#undef local_54
#undef local_50
#undef uStack_4c
#undef uStack_44
#undef uStack_3c
#undef uStack_24
#undef pvStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00755240 @ 0x00755240 (SporeApp(V2).c:508462) [ci_lift, code_label, vcall_this]
void FUN_00755240_ghidra(int param_1)
{
  extern uint LAB_00754c10();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  
  *(undefined4 *)(param_1 + 0x10) = 0x2f4e681b;
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar1 = (int *)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  this = (void *)0x0;
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), param_1 + 0xc,piVar1,(undefined4 *)(param_1 + 0x20),0,0,0,0,0);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x3a212ac);
    if (iVar4 != 0) {
      iVar4 = Type_0b52a0(iVar4);
      FUN_006913c0(this,iVar4);
    }
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  FUN_0068f9f0(this,&LAB_00754c10,param_1);
  return;
}

// FUN_00755520 @ 0x00755520 (SporeApp(V2).c:508630) [code_label]
undefined4 FUN_00755520(void *this, void *param_1)
{
  extern uint LAB_007553b0();
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00754770(this,(int)param_1);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  *(undefined4 *)((int)param_1 + 0x18) = 0x80000000;
  uVar2 = FUN_0068f9f0(param_1,&LAB_007553b0,this);
  return uVar2;
}

// FUN_007555d0 @ 0x007555d0 (SporeApp(V2).c:508670) [code_label, frame, regvars]
undefined1 FUN_007555d0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00753fa0();
  extern uint LAB_007556f3();
  extern uint LAB_012124c0();
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(int, [16], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012124c0;
  local_c = ExceptionList;
  iVar8 = *(int *)((int)this + 0x68);
  ExceptionList = &local_c;
  local_70 = iVar8;
  if ((*(undefined4 **)(iVar8 + 0x13c) != (undefined4 *)0x0) &&
     (ExceptionList = &local_c,
     cVar2 = FUN_006b4b60(*(undefined4 **)(iVar8 + 0x13c),*(int *)((int)this + 100),(int *)0x0,
                          (undefined4 *)0x0), cVar2 == '\0')) {
    ExceptionList = local_c;
    return 0;
  }
  piVar5 = local_4c;
  local_5c = &local_c;
  local_50 = 0;
  iVar7 = *(int *)(iVar8 + 0xf8) - *(int *)(iVar8 + 0xf4) >> 2;
  local_4 = 0;
  local_68 = 0;
  piVar4 = piVar5;
  local_6c = iVar7;
  local_64 = piVar5;
  local_60 = piVar5;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*(int *)(iVar8 + 0xf4) + local_68 * 4);
      if (iVar1 != 0) {
        piVar3 = (int *)CopyRefPtrRange(piVar4,piVar4,piVar5);
        FUN_0070f520(piVar3,local_60);
        local_60 = local_60 + -((int)piVar4 - (int)piVar5 >> 2);
        FUN_007140e0(iVar1,&local_64,(undefined *)0x0);
        piVar5 = local_64;
        iVar7 = local_6c;
        piVar4 = local_60;
        iVar8 = local_70;
        if (local_64 != local_60) {
          piVar3 = local_64;
          do {
            piVar5 = *(int **)((int)this + 0x10);
            piVar4 = *(int **)((int)this + 0xc);
            iVar8 = *piVar3;
            if (piVar4 == piVar5) {
LAB_007556f3: ;
              if (iVar8 != 0) {
                LOCK();
                *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                UNLOCK();
              }
              piVar5 = *(int **)((int)this + 0x10);
              GHIDRA_PART(uchar, local_4, 0) = 1;
              local_74 = iVar8;
              if (piVar5 < *(int **)((int)this + 0x14)) {
                *(int **)((int)this + 0x10) = piVar5 + 1;
                if ((piVar5 != (int *)0x0) && (*piVar5 = iVar8, iVar8 != 0)) {
                  LOCK();
                  *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                  UNLOCK();
                }
              }
              else {
                FUN_00425a80((int *)((int)this + 0xc),piVar5,&local_74);
              }
              local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
              if (local_74 != 0) {
                piVar5 = (int *)(local_74 + 8);
                LOCK();
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                LOCK();
                iVar8 = *piVar5;
                *piVar5 = *piVar5;
                UNLOCK();
                if (iVar8 < 1) {
                  LOCK();
                  *piVar5 = *piVar5 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar5 = *piVar5;
                  UNLOCK();
                }
              }
            }
            else {
              do {
                if (*piVar4 == iVar8) break;
                piVar4 = piVar4 + 1;
              } while (piVar4 != piVar5);
              if (piVar4 == piVar5) goto LAB_007556f3;
            }
            piVar3 = piVar3 + 1;
            piVar5 = local_64;
            iVar7 = local_6c;
            piVar4 = local_60;
            iVar8 = local_70;
          } while (piVar3 != local_60);
        }
      }
      local_68 = local_68 + 1;
    } while (local_68 < iVar7);
  }
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  uVar6 = FUN_0068f9f0(param_1,&LAB_00753fa0,this);
  FUN_0070f520(local_64,local_60);
  if ((local_64 != (int *)0x0) && (local_64[-1] != 0)) {
    FUN_00f47380((int)local_64);
  }
  ExceptionList = local_c;
  return (char)uVar6;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00755810 @ 0x00755810 (SporeApp(V2).c:508808) [code_label, regvars, vcall_this]
uint FUN_00755810(int *param_1, int *param_2, uint param_3, int *param_4, uint *param_5, int *param_6)
{
  extern uint LAB_012124fa();
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012124fa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  local_4 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_007004d0(puVar5);
  }
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  local_4 = 1;
  BuildMeshListWithBounds(param_1,(int)piVar6,-1,(int *)0x0);
  piVar4 = param_4;
  if (param_4 != (int *)0x0) {
    param_4 = (int *)piVar6[0x3d];
    piVar2 = (int *)piVar6[0x3e];
    piVar7 = FUN_006df700(piVar2,piVar2,param_4);
    eastl_sp_vector_allocator_DoDestroyValues_c3bcb0(piVar7,(int *)piVar6[0x3e]);
    piVar6[0x3e] = piVar6[0x3e] + ((int)piVar2 - (int)param_4 >> 2) * -4;
    piVar2 = piVar4 + 1;
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    GHIDRA_PART(uchar, local_4, 0) = 2;
    param_4 = piVar4;
    RefPtrVector_Resize(piVar6 + 0x3d,piVar6[7] - piVar6[6] >> 2,(int *)&param_4);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      (**(code **)*piVar4)((void *)(piVar4), 1);
    }
  }
  if (param_5 != (uint *)0x0) {
    FUN_0041f320(piVar6 + 0x42,param_5);
  }
  if (param_6 != (int *)0x0) {
    FUN_007552e0(piVar6 + 0x38,param_6);
  }
  uVar8 = FUN_00754310(piVar6,param_2,param_3);
  uVar3 = (undefined1)uVar8;
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar8 >> 8),uVar3);
}

// FUN_00756280 @ 0x00756280 (SporeApp(V2).c:509350) [code_label, frame, regvars, vcall_this]
void FUN_00756280(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212652();
  int iVar1;
  undefined4 *this;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined2, 0x34)
#define local_32 GHIDRA_FVAR(undefined2, 0x32)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(ushort, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212652;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_0071ddc0(param_1,0x15,0,6,8);
  if (iVar1 < 0) {
    iVar1 = FUN_0071dd80(param_1,8);
    if (iVar1 == 0) {
      iVar3 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
      iVar1 = 0;
      if (0 < iVar3) {
        piVar4 = (int *)(*(int *)(param_1 + 0x30) + 0x10);
        do {
          if (iVar1 < *piVar4) {
            iVar1 = *piVar4;
          }
          piVar4 = piVar4 + 5;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar1 = iVar1 + 1;
    }
    local_2c[0] = 0x15;
    local_2c[1] = 0;
    local_2c[2] = 6;
    local_20 = (int *)0x8;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = (int *)0x0;
    local_4 = 3;
    Obj15_ctor(iVar1,4,&local_1c);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = (uint)local_12 * iVar3;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar5 + local_18) = param_2;
      } while (iVar3 < iVar1);
    }
    FUN_0041f7d0((void *)(param_1 + 8),local_2c);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  else {
    iVar1 = iVar1 * 0x20;
    iVar3 = *(int *)(param_1 + 8);
    local_38 = *(undefined4 *)(iVar1 + 0x14 + iVar3);
    piVar4 = *(int **)(iVar1 + 0x1c + iVar3);
    iVar5 = *(int *)(iVar1 + 0x10 + iVar3);
    local_34 = *(undefined2 *)(iVar1 + 0x18 + iVar3);
    local_32 = *(undefined2 *)(iVar1 + iVar3 + 0x1a);
    local_3c = iVar5;
    local_30 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    local_4 = 0;
    pvStack_40 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (pvStack_40 == (void *)0x0) {
      this = (undefined4 *)0x0;
    }
    else {
      uStack_44 = param_2;
      this = FUN_00723720(pvStack_40,iVar5,&uStack_44);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    piVar2 = FUN_004728e0(this,local_2c);
    GHIDRA_PART(uchar, local_4, 0) = 2;
    FUN_00424f70((void *)(iVar1 + 0x10 + *(int *)(param_1 + 8)),piVar2);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    local_4 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef uStack_44
#undef pvStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_32
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00756860 @ 0x00756860 (SporeApp(V2).c:509686) [code_label, regvars, vcall_this]
undefined4 FUN_00756860(int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  extern uint LAB_0120ee28();
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  iVar9 = 0;
  ExceptionList = &local_c;
  piVar6 = (int *)FUN_0071ddc0(param_4,0x15,0,6,0xe);
  if (-1 < (int)piVar6) {
    piVar2 = *(int **)((int)piVar6 * 0x20 + 0x1c + *(int *)(param_4 + 8));
    iVar7 = (int)piVar6 * 0x20 + 0x10 + *(int *)(param_4 + 8);
    iVar3 = *(int *)(iVar7 + 4);
    uVar1 = *(ushort *)(iVar7 + 10);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    local_28 = (*(int *)(param_4 + 0x34) - *(int *)(param_4 + 0x30)) / 0x14;
    local_4 = 0;
    if (0 < local_28) {
      do {
        uVar4 = *(undefined4 *)
                 (*(int *)(*(int *)(param_4 + 0x30) + 0x10 + iVar9) * (uint)uVar1 + iVar3);
        piVar6 = (int *)FUN_0067dd70();
        iVar7 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), uVar4);
        this = *(void **)(iVar7 + 4);
        if (((this != (void *)0x0) && ((*(byte *)((int)this + 8) & 8) != 0)) &&
           (piVar6 = (int *)D3D9GetShaderData(this,0x20f), piVar6 != (int *)0x0)) {
          puVar8 = (undefined4 *)(**(code **)(*param_2 + 0xa8))((void *)(param_2), param_3,*piVar6);
          piVar6 = FUN_00742f60(param_1,piVar6);
          puVar5 = (undefined4 *)*piVar6;
          if (puVar8 != puVar5) {
            if (puVar8 != (undefined4 *)0x0) {
              LOCK();
              puVar8[1] = puVar8[1] + 1;
              UNLOCK();
            }
            *piVar6 = (int)puVar8;
            if (puVar5 != (undefined4 *)0x0) {
              piVar6 = puVar5 + 1;
              LOCK();
              iVar7 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar7 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*puVar5)((void *)(puVar5), 1);
              }
            }
          }
        }
        iVar9 = iVar9 + 0x14;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
    }
    local_4 = 0xffffffff;
    if (*param_1 != param_1[1]) {
      if (piVar2 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    piVar6 = param_1;
    if (piVar2 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  ExceptionList = local_c;
  return (uint)piVar6 & 0xffffff00;
}

// FUN_00756d80 @ 0x00756d80 (SporeApp(V2).c:509957) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00756d80(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012126dc();
  int *piVar1;
  void *this_00;
  undefined4 *puVar2;
  int *piVar3;
  uint3 extraout_var;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012126dc;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x1c);
  piVar1 = (int *)((int)this + iVar4 * 4 + 0xb4);
  piVar5 = (int *)0x0;
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + iVar4 * 4 + 0xb4) == 0) {
    if (*(int *)((int)this + iVar4 * 4 + 0x34) == 0) {
      ExceptionList = &pvStack_c;
      FUN_006df280(piVar1,*(int **)((int)this + 0x84));
    }
    else {
      ExceptionList = &pvStack_c;
      this_00 = (void *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
      local_4 = 0;
      if (this_00 == (void *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_0040f070(this_00,**(int **)((int)this + 0x84));
      }
      local_4 = 0xffffffff;
      FUN_0041d8b0(piVar1,(int)puVar2);
      FUN_00753dc0(*piVar1,(byte)*(undefined4 *)((int)this + iVar4 * 4 + 0x34));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  local_4 = 1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = (int *)FUN_007004d0(puVar2);
  }
  local_4 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
  }
  local_4 = 2;
  FUN_006ac040(4,(int)piVar5);
  if (*(char *)((int)this + 0xb0) == '\0') {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)((int)this + 0x9c);
  }
  BuildMeshFromModel(*piVar1,(int)piVar5,-1,piVar6);
  if (*(int *)((int)this + 0x98) != 0) {
    piVar1 = (int *)piVar5[0x3d];
    piVar6 = (int *)piVar5[0x3e];
    piVar3 = FUN_006df700(piVar6,piVar6,piVar1);
    eastl_sp_vector_allocator_DoDestroyValues_c3bcb0(piVar3,(int *)piVar5[0x3e]);
    piVar5[0x3e] = piVar5[0x3e] + ((int)piVar6 - (int)piVar1 >> 2) * -4;
    RefPtrVector_Resize(piVar5 + 0x3d,piVar5[7] - piVar5[6] >> 2,(int *)((int)this + 0x98));
  }
  if ((*(byte *)((int)this + iVar4 * 4 + 0x34) & 2) == 0) {
    if (*(char *)((int)this + 0xc4) != '\0') {
      FUN_0041f320(piVar5 + 0x42,(uint *)((int)this + 200));
    }
    if (*(char *)((int)this + 0xc5) != '\0') {
      FUN_007552e0(piVar5 + 0x38,(int *)((int)this + 0xdc));
    }
  }
  piVar1 = *(int **)((int)this + iVar4 * 4 + 0x44);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + iVar4 * 4 + 0x44) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  auStack_18[2] = *(undefined4 *)((int)this + iVar4 * 4 + 0x14);
  auStack_18[0] = *(uint *)((int)this + 0xc);
  auStack_18[1] = 0xe6bce5;
  FUN_006acfe0(auStack_18,piVar5);
  iVar4 = (uint)extraout_var << 8;
  local_4 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef auStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00cdd9c0 @ 0x00cdd9c0 (SporeApp(V2).c:1424032) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169b2c8
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
#define DAT_0169b2d0 (*(undefined4 *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(undefined4 *)GIMG(0x169b2d4))
int FUN_00cdd9c0_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff64;
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  void *this;
  char *pcVar7;
  int iVar8;
  float *pfVar9;
  int unaff_EBP;
  int *unaff_ESI;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 uVar13;
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define auStack_60 GHIDRA_FARR(undefined4, [4], 0x60)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [40], 0x30)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  local_94 = (void *)0x0;
  local_98 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_98;
  if (local_98 != (int *)0x0) {
    local_98 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x535dc193,0x2be764e2,&local_98);
  iVar5 = FUN_00b3d350();
  piVar2 = *(int **)(iVar5 + 0x24);
  fVar12 = FUN_004e1c70(unaff_ESI,0x49b71de,DAT_01581268);
  puVar6 = &DAT_01581268;
  if ((float10)DAT_01581268 <= fVar12) {
    puVar6 = (undefined4 *)&stack0xffffff64;
  }
  uVar1 = *puVar6;
  local_94 = (void *)FUN_00b3d430();
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar4 = *(int **)(pcVar7 + 4);
  piStack_90 = *(int **)(pcVar7 + 8);
  local_98 = piVar4;
  if (piVar4 != piStack_90) {
    do {
      iVar5 = *piVar4;
      if (*(int *)(iVar5 + 0x108) == 0x57f09e5e) {
        unaff_EBP = unaff_EBP + 1;
        uVar13 = uVar1;
        local_98 = piVar4;
        puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
        iVar8 = FUN_00bbf730(local_94,puVar6,uVar13);
        *(int *)(iVar5 + 0x11c) = iVar8;
        if (cStack_8 != '\0') {
          uStack_70 = DAT_0169b2cc;
          uStack_6c = DAT_0169b2d0;
          uStack_68 = DAT_0169b2d4;
          uStack_64 = 0x3f800000;
          uStack_80 = DAT_0169b378;
          uStack_7c = DAT_0169b37c;
          uStack_78 = DAT_0169b380;
          uStack_3c = DAT_0169b384;
          uStack_38 = DAT_0169b388;
          uStack_74 = 0;
          sStack_72 = 0;
          uStack_34 = DAT_0169b38c;
          auStack_60[0] = DAT_0169b378;
          uStack_8c = DAT_0169b390;
          auStack_60[1] = DAT_0169b37c;
          auStack_60[2] = DAT_0169b380;
          auStack_60[3] = DAT_0169b384;
          uStack_88 = DAT_0169b394;
          uStack_50 = DAT_0169b388;
          uStack_4c = DAT_0169b38c;
          uStack_84 = DAT_0169b398;
          uStack_48 = DAT_0169b390;
          uStack_44 = DAT_0169b394;
          uStack_40 = DAT_0169b398;
          pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x30))((void *)(iVar5 + 0x34));
          puVar6 = FUN_0059c190(auStack_30,pfVar9);
          pcVar3 = *(code **)(*(int *)(iVar5 + 0x34) + 0x2c);
          puVar11 = auStack_60;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          uStack_74 = uStack_74 | 2;
          sStack_72 = sStack_72 + 1;
          puVar6 = (undefined4 *)(*pcVar3)();
          uStack_70 = *puVar6;
          uStack_6c = puVar6[1];
          uStack_68 = puVar6[2];
          uStack_74 = uStack_74 | 4;
          sStack_72 = sStack_72 + 1;
          (**(code **)(*piVar2 + 0x54))((void *)(piVar2), &uStack_74,unaff_ESI);
          piVar4 = local_98;
        }
      }
      piVar4 = piVar4 + 1;
      local_98 = piVar4;
    } while (piVar4 != piStack_90);
  }
  iVar8 = DAT_0169b2c8;
  iVar5 = (*(int *)(DAT_0169b2c8 + 0x30) - *(int *)(DAT_0169b2c8 + 0x2c)) / 0x14;
  if (iVar5 != 0) {
    iVar10 = 0;
    do {
      FUN_00bbd730((int *)(*(int *)(iVar8 + 0x2c) + iVar10),'\0');
      iVar10 = iVar10 + 0x14;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_00bbc400();
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return unaff_EBP;
}
#undef local_98
#undef local_94
#undef piStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef sStack_72
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef auStack_60
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef cStack_8
#undef DAT_0169b2c8
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))
#define DAT_0169b2d0 (*(float *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(float *)GIMG(0x169b2d4))
