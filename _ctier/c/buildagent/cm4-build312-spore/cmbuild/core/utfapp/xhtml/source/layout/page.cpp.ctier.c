/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008eb7e0 @ 0x008eb7e0 (SporeApp(V2).c:781354)
void FUN_008eb7e0(void *this, int param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x260) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x260) + 0xc) = 1;
  }
  *(int *)((int)this + 0x260) = param_1;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  return;
}

// FUN_008eb870 @ 0x008eb870 (SporeApp(V2).c:781389) [frame, vcall_this]
void FUN_008eb870(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x578);
#define local_578 GHIDRA_FARR(undefined1, [1400], 0x578)
  
  if (*(int *)((int)this + 0x3c) != 0) {
    FUN_008ee810(local_578,param_1,param_2,param_3);
    (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)), local_578);
    FUN_0089c540((int)local_578);
    return;
  }
  (**(code **)(*param_1 + 4))((void *)(param_1), 0x7fffffff);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), *param_2,param_2[1],param_2[2],param_2[3]);
  return;
}
#undef local_578

// EA_XHTML_Layout_Page_GetResource @ 0x008eb960 (SporeApp(V2).c:781431)
undefined4 EA_XHTML_Layout_Page_GetResource(void *this, uint param_1)
{
  if (param_1 < (uint)(*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0x44) + param_1 * 4);
  }
  return 0;
}

// FUN_008eb980 @ 0x008eb980 (SporeApp(V2).c:781442) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_008eb980_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff4;
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)((int)this + 600);
  if (*(int *)((int)this + 600) != 0) {
    while (piVar2 = (int *)*piVar3, piVar2[2] != param_1[1]) {
      piVar3 = piVar2 + 1;
      if (piVar2[1] == 0) {
        return;
      }
    }
    if (*param_1 == 2) {
      iVar4 = param_1[4];
      pcVar1 = *(code **)(*piVar2 + 4);
    }
    else {
      pcVar1 = *(code **)(*piVar2 + 4);
      iVar4 = 0;
    }
    (*pcVar1)(iVar4);
    if ((*param_1 != 4) && ((char)param_1[2] == '\0')) {
      piVar2 = FUN_008e2810(*(int *)((int)this + 0x24));
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), &stack0xfffffff4,1);
    }
    *piVar3 = *(int *)(*piVar3 + 4);
  }
  return;
}

// FUN_008ebde0 @ 0x008ebde0 (SporeApp(V2).c:781742)
void FUN_008ebde0(void *this, int param_1, int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4;
  
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x24) + 0x44);
  if (*(int *)(param_1 + 0x20) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(int *)(param_1 + 0x20) + -4;
  }
  do {
    if (param_1 == -0x20) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x1c;
    }
    if (local_4 == iVar2) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x28);
    uVar3 = FUN_008e24a0(local_4);
    switch(uVar3) {
    case 7: ;
      if (((iVar2 == 0x10) || (iVar2 == 0x11)) || ((iVar2 == 0x12 || (iVar2 == 9)))) {
        uVar3 = 0x36;
LAB_008ebf76: ;
        FUN_008f8cb0(uVar3,*(short **)(local_4 + 0x1c),this,param_2,1,uVar1);
      }
      break;
    case 8: ;
      if ((((iVar2 == 0x10) || (iVar2 == 0x11)) || (iVar2 == 0x12)) || (iVar2 == 9)) {
        uVar3 = 0x37;
        goto LAB_008ebf76;
      }
      break;
    case 0x10: ;
      if (iVar2 == 0xf) {
        uVar3 = 4;
        goto LAB_008ebf76;
      }
      break;
    case 0x1d: ;
      if ((iVar2 == 0x10) || (iVar2 == 9)) {
        uVar3 = 0x2e;
        goto LAB_008ebf76;
      }
      break;
    case 0x1e: ;
      if (((iVar2 == 0x10) || (iVar2 == 0x11)) || (iVar2 == 0x12)) {
        uVar3 = 0x48;
        goto LAB_008ebf76;
      }
      break;
    case 0x20: ;
      if (iVar2 == 0x12) {
        uVar3 = 0x12;
        goto LAB_008ebf76;
      }
      break;
    case 0x21: ;
      if (((iVar2 == 2) || (iVar2 == 0x10)) || (iVar2 == 0x12)) {
        uVar3 = 10;
        goto LAB_008ebf76;
      }
      break;
    case 0x22: ;
      if ((((iVar2 == 2) || (iVar2 == 0x10)) || (iVar2 == 0x11)) || (iVar2 == 0x12)) {
        uVar3 = 9;
        goto LAB_008ebf76;
      }
      break;
    case 0x23: ;
      if (iVar2 == 2) {
        uVar3 = 8;
        goto LAB_008ebf76;
      }
      break;
    case 0x27: ;
      if ((iVar2 == 0xe) || (iVar2 == 0x10)) {
        uVar3 = 0x14;
        goto LAB_008ebf76;
      }
      break;
    case 0x28: ;
      if (iVar2 == 0xf) {
        uVar3 = 8;
        goto LAB_008ebf76;
      }
      break;
    case 0x29: ;
      if (iVar2 == 0xf) {
        uVar3 = 0;
        goto LAB_008ebf76;
      }
    }
    if (*(int *)(local_4 + 4) == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(local_4 + 4) + -4;
    }
  } while( true );
}

// FUN_008ec360 @ 0x008ec360 (SporeApp(V2).c:782037) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_008ec360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x9e8);
  undefined4 stack0xfffff610;
  undefined4 stack0xfffff614;
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
#define local_9e8 GHIDRA_FVAR(float, 0x9e8)
#define local_9e4 GHIDRA_FVAR(float, 0x9e4)
#define local_9e0 GHIDRA_FVAR(float, 0x9e0)
#define local_9dc GHIDRA_FARR(float, [2], 0x9dc)
#define local_9d4 GHIDRA_FARR(undefined1, [1344], 0x9d4)
#define fStack_494 GHIDRA_FVAR(float, 0x494)
#define fStack_490 GHIDRA_FVAR(float, 0x490)
#define auStack_45c GHIDRA_FARR(undefined1, [12], 0x45c)
#define local_450 GHIDRA_FARR(undefined1, [1104], 0x450)
  
  if (((*(int *)(param_1 + 0x3c) != 0) && (0 < *(int *)(param_1 + 0x2c))) &&
     (0 < *(int *)(param_1 + 0x30))) {
    FUN_008efad0(local_9d4,*(int *)(param_1 + 0x3c));
    local_9e8 = 0.0;
    local_9e4 = 0.0;
    local_9e0 = (float)*(int *)(param_1 + 0x2c);
    local_9dc[0] = (float)*(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_008efc80(local_9d4,&local_9e8);
    FUN_008fbe00(local_450,param_1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), local_9d4);
    local_9e8 = (float)*(int *)(param_1 + 0x2c);
    local_9e4 = (float)*(int *)(param_1 + 0x30);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)), &stack0xfffff610);
    iVar2 = *(int *)(param_1 + 0x3c);
    if (*(int *)(iVar2 + 0x10) == 3) {
      local_9e4 = *(float *)(iVar2 + 0x7c) - *(float *)(iVar2 + 0x74);
      local_9e8 = fStack_490;
      pfVar4 = &local_9e4;
      if (local_9e4 <= fStack_494) {
        pfVar4 = (float *)&stack0xfffff614;
      }
      local_9e4 = *(float *)(iVar2 + 0x70) - *(float *)(iVar2 + 0x68);
      pfVar3 = &local_9e4;
      if (local_9e4 <= fStack_490) {
        pfVar3 = &local_9e8;
      }
      fVar1 = *pfVar3;
      *(int *)(param_1 + 0x34) = (int)*pfVar4;
      *(int *)(param_1 + 0x38) = (int)fVar1;
    }
    FUN_008e8650((int)auStack_45c);
    FUN_0089c540((int)local_9dc);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_9e8
#undef local_9e4
#undef local_9e0
#undef local_9dc
#undef local_9d4
#undef fStack_494
#undef fStack_490
#undef auStack_45c
#undef local_450

// FUN_008ec4f0 @ 0x008ec4f0 (SporeApp(V2).c:782094) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_008ec4f0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb88);
  undefined4 stack0xfffff474;
  undefined1 uVar1;
#define local_b84 GHIDRA_FARR(undefined1, [1372], 0xb84)
#define iStack_628 GHIDRA_FVAR(int, 0x628)
#define iStack_618 GHIDRA_FVAR(int, 0x618)
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if (*(int *)((int)this + 0x3c) != 0) {
    FUN_008ee240(local_b84,param_1);
    uVar1 = (**(code **)(**(int **)((int)this + 0x3c) + 0x18))((void *)(*(int *)((int)this + 0x3c)), local_b84,param_2);
    if ((iStack_628 != 0) && (iStack_628 != iStack_618)) {
      FUN_00f47380(iStack_628);
    }
    FUN_0089c540((int)&stack0xfffff474);
    return uVar1;
  }
  return 0;
}
#undef local_b84
#undef iStack_628
#undef iStack_618

// FUN_008ec580 @ 0x008ec580 (SporeApp(V2).c:782121) [frame]
int FUN_008ec580(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_008ec200((void *)((int)this + 0x27c),local_c,(ushort *)(param_1 + 0xc));
  if (local_c[0] == *(int *)(*(int *)((int)this + 0x280) + *(int *)((int)this + 0x284) * 4)) {
    FUN_008ec280((void *)((int)this + 0x27c),local_c,(ushort *)(param_1 + 0xc));
  }
  return local_c[0];
}
#undef local_c

// FUN_008ec5e0 @ 0x008ec5e0 (SporeApp(V2).c:782135) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_008ec5e0_ghidra(void *this, int param_1, wint_t *param_2)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_008ec010();
  wint_t *pwVar1;
  undefined1 *unaff_EDI;
  undefined1 *puVar2;
  int iVar3;
#define local_d4 GHIDRA_FVAR(undefined2 *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined2 *, 0xd0)
#define local_c0 GHIDRA_FARR(undefined2, [96], 0xc0)
  
  if (*(int *)((int)this + 0x25c) != 0) {
    local_d4 = local_c0;
    local_c0[0] = 0;
    pwVar1 = *(wint_t **)(*(int *)((int)this + 0x24) + 0x4c);
    if (pwVar1 == (wint_t *)0x0) {
      pwVar1 = *(wint_t **)(*(int *)((int)this + 0x24) + 0x48);
    }
    local_d0 = local_d4;
    FUN_008e3fa0((int *)&local_d4,pwVar1,param_2);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 600);
    *(int *)((int)this + 600) = param_1;
    iVar3 = *(int *)(*(int *)((int)this + 0x24) + 0x44);
    puVar2 = &LAB_008ec010;
    (**(code **)(**(int **)((int)this + 0x25c) + 4))
              ((void *)(*(int *)((int)this + 0x25c)), param_1 + 8,local_d4,&LAB_008ec010,this,iVar3,0);
    if (((2 < (int)(iVar3 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined1 *)0x0)) &&
       (puVar2 != unaff_EDI)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return;
}
#undef local_d4
#undef local_d0
#undef local_c0

// FUN_008ec790 @ 0x008ec790 (SporeApp(V2).c:782205) [ci_lift]
void * FUN_008ec790_ghidra(void *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00928cd0(param_1,0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  iVar1 = (int)param_1 + 0x5c;
  *(int *)((int)param_1 + 0x54) = iVar1;
  *(int *)((int)param_1 + 0x48) = iVar1;
  *(int *)((int)param_1 + 0x44) = iVar1;
  *(int *)((int)param_1 + 0x4c) = (int)param_1 + 600;
  *(undefined4 *)((int)param_1 + 600) = 0;
  uVar2 = FUN_008fe480();
  *(undefined4 *)((int)param_1 + 0x25c) = uVar2;
  *(undefined4 *)((int)param_1 + 0x260) = 0;
  *(undefined4 *)((int)param_1 + 0x264) = 0;
  *(undefined4 *)((int)param_1 + 0x26c) = 0;
  *(undefined4 *)((int)param_1 + 0x270) = 0;
  *(undefined4 *)((int)param_1 + 0x274) = 0;
  *(undefined4 *)((int)param_1 + 0x278) = 0;
  FUN_008ec6b0((void *)((int)param_1 + 0x27c));
  return param_1;
}

// FUN_008ec810 @ 0x008ec810 (SporeApp(V2).c:782235) [vcall_this]
void FUN_008ec810(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_008eb7a0((int)param_1);
  EA_XHTML_Layout_Page_DestroyLayoutItems(*(int **)((int)param_1 + 0x3c));
  FUN_00e25bd0((int *)((int)param_1 + 0x44),*(int **)((int)param_1 + 0x44),
               *(int **)((int)param_1 + 0x48));
  FUN_00928c40(param_1,(int *)0x0);
  FUN_008ebbe0((void *)((int)param_1 + 0x27c),*(int *)((int)param_1 + 0x280),
               *(uint *)((int)param_1 + 0x284));
  puVar1 = *(undefined4 **)((int)param_1 + 0x280);
  *(undefined4 *)((int)param_1 + 0x288) = 0;
  if ((1 < *(uint *)((int)param_1 + 0x284)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x2ac))) {
    if ((puVar1 < *(undefined4 **)((int)param_1 + 0x2a0)) ||
       (*(undefined4 **)((int)param_1 + 0x2a4) <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x298);
      *(undefined4 **)((int)param_1 + 0x298) = puVar1;
    }
  }
  FUN_008e2b20((int *)((int)param_1 + 0x44));
  if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x28) + 4))((void *)(*(int *)((int)param_1 + 0x28)));
  }
  if (*(int **)((int)param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x24) + 4))((void *)(*(int *)((int)param_1 + 0x24)));
  }
  FUN_00928dc0(param_1);
  return;
}

// FUN_008ec8c0 @ 0x008ec8c0 (SporeApp(V2).c:782272)
void FUN_008ec8c0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if ((param_1 != (float)*(int *)((int)this + 0x2c)) ||
     (param_2 != (float)*(int *)((int)this + 0x30))) {
    *(int *)((int)this + 0x2c) = (int)param_1;
    *(int *)((int)this + 0x30) = (int)param_2;
    if (*(int *)((int)this + 0x3c) != 0) {
      FUN_008ec360((int)this);
    }
  }
  return;
}

// FUN_008ec970 @ 0x008ec970 (SporeApp(V2).c:782316) [ci_lift, code_label, frame, vcall_unknown_this]
void FUN_008ec970_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008ecaaa();
  extern uint LAB_008ecafb();
  extern uint LAB_008ecb6f();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar10 = param_1;
  local_4 = (int *)FUN_008e37e0((void *)param_1[4]);
  this_00 = param_2;
  if ((*(int *)((int)this + 0x28) != 0) &&
     (piVar9 = *(int **)(*(int *)((int)this + 0x28) + 0x2c), param_2 = piVar9, piVar9 != (int *)0x0)
     ) {
    do {
      param_2 = piVar9;
      cVar3 = (**(code **)(*(int *)piVar9[1] + 4))(puVar10,1);
      if (cVar3 != '\0') {
        puVar1 = (undefined4 *)this_00[1];
        if (puVar1 < (undefined4 *)this_00[2]) {
          this_00[1] = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar9;
          }
        }
        else {
          FUN_00899480(this_00,puVar1,&param_2);
          piVar9 = param_2;
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    param_2 = (undefined4 *)0x0;
  }
  piVar9 = (int *)*local_4;
  piVar7 = local_4;
  if (piVar9 != (int *)local_4[1]) {
    do {
      piVar8 = *(int **)(*piVar9 + 0x2c);
      param_2 = piVar8;
      if (piVar8 != (int *)0x0) {
        do {
          param_2 = piVar8;
          cVar3 = (**(code **)(*(int *)piVar8[1] + 4))(param_1,1);
          if (cVar3 != '\0') {
            puVar10 = (undefined4 *)this_00[1];
            if (puVar10 < (undefined4 *)this_00[2]) {
              this_00[1] = puVar10 + 1;
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = piVar8;
              }
            }
            else {
              FUN_00899480(this_00,puVar10,&param_2);
              piVar8 = param_2;
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
        param_2 = (undefined4 *)0x0;
        piVar7 = local_4;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != (int *)piVar7[1]);
  }
  iStack_8 = 0;
  FUN_008ebde0(this,(int)param_1,&iStack_8);
  if (iStack_8 != 0) {
    if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -8 < 0) &&
       (uVar4 = AllocateNewBlock(this,8), (char)uVar4 == '\0')) {
LAB_008ecaaa: ;
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)((int)this + 0xc);
      *(int **)((int)this + 0xc) = piVar9 + 2;
      *(int **)((int)this + 0x10) = piVar9 + 2;
      if (piVar9 == (int *)0x0) goto LAB_008ecaaa;
      *piVar9 = 0;
      piVar9[1] = 0;
    }
    iVar2 = iStack_8;
    if (iStack_8 != 0) {
      do {
        iVar5 = iVar2;
        iVar2 = *(int *)(iVar5 + 4);
      } while (iVar2 != 0);
      *(int *)(iVar5 + 4) = *piVar9;
      *piVar9 = iStack_8;
    }
    if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x10 < 0) &&
       (uVar4 = AllocateNewBlock(this,0x10), (char)uVar4 == '\0')) {
LAB_008ecafb: ;
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = *(undefined4 **)((int)this + 0xc);
      *(undefined4 **)((int)this + 0xc) = param_2 + 4;
      *(undefined4 **)((int)this + 0x10) = param_2 + 4;
      if (param_2 == (undefined4 *)0x0) goto LAB_008ecafb;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = piVar9;
      param_2[3] = 0;
    }
    puVar10 = (undefined4 *)this_00[1];
    if (puVar10 < (undefined4 *)this_00[2]) {
      this_00[1] = puVar10 + 1;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = param_2;
      }
    }
    else {
      FUN_00899480(this_00,puVar10,&param_2);
    }
  }
  psVar6 = (short *)GetAttrValue(param_1,(ushort *)L"style");
  if (psVar6 == (short *)0x0) {
    return;
  }
  if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -8 < 0) &&
     (uVar4 = AllocateNewBlock(this,8), (char)uVar4 == '\0')) {
LAB_008ecb6f: ;
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = *(undefined4 **)((int)this + 0xc);
    *(undefined4 **)((int)this + 0xc) = puVar10 + 2;
    *(undefined4 **)((int)this + 0x10) = puVar10 + 2;
    if (puVar10 == (undefined4 *)0x0) goto LAB_008ecb6f;
    *puVar10 = 0;
    puVar10[1] = 0;
  }
  uVar4 = FUN_008f9000(psVar6,(int)this,(int)puVar10,
                       *(undefined4 *)(*(int *)((int)this + 0x24) + 0x44));
  if ((char)uVar4 == '\0') {
    return;
  }
  if ((-1 < (*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x10) ||
     (uVar4 = AllocateNewBlock(this,0x10), (char)uVar4 != '\0')) {
    param_1 = *(undefined4 **)((int)this + 0xc);
    *(undefined4 **)((int)this + 0xc) = param_1 + 4;
    *(undefined4 **)((int)this + 0x10) = param_1 + 4;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = puVar10;
      param_1[3] = 1000;
      goto LAB_008ecbca;
    }
  }
  param_1 = (undefined4 *)0x0;
LAB_008ecbca: ;
  puVar10 = (undefined4 *)this_00[1];
  if (puVar10 < (undefined4 *)this_00[2]) {
    this_00[1] = puVar10 + 1;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = param_1;
      return;
    }
  }
  else {
    FUN_00899480(this_00,puVar10,&param_1);
  }
  return;
}
#undef iStack_8
#undef local_4

// FUN_008edc30 @ 0x008edc30 (SporeApp(V2).c:783322) [frame]
void FUN_008edc30(void *param_1)
{
  GHIDRA_FRAME(0x450);
  int *piVar1;
  undefined4 *puVar2;
#define local_450 GHIDRA_FARR(undefined1, [1104], 0x450)
  
  if ((*(int *)((int)param_1 + 0x3c) == 0) &&
     (piVar1 = FUN_008e2810(*(int *)((int)param_1 + 0x24)), piVar1 != (int *)0x0)) {
    FUN_008fbe00(local_450,param_1);
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    *(undefined4 *)((int)param_1 + 0x268) = 0;
    puVar2 = FUN_008ecfa0(param_1,piVar1,(int)local_450,'\x01');
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    FUN_008e8650((int)local_450);
  }
  return;
}
#undef local_450

// FUN_008edc90 @ 0x008edc90 (SporeApp(V2).c:783343) [vcall_this]
void FUN_008edc90(void *this, int *param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (*(int **)((int)this + 0x24) != param_1) {
    FUN_008eb7a0((int)this);
    EA_XHTML_Layout_Page_DestroyLayoutItems(*(int **)((int)this + 0x3c));
    FUN_00e25bd0((void *)((int)this + 0x44),*(int **)((int)this + 0x44),*(int **)((int)this + 0x48))
    ;
    FUN_00928c40(this,(int *)0x0);
    piVar1 = *(int **)((int)this + 0x24);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x24) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x260) = 0;
    *(undefined4 *)((int)this + 0x264) = 0;
    if (*(void **)((int)this + 0x24) != (void *)0x0) {
      uVar2 = FUN_008e29e0(*(void **)((int)this + 0x24),'\x01');
      if ((char)uVar2 == '\0') {
        FUN_008edc30(this);
      }
    }
  }
  return;
}
