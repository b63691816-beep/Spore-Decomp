/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005628d0 @ 0x005628d0 (SporeApp(V2).c:167028) [frame]
void FUN_005628d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  bool bVar1;
#define local_b0 GHIDRA_FVAR(uint *, 0xb0)
#define local_88 GHIDRA_FARR(int, [2], 0x88)
#define local_80 GHIDRA_FVAR(uint *, 0x80)
#define local_7c GHIDRA_FVAR(uint *, 0x7c)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(uint *, 0x70)
#define local_6c GHIDRA_FVAR(uint *, 0x6c)
#define local_68 GHIDRA_FVAR(uint *, 0x68)
#define local_60 GHIDRA_FVAR(uint *, 0x60)
#define local_5c GHIDRA_FVAR(uint *, 0x5c)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  bVar1 = FUN_00526430(param_1);
  if (!bVar1) {
    local_38 = (undefined4 *)((int)this + 0x15c);
    FUN_004769b0(local_38,(void *)*local_38,*(void **)((int)this + 0x160));
    local_3c = *(int *)((int)this + 0x25c);
    local_40 = *(int *)((int)this + 600);
    local_14 = local_40;
    local_10 = local_3c;
    local_c = local_40;
    local_8 = local_3c;
    while( true ) {
      bVar1 = FUN_00526430((int *)((int)this + 0x15c));
      if ((!bVar1) || (local_44 = local_8, local_8 == local_c)) break;
      local_48 = (undefined4 *)((int)this + 0x144);
      FUN_004769b0(local_48,(void *)*local_48,*(void **)((int)this + 0x148));
      local_4c = local_8 + -0x28;
      FUN_00562280(this,(int *)((int)this + 0x144),(uint *)(local_8 + -0x24));
      local_50 = *(uint **)((int)this + 0x15c);
      local_1c = (void *)((int)this + 0x15c);
      local_54 = *(uint **)((int)this + 0x148);
      local_58 = *(uint **)((int)this + 0x144);
      local_5c = (uint *)param_1[1];
      local_60 = (uint *)*param_1;
      local_18 = local_50;
      FUN_00565380(local_24,local_60,local_5c,local_58,local_54,local_1c,local_50);
      FUN_005625a0(this,(undefined4 *)((int)this + 0x15c),'\x01');
      local_8 = local_8 + -0x28;
    }
    bVar1 = FUN_00526430((int *)((int)this + 0x15c));
    if (bVar1) {
      local_68 = *(uint **)((int)this + 0x144);
      local_2c = (void *)((int)this + 0x144);
      local_6c = (uint *)param_1[1];
      local_70 = (uint *)*param_1;
      local_74 = *(uint **)((int)this + 0x68);
      local_78 = *(uint **)((int)this + 100);
      local_28 = local_68;
      FUN_00565410(local_34,local_78,local_74,local_70,local_6c,local_2c,local_68);
      local_7c = (uint *)param_1[1];
      local_b0 = (uint *)*param_1;
      local_80 = local_b0;
      for (; local_b0 != local_7c; local_b0 = local_b0 + 1) {
        FUN_00554020((void *)((int)this + 0x7c),local_88,local_b0);
      }
    }
    else {
      FUN_00565df0(param_1,(uint *)((int)this + 0x15c));
    }
  }
  return;
}
#undef local_b0
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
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
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00562b80 @ 0x00562b80 (SporeApp(V2).c:167117)
void FUN_00562b80(void *this, int *param_1, int *param_2)
{
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  FUN_00565500(this,(int *)((int)this + 300),(uint *)*param_2,(param_2[1] - *param_2) / 0x24);
  FUN_00562510(this,(int *)((int)this + 300),param_1);
  return;
}

// FUN_00562c00 @ 0x00562c00 (SporeApp(V2).c:167129) [ci_lift, regvars, stackref]
bool FUN_00562c00_ghidra(void *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 stack0x00000030;
  bool bVar1;
  
  FUN_004769b0((undefined4 *)((int)param_1 + 300),*(void **)((int)param_1 + 300),
               *(void **)((int)param_1 + 0x130));
  FUN_00565560(param_1,(int *)((int)param_1 + 300),(uint *)&stack0x00000030,(uint *)&stack0x0000000c
               ,0x14);
  bVar1 = FUN_00562510(param_1,(int *)((int)param_1 + 300),param_2);
  return bVar1;
}

// FUN_00562ca0 @ 0x00562ca0 (SporeApp(V2).c:167144)
undefined1 FUN_00562ca0(void *this, int *param_1, uint param_2, int *param_3)
{
  bool bVar1;
  
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  FUN_00565500(this,(int *)((int)this + 300),(uint *)*param_3,(param_3[1] - *param_3) / 0x24);
  bVar1 = FUN_00562510(this,(int *)((int)this + 300),param_1);
  if ((bVar1) && (bVar1 = FUN_0055c2e0(this,param_1,param_2), bVar1)) {
    return 1;
  }
  return 0;
}

// FUN_00562d50 @ 0x00562d50 (SporeApp(V2).c:167161)
void FUN_00562d50(void *this, int *param_1, int *param_2)
{
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  FUN_005655f0(this,(int *)((int)this + 300),(uint *)*param_2,(param_2[1] - *param_2) / 0x24);
  FUN_005628d0(this,(int *)((int)this + 300));
  FUN_00562510(this,(int *)((int)this + 300),param_1);
  return;
}

// FUN_00562de0 @ 0x00562de0 (SporeApp(V2).c:167174) [ci_lift, regvars, stackref]
bool FUN_00562de0_ghidra(void *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 stack0x00000030;
  bool bVar1;
  
  FUN_004769b0((undefined4 *)((int)param_1 + 300),*(void **)((int)param_1 + 300),
               *(void **)((int)param_1 + 0x130));
  FUN_00565660(param_1,(int *)((int)param_1 + 300),(uint *)&stack0x00000030,(uint *)&stack0x0000000c
               ,0x14);
  FUN_005628d0(param_1,(int *)((int)param_1 + 300));
  bVar1 = FUN_00562510(param_1,(int *)((int)param_1 + 300),param_2);
  return bVar1;
}

// FUN_00562e90 @ 0x00562e90 (SporeApp(V2).c:167190) [regvars]
undefined4 FUN_00562e90(void *this, int *param_1, uint param_2, int *param_3)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  undefined1 local_28;
  
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  FUN_005655f0(this,(int *)((int)this + 300),(uint *)*param_3,(param_3[1] - *param_3) / 0x24);
  FUN_005628d0(this,(int *)((int)this + 300));
  bVar1 = FUN_00562510(this,(int *)((int)this + 300),param_1);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_0055c2e0(this,param_1,param_2);
    uVar2 = extraout_var_00;
    if (bVar1) {
      local_28 = 1;
      goto LAB_00562f47;
    }
  }
  local_28 = 0;
LAB_00562f47: ;
  return CONCAT31(uVar2,local_28);
}

// FUN_00562f50 @ 0x00562f50 (SporeApp(V2).c:167220) [ci_lift, frame]
bool FUN_00562f50_ghidra(void *this, int *param_1, uint param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x68);
  bool bVar1;
#define local_64 GHIDRA_FVAR(bool, 0x64)
#define local_38 GHIDRA_FARR(int, [12], 0x38)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  FUN_005655f0(this,(int *)((int)this + 300),(uint *)*param_4,(param_4[1] - *param_4) / 0x24);
  FUN_005625a0(this,(undefined4 *)((int)this + 300),'\0');
  local_8 = FUN_005631e0(this,param_3);
  if (local_8 == -1) {
    bVar1 = FUN_00562510(this,(int *)((int)this + 300),param_1);
    if ((bVar1) && (bVar1 = FUN_0055c2e0(this,param_1,param_2), bVar1)) {
      local_64 = true;
    }
    else {
      local_64 = false;
    }
  }
  else {
    FUN_00567680(local_38);
    FUN_00567780((int)local_38);
    FUN_00563090(this,(undefined4 *)(*(int *)((int)this + 0x14) + 0x10 + local_8 * 0x50),
                 (undefined4 *)((int)this + 300),param_2,local_38);
    local_64 = FUN_005632d0(this,local_38,param_1);
    FUN_005656f0(local_38);
  }
  return local_64;
}
#undef local_64
#undef local_38
#undef local_8

// FUN_00563090 @ 0x00563090 (SporeApp(V2).c:167255) [frame]
void FUN_00563090(void *this, undefined4 *param_1, undefined4 *param_2, uint param_3, void *param_4)
{
  GHIDRA_FRAME(0x50);
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
#define local_50 GHIDRA_FARR(undefined1, [20], 0x50)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [20], 0x34)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)param_2[1];
  for (local_c = (int *)*param_2; local_c != local_8; local_c = local_c + 1) {
    local_18 = *local_c;
    local_10 = (undefined4 *)(*(int *)((int)this + 0x14) + 0x10 + local_18 * 0x50);
    fVar3 = FUN_005709b0((int)this + 0x174,param_1,local_10);
    local_14 = (float)fVar3;
    if (0x7f800000 < (uint)ABS(local_14)) {
      local_14 = 3.4028235e+38;
    }
    uVar1 = FUN_00565780((int)param_4);
    if (uVar1 < param_3) {
      local_20 = local_14;
      local_1c = local_18;
      FUN_00565850(param_4,local_34,&local_20);
    }
    else {
      pfVar2 = (float *)FUN_005657e0((int)param_4);
      if (local_14 < *pfVar2) {
        FUN_00565810((int)param_4);
        local_3c = local_14;
        local_38 = local_18;
        FUN_00565850(param_4,local_50,&local_3c);
      }
    }
  }
  return;
}
#undef local_50
#undef local_3c
#undef local_38
#undef local_34
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005631e0 @ 0x005631e0 (SporeApp(V2).c:167304) [frame]
int FUN_005631e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  bool bVar1;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_c = *(int **)((int)this + 0x18);
  for (local_10 = *(int **)((int)this + 0x14); local_10 != local_c; local_10 = local_10 + 0x14) {
    if (((*local_10 == *param_1) && (local_10[1] == param_1[1])) && (local_10[2] == param_1[2])) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
  }
  local_14 = *(int *)((int)this + 0x14);
  local_8 = ((int)local_10 - local_14) / 0x50;
  if (local_10 != local_c) {
    FUN_00555980((void *)((int)this + 0x28),&local_1c,&local_8);
    if (local_1c == local_18) {
      local_3c = *(int *)((int)this + 0x2c);
    }
    else {
      local_3c = local_1c;
    }
    if (local_3c == *(int *)((int)this + 0x2c)) {
      return local_8;
    }
  }
  return -1;
}
#undef local_3c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005632d0 @ 0x005632d0 (SporeApp(V2).c:167345) [frame]
bool FUN_005632d0(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  uint uVar2;
  int iVar3;
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  uVar2 = FUN_00565780((int)param_1);
  FUN_0041e4d0(param_2,uVar2);
  FUN_00565740(param_1,local_24);
  FUN_00565760(param_1,local_14);
  while (local_24[0] != local_14[0]) {
    iVar3 = FUN_005658b0(local_24);
    FUN_004e19a0(param_2,(undefined4 *)(*(int *)(iVar3 + 4) * 0x50 + *(int *)((int)this + 0x14)));
    eastl_DequeIterator2_operator_inc(local_24);
  }
  bVar1 = FUN_00526430(param_2);
  return (bool)('\x01' - bVar1);
}
#undef local_24
#undef local_14

// FUN_00563370 @ 0x00563370 (SporeApp(V2).c:167372) [frame]
#undef _DAT_015e4444
#undef _DAT_015e4448
#undef _DAT_015e444c
#undef _DAT_015e4450
#undef _DAT_015e4454
#undef _DAT_015e4458
#undef _DAT_015e445c
#define _DAT_015e4444 (*(undefined4 *)GIMG(0x15e4444))
#define _DAT_015e4448 (*(undefined4 *)GIMG(0x15e4448))
#define _DAT_015e444c (*(undefined4 *)GIMG(0x15e444c))
#define _DAT_015e4450 (*(undefined4 *)GIMG(0x15e4450))
#define _DAT_015e4454 (*(undefined4 *)GIMG(0x15e4454))
#define _DAT_015e4458 (*(undefined4 *)GIMG(0x15e4458))
#define _DAT_015e445c (*(undefined4 *)GIMG(0x15e445c))
int FUN_00563370(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((DAT_015e4460 & 1) == 0) {
    DAT_015e4460 = DAT_015e4460 | 1;
    _DAT_015e4444 = DAT_015e3ffc;
    _DAT_015e4448 = DAT_015e4344;
    _DAT_015e444c = DAT_015e3f38;
    _DAT_015e4450 = DAT_015e3ff8;
    _DAT_015e4454 = 0x408a0000;
    _DAT_015e4458 = DAT_015e3f04;
    _DAT_015e445c = 0x40c0c200;
  }
  local_c = 0;
  local_8 = 0;
  while ((local_c < 7 && (local_8 == 0))) {
    if (param_1 == *(int *)(&DAT_015e4444 + local_c * 4)) {
      local_20 = *(int *)(&DAT_013f4b10 + local_c * 4);
    }
    else {
      local_20 = 0;
    }
    local_c = local_c + 1;
    local_8 = local_20;
  }
  return local_8;
}
#undef local_20
#undef local_c
#undef local_8
#undef _DAT_015e4444
#undef _DAT_015e4448
#undef _DAT_015e444c
#undef _DAT_015e4450
#undef _DAT_015e4454
#undef _DAT_015e4458
#undef _DAT_015e445c

// FUN_005634e0 @ 0x005634e0 (SporeApp(V2).c:167406) [ci_lift, frame, vcall_this]
void FUN_005634e0_ghidra(void *this, uint *param_1, int param_2_)
{
  GHIDRA_FRAME(0xf8);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  uint *puVar4;
#define local_f4 GHIDRA_FVAR(uint *, 0xf4)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_b0 GHIDRA_FVAR(uint *, 0xb0)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_9c GHIDRA_FARR(undefined **, [2], 0x9c)
#define uStack_94 GHIDRA_FVAR(uint, 0x94)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = FUN_00563370(param_1[2]);
  if ((*param_1 != 0xffffffff) && (local_8 != 0)) {
    piVar2 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,0,0,0,0,0);
    if (cVar1 != '\0') {
      FUN_00423110(local_9c,0);
      local_9c[0] = &PTR_FUN_013eb844;
      local_64 = 0;
      local_6c = 0x4249453;
      uStack_94 = param_1[1];
      uStack_8c = param_1[2];
      uStack_84 = *param_1;
      uStack_7c = (uint)(param_2 != '\0');
      piVar2 = (int *)GetServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_6c,local_9c,0);
      FUN_00421cf0(local_9c);
    }
    (**(code **)(*(int *)this + 0x74))((void *)(this), param_1,param_2);
    iVar3 = FUN_005f7930();
    if (iVar3 != 0) {
      puVar4 = param_1;
      this_00 = (void *)FUN_005f7930();
      FUN_005faec0(this_00,puVar4);
    }
    local_20 = (int *)FUN_0067dcd0();
    local_38 = (int *)0x0;
    local_1c = (uint *)0x0;
    local_18 = (uint *)0x0;
    local_14 = 0;
    ByteFixedBuf_Identity(local_10);
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_50 = *param_1;
    local_4c = param_1[2];
    local_54 = &PTR_FUN_013eb898;
    local_48 = 0xffffffff;
    local_44 = 0xdfff0000;
    (**(code **)(*local_20 + 0x38))((void *)(local_20), &local_1c,&local_54,&local_34);
    local_58 = (int *)FUN_006b1f90();
    local_40 = (int *)FUN_006b1f90();
    local_3c = (int *)FUN_006b1f90();
    iVar3 = (int)local_18 - (int)local_1c;
    for (local_a4 = 0; local_a4 < iVar3 / 0xc; local_a4 = local_a4 + 1) {
      local_38 = *(int **)(local_34 + local_a4 * 4);
      if (((local_38 == local_58) || (local_38 == local_40)) || (local_38 == local_3c)) {
        (**(code **)(*local_38 + 0x40))((void *)(local_38), local_1c + local_a4 * 3);
      }
    }
    FUN_0050f740(&local_1c,local_1c,local_18);
    (**(code **)(*local_20 + 0x34))((void *)(local_20), &local_1c,&local_54);
    puVar4 = local_18;
    for (local_b0 = local_1c; local_b0 != puVar4; local_b0 = local_b0 + 3) {
      if ((undefined *)local_b0[1] == &DAT_00b1b104) {
        piVar2 = (int *)PropertyManager();
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 1,local_b0);
      }
      else {
        FUN_006ad030(local_b0);
      }
    }
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 0x24))((void *)(local_58));
    }
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 0x24))((void *)(local_40));
    }
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 0x24))((void *)(local_3c));
    }
    local_54 = &PTR_FUN_013eb394;
    for (local_e4 = local_34; local_e4 < local_30; local_e4 = local_e4 + 4) {
    }
    FUN_00425990((int *)&local_34);
    for (local_f4 = local_1c; local_f4 < local_18; local_f4 = local_f4 + 3) {
    }
    FUN_005156b0((int *)&local_1c);
  }
  return;
}
#undef local_f4
#undef local_e4
#undef local_b0
#undef local_a4
#undef local_9c
#undef uStack_94
#undef uStack_8c
#undef uStack_84
#undef uStack_7c
#undef local_6c
#undef local_64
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_00563910 @ 0x00563910 (SporeApp(V2).c:167527)
uint FUN_00563910(void *this, int *param_1, undefined4 *param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_005631e0((void *)((int)this + -4),param_1);
  uVar2 = uVar1;
  if (uVar1 != 0xffffffff) {
    uVar2 = FUN_00571700((int *)(uVar1 * 0x50 + *(int *)((int)this + 0x10) + 0x10));
    uVar2 = uVar2 & 0xff;
    if (uVar2 == 0) {
      FUN_00571720(param_2,(undefined4 *)(*(int *)((int)this + 0x10) + 0x10 + uVar1 * 0x50));
      uVar2 = 0;
      if (*(char *)((int)this + 0x1c0) != '\0') {
        uVar2 = FUN_00571530(param_2,(undefined4 *)((int)this + 0x1a8));
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_005639a0 @ 0x005639a0 (SporeApp(V2).c:167552) [frame, vcall_this]
undefined4 FUN_005639a0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  eastl_rbtree_iterator_rbtree_iterator(&local_8,*(undefined4 *)((int)this + 0x20c));
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 0x208);
  while( true ) {
    if (local_8 == local_c) {
      return 0;
    }
    iVar2 = FUN_00564f50(&local_8);
    piVar1 = *(int **)(iVar2 + 4);
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar2 == *param_1) break;
    FUN_00422c50(&local_8);
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  return uVar3;
}
#undef local_c
#undef local_8

// FUN_00563a30 @ 0x00563a30 (SporeApp(V2).c:167579) [frame, vcall_this]
undefined4 FUN_00563a30(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  eastl_rbtree_iterator_rbtree_iterator(&local_8,*(undefined4 *)((int)this + 0x20c));
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 0x208);
  while( true ) {
    if (local_8 == local_c) {
      return 0;
    }
    iVar2 = FUN_00564f50(&local_8);
    piVar1 = *(int **)(iVar2 + 4);
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar2 == param_1) break;
    FUN_00422c50(&local_8);
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  return uVar3;
}
#undef local_c
#undef local_8

// FUN_00563ac0 @ 0x00563ac0 (SporeApp(V2).c:167608) [frame, vcall_this]
char FUN_00563ac0(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x68);
  char cVar1;
  int iVar2;
#define local_68 GHIDRA_FVAR(char, 0x68)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_d = '\0';
  FUN_00564d20((void *)((int)this + 0x204),&local_c,(uint *)(param_1 + 4));
  if (local_c != local_8) {
    local_d = '\x01';
    local_18 = (int *)FUN_0067dcd0();
    local_14 = (int *)0x0;
    if (local_18 != (int *)0x0) {
      local_14 = (int *)0x0;
      cVar1 = (**(code **)(*local_18 + 0xc))((void *)(local_18), param_1,&local_14,0,0,0,0);
      if ((cVar1 != '\0') && (local_1c = FUN_00421eb0((int *)&local_14), local_1c != 0)) {
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        FUN_0056a5f0(local_1c,&local_30);
        while ((local_d != '\0' && (local_c != local_8))) {
          iVar2 = FUN_00564f50(&local_c);
          if ((local_d == '\0') ||
             (cVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x20))((void *)(*(int *)(iVar2 + 4)), local_1c,&local_30,param_2),
             cVar1 == '\0')) {
            local_68 = '\0';
          }
          else {
            local_68 = '\x01';
          }
          local_d = local_68;
          FUN_00422c50(&local_c);
        }
        for (local_54 = local_30; local_54 < local_2c; local_54 = local_54 + 4) {
        }
        FUN_00425990((int *)&local_30);
      }
    }
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
  }
  return local_d;
}
#undef local_68
#undef local_54
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// SetBloomFadeValue_f0ecf0 @ 0x00563c60 (SporeApp(V2).c:167666)
void SetBloomFadeValue_f0ecf0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1c4) = param_1;
  return;
}

// FUN_00563c80 @ 0x00563c80 (SporeApp(V2).c:167675) [frame]
void FUN_00563c80(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float *pfVar3;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_24 = (undefined4 *)((int)this + 0x1a8);
  FUN_00530c80(local_24,(undefined4 *)*local_24,*(undefined4 **)((int)this + 0x1ac));
  local_c = (uint *)param_1[1];
  for (local_8 = (uint *)*param_1; local_8 != local_c; local_8 = local_8 + 2) {
    FUN_0056f3e0((void *)((int)this + 0x23c),&local_2c,local_8);
    if (local_2c == local_28) {
      local_10 = *(int *)((int)this + 0x240);
    }
    else {
      local_10 = local_2c;
    }
    if (local_10 != *(int *)((int)this + 0x240)) {
      fVar1 = (float)local_8[1];
      fVar2 = *(float *)(local_10 + 4);
      pfVar3 = (float *)FUN_005645f0((void *)((int)this + 0x1a8),local_8);
      *pfVar3 = fVar1 / fVar2;
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_10
#undef local_c
#undef local_8

// FUN_00563d60 @ 0x00563d60 (SporeApp(V2).c:167711)
void FUN_00563d60(void *this, void *param_1)
{
  FUN_00569460(param_1,*(undefined4 **)((int)this + 0x23c),*(undefined4 **)((int)this + 0x240));
  return;
}

// FUN_00563da0 @ 0x00563da0 (SporeApp(V2).c:167720)
void FUN_00563da0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1c0) = param_1;
  return;
}

// FUN_00563dc0 @ 0x00563dc0 (SporeApp(V2).c:167729)
undefined1 FUN_00563dc0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1c0);
}

// FUN_00563de0 @ 0x00563de0 (SporeApp(V2).c:167737)
void FUN_00563de0(void)
{
  return;
}

// FUN_00563df0 @ 0x00563df0 (SporeApp(V2).c:167745) [ci_lift]
void FUN_00563df0_ghidra(void)
{
  FUN_00563de0();
  return;
}

// FUN_00563e10 @ 0x00563e10 (SporeApp(V2).c:167754) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00563e10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_98 GHIDRA_FARR(undefined4, [3], 0x98)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(undefined4, [3], 0x74)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(undefined4, [2], 0x54)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_005640f0(local_28);
  eastl_rbtree_iterator_rbtree_iterator(local_54,*(undefined4 *)(param_1 + 500));
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_34,local_54);
  eastl_rbtree_iterator_rbtree_iterator(&local_58,param_1 + 0x1f0);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_30,&local_58);
  while (local_34 != local_30) {
    iVar1 = FUN_00564f50(&local_34);
    local_48 = *(int **)(iVar1 + 4);
    uVar2 = (**(code **)(*local_48 + 0x14))((void *)(local_48));
    local_68 = (**(code **)(*local_48 + 0x10))((void *)(local_48));
    local_64 = uVar2;
    local_60 = local_68;
    local_5c = uVar2;
    FUN_00421a50(local_28,local_74,&local_60);
    FUN_00422c50(&local_34);
  }
  eastl_rbtree_iterator_rbtree_iterator(&local_78,*(undefined4 *)(param_1 + 0x210));
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_8,&local_78);
  eastl_rbtree_iterator_rbtree_iterator(&local_7c,param_1 + 0x20c);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_2c,&local_7c);
  while (local_8 != local_2c) {
    iVar1 = FUN_00564f50(&local_8);
    local_4c = *(int **)(iVar1 + 4);
    uVar2 = (**(code **)(*local_4c + 0x14))((void *)(local_4c));
    local_8c = (**(code **)(*local_4c + 0x10))((void *)(local_4c));
    local_88 = uVar2;
    local_84 = local_8c;
    local_80 = uVar2;
    FUN_00421a50(local_28,local_98,&local_84);
    FUN_00422c50(&local_8);
  }
  FUN_00564140(local_28,(int *)&local_44);
  local_38 = (undefined4 *)(local_24 + local_20 * 4);
  local_3c = (undefined4 *)*local_38;
  while (local_44 != local_3c) {
    FUN_00558d50(*local_44,local_44[1]);
    local_44 = (undefined4 *)local_44[2];
    while (local_44 == (undefined4 *)0x0) {
      local_40 = local_40 + 1;
      local_44 = (undefined4 *)*local_40;
    }
  }
  piVar3 = (int *)FUN_006b1f90();
  (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  FUN_005534b0((int)local_28);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_98
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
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
#undef local_8

// FUN_005640d0 @ 0x005640d0 (SporeApp(V2).c:167838)
undefined4 * FUN_005640d0(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_purecall_013eb824;
  return param_1;
}

// FUN_005640f0 @ 0x005640f0 (SporeApp(V2).c:167848) [ci_lift]
void * FUN_005640f0_ghidra(void *param_1)
{
  FUN_004209f0(param_1,0);
  return param_1;
}

// FUN_00564140 @ 0x00564140 (SporeApp(V2).c:167857) [frame]
int * FUN_00564140(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = *(int **)((int)this + 4);
  local_c = *local_8;
  if (local_c == 0) {
    FUN_00552750(&local_c);
  }
  *param_1 = local_c;
  param_1[1] = (int)local_8;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_005641a0 @ 0x005641a0 (SporeApp(V2).c:167877) [frame]
void FUN_005641a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x80);
  uint uVar1;
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_00565be0(&local_18,this);
    FUN_0050dea0(this,param_1);
    FUN_0050dea0(param_1,&local_18);
    for (local_80 = local_18; local_80 < local_14; local_80 = local_80 + 0xc) {
    }
    FUN_005156b0((int *)&local_18);
  }
  return;
}
#undef local_80
#undef local_18
#undef local_14

// FUN_00564350 @ 0x00564350 (SporeApp(V2).c:167910) [frame]
void FUN_00564350(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < param_1) {
    puVar1 = (undefined4 *)FUN_00558b70((int)local_10);
    FUN_00541030(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc,puVar1);
  }
  else {
    FUN_0050f740(this,(undefined4 *)(param_1 * 0xc + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_10

// FUN_005643e0 @ 0x005643e0 (SporeApp(V2).c:167929)
undefined4 * FUN_005643e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (param_1 + 3 < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_10 = param_1;
    puVar2 = param_1;
    while (local_c = puVar2 + 3, local_c != puVar1) {
      *local_10 = *local_c;
      local_10[1] = puVar2[4];
      local_10[2] = puVar2[5];
      local_10 = local_10 + 3;
      puVar2 = local_c;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0xc;
  return param_1;
}

// FUN_00564470 @ 0x00564470 (SporeApp(V2).c:167955) [ci_lift, unknown_ret]
undefined4 FUN_00564470_ghidra(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0xc) {
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005644e0 @ 0x005644e0 (SporeApp(V2).c:167970) [frame]
void FUN_005644e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00567a90(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc,&local_10);
  }
  else {
    FUN_0050f740(this,(undefined4 *)(param_1 * 0xc + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00564580 @ 0x00564580 (SporeApp(V2).c:167992)
void FUN_00564580(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 8) {
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_005645f0 @ 0x005645f0 (SporeApp(V2).c:168007) [frame]
uint * FUN_005645f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [3], 0x14)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = FUN_005701b0(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = FUN_00565d20(this,local_8,local_14);
  }
  return local_8 + 1;
}
#undef local_14
#undef local_8

// FUN_00564690 @ 0x00564690 (SporeApp(V2).c:168024)
void * FUN_00564690(void *this, int *param_1)
{
  FUN_0050d440(this,param_1);
  return this;
}

// FUN_005646b0 @ 0x005646b0 (SporeApp(V2).c:168035)
void FUN_005646b0(uint *param_1)
{
  uint uVar1;
  uint local_28;
  
  uVar1 = param_1[1];
  for (local_28 = *param_1; local_28 < uVar1; local_28 = local_28 + 0x50) {
    FUN_00553fb0((uint *)(local_28 + 0x2c));
    FUN_00564470((uint *)(local_28 + 0x10));
  }
  FUN_00566430((int *)param_1);
  return;
}

// FUN_00564720 @ 0x00564720 (SporeApp(V2).c:168052)
void FUN_00564720(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_68;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x50) < param_1) {
    if (param_1 == 0) {
      local_68 = (void *)0x0;
    }
    else {
      local_68 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x50,8,0);
    }
    FUN_00566490(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_68);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_68;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar1) / 0x50) * 0x50 + (int)local_68);
    *(uint *)((int)this + 8) = param_1 * 0x50 + *(int *)this;
  }
  return;
}

// FUN_00564820 @ 0x00564820 (SporeApp(V2).c:168081) [frame]
void FUN_00564820(void *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
#define local_5c GHIDRA_FARR(undefined4, [4], 0x5c)
#define local_4c GHIDRA_FARR(uint, [7], 0x4c)
#define local_30 GHIDRA_FARR(uint, [10], 0x30)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(undefined4 **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x50;
    if (local_8 != (undefined4 *)0x0) {
      FUN_005658c0(local_8);
    }
  }
  else {
    puVar1 = FUN_005658c0(local_5c);
    FUN_005661b0(param_1,*(undefined4 **)((int)param_1 + 4),puVar1);
    FUN_00553fb0(local_30);
    FUN_00564470(local_4c);
  }
  return;
}
#undef local_5c
#undef local_4c
#undef local_30
#undef local_8

// FUN_005648c0 @ 0x005648c0 (SporeApp(V2).c:168108) [frame]
bool FUN_005648c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_00422b00(this,&local_8,param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    local_1c = local_8;
    local_14 = local_8;
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    FUN_00422c50(&local_1c);
    RBTreeErase(local_14,(int *)((int)this + 4));
    local_18 = local_14;
    FUN_00f47380((int)local_14);
  }
  return local_8 != local_c;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// FUN_00564960 @ 0x00564960 (SporeApp(V2).c:168133)
int * FUN_00564960(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_005701b0(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = FUN_00565c80(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}

// FUN_00564a10 @ 0x00564a10 (SporeApp(V2).c:168154) [frame]
uint * FUN_00564a10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [3], 0x14)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = FUN_005701b0(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = FUN_00565d20(this,local_8,local_14);
  }
  return local_8 + 1;
}
#undef local_14
#undef local_8

// FUN_00564ab0 @ 0x00564ab0 (SporeApp(V2).c:168171)
void * FUN_00564ab0(void *this, void *param_1, int *param_2)
{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if ((int)local_10[4] < *param_2) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  if ((local_8 == (undefined4 *)((int)this + 4)) || (*param_2 < (int)local_8[4])) {
    eastl_rbtree_iterator_rbtree_iterator(param_1,(int)this + 4);
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  }
  return param_1;
}

// FUN_00564b50 @ 0x00564b50 (SporeApp(V2).c:168199)
void * FUN_00564b50(void *this, void *param_1, uint *param_2)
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
  if ((local_8 == (undefined4 *)((int)this + 4)) || (*param_2 < (uint)local_8[4])) {
    eastl_rbtree_iterator_rbtree_iterator(param_1,(int)this + 4);
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  }
  return param_1;
}

// FUN_00564bf0 @ 0x00564bf0 (SporeApp(V2).c:168227)
void * FUN_00564bf0(void *this, void *param_1, float *param_2)
{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if (*param_2 < (float)local_10[4] || *param_2 == (float)local_10[4]) {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
    else {
      local_10 = (undefined4 *)*local_10;
    }
  }
  if ((local_8 == (undefined4 *)((int)this + 4)) ||
     (*param_2 <= (float)local_8[4] && (float)local_8[4] != *param_2)) {
    eastl_rbtree_iterator_rbtree_iterator(param_1,(int)this + 4);
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  }
  return param_1;
}

// FUN_00564cb0 @ 0x00564cb0 (SporeApp(V2).c:168256) [ci_lift]
int FUN_00564cb0_ghidra(int param_1)
{
  FUN_004b5980(param_1);
  return param_1;
}

// FUN_00564cd0 @ 0x00564cd0 (SporeApp(V2).c:168265)
void FUN_00564cd0(void *param_1)
{
  eastl_rbtree_DoNukeSubtree_566ce0(param_1,*(undefined4 **)((int)param_1 + 0xc));
  *(int *)((int)param_1 + 4) = (int)param_1 + 4;
  *(int *)((int)param_1 + 8) = (int)param_1 + 4;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  return;
}

// FUN_00564d20 @ 0x00564d20 (SporeApp(V2).c:168279) [frame]
void * FUN_00564d20(void *this, void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  puVar1 = eastl_rbtree_upper_bound(this,local_8,param_2);
  puVar2 = FUN_004b5e90(this,local_c,param_2);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar2);
  eastl_rbtree_iterator_rbtree_iterator_5673e0((void *)((int)param_1 + 4),puVar1);
  return param_1;
}
#undef local_c
#undef local_8

// FUN_00564d80 @ 0x00564d80 (SporeApp(V2).c:168296)
void FUN_00564d80(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    if (this_00 != (void *)0x0) {
      Elem28_Elem28(this_00,param_1);
    }
  }
  else {
    eastl_vector2_DoInsertValue(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00564df0 @ 0x00564df0 (SporeApp(V2).c:168318)
undefined4 * FUN_00564df0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (param_1 + 10 < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_18 = param_1;
    local_14 = param_1;
    while (local_14 = local_14 + 10, local_14 != puVar1) {
      Elem28_operator_assign(local_18,local_14);
      local_18 = local_18 + 10;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x28;
  FUN_004e1780((uint *)(*(int *)((int)this + 4) + 0x14));
  return param_1;
}

// FUN_00564ea0 @ 0x00564ea0 (SporeApp(V2).c:168341) [vcall_this]
undefined4 FUN_00564ea0(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3a212ac,this);
  }
  return uVar1;
}

// FUN_00564ed0 @ 0x00564ed0 (SporeApp(V2).c:168357) [vcall_this]
undefined4 FUN_00564ed0(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x670da17);
  }
  return local_14;
}

// FUN_00564f20 @ 0x00564f20 (SporeApp(V2).c:168373) [vcall_this]
undefined4 FUN_00564f20(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x670da17,this);
  }
  return uVar1;
}

// FUN_00564f50 @ 0x00564f50 (SporeApp(V2).c:168389)
int FUN_00564f50(int *param_1)
{
  return *param_1 + 0x10;
}

// FUN_00564f70 @ 0x00564f70 (SporeApp(V2).c:168397)
void FUN_00564f70(void *this, undefined4 param_1)
{
  *(code **)this = FUN_005672d0;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_00564f90 @ 0x00564f90 (SporeApp(V2).c:168407) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00564f90_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_0068f9f0(this,FUN_00567310,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00564fb0 @ 0x00564fb0 (SporeApp(V2).c:168416) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00564fb0_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_0068f9f0(this,FUN_005672d0,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00564fd0 @ 0x00564fd0 (SporeApp(V2).c:168425)
void FUN_00564fd0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x10) {
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00565040 @ 0x00565040 (SporeApp(V2).c:168440)
int * FUN_00565040(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00568840(*(uint **)this,*(int *)((int)this + 4),param_2);
  iVar2 = FUN_00548860(this,puVar1,param_2);
  *param_1 = iVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005650b0 @ 0x005650b0 (SporeApp(V2).c:168455) [ci_lift, frame]
void FUN_005650b0_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
#define local_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_005659e0(param_4,&local_10);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_8,&local_10);
  while (local_8 != local_c) {
    iVar1 = FUN_00564f50(&local_8);
    local_24 = (int *)(iVar1 + 4);
    local_14 = *local_24;
    local_1c = *(undefined4 *)(iVar1 + 8);
    local_20 = *param_1;
    local_18 = param_1[1];
    FUN_004769b0((undefined4 *)((int)this + 0x15c),*(void **)((int)this + 0x15c),
                 *(void **)((int)this + 0x160));
    FUN_00565f50((void *)((int)this + 0x15c),
                 (param_1[1] - *param_1 >> 2) + (local_24[1] - *local_24 >> 2));
    local_28 = *(uint **)((int)this + 0x15c);
    local_2c = (void *)((int)this + 0x15c);
    eastl_set_union(local_34,(uint *)*param_1,(uint *)param_1[1],(uint *)*local_24,(uint *)local_24[1],
                 local_2c,local_28);
    FUN_00565df0(param_1,(uint *)((int)this + 0x15c));
    FUN_00422c50(&local_8);
  }
  return;
}
#undef local_34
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

// FUN_00565210 @ 0x00565210 (SporeApp(V2).c:168497) [ci_lift, frame]
void FUN_00565210_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
#define local_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00565a30(param_4,&local_10);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_8,&local_10);
  while (local_8 != local_c) {
    iVar1 = FUN_00564f50(&local_8);
    local_24 = (int *)(iVar1 + 4);
    local_14 = *local_24;
    local_1c = *(undefined4 *)(iVar1 + 8);
    local_20 = *param_1;
    local_18 = param_1[1];
    FUN_004769b0((undefined4 *)((int)this + 0x15c),*(void **)((int)this + 0x15c),
                 *(void **)((int)this + 0x160));
    FUN_00565f50((void *)((int)this + 0x15c),
                 (param_1[1] - *param_1 >> 2) + (local_24[1] - *local_24 >> 2));
    local_28 = *(uint **)((int)this + 0x15c);
    local_2c = (void *)((int)this + 0x15c);
    eastl_set_union(local_34,(uint *)*param_1,(uint *)param_1[1],(uint *)*local_24,(uint *)local_24[1],
                 local_2c,local_28);
    FUN_00565df0(param_1,(uint *)((int)this + 0x15c));
    FUN_00422c50(&local_8);
  }
  return;
}
#undef local_34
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

// FUN_00565500 @ 0x00565500 (SporeApp(V2).c:168602)
void FUN_00565500(void *this, int *param_1, uint *param_2, int param_3)
{
  char cVar1;
  
  if (param_3 != 0) {
    cVar1 = FUN_00558b20((int)param_2);
    if (cVar1 == '\0') {
      FUN_00562280(this,param_1,param_2);
      param_2 = param_2 + 9;
      param_3 = param_3 + -1;
    }
  }
  SP_FunctionalMatch_ConstraintList_AddRange(this,param_1,param_2,param_3);
  return;
}

// FUN_00565560 @ 0x00565560 (SporeApp(V2).c:168621)
void FUN_00565560(void *this, int *param_1, uint *param_2, uint *param_3, int param_4)
{
  char cVar1;
  
  if (param_4 != 0) {
    cVar1 = FUN_00558b20((int)param_3);
    if (cVar1 == '\0') {
      FUN_00562280(this,param_1,param_3);
      param_3 = param_2;
      param_4 = param_4 + -1;
      param_2 = param_2 + 9;
    }
  }
  SP_FunctionalMatch_ConstraintList_AddRange_567600(this,param_1,param_2,param_3,param_4);
  return;
}

// FUN_005655f0 @ 0x005655f0 (SporeApp(V2).c:168641) [frame]
void FUN_005655f0(void *this, int *param_1, uint *param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  uint *puVar1;
#define local_4c GHIDRA_FARR(undefined1, [16], 0x4c)
#define local_3c GHIDRA_FARR(uint, [5], 0x3c)
#define local_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  puVar1 = FUN_00558960(local_28,0x54a32960,0,1);
  FUN_00562280(this,param_1,puVar1);
  FUN_004e1780(local_18);
  SP_FunctionalMatch_ConstraintList_AddRange(this,param_1,param_2,param_3);
  puVar1 = FUN_00558960(local_4c,0xcd6e902c,0,0);
  FUN_005623f0(this,param_1,puVar1);
  FUN_004e1780(local_3c);
  return;
}
#undef local_4c
#undef local_3c
#undef local_28
#undef local_18

// FUN_00565660 @ 0x00565660 (SporeApp(V2).c:168662) [frame]
void FUN_00565660(void *this, int *param_1, uint *param_2, uint *param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  uint *puVar1;
#define local_50 GHIDRA_FARR(undefined1, [16], 0x50)
#define local_40 GHIDRA_FARR(uint, [6], 0x40)
#define local_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  puVar1 = FUN_00558960(local_28,0x54a32960,0,1);
  FUN_00562280(this,param_1,puVar1);
  FUN_004e1780(local_18);
  SP_FunctionalMatch_ConstraintList_AddRange_567600(this,param_1,param_2,param_3,param_4);
  puVar1 = FUN_00558960(local_50,0xcd6e902c,0,0);
  FUN_005623f0(this,param_1,puVar1);
  FUN_004e1780(local_40);
  return;
}
#undef local_50
#undef local_40
#undef local_28
#undef local_18

// FUN_005656f0 @ 0x005656f0 (SporeApp(V2).c:168683) [frame]
void FUN_005656f0(int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  FUN_00420050(local_14,param_1 + 2);
  while (local_14[0] != param_1[6]) {
    eastl_DequeIterator2_operator_inc(local_14);
  }
  FUN_00501ef0(param_1);
  return;
}
#undef local_14

// FUN_00565740 @ 0x00565740 (SporeApp(V2).c:168698)
void * FUN_00565740(void *this, void *param_1)
{
  FUN_00420050(param_1,(undefined4 *)((int)this + 8));
  return param_1;
}

// FUN_00565760 @ 0x00565760 (SporeApp(V2).c:168707)
void * FUN_00565760(void *this, void *param_1)
{
  FUN_00420050(param_1,(undefined4 *)((int)this + 0x18));
  return param_1;
}

// FUN_00565780 @ 0x00565780 (SporeApp(V2).c:168716)
int FUN_00565780(int param_1)
{
  return ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x14) >> 2) + -1) * 0x20 +
         (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c) >> 3) +
         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8) >> 3);
}

// FUN_005657e0 @ 0x005657e0 (SporeApp(V2).c:168726) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_005657e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
  
  piVar1 = FUN_005677a0(local_14,(int *)(param_1 + 0x18));
  return (undefined4)FUN_005658b0(piVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_00565810 @ 0x00565810 (SporeApp(V2).c:168739)
void FUN_00565810(int param_1)
{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    eastl_deque2_DoPopBack(param_1);
  }
  else {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -8;
  }
  return;
}

// FUN_00565850 @ 0x00565850 (SporeApp(V2).c:168753) [ci_lift, frame, regvars, stackref]
void * FUN_00565850_ghidra(void *this, void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffb0;
  undefined4 *puVar1;
  int in_stack_ffffffb0;
#define local_2c GHIDRA_FARR(undefined1, [23], 0x2c)
#define local_15 GHIDRA_FVAR(undefined1, 0x15)
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
  
  eastl_deque_multiset_upper_bound(this,local_14,param_2);
  local_15 = 1;
  FUN_00420050(&stack0xffffffb0,local_14);
  puVar1 = eastl_deque2_insert(this,local_2c,in_stack_ffffffb0);
  FUN_00420050(param_1,puVar1);
  *(undefined1 *)((int)param_1 + 0x10) = local_15;
  return param_1;
}
#undef local_2c
#undef local_15
#undef local_14

// FUN_005658b0 @ 0x005658b0 (SporeApp(V2).c:168773)
undefined4 FUN_005658b0(undefined4 *param_1)
{
  return *param_1;
}

// FUN_005658c0 @ 0x005658c0 (SporeApp(V2).c:168781)
undefined4 * FUN_005658c0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00571640(param_1 + 4);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}

// Elem28_Elem28 @ 0x00565920 (SporeApp(V2).c:168796)
undefined4 * Elem28_Elem28(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  eastl_ConstraintVector_ConstraintVector((void *)((int)this + 0x14),param_1 + 5);
  return this;
}

// FUN_005659a0 @ 0x005659a0 (SporeApp(V2).c:168816)
void * FUN_005659a0(void *this, int param_1)
{
  FUN_00568110(this,param_1);
  return this;
}

// FUN_005659c0 @ 0x005659c0 (SporeApp(V2).c:168825)
void * FUN_005659c0(void *this, int param_1)
{
  FUN_00568320(this,param_1);
  return this;
}

// FUN_005659e0 @ 0x005659e0 (SporeApp(V2).c:168834) [ci_lift, frame, regvars, stackref]
void * FUN_005659e0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000008;
  undefined4 stack0x0000000c;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [3], 0x10)
  
  FUN_004e89c0(this,local_10,(int *)&stack0x0000000c);
  FUN_004e89c0(this,&local_14,(int *)&stack0x00000008);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_14);
  eastl_rbtree_iterator_rbtree_iterator_5673e0((void *)((int)param_1 + 4),local_10);
  return param_1;
}
#undef local_14
#undef local_10

// FUN_00565a30 @ 0x00565a30 (SporeApp(V2).c:168849) [ci_lift, frame, regvars, stackref]
void * FUN_00565a30_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000008;
  undefined4 stack0x0000000c;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [3], 0x10)
  
  FUN_00566880(this,local_10,(float *)&stack0x0000000c);
  FUN_00566880(this,&local_14,(float *)&stack0x00000008);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_14);
  eastl_rbtree_iterator_rbtree_iterator_5673e0((void *)((int)param_1 + 4),local_10);
  return param_1;
}
#undef local_14
#undef local_10

// FUN_00565a80 @ 0x00565a80 (SporeApp(V2).c:168864)
undefined4 * FUN_00565a80(void *this, uint *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00566060(*(void **)this,*(uint **)((int)this + 4),param_1);
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  return this;
}

// FUN_00565ac0 @ 0x00565ac0 (SporeApp(V2).c:168877)
int FUN_00565ac0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 2) * 4;
}

// FUN_00565b50 @ 0x00565b50 (SporeApp(V2).c:168900)
undefined4 * FUN_00565b50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_24;
  
  local_24 = FUN_004e4fd0(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; local_24 < puVar1; local_24 = local_24 + 9) {
    FUN_004e4310(local_24,0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x24) * -0x24
  ;
  return param_1;
}

// FUN_00565be0 @ 0x00565be0 (SporeApp(V2).c:168918)
int * FUN_00565be0(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_3c;
  
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar1 * 0xc,4,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0xc + *(int *)this;
  puVar2 = FUN_0050eb40((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00565c80 @ 0x00565c80 (SporeApp(V2).c:168942)
int FUN_00565c80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
    }
  }
  else {
    FUN_00567e70(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 3) * 8;
}

// FUN_00565d20 @ 0x00565d20 (SporeApp(V2).c:168968)
uint * FUN_00565d20(void *this, uint *param_1, uint *param_2)
{
  int *local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_005701b0(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_005701b0(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)FUN_00565c80(this,local_8,param_2);
  }
  return local_8;
}

// FUN_00565df0 @ 0x00565df0 (SporeApp(V2).c:168990)
void FUN_00565df0(void *this, uint *param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)this;
  *(uint *)this = *param_1;
  *param_1 = uVar1;
  uVar1 = *(uint *)((int)this + 4);
  *(uint *)((int)this + 4) = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(uint *)((int)this + 8);
  *(uint *)((int)this + 8) = param_1[2];
  param_1[2] = uVar1;
  return;
}

// FUN_00565f50 @ 0x00565f50 (SporeApp(V2).c:169009)
void FUN_00565f50(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_30;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      local_30 = (void *)0x0;
    }
    else {
      local_30 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
    }
    memcpy(local_30,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_30;
    *(void **)((int)this + 4) = (void *)((int)local_30 + (*(int *)((int)this + 4) - iVar1 >> 2) * 4)
    ;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 4;
  }
  return;
}

// FUN_00566060 @ 0x00566060 (SporeApp(V2).c:169037) [frame]
int FUN_00566060(void *this, uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  if (((param_1 == *(uint **)((int)this + 4)) || (*param_2 < *param_1)) &&
     ((param_1 == *(uint **)this || (param_1[-1] < *param_2)))) {
    iVar1 = FUN_00554f20(this,param_1,param_2);
  }
  else {
    piVar2 = FUN_00554020(this,local_c,param_2);
    iVar1 = *piVar2;
  }
  return iVar1;
}
#undef local_c

// FUN_005660e0 @ 0x005660e0 (SporeApp(V2).c:169059)
void * FUN_005660e0(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_4c;
  void *local_24;
  undefined4 *local_20;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_24 = param_1;
  for (local_20 = param_2; local_20 != puVar1; local_20 = local_20 + 0x14) {
    Record50_operator_assign(local_24,local_20);
    local_24 = (void *)((int)local_24 + 0x50);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_4c = local_24; local_4c < pvVar2; local_4c = (void *)((int)local_4c + 0x50)) {
    FUN_00553fb0((uint *)((int)local_4c + 0x2c));
    FUN_00564470((uint *)((int)local_4c + 0x10));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x50) * -0x50
  ;
  return param_1;
}

// FUN_005661b0 @ 0x005661b0 (SporeApp(V2).c:169086)
void FUN_005661b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_cc;
  int local_c8;
  void *local_3c;
  undefined4 *local_38;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_c8 = (*(int *)((int)this + 4) - *(int *)this) / 0x50;
    if (local_c8 == 0) {
      local_c8 = 1;
    }
    else {
      local_c8 = local_c8 << 1;
    }
    if (local_c8 == 0) {
      local_cc = (void *)0x0;
    }
    else {
      local_cc = (void *)FUN_0042dee0((int)this + 0xc,local_c8 * 0x50,8,0);
    }
    pvVar2 = FUN_00566490(*(undefined4 **)this,param_1,local_cc);
    if (pvVar2 != (void *)0x0) {
      Record50_Record50(pvVar2,param_2);
    }
    pvVar2 = FUN_00566490(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x50));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_cc;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_c8 * 0x50 + (int)local_cc);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0x14;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      Record50_Record50(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x50));
    }
    local_3c = *(void **)((int)this + 4);
    local_38 = (undefined4 *)(*(int *)((int)this + 4) + -0x50);
    while (local_38 != param_1) {
      local_38 = local_38 + -0x14;
      local_3c = (void *)((int)local_3c + -0x50);
      Record50_operator_assign(local_3c,local_38);
    }
    Record50_operator_assign(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x50;
  }
  return;
}

// FUN_00566430 @ 0x00566430 (SporeApp(V2).c:169147)
void FUN_00566430(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00566490 @ 0x00566490 (SporeApp(V2).c:169160)
void * FUN_00566490(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_24;
  undefined4 *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x14) {
    if (local_24 != (void *)0x0) {
      Record50_Record50(local_24,local_20);
    }
    local_24 = (void *)((int)local_24 + 0x50);
  }
  FUN_005680a0((int)param_1,(int)param_2,(int)param_3);
  return local_24;
}

// FUN_00566510 @ 0x00566510 (SporeApp(V2).c:169179)
undefined4 * FUN_00566510(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = param_2;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  FUN_00422c50(&param_2);
  RBTreeErase(piVar1,(int *)((int)this + 4));
  FUN_00f47380((int)piVar1);
  *param_1 = param_2;
  return param_1;
}

// FUN_00566570 @ 0x00566570 (SporeApp(V2).c:169197) [ci_lift, frame, regvars, stackref]
void * FUN_00566570_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_8,(undefined4 *)&stack0x00000008);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  FUN_00422c50((undefined4 *)&stack0x00000008);
  RBTreeErase(local_8,(int *)((int)this + 4));
  FUN_00553fb0((uint *)(local_8 + 5));
  FUN_00f47380((int)local_8);
  eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,(undefined4 *)&stack0x00000008);
  return param_1;
}
#undef local_8

// FUN_00566600 @ 0x00566600 (SporeApp(V2).c:169214) [frame]
void * FUN_00566600(void *this, void *param_1, int *param_2)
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
    local_5 = *param_2 < local_14[4];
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
      FUN_005681f0(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if (local_c[4] < *param_2) {
    FUN_005681f0(this,&local_20,local_18,param_2,'\0');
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

// FUN_00566740 @ 0x00566740 (SporeApp(V2).c:169270) [frame]
void * FUN_00566740(void *this, void *param_1, uint *param_2)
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
      FUN_00568290(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_00568290(this,&local_20,local_18,param_2,'\0');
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

// FUN_00566880 @ 0x00566880 (SporeApp(V2).c:169326)
void * FUN_00566880(void *this, void *param_1, float *param_2)
{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if (*param_2 < (float)local_10[4] || *param_2 == (float)local_10[4]) {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
    else {
      local_10 = (undefined4 *)*local_10;
    }
  }
  eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  return param_1;
}

// FUN_00566900 @ 0x00566900 (SporeApp(V2).c:169351)
void FUN_00566900(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00566900((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00553fb0(param_1 + 5);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// eastl_rbtree_DoInsertKey @ 0x00566970 (SporeApp(V2).c:169368) [frame]
void * eastl_rbtree_DoInsertKey(void *this, void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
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
    fVar1 = (float)local_14[4];
    local_5 = *param_2 <= fVar1 && fVar1 != *param_2;
    local_c = local_14;
    if (*param_2 <= fVar1 && fVar1 != *param_2) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_00568400(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if (*param_2 < (float)local_c[4] || *param_2 == (float)local_c[4]) {
    local_23 = 0;
    puVar2 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar2);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  else {
    FUN_00568400(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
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

// eastl_rbtree_DoNukeSubtree_566ad0 @ 0x00566ad0 (SporeApp(V2).c:169426)
void eastl_rbtree_DoNukeSubtree_566ad0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl_rbtree_DoNukeSubtree_566ad0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_005684b0((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00566b10 @ 0x00566b10 (SporeApp(V2).c:169442) [frame]
void * FUN_00566b10(void *this, void *param_1, uint *param_2)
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
      FUN_00568500(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_00568500(this,&local_20,local_18,param_2,'\0');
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

// eastl_rbtree_iterator_rbtree_iterator @ 0x00566c50 (SporeApp(V2).c:169498)
undefined4 * eastl_rbtree_iterator_rbtree_iterator(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  return this;
}

// eastl_rbtree_upper_bound @ 0x00566c70 (SporeApp(V2).c:169507)
void * eastl_rbtree_upper_bound(void *this, void *param_1, uint *param_2)
{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if (*param_2 < (uint)local_10[4]) {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
    else {
      local_10 = (undefined4 *)*local_10;
    }
  }
  eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  return param_1;
}

// eastl_rbtree_DoNukeSubtree_566ce0 @ 0x00566ce0 (SporeApp(V2).c:169530)
void eastl_rbtree_DoNukeSubtree_566ce0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl_rbtree_DoNukeSubtree_566ce0(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00568590(this,(int)param_1);
    param_1 = puVar1;
  }
  return;
}

// eastl_rbtree_multi_DoInsertKey @ 0x00566d20 (SporeApp(V2).c:169546)
void * eastl_rbtree_multi_DoInsertKey(void *this, void *param_1, uint *param_2)
{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    local_8 = local_10;
    if (*param_2 < (uint)local_10[4]) {
      local_10 = (undefined4 *)local_10[1];
    }
    else {
      local_10 = (undefined4 *)*local_10;
    }
  }
  FUN_005685f0(this,param_1,local_8,param_2,'\0');
  return param_1;
}

// eastl_vector2_DoDestroyValues @ 0x00566da0 (SporeApp(V2).c:169571)
void eastl_vector2_DoDestroyValues(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x28) {
    FUN_004e1780((uint *)(param_1 + 0x14));
  }
  return;
}

// eastl_vector2_DoInsertValue @ 0x00566df0 (SporeApp(V2).c:169582)
void eastl_vector2_DoInsertValue(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_d0;
  int local_cc;
  void *local_3c;
  undefined4 *local_38;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_cc = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    if (local_cc == 0) {
      local_cc = 1;
    }
    else {
      local_cc = local_cc << 1;
    }
    if (local_cc == 0) {
      local_d0 = (void *)0x0;
    }
    else {
      local_d0 = (void *)FUN_0042dee0((int)this + 0xc,local_cc * 0x28,4,0);
    }
    pvVar2 = FUN_00568680(*(undefined4 **)this,param_1,local_d0);
    if (pvVar2 != (void *)0x0) {
      Elem28_Elem28(pvVar2,param_2);
    }
    pvVar2 = FUN_00568680(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x28));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_d0;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_cc * 0x28 + (int)local_d0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 10;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      Elem28_Elem28(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x28));
    }
    local_3c = *(void **)((int)this + 4);
    local_38 = (undefined4 *)(*(int *)((int)this + 4) + -0x28);
    while (local_38 != param_1) {
      local_38 = local_38 + -10;
      local_3c = (void *)((int)local_3c + -0x28);
      Elem28_operator_assign(local_3c,local_38);
    }
    Elem28_operator_assign(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
  }
  return;
}

// FUN_00567070 @ 0x00567070 (SporeApp(V2).c:169643)
void FUN_00567070(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// eastl_pair_pair @ 0x005670d0 (SporeApp(V2).c:169656)
undefined4 * eastl_pair_pair(void *this, undefined4 *param_1, int param_2)
{
  *(undefined4 *)this = *param_1;
  FUN_00568110((void *)((int)this + 4),param_2);
  return this;
}

// eastl_pair_pair_567110 @ 0x00567110 (SporeApp(V2).c:169666)
undefined4 * eastl_pair_pair_567110(void *this, undefined4 *param_1, int *param_2)
{
  *(undefined4 *)this = *param_1;
  FUN_0050d440((void *)((int)this + 4),param_2);
  return this;
}

// eastl_pair_pair_567150 @ 0x00567150 (SporeApp(V2).c:169676)
undefined4 * eastl_pair_pair_567150(void *this, undefined4 *param_1, int param_2)
{
  *(undefined4 *)this = *param_1;
  FUN_00568320((void *)((int)this + 4),param_2);
  return this;
}

// eastl_lower_bound @ 0x00567190 (SporeApp(V2).c:169686)
uint * eastl_lower_bound(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1] < *param_3) {
      param_1 = param_1 + iVar1 + 1;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// eastl_hashtable_DoAllocateNode_567200 @ 0x00567200 (SporeApp(V2).c:169705)
undefined4 * eastl_hashtable_DoAllocateNode_567200(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0xc,4,0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_1[1];
    *puVar2 = *param_1;
    puVar2[1] = uVar1;
  }
  puVar2[2] = 0;
  return puVar2;
}

// eastl_hashtable_DoAllocateBuckets_567260 @ 0x00567260 (SporeApp(V2).c:169723)
void * eastl_hashtable_DoAllocateBuckets_567260(int param_1)
{
  void *_Dst;
  
  _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4 + 4,"Editor",0);
  memset(_Dst,0,param_1 << 2);
  *(undefined4 *)((int)_Dst + param_1 * 4) = 0xffffffff;
  return _Dst;
}

// FUN_005672d0 @ 0x005672d0 (SporeApp(V2).c:169736)
void FUN_005672d0(void *param_1, void *param_2)
{
  FUN_0055f7a0(param_2,param_1);
  return;
}

// FUN_00567310 @ 0x00567310 (SporeApp(V2).c:169745)
void FUN_00567310(void *param_1, void *param_2)
{
  FUN_0055f8e0(param_2,param_1);
  return;
}

// eastl_vector2_insert @ 0x00567350 (SporeApp(V2).c:169754)
int eastl_vector2_insert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 2) * 4;
}

// eastl_rbtree_iterator_rbtree_iterator_5673e0 @ 0x005673e0 (SporeApp(V2).c:169777)
undefined4 * eastl_rbtree_iterator_rbtree_iterator_5673e0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  return this;
}

// SP_FunctionalMatch_ConstraintList_AddRange @ 0x005675a0 (SporeApp(V2).c:169832)
void SP_FunctionalMatch_ConstraintList_AddRange(void *this, int *param_1, uint *param_2, int param_3)
{
  bool bVar1;
  char cVar2;
  
  for (; (bVar1 = FUN_00526430(param_1), !bVar1 && (param_3 != 0)); param_3 = param_3 + -1) {
    cVar2 = FUN_00558b20((int)param_2);
    if (cVar2 != '\0') {
      return;
    }
    FUN_005623f0(this,param_1,param_2);
    param_2 = param_2 + 9;
  }
  return;
}

// SP_FunctionalMatch_ConstraintList_AddRange_567600 @ 0x00567600 (SporeApp(V2).c:169851)
void SP_FunctionalMatch_ConstraintList_AddRange_567600(void *this, int *param_1, uint *param_2, uint *param_3, int param_4)
{
  bool bVar1;
  char cVar2;
  
  for (; (bVar1 = FUN_00526430(param_1), !bVar1 && (param_4 != 0)); param_4 = param_4 + -1) {
    cVar2 = FUN_00558b20((int)param_3);
    if (cVar2 != '\0') {
      return;
    }
    FUN_005623f0(this,param_1,param_3);
    param_3 = param_2;
    param_2 = param_2 + 9;
  }
  return;
}

// FUN_00567680 @ 0x00567680 (SporeApp(V2).c:169871) [ci_lift]
void * FUN_00567680_ghidra(void *param_1)
{
  FUN_00569210(param_1,0);
  return param_1;
}

// eastl_deque2_insert @ 0x005676a0 (SporeApp(V2).c:169880) [ci_lift, regvars, stackref]
void * FUN_005676a0_ghidra(void *this, void *param_1, int param_2)
{
  undefined4 stack0xffffffdc;
  undefined4 *in_stack_00000018;
  int in_stack_ffffffdc;
  int in_stack_ffffffe0;
  int in_stack_ffffffe4;
  int in_stack_ffffffe8;
  
  if (param_2 == *(int *)((int)this + 0x18)) {
    FUN_00568f70(this,in_stack_00000018);
    FUN_005677a0(param_1,(int *)((int)this + 0x18));
  }
  else if (param_2 == *(int *)((int)this + 8)) {
    FUN_00568f00(this,in_stack_00000018);
    FUN_00420050(param_1,(undefined4 *)((int)this + 8));
  }
  else {
    FUN_00420050(&stack0xffffffdc,&param_2);
    FUN_00568ff0(this,param_1,in_stack_ffffffdc,in_stack_ffffffe0,in_stack_ffffffe4,
                 in_stack_ffffffe8,in_stack_00000018);
  }
  return param_1;
}

// eastl_deque2_DoPopBack @ 0x00567740 (SporeApp(V2).c:169907)
void eastl_deque2_DoPopBack(int param_1)
{
  FUN_00569260(*(int *)(param_1 + 0x1c));
  FUN_00569340((void *)(param_1 + 0x18),(undefined4 *)(*(int *)(param_1 + 0x24) + -4));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20) + -8;
  return;
}

// FUN_00567780 @ 0x00567780 (SporeApp(V2).c:169918)
int FUN_00567780(int param_1)
{
  return param_1 + 0x28;
}

// FUN_005677a0 @ 0x005677a0 (SporeApp(V2).c:169926)
int * FUN_005677a0(void *this, int *param_1)
{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  FUN_005692d0(this);
  return this;
}

// eastl_DequeIterator2_operator_inc @ 0x005677f0 (SporeApp(V2).c:169939)
int * eastl_DequeIterator2_operator_inc(int *param_1)
{
  *param_1 = *param_1 + 8;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x100;
    *param_1 = param_1[1];
  }
  return param_1;
}

// eastl_deque_multiset_upper_bound @ 0x00567860 (SporeApp(V2).c:169954) [ci_lift, frame, regvars, stackref]
void * FUN_00567860_ghidra(void *this, void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  int in_stack_ffffffc8;
  int in_stack_ffffffcc;
  int iVar1;
  undefined1 *puVar2;
#define auStack_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  uStack_14 = (uint)*(byte *)((int)this + 0x2c);
  uStack_18 = param_2;
  puVar2 = auStack_28;
  iVar1 = 0x567881;
  local_10 = this;
  FUN_00565760(this,auStack_28);
  FUN_00565740(local_10,&stack0xffffffc8);
  FUN_00569380(param_1,in_stack_ffffffc8,in_stack_ffffffcc,iVar1,(int)puVar2);
  return param_1;
}
#undef auStack_28
#undef uStack_18
#undef uStack_14
#undef local_10

// Record50_Record50 @ 0x005678b0 (SporeApp(V2).c:169979)
undefined4 * Record50_Record50(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_00565be0((void *)((int)this + 0x10),param_1 + 4);
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  FUN_0050d440((void *)((int)this + 0x2c),param_1 + 0xb);
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  return this;
}

// Record50_operator_assign @ 0x00567970 (SporeApp(V2).c:169997)
undefined4 * Record50_operator_assign(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_00569690((void *)((int)this + 0x10),param_1 + 4);
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  FUN_0054afe0((void *)((int)this + 0x2c),param_1 + 0xb);
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  return this;
}

// Elem28_operator_assign @ 0x00567a10 (SporeApp(V2).c:170015)
undefined4 * Elem28_operator_assign(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_004e4410((void *)((int)this + 0x14),param_1 + 5);
  return this;
}

// FUN_00567a90 @ 0x00567a90 (SporeApp(V2).c:170035) [frame]
void FUN_00567a90(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x100);
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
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
      local_f8 = 1;
    }
    else {
      local_f8 = local_24 << 1;
    }
    local_2c = local_f8;
    if (local_24 + param_2 < local_f8) {
      local_fc = local_f8;
    }
    else {
      local_fc = local_24 + param_2;
    }
    local_1c = local_fc;
    if (local_fc == 0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      local_100 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_fc * 0xc,4,0);
    }
    local_28 = local_100;
    local_20 = FUN_0050f8b0(*(undefined4 **)this,param_1,local_100);
    FUN_00457450(local_20,param_2,param_3);
    local_20 = FUN_0050f8b0(param_1,*(undefined4 **)((int)this + 4),local_20 + param_2 * 3);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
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
      FUN_00512050(&local_30,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0xc),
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
      FUN_00457450(*(undefined4 **)((int)this + 4),param_2 - local_18,&local_14);
      *(uint *)((int)this + 4) = (param_2 - local_18) * 0xc + *(int *)((int)this + 4);
      FUN_0050eb40(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_18 * 0xc + *(int *)((int)this + 4);
      for (local_98 = param_1; local_98 != local_8; local_98 = local_98 + 3) {
        *local_98 = local_14;
        local_98[1] = local_10;
        local_98[2] = local_c;
      }
    }
  }
  return;
}
#undef local_100
#undef local_fc
#undef local_f8
#undef local_98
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

// FUN_00567e70 @ 0x00567e70 (SporeApp(V2).c:170132) [ci_lift, unknown_ret]
undefined4 FUN_00567e70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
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
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 3,4,0);
    }
    puVar2 = FUN_004554f0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
    }
    puVar2 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 4) + -4);
      *puVar2 = *(undefined4 *)(*(int *)((int)this + 4) + -8);
      puVar2[1] = uVar1;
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
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005680a0 @ 0x005680a0 (SporeApp(V2).c:170203)
int FUN_005680a0(int param_1, int param_2, int param_3)
{
  undefined4 local_30;
  undefined4 local_2c;
  
  local_30 = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 0x50) {
    FUN_00553fb0((uint *)(local_2c + 0x2c));
    FUN_00564470((uint *)(local_2c + 0x10));
    local_30 = local_30 + 0x50;
  }
  return local_30;
}

// FUN_00568110 @ 0x00568110 (SporeApp(V2).c:170220)
void * FUN_00568110(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 local_c;
  int *local_8;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)((int)this + 4) = (int)this + 4;
  *(int *)((int)this + 8) = (int)this + 4;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar1 = FUN_005699f0(this,*(int **)(param_1 + 0xc),(undefined4 *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar1;
    for (local_8 = *(int **)((int)this + 0xc); *local_8 != 0; local_8 = (int *)*local_8) {
    }
    *(int **)((int)this + 4) = local_8;
    for (local_c = *(int *)((int)this + 0xc); *(int *)(local_c + 4) != 0;
        local_c = *(int *)(local_c + 4)) {
    }
    *(int *)((int)this + 8) = local_c;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return this;
}

// FUN_005681f0 @ 0x005681f0 (SporeApp(V2).c:170254)
void * FUN_005681f0(void *this, void *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)FUN_00569980(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_00568290 @ 0x00568290 (SporeApp(V2).c:170277)
void * FUN_00568290(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_00569aa0(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_00568320 @ 0x00568320 (SporeApp(V2).c:170300)
void * FUN_00568320(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 local_c;
  int *local_8;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)((int)this + 4) = (int)this + 4;
  *(int *)((int)this + 8) = (int)this + 4;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar1 = FUN_00569b80(this,*(int **)(param_1 + 0xc),(undefined4 *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar1;
    for (local_8 = *(int **)((int)this + 0xc); *local_8 != 0; local_8 = (int *)*local_8) {
    }
    *(int **)((int)this + 4) = local_8;
    for (local_c = *(int *)((int)this + 0xc); *(int *)(local_c + 4) != 0;
        local_c = *(int *)(local_c + 4)) {
    }
    *(int *)((int)this + 8) = local_c;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return this;
}

// FUN_00568400 @ 0x00568400 (SporeApp(V2).c:170334)
void * FUN_00568400(void *this, void *param_1, undefined4 *param_2, float *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int local_10;
  
  if (((param_4 != '\0') || (param_2 == (undefined4 *)((int)this + 4))) ||
     (*param_3 <= (float)param_2[4] && (float)param_2[4] != *param_3)) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  piVar1 = (int *)FUN_00569b10(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_005684b0 @ 0x005684b0 (SporeApp(V2).c:170359)
void FUN_005684b0(int param_1)
{
  FUN_00566900(*(undefined4 **)(param_1 + 0x20));
  FUN_00f47380(param_1);
  return;
}

// FUN_00568500 @ 0x00568500 (SporeApp(V2).c:170369)
void * FUN_00568500(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_00569c30(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_00568590 @ 0x00568590 (SporeApp(V2).c:170394) [vcall_this]
void FUN_00568590(void *this, int param_1)
{
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 8))((void *)(*(int *)(param_1 + 0x14)), this);
  }
  FUN_00f47380(param_1);
  return;
}

// FUN_005685f0 @ 0x005685f0 (SporeApp(V2).c:170406)
void * FUN_005685f0(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_00569ca0(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_00568680 @ 0x00568680 (SporeApp(V2).c:170431)
void * FUN_00568680(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_3c;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 10) {
    if (local_20 != (void *)0x0) {
      Elem28_Elem28(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x28);
  }
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 10) {
    FUN_004e1780(local_3c + 5);
  }
  return local_20;
}

// FUN_00568740 @ 0x00568740 (SporeApp(V2).c:170453)
void FUN_00568740(void *this, void *param_1, int param_2)
{
  int iVar1;
  undefined4 local_58;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 == 0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_0042dee0((int)this + 0xc,iVar1 << 2,4,0);
  }
  *(undefined4 *)this = local_58;
  *(int *)((int)this + 8) = *(int *)this + iVar1 * 4;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
  FUN_00511f70(param_1,param_2,*(void **)this);
  return;
}

// FUN_005687d0 @ 0x005687d0 (SporeApp(V2).c:170475)
void FUN_005687d0(int param_1, uint param_2)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 8);
      FUN_00f47380(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_00568840 @ 0x00568840 (SporeApp(V2).c:170496)
uint * FUN_00568840(uint *param_1, int param_2, uint *param_3)
{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2 - (int)param_1 >> 4;
  while (local_8 = iVar3, 0 < local_8) {
    iVar3 = local_8 >> 1;
    puVar2 = param_1 + iVar3 * 4;
    if (((int)param_3[1] < (int)puVar2[1]) ||
       (((int)param_3[1] <= (int)puVar2[1] && (*param_3 <= *puVar2)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      param_1 = puVar2 + 4;
      iVar3 = local_8 - (iVar3 + 1);
    }
  }
  return param_1;
}

// FUN_005688f0 @ 0x005688f0 (SporeApp(V2).c:170525) [frame]
void FUN_005688f0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x158);
  int iVar1;
#define local_158 GHIDRA_FVAR(undefined4 *, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_2 != param_3) {
    local_8 = ((int)param_3 - (int)param_2) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < local_8) {
      local_20 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
      if (local_20 == 0) {
        local_150 = 1;
      }
      else {
        local_150 = local_20 << 1;
      }
      local_28 = local_150;
      if (local_20 + local_8 < local_150) {
        local_154 = local_150;
      }
      else {
        local_154 = local_20 + local_8;
      }
      local_18 = local_154;
      if (local_154 == 0) {
        local_158 = (undefined4 *)0x0;
      }
      else {
        local_158 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_154 * 0xc,4,0);
      }
      local_24 = local_158;
      local_1c = FUN_0050f8b0(*(undefined4 **)this,param_1,local_158);
      local_1c = FUN_0050eb40(param_2,param_3,local_1c);
      local_1c = FUN_0050f8b0(param_1,*(undefined4 **)((int)this + 4),local_1c);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = local_24;
      *(undefined4 **)((int)this + 4) = local_1c;
      *(undefined4 **)((int)this + 8) = local_24 + local_18 * 3;
    }
    else {
      local_10 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
      local_c = *(undefined4 **)((int)this + 4);
      if (local_8 < local_10) {
        FUN_00512050(local_30,(undefined4 *)(*(int *)((int)this + 4) + local_8 * -0xc),
                     *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = local_8 * 0xc + *(int *)((int)this + 4);
        local_58 = local_c;
        local_54 = local_c + local_8 * -3;
        while (local_54 != param_1) {
          local_58[-3] = local_54[-3];
          local_58[-2] = local_54[-2];
          local_58[-1] = local_54[-1];
          local_58 = local_58 + -3;
          local_54 = local_54 + -3;
        }
        local_64 = param_1;
        for (local_60 = param_2; local_60 != param_3; local_60 = local_60 + 3) {
          *local_64 = *local_60;
          local_64[1] = local_60[1];
          local_64[2] = local_60[2];
          local_64 = local_64 + 3;
        }
      }
      else {
        local_14 = param_2 + local_10 * 3;
        FUN_0050eb40(local_14,param_3,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = (local_8 - local_10) * 0xc + *(int *)((int)this + 4);
        FUN_0050eb40(param_1,local_c,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = local_10 * 0xc + *(int *)((int)this + 4);
        local_c8 = local_14;
        local_cc = param_1 + local_10 * 3;
        while (local_c8 != param_2) {
          local_cc[-3] = local_c8[-3];
          local_cc[-2] = local_c8[-2];
          local_cc[-1] = local_c8[-1];
          local_cc = local_cc + -3;
          local_c8 = local_c8 + -3;
        }
      }
    }
  }
  return;
}
#undef local_158
#undef local_154
#undef local_150
#undef local_cc
#undef local_c8
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00568d10 @ 0x00568d10 (SporeApp(V2).c:170632)
void FUN_00568d10(void *this, void *param_1, int param_2)
{
  uint uVar1;
  void *pvVar2;
  undefined4 local_68;
  undefined4 local_50;
  
  uVar1 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar1) {
    pvVar2 = Vec4Base_AllocCopyB(this,uVar1,param_1,param_2);
    for (local_50 = *(uint *)this; local_50 < *(uint *)((int)this + 4); local_50 = local_50 + 4) {
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = pvVar2;
    *(uint *)((int)this + 4) = *(int *)this + uVar1 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar1) {
    pvVar2 = (void *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4);
    memcpy(*(void **)this,param_1,(int)pvVar2 - (int)param_1);
    pvVar2 = FUN_00511f70(pvVar2,param_2,*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar2;
  }
  else {
    pvVar2 = memcpy(*(void **)this,param_1,param_2 - (int)param_1);
    pvVar2 = (void *)((int)pvVar2 + (param_2 - (int)param_1 >> 2) * 4);
    for (local_68 = pvVar2; local_68 < *(void **)((int)this + 4);
        local_68 = (void *)((int)local_68 + 4)) {
    }
    *(void **)((int)this + 4) = pvVar2;
  }
  return;
}

// FUN_00568f00 @ 0x00568f00 (SporeApp(V2).c:170671)
void FUN_00568f00(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    FUN_00569d20(this,param_1);
  }
  else {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -8;
    puVar1 = *(undefined4 **)((int)this + 8);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  return;
}

// FUN_00568f70 @ 0x00568f70 (SporeApp(V2).c:170694)
void FUN_00568f70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x18) + 8 == *(int *)((int)this + 0x20)) {
    FUN_00569dc0(this,param_1);
  }
  else {
    puVar1 = *(undefined4 **)((int)this + 0x18);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  return;
}
