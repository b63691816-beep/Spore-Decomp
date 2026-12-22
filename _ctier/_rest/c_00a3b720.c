/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3b720 @ 0x00a3b720 (SporeApp(V2).c:1003552) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_this_arr]
#undef DAT_01553a24
#define DAT_01553a24 (*(undefined4 *)GIMG(0x1553a24))
undefined4 FUN_00a3b720_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219a40();
  undefined4 stack0xffffffcc;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int ***pppiVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  void *this;
  int ****ppppiVar8;
  char *pcVar9;
  int unaff_ESI;
#define local_30 GHIDRA_FVAR(int ***, 0x30)
#define local_2c GHIDRA_FVAR(int ***, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define ppiStack_8 GHIDRA_FVAR(int **, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  ppiStack_8 = (int **)&LAB_01219a40;
  pvStack_c = ExceptionList;
  local_30 = (int ***)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar6 = (int *)EA_Audio_GetSystemAT();
  pppiVar4 = local_30;
  if ((int ****)local_30 != (int ****)0x0) {
    local_30 = (int ***)0x0;
    (*(code *)(*pppiVar4)[1])((void *)(pppiVar4));
  }
  piVar3 = DAT_01553a24;
  (**(code **)(*piVar6 + 0x138))((void *)(piVar6), param_1,&local_30);
  if (piVar3 != (int *)0x0) {
    local_30 = (int ***)&local_30;
    puStack_28 = (undefined4 *)0x0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),1);
    local_2c = local_30;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0xffffffcc,1);
    ppppiVar8 = (int ****)local_2c;
    if ((int ****)local_2c != &local_30) {
      do {
        ppiStack_8 = (int **)ppppiVar8[4];
        pcVar7 = (char *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3), ppiStack_8);
        if (pcVar7 != (char *)0x0) {
          this = (void *)FUN_00a3b640((void *)(unaff_ESI + 0x18),(uint *)&ppiStack_8);
          pcVar5 = pcVar7;
          do {
            pcVar9 = pcVar5;
            pcVar5 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          FUN_00454cb0(this,pcVar7,pcVar9);
        }
        ppppiVar8 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar8);
      } while (ppppiVar8 != &local_30);
    }
    uStack_10 = uStack_10 & 0xffffff00;
    puVar2 = puStack_28;
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
  }
  uStack_10 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ExceptionList = pvStack_18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef puStack_28
#undef uStack_24
#undef uStack_20
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef ppiStack_8
#undef local_4
#undef DAT_01553a24
#define DAT_01553a24 (*(int * *)GIMG(0x1553a24))

// FUN_00a3b890 @ 0x00a3b890 (SporeApp(V2).c:1003634) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01553a24
#define DAT_01553a24 (*(undefined4 *)GIMG(0x1553a24))
undefined4 FUN_00a3b890_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01219a60();
  undefined **ppuVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **unaff_EBX;
  undefined **ppuVar4;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219a60;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_28 = &PTR_LAB_01402ee0;
  local_24 = DAT_01553a24;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_008de1a0();
  uVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &local_20,&local_28,0);
  ppuVar1 = local_28;
  for (ppuVar4 = unaff_EBX; ppuVar4 != ppuVar1; ppuVar4 = ppuVar4 + 3) {
    uVar3 = FUN_00a3b720(*ppuVar4);
  }
  if ((unaff_EBX != (undefined **)0x0) && (unaff_EBX[-1] != (undefined *)0x0)) {
    uVar3 = FUN_00f47380((int)unaff_EBX);
  }
  ExceptionList = local_18;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_01553a24
#define DAT_01553a24 (*(int * *)GIMG(0x1553a24))

// FUN_00a3bb60 @ 0x00a3bb60 (SporeApp(V2).c:1003675) [vcall_this]
undefined4 FUN_00a3bb60(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x2b0c259,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x22d1adc,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x248975f,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x2489766,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x248976a,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x52d9bab,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x539a4ce,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x539a4cf,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a3c970 @ 0x00a3c970 (SporeApp(V2).c:1004161) [code_label, partial_var, regvars]
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(undefined4 *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(undefined4 *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(undefined4 *)GIMG(0x166eae8))
undefined4 * FUN_00a3c970(undefined4 *param_1)
{
  extern uint LAB_01219a8e();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01219a8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_FUN_014538c8;
  param_1[2] = &PTR_LAB_014538c0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  sym_0ResponseCurve(param_1 + 6);
  local_4 = CONCAT31(uStack_3,2);
  sym_0ResponseCurve(param_1 + 0xdf);
  param_1[0x1c7] = DAT_0166eae0;
  param_1[0x1c8] = DAT_0166eae4;
  param_1[0x1c9] = DAT_0166eae8;
  param_1[0x1ca] = DAT_0166eae0;
  param_1[0x1cb] = DAT_0166eae4;
  param_1[0x1cc] = DAT_0166eae8;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(float *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(float *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(float *)GIMG(0x166eae8))

// FUN_00a3ca60 @ 0x00a3ca60 (SporeApp(V2).c:1004197)
undefined4 * FUN_00a3ca60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x37c);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x38c))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x28))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a3cac0 @ 0x00a3cac0 (SporeApp(V2).c:1004220)
void FUN_00a3cac0(uint param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_2;
  uVar1 = param_1;
  param_1 = *(uint *)(param_1 + 8);
  FUN_0093aa70(param_2,&param_1,1,0);
  param_1 = *(uint *)(uVar1 + 0xc);
  FUN_0093aa70(piVar2,&param_1,1,0);
  param_1 = *(uint *)(uVar1 + 0x10);
  FUN_0093aa70(piVar2,&param_1,1,0);
  return;
}

// FUN_00a3cdb0 @ 0x00a3cdb0 (SporeApp(V2).c:1004285) [code_label]
#undef _DAT_01676454
#undef _DAT_0167645c
#undef _DAT_01676460
#undef _DAT_01676468
#undef _DAT_0167646c
#define _DAT_01676454 (*(undefined4 *)GIMG(0x1676454))
#define _DAT_0167645c (*(undefined4 *)GIMG(0x167645c))
#define _DAT_01676460 (*(undefined4 *)GIMG(0x1676460))
#define _DAT_01676468 (*(undefined4 *)GIMG(0x1676468))
#define _DAT_0167646c (*(undefined4 *)GIMG(0x167646c))
void FUN_00a3cdb0(void)
{
  extern uint LAB_00a3cb20();
  _DAT_01676454 = FUN_00a3cce0;
  _DAT_0167645c = &LAB_00a3cb20;
  _DAT_01676460 = FUN_00a3cac0;
  _DAT_01676468 = 1;
  _DAT_0167646c = 2;
  return;
}
#undef _DAT_01676454
#undef _DAT_0167645c
#undef _DAT_01676460
#undef _DAT_01676468
#undef _DAT_0167646c

// FUN_00a3cdf0 @ 0x00a3cdf0 (SporeApp(V2).c:1004298) [ci_lift]
void FUN_00a3cdf0_ghidra(int param_1)
{
  FUN_005ca880();
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}

// FUN_00a3ce10 @ 0x00a3ce10 (SporeApp(V2).c:1004308) [ci_lift]
void FUN_00a3ce10_ghidra(int param_1)
{
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_005ca880();
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return;
}

// FUN_00a3cea0 @ 0x00a3cea0 (SporeApp(V2).c:1004322) [ci_lift, code_label, unknown_ret]
#undef _DAT_01676458
#undef _DAT_0167645c
#undef _DAT_01676468
#undef _DAT_0167646c
#define _DAT_01676458 (*(undefined4 *)GIMG(0x1676458))
#define _DAT_0167645c (*(undefined4 *)GIMG(0x167645c))
#define _DAT_01676468 (*(undefined4 *)GIMG(0x1676468))
#define _DAT_0167646c (*(undefined4 *)GIMG(0x167646c))
undefined4 FUN_00a3cea0_ghidra(void)
{
  extern uint LAB_00a3cb20();
  extern uint LAB_00a3ce40();
  _DAT_01676458 = &LAB_00a3ce40;
  _DAT_0167645c = &LAB_00a3cb20;
  _DAT_01676468 = 1;
  _DAT_0167646c = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01676458
#undef _DAT_0167645c
#undef _DAT_01676468
#undef _DAT_0167646c

// FUN_00a3cef0 @ 0x00a3cef0 (SporeApp(V2).c:1004334) [code_label, frame, regvars, vcall_this]
void FUN_00a3cef0(void *this, undefined4 *param_1, undefined4 param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01219b1f();
  float fVar1;
  int *piVar2;
  int iVar3;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219b1f;
  local_c = ExceptionList;
  if (0 < param_3) {
    local_34 = param_3;
    ExceptionList = &local_c;
    do {
      if (*param_4 == 1) {
        fVar1 = (float)param_4[1];
        puStack_30 = param_1;
        piVar2 = (int *)EA_Audio_GetSystemAT();
        iVar3 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2), param_1);
        if (iVar3 == 0) {
          piVar2 = (int *)EA_Audio_GetSystemAT();
          piVar2 = (int *)(**(code **)(*piVar2 + 0x174))((void *)(piVar2), *(undefined4 *)((int)this + 4));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,fVar1,1);
          }
        }
        else {
          piStack_38 = (int *)0x0;
          iStack_4 = 0;
          sym_1_find_082850((void *)((int)this + 0xc),aiStack_20,(uint *)&puStack_30);
          if (aiStack_20[0] == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)
             ) {
            puStack_30 = FUN_00a17090(0x1c);
            GHIDRA_PART(uchar, iStack_4, 0) = 1;
            if (puStack_30 == (undefined4 *)0x0) {
              piVar2 = (int *)0x0;
            }
            else {
              piVar2 = (int *)PB_ctor(puStack_30,this);
            }
            iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
              piStack_38 = piVar2;
            }
            FUN_00fccdd0(piStack_38,param_1);
            PB_SetValue(piStack_38,fVar1);
            puStack_28 = param_1;
            piStack_24 = piStack_38;
            if (piStack_38 != (int *)0x0) {
              (**(code **)*piStack_38)((void *)(piStack_38));
            }
            uStack_2c = uStack_2c & 0xffffff00;
            GHIDRA_PART(uchar, iStack_4, 0) = 2;
            FUN_00a136f0((void *)((int)this + 0xc),auStack_18,(uint *)&puStack_28);
            iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
            }
            piVar2 = (int *)EA_Audio_GetSystemAT();
            piVar2 = (int *)(**(code **)(*piVar2 + 0x174))((void *)(piVar2), *(undefined4 *)((int)this + 4));
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x18))((void *)(piVar2), param_1,piStack_38);
            }
          }
          else {
            piVar2 = *(int **)(aiStack_20[0] + 4);
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
              piStack_38 = piVar2;
            }
            PB_SetValue(piStack_38,fVar1);
          }
          iStack_4 = 0xffffffff;
          if (piStack_38 != (int *)0x0) {
            (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
          }
        }
      }
      else if (*param_4 == 2) {
        (**(code **)(**(int **)((int)this + 8) + 0x18))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 4),param_1,param_2,param_4[1],param_4[2]);
      }
      local_34 = local_34 + -1;
      param_4 = param_4 + 3;
    } while (local_34 != 0);
  }
  ExceptionList = local_c;
  return;
}
#undef piStack_38
#undef local_34
#undef puStack_30
#undef uStack_2c
#undef puStack_28
#undef piStack_24
#undef aiStack_20
#undef auStack_18
#undef local_c
#undef puStack_8
#undef iStack_4

// FUN_00a3d150 @ 0x00a3d150 (SporeApp(V2).c:1004439) [ci_lift, code_label, regvars, vcall_this, vcall_this_explicit, vcall_unknown_this]
void FUN_00a3d150_ghidra(int param_1)
{
  extern uint LAB_01219b3b();
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iStack_1c;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219b3b;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)EA_Audio_GetSystemAT();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x174))((void *)(piVar5), *(undefined4 *)(param_1 + 4));
  if (piVar5 != (int *)0x0) {
    piVar7 = *(int **)(param_1 + 0x10);
    iVar8 = *piVar7;
    if (iVar8 == 0) {
      piVar7 = piVar7 + 1;
      iVar8 = *piVar7;
      while (iVar8 == 0) {
        piVar7 = piVar7 + 1;
        iVar8 = *piVar7;
      }
      iVar8 = *piVar7;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4);
    while (iVar8 != iVar1) {
      piVar2 = *(int **)(iVar8 + 4);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      iVar3 = *piVar5;
      uVar6 = (**(code **)(*piVar2 + 0x18))(piVar2);
      (**(code **)(iVar3 + 0x1c))(uVar6);
      iVar8 = *(int *)(iVar8 + 8);
      while (param_1 = iStack_1c, iVar8 == 0) {
        piVar2 = piVar7 + 1;
        piVar7 = piVar7 + 1;
        iVar8 = *piVar2;
      }
    }
    FUN_00a24480((void *)(param_1 + 0xc),*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00a24480((void *)(param_1 + 0xc),*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((1 < *(uint *)(param_1 + 0x14)) && (puVar4 != *(undefined4 **)(param_1 + 0x3c))) {
    if ((*(undefined4 **)(param_1 + 0x30) <= puVar4) && (puVar4 < *(undefined4 **)(param_1 + 0x34)))
    {
      *puVar4 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 **)(param_1 + 0x28) = puVar4;
      ExceptionList = pvStack_10;
      return;
    }
    FUN_00f47380((int)puVar4);
  }
  ExceptionList = pvStack_10;
  return;
}

// FUN_00a3d360 @ 0x00a3d360 (SporeApp(V2).c:1004551)
void FUN_00a3d360(int param_1)
{
  FUN_00a3d150(*(int *)(param_1 + 0x28));
  FUN_00a49650(*(undefined4 *)(param_1 + 0x28));
  return;
}

// FUN_00a3d430 @ 0x00a3d430 (SporeApp(V2).c:1004582)
int FUN_00a3d430(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x20);
  while( true ) {
    if (iVar1 == *(int *)((int)this + 0x24)) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x14) == param_1) break;
    iVar1 = iVar1 + 0x28;
  }
  return iVar1;
}

// FUN_00a3d460 @ 0x00a3d460 (SporeApp(V2).c:1004600)
void FUN_00a3d460(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a3d480 @ 0x00a3d480 (SporeApp(V2).c:1004614)
int FUN_00a3d480(void *this, char *param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x20);
  iVar1 = *(int *)((int)this + 0x24);
  while( true ) {
    if (iVar3 == iVar1) {
      return 0;
    }
    cVar2 = FUN_00555020((int *)(iVar3 + 0x18),param_1);
    if (cVar2 != '\0') break;
    iVar3 = iVar3 + 0x28;
  }
  return iVar3;
}

// FUN_00a3d4c0 @ 0x00a3d4c0 (SporeApp(V2).c:1004636)
int * FUN_00a3d4c0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00a3d520 @ 0x00a3d520 (SporeApp(V2).c:1004656)
undefined4 * FUN_00a3d520(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"EASTL",0);
  }
  FUN_00898b80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00a3d580 @ 0x00a3d580 (SporeApp(V2).c:1004673)
void FUN_00a3d580(uint *param_1)
{
  uint uVar1;
  
  FUN_00bdc770(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_00a3d5b0 @ 0x00a3d5b0 (SporeApp(V2).c:1004688)
undefined4 * FUN_00a3d5b0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"EASTL",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00898b80(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a3d630 @ 0x00a3d630 (SporeApp(V2).c:1004713) [code_label, regvars]
undefined4 * FUN_00a3d630(void *this, undefined4 param_1, char *param_2)
{
  extern uint LAB_01219b98();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219b98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x18),param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_00a3d690 @ 0x00a3d690 (SporeApp(V2).c:1004738)
void FUN_00a3d690(uint *param_1)
{
  uint uVar1;
  
  uVar1 = param_1[6];
  if ((1 < (int)(param_1[8] - uVar1)) && (uVar1 != 0)) {
    FUN_00f47380(uVar1);
  }
  FUN_00bdc770(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_00a3d6e0 @ 0x00a3d6e0 (SporeApp(V2).c:1004757)
void FUN_00a3d6e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00a3d7a5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"EASTL",0);
LAB_00a3d7a5: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// TrackUninitCopy @ 0x00a3d810 (SporeApp(V2).c:1004823) [code_label, regvars]
int * TrackUninitCopy(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      FUN_00a3d5b0(puVar1 + 3,param_2 + 3);
    }
    *param_1 = *param_1 + 0x20;
  }
  ExceptionList = local_c;
  return param_1;
}

// DestroyPixieSlotRangeCount @ 0x00a3d8a0 (SporeApp(V2).c:1004852)
int DestroyPixieSlotRangeCount(uint *param_1, uint *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = param_1[6];
      if ((1 < (int)(param_1[8] - uVar1)) && (uVar1 != 0)) {
        FUN_00f47380(uVar1);
      }
      uVar1 = param_1[1];
      for (uVar3 = *param_1; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
        iVar2 = *(int *)(uVar3 + 0xc);
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      uVar1 = *param_1;
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      param_1 = param_1 + 10;
      param_3 = param_3 + 0x28;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00a3d920 @ 0x00a3d920 (SporeApp(V2).c:1004886) [code_label, frame, regvars]
undefined4 FUN_00a3d920(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219b80();
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(undefined1 *, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219b80;
  local_c = ExceptionList;
  if (param_1[1] == *param_1) {
    return 0;
  }
  ExceptionList = &local_c;
  FUN_0061eba0(param_1);
  FUN_0061ec30(param_1);
  pcVar1 = (char *)param_1[1];
  pcVar2 = (char *)*param_1;
  if ((pcVar1 != pcVar2) && (pcVar3 = pcVar2, pcVar2 != pcVar1)) {
    do {
      if (*pcVar3 == ' ') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar1);
    if ((pcVar3 != pcVar1) && (uVar4 = (int)pcVar3 - (int)pcVar2, uVar4 != 0xffffffff)) {
      piVar5 = FUN_00608310(param_1,local_2c,uVar4);
      local_4 = 0;
      if (piVar5 != param_2) {
        FUN_00454cb0(param_2,(void *)*piVar5,(undefined1 *)piVar5[1]);
      }
      local_4 = 0xffffffff;
      if ((1 < local_24 - local_2c[0]) && (local_2c[0] != 0)) {
        FUN_00f47380(local_2c[0]);
      }
      piVar5 = FUN_006082a0(param_1,local_1c,uVar4,0xffffffff);
      local_4 = 1;
      if (piVar5 != param_1) {
        FUN_00454cb0(param_1,(void *)*piVar5,(undefined1 *)piVar5[1]);
      }
      if ((1 < local_14 - (int)local_1c[0]) && (local_1c[0] != (undefined1 *)0x0)) {
        local_1c[0] = (undefined1 *)FUN_00f47380((int)local_1c[0]);
      }
      goto LAB_00a3da52;
    }
  }
  if (param_1 != param_2) {
    FUN_00454cb0(param_2,pcVar2,pcVar1);
  }
  local_1c[0] = (undefined1 *)*param_1;
  if (local_1c[0] != (undefined1 *)param_1[1]) {
    *local_1c[0] = 0;
    param_1[1] = *param_1;
  }
LAB_00a3da52: ;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_1c[0] >> 8),1);
}
#undef local_2c
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// DestroyPixieSlotRange @ 0x00a3da70 (SporeApp(V2).c:1004954)
void DestroyPixieSlotRange(uint *param_1, uint *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 10) {
    uVar1 = param_1[6];
    if ((1 < (int)(param_1[8] - uVar1)) && (uVar1 != 0)) {
      FUN_00f47380(uVar1);
    }
    uVar1 = param_1[1];
    for (uVar3 = *param_1; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
      iVar2 = *(int *)(uVar3 + 0xc);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    uVar1 = *param_1;
    if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
      FUN_00f47380(uVar1);
    }
  }
  return;
}

// FUN_00a3daf0 @ 0x00a3daf0 (SporeApp(V2).c:1004983)
int FUN_00a3daf0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"EASTL",0);
  }
  TrackUninitCopy(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a3db50 @ 0x00a3db50 (SporeApp(V2).c:1005000) [code_label, regvars]
int * FUN_00a3db50(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3d4c0(this,param_1[1] - *param_1 >> 5);
  local_4 = 0;
  TrackUninitCopy((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3dfa0 @ 0x00a3dfa0 (SporeApp(V2).c:1005023) [code_label, regvars]
void * FUN_00a3dfa0(void *this, int *param_1)
{
  extern uint LAB_01219b98();
  undefined4 *this_00;
  void *_Src;
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219b98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3db50(this,param_1);
  *(int *)((int)this + 0x14) = param_1[5];
  this_00 = (undefined4 *)((int)this + 0x18);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  _Src = (void *)param_1[6];
  local_4 = 0;
  iVar1 = param_1[7];
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 0x1c) = puVar2;
  *puVar2 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3e040 @ 0x00a3e040 (SporeApp(V2).c:1005062) [code_label, frame, regvars]
void * FUN_00a3e040(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00a3dfa0(param_3,param_1);
    }
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// pixie_free @ 0x00a3e0d0 (SporeApp(V2).c:1005092)
void pixie_free(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  DestroyPixieSlotRange(*(uint **)(iVar1 + 0x20),*(uint **)(iVar1 + 0x24));
  iVar2 = *(int *)(iVar1 + 0x20);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(iVar1 + 0x10);
  if ((1 < *(int *)(iVar1 + 0x18) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00a49650(*(undefined4 *)(param_1 + 0x28));
  return;
}

// FUN_00a3e130 @ 0x00a3e130 (SporeApp(V2).c:1005114)
uint * FUN_00a3e130(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar2 - (int)puVar7 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar8) {
      iVar5 = FUN_00a3daf0(uVar8,puVar7,puVar2);
      FUN_00bdc770(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar8 * 0x20 + iVar5;
      *(uint *)((int)this + 8) = uVar8 * 0x20 + iVar5;
      *(int *)this = iVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar8) {
      CopyForwardItems(puVar7,puVar7 + uVar6 * 8,puVar1);
      TrackUninitCopy((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar4),
                   (undefined4 *)puVar4[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    puVar7 = CopyForwardItems(puVar7,puVar2,puVar1);
    FUN_00bdc770((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_00a3e220 @ 0x00a3e220 (SporeApp(V2).c:1005162)
void * FUN_00a3e220(uint *param_1, uint *param_2, void *param_3)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *this;
  
  if (param_2 != param_1) {
    puVar1 = param_2 + 6;
    puVar3 = (uint *)((int)param_3 + 0x18);
    do {
      param_2 = param_2 + -10;
      param_3 = (void *)((int)param_3 + -0x28);
      puVar2 = puVar1 + -10;
      this = puVar3 + -10;
      FUN_00a3e130(param_3,param_2);
      puVar3[-0xb] = puVar1[-0xb];
      if (puVar2 != this) {
        FUN_00454cb0(this,(void *)*puVar2,(undefined1 *)puVar1[-9]);
      }
      puVar1 = puVar2;
      puVar3 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00a3e280 @ 0x00a3e280 (SporeApp(V2).c:1005193) [code_label, regvars]
void FUN_00a3e280(void *this, uint *param_1, uint *param_2)
{
  extern uint LAB_01219c95();
  uint *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  if (puVar1 != *(uint **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (uint *)0x0) {
      ExceptionList = &local_c;
      FUN_00a3dfa0(puVar1,(int *)(puVar1 + -10));
    }
    local_4 = 0xffffffff;
    FUN_00a3e220(param_1,(uint *)((int)*(void **)((int)this + 4) + -0x28),*(void **)((int)this + 4))
    ;
    FUN_00a3e130(param_1,param_2);
    param_1[5] = param_2[5];
    if (param_2 + 6 != param_1 + 6) {
      FUN_00454cb0(param_1 + 6,(void *)param_2[6],(undefined1 *)param_2[7]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a3e392;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x28,"EASTL",0);
LAB_00a3e392: ;
  puVar1 = *(uint **)this;
  this_00 = FUN_00a3e040((int *)puVar1,(int *)param_1,local_18);
  DestroyPixieSlotRangeCount(puVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00a3dfa0(this_00,(int *)param_2);
  }
  puVar1 = *(uint **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00a3e040((int *)param_1,(int *)puVar1,(void *)((int)this_00 + 0x28));
  DestroyPixieSlotRangeCount(param_1,puVar1,(int)this_00 + 0x28);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x28);
  ExceptionList = local_c;
  return;
}

// FUN_00a3e440 @ 0x00a3e440 (SporeApp(V2).c:1005271) [code_label, regvars]
void FUN_00a3e440(void *this, uint *param_1)
{
  extern uint LAB_0120f721();
  uint *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(uint **)((int)this + 4);
  if (this_00 < *(uint **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(uint **)((int)this + 4) = this_00 + 10;
    local_4 = 0;
    if (this_00 != (uint *)0x0) {
      FUN_00a3dfa0(this_00,(int *)param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a3e280(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a3f050 @ 0x00a3f050 (SporeApp(V2).c:1005793)
int * FUN_00a3f050(void *this, char *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  piVar1 = *(int **)((int)this + 0x24);
  while( true ) {
    if (piVar3 == piVar1) {
      return (int *)0x0;
    }
    cVar2 = FUN_00555020(piVar3,param_1);
    if (cVar2 != '\0') break;
    piVar3 = piVar3 + 0xe;
  }
  return piVar3;
}

// UninitCopyItems @ 0x00a3f300 (SporeApp(V2).c:1005815) [code_label, frame, regvars]
undefined4 * UninitCopyItems(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      FUN_00a3d5b0(param_3 + 3,param_1 + 3);
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3f3a0 @ 0x00a3f3a0 (SporeApp(V2).c:1005848)
void FUN_00a3f3a0(int *param_1)
{
  int iVar1;
  
  FUN_00bdc770(param_1[4],param_1[5]);
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// DestroyTrackEntryRange @ 0x00a3f3f0 (SporeApp(V2).c:1005867)
int DestroyTrackEntryRange(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = param_1[5];
      for (uVar3 = param_1[4]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
        iVar2 = *(int *)(uVar3 + 0xc);
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      iVar2 = param_1[4];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      iVar2 = *param_1;
      if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 9;
      param_3 = param_3 + 0x24;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// CopyBackwardItems @ 0x00a3f480 (SporeApp(V2).c:1005901)
undefined4 * CopyBackwardItems(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x20;
    puVar2 = param_3 + -8;
    *puVar2 = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_00a6a6a0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// CopyForwardItems @ 0x00a3f4d0 (SporeApp(V2).c:1005925)
undefined4 * CopyForwardItems(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    FUN_00a6a6a0(param_3 + 3,param_1 + 3);
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a3f520 @ 0x00a3f520 (SporeApp(V2).c:1005944)
void FUN_00a3f520(int *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 9) {
    uVar1 = param_1[5];
    for (uVar3 = param_1[4]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
      iVar2 = *(int *)(uVar3 + 0xc);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = param_1[4];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *param_1;
    if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00a3f5a0 @ 0x00a3f5a0 (SporeApp(V2).c:1005973)
void FUN_00a3f5a0(int *param_1)
{
  int iVar1;
  
  FUN_00a3f520((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a3f5d0 @ 0x00a3f5d0 (SporeApp(V2).c:1005988) [code_label, regvars]
undefined4 * FUN_00a3f5d0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c028();
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  local_4 = 0;
  FUN_00a3db50((void *)((int)this + 0x10),param_1 + 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00a3f660 @ 0x00a3f660 (SporeApp(V2).c:1006024) [code_label, regvars]
int * FUN_00a3f660(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 9) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00a3f5d0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x24;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a3f6e0 @ 0x00a3f6e0 (SporeApp(V2).c:1006048) [code_label, frame, regvars]
void * FUN_00a3f6e0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00a3f5d0(param_3,param_1);
    }
    param_1 = param_1 + 9;
    param_3 = (void *)((int)param_3 + 0x24);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3f770 @ 0x00a3f770 (SporeApp(V2).c:1006078)
void FUN_00a3f770(int *param_1)
{
  int iVar1;
  
  FUN_00a3f520((int *)param_1[9],(int *)param_1[10]);
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a3f520((int *)param_1[4],(int *)param_1[5]);
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a3f7e0 @ 0x00a3f7e0 (SporeApp(V2).c:1006102)
int FUN_00a3f7e0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x24,"EASTL",0);
  }
  FUN_00a3f660(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a3f840 @ 0x00a3f840 (SporeApp(V2).c:1006119)
int FUN_00a3f840(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a3f770(param_1);
    param_1 = param_1 + 0xe;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a3f880 @ 0x00a3f880 (SporeApp(V2).c:1006135) [code_label, regvars]
void FUN_00a3f880(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      *puVar1 = puVar1[-8];
      puVar1[1] = puVar1[-7];
      puVar1[2] = puVar1[-6];
      FUN_00a3d5b0(puVar1 + 3,puVar1 + -5);
    }
    local_4 = 0xffffffff;
    CopyBackwardItems((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    FUN_00a6a6a0(param_1 + 3,param_2 + 3);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    ExceptionList = local_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 5;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a3f988;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 << 5,"EASTL",0);
LAB_00a3f988: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = UninitCopyItems(puVar1,param_1,local_18);
  FUN_00bda890((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    FUN_00a3d5b0(puVar3 + 3,param_2 + 3);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar4 = UninitCopyItems(param_1,puVar1,puVar3 + 8);
  FUN_00bda890((int)param_1,(int)puVar1,(int)(puVar3 + 8));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 8;
  ExceptionList = local_c;
  return;
}

// FUN_00a3fa50 @ 0x00a3fa50 (SporeApp(V2).c:1006218) [code_label, regvars]
int * FUN_00a3fa50(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0x24;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x24,"EASTL",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x24;
  local_4 = 0;
  FUN_00a3f660((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3fb00 @ 0x00a3fb00 (SporeApp(V2).c:1006253) [code_label, frame, regvars]
void FUN_00a3fb00(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01216fa8();
  undefined4 *puVar1;
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01216fa8;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      return;
    }
  }
  else {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00a3f880(param_1,puVar1,local_2c);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3fb90 @ 0x00a3fb90 (SporeApp(V2).c:1006294) [code_label, regvars]
undefined4 * FUN_00a3fb90(void *this, undefined4 *param_1)
{
  extern uint LAB_01219c43();
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c43;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  local_4 = 0;
  FUN_00a3fa50((void *)((int)this + 0x10),param_1 + 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a3fa50((void *)((int)this + 0x24),param_1 + 9);
  ExceptionList = local_c;
  return this;
}

// FUN_00a3fc40 @ 0x00a3fc40 (SporeApp(V2).c:1006332) [code_label, frame, regvars]
void * FUN_00a3fc40(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00a3fb90(param_3,param_1);
    }
    param_1 = param_1 + 0xe;
    param_3 = (void *)((int)param_3 + 0x38);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3fcd0 @ 0x00a3fcd0 (SporeApp(V2).c:1006362)
undefined4 * FUN_00a3fcd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -9;
    this = param_3 + -9;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-8]);
    }
    FUN_00a3e130(param_3 + -5,param_2 + -5);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// CopyForwardTrackEntries @ 0x00a3fd20 (SporeApp(V2).c:1006386)
undefined4 * CopyForwardTrackEntries(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    FUN_00a3e130(param_3 + 4,param_1 + 4);
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a3fd70 @ 0x00a3fd70 (SporeApp(V2).c:1006405)
void FUN_00a3fd70(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x24);
  for (piVar3 = *(int **)(param_1 + 0x20); piVar3 < piVar1; piVar3 = piVar3 + 0xe) {
    FUN_00a3f770(piVar3);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00a3fdc0 @ 0x00a3fdc0 (SporeApp(V2).c:1006429)
void FUN_00a3fdc0(int param_1)
{
  FUN_00a3fd70(*(int *)(param_1 + 0x28));
  FUN_00a49650(*(undefined4 *)(param_1 + 0x28));
  return;
}

// FUN_00a3fde0 @ 0x00a3fde0 (SporeApp(V2).c:1006439) [code_label, regvars]
void FUN_00a3fde0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 9;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00a3f5d0(piVar1,piVar1 + -9);
    }
    local_4 = 0xffffffff;
    FUN_00a3fcd0(param_1,*(undefined4 **)((int)this + 4) + -9,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    FUN_00a3e130(param_1 + 4,(uint *)(param_2 + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x24;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a3fee6;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x24,"EASTL",0);
LAB_00a3fee6: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00a3f6e0(piVar1,param_1,local_18);
  DestroyTrackEntryRange(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00a3f5d0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00a3f6e0(param_1,piVar1,(void *)((int)this_00 + 0x24));
  DestroyTrackEntryRange(param_1,piVar1,(int)this_00 + 0x24);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x24);
  ExceptionList = local_c;
  return;
}

// FUN_00a3ffa0 @ 0x00a3ffa0 (SporeApp(V2).c:1006515)
int * FUN_00a3ffa0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x24;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0x24) < uVar4) {
      iVar6 = FUN_00a3f7e0(uVar4,puVar1,(undefined4 *)param_1[1]);
      FUN_00a3f520(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0x24;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar4 * 0x24;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0x24;
    if (uVar5 < uVar4) {
      CopyForwardTrackEntries(puVar1,puVar1 + uVar5 * 9,puVar2);
      param_1 = (int *)piVar7[1];
      FUN_00a3f660((int *)&param_1,
                   (undefined4 *)
                   (*piVar7 + ((*(int *)((int)this + 4) - *(int *)this) / 0x24) * 0x24),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x24;
      return this;
    }
    piVar7 = CopyForwardTrackEntries(puVar1,(undefined4 *)param_1[1],puVar2);
    FUN_00a3f520(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x24;
  }
  return this;
}

// FUN_00a400f0 @ 0x00a400f0 (SporeApp(V2).c:1006563) [code_label, frame, regvars]
void FUN_00a400f0(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219c58();
  int *piVar1;
  uint uVar2;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219c58;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 9;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bad;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      return;
    }
  }
  else {
    local_30 = &_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bad;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00a3fde0(param_1,piVar1,(int *)&local_30);
    uVar2 = local_20;
    FUN_00bdc770(local_20,local_1c);
    if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
      FUN_00f47380(uVar2);
    }
    if ((1 < (int)local_28 - (int)local_30) && (local_30 != (undefined *)0x0)) {
      FUN_00f47380((int)local_30);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a401d0 @ 0x00a401d0 (SporeApp(V2).c:1006618)
undefined4 * FUN_00a401d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0xe;
    this = param_3 + -0xe;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-0xd]);
    }
    FUN_00a3ffa0(param_3 + -10,param_2 + -10);
    FUN_00a3ffa0(param_3 + -5,param_2 + -5);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00a40230 @ 0x00a40230 (SporeApp(V2).c:1006643) [code_label, regvars]
void FUN_00a40230(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xe;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00a3fb90(piVar1,piVar1 + -0xe);
    }
    local_4 = 0xffffffff;
    FUN_00a401d0(param_1,*(undefined4 **)((int)this + 4) + -0xe,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    FUN_00a3ffa0(param_1 + 4,param_2 + 4);
    FUN_00a3ffa0(param_1 + 9,param_2 + 9);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x38;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a40350;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x38,"EASTL",0);
LAB_00a40350: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00a3fc40(piVar1,param_1,local_18);
  FUN_00a3f840(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00a3fb90(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00a3fc40(param_1,piVar1,(void *)((int)this_00 + 0x38));
  FUN_00a3f840(param_1,piVar1,(int)this_00 + 0x38);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x38);
  ExceptionList = local_c;
  return;
}

// FUN_00a40410 @ 0x00a40410 (SporeApp(V2).c:1006720) [code_label, frame, regvars]
void FUN_00a40410(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01219ca8();
  int *piVar1;
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219ca8;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0xe;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bad;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      return;
    }
  }
  else {
    local_44 = &_Src_01667bac;
    local_40 = &_Src_01667bac;
    local_3c = &DAT_01667bad;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00a40230(param_1,piVar1,(int *)&local_44);
    FUN_00a3f770((int *)&local_44);
  }
  ExceptionList = local_c;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a41000 @ 0x00a41000 (SporeApp(V2).c:1007352)
void FUN_00a41000(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0145a68c;
  return;
}

// FUN_00a41710 @ 0x00a41710 (SporeApp(V2).c:1007693) [code_label, regvars, vcall_this]
void FUN_00a41710(undefined4 *param_1)
{
  extern uint LAB_01219d00();
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01219d00;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_Reference_01453c20;
  local_4 = 0;
  if (param_1[5] != 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    piVar1 = (int *)FUN_00a67c60();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1[5]);
    }
    local_4 = local_4 & 0xffffff00;
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc4))((void *)(piVar1));
    }
  }
  local_4 = 0xffffffff;
  FUN_008dde10(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a417b0 @ 0x00a417b0 (SporeApp(V2).c:1007730) [code_label, regvars, vcall_this]
char FUN_00a417b0(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_00a41867();
  extern uint LAB_01219d32();
  char cVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219d32;
  local_c = ExceptionList;
  cVar1 = '\0';
  if (param_2 == (undefined4 *)0x0) {
    return cVar1;
  }
  ExceptionList = &local_c;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"Audio",0);
  local_4 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_008ddff0(piVar2);
    *piVar2 = (int)&PTR_Reference_01453c20;
  }
  local_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  local_4 = 1;
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar2,param_3,param_4);
      if (cVar1 == '\0') goto LAB_00a41867;
    }
    *param_2 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
  }
LAB_00a41867: ;
  local_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ExceptionList = local_c;
  return cVar1;
}

// FUN_00a418b0 @ 0x00a418b0 (SporeApp(V2).c:1007784) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined1 FUN_00a418b0_ghidra(int *param_1, int param_2, char *param_3)
{
  extern uint LAB_01218778();
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218778;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_2 + 0x14);
  uVar3 = 0;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(param_2 + 0x14) = 0;
  cVar2 = FUN_008dde50(param_1,param_2,param_3);
  if (cVar2 != '\0') {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
    }
    local_4 = 0;
    piVar4 = (int *)FUN_00a67c60();
    uVar3 = 0;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 0x4c))
                        ((void *)(piVar4), *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                         param_2 + 0x1c);
    }
    local_4 = 0xffffffff;
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc4))((void *)(piVar4));
    }
  }
  if (iVar1 != 0) {
    FUN_009276c0(DAT_016c8b44,iVar1);
  }
  ExceptionList = pvStack_c;
  return uVar3;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00a41980 @ 0x00a41980 (SporeApp(V2).c:1007831)
undefined4 * FUN_00a41980(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a41710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a41cc0 @ 0x00a41cc0 (SporeApp(V2).c:1007858) [global_type_by_use]
undefined4 * FUN_00a41cc0(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x2bb8) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166f000;
    if (DAT_0166f000 != (undefined4 *)0x0) {
      DAT_0166f000 = (undefined4 *)*DAT_0166f000;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166eff0,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a41d00 @ 0x00a41d00 (SporeApp(V2).c:1007881)
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined * *)GIMG(0x166f000))
void FUN_00a41d00(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x2bb8) {
      *param_1 = DAT_0166f000;
      DAT_0166f000 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined4 * *)GIMG(0x166f000))

// SP_Audio_cSound_CommitAllProperties @ 0x00a41d30 (SporeApp(V2).c:1007897) [ci_lift, frame, regvars, vcall_this]
void FUN_00a41d30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float unaff_EDI;
  float10 fVar2;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a1d080(param_1);
  if ((*(uint *)(param_1 + 0xce4) & 0x80000) != 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4), 0x39f9e0f,&local_4);
    if (cVar1 != '\0') {
      fVar2 = FUN_00a1a110((int *)(param_1 + 0x1e10),local_4);
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x82beafe0,(float)fVar2,1);
    }
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4), 0x39fb000,local_8);
  if (cVar1 != '\0') {
    if ((*(uint *)(param_1 + 0xce4) & 0x100000) != 0) {
      fVar2 = FUN_00a1a110((int *)(param_1 + 0x24d8),unaff_EDI);
      (**(code **)(*(int *)(param_1 + 4) + 0xc))((void *)(param_1 + 4), 0x71bc3009,(float)fVar2,1);
    }
    if ((*(uint *)(param_1 + 0xce4) & 0x200000) != 0) {
      fVar2 = FUN_00a1a110((int *)(param_1 + 0x283c),unaff_EDI);
      (**(code **)(*(int *)(param_1 + 4) + 0xc))((void *)(param_1 + 4), 0x25df0108,(float)fVar2,1);
    }
  }
  return;
}
#undef local_8
#undef local_4

// sym_1cEmitterEAPD @ 0x00a41e10 (SporeApp(V2).c:1007930)
void sym_1cEmitterEAPD(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01453cc0;
  param_1[1] = &PTR_LAB_01453c9c;
  param_1[2] = &PTR_LAB_01453c98;
  iVar1 = param_1[0xaea];
  if ((1 < param_1[0xaec] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa0f];
  if ((iVar1 != 0) && (iVar1 != param_1[0xa13])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x936];
  if ((iVar1 != 0) && (iVar1 != param_1[0x93a])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x85d];
  if ((iVar1 != 0) && (iVar1 != param_1[0x861])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x784];
  if ((iVar1 != 0) && (iVar1 != param_1[0x788])) {
    FUN_00f47380(iVar1);
  }
  FUN_00a1f4d0(param_1);
  return;
}

// FUN_00a41ed0 @ 0x00a41ed0 (SporeApp(V2).c:1007964) [code_label, regvars]
undefined4 * FUN_00a41ed0(undefined4 *param_1)
{
  extern uint LAB_01219d72();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219d72;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a1fbb0(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_01453cc0;
  param_1[1] = &PTR_LAB_01453c9c;
  param_1[2] = &PTR_LAB_01453c98;
  sym_0ResponseCurve(param_1 + 0x784);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  sym_0ResponseCurve(param_1 + 0x85d);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_0ResponseCurve(param_1 + 0x936);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  sym_0ResponseCurve(param_1 + 0xa0f);
  param_1[0xae8] = 0;
  *(undefined1 *)(param_1 + 0xae9) = 0;
  *(undefined1 *)((int)param_1 + 0x2ba5) = 0;
  param_1[0xaea] = &_Src_01667bac;
  param_1[0xaeb] = &_Src_01667bac;
  param_1[0xaec] = &DAT_01667bad;
  ExceptionList = local_c;
  return param_1;
}

// EcEmitterEAPD_3e3380 @ 0x00a41f90 (SporeApp(V2).c:1007999)
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined * *)GIMG(0x166f000))
undefined4 * EcEmitterEAPD_3e3380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sym_1cEmitterEAPD(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166f000;
    DAT_0166f000 = this;
  }
  return this;
}
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined4 * *)GIMG(0x166f000))

// FUN_00a41fc0 @ 0x00a41fc0 (SporeApp(V2).c:1008014) [code_label, frame, regvars]
#undef _DAT_0166f398
#undef _DAT_0166f3a0
#undef _DAT_0166f3a4
#define _DAT_0166f398 (*(undefined4 *)GIMG(0x166f398))
#define _DAT_0166f3a0 (*(undefined4 *)GIMG(0x166f3a0))
#define _DAT_0166f3a4 (*(undefined4 *)GIMG(0x166f3a4))
float10 FUN_00a41fc0(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219d8e();
  uint uVar1;
  ulonglong uVar2;
#define local_14 GHIDRA_FVAR(LARGE_INTEGER, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219d8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0166f3a8 & 1) == 0) {
    DAT_0166f3a8 = DAT_0166f3a8 | 1;
    ExceptionList = &local_c;
    QueryPerformanceCounter(&local_14);
    _DAT_0166f3a0 = local_14.s.LowPart;
    _DAT_0166f3a4 = local_14.s.HighPart;
  }
  if ((DAT_0166f3a8 & 2) == 0) {
    DAT_0166f3a8 = DAT_0166f3a8 | 2;
    local_4 = 0;
    uVar2 = FUN_0093a470();
    uVar1 = (uint)(uVar2 >> 0x20);
    local_14.s.HighPart = uVar1 & 0x80000000;
    local_14.s.LowPart = 0;
    _DAT_0166f398 =
         1.0 / (-(double)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
               (double)(uVar2 & 0x7fffffffffffffff));
  }
  QueryPerformanceCounter(&local_14);
  uVar1 = (local_14.s.HighPart - _DAT_0166f3a4) - (uint)(local_14.s.LowPart < _DAT_0166f3a0);
  ExceptionList = local_c;
  return (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(uVar1,local_14.s.LowPart - _DAT_0166f3a0) & 0x7fffffffffffffff)) *
         (float10)_DAT_0166f398;
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
#undef _DAT_0166f398
#undef _DAT_0166f3a0
#undef _DAT_0166f3a4

// FUN_00a42130 @ 0x00a42130 (SporeApp(V2).c:1008081) [code_label, regvars]
int FUN_00a42130(void)
{
  extern uint LAB_01219dcf();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219dcf;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00a37a70(0x38);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_00a37b10(puVar1);
    if (iVar2 != 0) {
      ExceptionList = local_c;
      return iVar2 + 4;
    }
  }
  ExceptionList = local_c;
  return 0;
}

// SP_Audio_cSystem_SetupTypePriorities @ 0x00a422c0 (SporeApp(V2).c:1008181) [vcall_this]
void SP_Audio_cSystem_SetupTypePriorities(int param_1)
{
  (**(code **)(*(int *)(param_1 + -0x15bc18) + 0x38))((void *)(param_1 + -0x15bc18), 0x44888b0);
  (**(code **)(*(int *)(param_1 + -0x15bc18) + 0x40))((void *)(param_1 + -0x15bc18), 0x34753a0,1);
  (**(code **)(*(int *)(param_1 + -0x15bc18) + 0x58))((void *)(param_1 + -0x15bc18));
  *(undefined4 *)(param_1 + 0x30c) = 0x14;
  return;
}

// SP_Audio_cAudioSystem_SetTypePriority @ 0x00a42360 (SporeApp(V2).c:1008193) [vcall_this]
void SP_Audio_cAudioSystem_SetTypePriority(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  
  piVar1 = (int *)FUN_00a67c60();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), param_1,param_2);
  }
  FUN_00a266e0(this,param_1,param_2);
  return;
}

// FUN_00a424b0 @ 0x00a424b0 (SporeApp(V2).c:1008208)
void FUN_00a424b0(int param_1)
{
  FUN_00a26530(param_1);
  *(undefined4 *)(param_1 + 0x15bc84) = 0;
  *(undefined4 *)(param_1 + 0x15bc88) = 0;
  *(undefined4 *)(param_1 + 0x15bc8c) = 0;
  *(undefined4 *)(param_1 + 0x15bc90) = 0;
  return;
}

// FUN_00a42730 @ 0x00a42730 (SporeApp(V2).c:1008307)
undefined4 FUN_00a42730(int param_1)
{
  return *(undefined4 *)(param_1 + 0x20);
}

// FUN_00a427e0 @ 0x00a427e0 (SporeApp(V2).c:1008315)
void FUN_00a427e0(int param_1)
{
  void *pvVar1;
  
  FUN_00a21170(param_1);
  if (*(int *)(param_1 + 0xa4) != 0) {
    pvVar1 = (void *)FUN_0112ce00(*(int *)(param_1 + 0xa4));
    FUN_0112dca0(pvVar1);
    pvVar1 = (void *)FUN_0112dc80(*(int *)(param_1 + 0xa4));
    FUN_0112dbd0(pvVar1);
    return;
  }
  return;
}

// FUN_00a42820 @ 0x00a42820 (SporeApp(V2).c:1008333) [vcall_this]
void FUN_00a42820(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a4282b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 0x28))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00a42830 @ 0x00a42830 (SporeApp(V2).c:1008347) [code_label, frame, regvars, vcall_this]
bool FUN_00a42830(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219e28();
  int *piVar1;
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219e28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    local_14 = &PTR_FUN_013eb428;
    local_10 = 0x22d2c83;
    local_4 = 0;
    (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,&local_14);
  }
  ExceptionList = local_c;
  return piVar1 != (int *)0x0;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// SP_Audio_cAudioSystem_Update @ 0x00a428a0 (SporeApp(V2).c:1008374) [vcall_this]
void SP_Audio_cAudioSystem_Update(void *this, undefined4 param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(char *)((int)this + 0x94) != '\0') {
    if (*(int *)((int)this + 0x15bce4) != 0) {
      piVar1 = (int *)FUN_0067dd10();
      pvVar4 = *(void **)((int)this + 0x15bce4);
      pvVar2 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      FUN_00a3bc70(pvVar4,pvVar2);
    }
    piVar1 = (int *)FUN_0067dd10();
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      if (iVar3 != 0) {
        puVar8 = (undefined4 *)((int)this + 0x15bc68);
        puVar7 = (undefined4 *)((int)this + 0x15bc5c);
        puVar6 = (undefined4 *)((int)this + 0x15bc50);
        puVar5 = (undefined4 *)((int)this + 0x15bc44);
        pvVar4 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        FUN_007c3d30(pvVar4,puVar5,puVar6,puVar7,puVar8);
      }
    }
    FUN_00a25c40(this,param_1);
    if (*(int **)((int)this + 0x15bc74) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x15bc74) + 0x18))((void *)(*(int *)((int)this + 0x15bc74)), param_1);
    }
  }
  if (0 < *(int *)((int)this + 0x15bf24)) {
    iVar3 = *(int *)((int)this + 0x15bf24) + -1;
    *(int *)((int)this + 0x15bf24) = iVar3;
    if (((*(int *)((int)this + 0x132814) == 0) && (*(int *)((int)this + 0x128aec) == 0)) ||
       (iVar3 == 0)) {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x6e0aae1,0,0,0);
      *(undefined4 *)((int)this + 0x15bf24) = 0;
    }
  }
  return;
}

// FUN_00a42ac0 @ 0x00a42ac0 (SporeApp(V2).c:1008462) [vcall_this]
void FUN_00a42ac0(int param_1)
{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a42acc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    return;
  }
  return;
}

// FUN_00a42e20 @ 0x00a42e20 (SporeApp(V2).c:1008535)
undefined4 * FUN_00a42e20(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0xc) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00a42e90 @ 0x00a42e90 (SporeApp(V2).c:1008559)
void FUN_00a42e90(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a42e20(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[3];
        puVar1[3] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a42f30 @ 0x00a42f30 (SporeApp(V2).c:1008602)
void FUN_00a42f30(void *this, uint param_1)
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
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[10];
        puVar1[10] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_00a42fe0 @ 0x00a42fe0 (SporeApp(V2).c:1008639)
void FUN_00a42fe0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[3];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00a43050 @ 0x00a43050 (SporeApp(V2).c:1008672) [ci_lift, vcall_this]
undefined4 FUN_00a43050_ghidra(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_00a681e0();
  if (param_1[0x56f20] != 0) {
    FUN_00b1fbf0();
    piVar3 = (int *)param_1[0x56f20];
    if (piVar3 != (int *)0x0) {
      param_1[0x56f20] = 0;
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
  }
  if (param_1[0x56f1e] != 0) {
    FUN_00a39c80(param_1[0x56f1e]);
    piVar3 = (int *)param_1[0x56f1e];
    if (piVar3 != (int *)0x0) {
      param_1[0x56f1e] = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (param_1[0x56f38] != 0) {
    (**(code **)(*(int *)(param_1[0x56f38] + 8) + 0x34))((void *)(param_1[0x56f38] + 8));
    iVar1 = param_1[0x56f38];
    if (iVar1 != 0) {
      param_1[0x56f38] = 0;
      (**(code **)(*(int *)(iVar1 + 8) + 4))((void *)(iVar1 + 8));
    }
  }
  uVar2 = FUN_00a31800(param_1);
  if (param_1[0x56f1f] != 0) {
    FUN_00a42830();
    piVar3 = (int *)FUN_008de1a0();
    uVar2 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 0,param_1[0x56f1f],0);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a43690 @ 0x00a43690 (SporeApp(V2).c:1008794) [ci_lift, regvars]
void * FUN_00a43690_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x140,0x10,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x140;
  *(undefined4 *)((int)this + 0x2c) = 0x10;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00a42e20(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00a43740 @ 0x00a43740 (SporeApp(V2).c:1008829) [ci_lift, unknown_ret]
undefined4 FUN_00a43740_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  puVar1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a43790 @ 0x00a43790 (SporeApp(V2).c:1008852) [code_label, regvars, vcall_this]
undefined4 * FUN_00a43790(undefined4 *param_1)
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
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"EASTL",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[2] = param_1[2];
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 4);
    puVar2[6] = param_1[6];
    puVar2[7] = param_1[7];
    puVar2[8] = param_1[8];
    puVar1 = (undefined4 *)param_1[9];
    puVar2[9] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[10] = 0;
  ExceptionList = local_c;
  return puVar2;
}

// FUN_00a43b10 @ 0x00a43b10 (SporeApp(V2).c:1008994) [frame]
void FUN_00a43b10(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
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
      iVar6 = FUN_00a43740(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00a42e90(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[3];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00a43bd0 @ 0x00a43bd0 (SporeApp(V2).c:1009041) [frame]
void FUN_00a43bd0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00a43790(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00a42f30(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[10] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[10];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00a43c90 @ 0x00a43c90 (SporeApp(V2).c:1009087) [vcall_this]
void FUN_00a43c90(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x28);
        if (*(int **)(iVar2 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x24) + 4))((void *)(*(int *)(iVar2 + 0x24)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00a441b0 @ 0x00a441b0 (SporeApp(V2).c:1009137) [ci_lift, frame, vcall_this]
void FUN_00a441b0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00685f30((void *)((int)this + 0xd4),&local_8,&param_1);
  if (*(undefined4 **)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) != local_8) {
    if (local_8[2] != 0) {
      FUN_00572020();
      uVar1 = local_8[2];
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1);
      }
    }
    FUN_00b51cc0((void *)((int)this + 0xd4),(int *)&local_8,local_8,local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a44290 @ 0x00a44290 (SporeApp(V2).c:1009162) [ci_lift, frame, regvars]
float10 FUN_00a44290_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_ESI;
  float10 fVar3;
  float10 extraout_ST0;
  ulonglong uVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00b41b30((void *)(param_1 + 800),local_8,(uint *)&param_2);
  if ((local_8[0] != *(int *)(*(int *)(param_1 + 0x324) + *(int *)(param_1 + 0x328) * 4)) &&
     (*(int **)(local_8[0] + 0x24) != (int *)0x0)) {
    uVar1 = FUN_006a08b0(*(int **)(local_8[0] + 0x24),(int *)0xe888e2af,(int)&local_c,&local_10,
                         unaff_ESI);
    if ((char)uVar1 != '\0') {
      fVar3 = FUN_00a41fc0();
      modf((double)((fVar3 - (float10)*(double *)(local_8[0] + 0x10)) *
                   (float10)*(float *)(local_8[0] + 0x18)),(double *)local_8);
      uVar4 = ftol2(extraout_ECX,extraout_EDX);
      iVar2 = (int)uVar4;
      if (iVar2 < local_c + -1) {
        fVar3 = (float10)*(float *)(local_10 + iVar2 * 4);
        fVar3 = fVar3 + ((float10)*(float *)(local_10 + 4 + iVar2 * 4) - fVar3) * extraout_ST0;
        param_2 = (float)fVar3;
      }
      else {
        param_2 = *(float *)(local_10 + -4 + local_c * 4);
        fVar3 = (float10)param_2;
      }
      if (*(float *)(local_8[0] + 0x20) != 0.0) {
        fVar3 = (float10)(*(float *)(local_8[0] + 0x20) * param_2);
      }
      param_2 = *(float *)(local_8[0] + 0x1c);
      if (param_2 != 0.0) {
        fVar3 = (float10)ghidra_CIpow();
      }
      return fVar3;
    }
  }
  return (float10)0;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a44390 @ 0x00a44390 (SporeApp(V2).c:1009212)
int * FUN_00a44390(void *this, int *param_1, uint *param_2)
{
  FUN_00a43b10(this,param_1,param_2);
  return param_1;
}

// FUN_00a443c0 @ 0x00a443c0 (SporeApp(V2).c:1009221) [vcall_this]
int * FUN_00a443c0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x28);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x28);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x28); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x28)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
  }
  if (*(int **)(param_2 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x24) + 4))((void *)(*(int *)(param_2 + 0x24)));
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00a44440 @ 0x00a44440 (SporeApp(V2).c:1009255) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0166f118
#define DAT_0166f118 (*(int *)GIMG(0x166f118))
undefined4 FUN_00a44440_ghidra(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = SP_ModelManager();
  if (iVar2 != 0) {
    if (param_1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 0x56f07;
    }
    piVar3 = (int *)SP_ModelManager();
    (**(code **)(*piVar3 + 0x30))((void *)(piVar3), piVar4);
  }
  piVar4 = (int *)param_1[0x56f08];
  if (piVar4 != (int *)0x0) {
    param_1[0x56f08] = 0;
    FUN_00571db0(piVar4,param_1[0x56f09],param_1[0x56f0a],param_1[0x56f0b],param_1[0x56f0c]);
  }
  if (param_1[0x56f39] != 0) {
    FUN_00a3bb60(param_1[0x56f39]);
    puVar1 = (undefined4 *)param_1[0x56f39];
    if (puVar1 != (undefined4 *)0x0) {
      param_1[0x56f39] = 0;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  piVar4 = (int *)FUN_0067de20();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_DAT_01553fac);
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_DAT_01553fb0);
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_s_usermusic_01553fb8);
  }
  if ((int *)param_1[0x56f1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1d] + 0xc))();
    piVar4 = (int *)param_1[0x56f1d];
    if (piVar4 != (int *)0x0) {
      param_1[0x56f1d] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = (int *)param_1[0x56f3b];
  if (piVar4 != (int *)0x0) {
    param_1[0x56f3b] = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00a43c90(param_1[0x56fcf],param_1[0x56fd0]);
  param_1[0x56fd1] = 0;
  FUN_00a207d0(param_1);
  uVar5 = 0;
  if (DAT_0166f118 != 0) {
    uVar5 = (**(code **)(*(int *)(DAT_0166f118 + 4) + 0xc))((void *)(DAT_0166f118 + 4));
  }
  DAT_0166f118 = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef DAT_0166f118
#define DAT_0166f118 (*(undefined4 *)GIMG(0x166f118))

// FUN_00a449a0 @ 0x00a449a0 (SporeApp(V2).c:1009325) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a449a0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar2 = param_1;
  FUN_00685f30((void *)((int)this + 0xd4),&local_18,&param_1);
  if (*(int *)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) == local_18) {
    uVar6 = 0;
    param_1 = 0;
    if (((uVar2 != 0) && (*(int **)(uVar2 + 0x90) != (int *)0x0)) &&
       (cVar3 = (**(code **)(**(int **)(uVar2 + 0x90) + 0x20))((void *)(*(int *)(uVar2 + 0x90)), 0x4a5b8d2,&param_1), cVar3 != '\0'))
    {
      puVar4 = FUN_005727b0(puStack_4);
      uVar1 = *puVar4;
      piVar5 = (int *)EA_Audio_GetSystemAT();
      if (piVar5 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      }
      FUN_00571f80();
      uStack_14 = uVar2;
      uStack_10 = uVar1;
      uStack_c = uVar6;
      FUN_00a43b10((void *)((int)this + 0xd4),(int *)&stack0xffffffe0,&uStack_14);
    }
  }
  return;
}
#undef local_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef puStack_4

// SP_Audio_cSystem_HandleMessage @ 0x00a44a80 (SporeApp(V2).c:1009366) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a44a80_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  void *this_00;
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *unaff_retaddr;
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  uVar2 = param_1;
  this_00 = (void *)((int)this + 0xd4);
  FUN_00685f30(this_00,&local_18,&param_1);
  if ((char)param_2 == '\0') {
    if (*(undefined4 **)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) != local_18) {
      if (local_18[2] != 0) {
        FUN_00572020();
        uVar1 = local_18[2];
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar1);
        }
      }
      FUN_00b51cc0(this_00,(int *)&local_18,local_18,local_14[0]);
    }
  }
  else if (((*(undefined4 **)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) ==
             local_18) && (param_2 = 0, uVar2 != 0)) &&
          (piVar4 = *(int **)(uVar2 + 0x90), piVar4 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 0x4a5b8d2,&param_2);
    if (cVar3 != '\0') {
      FUN_005727b0(unaff_retaddr);
      local_18 = (undefined4 *)FUN_00a34e90();
      FUN_00a44390(this_00,(int *)local_14,(uint *)&stack0xffffffe0);
      FUN_00571f80();
      return;
    }
  }
  return;
}
#undef local_18
#undef local_14

// cAudioSystem_UnregisterCurve @ 0x00a44f70 (SporeApp(V2).c:1009411) [ci_lift, frame, regvars, stackref]
void FUN_00a44f70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00b41b30((void *)(param_1 + 0x15bf38),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(*(int *)(param_1 + 0x15bf3c) + *(int *)(param_1 + 0x15bf40) * 4)) {
    FUN_00a443c0((void *)(param_1 + 0x15bf38),&local_8,local_8,local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a44fc0 @ 0x00a44fc0 (SporeApp(V2).c:1009426) [ci_lift, code_label, frame, regvars]
void * FUN_00a44fc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219ed8();
  uint uVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219ed8;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x8c,0x140,0x10,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x1cc;
  local_14 = 0x10;
  local_1c = (int)param_1 + 0x8c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a43690(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a42e90(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a450c0 @ 0x00a450c0 (SporeApp(V2).c:1009471) [code_label, regvars]
undefined4 * FUN_00a450c0(void *this, undefined1 *param_1, int param_2)
{
  extern uint LAB_01219ef8();
  undefined1 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219ef8;
  local_c = ExceptionList;
  puVar1 = (undefined1 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined1 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x94;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *puVar1 = 0;
  local_4 = 0;
  sym_1_append_0ca1c0(this,param_1,param_1 + param_2);
  ExceptionList = local_c;
  return this;
}

// cAudioSystem_UpdateCurve @ 0x00a45610 (SporeApp(V2).c:1009496) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a45610_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined4 *unaff_EBX;
  undefined4 *puVar7;
  undefined4 *unaff_ESI;
  float10 fVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b41b30((void *)((int)this + 0x15bf38),&local_c,&param_1);
  iVar4 = local_c;
  if (local_c != *(int *)(*(int *)((int)this + 0x15bf3c) + *(int *)((int)this + 0x15bf40) * 4)) {
    *(undefined4 *)(local_c + 8) = param_2;
    fVar8 = FUN_00a41fc0();
    *(double *)(local_c + 0x10) = (double)fVar8;
    local_c = *(int *)(local_c + 8);
    local_8 = &DAT_00b1b104;
    local_4 = 0x61ad433;
    piVar6 = (int *)FUN_008de1a0();
    piVar2 = *(int **)(iVar4 + 0x24);
    piVar1 = (int *)(iVar4 + 0x24);
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar5 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &local_c,piVar1,0,0,0,0);
    if (cVar5 == '\0') {
      cAudioSystem_UnregisterCurve((int)this);
    }
    else {
      puVar7 = (undefined4 *)0x46;
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar5 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x332c289d,&stack0xffffffec), cVar5 != '\0'
          )) && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
        puVar7 = FUN_0041ea00(unaff_ESI);
        puVar7 = (undefined4 *)*puVar7;
      }
      fVar3 = (float)(int)puVar7;
      if ((int)puVar7 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(iVar4 + 0x18) = 1.0 / (fVar3 * 0.001);
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar5 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xf61ba344,&stack0xffffffec), cVar5 != '\0'
          )) && (*(short *)((int)puVar7 + 0x12) == 0xd)) {
        puVar7 = FUN_0041ea70(puVar7);
        *(undefined4 *)(iVar4 + 0x1c) = *puVar7;
      }
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar5 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xce5935c5,&stack0xffffffec), cVar5 != '\0'
          )) && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar7 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(iVar4 + 0x20) = *puVar7;
        return;
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a45cb0 @ 0x00a45cb0 (SporeApp(V2).c:1009692) [vcall_this]
void FUN_00a45cb0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x5c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x5c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x14))((void *)(*(int *)((int)this + 0x5c)));
  }
  return;
}
