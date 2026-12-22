/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00402ab0 @ 0x00402ab0 (SporeApp(V2).c:6622)
undefined4 FUN_00402ab0(undefined4 param_1)
{
  return param_1;
}

// FUN_00485b90 @ 0x00485b90 (SporeApp(V2).c:63564) [frame]
int * FUN_00485b90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(undefined1, [4], 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_18 = *(int *)(*(int *)this + 0x28);
  fVar3 = FUN_004adb00(local_18);
  local_14 = (float)fVar3;
  if (((*(uint *)(*(int *)this + 0xdc8) & 0x800) == 0) &&
     ((*(uint *)(*(int *)this + 0xdc8) & 0x100000) == 0)) {
    iVar1 = *(int *)this;
    local_24 = *(float *)(iVar1 + 0x48);
    local_20 = *(undefined4 *)(iVar1 + 0x4c);
    local_1c = *(undefined4 *)(iVar1 + 0x50);
    FUN_0044ae00(*(void **)this,&local_54,0,'\0','\0');
    local_3c = local_54;
    local_38 = local_50;
    local_34 = local_4c;
    pfVar2 = FUN_0041db10(local_7c,&local_24,&local_3c);
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    local_28 = pfVar2[2];
    local_14 = local_28;
    if ((*(uint *)(*(int *)this + 0xdcc) & 0x1000) != 0) {
      FUN_0044ae00(*(void **)this,local_70,1,'\0','\0');
      local_14 = ABS(fStack_6c) * 0.8;
    }
  }
  else {
    fVar3 = FUN_0043f250(*(void **)this);
    fVar4 = FUN_004adb00(local_18);
    local_14 = (float)(fVar4 + (float10)(float)(fVar3 * (float10)1.2));
  }
  iVar1 = *(int *)((int)this + 0x20);
  *param_1 = *(int *)((int)this + 0x1c);
  param_1[1] = iVar1;
  param_1[2] = (int)local_14;
  return param_1;
}
#undef local_7c
#undef local_70
#undef fStack_6c
#undef local_54
#undef local_50
#undef local_4c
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
#undef local_14

// FUN_00486910 @ 0x00486910 (SporeApp(V2).c:63911) [ci_lift, frame]
undefined1 FUN_00486910_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0xe0);
  char param_1 = (char)param_1_;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (*(int *)(*(int *)this + 0x28) != 0) {
    local_2c = 0.99;
    local_34 = *(int *)(*(int *)this + 0x28);
    fVar3 = FUN_004adaa0(local_34);
    local_38 = (float)(fVar3 * (float10)local_2c);
    if ((*(uint *)(*(int *)this + 0xdcc) & 0x2000) != 0) {
      fVar3 = FUN_007f9410(local_34);
      local_38 = (float)(fVar3 * (float10)local_2c);
    }
    fVar3 = FUN_004adb00(local_34);
    local_24 = (float)(fVar3 * (float10)local_2c);
    fVar3 = FUN_004adb40(local_34);
    local_30 = (float)(fVar3 * (float10)local_2c);
    fVar3 = FUN_0043f250(*(void **)this);
    local_28 = (float)fVar3;
    local_3c = 0.05;
    local_20 = *(float *)((int)this + 0x1c);
    local_1c = *(float *)((int)this + 0x20);
    local_18 = *(float *)((int)this + 0x24);
    if ((param_1 == '\0') && (*(int *)((int)this + 4) != 0)) {
      local_44 = *(int *)(*(int *)this + 0x28);
      local_40 = FUN_004ac480(local_44);
      if (local_40 != 0) {
        FUN_004a5d10(local_5c,local_40);
        pfVar1 = FUN_0041db10(local_90,&local_20,local_5c);
        local_84 = *pfVar1;
        local_80 = pfVar1[1];
        local_7c = pfVar1[2];
        FUN_00449c20(local_70,&local_84);
        fVar3 = (float10)FUN_004a5bd0(local_40);
        local_60 = (float)fVar3;
        pfVar1 = FUN_0041dca0(local_9c,local_70,&local_60);
        pfVar1 = FUN_0041dc10(local_a8,local_5c,pfVar1);
        local_50 = *pfVar1;
        local_4c = pfVar1[1];
        local_48 = pfVar1[2];
        pfVar1 = FUN_0041db10(local_c0,&local_20,&local_50);
        local_b4 = *pfVar1;
        local_b0 = pfVar1[1];
        local_ac = pfVar1[2];
        fVar3 = FUN_0040ae50();
        local_64 = (float)fVar3;
        if (local_64 < local_28 + local_3c) {
          local_c4 = local_28 + local_3c;
          pfVar1 = FUN_0041dca0(local_d0,local_70,&local_c4);
          pfVar1 = FUN_0041dc10(local_dc,&local_50,pfVar1);
          local_20 = *pfVar1;
          local_1c = pfVar1[1];
          local_18 = pfVar1[2];
          local_5 = 1;
        }
      }
    }
    FUN_00485b90(this,(int *)&local_14);
    if (local_18 < local_c) {
      local_20 = local_14;
      local_1c = local_10;
      local_18 = local_c;
      local_5 = 1;
    }
    if ((param_1 == '\0') &&
       (iVar2 = FUN_00493640(&local_20,local_38,local_24,local_30,(float *)0x0), iVar2 != 3)) {
      local_5 = 1;
    }
    *(float *)((int)this + 0x1c) = local_20;
    *(float *)((int)this + 0x20) = local_1c;
    *(float *)((int)this + 0x24) = local_18;
  }
  return local_5;
}
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_90
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_64
#undef local_60
#undef local_5c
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
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_00486e70 @ 0x00486e70 (SporeApp(V2).c:64063) [frame]
undefined1 FUN_00486e70(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  uint uVar2;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if ((param_1 != 0) && (*(int *)((int)this + 4) != 0)) {
    cVar1 = Summ_HasFlag3B3C(*(int *)this);
    if (cVar1 == '\0') {
      FUN_0043f5b0(*(void **)this,&local_14,*(float *)((int)this + 0x1c),
                   *(float *)((int)this + 0x20),*(float *)((int)this + 0x24),param_1);
      uVar2 = FUN_0041dd30(&local_14,(float *)((int)this + 0x1c));
      if ((uVar2 & 0xff) != 0) {
        FUN_00485930(this,local_14,local_10,local_c);
        local_5 = 1;
      }
    }
  }
  return local_5;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_004874c0 @ 0x004874c0 (SporeApp(V2).c:64253) [frame]
int FUN_004874c0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  bool bVar1;
  float *pfVar2;
  int iVar3;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (-0.001 <= *(float *)((int)this + 0x1c)) {
    if (*(float *)((int)this + 0x1c) <= 0.001) {
      local_54 = 0.0;
    }
    else {
      local_54 = 1.0;
    }
    local_50 = local_54;
  }
  else {
    local_50 = -1.0;
  }
  local_c = (int)local_50;
  iVar3 = local_c;
  if (((param_1 != '\0') && (local_c == 0)) &&
     (local_8 = local_c, bVar1 = FUN_00526430((int *)((int)this + 8)), iVar3 = local_c, !bVar1)) {
    pfVar2 = FUN_0041db10(local_30,(float *)(**(int **)((int)this + 8) + 0x1c),
                          (float *)((int)this + 0x1c));
    local_18 = *pfVar2;
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    if (-0.001 <= local_18) {
      if (local_18 <= 0.001) {
        local_5c = 0.0;
      }
      else {
        local_5c = 1.0;
      }
      local_58 = local_5c;
    }
    else {
      local_58 = -1.0;
    }
    local_c = (int)local_58;
    iVar3 = local_c;
    if (local_c == 0) {
      local_20 = 0;
      local_1c = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
      while ((iVar3 = local_c, local_20 < local_1c &&
             (iVar3 = FUN_004874c0(*(void **)(*(int *)((int)this + 8) + local_20 * 4),param_1),
             iVar3 == 0))) {
        local_20 = local_20 + 1;
        local_24 = 0;
      }
    }
  }
  return iVar3;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00488600 @ 0x00488600 (SporeApp(V2).c:64731) [frame]
void * FUN_00488600(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x100);
  bool bVar1;
  float *pfVar2;
#define local_fc GHIDRA_FVAR(float *, 0xfc)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FARR(undefined4, [9], 0x7c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_2 == 2) {
    local_fc = (float *)(*(int *)this + 0x48);
  }
  else {
    local_fc = (float *)((int)this + 0x1c);
  }
  local_80 = local_fc;
  local_1c = *local_fc;
  local_18 = local_fc[1];
  local_14 = local_fc[2];
  bVar1 = FUN_00526430((int *)((int)this + 8));
  if (bVar1) {
    FUN_00487e90(this,local_34,0);
    local_40 = local_1c;
    local_3c = local_18;
    local_38 = local_14;
    pfVar2 = FUN_0041db10(local_98,&local_40,local_34);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
  }
  else {
    FUN_004878e0(this,local_28,0);
    pfVar2 = FUN_0041db10(local_8c,local_28,&local_1c);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
  }
  if (local_10 * local_10 + local_c * local_c + local_8 * local_8 <= 1.5258789e-05) {
    FUN_00432c50(local_7c,0xbf800000,0,0,0,0xbf800000,0,0,0,0x3f800000);
    FUN_0041cb40(param_1,local_7c);
  }
  else {
    pfVar2 = FUN_00436ce0(local_a4,&local_10);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
    FUN_00488100(this,local_58,'\x01');
    FUN_0044e460(local_4c,&local_10,local_58);
    FUN_004a89e0(param_1,(uint *)&local_10,local_4c);
  }
  return param_1;
}
#undef local_fc
#undef local_a4
#undef local_98
#undef local_8c
#undef local_80
#undef local_7c
#undef local_58
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00488850 @ 0x00488850 (SporeApp(V2).c:64802)
undefined4 * FUN_00488850(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}

// FUN_0048a580 @ 0x0048a580 (SporeApp(V2).c:65697) [frame]
void FUN_0048a580(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  if (param_1 != (int *)0x0) {
    if (*(int *)(*param_1 + 0x3e0) != param_2) {
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0;
      FUN_0048c8d0(*param_1,local_18);
      FUN_004a7f30((void *)*param_1,local_18,'\x01');
      FUN_00453eb0(local_18);
    }
    local_20 = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_20 < iVar1 - iVar2 >> 2; local_20 = local_20 + 1) {
      FUN_0048a580(*(int **)(param_1[2] + local_20 * 4),param_2);
    }
  }
  return;
}
#undef local_20
#undef local_18

// FUN_0048b120 @ 0x0048b120 (SporeApp(V2).c:66103)
void FUN_0048b120(void *this, int *param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  int local_14;
  
  fVar4 = FUN_004873d0(param_1);
  if ((float)fVar4 != 0.0) {
    cVar2 = FUN_00486d40(param_1);
    if (cVar2 == '\0') {
      iVar3 = FUN_00488b30((int)this);
      FUN_00486e70(param_1,iVar3);
    }
  }
  local_14 = 0;
  iVar3 = param_1[3];
  iVar1 = param_1[2];
  for (; local_14 < iVar3 - iVar1 >> 2; local_14 = local_14 + 1) {
    FUN_0048b120(this,*(int **)(param_1[2] + local_14 * 4));
  }
  return;
}

// FUN_0048bbb0 @ 0x0048bbb0 (SporeApp(V2).c:66395) [frame]
void FUN_0048bbb0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = 0;
  local_8 = *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2;
  for (; local_c < local_8; local_c = local_c + 1) {
    fVar4 = FUN_00485eb0(*(int **)(*(int *)((int)this + 0x40) + local_c * 4));
    local_10 = (float)fVar4;
    if (local_10 < 0.0) {
      iVar2 = *(int *)((int)this + 0x40);
      iVar1 = local_c * 4;
      piVar3 = FUN_00485b90(*(void **)(*(int *)((int)this + 0x40) + local_c * 4),local_1c);
      iVar1 = *(int *)(iVar2 + iVar1);
      *(int *)(iVar1 + 0x1c) = *piVar3;
      *(int *)(iVar1 + 0x20) = piVar3[1];
      *(int *)(iVar1 + 0x24) = piVar3[2];
      if (param_1 != '\0') {
        FUN_00448e90((void *)**(undefined4 **)(*(int *)((int)this + 0x40) + local_c * 4),
                     (float *)(*(int *)(*(int *)((int)this + 0x40) + local_c * 4) + 0x1c),'\0');
      }
    }
  }
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_0048bf40 @ 0x0048bf40 (SporeApp(V2).c:66522)
void FUN_0048bf40(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  FUN_0048be80(*(void **)((int)this + 0x18),param_1);
  return;
}
