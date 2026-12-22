/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a33dc0 @ 0x00a33dc0 (SporeApp(V2).c:997673) [code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
int FUN_00a33dc0(int param_1)
{
  extern uint LAB_00a33e5f();
  extern uint LAB_01219558();
  void *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184);
  iVar1 = iVar2 * 0x38e38e39;
  iVar2 = iVar2 / 0x24;
  if (iVar2 != 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
    if (DAT_016e61a8 != 0) {
      ExceptionList = &local_c;
      iVar1 = FUN_0112c600(DAT_016e61a8);
    }
    local_4 = 0;
    if (0 < iVar2) {
      do {
        this = *(void **)(*(int *)(param_1 + 0x184) + 0x14 + iVar3);
        iVar1 = *(int *)(param_1 + 0x184) + iVar3;
        if (this != (void *)0x0) {
          if ((*(char *)(iVar1 + 0x18) == '\0') && ((*(byte *)(iVar1 + 0x20) & 2) == 0)) {
            uVar5 = *(undefined4 *)(iVar1 + 0x1c);
            uVar4 = *(undefined4 *)(iVar1 + 0xc);
          }
          else {
            if ((*(byte *)(iVar1 + 0x20) & 1) == 0) goto LAB_00a33e5f;
            uVar5 = *(undefined4 *)(iVar1 + 0x10);
            uVar4 = *(undefined4 *)(iVar1 + 0xc);
          }
          iVar1 = FUN_0112ccf0(this,uVar4,uVar5);
        }
LAB_00a33e5f: ;
        iVar3 = iVar3 + 0x24;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    local_4 = 0xffffffff;
    if (DAT_016e61a8 != 0) {
      iVar1 = FUN_0112c620(DAT_016e61a8);
    }
  }
  ExceptionList = local_c;
  return iVar1;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a33e90 @ 0x00a33e90 (SporeApp(V2).c:997732)
int FUN_00a33e90(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184)) / 0x24;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x184);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 9;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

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
