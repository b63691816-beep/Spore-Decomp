/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00457950 @ 0x00457950 (SporeApp(V2).c:43565)
int FUN_00457950(void *this, int param_1)
{
  void *local_10;
  
  if (param_1 == -0x11c0ae92) {
    local_10 = this;
    if (this == &DAT_00000004) {
      local_10 = (void *)0x0;
    }
  }
  else if (param_1 == 0x726ecf35) {
    local_10 = (void *)((int)this + -4);
  }
  else {
    local_10 = (void *)0x0;
  }
  return (int)local_10;
}

// FUN_00457af0 @ 0x00457af0 (SporeApp(V2).c:43631) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015d2998
#define DAT_015d2998 (*(float *)GIMG(0x15d2998))
void FUN_00457af0_ghidra(void *this, int *param_1, int param_2, uint param_3_, int *param_4, ushort *param_5)
{
  GHIDRA_FRAME(0x118);
  undefined2 param_3 = (undefined2)param_3_;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined2, 0x68)
#define local_66 GHIDRA_FVAR(undefined2, 0x66)
#define local_64 GHIDRA_FARR(wchar_t, [42], 0x64)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar3 = (int *)((int)this + 0x38);
  if (param_2 != *piVar3) {
    puVar1 = (undefined4 *)*piVar3;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    *piVar3 = param_2;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  *(undefined2 *)((int)this + 0x14) = param_3;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), this,0x3150c27);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), this,0x522f9cd);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), this,0x522f9ce);
  local_70 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (local_70 == (undefined4 *)0x0) {
    local_9c = (int *)0x0;
  }
  else {
    local_9c = (int *)cSPUILayout_cSPUILayout(local_70);
  }
  piVar3 = (int *)((int)this + 0x34);
  if (local_9c != (int *)*piVar3) {
    piVar4 = (int *)*piVar3;
    if (local_9c != (int *)0x0) {
      (**(code **)(*local_9c + 4))((void *)(local_9c));
    }
    *piVar3 = (int)local_9c;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0x34),param_1,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x34),param_4,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34),0x41e98c3,'\x01');
  piVar4 = (int *)((int)this + 0x3c);
  if (piVar3 != (int *)*piVar4) {
    piVar2 = (int *)*piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *piVar4 = (int)piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar5 = (**(code **)(**(int **)((int)this + 0x38) + 4))((void *)(*(int *)((int)this + 0x38)), 0);
  *(undefined4 *)((int)this + 0x18) = uVar5;
  FUN_004b54b0((void *)((int)this + 0x44),(int *)((int)this + 0x3c));
  push_back_0173a0((void *)((int)this + 0x58),(undefined4 *)((int)this + 0x18));
  for (local_8 = 1; local_8 < 5; local_8 = local_8 + 1) {
    local_c = FUN_008064c0();
    if (local_c != (int *)0x0) {
      local_10 = 0x323b4096;
      (**(code **)(*local_c + 0x84))((void *)(local_c), 0x323b4096);
      local_80 = DAT_015d2998;
      local_7c = DAT_015d299c;
      local_78 = DAT_015d29a0;
      local_74 = (float)(5 - local_8) / 5.0;
      uVar6 = FUN_004580c0(&local_80);
      (**(code **)(*local_c + 0x5c))((void *)(local_c), uVar6);
      (**(code **)(*local_c + 0x7c))((void *)(local_c), 2,0);
      (**(code **)(*local_c + 0x7c))((void *)(local_c), 0x10,1);
      local_84 = local_c;
      if (local_c != (int *)0x0) {
        (**(code **)*local_c)((void *)(local_c));
      }
      FUN_004b54b0((void *)((int)this + 0x44),(int *)&local_84);
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))((void *)(local_84));
      }
      push_back_0173a0((void *)((int)this + 0x58),(undefined4 *)((int)this + 0x18));
      local_68 = *(undefined2 *)((int)this + 0x14);
      local_66 = 0;
      FUN_008822e0((double)*(int *)((int)this + 0x18),local_64,0x28,((int)GIMG(0x13ec5a0)),(int *)&local_68);
      (**(code **)(*local_c + 0x80))((void *)(local_c), local_64);
    }
  }
  if (param_5 != (ushort *)0x0) {
    local_6c = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34),0x6526734,'\x01');
    if (local_6c != (int *)0x0) {
      piVar3 = (int *)FUN_009512c0();
      puVar7 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar3);
      if (puVar7 == (uint *)0x0) {
        local_118 = (undefined4 *)0x0;
      }
      else {
        local_118 = FUN_00835cc0(puVar7);
      }
      piVar3 = (int *)((int)this + 0x40);
      if (local_118 != (undefined4 *)*piVar3) {
        piVar4 = (int *)*piVar3;
        if (local_118 != (undefined4 *)0x0) {
          (**(code **)*local_118)((void *)(local_118));
        }
        *piVar3 = (int)local_118;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      FUN_00835ed0(*(void **)((int)this + 0x40),param_5,0xffffffff,'\x01');
      (**(code **)(*local_6c + 0x104))((void *)(local_6c), *(undefined4 *)((int)this + 0x40));
    }
  }
  return;
}
#undef local_118
#undef local_9c
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_66
#undef local_64
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d2998
#define DAT_015d2998 (*(undefined4 *)GIMG(0x15d2998))

// FUN_004581d0 @ 0x004581d0 (SporeApp(V2).c:43819) [vcall_this]
void FUN_004581d0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00811ad0(*(void **)(param_1 + 0x34),'\x01');
    piVar2 = (int *)(param_1 + 0x34);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x522f9ce,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x522f9cd,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x3150c27,0xffffd8f1);
  return;
}

// FUN_004582b0 @ 0x004582b0 (SporeApp(V2).c:43847) [frame, reloc_const, vcall_this]
#undef DAT_015d2998
#define DAT_015d2998 (*(float *)GIMG(0x15d2998))
void FUN_004582b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x1c0);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  ulonglong uVar6;
#define local_1c0 GHIDRA_FVAR(int *, 0x1c0)
#define local_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FARR(float, [4], 0xa8)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FARR(int, [5], 0x94)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(undefined2, 0x68)
#define local_66 GHIDRA_FVAR(undefined2, 0x66)
#define local_64 GHIDRA_FARR(wchar_t, [40], 0x64)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  for (local_8 = 4; 0 < local_8; local_8 = local_8 + -1) {
    *(undefined4 *)(*(int *)((int)this + 0x58) + local_8 * 4) =
         *(undefined4 *)(*(int *)((int)this + 0x58) + -4 + local_8 * 4);
  }
  if (**(int **)((int)this + 0x58) < *(int *)((int)this + 0x18)) {
    local_80 = 1;
    uVar6 = ftol2(this,**(int **)((int)this + 0x58));
    local_94[4] = (int)uVar6;
    if (local_94[4] < local_80) {
      local_1b4 = &local_80;
    }
    else {
      local_1b4 = local_94 + 4;
    }
    local_c = *local_1b4;
    fVar5 = (float)(**(int **)((int)this + 0x58) + local_c);
    if ((float)*(int *)((int)this + 0x18) <= fVar5) {
      fVar5 = (float)*(int *)((int)this + 0x18);
    }
    **(int **)((int)this + 0x58) = (int)fVar5;
    local_94[1] = 0x3ecccccd;
    local_94[2] = 0x3f800000;
    local_94[3] = 0x3ecccccd;
    *(undefined4 *)((int)this + 0x1c) = 0x3ecccccd;
    *(undefined4 *)((int)this + 0x20) = 0x3f800000;
    *(undefined4 *)((int)this + 0x24) = 0x3ecccccd;
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x24);
  }
  else if (*(int *)((int)this + 0x18) < **(int **)((int)this + 0x58)) {
    local_94[0] = 1;
    uVar6 = ftol2(param_1,this);
    local_98 = (int)uVar6;
    if (local_98 < local_94[0]) {
      local_1c0 = local_94;
    }
    else {
      local_1c0 = &local_98;
    }
    local_10 = *local_1c0;
    fVar5 = (float)(**(int **)((int)this + 0x58) - local_10);
    if (fVar5 <= (float)*(int *)((int)this + 0x18)) {
      fVar5 = (float)*(int *)((int)this + 0x18);
    }
    **(int **)((int)this + 0x58) = (int)fVar5;
    local_a8[1] = 1.0;
    local_a8[2] = 0.4;
    local_a8[3] = 0.4;
    *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
    *(undefined4 *)((int)this + 0x20) = 0x3ecccccd;
    *(undefined4 *)((int)this + 0x24) = 0x3ecccccd;
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x24);
  }
  else {
    *(float *)((int)this + 0x1c) = DAT_015d2998;
    *(undefined4 *)((int)this + 0x20) = DAT_015d299c;
    *(undefined4 *)((int)this + 0x24) = DAT_015d29a0;
  }
  local_a8[0] = 0.0;
  if (0.0 <= (float)param_1 * 0.0015) {
    local_a8[0] = (float)param_1 * 0.0015;
  }
  if (1.0 <= local_a8[0]) {
    local_a8[0] = 1.0;
  }
  pfVar3 = local_a8;
  pfVar2 = FUN_0041db10(local_b4,(float *)((int)this + 0x1c),(float *)((int)this + 0x28));
  pfVar3 = FUN_0041dca0(local_c0,pfVar2,pfVar3);
  FUN_0041ddb0((float *)((int)this + 0x28),pfVar3);
  piVar1 = (int *)**(undefined4 **)((int)this + 0x44);
  uVar4 = FUN_00458a40((float *)((int)this + 0x28));
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar4);
  for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
    if (*(int *)(*(int *)((int)this + 0x44) + local_14 * 4) != 0) {
      local_68 = *(undefined2 *)((int)this + 0x14);
      local_66 = 0;
      FUN_008822e0((double)*(int *)(*(int *)((int)this + 0x58) + local_14 * 4),local_64,0x28,
                   ((int)GIMG(0x13ec5a0)),(int *)&local_68);
      (**(code **)(**(int **)(*(int *)((int)this + 0x44) + local_14 * 4) + 0x80))((void *)(*(int *)(*(int *)((int)this + 0x44) + local_14 * 4)), local_64);
    }
  }
  if (((*(char *)((int)this + 0x70) != '\0') && (*(char *)((int)this + 0x71) == '\0')) &&
     (*(int *)((int)this + 0x18) == **(int **)((int)this + 0x58))) {
    *(undefined4 *)((int)this + 0x6c) = 0;
    *(undefined1 *)((int)this + 0x71) = 1;
  }
  if (*(char *)((int)this + 0x71) != '\0') {
    if (*(int *)((int)this + 0x6c) < DAT_0150c498 / 2) {
      local_7c = (float)(DAT_0150c498 / 2 - *(int *)((int)this + 0x6c)) / (float)(DAT_0150c498 / 2);
    }
    else {
      local_7c = (float)(*(int *)((int)this + 0x6c) - DAT_0150c498 / 2) / (float)(DAT_0150c498 / 2);
    }
    local_78 = DAT_015d2998;
    local_74 = DAT_015d299c;
    local_70 = DAT_015d29a0;
    local_6c = local_7c;
    piVar1 = (int *)**(undefined4 **)((int)this + 0x44);
    uVar4 = FUN_004580c0(&local_78);
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar4);
    *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + param_1;
    if (DAT_0150c498 < *(int *)((int)this + 0x6c)) {
      if ((*(char *)((int)this + 0x70) == '\0') ||
         (*(int *)((int)this + 0x18) != **(int **)((int)this + 0x58))) {
        piVar1 = (int *)**(undefined4 **)((int)this + 0x44);
        uVar4 = FUN_00458a40(&DAT_015d2998);
        (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar4);
        *(undefined1 *)((int)this + 0x71) = 0;
      }
      else {
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) % DAT_0150c498;
      }
    }
  }
  return;
}
#undef local_1c0
#undef local_1b4
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_98
#undef local_94
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_66
#undef local_64
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d2998
#define DAT_015d2998 (*(undefined4 *)GIMG(0x15d2998))
