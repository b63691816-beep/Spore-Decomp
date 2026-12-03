/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a33ee0 @ 0x00a33ee0 (SporeApp(V2).c:997758) [code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a33ee0(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00a33fb3();
  extern uint LAB_01219558();
  float *pfVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  int iVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  uVar2 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184)) / 0x24;
  iVar4 = 0;
  if (0 < (int)uVar2) {
    piVar5 = *(int **)((int)this + 0x184);
    do {
      if (*piVar5 == param_1) {
        if ((piVar5[5] != 0) && ((*(byte *)(piVar5 + 8) & 2) == 0)) {
          if ((char)piVar5[6] == '\0') {
            pfVar1 = (float *)(piVar5 + 7);
            uVar3 = CONCAT21((short)(uVar2 >> 0x10),
                             (param_2 == *pfVar1) << 6 | (NAN(param_2) || NAN(*pfVar1)) << 2 | 2U |
                             param_2 < *pfVar1);
            ExceptionList = &local_c;
            if (param_2 == *pfVar1) goto LAB_00a33fb3;
          }
          else {
            ExceptionList = &local_c;
            *(undefined1 *)(piVar5 + 6) = 0;
          }
          piVar5[7] = (int)param_2;
          if (DAT_016e61a8 != 0) {
            FUN_0112c600(DAT_016e61a8);
          }
          local_4 = 0;
          FUN_0112ccf0((void *)piVar5[5],piVar5[3],param_2);
          local_4 = 0xffffffff;
          uVar3 = extraout_var;
          if (DAT_016e61a8 != 0) {
            FUN_0112c620(DAT_016e61a8);
            uVar3 = extraout_var_00;
          }
LAB_00a33fb3: ;
          ExceptionList = local_c;
          return CONCAT31(uVar3,1);
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 9;
    } while (iVar4 < (int)uVar2);
  }
  return uVar2 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a33fd0 @ 0x00a33fd0 (SporeApp(V2).c:997821) [code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a33fd0(void *this, int param_1, int *param_2)
{
  extern uint LAB_01219558();
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  uVar1 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184)) / 0x24;
  iVar3 = 0;
  if (0 < (int)uVar1) {
    piVar4 = *(int **)((int)this + 0x184);
    do {
      if (*piVar4 == param_1) {
        if (piVar4[5] != 0) {
          if ((char)piVar4[6] == '\0') {
            *param_2 = piVar4[7];
            return CONCAT31((int3)((uint)param_2 >> 8),1);
          }
          ExceptionList = &local_c;
          if (DAT_016e61a8 != 0) {
            ExceptionList = &local_c;
            FUN_0112c600(DAT_016e61a8);
          }
          local_4 = 0;
          uVar2 = FUN_0112cc80((void *)piVar4[5],piVar4[3],param_2);
          local_4 = 0xffffffff;
          if (DAT_016e61a8 != 0) {
            uVar2 = FUN_0112c620(DAT_016e61a8);
          }
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 9;
    } while (iVar3 < (int)uVar1);
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a340b0 @ 0x00a340b0 (SporeApp(V2).c:997871) [code_label, frame, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
int FUN_00a340b0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01219558();
  uint *puVar1;
  void **ppvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  ExceptionList = &local_c;
  iVar5 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184)) / 0x24;
  iVar3 = iVar5;
  ppvVar2 = &local_c;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)((int)this + 0x184);
      puVar1 = (uint *)(iVar3 + 0x20 + iVar4);
      *puVar1 = *puVar1 & 0xfffffffd;
      iVar3 = iVar3 + iVar4;
      iVar4 = iVar4 + 0x24;
      iVar5 = iVar5 + -1;
      ppvVar2 = ExceptionList;
    } while (iVar5 != 0);
  }
  do {
    do {
      ExceptionList = ppvVar2;
      if (param_2 == 0) {
        ExceptionList = local_c;
        return iVar3;
      }
      iVar5 = *param_1;
      param_2 = param_2 + -1;
      iVar3 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184)) / 0x24;
      param_1 = param_1 + 1;
      iVar4 = 0;
      ppvVar2 = ExceptionList;
    } while (iVar3 < 1);
    piVar6 = *(int **)((int)this + 0x184);
    do {
      if (*piVar6 == iVar5) {
        piVar6[8] = piVar6[8] | 2;
        ppvVar2 = ExceptionList;
        if (((*(byte *)(piVar6 + 8) & 1) != 0) && (piVar6[5] != 0)) {
          if (DAT_016e61a8 != 0) {
            FUN_0112c600(DAT_016e61a8);
          }
          local_4 = 0;
          iVar3 = FUN_0112ccf0((void *)piVar6[5],piVar6[3],piVar6[4]);
          local_4 = 0xffffffff;
          ppvVar2 = ExceptionList;
          if (DAT_016e61a8 != 0) {
            iVar3 = FUN_0112c620(DAT_016e61a8);
            ppvVar2 = ExceptionList;
          }
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 9;
    } while (iVar4 < iVar3);
  } while( true );
}
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// EA_Audio_VoiceContainer_FindPluginIndex @ 0x00a341e0 (SporeApp(V2).c:997945)
uint EA_Audio_VoiceContainer_FindPluginIndex(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8);
  iVar1 = iVar4 >> 0x1f;
  iVar4 = iVar4 / 0xc + iVar1;
  uVar2 = 0;
  if (iVar4 != iVar1) {
    piVar3 = (int *)(*(int *)((int)this + 8) + 4);
    do {
      if (*(int *)(*piVar3 + 0x28) == param_1) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 3;
    } while (uVar2 < (uint)(iVar4 - iVar1));
  }
  return 0xffffffff;
}

// FUN_00a34230 @ 0x00a34230 (SporeApp(V2).c:997972)
undefined4 FUN_00a34230(void *this, int param_1)
{
  uint uVar1;
  
  uVar1 = EA_Audio_VoiceContainer_FindPluginIndex(this,param_1);
  if ((int)uVar1 < 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 4) + uVar1 * 4);
}

// FUN_00a34260 @ 0x00a34260 (SporeApp(V2).c:997986)
undefined4 FUN_00a34260(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0xc) - *(int *)((int)this + 8)) / 0xc;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x8cc);
    while (*piVar3 != param_1) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      return *(undefined4 *)(*(int *)((int)this + 4) + iVar2 * 4);
    }
  }
  return 0;
}

// FUN_00a342c0 @ 0x00a342c0 (SporeApp(V2).c:998013) [code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a342c0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  extern uint LAB_01219558();
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 0x95d) = 0;
  iVar5 = 0;
  if (DAT_016e61a8 != (void *)0x0) {
    FUN_0112c600((int)DAT_016e61a8);
  }
  local_4 = 0;
  puVar1 = FUN_0112e720(param_1,(*(int *)((int)this + 0xc) - (int)*(undefined4 **)((int)this + 8)) /
                                0xc,*(undefined4 **)((int)this + 8),(undefined4 *)((int)this + 4),
                        DAT_016e61a8);
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184)) / 0x24;
    iVar4 = iVar3;
    if (0 < iVar3) {
      do {
        iVar6 = *(int *)((int)this + 0x184) + iVar5;
        iVar3 = FUN_00a34260(this,*(int *)(*(int *)((int)this + 0x184) + 4 + iVar5));
        iVar5 = iVar5 + 0x24;
        iVar4 = iVar4 + -1;
        *(int *)(iVar6 + 0x14) = iVar3;
      } while (iVar4 != 0);
    }
    *(undefined1 *)((int)this + 0x95c) = 1;
    local_4 = 0xffffffff;
    if (DAT_016e61a8 != (void *)0x0) {
      iVar3 = FUN_0112c620((int)DAT_016e61a8);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  local_4 = 0xffffffff;
  uVar2 = 0;
  if (DAT_016e61a8 != (void *)0x0) {
    uVar2 = FUN_0112c620((int)DAT_016e61a8);
  }
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a343e0 @ 0x00a343e0 (SporeApp(V2).c:998071) [ci_lift, unknown_ret]
undefined4 FUN_00a343e0_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1[0x62] - param_1[0x61]) / 0x24;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + 0x14 + param_1[0x61]) = 0;
      iVar2 = iVar2 + 0x24;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (*param_1 != 0) {
    FUN_0112e950(*param_1);
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 599) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a34440 @ 0x00a34440 (SporeApp(V2).c:998096) [ci_lift, code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a34440_ghidra(void *this, int *param_1)
{
  extern uint LAB_00a344cc();
  extern uint LAB_01219558();
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  void *unaff_EDI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_016e61a8;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  if (DAT_016e61a8 == 0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  if (param_1 != (int *)0x0) {
LAB_00a344cc: ;
    ExceptionList = &local_c;
    if (DAT_016e61a8 != 0) {
      ExceptionList = &local_c;
      FUN_0112c600(DAT_016e61a8);
    }
    local_4 = 0;
    FUN_00ff35d0(iVar2);
    uVar4 = FUN_0112ccc0(param_1);
    local_c = (void *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      uVar4 = FUN_0112c620(DAT_016e61a8);
    }
    ExceptionList = unaff_EDI;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar3 = *(uint *)((int)this + 8);
  if (uVar3 != *(uint *)((int)this + 0xc)) {
    iVar1 = (int)(*(int *)((int)this + 0xc) - uVar3) / 0xc;
    param_1 = *(int **)(*(int *)((int)this + 4) + -4 + iVar1 * 4);
    uVar3 = *(uint *)(*(int *)((int)this + 8) + -8 + iVar1 * 0xc);
    if (*(int *)(uVar3 + 0x28) == 0x53656e30) goto LAB_00a344cc;
  }
  return uVar3 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a34530 @ 0x00a34530 (SporeApp(V2).c:998144) [ci_lift, code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a34530_ghidra(void *this, int *param_1)
{
  extern uint LAB_00a345bc();
  extern uint LAB_01219558();
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *unaff_EDI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  if (DAT_016e61a8 == 0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  if (param_1 != (int *)0x0) {
LAB_00a345bc: ;
    ExceptionList = &local_c;
    if (DAT_016e61a8 != 0) {
      ExceptionList = &local_c;
      FUN_0112c600(DAT_016e61a8);
    }
    local_4 = 0;
    uVar3 = FUN_0112ccc0(param_1);
    local_c = (void *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      uVar3 = FUN_0112c620(DAT_016e61a8);
    }
    ExceptionList = unaff_EDI;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar2 = *(uint *)((int)this + 8);
  if (uVar2 != *(uint *)((int)this + 0xc)) {
    iVar1 = (int)(*(int *)((int)this + 0xc) - uVar2) / 0xc;
    param_1 = *(int **)(*(int *)((int)this + 4) + -4 + iVar1 * 4);
    uVar2 = *(uint *)(*(int *)((int)this + 8) + -8 + iVar1 * 0xc);
    if (*(int *)(uVar2 + 0x28) == 0x53656e30) goto LAB_00a345bc;
  }
  return uVar2 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a34620 @ 0x00a34620 (SporeApp(V2).c:998189)
void FUN_00a34620(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8cc);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x8dc))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x8a0);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x8b0))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a34660 @ 0x00a34660 (SporeApp(V2).c:998207) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a34660_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219578();
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219578;
  local_c = ExceptionList;
  pvVar3 = ExceptionList;
  if ((param_1 != (int *)0x0) &&
     (pvVar3 = (void *)param_1[4], *(int *)((int)pvVar3 + 0x28) == 0x53656e30)) {
    ExceptionList = &local_c;
    FUN_00a23ef0((void *)((int)this + 0x160c),&local_14,(uint *)&param_1);
    puVar1 = *(undefined4 **)(*(int *)((int)this + 0x1610) + *(int *)((int)this + 0x1614) * 4);
    if (local_14 == puVar1) {
      ExceptionList = local_c;
      return (uint)puVar1 & 0xffffff00;
    }
    FUN_00a23db0((void *)((int)this + 0x160c),(int *)&local_14,local_14,local_10);
    (**(code **)(*(int *)this + 4))((void *)(this));
    if (DAT_016e61a8 != 0) {
      FUN_0112c600(DAT_016e61a8);
    }
    uStack_4 = 0;
    param_1 = (int *)0x0;
    uVar4 = FUN_0112ccc0(piVar2);
    local_c = (void *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      uVar4 = FUN_0112c620(DAT_016e61a8);
    }
    ExceptionList = local_14;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)pvVar3 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a34760 @ 0x00a34760 (SporeApp(V2).c:998254)
void FUN_00a34760(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = param_1 + 7;
  param_1[2] = param_1 + 7;
  param_1[4] = param_1 + 0x61;
  param_1[0x62] = param_1 + 0x66;
  param_1[0x61] = param_1 + 0x66;
  param_1[99] = param_1 + 0x228;
  puVar1 = param_1 + 0x22e;
  param_1[0x22c] = puVar1;
  param_1[0x229] = puVar1;
  param_1[0x228] = puVar1;
  param_1[0x22a] = param_1 + 0x233;
  puVar1 = param_1 + 0x239;
  param_1[0x237] = puVar1;
  param_1[0x234] = puVar1;
  param_1[0x233] = puVar1;
  param_1[0x235] = param_1 + 599;
  *(undefined1 *)(param_1 + 599) = 0;
  *(undefined1 *)((int)param_1 + 0x95d) = 0;
  return;
}

// FUN_00a347f0 @ 0x00a347f0 (SporeApp(V2).c:998284) [ci_lift, vcall_this]
uint FUN_00a347f0_ghidra(void *this, int param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  
  *(undefined1 *)((int)this + 0x95d) = 0;
  if (param_1 == 0) {
    param_1 = -0xe33e979;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = *(uint *)((int)this + 8);
    if (uVar1 != *(uint *)((int)this + 0xc)) {
      uVar1 = (int)(*(int *)((int)this + 0xc) - uVar1) / 0xc;
      if ((*(int *)(*(int *)(*(int *)((int)this + 8) + -8 + uVar1 * 0xc) + 0x28) == 0x53656e30) &&
         (param_2 = *(int **)(*(int *)((int)this + 4) + -4 + uVar1 * 4), param_2 != (int *)0x0))
      goto LAB_00a34854;
    }
    return uVar1 & 0xffffff00;
  }
LAB_00a34854: ;
  piVar2 = (int *)EA_Audio_GetSystemAT();
  this_00 = (void *)(**(code **)(*piVar2 + 0x17c))((void *)(piVar2), param_1);
  if (this_00 == (void *)0x0) {
    uVar3 = FUN_00a34530(this,param_2);
    return uVar3;
  }
  uVar3 = FUN_00a34660(this_00,param_2);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a34890 @ 0x00a34890 (SporeApp(V2).c:998319)
byte FUN_00a34890(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined1 local_5;
  undefined4 local_4;
  
  bVar4 = 1;
  local_5 = 1;
  if (*(char *)((int)param_1 + 0x95d) != '\0') {
    iVar2 = (*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8)) / 0xc;
    iVar6 = 0;
    if (0 < iVar2) {
      local_4 = 0;
      iVar5 = 0;
      do {
        if (*(int *)(*(int *)(local_4 + 4 + *(int *)((int)param_1 + 8)) + 0x28) == 0x53656e30) {
          piVar1 = (int *)(iVar5 + *(int *)((int)param_1 + 0x8a0));
          iVar5 = iVar5 + 4;
          uVar3 = FUN_00a347f0(param_1,*piVar1,*(int **)(*(int *)((int)param_1 + 4) + iVar6 * 4));
          local_5 = local_5 & (byte)uVar3;
        }
        local_4 = local_4 + 0xc;
        iVar6 = iVar6 + 1;
        bVar4 = local_5;
      } while (iVar6 < iVar2);
    }
    *(undefined1 *)((int)param_1 + 0x95d) = 0;
  }
  return bVar4;
}

// FUN_00a34930 @ 0x00a34930 (SporeApp(V2).c:998358)
void FUN_00a34930(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -9;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -9;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -9;
      puVar5 = puVar5 + -9;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  iVar4 = ((int)puVar1 - (int)*(undefined4 **)this) / 0x24;
  iVar3 = iVar4 * 2;
  if (iVar4 == 0) {
    iVar3 = 1;
  }
  puVar1 = (undefined4 *)FUN_00a33d90(*(undefined4 **)this,param_1,(undefined4 *)0x0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00a33d90(param_1,*(undefined4 **)((int)this + 4),puVar1 + 9);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = uVar2;
  *(int *)((int)this + 8) = iVar3 * 0x24;
  return;
}

// FUN_00a34a10 @ 0x00a34a10 (SporeApp(V2).c:998426) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a34a10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218558();
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218558;
  local_c = ExceptionList;
  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = param_1[4], *(int *)(uVar1 + 0x28) == 0x53656e30)) {
    ExceptionList = &local_c;
    FUN_00a23ef0((void *)((int)this + 0x160c),&local_18,(uint *)&param_1);
    uVar1 = *(uint *)(*(int *)((int)this + 0x1610) + *(int *)((int)this + 0x1614) * 4);
    if (local_18 == uVar1) {
      FUN_00a26be0((void *)((int)this + 0x160c),&local_18,(uint *)&param_1);
      (*(code *)**(undefined4 **)this)((void *)(this));
      if ((*(char *)((int)this + 0x15fd) != '\0') && (*(char *)((int)this + 0x15fc) != '\0')) {
        piVar2 = (int *)EA_Audio_GetSystemAT();
        (**(code **)(*piVar2 + 0x17c))((void *)(piVar2), *(undefined4 *)((int)this + 0x974));
      }
      if (DAT_016e61a8 != 0) {
        FUN_0112c600(DAT_016e61a8);
      }
      uStack_4 = 0;
      uVar3 = FUN_0112ccc0(param_1);
      local_c = (void *)0xffffffff;
      if (DAT_016e61a8 != 0) {
        uVar3 = FUN_0112c620(DAT_016e61a8);
      }
      ExceptionList = pvStack_14;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    ExceptionList = local_c;
    return uVar1 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}
#undef local_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a34b50 @ 0x00a34b50 (SporeApp(V2).c:998473) [ci_lift, code_label, vcall_this]
uint FUN_00a34b50_ghidra(void *this, int param_1, int *param_2)
{
  extern uint LAB_00a34b93();
  int *piVar1;
  void *this_00;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    param_1 = -0xe33e979;
  }
  if (param_2 == (int *)0x0) {
    this_00 = (void *)((*(int *)((int)this + 0xc) - *(int *)((int)this + 8)) / 0xc);
    if ((*(int *)(*(int *)(*(int *)((int)this + 8) + -8 + (int)this_00 * 0xc) + 0x28) != 0x53656e30)
       || (param_2 = *(int **)(*(int *)((int)this + 4) + -4 + (int)this_00 * 4),
          param_2 == (int *)0x0)) goto LAB_00a34b93;
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  this_00 = (void *)(**(code **)(*piVar1 + 0x17c))((void *)(piVar1), param_1);
  if (this_00 == (void *)0x0) {
    uVar2 = FUN_00a34440(this,param_2);
    return uVar2;
  }
  if (*(int *)(*(int *)(*(int *)((int)this_00 + 0x18) + 4) + 0x28) == 0x53756230) {
    uVar2 = FUN_00a34a10(this_00,param_2);
    *(undefined1 *)((int)this + 0x95d) = 1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
LAB_00a34b93: ;
  return (uint)this_00 & 0xffffff00;
}

// FUN_00a34bf0 @ 0x00a34bf0 (SporeApp(V2).c:998506)
byte FUN_00a34bf0(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_5;
  undefined4 local_4;
  
  iVar2 = (*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8)) / 0xc;
  iVar5 = 0;
  local_5 = 1;
  if (0 < iVar2) {
    iVar4 = 0;
    local_4 = 0;
    do {
      if (*(int *)(*(int *)(local_4 + 4 + *(int *)((int)param_1 + 8)) + 0x28) == 0x53656e30) {
        piVar1 = (int *)(iVar4 + *(int *)((int)param_1 + 0x8a0));
        iVar4 = iVar4 + 4;
        uVar3 = FUN_00a34b50(param_1,*piVar1,*(int **)(*(int *)((int)param_1 + 4) + iVar5 * 4));
        local_5 = local_5 & (byte)uVar3;
      }
      local_4 = local_4 + 0xc;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
    *(undefined1 *)((int)param_1 + 0x95d) = 1;
    return local_5;
  }
  *(undefined1 *)((int)param_1 + 0x95d) = 1;
  return 1;
}

// FUN_00a34c90 @ 0x00a34c90 (SporeApp(V2).c:998542)
byte FUN_00a34c90(void *param_1)
{
  byte bVar1;
  
  if (*(char *)((int)param_1 + 0x95d) != '\0') {
    FUN_00a34890(param_1);
    bVar1 = FUN_00a34bf0(param_1);
    return bVar1;
  }
  return 1;
}

// FUN_00a34d70 @ 0x00a34d70 (SporeApp(V2).c:998615)
void FUN_00a34d70(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 0x8a0) != *(int *)((int)this + 0x8a4)) {
    *(undefined4 *)(*(int *)((int)this + 0x8a4) + -4) = param_1;
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0x8a4);
  if (puVar1 < *(undefined4 **)((int)this + 0x8a8)) {
    *(undefined4 **)((int)this + 0x8a4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00899480((void *)((int)this + 0x8a0),puVar1,&param_1);
  }
  return;
}

// FUN_00a34dc0 @ 0x00a34dc0 (SporeApp(V2).c:998640) [frame, regvars]
undefined4 FUN_00a34dc0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint in_EAX;
  undefined4 *puVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pvVar3 = param_1;
  if (param_1 == (void *)0x0) {
    return in_EAX & 0xffffff00;
  }
  puVar1 = (uint *)((int)this + 8);
  *puVar1 = 0;
  local_4 = this;
  puVar4 = (undefined4 *)FUN_00a0f880(param_1,puVar1,&param_1,&local_4,(int *)0x0);
  if ((puVar4 != (undefined4 *)0x0) && (param_1 == (void *)0x40fdfd9)) {
    *(void **)this = pvVar3;
    uVar2 = *puVar4;
    *(uint *)((int)this + 0xc) = *puVar1;
    *(undefined4 *)((int)this + 4) = uVar2;
    return CONCAT31((int3)(*puVar1 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef local_4

// FUN_00a34e30 @ 0x00a34e30 (SporeApp(V2).c:998670) [frame]
undefined4 FUN_00a34e30(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint3 uVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)
           FUN_00a0f880(*(void **)this,(uint *)((int)this + 0xc),&local_8,&local_4,(int *)0x0);
  uVar2 = (uint3)((uint)puVar1 >> 8);
  if ((puVar1 != (undefined4 *)0x0) && (local_8 == 0x40fdffb)) {
    *param_1 = *puVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_8
#undef local_4

// Reset_3c05c0 @ 0x00a34e80 (SporeApp(V2).c:998690)
void Reset_3c05c0(int param_1)
{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  return;
}

// FUN_00a34e90 @ 0x00a34e90 (SporeApp(V2).c:998699) [vcall_this]
undefined4 FUN_00a34e90(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a34ea0. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    return uVar2;
  }
  return 0;
}

// FUN_00a34eb0 @ 0x00a34eb0 (SporeApp(V2).c:998717) [ci_lift, unknown_ret]
undefined4 FUN_00a34eb0_ghidra(int param_1)
{
  *(bool *)(param_1 + 0x27c) = *(char *)(param_1 + 0x27c) == '\0';
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Priority @ 0x00a34ed0 (SporeApp(V2).c:998726)
float10 Priority(int param_1)
{
  return (float10)*(float *)(param_1 + 0x6c);
}

// FUN_00a34ee0 @ 0x00a34ee0 (SporeApp(V2).c:998734) [vcall_this]
void FUN_00a34ee0(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x74) + 4 + iVar4 * 8);
      iVar2 = *(int *)(*(int *)((int)this + 0x74) + iVar4 * 8);
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1,param_2);
      fVar5 = (float10)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      if (iVar2 == -0x3e5fc7ab) {
        *(bool *)((int)this + 0x89) = (float)fVar5 != 0.0;
      }
      else if (iVar2 == -0x73440b4) {
        if ((float)fVar5 == 0.0) {
          *(undefined1 *)((int)this + 0x88) = 0;
        }
        else {
          *(undefined1 *)((int)this + 0x88) = 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}

// FUN_00a34fd0 @ 0x00a34fd0 (SporeApp(V2).c:998770) [code_label, frame, regvars, vcall_this]
undefined4 * FUN_00a34fd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a35070 @ 0x00a35070 (SporeApp(V2).c:998806) [vcall_this]
undefined4 * FUN_00a35070(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    piVar1 = (int *)param_1[1];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a350d0 @ 0x00a350d0 (SporeApp(V2).c:998836)
void FUN_00a350d0(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(float *)this = *param_1;
  *(float *)((int)this + 4) = param_1[1];
  *(float *)((int)this + 8) = param_1[2];
  fVar1 = *(float *)this - *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 4) - *(float *)((int)this + 0x10);
  fVar3 = *(float *)((int)this + 8) - *(float *)((int)this + 0x14);
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
  if ((param_2 != 0.0) && (1e-06 <= fVar1)) {
    *(float *)((int)this + 0x18) = fVar1 / param_2;
    return;
  }
  *(float *)((int)this + 0xc) = *param_1;
  *(float *)((int)this + 0x10) = param_1[1];
  *(float *)((int)this + 0x14) = param_1[2];
  return;
}

// FUN_00a35150 @ 0x00a35150 (SporeApp(V2).c:998862) [code_label, frame, vcall_this]
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(undefined4 *)GIMG(0x166e110))
#define DAT_0166e114 (*(undefined4 *)GIMG(0x166e114))
#define DAT_0166e118 (*(undefined4 *)GIMG(0x166e118))
void FUN_00a35150(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00a352b2();
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define auStack_80 GHIDRA_FARR(undefined1, [28], 0x80)
#define afStack_64 GHIDRA_FARR(float, [3], 0x64)
#define auStack_58 GHIDRA_FARR(undefined1, [88], 0x58)
  
  iVar9 = 0;
  iVar6 = FUN_0067dd10();
  if (iVar6 != 0) {
    piVar7 = (int *)FUN_0067dd10();
    iVar6 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
    if (iVar6 != 0) {
      Memset32(afStack_64 + 1,0,8);
      piVar7 = (int *)EA_Audio_GetSystemAT();
      pfVar8 = (float *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0);
      iVar6 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2;
      fVar12 = (float)iVar6;
      if (iVar6 < 0) {
        fVar12 = fVar12 + 4.2949673e+09;
      }
      piVar7 = *(int **)(param_1 + 0x24);
      *(float *)(param_1 + 0x294) = fVar12 / *(float *)(param_1 + 0x290);
      piVar5 = *(int **)(param_1 + 0x28);
      if (piVar7 != piVar5) {
        do {
          iVar6 = *piVar7;
          fVar14 = pfVar8[2] - *(float *)(iVar6 + 0x10);
          fVar12 = *pfVar8 - *(float *)(iVar6 + 8);
          fVar13 = pfVar8[1] - *(float *)(iVar6 + 0xc);
          iVar10 = 0;
          iVar11 = 0;
          fVar12 = 1.0 / (fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13);
          if (iVar9 < 1) {
LAB_00a352b2: ;
            *(float *)(auStack_80 + iVar10 * 4 + -4) = fVar12;
            afStack_64[iVar10 * 3] = *(float *)(iVar6 + 8);
            afStack_64[iVar10 * 3 + 1] = *(float *)(iVar6 + 0xc);
            *(undefined4 *)(auStack_58 + iVar10 * 0xc + -4) = *(undefined4 *)(iVar6 + 0x10);
            iVar9 = iVar9 + 1;
          }
          else {
            do {
              if (*(float *)(auStack_80 + iVar11 * 4 + -4) <= fVar12 &&
                  fVar12 != *(float *)(auStack_80 + iVar11 * 4 + -4)) {
                iVar1 = (iVar9 - iVar11) + -1;
                memmove(auStack_80 + iVar11 * 4 + -4,auStack_80 + iVar11 * 4,iVar1 * 4);
                memmove(afStack_64 + iVar11 * 3,auStack_58 + iVar11 * 0xc,iVar1 * 0xc);
                iVar9 = iVar9 + -1;
                break;
              }
              iVar11 = iVar11 + 1;
              iVar10 = iVar10 + 1;
            } while (iVar11 < iVar9);
            if (iVar10 < 8) goto LAB_00a352b2;
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != piVar5);
        if (iVar9 != 0) {
          iVar6 = 0;
          fStack_90 = DAT_0166e110;
          fStack_8c = DAT_0166e114;
          fStack_88 = DAT_0166e118;
          if (3 < iVar9) {
            iVar10 = (iVar9 - 4U >> 2) + 1;
            pfVar8 = afStack_64 + 2;
            iVar6 = iVar10 * 4;
            do {
              fVar12 = *pfVar8;
              pfVar2 = pfVar8 + 3;
              pfVar3 = pfVar8 + 6;
              fStack_90 = pfVar8[7] + pfVar8[4] + pfVar8[1] + pfVar8[-2] + fStack_90;
              fStack_8c = pfVar8[8] + pfVar8[5] + pfVar8[2] + pfVar8[-1] + fStack_8c;
              pfVar4 = pfVar8 + 9;
              pfVar8 = pfVar8 + 0xc;
              iVar10 = iVar10 + -1;
              fStack_88 = *pfVar4 + *pfVar3 + *pfVar2 + fVar12 + fStack_88;
            } while (iVar10 != 0);
          }
          if (iVar6 < iVar9) {
            pfVar8 = (float *)(auStack_58 + iVar6 * 0xc + -4);
            iVar6 = iVar9 - iVar6;
            do {
              fStack_90 = pfVar8[-2] + fStack_90;
              fStack_8c = pfVar8[-1] + fStack_8c;
              fVar12 = *pfVar8;
              pfVar8 = pfVar8 + 3;
              iVar6 = iVar6 + -1;
              fStack_88 = fVar12 + fStack_88;
            } while (iVar6 != 0);
          }
          fVar12 = 1.0 / (float)iVar9;
          fStack_90 = fVar12 * fStack_90;
          fStack_8c = fVar12 * fStack_8c;
          fStack_88 = fStack_88 * fVar12;
          FUN_00a350d0((void *)(iStack_a0 + 0x3c),&fStack_90,*(float *)(iStack_a0 + 0x68));
        }
      }
    }
  }
  return;
}
#undef iStack_a0
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef auStack_80
#undef afStack_64
#undef auStack_58
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(float *)GIMG(0x166e110))
#define DAT_0166e114 (*(float *)GIMG(0x166e114))
#define DAT_0166e118 (*(float *)GIMG(0x166e118))

// FUN_00a35420 @ 0x00a35420 (SporeApp(V2).c:998986)
void FUN_00a35420(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)this;
  if (((*(float *)((int)this + 0xc) != fVar1) ||
      (*(float *)((int)this + 0x10) != *(float *)((int)this + 4))) ||
     (*(float *)((int)this + 0x14) != *(float *)((int)this + 8))) {
    fVar3 = fVar1 - *(float *)((int)this + 0xc);
    fVar8 = *(float *)((int)this + 8) - *(float *)((int)this + 0x14);
    fVar7 = *(float *)((int)this + 4) - *(float *)((int)this + 0x10);
    fVar6 = *(float *)((int)this + 8) - *(float *)((int)this + 0x14);
    fVar4 = *(float *)((int)this + 4) - *(float *)((int)this + 0x10);
    fVar5 = *(float *)((int)this + 0x18) * param_1;
    fVar2 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar3 * fVar3);
    fVar1 = fVar1 - *(float *)((int)this + 0xc);
    fVar1 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar1 * fVar1);
    if (fVar1 < fVar5) {
      fVar5 = fVar1;
    }
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + fVar2 * fVar3 * fVar5;
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) + fVar2 * fVar7 * fVar5;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + fVar2 * fVar8 * fVar5;
  }
  return;
}

// FUN_00a35570 @ 0x00a35570 (SporeApp(V2).c:999023) [code_label, frame, regvars, vcall_this]
void FUN_00a35570(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f8b8();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f8b8;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 8) {
    if (*(int **)(uVar3 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 4) + 4))((void *)(*(int *)(uVar3 + 4)));
    }
    ppvVar2 = ExceptionList;
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a355e0 @ 0x00a355e0 (SporeApp(V2).c:999054)
void FUN_00a355e0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x10),param_1,pcVar2);
  return;
}

// FUN_00a35610 @ 0x00a35610 (SporeApp(V2).c:999071)
void FUN_00a35610(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  size_t sVar2;
  void *_Dst;
  void *pvVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 2) * -4),param_1,sVar2);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00a356b0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00a356b0: ;
  sVar2 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(_Dst,*(void **)this,sVar2);
  puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(puVar1 + 1,param_1,sVar2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00a35720 @ 0x00a35720 (SporeApp(V2).c:999126) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a35720_ghidra(undefined4 *param_1)
{
  extern uint LAB_012195c4();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012195c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0145309c;
  param_1[1] = &PTR_LAB_01453098;
  iVar1 = param_1[0x9b];
  local_4 = 4;
  if ((1 < param_1[0x9d] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a1b6c0(param_1 + 0x23,param_1[0x24],param_1[0x25]);
  puVar2 = (undefined4 *)param_1[0x24];
  param_1[0x26] = 0;
  if ((1 < (uint)param_1[0x25]) && (puVar2 != (undefined4 *)param_1[0x2f])) {
    if ((puVar2 < (undefined4 *)param_1[0x2c]) || ((undefined4 *)param_1[0x2d] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x2a];
      param_1[0x2a] = puVar2;
    }
  }
  FUN_00a35570(param_1 + 0x1d);
  if (param_1[9] != 0) {
    FUN_00f47380(param_1[9]);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a35840 @ 0x00a35840 (SporeApp(V2).c:999177) [ci_lift, frame]
void FUN_00a35840_ghidra(void *this, uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  uint uVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850((void *)((int)this + 0x8c),&local_14,&param_1);
  uVar1 = param_1;
  if (local_14 == *(uint *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4)) {
    param_1 = param_1 & 0xffffff00;
    local_14 = uVar1;
    local_10 = param_2;
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0x8c),local_c,&local_14);
  }
  else {
    if (*(float *)(local_14 + 4) == param_2) {
      return;
    }
    *(float *)(local_14 + 4) = param_2;
  }
  FUN_005ca880();
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00a358d0 @ 0x00a358d0 (SporeApp(V2).c:999205) [code_label, regvars, vcall_this]
void FUN_00a358d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &pvStack_c;
      *puVar1 = puVar1[-2];
      puVar4 = (undefined4 *)puVar1[-1];
      puVar1[1] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
    }
    local_4 = 0xffffffff;
    FUN_00621d50((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -2),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    piVar2 = (int *)param_2[1];
    piVar3 = (int *)param_1[1];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[1] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 3;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_00a359e8;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 * 8,"EASTL",0);
LAB_00a359e8: ;
  puVar1 = *(undefined4 **)this;
  puVar4 = FUN_00a34fd0(puVar1,param_1,local_18);
  FUN_00621d10((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar1 = (undefined4 *)param_2[1];
    puVar4[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar5 = FUN_00a34fd0(param_1,puVar1,puVar4 + 2);
  FUN_00621d10((int)param_1,(int)puVar1,(int)(puVar4 + 2));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 2;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a35aa0 @ 0x00a35aa0 (SporeApp(V2).c:999300) [ci_lift, code_label, regvars]
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(undefined4 *)GIMG(0x166e110))
#define DAT_0166e114 (*(undefined4 *)GIMG(0x166e114))
#define DAT_0166e118 (*(undefined4 *)GIMG(0x166e118))
undefined4 * FUN_00a35aa0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121960f();
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121960f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145309c;
  param_1[1] = &PTR_LAB_01453098;
  param_1[3] = 0;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  uVar3 = DAT_0166e118;
  uVar2 = DAT_0166e114;
  uVar1 = DAT_0166e110;
  param_1[0xf] = DAT_0166e110;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar3;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar3;
  param_1[0x15] = 0;
  param_1[0x16] = 0x2b8cbccc;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  local_4 = 5;
  *(undefined1 *)((int)param_1 + 0x89) = 0;
  FUN_00a1e320(param_1 + 0x23);
  param_1[0x9b] = &_Src_01667bac;
  param_1[0x9c] = &_Src_01667bac;
  param_1[0x9d] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(float *)GIMG(0x166e110))
#define DAT_0166e114 (*(float *)GIMG(0x166e114))
#define DAT_0166e118 (*(float *)GIMG(0x166e118))

// FUN_00a35be0 @ 0x00a35be0 (SporeApp(V2).c:999362)
undefined4 * FUN_00a35be0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a35720(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a35c00 @ 0x00a35c00 (SporeApp(V2).c:999374)
void FUN_00a35c00(int param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = *(void **)(param_1 + 0x28);
  _Dst = *(void **)(param_1 + 0x24);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  return;
}

// FUN_00a35c40 @ 0x00a35c40 (SporeApp(V2).c:999391) [vcall_this]
void FUN_00a35c40(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  
  piVar4 = (int *)FUN_0067cb00();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  piVar1 = (int *)param_1[1];
  for (piVar4 = (int *)*param_1; (piVar4 != piVar1 && (param_1 = (int *)*piVar4, *param_1 != 0));
      piVar4 = piVar4 + 1) {
    iVar2 = param_1[1];
    if ((SQRT(((float)param_1[4] - pfVar5[2]) * ((float)param_1[4] - pfVar5[2]) +
              ((float)param_1[3] - pfVar5[1]) * ((float)param_1[3] - pfVar5[1]) +
              ((float)param_1[2] - *pfVar5) * ((float)param_1[2] - *pfVar5)) <
         *(float *)((int)this + 0x6c)) &&
       (*(float *)((int)this + 0x290) = *(float *)((int)this + 0x290) + 1.0,
       iVar2 == *(int *)((int)this + 0x38))) {
      piVar3 = *(int **)((int)this + 0x28);
      if (piVar3 < *(int **)((int)this + 0x2c)) {
        *(int **)((int)this + 0x28) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)param_1;
        }
      }
      else {
        FUN_00a35610((void *)((int)this + 0x24),piVar3,&param_1);
      }
    }
  }
  FUN_00a35420((void *)((int)this + 0x3c),param_2);
  *(bool *)((int)this + 0x70) = *(int *)((int)this + 0x24) == *(int *)((int)this + 0x28);
  return;
}

// FUN_00a35d20 @ 0x00a35d20 (SporeApp(V2).c:999432) [ci_lift, vcall_this]
void FUN_00a35d20_ghidra(void *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00a35150((int)param_1);
  if (((*(int *)((int)param_1 + 0x24) == *(int *)((int)param_1 + 0x28)) ||
      (*(char *)((int)param_1 + 0x88) == '\0')) ||
     (bVar5 = true, *(char *)((int)param_1 + 0x89) != '\0')) {
    bVar5 = false;
  }
  if ((*(int *)((int)param_1 + 0x5c) == 0) || (!bVar5)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(char *)((int)param_1 + 0x60) != '\0') && (!bVar4)) {
    FUN_00572020();
    uVar7 = *(undefined4 *)((int)param_1 + 100);
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar7);
    }
    *(undefined4 *)((int)param_1 + 100) = 0;
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  if (bVar5) {
    if (*(char *)((int)param_1 + 0x70) != '\0') {
      *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)((int)param_1 + 0x3c);
      *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 *)((int)param_1 + 0x50) = *(undefined4 *)((int)param_1 + 0x44);
    }
    fVar1 = *(float *)((int)param_1 + 0x48);
    fVar2 = *(float *)((int)param_1 + 0x4c);
    fVar3 = *(float *)((int)param_1 + 0x50);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x28c),*(float *)((int)param_1 + 0x294));
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x280),fVar1);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x284),fVar2);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x288),fVar3);
    if (*(char *)((int)param_1 + 0x60) != '\0') {
      FUN_009fbc50();
      return;
    }
    if (bVar4) {
      piVar6 = (int *)EA_Audio_GetSystemAT();
      if (piVar6 == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
      }
      *(undefined4 *)((int)param_1 + 100) = uVar7;
      FUN_00571f80();
      *(undefined1 *)((int)param_1 + 0x60) = 1;
      return;
    }
  }
  else {
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x28c),0.0);
  }
  return;
}

// FUN_00a35ef0 @ 0x00a35ef0 (SporeApp(V2).c:999504) [code_label, regvars, vcall_this]
void FUN_00a35ef0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar2 = (undefined4 *)param_1[1];
      puVar1[1] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), puVar1,puVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a358d0(this,puVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a35f70 @ 0x00a35f70 (SporeApp(V2).c:999542) [ci_lift, vcall_this]
undefined4 FUN_00a35f70_ghidra(void *param_1)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_4;
  
  piVar2 = (int *)GetServer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x3a127dc,0xffffd8f1);
  }
  *(undefined1 *)((int)param_1 + 0x27c) = 0;
  if (*(char *)((int)param_1 + 0x60) != '\0') {
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x28c),0.0);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x280),0.0);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x284),0.0);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x288),0.0);
    FUN_00572020();
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  piVar2 = (int *)((int)param_1 + 0x74);
  iVar5 = *(int *)((int)param_1 + 0x78) - *(int *)((int)param_1 + 0x74) >> 3;
  uStack_4 = 0;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*piVar2 + 4 + uStack_4 * 8);
      pvVar3 = (void *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      if (pvVar3 == param_1) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      }
      uStack_4 = uStack_4 + 1;
    } while (uStack_4 < iVar5);
  }
  puVar4 = FUN_00621f50(piVar2,(undefined4 *)*piVar2,*(undefined4 **)((int)param_1 + 0x78));
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_00a36070 @ 0x00a36070 (SporeApp(V2).c:999584) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a36070_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219647();
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *this_00;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219647;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3;
  iVar5 = 0;
  if (0 < iVar2) {
    piVar6 = *(int **)((int)this + 0x74);
    do {
      if ((undefined4 *)*piVar6 == param_1) {
        piVar1 = (int *)piVar6[1];
        ExceptionList = &pvStack_c;
        if (piVar1 != (int *)0x0) {
          ExceptionList = &pvStack_c;
          piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4e73a43a);
          if (piVar3 != (int *)0x0) {
            pvVar4 = (void *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
            if (pvVar4 == this) {
              (**(code **)(*piVar3 + 0x10))((void *)(piVar3), param_2);
              ExceptionList = local_10;
              return;
            }
          }
        }
        local_4 = 0;
        local_14 = FUN_00a366e0(0x6c);
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (local_14 == (undefined4 *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00a36d60(local_14,this);
        }
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        this_00 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
          this_00 = piVar3;
        }
        FUN_00a16a30(this_00,param_1);
        (**(code **)(*this_00 + 0x10))((void *)(this_00));
        (**(code **)(this_00[1] + 0x10))((void *)(this_00 + 1), piVar1);
        (**(code **)(this_00[1] + 0x10))((void *)(this_00 + 1), param_1);
        piVar1 = (int *)piVar6[1];
        if (this_00 != piVar1) {
          (**(code **)*this_00)((void *)(this_00));
          piVar6[1] = (int)this_00;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        pvStack_c = (void *)0xffffffff;
        (**(code **)(*this_00 + 4))((void *)(this_00));
        ExceptionList = local_14;
        return;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 2;
    } while (iVar5 < iVar2);
  }
  ExceptionList = &pvStack_c;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_2)((void *)(param_2));
  }
  local_4 = 2;
  local_14 = param_1;
  local_10 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00a35ef0((undefined4 *)((int)this + 0x74),&local_14);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  local_4 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a36250 @ 0x00a36250 (SporeApp(V2).c:999686) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00a36250_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01219682();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int **ppiVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *this;
  uint unaff_EDI;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppiStack_34 GHIDRA_FVAR(int **, 0x34)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219682;
  pvStack_c = ExceptionList;
  ppiStack_34 = &local_28;
  piStack_38 = &local_24;
  ExceptionList = &pvStack_c;
  local_20 = param_1;
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x48))((void *)(*(int *)((int)param_1 + 0xc)), 0x3da0a727);
  if (cVar3 == '\0') {
    ExceptionList = pvStack_18;
    return 0;
  }
  if (unaff_EDI == 0) {
    ExceptionList = pvStack_18;
    return 1;
  }
  do {
    if (unaff_EDI < 2) {
      ExceptionList = pvStack_18;
      return 0;
    }
    piVar1 = *ppiStack_34;
    piVar2 = ppiStack_34[1];
    piVar7 = (int *)0x0;
    if (piVar1 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    if (piVar2 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    ppiVar4 = ppiStack_34 + 2;
    uVar6 = 0;
    if (unaff_EDI != 2) {
      piVar7 = ppiStack_34[2];
      ppiVar4 = ppiStack_34 + 3;
      uVar6 = unaff_EDI - 3;
      if ((uVar6 != 0) && (*ppiVar4 == (int *)0x0)) {
        ppiVar4 = ppiStack_34 + 4;
        uVar6 = unaff_EDI - 4;
      }
    }
    unaff_EDI = uVar6;
    ppiStack_34 = ppiVar4;
    this = (int *)0x0;
    local_28 = (int *)0x0;
    uStack_10 = 0;
    if ((piVar7 != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x44))((void *)(*(int *)((int)param_1 + 0xc)), piVar7,&local_24,&local_20),
       cVar3 != '\0')) {
      puStack_1c = FUN_00a36f00(0x38c);
      GHIDRA_PART(uchar, uStack_10, 0) = 1;
      if (puStack_1c == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = FUN_00a37160(puStack_1c,pvStack_2c);
      }
      uStack_10 = (uint)GHIDRA_PART(uint3, uStack_10, 1) << 8;
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        this = piVar7;
        local_28 = piVar7;
      }
      FUN_00a171c0(this,(int)local_20,local_24 >> 1);
    }
    piStack_38 = (int *)0x0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),2);
    piVar5 = (int *)EA_Audio_GetSystemAT();
    piVar7 = piStack_38;
    if (piStack_38 != (int *)0x0) {
      piStack_38 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    cVar3 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), piVar2,&piStack_38);
    if (cVar3 != '\0') {
      if (this != (int *)0x0) {
        FUN_00a37080(this,piStack_38);
        (**(code **)(*this + 0x10))((void *)(this));
        piVar2 = piStack_38;
        if ((this != piStack_38) && ((**(code **)*this)((void *)(this)), piStack_38 = this, piVar2 != (int *)0x0))
        {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_00a36070(pvStack_2c,piVar1,piStack_38);
    }
    uStack_10 = uStack_10 & 0xffffff00;
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
    }
    uStack_10 = 0xffffffff;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    param_1 = pvStack_2c;
  } while (unaff_EDI != 0);
  ExceptionList = pvStack_18;
  return 1;
}
#undef piStack_38
#undef ppiStack_34
#undef pvStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef puStack_1c
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a36490 @ 0x00a36490 (SporeApp(V2).c:999815) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a36490_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined3 extraout_var;
  char *pcVar7;
  
  piVar4 = (int *)EA_Audio_GetSystemAT();
  piVar2 = *(int **)((int)param_1 + 0xc);
  puVar1 = (undefined4 *)((int)param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar5 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), *(undefined4 *)((int)param_1 + 0x20),puVar1,0x21407ee);
  if ((char)uVar5 != '\0') {
    pcVar6 = (char *)(**(code **)(*(int *)*puVar1 + 0x40))((void *)(*puVar1), 0x2f8b3bf4);
    pcVar3 = pcVar6;
    if (pcVar6 != (char *)0x0) {
      do {
        pcVar7 = pcVar3;
        pcVar3 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      FUN_00454cb0((void *)((int)param_1 + 0x10),pcVar6,pcVar7);
    }
    (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0xe0f9a433,(int)param_1 + 0x58);
    (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0x2bd62d35,(int)param_1 + 0x68);
    (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0x2e65b70f,(int)param_1 + 0x6c);
    (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1), 0x701ed91e,(int)param_1 + 0x5c);
    (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1), 0x1e16cfe8,(int)param_1 + 0x38);
    FUN_00a36250(param_1);
    return CONCAT31(extraout_var,1);
  }
  return uVar5;
}

// FUN_00a36570 @ 0x00a36570 (SporeApp(V2).c:999858) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00a36570(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  byte **ppbVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = FUN_00a36490(param_1);
  if ((char)uVar2 == '\0') {
    ExceptionList = local_c;
    return uVar2;
  }
  ppbVar1 = (byte **)((int)param_1 + 0x10);
  FUN_0057cb10(&local_1c,ppbVar1);
  local_4 = 0;
  FUN_00455d60(&local_1c,&DAT_014530b8,&DAT_014530ba);
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x280) = uVar3;
  FUN_0091ba20(&local_1c,(uint *)((local_18 - (int)local_1c) + -1),1,"y");
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x284) = uVar3;
  FUN_0091ba20(&local_1c,(uint *)((local_18 - (int)local_1c) + -1),1,"z");
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x288) = uVar3;
  if (ppbVar1 != &local_1c) {
    FUN_00454cb0(&local_1c,*ppbVar1,*(undefined1 **)((int)param_1 + 0x14));
  }
  FUN_00455d60(&local_1c,"_density","");
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x28c) = uVar3;
  piVar4 = (int *)GetServer();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), param_1,0x3a127dc);
  }
  if ((1 < local_14 - (int)local_1c) && (local_1c != (byte *)0x0)) {
    local_1c = (byte *)FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_1c >> 8),1);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a366e0 @ 0x00a366e0 (SporeApp(V2).c:999912) [global_type_by_use]
undefined4 * FUN_00a366e0(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x6c) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e290;
    if (DAT_0166e290 != (undefined4 *)0x0) {
      DAT_0166e290 = (undefined4 *)*DAT_0166e290;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e280,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a36720 @ 0x00a36720 (SporeApp(V2).c:999935)
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined * *)GIMG(0x166e290))
void FUN_00a36720(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x6c) {
      *param_1 = DAT_0166e290;
      DAT_0166e290 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined4 * *)GIMG(0x166e290))

// FUN_00a367a0 @ 0x00a367a0 (SporeApp(V2).c:999951) [ci_lift, float_local, vcall_this, vcall_unknown_this]
float10 FUN_00a367a0_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_8;
  
  iVar3 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  if (iVar3 < 1) {
    return (float10)0;
  }
  if (iVar3 == 1) {
                    // WARNING: Could not recover jumptable at 0x00a367d0. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
    return fVar4;
  }
  uVar1 = *(uint *)(param_1 + 0x54);
  local_8 = 0.0;
  if (uVar1 < 0x467e1ea4) {
    if (uVar1 == 0x467e1ea3) {
      fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
      local_8 = (float)fVar4;
      iVar2 = 1;
      if (1 < iVar3) {
        do {
          fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
          if (fVar4 < (float10)local_8) {
            local_8 = (float)fVar4;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar3);
        return (float10)local_8;
      }
    }
    else {
      if (uVar1 == 0x1d3454e5) {
        fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x14) + -4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x14) + -4)));
        return (float10)(float)fVar4;
      }
      if (uVar1 == 0x3b83da79) {
        fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
        return (float10)(float)fVar4;
      }
      if (uVar1 == 0x3e7e124d) {
        fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
        local_8 = (float)fVar4;
        if (1 < iVar3) {
          iVar2 = 1;
          do {
            fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))
                                       ((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
            if ((float10)local_8 < fVar4) {
              local_8 = (float)fVar4;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar3);
          return (float10)local_8;
        }
      }
    }
  }
  else if (uVar1 == 0xd256aaba) {
    fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
    local_8 = (float)fVar4;
    iVar2 = 1;
    if (1 < iVar3) {
      do {
        fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
        iVar2 = iVar2 + 1;
        local_8 = (float)(fVar4 * (float10)local_8);
      } while (iVar2 < iVar3);
    }
  }
  else if (uVar1 == 0xf524f3a6) {
    iVar2 = 0;
    if (0 < iVar3) {
      do {
        fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
        iVar2 = iVar2 + 1;
        local_8 = (float)(fVar4 + (float10)local_8);
      } while (iVar2 < iVar3);
    }
    if (1 < iVar3) {
      return (float10)(local_8 / (float)iVar3);
    }
  }
  return (float10)local_8;
}

// FUN_00a36990 @ 0x00a36990 (SporeApp(V2).c:1000045) [vcall_this]
void FUN_00a36990(void *this, undefined4 param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  float10 fVar5;
  char local_1;
  
  if (*(int *)((int)this + 0x58) != param_2) {
    local_1 = *(char *)((int)this + 0x50);
    puVar1 = *(undefined4 **)((int)this + 0x14);
    puVar4 = *(undefined4 **)((int)this + 0x10);
    *(int *)((int)this + 0x58) = param_2;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      piVar2 = (int *)*puVar4;
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), param_1,param_2);
      cVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0);
      if (cVar3 != '\0') {
        local_1 = '\x01';
      }
    }
    if (local_1 != '\0') {
      fVar5 = FUN_00a367a0((int)this);
      *(float *)((int)this + 0x60) = (float)fVar5;
      *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + -1;
      *(undefined1 *)((int)this + 0x50) = 1;
    }
  }
  return;
}

// FUN_00a36a10 @ 0x00a36a10 (SporeApp(V2).c:1000080) [code_label, regvars]
void FUN_00a36a10(undefined4 *param_1)
{
  extern uint LAB_012196ae();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012196ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01453130;
  param_1[1] = &PTR_LAB_01453114;
  param_1[2] = &PTR_LAB_01453110;
  local_4 = 2;
  FUN_007c80c0(param_1 + 4);
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_00a36aa0 @ 0x00a36aa0 (SporeApp(V2).c:1000104)
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined * *)GIMG(0x166e290))
undefined4 * FUN_00a36aa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a36a10(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e290;
    DAT_0166e290 = this;
  }
  return this;
}
#undef DAT_0166e290
#define DAT_0166e290 (*(undefined4 * *)GIMG(0x166e290))

// FUN_00a36ad0 @ 0x00a36ad0 (SporeApp(V2).c:1000117) [code_label, regvars, vcall_this]
void FUN_00a36ad0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    local_4 = 0xffffffff;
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
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_00a36bdc;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,"EASTL",0);
LAB_00a36bdc: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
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
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a36c80 @ 0x00a36c80 (SporeApp(V2).c:1000208) [vcall_this]
uint FUN_00a36c80(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x10)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  if (piVar1 + 1 < *(int **)((int)this + 0x10)) {
    FUN_006782c0(piVar1 + 1,*(int **)((int)this + 0x10),piVar1);
  }
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -4;
  piVar1 = *(int **)((int)this + 0x10);
  if ((int *)*piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  *(undefined1 *)((int)this + 0x4c) = 1;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00a36ce0 @ 0x00a36ce0 (SporeApp(V2).c:1000235) [code_label, regvars, vcall_this]
void FUN_00a36ce0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a36ad0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a36d60 @ 0x00a36d60 (SporeApp(V2).c:1000272) [code_label, regvars]
undefined4 * FUN_00a36d60(void *this, undefined4 param_1)
{
  extern uint LAB_012196e9();
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012196e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_purecall_01442690;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  this_00 = (int *)((int)this + 0x10);
  iVar1 = (int)this + 0x28;
  *(undefined ***)this = &PTR_FUN_01453130;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01453114;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01453110;
  *(int *)((int)this + 0x20) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *this_00 = iVar1;
  *(int *)((int)this + 0x18) = (int)this + 0x50;
  uVar2 = DAT_01553084;
  *(undefined1 *)((int)this + 0x50) = 1;
  *(undefined4 *)((int)this + 0x54) = 0xd256aaba;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar2;
  *(undefined1 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = param_1;
  local_4 = 3;
  FUN_00e25bd0(this_00,(int *)*this_00,*(int **)((int)this + 0x14));
  ExceptionList = local_c;
  return this;
}

// FUN_00a36e10 @ 0x00a36e10 (SporeApp(V2).c:1000313) [vcall_this]
undefined4 FUN_00a36e10(int *param_1)
{
  int *this;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)param_1[5];
  this = param_1 + 4;
  for (puVar6 = (undefined4 *)*this; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    piVar2 = (int *)*puVar6;
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    iVar4 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
    if (iVar3 == iVar4) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
  }
  uVar5 = FUN_00e25bd0(this,(int *)*this,(int *)param_1[5]);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00a36f00 @ 0x00a36f00 (SporeApp(V2).c:1000340) [global_type_by_use]
undefined4 * FUN_00a36f00(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x38c) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e2d4;
    if (DAT_0166e2d4 != (undefined4 *)0x0) {
      DAT_0166e2d4 = (undefined4 *)*DAT_0166e2d4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e2c4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a36f40 @ 0x00a36f40 (SporeApp(V2).c:1000363)
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined * *)GIMG(0x166e2d4))
void FUN_00a36f40(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x38c) {
      *param_1 = DAT_0166e2d4;
      DAT_0166e2d4 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined4 * *)GIMG(0x166e2d4))

// FUN_00a36f70 @ 0x00a36f70 (SporeApp(V2).c:1000379) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00a36f70_ghidra(int *param_1)
{
  int *piVar1;
  int in_EAX;
  int iVar2;
  
  if ((int *)param_1[0xdc] != (int *)0x0) {
    iVar2 = (**(code **)(*(int *)param_1[0xdc] + 0x30))();
    in_EAX = (**(code **)(*param_1 + 0x30))((void *)(param_1));
    if (iVar2 == in_EAX) {
      in_EAX = (**(code **)(*(int *)param_1[0xdc] + 0x14))();
    }
    piVar1 = (int *)param_1[0xdc];
    if (piVar1 != (int *)0x0) {
      param_1[0xdc] = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a36fd0 @ 0x00a36fd0 (SporeApp(V2).c:1000403) [vcall_this]
void FUN_00a36fd0(void *this, int param_1)
{
  if (*(int **)((int)this + 0x370) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x370) + 0x24))((void *)(*(int *)((int)this + 0x370)), param_1);
  }
  if (*(int *)((int)this + 0x378) == param_1) {
    *(undefined1 *)((int)this + 0x374) = 0;
  }
  return;
}

// FUN_00a37080 @ 0x00a37080 (SporeApp(V2).c:1000417) [vcall_this]
void FUN_00a37080(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x370);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x370) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x378) = *(int *)((int)this + 0x378) + -1;
  *(undefined1 *)((int)this + 0x374) = 1;
  return;
}

// FUN_00a370d0 @ 0x00a370d0 (SporeApp(V2).c:1000439) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a370d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121803e();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121803e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014531bc;
  param_1[1] = &PTR_LAB_014531b8;
  local_4 = 2;
  if ((int *)param_1[0xdc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xdc] + 4))();
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar1 != param_1[7])) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a37160 @ 0x00a37160 (SporeApp(V2).c:1000468) [code_label, partial_var, regvars, reloc_const]
undefined4 * FUN_00a37160(void *this, undefined4 param_1)
{
  extern uint LAB_0121972c();
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121972c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_014531bc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014531b8;
  sym_0ResponseCurve((int *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x370) = 0;
  uVar1 = DAT_015530bc;
  local_4 = CONCAT31(uStack_3,3);
  *(undefined1 *)((int)this + 0x374) = 1;
  *(undefined4 *)((int)this + 0x378) = 0;
  *(undefined4 *)((int)this + 0x37c) = uVar1;
  *(undefined1 *)((int)this + 900) = 0;
  *(undefined4 *)((int)this + 0x388) = param_1;
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070((int *)((int)this + 0xc),((int)GIMG(0x1452320)),2);
  ExceptionList = local_c;
  return this;
}

// FUN_00a37210 @ 0x00a37210 (SporeApp(V2).c:1000502)
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined * *)GIMG(0x166e2d4))
undefined4 * FUN_00a37210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a370d0(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e2d4;
    DAT_0166e2d4 = this;
  }
  return this;
}
#undef DAT_0166e2d4
#define DAT_0166e2d4 (*(undefined4 * *)GIMG(0x166e2d4))

// FUN_00a37240 @ 0x00a37240 (SporeApp(V2).c:1000515) [ci_lift, regvars, vcall_this]
void FUN_00a37240_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x347536f);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753a4,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00a3728b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00a37290 @ 0x00a37290 (SporeApp(V2).c:1000537) [ci_lift, regvars, vcall_this]
void FUN_00a37290_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x42c8c77);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x42c8c8b,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00a372d8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00a37420 @ 0x00a37420 (SporeApp(V2).c:1000559) [ci_lift, vcall_this]
void FUN_00a37420_ghidra(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x1f) != '\0') {
    *(undefined1 *)(param_1 + 0x1f) = 0;
    if (((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 3 & 1) != 0) && (*(int *)(param_1 + 0x20) != 0))
    {
      FUN_00572020();
    }
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}

// FUN_00a376f0 @ 0x00a376f0 (SporeApp(V2).c:1000583) [frame]
void FUN_00a376f0(void *this, ushort *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(float *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(float *)(param_2 + 4);
  local_2c = *(float *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  if (((local_34 != *(float *)((int)this + 0x10)) || (local_30 != *(float *)((int)this + 0x14))) ||
     (local_2c != *(float *)((int)this + 0x18))) {
    *(undefined1 *)((int)this + 0x1d) = 1;
  }
  *(float *)((int)this + 0x10) = local_34;
  *(float *)((int)this + 0x14) = local_30;
  *(float *)((int)this + 0x18) = local_2c;
  *(undefined1 *)((int)this + 0x1c) = 1;
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a377b0 @ 0x00a377b0 (SporeApp(V2).c:1000615) [regvars, vcall_this]
undefined4 FUN_00a377b0(int param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  
  if ((*(byte *)(param_1 + 0x28) & 0x40) == 0) {
    piVar1 = (int *)FUN_00a67c60();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)(param_1 + 0x18),0x411cb4f7,0x3f800000);
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *(undefined4 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x30))
      ;
    }
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x70))((void *)(piVar1), param_1 + -4);
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
    }
    in_EAX = (*(code *)**(undefined4 **)(param_1 + -4))((void *)(param_1 + -4));
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x40;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a37820 @ 0x00a37820 (SporeApp(V2).c:1000641) [regvars, vcall_this]
uint FUN_00a37820(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x28) & 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)FUN_00a67c60();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)(param_1 + 0x18),0x411cb4f7,0);
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffbf;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a37860 @ 0x00a37860 (SporeApp(V2).c:1000663) [vcall_this]
void FUN_00a37860(int *param_1)
{
  uint uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = param_1[0xb];
  if ((char)uVar1 < '\0') {
    if ((uVar1 & 2) != 0) {
      param_1[0xb] = uVar1 & 0xfffffffd;
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x74))((void *)(piVar3), param_1);
      }
    }
    (**(code **)(*param_1 + 4))((void *)(param_1));
    return;
  }
  piVar3 = (int *)FUN_00a67c60();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1[7]);
    if (cVar2 == '\0') {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      (**(code **)(*piVar3 + 0x128))((void *)(piVar3), 0x3a0fd6e,param_1[9],0,0,0);
      (**(code **)(param_1[1] + 0x18))((void *)(param_1 + 1));
    }
  }
  return;
}

// FUN_00a379d0 @ 0x00a379d0 (SporeApp(V2).c:1000696) [vcall_this]
undefined4 FUN_00a379d0(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a67c60();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), *(undefined4 *)((int)this + 0x1c),param_1,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00a37a10 @ 0x00a37a10 (SporeApp(V2).c:1000714) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a37a10_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)FUN_00a67c60();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), *(undefined4 *)((int)this + 0x18),param_1,param_2);
    if ((char)uVar2 == '\0') {
      piVar1 = (int *)EA_Audio_GetSystemAT();
      uVar2 = (**(code **)(*piVar1 + 0xa8))
                        ((void *)(piVar1), *(undefined4 *)((int)this + 0x24),param_1,param_2,unaff_retaddr);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 1;
}

// FUN_00a37a70 @ 0x00a37a70 (SporeApp(V2).c:1000736) [global_type_by_use]
undefined4 * FUN_00a37a70(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x38) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e4a0;
    if (DAT_0166e4a0 != (undefined4 *)0x0) {
      DAT_0166e4a0 = (undefined4 *)*DAT_0166e4a0;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e490,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a37ab0 @ 0x00a37ab0 (SporeApp(V2).c:1000759)
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined * *)GIMG(0x166e4a0))
void FUN_00a37ab0(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x38) {
      *param_1 = DAT_0166e4a0;
      DAT_0166e4a0 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined4 * *)GIMG(0x166e4a0))

// FUN_00a37ae0 @ 0x00a37ae0 (SporeApp(V2).c:1000775)
#undef DAT_015d115d
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
undefined1 * FUN_00a37ae0(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 1) && (sVar1 != 0x10)) {
    return &DAT_015d115d;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined1 *)*param_1;
  }
  return (undefined1 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}
#undef DAT_015d115d
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))

// FUN_00a37b10 @ 0x00a37b10 (SporeApp(V2).c:1000792) [ci_lift, unknown_ret]
undefined4 FUN_00a37b10_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0144933c;
  param_1[1] = &PTR_purecall_01453e50;
  param_1[2] = &PTR_FUN_013ef094;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_01453334;
  param_1[1] = &PTR_LAB_014532e8;
  param_1[2] = &PTR_LAB_014532e0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a37b90 @ 0x00a37b90 (SporeApp(V2).c:1000819) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a37b90_ghidra(int *param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    param_1[10] = param_1[10] & 0xfffffffe;
    piVar1 = (int *)FUN_00a67c60();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1[6]);
    }
    piVar1 = (int *)FUN_00a421f0();
    if (piVar1[0x56f20] != 0) {
      FUN_00a46150(piVar1[0x56f20]);
    }
    in_EAX = (**(code **)(*piVar1 + 0x124))((void *)(piVar1), param_1[9]);
    param_1[6] = 0;
    param_1[9] = 0;
    piVar1 = (int *)param_1[7];
    if (piVar1 != (int *)0x0) {
      param_1[7] = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a37c40 @ 0x00a37c40 (SporeApp(V2).c:1000850) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a37c40_ghidra(undefined4 *param_1)
{
  extern uint LAB_01219761();
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01219761;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01453334;
  param_1[1] = &PTR_LAB_014532e8;
  param_1[2] = &PTR_LAB_014532e0;
  local_4 = 2;
  FUN_00a37b90(param_1 + 1);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a37cc0 @ 0x00a37cc0 (SporeApp(V2).c:1000880) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00a37cc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *unaff_ESI;
  int *unaff_EDI;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)EA_Audio_GetSystemAT();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*piVar2 + 0x18c))((void *)(piVar2), param_1 + 0x10,&local_10);
  if ((char)uVar3 != '\0') {
    piVar1 = *(int **)(param_1 + 0x20);
    if (unaff_EDI != piVar1) {
      if (unaff_EDI != (int *)0x0) {
        uVar3 = (**(code **)*unaff_EDI)((void *)(unaff_EDI));
      }
      *(int **)(param_1 + 0x20) = unaff_EDI;
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    pvStack_c = (void *)0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    ExceptionList = unaff_ESI;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  pvStack_c = (void *)0xffffffff;
  if (unaff_EDI != (int *)0x0) {
    uVar3 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  ExceptionList = unaff_ESI;
  return uVar3 & 0xffffff00;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a37da0 @ 0x00a37da0 (SporeApp(V2).c:1000933)
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined * *)GIMG(0x166e4a0))
undefined4 * FUN_00a37da0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a37c40(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e4a0;
    DAT_0166e4a0 = this;
  }
  return this;
}
#undef DAT_0166e4a0
#define DAT_0166e4a0 (*(undefined4 * *)GIMG(0x166e4a0))

// FUN_00a37dd0 @ 0x00a37dd0 (SporeApp(V2).c:1000946) [ci_lift, frame, vcall_this]
undefined4 FUN_00a37dd0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined *puVar1;
  void *this;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined **ppuVar7;
  int iVar8;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar2 = FUN_00a67c60();
  if ((uVar2 == 0) || ((*(byte *)(param_1 + 0x28) & 1) != 0)) {
    return uVar2 & 0xffffff00;
  }
  uVar3 = FUN_00a37cc0(param_1 + -4);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  piVar4 = (int *)FUN_00a67c60();
  if ((piVar4 != (int *)0x0) &&
     (uVar3 = (**(code **)(*piVar4 + 0x24))
                        ((void *)(piVar4), *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x1c),param_1 + 0x18),
     (char)uVar3 == '\0')) {
    return uVar3;
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), &DAT_0155332c,1);
    for (ppuVar7 = (undefined **)PTR_LOOP_01553334; ppuVar7 != &PTR_LOOP_01553330;
        ppuVar7 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar7)) {
      puVar1 = ppuVar7[4];
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))((void *)(*(int *)(param_1 + 0x2c)), puVar1,&puStack_4);
      if (*(short *)((int)puStack_4 + 0x12) == 1) {
        pcVar6 = FUN_00a37ae0(puStack_4);
        if (*pcVar6 == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x3f800000;
        }
LAB_00a37ea2: ;
        (**(code **)(*(int *)(param_1 + -4) + 0xc))((void *)(param_1 + -4), puVar1,uVar3);
      }
      else if (*(short *)((int)puStack_4 + 0x12) == 0xd) {
        puVar5 = FUN_005727e0(puStack_4);
        uVar3 = *puVar5;
        goto LAB_00a37ea2;
      }
    }
  }
  iVar8 = FUN_00a421f0();
  FUN_00a439b0(iVar8);
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
  iVar8 = FUN_00a421f0();
  this = *(void **)(iVar8 + 0x15bc80);
  *(int *)(param_1 + 0x24) = param_1 + -4;
  piVar4 = (int *)EA_Audio_GetSystemAT();
  (**(code **)(*piVar4 + 0x120))((void *)(piVar4), *(undefined4 *)(param_1 + 0x24));
  uVar3 = FUN_00a466b0(this,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x24));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef puStack_4

// FUN_00a37f70 @ 0x00a37f70 (SporeApp(V2).c:1001013) [global_type_by_use]
undefined4 * FUN_00a37f70(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0xe18) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e5d8;
    if (DAT_0166e5d8 != (undefined4 *)0x0) {
      DAT_0166e5d8 = (undefined4 *)*DAT_0166e5d8;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e5c8,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a37fb0 @ 0x00a37fb0 (SporeApp(V2).c:1001036)
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined * *)GIMG(0x166e5d8))
void FUN_00a37fb0(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0xe18) {
      *param_1 = DAT_0166e5d8;
      DAT_0166e5d8 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined4 * *)GIMG(0x166e5d8))

// FUN_00a37fe0 @ 0x00a37fe0 (SporeApp(V2).c:1001052) [regvars, vcall_this]
uint FUN_00a37fe0(int param_1)
{
  int *piVar1;
  uint in_EAX;
  
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x10) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffe;
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00a38030 @ 0x00a38030 (SporeApp(V2).c:1001076) [code_label, regvars, vcall_this]
undefined4 FUN_00a38030(void *this, undefined4 param_1)
{
  extern uint LAB_00a38070();
  undefined4 in_EAX;
  char cVar1;
  
  cVar1 = (char)param_1;
  if (cVar1 == '\0') {
    if (*(char *)((int)this + 0x1c) == '\0') goto LAB_00a38070;
  }
  else if (*(char *)((int)this + 0x1c) != '\0') {
    *(char *)((int)this + 0x1c) = cVar1;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
LAB_00a38070: ;
  *(char *)((int)this + 0x1c) = cVar1;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a38080 @ 0x00a38080 (SporeApp(V2).c:1001103) [ci_lift, regvars, vcall_this]
char FUN_00a38080_ghidra(void *this, undefined8 param_1)
{
  int *piVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  if ((*(byte *)((int)this + 0x30) & 0x40) != 0) {
    cVar2 = '\x01';
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), param_1);
    }
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)), param_1);
      if ((cVar3 != '\0') && (cVar2 != '\0')) {
        return '\x01';
      }
      cVar2 = '\0';
    }
    return cVar2;
  }
  *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 0x40;
  piVar1 = (int *)((int)this + -4);
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x70))((void *)(piVar4), piVar1);
    *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 2;
  }
  (**(code **)*piVar1)((void *)(piVar1));
  *(undefined4 *)((int)this + 0xde8) = 0;
  *(undefined4 *)((int)this + 0xde4) = 0;
  *(undefined4 *)((int)this + 0xdec) = 0;
  *(undefined4 *)((int)this + 0xdf4) = 0;
  *(undefined4 *)((int)this + 0xdf0) = 0;
  *(undefined4 *)((int)this + 0xdf8) = 0;
  *(undefined4 *)((int)this + 0xe00) = 0;
  *(undefined4 *)((int)this + 0xdfc) = 0;
  *(undefined4 *)((int)this + 0xe04) = 0;
  *(undefined4 *)((int)this + 0xe0c) = 0;
  *(undefined4 *)((int)this + 0xe08) = 0;
  *(undefined4 *)((int)this + 0xe10) = 0;
  (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x49742400,0x49742400);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), unaff_ESI,unaff_retaddr),
     cVar2 == '\0')) {
    return '\0';
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)), unaff_ESI,unaff_retaddr),
     cVar2 == '\0')) {
    return '\0';
  }
  return '\x01';
}

// FUN_00a381d0 @ 0x00a381d0 (SporeApp(V2).c:1001163) [regvars, vcall_this]
uint FUN_00a381d0(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x30) & 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x38))((void *)(*(int *)(param_1 + 0xc)), 0);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
    (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)), 0);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x3a129ee,*(undefined4 *)(param_1 + 0x14),0,0,0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x3a129ee,*(undefined4 *)(param_1 + 0x18),0,0,0);
  }
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffffffbf;
  if ((*(byte *)(param_1 + 0x30) & 2) != 0) {
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffd;
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x74))((void *)(piVar1), (int *)(param_1 + -4));
  }
  uVar2 = (**(code **)(*(int *)(param_1 + -4) + 4))((void *)(param_1 + -4));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a38290 @ 0x00a38290 (SporeApp(V2).c:1001201) [vcall_this]
void FUN_00a38290(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return;
}

// FUN_00a382c0 @ 0x00a382c0 (SporeApp(V2).c:1001216) [vcall_this]
void FUN_00a382c0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return;
}

// FUN_00a383b0 @ 0x00a383b0 (SporeApp(V2).c:1001242) [regvars, vcall_this]
undefined4 FUN_00a383b0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 in_EAX;
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x34))((void *)(*(int *)((int)this + 0xc)), param_1,param_2,param_3);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x34))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a383f0 @ 0x00a383f0 (SporeApp(V2).c:1001259) [vcall_this]
void FUN_00a383f0(int param_1)
{
  FUN_00a1a9d0((void *)(param_1 + 0x54),*(int **)(param_1 + 0x34),0x1e344549);
  FUN_00a1a9d0((void *)(param_1 + 0x3b8),*(int **)(param_1 + 0x34),0x578422ba);
  FUN_00a1a9d0((void *)(param_1 + 0x71c),*(int **)(param_1 + 0x34),0x1e34454a);
  FUN_00a1a9d0((void *)(param_1 + 0xa80),*(int **)(param_1 + 0x34),0x578422b9);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x5b1939b1,param_1 + 0x44);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x2c4f23d4,param_1 + 0x48);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x5b1939b2,param_1 + 0x4c);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x2c4f23d7,param_1 + 0x50);
  return;
}

// FUN_00a38490 @ 0x00a38490 (SporeApp(V2).c:1001275) [vcall_this]
undefined4 FUN_00a38490(int param_1)
{
  char cVar1;
  
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x48))((void *)(*(int *)(param_1 + 0xc))), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x48))((void *)(*(int *)(param_1 + 0x10))), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_00a384d0 @ 0x00a384d0 (SporeApp(V2).c:1001293) [vcall_this]
void FUN_00a384d0(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(char *)((int)this + 0x20) == '\0') {
    if (*(int *)((int)this + 0x10) != 0) {
      fVar1 = FUN_00a1a110((int *)((int)this + 0x58),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xde8) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xdec));
      if ((*(float *)((int)this + 0x48) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xdec) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xdf0) = (float)fVar2 / *(float *)((int)this + 0x48);
      }
      fVar1 = FUN_00a1a110((int *)((int)this + 0x3bc),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xdf4) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xdf8));
      if ((*(float *)((int)this + 0x4c) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xdf8) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xdfc) = (float)fVar2 / *(float *)((int)this + 0x4c);
      }
      fVar5 = *(float *)((int)this + 0xdec);
      if (fVar5 != *(float *)((int)this + 0xde8)) {
        fVar3 = *(float *)((int)this + 0xde8) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xdf0) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xdec) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xdf8);
      if (fVar5 != *(float *)((int)this + 0xdf4)) {
        fVar3 = *(float *)((int)this + 0xdf4) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xdfc) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xdf8) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xdec) * *(float *)((int)this + 0x40);
      (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), 0x25df0108,fVar5,1);
      (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), 0x71bc3009,fVar5,1);
    }
    if (*(int *)((int)this + 0x14) != 0) {
      fVar1 = FUN_00a1a110((int *)((int)this + 0x720),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xe00) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xe04));
      if ((*(float *)((int)this + 0x50) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xe04) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xe08) = (float)fVar2 / *(float *)((int)this + 0x50);
      }
      fVar1 = FUN_00a1a110((int *)((int)this + 0xa84),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xe0c) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xe10));
      if ((*(float *)((int)this + 0x54) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xe10) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xe14) = (float)fVar2 / *(float *)((int)this + 0x54);
      }
      fVar5 = *(float *)((int)this + 0xe04);
      if (fVar5 != *(float *)((int)this + 0xe00)) {
        fVar3 = *(float *)((int)this + 0xe00) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xe08) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xe04) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xe10);
      if (fVar5 != *(float *)((int)this + 0xe0c)) {
        fVar3 = *(float *)((int)this + 0xe0c) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xe14) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xe10) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xe04) * *(float *)((int)this + 0x40);
      (**(code **)(**(int **)((int)this + 0x14) + 0x2c))((void *)(*(int *)((int)this + 0x14)), 0x25df0108,fVar5,1);
      (**(code **)(**(int **)((int)this + 0x14) + 0x2c))((void *)(*(int *)((int)this + 0x14)), 0x71bc3009,fVar5,1);
    }
  }
  return;
}

// FUN_00a38900 @ 0x00a38900 (SporeApp(V2).c:1001420) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00a38900_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218608();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_retaddr;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218608;
  local_c = ExceptionList;
  pvVar3 = ExceptionList;
  if (param_3 != (int *)0x0) {
    ExceptionList = &local_c;
    piVar2 = (int *)EA_Audio_GetSystemAT();
    pvVar3 = (void *)0x0;
    if (piVar2 != (int *)0x0) {
      param_3 = (int *)0x0;
      local_4 = 0;
      pvVar3 = (void *)(**(code **)(*piVar2 + 0x180))((void *)(piVar2), 0x1a527db,&param_3);
      if ((char)pvVar3 != '\0') {
        piStack_18 = param_1;
        uStack_14 = 0x1a527db;
        pvStack_10 = (void *)0x21407ee;
        (**(code **)(*param_3 + 0x28))((void *)(param_3), &piStack_18);
        (**(code **)(*param_2 + 0x38))((void *)(param_2), *(undefined4 *)((int)this + 0x38));
        (**(code **)(*param_1 + 0x24))((void *)(param_1), unaff_retaddr);
        pvVar3 = (void *)(**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
        if ((char)pvVar3 != '\0') {
          pvVar3 = (void *)(**(code **)(*param_3 + 0x10))((void *)(param_3));
          if ((char)pvVar3 != '\0') {
            (**(code **)(*param_3 + 0x3c))((void *)(param_3), (*(uint *)((int)this + 0x34) & 0x100) == 0x100);
            uVar4 = (**(code **)*param_2)((void *)(param_2));
            *piVar1 = (int)param_2;
            puStack_8 = (undefined1 *)0xffffffff;
            if (param_2 != (int *)0x0) {
              uVar4 = (**(code **)(*param_2 + 4))((void *)(param_2));
            }
            ExceptionList = pvStack_10;
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      local_4 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        pvVar3 = (void *)(**(code **)(*param_3 + 4))((void *)(param_3));
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pvVar3 & 0xffffff00;
}
#undef piStack_18
#undef uStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a38a50 @ 0x00a38a50 (SporeApp(V2).c:1001485) [ci_lift, code_label, regvars, stackref, vcall_this]
uint FUN_00a38a50_ghidra(void *this, undefined4 param_1, int *param_2)
{
  undefined4 stack0x00000000;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_4;
  
  uVar2 = (**(code **)(**(int **)((int)this + 0x34) + 0x4c))((void *)(*(int *)((int)this + 0x34)), 0x701ed91e);
  if (((char)uVar2 == '\0') || (&stack0x00000000 == &DAT_00000008)) {
    return uVar2 & 0xffffff00;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  uVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3));
  piVar3 = (int *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x14) = uVar4;
  piVar1 = (int *)*piVar3;
  if (piVar1 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = FUN_00a38900((void *)((int)this + -4),local_4,*(int **)((int)this + 0x14),piVar3);
  if ((char)uVar2 != '\0') {
    if (&stack0x00000000 == &DAT_0000000a) {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      uVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3));
      piVar3 = (int *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x18) = uVar4;
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      uVar2 = FUN_00a38900((void *)((int)this + -4),param_2,*(int **)((int)this + 0x18),piVar3);
      if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00a38b30 @ 0x00a38b30 (SporeApp(V2).c:1001530) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00a38b30_ghidra(undefined4 *param_1)
{
  extern uint LAB_012197d1();
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_012197d1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014533ec;
  param_1[1] = &PTR_LAB_014533a0;
  param_1[2] = &PTR_LAB_01453398;
  local_4 = 7;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    if ((param_1[4] != 0) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if ((param_1[5] != 0) && (piVar1 = (int *)param_1[5], piVar1 != (int *)0x0)) {
      param_1[5] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    param_1[0xd] = param_1[0xd] & 0xfffffffe;
  }
  iVar2 = param_1[0x2a1];
  if ((iVar2 != 0) && (iVar2 != param_1[0x2a5])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1c8];
  if ((iVar2 != 0) && (iVar2 != param_1[0x1cc])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xef];
  if ((iVar2 != 0) && (iVar2 != param_1[0xf3])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (iVar2 != param_1[0x1a])) {
    FUN_00f47380(iVar2);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a38c70 @ 0x00a38c70 (SporeApp(V2).c:1001592) [code_label, partial_var, regvars]
undefined4 * FUN_00a38c70(undefined4 *param_1)
{
  extern uint LAB_01219833();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01219833;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_purecall_01453e50;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_014533ec;
  param_1[1] = &PTR_LAB_014533a0;
  param_1[2] = &PTR_LAB_01453398;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_4 = 3;
  uStack_3 = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  sym_0ResponseCurve(param_1 + 0x16);
  local_4 = 4;
  sym_0ResponseCurve(param_1 + 0xef);
  local_4 = 5;
  sym_0ResponseCurve(param_1 + 0x1c8);
  local_4 = CONCAT31(uStack_3,6);
  sym_0ResponseCurve(param_1 + 0x2a1);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a38d60 @ 0x00a38d60 (SporeApp(V2).c:1001642)
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined * *)GIMG(0x166e5d8))
undefined4 * FUN_00a38d60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a38b30(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e5d8;
    DAT_0166e5d8 = this;
  }
  return this;
}
#undef DAT_0166e5d8
#define DAT_0166e5d8 (*(undefined4 * *)GIMG(0x166e5d8))

// FUN_00a38d90 @ 0x00a38d90 (SporeApp(V2).c:1001655)
undefined4 * FUN_00a38d90(undefined4 *param_1)
{
  FUN_00a12d80(param_1);
  *param_1 = &PTR_FUN_01453460;
  param_1[1] = &PTR_LAB_01453454;
  param_1[2] = &PTR_LAB_01453450;
  param_1[0x380] = 0;
  param_1[0x381] = 0;
  return param_1;
}

// FUN_00a38ea0 @ 0x00a38ea0 (SporeApp(V2).c:1001669) [ci_lift]
bool FUN_00a38ea0_ghidra(int *param_1)
{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00a13300(param_1);
  if (!bVar1) {
    return false;
  }
  iVar2 = FUN_00a34230(param_1 + 0xe3,0x56754d31);
  param_1[0x380] = iVar2;
  return true;
}

// FUN_00a38f30 @ 0x00a38f30 (SporeApp(V2).c:1001686) [global_type_by_use]
undefined4 * FUN_00a38f30(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0xe08) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e61c;
    if (DAT_0166e61c != (undefined4 *)0x0) {
      DAT_0166e61c = (undefined4 *)*DAT_0166e61c;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e60c,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a38f70 @ 0x00a38f70 (SporeApp(V2).c:1001709)
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined * *)GIMG(0x166e61c))
void FUN_00a38f70(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0xe08) {
      *param_1 = DAT_0166e61c;
      DAT_0166e61c = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined4 * *)GIMG(0x166e61c))

// FUN_00a38fb0 @ 0x00a38fb0 (SporeApp(V2).c:1001725)
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined * *)GIMG(0x166e61c))
int * FUN_00a38fb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a12ad0(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166e61c;
    DAT_0166e61c = this;
  }
  return this;
}
#undef DAT_0166e61c
#define DAT_0166e61c (*(undefined4 * *)GIMG(0x166e61c))

// ConvertStringToMaskBit @ 0x00a390d0 (SporeApp(V2).c:1001738) [code_label]
int ConvertStringToMaskBit(byte *param_1)
{
  extern uint LAB_00a39100();
  extern uint LAB_00a39140();
  extern uint LAB_00a39180();
  extern uint LAB_00a391c0();
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pcVar2 = "foottype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a39100: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a39105;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a39100;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a39105: ;
  if (iVar3 == 0) {
    return 2;
  }
  pcVar2 = "epicfoottype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a39140: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a39145;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a39140;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a39145: ;
  if (iVar3 == 0) {
    return 4;
  }
  pcVar2 = "mouthtype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a39180: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a39185;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a39180;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a39185: ;
  if (iVar3 == 0) {
    return 8;
  }
  pcVar2 = "surfacetype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a391c0: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a391c5;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a391c0;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a391c5: ;
  if (iVar3 == 0) {
    return 0x10;
  }
  pcVar2 = "alias";
  while( true ) {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *param_1;
    if (bVar1 != *param_1) break;
    if (bVar1 == 0) {
      return 0x20;
    }
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < param_1[1];
    if (bVar1 != param_1[1]) break;
    pcVar2 = pcVar2 + 2;
    param_1 = param_1 + 2;
    if (bVar1 == 0) {
      return 0x20;
    }
  }
  return (-(uint)(1 - bVar5 != (uint)(bVar5 != 0)) & 0xffffffe0) + 0x20;
}

// FUN_00a39220 @ 0x00a39220 (SporeApp(V2).c:1001857) [vcall_this]
void FUN_00a39220(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a3922b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 0x18))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00a39230 @ 0x00a39230 (SporeApp(V2).c:1001871) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a39230_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  local_4 = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    ExceptionList = &local_c;
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// SP_Audio_cEventModifier_RemoveAllEventModifiers @ 0x00a39310 (SporeApp(V2).c:1001892) [vcall_this]
void SP_Audio_cEventModifier_RemoveAllEventModifiers(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar3 + iVar1) != 0) {
      piVar2 = *(int **)(iVar1 + iVar3);
      *(undefined4 *)(iVar1 + iVar3) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x18);
  return;
}

// FUN_00a39350 @ 0x00a39350 (SporeApp(V2).c:1001915) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a39350_ghidra(void *param_1, uint param_2, byte *param_3)
{
  GHIDRA_FRAME(0xf0);
  undefined4 stack0xfffffeeb;
  undefined4 stack0xfffffefc;
  undefined4 stack0xffffff08;
  undefined4 stack0xffffff0c;
  byte bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  int unaff_EBP;
  int iVar12;
  int *piVar13;
#define acStack_ec GHIDRA_FARR(char, [4], 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define aiStack_e0 GHIDRA_FARR(int, [5], 0xe0)
#define local_cc GHIDRA_FARR(char, [180], 0xcc)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar11 = param_2 | 0x20;
  if (*param_3 == 0x76) {
    uVar11 = param_2 | 0x28;
  }
  local_4 = 0;
  strncpy(local_cc,(char *)param_3,200);
  iVar12 = 1;
  do {
    if ((*(int *)(*(int *)((int)local_e8 + 8) + iVar12 * 4) != 0) &&
       ((uVar11 >> ((byte)iVar12 & 0x1f) & 1) != 0)) {
      (**(code **)(**(int **)(*(int *)((int)local_e8 + 8) + iVar12 * 4) + 0xc))((void *)(*(int *)(*(int *)((int)local_e8 + 8) + iVar12 * 4)));
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 6);
  if ((uVar11 & 8) != 0) {
    piVar5 = (int *)EA_Audio_GetSystemAT();
    uVar6 = EA_Hash_FNV1_String8(param_3,0x811c9dc5,1);
    piVar13 = aiStack_e0;
    cVar3 = (**(code **)(*piVar5 + 0x178))((void *)(piVar5));
    if ((cVar3 == '\0') &&
       (((uVar7 = FUN_00a0fab0(param_1,0x39fb001,aiStack_e0), (char)uVar7 == '\0' ||
         (aiStack_e0[0] == 0)) &&
        (uVar7 = FUN_00a0fab0(param_1,0x39f9e01,&iStack_e4), (char)uVar7 != '\0')))) {
      pbVar8 = param_3;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar1 != 0);
      if (('`' < (char)param_3[(int)(pbVar8 + (-3 - (int)(param_3 + 1)))]) &&
         ((char)param_3[(int)(pbVar8 + (-3 - (int)(param_3 + 1)))] < 'e')) {
        param_3[(int)(pbVar8 + (-3 - (int)(param_3 + 1)))] = 0x78;
      }
      if (iStack_e4 != 1) {
        EA_Hash_FNV1_String8(param_3,0x811c9dc5,1);
        cVar3 = (**(code **)(*piVar5 + 0x178))((void *)(piVar5));
        if (cVar3 == '\0') {
          cVar3 = (**(code **)(*piVar5 + 0x100))((void *)(piVar5));
          if ((cVar3 != '\0') && (local_e8 != 0.0)) {
            piVar9 = &iStack_e4;
            iVar12 = (int)param_3 - (int)piVar9;
            do {
              iVar2 = *piVar9;
              *(char *)((int)piVar9 + iVar12) = (char)iVar2;
              piVar9 = (int *)((int)piVar9 + 1);
            } while ((char)iVar2 != '\0');
            FUN_00a0fcf0(param_1,0x39f9e01,1);
            FUN_00a39350(param_1,uVar11,param_3);
            FUN_00a0fcf0(param_1,0x39f9e01,unaff_EBP);
          }
          uVar11 = EA_Hash_FNV1_String8(param_3,0x811c9dc5,1);
          cVar3 = (char)((uint)&stack0xffffff08 >> 0x18);
          cVar4 = (**(code **)(*piVar5 + 0x178))((void *)(piVar5), uVar11);
          if (((cVar4 == '\0') &&
              (uVar7 = FUN_00a0fab0(param_1,0x39f9e08,(int *)&stack0xfffffefc), (char)uVar7 != '\0')
              ) && (4 < uVar6)) {
            pcVar10 = acStack_ec;
            iVar12 = (int)param_3 - (int)pcVar10;
            do {
              cVar4 = *pcVar10;
              pcVar10[iVar12] = cVar4;
              pcVar10 = pcVar10 + 1;
            } while (cVar4 != '\0');
            FUN_00a0fcf0(param_1,0x39f9e08,0);
            FUN_00a39350(param_1,uStack_18,param_3);
            FUN_00a0fcf0(param_1,0x39f9e08,uVar6);
            uVar7 = FUN_00571cf0(param_3);
            cVar4 = (**(code **)(*piVar5 + 0x138))((void *)(piVar5), uVar7,&stack0xffffff0c,0x21407ee);
            if (((cVar4 != '\0') &&
                (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x9ef6a6ff,&stack0xfffffeeb), cVar4 != '\0')
                ) && (cVar3 != '\0')) {
              return;
            }
            pcVar10 = &stack0xffffff08;
            do {
              cVar3 = *pcVar10;
              pcVar10[iVar12] = cVar3;
              pcVar10 = pcVar10 + 1;
            } while (cVar3 != '\0');
          }
        }
      }
    }
  }
  return;
}
#undef acStack_ec
#undef local_e8
#undef iStack_e4
#undef aiStack_e0
#undef local_cc
#undef uStack_18
#undef local_4

// FUN_00a39710 @ 0x00a39710 (SporeApp(V2).c:1002028) [code_label, regvars]
void FUN_00a39710(undefined4 *param_1)
{
  extern uint LAB_01219853();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219853;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01453580;
  local_4 = 1;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[10]);
  if (param_1[2] != 0) {
    FUN_00f47380(param_1[2]);
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a39770 @ 0x00a39770 (SporeApp(V2).c:1002051) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_00a39770_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01214818();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  iVar1 = param_1[0x7a7];
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, iVar1 != param_1[0x7ab])) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6ce];
  if ((iVar1 != 0) && (iVar1 != param_1[0x6d2])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5f5];
  if ((iVar1 != 0) && (iVar1 != param_1[0x5f9])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x51c];
  if ((iVar1 != 0) && (iVar1 != param_1[0x520])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x443];
  if ((iVar1 != 0) && (iVar1 != param_1[0x447])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x36a];
  if ((iVar1 != 0) && (iVar1 != param_1[0x36e])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x291];
  if ((iVar1 != 0) && (iVar1 != param_1[0x295])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1b8];
  if ((iVar1 != 0) && (iVar1 != param_1[0x1bc])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xdf];
  if ((iVar1 != 0) && (iVar1 != param_1[0xe3])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (iVar1 != param_1[10])) {
    FUN_00f47380(iVar1);
  }
  local_4 = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a398d0 @ 0x00a398d0 (SporeApp(V2).c:1002115)
void FUN_00a398d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01453580;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar1 = param_1 + 8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *puVar1 = puVar1;
  param_1[9] = puVar1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  return;
}

// FUN_00a39910 @ 0x00a39910 (SporeApp(V2).c:1002139)
undefined4 * FUN_00a39910(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a39710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// sym_0cEventModifierPrimitiveFootTypeBase @ 0x00a39930 (SporeApp(V2).c:1002151) [code_label, regvars]
undefined4 * sym_0cEventModifierPrimitiveFootTypeBase(void *this, byte *param_1)
{
  extern uint LAB_012198e3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012198e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_0cEventModifierPrimitive(this,param_1);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0145358c;
  sym_0ResponseCurve((int *)((int)this + 0x18));
  GHIDRA_PART(uchar, local_4, 0) = 1;
  sym_0ResponseCurve((int *)((int)this + 0x37c));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_0ResponseCurve((int *)((int)this + 0x6e0));
  GHIDRA_PART(uchar, local_4, 0) = 3;
  sym_0ResponseCurve((int *)((int)this + 0xa44));
  GHIDRA_PART(uchar, local_4, 0) = 4;
  sym_0ResponseCurve((int *)((int)this + 0xda8));
  GHIDRA_PART(uchar, local_4, 0) = 5;
  sym_0ResponseCurve((int *)((int)this + 0x110c));
  GHIDRA_PART(uchar, local_4, 0) = 6;
  sym_0ResponseCurve((int *)((int)this + 0x1470));
  GHIDRA_PART(uchar, local_4, 0) = 7;
  sym_0ResponseCurve((int *)((int)this + 0x17d4));
  GHIDRA_PART(uchar, local_4, 0) = 8;
  sym_0ResponseCurve((int *)((int)this + 0x1b38));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
  sym_0ResponseCurve((int *)((int)this + 0x1e9c));
  ExceptionList = local_c;
  return this;
}

// FUN_00a39a20 @ 0x00a39a20 (SporeApp(V2).c:1002190)
undefined4 * FUN_00a39a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a39770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// DoInsertValues_3edb80 @ 0x00a39a40 (SporeApp(V2).c:1002202)
void DoInsertValues_3edb80(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"EASTL",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00a39c20 @ 0x00a39c20 (SporeApp(V2).c:1002299)
void FUN_00a39c20(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x14);
        if ((1 < *(int *)(iVar3 + 0xc) - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00a39c80 @ 0x00a39c80 (SporeApp(V2).c:1002329)
undefined4 FUN_00a39c80(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  
  SP_Audio_cEventModifier_RemoveAllEventModifiers(param_1);
  _Src = *(void **)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 8);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x28));
  iVar1 = param_1 + 0x20;
  *(int *)(param_1 + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return 1;
}

// LoadEventModifiersMap @ 0x00a39ce0 (SporeApp(V2).c:1002353) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_015535ac
#define DAT_015535ac (*(int *)GIMG(0x15535ac))
uint LoadEventModifiersMap_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01219900();
  undefined4 stack0xffffffa8;
  undefined4 ****ppppuVar1;
  undefined4 ****ppppuVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *unaff_ESI;
  byte *pbVar10;
  int *unaff_EDI;
  int **ppiVar11;
  int *piVar12;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define pbStack_4c GHIDRA_FVAR(byte *, 0x4c)
#define pbStack_48 GHIDRA_FVAR(byte *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define pppuStack_30 GHIDRA_FVAR(undefined4 ***, 0x30)
#define pppuStack_2c GHIDRA_FVAR(undefined4 ***, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219900;
  pvStack_c = ExceptionList;
  local_50 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_40 = param_1;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  piVar12 = local_50;
  if (local_50 != (int *)0x0) {
    local_50 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  ppiVar11 = &local_50;
  uVar4 = (**(code **)(*piVar3 + 0x138))((void *)(piVar3), DAT_015535ac,ppiVar11,0x21407ee);
  if ((char)uVar4 != '\0') {
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x28));
    iVar8 = param_1 + 0x20;
    *(int *)iVar8 = iVar8;
    *(int *)(param_1 + 0x24) = iVar8;
    pppuStack_30 = &pppuStack_30;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    pvStack_20 = (void *)0x0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),1);
    pppuStack_2c = pppuStack_30;
    (**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), &piStack_34,1);
    piVar12 = piStack_34;
    if (piStack_34 != &iStack_38) {
      do {
        uVar4 = 0;
        local_50 = (int *)piVar12[4];
        (*(code *)(*ppiVar11)[7])((void *)(ppiVar11), local_50,&stack0xffffffa8);
        if (*(short *)((int)unaff_ESI + 0x12) == 0x13) {
          if ((*(ushort *)(unaff_ESI + 4) & 0x30) == 0) {
            iVar8 = 1;
            puVar9 = unaff_ESI;
          }
          else {
            iVar8 = unaff_ESI[2];
            puVar9 = (undefined4 *)*unaff_ESI;
          }
          if (0 < iVar8) {
            do {
              ConvertToString8(&pbStack_4c,puVar9);
              puVar9 = puVar9 + 4;
              pbVar10 = pbStack_4c;
              if (pbStack_4c < pbStack_48) {
                do {
                  iVar5 = tolower((uint)*pbVar10);
                  *pbVar10 = (byte)iVar5;
                  pbVar10 = pbVar10 + 1;
                } while (pbVar10 < pbStack_48);
              }
              pbVar10 = pbStack_4c;
              uVar6 = ConvertStringToMaskBit(pbStack_4c);
              uVar4 = uVar4 | uVar6;
              if ((1 < iStack_44 - (int)pbVar10) && (pbVar10 != (byte *)0x0)) {
                FUN_00f47380((int)pbVar10);
              }
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          puVar7 = (uint *)A_map_3ede70((void *)(param_1 + 0x1c),(uint *)&local_50);
          *puVar7 = uVar4;
        }
        piStack_34 = eastl_RBTreeIncrement(piVar12);
        piVar12 = piStack_34;
      } while (piStack_34 != &iStack_38);
    }
    pvStack_18 = (void *)((uint)pvStack_18 & 0xffffff00);
    ppppuVar2 = (undefined4 ****)pppuStack_30;
    while (ppppuVar2 != (undefined4 ****)0x0) {
      sym_1_DoNukeSubtree_12a3b0(*ppppuVar2);
      ppppuVar1 = (undefined4 ****)ppppuVar2[1];
      piStack_34 = (int *)FUN_00f47380((int)ppppuVar2);
      ppppuVar2 = ppppuVar1;
    }
    pvStack_18 = (void *)0xffffffff;
    if (ppiVar11 != (int **)0x0) {
      piStack_34 = (int *)(*(code *)(*ppiVar11)[1])((void *)(ppiVar11));
    }
    ExceptionList = pvStack_20;
    return CONCAT31((int3)((uint)piStack_34 >> 8),1);
  }
  uStack_10 = 0xffffffff;
  if (unaff_EDI != (int *)0x0) {
    uVar4 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  ExceptionList = pvStack_18;
  return uVar4 & 0xffffff00;
}
#undef local_50
#undef pbStack_4c
#undef pbStack_48
#undef iStack_44
#undef local_40
#undef iStack_38
#undef piStack_34
#undef pppuStack_30
#undef pppuStack_2c
#undef uStack_28
#undef uStack_24
#undef pvStack_20
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015535ac
#define DAT_015535ac (*(undefined4 *)GIMG(0x15535ac))

// resize_3ee190 @ 0x00a39f30 (SporeApp(V2).c:1002485)
void resize_3ee190(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    DoInsertValues_3edb80(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00a39f90 @ 0x00a39f90 (SporeApp(V2).c:1002508) [ci_lift, vcall_this]
#undef DAT_015535ac
#define DAT_015535ac (*(int *)GIMG(0x15535ac))
void FUN_00a39f90_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (((*param_1 == DAT_015535ac) && (param_1[1] == DAT_015535b0)) && (param_1[2] == DAT_015535b4))
  {
    LoadEventModifiersMap((int)this);
  }
  iVar2 = 0;
  do {
    piVar1 = (int *)(*(int *)((int)this + 8) + iVar2);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1), param_1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x18);
  return;
}
#undef DAT_015535ac
#define DAT_015535ac (*(undefined4 *)GIMG(0x15535ac))

// FUN_00a39ff0 @ 0x00a39ff0 (SporeApp(V2).c:1002531) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a39ff0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01219920();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219920;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00e4b990((undefined4 *)param_1[9]);
  local_4 = 1;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a3a050 @ 0x00a3a050 (SporeApp(V2).c:1002554)
undefined4 * FUN_00a3a050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a39ff0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// sym_0cEventModifierPrimitiveMouthType @ 0x00a3a070 (SporeApp(V2).c:1002566) [code_label, regvars]
undefined4 * sym_0cEventModifierPrimitiveMouthType(void *this, byte *param_1)
{
  extern uint LAB_01219938();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_0cEventModifierPrimitive(this,param_1);
  *(undefined ***)this = &PTR_FUN_01453608;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x40000000;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x20) = 1;
  *(undefined4 **)((int)this + 0x1c) = &DAT_0154df28;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3a0e0 @ 0x00a3a0e0 (SporeApp(V2).c:1002591) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a3a0e0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a39c20(param_1[7],param_1[8]);
  param_1[9] = 0;
  if (1 < (uint)param_1[8]) {
    FUN_00f47380(param_1[7]);
  }
  local_4 = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a3a160 @ 0x00a3a160 (SporeApp(V2).c:1002618)
undefined4 * FUN_00a3a160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a3a0e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// Init_3ee580 @ 0x00a3a180 (SporeApp(V2).c:1002630) [ci_lift, code_label, regvars, vcall_this]
undefined4 Init_3ee580_ghidra(int param_1)
{
  extern uint LAB_012199da();
  int *this;
  char cVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012199da;
  pvStack_c = ExceptionList;
  this = (int *)(param_1 + 8);
  ExceptionList = &pvStack_c;
  resize_3ee190(this,6);
  LoadEventModifiersMap(param_1);
  local_4 = 0;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x2200,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitiveFootTypeBase(piVar2,(byte *)"footsteps");
    *piVar2 = (int)&PTR_FUN_014535ac;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar5 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    piVar5 = piVar2;
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  if ((*(int *)(*this + 4) == 0) && (cVar1 = (**(code **)(*piVar5 + 4))((void *)(piVar5)), cVar1 != '\0')) {
    *(int **)(*this + 4) = piVar5;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x2200,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitiveFootTypeBase(piVar2,(byte *)"epicfootsteps");
    *piVar2 = (int)&PTR_FUN_014535cc;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar4 = piVar5;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar4 = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    }
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  if ((*(int *)(*this + 8) == 0) && (cVar1 = (**(code **)(*piVar4 + 4))((void *)(piVar4)), cVar1 != '\0')) {
    *(int **)(*this + 8) = piVar4;
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = sym_0cEventModifierPrimitiveMouthType(this_00,(byte *)"mouthtype");
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar5 = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    }
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  if ((*(int *)(*this + 0xc) == 0) && (cVar1 = (**(code **)(*piVar5 + 4))((void *)(piVar5)), cVar1 != '\0')) {
    *(int **)(*this + 0xc) = piVar5;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitive(piVar2,(byte *)"surfacetype");
    *piVar2 = (int)&PTR_FUN_01453564;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar4 = piVar5;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar4 = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    }
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  if ((*(int *)(*this + 0x10) == 0) && (cVar1 = (**(code **)(*piVar4 + 4))((void *)(piVar4)), cVar1 != '\0')) {
    *(int **)(*this + 0x10) = piVar4;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitive(piVar2,(byte *)"alias");
    *piVar2 = (int)&PTR_FUN_014535ec;
    piVar5 = piVar2 + 7;
    piVar2[8] = 0;
    piVar2[9] = 0;
    piVar2[10] = 0;
    *piVar5 = (int)piVar5;
    piVar2[8] = (int)piVar5;
    piVar2[9] = 0;
    *(undefined1 *)(piVar2 + 10) = 0;
    piVar2[0xb] = 0;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar5 = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    }
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  if ((*(int *)(*this + 0x14) == 0) && (cVar1 = (**(code **)(*piVar5 + 4))((void *)(piVar5)), cVar1 != '\0')) {
    *(int **)(*this + 0x14) = piVar5;
  }
  local_4 = 0xffffffff;
  uVar3 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a3a4b0 @ 0x00a3a4b0 (SporeApp(V2).c:1002783) [vcall_this]
undefined4 FUN_00a3a4b0(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1), param_1 + 2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// Append_408270 @ 0x00a3a4c0 (SporeApp(V2).c:1002794)
void Append_408270(char *param_1, int param_2, char *param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar4 = 1;
  if (pcVar2 + ((uint)param_4 - (int)(param_3 + 1)) == (char *)0x0) {
    iVar4 = iVar3;
  }
  if (iVar4 < param_2) {
    if (param_4 != 0) {
      param_1[iVar3] = '_';
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 - (int)param_3;
    do {
      cVar1 = *param_3;
      param_3[(int)(param_1 + iVar3)] = cVar1;
      param_3 = param_3 + 1;
    } while (cVar1 != '\0');
  }
  return;
}

// sym_0cEventModifierPrimitive @ 0x00a3a530 (SporeApp(V2).c:1002834) [code_label, regvars]
undefined4 * sym_0cEventModifierPrimitive(void *this, byte *param_1)
{
  extern uint LAB_01214818();
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_01453690;
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  *(uint *)((int)this + 8) = uVar1;
  *(undefined4 *)((int)this + 0xc) = 0x2b9f662;
  *(undefined4 *)((int)this + 0x10) = 0x21407ee;
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3a5b0 @ 0x00a3a5b0 (SporeApp(V2).c:1002859) [code_label, regvars, vcall_this]
undefined4 * FUN_00a3a5b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01214818();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_00a3a610 @ 0x00a3a610 (SporeApp(V2).c:1002884) [vcall_this]
uint FUN_00a3a610(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (((*param_1 == *(int *)((int)this + 8)) && (param_1[1] == *(int *)((int)this + 0xc))) &&
     (param_1 = (int *)param_1[2], param_1 == *(int **)((int)this + 0x10))) {
    piVar2 = (int *)EA_Audio_GetSystemAT();
    piVar1 = *(int **)((int)this + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = (**(code **)(*piVar2 + 0x138))
                      ((void *)(piVar2), *(undefined4 *)((int)this + 8),(undefined4 *)((int)this + 0x14),0x21407ee);
    return uVar3;
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_00a3a6d0 @ 0x00a3a6d0 (SporeApp(V2).c:1002908) [code_label, regvars]
int FUN_00a3a6d0(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x24,"EASTL",0);
  local_4 = 0;
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    FUN_00b20b90((void *)(iVar1 + 0x10),param_1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00a3a740 @ 0x00a3a740 (SporeApp(V2).c:1002931)
void FUN_00a3a740(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_00a3a6d0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00a3a7a0 @ 0x00a3a7a0 (SporeApp(V2).c:1002954) [ci_lift, unknown_ret]
undefined4 FUN_00a3a7a0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_00a3a6d0(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_00a3a6d0(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a3a8b0 @ 0x00a3a8b0 (SporeApp(V2).c:1003016) [ci_lift, frame]
undefined4 * FUN_00a3a8b0_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_00a3a974;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_00a3a6d0(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_00a3a974: ;
      FUN_00a3a7a0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00a3a740(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_00a3a6d0(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00a3a9a0 @ 0x00a3a9a0 (SporeApp(V2).c:1003060) [ci_lift, code_label, frame, regvars]
int * FUN_00a3a9a0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219a00();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219a00;
  local_c = ExceptionList;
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
    local_30 = &_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bad;
    local_4 = 0;
    ExceptionList = &local_c;
    puVar3 = FUN_00b209f0(local_20,param_1,&local_30);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00a3a8b0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((1 < local_14 - local_1c) && (local_1c != 0)) {
      FUN_00f47380(local_1c);
    }
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3aa80 @ 0x00a3aa80 (SporeApp(V2).c:1003115) [code_label, frame, regvars, vcall_this]
uint FUN_00a3aa80(void *this, int ****param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01219a20();
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *_Dst;
  undefined **this_00;
  char *pcVar6;
#define pppiStack_3c GHIDRA_FVAR(int ***, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define pcStack_34 GHIDRA_FVAR(char *, 0x34)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define local_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(int ******, 0x24)
#define local_20 GHIDRA_FVAR(int ******, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219a20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = FUN_00a3a610(this,(int *)param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = 0;
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      local_24 = (int ******)&local_24;
      local_1c = (undefined4 *)0x0;
      local_18 = 0;
      local_14 = 0;
      local_4 = 0;
      local_20 = local_24;
      (**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)), local_28,1);
      param_1 = (int ****)local_20;
      if ((int *******)local_20 != &local_24) {
        do {
          pppiStack_3c = param_1[4];
          pcVar4 = (char *)(**(code **)(**(int **)((int)this + 0x14) + 0x40))((void *)(*(int *)((int)this + 0x14)), pppiStack_3c);
          if (pcVar4 != (char *)0x0) {
            pcVar5 = pcVar4;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            pcVar6 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
            if (pcVar6 < (char *)0x2) {
              _Dst = &_Src_01667bac;
              pcVar6 = &DAT_01667bad;
            }
            else {
              _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar6,"EASTL",0);
              pcVar6 = pcVar6 + (int)_Dst;
            }
            puStack_38 = _Dst;
            pcStack_30 = pcVar6;
            memcpy(_Dst,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))))
                  );
            pcVar4 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + (int)_Dst;
            *pcVar4 = '\0';
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            pcStack_34 = pcVar4;
            this_00 = (undefined **)FUN_00a3a9a0((void *)((int)this + 0x18),(uint *)&pppiStack_3c);
            if (&puStack_38 != this_00) {
              FUN_00454cb0(this_00,_Dst,pcVar4);
            }
            local_4 = local_4 & 0xffffff00;
            if ((1 < (int)pcVar6 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
              FUN_00f47380((int)_Dst);
            }
          }
          param_1 = (int ****)eastl_RBTreeIncrement((int *)param_1);
        } while ((int *******)param_1 != &local_24);
      }
      local_4 = 0xffffffff;
      uVar3 = sym_1_DoNukeSubtree_12a3b0(local_1c);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  ExceptionList = local_c;
  return uVar2;
}
#undef pppiStack_3c
#undef puStack_38
#undef pcStack_34
#undef pcStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3ac40 @ 0x00a3ac40 (SporeApp(V2).c:1003207) [frame, vcall_this]
void FUN_00a3ac40(void *this, char *param_1, void *param_2, undefined4 param_3, char *param_4, double param_5_)
{
  GHIDRA_FRAME(0x30);
  float param_5 = (float)param_5_;
  float fVar1;
  void *this_00;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  float10 fVar6;
  float10 fVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define abStack_20 GHIDRA_FARR(byte, [4], 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = param_2;
  local_2c = 0;
  uVar3 = FUN_00a0fab0(param_2,0x48def6d,&local_2c);
  if (((char)uVar3 == '\0') || (local_2c == 0)) {
    FUN_00a0fab0(this_00,0x39fa0ab,(int *)&local_24);
    piVar4 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar4 + 0xec))((void *)(piVar4), local_24);
  }
  fVar1 = param_5;
  pcVar2 = param_4;
  if (param_1 == (char *)0x0) {
    param_1 = PTR_DAT_0155362c;
  }
  Append_408270(param_4,(int)param_5,param_1,1);
  FUN_00a0fab0(this_00,0x39fa0b1,(int *)abStack_20);
  pcVar5 = "l";
  if ((abStack_20[0] & 1) == 0) {
    pcVar5 = "r";
  }
  Append_408270(pcVar2,(int)fVar1,pcVar5,1);
  EA_Audio_GetSystemAT();
  FUN_00a0fab0(this_00,0x39fa0b8,&iStack_1c);
  FUN_00a0fa70(this_00,0x39fa0be,(int *)&param_2);
  FUN_00a0fa70(this_00,0x39fa0c4,(int *)&fStack_30);
  FUN_00a0fa70(this_00,0x39fa0ca,(int *)&fStack_28);
  FUN_00a0fa70(this_00,0x39fa0cf,(int *)&fStack_18);
  fVar1 = (float)iStack_1c;
  if (iStack_1c < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar6 = FUN_00a1a110((int *)((int)this + 0x18),fVar1);
  fStack_10 = (float)fVar6;
  fVar6 = FUN_00a1a110((int *)((int)this + 0x6e0),ghidra_p2f((void *)(param_2)));
  fStack_14 = (float)fVar6;
  fVar6 = FUN_00a1a110((int *)((int)this + 0xa44),fStack_30);
  local_24 = (float)fVar6;
  fVar6 = FUN_00a1a110((int *)((int)this + 0x37c),fStack_18);
  fVar7 = FUN_00a1a110((int *)((int)this + 0xda8),fStack_28);
  param_4 = (char *)ghidra_f2p((float)fVar7);
  fVar7 = FUN_00a1a110((int *)((int)this + 0x17d4),fStack_28);
  fStack_4 = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x1b38),ghidra_p2f((void *)(param_2)));
  fStack_8 = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x1e9c),fStack_30);
  fStack_c = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x110c),ghidra_p2f((void *)(param_2)));
  param_5 = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x1470),fStack_30);
  param_5 = (float)(fVar7 * (float10)param_5);
  FUN_00a0fd30(this_00,0x25df0108,
               (int)(ghidra_p2f((void *)(param_4)) * (float)fVar6 * local_24 * fStack_14 * fStack_10));
  FUN_00a0fd30(this_00,0x71bc3009,(int)param_5);
  FUN_00a0fd30(this_00,-0x5d9589a1,(int)(fStack_c * fStack_8 * fStack_4));
  return;
}
#undef fStack_30
#undef local_2c
#undef fStack_28
#undef local_24
#undef abStack_20
#undef iStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00a3b210 @ 0x00a3b210 (SporeApp(V2).c:1003290)
void FUN_00a3b210(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[5];
        puVar1[5] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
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

// FUN_00a3b2c0 @ 0x00a3b2c0 (SporeApp(V2).c:1003327) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00a3b2c0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a3b2f9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[5]
      ) {
    if (*param_2 == *local_8) goto LAB_00a3b2f9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a3b2f9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a3b320 @ 0x00a3b320 (SporeApp(V2).c:1003352) [code_label, regvars]
void * FUN_00a3b320(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00b20b90(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3b3a0 @ 0x00a3b3a0 (SporeApp(V2).c:1003376) [code_label, frame, vcall_this]
void FUN_00a3b3a0(void *this, void *param_1, undefined4 param_2, char *param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a3b4a7();
  void *this_00;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = (int *)EA_Audio_GetSystemAT();
  this_00 = param_1;
  uVar4 = FUN_00a0fab0(param_1,0x39fb001,(int *)&local_1c);
  if (((char)uVar4 != '\0') && (local_1c != 0)) {
    FUN_00a3b2c0((void *)((int)this + 0x18),&local_10,&local_1c);
    if (*(uint *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20) * 4) == local_10) {
      return;
    }
    Append_408270(param_3,param_4,*(char **)(local_10 + 4),1);
    return;
  }
  FUN_00a0fab0(this_00,0x39f9e01,(int *)&param_1);
  if (param_1 == (void *)0x0) {
    return;
  }
  local_20 = 0;
  FUN_00a0fab0(this_00,0x39f9e08,(int *)&local_20);
  if (param_1 == &DAT_00000001) {
    local_10 = 0x156573c3;
    if (4 < local_20) goto LAB_00a3b4a7;
  }
  else {
    if (local_20 < 6) {
      if (local_20 < 5) {
        pcVar5 = (char *)(**(code **)(*piVar3 + 0xec))((void *)(piVar3), param_1);
      }
      else {
        FUN_00a3b2c0((void *)((int)this + 0x18),&local_10,(uint *)&param_1);
        if (*(uint *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20) * 4) == local_10) {
          return;
        }
        pcVar5 = *(char **)(local_10 + 4);
      }
      goto LAB_00a3b4de;
    }
LAB_00a3b4a7: ;
    local_10 = 0xb65639d;
  }
  piVar3 = (int *)FUN_00a3b2c0((void *)((int)this + 0x18),local_8,&local_10);
  local_c = piVar3[1];
  if (*(int *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20) * 4) == *piVar3) {
    return;
  }
  pcVar5 = *(char **)(*piVar3 + 4);
LAB_00a3b4de: ;
  iVar2 = param_4;
  pcVar1 = param_3;
  if (pcVar5 != (char *)0x0) {
    Append_408270(param_3,param_4,pcVar5,0);
    if (local_20 < 5) {
      pcVar5 = "Cr";
    }
    else {
      pcVar5 = "In";
    }
    Append_408270(pcVar1,iVar2,pcVar5,0);
    iStack_18 = 1;
    uVar4 = FUN_00a0fab0(this_00,0x44d63a2,&iStack_18);
    if (((char)uVar4 != '\0') && (iStack_18 == 0)) {
      *pcVar1 = 'b';
    }
    iStack_14 = 0;
    uVar4 = FUN_00a0fab0(this_00,0x48def6d,&iStack_14);
    if (((char)uVar4 != '\0') && (iStack_14 != 0)) {
      *pcVar1 = 'e';
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef iStack_18
#undef iStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a3b580 @ 0x00a3b580 (SporeApp(V2).c:1003465) [frame]
void FUN_00a3b580(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_00a3b320(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00a3b210(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[5];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00a3b640 @ 0x00a3b640 (SporeApp(V2).c:1003512) [code_label, frame, regvars]
int FUN_00a3b640(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01219a00();
  uint *puVar1;
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219a00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3b2c0(this,local_3c,param_1);
  if (local_3c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_3c[0] + 4;
  }
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bad;
  local_4 = 0;
  puVar1 = FUN_00b209f0(local_20,param_1,&local_30);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a3b580(this,local_3c,puVar1);
  if ((1 < local_14 - local_1c) && (local_1c != 0)) {
    FUN_00f47380(local_1c);
  }
  ExceptionList = local_c;
  return local_3c[0] + 4;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
