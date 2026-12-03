/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004b2030 @ 0x004b2030 (SporeApp(V2).c:83582) [frame]
void FUN_004b2030(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xa0);
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    FUN_004aa350(&local_18,param_1);
    local_2c = local_18;
    local_20 = local_18;
    local_28 = local_18;
    FUN_004ab450(&local_24,local_18,param_1,param_2);
    local_14 = local_18 + param_1;
    FUN_0052c730(this,(uint *)&local_18);
    FUN_004e1bf0((uint *)&local_18);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_90 = *(undefined4 **)((int)this + 4);
    local_84 = *param_2;
    local_8c = *(undefined4 **)this;
    for (local_88 = local_8c; local_88 != local_90; local_88 = local_88 + 1) {
      *local_88 = local_84;
    }
    local_98 = *(undefined4 **)((int)this + 4);
    FUN_004ab450(&local_9c,local_98,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042e240(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14

// FUN_004b2220 @ 0x004b2220 (SporeApp(V2).c:83630) [vcall_this]
undefined4 * FUN_004b2220(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      (**(code **)(*(int *)*local_8 + 4))((void *)(*local_8));
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004b22b0 @ 0x004b22b0 (SporeApp(V2).c:83648) [vcall_this]
void FUN_004b22b0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    if (piVar1 != (int *)*param_1) {
      piVar2 = (int *)*param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_004b2320 @ 0x004b2320 (SporeApp(V2).c:83672) [vcall_this]
void FUN_004b2320(int *param_1, int param_2, int *param_3)
{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      (**(code **)(*(int *)*local_8 + 4))((void *)(*local_8));
    }
    local_8 = local_8 + 1;
  }
  return;
}

// FUN_004b23a0 @ 0x004b23a0 (SporeApp(V2).c:83689)
void FUN_004b23a0(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_004721e0(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x1d8);
  }
  return;
}

// FUN_004b2400 @ 0x004b2400 (SporeApp(V2).c:83706)
undefined4 * FUN_004b2400(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    if (local_8 != (void *)0x0) {
      FUN_00511140(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x18);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004b2490 @ 0x004b2490 (SporeApp(V2).c:83725)
int * FUN_004b2490(void *this, uint param_1)
{
  FUN_004aba00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004b24c0 @ 0x004b24c0 (SporeApp(V2).c:83737)
undefined4 * FUN_004b24c0(undefined4 *param_1)
{
  int local_24;
  
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef6b4;
  param_1[1] = &PTR_LAB_013ef6a4;
  FUN_0041d050(param_1 + 3);
  FUN_004b5980((int)(param_1 + 0x4a));
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  local_24 = 3;
  do {
    local_24 = local_24 + -1;
  } while (-1 < local_24);
  return param_1;
}

// FUN_004b25b0 @ 0x004b25b0 (SporeApp(V2).c:83764)
undefined4 * FUN_004b25b0(void *this, uint param_1)
{
  FUN_004b25e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004b25e0 @ 0x004b25e0 (SporeApp(V2).c:83776)
void FUN_004b25e0(undefined4 *param_1)
{
  uint local_20;
  uint local_8;
  
  *param_1 = &PTR_FUN_013ef6b4;
  param_1[1] = &PTR_LAB_013ef6a4;
  for (local_8 = param_1[0x54]; local_8 < (uint)param_1[0x55]; local_8 = local_8 + 4) {
  }
  FUN_00425990(param_1 + 0x54);
  FUN_004b5a60((undefined4 *)param_1[0x4d]);
  for (local_20 = param_1[3]; local_20 < (uint)param_1[4]; local_20 = local_20 + 0x20) {
  }
  FUN_00455290(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_004b26a0 @ 0x004b26a0 (SporeApp(V2).c:83798)
void * FUN_004b26a0(void *this, int param_1)
{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x31ec923)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_004b26e0 @ 0x004b26e0 (SporeApp(V2).c:83809)
void FUN_004b26e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x148) = param_1;
  FUN_004b2710((int)this);
  return;
}

// FUN_004b2710 @ 0x004b2710 (SporeApp(V2).c:83819) [ci_lift, unknown_ret]
undefined4 FUN_004b2710_ghidra(int param_1)
{
  undefined4 *puVar1;
  int local_8;
  
  FUN_004b5030(param_1 + 0x128);
  FUN_004b5570((undefined4 *)(param_1 + 0xc),*(undefined4 **)(param_1 + 0xc),
               *(undefined4 **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x144) = 0;
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    puVar1 = (undefined4 *)(param_1 + 0x17c + local_8 * 0xc);
    *puVar1 = DAT_015d6e2c;
    puVar1[1] = DAT_015d6e30;
    puVar1[2] = DAT_015d6e34;
    *(undefined4 *)(param_1 + 0x164 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 0x170 + local_8 * 4) = 0x4d2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004b27c0 @ 0x004b27c0 (SporeApp(V2).c:83842)
void FUN_004b27c0(int param_1)
{
  FUN_004b5030(param_1 + 0x128);
  FUN_004b5570((undefined4 *)(param_1 + 0xc),*(undefined4 **)(param_1 + 0xc),
               *(undefined4 **)(param_1 + 0x10));
  return;
}

// FUN_004b2800 @ 0x004b2800 (SporeApp(V2).c:83853) [frame]
uint FUN_004b2800(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
#define local_20 GHIDRA_FARR(undefined4, [3], 0x20)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar2 = FUN_004b2710((int)this);
  if (param_1 != (void *)0x0) {
    local_8 = FUN_004bb860(*(uint *)((int)param_1 + 0x58));
    uVar2 = FUN_004bbe90(local_8);
    if ((uVar2 & 0xff) != 0) {
      uVar2 = FUN_004bbe90(*(int *)((int)this + 0x148));
      if ((uVar2 & 0xff) == 0) {
        return uVar2 & 0xffffff00;
      }
      *(int *)((int)this + 0x14c) = local_8;
      iVar5 = local_8;
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        puVar3 = FUN_004adca0(param_1,local_20,local_c);
        puVar1 = (undefined4 *)((int)this + local_c * 0xc + 0x17c);
        *puVar1 = *puVar3;
        puVar1[1] = puVar3[1];
        puVar1[2] = puVar3[2];
        uVar4 = FUN_004adc60(param_1,local_c);
        *(undefined4 *)((int)this + local_c * 4 + 0x164) = uVar4;
        iVar5 = FUN_004adc80(param_1,local_c);
        *(int *)((int)this + local_c * 4 + 0x170) = iVar5;
      }
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    uVar2 = FUN_004bbed0(local_8);
    if ((uVar2 & 0xff) != 0) {
      uVar2 = FUN_004bbed0(*(int *)((int)this + 0x148));
      if ((uVar2 & 0xff) == 0) {
        return uVar2 & 0xffffff00;
      }
      *(int *)((int)this + 0x14c) = local_8;
      local_14 = 0;
      local_10 = FUN_004accf0((int)param_1);
      for (; (int)local_14 < local_10; local_14 = local_14 + 1) {
        iVar5 = FUN_004accb0(param_1,local_14);
        FUN_004b3c20(this,iVar5);
      }
      uVar4 = FUN_004b3730(this,*(int *)((int)this + 0x14c),*(int *)((int)this + 0x148));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b29b0 @ 0x004b29b0 (SporeApp(V2).c:83913) [frame, vcall_this]
uint FUN_004b29b0(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar5 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,DAT_015d6cc8,&local_8);
  if ((uVar5 & 0xff) == 0) {
    if (local_8 != (int *)0x0) {
      uVar5 = (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    local_c = 0;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    FUN_006a0ae0(local_8,(int *)0xb0e066a7,(int)&local_10,&local_c,param_1);
    cVar3 = (**(code **)(*local_8 + 0x1c))((void *)(local_8), 0xb0e066a8);
    if (cVar3 != '\0') {
      local_14 = (undefined4 *)(**(code **)(*local_8 + 0x28))((void *)(local_8), 0xb0e066a8);
      if ((*(ushort *)(local_14 + 4) & 0x30) == 0) {
        if (*(short *)((int)local_14 + 0x12) == 0) {
          local_14 = (undefined4 *)0x0;
        }
      }
      else {
        local_14 = (undefined4 *)*local_14;
      }
    }
    for (local_1c = 0; local_1c < local_10; local_1c = local_1c + 1) {
      if (*(int *)(local_c + local_1c * 0xc) != 0) {
        *(undefined4 *)((int)this + local_1c * 4 + 0x164) =
             *(undefined4 *)(local_c + local_1c * 0xc);
        *(undefined4 *)((int)this + local_1c * 4 + 0x170) = 0x4d2;
        if (param_2 == '\0') {
          puVar1 = (undefined4 *)((int)this + local_1c * 0xc + 0x17c);
          *puVar1 = DAT_015d6b98;
          puVar1[1] = DAT_015d6b9c;
          puVar1[2] = DAT_015d6ba0;
        }
        else {
          puVar6 = local_14 + local_1c * 3;
          puVar1 = (undefined4 *)((int)this + local_1c * 0xc + 0x17c);
          *puVar1 = *puVar6;
          puVar1[1] = puVar6[1];
          puVar1[2] = puVar6[2];
        }
      }
    }
    if (local_8 != (int *)0x0) {
      local_1c = (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    uVar5 = CONCAT31((int3)((uint)local_1c >> 8),1);
  }
  return uVar5;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b2bb0 @ 0x004b2bb0 (SporeApp(V2).c:83992) [frame, vcall_this]
uint FUN_004b2bb0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_44 GHIDRA_FARR(int, [4], 0x44)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_14 = (int *)0x0;
  local_8 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  FUN_004b5a60(*(undefined4 **)((int)this + 0x134));
  FUN_004b5a20((int)this + 0x128);
  FUN_004b5570((undefined4 *)((int)this + 0xc),*(undefined4 **)((int)this + 0xc),
               *(undefined4 **)((int)this + 0x10));
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_14);
  uVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,DAT_015d6cc8,piVar3);
  if (local_14 == (int *)0x0) {
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0xb0e066a7);
    if (cVar1 != '\0') {
      local_1c = (undefined4 *)(**(code **)(*local_14 + 0x28))((void *)(local_14), 0xb0e066a7);
      if ((*(ushort *)(local_1c + 4) & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_58 = 0;
        }
        else {
          local_58 = 1;
        }
      }
      else {
        local_58 = local_1c[2];
      }
      local_10 = local_58;
      if ((*(ushort *)(local_1c + 4) & 0x30) == 0) {
        local_8 = local_1c;
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_8 = (undefined4 *)0x0;
        }
      }
      else {
        local_8 = (undefined4 *)*local_1c;
      }
    }
    cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0xb0e066a8);
    if (cVar1 != '\0') {
      local_20 = (undefined4 *)(**(code **)(*local_14 + 0x28))((void *)(local_14), 0xb0e066a8);
      if ((*(ushort *)(local_20 + 4) & 0x30) == 0) {
        local_18 = local_20;
        if (*(short *)((int)local_20 + 0x12) == 0) {
          local_18 = (undefined4 *)0x0;
        }
      }
      else {
        local_18 = (undefined4 *)*local_20;
      }
    }
    cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0xb0e066a9);
    if (cVar1 != '\0') {
      local_24 = (undefined4 *)(**(code **)(*local_14 + 0x28))((void *)(local_14), 0xb0e066a9);
      if ((*(ushort *)(local_24 + 4) & 0x30) == 0) {
        local_c = local_24;
        if (*(short *)((int)local_24 + 0x12) == 0) {
          local_c = (undefined4 *)0x0;
        }
      }
      else {
        local_c = (undefined4 *)*local_24;
      }
    }
    for (local_28 = 0; local_28 < local_10; local_28 = local_28 + 1) {
      if ((local_8[local_28 * 3] != 0) && (local_8[local_28 * 3] != -0x169f522f)) {
        puVar5 = local_18 + local_28 * 3;
        local_44[0] = local_8[local_28 * 3];
        local_44[1] = *puVar5;
        local_44[2] = puVar5[1];
        local_44[3] = puVar5[2];
        FUN_004098a0(local_34,local_c + local_28 * 3);
        piVar3 = FUN_00454420((void *)((int)this + 0xc),&local_28);
        piVar2 = local_44;
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
    }
    *(undefined4 *)((int)this + 0x144) = param_1;
    uVar6 = FUN_004b3730(this,*(int *)((int)this + 0x148),*(int *)((int)this + 0x148));
    if (local_14 != (int *)0x0) {
      uVar6 = (**(code **)(*local_14 + 4))((void *)(local_14));
    }
    uVar4 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4;
}
#undef local_58
#undef local_44
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b2f80 @ 0x004b2f80 (SporeApp(V2).c:84115) [vcall_this]
void FUN_004b2f80(void *this, void *param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  uint local_18;
  int *local_10;
  int local_c;
  
  if (param_1 != (void *)0x0) {
    iVar2 = FUN_004bb860(*(uint *)((int)param_1 + 0x58));
    uVar3 = FUN_004bbe90(iVar2);
    if ((uVar3 & 0xff) == 0) {
      uVar3 = FUN_004bbed0(iVar2);
      if ((uVar3 & 0xff) != 0) {
        if (param_2 != -1) {
          piVar4 = (int *)PropertyManager();
          (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        }
        local_10 = (int *)0x0;
        FUN_004ae250();
        local_18 = 0;
        iVar2 = FUN_004accf0((int)param_1);
        for (; (int)local_18 < iVar2; local_18 = local_18 + 1) {
          piVar4 = local_10;
          pvVar5 = (void *)FUN_004accb0(param_1,local_18);
          FUN_004b3190(this,pvVar5,piVar4);
        }
        FUN_004ae250();
      }
    }
    else {
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        if (*(int *)((int)this + local_c * 4 + 0x164) != 0) {
          uVar3 = FUN_0041dd30((float *)((int)this + local_c * 0xc + 0x17c),(float *)&DAT_015d6b98);
          if ((uVar3 & 0xff) != 0) {
            puVar1 = (undefined4 *)((int)this + local_c * 0xc + 0x17c);
            FUN_004add30(param_1,local_c,*puVar1,puVar1[1],puVar1[2]);
          }
          FUN_004adcf0(param_1,local_c,*(undefined4 *)((int)this + local_c * 4 + 0x164));
          FUN_004add10(param_1,local_c,*(undefined4 *)((int)this + local_c * 4 + 0x170));
        }
      }
    }
  }
  return;
}

// FUN_004b3190 @ 0x004b3190 (SporeApp(V2).c:84168)
void FUN_004b3190(void *this, void *param_1, int *param_2)
{
  if (param_1 != (void *)0x0) {
    FUN_004b31d0(this,*(int *)((int)param_1 + 0x10),*(int **)((int)param_1 + 0x18),param_2,param_1);
  }
  return;
}

// FUN_004b31d0 @ 0x004b31d0 (SporeApp(V2).c:84179) [ci_lift, frame, regvars, stackref]
void FUN_004b31d0_ghidra(void *this, int param_1, int *param_2, int *param_3, void *param_4)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0xffffff2c;
  uint uVar1;
  undefined4 in_stack_ffffff2c;
  undefined4 in_stack_ffffff30;
  undefined4 in_stack_ffffff34;
  undefined4 in_stack_ffffff38;
  undefined4 in_stack_ffffff3c;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_ffffff54;
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(int, [7], 0x48)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = 0;
  local_8 = 0;
  if (param_3 != (int *)0x0) {
    FUN_006a0760(param_3,(int *)0xf21a7bdc,(int)&local_8,&local_c,in_stack_ffffff54);
  }
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uVar2 = 0x4b3248;
    FUN_004b8750(param_1,param_2,(int *)&local_20,-1);
    local_28 = (int)(local_1c - local_20) >> 2;
    for (local_24 = 0; local_24 < local_28; local_24 = local_24 + 1) {
      local_2c = *(int *)(local_20 + local_24 * 4);
      if ((local_c == 0) ||
         (((local_c != 0 && (local_2c < local_8)) && (*(char *)(local_c + local_2c) != '\0')))) {
        FUN_00440f60(local_48);
        uVar3 = 0x4b32f7;
        uVar1 = FUN_004b3a50(this,local_48,local_2c);
        if ((uVar1 & 0xff) != 0) {
          if (param_4 == (void *)0x0) {
            piVar4 = param_2;
            iVar5 = param_1;
            iVar6 = local_2c;
            FUN_00440ff0(&stack0xffffff2c,local_48);
            FUN_004b8180(in_stack_ffffff2c,in_stack_ffffff30,in_stack_ffffff34,in_stack_ffffff38,
                         in_stack_ffffff3c,uVar2,uVar3,piVar4,iVar5,iVar6);
          }
          else {
            if (local_48[0] == 0) {
              local_50 = (void *)((int)param_4 + 0x4c8);
              FUN_004553b0(local_50,&local_70,&local_2c);
              if (local_70 == local_6c) {
                local_4c = *(int *)((int)local_50 + 4);
              }
              else {
                local_4c = local_70;
              }
              if (local_4c != *(int *)((int)local_50 + 4)) {
                local_54 = (int *)(local_4c + 4);
                local_48[0] = *local_54;
              }
            }
            FUN_00440c40(param_4,local_48,local_2c);
          }
        }
      }
    }
    for (local_98 = local_20; local_98 < local_1c; local_98 = local_98 + 4) {
    }
    FUN_00425990((int *)&local_20);
  }
  return;
}
#undef local_98
#undef local_70
#undef local_6c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_004b33e0 @ 0x004b33e0 (SporeApp(V2).c:84267) [ci_lift, frame, regvars, stackref]
int FUN_004b33e0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x0000000c;
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FARR(undefined1, [4], 0x7c)
#define local_78 GHIDRA_FARR(int, [2], 0x78)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FARR(int, [2], 0x6c)
#define local_64 GHIDRA_FARR(undefined1, [12], 0x64)
#define local_58 GHIDRA_FARR(undefined1, [12], 0x58)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  if (param_1 != (int *)0x0) {
    local_20 = 0;
    local_84 = local_1c;
    FUN_004098a0(local_84,&DAT_015d6e2c);
    FUN_004098a0(local_10,&DAT_015d6e2c);
    FUN_004b5980((int)local_3c);
    local_40 = 0;
    local_44 = (param_2[1] - *param_2) / 0x11c;
    for (; local_40 < local_44; local_40 = local_40 + 1) {
      local_48 = (void *)(local_40 * 0x11c + *param_2);
      FUN_004553b0(local_48,&local_8c,(int *)&stack0x0000000c);
      if (local_8c == local_88) {
        local_94 = *(int *)((int)local_48 + 4);
      }
      else {
        local_94 = local_8c;
      }
      if (local_94 != *(int *)((int)local_48 + 4)) {
        puVar1 = (uint *)FUN_00454420(local_48,(int *)&stack0x0000000c);
        puVar6 = &local_20;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar6 = puVar6 + 1;
        }
        eastl_rbtree_iterator_rbtree_iterator(local_78,local_38);
        piVar2 = FUN_00564b50(local_3c,local_7c,&local_20);
        if (*piVar2 == local_78[0]) {
          puVar3 = (undefined4 *)FUN_004b5160(local_3c,&local_20);
          *puVar3 = 1;
        }
        else {
          piVar2 = (int *)FUN_004b5160(local_3c,&local_20);
          *piVar2 = *piVar2 + 1;
        }
      }
    }
    if (local_28 != 0) {
      local_4c = 0;
      local_6c[1] = 0;
      FUN_004098a0(local_64,&DAT_015d6e2c);
      FUN_004098a0(local_58,&DAT_015d6e2c);
      eastl_rbtree_iterator_rbtree_iterator(local_6c,local_34);
      eastl_rbtree_iterator_rbtree_iterator(&local_70,local_38);
      while (local_6c[0] != local_70) {
        iVar5 = FUN_00564f50(local_6c);
        if (local_4c < *(int *)(iVar5 + 0x1c)) {
          iVar5 = FUN_00564f50(local_6c);
          local_4c = *(int *)(iVar5 + 0x1c);
          piVar4 = (int *)FUN_00564f50(local_6c);
          piVar2 = local_6c;
          for (iVar5 = 7; piVar2 = piVar2 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar2 = *piVar4;
            piVar4 = piVar4 + 1;
          }
        }
        FUN_00422c50(local_6c);
      }
      piVar2 = local_6c;
      for (iVar5 = 7; piVar2 = piVar2 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
        *param_1 = *piVar2;
        param_1 = param_1 + 1;
      }
      local_80 = local_4c;
      FUN_004e8a30(local_30);
      return local_80;
    }
    FUN_004e8a30(local_30);
  }
  return 0;
}
#undef local_94
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_64
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_20
#undef local_1c
#undef local_10

// FUN_004b3660 @ 0x004b3660 (SporeApp(V2).c:84374) [ci_lift, frame, regvars]
uint FUN_004b3660_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  uint in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_48 GHIDRA_FARR(int, [7], 0x48)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FARR(int, [7], 0x24)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != (int *)0x0) {
    local_8 = 0;
    FUN_00440f60(local_24);
    eastl_rbtree_iterator_rbtree_iterator(&local_28,*(undefined4 *)((int)this + 0x130));
    eastl_rbtree_iterator_rbtree_iterator(&local_2c,(int)this + 300);
    while (local_28 != local_2c) {
      iVar1 = FUN_00564f50((int *)&local_28);
      FUN_00440f60(local_48);
      iVar1 = FUN_004b33e0(local_48,(int *)(iVar1 + 4));
      if (local_8 < iVar1) {
        piVar3 = local_48;
        piVar4 = local_24;
        for (iVar2 = 7; local_8 = iVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      FUN_00422c50(&local_28);
    }
    in_EAX = local_28;
    if (0 < local_8) {
      piVar3 = local_24;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *piVar3;
        piVar3 = piVar3 + 1;
        param_1 = param_1 + 1;
      }
      return CONCAT31((int3)(local_28 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_48
#undef local_2c
#undef local_28
#undef local_24
#undef local_8

// FUN_004b3730 @ 0x004b3730 (SporeApp(V2).c:84424) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_004b3730_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004769b0((undefined4 *)((int)this + 0x150),*(void **)((int)this + 0x150),
               *(void **)((int)this + 0x154));
  local_8 = 0;
  if ((param_1 == 0x24682294) || (param_1 == 0x476a98c7)) {
    if ((param_2 == 0x24682294) || (param_2 == 0x476a98c7)) {
      local_8 = 0x1625a584;
    }
    else if (param_2 == 0x2399be55) {
      local_8 = -0x4acf96b4;
    }
  }
  else if (param_1 == 0x2399be55) {
    if ((param_2 == 0x24682294) || (param_2 == 0x476a98c7)) {
      local_8 = -0x7bb36ed2;
    }
    else if (param_2 == 0x2399be55) {
      local_8 = -0x4c10edba;
    }
  }
  if (local_8 != 0) {
    local_c = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar4 = local_8;
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_8,0x4060e200,&local_c);
    if (cVar2 != '\0') {
      local_10 = 0;
      local_14 = 0;
      FUN_006a07d0(local_c,(int *)0x52c57aa,(int)&local_10,&local_14,iVar4);
      FUN_004e0880((void *)((int)this + 0x150),local_10);
      for (local_18 = 0; local_18 < (int)local_10; local_18 = local_18 + 1) {
        push_back_0173a0((void *)((int)this + 0x150),(undefined4 *)(local_14 + local_18 * 4));
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b3910 @ 0x004b3910 (SporeApp(V2).c:84484) [ci_lift, frame, regvars, stackref]
uint FUN_004b3910_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x0000000c;
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_1 != (int *)0x0) {
    eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 300);
    local_14 = FUN_00564b50((void *)((int)this + 0x128),local_10,(uint *)&stack0x0000000c);
    if (*local_14 != local_c) {
      local_8 = (int *)FUN_004b5080((void *)((int)this + 0x128),(uint *)&stack0x0000000c);
      iVar1 = FUN_004b33e0(param_1,local_8);
      if (iVar1 != 0) {
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
    }
    uVar2 = FUN_004b3660(this,param_1);
    if ((uVar2 & 0xff) != 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    FUN_004553b0((void *)((int)this + 0xc),&local_60,&param_2);
    if (local_60 == local_5c) {
      local_80 = *(uint *)((int)this + 0x10);
    }
    else {
      local_80 = local_60;
    }
    in_EAX = local_80;
    if (local_80 != *(uint *)((int)this + 0x10)) {
      piVar3 = FUN_00454420((void *)((int)this + 0xc),&param_2);
      piVar4 = piVar3;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *piVar4;
        piVar4 = piVar4 + 1;
        param_1 = param_1 + 1;
      }
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_80
#undef local_60
#undef local_5c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b3a50 @ 0x004b3a50 (SporeApp(V2).c:84538) [ci_lift, frame]
uint FUN_004b3a50_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar1 = FUN_004b3b20(this,param_2,&local_8,&local_10);
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0) {
    uVar2 = FUN_004b3910(this,param_1,param_2);
    uVar1 = 0;
    if ((uVar2 & 0xff) != 0) {
      return 1;
    }
  }
  else {
    for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
      uVar1 = FUN_004b3910(this,param_1,*(int *)(local_10 + local_14 * 4));
      if ((uVar1 & 0xff) != 0) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  local_c = 0x22;
  local_18 = 0;
  while( true ) {
    if (local_c <= local_18) {
      return uVar1 & 0xffffff00;
    }
    uVar1 = FUN_004b3910(this,param_1,local_18);
    if ((uVar1 & 0xff) != 0) break;
    local_18 = local_18 + 1;
    uVar1 = 0;
  }
  return 1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b3b20 @ 0x004b3b20 (SporeApp(V2).c:84582) [frame, regvars]
uint FUN_004b3b20(void *this, int param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) || (param_1 < 0)) {
    uVar4 = in_EAX & 0xffffff00;
  }
  else {
    *param_2 = 0;
    local_c = 0;
    iVar1 = *(int *)((int)this + 0x150);
    uVar3 = *(int *)((int)this + 0x154) - *(int *)((int)this + 0x150) >> 2;
    local_14 = 0;
    uVar4 = uVar3;
    while (((int)local_14 < (int)uVar3 && (local_c != param_1))) {
      uVar4 = local_14;
      if (*(int *)(iVar1 + local_14 * 4) == -1) {
        uVar4 = local_c + 1;
        local_c = uVar4;
      }
      local_14 = local_14 + 1;
    }
    if (local_14 == uVar3) {
      uVar4 = uVar4 & 0xffffff00;
    }
    else {
      *param_3 = iVar1 + local_14 * 4;
      do {
        piVar2 = *(int **)(iVar1 + local_14 * 4);
        local_14 = local_14 + 1;
        if (piVar2 == (int *)0xffffffff) break;
        *param_2 = *param_2 + 1;
        piVar2 = param_2;
      } while (local_14 != uVar3);
      uVar4 = CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
  return uVar4;
}
#undef local_14
#undef local_c

// FUN_004b3c20 @ 0x004b3c20 (SporeApp(V2).c:84631) [frame]
void FUN_004b3c20(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  void *this_00;
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != 0) {
    local_8 = *(uint *)(param_1 + 0x1c);
    puVar1 = (uint *)(param_1 + 0x4c8);
    this_00 = (void *)FUN_004b5080((void *)((int)this + 0x128),&local_8);
    FUN_004b4fa0(this_00,puVar1);
  }
  return;
}
#undef local_8

// FUN_004b3c70 @ 0x004b3c70 (SporeApp(V2).c:84649) [frame, vcall_this]
void FUN_004b3c70(void *this, int param_1, int param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_1c = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  local_20 = 0x406a6f00;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_4,0x406a6f00,&local_8);
  if (local_8 != (int *)0x0) {
    local_c = 0;
    local_10 = 0;
    FUN_006a0760(local_8,(int *)0xf21a7bdc,(int)&local_10,&local_c,param_4);
    for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
      if (*(char *)(local_c + local_14) == '\x01') {
        FUN_004553b0((void *)((int)this + 0xc),&local_28,&local_14);
        if (local_28 == local_24) {
          local_18 = *(int *)((int)this + 0x10);
        }
        else {
          local_18 = local_28;
        }
        if (local_18 != *(int *)((int)this + 0x10)) {
          piVar2 = FUN_00454420((void *)((int)this + 0xc),&local_14);
          piVar2[4] = param_1;
          piVar2[5] = param_2;
          piVar2[6] = param_3;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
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

// FUN_004b3e10 @ 0x004b3e10 (SporeApp(V2).c:84704) [code_label, frame, vcall_this]
void FUN_004b3e10(void *this, void *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_004b43c7();
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
#define local_12c GHIDRA_FARR(float, [9], 0x12c)
#define local_108 GHIDRA_FVAR(int *, 0x108)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(undefined1, [4], 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FARR(undefined1, [4], 0xf0)
#define local_ec GHIDRA_FARR(int, [2], 0xec)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c1 GHIDRA_FVAR(char, 0xc1)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a1 GHIDRA_FVAR(char, 0xa1)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_28 = 0x25e49bb;
  local_30 = 0x265fb07;
  FUN_004b5980((int)local_24);
  local_8 = FUN_004accf0((int)param_1);
  for (local_34 = 0; local_34 < local_8; local_34 = local_34 + 1) {
    local_44 = (void *)FUN_004accb0(param_1,local_34);
    local_3c = (undefined4 *)((int)local_44 + 0x4c8);
    local_40 = (undefined4 *)*local_3c;
    local_38 = *(undefined4 **)((int)local_44 + 0x4cc);
    while (local_40 != local_38) {
      local_4c = local_40 + 1;
      local_48 = *local_40;
      local_50 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar4 = local_50;
      if (local_50 != (int *)0x0) {
        local_108 = local_50;
        local_50 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *local_4c,DAT_015d6cc8,&local_50);
      if (cVar1 != '\0') {
        local_5c = 0.0;
        local_6c = 0.0;
        FUN_0040cf10(local_50,0x25e49bb,&local_5c);
        FUN_0040cf10(local_50,0x265fb07,&local_6c);
        FUN_0044ae00(local_44,local_84,1,'\0','\0');
        pfVar3 = FUN_0041db10(local_12c,local_78,local_84);
        FUN_004098a0(&local_68,pfVar3);
        local_58 = (local_68 * local_64 + local_64 * local_60 + local_68 * local_60) * 2.0;
        local_54 = local_58;
        if (0.0 < local_5c) {
          local_90 = (float)local_4c[1];
          local_8c = local_4c[2];
          local_88 = local_4c[3];
          eastl_rbtree_iterator_rbtree_iterator(local_ec,local_20);
          piVar4 = FUN_004b5210(local_24,local_f0,&local_90);
          if (*piVar4 == local_ec[0]) {
            pfVar3 = (float *)FUN_004b5370(local_24,&local_90);
            *pfVar3 = local_54;
          }
          else {
            pfVar3 = (float *)FUN_004b5370(local_24,&local_90);
            *pfVar3 = *pfVar3 + local_54;
          }
        }
        if (0.0 < local_6c) {
          local_9c = (float)local_4c[4];
          local_98 = local_4c[5];
          local_94 = local_4c[6];
          eastl_rbtree_iterator_rbtree_iterator(&local_f4,local_20);
          piVar4 = FUN_004b5210(local_24,local_f8,&local_9c);
          if (*piVar4 == local_f4) {
            pfVar3 = (float *)FUN_004b5370(local_24,&local_9c);
            *pfVar3 = local_54;
          }
          else {
            pfVar3 = (float *)FUN_004b5370(local_24,&local_9c);
            *pfVar3 = *pfVar3 + local_54;
          }
        }
      }
      local_40 = local_40 + 8;
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
    }
  }
  local_2c = 0.3;
  local_a0 = 0;
  do {
    if (2 < local_a0) {
      FUN_004e8a30(local_18);
      return;
    }
    local_b0 = 0.0;
    local_a1 = '\0';
    eastl_rbtree_iterator_rbtree_iterator(&local_ac,local_1c);
    eastl_rbtree_iterator_rbtree_iterator(&local_a8,local_20);
    while (local_ac != local_a8) {
      iVar5 = FUN_00564f50(&local_ac);
      local_b4 = *(float *)(iVar5 + 0xc);
      if (local_b0 < local_b4) {
        pfVar3 = (float *)FUN_00564f50(&local_ac);
        local_c0 = *pfVar3;
        local_bc = pfVar3[1];
        local_b8 = pfVar3[2];
        local_c1 = '\0';
        local_c8 = local_a0;
        do {
          local_c8 = local_c8 + -1;
          if (local_c8 < 0) goto LAB_004b43c7;
          pfVar3 = (float *)((int)this + local_c8 * 0xc + 0x17c);
          local_e0 = *pfVar3;
          local_dc = pfVar3[1];
          local_d8 = pfVar3[2];
          pfVar3 = FUN_0041db10(local_104,&local_e0,&local_c0);
          local_d4 = *pfVar3;
          local_d0 = pfVar3[1];
          local_cc = pfVar3[2];
          fVar6 = FUN_0040ae50();
          local_e4 = (float)fVar6;
        } while (local_2c <= local_e4);
        local_c1 = '\x01';
LAB_004b43c7: ;
        if (local_c1 == '\0') {
          local_b0 = local_b4;
          pfVar3 = (float *)((int)this + local_a0 * 0xc + 0x17c);
          *pfVar3 = local_c0;
          pfVar3[1] = local_bc;
          pfVar3[2] = local_b8;
          local_a1 = '\x01';
        }
      }
      FUN_00422c50(&local_ac);
    }
    if (local_a1 == '\0') {
      local_2c = local_2c - 0.1;
      local_a0 = local_a0 + -1;
    }
    local_a0 = local_a0 + 1;
  } while( true );
}
#undef local_12c
#undef local_108
#undef local_104
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c1
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a1
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_6c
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
#undef local_18
#undef local_8

// FUN_004b4470 @ 0x004b4470 (SporeApp(V2).c:84899) [ci_lift, frame, regvars, vcall_this]
uint FUN_004b4470_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0xe0);
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 unaff_ESI;
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(uint *, 0xdc)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(uint *, 0xc4)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(int, [5], 0x48)
#define local_34 GHIDRA_FARR(undefined1, [20], 0x34)
#define local_20 GHIDRA_FARR(undefined1, [20], 0x20)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_4c = FUN_004bb860(*(uint *)((int)param_1 + 0x58));
  uVar2 = FUN_004bbe90(local_4c);
  if ((uVar2 & 0xff) == 0) {
    uVar2 = FUN_004bbed0(local_4c);
    if ((uVar2 & 0xff) == 0) {
      uVar2 = uVar2 & 0xffffff00;
    }
    else {
      FUN_004b3e10(this,param_1);
      FUN_00936090(&local_c,-1);
      FUN_00936090(&local_c,param_3);
      local_88 = 3;
      local_84 = local_48;
      while (local_88 = local_88 + -1, -1 < local_88) {
        FUN_00540470(local_84);
        local_84 = local_84 + 5;
      }
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        local_8c = (int *)0x0;
      }
      else {
        local_8c = (int *)FUN_005c7b80(puVar3);
      }
      local_8 = local_8c;
      if (local_8c != (int *)0x0) {
        (**(code **)(*local_8c + 4))((void *)(local_8c));
      }
      if (local_8 == (int *)0x0) {
        local_e0 = 3;
        piVar6 = local_48;
        local_dc = &local_c;
        while (local_e0 = local_e0 + -1, -1 < local_e0) {
          puVar7 = local_dc + -5;
          for (local_cc = *puVar7; local_cc < local_dc[-4]; local_cc = local_cc + 0xc) {
          }
          piVar6 = (int *)FUN_005156b0((int *)puVar7);
          local_dc = puVar7;
        }
        uVar2 = (uint)piVar6 & 0xffffff00;
      }
      else {
        local_54 = 0;
        FUN_005c7bc0(local_8,param_2);
        local_50 = SP_cSPPaletteCursor_Reset(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
        while (local_50 != 0) {
          if (*(int *)(local_50 + 0x24) == -0x211c2758) {
            local_64 = *(undefined4 *)(local_50 + 0xc);
            local_60 = *(undefined4 *)(local_50 + 0x10);
            local_5c = *(undefined4 *)(local_50 + 0x14);
            local_58 = (int *)0x0;
            piVar4 = (int *)PropertyManager();
            piVar6 = local_58;
            if (local_58 != (int *)0x0) {
              local_58 = (int *)0x0;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_64,DAT_015d6cc8,&local_58);
            if (cVar1 != '\0') {
              local_68 = (int *)0x0;
              FUN_006a0ae0(local_58,(int *)0xb0e066a7,(int)&local_54,&local_68,unaff_ESI);
              if (local_54 == 3) {
                if (((*local_68 == 0) || (local_68[3] != 0)) || (local_68[6] != 0)) {
                  if (((*local_68 == 0) && (local_68[3] != 0)) && (local_68[6] == 0)) {
                    FUN_004e19a0(local_34,local_68 + 3);
                  }
                  else if (((*local_68 == 0) && (local_68[3] == 0)) && (local_68[6] != 0)) {
                    FUN_004e19a0(local_20,local_68 + 6);
                  }
                }
                else {
                  FUN_004e19a0(local_48,local_68);
                }
              }
            }
            if (local_58 != (int *)0x0) {
              (**(code **)(*local_58 + 4))((void *)(local_58));
            }
          }
          local_50 = FUN_005c7e20(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0)
          ;
        }
        sys_gui();
        for (local_6c = 0; local_6c < local_54; local_6c = local_6c + 1) {
          uVar2 = (local_48[local_6c * 5 + 1] - local_48[local_6c * 5]) / 0xc;
          if (0 < (int)uVar2) {
            iVar5 = FUN_00a68fb0(&local_c,uVar2);
            *(undefined4 *)((int)this + local_6c * 4 + 0x164) =
                 *(undefined4 *)(iVar5 * 0xc + local_48[local_6c * 5]);
            *(undefined4 *)((int)this + local_6c * 4 + 0x170) = 0x4d2;
          }
        }
        if (local_8 != (int *)0x0) {
          (**(code **)(*local_8 + 8))((void *)(local_8));
        }
        local_c8 = 3;
        piVar6 = local_48;
        local_c4 = &local_c;
        while (local_c8 = local_c8 + -1, -1 < local_c8) {
          local_c4 = local_c4 + -5;
          piVar6 = (int *)FUN_00540520(local_c4);
        }
        uVar2 = CONCAT31((int3)((uint)piVar6 >> 8),1);
      }
    }
  }
  else {
    uVar2 = FUN_004b2800(this,param_1);
  }
  return uVar2;
}
#undef local_e0
#undef local_dc
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_8c
#undef local_88
#undef local_84
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_34
#undef local_20
#undef local_c
#undef local_8

// FUN_004b4930 @ 0x004b4930 (SporeApp(V2).c:85049) [ci_lift, frame, regvars, vcall_this]
uint FUN_004b4930_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x140);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EDI;
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FARR(undefined4, [2], 0xcc)
#define local_c4 GHIDRA_FARR(int, [4], 0xc4)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FARR(undefined4, [3], 0x84)
#define local_78 GHIDRA_FARR(undefined4, [3], 0x78)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_50 = FUN_004bb860(*(uint *)((int)param_1 + 0x58));
  uVar1 = FUN_004bbed0(local_50);
  if ((uVar1 & 0xff) == 0) {
    uVar1 = FUN_004bbe90(local_50);
    if ((uVar1 & 0xff) == 0) {
      uVar1 = uVar1 & 0xffffff00;
    }
    else {
      FUN_00540470(&local_4c);
      if (*(int *)((int)this + 0x148) == 0x2399be55) {
        local_cc[0] = 0xc862f28f;
        push_back_0173a0(&local_4c,local_cc);
        local_d0 = 0x3a53cb54;
        push_back_0173a0(&local_4c,&local_d0);
        local_d4 = 0xb833bbda;
        push_back_0173a0(&local_4c,&local_d4);
      }
      else if ((*(int *)((int)this + 0x148) == 0x24682294) ||
              (*(int *)((int)this + 0x148) == 0x476a98c7)) {
        local_d8 = 0xa294caf0;
        push_back_0173a0(&local_4c,&local_d8);
        local_dc = 0xb12297cf;
        push_back_0173a0(&local_4c,&local_dc);
        local_e0 = 0x4b7b4536;
        push_back_0173a0(&local_4c,&local_e0);
      }
      FUN_00540470(&local_38);
      for (local_58 = 0; local_58 < (uint)((int)(local_48 - local_4c) >> 2); local_58 = local_58 + 1
          ) {
        local_5c = (int *)0x0;
        piVar2 = (int *)PropertyManager();
        piVar3 = FUN_0041d870((int *)&local_5c);
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *(undefined4 *)(local_4c + local_58 * 4),0x406a6f00,piVar3);
        if (local_5c != (int *)0x0) {
          FUN_004b54b0(&local_38,(int *)&local_5c);
        }
        if (local_5c != (int *)0x0) {
          (**(code **)(*local_5c + 4))((void *)(local_5c));
        }
      }
      FUN_00936090(local_c,-1);
      FUN_00936090(local_c,param_3);
      FUN_00540470(&local_24);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        local_134 = (int *)0x0;
      }
      else {
        local_134 = (int *)FUN_005c7b80(puVar4);
      }
      local_8 = local_134;
      if (local_134 != (int *)0x0) {
        (**(code **)(*local_134 + 4))((void *)(local_134));
      }
      if (local_8 == (int *)0x0) {
        for (local_138 = local_24; local_138 < local_20; local_138 = local_138 + 4) {
        }
        FUN_00425990((int *)&local_24);
        FUN_004b5fb0(&local_38,local_38,local_34);
        FUN_00425990((int *)&local_38);
        for (local_13c = local_4c; local_13c < local_48; local_13c = local_13c + 4) {
        }
        uVar1 = FUN_00425990((int *)&local_4c);
        uVar1 = uVar1 & 0xffffff00;
      }
      else {
        FUN_005c7bc0(local_8,param_2);
        local_10 = SP_cSPPaletteCursor_Reset(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
        while (local_10 != 0) {
          if (*(int *)(local_10 + 0x24) == -0x42eef5db) {
            local_68 = *(undefined4 *)(local_10 + 0xc);
            local_64 = *(undefined4 *)(local_10 + 0x10);
            local_60 = *(undefined4 *)(local_10 + 0x14);
            push_back_0173a0(&local_24,&local_68);
          }
          local_10 = FUN_005c7e20(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0)
          ;
        }
        sys_gui();
        local_54 = (int)(local_20 - local_24) >> 2;
        for (local_6c = 0; local_6c < (uint)((int)local_34 - (int)local_38 >> 2);
            local_6c = local_6c + 1) {
          FUN_004adca0(param_1,local_84,local_6c);
          local_90 = local_84;
          local_a0 = (local_6c + 1) % (uint)((int)local_34 - (int)local_38 >> 2);
          FUN_004adca0(param_1,local_78,local_a0);
          local_9c = local_78;
          local_88 = 0;
          if (local_54 != 0) {
            local_a4 = FUN_00a68fb0(local_c,local_54);
            local_88 = *(int *)(local_24 + local_a4 * 4);
          }
          local_94 = (int *)local_38[local_6c];
          if (local_94 != (int *)0x0) {
            (**(code **)*local_94)((void *)(local_94));
          }
          local_8c = 0;
          local_98 = 0;
          FUN_006a0760(local_94,(int *)0xf21a7bdc,(int)&local_98,&local_8c,unaff_EDI);
          for (local_a8 = 0; local_a8 < local_98; local_a8 = local_a8 + 1) {
            if (*(char *)(local_8c + local_a8) == '\x01') {
              FUN_00440f60(local_c4);
              local_c4[0] = local_88;
              local_c4[1] = *local_9c;
              local_c4[2] = local_9c[1];
              local_c4[3] = local_9c[2];
              local_b4 = *local_90;
              local_b0 = local_90[1];
              local_ac = local_90[2];
              piVar3 = FUN_00454420((void *)((int)this + 0xc),&local_a8);
              piVar2 = local_c4;
              for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
                *piVar3 = *piVar2;
                piVar2 = piVar2 + 1;
                piVar3 = piVar3 + 1;
              }
            }
          }
          FUN_004a9b10((int *)&local_94);
        }
        FUN_004b4f70((int *)&local_8);
        FUN_004e1bf0(&local_24);
        FUN_004b5440((int *)&local_38);
        uVar5 = FUN_004e1bf0(&local_4c);
        uVar1 = CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  else {
    uVar1 = FUN_004b2800(this,param_1);
  }
  return uVar1;
}
#undef local_13c
#undef local_138
#undef local_134
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c4
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_34
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_004b4f70 @ 0x004b4f70 (SporeApp(V2).c:85237) [vcall_this]
void FUN_004b4f70(int *param_1)
{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  }
  return;
}

// FUN_004b4fa0 @ 0x004b4fa0 (SporeApp(V2).c:85248)
void FUN_004b4fa0(void *this, uint *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x11c;
    if (this_00 != (void *)0x0) {
      FUN_004b62a0(this_00,param_1);
      *(char *)((int)this_00 + 0x118) = (char)param_1[0x46];
    }
  }
  else {
    FUN_004b5690(this,*(uint **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004b5030 @ 0x004b5030 (SporeApp(V2).c:85269)
void FUN_004b5030(int param_1)
{
  FUN_004b5a60(*(undefined4 **)(param_1 + 0xc));
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// FUN_004b5080 @ 0x004b5080 (SporeApp(V2).c:85283) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004b5080_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_004b5143();
  undefined4 stack0xffffff64;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FARR(int, [5], 0x38)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004b5e90(this,&local_8,param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    puVar1 = (uint *)FUN_00564f50(&local_8);
    if (*puVar1 <= *param_1) goto LAB_004b5143;
  }
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_24 = *param_1;
  FUN_004b63b0(local_20,local_38);
  puVar1 = &local_24;
  uVar4 = extraout_ECX;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffff64,&local_8);
  piVar2 = FUN_004b59e0(this,local_44,uVar4,puVar1);
  local_8 = *piVar2;
  FUN_004b5610(local_20);
  FUN_004b5610(local_38);
LAB_004b5143: ;
  iVar3 = FUN_00564f50(&local_8);
  return iVar3 + 4;
}
#undef local_44
#undef local_38
#undef local_24
#undef local_20
#undef local_c
#undef local_8

// FUN_004b5160 @ 0x004b5160 (SporeApp(V2).c:85323) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004b5160_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_004b51f4();
  undefined4 stack0xffffffa8;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
#define local_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(uint, [7], 0x2c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004b5e90(this,&local_8,param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    puVar1 = (uint *)FUN_00564f50(&local_8);
    if (*puVar1 <= *param_1) goto LAB_004b51f4;
  }
  local_30 = 0;
  FUN_00440ff0(local_2c,param_1);
  local_10 = local_30;
  puVar1 = local_2c;
  puVar4 = puVar1;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffa8,&local_8);
  piVar2 = FUN_004b5e50(this,local_38,puVar1,puVar4);
  local_8 = *piVar2;
LAB_004b51f4: ;
  iVar3 = FUN_00564f50(&local_8);
  return iVar3 + 0x1c;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_10
#undef local_c
#undef local_8

// FUN_004b5210 @ 0x004b5210 (SporeApp(V2).c:85358)
void * FUN_004b5210(void *this, void *param_1, float *param_2)
{
  bool bVar1;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    bVar1 = FUN_004b52b0(local_10 + 4,param_2);
    if (bVar1) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  if ((local_8 == (undefined4 *)((int)this + 4)) ||
     (bVar1 = FUN_004b52b0(param_2,(float *)(local_8 + 4)), bVar1)) {
    eastl_rbtree_iterator_rbtree_iterator(param_1,(int)this + 4);
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  }
  return param_1;
}

// FUN_004b52b0 @ 0x004b52b0 (SporeApp(V2).c:85389)
bool FUN_004b52b0(void *this, float *param_1)
{
  bool local_14;
  bool local_10;
  bool local_c;
  
  if (*(float *)this == *param_1) {
    if (*(float *)((int)this + 4) == param_1[1]) {
      if (*(float *)((int)this + 8) == param_1[2]) {
        local_c = false;
      }
      else {
        local_14 = *(float *)((int)this + 8) <= param_1[2] &&
                   param_1[2] != *(float *)((int)this + 8);
        local_c = local_14;
      }
    }
    else {
      local_10 = *(float *)((int)this + 4) <= param_1[1] && param_1[1] != *(float *)((int)this + 4);
      local_c = local_10;
    }
  }
  else {
    local_c = *(float *)this <= *param_1 && *param_1 != *(float *)this;
  }
  return local_c;
}

// FUN_004b5370 @ 0x004b5370 (SporeApp(V2).c:85420) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004b5370_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_004b5426();
  undefined4 stack0xffffffc8;
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004b5f40(this,&local_8,param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    pfVar2 = (float *)FUN_00564f50(&local_8);
    bVar1 = FUN_004b52b0(param_1,pfVar2);
    if (!bVar1) goto LAB_004b5426;
  }
  local_20 = 0;
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  local_10 = 0;
  pfVar2 = &local_1c;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffc8,&local_8);
  piVar3 = FUN_004b5f00(this,local_28,param_1,pfVar2);
  local_8 = *piVar3;
LAB_004b5426: ;
  iVar4 = FUN_00564f50(&local_8);
  return iVar4 + 0xc;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b5440 @ 0x004b5440 (SporeApp(V2).c:85461) [vcall_this]
void FUN_004b5440(int *param_1)
{
  int *piVar1;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 < piVar1; local_8 = local_8 + 1) {
    if (*local_8 != 0) {
      (**(code **)(*(int *)*local_8 + 4))((void *)(*local_8));
    }
  }
  FUN_00425990(param_1);
  return;
}

// FUN_004b54b0 @ 0x004b54b0 (SporeApp(V2).c:85479) [vcall_this]
void FUN_004b54b0(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
    }
  }
  else {
    FUN_004b6000(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004b5540 @ 0x004b5540 (SporeApp(V2).c:85499)
void FUN_004b5540(int *param_1)
{
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 1;
  return;
}

// FUN_004b5570 @ 0x004b5570 (SporeApp(V2).c:85510)
undefined4 * FUN_004b5570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 8) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 8;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 8) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 5) * -0x20;
  return param_1;
}

// FUN_004b5610 @ 0x004b5610 (SporeApp(V2).c:85543)
void FUN_004b5610(int *param_1)
{
  uint *puVar1;
  uint *local_18;
  uint local_8;
  
  puVar1 = (uint *)param_1[1];
  for (local_18 = (uint *)*param_1; local_18 < puVar1; local_18 = local_18 + 0x47) {
    for (local_8 = *local_18; local_8 < local_18[1]; local_8 = local_8 + 0x20) {
    }
    FUN_00455290((int *)local_18);
  }
  FUN_004b6450(param_1);
  return;
}

// FUN_004b5690 @ 0x004b5690 (SporeApp(V2).c:85562)
void FUN_004b5690(void *this, uint *param_1, uint *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_a8;
  int local_a4;
  void *local_30;
  uint *local_2c;
  uint *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a4 = (*(int *)((int)this + 4) - *(int *)this) / 0x11c;
    if (local_a4 == 0) {
      local_a4 = 1;
    }
    else {
      local_a4 = local_a4 << 1;
    }
    if (local_a4 == 0) {
      local_a8 = (void *)0x0;
    }
    else {
      local_a8 = (void *)FUN_0042dee0((int)this + 0xc,local_a4 * 0x11c,4,0);
    }
    pvVar2 = FUN_004b64b0(*(uint **)this,param_1,local_a8);
    if (pvVar2 != (void *)0x0) {
      FUN_004b62a0(pvVar2,param_2);
      *(char *)((int)pvVar2 + 0x118) = (char)param_2[0x46];
    }
    pvVar2 = FUN_004b64b0(param_1,*(uint **)((int)this + 4),(void *)((int)pvVar2 + 0x11c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_a8;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_a4 * 0x11c + (int)local_a8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(uint **)((int)this + 4))) {
      local_8 = param_2 + 0x47;
    }
    pvVar2 = *(void **)((int)this + 4);
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_004b62a0(pvVar2,(undefined4 *)(iVar1 + -0x11c));
      *(undefined1 *)((int)pvVar2 + 0x118) = *(undefined1 *)(iVar1 + -4);
    }
    local_30 = *(void **)((int)this + 4);
    local_2c = (uint *)(*(int *)((int)this + 4) + -0x11c);
    while (local_2c != param_1) {
      local_2c = local_2c + -0x47;
      local_30 = (void *)((int)local_30 + -0x11c);
      Record11c_operator_assign(local_30,local_2c);
    }
    FUN_004b69d0(param_1,local_8);
    *(char *)(param_1 + 0x46) = (char)local_8[0x46];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x11c;
  }
  return;
}

// FUN_004b5980 @ 0x004b5980 (SporeApp(V2).c:85628)
int FUN_004b5980(int param_1)
{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}

// FUN_004b59e0 @ 0x004b59e0 (SporeApp(V2).c:85646) [ci_lift, regvars, stackref]
void * FUN_004b59e0_ghidra(void *this, void *param_1, undefined4 param_2, uint *param_3)
{
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffe4,&param_2);
  FUN_004b6550(this,param_1,piVar1,puVar2);
  return param_1;
}

// FUN_004b5a20 @ 0x004b5a20 (SporeApp(V2).c:85661)
void FUN_004b5a20(int param_1)
{
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// FUN_004b5a60 @ 0x004b5a60 (SporeApp(V2).c:85676)
void FUN_004b5a60(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004b5a60((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_004b5610(param_1 + 5);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_004b5ad0 @ 0x004b5ad0 (SporeApp(V2).c:85693) [ci_lift, unknown_ret]
undefined4 FUN_004b5ad0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_98;
  int local_94;
  undefined4 *local_74;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_94 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_94 == 0) {
      local_94 = 1;
    }
    else {
      local_94 = local_94 << 1;
    }
    if (local_94 == 0) {
      local_98 = (undefined4 *)0x0;
    }
    else {
      local_98 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_94 * 0xc,4,0);
    }
    puVar3 = FUN_004b66b0(*(undefined4 **)this,param_1,local_98);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = FUN_004b6bf0(param_1,puVar2,puVar3 + 3);
    for (local_74 = param_1; local_74 != puVar2; local_74 = local_74 + 3) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_98;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_98 + local_94 * 3;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 3;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -0xc);
      puVar3[1] = *(undefined4 *)(iVar1 + -8);
      puVar3[2] = *(undefined4 *)(iVar1 + -4);
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0xc);
    while (local_2c != param_1) {
      local_30[-3] = local_2c[-3];
      local_30[-2] = local_2c[-2];
      local_30[-1] = local_2c[-1];
      local_30 = local_30 + -3;
      local_2c = local_2c + -3;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004b5dd0 @ 0x004b5dd0 (SporeApp(V2).c:85773)
undefined4 * FUN_004b5dd0(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x12,9,param_1,0x10,1);
  return this;
}

// FUN_004b5e50 @ 0x004b5e50 (SporeApp(V2).c:85785) [ci_lift, regvars, stackref]
void * FUN_004b5e50_ghidra(void *this, void *param_1, undefined4 param_2, uint *param_3)
{
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffe4,&param_2);
  FUN_004b6710(this,param_1,piVar1,puVar2);
  return param_1;
}

// FUN_004b5e90 @ 0x004b5e90 (SporeApp(V2).c:85800)
void * FUN_004b5e90(void *this, void *param_1, uint *param_2)
{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if ((uint)local_10[4] < *param_2) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  return param_1;
}

// FUN_004b5f00 @ 0x004b5f00 (SporeApp(V2).c:85823) [ci_lift, regvars, stackref]
void * FUN_004b5f00_ghidra(void *this, void *param_1, undefined4 param_2, float *param_3)
{
  undefined4 stack0xffffffe4;
  int *piVar1;
  float *pfVar2;
  
  piVar1 = (int *)0x0;
  pfVar2 = param_3;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffe4,&param_2);
  FUN_004b6870(this,param_1,piVar1,pfVar2);
  return param_1;
}

// FUN_004b5f40 @ 0x004b5f40 (SporeApp(V2).c:85838)
void * FUN_004b5f40(void *this, void *param_1, float *param_2)
{
  bool bVar1;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    bVar1 = FUN_004b52b0(local_10 + 4,param_2);
    if (bVar1) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  return param_1;
}

// FUN_004b5fb0 @ 0x004b5fb0 (SporeApp(V2).c:85865) [vcall_this]
void FUN_004b5fb0(void *this, int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1), this);
    }
  }
  return;
}

// FUN_004b6000 @ 0x004b6000 (SporeApp(V2).c:85878) [vcall_this]
void FUN_004b6000(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *local_74;
  int local_70;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_70 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_70 == 0) {
      local_70 = 1;
    }
    else {
      local_70 = local_70 << 1;
    }
    if (local_70 == 0) {
      local_74 = (void *)0x0;
    }
    else {
      local_74 = (void *)FUN_0042dee0((int)this + 0xc,local_70 << 2,4,0);
    }
    pvVar6 = *(void **)this;
    pvVar5 = memcpy(local_74,pvVar6,(int)param_1 - (int)pvVar6);
    piVar1 = (int *)((int)pvVar5 + ((int)param_1 - (int)pvVar6 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
    }
    iVar3 = *(int *)((int)this + 4);
    pvVar6 = memcpy(piVar1 + 1,param_1,iVar3 - (int)param_1);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_74;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + (iVar3 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_74 + local_70 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
    }
    CopyPtrsBackward(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    puVar2 = (undefined4 *)*local_8;
    if (puVar2 != (undefined4 *)*param_1) {
      piVar1 = (int *)*param_1;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      *param_1 = (int)puVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_004b62a0 @ 0x004b62a0 (SporeApp(V2).c:85950)
int * FUN_004b62a0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x100;
  FUN_004b7290(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return this;
}

// Record11c_operator_assign @ 0x004b6340 (SporeApp(V2).c:85966)
undefined4 * Record11c_operator_assign(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    FUN_004b5570(this,*(undefined4 **)this,*(undefined4 **)((int)this + 4));
    FUN_004b7290(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  *(undefined1 *)((int)this + 0x118) = *(undefined1 *)(param_1 + 0x46);
  return this;
}

// FUN_004b63b0 @ 0x004b63b0 (SporeApp(V2).c:85979)
int * FUN_004b63b0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_54;
  
  iVar1 = (param_1[1] - *param_1) / 0x11c;
  if (iVar1 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x11c,4,0);
  }
  *(undefined4 *)this = local_54;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x11c + *(int *)this;
  pvVar2 = FUN_004b6a30((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_004b6450 @ 0x004b6450 (SporeApp(V2).c:86003)
void FUN_004b6450(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004b64b0 @ 0x004b64b0 (SporeApp(V2).c:86016)
void * FUN_004b64b0(uint *param_1, uint *param_2, void *param_3)
{
  void *local_2c;
  uint *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x47) {
    if (local_2c != (void *)0x0) {
      FUN_004b62a0(local_2c,local_28);
      *(char *)((int)local_2c + 0x118) = (char)local_28[0x46];
    }
    local_2c = (void *)((int)local_2c + 0x11c);
  }
  FUN_004b6ae0(param_1,param_2,(int)param_3);
  return local_2c;
}

// FUN_004b6550 @ 0x004b6550 (SporeApp(V2).c:86036) [frame]
void * FUN_004b6550(void *this, void *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) == 0) || (*param_3 <= *(uint *)(*(int *)((int)this + 4) + 0x10))
       ) {
      FUN_004b6df0(this,local_1c,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_1c);
    }
    else {
      FUN_004b6b60(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
    }
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator_5673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)local_c[0][4])) {
      if (*param_2 == 0) {
        FUN_004b6b60(this,param_1,param_2,param_3,'\0');
      }
      else {
        FUN_004b6b60(this,param_1,local_c[0],param_3,'\x01');
      }
    }
    else {
      FUN_004b6df0(this,local_14,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_14);
    }
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c

// FUN_004b66b0 @ 0x004b66b0 (SporeApp(V2).c:86074)
undefined4 * FUN_004b66b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *local_20;
  
  puVar1 = FUN_004b6bf0(param_1,param_2,param_3);
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 3) {
  }
  return puVar1;
}

// FUN_004b6710 @ 0x004b6710 (SporeApp(V2).c:86088) [frame]
void * FUN_004b6710(void *this, void *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) == 0) || (*param_3 <= *(uint *)(*(int *)((int)this + 4) + 0x10))
       ) {
      FUN_004b6f90(this,local_1c,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_1c);
    }
    else {
      FUN_004b6c70(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
    }
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator_5673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)local_c[0][4])) {
      if (*param_2 == 0) {
        FUN_004b6c70(this,param_1,param_2,param_3,'\0');
      }
      else {
        FUN_004b6c70(this,param_1,local_c[0],param_3,'\x01');
      }
    }
    else {
      FUN_004b6f90(this,local_14,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_14);
    }
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c

// FUN_004b6870 @ 0x004b6870 (SporeApp(V2).c:86126) [frame]
void * FUN_004b6870(void *this, void *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (bVar1 = FUN_004b52b0((void *)(*(int *)((int)this + 4) + 0x10),param_3), bVar1)) {
      FUN_004b6d00(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
      return param_1;
    }
    FUN_004b7150(this,local_1c,param_3);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_1c);
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator_5673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    bVar1 = FUN_004b52b0(param_2 + 4,param_3);
    if ((bVar1) && (bVar1 = FUN_004b52b0(param_3,(float *)(local_c[0] + 4)), bVar1)) {
      if (*param_2 != 0) {
        FUN_004b6d00(this,param_1,local_c[0],param_3,'\x01');
        return param_1;
      }
      FUN_004b6d00(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    FUN_004b7150(this,local_14,param_3);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_14);
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c

// FUN_004b69d0 @ 0x004b69d0 (SporeApp(V2).c:86163)
undefined4 * FUN_004b69d0(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    FUN_004b5570(this,*(undefined4 **)this,*(undefined4 **)((int)this + 4));
    FUN_004b7290(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}

// FUN_004b6a30 @ 0x004b6a30 (SporeApp(V2).c:86175)
void * FUN_004b6a30(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_40;
  void *local_1c;
  
  local_1c = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 0x47) {
    if (local_1c != (void *)0x0) {
      FUN_004b62a0(local_1c,local_40);
      *(undefined1 *)((int)local_1c + 0x118) = *(undefined1 *)(local_40 + 0x46);
    }
    local_1c = (void *)((int)local_1c + 0x11c);
  }
  return local_1c;
}

// FUN_004b6ae0 @ 0x004b6ae0 (SporeApp(V2).c:86196)
int FUN_004b6ae0(uint *param_1, uint *param_2, int param_3)
{
  int local_20;
  uint *local_1c;
  uint local_c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x47) {
    for (local_c = *local_1c; local_c < local_1c[1]; local_c = local_c + 0x20) {
    }
    FUN_00455290((int *)local_1c);
    local_20 = local_20 + 0x11c;
  }
  return local_20;
}

// FUN_004b6b60 @ 0x004b6b60 (SporeApp(V2).c:86215)
void * FUN_004b6b60(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)FUN_004b6d90(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_004b6bf0 @ 0x004b6bf0 (SporeApp(V2).c:86238)
undefined4 * FUN_004b6bf0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_14;
  undefined4 *local_10;
  
  local_14 = param_3;
  for (local_10 = param_1; local_10 != param_2; local_10 = local_10 + 3) {
    if (local_14 != (undefined4 *)0x0) {
      *local_14 = *local_10;
      local_14[1] = local_10[1];
      local_14[2] = local_10[2];
    }
    local_14 = local_14 + 3;
  }
  return local_14;
}

// FUN_004b6c70 @ 0x004b6c70 (SporeApp(V2).c:86258)
void * FUN_004b6c70(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)FUN_004b6f30(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_004b6d00 @ 0x004b6d00 (SporeApp(V2).c:86281)
void * FUN_004b6d00(void *this, void *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int local_10;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = FUN_004b52b0(param_3,(float *)(param_2 + 4));
    if (!bVar1) {
      local_10 = 1;
      goto LAB_004b6d42;
    }
  }
  local_10 = 0;
LAB_004b6d42: ;
  piVar2 = (int *)FUN_004b70d0(this,param_3);
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar2);
  return param_1;
}

// FUN_004b6d90 @ 0x004b6d90 (SporeApp(V2).c:86307)
int FUN_004b6d90(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x28,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_004b63b0((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}

// FUN_004b6df0 @ 0x004b6df0 (SporeApp(V2).c:86322) [frame]
void * FUN_004b6df0(void *this, void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined1, 0x22)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < (uint)local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004b6b60(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_004b6b60(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}
#undef local_28
#undef local_23
#undef local_22
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_004b6f30 @ 0x004b6f30 (SporeApp(V2).c:86378)
int FUN_004b6f30(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    FUN_00440ff0((void *)(iVar1 + 0x10),param_1);
    *(undefined4 *)(iVar1 + 0x2c) = param_1[7];
  }
  return iVar1;
}

// FUN_004b6f90 @ 0x004b6f90 (SporeApp(V2).c:86393) [frame]
void * FUN_004b6f90(void *this, void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined1, 0x22)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < (uint)local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004b6c70(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_004b6c70(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}
#undef local_28
#undef local_23
#undef local_22
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_004b70d0 @ 0x004b70d0 (SporeApp(V2).c:86449)
int FUN_004b70d0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x20,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  }
  return iVar1;
}

// FUN_004b7150 @ 0x004b7150 (SporeApp(V2).c:86466) [frame]
void * FUN_004b7150(void *this, void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  undefined4 *puVar2;
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined1, 0x22)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = FUN_004b52b0(param_2,(float *)(local_14 + 4));
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004b6d00(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  bVar1 = FUN_004b52b0(local_c + 4,param_2);
  if (bVar1) {
    FUN_004b6d00(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar2 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar2);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}
#undef local_28
#undef local_23
#undef local_22
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_004b7290 @ 0x004b7290 (SporeApp(V2).c:86524)
void FUN_004b7290(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar2 = (int)param_2 - (int)param_1 >> 5;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < uVar2) {
    puVar3 = FUN_004b74d0(this,uVar2,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0x20)
    {
    }
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar4);
    }
    *(undefined4 **)this = puVar3;
    *(uint *)((int)this + 4) = uVar2 * 0x20 + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 5) < uVar2) {
    iVar4 = *(int *)((int)this + 4);
    iVar1 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + (iVar4 - iVar1 >> 5) * 8; local_68 = local_68 + 8
        ) {
      puVar3 = local_68;
      puVar6 = local_6c;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      local_6c = local_6c + 8;
    }
    puVar3 = FUN_004b7530(param_1 + (iVar4 - iVar1 >> 5) * 8,param_2,*(undefined4 **)((int)this + 4)
                         );
    *(undefined4 **)((int)this + 4) = puVar3;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 8) {
      puVar3 = local_54;
      puVar6 = local_58;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      local_58 = local_58 + 8;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 8) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_004b74d0 @ 0x004b74d0 (SporeApp(V2).c:86594)
undefined4 * FUN_004b74d0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_50;
  
  if (param_1 == 0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    local_50 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 5,4,0);
  }
  FUN_004b7530(param_2,param_3,local_50);
  return local_50;
}

// FUN_004b7530 @ 0x004b7530 (SporeApp(V2).c:86611)
undefined4 * FUN_004b7530(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_3c;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 8) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_3c;
      FUN_00440ff0(local_1c + 1,local_3c + 1);
    }
    local_1c = local_1c + 8;
  }
  return local_1c;
}

// SP_EditorUtils_SkinPaintCurve @ 0x004b7600 (SporeApp(V2).c:86630) [ci_lift]
float10 FUN_004b7600_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  FUN_004537f0((param_1 - 0.5) * 1.5,2);
  fVar1 = (float10)ghidra_CIpow();
  return (float10)(float)fVar1 - (float10)0.15;
}

// SP_EditorUtils_UpdateModelSkin @ 0x004b7660 (SporeApp(V2).c:86642)
void SP_EditorUtils_UpdateModelSkin(void *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_c;
  
  FUN_004ae250();
  local_c = 0;
  iVar1 = FUN_004accf0((int)param_1);
  for (; (int)local_c < iVar1; local_c = local_c + 1) {
    pvVar2 = (void *)FUN_004accb0(param_1,local_c);
    if (pvVar2 != (void *)0x0) {
      FUN_00441080(pvVar2);
    }
  }
  FUN_004ae250();
  return;
}

// FUN_004b76c0 @ 0x004b76c0 (SporeApp(V2).c:86666) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_004b76c0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0xd8);
  undefined4 stack0xffffff14;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int **ppiVar7;
  undefined4 unaff_ESI;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int **, 0xd4)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 **, 0x7c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FARR(undefined1, [20], 0x30)
#define local_1c GHIDRA_FARR(undefined1, [20], 0x1c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((param_1 != (void *)0x0) && (param_2 != (int *)0x0)) {
    local_80 = 3;
    local_7c = &local_44;
    while (local_80 = local_80 + -1, -1 < local_80) {
      FUN_00540470(local_7c);
      local_7c = local_7c + 5;
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      local_84 = (int *)0x0;
    }
    else {
      local_84 = (int *)FUN_005c7b80(puVar3);
    }
    local_8 = local_84;
    if (local_84 != (int *)0x0) {
      (**(code **)(*local_84 + 4))((void *)(local_84));
    }
    if (local_8 != (int *)0x0) {
      FUN_005c7bc0(local_8,param_2);
      local_48 = SP_cSPPaletteCursor_Reset(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
      while (local_48 != 0) {
        if (*(int *)(local_48 + 0x24) == -0x211c2758) {
          local_58 = *(undefined4 *)(local_48 + 0xc);
          local_54 = *(undefined4 *)(local_48 + 0x10);
          local_50 = *(undefined4 *)(local_48 + 0x14);
          local_4c = (int *)0x0;
          piVar4 = (int *)PropertyManager();
          piVar1 = local_4c;
          if (local_4c != (int *)0x0) {
            local_4c = (int *)0x0;
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          if (cVar2 != '\0') {
            local_5c = (int *)0x0;
            local_60 = 0;
            FUN_006a0ae0(local_4c,(int *)0xb0e066a7,(int)&local_60,&local_5c,unaff_ESI);
            if (local_60 == 3) {
              if (((*local_5c == 0) || (local_5c[3] != 0)) || (local_5c[6] != 0)) {
                if (((*local_5c == 0) && (local_5c[3] != 0)) && (local_5c[6] == 0)) {
                  FUN_004e19a0(local_30,local_5c + 3);
                }
                else if (((*local_5c == 0) && (local_5c[3] == 0)) && (local_5c[6] != 0)) {
                  FUN_004e19a0(local_1c,local_5c + 6);
                }
              }
              else {
                FUN_004e19a0(&local_44,local_5c);
              }
            }
          }
          if (local_4c != (int *)0x0) {
            (**(code **)(*local_4c + 4))((void *)(local_4c));
          }
        }
        local_48 = FUN_005c7e20(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
      }
      for (local_64 = 0; local_64 < 3; local_64 = local_64 + 1) {
        FUN_004adcf0(param_1,local_64,0);
        uVar5 = FUN_00a68fb0(&DAT_01601760,10000);
        FUN_004add10(param_1,local_64,uVar5);
        iVar6 = (aiStack_40[local_64 * 5] - aiStack_40[local_64 * 5 + -1]) / 0xc;
        if (local_64 == 0) {
          if (0 < iVar6) {
            FUN_004adcf0(param_1,0,*local_44);
          }
          fVar8 = FUN_009360d0((int *)&DAT_01601760);
          fVar13 = (float)fVar8;
          fVar8 = FUN_009360d0((int *)&DAT_01601760);
          uVar5 = 0;
          fVar9 = FUN_004b8900((int *)&DAT_01601760,0.0,360.0);
          uVar12 = 0x4b7a1d;
          fVar10 = SP_EditorUtils_SkinPaintCurve(fVar13);
          fVar11 = (float)fVar10;
          fVar8 = SP_EditorUtils_SkinPaintCurve((float)fVar8);
          FUN_0067fe30((int)&stack0xffffff14,(float)fVar9,(float)fVar8,fVar11);
          FUN_004add30(param_1,0,uVar5,uVar12,fVar13);
        }
        else {
          if (0 < iVar6) {
            FUN_004adcf0(param_1,local_64,*(undefined4 *)aiStack_40[local_64 * 5 + -1]);
          }
          FUN_004add30(param_1,local_64,0x3f800000,0x3f800000,0x3f800000);
        }
      }
      sys_gui();
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))((void *)(local_8));
    }
    local_d8 = 3;
    local_d4 = &local_8;
    while (local_d8 = local_d8 + -1, -1 < local_d8) {
      ppiVar7 = local_d4 + -5;
      for (local_c4 = *ppiVar7; local_c4 < local_d4[-4]; local_c4 = local_c4 + 3) {
      }
      FUN_005156b0((int *)ppiVar7);
      local_d4 = ppiVar7;
    }
  }
  return;
}
#undef local_d8
#undef local_d4
#undef local_c4
#undef local_84
#undef local_80
#undef local_7c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef aiStack_40
#undef local_30
#undef local_1c
#undef local_8

// FUN_004b8750 @ 0x004b8750 (SporeApp(V2).c:87138) [frame, vcall_this]
void FUN_004b8750(int param_1, int *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_3 != (int *)0x0) {
    if (param_4 == -1) {
      if ((param_2 != (int *)0x0) && (param_1 != 0)) {
        (**(code **)(*param_2 + 0x54))((void *)(param_2), param_1,param_3);
        bVar1 = FUN_00526430(param_3);
        if (bVar1) {
          local_8 = 0xffffffff;
          push_back_0173a0(param_3,&local_8);
        }
      }
    }
    else {
      push_back_0173a0(param_3,&param_4);
    }
  }
  return;
}
#undef local_8

// FUN_004b87c0 @ 0x004b87c0 (SporeApp(V2).c:87164)
undefined4 * FUN_004b87c0(undefined4 *param_1)
{
  undefined4 *local_18;
  int local_c;
  
  *param_1 = &PTR_FUN_013ef094;
  *(undefined2 *)(param_1 + 1) = 0x212;
  *(undefined2 *)((int)param_1 + 6) = 0x20;
  param_1[2] = 0;
  local_c = 2;
  do {
    local_c = local_c + -1;
  } while (-1 < local_c);
  *param_1 = &PTR_FUN_013ef094;
  if (param_1 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = param_1 + 3;
  }
  param_1[2] = local_18;
  return param_1;
}

// FUN_004b8860 @ 0x004b8860 (SporeApp(V2).c:87191)
undefined4 * FUN_004b8860(undefined4 *param_1)
{
  undefined4 *local_18;
  int local_c;
  
  *param_1 = &PTR_FUN_013ef094;
  *(undefined2 *)(param_1 + 1) = 0x213;
  *(undefined2 *)((int)param_1 + 6) = 0x30;
  param_1[2] = 0;
  local_c = 2;
  do {
    local_c = local_c + -1;
  } while (-1 < local_c);
  *param_1 = &PTR_FUN_013ef094;
  if (param_1 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = param_1 + 3;
  }
  param_1[2] = local_18;
  return param_1;
}

// FUN_004b8900 @ 0x004b8900 (SporeApp(V2).c:87218)
float10 FUN_004b8900(int *param_1, double param_2, double param_3)
{
  double dVar1;
  float10 fVar2;
  
  fVar2 = FUN_009360d0(param_1);
  fVar2 = fVar2 * (float10)(param_3 - param_2) + (float10)param_2;
  dVar1 = (double)fVar2;
  if (fVar2 < (float10)param_3) {
    if (param_2 <= dVar1) {
      fVar2 = (float10)dVar1;
    }
    else {
      fVar2 = (float10)param_2;
    }
  }
  else {
    fVar2 = (float10)param_3;
  }
  return fVar2;
}

// FUN_004b8950 @ 0x004b8950 (SporeApp(V2).c:87243)
undefined1 * FUN_004b8950(undefined1 *param_1, int param_2, int param_3)
{
  if (param_2 == param_3) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  return param_1;
}

// FUN_004b8980 @ 0x004b8980 (SporeApp(V2).c:87257)
undefined1 * FUN_004b8980(undefined1 *param_1, int param_2, int param_3)
{
  FUN_004b8950(param_1,*(int *)(param_2 + 0x1c),*(int *)(param_3 + 0x1c));
  return param_1;
}

// FUN_004b89c0 @ 0x004b89c0 (SporeApp(V2).c:87266)
undefined1 * FUN_004b89c0(undefined1 *param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 local_38;
  undefined4 local_30;
  
  for (local_30 = param_4; *(int *)(local_30 + 0xc) != 0; local_30 = *(int *)(local_30 + 0xc)) {
  }
  for (local_38 = param_3; *(int *)(local_38 + 0xc) != 0; local_38 = *(int *)(local_38 + 0xc)) {
  }
  FUN_004b8950(param_1,*(int *)(local_38 + 0x1c),*(int *)(local_30 + 0x1c));
  return param_1;
}

// FUN_004b8a70 @ 0x004b8a70 (SporeApp(V2).c:87282) [vcall_this]
undefined1 * FUN_004b8a70(void *this, undefined1 *param_1, int param_2, int *param_3, undefined4 param_4)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_3 + 0x2c))((void *)(param_3), param_4,this);
  FUN_004b8950(param_1,*(int *)(param_2 + 0x20),iVar1);
  return param_1;
}

// FUN_004b8ab0 @ 0x004b8ab0 (SporeApp(V2).c:87295)
undefined1 * FUN_004b8ab0(undefined1 *param_1, int param_2, int param_3)
{
  FUN_004b8950(param_1,*(int *)(param_2 + 0x24),*(int *)(param_3 + 0x1c));
  return param_1;
}

// FUN_004b8af0 @ 0x004b8af0 (SporeApp(V2).c:87304)
undefined4 * FUN_004b8af0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ef7f0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  FUN_004b97e0(param_1 + 6,(int *)param_1[6],(int *)param_1[7]);
  return param_1;
}

// FUN_004b8ba0 @ 0x004b8ba0 (SporeApp(V2).c:87324)
undefined4 * FUN_004b8ba0(void *this, uint param_1)
{
  FUN_004b8bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004b8bd0 @ 0x004b8bd0 (SporeApp(V2).c:87336)
void FUN_004b8bd0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef7f0;
  FUN_004b9140((int)param_1);
  FUN_004b96d0(param_1 + 6);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_004b8c10 @ 0x004b8c10 (SporeApp(V2).c:87348) [frame, vcall_this]
void FUN_004b8c10(int param_1)
{
  GHIDRA_FRAME(0x118);
  void *this;
  undefined4 *puVar1;
  undefined1 uVar2;
#define puStack_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define puStack_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define auStack_c8 GHIDRA_FARR(undefined1, [4], 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FARR(undefined4, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_14 = param_1;
  FUN_004b9140(param_1);
  FUN_010880e0(local_c0);
  hkWorldCinfo_setupSolverInfo(local_c0,5);
  local_c4 = *(uint *)(local_14 + 0x10) ^ 0x80000000;
  local_b0 = 0;
  local_ac = 0;
  local_a4 = 0;
  local_a8 = local_c4;
  hkWorldCinfo_setBroadPhaseWorldSize(local_c0,300.0);
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  *(undefined2 *)((int)this + 4) = 0x2f0;
  if (this == (void *)0x0) {
    puStack_f8 = (undefined4 *)0x0;
  }
  else {
    puStack_f8 = FUN_010840e0(this,(int)auStack_c8,0x765c);
  }
  *(undefined4 **)(iStack_1c + 8) = puStack_f8;
  *(undefined1 *)(*(int *)(iStack_1c + 8) + 0xb5) = 0;
  FUN_010c25a0(*(void **)(*(int *)(iStack_1c + 8) + 0x80));
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  *(undefined2 *)(puVar1 + 1) = 0x18;
  if (puVar1 == (undefined4 *)0x0) {
    puStack_118 = (undefined4 *)0x0;
  }
  else {
    FUN_004b9010(puVar1);
    *puVar1 = &PTR_FUN_013ef854;
    puVar1[2] = &PTR_LAB_013ef81c;
    puVar1[3] = &PTR_FUN_013ef814;
    puVar1[4] = &PTR_FUN_013ef80c;
    puVar1[5] = &PTR_LAB_013ef804;
    puStack_118 = puVar1;
  }
                    // WARNING: Ignoring partial resolution of indirect
  uVar2 = 1;
  FUN_01086f80(*(void **)(iStack_24 + 8),(int)puStack_118,(char)puVar1,0,1);
  if (((*(short *)(puStack_118 + 1) != 0) &&
      (*(short *)((int)puStack_118 + 6) = *(short *)((int)puStack_118 + 6) + -1,
      *(short *)((int)puStack_118 + 6) == 0)) && (puStack_118 != (undefined4 *)0x0)) {
    (**(code **)*puStack_118)((void *)(puStack_118));
  }
  *(undefined4 *)(iStack_24 + 0x14) = 0;
  FUN_004b91e0(0x41700000);
  return;
}
#undef puStack_118
#undef puStack_f8
#undef auStack_c8
#undef local_c4
#undef local_c0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef iStack_24
#undef iStack_1c
#undef local_14

// FUN_004b8ef0 @ 0x004b8ef0 (SporeApp(V2).c:87417) [vcall_this]
undefined4 * FUN_004b8ef0(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef7f4;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_004b8f50 @ 0x004b8f50 (SporeApp(V2).c:87430) [vcall_this]
undefined4 * FUN_004b8f50(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef7fc;
  *(undefined ***)this = &PTR_FUN_013ef7f4;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_004b8fb0 @ 0x004b8fb0 (SporeApp(V2).c:87444)
undefined4 * FUN_004b8fb0(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef82c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004b8fe0 @ 0x004b8fe0 (SporeApp(V2).c:87456)
undefined4 * FUN_004b8fe0(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_purecall_013ef824;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004b9010 @ 0x004b9010 (SporeApp(V2).c:87468)
undefined4 * FUN_004b9010(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013ef7f4;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_013ef82c;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_FUN_013ef854;
  param_1[2] = &PTR_LAB_013ef84c;
  param_1[3] = &PTR_purecall_013ef844;
  param_1[4] = &PTR_purecall_013ef83c;
  param_1[5] = &PTR_LAB_013ef834;
  return param_1;
}

// FUN_004b90c0 @ 0x004b90c0 (SporeApp(V2).c:87488) [vcall_this]
undefined4 * FUN_004b90c0(void *this, uint param_1)
{
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ef82c;
  *(undefined ***)((int)this + 0x10) = &PTR_purecall_013ef824;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013ef824;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef82c;
  *(undefined ***)this = &PTR_FUN_013ef7f4;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_004b9140 @ 0x004b9140 (SporeApp(V2).c:87505) [vcall_this]
void FUN_004b9140(int param_1)
{
  undefined4 *puVar1;
  
  if ((((*(int *)(param_1 + 8) != 0) &&
       (puVar1 = *(undefined4 **)(param_1 + 8), *(short *)(puVar1 + 1) != 0)) &&
      (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
      *(short *)((int)puVar1 + 6) == 0)) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

// FUN_004b91c0 @ 0x004b91c0 (SporeApp(V2).c:87522)
undefined4 FUN_004b91c0(int param_1)
{
  return *(undefined4 *)(param_1 + 8);
}

// FUN_004b91e0 @ 0x004b91e0 (SporeApp(V2).c:87530) [frame, vcall_this]
void FUN_004b91e0(undefined4 param_1)
{
  GHIDRA_FRAME(0x128);
  void *pvVar1;
#define piStack_124 GHIDRA_FVAR(int *, 0x124)
#define puStack_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define puStack_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined4, [2], 0xe0)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_38 GHIDRA_FVAR(undefined1, 0x38)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
  
  FUN_01087ed0(local_e0);
  local_f0 = param_1;
  local_ec = param_1;
  local_e8 = 0x3f000000;
  local_e4 = (undefined4 *)0x0;
  local_f4 = DAT_016e4178;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x20;
  if (pvVar1 == (void *)0x0) {
    puStack_108 = (undefined4 *)0x0;
  }
  else {
    puStack_108 = FUN_010c05d0(pvVar1,&fStack_f8,0);
  }
  puStack_108[3] = 0x3c23d70a;
  local_e4 = puStack_108;
  uStack_38 = 7;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0xbf000000;
  uStack_cc = 0;
  uStack_48 = 0;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)pvVar1 + 4) = 0xd0;
  if (pvVar1 == (void *)0x0) {
    piStack_124 = (int *)0x0;
  }
  else {
    piStack_124 = FUN_010878b0(pvVar1,&local_f0);
  }
  if (((*(short *)(puStack_114 + 1) != 0) &&
      (*(short *)((int)puStack_114 + 6) = *(short *)((int)puStack_114 + 6) + -1,
      *(short *)((int)puStack_114 + 6) == 0)) && (puStack_114 != (undefined4 *)0x0)) {
    (**(code **)*puStack_114)((void *)(puStack_114), 1);
  }
  piStack_124[0x19] = 0x3f800000;
  piStack_124[0xe] = 0;
  addEntity(*(void **)(iStack_24 + 8),piStack_124,1);
  *(int **)(iStack_24 + 0xc) = piStack_124;
  hkWorldObject_removeReference(piStack_124);
  return;
}
#undef piStack_124
#undef puStack_114
#undef puStack_108
#undef fStack_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_48
#undef uStack_38
#undef iStack_24

// FUN_004b9420 @ 0x004b9420 (SporeApp(V2).c:87597)
void FUN_004b9420(int param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = 0;
  this = (void *)FUN_004b91c0(param_1);
  FUN_010869e0(this,iVar1,iVar2);
  return;
}

// SetFloorFilter @ 0x004b9440 (SporeApp(V2).c:87613)
void SetFloorFilter(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0xc) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x38) = param_1;
  }
  return;
}

// SetDefaultFloorFilter @ 0x004b9470 (SporeApp(V2).c:87624)
void SetDefaultFloorFilter(int param_1)
{
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38) = 0;
  }
  return;
}

// FUN_004b94a0 @ 0x004b94a0 (SporeApp(V2).c:87635) [ci_lift, frame, unknown_ret]
undefined4 FUN_004b94a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)((int)this + 8) == 0) {
    FUN_004b8c10((int)this);
  }
  for (local_18 = *(int **)((int)this + 0x18);
      (local_18 != *(int **)((int)this + 0x1c) && (*local_18 != param_1)); local_18 = local_18 + 1)
  {
  }
  if (local_18 == *(int **)((int)this + 0x1c)) {
    local_8 = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    FUN_004b9740((void *)((int)this + 0x18),&local_8);
    if (local_8 != 0) {
      FUN_00453540((undefined4 *)(local_8 + 4));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_8

// FUN_004b9570 @ 0x004b9570 (SporeApp(V2).c:87663) [ci_lift, regvars, stackref]
void FUN_004b9570_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar1 = FUN_004b98b0(*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c),(int *)&stack0x00000004)
  ;
  FUN_004b97e0((void *)(param_1 + 0x18),piVar1,piVar2);
  return;
}

// FUN_004b95c0 @ 0x004b95c0 (SporeApp(V2).c:87678) [frame]
void FUN_004b95c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  bool bVar1;
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  bVar1 = FUN_00526430((int *)((int)this + 0x18));
  if (!bVar1) {
    FUN_004ad4e0(**(int **)((int)this + 0x18));
  }
  local_c = 0.016;
  local_10 = 0.2;
  if ((float)param_1 * 0.001 <= 0.2) {
    local_2c = &local_8;
  }
  else {
    local_2c = &local_10;
  }
  local_8 = *local_2c;
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + local_8;
  if ((0.016 <= *(float *)((int)this + 0x14)) && (*(char *)((int)this + 0x2c) != '\0')) {
    while (local_c <= *(float *)((int)this + 0x14)) {
      if (*(int *)((int)this + 8) != 0) {
        FUN_01082a90(*(void **)((int)this + 8),local_c);
        *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) - local_c;
      }
    }
  }
  return;
}
#undef local_2c
#undef local_10
#undef local_c
#undef local_8

// FUN_004b96d0 @ 0x004b96d0 (SporeApp(V2).c:87716)
void FUN_004b96d0(int *param_1)
{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      FUN_00453540((undefined4 *)(*local_14 + 4));
    }
  }
  FUN_00425990(param_1);
  return;
}

// FUN_004b9740 @ 0x004b9740 (SporeApp(V2).c:87734)
void FUN_004b9740(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
    }
  }
  else {
    FUN_004b9960(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004b97e0 @ 0x004b97e0 (SporeApp(V2).c:87756)
int * FUN_004b97e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_3c;
  int *local_28;
  int *local_24;
  
  piVar1 = *(int **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != piVar1; local_24 = local_24 + 1) {
    FUN_0041d980(local_28,*local_24);
    local_28 = local_28 + 1;
  }
  piVar1 = *(int **)((int)this + 4);
  for (local_3c = local_28; local_3c < piVar1; local_3c = local_3c + 1) {
    if (*local_3c != 0) {
      FUN_00453540((undefined4 *)(*local_3c + 4));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_004b98b0 @ 0x004b98b0 (SporeApp(V2).c:87782)
int * FUN_004b98b0(int *param_1, int *param_2, int *param_3)
{
  int *local_30;
  int *local_2c;
  int *local_10;
  
  for (local_10 = param_1; (local_10 != param_2 && (*local_10 != *param_3)); local_10 = local_10 + 1
      ) {
  }
  if (local_10 != param_2) {
    local_30 = local_10;
    while (local_2c = local_10 + 1, local_10 = local_30, local_2c != param_2) {
      local_10 = local_2c;
      if (*local_2c != *param_3) {
        FUN_0041d980(local_30,*local_2c);
        local_30 = local_30 + 1;
      }
    }
  }
  return local_10;
}

// FUN_004b9960 @ 0x004b9960 (SporeApp(V2).c:87807)
void FUN_004b9960(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_88;
  int local_84;
  void *local_3c;
  int *local_38;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_84 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_84 == 0) {
      local_84 = 1;
    }
    else {
      local_84 = local_84 << 1;
    }
    if (local_84 == 0) {
      local_88 = (void *)0x0;
    }
    else {
      local_88 = (void *)FUN_0042dee0((int)this + 0xc,local_84 << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_88,pvVar5,(int)param_1 - (int)pvVar5);
    piVar1 = (int *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = local_88;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_88 + local_84 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
    }
    local_3c = *(void **)((int)this + 4);
    local_38 = (int *)(*(int *)((int)this + 4) + -4);
    while (local_38 != param_1) {
      local_38 = local_38 + -1;
      local_3c = (void *)((int)local_3c + -4);
      FUN_0041d980(local_3c,*local_38);
    }
    FUN_0041d980(param_1,*local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_004b9c70 @ 0x004b9c70 (SporeApp(V2).c:87876)
undefined4 * FUN_004b9c70(undefined4 *param_1)
{
  int local_18;
  
  FUN_004329e0(param_1);
  *param_1 = &PTR_FUN_013ebcc8;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_013ef8d4;
  local_18 = 3;
  do {
    local_18 = local_18 + -1;
  } while (-1 < local_18);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  Memset32(param_1 + 6,0,0x20);
  return param_1;
}

// FUN_004b9d10 @ 0x004b9d10 (SporeApp(V2).c:87898)
undefined4 * FUN_004b9d10(void *this, uint param_1)
{
  FUN_004b9d40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004b9d40 @ 0x004b9d40 (SporeApp(V2).c:87910)
void FUN_004b9d40(undefined4 *param_1)
{
  uint local_8;
  
  *param_1 = &PTR_FUN_013ef8d4;
  for (local_8 = param_1[0x26]; local_8 < (uint)param_1[0x27]; local_8 = local_8 + 0x1d8) {
  }
  FUN_004b1700(param_1 + 0x26);
  *param_1 = &PTR_Reference_013ebcdc;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_004b9da0 @ 0x004b9da0 (SporeApp(V2).c:87926)
undefined4 * FUN_004b9da0(undefined4 *param_1)
{
  int local_14;
  
  FUN_004329e0(param_1);
  *param_1 = &PTR_FUN_013ebcc8;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_013eeda4;
  local_14 = 3;
  do {
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  ByteFixedBuf_Identity(param_1 + 0x29);
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  ByteFixedBuf_Identity(param_1 + 0x2e);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  ByteFixedBuf_Identity(param_1 + 0x33);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  ByteFixedBuf_Identity(param_1 + 0x38);
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  Memset32(param_1 + 6,0,0x20);
  return param_1;
}

// FUN_004b9f70 @ 0x004b9f70 (SporeApp(V2).c:87970)
void FUN_004b9f70(undefined4 *param_1)
{
  uint local_7c;
  uint local_68;
  uint local_44;
  uint local_30;
  uint local_1c;
  uint local_8;
  
  *param_1 = &PTR_FUN_013eeda4;
  for (local_8 = param_1[0x45]; local_8 < (uint)param_1[0x46]; local_8 = local_8 + 0x38) {
  }
  FUN_00427440(param_1 + 0x45);
  for (local_1c = param_1[0x3f]; local_1c < (uint)param_1[0x40]; local_1c = local_1c + 4) {
  }
  FUN_00425990(param_1 + 0x3f);
  for (local_30 = param_1[0x3a]; local_30 < (uint)param_1[0x3b]; local_30 = local_30 + 4) {
  }
  FUN_00425990(param_1 + 0x3a);
  for (local_44 = param_1[0x35]; local_44 < (uint)param_1[0x36]; local_44 = local_44 + 4) {
  }
  FUN_00425990(param_1 + 0x35);
  FUN_0041e5d0(param_1 + 0x30);
  for (local_68 = param_1[0x2b]; local_68 < (uint)param_1[0x2c]; local_68 = local_68 + 4) {
  }
  FUN_00425990(param_1 + 0x2b);
  for (local_7c = param_1[0x26]; local_7c < (uint)param_1[0x27]; local_7c = local_7c + 0x8c) {
  }
  FUN_004250b0(param_1 + 0x26);
  *param_1 = &PTR_Reference_013ebcdc;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_004ba120 @ 0x004ba120 (SporeApp(V2).c:88007)
void * FUN_004ba120(void *this, int param_1)
{
  if (param_1 != 0x3c609f8) {
    this = (void *)FUN_006abe20(this,param_1);
  }
  return this;
}

// FUN_004ba150 @ 0x004ba150 (SporeApp(V2).c:88020) [ci_lift, dup_call_resolved, frame, regvars, vcall_this]
undefined1 FUN_004ba150_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x1c0);
  bool bVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
#define local_1c0 GHIDRA_FVAR(undefined4 *, 0x1c0)
#define local_1b9 GHIDRA_FVAR(char, 0x1b9)
#define local_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined4 *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int *, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4 *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4 *, 0x1a0)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(int *, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define local_ec GHIDRA_FARR(undefined1, [36], 0xec)
#define local_c8 GHIDRA_FARR(undefined4, [9], 0xc8)
#define local_a4 GHIDRA_FVAR(void *, 0xa4)
#define local_9e GHIDRA_FVAR(undefined1, 0x9e)
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_75 GHIDRA_FVAR(char, 0x75)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(ushort, 0x40)
#define local_3e GHIDRA_FVAR(short, 0x3e)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(undefined4, [9], 0x2c)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (*(int *)((int)this + 0x18) == -0x205260af) {
    local_a4 = (void *)DoAllocateBuckets_e68c90(0xac,"Editor/cEditorResource",0);
    if (local_a4 == (void *)0x0) {
      local_f0 = (undefined4 *)0x0;
    }
    else {
      local_f0 = FUN_004bab30(local_a4,(int)this);
    }
    local_48 = local_f0;
    if (local_f0 != (undefined4 *)0x0) {
      (**(code **)*local_f0)((void *)(local_f0));
    }
    local_48[6] = 0x9ea3031a;
    local_f4 = local_48;
    local_48[0x11] = local_48[0xe];
    local_48[0x12] = local_48[0xf];
    local_48[0x13] = local_48[0x10];
    local_44 = 0.0;
    FUN_00409c00(&local_6c);
    FUN_00409930(&local_40);
    local_70 = 0;
    local_f8 = local_48;
    local_fc = local_48 + 0x26;
    local_74 = (local_48[0x27] - *local_fc) / 0x1d8;
    for (; local_70 < local_74; local_70 = local_70 + 1) {
      local_100 = local_48;
      local_7c = (int *)(local_70 * 0x1d8 + local_48[0x26]);
      local_75 = '\x01';
      if ((local_7c[1] == -0x3ea3057c) && (local_104 = 0x40616000, *local_7c == 0x40616000)) {
        local_6c = 0xbe428f5c;
        local_68 = 0xbd8f5c29;
        local_64 = -0.35;
        local_60 = 0x3e428f5c;
        local_5c = 0x3d8f5c29;
        local_58 = 0x3cf5c28f;
      }
      else {
        piVar3 = (int *)FUN_00401010();
        local_75 = (**(code **)(*piVar3 + 0x54))
                             ((void *)(piVar3), local_7c[1],*local_7c,local_7c + 0x25,local_7c[0x24],&local_6c,
                              &local_60);
      }
      if (local_75 != '\0') {
        local_3c = local_7c[5];
        local_38 = local_7c[6];
        local_34 = local_7c[7];
        local_40 = local_40 | 4;
        local_3e = local_3e + 1;
        local_108 = _Unchecked_idl0_T_dup2(local_ec,(int)(local_7c + 0x17),(float *)(local_7c + 0xe));
        puVar5 = local_108;
        puVar8 = local_c8;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar5 = local_c8;
        puVar8 = local_2c;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        local_40 = local_40 | 2;
        local_10c = local_7c[4];
        local_3e = local_3e + 2;
        local_30 = local_10c;
        FUN_00409dd0(&local_6c,&local_40);
        local_80 = local_64;
        if (local_64 < local_44) {
          local_44 = local_64;
        }
      }
    }
    local_84 = 0;
    local_1a0 = local_48;
    local_1a4 = local_48 + 0x26;
    local_88 = (local_48[0x27] - *local_1a4) / 0x1d8;
    for (; local_84 < local_88; local_84 = local_84 + 1) {
      local_1a8 = local_48;
      local_8c = local_84 * 0x1d8 + local_48[0x26];
      *(float *)(local_8c + 0x1c) = *(float *)(local_8c + 0x1c) - local_44;
    }
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_90 = 0;
    local_1ac = local_48;
    local_1b0 = local_48 + 0x26;
    local_94 = (local_48[0x27] - *local_1b0) / 0x1d8;
    for (; local_90 < local_94; local_90 = local_90 + 1) {
      local_1b4 = local_48;
      local_9c = (undefined4 *)(local_90 * 0x1d8 + local_48[0x26]);
      piVar3 = (int *)FUN_00401010();
      local_98 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), local_9c[1],*local_9c);
      if (local_98 != (int *)0x0) {
        local_9d = '\0';
        if (((local_98 == (int *)0x0) ||
            (cVar2 = (**(code **)(*local_98 + 0x24))((void *)(local_98), 0x655296a,&local_1b8), cVar2 == '\0')) ||
           (*(short *)((int)local_1b8 + 0x12) != 1)) {
          local_1b9 = '\0';
        }
        else {
          pcVar4 = (char *)FUN_0041e920(local_1b8);
          local_9d = *pcVar4;
          local_1b9 = '\x01';
        }
        if ((local_1b9 != '\0') && (local_9d != '\0')) {
          puVar5 = &DAT_015d8364;
          puVar8 = local_9c + 0x17;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        local_9e = 0;
        if (((local_98 == (int *)0x0) ||
            (cVar2 = (**(code **)(*local_98 + 0x24))((void *)(local_98), 0x6554604,&local_1c0), cVar2 == '\0')) ||
           (*(short *)((int)local_1c0 + 0x12) != 1)) {
          bVar1 = false;
        }
        else {
          puVar5 = FUN_0041e920(local_1c0);
          local_9e = *(undefined1 *)puVar5;
          bVar1 = true;
        }
        if ((bVar1) && (ABS((float)local_9c[5]) < 0.001)) {
          if ((float)local_9c[0x12] <= 0.0) {
            if ((DAT_015d80b0 & 8) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 8;
              DAT_015d8080 = 0x3f800000;
              DAT_015d8084 = 0;
              DAT_015d8088 = 0;
            }
            if ((DAT_015d80b0 & 0x10) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 0x10;
              DAT_015d8074 = 0;
              DAT_015d8078 = 0;
              DAT_015d807c = 0x3f800000;
            }
            if ((DAT_015d80b0 & 0x20) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 0x20;
              DAT_015d8068 = 0;
              DAT_015d806c = 0xbf800000;
              DAT_015d8070 = 0;
            }
            local_9c[0xe] = DAT_015d8074;
            local_9c[0xf] = DAT_015d8078;
            local_9c[0x10] = DAT_015d807c;
            local_9c[0x11] = DAT_015d8068;
            local_9c[0x12] = DAT_015d806c;
            local_9c[0x13] = DAT_015d8070;
            local_9c[0x14] = DAT_015d8080;
            local_9c[0x15] = DAT_015d8084;
            local_9c[0x16] = DAT_015d8088;
            puVar5 = &DAT_015d8364;
            puVar8 = local_9c + 0x17;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
          }
          else {
            if ((DAT_015d80b0 & 1) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 1;
              DAT_015d80a4 = 0x3f800000;
              DAT_015d80a8 = 0;
              DAT_015d80ac = 0;
            }
            if ((DAT_015d80b0 & 2) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 2;
              DAT_015d8098 = 0;
              DAT_015d809c = 0;
              DAT_015d80a0 = 0xbf800000;
            }
            if ((DAT_015d80b0 & 4) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 4;
              DAT_015d808c = 0;
              DAT_015d8090 = 0x3f800000;
              DAT_015d8094 = 0;
            }
            local_9c[0xe] = DAT_015d8098;
            local_9c[0xf] = DAT_015d809c;
            local_9c[0x10] = DAT_015d80a0;
            local_9c[0x11] = DAT_015d808c;
            local_9c[0x12] = DAT_015d8090;
            local_9c[0x13] = DAT_015d8094;
            local_9c[0x14] = DAT_015d80a4;
            local_9c[0x15] = DAT_015d80a8;
            local_9c[0x16] = DAT_015d80ac;
            puVar5 = &DAT_015d8364;
            puVar8 = local_9c + 0x17;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
          }
        }
        uVar6 = FUN_006a1250(local_98,0xf45f59d7,&local_54,unaff_EDI,unaff_ESI);
        if ((uVar6 & 0xff) != 0) {
          local_9c[1] = local_54;
          *local_9c = local_4c;
        }
      }
    }
    *param_1 = local_48;
    local_5 = 1;
  }
  return local_5;
}
#undef local_1c0
#undef local_1b9
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_c8
#undef local_a4
#undef local_9e
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_75
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_3e
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_5

// FUN_004bab30 @ 0x004bab30 (SporeApp(V2).c:88304)
undefined4 * FUN_004bab30(void *this, int param_1)
{
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = &PTR_FUN_013ebcc8;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined ***)this = &PTR_FUN_013ef8d4;
  FUN_0046a7c0((void *)((int)this + 0x18),(undefined4 *)(param_1 + 0x18));
  FUN_004b00a0((void *)((int)this + 0x98),(int *)(param_1 + 0x98));
  return this;
}

// FUN_004babe0 @ 0x004babe0 (SporeApp(V2).c:88326) [ci_lift]
uint * FUN_004babe0_ghidra(void *this, uint *param_1)
{
  FUN_004f3de0(param_1,(int)this,DAT_015da860);
  return param_1;
}

// FUN_004bac30 @ 0x004bac30 (SporeApp(V2).c:88335) [ci_lift]
uint * FUN_004bac30_ghidra(void *this, uint *param_1, uint param_2)
{
  FUN_004f3de0(param_1,(int)this,param_2);
  return param_1;
}

// FUN_004bac80 @ 0x004bac80 (SporeApp(V2).c:88344)
void * FUN_004bac80(void *this, int param_1)
{
  undefined4 local_c;
  
  local_c = this;
  if (param_1 != 0x3e1c247) {
    local_c = (void *)FUN_006abe20(this,param_1);
  }
  return local_c;
}

// FUN_004bacc0 @ 0x004bacc0 (SporeApp(V2).c:88358)
undefined4 * FUN_004bacc0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}

// FUN_004bad50 @ 0x004bad50 (SporeApp(V2).c:88375) [vcall_this]
void FUN_004bad50(int *param_1)
{
  FUN_0041eb80(param_1 + 8);
  FUN_0041e640(param_1 + 3);
  if (param_1[2] != 0) {
    FUN_00404f90((undefined4 *)param_1[2]);
  }
  if (param_1[1] != 0) {
    FUN_0040f360((undefined4 *)param_1[1]);
  }
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
  }
  return;
}

// FUN_004badd0 @ 0x004badd0 (SporeApp(V2).c:88396) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_004badd0_ghidra(int param_1, undefined4 *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
  undefined1 in_stack_ffffffd2;
#define local_2c GHIDRA_FARR(uint, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0067dcd0();
  local_c = (int *)0x0;
  if (local_8 != (int *)0x0) {
    local_c = (int *)0x0;
    cVar2 = (**(code **)(*local_8 + 0xc))((void *)(local_8), param_1,&local_c,0,0,0,0);
    if (cVar2 != '\0') {
      local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Editor",0);
      if (local_1c == (undefined4 *)0x0) {
        local_3c = (undefined4 *)0x0;
      }
      else {
        local_3c = FUN_004ab690(local_1c);
      }
      local_10 = local_3c;
      if (local_3c != (undefined4 *)0x0) {
        local_3c[2] = local_3c[2] + 1;
      }
      uVar3 = FUN_004ae3b0(local_3c,local_c);
      if (((uVar3 & 0xff) != 0) &&
         ((local_14 = FUN_004bb860(local_10[0x16]), puVar1 = local_10,
          local_14 == *(int *)(param_1 + 4) ||
          ((local_14 == 0x438f6347 && (*(int *)(param_1 + 4) == 0x2b978c46)))))) {
        local_10 = (undefined4 *)0x0;
        *param_2 = puVar1;
        if ((param_3 != (uint *)0x0) &&
           (local_18 = (void *)FUN_00421eb0((int *)&local_c), local_18 != (void *)0x0)) {
          puVar4 = FUN_004babe0(local_18,local_2c);
          *param_3 = *puVar4;
          param_3[1] = puVar4[1];
          param_3[2] = puVar4[2];
          param_3[3] = puVar4[3];
        }
        if (local_10 != (undefined4 *)0x0) {
          FUN_00453540((undefined4 *)((int)local_10 + 4));
        }
        if (local_c == (int *)0x0) {
          return in_stack_ffffffd2;
        }
        (**(code **)(*local_c + 4))((void *)(local_c));
        return in_stack_ffffffd2;
      }
      if (local_10 != (undefined4 *)0x0) {
        FUN_00453540(local_10 + 1);
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return 0;
}
#undef local_3c
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004bafc0 @ 0x004bafc0 (SporeApp(V2).c:88471) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_004bafc0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x98);
  char cVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = (int *)FUN_0067dcd0();
  local_8 = param_1[2];
  local_10 = *param_1;
  local_c = 0xf43029a;
  if (((uint)param_1[2] >> 0x18 & 0x1f) == 1) {
    local_1c = param_1[2] & 0xe0ffffff;
    local_24 = *param_1;
    local_20 = param_1[1];
    local_28 = (int *)0x0;
    piVar3 = FUN_0041d870((int *)&local_28);
    cVar1 = FUN_004bafc0(&local_24,piVar3);
    if (cVar1 == '\0') {
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
      local_49 = 0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
      if (pvVar4 == (void *)0x0) {
        local_80 = (undefined4 *)0x0;
      }
      else {
        local_80 = FUN_0046a630(pvVar4,(int)local_28);
      }
      if (local_80 != (undefined4 *)0x0) {
        (**(code **)*local_80)((void *)(local_80));
      }
      FUN_0046a8a0((int)local_80);
      local_80[2] = local_10;
      local_80[3] = local_c;
      local_80[4] = local_8;
      *param_2 = (int)local_80;
      local_49 = 1;
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
  }
  else {
    local_18 = (int *)0x0;
    piVar3 = FUN_0041d870((int *)&local_18);
    cVar1 = (**(code **)(*local_14 + 0xc))((void *)(local_14), &local_10,piVar3,0,0,0,0);
    if (cVar1 == '\0') {
      piVar3 = FUN_0041d870((int *)&local_18);
      cVar1 = (**(code **)(*local_14 + 0xc))((void *)(local_14), param_1,piVar3,0,0,0,0);
      if (cVar1 != '\0') {
        pvVar4 = (void *)FUN_00421eb0((int *)&local_18);
        if (pvVar4 == (void *)0x0) {
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 0;
        }
        iVar5 = *(int *)((int)pvVar4 + 0x18);
        if ((((((iVar5 != -0x205260af) && (iVar5 != -0x615cfce6)) && (iVar5 != 0x372e2c04)) &&
             ((iVar5 != -0x333ca3ba && (iVar5 != 0x65672ade)))) &&
            ((iVar5 != 0x4178b8e8 && ((iVar5 != 0x37148141 && (iVar5 != -0x47996137)))))) &&
           ((iVar5 != -0x4328c177 && (iVar5 != 0x6d5c48c)))) {
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 0;
        }
        puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
        if (puVar6 == (undefined4 *)0x0) {
          local_98 = (int *)0x0;
        }
        else {
          local_98 = FUN_004b9da0(puVar6);
        }
        if (local_98 != (int *)0x0) {
          (**(code **)*local_98)((void *)(local_98));
        }
        cVar1 = FUN_0046d840(pvVar4,local_98);
        if (cVar1 != '\0') {
          local_98[2] = local_10;
          local_98[3] = local_c;
          local_98[4] = local_8;
          FUN_006ac040(0xb,(int)local_98);
          FUN_006ad010(local_98);
          bVar2 = FUN_006a25a0(DAT_015fd918,0x26cd3c9);
          if (bVar2) {
            FUN_006b2000(local_98,'\x01');
          }
          *param_2 = (int)local_98;
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 1;
        }
        if (local_98 != (int *)0x0) {
          (**(code **)(*local_98 + 4))((void *)(local_98));
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_49 = 0;
    }
    else {
      iVar5 = FUN_004bbf60((int *)&local_18);
      if (iVar5 == 0) {
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 4))((void *)(local_18));
        }
        local_49 = 0;
      }
      else {
        *param_2 = iVar5;
        local_49 = 1;
      }
    }
  }
  return local_49;
}
#undef local_98
#undef local_80
#undef local_49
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

// FUN_004bb490 @ 0x004bb490 (SporeApp(V2).c:88612)
undefined * FUN_004bb490(uint param_1)
{
  if (param_1 < 0x3d97a8e5) {
    if (param_1 == 0x3d97a8e4) {
      return &DAT_013ef910;
    }
    if (param_1 == 0x2399be55) {
      return &DAT_013ef928;
    }
    if (param_1 == 0x24682294) {
      return &DAT_013ef920;
    }
    if (param_1 == 0x2b978c46) {
      return &DAT_013ef918;
    }
  }
  else {
    if (param_1 == 0x438f6347) {
      return &DAT_013ef900;
    }
    if (param_1 == 0x476a98c7) {
      return &DAT_013ef908;
    }
  }
  return (undefined *)0x0;
}

// FUN_004bb510 @ 0x004bb510 (SporeApp(V2).c:88642)
wchar_t * FUN_004bb510(int param_1)
{
  if (param_1 < 0x1a4e0709) {
    if (param_1 == 0x1a4e0708) {
      return L"VehicleEconomicAir";
    }
    if (param_1 < -0x4328c176) {
      if (param_1 == -0x4328c177) {
        return L"FloraSmall";
      }
      if (param_1 < -0x65282b55) {
        if (param_1 == -0x65282b56) {
          return L"VehicleCulturalLand";
        }
        if (param_1 == -0x7069c235) {
          return L"VehicleMilitaryWater";
        }
        if (param_1 == -0x671fc3f3) {
          return L"UFO";
        }
        if (param_1 == -0x6616d0fb) {
          return L"BuildingCityHall";
        }
      }
      else {
        if (param_1 == -0x615cfce6) {
          return L"AnimalCreature";
        }
        if (param_1 == -0x47996137) {
          return L"FloraMedium";
        }
        if (param_1 == -0x43efbe1a) {
          return L"VehicleColonyLand";
        }
      }
    }
    else if (param_1 < -0x333ca3b9) {
      if (param_1 == -0x333ca3ba) {
        return L"CivCreature";
      }
      if (param_1 == -0x422ea0c3) {
        return L"BuildingFarm";
      }
      if (param_1 == -0x3f48bd79) {
        return L"VehicleHarvester";
      }
      if (param_1 == -0x3ea96a26) {
        return L"VehicleColonyWater";
      }
    }
    else {
      if (param_1 == -0x205260af) {
        return L"Cell";
      }
      if (param_1 == -0x98f55bd) {
        return L"VehicleEconomicLand";
      }
    }
  }
  else if (param_1 < 0x441cd3e7) {
    if (param_1 == 0x441cd3e6) {
      return L"VehicleMilitaryAir";
    }
    if (param_1 < 0x37148142) {
      if (param_1 == 0x37148141) {
        return L"FloraLarge";
      }
      if (param_1 == 0x1f2a25b6) {
        return L"VehicleCulturalWater";
      }
      if (param_1 == 0x2090a11b) {
        return L"VehicleColonyAir";
      }
      if (param_1 == 0x2a5147a9) {
        return L"VehicleEconomicWater";
      }
    }
    else {
      if (param_1 == 0x372e2c04) {
        return L"TribeCreature";
      }
      if (param_1 == 0x4178b8e8) {
        return L"AdventurerCreature";
      }
    }
  }
  else if (param_1 < 0x65672adf) {
    if (param_1 == 0x65672ade) {
      return L"SpaceCreature";
    }
    if (param_1 == 0x449c040f) {
      return L"VehicleCulturalAir";
    }
    if (param_1 == 0x47c10953) {
      return L"BuildingFactory";
    }
    if (param_1 == 0x4e3f7777) {
      return L"BuildingHouse";
    }
  }
  else {
    if (param_1 == 0x72c49181) {
      return L"BuildingEntertainment";
    }
    if (param_1 == 0x7d433fad) {
      return L"VehicleMilitaryLand";
    }
  }
  return L"UnknownModelType";
}

// FUN_004bb860 @ 0x004bb860 (SporeApp(V2).c:88756)
undefined4 FUN_004bb860(uint param_1)
{
  if (0x72c49181 < param_1) {
    if (param_1 < 0xbc1041e7) {
      if (param_1 != 0xbc1041e6) {
        if (param_1 < 0x9ad7d4ab) {
          if (param_1 == 0x9ad7d4aa) {
            return 0x24682294;
          }
          if (param_1 < 0x98e03c0e) {
            if (param_1 == 0x98e03c0d) {
              return 0x476a98c7;
            }
            if (param_1 == 0x7d433fad) {
              return 0x24682294;
            }
            if (param_1 == 0x8f963dcb) {
              return 0x24682294;
            }
          }
          else if (param_1 == 0x99e92f05) {
            return 0x2399be55;
          }
        }
        else {
          if (param_1 == 0x9ea3031a) {
            return 0x2b978c46;
          }
          if (param_1 == 0xb8669ec9) {
            return 0x438f6347;
          }
        }
        return 0;
      }
    }
    else if (param_1 < 0xc15695db) {
      if (param_1 != 0xc15695da) {
        if (param_1 == 0xbcd73e89) {
          return 0x438f6347;
        }
        if (param_1 == 0xbdd15f3d) {
          return 0x2399be55;
        }
        if (param_1 != 0xc0b74287) {
          return 0;
        }
      }
    }
    else {
      if (param_1 == 0xccc35c46) {
        return 0x2b978c46;
      }
      if (param_1 == 0xdfad9f51) {
        return 0x3d97a8e4;
      }
      if (param_1 != 0xf670aa43) {
        return 0;
      }
    }
    return 0x24682294;
  }
  if (param_1 == 0x72c49181) {
    return 0x2399be55;
  }
  if (param_1 < 0x4178b8e9) {
    if (param_1 == 0x4178b8e8) {
      return 0x2b978c46;
    }
    if (0x2a5147a9 < param_1) {
      if (param_1 == 0x37148141) {
        return 0x438f6347;
      }
      if (param_1 != 0x372e2c04) {
        return 0;
      }
      return 0x2b978c46;
    }
    if (param_1 == 0x2a5147a9) {
      return 0x24682294;
    }
    if (param_1 != 0x1a4e0708) {
      if (param_1 == 0x1f2a25b6) {
        return 0x24682294;
      }
      if (param_1 != 0x2090a11b) {
        return 0;
      }
      return 0x24682294;
    }
    return 0x24682294;
  }
  if (0x47c10953 < param_1) {
    if (param_1 == 0x4e3f7777) {
      return 0x2399be55;
    }
    if (param_1 != 0x65672ade) {
      return 0;
    }
    return 0x2b978c46;
  }
  if (param_1 == 0x47c10953) {
    return 0x2399be55;
  }
  if (param_1 != 0x441cd3e6) {
    if (param_1 != 0x449c040f) {
      return 0;
    }
    return 0x24682294;
  }
  return 0x24682294;
}

// FUN_004bba50 @ 0x004bba50 (SporeApp(V2).c:88871)
undefined4 FUN_004bba50(int param_1)
{
  if (param_1 < 0x1a4e0709) {
    if (param_1 == 0x1a4e0708) {
      return 7;
    }
    if (param_1 < -0x4328c176) {
      if (param_1 == -0x4328c177) {
        return 1;
      }
      if (param_1 < -0x65282b55) {
        if (param_1 == -0x65282b56) {
          return 8;
        }
        if (param_1 == -0x7069c235) {
          return 3;
        }
        if (param_1 == -0x6616d0fb) {
          return 2;
        }
      }
      else {
        if (param_1 == -0x47996137) {
          return 2;
        }
        if (param_1 == -0x43efbe1a) {
          return 0xb;
        }
      }
    }
    else if (param_1 < -0x3ea96a25) {
      if (param_1 == -0x3ea96a26) {
        return 0xc;
      }
      if (param_1 == -0x422ea0c3) {
        return 4;
      }
      if (param_1 == -0x3f48bd79) {
        return 1;
      }
    }
    else if (param_1 == -0x98f55bd) {
      return 5;
    }
  }
  else if (param_1 < 0x449c0410) {
    if (param_1 == 0x449c040f) {
      return 10;
    }
    if (param_1 < 0x2a5147aa) {
      if (param_1 == 0x2a5147a9) {
        return 6;
      }
      if (param_1 == 0x1f2a25b6) {
        return 9;
      }
      if (param_1 == 0x2090a11b) {
        return 0xd;
      }
    }
    else {
      if (param_1 == 0x37148141) {
        return 3;
      }
      if (param_1 == 0x441cd3e6) {
        return 4;
      }
    }
  }
  else if (param_1 < 0x72c49182) {
    if (param_1 == 0x72c49181) {
      return 7;
    }
    if (param_1 == 0x47c10953) {
      return 5;
    }
    if (param_1 == 0x4e3f7777) {
      return 3;
    }
  }
  else if (param_1 == 0x7d433fad) {
    return 2;
  }
  return 0;
}

// FUN_004bbc70 @ 0x004bbc70 (SporeApp(V2).c:88960)
undefined4 FUN_004bbc70(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if ((param_2 != '\0') && (param_1 == 0x366a930d)) {
    return 0x8a;
  }
  if (param_1 < 0x2b978c47) {
    if (param_1 == 0x2b978c46) {
      return 0x62;
    }
    if (param_1 == 0x4f684a4) {
      return 0xc0;
    }
    if (param_1 == 0x2399be55) {
      return 99;
    }
    if (param_1 == 0x24682294) {
      return 100;
    }
  }
  else {
    if (param_1 == 0x3d97a8e4) {
      return 0x61;
    }
    if (param_1 == 0x438f6347) {
      return 0x66;
    }
    if (param_1 == 0x476a98c7) {
      return 0x65;
    }
  }
  return 1;
}

// FUN_004bbd20 @ 0x004bbd20 (SporeApp(V2).c:88996)
undefined4 FUN_004bbd20(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  
  if ((param_2 == '\0') || (param_1 != 0x8a)) {
    switch(param_1) {
    case 0x61: ;
      uVar1 = 0x3d97a8e4;
      break;
    case 0x62: ;
      uVar1 = 0x2b978c46;
      break;
    case 99: ;
      uVar1 = 0x2399be55;
      break;
    case 100: ;
      uVar1 = 0x24682294;
      break;
    case 0x65: ;
      uVar1 = 0x476a98c7;
      break;
    case 0x66: ;
      uVar1 = 0x438f6347;
      break;
    default: ;
      uVar1 = 0xffffffff;
      break;
    case 0xc0: ;
      uVar1 = 0x4f684a4;
    }
  }
  else {
    uVar1 = 0x366a930d;
  }
  return uVar1;
}

// FUN_004bbe20 @ 0x004bbe20 (SporeApp(V2).c:89036)
undefined4 FUN_004bbe20(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if ((param_2 != '\0') && (param_1 == 0x366a930d)) {
    return 1;
  }
  if (param_1 < 0x3d97a8e5) {
    if ((((param_1 == 0x3d97a8e4) || (param_1 == 0x2399be55)) || (param_1 == 0x24682294)) ||
       (param_1 == 0x2b978c46)) {
      return 1;
    }
  }
  else {
    if (param_1 == 0x438f6347) {
      return 1;
    }
    if (param_1 == 0x476a98c7) {
      return 1;
    }
  }
  return 0;
}

// FUN_004bbe90 @ 0x004bbe90 (SporeApp(V2).c:89061)
int FUN_004bbe90(int param_1)
{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (((param_1 == 0x2b978c46) || (param_1 == 0x3d97a8e4)) || (param_1 == 0x438f6347)) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}

// FUN_004bbed0 @ 0x004bbed0 (SporeApp(V2).c:89079)
int FUN_004bbed0(int param_1)
{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (((param_1 == 0x2399be55) || (param_1 == 0x24682294)) || (param_1 == 0x476a98c7)) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}

// FUN_004bbf10 @ 0x004bbf10 (SporeApp(V2).c:89097) [code_label]
int FUN_004bbf10(int param_1)
{
  extern uint LAB_004bbf4b();
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if (param_1 < 0x4178b8e9) {
    if (((param_1 == 0x4178b8e8) || (param_1 == -0x333ca3ba)) || (param_1 == 0x372e2c04)) {
LAB_004bbf4b: ;
      return CONCAT31(uVar1,1);
    }
  }
  else if (param_1 == 0x65672ade) goto LAB_004bbf4b;
  return (uint)uVar1 << 8;
}

// FUN_004bbf60 @ 0x004bbf60 (SporeApp(V2).c:89115) [vcall_this]
undefined4 FUN_004bbf60(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3e1c247);
  }
  return local_14;
}

// FUN_004bbfb0 @ 0x004bbfb0 (SporeApp(V2).c:89131)
undefined4 * FUN_004bbfb0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effb8;
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eff74;
  *param_1 = &PTR_FUN_013eff40;
  return param_1;
}

// FUN_004bc000 @ 0x004bc000 (SporeApp(V2).c:89146)
undefined4 * FUN_004bc000(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_004bc030 @ 0x004bc030 (SporeApp(V2).c:89158)
undefined4 * FUN_004bc030(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013eff74;
  *(undefined ***)this = &PTR_FUN_013effa8;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_004bc070 @ 0x004bc070 (SporeApp(V2).c:89172)
undefined1 FUN_004bc070(void)
{
  return 0;
}

// FUN_004bc080 @ 0x004bc080 (SporeApp(V2).c:89180) [frame, vcall_this]
undefined4 FUN_004bc080(void)
{
  GHIDRA_FRAME(0x20);
  undefined *puVar1;
  undefined4 uVar2;
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (DAT_015d8600 == '\0') {
    for (local_1c = (undefined **)&DAT_0150c518; local_1c != &PTR_s_bad_allocation_0150c878;
        local_1c = local_1c + 6) {
      puVar1 = (undefined *)EA_Hash_FNV1_String16((ushort *)local_1c[1],0x811c9dc5,0);
      *local_1c = puVar1;
    }
    FUN_004c07e0(&DAT_0150c518,(uint *)&PTR_s_bad_allocation_0150c878,0);
    DAT_015d8600 = '\x01';
  }
  local_8 = (int *)FUN_0067dcd0();
  local_10 = 0x1a99b06b;
  local_c = 0x2399be55;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x2399be55,&local_10,2);
  local_c = 0x2b978c46;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x2b978c46,&local_10,2);
  local_c = 0x3d97a8e4;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x3d97a8e4,&local_10,2);
  local_c = 0x438f6347;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x438f6347,&local_10,2);
  local_c = 0x24682294;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x24682294,&local_10,2);
  local_c = 0x476a98c7;
  (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x476a98c7,&local_10,2);
  FUN_006adc60(10,0x14);
  uVar2 = FUN_006adc60(9,0x20);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_004bc200 @ 0x004bc200 (SporeApp(V2).c:89220)
undefined4 FUN_004bc200(void)
{
  return 0x4fff05d3;
}
