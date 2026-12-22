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

// FUN_00628890 @ 0x00628890 (SporeApp(V2).c:287044)
void FUN_00628890(int param_1)
{
  *(undefined1 *)(param_1 + 0x51) = 0;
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

// GetFullPhotoName @ 0x0062fd80 (SporeApp(V2).c:292308)
wchar_t * GetFullPhotoName(void)
{
  return L"CRE_%s-%08x_ful.png";
}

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
