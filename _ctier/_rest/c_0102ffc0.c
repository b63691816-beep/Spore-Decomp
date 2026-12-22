/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_010302f0 @ 0x010302f0 (SporeApp(V2).c:1939224) [frame, vcall_this]
float10 FUN_010302f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x6722bc7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_010307a0 @ 0x010307a0 (SporeApp(V2).c:1939502) [ci_lift, frame, regvars]
float10 FUN_010307a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
  undefined4 unaff_EBX;
  float10 fVar5;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_18 = (int *)0x3f800000;
  piVar2 = local_18;
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_01002bd0();
    iVar3 = FUN_00bfc5f0(iVar3);
    iVar3 = FUN_00fe42a0(iVar3);
    param_1 = (int *)0x0;
    local_1c = (int *)0x0;
    local_10 = 0;
    local_14 = 0;
    FUN_006a08b0(piVar1,param_2,(int)&local_14,&local_10,unaff_EBX);
    if (local_14 == 0xb) {
      param_1 = *(int **)(local_10 + iVar3 * 4);
    }
    local_8 = 0;
    local_c = 0;
    FUN_006a08b0(piVar1,param_3,(int)&local_c,&local_8,unaff_EBX);
    if (local_c == 0xb) {
      local_1c = *(int **)(local_8 + iVar3 * 4);
    }
    local_4 = (int *)0x0;
    ppiVar4 = &param_1;
    if (ghidra_p2f((void *)(param_1)) <= 0.0) {
      ppiVar4 = &local_4;
    }
    param_1 = *ppiVar4;
    ppiVar4 = &local_1c;
    if (ghidra_p2f((void *)(local_1c)) <= ghidra_p2f((void *)(param_1))) {
      ppiVar4 = &param_1;
    }
    local_1c = *ppiVar4;
    piVar2 = param_1;
    if (ghidra_p2f((void *)(param_1)) < ghidra_p2f((void *)(local_1c))) {
      fVar5 = (float10)FUN_00572a10(ghidra_p2f((void *)(param_1)),ghidra_p2f((void *)(local_1c)));
      return fVar5;
    }
  }
  local_18 = piVar2;
  return (float10)ghidra_p2f((void *)(local_18));
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010308d0 @ 0x010308d0 (SporeApp(V2).c:1939563) [vcall_this]
undefined4 * FUN_010308d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_014996c4;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *(int *)((int)this + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_LAB_01416f14;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01030b70 @ 0x01030b70 (SporeApp(V2).c:1939731) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
float FUN_01030b70_ghidra(int param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffdc;
  bool bVar1;
  undefined3 extraout_var;
  void *pvVar2;
  char *pcVar3;
  void **ppvVar4;
  void **ppvVar5;
  int *piVar6;
  float10 fVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  local_1c = 0.0;
  local_20 = 0;
  iVar8 = 0;
  FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5e90ecf,(int)&stack0xffffffdc,&local_20,0);
  if (0 < iVar8) {
    bVar1 = FUN_0102f820(param_2);
    param_2 = (void *)CONCAT31(extraout_var,bVar1);
    local_18 = (void *)(iVar8 + -1);
    ppvVar4 = &param_2;
    if (iVar8 + -1 <= (int)param_2) {
      ppvVar4 = &local_18;
    }
    local_1c = *(float *)(local_20 + (int)*ppvVar4 * 4);
  }
  iVar8 = FUN_00ffbe50();
  iVar8 = FUN_00a1ad60(iVar8);
  param_2 = *(void **)(iVar8 + 0x540);
  fVar7 = (float10)(**(code **)(*(int *)(iVar8 + 0x508) + 0x58))((void *)(iVar8 + 0x508));
  param_2 = (void *)ghidra_f2p((float)(fVar7 - (float10)ghidra_p2f((void *)(param_2))));
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  piVar6 = *(int **)(pcVar3 + 4);
  if (piVar6 != *(int **)(pcVar3 + 8)) {
    do {
      iVar8 = *piVar6;
      if (*(int *)(iVar8 + 0x714) == 3) {
        local_18 = *(void **)(iVar8 + 0x540);
        fVar7 = (float10)(**(code **)(*(int *)(iVar8 + 0x508) + 0x58))((void *)(iVar8 + 0x508));
        param_2 = (void *)ghidra_f2p((float)((fVar7 - (float10)ghidra_p2f((void *)(local_18))) + (float10)ghidra_p2f((void *)(param_2))));
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(pcVar3 + 8));
  }
  fStack_10 = ghidra_p2f((void *)(param_2)) * local_1c;
  pvVar2 = (void *)(int)ROUND(fStack_10);
  if ((float)(int)pvVar2 < fStack_10) {
    pvVar2 = (void *)((int)pvVar2 + 1);
  }
  if (0.0 < local_1c) {
    pvStack_14 = pvVar2;
    iVar8 = FUN_01021300();
    local_18 = (void *)FUN_00c30cb0(iVar8);
    ppvVar4 = &local_18;
    if ((int)pvVar2 <= (int)local_18) {
      ppvVar4 = &pvStack_14;
    }
    pvStack_14 = (void *)ghidra_f2p(((float)(int)*ppvVar4 / local_1c));
    ppvVar5 = &pvStack_14;
    if (ghidra_p2f((void *)(param_2)) <= (float)(int)*ppvVar4 / local_1c) {
      ppvVar5 = &param_2;
    }
    param_2 = *ppvVar5;
    pvVar2 = (void *)(int)ROUND(ghidra_p2f((void *)(param_2)) * local_1c);
    if ((float)(int)pvVar2 < ghidra_p2f((void *)(param_2)) * local_1c) {
      pvVar2 = (void *)((int)pvVar2 + 1);
    }
  }
  if (param_3 != (float *)0x0) {
    *param_3 = ghidra_p2f((void *)(param_2));
  }
  return ghidra_p2f((void *)(pvVar2));
}
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef fStack_10

// FUN_01030d50 @ 0x01030d50 (SporeApp(V2).c:1939814) [float_local]
float10 FUN_01030d50(int param_1)
{
  float local_4;
  
  local_4 = 1.0;
  if (param_1 == 0x29c388a) {
    local_4 = 1.5;
  }
  else if (param_1 == 0x3a8be428) {
    return (float10)2.0;
  }
  return (float10)local_4;
}

// FUN_01030e20 @ 0x01030e20 (SporeApp(V2).c:1939855) [vcall_this]
undefined4 FUN_01030e20(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x2dd8c33);
    return uVar1;
  }
  return 0;
}

// FUN_01030e40 @ 0x01030e40 (SporeApp(V2).c:1939869) [vcall_this]
undefined4 FUN_01030e40(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2dd8c33);
    return uVar1;
  }
  return 0;
}

// FUN_01030e60 @ 0x01030e60 (SporeApp(V2).c:1939883) [vcall_this]
undefined4 FUN_01030e60(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3cdbbe9);
    return uVar1;
  }
  return 0;
}

// FUN_01031eb0 @ 0x01031eb0 (SporeApp(V2).c:1940583) [vcall_this]
undefined4 * FUN_01031eb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01032330 @ 0x01032330 (SporeApp(V2).c:1940599) [vcall_this]
void FUN_01032330(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((((*(int *)(param_1 + 0x24) != 0x3fffffff) &&
       (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4)
                           + 4 + (*(uint *)(param_1 + 0x24) & 0x7f) * 8), piVar3 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3), 0x24630ce), iVar2 != 0)) && (*(int *)(iVar2 + 0x134) != 0)
     ) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x134) + 0x114);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xb033b403);
    }
    piVar1 = *(int **)(param_1 + 0x9c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x9c) = piVar3;
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010323c0. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_01032730 @ 0x01032730 (SporeApp(V2).c:1940803) [vcall_this]
undefined4 * FUN_01032730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01499728;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01499714;
  if (*(int **)((int)this + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x9c) + 4))((void *)(*(int *)((int)this + 0x9c)));
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x8c));
  FUN_00abf190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01033e60 @ 0x01033e60 (SporeApp(V2).c:1940821)
undefined4 * FUN_01033e60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01499800;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014997f0;
  FUN_00b638b0((undefined4 *)((int)this + 0x78));
  FUN_00abf190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01034630 @ 0x01034630 (SporeApp(V2).c:1941093)
float10 FUN_01034630(int param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float10 fVar1;
  
  if ((param_3 != '\0') && ((float)(&DAT_016df330)[param_1] != 0.0)) {
    return (float10)(float)(&DAT_016df330)[param_1];
  }
  fVar1 = FUN_01043150((undefined4 *)(&DAT_016df3d8 + param_1 * 0x14),param_2);
  return fVar1;
}

// FUN_01034680 @ 0x01034680 (SporeApp(V2).c:1941107)
int FUN_01034680(int param_1)
{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00c71540(param_1);
  if (cVar1 != '\0') {
    return 1;
  }
  iVar2 = FUN_00c70880(param_1);
  return (-(uint)(iVar2 != 1) & 0xfffffffe) + 2;
}

// FUN_010346b0 @ 0x010346b0 (SporeApp(V2).c:1941125)
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8
#define _DAT_015b7ca0 (*(undefined4 *)GIMG(0x15b7ca0))
#define _DAT_015b7ca4 (*(undefined4 *)GIMG(0x15b7ca4))
#define _DAT_015b7ca8 (*(undefined4 *)GIMG(0x15b7ca8))
void FUN_010346b0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  _DAT_015b7ca0 = param_1;
  _DAT_015b7ca4 = param_2;
  _DAT_015b7ca8 = param_3;
  return;
}
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8

// FUN_010346e0 @ 0x010346e0 (SporeApp(V2).c:1941136) [ci_lift, frame, vcall_unknown_this]
void FUN_010346e0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  iVar5 = 0;
  local_4 = param_1;
  do {
    uVar2 = 0;
    uVar4 = 0;
    switch(iVar5) {
    case 0: ;
      uVar2 = 0x195f002;
      uVar4 = 0x195f001;
      break;
    case 1: ;
      uVar2 = 0x195f004;
      uVar4 = 0x195f003;
      break;
    case 2: ;
      uVar2 = 0x195f008;
      uVar4 = 0x195f007;
      break;
    case 3: ;
      uVar2 = 0x195f006;
      uVar4 = 0x195f005;
    }
    if ((((int *)param_1[0x4f] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x4f] + 0x24))(uVar2,&local_4), cVar1 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = local_4;
      if ((*(byte *)(local_4 + 4) & 0x30) != 0) {
        puVar3 = (undefined4 *)*local_4;
      }
      (&DAT_016df330)[iVar5] = *puVar3;
    }
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0x4f] + 0x28))(uVar4);
    FUN_00542b80(&DAT_016df3d8 + iVar5 * 0x14,puVar3);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  return;
}
#undef local_4

// FUN_010347a0 @ 0x010347a0 (SporeApp(V2).c:1941186)
undefined4 * FUN_010347a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007c4000((int)this + 0x2ec);
  FUN_007c4000((int)this + 0x178);
  FUN_007c4000((int)this + 4);
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010347e0 @ 0x010347e0 (SporeApp(V2).c:1941201) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010347e0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_0067dd10();
  iVar1 = **(int **)(param_1 + 0xa0);
  uVar3 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  (**(code **)(iVar1 + 0x84))(&DAT_015b79b8,uVar3);
  return;
}

// FUN_01034810 @ 0x01034810 (SporeApp(V2).c:1941217) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01034810_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_0067dd10();
  iVar1 = **(int **)(param_1 + 0xa0);
  uVar3 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  (**(code **)(iVar1 + 0x84))(&DAT_015b7844,uVar3);
  return;
}

// FUN_01034840 @ 0x01034840 (SporeApp(V2).c:1941233) [vcall_this]
void FUN_01034840(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0xc))((void *)(*(int *)(param_1 + 0x90)), 1);
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
                    // WARNING: Could not recover jumptable at 0x01034870. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01034880 @ 0x01034880 (SporeApp(V2).c:1941254) [vcall_this]
void FUN_01034880(int param_1)
{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  float10 fVar5;
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar2 = FUN_01021080();
    if (iVar2 == 0) {
      iVar2 = FUN_01021260();
      fVar5 = FUN_00c70a20(iVar2);
      iVar2 = FUN_00fc1fd0((float)fVar5);
      if (iVar2 == 4) {
        (**(code **)(**(int **)(param_1 + 0x60) + 0xc))((void *)(*(int *)(param_1 + 0x60)), 1);
        puVar3 = (undefined *)FUN_00b5b800();
        if (puVar3 == &DAT_01654c10) {
          cVar1 = (**(code **)(**(int **)(param_1 + 0x68) + 0x10))((void *)(*(int *)(param_1 + 0x68)));
          if (cVar1 == '\0') {
            (**(code **)(**(int **)(param_1 + 0x68) + 8))((void *)(*(int *)(param_1 + 0x68)), 0);
            return;
          }
        }
        else {
          cVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
          if (cVar1 == '\0') {
            (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)), 0);
            return;
          }
        }
      }
      else {
        puVar3 = (undefined *)FUN_00b5b800();
        if (puVar3 == &DAT_01654c10) {
          piVar4 = *(int **)(param_1 + 0x68);
        }
        else {
          piVar4 = *(int **)(param_1 + 100);
        }
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 1);
        cVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
        if (cVar1 == '\0') {
          (**(code **)(**(int **)(param_1 + 0x60) + 8))((void *)(*(int *)(param_1 + 0x60)), 0);
        }
      }
    }
  }
  return;
}

// FUN_01034d40 @ 0x01034d40 (SporeApp(V2).c:1941524) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01034d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  uint uVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
#define auStack_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  this = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_007c3d30(this,auStack_1c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  fVar7 = 5.507834e-38;
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x13c) + 0x28))((void *)(*(int *)(param_1 + 0x13c)));
  FUN_01043150(puVar5,fVar7);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x44))((void *)(*(int *)(param_1 + 0x20)), 4,&stack0xffffffcc,1);
  if ((*(int **)(param_1 + 0x80) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 0x10))((void *)(*(int *)(param_1 + 0x80))), cVar3 != '\0')) {
    uVar1 = *(uint *)(param_1 + 300);
    if (*(uint *)(param_1 + 0x128) < uVar1) {
      iStack_c = *(uint *)(param_1 + 0x128) + iStack_c;
      fVar7 = (float)iStack_c;
      *(int *)(param_1 + 0x128) = iStack_c;
      if (iStack_c < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar2 = (float)(int)uVar1;
      if ((int)uVar1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      iStack_c = 0x3f800000;
      fVar6 = fVar7 / fVar2;
      if (fVar7 / fVar2 <= 0.0) {
        fVar6 = 0.0;
      }
      if (1.0 <= fVar6) {
        fVar6 = 1.0;
      }
      *(float *)(param_1 + 0x104) =
           (*(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x11c)) * fVar6 +
           *(float *)(param_1 + 0x11c);
      *(float *)(param_1 + 0x108) =
           (*(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x120)) * fVar6 +
           *(float *)(param_1 + 0x120);
      *(float *)(param_1 + 0x10c) =
           (*(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x124)) * fVar6 +
           *(float *)(param_1 + 0x124);
      if (fVar6 == 1.0) {
        *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x114);
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x118);
      }
    }
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cc), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
    }
    iStack_c = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0x80) + 0x44))((void *)(*(int *)(param_1 + 0x80)), 5,&stack0xffffffc8,3);
  }
  return;
}
#undef auStack_1c
#undef iStack_c

// FUN_010363a0 @ 0x010363a0 (SporeApp(V2).c:1942246) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010363a0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,5,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,0xd,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,4,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,6,0);
  (**(code **)(**(int **)(param_1 + 0x94) + 0xc))((void *)(*(int *)(param_1 + 0x94)), 0);
  (**(code **)(**(int **)(param_1 + 0x98) + 0xc))((void *)(*(int *)(param_1 + 0x98)), 0);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 0);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 0);
  (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 0);
  piVar1 = (int *)FUN_0067dd10();
  iVar2 = FUN_00b3d470();
  iVar2 = **(int **)(iVar2 + 0xa0);
  uVar3 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(iVar2 + 0x84))(&DAT_015b7844,uVar3);
  iVar2 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar2 + 0x9c) + 0x24))((void *)(*(int *)(iVar2 + 0x9c)), 2);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 != &DAT_01654c05) {
    FUN_010361c0();
    return;
  }
  return;
}

// FUN_010364b0 @ 0x010364b0 (SporeApp(V2).c:1942284) [vcall_this]
void FUN_010364b0(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c05) {
    FUN_010362e0();
  }
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 5);
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0xd);
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 4);
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 6);
  (**(code **)(**(int **)(param_1 + 0x94) + 0xc))((void *)(*(int *)(param_1 + 0x94)), 2);
  (**(code **)(**(int **)(param_1 + 0x98) + 0xc))((void *)(*(int *)(param_1 + 0x98)), 2);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 2);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 2);
  (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 2);
  (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 2);
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0xc))((void *)(*(int *)(param_1 + 0x90)), 1);
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
                    // WARNING: Could not recover jumptable at 0x0103658b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_01036830 @ 0x01036830 (SporeApp(V2).c:1942433) [ci_lift, frame, vcall_this]
void FUN_01036830_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x48);
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 *puVar2;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if (param_1 == '\0') {
    uStack_40 = 2;
    uStack_44 = 0x1036919;
    (**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)));
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01036931. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)((int)this + 0x1c) + 0x30))((void *)(*(int *)((int)this + 0x1c)));
      return;
    }
  }
  else {
    uStack_40 = 0;
    uStack_44 = 0x1036850;
    (**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)));
    uStack_44 = 1;
    (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)));
    (**(code **)(**(int **)((int)this + 0x2c) + 8))((void *)(*(int *)((int)this + 0x2c)), 0);
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x30))((void *)(*(int *)((int)this + 0x1c)), 0);
    }
    uStack_40 = DAT_016df3a8;
    uStack_44 = 0;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_016df384);
    iVar1 = FUN_01021230();
    puVar2 = (undefined4 *)FUN_00c8b360(iVar1);
    uStack_40 = *puVar2;
    uStack_44 = CONCAT22(GHIDRA_PART(ushort, uStack_44, 2) + 1,(short)uStack_44) | 4;
    (**(code **)(**(int **)((int)this + 0x80) + 0x14))((void *)(*(int *)((int)this + 0x80)), &uStack_44);
  }
  return;
}
#undef uStack_44
#undef uStack_40
#undef auStack_30

// FUN_01036940 @ 0x01036940 (SporeApp(V2).c:1942477) [ci_lift, frame, vcall_this]
void FUN_01036940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  if ((*(int *)(param_1 + 0x80) != 0) || (*(int *)(param_1 + 0x88) != 0)) {
    local_18 = 0xafa8deb9;
    local_14 = 1.3408425e-36;
    local_10 = 0.0;
    local_20 = (int *)0x0;
    piVar4 = (int *)FUN_0067dcd0();
    piVar6 = local_20;
    if (local_20 != (int *)0x0) {
      local_20 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    piVar6 = (int *)0x0;
    cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &local_18,&local_20,0,0,0,0);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x114);
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x118);
      iVar5 = (int)ROUND((local_14 + 1000.0) * (float)piVar6[7] * 0.0005);
      iVar1 = piVar6[10] +
              (int)ROUND((local_10 + 1000.0) * (float)piVar6[8] * 0.0005) * piVar6[7] * 4;
      bVar2 = *(byte *)(iVar1 + iVar5 * 4);
      local_20 = (int *)ghidra_f2p(((float)*(byte *)(iVar1 + 1 + iVar5 * 4) * 0.003921569));
      *(float *)(param_1 + 0x110) = (float)*(byte *)(iVar1 + 2 + iVar5 * 4) * 0.003921569;
      fStack_1c = (float)bVar2 * 0.003921569;
      *(int **)(param_1 + 0x114) = local_20;
      *(float *)(param_1 + 0x118) = fStack_1c;
      *(undefined4 *)(param_1 + 0x128) = 0;
      if (*(int **)(param_1 + 0x88) != (int *)0x0) {
        cVar3 = (**(code **)(**(int **)(param_1 + 0x88) + 0x10))((void *)(*(int *)(param_1 + 0x88)));
        if (cVar3 != '\0') {
          (**(code **)(**(int **)(param_1 + 0x88) + 0x44))((void *)(*(int *)(param_1 + 0x88)), 5,(float *)(param_1 + 0x110),3);
        }
      }
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  return;
}
#undef local_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_01036d30 @ 0x01036d30 (SporeApp(V2).c:1942657) [ci_lift, frame, vcall_this]
void FUN_01036d30_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x10))((void *)(*(int *)((int)this + 0x80)));
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)), 0);
      FUN_01036940((int)this);
    }
    uStack_34 = DAT_016df3a8;
    uStack_30 = DAT_016df3ac;
    sStack_36 = 0;
    uStack_2c = DAT_016df3b0;
    uStack_38 = 0;
    uStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016df384);
    uStack_2c = param_1[2];
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    (**(code **)(**(int **)((int)this + 0x80) + 0x14))((void *)(*(int *)((int)this + 0x80)), &uStack_38);
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24

// FUN_01036fc0 @ 0x01036fc0 (SporeApp(V2).c:1942755) [vcall_this]
void FUN_01036fc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_01036fc0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_01037030 @ 0x01037030 (SporeApp(V2).c:1942781) [ci_lift, vcall_unknown_this]
void FUN_01037030_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014998f8;
  param_1[1] = &PTR_LAB_014998f0;
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  FUN_00af1430(param_1 + 0x32);
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  FUN_01036fc0((undefined4 *)param_1[0x12]);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_010378f0 @ 0x010378f0 (SporeApp(V2).c:1943220)
undefined4 * FUN_010378f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_014998f8;
  param_1[1] = &PTR_LAB_014998f0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0x10;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *puVar1 = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  param_1[0x17] = 1;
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
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  FUN_00af14b0(param_1 + 0x32);
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x4f] = 0;
  return param_1;
}

// FUN_010379f0 @ 0x010379f0 (SporeApp(V2).c:1943282)
undefined4 * FUN_010379f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01037030(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01037a60 @ 0x01037a60 (SporeApp(V2).c:1943314)
void FUN_01037a60(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined ***)((int)this + 8) = &PTR_LAB_01499a20;
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}

// FUN_01037d30 @ 0x01037d30 (SporeApp(V2).c:1943374)
uint FUN_01037d30(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)((int)this + 0xc);
  while( true ) {
    if (piVar2 == (int *)((int)this + 8)) {
      return (uint)piVar2 & 0xffffff00;
    }
    if (((piVar2[9] == param_1) || (piVar2[10] == param_1)) &&
       (((piVar2[7] == param_2 && (piVar2[8] == iVar1)) ||
        ((piVar2[8] == param_2 && (piVar2[7] == iVar1)))))) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_01037d90 @ 0x01037d90 (SporeApp(V2).c:1943396)
uint FUN_01037d90(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  while( true ) {
    if (piVar1 == (int *)((int)this + 8)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if ((piVar1[9] == param_1) || (piVar1[10] == param_1)) break;
    piVar1 = eastl_RBTreeIncrement(piVar1);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_01037f60 @ 0x01037f60 (SporeApp(V2).c:1943504)
undefined4 FUN_01037f60(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)(param_1 + 0xc);
  do {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    if (100.0 <= (float)piVar2[0xb]) {
      if (piVar2[7] == iVar1) {
        uVar5 = piVar2[10];
        pvVar3 = (void *)FUN_00b3d2a0();
        uVar4 = FUN_00ba6d80(pvVar3,uVar5);
        return uVar4;
      }
      if (piVar2[8] == iVar1) {
        uVar5 = piVar2[9];
        pvVar3 = (void *)FUN_00b3d2a0();
        uVar4 = FUN_00ba6d80(pvVar3,uVar5);
        return uVar4;
      }
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
  } while( true );
}

// FUN_01037fd0 @ 0x01037fd0 (SporeApp(V2).c:1943539) [vcall_this]
void FUN_01037fd0(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[5];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    (**(code **)(piVar3[6] + 4))((void *)(piVar3 + 6), param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x010380a5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_010380b0 @ 0x010380b0 (SporeApp(V2).c:1943574)
void FUN_010380b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_010380b0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    param_1[6] = &PTR_LAB_01499a20;
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_010380f0 @ 0x010380f0 (SporeApp(V2).c:1943591)
void FUN_010380f0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[4] <= *param_3) &&
       (((uint)param_2[4] < *param_3 || ((uint)param_2[5] <= param_3[1])))) {
      iVar2 = 1;
      goto LAB_01038128;
    }
  }
  iVar2 = 0;
LAB_01038128: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x44,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_01037a60(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_01038180 @ 0x01038180 (SporeApp(V2).c:1943619)
undefined4 * FUN_01038180(void *this, undefined4 *param_1, uint *param_2)
{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if ((*param_2 < (uint)piVar3[4]) ||
         ((*param_2 <= (uint)piVar3[4] && (param_2[1] < (uint)piVar3[5])))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_010380f0(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((*puVar2 <= (uint)piVar4[4]) &&
     ((*puVar2 < (uint)piVar4[4] || (puVar2[1] <= (uint)piVar4[5])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_010380f0(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_01038250 @ 0x01038250 (SporeApp(V2).c:1943673)
void FUN_01038250(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01499a2c;
  FUN_010380b0((undefined4 *)param_1[4]);
  return;
}

// FUN_01038f50 @ 0x01038f50 (SporeApp(V2).c:1944220) [frame]
undefined4 * FUN_01038f50(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (((uint)piVar2[4] < *param_3 ||
        (((uint)piVar2[4] <= *param_3 && ((uint)piVar2[5] < param_3[1])))))) {
      FUN_010380f0(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    FUN_01038180(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  if ((((uint)param_2[4] < uVar1) ||
      (((uint)param_2[4] <= uVar1 && ((uint)param_2[5] < param_3[1])))) &&
     ((uVar1 < (uint)piVar2[4] || ((uVar1 <= (uint)piVar2[4] && (param_3[1] < (uint)piVar2[5]))))))
  {
    if (*param_2 != 0) {
      FUN_010380f0(this,param_1,piVar2,param_3,'\x01');
      return param_1;
    }
    FUN_010380f0(this,param_1,param_2,param_3,'\0');
    return param_1;
  }
  FUN_01038180(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// cSpaceTradeRouteManager_cSpaceTradeRouteManager @ 0x01039070 (SporeApp(V2).c:1944259)
void cSpaceTradeRouteManager_cSpaceTradeRouteManager(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01499a2c;
  param_1[3] = 0;
  puVar1 = param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  return;
}

// FUN_010390a0 @ 0x010390a0 (SporeApp(V2).c:1944280)
undefined4 * FUN_010390a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01499a2c;
  FUN_010380b0(*(undefined4 **)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010390d0 @ 0x010390d0 (SporeApp(V2).c:1944293) [frame, vcall_this]
void FUN_010390d0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  int *piVar2;
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define cStack_6c GHIDRA_FVAR(char, 0x6c)
#define ppuStack_68 GHIDRA_FVAR(undefined **, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined1, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define ppuStack_34 GHIDRA_FVAR(undefined **, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_010380b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_84 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_84,1,0);
  uStack_80 = 0;
  if (local_84 != 0) {
    do {
      uStack_64 = 0xffffffff;
      uStack_60 = 0xffffffff;
      uStack_5c = 0xffffffff;
      uStack_58 = 0xffffffff;
      uStack_78 = 0;
      uStack_74 = 0;
      ppuStack_68 = &PTR_LAB_01499a20;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 9;
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_78,1,0);
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_74,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      (*(code *)ppuStack_68[2])(param_1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_3c = uStack_78;
      uStack_38 = uStack_74;
      uStack_30 = uStack_64;
      uStack_2c = uStack_60;
      uStack_28 = uStack_5c;
      uStack_24 = uStack_58;
      uStack_20 = uStack_54;
      ppuStack_34 = &PTR_LAB_01499a20;
      uStack_1c = uStack_50;
      uStack_18 = uStack_4c;
      uStack_14 = uStack_48;
      uStack_10 = uStack_44;
      uStack_7c = uStack_7c & 0xffffff00;
      uStack_c = uStack_40;
      FUN_01038180(param_2,&iStack_70,&uStack_3c);
      if (cStack_6c == '\0') {
        *(undefined4 *)(iStack_70 + 0x1c) = uStack_64;
        *(undefined4 *)(iStack_70 + 0x20) = uStack_60;
        *(undefined4 *)(iStack_70 + 0x24) = uStack_5c;
        *(undefined4 *)(iStack_70 + 0x28) = uStack_58;
        *(undefined4 *)(iStack_70 + 0x2c) = uStack_54;
        *(undefined1 *)(iStack_70 + 0x30) = uStack_50;
        *(undefined4 *)(iStack_70 + 0x34) = uStack_4c;
        *(undefined4 *)(iStack_70 + 0x38) = uStack_48;
        *(undefined4 *)(iStack_70 + 0x3c) = uStack_44;
        *(undefined4 *)(iStack_70 + 0x40) = uStack_40;
      }
      uStack_80 = uStack_80 + 1;
    } while (uStack_80 < local_84);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef iStack_70
#undef cStack_6c
#undef ppuStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef ppuStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c

// FUN_010392f0 @ 0x010392f0 (SporeApp(V2).c:1944402) [frame]
uint * FUN_010392f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  uint *puVar2;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined **, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_009a3760(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (((param_1 == (uint *)((int)this + 4)) || (*puVar1 < param_1[4])) ||
     ((*puVar1 <= param_1[4] && (puVar1[1] < param_1[5])))) {
    local_30 = puVar1[1];
    local_34 = *puVar1;
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_2c = &PTR_LAB_01499a20;
    local_18 = 0;
    local_8 = 0;
    local_4 = 9;
    FUN_01038f50(this,&param_1,(int *)puVar2,&local_34);
  }
  return param_1 + 6;
}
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

// FUN_01039520 @ 0x01039520 (SporeApp(V2).c:1944528) [ci_lift, code_label, frame, regvars]
undefined4 FUN_01039520_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  extern uint LAB_01039564();
  extern uint LAB_01039595();
  extern uint LAB_010395c5();
  extern uint LAB_0103960f();
  extern uint LAB_0103963c();
  extern uint LAB_0103965e();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  void *this;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar5 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar5);
  uVar6 = FUN_006a12a0(param_1,0x5107709,&local_c,unaff_EDI,unaff_ESI);
  if ((char)uVar6 == '\0') {
LAB_01039564: ;
    bVar3 = true;
  }
  else {
    uVar7 = FUN_00fe4180((int)this);
    bVar3 = false;
    if ((char)uVar7 != '\0') goto LAB_01039564;
  }
  uVar6 = FUN_006a12a0(param_1,0x510770a,&local_8,unaff_EDI,unaff_ESI);
  if ((char)uVar6 == '\0') {
LAB_01039595: ;
    bVar2 = true;
  }
  else {
    uVar7 = FUN_00fe4180((int)this);
    bVar2 = false;
    if ((char)uVar7 != '\0') goto LAB_01039595;
  }
  uVar6 = FUN_006a12a0(param_1,0x510770b,&local_4,unaff_EDI,unaff_ESI);
  if ((char)uVar6 == '\0') {
LAB_010395c5: ;
    bVar1 = false;
  }
  else {
    uVar7 = FUN_00fe4180((int)this);
    if ((char)uVar7 == '\0') goto LAB_010395c5;
    bVar1 = true;
  }
  if (param_2 != '\0') {
    iVar5 = FUN_00feb9f0();
    cVar4 = FUN_00feba90(iVar5);
    if (cVar4 != '\0') {
      if (!bVar3) {
        iVar5 = FUN_00fe41c0(this,local_c);
        if (iVar5 != 0) {
          uVar7 = FUN_00fe4180((int)this);
          bVar3 = false;
          if ((char)uVar7 == '\0') goto LAB_0103960f;
        }
        bVar3 = true;
      }
    LAB_0103960f: ;
      if (!bVar2) {
        iVar5 = FUN_00fe41c0(this,local_8);
        if (iVar5 != 0) {
          uVar7 = FUN_00fe4180((int)this);
          bVar2 = false;
          if ((char)uVar7 == '\0') goto LAB_0103963c;
        }
        bVar2 = true;
      }
    LAB_0103963c: ;
      if (!bVar1) {
        iVar5 = FUN_00fe41c0(this,local_4);
        if (iVar5 != 0) {
          uVar7 = FUN_00fe4180((int)this);
          if ((char)uVar7 == '\0') goto LAB_0103965e;
        }
        bVar1 = true;
      }
    }
  }
LAB_0103965e: ;
  if (((!bVar3) || (!bVar2)) && (!bVar1)) {
    return 0;
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01039690 @ 0x01039690 (SporeApp(V2).c:1944618)
void FUN_01039690(uint *param_1)
{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < 0x874eba8c) {
    if (uVar1 == 0x874eba8b) {
      *param_1 = 0x1ca01566;
      return;
    }
    if (uVar1 == 0x34502c4e) {
      *param_1 = 0x1ca01565;
      return;
    }
    if (uVar1 == 0x671e8057) {
      *param_1 = 0x1ca01562;
      return;
    }
    if (uVar1 == 0x6872fd1a) {
      *param_1 = 0x1ca01561;
      return;
    }
  }
  else if (uVar1 == 0x8fe43469) {
    *param_1 = 0x1ca01560;
  }
  else if (uVar1 == 0xd634626c) {
    *param_1 = 0x1ca01567;
    return;
  }
  return;
}

// FUN_01039730 @ 0x01039730 (SporeApp(V2).c:1944654) [vcall_this]
void FUN_01039730(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = SP_MessageServer();
  if (iVar1 != 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x1c;
    }
    piVar2 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0xd0) = piVar2;
    *(int *)(param_1 + 0xd4) = iVar1;
    *(undefined4 **)(param_1 + 0xd8) = &DAT_01499af4;
    *(undefined4 *)(param_1 + 0xdc) = 2;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      uVar3 = 0;
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_01499af4 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 8);
    }
  }
  return;
}

// FUN_01039990 @ 0x01039990 (SporeApp(V2).c:1944730) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_01039990_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_010399e9();
  extern uint LAB_01039a37();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = FUN_006a12a0(param_1,0x5107706,&local_10,unaff_EDI,unaff_ESI);
  if ((char)uVar5 == '\0') {
LAB_010399e9: ;
    bVar3 = true;
  }
  else {
    iVar6 = FUN_01002bd0();
    piVar7 = (int *)FUN_00a1ad60(iVar6);
    local_c = local_10;
    local_8 = 0;
    local_4 = 0;
    cVar4 = (**(code **)(*piVar7 + 0x74))((void *)(piVar7), &local_c);
    if (cVar4 != '\0') goto LAB_010399e9;
    bVar3 = false;
  }
  uVar5 = FUN_006a12a0(param_1,0x5107707,&local_10,unaff_EDI,unaff_ESI);
  if ((char)uVar5 == '\0') {
LAB_01039a37: ;
    bVar1 = true;
  }
  else {
    iVar6 = FUN_01002bd0();
    piVar7 = (int *)FUN_00a1ad60(iVar6);
    local_c = local_10;
    local_8 = 0;
    local_4 = 0;
    cVar4 = (**(code **)(*piVar7 + 0x74))((void *)(piVar7), &local_c);
    if (cVar4 != '\0') goto LAB_01039a37;
    bVar1 = false;
  }
  uVar5 = FUN_006a12a0(param_1,0x5107707,&local_10,unaff_EDI,unaff_ESI);
  if ((char)uVar5 != '\0') {
    iVar6 = FUN_01002bd0();
    piVar7 = (int *)FUN_00a1ad60(iVar6);
    local_c = local_10;
    local_8 = 0;
    local_4 = 0;
    cVar4 = (**(code **)(*piVar7 + 0x74))((void *)(piVar7), &local_c);
    if (cVar4 != '\0') {
      bVar2 = true;
      goto LAB_01039a84;
    }
  }
  bVar2 = false;
LAB_01039a84: ;
  if (((!bVar3) || (!bVar1)) && (!bVar2)) {
    return 0;
  }
  return 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01039b00 @ 0x01039b00 (SporeApp(V2).c:1944822) [code_label]
void FUN_01039b00(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_01039b4f();
  void *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  iVar3 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2;
  if (0 < iVar3) {
    do {
      uVar5 = *(uint *)(*(int *)(*(int *)((int)this + 0x48) + iVar4 * 4) + 0xc);
      this_00 = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00ba6dc0(this_00,uVar5);
      if (param_1 == '\0') {
        if (iVar1 != 0) {
          iVar1 = FUN_00b8de30(iVar1);
          iVar1 = FUN_00b1fdb0(iVar1);
          iVar2 = FUN_01021090();
          if (iVar1 != iVar2) goto LAB_01039b4f;
        }
      }
      else {
LAB_01039b4f: ;
        *(undefined1 *)(*(int *)(*(int *)((int)this + 0x48) + iVar4 * 4) + 0x5c) = 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}

// FUN_01039d20 @ 0x01039d20 (SporeApp(V2).c:1944961) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_01039d20_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  extern uint LAB_01039f97();
  int iVar1;
  int *piVar2;
  undefined **this_00;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  void *pvVar9;
  undefined4 unaff_EDI;
  int *unaff_retaddr;
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_1 != '\0') {
    param_2[4] = 1;
  }
  local_20 = (void *)0x0;
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  this_00 = FUN_0102f810();
  FUN_0102ff00(this_00,unaff_EDI,unaff_ESI,unaff_EBP);
  iVar1 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2;
  local_1c = 0;
  if (0 < iVar1) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x74) + local_1c * 4);
      puVar3 = (uint *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
      uStack_c = *puVar3;
      uStack_8 = puVar3[1];
      uStack_4 = puVar3[2];
      if (uStack_c < 0x874eba8c) {
        if (uStack_c == 0x874eba8b) {
          uStack_c = 0x1ca01566;
        }
        else if (uStack_c == 0x34502c4e) {
          uStack_c = 0x1ca01565;
        }
        else if (uStack_c == 0x671e8057) {
          uStack_c = 0x1ca01562;
        }
        else if (uStack_c == 0x6872fd1a) {
          uStack_c = 0x1ca01561;
        }
      }
      else if (uStack_c == 0x8fe43469) {
        uStack_c = 0x1ca01560;
      }
      else if (uStack_c == 0xd634626c) {
        uStack_c = 0x1ca01567;
      }
      iVar4 = (**(code **)(*piVar2 + 100))((void *)(piVar2), piVar7[5],&uStack_c);
      if ((iVar4 == -1) && (piVar7[4] != 0)) {
        local_20 = (void *)((int)local_20 + 1);
      }
      local_1c = local_1c + 1;
    } while (local_1c < iVar1);
  }
  iVar4 = 0;
  iVar1 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  if (0 < iVar1) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x88) + iVar4 * 4);
      iVar6 = *piVar2;
      uVar5 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
      iVar6 = (**(code **)(iVar6 + 100))(piVar7[5],uVar5);
      if ((iVar6 != -1) &&
         (iVar6 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar6), *(int *)(iVar6 + 0x10) <= piVar7[4])) {
        local_20 = (void *)((int)local_20 + -1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar4 = *piVar2;
  uVar5 = (**(code **)(*param_2 + 0x18))((void *)(param_2));
  iVar4 = (**(code **)(iVar4 + 100))(param_2[5],uVar5);
  if (iVar4 == -1) {
    if ((char)uStack_4 != '\0') {
      if ((char)param_2[7] == '\0') {
        iVar4 = 0;
        iVar6 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2;
        pvVar9 = this;
        if (0 < iVar6) {
          do {
            piVar2 = *(int **)(*(int *)((int)pvVar9 + 0x74) + iVar4 * 4);
            piVar7 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
            piVar8 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
            param_2 = unaff_retaddr;
            if (((*piVar8 == *piVar7) && (piVar8[1] == piVar7[1])) &&
               ((piVar8[2] == piVar7[2] && ((piVar2[5] == unaff_retaddr[5] && (piVar2[4] < iVar1))))
               )) goto LAB_01039f97;
            iVar4 = iVar4 + 1;
            pvVar9 = local_20;
          } while (iVar4 < iVar6);
        }
      }
      param_2[4] = (int)this;
      return unaff_EBP + 1;
    }
  }
  else if (((-1 < iVar4) && ((char)uStack_4 == '\0')) &&
          (iVar1 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar4), *(int *)(iVar1 + 0x10) <= param_2[4])) {
    param_2[4] = (int)this;
    return unaff_EBP + -1;
  }
LAB_01039f97: ;
  param_2[4] = (int)this;
  return unaff_EBP;
}
#undef local_20
#undef local_1c
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01039fb0 @ 0x01039fb0 (SporeApp(V2).c:1945082) [ci_lift, unknown_ret]
undefined4 FUN_01039fb0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(*(int *)((int)this + 0xbc) + 0x10 + param_2 * 0x24);
  iVar1 = iVar2 + param_3 * 0xc;
  *param_1 = *(undefined4 *)(iVar2 + param_3 * 0xc);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  param_1[1] = *(undefined4 *)(iVar1 + 4);
  param_1[2] = uVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01039ff0 @ 0x01039ff0 (SporeApp(V2).c:1945100)
int FUN_01039ff0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)((int)this + 0xbc) + 0x10 + param_1 * 0x24);
  return (piVar1[1] - *piVar1) / 0xc;
}

// FUN_0103a020 @ 0x0103a020 (SporeApp(V2).c:1945111)
int FUN_0103a020(int param_1)
{
  return (*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc)) / 0x24;
}

// FUN_0103a040 @ 0x0103a040 (SporeApp(V2).c:1945119)
undefined4 FUN_0103a040(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xe4) >> 8),
                  *(int *)(param_1 + 0xe4) != *(int *)(param_1 + 0xe8));
}

// FUN_0103a060 @ 0x0103a060 (SporeApp(V2).c:1945128)
undefined4 FUN_0103a060(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xe8) + -4);
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -4;
  return uVar1;
}

// FUN_0103a080 @ 0x0103a080 (SporeApp(V2).c:1945140) [vcall_this]
undefined4 FUN_0103a080(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2dd8c42);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2dd8c33);
    return uVar2;
  }
  return 0;
}

// FUN_0103a0e0 @ 0x0103a0e0 (SporeApp(V2).c:1945156) [vcall_this]
void FUN_0103a0e0(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (iVar6 = (*(code *)param_3)(piVar1,piVar4[-1]), iVar6 != 0))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_0103a1b0 @ 0x0103a1b0 (SporeApp(V2).c:1945208) [vcall_this]
void FUN_0103a1b0(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar5 = (*(code *)param_3)(piVar1,param_1[-1]);
    piVar4 = param_1;
    while (iVar5 != 0) {
      piVar2 = (int *)*piVar4;
      piVar3 = (int *)piVar4[-1];
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      iVar5 = (*(code *)param_3)(piVar1,piVar4[-2]);
      piVar4 = piVar4 + -1;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_0103a280 @ 0x0103a280 (SporeApp(V2).c:1945258) [vcall_this]
void FUN_0103a280(int param_1, int param_2, int param_3, int *param_4, undefined *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    iVar4 = (*(code *)param_5)(*(undefined4 *)(param_1 + param_3 * 4),param_4);
    if (iVar4 == 0) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103a321. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 8))((void *)(param_4));
    return;
  }
  return;
}

// FUN_0103a330 @ 0x0103a330 (SporeApp(V2).c:1945303) [vcall_this]
void FUN_0103a330(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *param_1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *param_2 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103a3ab. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_0103a480 @ 0x0103a480 (SporeApp(V2).c:1945388) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_0103a480_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_4 = (float)param_4_;
  int *piVar1;
  undefined4 *puVar2;
  int *this;
  int *piVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined8 uVar4;
#define local_14 GHIDRA_FARR(int *, [4], 0x14)
  
  uVar4 = CONCAT44(unaff_ESI,unaff_EDI);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
  if (puVar2 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = FUN_00c87660(puVar2);
  }
  local_14[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar4);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_2,0x34d97fa);
  (**(code **)(*this + 0x14))((void *)(this), param_2);
  this[5] = 4;
  this[4] = param_3;
  this[6] = (int)(longlong)ROUND(param_4);
  FUN_00c877f0(this,(int *)local_14);
  (**(code **)(*this + 4))((void *)(this));
  *param_1 = this;
  if (local_14 != (int **)0x0) {
    (*(code *)local_14[0][1])();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_0103a540 @ 0x0103a540 (SporeApp(V2).c:1945431) [frame, vcall_this]
uint FUN_0103a540(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  local_8 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0xc;
  iVar7 = 0;
  uVar6 = 0;
  local_c = (int *)0x0;
  if (0 < local_8) {
    do {
      iVar1 = *(int *)((int)this + 0x34);
      piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      if (*(int *)(iVar1 + iVar7) == *piVar3) {
        piVar4 = (int *)PropertyManager();
        piVar3 = local_c;
        if (local_c != (int *)0x0) {
          local_c = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        (**(code **)(*piVar4 + 0x2c))
                  ((void *)(piVar4), *(undefined4 *)(iVar7 + *(int *)((int)this + 0x34)),0x34d97fa,&local_c);
        if (((local_c != (int *)0x0) &&
            (cVar2 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x58cbb75,&puStack_4), cVar2 != '\0')) &&
           (*(short *)((int)puStack_4 + 0x12) == 10)) {
          puVar5 = puStack_4;
          if ((puStack_4[4] & 0x30) != 0) {
            puVar5 = (uint *)*puStack_4;
          }
          uVar6 = *puVar5 | 0xff000000;
        }
      }
      iVar7 = iVar7 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return uVar6;
}
#undef local_c
#undef local_8
#undef puStack_4

// FUN_0103a630 @ 0x0103a630 (SporeApp(V2).c:1945488) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
undefined1 FUN_0103a630_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if ((param_1 == 0) ||
     (piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), 0x707459f0), piVar2 == (int *)0x0
     )) {
    return 0;
  }
  piVar3 = (int *)FUN_0104be80(piVar2,auStack_10);
  if (((*piVar3 != DAT_016df56c) || (piVar3[1] != DAT_016df570)) || (piVar3[2] != DAT_016df574)) {
    puVar5 = (undefined4 *)&stack0xffffffe4;
    FUN_00b3d390();
    uVar4 = FUN_0104e340(puVar5);
    if ((char)uVar4 != '\0') {
      uVar1 = FUN_0103a630(0,param_1,param_2);
      return uVar1;
    }
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  if (((*piVar2 == param_1) && (piVar2[1] == param_2)) && (piVar2[2] == param_3)) {
    return 1;
  }
  return 0;
}
#undef auStack_10
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))

// FUN_0103a760 @ 0x0103a760 (SporeApp(V2).c:1945522)
uint FUN_0103a760(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc);
  iVar1 = iVar2 >> 0x1f;
  uVar3 = 0;
  if (iVar2 / 0x24 + iVar1 == iVar1) {
    return 0;
  }
  piVar4 = (int *)(*(int *)((int)this + 0xbc) + 0xc);
  do {
    if (*piVar4 == param_1) {
      return uVar3;
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 9;
  } while (uVar3 < (uint)((*(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc)) / 0x24));
  return uVar3;
}

// FUN_0103ac40 @ 0x0103ac40 (SporeApp(V2).c:1945778)
undefined4 FUN_0103ac40(void *this, uint *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00a21dc0((void *)((int)this + 0xa0),(int *)&param_1,param_1);
  if (*piVar1 != (int)this + 0xa4) {
    return *(undefined4 *)(*piVar1 + 0x1c);
  }
  return 0;
}

// FUN_0103b0c0 @ 0x0103b0c0 (SporeApp(V2).c:1946014) [vcall_this]
void FUN_0103b0c0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      (**(code **)(*(int *)(*piVar3 + 8) + 4))((void *)(*piVar3 + 8));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0103b100 @ 0x0103b100 (SporeApp(V2).c:1946036) [vcall_this]
void FUN_0103b100(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00ae2e40(param_1,(uint *)(piVar3 + 4));
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar1 = piVar3[7];
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = uVar1;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x0103b1a5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_0103b1b0 @ 0x0103b1b0 (SporeApp(V2).c:1946068) [vcall_this]
void FUN_0103b1b0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    iVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + param_4 * 4),
                               *(undefined4 *)(param_1 + -4 + param_4 * 4));
    if (iVar3 != 0) {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))((void *)(param_5));
  }
  FUN_0103a280(param_1,param_2,iVar4,piVar5,param_6);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103b284. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 8))((void *)(param_5));
    return;
  }
  return;
}

// FUN_0103b290 @ 0x0103b290 (SporeApp(V2).c:1946130) [vcall_this]
void FUN_0103b290(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0103b1b0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103b311. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_0103b320 @ 0x0103b320 (SporeApp(V2).c:1946168) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_0103b320_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined3 extraout_var;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar5;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  FUN_006a1250(param_1,0x35d5cb4,local_18 + 3,unaff_EDI,unaff_ESI);
  local_18[0] = local_18[3];
  local_18[1] = 0;
  local_18[2] = 0;
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x74))((void *)(piVar3), local_18);
  if ((char)piVar3 != '\0') {
    return (uint)piVar3 & 0xffffff00;
  }
  iVar2 = FUN_01002bd0();
  iVar2 = FUN_00a1ad60(iVar2);
  piVar4 = (int *)FUN_00ff5b80(iVar2);
  piVar5 = (int *)*piVar4;
  piVar3 = piVar4;
  if (piVar5 != (int *)piVar4[1]) {
    do {
      cVar1 = FUN_0103a630(*piVar5,unaff_EBX,local_18[0]);
      piVar3 = (int *)CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') return (uint)piVar3 & 0xffffff00;
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)piVar4[1]);
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef local_18

// FUN_0103b3e0 @ 0x0103b3e0 (SporeApp(V2).c:1946214)
void FUN_0103b3e0(int param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar6 = (undefined4 *)(param_1 + 0xc);
  if (puVar6 < param_2) {
    iVar7 = (int)puVar6 - param_1;
    do {
      iVar5 = FUN_00a68fb0(param_3,iVar7 / 0xc + 1);
      uVar2 = *puVar6;
      puVar1 = (undefined4 *)(param_1 + iVar5 * 0xc);
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      *puVar6 = *(undefined4 *)(param_1 + iVar5 * 0xc);
      puVar6[1] = puVar1[1];
      puVar6[2] = puVar1[2];
      *puVar1 = uVar2;
      puVar6 = puVar6 + 3;
      iVar7 = iVar7 + 0xc;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
    } while (puVar6 < param_2);
  }
  return;
}

// FUN_0103b460 @ 0x0103b460 (SporeApp(V2).c:1946249) [vcall_this]
void FUN_0103b460(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 1) {
    uVar4 = 0;
    if (*piVar5 != 0) {
      uVar4 = (**(code **)(*(int *)(*piVar5 + 8) + 0xc))((void *)(*piVar5 + 8), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x0103b4d7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_0103b4e0 @ 0x0103b4e0 (SporeApp(V2).c:1946281)
void FUN_0103b4e0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    FUN_00a11310(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_0103b590 @ 0x0103b590 (SporeApp(V2).c:1946309) [code_label, partial_var]
void FUN_0103b590(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_0103b5dc();
  int *piVar1;
  bool bVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar2 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar2 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar2 = param_3[1] < (uint)param_2[5];
    }
    param_4 = 1;
    if (!bVar2) goto LAB_0103b5dc;
  }
  param_4 = 0;
LAB_0103b5dc: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0103b640 @ 0x0103b640 (SporeApp(V2).c:1946342) [vcall_this]
void FUN_0103b640(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      puVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      FUN_0103b1b0(param_1,iVar2,iVar1,iVar2,piVar3,puVar4);
    } while (iVar2 != 0);
  }
  return;
}
