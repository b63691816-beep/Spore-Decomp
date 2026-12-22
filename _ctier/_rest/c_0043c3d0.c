/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0043c450 @ 0x0043c450 (SporeApp(V2).c:34231) [regvars]
uint FUN_0043c450(void *this, int param_1, double param_2_, undefined4 param_3, int param_4_)
{
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  char cVar1;
  void *pvVar2;
  undefined3 extraout_var;
  void *pvVar3;
  
  pvVar2 = this;
  if (((*(int *)((int)this + 0x10) != 0) && (param_1 != 0)) &&
     (pvVar2 = (void *)FUN_0043c3d0(this,param_1), pvVar2 != (void *)0xffffffff)) {
    FUN_0043d690(this,(int)pvVar2,param_2,param_3,param_4,'\x01');
    pvVar3 = this;
    if (*(int *)((int)this + 0x28) != 0) {
      cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
      pvVar3 = (void *)CONCAT31(extraout_var,cVar1);
      if ((cVar1 != '\0') && (pvVar3 = this, *(int *)((int)this + 0x3e0) != 0)) {
        pvVar3 = (void *)FUN_0043d690(*(void **)((int)this + 0x3e0),(int)pvVar2,param_2,param_3,
                                      param_4,'\x01');
      }
    }
    return CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  return (uint)pvVar2 & 0xffffff00;
}

// FUN_0043c510 @ 0x0043c510 (SporeApp(V2).c:34265)
uint FUN_0043c510(int param_1)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int local_c;
  
  if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
    uVar3 = (uint)((*(uint *)(param_1 + 0xdc8) & 1) != 0);
  }
  else {
    bVar1 = FUN_00526430((int *)(param_1 + 0x340));
    if (bVar1) {
      uVar3 = (uint)((*(uint *)(param_1 + 0xdc8) & 1) != 0);
    }
    else {
      local_c = 0;
      uVar2 = *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
      uVar3 = uVar2;
      for (; local_c < (int)uVar2; local_c = local_c + 1) {
        if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4) + 0xdcc) & 0x1000) != 0) {
          return (uint)((*(uint *)(param_1 + 0xdc8) & 1) != 0);
        }
        uVar3 = 0;
      }
      uVar3 = uVar3 & 0xffffff00;
    }
  }
  return uVar3;
}

// FUN_0043ca10 @ 0x0043ca10 (SporeApp(V2).c:34369)
undefined1 FUN_0043ca10(int param_1)
{
  undefined1 local_1c;
  
  if (((*(uint *)(param_1 + 0xdc8) & 0x80) == 0) && ((*(uint *)(param_1 + 0xdc8) & 0x100000) == 0))
  {
    local_1c = 1;
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}

// FUN_0043ce00 @ 0x0043ce00 (SporeApp(V2).c:34454)
undefined4 FUN_0043ce00(void *this, int param_1)
{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (2 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x154);
  }
  return uVar1;
}

// FUN_0043d220 @ 0x0043d220 (SporeApp(V2).c:34553)
int FUN_0043d220(int param_1)
{
  return param_1 + 0x284;
}

// FUN_0043d240 @ 0x0043d240 (SporeApp(V2).c:34563) [frame]
float * FUN_0043d240(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0xc0);
  char param_2 = (char)param_2_;
  float *pfVar1;
  void *pvVar2;
#define local_c0 GHIDRA_FARR(undefined2, [28], 0xc0)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_81 GHIDRA_FVAR(undefined1, 0x81)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FARR(undefined1, [24], 0x7c)
#define local_64 GHIDRA_FARR(undefined1, [24], 0x64)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
  
  local_80 = *(uint *)((int)this + 0xdcc);
  local_81 = (local_80 & 0x400000) != 0;
  if ((bool)local_81) {
    if (param_2 == '\0') {
      local_40 = *(float *)(*(int *)((int)this + 0x10) + 0x18);
      pfVar1 = FUN_0041dca0(local_4c,(float *)((int)this + 0x2fc),&local_40);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
    }
    else {
      local_88 = *(int *)((int)this + 0x10);
      FUN_0040ce80(local_c0,(undefined2 *)(local_88 + 8));
      FUN_0040ccb0(local_c0,(ushort *)((int)this + 0x2f8));
      FUN_0040ce80(local_3c,local_c0);
      *param_1 = local_38;
      param_1[1] = local_34;
      param_1[2] = local_30;
    }
  }
  else if (param_2 == '\0') {
    pfVar1 = param_1;
    pvVar2 = FUN_0044ae00(this,local_7c,1,'\0','\0');
    FUN_00409b90(pvVar2,pfVar1);
  }
  else {
    pfVar1 = param_1;
    pvVar2 = FUN_0044ae00(this,local_64,0,'\0','\0');
    FUN_00409b90(pvVar2,pfVar1);
  }
  return param_1;
}
#undef local_c0
#undef local_88
#undef local_81
#undef local_80
#undef local_7c
#undef local_64
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30

// FUN_0043d420 @ 0x0043d420 (SporeApp(V2).c:34618) [frame, vcall_this]
void FUN_0043d420(int param_1)
{
  GHIDRA_FRAME(0xd10);
  uint uVar1;
  ushort *puVar2;
#define local_d10 GHIDRA_FVAR(uint, 0xd10)
#define local_c54 GHIDRA_FVAR(ushort, 0xc54)
#define local_c52 GHIDRA_FVAR(short, 0xc52)
#define local_c44 GHIDRA_FVAR(undefined4, 0xc44)
#define local_c1c GHIDRA_FVAR(uint, 0xc1c)
#define local_c18 GHIDRA_FVAR(uint, 0xc18)
  
  if (((*(int *)(param_1 + 0x10) != 0) && ((*(uint *)(param_1 + 0xdcc) & 0x80) != 0)) &&
     (*(int *)(param_1 + 700) != -1)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x84))((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x10));
    FUN_00409930(&local_c54);
    FUN_0041d510(&local_c1c,uVar1);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x8c))((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x10),local_c1c);
    FUN_00732270((float *)(*(int *)(param_1 + 700) * 0x30 + local_c1c),&local_c54);
    FUN_0040ccb0(&local_c54,(ushort *)(param_1 + 0x24c));
    puVar2 = (ushort *)
             (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x10));
    FUN_0040cd80(&local_c54,puVar2);
    local_c44 = 0x3f800000;
    local_c52 = local_c52 + 1;
    FUN_00537dc0((void *)(param_1 + 0x284),&local_c54);
    for (local_d10 = local_c1c; local_d10 < local_c18; local_d10 = local_d10 + 0x30) {
    }
    FUN_00428130((int *)&local_c1c);
  }
  return;
}
#undef local_d10
#undef local_c54
#undef local_c52
#undef local_c44
#undef local_c1c
#undef local_c18

// FUN_0043e080 @ 0x0043e080 (SporeApp(V2).c:34809) [dup_call_resolved, frame]
float * FUN_0043e080(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
  float *pfVar2;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  pfVar1 = (float *)((int)this + 0x60);
  pfVar2 = FUN_0041dca0(local_10,(float *)((int)this + 0x40c),(float *)((int)this + 0x1d8));
  pfVar1 = _Unchecked_idl0_T(local_1c,pfVar2,pfVar1);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_1c
#undef local_10

// FUN_0043e0f0 @ 0x0043e0f0 (SporeApp(V2).c:34828) [frame, vcall_this]
uint FUN_0043e0f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa0);
  bool bVar1;
  uint uVar2;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_8c GHIDRA_FARR(int, [33], 0x8c)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  uVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x68))((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),0);
  if ((param_1 != (int *)0x0) && (0 < (int)uVar2)) {
    local_8 = uVar2;
    uVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x6c))
                      ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),local_8c,0);
    local_94 = 0;
    while ((int)local_94 < (int)local_8) {
      bVar1 = false;
      local_9c = 0;
      for (; local_9c < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
          local_9c = local_9c + 1) {
        if (local_8c[local_94] ==
            *(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_9c * 4) + 0x8c)) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_1 = local_94;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      uVar2 = local_94 + 1;
      local_94 = uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_9c
#undef local_94
#undef local_8c
#undef local_8

// FUN_0043e3f0 @ 0x0043e3f0 (SporeApp(V2).c:34899) [ci_lift, frame]
#undef DAT_015d257c
#define DAT_015d257c (*(undefined4 *)GIMG(0x15d257c))
void FUN_0043e3f0_ghidra(void *this, double param_1_, uint param_2)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  float10 fVar1;
  float fVar2;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  local_18 = *(int *)((int)this + 0x28);
  if (local_18 != 0) {
    local_1c = *(int *)((int)this + 0x28);
    local_14 = this;
    fVar1 = FUN_004adaa0(local_1c);
    local_20 = (float)fVar1;
    local_24 = local_20 * 0.01;
    local_28 = local_20 * 0.2;
    local_2c = DAT_015d257c * 3.0;
    local_30 = (int *)((int)local_14 + 0x6cc);
    if (param_2 < (uint)(*(int *)((int)local_14 + 0x6d0) - *local_30 >> 2)) {
      *(float *)((int)local_14 + 0x448) = *(float *)((int)local_14 + 0x448) + param_1;
      local_34 = (int *)(*(int *)((int)local_14 + 0x6cc) + param_2 * 4);
      local_38 = *local_34;
      FUN_0041db10(local_44,(float *)(local_38 + 0x9c),(float *)(local_38 + 0x90));
      fVar1 = FUN_0040ae50();
      local_58 = (float)fVar1;
      if (local_58 < local_28) {
        local_58 = local_28;
      }
      local_58 = local_24 / local_58;
      local_60 = 0.0;
      if (local_58 < *(float *)((int)local_14 + 0x44c) ||
          local_58 == *(float *)((int)local_14 + 0x44c)) {
        if (1.0 - *(float *)((int)local_14 + 0x44c) < local_58) {
          local_60 = -(local_58 - (1.0 - *(float *)((int)local_14 + 0x44c)));
        }
      }
      else {
        local_60 = local_58 - *(float *)((int)local_14 + 0x44c);
      }
      if (local_60 != 0.0) {
        ghidra_CIasin();
      }
      fVar1 = (float10)ghidra_CIsin();
      ghidra_CIsin();
      fVar2 = *(float *)((int)local_14 + 0x44c) + (float)fVar1 * local_58 + local_60;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      FUN_0043c450(local_14,local_38,fVar2,(int)local_14 + 0x44c,'\x01');
      FUN_00449ce0(local_14);
    }
  }
  return;
}
#undef local_60
#undef local_58
#undef local_44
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
#undef DAT_015d257c
#define DAT_015d257c (*(float *)GIMG(0x15d257c))

// FUN_0043e760 @ 0x0043e760 (SporeApp(V2).c:34970)
void FUN_0043e760(void *this, uint param_1)
{
  int iVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4);
    *(undefined4 *)((int)this + 0x44c) = *(undefined4 *)(iVar1 + 0x180);
    *(undefined1 *)(iVar1 + 0x1d5) = 1;
    *(undefined4 *)((int)this + 0x448) = 0;
  }
  return;
}

// FUN_0043e8d0 @ 0x0043e8d0 (SporeApp(V2).c:35009)
undefined1 FUN_0043e8d0(void *this, int param_1)
{
  char cVar1;
  
  if ((*(int *)((int)this + 0xdf4) == param_1) &&
     (cVar1 = FUN_004340c0((int)this + 0xdd0), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_0043e920 @ 0x0043e920 (SporeApp(V2).c:35023) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0043e920_ghidra(int param_1)
{
  return (undefined4)FUN_004340c0(param_1 + 0xdd0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0043e940 @ 0x0043e940 (SporeApp(V2).c:35032)
void FUN_0043e940(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  char cVar1;
  
  *(int *)((int)this + 0xdf4) = param_3;
  *(undefined4 *)((int)this + 0xde4) = param_2;
  cVar1 = FUN_004340c0((int)this + 0xdd0);
  if (cVar1 == '\0') {
    FUN_004342f0((void *)((int)this + 0xdd0),param_1,0x3dcccccd);
  }
  else if (param_3 != 1) {
    FUN_004342f0((void *)((int)this + 0xdd0),param_1,0x3dcccccd);
  }
  return;
}

// FUN_0043e9c0 @ 0x0043e9c0 (SporeApp(V2).c:35051)
void FUN_0043e9c0(int param_1)
{
  char cVar1;
  
  FUN_0043ea20(param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    cVar1 = FUN_004adc40(*(int *)(param_1 + 0x28));
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x3e0) != 0)) {
      FUN_0043ea20(*(int *)(param_1 + 0x3e0));
    }
  }
  return;
}

// FUN_0043ea20 @ 0x0043ea20 (SporeApp(V2).c:35068)
void FUN_0043ea20(int param_1)
{
  FUN_00434120(param_1 + 0xdd0);
  return;
}

// FUN_0043ea40 @ 0x0043ea40 (SporeApp(V2).c:35077)
void FUN_0043ea40(void *this, int param_1)
{
  char cVar1;
  
  FUN_0043eaa0(this,param_1);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_0043eaa0(*(void **)((int)this + 0x3e0),param_1);
    }
  }
  return;
}

// FUN_0043eaa0 @ 0x0043eaa0 (SporeApp(V2).c:35094)
void FUN_0043eaa0(void *this, int param_1)
{
  if (*(int *)((int)this + 0x604) != 0) {
    FUN_0043e940(this,*(undefined4 *)((int)this + 0x604),*(undefined4 *)((int)this + 0x608),param_1)
    ;
  }
  return;
}

// FUN_0043ebc0 @ 0x0043ebc0 (SporeApp(V2).c:35144)
undefined1 FUN_0043ebc0(void *param_1)
{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 local_5;
  
  local_5 = 0;
  iVar1 = FUN_0043c210(param_1);
  if (iVar1 != 0) {
    if (*(float *)((int)param_1 + 0x218) < *(float *)((int)param_1 + 0x21c)) {
      fVar2 = (*(float *)((int)param_1 + 0x1d4) - *(float *)((int)param_1 + 0x218)) /
              (*(float *)((int)param_1 + 0x21c) - *(float *)((int)param_1 + 0x218));
      iVar1 = FUN_0043c210(param_1);
      if (fVar2 != *(float *)(iVar1 + 0x180)) {
        cVar4 = '\x01';
        uVar3 = 0;
        iVar1 = FUN_0043c210(param_1);
        FUN_0043c450(param_1,iVar1,fVar2,uVar3,cVar4);
        local_5 = 1;
      }
    }
  }
  return local_5;
}

// FUN_0043ecb0 @ 0x0043ecb0 (SporeApp(V2).c:35174) [code_label]
undefined1 FUN_0043ecb0(void *param_1)
{
  extern uint LAB_0043ecf9();
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  iVar3 = FUN_0043c1e0(param_1);
  if (iVar3 != 0) {
    local_c = 0;
    local_14 = 0;
    iVar3 = *(int *)((int)param_1 + 0x344);
    iVar1 = *(int *)((int)param_1 + 0x340);
    for (; local_14 < iVar3 - iVar1 >> 2; local_14 = local_14 + 1) {
      if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x340) + local_14 * 4) + 0x3ec) != 0) {
        if (local_c != 0) {
          iVar2 = *(int *)(*(int *)((int)param_1 + 0x340) + local_14 * 4);
          fVar4 = FUN_0043eed0(local_c);
          fVar5 = FUN_0043eed0(iVar2);
          if (fVar5 <= (float10)(float)fVar4) goto LAB_0043ecf9;
        }
        local_c = *(int *)(*(int *)((int)param_1 + 0x340) + local_14 * 4);
      }
LAB_0043ecf9: ;
    }
    if (local_c != 0) {
      fVar4 = FUN_0043eed0(local_c);
      local_18 = (float)fVar4;
      if (*(float *)((int)param_1 + 0x218) <= local_18) {
        if (*(float *)((int)param_1 + 0x21c) < local_18) {
          local_18 = *(float *)((int)param_1 + 0x21c);
        }
      }
      else {
        local_18 = *(float *)((int)param_1 + 0x218);
      }
      if (*(float *)((int)param_1 + 0x218) < *(float *)((int)param_1 + 0x21c)) {
        fVar6 = (local_18 - *(float *)((int)param_1 + 0x218)) /
                (*(float *)((int)param_1 + 0x21c) - *(float *)((int)param_1 + 0x218));
        iVar3 = FUN_0043c1e0(param_1);
        if (fVar6 != *(float *)(iVar3 + 0x180)) {
          cVar8 = '\x01';
          uVar7 = 0;
          iVar3 = FUN_0043c1e0(param_1);
          FUN_0043c450(param_1,iVar3,fVar6,uVar7,cVar8);
          local_5 = 1;
        }
      }
    }
  }
  return local_5;
}

// FUN_0043eef0 @ 0x0043eef0 (SporeApp(V2).c:35250) [frame]
void * FUN_0043eef0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  float10 fVar2;
#define local_50 GHIDRA_FARR(undefined1, [24], 0x50)
#define local_38 GHIDRA_FARR(float, [4], 0x38)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [6], 0x20)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00409c00(local_20);
  fVar2 = FUN_0043f3a0((int)this);
  local_38[3] = (float)fVar2;
  local_28 = 0;
  local_24 = 0;
  local_8 = local_38[3];
  FUN_0041bd50(local_20,local_38 + 3);
  local_38[0] = -local_8;
  local_38[1] = 0.0;
  local_38[2] = 0.0;
  FUN_0041bd50(local_20,local_38);
  if (((*(uint *)((int)this + 0xdc8) & 0x800) == 0) &&
     ((*(uint *)((int)this + 0xdc8) & 0x100000) == 0)) {
    pfVar1 = FUN_0044ae00(this,local_50,1,'\0','\0');
    FUN_0043f050(local_20,pfVar1);
  }
  FUN_00511140(param_1,local_20);
  return param_1;
}
#undef local_50
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_8

// FUN_0043f050 @ 0x0043f050 (SporeApp(V2).c:35284)
void FUN_0043f050(void *this, float *param_1)
{
  if (*(float *)this < *(float *)((int)this + 0xc) || *(float *)this == *(float *)((int)this + 0xc))
  {
    if (*param_1 <= *(float *)this && *(float *)this != *param_1) {
      *(float *)this = *param_1;
    }
    if (*(float *)((int)this + 0xc) <= param_1[3] && param_1[3] != *(float *)((int)this + 0xc)) {
      *(float *)((int)this + 0xc) = param_1[3];
    }
    if (param_1[1] <= *(float *)((int)this + 4) && *(float *)((int)this + 4) != param_1[1]) {
      *(float *)((int)this + 4) = param_1[1];
    }
    if (*(float *)((int)this + 0x10) <= param_1[4] && param_1[4] != *(float *)((int)this + 0x10)) {
      *(float *)((int)this + 0x10) = param_1[4];
    }
    if (param_1[2] <= *(float *)((int)this + 8) && *(float *)((int)this + 8) != param_1[2]) {
      *(float *)((int)this + 8) = param_1[2];
    }
    if (*(float *)((int)this + 0x14) <= param_1[5] && param_1[5] != *(float *)((int)this + 0x14)) {
      *(float *)((int)this + 0x14) = param_1[5];
    }
  }
  else {
    *(float *)this = *param_1;
    *(float *)((int)this + 4) = param_1[1];
    *(float *)((int)this + 8) = param_1[2];
    *(float *)((int)this + 0xc) = param_1[3];
    *(float *)((int)this + 0x10) = param_1[4];
    *(float *)((int)this + 0x14) = param_1[5];
  }
  return;
}

// FUN_0043f230 @ 0x0043f230 (SporeApp(V2).c:35321)
void FUN_0043f230(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 400) = param_1;
  return;
}

// FUN_0043f250 @ 0x0043f250 (SporeApp(V2).c:35330) [ci_lift, frame]
float10 FUN_0043f250_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  float10 fVar1;
#define local_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [24], 0x1c)
  
  FUN_0043eef0(param_1,local_1c);
  FUN_0043f290(local_1c,local_28,0);
  fVar1 = FUN_0040ae50();
  return fVar1 / (float10)2.0;
}
#undef local_28
#undef local_1c

// FUN_0043f290 @ 0x0043f290 (SporeApp(V2).c:35345)
undefined4 * FUN_0043f290(void *this, undefined4 *param_1, uint param_2)
{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((param_2 & 1) == 0) {
    local_18 = *(undefined4 *)this;
  }
  else {
    local_18 = *(undefined4 *)((int)this + 0xc);
  }
  if ((param_2 & 2) == 0) {
    local_1c = *(undefined4 *)((int)this + 4);
  }
  else {
    local_1c = *(undefined4 *)((int)this + 0x10);
  }
  if ((param_2 & 4) == 0) {
    local_20 = *(undefined4 *)((int)this + 8);
  }
  else {
    local_20 = *(undefined4 *)((int)this + 0x14);
  }
  *param_1 = local_18;
  param_1[1] = local_1c;
  param_1[2] = local_20;
  return param_1;
}

// FUN_0043f3a0 @ 0x0043f3a0 (SporeApp(V2).c:35378)
float10 FUN_0043f3a0(int param_1)
{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x3ec) == 0) {
    fVar1 = (float10)0;
  }
  else {
    fVar1 = FUN_0043eed0(param_1);
    fVar1 = fVar1 * (float10)0.3 * (float10)0.5 * (float10)*(float *)(param_1 + 0x454);
  }
  return fVar1;
}

// FUN_0043f3f0 @ 0x0043f3f0 (SporeApp(V2).c:35397)
float10 FUN_0043f3f0(int param_1)
{
  float10 fVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2 <= local_c) {
      return (float10)1;
    }
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4) + 0xdc8) & 0x80000000) != 0)
    break;
    local_c = local_c + 1;
  }
  fVar1 = FUN_0043eed0(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4));
  return fVar1;
}

// FUN_0043f4d0 @ 0x0043f4d0 (SporeApp(V2).c:35420)
float10 FUN_0043f4d0(int param_1)
{
  float10 fVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2 <= local_c) {
      return (float10)1;
    }
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4) + 0xdc8) & 0x80000000) != 0)
    break;
    local_c = local_c + 1;
  }
  fVar1 = FUN_0043f250(*(void **)(*(int *)(param_1 + 0x340) + local_c * 4));
  return fVar1;
}

// FUN_0043f5b0 @ 0x0043f5b0 (SporeApp(V2).c:35441) [frame]
float * FUN_0043f5b0(void *this, float *param_1, double param_2_, double param_3_, double param_4_, int param_5)
{
  GHIDRA_FRAME(0x50);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
#define local_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define local_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define local_34 GHIDRA_FARR(undefined4, [3], 0x34)
#define local_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [24], 0x1c)
  
  FUN_0043eef0(this,local_1c);
  if (param_5 < 1) {
    pfVar1 = (float *)FUN_0043f290(local_1c,local_40,1);
    if (0.0 <= param_2 + *pfVar1) {
      pfVar1 = (float *)FUN_0043f290(local_1c,local_4c,1);
      param_2 = -*pfVar1;
    }
  }
  else {
    pfVar1 = (float *)FUN_0043f290(local_1c,local_28,0);
    if (param_2 + *pfVar1 < 0.0) {
      pfVar1 = (float *)FUN_0043f290(local_1c,local_34,0);
      param_2 = -*pfVar1;
    }
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return param_1;
}
#undef local_4c
#undef local_40
#undef local_34
#undef local_28
#undef local_1c

// FUN_0043fc20 @ 0x0043fc20 (SporeApp(V2).c:35641) [frame]
bool FUN_0043fc20(void *this, float *param_1)
{
  GHIDRA_FRAME(0xb0);
  void *pvVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
#define local_b0 GHIDRA_FVAR(float *, 0xb0)
#define local_44 GHIDRA_FARR(float, [9], 0x44)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(char, 0xe)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_c = *(void **)((int)this + 0x28);
  if (local_c != (void *)0x0) {
    *(int *)((int)local_c + 8) = *(int *)((int)local_c + 8) + 1;
  }
  local_e = '\0';
  local_5 = FUN_004adc40((int)local_c);
  FUN_004adc20(local_c,0);
  pvVar1 = local_c;
  local_d = (*(uint *)((int)this + 0xdcc) & 0x80000) != 0;
  if ((*(uint *)((int)this + 0xdc8) & 0x80) == 0) {
    if (param_1 == (float *)0x0) {
      local_b0 = (float *)((int)this + 0x48);
    }
    else {
      local_b0 = param_1;
    }
    local_1c = *local_b0;
    local_18 = local_b0[1];
    local_14 = local_b0[2];
    pfVar7 = local_44;
    fVar4 = FUN_004adb40((int)local_c);
    fVar6 = (float)fVar4;
    fVar4 = FUN_004adb00((int)pvVar1);
    fVar5 = (float)fVar4;
    fVar4 = FUN_004adaa0((int)pvVar1);
    local_20 = FUN_00493640(&local_1c,(float)fVar4,fVar5,fVar6,pfVar7);
    local_f = local_20 != 3;
    if (((bool)local_f) && (local_d == '\0')) {
      local_e = '\x01';
    }
    if ((*(int *)((int)this + 0x33c) == 0) && (uVar2 = FUN_0049b340((int)this), (uVar2 & 0xff) == 0)
       ) {
      local_e = '\x01';
    }
    if ((*(uint *)((int)this + 0xdc8) & 0x100000) != 0) {
      local_e = '\0';
    }
    if ((*(uint *)((int)this + 0xdcc) & 0x400) != 0) {
      local_e = '\x01';
    }
    if ((*(int *)((int)this + 0x33c) != 0) &&
       ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 2) != 0)) {
      local_e = '\x01';
    }
  }
  FUN_004adc20(local_c,local_5);
  bVar3 = local_e != '\0';
  if (local_c != (void *)0x0) {
    FUN_00453540((undefined4 *)((int)local_c + 4));
  }
  return (bool)('\x01' - bVar3);
}
#undef local_b0
#undef local_44
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_5

// FUN_00440110 @ 0x00440110 (SporeApp(V2).c:35784) [vcall_this]
void FUN_00440110(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  
  if (*(float *)((int)this + 0x218) <= param_1) {
    if (*(float *)((int)this + 0x21c) <= param_1 && param_1 != *(float *)((int)this + 0x21c)) {
      param_1 = *(float *)((int)this + 0x21c);
    }
  }
  else {
    param_1 = *(float *)((int)this + 0x218);
  }
  if (param_1 != *(float *)((int)this + 0x1d4)) {
    *(float *)((int)this + 0x1d4) = param_1;
    if ((*(uint *)((int)this + 0xdc8) & 0x400) != 0) {
      FUN_00435a10(this,9,'\x01');
    }
    if (((*(int *)((int)this + 0x33c) != 0) &&
        ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x800) != 0)) &&
       ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x400) != 0)) {
      FUN_00435a10(*(void **)((int)this + 0x33c),9,'\x01');
    }
    if (*(int *)((int)this + 0x3ec) != 0) {
      (**(code **)(**(int **)((int)this + 0x3ec) + 0x20))((void *)(*(int *)((int)this + 0x3ec)), *(undefined4 *)((int)this + 0x1d4));
    }
    cVar1 = FUN_0043ebc0(this);
    if (cVar1 != '\0') {
      FUN_0044a070(this);
    }
    if (((*(int *)((int)this + 0x33c) != 0) && (*(int *)(*(int *)((int)this + 0x33c) + 0x3ec) != 0))
       && (cVar1 = FUN_0043ecb0(*(void **)((int)this + 0x33c)), cVar1 != '\0')) {
      FUN_0044a070(*(void **)((int)this + 0x33c));
    }
  }
  return;
}

// FUN_00440390 @ 0x00440390 (SporeApp(V2).c:35824)
void FUN_00440390(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  if (param_1 != *(float *)((int)this + 0x1d0)) {
    *(float *)((int)this + 0x1d0) = param_1;
    FUN_00435a10(this,9,'\x01');
  }
  return;
}

// FUN_00440420 @ 0x00440420 (SporeApp(V2).c:35842)
void FUN_00440420(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  
  fVar1 = *(float *)((int)this + 0x1dc);
  *(undefined4 *)((int)this + 0x1dc) = param_1;
  if (*(float *)((int)this + 0x1dc) < *(float *)((int)this + 0x1e4) ||
      *(float *)((int)this + 0x1dc) == *(float *)((int)this + 0x1e4)) {
    if (*(float *)((int)this + 0x1dc) <= *(float *)((int)this + 0x1e0) &&
        *(float *)((int)this + 0x1e0) != *(float *)((int)this + 0x1dc)) {
      *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)((int)this + 0x1e0);
    }
  }
  else {
    *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)((int)this + 0x1e4);
  }
  if ((param_2 != '\0') && (*(int *)((int)this + 0x3ec) != 0)) {
    FUN_00440110(this,(*(float *)((int)this + 0x1dc) / fVar1) * *(float *)((int)this + 0x1d4));
  }
  return;
}

// SP_cSPEditorBlock_SetUserOrientationHelper @ 0x004404f0 (SporeApp(V2).c:35867) [ci_lift, regvars, stackref]
void FUN_004404f0_ghidra(int param_1)
{
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0x00000004;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00698650((float *)&stack0x00000004);
  puVar2 = (undefined4 *)(param_1 + 0xf0);
  for (iVar1 = 9; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar1 != 0;
      iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)register0x00000010;
    puVar2 = puVar2 + 1;
  }
  return;
}

// FUN_00440520 @ 0x00440520 (SporeApp(V2).c:35888) [frame, vcall_this]
void FUN_00440520(void *this, double param_1_, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  float *pfVar3;
  uint uVar4;
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((*(float *)((int)this + 0x1d8) != param_1) || (param_3 != '\0')) {
    local_8 = *(float *)((int)this + 0x1d8);
    if (param_1 <= *(float *)((int)this + 0x1e0)) {
      param_1 = *(float *)((int)this + 0x1e0);
    }
    if (*(float *)((int)this + 0x1e4) <= param_1) {
      param_1 = *(float *)((int)this + 0x1e4);
    }
    *(float *)((int)this + 0x1d8) = param_1;
    if (*(int *)((int)this + 0x10) != 0) {
      if (((*(uint *)((int)this + 0xdc8) & 0x80) == 0) || (*(int *)((int)this + 0x168) == 0)) {
        iVar1 = *(int *)((int)this + 0x10);
        *(float *)(iVar1 + 0x18) = param_1;
        *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      }
      else {
        (**(code **)(**(int **)((int)this + 0x18) + 0x80))
                  ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x168),&local_c,
                   &local_10,0);
        local_14 = (param_1 - *(float *)((int)this + 0x1e0)) /
                   (*(float *)((int)this + 0x1e4) - *(float *)((int)this + 0x1e0));
        (**(code **)(**(int **)((int)this + 0x18) + 0x74))
                  ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x168),
                   (local_10 - local_c) * local_14 + local_c,0);
        if (((*(char *)((int)this + 0x2c) != '\0') &&
            ((**(code **)(**(int **)((int)this + 0x18) + 0x10c))
                       ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),0), *(int *)((int)this + 0xc) != 0)) &&
           (cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0xf9efc0), cVar2 != '\0')) {
          (**(code **)(**(int **)((int)this + 0x18) + 0x110))((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),0);
        }
      }
    }
    if (param_2 != '\0') {
      if ((*(uint *)((int)this + 0xdc8) & 0x80000000) != 0) {
        FUN_00440110(this,(*(float *)((int)this + 0x1d8) / local_8) * *(float *)((int)this + 0x1d4))
        ;
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        iVar1 = *(int *)((int)this + 0x3f0);
        *(float *)(iVar1 + 0x18) = param_1;
        *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      }
    }
    if (*(int *)((int)this + 0x3f0) != 0) {
      pfVar3 = FUN_0043e080(this,local_30);
      pfVar3 = FUN_0041dc10(local_3c,(float *)((int)this + 0x48),pfVar3);
      local_24 = *pfVar3;
      local_20 = pfVar3[1];
      local_1c = pfVar3[2];
      iVar1 = *(int *)((int)this + 0x3f0);
      *(float *)(iVar1 + 0xc) = local_24;
      *(float *)(iVar1 + 0x10) = local_20;
      *(float *)(iVar1 + 0x14) = local_1c;
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    }
    for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
      if (*(int *)((int)this + local_18 * 4 + 0x154) != 0) {
        FUN_00485650(*(int *)((int)this + local_18 * 4 + 0x154));
        (**(code **)(**(int **)((int)this + local_18 * 4 + 0x154) + 0x14))((void *)(*(int *)((int)this + local_18 * 4 + 0x154)));
        uVar4 = FUN_0047f290(*(uint *)((int)this + local_18 * 4 + 0x154));
        if ((uVar4 & 0xff) != 0) {
          FUN_00485550(*(uint *)((int)this + local_18 * 4 + 0x154));
        }
      }
    }
    if (*(int *)((int)this + 0x160) != 0) {
      (**(code **)(**(int **)((int)this + 0x160) + 0x14))((void *)(*(int *)((int)this + 0x160)));
    }
    *(undefined1 *)((int)this + 0x1a8) = 1;
    FUN_00435a10(this,9,'\x01');
  }
  return;
}
#undef local_3c
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00440bc0 @ 0x00440bc0 (SporeApp(V2).c:35994)
void FUN_00440bc0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) != 0) {
    iVar1 = *(int *)((int)this + 0x10);
    *(undefined4 *)(iVar1 + 0x4c) = *param_1;
    *(undefined4 *)(iVar1 + 0x50) = param_1[1];
    *(undefined4 *)(iVar1 + 0x54) = param_1[2];
  }
  return;
}

// FUN_00440c00 @ 0x00440c00 (SporeApp(V2).c:36010)
void FUN_00440c00(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x10) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x10) + 0x58) = param_1;
  }
  return;
}

// FUN_00440c40 @ 0x00440c40 (SporeApp(V2).c:36021) [frame]
void FUN_00440c40(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x98);
  int *piVar1;
  int iVar2;
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_004b8750(*(int *)((int)this + 0x10),*(int **)((int)this + 0x18),(int *)&local_18,param_2);
  iVar2 = local_14 - local_18;
  for (local_1c = 0; local_1c < iVar2 >> 2; local_1c = local_1c + 1) {
    piVar1 = FUN_00454420((void *)((int)this + 0x4c8),(int *)(local_18 + local_1c * 4));
    *piVar1 = *param_1;
    piVar1[1] = param_1[1];
    piVar1[2] = param_1[2];
    piVar1[3] = param_1[3];
    piVar1[4] = param_1[4];
    piVar1[5] = param_1[5];
    piVar1[6] = param_1[6];
    FUN_00440e60(this,*(int *)(local_18 + local_1c * 4));
  }
  for (local_94 = local_18; local_94 < local_14; local_94 = local_94 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return;
}
#undef local_94
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00440d80 @ 0x00440d80 (SporeApp(V2).c:36056) [ci_lift, frame, regvars, stackref]
int FUN_00440d80_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000008;
  uint3 uVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  FUN_004553b0((void *)((int)this + 0x4c8),&local_10,(int *)&stack0x00000008);
  if (local_10 == local_c) {
    local_8 = *(undefined4 **)((int)this + 0x4cc);
  }
  else {
    local_8 = local_10;
  }
  uVar1 = (uint3)((uint)*(undefined4 **)((int)this + 0x4cc) >> 8);
  if (local_8 == *(undefined4 **)((int)this + 0x4cc)) {
    iVar2 = (uint)uVar1 << 8;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      for (iVar2 = 7; local_8 = local_8 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *local_8;
        param_1 = param_1 + 1;
      }
    }
    iVar2 = CONCAT31(uVar1,1);
  }
  return iVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00440e00 @ 0x00440e00 (SporeApp(V2).c:36090)
void FUN_00440e00(void *this, int param_1)
{
  int *piVar1;
  int *local_8;
  
  piVar1 = *(int **)(param_1 + 0x4cc);
  for (local_8 = *(int **)(param_1 + 0x4c8); local_8 != piVar1; local_8 = local_8 + 8) {
    FUN_00440c40(this,local_8 + 1,*local_8);
  }
  return;
}

// FUN_00440e60 @ 0x00440e60 (SporeApp(V2).c:36105) [ci_lift, frame, regvars, stackref]
void FUN_00440e60_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff74;
  undefined4 in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  undefined4 in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((DAT_015d2170 & 1) == 0) {
    DAT_015d2170 = DAT_015d2170 | 1;
    FUN_00440f60((undefined4 *)&DAT_015d2154);
  }
  FUN_004553b0((void *)((int)this + 0x4c8),&local_24,&param_1);
  if (local_24 == local_20) {
    local_8 = *(int *)((int)this + 0x4cc);
  }
  else {
    local_8 = local_24;
  }
  if (local_8 == *(int *)((int)this + 0x4cc)) {
    local_64 = (undefined4 *)&DAT_015d2154;
  }
  else {
    local_64 = (undefined4 *)(local_8 + 4);
  }
  local_10 = local_64;
  local_c = local_64;
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x18) != 0)) {
    iVar2 = *(int *)((int)this + 0x10);
    piVar1 = *(int **)((int)this + 0x18);
    iVar3 = param_1;
    FUN_00440ff0(&stack0xffffff74,local_64);
    FUN_004b8180(in_stack_ffffff74,in_stack_ffffff78,in_stack_ffffff7c,in_stack_ffffff80,
                 in_stack_ffffff84,in_stack_ffffff88,in_stack_ffffff8c,piVar1,iVar2,iVar3);
  }
  return;
}
#undef local_64
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_00440ff0 @ 0x00440ff0 (SporeApp(V2).c:36172)
undefined4 * FUN_00440ff0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_00441080 @ 0x00441080 (SporeApp(V2).c:36187)
void FUN_00441080(void *param_1)
{
  int *piVar1;
  int *local_8;
  
  piVar1 = *(int **)((int)param_1 + 0x4cc);
  for (local_8 = *(int **)((int)param_1 + 0x4c8); local_8 != piVar1; local_8 = local_8 + 8) {
    FUN_00440e60(param_1,*local_8);
  }
  return;
}

// FUN_00446ff0 @ 0x00446ff0 (SporeApp(V2).c:36332)
undefined4 * FUN_00446ff0(undefined4 *param_1)
{
  if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
    if (*(short *)((int)param_1 + 0x12) == 0) {
      param_1 = (undefined4 *)0x0;
    }
  }
  else {
    param_1 = (undefined4 *)*param_1;
  }
  return param_1;
}

// FUN_00447030 @ 0x00447030 (SporeApp(V2).c:36348) [frame, vcall_this]
void FUN_00447030(void *this, int param_1_)
{
  GHIDRA_FRAME(0xb98);
  char param_1 = (char)param_1_;
#define local_b98 GHIDRA_FVAR(int, 0xb98)
#define local_b94 GHIDRA_FVAR(undefined4 *, 0xb94)
#define local_b90 GHIDRA_FVAR(int, 0xb90)
#define local_b8c GHIDRA_FARR(undefined4, [737], 0xb8c)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_b98 = 0x20;
  local_b94 = local_b8c;
  while (local_b98 = local_b98 + -1, -1 < local_b98) {
    FUN_00409930((undefined2 *)(local_b94 + 1));
    local_b94 = local_b94 + 0x17;
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x18) + 0xe8))
                      ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),local_b8c,0x20);
  for (local_b90 = 0; local_b90 < local_8; local_b90 = local_b90 + 1) {
    FUN_0047fd30(*(void **)(*(int *)((int)this + 0x6cc) + local_b90 * 4),
                 local_b8c + local_b90 * 0x17,param_1);
  }
  return;
}
#undef local_b98
#undef local_b94
#undef local_b90
#undef local_b8c
#undef local_8

// FUN_00448380 @ 0x00448380 (SporeApp(V2).c:36820) [float_local]
float10 FUN_00448380(int param_1)
{
  float10 fVar1;
  float local_28;
  float local_24;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x33c) == 0) {
    local_24 = 0.6;
  }
  else {
    local_24 = 1.0;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    local_28 = 1.0;
  }
  else {
    fVar1 = FUN_004adaa0(*(int *)(param_1 + 0x28));
    local_28 = (float)fVar1;
  }
  if ((*(uint *)(param_1 + 0xdcc) & 4) == 0) {
    local_8 = local_24 * 0.04 * local_28;
  }
  else {
    local_8 = local_24 * 0.04 * local_28 * 2.0;
  }
  return (float10)local_8;
}

// FUN_00448480 @ 0x00448480 (SporeApp(V2).c:36852)
undefined1 FUN_00448480(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  undefined1 local_5;
  
  local_5 = 0;
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2))
  {
    uVar1 = FUN_00480e90(*(void **)(*(int *)((int)this + 0x6cc) + param_1 * 4),param_2);
    local_5 = (undefined1)uVar1;
  }
  return local_5;
}

// FUN_004484f0 @ 0x004484f0 (SporeApp(V2).c:36871)
undefined4 FUN_004484f0(void *param_1)
{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_28;
  undefined4 local_10;
  undefined1 local_5;
  
  local_5 = '\x01';
  piVar4 = (int *)0x0;
  if ((*(uint *)((int)param_1 + 0xdc8) & 0x800) == 0) {
    local_10 = (int *)0x0;
    piVar4 = (int *)((int)param_1 + 0x6cc);
    iVar1 = *(int *)((int)param_1 + 0x6d0);
    iVar2 = *piVar4;
    while ((int)local_10 < iVar1 - iVar2 >> 2) {
      cVar3 = FUN_00448480(param_1,(int)local_10,'\x01');
      if ((local_5 == '\0') || (cVar3 == '\0')) {
        local_28 = '\0';
      }
      else {
        local_28 = '\x01';
      }
      local_5 = local_28;
      piVar4 = (int *)((int)local_10 + 1);
      local_10 = piVar4;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),local_5);
}

// FUN_004485d0 @ 0x004485d0 (SporeApp(V2).c:36909)
void FUN_004485d0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  
  if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x6d0);
    iVar2 = *(int *)(param_1 + 0x6cc);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      FUN_00482670(*(int **)(*(int *)(param_1 + 0x6cc) + local_10 * 4));
    }
  }
  return;
}

// FUN_00448690 @ 0x00448690 (SporeApp(V2).c:36931) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00448690_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *local_50;
  
  if (*(char *)((int)this + 0x438) == '\0') {
    FUN_00448a80((int)this);
    iVar4 = (**(code **)(**(int **)((int)this + 0x18) + 0xc))
                      ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20),6);
    piVar6 = (int *)((int)this + 0x14);
    if (iVar4 != *piVar6) {
      puVar2 = (undefined4 *)*piVar6;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
      }
      *piVar6 = iVar4;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
    if (*(int *)((int)this + 0x14) != 0) {
      iVar4 = *(int *)((int)this + 0x14);
      *(undefined4 *)(iVar4 + 0x4c) = param_1;
      *(undefined4 *)(iVar4 + 0x50) = param_2;
      *(undefined4 *)(iVar4 + 0x54) = param_3;
      piVar6 = (int *)SP_ModelManager();
      iVar4 = *(int *)((int)this + 0x14);
      uVar5 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x23008d4,0);
      if (uVar5 < 0x40) {
        puVar1 = (uint *)(iVar4 + 0x44 + (uVar5 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar5 % 0x20) | *puVar1;
      }
      if (this == (void *)0x0) {
        local_50 = (undefined4 *)0x0;
      }
      else {
        local_50 = (undefined4 *)((int)this + 8);
      }
      piVar6 = (int *)(*(int *)((int)this + 0x14) + 100);
      if (local_50 != (undefined4 *)*piVar6) {
        piVar3 = (int *)*piVar6;
        if (local_50 != (undefined4 *)0x0) {
          (**(code **)*local_50)((void *)(local_50));
        }
        *piVar6 = (int)local_50;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      FUN_004488c0(this);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004488c0 @ 0x004488c0 (SporeApp(V2).c:36994) [frame, vcall_this]
void FUN_004488c0(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_00537dc0((void *)(*(int *)((int)param_1 + 0x14) + 8),
                 (ushort *)(*(int *)((int)param_1 + 0x10) + 8));
    (**(code **)(**(int **)((int)param_1 + 0x18) + 0x58))((void *)(*(int *)((int)param_1 + 0x18)), *(undefined4 *)((int)param_1 + 0x14));
    FUN_00448b80(param_1,'\x01');
    local_c = 0;
    local_8 = *(int *)((int)param_1 + 0x6d0) - *(int *)((int)param_1 + 0x6cc) >> 2;
    for (; local_c < local_8; local_c = local_c + 1) {
      local_14 = 0.0;
      local_18 = 0.0;
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x80))
                ((void *)(*(int *)((int)param_1 + 0x18)), *(undefined4 *)((int)param_1 + 0x14),
                 *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0x8c),
                 &local_14,&local_18,0);
      local_10 = (local_18 - local_14) *
                 *(float *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0x180) +
                 local_14;
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x74))
                ((void *)(*(int *)((int)param_1 + 0x18)), *(undefined4 *)((int)param_1 + 0x14),
                 *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0x8c),
                 local_10,0);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00448a80 @ 0x00448a80 (SporeApp(V2).c:37033) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00448a80_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x14) + 0x16c))
              (*(undefined4 **)(param_1 + 0x14),0);
    piVar2 = (int *)(param_1 + 0x14);
    if (*piVar2 != 0) {
      puVar1 = (undefined4 *)*piVar2;
      *piVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0040f360(puVar1);
      }
    }
    *(undefined1 *)(param_1 + 0xde0) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00448b10 @ 0x00448b10 (SporeApp(V2).c:37057)
void FUN_00448b10(int param_1)
{
  FUN_00458f60(*(int *)(param_1 + 0x10),*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0,
               *(undefined4 *)(param_1 + 0x20),'\x01');
  return;
}

// FUN_00448b80 @ 0x00448b80 (SporeApp(V2).c:37067)
void FUN_00448b80(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 local_14;
  
  local_14 = *(int *)((int)this + 0x10);
  if (param_1 != '\0') {
    local_14 = *(int *)((int)this + 0x14);
  }
  FUN_00458f60(local_14,*(int **)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),0,
               *(undefined4 *)((int)this + 0x20),'\0');
  return;
}

// FUN_00448c10 @ 0x00448c10 (SporeApp(V2).c:37086)
uint FUN_00448c10(int param_1)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int *local_c;
  
  bVar2 = FUN_00526430((int *)(param_1 + 0x340));
  if (bVar2) {
    uVar3 = 0;
  }
  else {
    local_c = (int *)0x0;
    piVar4 = (int *)(param_1 + 0x340);
    iVar1 = *piVar4;
    while ((int)local_c < *(int *)(param_1 + 0x344) - iVar1 >> 2) {
      if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + (int)local_c * 4) + 0xdc8) & 0x1000) != 0
          ) && ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + (int)local_c * 4) + 0xdc8) &
                0x100000) == 0)) {
        return 1;
      }
      piVar4 = (int *)((int)local_c + 1);
      local_c = piVar4;
    }
    uVar3 = (uint)piVar4 & 0xffffff00;
  }
  return uVar3;
}

// FUN_00448d60 @ 0x00448d60 (SporeApp(V2).c:37119) [vcall_this]
void FUN_00448d60(void *param_1)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)((int)param_1 + 0x3e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00448dd0(param_1);
  if (*(int *)((int)param_1 + 0x28) != 0) {
    cVar2 = FUN_004adc40(*(int *)((int)param_1 + 0x28));
    if ((cVar2 != '\0') && (piVar1 != (int *)0x0)) {
      FUN_00448dd0(piVar1);
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_00448dd0 @ 0x00448dd0 (SporeApp(V2).c:37146) [vcall_this]
void FUN_00448dd0(void *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  
  FUN_00435a10(param_1,0x39,'\x01');
  piVar4 = (int *)((int)param_1 + 0x3e0);
  if (*piVar4 != 0) {
    piVar1 = (int *)*piVar4;
    *piVar4 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c = 0;
  iVar2 = *(int *)((int)param_1 + 0x344);
  iVar3 = *(int *)((int)param_1 + 0x340);
  for (; local_c < iVar2 - iVar3 >> 2; local_c = local_c + 1) {
    FUN_00448dd0(*(void **)(*(int *)((int)param_1 + 0x340) + local_c * 4));
  }
  return;
}

// FUN_00448e90 @ 0x00448e90 (SporeApp(V2).c:37175)
void FUN_00448e90(void *this, float *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char cVar1;
  
  FUN_00448fa0(this,*param_1,param_1[1],param_1[2],param_2);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_00448fa0(*(void **)((int)this + 0x3e0),-*(float *)((int)this + 0x48),
                   *(undefined4 *)((int)this + 0x4c),*(undefined4 *)((int)this + 0x50),param_2);
    }
  }
  return;
}

// FUN_00448fa0 @ 0x00448fa0 (SporeApp(V2).c:37193) [dup_call_resolved, frame, vcall_this]
void FUN_00448fa0(void *this, double param_1_, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0xd0);
  float param_1 = (float)param_1_;
  char param_4 = (char)param_4_;
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define puStack_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define puStack_6c GHIDRA_FVAR(ushort *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define pfStack_58 GHIDRA_FVAR(float *, 0x58)
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define afStack_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(ushort *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  local_14 = this;
  uVar2 = FUN_0041dd30((float *)((int)this + 0x48),&param_1);
  if ((uVar2 & 0xff) != 0) {
    FUN_00435a10(local_14,9,'\x01');
  }
  *(float *)((int)local_14 + 0x48) = param_1;
  *(undefined4 *)((int)local_14 + 0x4c) = param_2;
  *(undefined4 *)((int)local_14 + 0x50) = param_3;
  local_18 = *(int *)((int)local_14 + 0x10);
  if (local_18 != 0) {
    local_1c = *(int *)((int)local_14 + 0x10);
    local_20 = (ushort *)(local_1c + 8);
    *(undefined4 *)(local_1c + 0xc) = *(undefined4 *)((int)local_14 + 0x48);
    *(undefined4 *)(local_1c + 0x10) = *(undefined4 *)((int)local_14 + 0x4c);
    *(undefined4 *)(local_1c + 0x14) = *(undefined4 *)((int)local_14 + 0x50);
    *local_20 = *local_20 | 4;
    *(short *)(local_1c + 10) = *(short *)(local_1c + 10) + 1;
  }
  local_24 = *(int *)((int)local_14 + 0x3ec);
  if (local_24 != 0) {
    local_2c = *(int **)((int)local_14 + 0x3ec);
    (**(code **)(*local_2c + 0x14))((void *)(local_2c));
  }
  local_30 = *(int *)((int)local_14 + 0x3f0);
  if (local_30 != 0) {
    pfVar3 = (float *)((int)local_14 + 0x60);
    pfVar4 = FUN_0041dca0(local_3c,(float *)((int)local_14 + 0x40c),(float *)((int)local_14 + 0x1d8)
                         );
    pfVar3 = _Unchecked_idl0_T(afStack_48,pfVar4,pfVar3);
    pfStack_58 = FUN_0041dc10(afStack_54,(float *)((int)local_14 + 0x48),pfVar3);
    fStack_64 = *pfStack_58;
    fStack_60 = pfStack_58[1];
    fStack_5c = pfStack_58[2];
    iStack_68 = *(int *)((int)local_14 + 0x3f0);
    puStack_6c = (ushort *)(iStack_68 + 8);
    *(float *)(iStack_68 + 0xc) = fStack_64;
    *(float *)(iStack_68 + 0x10) = fStack_60;
    *(float *)(iStack_68 + 0x14) = fStack_5c;
    *puStack_6c = *puStack_6c | 4;
    *(short *)(iStack_68 + 10) = *(short *)(iStack_68 + 10) + 1;
  }
  for (iStack_70 = 0; iStack_70 < 3; iStack_70 = iStack_70 + 1) {
    iStack_74 = *(int *)((int)local_14 + iStack_70 * 4 + 0x154);
    if (iStack_74 != 0) {
      piStack_7c = *(int **)((int)local_14 + iStack_70 * 4 + 0x154);
      (**(code **)(*piStack_7c + 0x14))((void *)(piStack_7c));
    }
  }
  iStack_80 = *(int *)((int)local_14 + 0x160);
  if (iStack_80 != 0) {
    piStack_88 = *(int **)((int)local_14 + 0x160);
    (**(code **)(*piStack_88 + 0x14))((void *)(piStack_88));
  }
  bVar1 = FUN_00526430((int *)((int)local_14 + 0x6cc));
  if (!bVar1) {
    piStack_8c = (int *)((int)local_14 + 0x6cc);
    iStack_90 = *(int *)((int)local_14 + 0x6d0) - *piStack_8c >> 2;
    for (iStack_94 = 0; iStack_94 < iStack_90; iStack_94 = iStack_94 + 1) {
      piStack_98 = (int *)(*(int *)((int)local_14 + 0x6cc) + iStack_94 * 4);
      iStack_9c = *piStack_98;
      if (iStack_9c != 0) {
        puStack_a0 = (undefined4 *)(*(int *)((int)local_14 + 0x6cc) + iStack_94 * 4);
        piStack_a8 = (int *)*puStack_a0;
        (**(code **)(*piStack_a8 + 0x14))((void *)(piStack_a8));
      }
    }
  }
  if ((param_4 != '\0') && (*(int *)((int)local_14 + 0x18c) != 0)) {
    FUN_00436210(local_14,&uStack_b4);
    uStack_b8 = uStack_b4;
    uStack_bc = uStack_b0;
    uStack_c0 = uStack_ac;
    uStack_d0 = uStack_b4;
    uStack_cc = uStack_b0;
    uStack_c8 = uStack_ac;
    uStack_c4 = 0;
    FUN_01087820(*(void **)((int)local_14 + 0x18c),&uStack_d0);
  }
  return;
}
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef piStack_a8
#undef puStack_a0
#undef iStack_9c
#undef piStack_98
#undef iStack_94
#undef iStack_90
#undef piStack_8c
#undef piStack_88
#undef iStack_80
#undef piStack_7c
#undef iStack_74
#undef iStack_70
#undef puStack_6c
#undef iStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef pfStack_58
#undef afStack_54
#undef afStack_48
#undef local_3c
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00449420 @ 0x00449420 (SporeApp(V2).c:37323) [ci_lift, frame]
void FUN_00449420_ghidra(undefined4 *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x70);
  byte param_2 = (byte)param_2_;
  char cVar1;
#define afStack_70 GHIDRA_FARR(float, [9], 0x70)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
  
  uStack_4c = (uint)param_2;
  local_3c = (undefined1 *)afStack_70;
  FUN_0041cb40(afStack_70,param_1);
  FUN_0044a0e0();
  if (*(int *)(local_48 + 0x28) != 0) {
    uStack_4c = 0x44945c;
    cVar1 = FUN_004adc40(*(int *)(local_48 + 0x28));
    if ((cVar1 != '\0') && (local_40 = *(int *)(local_48 + 0x3e0), local_40 != 0)) {
      local_44 = *(undefined4 *)(local_48 + 0x3e0);
      uStack_4c = (uint)param_2;
      FUN_004a8e10(afStack_70,(float *)(local_48 + 0xa8),'\0');
      FUN_0044a0e0();
    }
  }
  return;
}
#undef afStack_70
#undef uStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c

// FUN_004494b0 @ 0x004494b0 (SporeApp(V2).c:37358) [ci_lift, frame, regvars, stackref]
void * FUN_004494b0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0x00000008;
  uint *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
#define local_214 GHIDRA_FVAR(char, 0x214)
#define local_210 GHIDRA_FVAR(char, 0x210)
#define local_209 GHIDRA_FVAR(char, 0x209)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FARR(uint, [3], 0x10c)
#define local_100 GHIDRA_FARR(undefined1, [36], 0x100)
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FARR(uint, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FARR(uint, [3], 0xbc)
#define local_b0 GHIDRA_FARR(undefined1, [36], 0xb0)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(float, [4], 0x38)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  if ((*(uint *)((int)this + 0xdc8) & 0x800) == 0) {
    FUN_00402ab0(local_38);
    if (*(int *)((int)this + 0x28) == 0) {
      local_209 = '\x01';
    }
    else {
      local_209 = FUN_004adc40(*(int *)((int)this + 0x28));
    }
    if ((local_209 == '\0') || ((*(uint *)((int)this + 0xdc8) & 0x8000) == 0)) {
      local_210 = '\0';
    }
    else {
      local_210 = '\x01';
    }
    local_6 = local_210;
    if (((*(uint *)((int)this + 0xdcc) & 4) == 0) && (local_210 == '\0')) {
      local_214 = '\0';
    }
    else {
      local_214 = '\x01';
    }
    local_5 = local_214;
    puVar1 = FUN_00422020(local_bc,(uint *)&stack0x00000008);
    local_14 = *puVar1;
    local_10 = puVar1[1];
    local_c = puVar1[2];
    if (local_5 == '\0') {
      pfVar2 = (float *)FUN_00422020(local_d0,(uint *)&stack0x00000008);
      local_68 = *pfVar2;
      local_64 = pfVar2[1];
      local_60 = 0.0;
      pfVar2 = FUN_00436ce0(local_dc,&local_68);
      local_68 = *pfVar2;
      local_64 = pfVar2[1];
      local_60 = pfVar2[2];
      pfVar2 = FUN_004a89e0(local_100,(uint *)&local_68,(undefined4 *)&DAT_015d23a8);
      pfVar4 = local_38;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      if ((*(uint *)((int)this + 0xdc8) & 0x80000) != 0) {
        pfVar2 = (float *)FUN_00422020(local_10c,(uint *)&DAT_015d23f0);
        local_8c = *pfVar2;
        local_88 = pfVar2[1];
        local_84 = pfVar2[2];
        local_80 = DAT_015d2478;
        local_7c = DAT_015d247c;
        local_78 = DAT_015d2480;
        if (*(float *)((int)this + 0x48) <= 0.0 && *(float *)((int)this + 0x48) != 0.0) {
          local_110 = -1.0;
          FUN_0041dba0(&local_80,&local_110);
          local_114 = -1.0;
          FUN_0041dba0(&local_8c,&local_114);
        }
        local_88 = 0.0;
        pfVar2 = FUN_00449c20(local_120,&local_8c);
        local_8c = *pfVar2;
        local_88 = pfVar2[1];
        local_84 = pfVar2[2];
        pfVar2 = Vec3_Cross(local_138,&local_80,&local_8c);
        local_12c = *pfVar2;
        local_128 = pfVar2[1];
        local_124 = pfVar2[2];
        FUN_00449c20(&local_74,&local_12c);
        if (local_74 * local_74 + local_70 * local_70 + local_6c * local_6c < 0.9) {
          FUN_0041cb40(local_b0,(undefined4 *)((int)this + 0x60));
          local_88 = 0.0;
          pfVar2 = FUN_00436ce0(local_144,&local_8c);
          local_8c = *pfVar2;
          local_88 = pfVar2[1];
          local_84 = pfVar2[2];
          pfVar2 = Vec3_Cross(local_15c,&local_80,&local_8c);
          local_150 = *pfVar2;
          local_14c = pfVar2[1];
          local_148 = pfVar2[2];
          pfVar2 = FUN_00436ce0(local_168,&local_150);
          local_74 = *pfVar2;
          local_70 = pfVar2[1];
          local_6c = pfVar2[2];
        }
        local_38[0] = local_80;
        local_38[1] = (float)local_7c;
        local_38[2] = (float)local_78;
        local_38[3] = local_8c;
        local_28 = local_88;
        local_24 = local_84;
        local_20 = local_74;
        local_1c = local_70;
        local_18 = local_6c;
      }
    }
    else {
      FUN_004098a0(&local_50,(undefined4 *)&DAT_015d23f0);
      FUN_004098a0(&local_5c,&DAT_015d2478);
      if (*(float *)((int)this + 0x48) <= 0.0 && *(float *)((int)this + 0x48) != 0.0) {
        local_c0 = -1.0;
        FUN_0041dba0(&local_50,&local_c0);
        local_c4 = -1.0;
        FUN_0041dba0(&local_5c,&local_c4);
      }
      FUN_004098a0(&local_44,(undefined4 *)&DAT_015d23a8);
      local_38[0] = local_50;
      local_38[1] = (float)local_4c;
      local_38[2] = (float)local_48;
      local_38[3] = local_5c;
      local_28 = local_58;
      local_24 = local_54;
      local_20 = local_44;
      local_1c = local_40;
      local_18 = local_3c;
    }
    FUN_00449cc0(param_1,local_38);
  }
  else {
    FUN_0041cb40(param_1,(undefined4 *)((int)this + 0x60));
  }
  return param_1;
}
#undef local_214
#undef local_210
#undef local_209
#undef local_168
#undef local_15c
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_138
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_114
#undef local_110
#undef local_10c
#undef local_100
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b0
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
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
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_6
#undef local_5

// FUN_00449c20 @ 0x00449c20 (SporeApp(V2).c:37545) [ci_lift, frame]
float * FUN_00449c20_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float10 fVar2;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08;
  fVar2 = (float10)ghidra_CIsqrt();
  local_c = (float)fVar2;
  pfVar1 = FUN_00453880(local_18,param_2,&local_c);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_18
#undef local_c
#undef local_8

// FUN_00449cc0 @ 0x00449cc0 (SporeApp(V2).c:37566)
void * FUN_00449cc0(void *this, undefined4 *param_1)
{
  FUN_0041cb40(this,param_1);
  return this;
}

// FUN_00449ce0 @ 0x00449ce0 (SporeApp(V2).c:37575)
void FUN_00449ce0(void *param_1)
{
  char cVar1;
  
  FUN_0044a070(param_1);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)param_1 + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)param_1 + 0x28) != 0)) {
      FUN_0044a070(*(void **)((int)param_1 + 0x3e0));
    }
  }
  return;
}

// FUN_00449d40 @ 0x00449d40 (SporeApp(V2).c:37595) [vcall_this]
void FUN_00449d40(void *this, undefined4 *param_1)
{
  char cVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_00409c00(param_1);
  }
  if (((((*(uint *)((int)this + 0xdc8) & 0x400) == 0) ||
       ((*(uint *)((int)this + 0xdc8) & 0x80) != 0)) &&
      ((**(code **)(**(int **)((int)this + 0x18) + 0x10c))
                 ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),param_1), *(int *)((int)this + 0xc) != 0)) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0xf9efc0), cVar1 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x110))((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),param_1);
  }
  return;
}

// FUN_00449ed0 @ 0x00449ed0 (SporeApp(V2).c:37615) [float_local, vcall_this]
void FUN_00449ed0(int param_1)
{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_40;
  undefined4 local_14;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    fVar3 = FUN_004adaa0(*(int *)(param_1 + 0x28));
    if (fVar3 == (float10)0) {
      local_40 = 1.0;
    }
    else {
      fVar3 = FUN_004adaa0(*(int *)(param_1 + 0x28));
      local_40 = (float)(fVar3 * (float10)0.5);
    }
    local_c = 0;
    iVar1 = *(int *)(param_1 + 0x6d0);
    iVar2 = *(int *)(param_1 + 0x6cc);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      if (*(int *)(*(int *)(param_1 + 0x6cc) + local_c * 4) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_c * 4) + 0x20))((void *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_c * 4)), local_40);
      }
    }
    if (*(int *)(param_1 + 0x160) != 0) {
      (**(code **)(**(int **)(param_1 + 0x160) + 0x20))((void *)(*(int *)(param_1 + 0x160)), local_40 * 0.16666);
    }
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      if (*(int *)(param_1 + 0x154 + local_14 * 4) != 0) {
        (**(code **)(**(int **)(param_1 + 0x154 + local_14 * 4) + 0x20))((void *)(*(int *)(param_1 + 0x154 + local_14 * 4)), local_40 * 0.5);
      }
    }
  }
  return;
}

// FUN_0044a070 @ 0x0044a070 (SporeApp(V2).c:37656) [frame]
void FUN_0044a070(void *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [6], 0x1c)
  
  if (((*(char *)((int)param_1 + 0x2c) != '\0') && (*(int *)((int)param_1 + 0x10) != 0)) &&
     (*(int *)((int)param_1 + 0x18) != 0)) {
    FUN_00409c00(local_1c);
    FUN_00449d40(param_1,local_1c);
    FUN_00452040(param_1);
    FUN_0044b640(param_1);
    FUN_0044b6b0((int)param_1);
  }
  return;
}
#undef local_1c

// FUN_0044a0e0 @ 0x0044a0e0 (SporeApp(V2).c:37676) [ci_lift, code_label, dup_call_resolved, frame, regvars, stackref, vcall_this]
#undef DAT_015d257c
#define DAT_015d257c (*(undefined4 *)GIMG(0x15d257c))
void FUN_0044a0e0_ghidra(void)
{
  GHIDRA_FRAME(0x220);
  extern uint LAB_0044a76e();
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0x00000004;
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char in_stack_00000028;
#define auStack_220 GHIDRA_FARR(undefined1, [48], 0x220)
#define uStack_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define uStack_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define uStack_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define uStack_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define puStack_1d8 GHIDRA_FVAR(undefined4 *, 0x1d8)
#define iStack_1d4 GHIDRA_FVAR(int, 0x1d4)
#define auStack_1d0 GHIDRA_FARR(undefined4, [14], 0x1d0)
#define iStack_198 GHIDRA_FVAR(int, 0x198)
#define piStack_194 GHIDRA_FVAR(int *, 0x194)
#define puStack_18c GHIDRA_FVAR(undefined4 *, 0x18c)
#define iStack_188 GHIDRA_FVAR(int, 0x188)
#define piStack_184 GHIDRA_FVAR(int *, 0x184)
#define iStack_180 GHIDRA_FVAR(int, 0x180)
#define piStack_17c GHIDRA_FVAR(int *, 0x17c)
#define iStack_178 GHIDRA_FVAR(int, 0x178)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define piStack_170 GHIDRA_FVAR(int *, 0x170)
#define piStack_16c GHIDRA_FVAR(int *, 0x16c)
#define iStack_164 GHIDRA_FVAR(int, 0x164)
#define piStack_160 GHIDRA_FVAR(int *, 0x160)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define iStack_154 GHIDRA_FVAR(int, 0x154)
#define auStack_150 GHIDRA_FARR(undefined4, [9], 0x150)
#define pfStack_12c GHIDRA_FVAR(float *, 0x12c)
#define afStack_128 GHIDRA_FARR(float, [9], 0x128)
#define uStack_104 GHIDRA_FVAR(uint, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define pfStack_f4 GHIDRA_FVAR(float *, 0xf4)
#define uStack_ed GHIDRA_FVAR(undefined1, 0xed)
#define uStack_ec GHIDRA_FVAR(uint, 0xec)
#define auStack_e8 GHIDRA_FARR(undefined4, [9], 0xe8)
#define puStack_c4 GHIDRA_FVAR(ushort *, 0xc4)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define pfStack_b0 GHIDRA_FVAR(float *, 0xb0)
#define afStack_ac GHIDRA_FARR(float, [3], 0xac)
#define afStack_a0 GHIDRA_FARR(float, [3], 0xa0)
#define afStack_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FVAR(ushort *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(ushort *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FARR(undefined1, [36], 0x38)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  FUN_00698650((float *)&stack0x00000004);
  puVar6 = (undefined4 *)((int)local_14 + 0xa8);
  puVar5 = (undefined4 *)register0x00000010;
  for (iVar3 = 9; puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar6 = puVar6 + 1;
  }
  pfVar2 = _Unchecked_idl0_T_dup2(local_38,(int)local_14 + 0xf0,(float *)((int)local_14 + 0xa8));
  bVar1 = operator_ne_T((float *)((int)local_14 + 0x60),pfVar2);
  if (bVar1) {
    FUN_00435a10(local_14,9,'\x01');
  }
  local_60 = _Unchecked_idl0_T_dup2(local_5c,(int)local_14 + 0xf0,(float *)((int)local_14 + 0xa8));
  local_64 = (undefined4 *)((int)local_14 + 0x60);
  puVar5 = local_60;
  puVar6 = local_64;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_68 = *(int *)((int)local_14 + 0x10);
  if (local_68 != 0) {
    local_6c = *(int *)((int)local_14 + 0x10);
    local_70 = (ushort *)(local_6c + 8);
    puVar5 = (undefined4 *)((int)local_14 + 0x60);
    puVar6 = (undefined4 *)(local_6c + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    *local_70 = *local_70 | 2;
    *(short *)(local_6c + 10) = *(short *)(local_6c + 10) + 1;
  }
  local_74 = *(int *)((int)local_14 + 0x3ec);
  if (local_74 != 0) {
    local_7c = *(int **)((int)local_14 + 0x3ec);
    (**(code **)(*local_7c + 0x14))((void *)(local_7c));
  }
  local_80 = *(int *)((int)local_14 + 0x3f0);
  if (local_80 != 0) {
    local_84 = *(int *)((int)local_14 + 0x3f0);
    local_88 = (ushort *)(local_84 + 8);
    puVar5 = (undefined4 *)((int)local_14 + 0x60);
    puVar6 = (undefined4 *)(local_84 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    *local_88 = *local_88 | 2;
    *(short *)(local_84 + 10) = *(short *)(local_84 + 10) + 1;
    pfVar4 = (float *)((int)local_14 + 0x60);
    pfVar2 = FUN_0041dca0(afStack_94,(float *)((int)local_14 + 0x40c),
                          (float *)((int)local_14 + 0x1d8));
    pfVar2 = _Unchecked_idl0_T(afStack_a0,pfVar2,pfVar4);
    pfStack_b0 = FUN_0041dc10(afStack_ac,(float *)((int)local_14 + 0x48),pfVar2);
    fStack_bc = *pfStack_b0;
    fStack_b8 = pfStack_b0[1];
    fStack_b4 = pfStack_b0[2];
    iStack_c0 = *(int *)((int)local_14 + 0x3f0);
    puStack_c4 = (ushort *)(iStack_c0 + 8);
    *(float *)(iStack_c0 + 0xc) = fStack_bc;
    *(float *)(iStack_c0 + 0x10) = fStack_b8;
    *(float *)(iStack_c0 + 0x14) = fStack_b4;
    *puStack_c4 = *puStack_c4 | 4;
    *(short *)(iStack_c0 + 10) = *(short *)(iStack_c0 + 10) + 1;
  }
  FUN_0041cb40(auStack_e8,&DAT_015d2428);
  uStack_ec = *(uint *)((int)local_14 + 0xdc8);
  uStack_ed = (uStack_ec & 1) != 0;
  if (!(bool)uStack_ed) {
    pfStack_f4 = (float *)((int)local_14 + 0x60);
    fStack_100 = *pfStack_f4;
    uStack_fc = *(undefined4 *)((int)local_14 + 100);
    uStack_f8 = *(undefined4 *)((int)local_14 + 0x68);
    uStack_104 = DAT_015d257c ^ 0x80000000;
    pfStack_12c = FUN_00453b20(afStack_128,&fStack_100);
    FUN_0041cb40(auStack_150,pfStack_12c);
    puVar5 = auStack_150;
    puVar6 = auStack_e8;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  for (iStack_154 = 0; iStack_154 < 3; iStack_154 = iStack_154 + 1) {
    iStack_158 = *(int *)((int)local_14 + iStack_154 * 4 + 0x154);
    if (iStack_158 != 0) {
      piStack_160 = *(int **)((int)local_14 + iStack_154 * 4 + 0x154);
      (**(code **)(*piStack_160 + 0x14))((void *)(piStack_160));
    }
  }
  iStack_164 = *(int *)((int)local_14 + 0x160);
  if (iStack_164 != 0) {
    piStack_16c = *(int **)((int)local_14 + 0x160);
    (**(code **)(*piStack_16c + 0x14))((void *)(piStack_16c));
  }
  bVar1 = FUN_00526430((int *)((int)local_14 + 0x6cc));
  if (!bVar1) {
    piStack_170 = (int *)((int)local_14 + 0x6cc);
    iStack_174 = *(int *)((int)local_14 + 0x6d0) - *piStack_170 >> 2;
    for (iStack_178 = 0; iStack_178 < iStack_174; iStack_178 = iStack_178 + 1) {
      piStack_17c = (int *)(*(int *)((int)local_14 + 0x6cc) + iStack_178 * 4);
      iStack_180 = *piStack_17c;
      iVar3 = FUN_0047e680(iStack_180);
      if (iVar3 == 0) {
        piStack_184 = (int *)(*(int *)((int)local_14 + 0x6cc) + iStack_178 * 4);
        iStack_188 = *piStack_184;
        iVar3 = FUN_0047e6a0(iStack_188);
        if (iVar3 != 0) goto LAB_0044a76e;
      }
      else {
LAB_0044a76e: ;
        puStack_18c = (undefined4 *)(*(int *)((int)local_14 + 0x6cc) + iStack_178 * 4);
        piStack_194 = (int *)*puStack_18c;
        (**(code **)(*piStack_194 + 0x14))((void *)(piStack_194));
      }
    }
  }
  if (((in_stack_00000028 != '\0') && (*(int *)((int)local_14 + 0x18c) != 0)) &&
     (iStack_198 = *(int *)((int)local_14 + 0x10), iStack_198 != 0)) {
    FUN_004a8fc0((undefined4 *)((int)local_14 + 0x60),auStack_1d0);
    iStack_1d4 = *(int *)(*(int *)((int)local_14 + 0x18c) + 0x58);
    puStack_1d8 = (undefined4 *)(iStack_1d4 + 0x10);
    FUN_0044a8c0(auStack_220,puStack_1d8);
    uStack_1f0 = puStack_1d8[0xc];
    uStack_1ec = puStack_1d8[0xd];
    uStack_1e8 = puStack_1d8[0xe];
    uStack_1e4 = puStack_1d8[0xf];
    FUN_0044a8c0(auStack_220,auStack_1d0);
    FUN_01087890(*(void **)((int)local_14 + 0x18c),auStack_220);
  }
  return;
}
#undef auStack_220
#undef uStack_1f0
#undef uStack_1ec
#undef uStack_1e8
#undef uStack_1e4
#undef puStack_1d8
#undef iStack_1d4
#undef auStack_1d0
#undef iStack_198
#undef piStack_194
#undef puStack_18c
#undef iStack_188
#undef piStack_184
#undef iStack_180
#undef piStack_17c
#undef iStack_178
#undef iStack_174
#undef piStack_170
#undef piStack_16c
#undef iStack_164
#undef piStack_160
#undef iStack_158
#undef iStack_154
#undef auStack_150
#undef pfStack_12c
#undef afStack_128
#undef uStack_104
#undef fStack_100
#undef uStack_fc
#undef uStack_f8
#undef pfStack_f4
#undef uStack_ed
#undef uStack_ec
#undef auStack_e8
#undef puStack_c4
#undef iStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef pfStack_b0
#undef afStack_ac
#undef afStack_a0
#undef afStack_94
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_14
#undef DAT_015d257c
#define DAT_015d257c (*(float *)GIMG(0x15d257c))

// FUN_0044a8c0 @ 0x0044a8c0 (SporeApp(V2).c:37883)
void FUN_0044a8c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return;
}

// FUN_0044a9a0 @ 0x0044a9a0 (SporeApp(V2).c:37903) [frame, regvars]
uint FUN_0044a9a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  uint uVar1;
  uint3 uVar2;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  for (local_8 = 0;
      ((param_1 != 0 && (in_EAX = param_1, (void *)param_1 != this)) && (local_8 < 100));
      local_8 = local_8 + 1) {
    in_EAX = *(uint *)(param_1 + 0x33c);
    param_1 = in_EAX;
  }
  if (local_8 < 0x65) {
    uVar2 = (uint3)(in_EAX >> 8);
    if ((void *)param_1 == this) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}
#undef local_8

// FUN_0044aa10 @ 0x0044aa10 (SporeApp(V2).c:37934)
undefined4 FUN_0044aa10(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (((param_1 < 0) || (2 < param_1)) || (*(int *)((int)this + param_1 * 4 + 0x154) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x154);
  }
  return uVar1;
}

// FUN_0044aa60 @ 0x0044aa60 (SporeApp(V2).c:37950)
undefined4 FUN_0044aa60(int param_1)
{
  return *(undefined4 *)(param_1 + 0x3b8);
}

// FUN_0044aa80 @ 0x0044aa80 (SporeApp(V2).c:37958)
undefined4 FUN_0044aa80(int param_1)
{
  return *(undefined4 *)(param_1 + 0x3bc);
}

// FUN_0044aaa0 @ 0x0044aaa0 (SporeApp(V2).c:37966) [ci_lift, code_label, frame, vcall_this]
void * FUN_0044aaa0_ghidra(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_0044abca();
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_58 GHIDRA_FVAR(ushort, 0x58)
#define local_56 GHIDRA_FVAR(short, 0x56)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [9], 0x44)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00409c00(local_20);
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x18) != 0)) {
    (**(code **)(**(int **)((int)this + 0x18) + 0xe4))((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x10),local_20);
  }
  if (local_20[0] <= fStack_14) {
    if ((local_20[0] == -3.4028235e+38) || (fStack_14 == 3.4028235e+38)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_0044abca;
  }
  FUN_00409ce0(local_20,(float *)&DAT_015d255c,0.01);
LAB_0044abca: ;
  if (param_2 == 0) {
    FUN_00409930(&local_58);
    local_54 = *(undefined4 *)((int)this + 0x48);
    local_50 = *(undefined4 *)((int)this + 0x4c);
    local_4c = *(undefined4 *)((int)this + 0x50);
    puVar3 = (undefined4 *)((int)this + 0x60);
    puVar4 = local_44;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_58 = local_58 | 6;
    local_48 = *(undefined4 *)((int)this + 0x1d8);
    local_56 = local_56 + 3;
    FUN_00409dd0(local_20,&local_58);
  }
  else if (param_2 == 1) {
    FUN_0044ad00(local_20);
  }
  if (param_2 == 2) {
    local_fc = 0x3f800000;
  }
  else {
    local_fc = *(undefined4 *)((int)this + 0x1d8);
  }
  local_8 = local_fc;
  FUN_00511140(param_1,local_20);
  return param_1;
}
#undef local_fc
#undef local_58
#undef local_56
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_20
#undef fStack_14
#undef local_8

// FUN_0044ad00 @ 0x0044ad00 (SporeApp(V2).c:38033) [ci_lift, frame, regvars, stackref]
void FUN_0044ad00_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0x00000004;
  float *pfVar1;
  float *pfVar2;
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  FUN_00409b90(param_1,local_10);
  pfVar2 = (float *)&stack0x00000004;
  pfVar1 = FUN_0041db10(local_1c,param_1,local_10);
  pfVar2 = FUN_0041dca0(local_28,pfVar1,pfVar2);
  pfVar2 = FUN_0041dc10(local_34,local_10,pfVar2);
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
  pfVar2 = (float *)&stack0x00000004;
  pfVar1 = FUN_0041db10(local_40,param_1 + 3,local_10);
  pfVar2 = FUN_0041dca0(local_4c,pfVar1,pfVar2);
  pfVar2 = FUN_0041dc10(local_58,local_10,pfVar2);
  param_1[3] = *pfVar2;
  param_1[4] = pfVar2[1];
  param_1[5] = pfVar2[2];
  return;
}
#undef local_58
#undef local_4c
#undef local_40
#undef local_34
#undef local_28
#undef local_1c
#undef local_10

// FUN_0044b550 @ 0x0044b550 (SporeApp(V2).c:38204)
undefined4 * FUN_0044b550(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x1e8);
  param_1[1] = *(undefined4 *)((int)this + 0x1ec);
  param_1[2] = *(undefined4 *)((int)this + 0x1f0);
  return param_1;
}

// FUN_0044b590 @ 0x0044b590 (SporeApp(V2).c:38215)
void * FUN_0044b590(void *this, void *param_1)
{
  FUN_0041cb40(param_1,(undefined4 *)((int)this + 500));
  return param_1;
}

// FUN_0044b6b0 @ 0x0044b6b0 (SporeApp(V2).c:38273) [vcall_this]
void FUN_0044b6b0(int param_1)
{
  uint uVar1;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
      if (*(int *)(param_1 + 0x154 + local_8 * 4) != 0) {
        FUN_00485650(*(int *)(param_1 + 0x154 + local_8 * 4));
        (**(code **)(**(int **)(param_1 + 0x154 + local_8 * 4) + 0x14))((void *)(*(int *)(param_1 + 0x154 + local_8 * 4)));
        uVar1 = FUN_0047f290(*(uint *)(param_1 + 0x154 + local_8 * 4));
        if ((uVar1 & 0xff) != 0) {
          FUN_00485550(*(uint *)(param_1 + 0x154 + local_8 * 4));
        }
      }
    }
  }
  return;
}

// FUN_0044b780 @ 0x0044b780 (SporeApp(V2).c:38296)
int FUN_0044b780(int param_1)
{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (*(int *)(param_1 + 0x604) == 0) {
    if (*(int *)(param_1 + 0x434) == 0) {
      iVar1 = (uint)uVar2 << 8;
    }
    else {
      iVar1 = CONCAT31(uVar2,1);
    }
  }
  else {
    iVar1 = CONCAT31(uVar2,1);
  }
  return iVar1;
}

// FUN_0044b7b0 @ 0x0044b7b0 (SporeApp(V2).c:38322) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0044b7b0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa4;
  char cVar1;
  float *pfVar2;
  float fVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  float in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  undefined4 uVar6;
#define local_1c GHIDRA_FARR(float, [5], 0x1c)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  cVar1 = FUN_00434100((int)this + 0xdd0);
  if (cVar1 != '\0') {
    local_8 = (float)param_1 * 0.001;
    in_stack_ffffffa8 = 0x44b7fc;
    FUN_00433b30((void *)((int)this + 0xdd0),local_8);
  }
  uVar6 = 0x44b804;
  cVar1 = FUN_0044c030((int)this);
  if ((cVar1 != '\0') || (*(char *)((int)this + 0x230) != '\0')) {
    *(undefined1 *)((int)this + 0x230) = 0;
    if ((*(char *)((int)this + 0x1a8) != '\0') && (*(int *)((int)this + 0x188) != 0)) {
      uVar6 = 0x44b849;
      FUN_00452040(this);
    }
    if (*(char *)((int)this + 0x1a9) != '\0') {
      if (*(int *)((int)this + 0x1ac) < 6) {
        if (*(int *)((int)this + 0x33c) != 0) {
          if ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x400) == 0) {
            puVar4 = &stack0xffffffa4;
            uVar5 = 1;
            fVar3 = 6.311174e-39;
            FUN_004381e0(this,(float *)&stack0xffffffa4,'\x01');
            FUN_00438120(this,(float *)&stack0xffffff98,'\x01');
            cVar1 = FUN_00437b00(this,fVar3,puVar4,uVar5,in_stack_ffffffa4,in_stack_ffffffa8,uVar6);
            if (cVar1 == '\0') {
              *(int *)((int)this + 0x1ac) = *(int *)((int)this + 0x1ac) + 1;
              if (*(int *)((int)this + 0x1ac) == 5) {
                pfVar2 = FUN_004364a0(this,local_1c);
                *(float *)((int)this + 0x3a0) = *pfVar2;
                *(float *)((int)this + 0x3a4) = pfVar2[1];
                *(float *)((int)this + 0x3a8) = pfVar2[2];
              }
            }
            else {
              *(undefined1 *)((int)this + 0x1a9) = 0;
            }
          }
          else {
            *(undefined1 *)((int)this + 0x1a9) = 0;
          }
        }
      }
      else {
        *(undefined1 *)((int)this + 0x1a9) = 0;
      }
    }
    if (((*(uint *)((int)this + 0xdcc) & 0x80) != 0) && (*(int *)((int)this + 0x10) != 0)) {
      (**(code **)(**(int **)((int)this + 0x18) + 0xd4))((void *)(*(int *)((int)this + 0x18)));
    }
  }
  return;
}
#undef local_1c
#undef local_8

// FUN_0044bcf0 @ 0x0044bcf0 (SporeApp(V2).c:38451) [code_label]
void FUN_0044bcf0(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_0044bfb9();
  int iVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  undefined4 local_c;
  
  if (*(int *)((int)this + 0x10) != 0) {
    cVar3 = FUN_0044c030((int)this);
    if (cVar3 == '\0') {
      FUN_00435a10(this,9,'\x01');
      if (((*(uint *)((int)this + 0xdc8) & 0x400) == 0) ||
         ((*(uint *)((int)this + 0xdc8) & 0x800) == 0)) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 1;
      }
      if ((*(int *)((int)this + 0x3f0) != 0) && ((*(uint *)((int)this + 0xdc8) & 0x20) == 0)) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 1;
      }
      *(undefined1 *)((int)this + 0x34) = 1;
    }
    local_c = 0;
    iVar1 = *(int *)((int)this + 0x344);
    iVar2 = *(int *)((int)this + 0x340);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      cVar3 = FUN_004a7e60((uint)this);
      if (cVar3 == '\0') {
LAB_0044bfb9: ;
        if (param_2 != '\0') {
          FUN_0044bcf0(*(void **)(*(int *)((int)this + 0x340) + local_c * 4),param_1,param_2);
        }
      }
      else {
        cVar3 = Summ_HasFlag3B3C(*(int *)(*(int *)((int)this + 0x340) + local_c * 4));
        if (cVar3 == '\0') goto LAB_0044bfb9;
        FUN_0044bcf0(*(void **)(*(int *)((int)this + 0x340) + local_c * 4),param_1,'\x01');
      }
    }
    if ((param_1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_0044bcf0(*(void **)((int)this + 0x3e0),'\0','\0');
    }
  }
  return;
}

// FUN_0044c030 @ 0x0044c030 (SporeApp(V2).c:38501)
undefined1 FUN_0044c030(int param_1)
{
  return *(undefined1 *)(param_1 + 0x34);
}

// FUN_0044c050 @ 0x0044c050 (SporeApp(V2).c:38509) [float_local]
int FUN_0044c050(int param_1)
{
  float local_18;
  undefined4 local_14;
  
  if (-0.001 <= *(float *)(param_1 + 0x48)) {
    if (*(float *)(param_1 + 0x48) <= 0.001) {
      local_18 = 0.0;
    }
    else {
      local_18 = 1.0;
    }
    local_14 = local_18;
  }
  else {
    local_14 = -1.0;
  }
  return (int)local_14;
}

// FUN_0044c0e0 @ 0x0044c0e0 (SporeApp(V2).c:38536)
void FUN_0044c0e0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  bool bVar1;
  
  bVar1 = false;
  if (((*(uint *)((int)this + 0xdc8) & 0x80000) != 0) ||
     ((*(uint *)((int)this + 0xdcc) & 0x100) != 0)) {
    bVar1 = true;
  }
  if (((*(uint *)((int)this + 0xdc8) & 0x20000) == 0) || (!bVar1)) {
    *param_2 = 1;
    *param_3 = 0;
    if (!bVar1) {
      *param_3 = 2;
    }
    *param_1 = 0;
    if (*param_2 == 0) {
      *param_1 = 1;
    }
    else if (*param_3 == 0) {
      *param_1 = 2;
    }
  }
  else {
    *param_2 = 0;
    *param_3 = 2;
    *param_1 = 1;
  }
  return;
}

// FUN_0044c270 @ 0x0044c270 (SporeApp(V2).c:38572) [ci_lift, frame, regvars, stackref]
int FUN_0044c270_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0x00000004;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 0;
  if ((*(uint *)((int)param_1 + 0xdcc) & 0x10000) == 0) {
    FUN_0044c0e0(param_1,&local_c,&local_14,&local_10);
    if (0.001 <= ABS(*(float *)(&stack0x00000004 + local_14 * 0xc))) {
      if (-0.001 <= -*(float *)(&stack0x00000004 + local_14 * 0xc)) {
        if (-*(float *)(&stack0x00000004 + local_14 * 0xc) <= 0.001) {
          local_48 = 0.0;
        }
        else {
          local_48 = 1.0;
        }
        local_44 = local_48;
      }
      else {
        local_44 = -1.0;
      }
      local_8 = (int)local_44;
    }
    else {
      local_8 = 0;
    }
    if (local_8 == 0) {
      if (-0.001 <= *(float *)(&stack0x00000004 + local_10 * 0xc)) {
        if (*(float *)(&stack0x00000004 + local_10 * 0xc) <= 0.001) {
          local_50 = 0.0;
        }
        else {
          local_50 = 1.0;
        }
        local_4c = local_50;
      }
      else {
        local_4c = -1.0;
      }
      local_8 = (int)local_4c;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0044c450 @ 0x0044c450 (SporeApp(V2).c:38629) [ci_lift, frame]
int FUN_0044c450_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
#define auStack_64 GHIDRA_FARR(undefined1, [40], 0x64)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
  
  local_38 = auStack_64;
  local_3c = param_1;
  FUN_0041cb40(auStack_64,(undefined4 *)((int)param_1 + 0x60));
  iVar1 = FUN_0044c270(local_3c);
  return iVar1;
}
#undef auStack_64
#undef local_3c
#undef local_38

// FUN_0044c480 @ 0x0044c480 (SporeApp(V2).c:38646)
void FUN_0044c480(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1c4) = param_1;
  if (*(int *)((int)this + 0x3e0) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x3e0) + 0x1c4) = param_1;
  }
  return;
}

// FUN_0044c4d0 @ 0x0044c4d0 (SporeApp(V2).c:38658) [vcall_this]
uint FUN_0044c4d0(void *this, int param_1)
{
  char cVar1;
  uint uVar2;
  uint3 uVar3;
  
  if (*(int *)((int)this + 0xc) != 0) {
    if (param_1 == -1) {
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0xf48eb09);
      if (cVar1 != '\0') {
        return 1;
      }
      return 0;
    }
    if (param_1 == 1) {
      uVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0xf48eb09);
      uVar3 = (uint3)(uVar2 >> 8);
      if ((uVar2 & 0xff) != 0) {
        return CONCAT31(uVar3,1);
      }
      return (uint)uVar3 << 8;
    }
    if (param_1 == 0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), 0x3a3b9d21);
      if (cVar1 != '\0') {
        return 1;
      }
      return 0;
    }
  }
  return (uint)this & 0xffffff00;
}

// FUN_0044d4f0 @ 0x0044d4f0 (SporeApp(V2).c:39010) [dup_call_resolved, frame]
void FUN_0044d4f0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if ((*(ushort *)this & 2) != 0) {
    pfVar1 = _Unchecked_idl0_T(local_10,param_1,(float *)((int)this + 0x14));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  FUN_0041dba0(param_1,(float *)((int)this + 0x10));
  FUN_0041ddb0(param_1,(float *)((int)this + 4));
  return;
}
#undef local_10

// FUN_0044d570 @ 0x0044d570 (SporeApp(V2).c:39029) [dup_call_resolved, frame]
void FUN_0044d570(void *param_1)
{
  GHIDRA_FRAME(0xf0);
  int iVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(undefined1, [36], 0xd8)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FARR(undefined1, [36], 0xa8)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(undefined4, [9], 0x60)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [24], 0x1c)
  
  FUN_0044ae00(param_1,local_1c,1,'\0','\0');
  local_20 = 0;
  local_24 = *(int *)((int)param_1 + 0x238) - *(int *)((int)param_1 + 0x234) >> 5;
  for (; local_20 < local_24; local_20 = local_20 + 1) {
    if (((*(int *)(*(int *)((int)param_1 + 0x234) + 0x18 + local_20 * 0x20) != 0) &&
        (**(int **)(*(int *)((int)param_1 + 0x234) + 0x18 + local_20 * 0x20) != 0)) &&
       (*(int *)(*(int *)(local_20 * 0x20 + *(int *)((int)param_1 + 0x234) + 0x18) + 4) != 0)) {
      FUN_004e95e0(*(void **)(*(int *)((int)param_1 + 0x234) + 0x18 + local_20 * 0x20),local_30,
                   local_60);
      pfVar3 = FUN_0041db10(local_84,local_30,(float *)(*(int *)((int)param_1 + 0x10) + 0xc));
      local_6c = *pfVar3;
      local_68 = pfVar3[1];
      local_64 = pfVar3[2];
      pfVar3 = FUN_0041ded0(local_a8,*(int *)((int)param_1 + 0x10) + 0x1c);
      pfVar3 = _Unchecked_idl0_T(local_b4,&local_6c,pfVar3);
      local_6c = *pfVar3;
      local_68 = pfVar3[1];
      local_64 = pfVar3[2];
      FUN_0043d240(param_1,local_78,'\x01');
      iVar1 = *(int *)((int)param_1 + 0x10);
      pfVar3 = FUN_0041ded0(local_d8,*(int *)((int)param_1 + 0x10) + 0x1c);
      pfVar4 = FUN_0041db10(local_e4,local_78,(float *)(iVar1 + 0xc));
      pfVar3 = _Unchecked_idl0_T(local_f0,pfVar4,pfVar3);
      local_3c = *pfVar3;
      local_38 = pfVar3[1];
      local_34 = pfVar3[2];
      local_64 = 0.0;
      fVar2 = local_68;
      if (((*(char *)(*(int *)((int)param_1 + 0x234) + 0x1c + local_20 * 0x20) != '\0') &&
          (fVar2 = local_38, ABS(local_6c) <= 0.5)) && (fVar2 = local_68, 0.5 < ABS(local_68))) {
        local_6c = local_3c;
      }
      local_68 = fVar2;
      pfVar3 = (float *)(*(int *)((int)param_1 + 0x234) + 0xc + local_20 * 0x20);
      *pfVar3 = local_6c;
      pfVar3[1] = local_68;
      pfVar3[2] = 0.0;
    }
  }
  return;
}
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_b4
#undef local_a8
#undef local_84
#undef local_78
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_1c

// FUN_0044d8f0 @ 0x0044d8f0 (SporeApp(V2).c:39099) [frame]
void * FUN_0044d8f0(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  if ((param_2 < 0) || (*(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 5 <= param_2))
  {
    FUN_00433960(local_24);
    FUN_0044d960(param_1,local_24);
    FUN_004ae250();
  }
  else {
    FUN_0044d960(param_1,(undefined4 *)(param_2 * 0x20 + *(int *)((int)this + 0x234)));
  }
  return param_1;
}
#undef local_24

// FUN_0044d960 @ 0x0044d960 (SporeApp(V2).c:39118)
undefined4 * FUN_0044d960(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  return this;
}

// FUN_0044d9e0 @ 0x0044d9e0 (SporeApp(V2).c:39134) [ci_lift, dup_call_resolved, frame, regvars, stackref]
int FUN_0044d9e0_ghidra(void *this)
{
  GHIDRA_FRAME(0x1d0);
  undefined4 stack0x00000004;
  int iVar1;
  bool bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float in_stack_00000010;
#define local_1d0 GHIDRA_FARR(float, [3], 0x1d0)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FARR(float, [3], 0x1b8)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FARR(float, [3], 0x1a0)
#define local_194 GHIDRA_FARR(float, [3], 0x194)
#define local_188 GHIDRA_FARR(uint, [3], 0x188)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FARR(float, [3], 0x170)
#define local_164 GHIDRA_FARR(float, [3], 0x164)
#define local_158 GHIDRA_FARR(float, [3], 0x158)
#define local_14c GHIDRA_FARR(float, [3], 0x14c)
#define local_140 GHIDRA_FARR(float, [3], 0x140)
#define local_134 GHIDRA_FARR(float, [3], 0x134)
#define local_128 GHIDRA_FARR(float, [3], 0x128)
#define local_11c GHIDRA_FARR(undefined1, [39], 0x11c)
#define local_f5 GHIDRA_FVAR(char, 0xf5)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FARR(float, [3], 0xac)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(float, [4], 0x38)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar3 = FUN_0041ded0(local_11c,(int)this + 0x60);
  pfVar4 = FUN_0041db10(local_128,(float *)&stack0x00000004,(float *)((int)this + 0x48));
  pfVar3 = _Unchecked_idl0_T(local_134,pfVar4,pfVar3);
  local_10 = *pfVar3;
  local_c = pfVar3[1];
  local_8 = pfVar3[2];
  local_14 = FUN_0044e800((int)this);
  if (0 < local_14) {
    pfVar3 = FUN_0043d240(this,local_140,'\0');
    pfVar3 = FUN_0041db10(local_14c,&local_10,pfVar3);
    local_50 = *pfVar3;
    local_4c = pfVar3[1];
    local_48 = pfVar3[2];
    local_18 = 0.0;
    local_20 = local_50;
    local_1c = local_4c;
    FUN_0043d240(this,&local_44,'\0');
    uStack_3c = 0;
    pfVar3 = FUN_00436ce0(local_158,&local_20);
    local_20 = *pfVar3;
    local_1c = pfVar3[1];
    local_18 = pfVar3[2];
    local_38[0] = 1.0;
    local_38[1] = 0.0;
    local_38[2] = 0.0;
    fVar6 = (float10)ghidra_CIacos();
    local_38[3] = (float)fVar6;
    if (local_c < fStack_40) {
      local_38[3] = DAT_015d2470 - local_38[3];
    }
    local_28 = -1;
    local_24 = 3.4028235e+38;
    for (local_54 = 0; local_54 < local_14; local_54 = local_54 + 1) {
      FUN_004098a0(local_ac,(undefined4 *)(*(int *)((int)this + 0x234) + 0xc + local_54 * 0x20));
      FUN_004098a0(local_64,(undefined4 *)(local_54 * 0x20 + *(int *)((int)this + 0x234)));
      FUN_0044e460(local_cc,local_64,(float *)&DAT_015d23a8);
      FUN_0044e510(local_c0,local_ac,local_cc);
      fVar6 = FUN_0044e5d0(local_c0,&local_10);
      local_e8 = ABS((float)fVar6);
      local_f5 = '\0';
      local_58 = (local_54 + -1) % local_14;
      if (local_58 < 0) {
        local_58 = local_58 + local_14;
      }
      local_d4 = (local_54 + 1) % local_14;
      pfVar3 = (float *)(local_58 * 0x20 + *(int *)((int)this + 0x234));
      fVar6 = FUN_00455cc0((float *)(*(int *)((int)this + 0x234) + 0xc + local_58 * 0x20),pfVar3);
      FUN_0044e410(local_90,*pfVar3,pfVar3[1],pfVar3[2],(float)-fVar6);
      pfVar3 = (float *)(local_d4 * 0x20 + *(int *)((int)this + 0x234));
      fVar6 = FUN_00455cc0((float *)(*(int *)((int)this + 0x234) + 0xc + local_d4 * 0x20),pfVar3);
      FUN_0044e410(local_a0,*pfVar3,pfVar3[1],pfVar3[2],(float)-fVar6);
      bVar2 = FUN_0044e640((float *)(local_54 * 0x20 + *(int *)((int)this + 0x234) + 0xc),local_cc,
                           local_90,&local_e4);
      if (bVar2) {
        iVar5 = local_54 * 0x20;
        iVar1 = *(int *)((int)this + 0x234);
        pfVar3 = FUN_0041dca0(local_164,local_cc,&local_e4);
        pfVar3 = FUN_0041dc10(local_170,(float *)(iVar5 + iVar1 + 0xc),pfVar3);
        local_70 = *pfVar3;
        local_6c = pfVar3[1];
        local_68 = pfVar3[2];
      }
      pfVar3 = (float *)FUN_00422020(local_188,(uint *)local_cc);
      local_17c = *pfVar3;
      local_178 = pfVar3[1];
      local_174 = pfVar3[2];
      bVar2 = FUN_0044e640((float *)(local_54 * 0x20 + *(int *)((int)this + 0x234) + 0xc),&local_17c
                           ,local_a0,&local_e4);
      if (bVar2) {
        iVar5 = local_54 * 0x20;
        iVar1 = *(int *)((int)this + 0x234);
        pfVar3 = FUN_0041dca0(local_194,local_cc,&local_e4);
        pfVar3 = FUN_0041db10(local_1a0,(float *)(iVar5 + iVar1 + 0xc),pfVar3);
        local_80 = *pfVar3;
        local_7c = pfVar3[1];
        local_78 = pfVar3[2];
      }
      pfVar3 = FUN_0041db10(local_1b8,&local_70,&local_44);
      local_1ac = *pfVar3;
      local_1a8 = pfVar3[1];
      local_1a4 = pfVar3[2];
      FUN_00436ce0(&local_e0,&local_1ac);
      pfVar3 = FUN_0041db10(local_1d0,&local_80,&local_44);
      local_1c4 = *pfVar3;
      local_1c0 = pfVar3[1];
      local_1bc = pfVar3[2];
      FUN_00436ce0(&local_f4,&local_1c4);
      FUN_00455cc0(&local_e0,local_38);
      fVar6 = (float10)ghidra_CIacos();
      local_74 = (float)fVar6;
      if (fStack_dc < 0.0) {
        local_74 = DAT_015d2470 - local_74;
      }
      FUN_00455cc0(&local_f4,local_38);
      fVar6 = (float10)ghidra_CIacos();
      local_b0 = (float)fVar6;
      if (fStack_f0 < 0.0) {
        local_b0 = DAT_015d2470 - local_b0;
      }
      local_d0 = local_38[3] - local_74;
      local_b0 = local_b0 - local_74;
      local_74 = 0.0;
      if (local_d0 < 0.0) {
        local_d0 = local_d0 + DAT_015d2470;
      }
      if (local_b0 < 0.0) {
        local_b0 = local_b0 + DAT_015d2470;
      }
      if ((0.0 <= local_d0) && (local_d0 < local_b0)) {
        local_f5 = '\x01';
      }
      if ((local_f5 != '\0') && (local_e8 < local_24)) {
        local_24 = local_e8;
        local_28 = local_54;
      }
    }
    if (in_stack_00000010 <= 0.0) {
      return local_28;
    }
    if (local_24 < in_stack_00000010) {
      return local_28;
    }
  }
  return -1;
}
#undef local_1d0
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_194
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_164
#undef local_158
#undef local_14c
#undef local_140
#undef local_134
#undef local_128
#undef local_11c
#undef local_f5
#undef local_f4
#undef fStack_f0
#undef local_e8
#undef local_e4
#undef local_e0
#undef fStack_dc
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c0
#undef local_b0
#undef local_ac
#undef local_a0
#undef local_90
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef uStack_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0044e410 @ 0x0044e410 (SporeApp(V2).c:39336)
undefined4 * FUN_0044e410(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}

// FUN_0044e460 @ 0x0044e460 (SporeApp(V2).c:39349)
float * FUN_0044e460(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = param_3[2];
  fVar3 = param_2[2];
  fVar4 = *param_3;
  fVar5 = param_2[1];
  fVar6 = *param_3;
  fVar7 = *param_2;
  fVar8 = param_3[1];
  *param_1 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
  param_1[1] = fVar3 * fVar4 - fVar1 * fVar2;
  param_1[2] = fVar7 * fVar8 - fVar5 * fVar6;
  return param_1;
}

// FUN_0044e510 @ 0x0044e510 (SporeApp(V2).c:39377)
float * FUN_0044e510(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar5 = param_2[2];
  fVar6 = param_3[2];
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  *param_1 = *param_3;
  param_1[1] = fVar7;
  param_1[2] = fVar8;
  param_1[3] = -(fVar1 * fVar2 + fVar3 * fVar4 + fVar5 * fVar6);
  return param_1;
}

// FUN_0044e5d0 @ 0x0044e5d0 (SporeApp(V2).c:39406)
float10 FUN_0044e5d0(float *param_1, float *param_2)
{
  return (float10)param_2[2] * (float10)param_1[2] +
         (float10)param_2[1] * (float10)param_1[1] + (float10)*param_2 * (float10)*param_1 +
         (float10)param_1[3];
}

// FUN_0044e640 @ 0x0044e640 (SporeApp(V2).c:39416)
bool FUN_0044e640(float *param_1, float *param_2, float *param_3, float *param_4)
{
  bool bVar1;
  float10 fVar2;
  float fVar3;
  
  fVar3 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  if (fVar3 == 0.0) {
    bVar1 = false;
  }
  else {
    fVar2 = FUN_0044e5d0(param_3,param_1);
    fVar3 = (float)(-fVar2 / (float10)fVar3);
    if (param_4 != (float *)0x0) {
      *param_4 = fVar3;
    }
    bVar1 = 0.0 <= fVar3;
  }
  return bVar1;
}

// FUN_0044e720 @ 0x0044e720 (SporeApp(V2).c:39440) [ci_lift, frame]
void * FUN_0044e720_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_28 GHIDRA_FARR(undefined4, [8], 0x28)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = FUN_0044d9e0(this);
  if (local_8 < 0) {
    FUN_00433960(local_28);
    FUN_0044d960(param_1,local_28);
    FUN_004ae250();
  }
  else {
    FUN_0044d960(param_1,(undefined4 *)(local_8 * 0x20 + *(int *)((int)this + 0x234)));
  }
  return param_1;
}
#undef local_28
#undef local_8

// GetRenderType @ 0x0044e7e0 (SporeApp(V2).c:39469)
undefined4 GetRenderType(int param_1)
{
  return *(undefined4 *)(param_1 + 0x150);
}

// FUN_0044e800 @ 0x0044e800 (SporeApp(V2).c:39477)
int FUN_0044e800(int param_1)
{
  return *(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234) >> 5;
}

// FUN_0044e980 @ 0x0044e980 (SporeApp(V2).c:39532)
void FUN_0044e980(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == -2) {
    iVar1 = FUN_0044f240(this);
    *(int *)((int)this + 0x1c0) = iVar1;
    if ((((*(int *)((int)this + 0x33c) != 0) &&
         (iVar1 = FUN_0044f220(*(int *)((int)this + 0x33c)), iVar1 != 0)) && (iVar1 != -2)) &&
       (iVar1 != *(int *)((int)this + 0x1c0))) {
      *(undefined4 *)((int)this + 0x1c4) = 0xffffffff;
      *(int *)((int)this + 0x1c0) = iVar1;
    }
  }
  else {
    *(int *)((int)this + 0x1c0) = param_1;
  }
  if (*(int *)((int)this + 0x3e0) != 0) {
    if (*(int *)((int)this + 0x1c0) == 0) {
      *(undefined4 *)(*(int *)((int)this + 0x3e0) + 0x1c0) = 0;
    }
    else {
      *(int *)(*(int *)((int)this + 0x3e0) + 0x1c0) = -*(int *)((int)this + 0x1c0);
    }
  }
  return;
}

// FUN_0044ea80 @ 0x0044ea80 (SporeApp(V2).c:39569) [vcall_this]
void FUN_0044ea80(void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int local_14;
  
  bVar4 = false;
  if (*(int *)((int)param_1 + 0x33c) != 0) {
    if (((*(uint *)(*(int *)((int)param_1 + 0x33c) + 0xdcc) & 0x2000000) == 0) &&
       ((*(uint *)(*(int *)((int)param_1 + 0x33c) + 0xdcc) & 0x4000000) == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      bVar4 = true;
    }
  }
  if (bVar4) {
    FUN_00435a10(param_1,0x3a,'\x01');
    iVar1 = *(int *)((int)param_1 + 0x3e0);
    piVar6 = (int *)((int)param_1 + 0x3e0);
    if (*piVar6 != 0) {
      piVar7 = (int *)*piVar6;
      *piVar6 = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    if ((iVar1 != 0) && (piVar6 = (int *)(iVar1 + 0x3e0), *piVar6 != 0)) {
      piVar7 = (int *)*piVar6;
      *piVar6 = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
  }
  else {
    FUN_00435a10(param_1,0x3a,'\0');
    if ((*(uint *)((int)param_1 + 0xdcc) & 0x2000000) == 0) {
      piVar7 = (int *)((int)param_1 + 0x3e0);
      piVar6 = *(int **)((int)param_1 + 0x3e4);
      if (piVar6 != (int *)*piVar7) {
        piVar2 = (int *)*piVar7;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        *piVar7 = (int)piVar6;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      if (*(int *)((int)param_1 + 0x3e0) != 0) {
        piVar7 = (int *)(*(int *)((int)param_1 + 0x3e0) + 0x3e0);
        piVar6 = *(int **)(*(int *)((int)param_1 + 0x3e0) + 0x3e4);
        if (piVar6 != (int *)*piVar7) {
          piVar2 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          *piVar7 = (int)piVar6;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))((void *)(piVar2));
          }
        }
      }
    }
  }
  local_14 = 0;
  iVar1 = *(int *)((int)param_1 + 0x344);
  iVar3 = *(int *)((int)param_1 + 0x340);
  for (; local_14 < iVar1 - iVar3 >> 2; local_14 = local_14 + 1) {
    FUN_0044ea80(*(void **)(*(int *)((int)param_1 + 0x340) + local_14 * 4));
  }
  return;
}

// FUN_0044eea0 @ 0x0044eea0 (SporeApp(V2).c:39685)
void FUN_0044eea0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  if ((*(uint *)(param_1 + 0xdcc) & 0x2000000) != 0) {
    local_c = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4) + 0x3e0) == 0) {
        FUN_0044eea0(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4));
      }
      else {
        FUN_0044ea80(*(void **)(*(int *)(param_1 + 0x340) + local_c * 4));
      }
    }
  }
  return;
}

// FUN_0044efb0 @ 0x0044efb0 (SporeApp(V2).c:39714) [vcall_this]
void FUN_0044efb0(void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_10;
  
  if ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) != 0) {
    FUN_00435a10(param_1,0x39,'\x01');
    FUN_00435a10(param_1,0x3a,'\0');
    iVar1 = *(int *)((int)param_1 + 0x3e0);
    piVar4 = (int *)((int)param_1 + 0x3e0);
    if (*piVar4 != 0) {
      piVar2 = (int *)*piVar4;
      *piVar4 = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if ((iVar1 != 0) && (piVar4 = (int *)(iVar1 + 0x3e0), *piVar4 != 0)) {
      piVar2 = (int *)*piVar4;
      *piVar4 = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  local_10 = 0;
  iVar1 = *(int *)((int)param_1 + 0x344);
  iVar3 = *(int *)((int)param_1 + 0x340);
  for (; local_10 < iVar1 - iVar3 >> 2; local_10 = local_10 + 1) {
    FUN_0044efb0(*(void **)(*(int *)((int)param_1 + 0x340) + local_10 * 4));
  }
  return;
}

// FUN_0044f130 @ 0x0044f130 (SporeApp(V2).c:39757)
void FUN_0044f130(void *this, undefined4 param_1)
{
  if ((*(uint *)((int)this + 0xdc8) & 0x800) == 0) {
    *(undefined4 *)((int)this + 0x1cc) = 3;
  }
  else if ((*(uint *)((int)this + 0xdc8) & 0x400) == 0) {
    *(undefined4 *)((int)this + 0x1cc) = 2;
  }
  else {
    *(undefined4 *)((int)this + 0x1cc) = param_1;
    FUN_00435a10(this,9,'\x01');
  }
  return;
}

// FUN_00450f70 @ 0x00450f70 (SporeApp(V2).c:40297)
undefined1 FUN_00450f70(void *this, undefined4 *param_1, int param_2, int param_3, int param_4_, int param_5_)
{
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint *puVar4;
  
  uVar1 = *(uint *)((int)this + 0xdc8);
  uVar2 = *(uint *)((int)this + 0xdcc);
  *(undefined4 *)((int)this + 0xdc8) = 0;
  *(undefined4 *)((int)this + 0xdcc) = 0;
  puVar4 = (uint *)((int)this + 0xdc8);
  if ((uVar1 & 0x1000) == 0) {
    *puVar4 = *puVar4 & 0xffffefff;
  }
  else {
    *puVar4 = *puVar4 | 0x1000;
  }
  if ((uVar2 & 0x2000000) == 0) {
    *(uint *)((int)this + 0xdcc) = *(uint *)((int)this + 0xdcc) & 0xfdffffff;
  }
  else {
    *(uint *)((int)this + 0xdcc) = *(uint *)((int)this + 0xdcc) | 0x2000000;
  }
  uVar3 = FUN_00441440(this,*(int *)((int)this + 0x1c),*(int *)((int)this + 0x20),param_1,param_2,
                       param_3,param_4,param_5,'\x01');
  FUN_00440520(this,*(float *)((int)this + 0x1d8),'\0','\x01');
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)((int)this + 0x1d8);
  if (param_4 != '\0') {
    FUN_00449ed0((int)this);
  }
  FUN_00448e90(this,(float *)((int)this + 0x48),'\0');
  FUN_00449420((undefined4 *)((int)this + 0xa8),0);
  return uVar3;
}

// FUN_004511d0 @ 0x004511d0 (SporeApp(V2).c:40337)
undefined4 FUN_004511d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x188);
}

// FUN_00451210 @ 0x00451210 (SporeApp(V2).c:40353)
undefined4 FUN_00451210(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x378) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x378) + 0x44);
  }
  return uVar1;
}

// FUN_00451240 @ 0x00451240 (SporeApp(V2).c:40369)
void FUN_00451240(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  FUN_004e9500(*(void **)((int)this + 0x378),*(int *)((int)this + 0x33c),param_1,param_2);
  return;
}

// FUN_00451280 @ 0x00451280 (SporeApp(V2).c:40378) [vcall_this]
void FUN_00451280(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)((int)this + 0x378) + 4);
  if (param_1 != (undefined4 *)*piVar2) {
    piVar1 = (int *)*piVar2;
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *piVar2 = (int)param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_004512e0 @ 0x004512e0 (SporeApp(V2).c:40400)
undefined4 * FUN_004512e0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x378);
  *param_1 = *(undefined4 *)(iVar1 + 0x14);
  param_1[1] = *(undefined4 *)(iVar1 + 0x18);
  param_1[2] = *(undefined4 *)(iVar1 + 0x1c);
  return param_1;
}

// FUN_00451330 @ 0x00451330 (SporeApp(V2).c:40414)
void FUN_00451330(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x194) = param_1;
  *(undefined4 *)((int)this + 0x198) = param_2;
  *(undefined4 *)((int)this + 0x19c) = param_3;
  *(undefined1 *)((int)this + 0x1a0) = 1;
  return;
}

// SP_cSPEditorBlock_ResetPreviousPosition @ 0x00451360 (SporeApp(V2).c:40426)
void SP_cSPEditorBlock_ResetPreviousPosition(int param_1)
{
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x1a0) = 0;
  return;
}

// FUN_004513a0 @ 0x004513a0 (SporeApp(V2).c:40438)
undefined4 * FUN_004513a0(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x194);
  param_1[1] = *(undefined4 *)((int)this + 0x198);
  param_1[2] = *(undefined4 *)((int)this + 0x19c);
  return param_1;
}

// FUN_004513e0 @ 0x004513e0 (SporeApp(V2).c:40449)
undefined1 FUN_004513e0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1a0);
}

// FUN_00451400 @ 0x00451400 (SporeApp(V2).c:40469) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00451400_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  int local_14;
  int local_10;
  
  if (*(int *)((int)param_1 + 0x1a4) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x18) + 0xe0))((void *)(*(int *)((int)param_1 + 0x18)), (int)param_1 + 0x1a4);
    *(undefined4 *)((int)param_1 + 0x1a4) = 0;
  }
  FUN_00451ed0((int)param_1);
  cVar5 = FUN_00434100((int)param_1 + 0xdd0);
  if (cVar5 != '\0') {
    FUN_004341c0((int)param_1 + 0xdd0);
  }
  FUN_00433aa0((int)param_1 + 0xdd0);
  *(uint *)((int)param_1 + 0xdc8) = *(uint *)((int)param_1 + 0xdc8) | 2;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  piVar7 = (int *)((int)param_1 + 0xc);
  if (*piVar7 != 0) {
    piVar1 = (int *)*piVar7;
    *piVar7 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0x10) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x18) + 0xd4))((void *)(*(int *)((int)param_1 + 0x18)), *(undefined4 *)((int)param_1 + 0x10),0,0);
    (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x10) + 0x16c))
              (*(undefined4 **)((int)param_1 + 0x10),0);
    piVar7 = (int *)((int)param_1 + 0x10);
    if (*piVar7 != 0) {
      puVar2 = (undefined4 *)*piVar7;
      *piVar7 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  if (*(int *)((int)param_1 + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x14) + 0x16c))
              (*(undefined4 **)((int)param_1 + 0x14),0);
    piVar7 = (int *)((int)param_1 + 0x14);
    if (*piVar7 != 0) {
      puVar2 = (undefined4 *)*piVar7;
      *piVar7 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  piVar7 = (int *)((int)param_1 + 0x18);
  if (*piVar7 != 0) {
    piVar1 = (int *)*piVar7;
    *piVar7 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  while (bVar6 = FUN_00526430((int *)((int)param_1 + 0x340)), !bVar6) {
    if (*(int *)(**(int **)((int)param_1 + 0x340) + 0x378) != 0) {
      **(undefined4 **)(**(int **)((int)param_1 + 0x340) + 0x378) = 0;
      piVar7 = (int *)(*(int *)(**(int **)((int)param_1 + 0x340) + 0x378) + 4);
      if (*piVar7 != 0) {
        piVar1 = (int *)*piVar7;
        *piVar7 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    FUN_00435a10((void *)**(undefined4 **)((int)param_1 + 0x340),0xc,'\0');
    FUN_00438b10(param_1,(void *)**(undefined4 **)((int)param_1 + 0x340));
  }
  if (*(int *)((int)param_1 + 0x33c) != 0) {
    FUN_00438b10(*(void **)((int)param_1 + 0x33c),param_1);
  }
  if (*(int *)((int)param_1 + 0x3ec) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x3ec) + 0x1c))((void *)(*(int *)((int)param_1 + 0x3ec)));
    piVar7 = (int *)((int)param_1 + 0x3ec);
    if (*piVar7 != 0) {
      piVar1 = (int *)*piVar7;
      *piVar7 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int *)((int)param_1 + 0x3f0) != 0) {
    piVar7 = (int *)(*(int *)((int)param_1 + 0x3f0) + 100);
    if (*piVar7 != 0) {
      piVar1 = (int *)*piVar7;
      *piVar7 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x3f0) + 0x16c))
              (*(undefined4 **)((int)param_1 + 0x3f0),0);
    piVar7 = (int *)((int)param_1 + 0x3f0);
    if (*piVar7 != 0) {
      puVar2 = (undefined4 *)*piVar7;
      *piVar7 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  iVar3 = *(int *)((int)param_1 + 0x6d0);
  iVar4 = *(int *)((int)param_1 + 0x6cc);
  for (local_10 = 0; local_10 < iVar3 - iVar4 >> 2; local_10 = local_10 + 1) {
    if (*(int *)(*(int *)((int)param_1 + 0x6cc) + local_10 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)((int)param_1 + 0x6cc) + local_10 * 4) + 0x1c))((void *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_10 * 4)));
    }
  }
  FUN_00533500((undefined4 *)((int)param_1 + 0x6cc),*(int **)((int)param_1 + 0x6cc),
               *(int **)((int)param_1 + 0x6d0));
  if (*(int *)((int)param_1 + 0x160) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x160) + 0x4c))((void *)(*(int *)((int)param_1 + 0x160)));
    piVar7 = (int *)((int)param_1 + 0x160);
    if (*piVar7 != 0) {
      piVar1 = (int *)*piVar7;
      *piVar7 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
    if (*(int *)((int)param_1 + local_14 * 4 + 0x154) != 0) {
      (**(code **)(**(int **)((int)param_1 + local_14 * 4 + 0x154) + 0x1c))((void *)(*(int *)((int)param_1 + local_14 * 4 + 0x154)));
      piVar7 = (int *)((int)param_1 + local_14 * 4 + 0x154);
      if (*piVar7 != 0) {
        piVar1 = (int *)*piVar7;
        *piVar7 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
  }
  if (*(int *)((int)param_1 + 0x378) != 0) {
    FUN_004ae250();
    iVar3 = *(int *)((int)param_1 + 0x378);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) != 0) {
        (**(code **)(**(int **)(iVar3 + 4) + 4))((void *)(*(int *)(iVar3 + 4)));
      }
      FUN_00f47380(iVar3);
    }
  }
  if ((*(int *)((int)param_1 + 0x3e4) != 0) && (*(char *)((int)param_1 + 1000) != '\0')) {
    FUN_00453500(*(void **)((int)param_1 + 0x3e4),1);
    FUN_00453500(param_1,0);
  }
  FUN_00438df0(param_1,(int *)0x0);
  FUN_00438cc0(param_1,(int *)0x0);
  return;
}

// FUN_00451e20 @ 0x00451e20 (SporeApp(V2).c:40638)
void FUN_00451e20(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x188) = param_1;
  FUN_00452040(this);
  return;
}
