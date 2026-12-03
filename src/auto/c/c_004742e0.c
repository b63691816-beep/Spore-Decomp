/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004742e0 @ 0x004742e0 (SporeApp(V2).c:55340) [frame]
int * FUN_004742e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_1[1] - *param_1 >> 4;
  if (local_8 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,local_8 << 4,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
  FUN_0047a500(&local_c,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_c;
  return this;
}
#undef local_40
#undef local_c
#undef local_8

// FUN_004743b0 @ 0x004743b0 (SporeApp(V2).c:55364)
int FUN_004743b0(int *param_1)
{
  return param_1[1] - *param_1 >> 4;
}

// FUN_004743d0 @ 0x004743d0 (SporeApp(V2).c:55372) [frame]
void FUN_004743d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_0047a040(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),local_14);
  }
  else {
    FUN_00548690(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_14

// FUN_00474450 @ 0x00474450 (SporeApp(V2).c:55390)
void FUN_00474450(void *this, uint param_1, undefined4 *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_0047a040(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),param_2);
  }
  else {
    FUN_00548690(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}

// FUN_004744d0 @ 0x004744d0 (SporeApp(V2).c:55406)
void FUN_004744d0(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_40;
  undefined4 *local_20;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    local_20 = *(undefined4 **)this;
    FUN_0047c1c0(local_20,puVar1,local_40);
    for (; local_20 != puVar1; local_20 = local_20 + 4) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar2 >> 4) * 4;
    *(uint *)((int)this + 8) = param_1 * 0x10 + *(int *)this;
  }
  return;
}

// FUN_00474600 @ 0x00474600 (SporeApp(V2).c:55440)
void FUN_00474600(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
    }
  }
  else {
    FUN_00476680(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// size @ 0x004746a0 (SporeApp(V2).c:55472)
int size(int *param_1)
{
  return param_1[1] - *param_1 >> 2;
}

// FUN_004746c0 @ 0x004746c0 (SporeApp(V2).c:55480)
void FUN_004746c0(void *this, uint param_1, undefined4 *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    FUN_004cea40(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2);
  }
  else {
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}

// FUN_00474740 @ 0x00474740 (SporeApp(V2).c:55495) [frame]
void FUN_00474740(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 6) < param_1) {
    FUN_0047a5a0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 6),local_44);
  }
  else {
    FUN_00476a40(this,(undefined4 *)(param_1 * 0x40 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_44

// FUN_004747c0 @ 0x004747c0 (SporeApp(V2).c:55513)
void FUN_004747c0(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x40;
    if (this_00 != (void *)0x0) {
      FUN_0045dca0(this_00,param_1);
    }
  }
  else {
    FUN_00476ae0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00474840 @ 0x00474840 (SporeApp(V2).c:55533)
void FUN_00474840(void *this, uint param_1, int *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    FUN_00429e00(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2);
  }
  else {
    FUN_00426280(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}

// FUN_004748c0 @ 0x004748c0 (SporeApp(V2).c:55548)
void FUN_004748c0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x10) {
  }
  FUN_00554b10((int *)param_1);
  return;
}

// FUN_00474900 @ 0x00474900 (SporeApp(V2).c:55564) [vcall_this]
int * FUN_00474900(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_ac;
  int *local_38;
  
  if (param_1 != this) {
    uVar3 = param_1[1] - *param_1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      piVar4 = FUN_00476d70(this,uVar3,(int *)*param_1,(int *)param_1[1]);
      piVar1 = *(int **)((int)this + 4);
      for (local_38 = *(int **)this; local_38 < piVar1; local_38 = local_38 + 1) {
        if (*local_38 != 0) {
          (**(code **)(*(int *)*local_38 + 4))((void *)(*local_38));
        }
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(int **)this = piVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      FUN_0042f530((int *)*param_1,
                   (int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   *(int **)this);
      FUN_004e8c80((int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)param_1[1],*(int **)((int)this + 4));
    }
    else {
      local_ac = FUN_0042f530((int *)*param_1,(int *)param_1[1],*(int **)this);
      piVar1 = *(int **)((int)this + 4);
      for (; local_ac < piVar1; local_ac = local_ac + 1) {
        if (*local_ac != 0) {
          (**(code **)(*(int *)*local_ac + 4))((void *)(*local_ac));
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}

// FUN_00474bd0 @ 0x00474bd0 (SporeApp(V2).c:55617) [frame]
int * FUN_00474bd0(void *this, int *param_1)
{
  GHIDRA_FRAME(0xe8);
  int *piVar1;
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != this) {
    local_8 = param_1[1] - *param_1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < local_8) {
      local_c = FUN_00476dd0(this,local_8,(int *)*param_1,(int *)param_1[1]);
      local_48 = *(int **)((int)this + 4);
      for (local_44 = *(int **)this; local_44 < local_48; local_44 = local_44 + 1) {
        if (*local_44 != 0) {
          FUN_00453540((undefined4 *)*local_44);
        }
      }
      local_54 = *(int *)((int)this + 8) - *(int *)this >> 2;
      local_50 = *(int *)this;
      if ((local_50 != 0) && (*(int *)(local_50 + -4) != 0)) {
        local_4c = local_50;
        FUN_00f47380(local_50);
      }
      *(int **)this = local_c;
      *(uint *)((int)this + 8) = *(int *)this + local_8 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < local_8) {
      local_74 = *(void **)this;
      local_70 = (int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4);
      local_6c = (int *)*param_1;
      local_56 = 0;
      local_55 = 0;
      local_57 = 0;
      local_68 = local_74;
      for (local_64 = local_6c; local_64 != local_70; local_64 = local_64 + 1) {
        FUN_004e4350(local_68,local_64);
        local_68 = (void *)((int)local_68 + 4);
      }
      FUN_0042e860(&local_78,(int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)param_1[1],*(int **)((int)this + 4));
    }
    else {
      local_c8 = *(int **)this;
      piVar1 = (int *)param_1[1];
      for (local_c4 = (int *)*param_1; local_c4 != piVar1; local_c4 = local_c4 + 1) {
        FUN_004e4350(local_c8,local_c4);
        local_c8 = local_c8 + 1;
      }
      local_10 = local_c8;
      piVar1 = *(int **)((int)this + 4);
      for (local_e4 = local_c8; local_e4 < piVar1; local_e4 = local_e4 + 1) {
        if (*local_e4 != 0) {
          FUN_00453540((undefined4 *)*local_e4);
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + local_8 * 4;
  }
  return this;
}
#undef local_e4
#undef local_c8
#undef local_c4
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_10
#undef local_c
#undef local_8

// FUN_00474f30 @ 0x00474f30 (SporeApp(V2).c:55700)
void FUN_00474f30(uint *param_1)
{
  uint uVar1;
  uint local_1c;
  uint local_8;
  
  uVar1 = param_1[1];
  for (local_1c = *param_1; local_1c < uVar1; local_1c = local_1c + 0x48) {
    for (local_8 = *(uint *)(local_1c + 0xc); local_8 < *(uint *)(local_1c + 0x10);
        local_8 = local_8 + 4) {
    }
    FUN_004c0b80((int *)(local_1c + 0xc));
  }
  FUN_00476e60((int *)param_1);
  return;
}

// FUN_00474fb0 @ 0x00474fb0 (SporeApp(V2).c:55722)
void FUN_00474fb0(uint *param_1)
{
  uint uVar1;
  uint local_1c;
  uint local_8;
  
  uVar1 = param_1[1];
  for (local_1c = *param_1; local_1c < uVar1; local_1c = local_1c + 0xd8) {
    for (local_8 = *(uint *)(local_1c + 0x10); local_8 < *(uint *)(local_1c + 0x14);
        local_8 = local_8 + 4) {
    }
    FUN_004c0b80((int *)(local_1c + 0x10));
  }
  FUN_00476f20((int *)param_1);
  return;
}

// FUN_00475040 @ 0x00475040 (SporeApp(V2).c:55742)
void FUN_00475040(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 2,2,0);
    }
    FUN_00477200(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 2);
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 4;
  }
  return;
}

// FUN_00475130 @ 0x00475130 (SporeApp(V2).c:55770)
void FUN_00475130(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_00476fe0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004751a0 @ 0x004751a0 (SporeApp(V2).c:55790) [frame, vcall_this]
void FUN_004751a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_0046f1f0(local_14);
    FUN_0047aa40(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),local_14);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  else {
    FUN_004772a0(this,(void *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_14
#undef local_8

// FUN_00475240 @ 0x00475240 (SporeApp(V2).c:55812)
int FUN_00475240(int *param_1)
{
  return param_1[1] - *param_1 >> 5;
}

// FUN_00475260 @ 0x00475260 (SporeApp(V2).c:55820) [frame, vcall_this]
void FUN_00475260(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 5) < param_1) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xe;
    FUN_0046f1f0(local_14);
    FUN_0047ae60(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 5),&local_24);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  else {
    FUN_00477380(this,(void *)(param_1 * 0x20 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_8

// FUN_00475320 @ 0x00475320 (SporeApp(V2).c:55850)
void FUN_00475320(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_3c;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      local_3c = (void *)0x0;
    }
    else {
      local_3c = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 5,4,0);
    }
    FUN_0042a730(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_3c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_3c;
    *(void **)((int)this + 4) =
         (void *)((*(int *)((int)this + 4) - iVar1 >> 5) * 0x20 + (int)local_3c);
    *(uint *)((int)this + 8) = param_1 * 0x20 + *(int *)this;
  }
  return;
}

// FUN_00475410 @ 0x00475410 (SporeApp(V2).c:55879)
int FUN_00475410(int *param_1)
{
  return (param_1[1] - *param_1) / 0x8c;
}

// FUN_00475430 @ 0x00475430 (SporeApp(V2).c:55887) [frame]
void FUN_00475430(void *param_1)
{
  GHIDRA_FRAME(0x90);
  undefined4 *puVar1;
#define local_90 GHIDRA_FARR(undefined4, [35], 0x90)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x8c;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0046f1b0(puVar1);
    }
  }
  else {
    puVar1 = FUN_0046f1b0(local_90);
    FUN_00477460(param_1,*(undefined4 **)((int)param_1 + 4),puVar1);
    FUN_0041f940((int)local_90);
  }
  return;
}
#undef local_90

// FUN_004754e0 @ 0x004754e0 (SporeApp(V2).c:55910)
void FUN_004754e0(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x8c;
    if (this_00 != (void *)0x0) {
      FUN_0042cba0(this_00,param_1);
    }
  }
  else {
    FUN_00477460(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00475550 @ 0x00475550 (SporeApp(V2).c:55930) [ci_lift]
float * FUN_00475550_ghidra(float *param_1, float *param_2)
{
  FUN_00477820(param_1,param_2);
  return param_1;
}

// FUN_00475580 @ 0x00475580 (SporeApp(V2).c:55939) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00475580_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_0068f9f0(this,FUN_004778f0,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004755a0 @ 0x004755a0 (SporeApp(V2).c:55948) [vcall_this]
int * FUN_004755a0(void *this, int *param_1, int param_2)
{
  int *piVar1;
  
  *(int *)this = param_1[1] - *param_1 >> 2;
  *(int *)((int)this + 4) = *param_1;
  *(undefined2 *)((int)this + 8) = 4;
  *(undefined2 *)((int)this + 10) = 4;
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = param_2;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  return this;
}

// FUN_00475620 @ 0x00475620 (SporeApp(V2).c:55967)
void FUN_00475620(void *this, void *param_1, int param_2)
{
  FUN_004d04f0(this,param_1,param_2);
  return;
}

// FUN_00475650 @ 0x00475650 (SporeApp(V2).c:55976)
void FUN_00475650(void *this, undefined4 param_1)
{
  *(code **)this = FUN_004782c0;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_00475670 @ 0x00475670 (SporeApp(V2).c:55986)
void FUN_00475670(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
    }
  }
  else {
    FUN_00478390(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004756f0 @ 0x004756f0 (SporeApp(V2).c:56007)
void FUN_004756f0(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_30;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_30 = (void *)0x0;
    }
    else {
      local_30 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 3,8,0);
    }
    memcpy(local_30,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_30;
    *(void **)((int)this + 4) = (void *)((int)local_30 + (*(int *)((int)this + 4) - iVar1 >> 3) * 8)
    ;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}

// FUN_00475800 @ 0x00475800 (SporeApp(V2).c:56036)
void FUN_00475800(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
    }
  }
  else {
    FUN_004786e0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00475880 @ 0x00475880 (SporeApp(V2).c:56057)
int FUN_00475880(int param_1)
{
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_c = 0x20;
  local_8 = (undefined4 *)(param_1 + 0x158);
  while (local_c = local_c + -1, -1 < local_c) {
    *local_8 = 0;
    local_8[1] = 0;
    local_8 = local_8 + 2;
  }
  local_14 = 8;
  local_10 = (undefined4 *)(param_1 + 600);
  while (local_14 = local_14 + -1, -1 < local_14) {
    *local_10 = 0;
    local_10[1] = 0;
    local_10 = local_10 + 2;
  }
  *(undefined4 *)(param_1 + 0x298) = 0;
  return param_1;
}

// FUN_00475930 @ 0x00475930 (SporeApp(V2).c:56085) [frame]
int * FUN_00475930(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = Vsnprintf8(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = Vsnprintf8(*(int *)((int)this + 4),*(int *)((int)this + 8) - *(int *)((int)this + 4)
                           ,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this) * 2;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        FUN_00478930(this,local_10);
        local_c = Vsnprintf8(*(int *)this + local_8,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    FUN_00478930(this,local_8 + local_c);
    local_c = Vsnprintf8(*(int *)this + local_8,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 + local_c;
  }
  return this;
}
#undef local_38
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00475ab0 @ 0x00475ab0 (SporeApp(V2).c:56131)
void FUN_00475ab0(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 < 2) {
    *(undefined **)this = &_Src_01667bac;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(int *)((int)this + 8) = *(int *)this + 1;
  }
  else {
    uVar1 = DoAllocateBuckets_e68c90(param_1,"Editor",0);
    *(undefined4 *)this = uVar1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(uint *)((int)this + 8) = *(int *)this + param_1;
  }
  return;
}

// FUN_00475b30 @ 0x00475b30 (SporeApp(V2).c:56152)
void * FUN_00475b30(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_38;
  void *local_1c;
  
  local_1c = param_3;
  for (local_38 = param_1; local_38 != param_2; local_38 = local_38 + 0x46) {
    if (local_1c != (void *)0x0) {
      FUN_0047b950(local_1c,local_38);
    }
    local_1c = (void *)((int)local_1c + 0x8c);
  }
  return local_1c;
}

// FUN_00475bd0 @ 0x00475bd0 (SporeApp(V2).c:56170)
int FUN_00475bd0(void *param_1, int param_2, void *param_3)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (int)pvVar1 + (param_2 - (int)param_1);
}

// FUN_00475c60 @ 0x00475c60 (SporeApp(V2).c:56181)
void * FUN_00475c60(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_64;
  void *local_1c;
  
  local_1c = param_3;
  for (local_64 = param_1; local_64 != param_2; local_64 = local_64 + 0xe) {
    if (local_1c != (void *)0x0) {
      FUN_0047bb70(local_1c,local_64);
    }
    local_1c = (void *)((int)local_1c + 0x38);
  }
  return local_1c;
}

// FUN_00475d00 @ 0x00475d00 (SporeApp(V2).c:56201)
int * FUN_00475d00(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_34;
  
  local_34 = copy_47c780(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_34 < piVar1; local_34 = local_34 + 1) {
    if (*local_34 != 0) {
      FUN_0040f360((undefined4 *)*local_34);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_00475da0 @ 0x00475da0 (SporeApp(V2).c:56222)
void * FUN_00475da0(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_38;
  void *local_24;
  undefined4 *local_20;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_24 = param_1;
  for (local_20 = param_2; local_20 != puVar1; local_20 = local_20 + 0xa7) {
    FUN_0047cf00(local_24,local_20);
    local_24 = (void *)((int)local_24 + 0x29c);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_38 = local_24; local_38 < pvVar2; local_38 = (void *)((int)local_38 + 0x29c)) {
    if (*(int *)((int)local_38 + 0x298U) != 0) {
      FUN_0040f360(*(undefined4 **)((int)local_38 + 0x298U));
    }
  }
  *(int *)((int)this + 4) =
       *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x29c) * -0x29c;
  return param_1;
}

// FUN_00475e90 @ 0x00475e90 (SporeApp(V2).c:56250)
void FUN_00475e90(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00475ef0 @ 0x00475ef0 (SporeApp(V2).c:56263)
undefined4 * FUN_00475ef0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_2c;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 3) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_2c;
      local_1c[1] = local_2c[1];
      local_1c[2] = local_2c[2];
    }
    local_1c = local_1c + 3;
  }
  return local_1c;
}

// FUN_00475fa0 @ 0x00475fa0 (SporeApp(V2).c:56283)
undefined4 * FUN_00475fa0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0xc,4,0);
  }
  FUN_00475ef0(param_2,param_3,local_40);
  return local_40;
}

// FUN_00476000 @ 0x00476000 (SporeApp(V2).c:56300) [ci_lift, unknown_ret]
undefined4 FUN_00476000_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_94;
  int local_90;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_90 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_90 == 0) {
      local_90 = 1;
    }
    else {
      local_90 = local_90 << 1;
    }
    if (local_90 == 0) {
      local_94 = (undefined4 *)0x0;
    }
    else {
      local_94 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_90 << 3,4,0);
    }
    puVar3 = FUN_004763a0(*(undefined4 **)this,param_1,local_94);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
    }
    puVar3 = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_94;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_94 + local_90 * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -8);
      puVar3[1] = *(undefined4 *)(iVar1 + -4);
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_2c != param_1) {
      uVar2 = local_2c[-1];
      local_30[-2] = local_2c[-2];
      local_30[-1] = uVar2;
      local_30 = local_30 + -2;
      local_2c = local_2c + -2;
    }
    uVar2 = local_8[1];
    *param_1 = *local_8;
    param_1[1] = uVar2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00476290 @ 0x00476290 (SporeApp(V2).c:56370)
undefined4 * FUN_00476290(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_2c;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 2) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_2c;
      local_1c[1] = local_2c[1];
    }
    local_1c = local_1c + 2;
  }
  return local_1c;
}

// FUN_00476340 @ 0x00476340 (SporeApp(V2).c:56389)
undefined4 * FUN_00476340(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  FUN_00476290(param_2,param_3,local_40);
  return local_40;
}

// FUN_004763a0 @ 0x004763a0 (SporeApp(V2).c:56406)
undefined4 * FUN_004763a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 2) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
      local_18[1] = local_14[1];
    }
    local_18 = local_18 + 2;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 2) {
  }
  return local_18;
}

// FUN_00476440 @ 0x00476440 (SporeApp(V2).c:56428)
void FUN_00476440(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 3,2,0);
    }
    puVar3 = FUN_004554f0(*(undefined4 **)this,param_1,local_90);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar1;
    }
    puVar3 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 4) + -4);
      *puVar3 = *(undefined4 *)(*(int *)((int)this + 4) + -8);
      puVar3[1] = uVar1;
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_28 != param_1) {
      uVar1 = local_28[-1];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = uVar1;
      local_2c = local_2c + -2;
      local_28 = local_28 + -2;
    }
    uVar1 = local_8[1];
    *param_1 = *local_8;
    param_1[1] = uVar1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_00476680 @ 0x00476680 (SporeApp(V2).c:56499)
void FUN_00476680(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_6c;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 4,4,0);
    }
    puVar3 = FUN_00476950(*(undefined4 **)this,param_1,local_90);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
      puVar3[3] = param_2[3];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = FUN_0047c1c0(param_1,puVar2,puVar3 + 4);
    for (local_6c = param_1; local_6c != puVar2; local_6c = local_6c + 4) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 4;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -0x10);
      puVar3[1] = *(undefined4 *)(iVar1 + -0xc);
      puVar3[2] = *(undefined4 *)(iVar1 + -8);
      puVar3[3] = *(undefined4 *)(iVar1 + -4);
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_2c != param_1) {
      local_30[-4] = local_2c[-4];
      local_30[-3] = local_2c[-3];
      local_30[-2] = local_2c[-2];
      local_30[-1] = local_2c[-1];
      local_30 = local_30 + -4;
      local_2c = local_2c + -4;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}

// FUN_00476950 @ 0x00476950 (SporeApp(V2).c:56579)
undefined4 * FUN_00476950(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *local_18;
  
  puVar1 = FUN_0047c1c0(param_1,param_2,param_3);
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 4) {
  }
  return puVar1;
}

// FUN_004769b0 @ 0x004769b0 (SporeApp(V2).c:56593)
void * FUN_004769b0(void *this, void *param_1, void *param_2)
{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  local_14 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (void *)((int)local_14 + (iVar1 - (int)param_2 >> 2) * 4);
      local_14 < *(void **)((int)this + 4); local_14 = (void *)((int)local_14 + 4)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_00476a40 @ 0x00476a40 (SporeApp(V2).c:56610)
undefined4 * FUN_00476a40(void *this, undefined4 *param_1, undefined4 *param_2)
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
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x10) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0x10;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0x10)
  {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 6) * -0x40;
  return param_1;
}

// FUN_00476ae0 @ 0x00476ae0 (SporeApp(V2).c:56642)
void FUN_00476ae0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_dc;
  int local_d8;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_d8 = *(int *)((int)this + 4) - *(int *)this >> 6;
    if (local_d8 == 0) {
      local_d8 = 1;
    }
    else {
      local_d8 = local_d8 << 1;
    }
    if (local_d8 == 0) {
      local_dc = (void *)0x0;
    }
    else {
      local_dc = (void *)FUN_0042dee0((int)this + 0xc,local_d8 << 6,4,0);
    }
    pvVar1 = FUN_0047a9a0(*(undefined4 **)this,param_1,local_dc);
    if (pvVar1 != (void *)0x0) {
      FUN_0045dca0(pvVar1,param_2);
    }
    pvVar1 = FUN_0047a9a0(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar1 + 0x40));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_dc;
    *(void **)((int)this + 4) = pvVar1;
    *(void **)((int)this + 8) = (void *)(local_d8 * 0x40 + (int)local_dc);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0x10;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0045dca0(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x40));
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0x40);
    while (local_2c != param_1) {
      local_2c = local_2c + -0x10;
      local_30 = local_30 + -0x10;
      puVar3 = local_2c;
      puVar4 = local_30;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *local_8;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x40;
  }
  return;
}

// FUN_00476d70 @ 0x00476d70 (SporeApp(V2).c:56715)
int * FUN_00476d70(void *this, int param_1, int *param_2, int *param_3)
{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (int *)0x0;
  }
  else {
    local_40 = (int *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  FUN_004e8c80(param_2,param_3,local_40);
  return local_40;
}

// FUN_00476dd0 @ 0x00476dd0 (SporeApp(V2).c:56732) [frame]
int * FUN_00476dd0(void *this, int param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_1 == 0) {
    local_44 = (int *)0x0;
  }
  else {
    local_44 = (int *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  local_8 = local_44;
  FUN_0042e860(&local_c,param_2,param_3,local_44);
  return local_8;
}
#undef local_44
#undef local_c
#undef local_8

// FUN_00476e60 @ 0x00476e60 (SporeApp(V2).c:56752)
void FUN_00476e60(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00476ec0 @ 0x00476ec0 (SporeApp(V2).c:56765)
void FUN_00476ec0(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00476f20 @ 0x00476f20 (SporeApp(V2).c:56778)
void FUN_00476f20(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00476f80 @ 0x00476f80 (SporeApp(V2).c:56791)
void FUN_00476f80(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00476fe0 @ 0x00476fe0 (SporeApp(V2).c:56804)
void FUN_00476fe0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 2,2,0);
    }
    puVar2 = FUN_00477200(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
    puVar2 = FUN_00477200(param_1,*(undefined4 **)((int)this + 4),puVar2 + 1);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -4);
    while (local_28 != param_1) {
      local_28 = local_28 + -1;
      local_2c = local_2c + -1;
      *local_2c = *local_28;
    }
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_00477200 @ 0x00477200 (SporeApp(V2).c:56865)
undefined4 * FUN_00477200(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 1) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
    }
    local_18 = local_18 + 1;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 1) {
  }
  return local_18;
}

// FUN_004772a0 @ 0x004772a0 (SporeApp(V2).c:56888) [vcall_this]
void * FUN_004772a0(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_2c;
  void *local_20;
  undefined4 *local_1c;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_20 = param_1;
  for (local_1c = param_2; local_1c != puVar1; local_1c = local_1c + 4) {
    FUN_00424f70(local_20,local_1c);
    local_20 = (void *)((int)local_20 + 0x10);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_2c = local_20; local_2c < pvVar2; local_2c = (void *)((int)local_2c + 0x10)) {
    if (*(int *)((int)local_2c + 0xcU) != 0) {
      (**(code **)(**(int **)((int)local_2c + 0xcU) + 4))((void *)(*(int *)((int)local_2c + 0xcU)));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_00477380 @ 0x00477380 (SporeApp(V2).c:56917) [vcall_this]
void * FUN_00477380(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_2c;
  void *local_20;
  undefined4 *local_1c;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_20 = param_1;
  for (local_1c = param_2; local_1c != puVar1; local_1c = local_1c + 8) {
    FUN_00424f10(local_20,local_1c);
    local_20 = (void *)((int)local_20 + 0x20);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_2c = local_20; local_2c < pvVar2; local_2c = (void *)((int)local_2c + 0x20)) {
    if (*(int *)((int)local_2c + 0x1cU) != 0) {
      (**(code **)(**(int **)((int)local_2c + 0x1cU) + 4))((void *)(*(int *)((int)local_2c + 0x1cU)));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 5) * -0x20;
  return param_1;
}

// FUN_00477460 @ 0x00477460 (SporeApp(V2).c:56944)
void FUN_00477460(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_a4;
  int local_a0;
  void *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (void *)0x0;
    }
    else {
      local_a4 = (void *)FUN_0042dee0((int)this + 0xc,local_a0 * 0x8c,4,0);
    }
    pvVar2 = FUN_0047b310(*(undefined4 **)this,param_1,local_a4);
    if (pvVar2 != (void *)0x0) {
      FUN_0042cba0(pvVar2,param_2);
    }
    pvVar2 = FUN_0047b310(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x8c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_a4;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_a0 * 0x8c + (int)local_a4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0x23;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0042cba0(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x8c));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x8c);
    while (local_28 != param_1) {
      local_28 = local_28 + -0x23;
      local_2c = (void *)((int)local_2c + -0x8c);
      FUN_00477700(local_2c,local_28);
    }
    FUN_00477700(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x8c;
  }
  return;
}

// FUN_00477700 @ 0x00477700 (SporeApp(V2).c:57005)
void * FUN_00477700(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00424f70(this,param_1);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  puVar1 = (undefined4 *)((int)this + 0x14);
  if (puVar1 != param_1 + 5) {
    FUN_004ce270(puVar1,(undefined4 *)*puVar1,*(undefined4 **)((int)this + 0x18));
    FUN_0042cd50(puVar1,(undefined4 *)param_1[5],(undefined4 *)param_1[6]);
  }
  puVar1 = (undefined4 *)((int)this + 0x44);
  if (puVar1 != param_1 + 0x11) {
    FUN_004772a0(puVar1,(void *)*puVar1,*(undefined4 **)((int)this + 0x48));
    FUN_0042d020(puVar1,(undefined4 *)param_1[0x11],(undefined4 *)param_1[0x12]);
  }
  return this;
}

// FUN_004777e0 @ 0x004777e0 (SporeApp(V2).c:57029)
void FUN_004777e0(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x7c) {
    FUN_0041f2d0(param_1);
  }
  return;
}

// FUN_00477820 @ 0x00477820 (SporeApp(V2).c:57040) [ci_lift, frame, regvars, stackref]
float * FUN_00477820_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x0000000c;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  pfVar1 = FUN_0041de40(local_10,(float *)&stack0x0000000c,param_2 + 6);
  pfVar2 = FUN_0041de40(local_1c,(float *)&stack0x0000000c,param_2 + 3);
  pfVar3 = FUN_0041de40(local_28,(float *)&stack0x0000000c,param_2);
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  param_1[3] = *pfVar2;
  param_1[4] = pfVar2[1];
  param_1[5] = pfVar2[2];
  param_1[6] = *pfVar1;
  param_1[7] = pfVar1[1];
  param_1[8] = pfVar1[2];
  return param_1;
}
#undef local_28
#undef local_1c
#undef local_10

// FUN_004778c0 @ 0x004778c0 (SporeApp(V2).c:57067) [ci_lift]
void FUN_004778c0_ghidra(void *this, void *param_1, void *param_2, void *param_3)
{
  FUN_0042b9e0(this,param_1,param_2,param_3);
  return;
}

// FUN_004778f0 @ 0x004778f0 (SporeApp(V2).c:57076)
void FUN_004778f0(void *param_1, void *param_2)
{
  FUN_00477930(param_2,param_1);
  return;
}

// FUN_00477930 @ 0x00477930 (SporeApp(V2).c:57087) [frame]
void FUN_00477930(void *this, void *param_1)
{
  GHIDRA_FRAME(0x2a0);
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
#define local_29c GHIDRA_FVAR(undefined4 **, 0x29c)
#define local_298 GHIDRA_FVAR(undefined4 *, 0x298)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(undefined4 *, 0x170)
#define local_16c GHIDRA_FVAR(undefined4 **, 0x16c)
#define local_168 GHIDRA_FARR(ushort, [28], 0x168)
#define local_130 GHIDRA_FARR(undefined2, [28], 0x130)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define local_ec GHIDRA_FARR(ushort, [28], 0xec)
#define local_b4 GHIDRA_FARR(undefined1, [56], 0xb4)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(short, [4], 0x40)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(short *, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  bVar5 = false;
  local_14 = *(int *)((int)this + 0xc);
  local_c = (int *)((int)this + 0x14);
  local_10 = *(int *)(*(int *)((int)this + 0x10) + 0x98);
  local_8 = (*(int *)(*(int *)((int)this + 0x10) + 0x9c) -
            *(int *)(*(int *)((int)this + 0x10) + 0x98)) / 0x8c;
  local_18 = 0;
  local_1c = *(int *)((int)param_1 + 0x1c);
  while ((local_18 < 4 && (local_1c < local_8 * 2))) {
    local_24 = local_1c;
    if (local_8 <= local_1c) {
      local_24 = local_1c - local_8;
    }
    local_30 = (uint)(local_8 <= local_1c);
    if (*(int *)(*local_c + local_24 * 4) != 0) {
      local_2c = (short *)(local_24 * 0x8c + local_10);
      local_25 = *(int *)(local_c[0x14] + local_24 * 4) != 0;
      if (local_30 == 1) {
        if ((bool)local_25) {
          local_34 = FUN_0071dd80(*(int *)(local_c[0x14] + local_24 * 4),5);
          if (0x40 < local_34 + *(int *)((int)this + 0xe4)) {
            local_64 = *(undefined4 *)((int)this + 0xe4);
            local_68 = *(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4);
            FUN_005402c0((void *)((int)this + 0x15c),&local_68);
            *(undefined4 *)((int)this + 0xe4) = 0;
            local_6c = *(int *)(local_14 + 0x10) - *(int *)(local_14 + 0xc) >> 2;
            push_back_0173a0((void *)((int)this + 0xec),&local_6c);
            local_70 = (*(int *)(local_14 + 0x24) - *(int *)(local_14 + 0x20)) / 0xc;
            push_back_0173a0((void *)((int)this + 0x124),&local_70);
          }
          FUN_004600f0(*(int *)(local_c[0x14] + local_24 * 4),(int *)(local_14 + 0x70),
                       (int *)(local_14 + 0x84),(short)*(undefined4 *)((int)this + 0xe4));
          iVar2 = *(int *)(local_c[0x1e] + local_24 * 4);
          iVar3 = *(int *)(local_c[0x19] + local_24 * 4);
          iVar7 = local_24 * 0x38;
          iVar4 = local_c[10];
          FUN_00409930(local_ec);
          FUN_0040ce80(local_b4,(undefined2 *)(iVar7 + iVar4));
          local_7c = 0xffffffff;
          FUN_0041cc20(&local_78,iVar3);
          FUN_0041ccc0(&local_74,iVar2);
          FUN_0041f650((void *)((int)this + 0x1b4),local_ec);
          if (local_74 != (undefined4 *)0x0) {
            FUN_00453540(local_74);
          }
          FUN_004a9b10(&local_78);
          FUN_00537dc0((void *)(*(int *)((int)this + 0x1b8) + -0x7c),
                       (ushort *)(local_24 * 0x38 + local_c[0xf]));
          FUN_0040efa0(*(int *)((int)this + 0x1b8) + -0x7c);
          *(int *)((int)this + 0xe4) = *(int *)((int)this + 0xe4) + local_34;
          *(int *)((int)this + 0xe8) = *(int *)((int)this + 0xe8) + local_34;
        }
        else if ((char)local_2c[5] != '\0') {
          FUN_00409930(local_168);
          FUN_00409930(local_130);
          local_f8 = 0;
          local_f4 = 0;
          local_f0 = (undefined4 *)0x0;
          FUN_0041f650((void *)((int)this + 0x1b4),local_168);
          if (local_f0 != (undefined4 *)0x0) {
            FUN_00453540(local_f0);
          }
          FUN_004a9b10(&local_f4);
        }
      }
      if (local_30 == 0) {
        if (local_25 == '\0') {
          local_298 = *(undefined4 **)(*local_c + local_24 * 4);
        }
        else {
          local_298 = (undefined4 *)0x0;
        }
        local_20 = local_298;
      }
      else {
        if (local_25 == '\0') {
          bVar5 = true;
          local_170 = (undefined4 *)0x0;
          local_29c = &local_170;
        }
        else {
          local_29c = (undefined4 **)(local_c[0x14] + local_24 * 4);
        }
        local_16c = local_29c;
        local_20 = *local_29c;
        if (bVar5) {
          bVar5 = false;
          if (local_170 != (undefined4 *)0x0) {
            FUN_00404f90(local_170);
            bVar5 = false;
          }
        }
      }
      if (local_20 != (undefined4 *)0x0) {
        local_4c = (*(int *)(local_14 + 0x24) - *(int *)(local_14 + 0x20)) / 0xc;
        local_54 = *(int *)(local_14 + 0x60) - *(int *)(local_14 + 0x5c) >> 3;
        if ((local_30 == 0) && (bVar6 = FUN_00526430((int *)((int)this + 0xa0)), bVar6)) {
          FUN_0045f5e0((int)local_20,local_14,0);
        }
        else if (local_30 == 0) {
          FUN_0045f5e0((int)local_20,local_14,local_24 * 0x38 + *(int *)((int)this + 0xa0));
        }
        else {
          FUN_0045f5e0((int)local_20,local_14,local_24 * 0x38 + local_c[0xf]);
        }
        local_48 = (*(int *)(local_14 + 0x24) - *(int *)(local_14 + 0x20)) / 0xc;
        local_50 = *(int *)(local_14 + 0x60) - *(int *)(local_14 + 0x5c) >> 3;
        local_38 = (float *)(*local_2c * 0x10 + local_c[5]);
        for (local_5c = local_54; local_5c < local_50; local_5c = local_5c + 1) {
          local_60 = (float *)(*(int *)(local_14 + 0x5c) + local_5c * 8);
          *local_60 = (local_38[2] - *local_38) * *local_60;
          local_60[1] = (local_38[3] - local_38[1]) * local_60[1];
          *local_60 = *local_60 + *local_38;
          local_60[1] = local_60[1] + local_38[1];
        }
        sVar1 = *local_2c;
        while (local_58 = (uint)sVar1, *(char *)(local_10 + 0xb + local_58 * 0x8c) == '\x01') {
          sVar1 = *(short *)(local_10 + 4 + local_58 * 0x8c);
        }
        local_44 = 0x40;
        for (; (0x3f < local_58 && (*(short *)(local_10 + 4 + local_58 * 0x8c) != -1));
            local_58 = (uint)*(short *)(local_10 + 4 + local_58 * 0x8c)) {
        }
        local_40[0] = (short)local_58 * 3;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        FUN_004740f0((void *)(local_14 + 0x70),local_48,(undefined4 *)local_40);
        local_180 = 0x3f800000;
        local_17c = 0;
        local_178 = 0;
        local_174 = 0;
        FUN_00474450((void *)(local_14 + 0x84),local_48,&local_180);
        local_18 = local_18 + 1;
      }
    }
    local_1c = local_1c + 1;
    *(int *)((int)param_1 + 0x1c) = local_1c;
  }
  if (*(int *)((int)param_1 + 0x1c) < local_8 * 2) {
    FUN_00475580(param_1,this);
  }
  else {
    *(undefined4 *)((int)param_1 + 0x18) = 1;
    FUN_00478260(param_1,this);
  }
  return;
}
#undef local_29c
#undef local_298
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_130
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_b4
#undef local_7c
#undef local_78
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
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00478260 @ 0x00478260 (SporeApp(V2).c:57293)
void FUN_00478260(void *this, undefined4 param_1)
{
  FUN_0068f9f0(this,FUN_00478280,param_1);
  return;
}

// FUN_00478280 @ 0x00478280 (SporeApp(V2).c:57302)
void FUN_00478280(int param_1, void *param_2)
{
  FUN_004680c0(param_2,param_1);
  return;
}

// FUN_004782c0 @ 0x004782c0 (SporeApp(V2).c:57311)
void FUN_004782c0(void *param_1, void *param_2)
{
  FUN_00467ef0(param_2,param_1);
  return;
}

// FUN_00478300 @ 0x00478300 (SporeApp(V2).c:57322)
undefined4 * FUN_00478300(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x39,0,param_1,0x18,1);
  return this;
}

// FUN_00478390 @ 0x00478390 (SporeApp(V2).c:57334)
void FUN_00478390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_94;
  int local_90;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_90 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_90 == 0) {
      local_90 = 1;
    }
    else {
      local_90 = local_90 << 1;
    }
    if (local_90 == 0) {
      local_94 = (undefined4 *)0x0;
    }
    else {
      local_94 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_90 << 3,4,0);
    }
    puVar3 = FUN_004763a0(*(undefined4 **)this,param_1,local_94);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
    }
    puVar3 = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_94;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_94 + local_90 * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -8);
      puVar3[1] = *(undefined4 *)(iVar1 + -4);
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_2c != param_1) {
      uVar2 = local_2c[-1];
      local_30[-2] = local_2c[-2];
      local_30[-1] = uVar2;
      local_30 = local_30 + -2;
      local_2c = local_2c + -2;
    }
    uVar2 = local_8[1];
    *param_1 = *local_8;
    param_1[1] = uVar2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_00478620 @ 0x00478620 (SporeApp(V2).c:57404) [ci_lift]
void FUN_00478620_ghidra(float *param_1, float *param_2)
{
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = (int)param_2 - (int)param_1 >> 3; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_0047b6d0(param_1,param_2,local_8 * 2 + -2);
    if ((int)param_2 - (int)param_1 >> 3 < 0x1d) {
      FUN_0047b7b0(param_1,param_2);
    }
    else {
      FUN_0047b7b0(param_1,param_1 + 0x38);
      FUN_0047b890(param_1 + 0x38,param_2);
    }
  }
  return;
}

// FUN_004786e0 @ 0x004786e0 (SporeApp(V2).c:57429)
void FUN_004786e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 3,8,0);
    }
    pvVar4 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)param_1 - (int)pvVar4 >> 3) * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar1 + 2,param_1,iVar5 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + (iVar5 - (int)param_1 >> 3) * 8);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    if (puVar1 != (undefined4 *)0x0) {
      iVar5 = *(int *)((int)this + 4);
      *puVar1 = *(undefined4 *)(iVar5 + -8);
      puVar1[1] = *(undefined4 *)(iVar5 + -4);
    }
    iVar5 = *(int *)((int)this + 4) + -8;
    memmove((void *)(*(int *)((int)this + 4) + (iVar5 - (int)param_1 >> 3) * -8),param_1,
            iVar5 - (int)param_1);
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_00478930 @ 0x00478930 (SporeApp(V2).c:57495)
void FUN_00478930(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < uVar1) {
    FUN_0045f080(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0047bf30(this,param_1 - uVar1,0);
  }
  return;
}

// FUN_00478990 @ 0x00478990 (SporeApp(V2).c:57512) [frame]
void FUN_00478990(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0xf0);
  int iVar1;
  void *pvVar2;
  void *pvVar3;
#define local_f0 GHIDRA_FVAR(void *, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_e8 = 1;
    }
    else {
      local_e8 = local_1c << 1;
    }
    local_24 = local_e8;
    if (local_1c + param_2 < local_e8) {
      local_ec = local_e8;
    }
    else {
      local_ec = local_1c + param_2;
    }
    local_14 = local_ec;
    if (local_ec == 0) {
      local_f0 = (void *)0x0;
    }
    else {
      local_f0 = (void *)FUN_0042dee0((int)this + 0xc,local_ec << 2,4,0);
    }
    local_20 = local_f0;
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_f0,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_0047c700(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (undefined4 *)*param_3;
    if (local_c != (undefined4 *)0x0) {
      local_c[0x10] = local_c[0x10] + 1;
      local_28 = local_c;
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      FUN_0047c660(&local_2c,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_54 = local_8;
      local_50 = local_8 + -param_2;
      while (local_50 != param_1) {
        local_50 = local_50 + -1;
        local_54 = local_54 + -1;
        FUN_00478db0(local_54,*local_50);
      }
      FUN_0047c0d0(param_1,param_1 + param_2,(int *)&local_c);
    }
    else {
      FUN_0047c700(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_0047c010(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      FUN_0047c0d0(param_1,local_8,(int *)&local_c);
    }
    if (local_c != (undefined4 *)0x0) {
      FUN_0040f360(local_c);
    }
  }
  return;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_54
#undef local_50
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

// FUN_00478db0 @ 0x00478db0 (SporeApp(V2).c:57609)
int * FUN_00478db0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 != *(int *)this) {
    puVar1 = *(undefined4 **)this;
    if (param_1 != 0) {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    }
    *(int *)this = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0040f360(puVar1);
    }
  }
  return this;
}

// FUN_00478e00 @ 0x00478e00 (SporeApp(V2).c:57629) [frame]
void FUN_00478e00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x3a0);
  int iVar1;
#define local_3a0 GHIDRA_FVAR(void *, 0x3a0)
#define local_39c GHIDRA_FVAR(uint, 0x39c)
#define local_398 GHIDRA_FVAR(uint, 0x398)
#define local_328 GHIDRA_FVAR(undefined4 *, 0x328)
#define local_308 GHIDRA_FVAR(undefined4, 0x308)
#define local_304 GHIDRA_FVAR(void *, 0x304)
#define local_300 GHIDRA_FVAR(void *, 0x300)
#define local_2f8 GHIDRA_FVAR(undefined4 *, 0x2f8)
#define local_2f4 GHIDRA_FVAR(undefined4 *, 0x2f4)
#define local_2f0 GHIDRA_FVAR(undefined4 *, 0x2f0)
#define local_2eb GHIDRA_FVAR(undefined1, 0x2eb)
#define local_2ea GHIDRA_FVAR(undefined1, 0x2ea)
#define local_2e9 GHIDRA_FVAR(undefined1, 0x2e9)
#define local_2e8 GHIDRA_FVAR(void *, 0x2e8)
#define local_2e4 GHIDRA_FVAR(undefined4 *, 0x2e4)
#define local_2e0 GHIDRA_FVAR(undefined4 *, 0x2e0)
#define local_2dc GHIDRA_FVAR(undefined4 *, 0x2dc)
#define local_2d8 GHIDRA_FVAR(undefined4 *, 0x2d8)
#define local_2d4 GHIDRA_FVAR(void *, 0x2d4)
#define local_2cc GHIDRA_FARR(undefined4, [2], 0x2cc)
#define local_2c4 GHIDRA_FVAR(uint, 0x2c4)
#define local_2c0 GHIDRA_FVAR(void *, 0x2c0)
#define local_2bc GHIDRA_FVAR(int, 0x2bc)
#define local_2b8 GHIDRA_FVAR(void *, 0x2b8)
#define local_2b4 GHIDRA_FVAR(uint, 0x2b4)
#define local_2b0 GHIDRA_FVAR(uint, 0x2b0)
#define local_2ac GHIDRA_FARR(undefined4, [166], 0x2ac)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x29c) < param_2) {
    local_2bc = (*(int *)((int)this + 4) - *(int *)this) / 0x29c;
    if (local_2bc == 0) {
      local_398 = 1;
    }
    else {
      local_398 = local_2bc << 1;
    }
    local_2c4 = local_398;
    if (local_2bc + param_2 < local_398) {
      local_39c = local_398;
    }
    else {
      local_39c = local_2bc + param_2;
    }
    local_2b4 = local_39c;
    if (local_39c == 0) {
      local_3a0 = (void *)0x0;
    }
    else {
      local_3a0 = (void *)FUN_0042dee0((int)this + 0xc,local_39c * 0x29c,4,0);
    }
    local_2c0 = local_3a0;
    local_2b8 = FUN_0047c140(*(undefined4 **)this,param_1,local_3a0);
    FUN_0047c920(local_2b8,param_2,param_3);
    local_2b8 = FUN_0047c140(param_1,*(undefined4 **)((int)this + 4),
                             (void *)(param_2 * 0x29c + (int)local_2b8));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_2c0;
    *(void **)((int)this + 4) = local_2b8;
    *(void **)((int)this + 8) = (void *)(local_2b4 * 0x29c + (int)local_2c0);
  }
  else if (param_2 != 0) {
    FUN_0047bbf0(local_2ac,param_3);
    local_2b0 = (*(int *)((int)this + 4) - (int)param_1) / 0x29c;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_2b0) {
      local_2e8 = *(void **)((int)this + 4);
      local_2e4 = *(undefined4 **)((int)this + 4);
      local_2e0 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x29c);
      local_2dc = local_2e0;
      local_2d8 = local_2e4;
      local_2d4 = local_2e8;
      FUN_0047c8a0(local_2cc,local_2e0,local_2e4,local_2e8);
      *(uint *)((int)this + 4) = param_2 * 0x29c + *(int *)((int)this + 4);
      local_2ea = 0;
      local_2e9 = 0;
      local_2eb = 0;
      local_2f4 = local_8;
      local_2f0 = local_8 + param_2 * -0xa7;
      while (local_2f0 != param_1) {
        local_2f0 = local_2f0 + -0xa7;
        local_2f4 = local_2f4 + -0xa7;
        FUN_0047cf00(local_2f4,local_2f0);
      }
      for (local_2f8 = param_1; local_2f8 != param_1 + param_2 * 0xa7; local_2f8 = local_2f8 + 0xa7)
      {
        FUN_0047cf00(local_2f8,local_2ac);
      }
    }
    else {
      local_304 = *(void **)((int)this + 4);
      local_300 = local_304;
      FUN_0047c920(local_304,param_2 - local_2b0,local_2ac);
      *(uint *)((int)this + 4) = (param_2 - local_2b0) * 0x29c + *(int *)((int)this + 4);
      FUN_0047c8a0(&local_308,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_2b0 * 0x29c + *(int *)((int)this + 4);
      for (local_328 = param_1; local_328 != local_8; local_328 = local_328 + 0xa7) {
        FUN_0047cf00(local_328,local_2ac);
      }
    }
    if (local_14 != (undefined4 *)0x0) {
      FUN_0040f360(local_14);
    }
  }
  return;
}
#undef local_3a0
#undef local_39c
#undef local_398
#undef local_328
#undef local_308
#undef local_304
#undef local_300
#undef local_2f8
#undef local_2f4
#undef local_2f0
#undef local_2eb
#undef local_2ea
#undef local_2e9
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2cc
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_14
#undef local_8

// FUN_00479330 @ 0x00479330 (SporeApp(V2).c:57746) [frame]
void FUN_00479330(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x110);
  undefined4 *puVar1;
  int iVar2;
#define local_10c GHIDRA_FVAR(undefined4 *, 0x10c)
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < param_2) {
    local_24 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_24 == 0) {
      local_104 = 1;
    }
    else {
      local_104 = local_24 << 1;
    }
    local_2c = local_104;
    if (local_24 + param_2 < local_104) {
      local_108 = local_104;
    }
    else {
      local_108 = local_24 + param_2;
    }
    local_1c = local_108;
    if (local_108 == 0) {
      local_10c = (undefined4 *)0x0;
    }
    else {
      local_10c = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_108 * 0xc,4,0);
    }
    local_28 = local_10c;
    local_20 = FUN_004b66b0(*(undefined4 **)this,param_1,local_10c);
    FUN_0047ca00(local_20,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_20 = FUN_004b6bf0(param_1,puVar1,local_20 + param_2 * 3);
    for (local_e4 = param_1; local_e4 != puVar1; local_e4 = local_e4 + 3) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_28;
    *(undefined4 **)((int)this + 4) = local_20;
    *(undefined4 **)((int)this + 8) = local_28 + local_1c * 3;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    local_18 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_18) {
      FUN_004797a0(&local_30,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0xc),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0xc + *(int *)((int)this + 4);
      local_58 = local_8;
      local_54 = local_8 + param_2 * -3;
      while (local_54 != param_1) {
        local_58[-3] = local_54[-3];
        local_58[-2] = local_54[-2];
        local_58[-1] = local_54[-1];
        local_58 = local_58 + -3;
        local_54 = local_54 + -3;
      }
      for (local_5c = param_1; local_5c != param_1 + param_2 * 3; local_5c = local_5c + 3) {
        *local_5c = local_14;
        local_5c[1] = local_10;
        local_5c[2] = local_c;
      }
    }
    else {
      FUN_0047ca00(*(undefined4 **)((int)this + 4),param_2 - local_18,&local_14);
      *(uint *)((int)this + 4) = (param_2 - local_18) * 0xc + *(int *)((int)this + 4);
      FUN_00475ef0(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_18 * 0xc + *(int *)((int)this + 4);
      for (local_9c = param_1; local_9c != local_8; local_9c = local_9c + 3) {
        *local_9c = local_14;
        local_9c[1] = local_10;
        local_9c[2] = local_c;
      }
    }
  }
  return;
}
#undef local_10c
#undef local_108
#undef local_104
#undef local_e4
#undef local_9c
#undef local_5c
#undef local_58
#undef local_54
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

// FUN_004797a0 @ 0x004797a0 (SporeApp(V2).c:57850)
undefined4 * FUN_004797a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
    }
    local_8 = local_8 + 3;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00479830 @ 0x00479830 (SporeApp(V2).c:57871) [frame]
void FUN_00479830(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x100);
  undefined4 uVar1;
  int iVar2;
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_f8 = 1;
    }
    else {
      local_f8 = local_20 << 1;
    }
    local_28 = local_f8;
    if (local_20 + param_2 < local_f8) {
      local_fc = local_f8;
    }
    else {
      local_fc = local_20 + param_2;
    }
    local_18 = local_fc;
    if (local_fc == 0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      local_100 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_fc << 3,4,0);
    }
    local_24 = local_100;
    local_1c = FUN_004763a0(*(undefined4 **)this,param_1,local_100);
    FUN_0047ca70(local_1c,param_2,param_3);
    local_1c = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      FUN_00479c00(&local_2c,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -8),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      FUN_0047ca70(*(undefined4 **)((int)this + 4),param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      FUN_00476290(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_98 = param_1; local_98 != local_8; local_98 = local_98 + 2) {
        *local_98 = local_10;
        local_98[1] = local_c;
      }
    }
  }
  return;
}
#undef local_100
#undef local_fc
#undef local_f8
#undef local_98
#undef local_58
#undef local_54
#undef local_50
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

// FUN_00479c00 @ 0x00479c00 (SporeApp(V2).c:57967)
undefined4 * FUN_00479c00(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
    }
    local_8 = local_8 + 2;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00479c80 @ 0x00479c80 (SporeApp(V2).c:57987) [frame]
void FUN_00479c80(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x100);
  undefined4 uVar1;
  int iVar2;
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_f4 = 1;
    }
    else {
      local_f4 = local_20 << 1;
    }
    local_28 = local_f4;
    if (local_20 + param_2 < local_f4) {
      local_f8 = local_f4;
    }
    else {
      local_f8 = local_20 + param_2;
    }
    local_18 = local_f8;
    if (local_f8 == 0) {
      local_fc = (undefined4 *)0x0;
    }
    else {
      local_fc = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_f8 << 3,2,0);
    }
    local_24 = local_fc;
    local_1c = FUN_004554f0(*(undefined4 **)this,param_1,local_fc);
    FUN_0052c8f0(local_1c,param_2,param_3);
    local_1c = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      FUN_00541450(&local_2c,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -8),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      FUN_0052c8f0(*(undefined4 **)((int)this + 4),param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      FUN_004d0960(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_94 = param_1; local_94 != local_8; local_94 = local_94 + 2) {
        *local_94 = local_10;
        local_94[1] = local_c;
      }
    }
  }
  return;
}
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_94
#undef local_58
#undef local_54
#undef local_50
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

// FUN_0047a040 @ 0x0047a040 (SporeApp(V2).c:58083) [frame]
void FUN_0047a040(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  undefined4 *puVar1;
  int iVar2;
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    local_28 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_28 == 0) {
      local_100 = 1;
    }
    else {
      local_100 = local_28 << 1;
    }
    local_30 = local_100;
    if (local_28 + param_2 < local_100) {
      local_104 = local_100;
    }
    else {
      local_104 = local_28 + param_2;
    }
    local_20 = local_104;
    if (local_104 == 0) {
      local_108 = (undefined4 *)0x0;
    }
    else {
      local_108 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_104 << 4,4,0);
    }
    local_2c = local_108;
    local_24 = FUN_00476950(*(undefined4 **)this,param_1,local_108);
    uninitialized_fill_n_impl(local_24,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_24 = FUN_0047c1c0(param_1,puVar1,local_24 + param_2 * 4);
    for (local_e0 = param_1; local_e0 != puVar1; local_e0 = local_e0 + 4) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_2c;
    *(undefined4 **)((int)this + 4) = local_24;
    *(undefined4 **)((int)this + 8) = local_2c + local_20 * 4;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    local_1c = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_1c) {
      FUN_0047a500(&local_34,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x10),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x10 + *(int *)((int)this + 4);
      local_5c = local_8;
      local_58 = local_8 + param_2 * -4;
      while (local_58 != param_1) {
        local_5c[-4] = local_58[-4];
        local_5c[-3] = local_58[-3];
        local_5c[-2] = local_58[-2];
        local_5c[-1] = local_58[-1];
        local_5c = local_5c + -4;
        local_58 = local_58 + -4;
      }
      for (local_60 = param_1; local_60 != param_1 + param_2 * 4; local_60 = local_60 + 4) {
        *local_60 = local_18;
        local_60[1] = local_14;
        local_60[2] = local_10;
        local_60[3] = local_c;
      }
    }
    else {
      uninitialized_fill_n_impl(*(undefined4 **)((int)this + 4),param_2 - local_1c,&local_18);
      *(uint *)((int)this + 4) = (param_2 - local_1c) * 0x10 + *(int *)((int)this + 4);
      FUN_0047a4c0(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1c * 0x10 + *(int *)((int)this + 4);
      for (local_a0 = param_1; local_a0 != local_8; local_a0 = local_a0 + 4) {
        *local_a0 = local_18;
        local_a0[1] = local_14;
        local_a0[2] = local_10;
        local_a0[3] = local_c;
      }
    }
  }
  return;
}
#undef local_108
#undef local_104
#undef local_100
#undef local_e0
#undef local_a0
#undef local_60
#undef local_5c
#undef local_58
#undef local_34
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

// FUN_0047a4c0 @ 0x0047a4c0 (SporeApp(V2).c:58192) [frame]
undefined4 FUN_0047a4c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_0047a500(&local_8,param_1,param_2,param_3);
  return local_8;
}
#undef local_8

// FUN_0047a500 @ 0x0047a500 (SporeApp(V2).c:58203)
undefined4 * FUN_0047a500(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
      local_8[3] = param_2[3];
    }
    local_8 = local_8 + 4;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0047a5a0 @ 0x0047a5a0 (SporeApp(V2).c:58225) [frame]
void FUN_0047a5a0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_13c GHIDRA_FVAR(void *, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FARR(undefined4, [17], 0x4c)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 6) < param_2) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 6;
    if (local_5c == 0) {
      local_134 = 1;
    }
    else {
      local_134 = local_5c << 1;
    }
    local_64 = local_134;
    if (local_5c + param_2 < local_134) {
      local_138 = local_134;
    }
    else {
      local_138 = local_5c + param_2;
    }
    local_54 = local_138;
    if (local_138 == 0) {
      local_13c = (void *)0x0;
    }
    else {
      local_13c = (void *)FUN_0042dee0((int)this + 0xc,local_138 << 6,4,0);
    }
    local_60 = local_13c;
    local_58 = FUN_0047a9a0(*(undefined4 **)this,param_1,local_13c);
    FUN_0047cbe0(local_58,param_2,param_3);
    local_58 = FUN_0047a9a0(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x40 + (int)local_58));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = local_58;
    *(void **)((int)this + 8) = (void *)(local_54 * 0x40 + (int)local_60);
  }
  else if (param_2 != 0) {
    FUN_0045dca0(local_4c,param_3);
    local_50 = *(int *)((int)this + 4) - (int)param_1 >> 6;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_50) {
      FUN_0047cb60(&local_68,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x40),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x40 + *(int *)((int)this + 4);
      local_90 = local_8;
      local_8c = local_8 + param_2 * -0x10;
      while (local_8c != param_1) {
        local_8c = local_8c + -0x10;
        local_90 = local_90 + -0x10;
        puVar2 = local_8c;
        puVar3 = local_90;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_94 = param_1; local_94 != param_1 + param_2 * 0x10; local_94 = local_94 + 0x10) {
        puVar2 = local_4c;
        puVar3 = local_94;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      FUN_0047cbe0(*(void **)((int)this + 4),param_2 - local_50,local_4c);
      *(uint *)((int)this + 4) = (param_2 - local_50) * 0x40 + *(int *)((int)this + 4);
      FUN_0045dc00(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_50 * 0x40 + *(int *)((int)this + 4);
      for (local_d4 = param_1; local_d4 != local_8; local_d4 = local_d4 + 0x10) {
        puVar2 = local_4c;
        puVar3 = local_d4;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_13c
#undef local_138
#undef local_134
#undef local_d4
#undef local_94
#undef local_90
#undef local_8c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_8

// FUN_0047a9a0 @ 0x0047a9a0 (SporeApp(V2).c:58335)
void * FUN_0047a9a0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_6c;
  void *local_64;
  undefined4 *local_60;
  
  local_64 = param_3;
  for (local_60 = param_1; local_60 != param_2; local_60 = local_60 + 0x10) {
    if (local_64 != (void *)0x0) {
      FUN_0045dca0(local_64,local_60);
    }
    local_64 = (void *)((int)local_64 + 0x40);
  }
  for (local_6c = param_1; local_6c != param_2; local_6c = local_6c + 0x10) {
  }
  return local_64;
}

// FUN_0047aa40 @ 0x0047aa40 (SporeApp(V2).c:58356) [frame, vcall_this]
void FUN_0047aa40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xf8);
  int iVar1;
#define local_f4 GHIDRA_FVAR(void *, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_53 GHIDRA_FVAR(undefined1, 0x53)
#define local_52 GHIDRA_FVAR(undefined1, 0x52)
#define local_51 GHIDRA_FVAR(undefined1, 0x51)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    local_28 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_28 == 0) {
      local_ec = 1;
    }
    else {
      local_ec = local_28 << 1;
    }
    local_30 = local_ec;
    if (local_28 + param_2 < local_ec) {
      local_f0 = local_ec;
    }
    else {
      local_f0 = local_28 + param_2;
    }
    local_20 = local_f0;
    if (local_f0 == 0) {
      local_f4 = (void *)0x0;
    }
    else {
      local_f4 = (void *)FUN_0042dee0((int)this + 0xc,local_f0 << 4,4,0);
    }
    local_2c = local_f4;
    local_24 = FUN_0047c240(*(undefined4 **)this,param_1,local_f4);
    uninitialized_fill_n_impl_47ccc0(local_24,param_2,param_3);
    local_24 = FUN_0047c240(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x10 + (int)local_24));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_2c;
    *(void **)((int)this + 4) = local_24;
    *(void **)((int)this + 8) = (void *)(local_20 * 0x10 + (int)local_2c);
  }
  else if (param_2 != 0) {
    FUN_00401b80(local_18,param_3);
    local_1c = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_1c) {
      local_50 = *(void **)((int)this + 4);
      local_4c = *(undefined4 **)((int)this + 4);
      local_48 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x10);
      local_44 = local_48;
      local_40 = local_4c;
      local_3c = local_50;
      FUN_0047cc40(&local_34,local_48,local_4c,local_50);
      *(uint *)((int)this + 4) = param_2 * 0x10 + *(int *)((int)this + 4);
      local_52 = 0;
      local_51 = 0;
      local_53 = 0;
      local_5c = local_8;
      local_58 = local_8 + param_2 * -4;
      while (local_58 != param_1) {
        local_58 = local_58 + -4;
        local_5c = local_5c + -4;
        FUN_00424f70(local_5c,local_58);
      }
      for (local_60 = param_1; local_60 != param_1 + param_2 * 4; local_60 = local_60 + 4) {
        FUN_00424f70(local_60,local_18);
      }
    }
    else {
      local_6c = *(void **)((int)this + 4);
      local_68 = local_6c;
      uninitialized_fill_n_impl_47ccc0(local_6c,param_2 - local_1c,local_18);
      *(uint *)((int)this + 4) = (param_2 - local_1c) * 0x10 + *(int *)((int)this + 4);
      FUN_0047cc40(&local_70,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1c * 0x10 + *(int *)((int)this + 4);
      for (local_90 = param_1; local_90 != local_8; local_90 = local_90 + 4) {
        FUN_00424f70(local_90,local_18);
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return;
}
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_90
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_53
#undef local_52
#undef local_51
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_0047ae60 @ 0x0047ae60 (SporeApp(V2).c:58472) [frame, vcall_this]
void FUN_0047ae60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  int iVar1;
#define local_104 GHIDRA_FVAR(void *, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_63 GHIDRA_FVAR(undefined1, 0x63)
#define local_62 GHIDRA_FVAR(undefined1, 0x62)
#define local_61 GHIDRA_FVAR(undefined1, 0x61)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [7], 0x28)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 5) < param_2) {
    local_38 = *(int *)((int)this + 4) - *(int *)this >> 5;
    if (local_38 == 0) {
      local_fc = 1;
    }
    else {
      local_fc = local_38 << 1;
    }
    local_40 = local_fc;
    if (local_38 + param_2 < local_fc) {
      local_100 = local_fc;
    }
    else {
      local_100 = local_38 + param_2;
    }
    local_30 = local_100;
    if (local_100 == 0) {
      local_104 = (void *)0x0;
    }
    else {
      local_104 = (void *)FUN_0042dee0((int)this + 0xc,local_100 << 5,4,0);
    }
    local_3c = local_104;
    local_34 = FUN_0042a730(*(undefined4 **)this,param_1,local_104);
    FUN_0047cd20(local_34,param_2,param_3);
    local_34 = FUN_0042a730(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x20 + (int)local_34));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_3c;
    *(void **)((int)this + 4) = local_34;
    *(void **)((int)this + 8) = (void *)(local_30 * 0x20 + (int)local_3c);
  }
  else if (param_2 != 0) {
    FUN_00423080(local_28,param_3);
    local_2c = *(int *)((int)this + 4) - (int)param_1 >> 5;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_2c) {
      local_60 = *(void **)((int)this + 4);
      local_5c = *(undefined4 **)((int)this + 4);
      local_58 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x20);
      local_54 = local_58;
      local_50 = local_5c;
      local_4c = local_60;
      FUN_0047b290(&local_44,local_58,local_5c,local_60);
      *(uint *)((int)this + 4) = param_2 * 0x20 + *(int *)((int)this + 4);
      local_62 = 0;
      local_61 = 0;
      local_63 = 0;
      local_6c = local_8;
      local_68 = local_8 + param_2 * -8;
      while (local_68 != param_1) {
        local_68 = local_68 + -8;
        local_6c = local_6c + -8;
        FUN_00424f10(local_6c,local_68);
      }
      for (local_70 = param_1; local_70 != param_1 + param_2 * 8; local_70 = local_70 + 8) {
        FUN_00424f10(local_70,local_28);
      }
    }
    else {
      local_7c = *(void **)((int)this + 4);
      local_78 = local_7c;
      FUN_0047cd20(local_7c,param_2 - local_2c,local_28);
      *(uint *)((int)this + 4) = (param_2 - local_2c) * 0x20 + *(int *)((int)this + 4);
      FUN_0047b290(&local_80,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_2c * 0x20 + *(int *)((int)this + 4);
      for (local_a0 = param_1; local_a0 != local_8; local_a0 = local_a0 + 8) {
        FUN_00424f10(local_a0,local_28);
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return;
}
#undef local_104
#undef local_100
#undef local_fc
#undef local_a0
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_63
#undef local_62
#undef local_61
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef local_8

// FUN_0047b290 @ 0x0047b290 (SporeApp(V2).c:58588)
undefined4 * FUN_0047b290(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    if (local_8 != (void *)0x0) {
      FUN_00423080(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x20);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0047b310 @ 0x0047b310 (SporeApp(V2).c:58609)
void * FUN_0047b310(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_60;
  void *local_28;
  undefined4 *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0x23) {
    if (local_28 != (void *)0x0) {
      FUN_0042cba0(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x8c);
  }
  for (local_60 = param_1; local_60 != param_2; local_60 = local_60 + 0x23) {
    FUN_0041f940((int)local_60);
  }
  return local_28;
}

// FUN_0047b3d0 @ 0x0047b3d0 (SporeApp(V2).c:58631)
undefined4 * FUN_0047b3d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 5) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
      local_18[1] = local_14[1];
      local_18[2] = local_14[2];
      local_18[3] = local_14[3];
      local_18[4] = local_14[4];
    }
    local_18 = local_18 + 5;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 5) {
  }
  return local_18;
}

// FUN_0047b480 @ 0x0047b480 (SporeApp(V2).c:58656)
void FUN_0047b480(void *this, ushort *param_1, ushort *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  void *local_6c;
  ushort *local_68;
  void *local_60;
  void *local_58;
  ushort *local_54;
  uint local_40;
  
  uVar3 = ((int)param_2 - (int)param_1) / 0x38;
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < uVar3) {
    pvVar4 = Vec56Base_AllocCopy(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0x38)
    {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar4;
    *(uint *)((int)this + 4) = uVar3 * 0x38 + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(void **)this;
    for (local_68 = param_1; local_68 != param_1 + ((iVar1 - iVar2) / 0x38) * 0x1c;
        local_68 = local_68 + 0x1c) {
      FUN_00537dc0(local_6c,local_68);
      local_6c = (void *)((int)local_6c + 0x38);
    }
    pvVar4 = FUN_0042e510(param_1 + ((iVar1 - iVar2) / 0x38) * 0x1c,param_2,
                          *(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar4;
  }
  else {
    local_58 = *(void **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 0x1c) {
      FUN_00537dc0(local_58,local_54);
      local_58 = (void *)((int)local_58 + 0x38);
    }
    for (local_60 = local_58; local_60 < *(void **)((int)this + 4);
        local_60 = (void *)((int)local_60 + 0x38)) {
    }
    *(void **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_0047b6d0 @ 0x0047b6d0 (SporeApp(V2).c:58713) [ci_lift]
void FUN_0047b6d0_ghidra(float *param_1, float *param_2, int param_3)
{
  float *pfVar1;
  
  while ((0x1c < (int)param_2 - (int)param_1 >> 3 && (0 < param_3))) {
    pfVar1 = FUN_0047c2c0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 3) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 2,
                          param_2 + -2);
    pfVar1 = FUN_0047c400(param_1,param_2,*pfVar1);
    param_3 = param_3 + -1;
    FUN_0047b6d0(pfVar1,param_2,param_3);
    param_2 = pfVar1;
  }
  if (param_3 == 0) {
    FUN_0047c4e0(param_1,param_2,param_2);
  }
  return;
}

// FUN_0047b7b0 @ 0x0047b7b0 (SporeApp(V2).c:58735)
void FUN_0047b7b0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *local_10;
  float *local_c;
  float *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 2, local_10 != param_2) {
      fVar1 = *local_10;
      fVar2 = local_c[3];
      local_8 = local_10;
      for (; (local_8 != param_1 && (fVar1 < *local_c)); local_c = local_c + -2) {
        fVar3 = local_c[1];
        *local_8 = *local_c;
        local_8[1] = fVar3;
        local_8 = local_8 + -2;
      }
      *local_8 = fVar1;
      local_8[1] = fVar2;
      local_c = local_10;
    }
  }
  return;
}

// FUN_0047b890 @ 0x0047b890 (SporeApp(V2).c:58767)
void FUN_0047b890(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *local_18;
  float *local_14;
  float *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 2) {
    local_18 = local_8;
    fVar1 = *local_8;
    fVar2 = local_8[1];
    pfVar4 = local_8;
    while (local_14 = pfVar4 + -2, fVar1 < *local_14) {
      fVar3 = pfVar4[-1];
      *local_18 = *local_14;
      local_18[1] = fVar3;
      local_18 = local_18 + -2;
      pfVar4 = local_14;
    }
    *local_18 = fVar1;
    local_18[1] = fVar2;
  }
  return;
}

// FUN_0047b950 @ 0x0047b950 (SporeApp(V2).c:58798)
undefined2 * FUN_0047b950(void *this, undefined2 *param_1)
{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined2 *)((int)this + 4) = param_1[2];
  *(undefined2 *)((int)this + 6) = param_1[3];
  *(undefined2 *)((int)this + 8) = param_1[4];
  *(undefined1 *)((int)this + 10) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)this + 0xb) = *(undefined1 *)((int)param_1 + 0xb);
  *(undefined2 *)((int)this + 0xc) = param_1[6];
  *(undefined2 *)((int)this + 0xe) = param_1[7];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined2 *)((int)this + 0x12) = param_1[9];
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x16);
  FUN_0041cb40((void *)((int)this + 0x30),(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x2a);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x2e);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 0x32);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x36);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x3e);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x42);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x44);
  return this;
}

// FUN_0047bb70 @ 0x0047bb70 (SporeApp(V2).c:58840)
undefined4 * FUN_0047bb70(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_0041cb40((void *)((int)this + 0x14),param_1 + 5);
  return this;
}

// FUN_0047bbf0 @ 0x0047bbf0 (SporeApp(V2).c:58854)
undefined4 * FUN_0047bbf0(void *this, undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = *param_1;
  iVar1 = 0x28;
  puVar3 = param_1;
  puVar4 = this;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_1 + 0x29;
  puVar4 = (undefined4 *)((int)this + 0xa4);
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  *(undefined4 *)((int)this + 0x110) = param_1[0x44];
  *(undefined4 *)((int)this + 0x114) = param_1[0x45];
  *(undefined4 *)((int)this + 0x118) = param_1[0x46];
  *(undefined4 *)((int)this + 0x11c) = param_1[0x47];
  *(undefined4 *)((int)this + 0x120) = param_1[0x48];
  *(undefined4 *)((int)this + 0x124) = param_1[0x49];
  *(undefined4 *)((int)this + 0x128) = param_1[0x4a];
  *(undefined4 *)((int)this + 300) = param_1[0x4b];
  *(undefined4 *)((int)this + 0x130) = param_1[0x4c];
  *(undefined4 *)((int)this + 0x134) = param_1[0x4d];
  *(undefined4 *)((int)this + 0x138) = param_1[0x4e];
  *(undefined4 *)((int)this + 0x13c) = param_1[0x4f];
  *(undefined4 *)((int)this + 0x140) = param_1[0x50];
  *(undefined4 *)((int)this + 0x144) = param_1[0x51];
  *(undefined4 *)((int)this + 0x148) = param_1[0x52];
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  *(undefined4 *)((int)this + 0x150) = param_1[0x54];
  *(undefined4 *)((int)this + 0x154) = param_1[0x55];
  puVar3 = param_1 + 0x56;
  puVar4 = (undefined4 *)((int)this + 0x158);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_1 + 0x96;
  puVar4 = (undefined4 *)((int)this + 600);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  piVar2 = (int *)((int)this + 0x298);
  *piVar2 = param_1[0xa6];
  if (*piVar2 != 0) {
    *(int *)(*piVar2 + 0x40) = *(int *)(*piVar2 + 0x40) + 1;
  }
  return this;
}

// FUN_0047bf30 @ 0x0047bf30 (SporeApp(V2).c:58939) [frame]
int * FUN_0047bf30(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x30);
  byte param_2 = (byte)param_2_;
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  local_c = (*(int *)((int)this + 8) - *(int *)this) - 1;
  if (local_c < (uint)(local_8 + param_1)) {
    local_10 = local_8 + param_1;
    if (local_c < 9) {
      local_28 = 8;
    }
    else {
      local_28 = local_c * 2;
    }
    local_14 = local_28;
    if (local_28 < local_10) {
      local_2c = &local_10;
    }
    else {
      local_2c = &local_14;
    }
    FUN_0047c600(this,*local_2c);
  }
  if (param_1 != 0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,param_1 - 1);
    **(byte **)((int)this + 4) = param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_2c
#undef local_28
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0047c010 @ 0x0047c010 (SporeApp(V2).c:58979)
int * FUN_0047c010(int *param_1, int *param_2, int *param_3)
{
  int *local_30;
  int *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_30, *local_1c != 0)) {
      *(int *)(*local_1c + 0x40) = *(int *)(*local_1c + 0x40) + 1;
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}

// FUN_0047c0d0 @ 0x0047c0d0 (SporeApp(V2).c:58997)
void FUN_0047c0d0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *local_18;
  
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 1) {
    iVar1 = *param_3;
    if (iVar1 != *local_18) {
      puVar2 = (undefined4 *)*local_18;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      *local_18 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  return;
}

// FUN_0047c140 @ 0x0047c140 (SporeApp(V2).c:59022)
void * FUN_0047c140(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xa7) {
    if (local_20 != (void *)0x0) {
      FUN_0047bbf0(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x29c);
  }
  FUN_0047c980((int)param_1,(int)param_2,(int)param_3);
  return local_20;
}

// FUN_0047c1c0 @ 0x0047c1c0 (SporeApp(V2).c:59041)
undefined4 * FUN_0047c1c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

// FUN_0047c240 @ 0x0047c240 (SporeApp(V2).c:59058)
void * FUN_0047c240(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_1c;
  undefined4 *local_18;
  
  local_1c = param_3;
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 4) {
    if (local_1c != (void *)0x0) {
      FUN_00401b80(local_1c,local_18);
    }
    local_1c = (void *)((int)local_1c + 0x10);
  }
  FUN_0047d3f0((int)param_1,(int)param_2,(int)param_3);
  return local_1c;
}

// FUN_0047c2c0 @ 0x0047c2c0 (SporeApp(V2).c:59077)
float * FUN_0047c2c0(float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  
  if (*param_2 < *param_1 || *param_2 == *param_1) {
    pfVar1 = param_1;
    if ((*param_3 < *param_1 || *param_3 == *param_1) &&
       (pfVar1 = param_2, *param_2 <= *param_3 && *param_3 != *param_2)) {
      pfVar1 = param_3;
    }
  }
  else {
    pfVar1 = param_2;
    if ((*param_3 < *param_2 || *param_3 == *param_2) &&
       (pfVar1 = param_1, *param_1 <= *param_3 && *param_3 != *param_1)) {
      pfVar1 = param_3;
    }
  }
  return pfVar1;
}

// FUN_0047c400 @ 0x0047c400 (SporeApp(V2).c:59101)
float * FUN_0047c400(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  while( true ) {
    for (; *param_1 <= param_3 && param_3 != *param_1; param_1 = param_1 + 2) {
    }
    do {
      pfVar4 = param_2;
      param_2 = pfVar4 + -2;
    } while (param_3 < *param_2);
    if (param_2 <= param_1) break;
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = pfVar4[-1];
    *param_1 = *param_2;
    param_1[1] = fVar3;
    *param_2 = fVar1;
    pfVar4[-1] = fVar2;
    param_1 = param_1 + 2;
  }
  return param_1;
}

// FUN_0047c4e0 @ 0x0047c4e0 (SporeApp(V2).c:59131) [ci_lift]
void FUN_0047c4e0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *local_30;
  float *local_8;
  
  make_heap((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 2) {
    if (*local_8 <= *param_1 && *param_1 != *local_8) {
      fVar1 = *local_8;
      fVar2 = local_8[1];
      fVar3 = param_1[1];
      *local_8 = *param_1;
      local_8[1] = fVar3;
      adjust_heap((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,fVar1,fVar2);
    }
  }
  for (local_30 = param_2; 1 < (int)local_30 - (int)param_1 >> 3; local_30 = local_30 + -2) {
    FUN_0047d4f0(param_1,(int)local_30);
  }
  return;
}

// FUN_0047c600 @ 0x0047c600 (SporeApp(V2).c:59159) [ci_lift, frame]
void FUN_0047c600_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < local_8) {
    local_50 = &local_8;
  }
  else {
    local_50 = &param_1;
  }
  param_1 = *local_50 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    FUN_0047d240(this,param_1);
  }
  return;
}
#undef local_50
#undef local_8

// FUN_0047c660 @ 0x0047c660 (SporeApp(V2).c:59181)
undefined4 * FUN_0047c660(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      *(int *)(*local_8 + 0x40) = *(int *)(*local_8 + 0x40) + 1;
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0047c700 @ 0x0047c700 (SporeApp(V2).c:59199)
void FUN_0047c700(int *param_1, int param_2, int *param_3)
{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      *(int *)(*local_8 + 0x40) = *(int *)(*local_8 + 0x40) + 1;
    }
    local_8 = local_8 + 1;
  }
  return;
}

// copy_47c780 @ 0x0047c780 (SporeApp(V2).c:59216)
int * copy_47c780(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *local_20;
  int *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 1) {
    iVar1 = *local_1c;
    if (iVar1 != *local_20) {
      puVar2 = (undefined4 *)*local_20;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      *local_20 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
    local_20 = local_20 + 1;
  }
  return local_20;
}

// uninitialized_copy_impl @ 0x0047c800 (SporeApp(V2).c:59244)
undefined4 * uninitialized_copy_impl(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      LOCK();
      *(int *)(*local_8 + 4) = *(int *)(*local_8 + 4) + 1;
      UNLOCK();
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0047c8a0 @ 0x0047c8a0 (SporeApp(V2).c:59264)
undefined4 * FUN_0047c8a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xa7) {
    if (local_8 != (void *)0x0) {
      FUN_0047bbf0(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x29c);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0047c920 @ 0x0047c920 (SporeApp(V2).c:59283)
void FUN_0047c920(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0047bbf0(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x29c);
  }
  return;
}

// FUN_0047c980 @ 0x0047c980 (SporeApp(V2).c:59302)
int FUN_0047c980(int param_1, int param_2, int param_3)
{
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = param_3;
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 0x29c) {
    if (*(int *)(local_18 + 0x298) != 0) {
      FUN_0040f360(*(undefined4 **)(local_18 + 0x298));
    }
    local_1c = local_1c + 0x29c;
  }
  return local_1c;
}

// FUN_0047ca00 @ 0x0047ca00 (SporeApp(V2).c:59320)
void FUN_0047ca00(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
    }
    local_8 = local_8 + 3;
  }
  return;
}

// FUN_0047ca70 @ 0x0047ca70 (SporeApp(V2).c:59339)
void FUN_0047ca70(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
    }
    local_8 = local_8 + 2;
  }
  return;
}

// uninitialized_fill_n_impl @ 0x0047cae0 (SporeApp(V2).c:59357)
void uninitialized_fill_n_impl(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
      local_8[3] = param_3[3];
    }
    local_8 = local_8 + 4;
  }
  return;
}

// FUN_0047cb60 @ 0x0047cb60 (SporeApp(V2).c:59377)
undefined4 * FUN_0047cb60(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x10) {
    if (local_8 != (void *)0x0) {
      FUN_0045dca0(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x40);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0047cbe0 @ 0x0047cbe0 (SporeApp(V2).c:59396)
void FUN_0047cbe0(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0045dca0(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x40);
  }
  return;
}

// FUN_0047cc40 @ 0x0047cc40 (SporeApp(V2).c:59413)
undefined4 * FUN_0047cc40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (void *)0x0) {
      FUN_00401b80(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  *param_1 = local_8;
  return param_1;
}

// uninitialized_fill_n_impl_47ccc0 @ 0x0047ccc0 (SporeApp(V2).c:59432)
void uninitialized_fill_n_impl_47ccc0(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00401b80(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  return;
}

// FUN_0047cd20 @ 0x0047cd20 (SporeApp(V2).c:59449)
void FUN_0047cd20(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00423080(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x20);
  }
  return;
}

// make_heap @ 0x0047cd80 (SporeApp(V2).c:59466) [ci_lift]
void FUN_0047cd80_ghidra(int param_1, int param_2)
{
  float *pfVar1;
  int iVar2;
  int local_c;
  
  iVar2 = param_2 - param_1 >> 3;
  if (1 < iVar2) {
    local_c = (iVar2 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      pfVar1 = (float *)(param_1 + local_c * 8);
      adjust_heap(param_1,local_c,iVar2,local_c,*pfVar1,pfVar1[1]);
    } while (local_c != 0);
  }
  return;
}

// adjust_heap @ 0x0047ce00 (SporeApp(V2).c:59487) [ci_lift]
void FUN_0047ce00_ghidra(int param_1, int param_2, int param_3, int param_4, double param_5_, undefined4 param_6)
{
  float param_5 = (float)param_5_;
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  while( true ) {
    iVar4 = param_4 * 2;
    local_8 = iVar4 + 2;
    if (param_3 <= local_8) break;
    pfVar1 = (float *)(param_1 + local_8 * 8);
    fVar2 = *(float *)(param_1 + -8 + local_8 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      local_8 = iVar4 + 1;
    }
    uVar3 = *(undefined4 *)(param_1 + 4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    uVar3 = *(undefined4 *)(param_1 + -4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = iVar4 + 1;
  }
  FUN_0047d450(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_0047cf00 @ 0x0047cf00 (SporeApp(V2).c:59523)
undefined4 * FUN_0047cf00(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  *(undefined4 *)this = *param_1;
  for (local_8 = 0; local_8 < 0x50; local_8 = local_8 + 1) {
    *(undefined2 *)((int)this + local_8 * 2 + 4) = *(undefined2 *)((int)param_1 + local_8 * 2 + 4);
  }
  for (local_c = 0; local_c < 0x28; local_c = local_c + 1) {
    *(undefined1 *)((int)this + local_c + 0xa4) = *(undefined1 *)((int)param_1 + local_c + 0xa4);
  }
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  *(undefined4 *)((int)this + 0x110) = param_1[0x44];
  *(undefined4 *)((int)this + 0x114) = param_1[0x45];
  *(undefined4 *)((int)this + 0x118) = param_1[0x46];
  *(undefined4 *)((int)this + 0x11c) = param_1[0x47];
  *(undefined4 *)((int)this + 0x120) = param_1[0x48];
  *(undefined4 *)((int)this + 0x124) = param_1[0x49];
  *(undefined4 *)((int)this + 0x128) = param_1[0x4a];
  *(undefined4 *)((int)this + 300) = param_1[0x4b];
  *(undefined4 *)((int)this + 0x130) = param_1[0x4c];
  *(undefined4 *)((int)this + 0x134) = param_1[0x4d];
  *(undefined4 *)((int)this + 0x138) = param_1[0x4e];
  *(undefined4 *)((int)this + 0x13c) = param_1[0x4f];
  *(undefined4 *)((int)this + 0x140) = param_1[0x50];
  *(undefined4 *)((int)this + 0x144) = param_1[0x51];
  *(undefined4 *)((int)this + 0x148) = param_1[0x52];
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  *(undefined4 *)((int)this + 0x150) = param_1[0x54];
  *(undefined4 *)((int)this + 0x154) = param_1[0x55];
  for (local_10 = 0; local_10 < 0x20; local_10 = local_10 + 1) {
    uVar1 = param_1[local_10 * 2 + 0x57];
    *(undefined4 *)((int)this + local_10 * 8 + 0x158) = param_1[local_10 * 2 + 0x56];
    *(undefined4 *)((int)this + local_10 * 8 + 0x15c) = uVar1;
  }
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    uVar1 = param_1[local_14 * 2 + 0x97];
    *(undefined4 *)((int)this + local_14 * 8 + 600) = param_1[local_14 * 2 + 0x96];
    *(undefined4 *)((int)this + local_14 * 8 + 0x25c) = uVar1;
  }
  piVar4 = (int *)((int)this + 0x298);
  iVar2 = param_1[0xa6];
  if (iVar2 != *piVar4) {
    puVar3 = (undefined4 *)*piVar4;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
    }
    *piVar4 = iVar2;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0040f360(puVar3);
    }
  }
  return this;
}

// FUN_0047d240 @ 0x0047d240 (SporeApp(V2).c:59604) [frame]
void FUN_0047d240(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *_Src;
  void *_Dst;
  undefined1 *puVar2;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
      FUN_00478930(this,param_1);
    }
    local_14 = (void *)0x0;
    local_10 = 0;
    local_c = 0;
    FUN_0047d390(&local_14,*(void **)this,*(int *)((int)this + 4));
    FUN_0047d570(this,&local_14);
    FUN_00530670((int *)&local_14);
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Editor",0);
    iVar1 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,iVar1 - (int)_Src);
    puVar2 = (undefined1 *)((iVar1 - (int)_Src) + (int)_Dst);
    *puVar2 = 0;
    if (1 < *(int *)((int)this + 8) - *(int *)this) {
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_0047d390 @ 0x0047d390 (SporeApp(V2).c:59647)
void FUN_0047d390(void *this, void *param_1, int param_2)
{
  void *_Dst;
  
  FUN_00475ab0(this,(param_2 - (int)param_1) + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,param_1,param_2 - (int)param_1);
  *(int *)((int)this + 4) = (param_2 - (int)param_1) + (int)_Dst;
  **(undefined1 **)((int)this + 4) = 0;
  return;
}

// FUN_0047d3f0 @ 0x0047d3f0 (SporeApp(V2).c:59664) [vcall_this]
int FUN_0047d3f0(int param_1, int param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

// FUN_0047d450 @ 0x0047d450 (SporeApp(V2).c:59678)
void FUN_0047d450(int param_1, int param_2, int param_3, double param_4_, undefined4 param_5)
{
  float param_4 = (float)param_4_;
  float *pfVar1;
  undefined4 uVar2;
  int local_8;
  
  while ((local_8 = param_3 + -1 >> 1, param_2 < param_3 &&
         (pfVar1 = (float *)(param_1 + local_8 * 8), *pfVar1 <= param_4 && param_4 != *pfVar1))) {
    uVar2 = *(undefined4 *)(param_1 + 4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = uVar2;
    param_3 = local_8;
  }
  *(float *)(param_1 + param_3 * 8) = param_4;
  *(undefined4 *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// FUN_0047d4f0 @ 0x0047d4f0 (SporeApp(V2).c:59699) [ci_lift]
void FUN_0047d4f0_ghidra(undefined4 *param_1, int param_2)
{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  fVar1 = *(float *)(param_2 + -8);
  uVar2 = *(undefined4 *)(param_2 + -4);
  uVar3 = param_1[1];
  *(undefined4 *)(param_2 + -8) = *param_1;
  *(undefined4 *)(param_2 + -4) = uVar3;
  adjust_heap((int)param_1,0,(param_2 - (int)param_1 >> 3) + -1,0,fVar1,uVar2);
  return;
}

// FUN_0047d570 @ 0x0047d570 (SporeApp(V2).c:59723)
void FUN_0047d570(void *this, void **param_1)
{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(void **)this = *param_1;
  *param_1 = pvVar1;
  pvVar1 = *(void **)((int)this + 4);
  *(void **)((int)this + 4) = param_1[1];
  param_1[1] = pvVar1;
  pvVar1 = *(void **)((int)this + 8);
  *(void **)((int)this + 8) = param_1[2];
  param_1[2] = pvVar1;
  return;
}

// FUN_0047d6a0 @ 0x0047d6a0 (SporeApp(V2).c:59742) [vcall_this]
undefined4 * FUN_0047d6a0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef110;
  param_1[1] = &PTR_LAB_013ef0fc;
  piVar1 = param_1 + 3;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  param_1[4] = 0;
  piVar1 = param_1 + 5;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  piVar1 = param_1 + 6;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0x3f800000;
  return param_1;
}

// FUN_0047d830 @ 0x0047d830 (SporeApp(V2).c:59786)
undefined4 FUN_0047d830(void)
{
  return 0x50a1fe5;
}

// FUN_0047d840 @ 0x0047d840 (SporeApp(V2).c:59794)
undefined4 * FUN_0047d840(void *this, uint param_1)
{
  FUN_0047d870(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0047d870 @ 0x0047d870 (SporeApp(V2).c:59806) [ci_lift, vcall_unknown_this]
void FUN_0047d870_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef110;
  param_1[1] = &PTR_LAB_013ef0fc;
  FUN_0047e2c0((int)param_1);
  if (param_1[6] != 0) {
    FUN_0040f360((undefined4 *)param_1[6]);
  }
  if (param_1[5] != 0) {
    FUN_0040f360((undefined4 *)param_1[5]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0047d910 @ 0x0047d910 (SporeApp(V2).c:59828)
void * FUN_0047d910(void *this, int param_1)
{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_0047d950 @ 0x0047d950 (SporeApp(V2).c:59839) [frame, vcall_this]
void FUN_0047d950(int *param_1)
{
  GHIDRA_FRAME(0x78);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  (**(code **)(*param_1 + 0x34))((void *)(param_1), local_10);
  piVar2 = (int *)PropertyManager();
  local_18 = param_1 + 3;
  if (*local_18 != 0) {
    local_14 = (int *)*local_18;
    *local_18 = 0;
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_10[0],local_8,local_18);
  local_1c = param_1[3];
  if (local_1c != 0) {
    local_20 = (int *)param_1[3];
    FUN_0040cf10(local_20,0x50fc37a,param_1 + 10);
    local_30 = (int *)param_1[3];
    FUN_0040cf10(local_30,0x50fc37b,param_1 + 0xb);
    local_40 = (int *)param_1[3];
    FUN_0040cf10(local_40,0x50fc37c,param_1 + 8);
    local_50 = (int *)param_1[3];
    FUN_0040cf10(local_50,0x50fc37d,param_1 + 9);
    local_60 = (int *)param_1[3];
    if (local_60 != (int *)0x0) {
      cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x50fc24d,&local_64);
      if ((cVar1 != '\0') && (*(short *)((int)local_64 + 0x12) == 0xd)) {
        piVar2 = FUN_0041ea70(local_64);
        param_1[0x13] = *piVar2;
      }
    }
    local_6c = (int *)param_1[3];
    FUN_006a1250(local_6c,0x50fc326,param_1 + 0xc,local_10[0],local_8);
    local_70 = (int *)param_1[3];
    FUN_006a1250(local_70,0x50fc327,param_1 + 0xf,local_10[0],local_8);
    local_74 = (int *)param_1[3];
    if (local_74 != (int *)0x0) {
      cVar1 = (**(code **)(*local_74 + 0x24))((void *)(local_74), 0x50fc33e,&local_78);
      if ((cVar1 != '\0') && (*(short *)((int)local_78 + 0x12) == 1)) {
        puVar3 = FUN_0041e920(local_78);
        *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)puVar3;
      }
    }
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_0047db30 @ 0x0047db30 (SporeApp(V2).c:59913) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0047db30_ghidra(void *this, int param_1, int param_2_, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  float10 fVar6;
#define local_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define local_14 GHIDRA_FARR(undefined1, [12], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(int *)((int)this + 0x10) = param_1;
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x14) + 0x16c))
              (*(undefined4 **)((int)this + 0x14),0);
    piVar2 = (int *)(*(int *)((int)this + 0x14) + 100);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int *)((int)this + 0x18) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x18) + 0x16c))
              (*(undefined4 **)((int)this + 0x18),0);
    piVar2 = (int *)(*(int *)((int)this + 0x18) + 100);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar2 = (int *)((int)this + 0x14);
  if (*piVar2 != 0) {
    puVar4 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0040f360(puVar4);
    }
  }
  piVar2 = (int *)((int)this + 0x18);
  if (*piVar2 != 0) {
    puVar4 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0040f360(puVar4);
    }
  }
  if (param_2 != '\0') {
    FUN_0047d950(this);
    local_8 = *(int **)(*(int *)((int)this + 0x10) + 0x18);
    if (param_3 == 0) {
      param_3 = *(int *)((int)this + 0x30);
    }
    if (param_3 != 0) {
      iVar3 = (**(code **)(*local_8 + 0xc))((void *)(local_8), param_3,DAT_015d4308,0);
      piVar2 = (int *)((int)this + 0x14);
      if (iVar3 != *piVar2) {
        puVar4 = (undefined4 *)*piVar2;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        }
        *piVar2 = iVar3;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0040f360(puVar4);
        }
      }
      (**(code **)(*local_8 + 0x58))((void *)(local_8), *(undefined4 *)((int)this + 0x14));
      piVar2 = (int *)(*(int *)((int)this + 0x14) + 100);
      if (this != (void *)*piVar2) {
        piVar1 = (int *)*piVar2;
        if (this != (void *)0x0) {
          (*(code *)**(undefined4 **)this)((void *)(this));
        }
        *piVar2 = (int)this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_00437f70(*(void **)((int)this + 0x14),'\0');
      puVar5 = (uint *)(*(int *)((int)this + 0x14) + 4);
      *puVar5 = *puVar5 | 2;
      iVar3 = *(int *)((int)this + 0x14);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x48))((void *)(this));
      *(float *)(iVar3 + 0x18) = (float)fVar6;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)((int)this + 0x14);
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x40))((void *)(this), local_14,*(undefined4 *)((int)this + 0x1c));
      *(undefined4 *)(iVar3 + 0x4c) = *puVar4;
      *(undefined4 *)(iVar3 + 0x50) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x54) = puVar4[2];
      iVar3 = *(int *)((int)this + 0x14);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x38))((void *)(this), *(undefined4 *)((int)this + 0x1c));
      *(float *)(iVar3 + 0x58) = (float)fVar6;
    }
    if ((param_4 == 0) && (*(char *)((int)this + 0x48) != '\0')) {
      param_4 = *(int *)((int)this + 0x3c);
    }
    if ((param_4 != 0) && (*(char *)((int)this + 0x48) != '\0')) {
      iVar3 = (**(code **)(*local_8 + 0xc))((void *)(local_8), param_4,DAT_015d4308,0);
      piVar2 = (int *)((int)this + 0x18);
      if (iVar3 != *piVar2) {
        puVar4 = (undefined4 *)*piVar2;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        }
        *piVar2 = iVar3;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0040f360(puVar4);
        }
      }
      (**(code **)(*local_8 + 0x58))((void *)(local_8), *(undefined4 *)((int)this + 0x18));
      piVar2 = (int *)(*(int *)((int)this + 0x18) + 100);
      if (this != (void *)*piVar2) {
        piVar1 = (int *)*piVar2;
        if (this != (void *)0x0) {
          (*(code *)**(undefined4 **)this)((void *)(this));
        }
        *piVar2 = (int)this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_00437f70(*(void **)((int)this + 0x18),'\0');
      puVar5 = (uint *)(*(int *)((int)this + 0x18) + 4);
      *puVar5 = *puVar5 | 2;
      iVar3 = *(int *)((int)this + 0x18);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x48))((void *)(this));
      *(float *)(iVar3 + 0x18) = (float)fVar6;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)((int)this + 0x18);
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x44))((void *)(this), local_20,*(undefined4 *)((int)this + 0x1c));
      *(undefined4 *)(iVar3 + 0x4c) = *puVar4;
      *(undefined4 *)(iVar3 + 0x50) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x54) = puVar4[2];
      iVar3 = *(int *)((int)this + 0x18);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x3c))((void *)(this), *(undefined4 *)((int)this + 0x1c));
      *(float *)(iVar3 + 0x58) = (float)fVar6;
    }
  }
  return;
}
#undef local_20
#undef local_14
#undef local_8

// FUN_0047e2c0 @ 0x0047e2c0 (SporeApp(V2).c:60073) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0047e2c0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x14) + 0x16c))
              (*(undefined4 **)(param_1 + 0x14),0);
    piVar3 = (int *)(*(int *)(param_1 + 0x14) + 100);
    if (*piVar3 != 0) {
      piVar1 = (int *)*piVar3;
      *piVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(param_1 + 0x14);
    if (*piVar3 != 0) {
      puVar2 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x18) + 0x16c))
              (*(undefined4 **)(param_1 + 0x18),0);
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + 100);
    if (*piVar3 != 0) {
      piVar1 = (int *)*piVar3;
      *piVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(param_1 + 0x18);
    if (*piVar3 != 0) {
      puVar2 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  piVar3 = (int *)(param_1 + 0xc);
  if (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

// FUN_0047e4b0 @ 0x0047e4b0 (SporeApp(V2).c:60134)
void FUN_0047e4b0(void *this, int param_1_, uint param_2_)
{
  char param_1 = (char)param_1_;
  undefined1 param_2 = (undefined1)param_2_;
  uint *puVar1;
  
  if (*(int *)((int)this + 0x14) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x14) + 4);
    if (param_1 == '\0') {
      *puVar1 = *puVar1 & 0xfffffff7;
    }
    else {
      *puVar1 = *puVar1 | 8;
    }
    *(undefined1 *)(*(int *)((int)this + 0x14) + 0x5c) = param_2;
  }
  if (*(int *)((int)this + 0x18) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x18) + 4);
    if (param_1 == '\0') {
      *puVar1 = *puVar1 & 0xfffffff7;
    }
    else {
      *puVar1 = *puVar1 | 8;
    }
    *(undefined1 *)(*(int *)((int)this + 0x18) + 0x5c) = param_2;
  }
  return;
}

// FUN_0047e600 @ 0x0047e600 (SporeApp(V2).c:60164)
undefined4 * FUN_0047e600(void *this, undefined4 *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = DAT_015d4578;
    param_1[1] = DAT_015d457c;
    param_1[2] = DAT_015d4580;
  }
  else {
    iVar1 = *(int *)((int)this + 0x10);
    *param_1 = *(undefined4 *)(iVar1 + 0x48);
    param_1[1] = *(undefined4 *)(iVar1 + 0x4c);
    param_1[2] = *(undefined4 *)(iVar1 + 0x50);
  }
  return param_1;
}

// FUN_0047e680 @ 0x0047e680 (SporeApp(V2).c:60185)
undefined4 FUN_0047e680(int param_1)
{
  return *(undefined4 *)(param_1 + 0x14);
}

// FUN_0047e6a0 @ 0x0047e6a0 (SporeApp(V2).c:60193)
undefined4 FUN_0047e6a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x18);
}
