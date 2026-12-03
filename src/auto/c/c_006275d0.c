/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006275d0 @ 0x006275d0 (SporeApp(V2).c:286393) [ci_lift, vcall_unknown_this]
void FUN_006275d0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  if ((int *)param_1[0x80] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x80] + 4))();
  }
  piVar1 = (int *)param_1[0x74];
  if (piVar1 != (int *)0x0) {
    param_1[0x74] = 0;
    FUN_00571db0(piVar1,param_1[0x75],param_1[0x76],param_1[0x77],param_1[0x78]);
  }
  sys_gui();
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00627640 @ 0x00627640 (SporeApp(V2).c:286415)
undefined4 * FUN_00627640(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006275d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00627660 @ 0x00627660 (SporeApp(V2).c:286427) [ci_lift, frame]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
#define DAT_015f6778 (*(float *)GIMG(0x15f6778))
#define DAT_015f677c (*(float *)GIMG(0x15f677c))
void FUN_00627660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_48 GHIDRA_FARR(float, [6], 0x48)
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
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  fVar8 = DAT_015f6600;
  fVar11 = DAT_015f6604;
  fVar6 = DAT_015f65fc;
  if ((*(byte *)(param_1 + 0x194) & 2) != 0) {
    fVar6 = *(float *)(param_1 + 0x1c0) * DAT_015f6604 + *(float *)(param_1 + 0x1b4) * DAT_015f6600
            + *(float *)(param_1 + 0x1a8) * DAT_015f65fc;
    fVar8 = *(float *)(param_1 + 0x1c4) * DAT_015f6604 + *(float *)(param_1 + 0x1b8) * DAT_015f6600
            + *(float *)(param_1 + 0x1ac) * DAT_015f65fc;
    fVar11 = *(float *)(param_1 + 0x1c8) * DAT_015f6604 + *(float *)(param_1 + 0x1bc) * DAT_015f6600
             + *(float *)(param_1 + 0x1b0) * DAT_015f65fc;
  }
  fVar10 = *(float *)(param_1 + 0x1a4);
  local_48[5] = fVar10 * fVar6 + *(float *)(param_1 + 0x198);
  local_30 = *(float *)(param_1 + 0x19c) + fVar8 * fVar10;
  local_2c = *(float *)(param_1 + 0x1a0) + fVar11 * fVar10;
  local_48[4] = *(float *)(param_1 + 400);
  fVar8 = DAT_015f6774;
  fVar11 = DAT_015f6778;
  fVar6 = DAT_015f677c;
  if ((*(byte *)(param_1 + 0x194) & 2) != 0) {
    fVar8 = *(float *)(param_1 + 0x1c0) * DAT_015f677c + *(float *)(param_1 + 0x1b4) * DAT_015f6778
            + *(float *)(param_1 + 0x1a8) * DAT_015f6774;
    fVar11 = *(float *)(param_1 + 0x1c4) * DAT_015f677c + *(float *)(param_1 + 0x1b8) * DAT_015f6778
             + *(float *)(param_1 + 0x1ac) * DAT_015f6774;
    fVar6 = *(float *)(param_1 + 0x1c8) * DAT_015f677c + *(float *)(param_1 + 0x1bc) * DAT_015f6778
            + *(float *)(param_1 + 0x1b0) * DAT_015f6774;
  }
  fVar10 = *(float *)(param_1 + 0x1a4);
  fVar7 = DAT_015f6720;
  fVar9 = DAT_015f6724;
  fVar12 = DAT_015f6728;
  if ((*(byte *)(param_1 + 0x194) & 2) != 0) {
    fVar7 = *(float *)(param_1 + 0x1c0) * DAT_015f6728 + *(float *)(param_1 + 0x1b4) * DAT_015f6724
            + *(float *)(param_1 + 0x1a8) * DAT_015f6720;
    fVar9 = *(float *)(param_1 + 0x1c4) * DAT_015f6728 + *(float *)(param_1 + 0x1b8) * DAT_015f6724
            + *(float *)(param_1 + 0x1ac) * DAT_015f6720;
    fVar12 = *(float *)(param_1 + 0x1c8) * DAT_015f6728 + *(float *)(param_1 + 0x1bc) * DAT_015f6724
             + *(float *)(param_1 + 0x1b0) * DAT_015f6720;
  }
  fVar1 = *(float *)(param_1 + 0x1a4);
  fVar5 = (float10)fptan((float10)*(float *)(param_1 + 0x18c));
  fVar2 = *(float *)(param_1 + 0x170);
  local_24 = fVar11 * fVar10 * fVar2 + local_30;
  local_20 = fVar6 * fVar10 * fVar2 + local_2c;
  local_28 = fVar2 * fVar10 * fVar8 + local_48[5];
  local_48[3] = (float)(fVar5 * (float10)*(float *)(param_1 + 0x170));
  local_c = fVar9 * fVar1 * local_48[3];
  local_8 = fVar12 * fVar1 * local_48[3];
  local_10 = fVar1 * fVar7 * local_48[3];
  local_1c = local_10 + local_28;
  local_18 = local_c + local_24;
  local_c = local_24 - local_c;
  local_14 = local_8 + local_20;
  local_10 = local_28 - local_10;
  local_8 = local_20 - local_8;
  fVar5 = FUN_00625600(param_1,local_48 + 5);
  local_48[3] = (float)fVar5;
  fVar5 = FUN_00625600(param_1,&local_28);
  local_48[2] = (float)fVar5;
  if (fVar5 < (float10)0) {
    local_48[2] = 0.0;
  }
  fVar5 = FUN_00625600(param_1,&local_1c);
  local_48[1] = (float)fVar5;
  if (fVar5 < (float10)0) {
    local_48[1] = 0.0;
  }
  fVar5 = FUN_00625600(param_1,&local_10);
  local_48[0] = (float)fVar5;
  if (fVar5 < (float10)0) {
    local_48[0] = 0.0;
  }
  pfVar4 = local_48;
  if (local_48[0] <= local_48[1]) {
    pfVar4 = local_48 + 1;
  }
  pfVar3 = local_48 + 2;
  if (local_48[2] <= local_48[3]) {
    pfVar3 = local_48 + 3;
  }
  if (*pfVar3 <= *pfVar4 && *pfVar4 != *pfVar3) {
    pfVar3 = pfVar4;
  }
  fVar5 = (float10)fptan((float10)local_48[4]);
  fVar5 = fVar5 * (float10)*(float *)(param_1 + 0x170) + (float10)*pfVar3;
  local_20 = (float)fVar5;
  if ((float10)local_2c < fVar5) {
    *(undefined1 *)(param_1 + 0x134) = 1;
    *(ushort *)(param_1 + 0x194) = *(ushort *)(param_1 + 0x194) | 4;
    *(short *)(param_1 + 0x196) = *(short *)(param_1 + 0x196) + 1;
    *(float *)(param_1 + 0x198) = local_48[5];
    *(float *)(param_1 + 0x19c) = local_30;
    *(float *)(param_1 + 0x1a0) = local_20;
    local_48[2] = *(float *)(param_1 + 0xd4);
    fVar10 = *(float *)(param_1 + 0xf0) - local_2c;
    fVar6 = *(float *)(param_1 + 0xec) - local_30;
    fVar7 = *(float *)(param_1 + 0xe8) - local_48[5];
    local_28 = *(float *)(param_1 + 0xe8) - local_48[5];
    fVar8 = 1.0 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar10 * fVar10);
    local_20 = *(float *)(param_1 + 0xf0) - local_20;
    local_24 = *(float *)(param_1 + 0xec) - local_30;
    fVar11 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_20 * local_20);
    local_48[3] = -1.0;
    local_10 = local_20 * fVar11 * fVar10 * fVar8 + local_24 * fVar11 * fVar6 * fVar8 +
               fVar11 * local_28 * fVar8 * fVar7;
    local_48[4] = 1.0;
    if (local_10 <= -1.0) {
      local_10 = -1.0;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    fVar5 = (float10)ghidra_CIacos();
    fVar5 = fVar5 + (float10)*(float *)(param_1 + 0xd4);
    *(float *)(param_1 + 0xd4) = (float)fVar5;
    *(float *)(param_1 + 0x130) = (float)fVar5;
    FUN_006268a0(param_1);
    *(float *)(param_1 + 0xd4) = local_48[2];
    return;
  }
  *(undefined1 *)(param_1 + 0x134) = 0;
  return;
}
#undef local_48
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
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))
#define DAT_015f6778 (*(uint *)GIMG(0x15f6778))
#define DAT_015f677c (*(uint *)GIMG(0x15f677c))

// FUN_00627ca0 @ 0x00627ca0 (SporeApp(V2).c:286581) [ci_lift, vcall_this]
void FUN_00627ca0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x1ef) == '\0') {
    FUN_00626290(param_1);
    FUN_00625830(param_1);
    piVar2 = (int *)SP_MessageServer();
    uVar3 = 0;
    iVar1 = param_1 + 4;
    *(int **)(param_1 + 0x1d0) = piVar2;
    *(int *)(param_1 + 0x1d4) = iVar1;
    *(undefined4 **)(param_1 + 0x1d8) = &DAT_013fdfa0;
    *(undefined4 *)(param_1 + 0x1dc) = 5;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_013fdfa0 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x14);
    }
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    *(undefined1 *)(param_1 + 0x1ed) = 0;
    *(undefined1 *)(param_1 + 0x1ee) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined1 *)(param_1 + 0x1ef) = 1;
  }
  return;
}

// FUN_00627d50 @ 0x00627d50 (SporeApp(V2).c:286618)
#undef _DAT_015f65d0
#define _DAT_015f65d0 (*(undefined4 *)GIMG(0x15f65d0))
void FUN_00627d50(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  if ((_DAT_015f65d0 & 1) == 0) {
    _DAT_015f65d0 = _DAT_015f65d0 | 1;
    DAT_015f65cc = DAT_015219dc;
  }
  switch(*(undefined4 *)((int)this + 0x88)) {
  case 1: ;
    *(float *)((int)this + 0x124) = *(float *)((int)this + 0x124) - DAT_015f65cc * param_1;
    break;
  case 2: ;
    *(float *)((int)this + 0x124) = DAT_015f65cc * param_1 + *(float *)((int)this + 0x124);
    break;
  case 4: ;
    *(float *)((int)this + 300) = (1.0 - param_1 * 30.30303 * 0.015) * *(float *)((int)this + 300);
    break;
  case 5: ;
    *(float *)((int)this + 300) = (param_1 * 30.30303 * 0.015 + 1.0) * *(float *)((int)this + 300);
  }
  fVar1 = *(float *)((int)this + 300);
  if (*(float *)((int)this + 300) <= *(float *)((int)this + 0x168)) {
    fVar1 = *(float *)((int)this + 0x168);
  }
  if (*(float *)((int)this + 0x16c) <= fVar1) {
    fVar1 = *(float *)((int)this + 0x16c);
  }
  *(float *)((int)this + 300) = fVar1;
  if (*(int *)((int)this + 0x90) == 0) {
    FUN_00626ee0(this,param_1);
  }
  return;
}
#undef _DAT_015f65d0

// FUN_006280d0 @ 0x006280d0 (SporeApp(V2).c:286656)
void FUN_006280d0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  *(undefined4 *)((int)this + 0x5c) = param_1;
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(undefined4 *)((int)this + 100) = param_3;
  if (param_4 != '\0') {
    *(undefined4 *)((int)this + 0x68) = param_1;
    *(undefined4 *)((int)this + 0x6c) = param_2;
    *(undefined4 *)((int)this + 0x70) = param_3;
  }
  return;
}

// FUN_00628100 @ 0x00628100 (SporeApp(V2).c:286673)
void FUN_00628100(int param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x74) + 0x3c);
  iVar3 = **(int **)(*(int *)(param_1 + 0x74) + 0x17c);
  fVar2 = *(float *)(iVar3 + 0x36c);
  fVar4 = *(float *)(iVar3 + 0x364) * fVar1 * -0.5;
  fVar5 = *(float *)(iVar3 + 0x368) * fVar1 * -0.5;
  *(float *)(param_1 + 0x28) = -fVar4;
  *(float *)(param_1 + 0x2c) = -fVar5;
  *(float *)(param_1 + 0x1c) = fVar4;
  *(float *)(param_1 + 0x30) = fVar2 * fVar1;
  *(float *)(param_1 + 0x20) = fVar5;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_006281c0 @ 0x006281c0 (SporeApp(V2).c:286698)
void FUN_006281c0(int param_1)
{
  *(undefined4 *)(param_1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x20) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x28) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x24) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x30) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}

// FUN_00628230 @ 0x00628230 (SporeApp(V2).c:286713) [vcall_this]
void FUN_00628230(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar2 = piVar1;
  }
  piVar2[2] = 0;
  switch(param_1) {
  case 0x6b: ;
  case 0xbb: ;
    piVar2[0xc] = 0x3d7253e;
    break;
  case 0x6d: ;
  case 0xbd: ;
    piVar2[0xc] = 0x3d72548;
    break;
  case 0xbc: ;
    piVar2[0xc] = 0x3d72520;
    break;
  case 0xbe: ;
    piVar2[0xc] = 0x3d7252c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), piVar2[0xc],piVar2,0);
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}

// FUN_00628340 @ 0x00628340 (SporeApp(V2).c:286756) [vcall_this]
void FUN_00628340(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar2 = piVar1;
  }
  piVar2[2] = 1;
  switch(param_1) {
  case 0x6b: ;
  case 0xbb: ;
    piVar2[0xc] = 0x3d7253e;
    break;
  case 0x6d: ;
  case 0xbd: ;
    piVar2[0xc] = 0x3d72548;
    break;
  case 0xbc: ;
    piVar2[0xc] = 0x3d72520;
    break;
  case 0xbe: ;
    piVar2[0xc] = 0x3d7252c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), piVar2[0xc],piVar2,0);
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}

// FUN_00628450 @ 0x00628450 (SporeApp(V2).c:286799) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00628450_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)FUN_0067ddd0();
    param_1 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  }
  cVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), param_2,0,param_4);
  if (cVar1 != '\x01') {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0xe18d6423,0,param_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006284a0 @ 0x006284a0 (SporeApp(V2).c:286818)
bool FUN_006284a0(int param_1)
{
  return *(int *)(param_1 + 200) != 0;
}

// SP_cStateMachine_SetState @ 0x006284b0 (SporeApp(V2).c:286826) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006284b0_ghidra(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc0);
  if (iVar1 != param_1) {
    if (iVar1 < 4) {
      (**(code **)(**(int **)((int)this + iVar1 * 4 + 200) + 8))((void *)(*(int *)((int)this + iVar1 * 4 + 200)));
    }
    *(int *)((int)this + 0xc0) = param_1;
    (**(code **)(**(int **)((int)this + param_1 * 4 + 200) + 4))((void *)(*(int *)((int)this + param_1 * 4 + 200)), (int)this + 0x98);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cSPPlayMode_FindFreeBabyAnimSlot @ 0x00628500 (SporeApp(V2).c:286844)
uint SP_cSPPlayMode_FindFreeBabyAnimSlot(int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x36d8);
  do {
    if (*piVar2 == 0) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return 0xffffffff;
}

// FUN_00628600 @ 0x00628600 (SporeApp(V2).c:286864) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00628600_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  return (undefined4)FUN_0063b570((void *)((int)this + 0x11b0),param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// IsWalkTypeAnim @ 0x00628610 (SporeApp(V2).c:286873)
uint IsWalkTypeAnim(uint param_1)
{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1;
  if (param_1 < 0x4485a09) {
    if (param_1 != 0x4485a08) {
      uVar1 = 0;
      switch(param_1) {
      case 0x44828e9: ;
      case 0x4482906: ;
      case 0x4482911: ;
      case 0x4482918: ;
      case 0x448291f: ;
        break;
      default: ;
        goto switchD_0062862e_caseD_44828ea;
      }
    }
  }
  else {
    if (param_1 < 0x452b64b) {
      if ((param_1 == 0x452b64a) || (param_1 == 0x4485a0f)) goto switchD_0062862e_caseD_44828e9;
      bVar2 = param_1 == 0x452b634;
    }
    else {
      bVar2 = param_1 == 0x452b651;
    }
    if (!bVar2) {
switchD_0062862e_caseD_44828ea: ;
      return uVar1 & 0xffffff00;
    }
  }
switchD_0062862e_caseD_44828e9: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_006286a0 @ 0x006286a0 (SporeApp(V2).c:286914)
int FUN_006286a0(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  do {
    uVar1 = FUN_00a68fb0(&DAT_01601760,6);
    switch(uVar1) {
    case 0: ;
      iVar2 = 0x431df93;
      break;
    case 1: ;
      iVar2 = 0x431df9a;
      break;
    case 2: ;
      iVar2 = 0x431df9f;
      break;
    case 3: ;
      iVar2 = 0x431dfa6;
      break;
    case 4: ;
      iVar2 = 0x44d798c;
      break;
    case 5: ;
      iVar2 = 0x44d7999;
    }
  } while (*(int *)(param_1 + 0x36d4) == iVar2);
  *(int *)(param_1 + 0x36d4) = iVar2;
  return iVar2;
}

// FUN_00628720 @ 0x00628720 (SporeApp(V2).c:286949)
uint FUN_00628720(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 0x36d8);
  do {
    if (*piVar2 == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return 0xffffffff;
}

// FUN_00628750 @ 0x00628750 (SporeApp(V2).c:286969)
uint FUN_00628750(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 0x36d8);
  do {
    if (*piVar2 == param_1) {
      return CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(uVar1 + 0x4e + (int)this));
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return uVar1 & 0xffffff00;
}

// FUN_00628780 @ 0x00628780 (SporeApp(V2).c:286989) [vcall_this]
float10 FUN_00628780(int param_1, undefined1 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  uVar2 = 0x4335859;
  if (1 < *(byte *)(param_1 + 0x36d0)) {
    uVar1 = FUN_00a68fb0(&DAT_01601760,100);
    if (uVar1 < 0x28) {
      uVar2 = 0x4346928;
      *param_2 = 1;
    }
  }
  (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
            ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),uVar2,0,1,0);
  (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
            ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),0x4330667,1,0);
  return (float10)0.0;
}

// FUN_00628810 @ 0x00628810 (SporeApp(V2).c:287013)
void FUN_00628810(int param_1)
{
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

// FUN_00628830 @ 0x00628830 (SporeApp(V2).c:287025) [vcall_this]
void FUN_00628830(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
            ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),0x433585e,0,1,0);
  return;
}

// FUN_00628860 @ 0x00628860 (SporeApp(V2).c:287035) [vcall_this]
void FUN_00628860(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), param_1,0x43736cd,0,1,0);
  return;
}

// FUN_00628890 @ 0x00628890 (SporeApp(V2).c:287044)
void FUN_00628890(int param_1)
{
  *(undefined1 *)(param_1 + 0x51) = 0;
  return;
}

// FUN_006288a0 @ 0x006288a0 (SporeApp(V2).c:287053)
void FUN_006288a0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(ushort *)((int)this + 0x4e) = CONCAT11(param_1,param_1);
  *(undefined1 *)((int)this + 0x50) = param_1;
  return;
}

// FUN_006288c0 @ 0x006288c0 (SporeApp(V2).c:287063) [ci_lift, unknown_ret]
undefined4 FUN_006288c0_ghidra(int param_1)
{
  FUN_0063ecd0(param_1 + 0x1e8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006288d0 @ 0x006288d0 (SporeApp(V2).c:287072) [ci_lift, unknown_ret]
undefined4 FUN_006288d0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    FUN_0062ebe0((int)this + 0x3588);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_0062ec30((int)this + 0x3588);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006288f0 @ 0x006288f0 (SporeApp(V2).c:287085)
void FUN_006288f0(int param_1)
{
  FUN_0062e7a0(param_1 + 0x3588);
  FUN_0062e600(param_1 + 0x3588);
  return;
}

// FUN_00628910 @ 0x00628910 (SporeApp(V2).c:287095)
void FUN_00628910(void)
{
  FUN_00809db0(0,(undefined4 *)&DAT_01522480);
  return;
}

// FUN_00628920 @ 0x00628920 (SporeApp(V2).c:287104)
void FUN_00628920(int param_1)
{
  FUN_0063ec10(*(int *)(param_1 + 0xcc));
  return;
}

// FUN_00628930 @ 0x00628930 (SporeApp(V2).c:287113) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00628930_ghidra(int param_1)
{
  return (undefined4)FUN_0063ecf0(*(int *)(param_1 + 0xcc));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00628940 @ 0x00628940 (SporeApp(V2).c:287122)
bool FUN_00628940(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_0062f6c0(param_1 + 0x3618);
  return (char)iVar1 == '\0';
}

// FUN_00628960 @ 0x00628960 (SporeApp(V2).c:287133) [ci_lift]
void FUN_00628960_ghidra(void *this, int *param_1)
{
  FUN_006388e0((void *)((int)this + 0xd8),param_1);
  return;
}

// FUN_00628970 @ 0x00628970 (SporeApp(V2).c:287142)
void FUN_00628970(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return;
}

// FUN_006289a0 @ 0x006289a0 (SporeApp(V2).c:287155) [ci_lift, frame, vcall_this]
void FUN_006289a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  int *piVar2;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)(param_1 + 0x94) == 0) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_007b07e0(this,0xffffffff);
    }
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x94) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    local_c[0] = 0x7518573e;
    local_c[1] = 0x510a95b;
    local_c[2] = 0x40464100;
    FUN_007b1e90(local_c);
  }
  return;
}
#undef local_c

// FUN_00628a40 @ 0x00628a40 (SporeApp(V2).c:287191) [ci_lift]
float10 FUN_00628a40_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3614) + 0x360);
  FUN_0059ca70(iVar1);
  iVar1 = FUN_0059cac0(iVar1);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x74);
  }
  return (float10)0;
}

// FUN_00628a80 @ 0x00628a80 (SporeApp(V2).c:287207) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00628a80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x410);
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
#define local_40c GHIDRA_FVAR(undefined4, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4, 0x408)
#define local_404 GHIDRA_FVAR(undefined4, 0x404)
#define local_400 GHIDRA_FVAR(undefined4, 0x400)
#define local_3fc GHIDRA_FARR(undefined1, [1020], 0x3fc)
  
  piVar1 = (int *)FUN_0059ca70(*(int *)(*(int *)(param_1 + 0x3614) + 0x360));
  local_40c = 0;
  local_404 = 0;
  local_400 = 0;
  local_408 = 0x74756f6d;
  iVar2 = (**(code **)(*piVar1 + 0x74))((void *)(piVar1), local_3fc,0xff,*(undefined4 *)piVar1[0x5f],&local_40c,0);
  if (iVar2 == 0) {
    unaff_ESI = 0xffffffff;
  }
  return unaff_ESI;
}
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc

// FUN_00628af0 @ 0x00628af0 (SporeApp(V2).c:287233) [ci_lift, vcall_this, vcall_unknown_this]
byte FUN_00628af0_ghidra(void *this, int param_1, int param_2)
{
  void *pvVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  
  piVar3 = (int *)WindowManager();
  (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
  FUN_00401030();
  if (param_1 == 9) {
    piVar3 = (int *)FUN_00634e40(*(void **)((int)this + 0xc),0x3f67620);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar4 & 1) != 0) {
        piVar3 = (int *)WindowManager();
        pvVar1 = *(void **)((int)this + 0xc);
        iVar8 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
        iVar5 = FUN_00634e40(pvVar1,0x4581d50);
        if (iVar8 == iVar5) {
          piVar3 = (int *)WindowManager();
          iVar8 = *piVar3;
          uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d78);
          (**(code **)(iVar8 + 0x4c))(0,uVar6);
        }
        else {
          piVar3 = (int *)WindowManager();
          pvVar1 = *(void **)((int)this + 0xc);
          iVar8 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
          iVar5 = FUN_00634e40(pvVar1,0x4581d78);
          if (iVar8 == iVar5) {
            piVar3 = (int *)WindowManager();
            iVar8 = *piVar3;
            uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d90);
            (**(code **)(iVar8 + 0x4c))(0,uVar6);
          }
          else {
            piVar3 = (int *)WindowManager();
            pvVar1 = *(void **)((int)this + 0xc);
            iVar8 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
            iVar5 = FUN_00634e40(pvVar1,0x4581d90);
            if (iVar8 == iVar5) {
              piVar3 = (int *)WindowManager();
              iVar8 = *piVar3;
              uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d50);
              (**(code **)(iVar8 + 0x4c))(0,uVar6);
            }
            else {
              piVar3 = (int *)WindowManager();
              iVar8 = *piVar3;
              uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d50);
              (**(code **)(iVar8 + 0x4c))(0,uVar6);
            }
          }
        }
      }
    }
  }
  else if ((param_1 == 0x43) && (param_2 == 0)) {
    (**(code **)(*(int *)this + 0x24))((void *)(this), 0x3a8ede4);
    return 1;
  }
  bVar7 = 0;
  piVar3 = (int *)((int)this + 200);
  iVar8 = 4;
  do {
    if (*piVar3 != 0) {
      bVar2 = (**(code **)(*(int *)*piVar3 + 0x24))((void *)(*piVar3), param_1,param_2);
      bVar7 = bVar7 | bVar2;
    }
    piVar3 = piVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return bVar7;
}

// FUN_00628ca0 @ 0x00628ca0 (SporeApp(V2).c:287316) [ci_lift]
void FUN_00628ca0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x360);
  iVar2 = FUN_0059cac0(iVar1);
  if (iVar2 != 0) {
    cVar5 = param_1;
    pvVar3 = (void *)FUN_0059cac0(iVar1);
    FUN_0059aea0(pvVar3,cVar5);
  }
  for (iVar2 = (*(int *)(*(int *)((int)this + 0x3614) + 0x370) -
               *(int *)(*(int *)((int)this + 0x3614) + 0x36c)) / 0x30; iVar2 != 0;
      iVar2 = iVar2 + -1) {
    iVar4 = FUN_0059cac0(iVar1);
    if (iVar4 != 0) {
      cVar5 = param_1;
      pvVar3 = (void *)FUN_0059cac0(iVar1);
      FUN_0059aea0(pvVar3,cVar5);
    }
  }
  return;
}

// FUN_00628d50 @ 0x00628d50 (SporeApp(V2).c:287347) [vcall_this]
byte FUN_00628d50(void *this, uint param_1)
{
  void *this_00;
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined4 *puVar8;
  
  this_00 = (void *)((int)this + 0x3618);
  bVar7 = 0;
  cVar1 = FUN_0062f7f0(this_00,param_1);
  if (cVar1 == '\0') {
    puVar8 = (undefined4 *)((int)this + 200);
    iVar6 = 4;
    do {
      bVar2 = (**(code **)(*(int *)*puVar8 + 0x2c))((void *)(*puVar8), param_1);
      bVar7 = bVar7 | bVar2;
      puVar8 = puVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    return bVar7;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  }
  FUN_00435ed0(0xa03e74b2,uVar4);
  iVar6 = *(int *)(*(int *)((int)this + 0x3614) + 0xac);
  if (iVar6 != 0) {
    iVar5 = FUN_0062f6c0((int)this_00);
    if ((char)iVar5 == '\0') {
      *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffe;
    }
    else {
      *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) | 1;
    }
  }
  iVar6 = FUN_0062f6c0((int)this_00);
  FUN_00628ca0(this,(char)iVar6);
  if ((((param_1 == 0x445b018) || (param_1 == 0x445b318)) || (param_1 == 0x445b340)) ||
     (param_1 == 0x445b388)) {
    iVar6 = FUN_006286a0((int)this);
    (**(code **)(*(int *)((int)this + 0x3588) + 0xc))
              ((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),iVar6,0,1,0);
    (**(code **)(*(int *)((int)this + 0x3588) + 0xc))
              ((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),0x4330667,1,0,0);
    FUN_00574110(*(void **)((int)this + 0x3614),3.2727035e+29,0xffffffff,0x3f800000,0.0);
    if ((int)param_1 < 0x445b341) {
      if (param_1 == 0x445b340) {
        FUN_005dbbb0(*(void **)((int)this + 0x3614),2);
        return 1;
      }
      if (param_1 == 0x445b018) {
        FUN_005dbbb0(*(void **)((int)this + 0x3614),0);
        return 1;
      }
      if (param_1 == 0x445b318) {
        FUN_005dbbb0(*(void **)((int)this + 0x3614),1);
        return 1;
      }
    }
    else if (param_1 == 0x445b388) {
      FUN_005dbbb0(*(void **)((int)this + 0x3614),3);
    }
  }
  return 1;
}

// FUN_00628f10 @ 0x00628f10 (SporeApp(V2).c:287425) [ci_lift, frame, unknown_ret]
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(uint *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(uint *)GIMG(0x15f6ef0))
undefined4 FUN_00628f10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  void *this_00;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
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
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = *(void **)(*(int *)((int)this + 0x3614) + 0x360);
  FUN_0059ca70((int)this_00);
  piVar1 = *(int **)(*(int *)((int)this + 0x3614) + 0x364);
  iVar2 = FUN_0059ca70((int)this_00);
  FUN_0059d110(this_00,piVar1,&local_24);
  FUN_0059d110(this_00,param_1,&local_30);
  fVar6 = -DAT_015f6ee8;
  fVar7 = -DAT_015f6eec;
  fVar8 = -DAT_015f6ef0;
  local_3c = fVar6;
  local_38 = fVar7;
  local_34 = fVar8;
  pfVar3 = (float *)FUN_0059aed0(&local_c,&local_3c,(float *)(iVar2 + 0x10));
  local_3c = *pfVar3;
  local_38 = pfVar3[1];
  local_34 = pfVar3[2];
  uVar4 = FUN_0059ab70((uint *)&local_3c);
  if ((char)uVar4 == '\0') {
    local_3c = fVar6;
    local_38 = fVar7;
    local_34 = fVar8;
  }
  local_18 = local_30 - local_24;
  local_14 = local_2c - local_20;
  local_10 = local_28 - local_1c;
  FUN_0069b760(&local_18,&local_3c,(float *)&DAT_015f6e6c);
  local_18 = -DAT_015f6ee8;
  local_14 = -DAT_015f6eec;
  local_10 = -DAT_015f6ef0;
  local_c = local_30 - local_24;
  local_8 = local_2c - local_20;
  local_4 = local_28 - local_1c;
  fVar5 = (float10)FUN_0069b760(&local_c,&local_18,(float *)&DAT_015f6e6c);
  FUN_0059cac0((int)this_00);
  *(float *)((int)this + 0x3c) = -(float)fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_8
#undef local_4
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(float *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(float *)GIMG(0x15f6ef0))

// FUN_00629110 @ 0x00629110 (SporeApp(V2).c:287493)
undefined4 FUN_00629110(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3614) + 0x36c);
  iVar2 = (*(int *)(*(int *)(param_1 + 0x3614) + 0x370) - iVar1) / 0x30;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar2 * 0x30 + -0x30 + iVar1);
}

// FUN_00629150 @ 0x00629150 (SporeApp(V2).c:287509)
int FUN_00629150(int param_1)
{
  return (*(int *)(*(int *)(param_1 + 0x3614) + 0x370) -
         *(int *)(*(int *)(param_1 + 0x3614) + 0x36c)) / 0x30 + -1;
}

// FUN_00629180 @ 0x00629180 (SporeApp(V2).c:287518)
uint FUN_00629180(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)((int)this + 0x3614) + 0x36c);
  iVar3 = *(int *)(*(int *)((int)this + 0x3614) + 0x370) - (int)piVar4;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar1;
  uVar2 = 0;
  if (iVar3 != iVar1) {
    do {
      if (*piVar4 == param_1) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 0xc;
    } while (uVar2 < (uint)(iVar3 - iVar1));
  }
  return 0xffffffff;
}

// FUN_006291d0 @ 0x006291d0 (SporeApp(V2).c:287545)
undefined4 FUN_006291d0(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(*(int *)((int)this + 0x3614) + 0x36c);
  iVar3 = *(int *)(*(int *)((int)this + 0x3614) + 0x370) - (int)puVar1;
  iVar2 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar2;
  if (iVar3 == iVar2) {
    return 0xffffffff;
  }
  if (param_1 < (uint)(iVar3 - iVar2)) {
    return puVar1[param_1 * 0xc];
  }
  return *puVar1;
}

// FUN_00629220 @ 0x00629220 (SporeApp(V2).c:287567) [vcall_this]
void FUN_00629220(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x3614);
  piVar3 = (int *)(iVar2 + 0x36c);
  iVar2 = (*(int *)(iVar2 + 0x370) - *(int *)(iVar2 + 0x36c)) / 0x30;
  if (iVar2 != 0) {
    iVar4 = 0;
    do {
      cVar1 = *(char *)(*piVar3 + 0x1b + iVar4);
      if (('\x02' < cVar1) && (cVar1 == '\x04')) {
        (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
                  ((void *)(param_1 + 0x3588), *(undefined4 *)(*piVar3 + iVar4),0x4079859,0,1,0);
      }
      *(undefined1 *)(iVar4 + 0x1b + *piVar3) = 0;
      *(undefined4 *)(iVar4 + 0x24 + *piVar3) = 0;
      iVar4 = iVar4 + 0x30;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_006292b0 @ 0x006292b0 (SporeApp(V2).c:287597) [ci_lift, regvars, vcall_this]
void FUN_006292b0_ghidra(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  iVar6 = *(int *)((int)this + 0x3614);
  piVar5 = (int *)(iVar6 + 0x36c);
  uVar2 = FUN_00629180(this,param_1);
  iVar1 = *piVar5;
  if ((uVar2 < (uint)((*(int *)(iVar6 + 0x370) - iVar1) / 0x30)) &&
     (iVar6 = uVar2 * 0x30, *(char *)(iVar1 + 0x1b + iVar6) == '\x01')) {
    *(undefined1 *)(iVar1 + 0x1b + iVar6) = 2;
    piVar3 = (int *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
    fVar8 = 0.0;
    uVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), param_2);
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar4,1);
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), uVar4);
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), uVar4,unaff_EBP);
    iVar1 = *piVar5;
    fVar7 = (float10)(**(code **)(*piVar3 + 0x60))((void *)(piVar3), fVar8);
    *(float *)(iVar1 + iVar6 + 0x24) = (float)(fVar7 * (float10)fVar8 * (float10)0.5);
  }
  return;
}

// FUN_00629380 @ 0x00629380 (SporeApp(V2).c:287632)
void FUN_00629380(void *this, uint param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
  if (param_1 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar1) / 0x30)) {
    *(undefined1 *)(param_1 * 0x30 + 0x19 + iVar1) = param_2;
  }
  return;
}

// FUN_006293d0 @ 0x006293d0 (SporeApp(V2).c:287646) [ci_lift, regvars, vcall_this]
int FUN_006293d0_ghidra(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  float unaff_EBP;
  float10 fVar6;
  int iVar7;
  
  iVar1 = *(int *)((int)this + 0x3614);
  uVar2 = FUN_00629180(this,param_1);
  iVar5 = *(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c);
  iVar4 = iVar5 * 0x2aaaaaab;
  if ((uVar2 < (uint)(iVar5 / 0x30)) &&
     (iVar5 = uVar2 * 0x30, *(char *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) == '\x01')) {
    piVar3 = (int *)FUN_0059ca70(*(int *)(iVar1 + 0x360));
    iVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), param_2,0);
    iVar7 = iVar4;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), iVar4,1);
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), iVar4);
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), iVar4,unaff_EBX);
    iVar4 = *(int *)(iVar1 + 0x36c);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x60))((void *)(piVar3), unaff_EBP);
    *(float *)(iVar4 + iVar5 + 0x24) = (float)(fVar6 * (float10)unaff_EBP * (float10)0.5);
    iVar4 = FUN_00628a80(iVar7);
    if (iVar4 != -1) {
      iVar4 = *(int *)(iVar1 + 0x36c);
      *(float *)(iVar4 + 0x28 + iVar5) = unaff_EBP * 0.5;
      *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 2;
      return iVar4;
    }
    *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 3;
    iVar4 = -1;
  }
  return iVar4;
}

// FUN_006294e0 @ 0x006294e0 (SporeApp(V2).c:287689) [vcall_this, vcall_this_var]
float10 FUN_006294e0(int param_1)
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(param_1 + 0x3614);
  iVar2 = *(int *)(iVar1 + 0x36c);
  iVar4 = (*(int *)(iVar1 + 0x370) - iVar2) / 0x30;
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(iVar4 * 0x30 + -0x30 + iVar2);
  }
  if (iVar4 != -1) {
    iVar1 = *(int *)(iVar1 + 0x370);
    fVar5 = (float10)(**(code **)(*(int *)(param_1 + 0x3588) + 0xc))((void *)(param_1 + 0x3588), iVar4,0x43736c5,0,1,0);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x3588) + 0xc);
    *(float *)(param_1 + 0x3c + ((iVar1 - iVar2) / 0x30) * 4) = (float)fVar5;
    (*pcVar3)((void *)(param_1 + 0x3588), iVar4,0x4330667,1,0,0);
  }
  return (float10)0.0;
}

// FUN_00629590 @ 0x00629590 (SporeApp(V2).c:287719) [frame, regvars]
undefined4 FUN_00629590(void *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  int iVar1;
  uint in_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)param_1 + 0x36d0) != '\0') {
    FUN_00936090(local_1c,-1);
    in_EAX = FUN_00a68fb0(local_1c,100);
    if (0x46 < in_EAX) {
      if (*(char *)((int)param_1 + 0x36d0) == '\x01') {
        piVar2 = (int *)FUN_006291d0(param_1,0);
      }
      else {
        do {
          uVar3 = FUN_00a68fb0(local_1c,(uint)*(byte *)((int)param_1 + 0x36d0));
          piVar2 = *(int **)(*(int *)((int)param_1 + 0x3614) + 0x36c);
          iVar5 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x370) - (int)piVar2;
          iVar1 = iVar5 >> 0x1f;
          iVar5 = iVar5 / 0x30 + iVar1;
          if (iVar5 == iVar1) {
            piVar2 = (int *)0xffffffff;
          }
          else if (uVar3 < (uint)(iVar5 - iVar1)) {
            piVar2 = (int *)piVar2[uVar3 * 0xc];
          }
          else {
            piVar2 = (int *)*piVar2;
          }
        } while (piVar2 == *(int **)((int)param_1 + 0x24));
      }
      this = *(void **)(*(int *)((int)param_1 + 0x3614) + 0x360);
      FUN_0059d110(this,*(int **)(*(int *)((int)param_1 + 0x3614) + 0x364),&local_18);
      uVar3 = FUN_0059d110(this,piVar2,&local_c);
      if (2.0 <= (local_10 - local_4) * (local_10 - local_4) +
                 (local_14 - local_8) * (local_14 - local_8) +
                 (local_18 - local_c) * (local_18 - local_c)) {
        uVar4 = FUN_00628f10(param_1,piVar2);
        *(int **)((int)param_1 + 0x24) = piVar2;
        *(undefined1 *)((int)param_1 + 0x20) = 1;
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006296e0 @ 0x006296e0 (SporeApp(V2).c:287781) [ci_lift, frame, vcall_this]
void FUN_006296e0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  void *this_00;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar7 = 0;
  bVar3 = false;
  if (*(char *)((int)this + 0x36d0) != '\0') {
    local_14 = (undefined4 *)((int)this + 0x40);
    local_18 = 0;
    do {
      iVar4 = *(int *)((int)this + 0x3614);
      puVar1 = *(uint **)(iVar4 + 0x36c);
      iVar6 = *(int *)(iVar4 + 0x370) - (int)puVar1;
      iVar2 = iVar6 >> 0x1f;
      iVar6 = iVar6 / 0x30 + iVar2;
      if (iVar6 == iVar2) {
        uVar8 = 0xffffffff;
      }
      else if (uVar7 < (uint)(iVar6 - iVar2)) {
        uVar8 = *(uint *)(local_18 + (int)puVar1);
      }
      else {
        uVar8 = *puVar1;
      }
      if (param_1 == -1) {
        bVar3 = true;
LAB_006297b2: ;
        (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), uVar8,0x4330667,1,1,0);
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x19 + iVar4) = 0;
        }
        *local_14 = 0;
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x18 + iVar4) = 0;
        }
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x1a + iVar4) = 0;
        }
      }
      else {
        this_00 = *(void **)(iVar4 + 0x360);
        iVar4 = FUN_0059cac0((int)this_00);
        uVar5 = FUN_0059cd20(this_00,uVar8);
        if (((char)uVar5 != '\0') &&
           ((**(code **)(**(int **)(iVar4 + 8) + 0x58))((void *)(*(int *)(iVar4 + 8)), &iStack_c,auStack_4,auStack_8,0),
           iStack_c == param_1)) {
          bVar3 = true;
          goto LAB_006297b2;
        }
        if (bVar3) goto LAB_006297b2;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 0x30;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(byte *)((int)this + 0x36d0));
  }
  return;
}
#undef local_18
#undef local_14
#undef iStack_c
#undef auStack_8
#undef auStack_4

// FUN_006298b0 @ 0x006298b0 (SporeApp(V2).c:287859) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006298b0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar1 = *(int *)((int)this + 0x3614);
  local_4 = (*(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c)) / 0x30;
  if (local_4 != 0) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x36c) + iVar4);
      if (iVar2 != param_1) {
        pvVar3 = (void *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        FUN_00638fd0((int)this + 0xd8,pvVar3,iVar2,'\0',0);
        (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), iVar2,0x4330667,1,0,0);
      }
      iVar4 = iVar4 + 0x30;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00629960 @ 0x00629960 (SporeApp(V2).c:287888) [ci_lift, frame, vcall_this]
void FUN_00629960_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar8 = *(int *)((int)this + 0x3614);
  piVar7 = (int *)(iVar8 + 0x36c);
  local_8 = (*(int *)(iVar8 + 0x370) - *(int *)(iVar8 + 0x36c)) / 0x30;
  if (local_8 != 0) {
    iVar8 = 0;
    do {
      iVar3 = *piVar7 + iVar8;
      if (*(char *)(iVar3 + 0x1a) != '\0') {
        if (0.0 < *(float *)(iVar3 + 0x20)) {
          fVar2 = (float)param_1;
          if (param_1 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          *(float *)(iVar3 + 0x20) = *(float *)(iVar3 + 0x20) - fVar2 * 0.001;
        }
        pfVar1 = (float *)(*piVar7 + 0x20 + iVar8);
        if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
          piVar4 = (int *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
          (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &local_c,0,0,0);
          uVar5 = FUN_00a027a0(local_c);
          if ((((char)uVar5 == '\0') &&
              (uVar6 = FUN_0063b570((void *)((int)this + 0x11b0),local_c,'\x01'),
              (char)uVar6 == '\0')) &&
             (uVar5 = FUN_0059cd20(*(void **)(*(int *)((int)this + 0x3614) + 0x360),
                                   *(uint *)(*piVar7 + iVar8)), (char)uVar5 == '\0')) {
            *(undefined1 *)(*piVar7 + 0x1a + iVar8) = 0;
            *(undefined1 *)(*piVar7 + 0x18 + iVar8) = 0;
            *(undefined1 *)(*piVar7 + 0x19 + iVar8) = 0;
          }
        }
      }
      iVar8 = iVar8 + 0x30;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00629a90 @ 0x00629a90 (SporeApp(V2).c:287942) [ci_lift]
int FUN_00629a90_ghidra(int param_1)
{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  iVar4 = *(int *)(param_1 + 0x3614);
  iVar3 = *(int *)(iVar4 + 0x360);
  bVar5 = 0;
  if (*(char *)(param_1 + 0x36d0) != '\0') {
    do {
      iVar4 = FUN_0059cac0(iVar3);
      fVar2 = *(float *)(iVar4 + 0x48);
      pfVar1 = (float *)(param_1 + 0x3c);
      iVar4 = (uint)CONCAT21((short)((uint)iVar4 >> 0x10),
                             (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1) << 8;
      if (fVar2 != *pfVar1) {
        return iVar4;
      }
      bVar5 = bVar5 + 1;
    } while (bVar5 < *(byte *)(param_1 + 0x36d0));
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00629b30 @ 0x00629b30 (SporeApp(V2).c:287973) [ci_lift]
void FUN_00629b30_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x360);
  iVar3 = 0;
  if (*(char *)((int)this + 0x36d0) != '\0') {
    do {
      iVar2 = FUN_0059cac0(iVar1);
      *(undefined4 *)(iVar2 + 0x4c) = 0x40200000;
      *(undefined4 *)(iVar2 + 0x50) = param_1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(byte *)((int)this + 0x36d0));
  }
  return;
}

// FUN_00629bd0 @ 0x00629bd0 (SporeApp(V2).c:287997) [ci_lift, frame]
#undef _DAT_015224b0
#undef _DAT_015f6ee4
#define _DAT_015224b0 (*(undefined4 *)GIMG(0x15224b0))
#define _DAT_015f6ee4 (*(undefined4 *)GIMG(0x15f6ee4))
float10 FUN_00629bd0_ghidra(double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float10 fVar2;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_2 != 0.0) {
    local_4 = param_1;
    fVar2 = FUN_009b3c10(*(float *)((int)param_1 + 0x3c) - *(float *)((int)param_2 + 0x48),
                         _DAT_015f6ee4);
    pfVar1 = &local_4;
    local_4 = DAT_01522250 * 1.35;
    if ((float)(ABS(fVar2) * (float10)_DAT_015224b0) <= DAT_01522250 * 1.35) {
      pfVar1 = &param_2;
    }
    return (float10)*pfVar1;
  }
  return (float10)DAT_015f6de4;
}
#undef local_4
#undef _DAT_015224b0
#undef _DAT_015f6ee4

// FUN_00629c50 @ 0x00629c50 (SporeApp(V2).c:288022) [ci_lift, frame]
#undef _DAT_015224b0
#undef _DAT_015f6ee4
#define _DAT_015224b0 (*(undefined4 *)GIMG(0x15224b0))
#define _DAT_015f6ee4 (*(undefined4 *)GIMG(0x15f6ee4))
void FUN_00629c50_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_8 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x360);
  fVar1 = (float)FUN_0059cac0(local_8);
  fVar5 = FUN_00629bd0(param_1,fVar1);
  *(float *)((int)fVar1 + 0x50) = (float)fVar5;
  iVar4 = 0;
  *(undefined4 *)((int)fVar1 + 0x4c) = 0x40200000;
  if (*(char *)((int)param_1 + 0x36d0) != '\0') {
    do {
      iVar2 = FUN_0059cac0(local_8);
      fVar1 = DAT_015f6de4;
      if (iVar2 != 0) {
        fVar5 = FUN_009b3c10(*(float *)((int)param_1 + 0x3c) - *(float *)(iVar2 + 0x48),
                             _DAT_015f6ee4);
        local_c = (float)(ABS(fVar5) * (float10)_DAT_015224b0);
        local_4 = DAT_01522250 * 1.35;
        pfVar3 = &local_4;
        if ((float)(ABS(fVar5) * (float10)_DAT_015224b0) <= DAT_01522250 * 1.35) {
          pfVar3 = &local_c;
        }
        fVar1 = *pfVar3;
      }
      *(undefined4 *)(iVar2 + 0x4c) = 0x40200000;
      *(float *)(iVar2 + 0x50) = fVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(byte *)((int)param_1 + 0x36d0));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_015224b0
#undef _DAT_015f6ee4

// FUN_00629d90 @ 0x00629d90 (SporeApp(V2).c:288065) [ci_lift, vcall_unknown_this]
void FUN_00629d90_ghidra(int param_1, uint param_2)
{
  uint *puVar1;
  
  if ((param_2 != 0xffffffff) &&
     (puVar1 = (uint *)FUN_009cab60(*(void **)(param_1 + 0x17c),param_2), puVar1 != (uint *)0x0)) {
    if ((int *)puVar1[0x23] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[0x23] + 0xc))(1);
    }
    FUN_009cb460(*(void **)(param_1 + 0x17c),puVar1);
  }
  return;
}

// FUN_00629de0 @ 0x00629de0 (SporeApp(V2).c:288082) [ci_lift, code_label, frame]
void FUN_00629de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0062a17f();
  undefined4 uVar1;
  void *this;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_61 GHIDRA_FVAR(bool, 0x61)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_61 = false;
  if (*(char *)(param_1 + 0x36d0) != '\0') {
    this = *(void **)(**(int **)(param_1 + 0x7c) + 0x10);
    fVar2 = *(float *)((int)this + 0x38);
    fVar3 = *(float *)((int)this + 0x3c);
    uVar10 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c) >> 2;
    fVar4 = *(float *)((int)this + 0x40);
    uVar11 = 1;
    if (1 < uVar10) {
      do {
        pvVar5 = *(void **)(*(int *)(*(int *)(param_1 + 0x7c) + uVar11 * 4) + 0x10);
        local_5c = *(float *)((*(int **)(param_1 + 0x7c))[uVar11] + 0x20) +
                   *(float *)(**(int **)(param_1 + 0x7c) + 0x20);
        if (3.75 < local_5c) {
          local_5c = 3.75;
        }
        local_30 = fVar2 - *(float *)((int)pvVar5 + 0x38);
        local_2c = fVar3 - *(float *)((int)pvVar5 + 0x3c);
        fVar13 = (*(float *)((int)pvVar5 + 0x38) + fVar2) * 0.5;
        fVar14 = (fVar3 + *(float *)((int)pvVar5 + 0x3c)) * 0.5;
        fVar15 = (fVar4 + *(float *)((int)pvVar5 + 0x40)) * 0.5;
        local_28 = fVar4 - *(float *)((int)pvVar5 + 0x40);
        fVar12 = SQRT(local_2c * local_2c + local_28 * local_28 + local_30 * local_30);
        if (fVar12 < local_5c) {
          local_5c = local_5c * 0.51;
          fVar12 = 1.0 / fVar12;
          local_8 = local_2c * fVar12 * local_5c;
          local_18 = fVar12 * local_30 * local_5c;
          local_5c = local_28 * fVar12 * local_5c;
          local_24 = local_18 + fVar13;
          local_20 = local_8 + fVar14;
          local_14 = fVar14 - local_8;
          local_1c = local_5c + fVar15;
          local_18 = fVar13 - local_18;
          local_10 = fVar15 - local_5c;
          *(undefined1 *)(**(int **)(param_1 + 0x7c) + 0x24) = 1;
          local_3c = *(undefined4 *)((int)this + 0x2c);
          local_38 = *(undefined4 *)((int)this + 0x30);
          local_34 = *(undefined4 *)((int)this + 0x34);
          FUN_0059b0f0(this,&local_24,'\x01','\x01');
          FUN_0059b0f0(this,&local_3c,'\0','\x01');
          FUN_0062d0f0((void *)**(undefined4 **)(param_1 + 0x7c),&local_24,
                       *(undefined4 *)((int)**(undefined4 **)(param_1 + 0x7c) + 0x20),'\0',
                       uVar11 == 0);
          *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x7c) + uVar11 * 4) + 0x24) = 1;
          local_3c = *(undefined4 *)((int)pvVar5 + 0x2c);
          local_38 = *(undefined4 *)((int)pvVar5 + 0x30);
          local_34 = *(undefined4 *)((int)pvVar5 + 0x34);
          FUN_0059b0f0(pvVar5,&local_18,'\x01','\x01');
          FUN_0059b0f0(pvVar5,&local_3c,'\0','\x01');
          pvVar5 = *(void **)(*(int *)(param_1 + 0x7c) + uVar11 * 4);
          local_61 = FUN_0062d0f0(pvVar5,&local_18,*(undefined4 *)((int)pvVar5 + 0x20),uVar11 != 0,
                                  '\x01');
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar10);
      if (local_61 != false) {
        return;
      }
    }
    local_5c = 0.0;
    if (uVar10 != 0) {
      do {
        piVar6 = *(int **)(param_1 + 0x7c);
        iVar7 = piVar6[(int)local_5c];
        if (*(char *)(iVar7 + 0x24) != '\0') {
          if (local_5c == 0.0) {
            uVar11 = 1;
            piVar9 = piVar6;
            if (1 < uVar10) {
              do {
                iVar7 = piVar9[1];
                if (((*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) & 0xfffffffcU) != 0) &&
                   (*(char *)(**(int **)(iVar7 + 0x3c) + 0x28) == '\x01')) goto LAB_0062a17f;
                uVar11 = uVar11 + 1;
                piVar9 = piVar9 + 1;
              } while (uVar11 < uVar10);
            }
            FUN_00a04a90(*(void **)(*piVar6 + 8),1);
            *(undefined1 *)(**(int **)(param_1 + 0x7c) + 0x24) = 0;
            iVar7 = **(int **)(param_1 + 0x7c);
            iVar8 = *(int *)(iVar7 + 0x10);
            uVar1 = *(undefined4 *)(iVar7 + 0x30);
            *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(iVar7 + 0x2c);
            *(undefined4 *)(iVar8 + 0x50) = uVar1;
            iVar7 = **(int **)(param_1 + 0x7c);
            if ((*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) & 0xfffffffcU) != 0) {
              iVar7 = **(int **)(param_1 + 0x7c);
              FUN_0059b0f0(*(void **)(iVar7 + 0x10),(undefined4 *)(**(int **)(iVar7 + 0x3c) + 8),
                           '\0','\x01');
            }
            FUN_006388e0((void *)(param_1 + 0xd8),*(int **)(**(int **)(param_1 + 0x7c) + 8));
          }
          else if (((*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) & 0xfffffffcU) == 0) ||
                  (*(char *)(**(int **)(iVar7 + 0x3c) + 0x28) != '\x01')) {
            FUN_00a04a90(*(void **)(iVar7 + 8),1);
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x7c) + (int)local_5c * 4) + 0x24) = 0;
          }
        }
LAB_0062a17f: ;
        local_5c = (float)((int)local_5c + 1);
      } while ((uint)local_5c < uVar10);
    }
  }
  return;
}
#undef local_61
#undef local_5c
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
#undef local_8

// FUN_0062a1a0 @ 0x0062a1a0 (SporeApp(V2).c:288226) [vcall_this]
int FUN_0062a1a0(void *this, void *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  FUN_00638fd0((int)this + 0xd8,param_1,param_2,'\0',0);
  iVar2 = (**(code **)(*(int *)((int)this + 0x3588) + 0xc))((void *)((int)this + 0x3588), param_2,0x4330667,1,0,0);
  iVar1 = *(int *)((int)this + 0x3614);
  if (param_2 != *(int *)(iVar1 + 0x364)) {
    uVar3 = FUN_00629180(this,param_2);
    iVar4 = *(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c);
    iVar2 = iVar4 * 0x2aaaaaab;
    if (uVar3 < (uint)(iVar4 / 0x30)) {
      *(undefined1 *)(uVar3 * 0x30 + 0x18 + *(int *)(iVar1 + 0x36c)) = 0;
    }
  }
  return iVar2;
}

// FUN_0062a230 @ 0x0062a230 (SporeApp(V2).c:288250)
void FUN_0062a230(void *this, int param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c) >> 2;
  if (uVar3 != 0) {
    piVar4 = *(int **)((int)this + 0x7c);
    while (*(int *)(*piVar4 + 0x1c) != param_1) {
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
      if (uVar3 <= uVar5) {
        return;
      }
    }
    if (uVar5 < uVar3) {
      iVar1 = (*(int **)((int)this + 0x7c))[uVar5];
      if ((((*(float *)(*(int *)(iVar1 + 0x10) + 0x38) != param_2) ||
           (*(float *)(*(int *)(iVar1 + 0x10) + 0x3c) != param_3)) || (param_4 != 0.0)) &&
         ((((*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) & 0xfffffffcU) == 0 ||
           (iVar2 = **(int **)(iVar1 + 0x3c), *(float *)(iVar2 + 8) != param_2)) ||
          ((*(float *)(iVar2 + 0xc) != param_3 || (*(float *)(iVar2 + 0x10) != param_4)))))) {
        FUN_0062cb90(iVar1);
        piVar4 = (int *)FUN_0062cb20(&param_2,0x3f800000,0,0x3f000000);
        *(undefined1 *)((int)piVar4 + 0x2a) = 1;
        FUN_0062ce00(*(void **)(*(int *)((int)this + 0x7c) + uVar5 * 4),piVar4,(int *)0x0);
      }
    }
  }
  return;
}

// FUN_0062a360 @ 0x0062a360 (SporeApp(V2).c:288289)
uint FUN_0062a360(void *this, int param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  iVar2 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c);
  uVar3 = iVar2 >> 2;
  uVar5 = 0;
  if (uVar3 != 0) {
    puVar1 = *(uint **)((int)this + 0x7c);
    puVar4 = puVar1;
    while (*(int *)(*puVar4 + 0x1c) != param_1) {
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
      if (uVar3 <= uVar5) {
        return (uint)(uint3)(iVar2 >> 10) << 8;
      }
    }
    if ((uVar5 < uVar3) &&
       ((0.0 < *(float *)(puVar1[uVar5] + 0x34) ||
        ((uVar3 = *puVar1, *(char *)(uVar3 + 0x24) != '\0' &&
         (*(char *)(puVar1[uVar5] + 0x24) != '\0')))))) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_0062a550 @ 0x0062a550 (SporeApp(V2).c:288323) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0062a550_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  if (*(char *)(param_1 + 0xc4) != '\0') {
    uStack_20 = 0x62a572;
    FUN_00582fe0(*(void **)(param_1 + 0x3614),0,0);
    FUN_00573390(*(int *)(param_1 + 0x3614));
    FUN_00574a60(*(int *)(param_1 + 0x3614));
    piVar2 = (int *)SP_ModelManager();
    uStack_20 = 0x62a59d;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xa4 + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_20 = 0x62a5c1;
    piVar2 = (int *)SP_ModelManager();
    uStack_20 = 0;
    uStack_24 = 0x509991e6;
    uStack_28 = 0x62a5d1;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xac + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0x62a5f5;
    piVar2 = (int *)SP_ModelManager();
    uStack_28 = 0;
    uStack_2c = 0x223e8e0;
    uStack_30 = 0x62a605;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0x9c + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_30 = 0x62a629;
    piVar2 = (int *)SP_ModelManager();
    uStack_30 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xac + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    FUN_00572450(*(void **)(param_1 + 0x3614),(uint *)(param_1 + 0x9c),(uint *)(param_1 + 0xac),
                 (undefined4 *)(param_1 + 0xa4));
    iVar4 = *(int *)(*(int *)(param_1 + 0x3614) + 0xac);
    if (iVar4 != 0) {
      puVar1 = (uint *)(iVar4 + 4);
      *puVar1 = *puVar1 | 1;
    }
    uStack_28 = *(uint *)(param_1 + 0xac) | *(uint *)(param_1 + 0x9c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_24 = *(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0xa0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0x11c))((void *)(*(int *)(*(int *)(param_1 + 0x3614) + 0x84)), &uStack_28,&uStack_30,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0x11c))
              ((void *)(*(int *)(*(int *)(param_1 + 0x3614) + 0x84)), (undefined4 *)(param_1 + 0xa4),&stack0xffffffc4,1);
    iVar4 = *(int *)(*(int *)(param_1 + 0x3614) + 0x360);
    FUN_0059ca70(iVar4);
    iVar4 = FUN_0059cac0(iVar4);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x74) = 0x3e19999a;
      *(undefined4 *)(iVar4 + 0x78) = 0;
      *(undefined4 *)(iVar4 + 0x7c) = 0x3e99999a;
      *(undefined4 *)(iVar4 + 0x80) = 0x3f000000;
    }
    *(undefined1 *)(param_1 + 0xc4) = 0;
  }
  return;
}
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20

// FUN_0062a760 @ 0x0062a760 (SporeApp(V2).c:288406) [vcall_this]
void FUN_0062a760(int param_1)
{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0x1c) != '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if (1 < *(byte *)(param_1 + 0x1d)) {
    if (*(byte *)(param_1 + 0x1d) == 3) {
      (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
                ((void *)(param_1 + 0x3588), *(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),0x4079859,0,1,0);
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_00629220(param_1);
    return;
  }
  return;
}

// FUN_0062a7f0 @ 0x0062a7f0 (SporeApp(V2).c:288437) [vcall_this]
byte FUN_0062a7f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  
  bVar2 = 0;
  FUN_0062a760((int)this);
  *(undefined1 *)((int)this + 0x1f) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  piVar3 = (int *)((int)this + 200);
  iVar4 = 4;
  do {
    if (*piVar3 != 0) {
      bVar1 = (**(code **)(*(int *)*piVar3 + 0x18))((void *)(*piVar3), param_1,param_2,param_3,param_4);
      bVar2 = bVar2 | bVar1;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return bVar2;
}

// FUN_0062a860 @ 0x0062a860 (SporeApp(V2).c:288467) [ci_lift, regvars, stackref, vcall_this]
void FUN_0062a860_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  undefined4 uVar8;
  
  piVar6 = *(int **)(param_1 + 0x90);
  piVar1 = (int *)(param_1 + 0x90);
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar3 = (int *)PropertyManager();
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar8 = 0x38f796ad;
  uVar4 = DAT_015222fc;
  piVar6 = piVar1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uVar8 = FUN_006a12a0((int *)*piVar1,0x3e2fee2,&stack0xffffffec,uVar8,uVar4);
  if ((char)uVar8 != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x98) + 0x144))((void *)(*(int *)(param_1 + 0x98)), 0);
    (**(code **)(*piVar3 + 0x30))((void *)(piVar3), piVar6);
  }
  *(undefined4 *)(param_1 + 0x36cc) = 0;
  piVar3 = (int *)*piVar1;
  uVar8 = 0x3feb3cf;
  FUN_006a12a0(piVar3,0x3feb3cf,(undefined4 *)(param_1 + 0x36cc),uVar4,piVar6);
  uVar4 = FUN_006a12a0((int *)*piVar1,0x3e96904,&stack0xfffffff0,piVar3,uVar8);
  if ((char)uVar4 != '\0') {
    piVar1 = (int *)(param_1 + 0x3660);
    iVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0xc))
                      ((void *)(*(int *)(*(int *)(param_1 + 0x3614) + 0x84)), unaff_EDI,DAT_01522318,0);
    FUN_00478db0(piVar1,iVar5);
    if (*piVar1 != 0) {
      piVar6 = (int *)SP_ModelManager();
      iVar5 = *piVar1;
      uVar7 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x3e97417,0);
      if (uVar7 < 0x40) {
        puVar2 = (uint *)(iVar5 + 0x44 + (uVar7 >> 5) * 4);
        *puVar2 = *puVar2 | 1 << ((byte)uVar7 & 0x1f);
      }
    }
  }
  return;
}

// FUN_0062a990 @ 0x0062a990 (SporeApp(V2).c:288526) [ci_lift, regvars, vcall_this]
void FUN_0062a990_ghidra(void *this, int param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *this_00;
  int *piVar7;
  undefined4 unaff_EBP;
  int iVar8;
  
  piVar7 = (int *)(*(int *)((int)this + 0x3614) + 0x36c);
  piVar4 = (int *)FUN_00628a80((int)this);
  if (piVar4 != (int *)0xffffffff) {
    iVar5 = FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
    iVar8 = param_1 * 0x30;
    uVar1 = *(uint *)(*piVar7 + 0x2c + iVar8);
    if (uVar1 != 0xffffffff) {
      FUN_00629d90(iVar5,uVar1);
      *(undefined4 *)(*piVar7 + 0x2c + iVar8) = 0xffffffff;
    }
    param_2 = (int *)0x0;
    piVar6 = (int *)FUN_0067ddd0();
    piVar2 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xe1b24ddb,0,&param_2);
    if (cVar3 != '\0') {
      (**(code **)(*piVar4 + 8))((void *)(piVar4), 0);
      this_00 = FUN_009cb300(*(void **)(iVar5 + 0x17c),0xe1b24ddb,0,(int *)0x0);
      if (this_00 != (undefined4 *)0x0) {
        FUN_009caa40(this_00,piVar4,unaff_EBP,0);
        *(undefined4 *)(*piVar7 + 0x2c + iVar8) = 0xe1b24ddb;
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_0062aa90 @ 0x0062aa90 (SporeApp(V2).c:288575) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_0062aa90_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)this + 0x3614);
  iVar5 = param_1 * 0x30;
  if (*(int *)(*(int *)(iVar1 + 0x36c) + 0x2c + iVar5) != -1) {
    iVar3 = FUN_0059ca70(*(int *)(iVar1 + 0x360));
    uVar2 = *(uint *)(*(int *)(iVar1 + 0x36c) + 0x2c + iVar5);
    if ((uVar2 != 0xffffffff) &&
       (puVar4 = (uint *)FUN_009cab60(*(void **)(iVar3 + 0x17c),uVar2), puVar4 != (uint *)0x0)) {
      if ((int *)puVar4[0x23] != (int *)0x0) {
        (**(code **)(*(int *)puVar4[0x23] + 0xc))(1);
      }
      FUN_009cb460(*(void **)(iVar3 + 0x17c),puVar4);
    }
    *(undefined4 *)(*(int *)(iVar1 + 0x36c) + 0x2c + iVar5) = 0xffffffff;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x36c) + 0x24 + iVar5) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x36c) + 0x28 + iVar5) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062ab80 @ 0x0062ab80 (SporeApp(V2).c:288606)
int FUN_0062ab80(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x370) -
          *(int *)(*(int *)((int)param_1 + 0x3614) + 0x36c);
  iVar2 = iVar3 * 0x2aaaaaab;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar1;
  uVar4 = 0;
  if (iVar3 != iVar1) {
    do {
      iVar2 = FUN_0062aa90(param_1,uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return iVar2;
}

// FUN_0062abd0 @ 0x0062abd0 (SporeApp(V2).c:288631) [ci_lift, frame]
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(uint *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(uint *)GIMG(0x15f6ef0))
void FUN_0062abd0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  int *piVar1;
  void *pvVar2;
  float10 fVar3;
  float *pfVar4;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined2 *)((int)param_1 + 0x4e) = 0x101;
  *(undefined1 *)((int)param_1 + 0x50) = 1;
  pfVar4 = &local_30;
  pvVar2 = (void *)FUN_00572400();
  FUN_00626db0(pvVar2,pfVar4);
  pvVar2 = *(void **)(*(int *)((int)param_1 + 0x3614) + 0x360);
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x3614) + 0x364);
  FUN_0059ca70((int)pvVar2);
  FUN_0059d110(pvVar2,piVar1,&local_24);
  *(float *)((int)param_1 + 0x54) = local_30;
  *(float *)((int)param_1 + 0x58) = local_2c;
  *(undefined4 *)((int)param_1 + 0x5c) = local_28;
  local_18 = -DAT_015f6ee8;
  local_14 = DAT_015f6eec ^ 0x80000000;
  local_c = local_30 - local_24;
  local_8 = local_2c - local_20;
  local_10 = DAT_015f6ef0 ^ 0x80000000;
  local_28 = 0;
  local_1c = 0;
  local_4 = 0;
  fVar3 = (float10)FUN_0069b760(&local_c,&local_18,(float *)&DAT_015f6e6c);
  *(float *)((int)param_1 + 0x3c) = (float)-fVar3;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  FUN_00629c50(param_1);
  return;
}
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
#undef local_4
#undef DAT_015f6eec
#undef DAT_015f6ef0
#define DAT_015f6eec (*(float *)GIMG(0x15f6eec))
#define DAT_015f6ef0 (*(float *)GIMG(0x15f6ef0))

// FUN_0062ace0 @ 0x0062ace0 (SporeApp(V2).c:288680)
float10 FUN_0062ace0(double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x180);
  fVar2 = *(float *)(iVar1 + 0x7c) - *(float *)(iVar1 + 0x70);
  fVar3 = *(float *)(iVar1 + 0x80) - *(float *)(iVar1 + 0x74);
  if (fVar2 < fVar3) {
    fVar2 = fVar3;
  }
  if (param_2 != '\0') {
    fVar2 = *(float *)((int)param_1 + 0x3c) * fVar2;
  }
  param_1 = fVar2;
  return (float10)param_1 * (float10)0.5;
}

// FUN_0062b000 @ 0x0062b000 (SporeApp(V2).c:288776) [frame, vcall_this]
void FUN_0062b000(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = 0;
  uVar4 = *(int *)(param_1 + 0x3670) - *(int *)(param_1 + 0x366c) >> 2;
  uStack_4 = param_1;
  if (uVar4 != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x366c) + uVar3 * 4);
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(int *)(param_1 + 0x3670) = *(int *)(param_1 + 0x3670) + -4;
      puVar1 = (undefined4 *)**(int **)(param_1 + 0x3670);
      if (puVar1 != (undefined4 *)0x0) {
        if ((int)puVar1[0x10] < 2) {
          (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
        }
        else {
          puVar1[0x10] = puVar1[0x10] + -1;
        }
      }
    }
  }
  uVar4 = *(int *)(param_1 + 0x3698) - *(int *)(param_1 + 0x3694) >> 2;
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x3694) + uVar3 * 4);
      hkWorld_removeEntity((void *)piVar2[2],(undefined1 *)((int)&uStack_4 + 3),piVar2);
      hkWorldObject_removeReference(piVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(int *)(param_1 + 0x3698) = *(int *)(param_1 + 0x3698) + -4;
  }
  return;
}
#undef uStack_4

// FUN_0062b0f0 @ 0x0062b0f0 (SporeApp(V2).c:288825)
void FUN_0062b0f0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fe0ec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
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
  return;
}

// FUN_0062b160 @ 0x0062b160 (SporeApp(V2).c:288862) [vcall_this]
void FUN_0062b160(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_013fe0ec;
  puVar3 = param_1 + 0x23;
  iVar2 = 0x17;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_005c7f10(param_1 + 3);
  return;
}

// FUN_0062b1a0 @ 0x0062b1a0 (SporeApp(V2).c:288886)
undefined4 * FUN_0062b1a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0062b160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0062b3a0 @ 0x0062b3a0 (SporeApp(V2).c:288898) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0062b3a0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_013fe104;
  param_1[2] = &PTR_LAB_013fe0fc;
  puVar4 = param_1 + 0x15e3;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x11d3;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0xdaa];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0xda5];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_005f3680((int *)param_1[0xda0],(int *)param_1[0xda1]);
  iVar3 = param_1[0xda0];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_005f3680((int *)param_1[0xd9b],(int *)param_1[0xd9c]);
  iVar3 = param_1[0xd9b];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar4 = (undefined4 *)param_1[0xd98];
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[0x10] < 2) {
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
    else {
      puVar4[0x10] = puVar4[0x10] + -1;
    }
  }
  FUN_0062f8e0(param_1 + 0xd86);
  FUN_0062b160(param_1 + 0xd62);
  FUN_0063c3f0(param_1 + 0x48a);
  FUN_0063b280(param_1 + 0x46c);
  FUN_0063f2b0(param_1 + 0x7a);
  FUN_00639b70(param_1 + 0x36);
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  FUN_005c7f10(param_1 + 0x1f);
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 8))();
  }
  iVar3 = param_1[0x19];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_0062b5a0 @ 0x0062b5a0 (SporeApp(V2).c:288990)
undefined4 * FUN_0062b5a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0062b3a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0062b980 @ 0x0062b980 (SporeApp(V2).c:289002) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0062b980_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x80);
  piVar3 = *(int **)((int)this + 0x7c);
  if (piVar3 != piVar1) {
    while( true ) {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (piVar2[7] == param_1) break;
      piVar3 = piVar3 + 1;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      if (piVar3 == piVar1) {
        return;
      }
    }
    if (piVar3 + 1 < *(int **)((int)this + 0x80)) {
      FUN_0062ffd0(piVar3 + 1,*(int **)((int)this + 0x80),piVar3);
    }
    *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + -4;
    if ((int *)**(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x80) + 8))();
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}

// FUN_0062ba10 @ 0x0062ba10 (SporeApp(V2).c:289038) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0062ba10_ghidra(void *this, int param_1)
{
  char *pcVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(char *)((int)this + 0x36d0) != '\0') {
    if (param_1 == -1) {
      iVar3 = FUN_00629110((int)this);
      this_00 = *(void **)((int)this + 0x3614);
      uVar4 = (*(int *)((int)this_00 + 0x370) - *(int *)((int)this_00 + 0x36c)) / 0x30 - 1;
      FUN_00582d70(this_00,1,'\x01',0);
    }
    else {
      iVar3 = *(int *)((int)this + param_1 * 4 + 0x36d8);
      uVar4 = FUN_00629180(this,iVar3);
      FUN_00582d70(*(void **)((int)this + 0x3614),1,'\0',iVar3);
      *(undefined4 *)((int)this + param_1 * 4 + 0x36d8) = 0;
    }
    iVar2 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
    if (uVar4 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar2) / 0x30)) {
      *(undefined1 *)(uVar4 * 0x30 + 0x19 + iVar2) = 0;
    }
    *(undefined4 *)((int)this + uVar4 * 4 + 0x40) = 0;
    FUN_0062b980(this,iVar3);
    pcVar1 = (char *)((int)this + 0x36d0);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      FUN_00635760(*(void **)((int)this + 0xc),0x4066678);
      FUN_00635760(*(void **)((int)this + 0xc),0x40666b8);
      (**(code **)(*(int *)((int)this + 0x3588) + 0xc))
                ((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),0x4373694,0,1,0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062bb40 @ 0x0062bb40 (SporeApp(V2).c:289080) [ci_lift, frame, vcall_this]
void FUN_0062bb40_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)((int)this + 0x7c);
  uVar3 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c) >> 2;
  uVar8 = 0;
  if (uVar3 != 0) {
    piVar6 = (int *)*puVar1;
    do {
      if (*(int **)(*piVar6 + 0x1c) == param_1) {
        return;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar8 < uVar3);
  }
  local_1c = *(int *)(*(int *)((int)this + 0x3614) + 0x360);
  iVar4 = FUN_0059ca70(local_1c);
  iVar7 = *(int *)(iVar4 + 0x180);
  if ((*(byte *)(iVar7 + 6) & 1) == 0) {
    uVar3 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2;
    uVar8 = 0;
    if (uVar3 != 0) {
      piVar6 = *(int **)((int)this + 100);
      do {
        if ((int *)*piVar6 == param_1) {
          return;
        }
        uVar8 = uVar8 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar8 < uVar3);
    }
    puVar1 = *(undefined4 **)((int)this + 0x68);
    if (puVar1 < *(undefined4 **)((int)this + 0x6c)) {
      *(undefined4 **)((int)this + 0x68) = puVar1 + 1;
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      *puVar1 = param_1;
      return;
    }
    eastl_sp_vector_allocator_DoInsertValue_012f30((undefined4 *)((int)this + 100),puVar1,&param_1);
    return;
  }
  local_c = *(float *)(iVar7 + 0x7c);
  local_8 = *(float *)(iVar7 + 0x80);
  local_4 = *(undefined4 *)(iVar7 + 0x84);
  local_18 = *(float *)(iVar7 + 0x70);
  local_14 = *(float *)(iVar7 + 0x74);
  local_10 = *(undefined4 *)(iVar7 + 0x78);
  local_20 = local_c - local_18;
  if (local_c - local_18 < local_8 - local_14) {
    local_20 = local_8 - local_14;
  }
  if (param_2 != '\0') {
    local_20 = *(float *)(iVar4 + 0x3c) * local_20;
  }
  local_20 = local_20 * 0.5;
  if (3.75 < local_20) {
    local_20 = 3.75;
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Casual/PLAYMODE",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_0062cd30(puVar5);
  }
  local_24 = piVar6;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6[7] = (int)param_1;
  piVar6[8] = (int)local_20;
  piVar6[2] = iVar4;
  piVar6[3] = *(int *)((int)this + 0x3614);
  iVar7 = FUN_0059cac0(local_1c);
  piVar6[4] = iVar7;
  param_1 = (int *)piVar6[6];
  piVar2 = *(int **)((int)this + 0x78);
  if (piVar2 != param_1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar6[6] = (int)piVar2;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
  }
  piVar6[5] = (int)this;
  iVar7 = *(int *)(piVar6[4] + 0x50);
  piVar6[0xb] = *(int *)(piVar6[4] + 0x4c);
  piVar6[0xc] = iVar7;
  piVar2 = *(int **)((int)this + 0x80);
  if (param_2 == '\0') {
    piVar9 = (int *)*puVar1;
    if ((piVar9 == piVar2) && (piVar2 != *(int **)((int)this + 0x84))) {
      *(int **)((int)this + 0x80) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar6;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      goto LAB_0062bd96;
    }
  }
  else {
    piVar9 = *(int **)((int)this + 0x80);
    if ((piVar9 == piVar2) && (piVar2 != *(int **)((int)this + 0x84))) {
      *(int **)((int)this + 0x80) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar6;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      goto LAB_0062bd96;
    }
  }
  FUN_005c8480(puVar1,piVar9,(int *)&local_24);
LAB_0062bd96: ;
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))((void *)(local_24));
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0062bdb0 @ 0x0062bdb0 (SporeApp(V2).c:289225) [ci_lift, frame]
void FUN_0062bdb0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *_Src;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  uVar6 = 0;
  uVar5 = *(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100) >> 2;
  if (uVar5 != 0) {
    local_20[0] = -1;
    local_20[1] = 0xffffffff;
    local_20[2] = 0xffffffff;
    local_20[3] = 0xffffffff;
    local_20[4] = 0xffffffff;
    local_20[5] = 0xffffffff;
    local_20[6] = 0xffffffff;
    local_20[7] = 0xffffffff;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x360);
    local_28 = 0;
    if (uVar5 != 0) {
      do {
        piVar4 = *(int **)(*(int *)((int)param_1 + 100) + uVar6 * 4);
        iVar3 = FUN_0059ca70(iVar1);
        if ((iVar3 != 0) && ((*(byte *)(*(int *)(iVar3 + 0x180) + 6) & 1) != 0)) {
          FUN_0062bb40(param_1,piVar4,piVar4 != *(int **)(*(int *)((int)param_1 + 0x3614) + 0x364));
          local_20[local_28] = (int)piVar4;
          local_28 = local_28 + 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
      if ((local_28 != 0) && (uVar5 = 0, local_28 != 0)) {
        do {
          piVar4 = *(int **)((int)param_1 + 100);
          piVar2 = *(int **)((int)param_1 + 0x68);
          if (piVar4 != piVar2) {
            do {
              if (local_20[uVar5] == *piVar4) {
                _Src = piVar4 + 1;
                if (_Src < piVar2) {
                  memcpy(piVar4,_Src,(int)piVar2 - (int)_Src);
                }
                *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + -4;
                break;
              }
              piVar4 = piVar4 + 1;
            } while (piVar4 != piVar2);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_28);
      }
    }
  }
  return;
}
#undef local_28
#undef local_20

// FUN_0062bec0 @ 0x0062bec0 (SporeApp(V2).c:289289) [vcall_this]
void FUN_0062bec0(int param_1)
{
  int *this;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  this = (int *)(param_1 + 0x7c);
  uVar2 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c) >> 2;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      piVar1 = *(int **)(*this + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(*this + uVar3 * 4) = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 0x80));
  return;
}

// FUN_0062bf10 @ 0x0062bf10 (SporeApp(V2).c:289316) [ci_lift, regvars, stackref, vcall_this]
void FUN_0062bf10_ghidra(void *param_1)
{
  undefined4 stack0xffffffc8;
  void *_Src;
  void *_Dst;
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  undefined4 unaff_retaddr;
  undefined4 uStack_38;
  undefined4 uVar11;
  
  piVar4 = (int *)SP_MessageServer();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if (param_1 == (void *)0x0) {
      uStack_38 = 0;
    }
    else {
      uStack_38 = (int)param_1 + 8;
    }
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if (param_1 == (void *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)param_1 + 8;
    }
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar8,0x5b053b5);
  }
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  Init_d4c330(*(void **)((int)param_1 + 0xc),*(uint *)((int)param_1 + 0x3614),(int)param_1);
  FUN_00635760(*(void **)((int)param_1 + 0xc),0x3fbfa5c);
  FUN_00635760(*(void **)((int)param_1 + 0xc),0x4446a98);
  FUN_00635760(*(void **)((int)param_1 + 0xc),0x4446ae0);
  piVar4 = (int *)((int)param_1 + 0x3588);
  bVar3 = FUN_0062e5f0((int)piVar4);
  if (bVar3) {
    FUN_00635760(*(void **)((int)param_1 + 0xc),0x4864e88);
  }
  *(undefined4 *)((int)param_1 + 0x36c4) = unaff_retaddr;
  *(undefined4 *)((int)param_1 + 0x3668) = 0x3f800000;
  FUN_0062a860((int)param_1);
  uVar11 = *(undefined4 *)((int)param_1 + 0xc);
  bVar9 = 0;
  uVar5 = (**(code **)(**(int **)((int)param_1 + 0x98) + 0x144))((void *)(*(int *)((int)param_1 + 0x98)));
  uStack_38 = 0x62c07e;
  FUN_0062fc90((void *)((int)param_1 + 0x3618),uVar11,*(undefined4 *)((int)param_1 + 0x36c4),
               *(undefined4 *)((int)param_1 + 0x36cc),uVar5,bVar9);
  *(int *)((int)param_1 + 0xd4) = (int)param_1 + 0x1228;
  piVar10 = (int *)((int)param_1 + 200);
  *piVar10 = (int)param_1 + 0xd8;
  *(int *)((int)param_1 + 0xd0) = (int)param_1 + 0x11b0;
  *(undefined4 *)((int)param_1 + 0xc0) = 4;
  *(undefined1 *)((int)param_1 + 0xc4) = 1;
  FUN_0062a550((int)param_1);
  bVar9 = 0;
  do {
    if ((bVar9 != 1) && (*piVar10 != 0)) {
      (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
    }
    bVar9 = bVar9 + 1;
    piVar10 = piVar10 + 1;
  } while (bVar9 < 4);
  (**(code **)(**(int **)((int)param_1 + 0xcc) + 0xc))((void *)(*(int *)((int)param_1 + 0xcc)));
  FUN_0062e6c0((int)piVar4);
  piVar10 = *(int **)((int)param_1 + 0x10);
  if (piVar10 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x10) = 0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0x36d0) = 0;
  *(undefined1 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x36d4) = 0xffffffff;
  FUN_006286a0((int)param_1);
  uVar11 = *(LONG *)(*(int *)((int)param_1 + 0x3614) + 0x364);
  uStack_38 = 0x62c17b;
  (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  uStack_38 = 0;
  (**(code **)(*piVar4 + 0xc))
            ((void *)(piVar4), *(undefined4 *)(*(int *)((int)param_1 + 0x3614) + 0x364),0x4330667,1,0);
  puVar6 = (undefined4 *)((int)param_1 + 0x40);
  iVar8 = 3;
  do {
    puVar6[0xda6] = 0;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = DAT_015f6d6c;
  *(undefined4 *)((int)param_1 + 0x58) = DAT_015f6d70;
  *(undefined4 *)((int)param_1 + 0x5c) = DAT_015f6d74;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  *(undefined1 *)((int)param_1 + 0x3708) = 1;
  if (*(int *)((int)param_1 + 0x3700) == 1) {
    uVar2 = rdtsc();
    *(int *)((int)param_1 + 0x36f0) = (int)uVar2;
    *(int *)((int)param_1 + 0x36f4) = (int)((ulonglong)uVar2 >> 0x20);
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc8);
    *(undefined4 *)((int)param_1 + 0x36f0) = uStack_38;
    *(undefined4 *)((int)param_1 + 0x36f4) = uVar11;
  }
  *(undefined4 *)((int)param_1 + 0x36f8) = 0;
  *(undefined4 *)((int)param_1 + 0x36fc) = 0;
  FUN_00635e80(*(void **)((int)param_1 + 0xc));
  *(undefined1 *)((int)param_1 + 0x3709) = 0;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x4004c,"Casual",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0062de70(puVar6);
  }
  piVar10 = *(int **)((int)param_1 + 0x78);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x78) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 8))((void *)(piVar10));
    }
  }
  FUN_0062d8a0(*(void **)((int)param_1 + 0x78),18.0,18.0);
  _Src = *(void **)((int)param_1 + 0x68);
  _Dst = *(void **)((int)param_1 + 100);
  memcpy(_Dst,_Src,0);
  *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar4 = *(int **)((int)param_1 + 0x7c);
  piVar10 = *(int **)((int)param_1 + 0x80);
  piVar7 = FUN_0062ffd0(piVar10,piVar10,piVar4);
  piVar1 = *(int **)((int)param_1 + 0x80);
  for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7));
    }
  }
  *(int *)((int)param_1 + 0x80) =
       *(int *)((int)param_1 + 0x80) + ((int)piVar10 - (int)piVar4 >> 2) * -4;
  FUN_0062bb40(param_1,*(int **)(*(int *)((int)param_1 + 0x3614) + 0x364),'\0');
  return;
}

// FUN_0062c340 @ 0x0062c340 (SporeApp(V2).c:289489) [ci_lift, vcall_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062c340_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  
  FUN_0062bec0(param_1);
  piVar2 = *(int **)(param_1 + 0x78);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  FUN_00635760(*(void **)(param_1 + 0xc),0x3fbfa5c);
  FUN_00635760(*(void **)(param_1 + 0xc),0x4446a98);
  FUN_00635760(*(void **)(param_1 + 0xc),0x4446ae0);
  FUN_0062f920(param_1 + 0x3618);
  bVar4 = 0;
  piVar2 = (int *)(param_1 + 200);
  do {
    if ((bVar4 != 1) && (*piVar2 != 0)) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
    bVar4 = bVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (bVar4 < 4);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))((void *)(*(int *)(param_1 + 0xcc)));
  FUN_005798f0(*(int **)(param_1 + 0x3614));
  FUN_00582d70(*(void **)(param_1 + 0x3614),1,'\0',0);
  iVar5 = 3;
  do {
    puVar3 = *(undefined4 **)(param_1 + 0x3660);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
      puVar3 = *(undefined4 **)(param_1 + 0x3660);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x3660) = 0;
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_0062b000(param_1);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0);
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    iVar5 = param_1 + 8;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x692ea61,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x3eaed50,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x4114116,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x58b8059,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x5b053b5,0xffffd8f1);
  }
  bVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 200);
  do {
    if (bVar4 != 1) {
      *puVar3 = 0;
    }
    bVar4 = bVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (bVar4 < 4);
  iVar5 = *(int *)(*(int *)(param_1 + 0x3614) + 0xac);
  if (iVar5 != 0) {
    puVar1 = (uint *)(iVar5 + 4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  FUN_006353e0(*(void **)(param_1 + 0xc),1);
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_006373e0(*(void **)(param_1 + 0xc));
  }
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), DAT_015f7cf4);
  return;
}
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062c550 @ 0x0062c550 (SporeApp(V2).c:289582) [ci_lift, frame, vcall_this]
void FUN_0062c550_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
#define local_c GHIDRA_FVAR(undefined8, 0xc)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0062bdb0(this);
  FUN_00629de0((int)this);
  if (*(char *)((int)this + 0x36d0) != '\0') {
    iVar5 = FUN_006291d0(this,0);
    uVar6 = 0;
    piVar7 = (int *)((int)this + 0x36d8);
    do {
      if (*piVar7 == iVar5) {
        if (*(char *)(uVar6 + 0x4e + (int)this) == '\0') break;
        pfVar9 = (float *)&local_c;
        this_00 = (void *)FUN_00572400();
        FUN_00626db0(this_00,pfVar9);
        fVar2 = (float)local_c - *(float *)((int)this + 0x54);
        fVar3 = GHIDRA_PART(uint, local_c, 4) - *(float *)((int)this + 0x58);
        fVar4 = local_4 - *(float *)((int)this + 0x5c);
        if (SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) <= 0.05) break;
        iVar5 = FUN_00572400();
        iVar5 = *(int *)(iVar5 + 0x8c);
        if ((iVar5 != 4) && (iVar5 != 5)) {
          if ((iVar5 == 0) &&
             ((*(int *)((int)this + 0x60) == 4 || (*(int *)((int)this + 0x60) == 5)))) break;
          *(undefined2 *)((int)this + 0x4e) = 0;
          *(undefined1 *)((int)this + 0x50) = 0;
          *(float *)((int)this + 0x54) = (float)local_c;
          *(float *)((int)this + 0x58) = GHIDRA_PART(uint, local_c, 4);
          *(float *)((int)this + 0x5c) = local_4;
        }
        *(int *)((int)this + 0x60) = iVar5;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 < 3);
  }
  piVar7 = (int *)((int)this + 200);
  iVar5 = 4;
  do {
    if (*piVar7 != 0) {
      (**(code **)(*(int *)*piVar7 + 0x14))((void *)(*piVar7), param_1);
    }
    piVar7 = piVar7 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar8 = 0;
  uVar6 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c) >> 2;
  if (uVar6 != 0) {
    do {
      FUN_0062cef0(*(void **)(*(int *)((int)this + 0x7c) + uVar8 * 4),param_1);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  FUN_0062f2f0((int)this + 0x3618);
  if (*(char *)((int)this + 0x3708) != '\0') {
    puVar1 = (uint *)((int)this + 0x36f0);
    local_c = FUN_0093a3a0(puVar1);
    if (2.0 < (float)local_c * *(float *)((int)this + 0x3704)) {
      FUN_00634ef0(*(void **)((int)this + 0xc),0x3e831e4);
      FUN_00634f50(*(void **)((int)this + 0xc),0x3e831e4);
      FUN_00634ec0(*(void **)((int)this + 0xc),0x3f43834);
      FUN_00635390(*(void **)((int)this + 0xc),'\x01');
      (**(code **)(**(int **)(*(int *)((int)this + 0x3614) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0x3614) + 0x358)), 0);
      FUN_00634f50(*(void **)((int)this + 0xc),0x44594d8);
      FUN_00634f50(*(void **)((int)this + 0xc),0x445a468);
      FUN_00634ec0(*(void **)((int)this + 0xc),0x44593d0);
      FUN_00634ec0(*(void **)((int)this + 0xc),0x445a418);
      FUN_006357c0(*(void **)((int)this + 0xc),0x44594d8,'\x01');
      FUN_006357c0(*(void **)((int)this + 0xc),0x445a468,'\x01');
      FUN_00635e80(*(void **)((int)this + 0xc));
      FUN_00635dc0(*(void **)((int)this + 0xc),0x46db770);
      FUN_00635f00(*(void **)((int)this + 0xc),1);
      FUN_00635ff0(*(void **)((int)this + 0xc),0);
      FUN_0062e7a0((int)this + 0x3588);
      FUN_0062e600((int)this + 0x3588);
      FUN_0093a2e0(puVar1);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x36f4) = 0;
      *(undefined4 *)((int)this + 0x36f8) = 0;
      *(undefined4 *)((int)this + 0x36fc) = 0;
      *(undefined1 *)((int)this + 0x3708) = 0;
    }
  }
  FUN_00634c80(*(int *)((int)this + 0xc));
  return;
}
#undef local_c
#undef local_4

// FUN_0062c7e0 @ 0x0062c7e0 (SporeApp(V2).c:289685) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0062c7e0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(byte *)((int)this + 0x36d0) < 3) {
    local_4 = this;
    in_EAX = FUN_00582fe0(*(void **)((int)this + 0x3614),1,param_2);
    if ((char)in_EAX != '\0') {
      *(char *)((int)this + 0x36d0) = *(char *)((int)this + 0x36d0) + '\x01';
      piVar1 = (int *)FUN_00629110((int)this);
      piVar4 = piVar1;
      if (piVar1 != (int *)0xffffffff) {
        pvVar2 = (void *)FUN_0059cac0(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        *(undefined4 *)((int)pvVar2 + 0x74) = 0x3e051eb8;
        *(undefined4 *)((int)pvVar2 + 0x78) = 0;
        iVar3 = FUN_0062f6c0((int)this + 0x3618);
        FUN_0059aea0(pvVar2,(char)iVar3);
        pvVar2 = (void *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        FUN_00a04a90(pvVar2,1);
        FUN_00628f10(this,piVar1);
        *(undefined1 *)((int)this + 0x1f) = 1;
        *(int **)((int)this + param_1 * 4 + 0x36d8) = piVar1;
        FUN_0062bb40(this,piVar1,'\x01');
        piVar4 = (int *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        iVar3 = 0;
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &local_4,0,0);
        piVar4 = (int *)FUN_0063b570((void *)((int)this + 0x11b0),iVar3,'\0');
        if ((char)piVar4 != '\0') {
          piVar4 = (int *)FUN_006298b0(this,(int)piVar1);
        }
      }
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_4

// FUN_0062c910 @ 0x0062c910 (SporeApp(V2).c:289730) [vcall_this, vcall_this_var]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062c910(int param_1)
{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0062c340(param_1);
  }
  (**(code **)(**(int **)(param_1 + 0xcc) + 8))((void *)(*(int *)(param_1 + 0xcc)));
  pcVar2 = *(code **)(*(int *)(param_1 + 0x3588) + 8);
  *(undefined4 *)(param_1 + 0xcc) = 0;
  (*pcVar2)((void *)(param_1 + 0x3588));
  piVar1 = DAT_015f7cf4;
  if (DAT_015f7cf4 != (int *)0x0) {
    DAT_015f7cf4 = (int *)0x0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x0062c988. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062c990 @ 0x0062c990 (SporeApp(V2).c:289766) [ci_lift, ret_tailcall, unknown_ret, vcall_this_var]
undefined4 FUN_0062c990_ghidra(void *this, int param_1)
{
  code *pcVar1;
  int *piVar2;
  
  if (param_1 < 0) {
    if (*(char *)((int)this + 0x36d0) == '\0') {
      FUN_00582fe0(*(void **)((int)this + 0x3614),1,0);
      FUN_00635760(*(void **)((int)this + 0xc),0x4066678);
      FUN_00635760(*(void **)((int)this + 0xc),0x40666b8);
      *(undefined1 *)((int)this + 0x36d0) = 1;
      piVar2 = (int *)FUN_00629110((int)this);
      if (piVar2 != (int *)0xffffffff) {
        FUN_00628f10(this,piVar2);
        *(undefined1 *)((int)this + 0x1f) = 1;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      FUN_00582d70(*(void **)((int)this + 0x3614),1,'\0',0);
      FUN_00635760(*(void **)((int)this + 0xc),0x4066678);
      FUN_00635760(*(void **)((int)this + 0xc),0x40666b8);
      pcVar1 = *(code **)(*(int *)((int)this + 0x3588) + 0xc);
      *(undefined1 *)((int)this + 0x36d0) = 0;
      (*pcVar1)((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),0x4373694,0,1,0);
    }
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + param_1 * 4 + 0x36d8) == 0) {
    return (undefined4)FUN_0062c7e0(this,param_1,0);
  }
  return (undefined4)FUN_0062ba10(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062ca80 @ 0x0062ca80 (SporeApp(V2).c:289805)
void FUN_0062ca80(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x80) - *(int *)(*(int *)(param_1 + 0x14) + 0x7c) >> 2
  ;
  if ((uVar4 != 1) && (uVar3 = 0, uVar4 != 0)) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x7c) + uVar3 * 4);
      if (iVar1 != param_1) {
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + 0x180);
        FUN_0062dce0(*(void **)(param_1 + 0x18),*(float *)(iVar2 + 0xc),*(float *)(iVar2 + 0x10),
                     *(float *)(iVar1 + 0x20) + *(float *)(param_1 + 0x20),'\x01');
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}

// SP_cSPPlayMode_Creature_GetPathSize @ 0x0062cb10 (SporeApp(V2).c:289831)
int SP_cSPPlayMode_Creature_GetPathSize(int param_1)
{
  return *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
}

// FUN_0062cb20 @ 0x0062cb20 (SporeApp(V2).c:289839) [ci_lift, unknown_ret]
undefined4 FUN_0062cb20_ghidra(undefined4 *param_1, undefined4 param_2, uint param_3_, undefined4 param_4)
{
  undefined1 param_3 = (undefined1)param_3_;
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Casual",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *puVar2 = &PTR_LAB_014774a8;
  }
  puVar2[2] = *param_1;
  puVar2[3] = param_1[1];
  uVar1 = param_1[2];
  puVar2[8] = param_2;
  *(undefined1 *)((int)puVar2 + 0x2a) = 0;
  *(undefined1 *)((int)puVar2 + 0x29) = 0;
  *(undefined1 *)((int)puVar2 + 0x2b) = 0;
  puVar2[4] = uVar1;
  *(undefined1 *)(puVar2 + 10) = param_3;
  puVar2[9] = param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062cb90 @ 0x0062cb90 (SporeApp(V2).c:289868) [ci_lift, vcall_unknown_this]
void FUN_0062cb90_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (0 < iVar1) {
    do {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -4;
      if ((int *)**(int **)(param_1 + 0x40) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)(param_1 + 0x40) + 8))();
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// SP_cSPPlayMode_Creature_IsSameTargetPos @ 0x0062cbc0 (SporeApp(V2).c:289888)
int SP_cSPPlayMode_Creature_IsSameTargetPos(void *this, float *param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = **(int **)((int)this + 0x3c);
  uVar2 = (uint3)((uint)(iVar1 + 8) >> 8);
  if ((ABS(*(float *)(iVar1 + 8) - *param_1) < 1.5258789e-05) &&
     (ABS(*(float *)(iVar1 + 0xc) - param_1[1]) < 1.5258789e-05)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_0062cc20 @ 0x0062cc20 (SporeApp(V2).c:289905) [frame]
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(undefined4 *)GIMG(0x15f7168))
#define DAT_015f716c (*(undefined4 *)GIMG(0x15f716c))
void FUN_0062cc20(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  float10 fVar2;
  char cVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0059b0f0(*(void **)((int)this + 0x10),param_1,'\0','\x01');
  iVar1 = *(int *)((int)this + 0x10);
  if (((*param_1 != *(float *)(iVar1 + 0x38)) || (param_1[1] != *(float *)(iVar1 + 0x3c))) ||
     (param_1[2] != *(float *)(iVar1 + 0x40))) {
    cVar3 = '\0';
    local_18 = -DAT_015f7164;
    local_14 = DAT_015f7168 ^ 0x80000000;
    local_10 = DAT_015f716c ^ 0x80000000;
    local_c = *param_1 - *(float *)(iVar1 + 0x38);
    local_8 = param_1[1] - *(float *)(iVar1 + 0x3c);
    local_4 = param_1[2] - *(float *)(iVar1 + 0x40);
    fVar2 = (float10)FUN_0069b760(&local_c,&local_18,(float *)&DAT_015f70e8);
    FUN_0059b2f0(*(void **)((int)this + 0x10),(float)-fVar2,cVar3);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(uint *)GIMG(0x15f7168))
#define DAT_015f716c (*(uint *)GIMG(0x15f716c))

// FUN_0062cd30 @ 0x0062cd30 (SporeApp(V2).c:289937) [vcall_this]
undefined4 * FUN_0062cd30(undefined4 *param_1)
{
  undefined4 *this;
  int *piVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013fe1bc;
  param_1[6] = 0;
  param_1[0xe] = 0;
  this = param_1 + 0xf;
  *this = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  param_1[7] = 0xffffffff;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_005c2170(this,(int *)*this,(int *)param_1[0x10]);
  param_1[10] = 0;
  param_1[0xd] = 0;
  return param_1;
}

// FUN_0062cdb0 @ 0x0062cdb0 (SporeApp(V2).c:289975) [vcall_this]
undefined4 * FUN_0062cdb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fe1bc;
  FUN_005c7f10((int *)((int)this + 0x3c));
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 8))((void *)(*(int *)((int)this + 0x38)));
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 8))((void *)(*(int *)((int)this + 0x18)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0062ce00 @ 0x0062ce00 (SporeApp(V2).c:289995) [vcall_this]
void FUN_0062ce00(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  if ((char)param_2 != '\0') {
    FUN_0062cb90((int)this);
  }
  if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
    (**(code **)(**(int **)((int)this + 8) + 0x58))((void *)(*(int *)((int)this + 8)), &param_2,0,0,0);
    if ((param_2 == (int *)0x452b634) || (param_2 == (int *)0x452b64a)) {
      FUN_0062cc20(this,(float *)(param_1 + 2));
    }
    else {
      FUN_0062cc20(this,(float *)(param_1 + 2));
      FUN_00628960(*(void **)((int)this + 0x14),*(int **)((int)this + 8));
    }
    iVar1 = *(int *)((int)this + 0x10);
    param_1[2] = *(int *)(iVar1 + 0x2c);
    param_1[3] = *(int *)(iVar1 + 0x30);
    param_1[4] = *(int *)(iVar1 + 0x34);
  }
  param_2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar2 = *(int **)((int)this + 0x40);
  if (piVar2 < *(int **)((int)this + 0x44)) {
    *(int **)((int)this + 0x40) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)param_1;
      if (param_1 == (int *)0x0) {
        return;
      }
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  else {
    FUN_005c8480((void *)((int)this + 0x3c),piVar2,(int *)&param_2);
    param_1 = param_2;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  return;
}

// FUN_0062cef0 @ 0x0062cef0 (SporeApp(V2).c:290045) [vcall_this]
void FUN_0062cef0(void *this, int param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pvVar2 = *(void **)((int)this + 8);
  if (pvVar2 != (void *)0x0) {
    fVar10 = (float)param_1;
    if (param_1 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    if ((0.0 < *(float *)((int)this + 0x34)) &&
       (fVar9 = *(float *)((int)this + 0x34) - fVar10 * 0.001, *(float *)((int)this + 0x34) = fVar9,
       fVar9 < 0.0)) {
      *(undefined4 *)((int)this + 0x34) = 0;
    }
    piVar1 = (int *)((int)this + 0x3c);
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      iVar4 = *(int *)((int)this + 0x38);
      if ((iVar4 != 0) &&
         (fVar10 = *(float *)((int)this + 0x28) - fVar10 * 0.001,
         *(float *)((int)this + 0x28) = fVar10, fVar10 <= 0.0)) {
        *(float *)(iVar4 + 0x24) =
             (float)*(byte *)(iVar4 + 0x29) * 0.3 + *(float *)(iVar4 + 0x24) + 0.6;
        pvVar2 = *(void **)((int)this + 8);
        iVar4 = *(int *)((int)this + 0x38);
        fVar10 = *(float *)((int)pvVar2 + 4) - *(float *)(iVar4 + 8);
        fVar9 = *(float *)((int)pvVar2 + 8) - *(float *)(iVar4 + 0xc);
        fVar8 = *(float *)((int)pvVar2 + 0xc) - *(float *)(iVar4 + 0x10);
        if (*(float *)(iVar4 + 0x24) < SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10)) {
          *(char *)(iVar4 + 0x29) = *(char *)(iVar4 + 0x29) + '\x01';
          FUN_0062ce00(this,*(int **)((int)this + 0x38),(int *)0x0);
          *(undefined4 *)((int)this + 0x28) = 0x3f000000;
        }
        else {
          if (*(char *)(iVar4 + 0x28) == '\x01') {
            *(undefined4 *)((int)this + 0x34) = 0x40000000;
          }
          FUN_0062a1a0(*(void **)((int)this + 0x14),pvVar2,*(int *)((int)this + 0x1c));
          piVar1 = *(int **)((int)this + 0x38);
          if (piVar1 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x38) = 0;
            (**(code **)(*piVar1 + 8))((void *)(piVar1));
            return;
          }
        }
      }
    }
    else {
      piVar3 = (int *)*piVar1;
      iVar4 = *piVar3;
      fVar10 = *(float *)((int)pvVar2 + 4) - *(float *)(iVar4 + 8);
      fVar9 = *(float *)((int)pvVar2 + 8) - *(float *)(iVar4 + 0xc);
      fVar8 = *(float *)((int)pvVar2 + 0xc) - *(float *)(iVar4 + 0x10);
      if (SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10) <= *(float *)(iVar4 + 0x24)) {
        if ((uint)(*(int *)((int)this + 0x40) - (int)piVar3 >> 2) < 2) {
          if (*(char *)(iVar4 + 0x28) == '\x01') {
            *(undefined4 *)((int)this + 0x34) = 0x40000000;
          }
          FUN_0062a1a0(*(void **)((int)this + 0x14),pvVar2,*(int *)((int)this + 0x1c));
          piVar3 = *(int **)((int)this + 0x38);
          if (piVar3 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x38) = 0;
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
          FUN_006b5990(piVar1,(int *)*piVar1);
          return;
        }
        FUN_0062cc20(this,(float *)(piVar3[1] + 8));
        iVar4 = *(int *)((int)this + 0x10);
        iVar5 = *(int *)(*piVar1 + 4);
        uVar6 = *(undefined4 *)(iVar4 + 0x30);
        uVar7 = *(undefined4 *)(iVar4 + 0x34);
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar5 + 0xc) = uVar6;
        *(undefined4 *)(iVar5 + 0x10) = uVar7;
        FUN_006b5990(piVar1,(int *)*piVar1);
        return;
      }
    }
  }
  return;
}

// FUN_0062d0f0 @ 0x0062d0f0 (SporeApp(V2).c:290140) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(undefined4 *)GIMG(0x15f7168))
#define DAT_015f716c (*(undefined4 *)GIMG(0x15f716c))
bool FUN_0062d0f0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x40);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  void *this_00;
  bool bVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_3 == '\0') {
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) != 0) {
      fVar1 = *(float *)(*(int *)((int)this + 0x10) + 0x4c);
      uVar7 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x50);
      if (fVar1 != 0.0) {
        *(float *)((int)this + 0x2c) = fVar1;
        *(undefined4 *)((int)this + 0x30) = uVar7;
        FUN_0062a1a0(*(void **)((int)this + 0x14),*(void **)((int)this + 8),
                     *(int *)((int)this + 0x1c));
      }
      iVar10 = *(int *)((int)this + 0x10);
      *(undefined4 *)(iVar10 + 0x4c) = 0;
      *(undefined4 *)(iVar10 + 0x50) = uVar7;
      return true;
    }
    return false;
  }
  iVar10 = **(int **)(*(int *)((int)this + 0x14) + 0x7c);
  if ((param_4 == '\0') || ((*(int *)(iVar10 + 0x40) - *(int *)(iVar10 + 0x3c) & 0xfffffffcU) == 0))
  {
    this_00 = *(void **)((int)this + 0x10);
    local_30 = *(float *)((int)this_00 + 0x38);
    local_2c = *(float *)((int)this_00 + 0x3c);
    local_28 = *(float *)((int)this_00 + 0x40);
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      FUN_0059b0f0(this_00,&local_30,'\0','\x01');
      return *(int *)((int)this + 0x38) != 0;
    }
    uVar11 = 0;
    if (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2 != 1) {
      piVar6 = *(int **)((int)this + 0x3c);
      do {
        if (*(char *)(*piVar6 + 0x2a) == '\x01') break;
        uVar11 = uVar11 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar11 < (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2) - 1U);
    }
    iVar10 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
    uVar2 = *(undefined1 *)(iVar10 + 0x28);
    uVar3 = *(undefined1 *)(iVar10 + 0x2a);
    iVar10 = *(int *)(iVar10 + 0x20);
    FUN_0062da00(*(void **)((int)this + 0x18),local_30,local_2c);
    FUN_0062ca80((int)this);
    iVar8 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
    uVar7 = FUN_0062e010(*(void **)((int)this + 0x18),local_30,local_2c,*(float *)(iVar8 + 8),
                         *(float *)(iVar8 + 0xc));
    if ((char)uVar7 != '\0') {
      iVar8 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
      if (0 < iVar8) {
        do {
          *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
          if ((int *)**(int **)((int)this + 0x40) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)((int)this + 0x40) + 8))();
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      FUN_0062dbf0(*(int *)((int)this + 0x18));
      local_10 = 0.0;
      do {
        bVar4 = FUN_0062de30(*(void **)((int)this + 0x18),&local_3c);
        local_18 = local_3c;
        local_14 = local_38;
        if (((local_3c != local_30) || (local_38 != local_2c)) || (local_28 != 0.0)) {
          piVar6 = (int *)DoAllocateBuckets_e68c90(0x2c,"Casual",0);
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6[1] = 0;
            *piVar6 = (int)&PTR_LAB_014774a8;
          }
          piVar6[2] = (int)local_18;
          piVar6[8] = iVar10;
          piVar6[3] = (int)local_14;
          piVar6[4] = 0;
          *(undefined1 *)(piVar6 + 10) = 0;
          piVar6[9] = 0x3e4ccccd;
          *(undefined1 *)((int)piVar6 + 0x2a) = 0;
          *(undefined1 *)((int)piVar6 + 0x29) = 0;
          *(undefined1 *)((int)piVar6 + 0x2b) = 0;
          if (bVar4) {
            *(undefined1 *)(piVar6 + 10) = uVar2;
            *(undefined1 *)((int)piVar6 + 0x2a) = uVar3;
          }
          FUN_0062ce00(this,piVar6,(int *)0x0);
        }
      } while (!bVar4);
      return true;
    }
    FUN_0059b0f0(*(void **)((int)this + 0x10),&local_30,'\0','\x01');
    FUN_0062a1a0(*(void **)((int)this + 0x14),*(void **)((int)this + 8),*(int *)((int)this + 0x1c));
    if (*(char *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2a) == '\x01') {
      if ((*(int *)((int)this + 0x38) != 0) &&
         (piVar6 = *(int **)((int)this + 0x38), piVar6 != (int *)0x0)) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
      piVar9 = (int *)FUN_0062cb20((undefined4 *)
                                   (*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 8),
                                   0x3fc00000,0,0x3e4ccccd);
      piVar6 = *(int **)((int)this + 0x38);
      if (piVar9 != piVar6) {
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
        *(int **)((int)this + 0x38) = piVar9;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      *(undefined4 *)(*(int *)((int)this + 0x38) + 0x20) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x20);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x28) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x28);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x2a) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2a);
      *(undefined4 *)(*(int *)((int)this + 0x38) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x24);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x2b) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2b);
      iVar10 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
      iVar8 = *(int *)((int)this + 0x38);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x29) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x29);
      *(undefined4 *)((int)this + 0x28) = 0x3f000000;
    }
    else {
      piVar6 = *(int **)((int)this + 0x38);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    iVar10 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
    if (0 < iVar10) {
      do {
        *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
        if ((int *)**(int **)((int)this + 0x40) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x40) + 8))();
        }
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if (((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) ||
          (*(char *)(**(int **)((int)this + 0x3c) + 0x28) != '\x01')) {
    iVar8 = *(int *)(iVar10 + 0x10);
    local_18 = *(float *)(iVar8 + 0x38);
    local_14 = *(float *)(iVar8 + 0x3c);
    local_10 = *(float *)(iVar8 + 0x40);
    iVar8 = **(int **)(iVar10 + 0x3c);
    local_24 = *(float *)(iVar8 + 8);
    local_20 = *(float *)(iVar8 + 0xc);
    local_1c = *(float *)(iVar8 + 0x10);
    local_30 = local_24 - local_18;
    local_2c = local_20 - local_14;
    local_28 = 0.0;
    pfVar5 = FUN_00436ce0(&local_24,&local_30);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    local_24 = local_2c * DAT_015f70f0 - DAT_015f70ec * local_28;
    local_20 = DAT_015f70e8 * local_28 - local_30 * DAT_015f70f0;
    local_1c = local_30 * DAT_015f70ec - local_2c * DAT_015f70e8;
    pfVar5 = FUN_00436ce0(&local_30,&local_24);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    iVar8 = *(int *)((int)this + 0x10);
    local_3c = *(float *)(iVar8 + 0x38);
    local_38 = *(float *)(iVar8 + 0x3c);
    local_34 = *(float *)(iVar8 + 0x40);
    local_18 = local_3c - local_18;
    local_14 = local_38 - local_14;
    local_10 = 0.0;
    pfVar5 = FUN_00436ce0(&local_30,&local_18);
    local_18 = *pfVar5;
    local_14 = pfVar5[1];
    local_10 = pfVar5[2];
    local_30 = DAT_015f7164;
    local_2c = (float)DAT_015f7168;
    local_28 = (float)DAT_015f716c;
    pfVar5 = (float *)FUN_0059aed0(local_c,&local_30,(float *)(*(int *)(iVar10 + 8) + 0x10));
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    pfVar5 = FUN_00436ce0(local_c,&local_30);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    fVar12 = (float10)FUN_0069b760(&local_30,&local_18,&DAT_015f70e8);
    fVar1 = local_38;
    fVar15 = *(float *)(iVar10 + 0x20) + *(float *)((int)this + 0x20);
    fVar13 = local_24 * fVar15;
    fVar14 = local_20 * fVar15;
    fVar15 = local_1c * fVar15;
    if ((float10)DAT_01522600 <= fVar12) {
      local_20 = local_38 - fVar14;
      fVar16 = local_3c - fVar13;
      fVar17 = local_34 - fVar15;
    }
    else {
      local_20 = local_38 + fVar14;
      fVar16 = local_3c + fVar13;
      fVar17 = local_34 + fVar15;
    }
    local_38 = local_20;
    if (5.0 < SQRT(local_20 * local_20 + fVar17 * fVar17 + fVar16 * fVar16)) {
      if (DAT_01522600 <= (float)fVar12) {
        local_38 = fVar14 * 2.0 + fVar1;
        fVar16 = fVar13 * 2.0 + local_3c;
        fVar17 = fVar15 * 2.0 + local_34;
      }
      else {
        local_38 = fVar1 - fVar14 * 2.0;
        fVar16 = local_3c - fVar13 * 2.0;
        fVar17 = local_34 - fVar15 * 2.0;
      }
    }
    local_34 = fVar17;
    local_3c = fVar16;
    piVar6 = (int *)FUN_0062cb20(&local_3c,0x40000000,0,0x3e4ccccd);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)(piVar6 + 10) = 1;
      *(undefined1 *)((int)piVar6 + 0x2a) = 1;
      FUN_0062ce00(this,piVar6,(int *)&DAT_00000001);
      return true;
    }
  }
  return true;
}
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
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(uint *)GIMG(0x15f7168))
#define DAT_015f716c (*(uint *)GIMG(0x15f716c))

// FUN_0062d8a0 @ 0x0062d8a0 (SporeApp(V2).c:290414)
void FUN_0062d8a0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  *(float *)((int)this + 0x10) = param_1 * 0.015873017;
  *(float *)((int)this + 8) = param_1;
  *(float *)((int)this + 0xc) = param_2;
  *(float *)((int)this + 0x14) = param_2 * 0.015873017;
  *(float *)((int)this + 0x18) = param_1 * -0.5;
  *(float *)((int)this + 0x1c) = param_2 * -0.5;
  param_1 = 0.0;
  pfVar2 = (float *)((int)this + 0x3c);
  do {
    iVar4 = 0;
    iVar1 = (int)param_1 << 10;
    do {
      pfVar2[-1] = (float)(int)param_1 * *(float *)((int)this + 0x10) + *(float *)((int)this + 0x18)
      ;
      *pfVar2 = (float)iVar4 * *(float *)((int)this + 0x14) + *(float *)((int)this + 0x1c);
      *(undefined1 *)(pfVar2 + 0xb) = 0;
      iVar3 = 0;
      do {
        switch(iVar3) {
        case 0: ;
          if (iVar4 < 1) {
            *(undefined4 *)((int)this + iVar1 * 4 + 0x40) = 0;
          }
          else {
            *(float **)((int)this + iVar1 * 4 + 0x40) = pfVar2 + -0x11;
          }
          break;
        case 1: ;
        case 3: ;
        case 5: ;
        case 7: ;
          *(undefined4 *)((int)this + (iVar1 + iVar3) * 4 + 0x40) = 0;
          break;
        case 2: ;
          if ((int)param_1 < 0x3f) {
            *(float **)((int)this + iVar1 * 4 + 0x48) = pfVar2 + 0x3ff;
          }
          else {
            *(undefined4 *)((int)this + iVar1 * 4 + 0x48) = 0;
          }
          break;
        case 4: ;
          if (iVar4 < 0x3f) {
            *(float **)((int)this + iVar1 * 4 + 0x50) = pfVar2 + 0xf;
          }
          else {
            *(undefined4 *)((int)this + iVar1 * 4 + 0x50) = 0;
          }
          break;
        case 6: ;
          if ((int)param_1 < 1) {
            *(undefined4 *)((int)this + iVar1 * 4 + 0x58) = 0;
          }
          else {
            *(float **)((int)this + iVar1 * 4 + 0x58) = pfVar2 + -0x401;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      iVar4 = iVar4 + 1;
      pfVar2 = pfVar2 + 0x10;
      iVar1 = iVar1 + 0x10;
    } while (iVar4 < 0x40);
    param_1 = (float)((int)param_1 + 1);
  } while ((int)param_1 < 0x40);
  return;
}

// FUN_0062da00 @ 0x0062da00 (SporeApp(V2).c:290492)
void FUN_0062da00(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pcVar3 = (char *)((int)this + 0x68);
  iVar5 = 0x40;
  do {
    iVar4 = 0x40;
    do {
      if (*pcVar3 == '\x01') {
        *pcVar3 = '\0';
      }
      pcVar3[1] = '\0';
      pcVar3[-0xffffffff00000004] = '\0';
      pcVar3[-0xffffffff00000003] = '\0';
      pcVar3[-0xffffffff00000002] = '\0';
      pcVar3[-0xffffffff00000001] = '\0';
      pcVar3 = pcVar3 + 0x40;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  fVar8 = *(float *)((int)this + 0x10) * 0.5;
  fVar9 = *(float *)((int)this + 0x14) * 0.5;
  fVar2 = *(float *)((int)this + 0x18);
  fVar7 = param_1;
  if (param_1 < fVar2 - fVar8) {
    fVar7 = fVar2;
  }
  fVar6 = param_2;
  if (param_2 < *(float *)((int)this + 0x1c) - fVar9) {
    fVar6 = *(float *)((int)this + 0x1c);
  }
  fVar10 = *(float *)((int)this + 8) + fVar2;
  if (fVar10 + fVar8 < fVar7) {
    fVar7 = fVar10;
  }
  fVar10 = *(float *)((int)this + 0xc) + *(float *)((int)this + 0x1c);
  if (fVar10 + fVar9 < fVar6) {
    fVar6 = fVar10;
  }
  pfVar1 = (float *)(((int)(((fVar7 - fVar2) + fVar8) / *(float *)((int)this + 0x10)) * 0x40 +
                     (int)(((fVar6 - *(float *)((int)this + 0x1c)) + fVar9) /
                          *(float *)((int)this + 0x14))) * 0x40 + 0x38 + (int)this);
  if (pfVar1 != (float *)0x0) {
    *(float *)((int)this + 0x20) = param_1 - *pfVar1;
    *(float *)((int)this + 0x24) = param_2 - pfVar1[1];
    return;
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  return;
}

// FUN_0062db30 @ 0x0062db30 (SporeApp(V2).c:290558)
int FUN_0062db30(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  iVar2 = 0;
  piVar7 = (int *)(param_1 + 8);
  piVar5 = piVar7;
  do {
    iVar3 = *piVar5;
    if (((iVar3 != 0) && (*(char *)(iVar3 + 0x30) == '\0')) && (iVar3 != param_2)) {
      return iVar3;
    }
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar2 < 8);
  iVar2 = 0;
  piVar5 = piVar7;
  do {
    if (*piVar5 != 0) {
      iVar3 = 0;
      piVar6 = (int *)(*piVar5 + 8);
      do {
        iVar4 = *piVar6;
        if (((iVar4 != 0) && (*(char *)(iVar4 + 0x30) == '\0')) && (iVar4 != param_2)) {
          return iVar4;
        }
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar3 < 8);
    }
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar2 < 8);
  iVar2 = 0;
  do {
    if (*piVar7 != 0) {
      iVar3 = 0;
      piVar5 = (int *)(*piVar7 + 8);
      do {
        if (*piVar5 != 0) {
          piVar6 = (int *)(*piVar5 + 8);
          iVar4 = 0;
          do {
            iVar1 = *piVar6;
            if (((iVar1 != 0) && (*(char *)(iVar1 + 0x30) == '\0')) && (iVar1 != param_2)) {
              return iVar1;
            }
            iVar4 = iVar4 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar4 < 8);
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar3 < 8);
    }
    iVar2 = iVar2 + 1;
    piVar7 = piVar7 + 1;
    if (7 < iVar2) {
      return 0;
    }
  } while( true );
}

// FUN_0062dbf0 @ 0x0062dbf0 (SporeApp(V2).c:290630) [regvars]
uint FUN_0062dbf0(int param_1)
{
  uint in_EAX;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    return in_EAX & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x2c);
  return CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x2c) >> 8),1);
}

// RemoveNodeFromList @ 0x0062dc10 (SporeApp(V2).c:290644)
void RemoveNodeFromList(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)((int)this + 0x4003c) - *(int *)((int)this + 0x40038) >> 2;
  iVar1 = 0;
  if (0 < iVar2) {
    piVar3 = *(int **)((int)this + 0x40038);
    do {
      if (param_1 == *piVar3) break;
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < iVar2);
  }
  if (iVar1 != iVar2) {
    for (; iVar1 < iVar2 + -1; iVar1 = iVar1 + 1) {
      *(undefined4 *)(*(int *)((int)this + 0x40038) + iVar1 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x40038) + 4 + iVar1 * 4);
    }
    *(int *)((int)this + 0x4003c) = *(int *)((int)this + 0x4003c) + -4;
  }
  return;
}

// GetNextNode @ 0x0062dc70 (SporeApp(V2).c:290673)
int GetNextNode(int param_1)
{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if ((*(int *)(param_1 + 0x4003c) - *(int *)(param_1 + 0x40038) & 0xfffffffcU) != 0) {
    piVar4 = *(int **)(param_1 + 0x40038);
    iVar2 = *piVar4;
    uVar3 = 1;
    if (1 < (uint)(*(int *)(param_1 + 0x4003c) - (int)piVar4 >> 2)) {
      do {
        piVar4 = piVar4 + 1;
        pfVar1 = (float *)(*piVar4 + 0x3c);
        if (*pfVar1 <= *(float *)(iVar2 + 0x3c) && *(float *)(iVar2 + 0x3c) != *pfVar1) {
          iVar2 = *piVar4;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(param_1 + 0x4003c) - *(int *)(param_1 + 0x40038) >> 2));
    }
    return iVar2;
  }
  return 0;
}

// FUN_0062dce0 @ 0x0062dce0 (SporeApp(V2).c:290702)
void FUN_0062dce0(void *this, double param_1_, double param_2_, double param_3_, int param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  float *pfVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar2 = 2;
  if (param_4 != '\0') {
    uVar2 = 1;
  }
  fVar7 = *(float *)((int)this + 0x10) * 0.5;
  fVar8 = *(float *)((int)this + 0x14) * 0.5;
  fVar9 = *(float *)((int)this + 0x18);
  fVar6 = param_1;
  if (param_1 < fVar9 - fVar7) {
    fVar6 = fVar9;
  }
  fVar5 = param_2;
  if (param_2 < *(float *)((int)this + 0x1c) - fVar8) {
    fVar5 = *(float *)((int)this + 0x1c);
  }
  fVar9 = *(float *)((int)this + 8) + fVar9;
  if (fVar9 + fVar7 < fVar6) {
    fVar6 = fVar9;
  }
  fVar9 = *(float *)((int)this + 0xc) + *(float *)((int)this + 0x1c);
  if (fVar9 + fVar8 < fVar5) {
    fVar5 = fVar9;
  }
  iVar4 = ((int)(((fVar6 - *(float *)((int)this + 0x18)) + fVar7) / *(float *)((int)this + 0x10)) *
           0x40 + (int)(((fVar5 - *(float *)((int)this + 0x1c)) + fVar8) /
                       *(float *)((int)this + 0x14))) * 0x40 + 0x38 + (int)this;
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x30) = uVar2;
  }
  pfVar1 = (float *)((int)this + 0x38);
  iVar4 = 0x40;
  do {
    iVar3 = 0x40;
    do {
      fVar6 = (pfVar1[1] + *(float *)((int)this + 0x24)) - param_2;
      fVar9 = (*(float *)((int)this + 0x20) + *pfVar1) - param_1;
      if (SQRT(fVar9 * fVar9 + fVar6 * fVar6) <= param_3) {
        *(undefined1 *)(pfVar1 + 0xc) = uVar2;
      }
      pfVar1 = pfVar1 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_0062de30 @ 0x0062de30 (SporeApp(V2).c:290764)
bool FUN_0062de30(void *this, float *param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  pfVar4 = *(float **)((int)this + 0x34);
  pfVar1 = *(float **)((int)this + 0x30);
  fVar2 = pfVar4[1];
  fVar3 = *(float *)((int)this + 0x24);
  *param_1 = *pfVar4 + *(float *)((int)this + 0x20);
  param_1[1] = fVar2 + fVar3;
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(*(int *)((int)this + 0x34) + 0x2c);
  return pfVar4 == pfVar1;
}

// FUN_0062de70 @ 0x0062de70 (SporeApp(V2).c:290784) [ci_lift, unknown_ret]
undefined4 FUN_0062de70_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013fe220;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0x1000e] = 0;
  param_1[0x1000f] = 0;
  param_1[0x10010] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062dea0 @ 0x0062dea0 (SporeApp(V2).c:290799)
undefined4 * FUN_0062dea0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013fe220;
  iVar1 = *(int *)((int)this + 0x40038);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// NodeVector_push_back @ 0x0062dee0 (SporeApp(V2).c:290818) [ci_lift, unknown_ret]
undefined4 FUN_0062dee0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00630b30(this,puVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062df10 @ 0x0062df10 (SporeApp(V2).c:290839) [ci_lift, frame, unknown_ret]
undefined4 FUN_0062df10_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  pfVar4 = param_1;
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  if (param_1[10] == 0.0) {
    param_1[0xe] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xf] = 0.0;
  }
  else {
    *(float **)((int)param_1[10] + 0x2c) = param_1;
  }
  local_4 = this;
  RemoveNodeFromList(this,(int)param_1);
  param_1 = param_1 + 2;
  iVar5 = 0;
  do {
    local_4 = (float *)ghidra_f2p(*param_1);
    if (local_4 == *(float **)((int)this + 0x30)) {
      local_4[10] = ghidra_p2f((void *)(pfVar4));
      pfVar4[0xb] = ghidra_p2f((void *)(local_4));
      *(undefined1 *)((int)this + 0x28) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    if (((local_4 != (float *)0x0) && (*(char *)(local_4 + 0xc) == '\0')) &&
       (*(char *)((int)local_4 + 0x31) == '\0')) {
      local_4[10] = ghidra_p2f((void *)(pfVar4));
      fVar2 = *local_4 - **(float **)((int)this + 0x30);
      fVar3 = local_4[1] - (*(float **)((int)this + 0x30))[1];
      local_4[0xd] = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
      fVar2 = SQRT((local_4[1] - pfVar4[1]) * (local_4[1] - pfVar4[1]) +
                   (*local_4 - *pfVar4) * (*local_4 - *pfVar4)) + pfVar4[0xe];
      local_4[0xe] = fVar2;
      local_4[0xf] = fVar2 + local_4[0xd];
      *(undefined1 *)((int)local_4 + 0x31) = 1;
      puVar1 = *(undefined4 **)((int)this + 0x4003c);
      if (puVar1 < *(undefined4 **)((int)this + 0x40040)) {
        *(undefined4 **)((int)this + 0x4003c) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_4;
        }
      }
      else {
        FUN_00630b30((void *)((int)this + 0x40038),puVar1,&local_4);
      }
    }
    param_1 = param_1 + 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_0062e010 @ 0x0062e010 (SporeApp(V2).c:290901) [code_label]
undefined4 FUN_0062e010(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  uint *puVar1;
  float fVar2;
  float fVar3;
  void *_Src;
  void *_Dst;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar2 = *(float *)((int)this + 0x18);
  fVar13 = *(float *)((int)this + 0x10) * 0.5;
  fVar14 = *(float *)((int)this + 0x14) * 0.5;
  if (param_1 < fVar2 - fVar13) {
    param_1 = fVar2;
  }
  if (param_2 < *(float *)((int)this + 0x1c) - fVar14) {
    param_2 = *(float *)((int)this + 0x1c);
  }
  fVar9 = *(float *)((int)this + 8) + fVar2;
  if (fVar9 + fVar13 < param_1) {
    param_1 = fVar9;
  }
  fVar10 = *(float *)((int)this + 0xc) + *(float *)((int)this + 0x1c);
  if (fVar10 + fVar14 < param_2) {
    param_2 = fVar10;
  }
  fVar12 = -1.0 / *(float *)((int)this + 0x10);
  fVar11 = -1.0 / *(float *)((int)this + 0x14);
  fVar3 = *(float *)((int)this + 0x1c);
  iVar4 = (int)(((param_1 - fVar2) + fVar13) * fVar12) * 0x40 +
          (int)(((param_2 - fVar3) + fVar14) * fVar11);
  puVar1 = (uint *)((int)this + 0x2c);
  uVar6 = (int)this + iVar4 * -0x40 + 0x38;
  *puVar1 = uVar6;
  if (param_3 < fVar2 - fVar13) {
    param_3 = fVar2;
  }
  if (param_4 < fVar3 - fVar14) {
    param_4 = fVar3;
  }
  if (fVar9 + fVar13 < param_3) {
    param_3 = fVar9;
  }
  if (fVar10 + fVar14 < param_4) {
    param_4 = fVar10;
  }
  iVar5 = (int)(((param_3 - fVar2) + fVar13) * fVar12) * 0x40 +
          (int)(((param_4 - fVar3) + fVar14) * fVar11);
  uVar8 = (int)this + iVar5 * -0x40 + 0x38;
  *(uint *)((int)this + 0x30) = uVar8;
  if (((uVar6 != 0) && (uVar8 != 0)) && (uVar6 != uVar8)) {
    if (*(char *)((int)this + iVar5 * -0x40 + 0x68) != '\0') {
      iVar5 = FUN_0062db30(uVar8,uVar6);
      uVar8 = 0;
      if (iVar5 == 0) return uVar8 & 0xffffff00;
      *(int *)((int)this + 0x30) = iVar5;
    }
    if (*(char *)((int)this + iVar4 * -0x40 + 0x68) != '\0') {
      uVar6 = FUN_0062db30(uVar6,0);
      if (uVar6 != 0) {
        *puVar1 = uVar6;
      }
    }
    _Src = *(void **)((int)this + 0x4003c);
    _Dst = *(void **)((int)this + 0x40038);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x4003c) =
         *(int *)((int)this + 0x4003c) + ((int)_Src - (int)_Dst >> 2) * -4;
    NodeVector_push_back((void *)((int)this + 0x40038),puVar1);
    pfVar7 = (float *)*puVar1;
    *(undefined1 *)((int)this + 0x28) = 0;
    pfVar7[10] = 0.0;
    if (*(char *)((int)this + 0x28) == '\0') {
      while( true ) {
        pfVar7 = (float *)FUN_0062df10(this,pfVar7);
        if (*(char *)((int)this + 0x28) != '\0') break;
        pfVar7 = (float *)GetNextNode((int)this);
        uVar8 = 0;
        if (pfVar7 == (float *)0x0) return uVar8 & 0xffffff00;
        if (*(char *)((int)this + 0x28) != '\0') {
          return CONCAT31((int3)((uint)pfVar7 >> 8),1);
        }
      }
      uVar6 = *(uint *)((int)this + 0x30);
      if (uVar6 != *puVar1) {
        do {
          *(uint *)(*(int *)(uVar6 + 0x28) + 0x2c) = uVar6;
          uVar6 = *(uint *)(uVar6 + 0x28);
        } while (uVar6 != *puVar1);
      }
    }
    return CONCAT31((int3)((uint)pfVar7 >> 8),1);
  }
  return uVar8 & 0xffffff00;
}

// FUN_0062e2b0 @ 0x0062e2b0 (SporeApp(V2).c:291012)
undefined4 * FUN_0062e2b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fe308;
  SP_cString_cString((int *)((int)this + 0x3c));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0062e4b0 @ 0x0062e4b0 (SporeApp(V2).c:291026)
int FUN_0062e4b0(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2 != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    do {
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + (*(int *)(*piVar2 + 0x18) - *(int *)(*piVar2 + 0x14) >> 2);
      piVar2 = piVar2 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2));
  }
  return iVar1;
}

// FUN_0062e5f0 @ 0x0062e5f0 (SporeApp(V2).c:291102)
bool FUN_0062e5f0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_0062e4b0(param_1);
  return iVar1 != 0;
}

// FUN_0062e600 @ 0x0062e600 (SporeApp(V2).c:291113) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062e600_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x28),0x5c2a0e8);
  piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x28),0x5fb7ee0);
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    bVar5 = *(int *)(param_1 + 0x24) != 1;
    if (bVar5) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
    }
    else {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,bVar5);
    FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x5c2b47b);
    *(int *)(DAT_015f7cf4 + 0x28) = *(int *)(param_1 + 0x20) + 1;
    *(undefined4 *)(DAT_015f7cf4 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
    iVar1 = *piVar2;
    uVar4 = SP_cString_c_str((int)&stack0xffffffdc);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062e6c0 @ 0x0062e6c0 (SporeApp(V2).c:291148) [frame, vcall_this]
void FUN_0062e6c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint *this;
  int *piVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0x40a00000;
  local_4 = 0xc1700000;
  piVar3 = (int *)(param_1 + 0x2c);
  uVar4 = 0;
  do {
    piVar2 = (int *)FUN_009512c0();
    this = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00835e30(this,L"Tooltips",0x3754e6c,L"***PLACEHOLDER***",&local_8,0,
                            (short *)&DAT_013fe27c,0);
    }
    piVar1 = (int *)*piVar3;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x28),*(int *)((int)&DAT_013fe288 + uVar4));
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2), *piVar3);
    uVar4 = uVar4 + 4;
    piVar3 = piVar3 + 1;
  } while (uVar4 < 0x60);
  FUN_0062e600(param_1);
  return;
}
#undef local_8
#undef local_4

// FUN_0062e7a0 @ 0x0062e7a0 (SporeApp(V2).c:291194) [ci_lift]
void FUN_0062e7a0_ghidra(int param_1)
{
  int iVar1;
  
  FUN_00635760(*(void **)(param_1 + 0x28),0x4864e80);
  iVar1 = FUN_0062e4b0(param_1);
  if (iVar1 != 0) {
    FUN_00635760(*(void **)(param_1 + 0x28),0x4864e88);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

// FUN_0062e7e0 @ 0x0062e7e0 (SporeApp(V2).c:291210) [frame, vcall_this]
void FUN_0062e7e0(int param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0062e4b0(param_1);
  FUN_00635760(*(void **)(param_1 + 0x28),0x4864e88);
  piVar7 = &DAT_013fe288;
  local_28 = (int *)0x0;
  local_1c = 4;
  while( true ) {
    piVar4 = local_28;
    piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x28),local_28[0x4ff8ba]);
    FUN_008068d0(piVar3,0,0);
    piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),piVar4[0x4ff8be]);
    FUN_008068d0(piVar4,0,0);
    local_18 = 6;
    do {
      piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),*piVar7);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      uVar8 = 0;
      do {
        FUN_008068d0(piVar4,0,uVar8);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < 4);
      piVar7 = piVar7 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_28 = local_28 + 1;
    local_1c = local_1c + -1;
    if (local_1c == 0) break;
    local_18 = 0;
  }
  iStack_c = (*(int *)(param_1 + 0x20) * 3 + -3) * 8;
  iStack_10 = *(int *)(param_1 + 0x20) * 4 + -4;
  iStack_2c = iStack_10 * 4;
  uStack_14 = 0;
  local_18 = 0;
  local_1c = 0;
  do {
    uVar8 = uStack_14;
    if ((uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) <= iStack_10 + uStack_14) {
      return;
    }
    fVar1 = *(float *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0xc);
    if (fVar1 != 0.0) {
      local_28 = (int *)0x0;
      piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),(&DAT_013fe2e8)[uStack_14]);
      piVar7 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      FUN_00807840(0x2f7d0004,0x100d977c,fVar1,(int *)&local_28,'\0',-ghidra_nanf,-ghidra_nanf);
      FUN_008068d0(piVar4,(int)local_28,0);
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
    fVar1 = *(float *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0x10);
    if (fVar1 != 0.0) {
      local_28 = (int *)0x0;
      piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),(&DAT_013fe2f8)[uVar8]);
      piVar7 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      FUN_00807840(0x2f7d0004,0x100d977c,fVar1,(int *)&local_28,'\0',-ghidra_nanf,-ghidra_nanf);
      FUN_008068d0(piVar4,(int)local_28,0);
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
    iVar2 = *(int *)(iStack_2c + *(int *)(param_1 + 0xc));
    uStack_4 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2;
    local_1c = 0;
    if (uStack_4 != 0) {
      do {
        uVar8 = local_1c;
        if (5 < local_1c) break;
        iVar2 = local_18 + local_1c;
        iStack_8 = iVar2;
        piVar7 = FUN_00634dc0(*(void **)(param_1 + 0x28),(&DAT_013fe288)[iVar2]);
        uVar5 = FUN_0062e4b0(param_1);
        if (uVar5 <= (uint)(iVar2 + iStack_c)) break;
        iVar2 = *(int *)(*(int *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0x14) + uVar8 * 4)
        ;
        pfStack_24 = (float *)(iVar2 + 0x18);
        uVar8 = 0;
        do {
          local_28 = (int *)0x0;
          FUN_00807840(0x2f7d0004,0x100d977c,*pfStack_24,(int *)&local_28,'\0',-ghidra_nanf,-ghidra_nanf);
          FUN_008068d0(piVar7,(int)local_28,uVar8);
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))((void *)(local_28));
          }
          pfStack_24 = pfStack_24 + 1;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 4);
        piStack_20 = (int *)0x0;
        FUN_00807840(0x2f7d0004,0x100d977c,*(float *)(iVar2 + 0x28),(int *)&piStack_20,'\0',-ghidra_nanf,
                     -ghidra_nanf);
        FUN_00806aa0(piVar7,(uint)piStack_20);
        FUN_00806b20(piVar7,iVar2 + 0x2c,4);
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 2,1);
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
        this = *(void **)(param_1 + 0x2c + iStack_8 * 4);
        cVar10 = '\x01';
        uVar9 = 0xffffffff;
        puVar6 = (ushort *)SP_cString_c_str(iVar2 + 0x3c);
        FUN_00835ed0(this,puVar6,uVar9,cVar10);
        if (piStack_20 != (int *)0x0) {
          (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
        }
        local_1c = local_1c + 1;
      } while (local_1c < uStack_4);
    }
    iStack_2c = iStack_2c + 4;
    local_18 = local_18 + 6;
    uStack_14 = uStack_14 + 1;
    if (3 < uStack_14) {
      return;
    }
  } while( true );
}
#undef iStack_2c
#undef local_28
#undef pfStack_24
#undef piStack_20
#undef local_1c
#undef local_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef uStack_4

// FUN_0062ebb0 @ 0x0062ebb0 (SporeApp(V2).c:291361)
undefined4 * FUN_0062ebb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fe378;
  FUN_005c7f10((int *)((int)this + 0x14));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0062ebe0 @ 0x0062ebe0 (SporeApp(V2).c:291375) [ci_lift]
void FUN_0062ebe0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = *piVar1 + 1;
  if (*piVar1 != 0) {
    FUN_00635760(*(void **)(param_1 + 0x28),0x4864e80);
  }
  FUN_00635f00(*(void **)(param_1 + 0x28),0);
  uVar2 = FUN_00635890(*(void **)(param_1 + 0x28),0x48666b8);
  if ((char)uVar2 == '\0') {
    FUN_00635ff0(*(void **)(param_1 + 0x28),1);
  }
  FUN_0062e7e0(param_1);
  FUN_0062e600(param_1);
  return;
}

// FUN_0062ec30 @ 0x0062ec30 (SporeApp(V2).c:291398) [ci_lift]
void FUN_0062ec30_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar2 = FUN_0062e4b0(param_1);
    if (iVar2 != 0) {
      FUN_00635760(*(void **)(param_1 + 0x28),0x4864e80);
      FUN_00635760(*(void **)(param_1 + 0x28),0x4864e88);
      FUN_00635f00(*(void **)(param_1 + 0x28),1);
      FUN_00635ff0(*(void **)(param_1 + 0x28),0);
    }
  }
  FUN_0062e7e0(param_1);
  FUN_0062e600(param_1);
  return;
}

// FUN_0062ec90 @ 0x0062ec90 (SporeApp(V2).c:291422) [ci_lift, frame, regvars, vcall_this]
void FUN_0062ec90_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  int *piVar7;
  undefined4 uVar8;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = (int *)0x0;
  ppiStack_10 = (int **)0x62eca1;
  piVar4 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_10 = (int **)0x62ecba;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_10 = &local_8;
  piVar1 = (int *)param_2[2];
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *param_2);
  if (piVar1 != (int *)0x0) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x50,"Editor",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      *piVar4 = (int)&PTR_FUN_013fe308;
      FUN_006b5060(piVar4 + 0xf);
    }
    piStack_4 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = piVar4 + 2;
    uVar5 = FUN_006a12a0(piVar1,0x486039f,piVar2,unaff_EDI,unaff_EBX);
    if ((char)uVar5 == '\0') {
      *piVar2 = -1;
    }
    uVar8 = 0x4864a96;
    piVar7 = piVar1;
    FUN_006a12a0(piVar1,0x4864a96,piVar4 + 6,unaff_EDI,unaff_EBX);
    uVar5 = 0x4864a97;
    piVar6 = piVar1;
    FUN_006a12a0(piVar1,0x4864a97,piVar4 + 7,piVar7,uVar8);
    uVar8 = 0x4864a98;
    piVar7 = piVar1;
    FUN_006a12a0(piVar1,0x4864a98,piVar4 + 8,piVar6,uVar5);
    uVar5 = 0x4864a99;
    piVar6 = piVar1;
    FUN_006a12a0(piVar1,0x4864a99,piVar4 + 9,piVar7,uVar8);
    FUN_006a12a0(piVar1,0x70204d2,piVar4 + 10,piVar6,uVar5);
    if (piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x703212d,&ppiStack_10);
      if ((cVar3 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
        piVar6 = FUN_0041ea00(ppiStack_10);
        piVar4[0xb] = *piVar6;
      }
      if (piVar1 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x70338db,&ppiStack_10);
        if ((cVar3 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(ppiStack_10);
          piVar4[0xc] = *piVar6;
        }
        if (piVar1 != (int *)0x0) {
          cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x70338e4,&ppiStack_10);
          if ((cVar3 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
            piVar6 = FUN_0041ea00(ppiStack_10);
            piVar4[0xd] = *piVar6;
          }
          if (((piVar1 != (int *)0x0) &&
              (cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x70338e9,&ppiStack_10), cVar3 != '\0')) &&
             (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
            piVar6 = FUN_0041ea00(ppiStack_10);
            piVar4[0xe] = *piVar6;
          }
        }
      }
    }
    uVar5 = FUN_006a12a0(piVar1,0x4879ca4,piVar4 + 3,unaff_EDI,unaff_EBX);
    if ((char)uVar5 == '\0') {
      piVar4[3] = *piVar2;
    }
    if (((piVar1 == (int *)0x0) ||
        (cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4879ca6,&ppiStack_10), cVar3 == '\0')) ||
       (*(short *)((int)ppiStack_10 + 0x12) != 0xd)) {
      piVar4[5] = 0;
    }
    else {
      piVar6 = FUN_0041ea70(ppiStack_10);
      piVar4[5] = *piVar6;
    }
    if (((piVar1 == (int *)0x0) ||
        (cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4879ca5,&ppiStack_10), cVar3 == '\0')) ||
       (*(short *)((int)ppiStack_10 + 0x12) != 0xd)) {
      piVar4[4] = 0x3f800000;
    }
    else {
      piVar6 = FUN_0041ea70(ppiStack_10);
      piVar4[4] = *piVar6;
    }
    uVar5 = FUN_006a1360(piVar1,0x5c3eb47,piVar4 + 0xf,unaff_EDI,unaff_EBX);
    if ((char)uVar5 == '\0') {
      FUN_006b54b0(piVar4 + 0xf,0x7518573e,0x5c3efcd);
    }
    if (*piVar2 != -1) {
      piVar2 = (int *)local_8[6];
      if (piVar2 < (int *)local_8[7]) {
        local_8[6] = (int)(piVar2 + 1);
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480(local_8 + 5,piVar2,(int *)&piStack_4);
      }
    }
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 8))((void *)(piStack_4));
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef ppiStack_10
#undef local_8
#undef piStack_4

// FUN_0062efb0 @ 0x0062efb0 (SporeApp(V2).c:291563) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0062efb0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int *this;
  int unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  int iVar7;
  int *piVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int *, [2], 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  iVar6 = 0;
  local_14 = (int *)0x0;
  local_10[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,param_1[2]);
  if (&local_14 != (int **)0x0) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      *piVar4 = (int)&PTR_FUN_013fe378;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
    }
    local_8[0] = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (((&local_14 == (int **)0x0) ||
        (cVar2 = (*(code *)local_14[9])(0x5c43a40,local_10), cVar2 == '\0')) ||
       (*(short *)((int)local_10[0] + 0x12) != 9)) {
      piVar4[2] = 0;
    }
    else {
      piVar3 = FUN_0041e990(local_10[0]);
      piVar4[2] = *piVar3;
    }
    uVar5 = FUN_006a12a0((int *)&local_14,0x5c54e7e,piVar4 + 3,unaff_EDI,unaff_EBP);
    if ((char)uVar5 == '\0') {
      piVar4[3] = 0;
    }
    uVar5 = FUN_006a12a0((int *)&local_14,0x5c54e7f,piVar4 + 4,unaff_EDI,unaff_EBP);
    if ((char)uVar5 == '\0') {
      piVar4[4] = 0;
    }
    uVar5 = FUN_006a0ae0((int *)&local_14,(int *)0x48676c2,(int)&stack0xffffffe4,&stack0xffffffe8,
                         unaff_EDI);
    if ((char)uVar5 == '\0') {
      unaff_ESI = 0;
    }
    iVar7 = 0;
    if (0 < unaff_ESI) {
      do {
        *(undefined4 *)(iVar6 + 8 + unaff_EBX) = DAT_01522dac;
        *(undefined **)(iVar6 + 4 + unaff_EBX) = &DAT_00b1b104;
        FUN_0062ec90(piVar4,(undefined4 *)(iVar6 + unaff_EBX));
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar7 < unaff_ESI);
    }
    piVar3 = local_14;
    if (unaff_ESI != 0) {
      local_10[0] = (int *)local_14[4];
      piVar8 = (int *)local_14[3];
      this = local_14 + 3;
      if (piVar8 != local_10[0]) {
        do {
          piVar1 = (int *)*piVar8;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          if (piVar4[2] < piVar1[2]) {
            FUN_005c21d0(this,piVar8,(int *)local_8);
            (**(code **)(*piVar1 + 8))((void *)(piVar1));
            goto LAB_0062f1b6;
          }
          piVar8 = piVar8 + 1;
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        } while (piVar8 != local_10[0]);
      }
      piVar8 = (int *)piVar3[4];
      if (piVar8 < (int *)piVar3[5]) {
        piVar3[4] = (int)(piVar8 + 1);
        if (piVar8 != (int *)0x0) {
          *piVar8 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480(this,piVar8,(int *)local_8);
      }
    }
LAB_0062f1b6: ;
    if (local_8[0] != (int *)0x0) {
      (**(code **)(*local_8[0] + 8))();
    }
    if (&local_14 != (int **)0x0) {
      (*(code *)local_14[1])();
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_8

// FUN_0062f1e0 @ 0x0062f1e0 (SporeApp(V2).c:291686) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0062f1e0_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)FUN_008de1a0();
  local_10 = 0xffffffff;
  local_4 = 0xffffffff;
  local_c = DAT_01522db0;
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined **)0x0;
  local_14 = &PTR_FUN_013eb898;
  local_8 = &DAT_00b1b104;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_28,&local_14,0);
  for (iVar2 = iStack_34; iVar2 != iStack_30; iVar2 = iVar2 + 0xc) {
    FUN_0062efb0((undefined4 *)&stack0xffffffc0);
  }
  local_20 = &PTR_FUN_013eb394;
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  return;
}
#undef iStack_34
#undef iStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0062f2f0 @ 0x0062f2f0 (SporeApp(V2).c:291724) [ci_lift]
void FUN_0062f2f0_ghidra(int param_1)
{
  int iVar1;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    iVar1 = FUN_00401050();
    iVar1 = FUN_0045b210(iVar1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x30) = 0;
      iVar1 = FUN_00401050();
      iVar1 = FUN_0045b210(iVar1);
      if (iVar1 != 0) {
        iVar1 = FUN_00401050();
        FUN_0045b150(iVar1);
      }
    }
  }
  return;
}

// FUN_0062f340 @ 0x0062f340 (SporeApp(V2).c:291747) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0062f340_ghidra(void *this, uint param_1)
{
  if (param_1 < 0x445b341) {
    if (param_1 == 0x445b340) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      return (undefined4)FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
    }
    if (param_1 == 0x445b018) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      return (undefined4)FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
    }
    if (param_1 == 0x445b318) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      return (undefined4)FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
    }
  }
  else if (param_1 == 0x445b388) {
    FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062f480 @ 0x0062f480 (SporeApp(V2).c:291784) [ci_lift]
void FUN_0062f480_ghidra(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar1 = *(uint *)(param_1 + 0x38);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b0f0);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b298);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b2d8);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b348);
  if (uVar2 >> 2 == uVar1) {
    switch(*(uint *)(param_1 + 0x1c) & 3) {
    case 0: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b0f0);
      return;
    case 1: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b298);
      return;
    case 2: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b2d8);
      return;
    case 3: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b348);
    }
  }
  return;
}

// FUN_0062f540 @ 0x0062f540 (SporeApp(V2).c:291816) [ci_lift, frame, vcall_unknown_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062f540_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x34),0x47ed688);
  if (piVar2 != (int *)0x0) {
    FUN_006b54b0(local_14,0x7518573e,0x47ed777);
    *(int *)(DAT_015f7cf4 + 0x20) = *(int *)(param_1 + 0x38) + 1;
    *(int *)(DAT_015f7cf4 + 0x24) = *(int *)(param_1 + 0x3c) + 1;
    iVar1 = *piVar2;
    uVar3 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar3);
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062f5c0 @ 0x0062f5c0 (SporeApp(V2).c:291840) [vcall_this]
void FUN_0062f5c0(int param_1)
{
  void *this;
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x20) != 0) && (*(char *)(param_1 + 0x44) != '\0')) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    (**(code **)(**(int **)(param_1 + 0x40) + 0x30))
              ((void *)(*(int *)(param_1 + 0x40)), *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x18) * 4) + 0x14));
    uVar1 = *(uint *)(param_1 + 0x20);
    iVar2 = 1;
    this = (void *)FUN_00401050();
    FUN_0045ae10(this,uVar1,iVar2);
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  return;
}

// FUN_0062f610 @ 0x0062f610 (SporeApp(V2).c:291863) [ci_lift, vcall_this]
void FUN_0062f610_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  uint uVar3;
  
  if ((((*(char *)(param_1 + 0x44) == '\0') && (*(char *)(param_1 + 0x30) == '\0')) &&
      ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0)) &&
     (((uVar3 = *(uint *)(param_1 + 0x1c), *(uint *)(param_1 + 0x18) != uVar3 &&
       (*(uint *)(param_1 + 0x18) = uVar3,
       uVar3 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2))) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4), iVar2 != 0)))) {
    if (*(int *)(iVar2 + 0x10) == 4) {
      iVar2 = FUN_00401050();
      FUN_0045b150(iVar2);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(**(int **)(param_1 + 0x40) + 0x30))((void *)(*(int *)(param_1 + 0x40)), 0xf1fac055);
      return;
    }
    iVar1 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x24) = iVar1;
    iVar2 = *(int *)(iVar2 + 8);
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 != iVar1) {
      uVar3 = *(uint *)(param_1 + 0x28);
      iVar2 = 1;
      this = (void *)FUN_00401050();
      FUN_0045ae10(this,uVar3,iVar2);
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  return;
}

// FUN_0062f6c0 @ 0x0062f6c0 (SporeApp(V2).c:291902)
int FUN_0062f6c0(int param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x18) * 4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 4)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_0062f6e0 @ 0x0062f6e0 (SporeApp(V2).c:291918) [frame, vcall_this]
void FUN_0062f6e0(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  uint uVar3;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0x445b018;
  local_10[1] = 0x445b318;
  local_10[2] = 0x445b340;
  local_10[3] = 0x445b388;
  uVar3 = 0;
  do {
    if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar3) break;
    uVar1 = uVar3 + *(int *)(param_1 + 0x38) * 4;
    piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x34),local_10[uVar3]);
    if (uVar1 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) {
      local_14 = (int *)0x0;
      FUN_00807840(0x2f7d0004,0x100d977c,
                   *(float *)(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + 0xc),(int *)&local_14,
                   '\0',-ghidra_nanf,-ghidra_nanf);
      FUN_008068d0(piVar2,(int)local_14,0);
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
    }
    else {
      FUN_008068d0(piVar2,0,0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  for (uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2; uVar3 < 4; uVar3 = uVar3 + 1) {
    piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x34),local_10[uVar3]);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_0062f7f0 @ 0x0062f7f0 (SporeApp(V2).c:291962)
undefined1 FUN_0062f7f0(void *this, uint param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)((int)this + 0x38);
  uVar2 = uVar1 * 4;
  if (0x445b388 < param_1) {
    if (param_1 == 0x47ed5b8) {
      if (uVar1 == 0) {
        return 0;
      }
      iVar3 = uVar1 - 1;
    }
    else {
      if (param_1 != 0x47ed640) {
        return 0;
      }
      if (*(uint *)((int)this + 0x3c) <= uVar1) {
        return 0;
      }
      iVar3 = uVar1 + 1;
    }
    *(int *)((int)this + 0x38) = iVar3;
    FUN_0062f540((int)this);
    FUN_0062f6e0((int)this);
    FUN_0062f480((int)this);
    return 1;
  }
  if (param_1 == 0x445b388) {
    uVar2 = uVar2 + 3;
  }
  else {
    if (param_1 == 0x445b018) {
      if (*(uint *)((int)this + 0x1c) == uVar2) {
        return 0;
      }
      if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= uVar2) {
        return 0;
      }
      *(uint *)((int)this + 0x1c) = uVar2;
      goto LAB_0062f83b;
    }
    if (param_1 == 0x445b318) {
      uVar2 = uVar2 + 1;
    }
    else {
      if (param_1 != 0x445b340) {
        return 0;
      }
      uVar2 = uVar2 + 2;
    }
  }
  if (*(uint *)((int)this + 0x1c) == uVar2) {
    return 0;
  }
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= uVar2) {
    return 0;
  }
  *(uint *)((int)this + 0x1c) = uVar2;
LAB_0062f83b: ;
  FUN_0062f340(this,param_1);
  FUN_0062f610((int)this);
  return 1;
}

// FUN_0062f8c0 @ 0x0062f8c0 (SporeApp(V2).c:292032)
void FUN_0062f8c0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fe424;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_0062f8e0 @ 0x0062f8e0 (SporeApp(V2).c:292044)
void FUN_0062f8e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fe424;
  FUN_005c7f10(param_1 + 1);
  return;
}

// FUN_0062f8f0 @ 0x0062f8f0 (SporeApp(V2).c:292054)
undefined4 * FUN_0062f8f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fe424;
  FUN_005c7f10((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0062f920 @ 0x0062f920 (SporeApp(V2).c:292067) [ci_lift, vcall_this]
void FUN_0062f920_ghidra(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  uint uVar4;
  
  this = (int *)(param_1 + 4);
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    iVar1 = *(int *)*this;
    iVar3 = FUN_00401050();
    iVar3 = FUN_0045b210(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_00401050();
      FUN_0045b150(iVar3);
    }
    iVar3 = FUN_00401050();
    iVar3 = FUN_0045b210(iVar3);
    if (iVar3 == 0) {
      iVar3 = FUN_00401050();
      iVar3 = FUN_0045b210(iVar3);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(iVar1 + 8);
        iVar3 = 1;
        this_00 = (void *)FUN_00401050();
        FUN_0045ae10(this_00,uVar4,iVar3);
      }
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 8);
    uVar4 = 0;
    if (*(int *)(param_1 + 8) - *this >> 2 != 0) {
      do {
        piVar2 = *(int **)(*this + uVar4 * 4);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(*this + uVar4 * 4) = 0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(param_1 + 8) - *this >> 2));
    }
    FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 8));
  }
  return;
}

// FUN_0062f9f0 @ 0x0062f9f0 (SporeApp(V2).c:292117) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0062f9f0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_EBP;
  int iVar4;
  int *unaff_ESI;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_14 = (int *)0x0;
  local_8[0] = (int *)0x0;
  local_c = 0;
  local_10 = (int *)0x0;
  iVar4 = -1;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar5 = param_1[2];
  uVar8 = *param_1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar8,uVar5,&local_14);
  if (unaff_ESI != (int *)0x0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[1] = 0;
      *piVar3 = (int)&PTR_LAB_014774a8;
    }
    local_8[0] = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar7 = 0x3fd7424;
    piVar6 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3fd7424,&local_14,uVar8,uVar5);
    uVar5 = 0x3febc27;
    piVar2 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3febc27,&stack0xffffffe8,piVar6,uVar7);
    FUN_006a12a0(unaff_ESI,0x56bf5d7,&stack0xffffffe4,piVar2,uVar5);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x40e7f66,&local_10), cVar1 != '\0')) &&
       (*(short *)((int)local_10 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_10);
      iVar4 = *piVar2;
    }
    piVar3[4] = iVar4;
    piVar3[2] = (int)local_14;
    piVar3[3] = unaff_EBX;
    piVar3[5] = unaff_EBP;
    local_10 = *(int **)((int)this + 8);
    piVar2 = *(int **)((int)this + 4);
    if (piVar2 != local_10) {
      do {
        piVar6 = (int *)*piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        if ((uint)piVar3[4] < (uint)piVar6[4]) {
          FUN_005c21d0((void *)((int)this + 4),piVar2,(int *)local_8);
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
          goto LAB_0062fb8d;
        }
        piVar2 = piVar2 + 1;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      } while (piVar2 != local_10);
    }
    piVar2 = *(int **)((int)this + 8);
    if (piVar2 < *(int **)((int)this + 0xc)) {
      *(int **)((int)this + 8) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar3;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    else {
      FUN_005c8480((void *)((int)this + 4),piVar2,(int *)local_8);
    }
LAB_0062fb8d: ;
    if (local_8[0] != (int *)0x0) {
      (**(code **)(*local_8[0] + 8))();
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0062fbc0 @ 0x0062fbc0 (SporeApp(V2).c:292221) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0062fbc0_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x38);
  byte param_1 = (byte)param_1_;
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)FUN_008de1a0();
  local_10 = 0xffffffff;
  local_4 = 0xffffffff;
  local_c = param_1 | 0x40607000;
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined **)0x0;
  local_14 = &PTR_FUN_013eb898;
  local_8 = &DAT_00b1b104;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_28,&local_14,0);
  for (iVar2 = iStack_34; iVar2 != iStack_30; iVar2 = iVar2 + 0xc) {
    FUN_0062f9f0(this,(undefined4 *)&stack0xffffffc0);
  }
  local_20 = &PTR_FUN_013eb394;
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  return;
}
#undef iStack_34
#undef iStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0062fd60 @ 0x0062fd60 (SporeApp(V2).c:292292) [vcall_this]
uint FUN_0062fd60(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f67620);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return uVar2 & 0xffffff01;
  }
  return 0;
}

// GetFullPhotoName @ 0x0062fd80 (SporeApp(V2).c:292308)
wchar_t * GetFullPhotoName(void)
{
  return L"CRE_%s-%08x_ful.png";
}

// GetFullSmallPhotoName @ 0x0062fd90 (SporeApp(V2).c:292316)
wchar_t * GetFullSmallPhotoName(void)
{
  return L"CRE_%s-%08x_sml.jpg";
}

// FUN_0062fda0 @ 0x0062fda0 (SporeApp(V2).c:292324)
void FUN_0062fda0(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 1;
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\x01');
  FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
  FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
  return;
}

// FUN_0062fe40 @ 0x0062fe40 (SporeApp(V2).c:292342)
void FUN_0062fe40(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 2;
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\x01');
  FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
  FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
  return;
}

// FUN_0062fee0 @ 0x0062fee0 (SporeApp(V2).c:292360) [ci_lift, code_label, frame]
undefined4 FUN_0062fee0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0062ff30();
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  FUN_0087cde0(local_14);
  if ((param_1 == (int *)0x0) || (bVar1 = FUN_0087ce00(local_14,param_1), bVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (param_2 == 0x417b3a7) {
    if (!bVar2) goto LAB_0062ff30;
    iVar4 = 4;
LAB_0062ff23: ;
    bVar2 = FUN_0087d0b0(local_14,iVar4);
  }
  else if (param_2 == 0x417b3bc) {
    if (!bVar2) goto LAB_0062ff30;
    iVar4 = 2;
    goto LAB_0062ff23;
  }
  if ((bVar2) && (local_18 != 0)) {
    uVar3 = GetFrameInfo(local_14,0);
    FUN_0087d070(local_14);
    return uVar3;
  }
LAB_0062ff30: ;
  FUN_0087d070(local_14);
  return 0;
}
#undef local_18
#undef local_14

// FUN_0062ff80 @ 0x0062ff80 (SporeApp(V2).c:292400)
void FUN_0062ff80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xe74) = param_1;
  return;
}

// FUN_0062ff90 @ 0x0062ff90 (SporeApp(V2).c:292409)
int FUN_0062ff90(int param_1, int param_2, char *param_3, char *param_4)
{
  char *pcVar1;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    if (param_3 != param_4) {
      pcVar1 = param_3;
      do {
        if (*(char *)(param_1 + -1) == *pcVar1) {
          return param_1;
        }
        pcVar1 = pcVar1 + 1;
      } while (pcVar1 != param_4);
    }
    param_1 = param_1 + -1;
  } while( true );
}

// FUN_0062ffd0 @ 0x0062ffd0 (SporeApp(V2).c:292433) [vcall_this]
int * FUN_0062ffd0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}
