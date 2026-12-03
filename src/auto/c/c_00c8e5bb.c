/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c8e5bb @ 0x00c8e5bb (SporeApp(V2).c:1379417) [ci_lift, regvars, vcall_this, vcall_unknown_this]
int * FUN_00c8e5bb_ghidra(undefined4 param_1, int param_2)
{
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int unaff_EDI;
  undefined4 uVar4;
  
  uVar4 = 0x18eb4b7;
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this,uVar4);
  (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), 0);
  (**(code **)(piVar2[0x16a] + 0x2c))((void *)(piVar2 + 0x16a), 1);
  piVar3 = (int *)FUN_00b3d260();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), piVar2 + 0x16);
  if (param_2 == 0) {
    iVar1 = piVar2[0x30];
    *(undefined1 *)((int)piVar2 + 0xbd) = 0;
    uVar4 = (**(code **)(*(int *)(unaff_EDI + 0x120) + 0x2c))((void *)(unaff_EDI + 0x120));
    (**(code **)(iVar1 + 0x38))(uVar4);
  }
  return piVar2;
}

// FUN_00c8e650 @ 0x00c8e650 (SporeApp(V2).c:1379445)
undefined4 FUN_00c8e650(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00bfc5f0(iVar1);
  if (iVar1 == param_1) {
    iVar1 = FUN_00b3d300();
    uVar2 = FUN_00f67d90(iVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00c8e6a0 @ 0x00c8e6a0 (SporeApp(V2).c:1379463)
void FUN_00c8e6a0(int param_1)
{
  FUN_00bc3130(param_1 + 0x510);
  return;
}

// FUN_00c8e6b0 @ 0x00c8e6b0 (SporeApp(V2).c:1379472)
void FUN_00c8e6b0(int param_1)
{
  FUN_00bc3110(param_1 + 0x510);
  return;
}

// FUN_00c8e6f0 @ 0x00c8e6f0 (SporeApp(V2).c:1379481) [vcall_this]
void FUN_00c8e6f0(int *param_1)
{
                    // WARNING: Could not recover jumptable at 0x00c8e6f8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  return;
}

// FUN_00c8e720 @ 0x00c8e720 (SporeApp(V2).c:1379492)
void FUN_00c8e720(void *this, int *param_1)
{
  SP_cCommunity_NotifyAttack(this,0.0,param_1);
  return;
}

// FUN_00c8e730 @ 0x00c8e730 (SporeApp(V2).c:1379501) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8e730_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != *(char *)((int)this + 0x556)) {
    if (param_1 == '\x01') {
      piVar1 = (int *)FUN_00b3d240();
      iVar3 = *piVar1;
      uVar2 = (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120), &DAT_0169543c);
      (**(code **)(iVar3 + 0x60))(0x1046f5ef,uVar2);
      piVar1 = (int *)FUN_00cee330((int)this + 0x20c);
      while (piVar1 != (int *)0x0) {
        iVar3 = FUN_00b3d2b0();
        piVar4 = (int *)FUN_00ac79d0(iVar3);
        FUN_00b3d2b0();
        FUN_00ac7de0(piVar1,piVar4);
        piVar1 = (int *)FUN_00cee330((int)this + 0x20c);
      }
    }
    *(char *)((int)this + 0x556) = param_1;
  }
  return;
}

// FUN_00c8e7c0 @ 0x00c8e7c0 (SporeApp(V2).c:1379531)
undefined1 FUN_00c8e7c0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x554);
}

// FUN_00c8e7d0 @ 0x00c8e7d0 (SporeApp(V2).c:1379539)
void FUN_00c8e7d0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x554) = param_1;
  return;
}

// FUN_00c8e7e0 @ 0x00c8e7e0 (SporeApp(V2).c:1379548)
undefined4 FUN_00c8e7e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x18c8);
}

// FUN_00c8e800 @ 0x00c8e800 (SporeApp(V2).c:1379556)
undefined1 FUN_00c8e800(int param_1)
{
  return *(undefined1 *)(param_1 + 0x334);
}

// FUN_00c8e810 @ 0x00c8e810 (SporeApp(V2).c:1379564)
int FUN_00c8e810(int param_1)
{
  return param_1 + 0x340;
}

// FUN_00c8e820 @ 0x00c8e820 (SporeApp(V2).c:1379572)
undefined4 FUN_00c8e820(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x18cc);
}

// FUN_00c8e830 @ 0x00c8e830 (SporeApp(V2).c:1379580)
void FUN_00c8e830(void *this, undefined4 param_1, int param_2)
{
  *(undefined4 *)((int)this + param_2 * 4 + 0x18cc) = param_1;
  return;
}

// FUN_00c8e850 @ 0x00c8e850 (SporeApp(V2).c:1379589)
bool FUN_00c8e850(int param_1)
{
  if (*(int *)(param_1 + 0x18cc) != 0) {
    return *(int *)(*(int *)(param_1 + 0x18cc) + 0x60c) != 0;
  }
  return false;
}

// FUN_00c8e870 @ 0x00c8e870 (SporeApp(V2).c:1379600)
bool FUN_00c8e870(int param_1)
{
  if (*(int *)(param_1 + 0x18cc) != 0) {
    return *(int *)(*(int *)(param_1 + 0x18cc) + 0x608) != 0;
  }
  return false;
}

// FUN_00c8e890 @ 0x00c8e890 (SporeApp(V2).c:1379611)
void FUN_00c8e890(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_8;
  undefined4 local_4;
  
  iVar3 = 0;
  local_8 = local_8 & 0xffff0000;
  if (param_2 != 7) {
    if (param_2 == 8) {
      iVar3 = 1;
    }
    else {
      if (param_2 != 9) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0xffffffff;
        param_1[4] = local_8;
        param_1[5] = local_4;
        return;
      }
      iVar3 = 2;
    }
  }
  iVar1 = iVar3 * 0x18;
  *param_1 = *(undefined4 *)((int)this + iVar3 * 0x18 + 0x1868);
  param_1[1] = *(undefined4 *)((int)this + iVar1 + 0x186c);
  param_1[2] = *(undefined4 *)((int)this + iVar1 + 0x1870);
  param_1[3] = *(undefined4 *)((int)this + iVar1 + 0x1874);
  uVar2 = *(undefined4 *)((int)this + iVar1 + 0x187c);
  param_1[4] = *(undefined4 *)((int)this + iVar1 + 0x1878);
  param_1[5] = uVar2;
  return;
}

// FUN_00c8e930 @ 0x00c8e930 (SporeApp(V2).c:1379652)
undefined4 FUN_00c8e930(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  
  if (((*(int *)((int)this + 0x18cc) != 0) && (*(int *)(*(int *)((int)this + 0x18cc) + 0x60c) != 0))
     && (iVar2 = FUN_00c35d20(param_1), (char)iVar2 != '\0')) {
    return 1;
  }
  if (((*(int *)((int)this + 0x18cc) != 0) && (*(int *)(*(int *)((int)this + 0x18cc) + 0x608) != 0))
     && (bVar1 = FUN_00c35d40(param_1), bVar1)) {
    return 1;
  }
  return 0;
}

// FUN_00c8e990 @ 0x00c8e990 (SporeApp(V2).c:1379671)
undefined4 FUN_00c8e990(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18cc);
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x60c) != 0) && ((iVar1 == 0 || (*(int *)(iVar1 + 0x608) == 0)))) {
      return 1;
    }
    if ((iVar1 != 0) &&
       ((*(int *)(iVar1 + 0x608) != 0 && ((iVar1 == 0 || (*(int *)(iVar1 + 0x60c) == 0)))))) {
      return 2;
    }
  }
  return 3;
}

// FUN_00c8e9f0 @ 0x00c8e9f0 (SporeApp(V2).c:1379691)
undefined4 FUN_00c8e9f0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18cc);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x608) == 0)) {
    return 0x268e;
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60c) != 0)) {
    return 0x268f;
  }
  return 0x268d;
}

// FUN_00c8ea30 @ 0x00c8ea30 (SporeApp(V2).c:1379708)
void FUN_00c8ea30(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2d8) = param_1;
  return;
}

// FUN_00c8ea40 @ 0x00c8ea40 (SporeApp(V2).c:1379717)
undefined4 FUN_00c8ea40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2d8);
}

// FUN_00c8ea70 @ 0x00c8ea70 (SporeApp(V2).c:1379725)
undefined4 * FUN_00c8ea70(int param_1)
{
  int iVar1;
  
  if (param_1 - 1U < 0x1f) {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    iVar1 = FUN_00c75420(iVar1);
    return &DAT_01695458 + (iVar1 * 0x20 + param_1) * 0x2e;
  }
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  iVar1 = FUN_00c75420(iVar1);
  return &DAT_01695458 + iVar1 * 0x5c0;
}

// FUN_00c8ead0 @ 0x00c8ead0 (SporeApp(V2).c:1379744)
float10 FUN_00c8ead0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x2c4);
}

// FUN_00c8eae0 @ 0x00c8eae0 (SporeApp(V2).c:1379752) [vcall_this]
undefined4 FUN_00c8eae0(int param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(uint *)(param_1 + 0x550) != 0) && (*(uint *)(param_1 + 0x550) < 0x20)) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    iVar2 = FUN_00c75420(iVar2);
    return (&DAT_01695460)[(iVar2 * 0x20 + *(int *)(param_1 + 0x550)) * 0x2e];
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
  if (cVar1 != '\0') {
    iVar2 = FUN_00a1ad10(param_1);
    uVar3 = FUN_00c00ad0(iVar2);
    return uVar3;
  }
  uVar3 = FUN_00c00ad0(2);
  return uVar3;
}

// FUN_00c8eb50 @ 0x00c8eb50 (SporeApp(V2).c:1379777)
undefined4 FUN_00c8eb50(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0x18cc);
  if (iVar1 != 0) {
    *param_1 = *(undefined4 *)(iVar1 + 0x504);
    param_1[1] = *(undefined4 *)(iVar1 + 0x508);
    uVar2 = *(undefined4 *)(iVar1 + 0x50c);
    param_1[2] = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

// FUN_00c8eb90 @ 0x00c8eb90 (SporeApp(V2).c:1379796) [vcall_this]
bool FUN_00c8eb90(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *this;
  undefined4 uVar5;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (param_1 == piVar2) {
    return false;
  }
  uVar5 = 1;
  uVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this = (void *)FUN_00b3d2c0();
  iVar1 = FUN_00d00a70(this,uVar4,uVar3,uVar5);
  return iVar1 != 4;
}

// FUN_00c8ebe0 @ 0x00c8ebe0 (SporeApp(V2).c:1379821)
void FUN_00c8ebe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(uint *)((int)this + 0x19d8) = *(uint *)((int)this + 0x19d8) | 1 << (param_1 & 0x1f);
  return;
}

// FUN_00c8ec00 @ 0x00c8ec00 (SporeApp(V2).c:1379830)
bool FUN_00c8ec00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  return (*(uint *)((int)this + 0x19d8) & 1 << (param_1 & 0x1f)) != 0;
}

// FUN_00c8ec60 @ 0x00c8ec60 (SporeApp(V2).c:1379838) [ci_lift, unknown_ret]
undefined4 FUN_00c8ec60_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    do {
      if (*param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *param_3 + 0xc0;
      }
    } while ((*param_1 != iVar1) && (param_1 = param_1 + 1, param_1 != param_2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8ec90 @ 0x00c8ec90 (SporeApp(V2).c:1379858) [vcall_this]
undefined4 FUN_00c8ec90(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3a25119);
    return uVar1;
  }
  return 0;
}

// FUN_00c8ed30 @ 0x00c8ed30 (SporeApp(V2).c:1379906)
int * FUN_00c8ed30(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x1c,"Simulator",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x1c;
  return this;
}

// FUN_00c8ee40 @ 0x00c8ee40 (SporeApp(V2).c:1379969) [vcall_this]
int * FUN_00c8ee40(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*param_1 + 0x34);
    }
    piVar1 = (int *)*param_3;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
      *param_3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c8eeb0 @ 0x00c8eeb0 (SporeApp(V2).c:1380003) [vcall_this]
undefined4 * FUN_00c8eeb0(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar2 = (int *)(param_2 + -4);
    param_2 = param_2 + -4;
    if (*piVar2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*piVar2 + 0x34);
    }
    piVar1 = (int *)param_3[-1];
    param_3 = param_3 + -1;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
      *param_3 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00c8ef20 @ 0x00c8ef20 (SporeApp(V2).c:1380038) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c8ef20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float unaff_ESI;
  float *unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  (**(code **)(*(int *)(param_1 + 0x34) + 0x74))((void *)(param_1 + 0x34));
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x5c))((void *)(param_1 + 0x34), auStack_c);
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fVar4 = pfVar6[1];
  fVar5 = pfVar6[2];
  *unaff_retaddr = *pfVar6 + unaff_ESI * fVar1;
  unaff_retaddr[1] = fVar4 + fVar2 * unaff_ESI;
  unaff_retaddr[2] = fVar5 + fVar3 * unaff_ESI;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_c

// FUN_00c8efc0 @ 0x00c8efc0 (SporeApp(V2).c:1380067) [vcall_this]
void FUN_00c8efc0(int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)(param_1 + 0x24);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)(param_1 + 0x28);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), 1);
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c8f039. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00c8f040 @ 0x00c8f040 (SporeApp(V2).c:1380109) [frame]
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
int FUN_00c8f040(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined *puVar9;
  float fVar10;
  float fVar11;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  fVar11 = *param_1;
  fVar10 = param_1[1];
  fVar1 = param_1[2];
  fVar2 = ABS(fVar11);
  fVar4 = ABS(fVar10);
  fVar3 = ABS(fVar1);
  if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
    if (fVar4 < fVar2) {
      local_18 = (fVar10 / fVar11 + 1.0) * 0.5;
      local_14 = (fVar1 / fVar2 + 1.0) * 0.5;
      local_10 = 2;
      if (fVar11 < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (fVar1 / fVar10 + 1.0) * 0.5;
      local_14 = (fVar11 / fVar4 + 1.0) * 0.5;
      if (fVar10 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (fVar11 / fVar1 + 1.0) * 0.5;
    local_14 = (fVar10 / fVar3 + 1.0) * 0.5;
    if (fVar1 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  FUN_00684bf0(local_c,0x80,&local_18);
  iVar6 = -1;
  bVar5 = false;
  fVar11 = param_2 * param_2;
  if ((PTR_DAT_0157abb0 != PTR_DAT_0157abb4) && (PTR_DAT_0157abb0 != PTR_DAT_0157abb4)) {
    piVar8 = (int *)(PTR_DAT_0157abb0 + 0x24);
    puVar9 = PTR_DAT_0157abb0;
    do {
      if (((char)piVar8[7] != '\0') &&
         (fVar10 = ((float)piVar8[-5] - param_1[2]) * ((float)piVar8[-5] - param_1[2]) +
                   ((float)piVar8[-6] - param_1[1]) * ((float)piVar8[-6] - param_1[1]) +
                   ((float)piVar8[-7] - *param_1) * ((float)piVar8[-7] - *param_1), fVar10 < fVar11)
         ) {
        if (bVar5) {
          if (1.0 < (float)piVar8[-4]) {
            uVar7 = piVar8[-1] & 0xffff8fff;
            goto LAB_00c8f285;
          }
        }
        else {
          uVar7 = piVar8[-1] & 0xffff8fff;
          if (1.0 < (float)piVar8[-4]) {
LAB_00c8f285: ;
            iVar6 = uVar7 + piVar8[1] * 0x2000;
            bVar5 = true;
          }
          else {
            iVar6 = uVar7 + piVar8[1] * 0x2000;
          }
          iVar6 = iVar6 * 0x10000 + *piVar8;
          fVar11 = fVar10;
        }
      }
      puVar9 = puVar9 + 0x60;
      piVar8 = piVar8 + 0x18;
    } while (puVar9 != PTR_DAT_0157abb4);
  }
  return iVar6;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c8f310 @ 0x00c8f310 (SporeApp(V2).c:1380206)
int FUN_00c8f310(int param_1)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x340);
  if (piVar3 != *(int **)(param_1 + 0x344)) {
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        bVar2 = FUN_00c232d0(iVar1);
        if (!bVar2) {
          return iVar1;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x344));
  }
  if (*(int **)(param_1 + 0x340) != *(int **)(param_1 + 0x344)) {
    return **(int **)(param_1 + 0x340);
  }
  return 0;
}

// FUN_00c8f370 @ 0x00c8f370 (SporeApp(V2).c:1380234)
int FUN_00c8f370(int param_1)
{
  if ((*(char *)(param_1 + 0x334) != '\0') && (*(char *)(param_1 + 0x33c) == '\0')) {
    return *(int *)(param_1 + 0x338);
  }
  return *(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2;
}

// FUN_00c8f3a0 @ 0x00c8f3a0 (SporeApp(V2).c:1380245) [vcall_this]
int FUN_00c8f3a0(int *param_1)
{
  int *piVar1;
  
  if (((char)param_1[0xcd] != '\0') && ((char)param_1[0xcf] == '\0')) {
    return param_1[0xce];
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
  return piVar1[1] - *piVar1 >> 2;
}

// FUN_00c8f470 @ 0x00c8f470 (SporeApp(V2).c:1380292) [ci_lift, regvars, vcall_this]
void FUN_00c8f470_ghidra(void *this, uint param_1, uint param_2, uint param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  int *unaff_EBX;
  float10 fVar5;
  undefined4 uVar6;
  float fVar7;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x90))((void *)(this));
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)piVar1[1]) {
    do {
      FUN_00bc97f0((void *)(*(int *)(*piVar2 + 0xb4c) + 8),param_1,param_2,param_3,param_4);
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)piVar1[1]);
  }
  if (((param_4 != (int *)0x0) && (param_1 == 0)) && (param_2 == 0x4000)) {
    piVar2 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4), &PTR_LAB_013f94d4);
    if (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      fVar7 = (float)fVar5;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      uVar6 = 0xb9d14c31;
      this_00 = (void *)FUN_00bc8000();
      FUN_00bc8400(this_00,uVar6,pfVar4,fVar7,param_2,piVar2,unaff_EBX);
    }
  }
  return;
}

// FUN_00c8f660 @ 0x00c8f660 (SporeApp(V2).c:1380381) [ci_lift, regvars]
void FUN_00c8f660_ghidra(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  int extraout_EDX;
  int *piVar2;
  float fVar3;
  
  if (0 < param_1) {
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)((int)this + 0x20c);
    }
    iVar1 = FUN_00c8e990((int)this);
    fVar3 = (float)extraout_EDX;
    this_00 = (void *)FUN_00b3d2b0();
    FUN_00ac7ab0(this_00,fVar3,piVar2,iVar1);
    return;
  }
  if (param_1 != 0) {
    if (this == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)this + 0x20c;
    }
    piVar2 = (int *)0x0;
    fVar3 = (float)-param_1;
    FUN_00b3d2b0();
    FUN_00ac7d10(fVar3,iVar1,piVar2);
  }
  return;
}

// FUN_00c8f6e0 @ 0x00c8f6e0 (SporeApp(V2).c:1380420) [vcall_this]
int * FUN_00c8f6e0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x36c);
  if (piVar3 != *(int **)((int)this + 0x370)) {
    do {
      piVar1 = (int *)*piVar3;
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1)), param_1 == iVar2)) {
        return piVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 0x370));
  }
  return (int *)0x0;
}

// FUN_00c8f730 @ 0x00c8f730 (SporeApp(V2).c:1380442) [regvars]
uint FUN_00c8f730(void *this, int param_1)
{
  uint in_EAX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x36c);
  if (puVar1 != *(undefined4 **)((int)this + 0x370)) {
    do {
      in_EAX = FUN_00c9d110((int *)*puVar1);
      if (param_1 == in_EAX) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x370));
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c8f770 @ 0x00c8f770 (SporeApp(V2).c:1380463) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c8f770_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  void *this_00;
  float *pfVar4;
  float *pfVar5;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define afStack_1c GHIDRA_FARR(float, [7], 0x1c)
  
  piVar1 = FUN_00c8f6e0(this,param_1);
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
    uStack_24 = *(undefined4 *)(iVar2 + 4);
    uStack_20 = *(undefined4 *)(iVar2 + 8);
    piVar1 = (int *)(**(code **)(*(int *)this + 0xb4))((void *)(this), param_1);
    (**(code **)(*piVar1 + 100))((void *)(piVar1), this);
    pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), &uStack_24);
    pfVar5 = (float *)&stack0xffffffcc;
    pfVar4 = afStack_1c;
    this_00 = (void *)FUN_00b3d350();
    FUN_00b7f250(this_00,pfVar4,pfVar5,pfVar3);
    (**(code **)(piVar1[0xd] + 0x38))((void *)(piVar1 + 0xd), &stack0xffffffcc);
    (**(code **)(piVar1[0xd] + 0x3c))((void *)(piVar1 + 0xd), &uStack_20);
  }
  return;
}
#undef uStack_24
#undef uStack_20
#undef afStack_1c

// FUN_00c8fa60 @ 0x00c8fa60 (SporeApp(V2).c:1380496) [frame]
undefined4 FUN_00c8fa60(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *this;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (undefined4 *)FUN_00401090();
  puVar2 = this;
  if (*(int *)(param_1 + 0x18cc) == 0) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    puVar2 = (undefined4 *)FUN_004df7d0(this,*(uint **)(param_1 + 0x1904),0xbbaaecee,&local_c);
    if ((char)puVar2 != '\0') {
      FUN_00ba5df0(*(int **)(param_1 + 0x1904),&local_c);
      puVar1 = *(uint **)(param_1 + 0x1904);
      *puVar1 = local_c;
      puVar1[1] = local_8;
      puVar1[2] = local_4;
      pvVar3 = FUN_004df550(this,&local_c);
      *(void **)(param_1 + 0x18cc) = pvVar3;
      iVar4 = 0xc;
      piVar5 = (int *)(param_1 + 0x18d0);
      do {
        puVar2 = *(undefined4 **)(param_1 + 0x1904);
        if ((*(int *)(iVar4 + (int)puVar2) != 0) && (*piVar5 == 0)) {
          *(undefined4 *)(iVar4 + (int)puVar2) = *puVar2;
          *(undefined4 *)(iVar4 + 4 + (int)puVar2) = puVar2[1];
          *(undefined4 *)(iVar4 + 8 + (int)puVar2) = puVar2[2];
          puVar2 = *(undefined4 **)(param_1 + 0x18cc);
          *piVar5 = (int)puVar2;
        }
        iVar4 = iVar4 + 0xc;
        piVar5 = piVar5 + 1;
      } while (iVar4 < 0xa8);
    }
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c8fb50 @ 0x00c8fb50 (SporeApp(V2).c:1380545) [vcall_this]
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00c8fb50(int param_1)
{
  undefined4 *puVar1;
  void *this;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x344);
  for (puVar2 = *(undefined4 **)(param_1 + 0x340); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    this = (void *)*puVar2;
    FUN_00c0b9d0(this,DAT_01687a00);
    fVar3 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8));
    FUN_00f924e0((void *)((int)this + 0x5a8),(float)fVar3);
  }
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  return;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c8fbb0 @ 0x00c8fbb0 (SporeApp(V2).c:1380566) [vcall_this]
void FUN_00c8fbb0(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (((char)param_1[0xcd] == '\0') && (iVar1 = FUN_00b5b800(), 1 < iVar1 + 0xfe9ab3ffU)) {
    if (((char)param_1[0xcd] == '\0') || ((char)param_1[0xcf] != '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
      iVar1 = piVar2[1] - *piVar2 >> 2;
    }
    else {
      iVar1 = param_1[0xce];
    }
    if (param_1[0xd0] != param_1[0xd1]) {
      do {
        (**(code **)(*param_1 + 0xa0))((void *)(param_1), *(undefined4 *)(param_1[0xd1] + -4));
      } while (param_1[0xd0] != param_1[0xd1]);
    }
    param_1[0xce] = iVar1;
    *(undefined1 *)(param_1 + 0xcd) = 1;
  }
  return;
}

// FUN_00c8fc50 @ 0x00c8fc50 (SporeApp(V2).c:1380593) [vcall_this]
void FUN_00c8fc50(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 == '\0') && (*(char *)((int)this + 0x33c) != '\0')) {
    piVar3 = (int *)(**(code **)(*(int *)this + 0x90))((void *)(this));
    iVar1 = piVar3[1];
    iVar2 = *piVar3;
    if (*(int *)((int)this + 0x340) != *(int *)((int)this + 0x344)) {
      do {
        (**(code **)(*(int *)this + 0xa0))((void *)(this), *(undefined4 *)(*(int *)((int)this + 0x344) + -4));
      } while (*(int *)((int)this + 0x340) != *(int *)((int)this + 0x344));
    }
    *(int *)((int)this + 0x338) = iVar1 - iVar2 >> 2;
  }
  *(char *)((int)this + 0x33c) = param_1;
  return;
}

// FUN_00c8fd30 @ 0x00c8fd30 (SporeApp(V2).c:1380617) [vcall_this]
undefined4 FUN_00c8fd30(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00c00650(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f176642);
    return uVar2;
  }
  return 0;
}

// FUN_00c8fd50 @ 0x00c8fd50 (SporeApp(V2).c:1380633) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8fd50_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  float10 fVar5;
  
  if (param_1 == (int *)0x0) {
    piVar4 = *(int **)((int)this + 0x340);
    if (piVar4 == *(int **)((int)this + 0x344)) {
      return;
    }
    piVar1 = *(int **)((int)this + 0x344);
    if (piVar4 == piVar1) {
      return;
    }
    while( true ) {
      param_1 = (int *)*piVar4;
      bVar3 = FUN_00c0b770((int)param_1);
      if ((bVar3) && (*(char *)((int)param_1 + 0xb5e) == '\0')) break;
      piVar4 = piVar4 + 1;
      if (piVar4 == piVar1) {
        return;
      }
    }
  }
  FUN_00c00660(this,param_1);
  iVar2 = param_1[0x30];
  fVar5 = (float10)(**(code **)(*param_1 + 0x80))((void *)(param_1), 0);
  (**(code **)(iVar2 + 0x40))((float)fVar5);
  FUN_00c279a0(param_1,0xb);
  (**(code **)(param_1[0x16a] + 0x2c))((void *)(param_1 + 0x16a), 1);
  FUN_00c0bbe0(param_1);
  if (param_1[0x2d3] != 0) {
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x20;
  }
  FUN_00c26310(param_1,(int *)0xffffffff);
  return;
}

// FUN_00c8fe20 @ 0x00c8fe20 (SporeApp(V2).c:1380677) [vcall_this, vcall_this_var]
int FUN_00c8fe20(int param_1)
{
  code *pcVar1;
  float fVar2;
  float *pfVar3;
  void *this;
  float *pfVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 0x300) == '\0') {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x120) + 0x2c);
    uVar8 = 5;
    bVar7 = 1;
    *(undefined1 *)(param_1 + 0x300) = 1;
    fVar6 = 1.0;
    fVar5 = DAT_0158125c;
    pfVar4 = (float *)(param_1 + 0x304);
    pfVar3 = (float *)(*pcVar1)((void *)(param_1 + 0x120));
    this = (void *)FUN_00b3d350();
    uVar8 = FUN_00b88770(this,pfVar3,fVar5,pfVar4,fVar6,bVar7,uVar8);
    if ((char)uVar8 != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
      fVar5 = *(float *)(param_1 + 0x304) - *pfVar4;
      fVar6 = *(float *)(param_1 + 0x308) - pfVar4[1];
      fVar2 = *(float *)(param_1 + 0x30c) - pfVar4[2];
      *(float *)(param_1 + 0x310) = SQRT(fVar6 * fVar6 + fVar2 * fVar2 + fVar5 * fVar5);
      return param_1 + 0x304;
    }
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  return param_1 + 0x304;
}

// FUN_00c8fed0 @ 0x00c8fed0 (SporeApp(V2).c:1380716)
undefined4 FUN_00c8fed0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x19c4);
}

// FUN_00c8fee0 @ 0x00c8fee0 (SporeApp(V2).c:1380724)
undefined4 FUN_00c8fee0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x19cc);
}

// FUN_00c8fef0 @ 0x00c8fef0 (SporeApp(V2).c:1380732) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00c8fef0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 **ppuVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  float *pfVar11;
  int iVar12;
  char cVar13;
  float fVar14;
  char cVar15;
  int iVar16;
  undefined *puVar17;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  piVar1 = (int *)param_1[0xb5];
  if ((piVar1 != (int *)0x0) && (param_1[0x673] == 0)) {
    uVar2 = FUN_006a1110(piVar1,0x51adf81,&local_34,unaff_EDI,unaff_EBP);
    if ((char)uVar2 == '\0') {
      iVar16 = param_1[0xda];
      pfVar3 = (float *)(**(code **)(*(int *)(iVar16 + 0x34) + 0x5c))((void *)(iVar16 + 0x34));
      fStack_2c = *pfVar3 * -7.5;
      fStack_28 = pfVar3[1] * -7.5;
      fStack_24 = pfVar3[2] * -7.5;
      pfVar3 = (float *)(**(code **)(*(int *)(iVar16 + 0x34) + 0x2c))((void *)(iVar16 + 0x34));
      local_34 = *pfVar3 + fStack_28;
      fStack_30 = pfVar3[1] + fStack_24;
      fStack_2c = pfVar3[2] + fStack_20;
    }
    else {
      pfVar3 = (float *)(**(code **)(param_1[0x48] + 0x30))((void *)(param_1 + 0x48));
      pfVar3 = (float *)FUN_0059aed0(&fStack_28,&local_34,pfVar3);
      local_34 = *pfVar3;
      fStack_30 = pfVar3[1];
      fStack_2c = pfVar3[2];
      pfVar3 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
      fStack_30 = pfVar3[1] + fStack_30;
      fStack_2c = pfVar3[2] + fStack_2c;
      local_34 = *pfVar3 + local_34;
    }
    pfVar3 = &local_34;
    pfVar11 = &local_1c;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar3 = (float *)FUN_00b815a0(pvVar4,pfVar11,pfVar3);
    local_34 = *pfVar3;
    cVar15 = '\0';
    fStack_30 = pfVar3[1];
    fVar14 = 9.80909e-45;
    cVar13 = '\0';
    fStack_2c = pfVar3[2];
    iVar16 = param_1[0x633];
    iVar12 = 0;
    pfVar3 = &local_34;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b23940(pvVar4,pfVar3,iVar16,iVar12,cVar13,(int)fVar14,cVar15);
    piVar1 = (int *)param_1[0x673];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      param_1[0x673] = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar16 = 0;
    fVar14 = -2.7901055e+14;
    pvVar4 = (void *)FUN_00401090();
    iVar16 = FUN_004e0050(pvVar4,fVar14,iVar16);
    FUN_00c6e200((void *)param_1[0x673],iVar16,'\x01');
    *(undefined4 *)(param_1[0x673] + 0x88) = 0xd77dc235;
    puVar17 = &DAT_018c88e4;
    *(undefined4 *)(param_1[0x673] + 0xf0) = 0;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b20c60(pvVar4,puVar17);
    piVar1 = (int *)param_1[0x671];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      param_1[0x671] = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00c6f770((void *)param_1[0x671],0x5d97f762,0xffffffff,0);
    (**(code **)(*(int *)(param_1[0x671] + 0x70) + 0x38))((void *)(param_1[0x671] + 0x70));
    pfVar3 = &fStack_20;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1[0xda] + 0x34) + 0x5c))((void *)(param_1[0xda] + 0x34));
    pfVar11 = (float *)&stack0xffffffc4;
    pfVar8 = afStack_18;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar4,pfVar8,pfVar11,pfVar6);
    pfVar11 = afStack_18;
    (**(code **)(*(int *)(param_1[0x671] + 0x70) + 0x3c))((void *)(param_1[0x671] + 0x70));
    piVar1 = param_1 + 0x156;
    uVar2 = 0x55cee67;
    *(undefined1 *)(param_1[0x671] + 0xe1) = 1;
    ppuVar7 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    FUN_00cc86a0(ppuVar7,uVar2);
    uVar2 = 0x55cee67;
    fVar14 = 5.0;
    pfVar8 = (float *)(**(code **)(*(int *)(param_1[0x671] + 0x70) + 0x2c))((void *)(param_1[0x671] + 0x70));
    pvVar4 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    FUN_00cc8350(piVar1,pvVar4,pfVar8,fVar14,uVar2);
    uVar2 = FUN_006a1110((int *)param_1[0xb5],0x5b99ecd,&stack0xffffffc0,pfVar11,pfVar3);
    if ((char)uVar2 == '\0') {
      iVar16 = param_1[0xda];
      iVar12 = (**(code **)(*(int *)(iVar16 + 0x34) + 0x5c))((void *)(iVar16 + 0x34), &fStack_28);
      local_34 = *(float *)(iVar12 + 4) * -15.5;
      fStack_30 = *(float *)(iVar12 + 8) * -15.5;
      (**(code **)(*(int *)(iVar16 + 0x34) + 0x2c))((void *)(iVar16 + 0x34));
    }
    else {
      pfVar3 = (float *)(**(code **)(param_1[0x48] + 0x30))((void *)(param_1 + 0x48));
      FUN_0059aed0(&fStack_28,(float *)&stack0xffffffc0,pfVar3);
      (**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    }
    pfVar3 = (float *)&stack0xffffffc0;
    pfVar11 = &fStack_28;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar4,pfVar11,pfVar3);
    puVar17 = &DAT_018c88e4;
    pvVar4 = (void *)FUN_00b3d300();
    piVar9 = FUN_00b20c60(pvVar4,puVar17);
    piVar5 = (int *)param_1[0x672];
    if (piVar9 != piVar5) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      param_1[0x672] = (int)piVar9;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x672] + 0x34))(param_1);
    pvVar4 = (void *)param_1[0x672];
    iVar16 = 0;
    uVar10 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    FUN_00c6f770(pvVar4,0x5b9a06e,uVar10,iVar16);
    (**(code **)(*(int *)(param_1[0x672] + 0x70) + 0x38))((void *)(param_1[0x672] + 0x70), &stack0xffffffbc);
    pfVar8 = (float *)(**(code **)(*(int *)(param_1[0xda] + 0x34) + 0x5c))((void *)(param_1[0xda] + 0x34), &fStack_30);
    pfVar3 = (float *)&stack0xffffffb4;
    pfVar11 = &fStack_28;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar4,pfVar11,pfVar3,pfVar8);
    (**(code **)(*(int *)(param_1[0x672] + 0x70) + 0x3c))((void *)(param_1[0x672] + 0x70), &fStack_28);
    uVar2 = 0x5b9a134;
    *(undefined1 *)(param_1[0x672] + 0xe1) = 1;
    ppuVar7 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    FUN_00cc86a0(ppuVar7,uVar2);
    uVar2 = 0x5b9a134;
    fVar14 = 5.0;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1[0x672] + 0x70) + 0x2c))((void *)(param_1[0x672] + 0x70));
    pvVar4 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    uVar10 = FUN_00cc8350(piVar1,pvVar4,pfVar3,fVar14,uVar2);
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef afStack_18

// FUN_00c90460 @ 0x00c90460 (SporeApp(V2).c:1380911)
undefined4 FUN_00c90460(int param_1)
{
  return *(undefined4 *)(param_1 + 0x19d0);
}

// FUN_00c90470 @ 0x00c90470 (SporeApp(V2).c:1380919) [vcall_this]
void FUN_00c90470(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x19d0);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x19d0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x19d0) = 0;
                    // WARNING: Could not recover jumptable at 0x00c904a4. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00c904b0 @ 0x00c904b0 (SporeApp(V2).c:1380943) [ci_lift, regvars]
undefined4 FUN_00c904b0_ghidra(void *this, int *param_1)
{
  uint uVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  undefined *extraout_EAX;
  uint uVar8;
  float10 fVar9;
  
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  if ((*(uint *)((int)this + 0x550) != 0) && (*(uint *)((int)this + 0x550) < 0x20)) {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    iVar4 = FUN_00c75420(iVar4);
    uVar1 = (&DAT_016954a4)[(iVar4 * 0x20 + *(int *)((int)this + 0x550)) * 0x2e];
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    iVar5 = FUN_00c75420(iVar4);
    iVar4 = *(int *)((int)this + 0x550);
    uVar8 = 0;
    puVar7 = &DAT_01695464 + (iVar5 * 0x20 + iVar4) * 0xb8;
    if (uVar1 != 0) {
      do {
        iVar2 = *(int *)(&DAT_01695464 + (iVar5 * 0x20 + iVar4) * 0xb8 + uVar8 * 4);
        piVar6 = FUN_00c8f6e0(this,iVar2);
        if ((piVar6 == (int *)0x0) ||
           (puVar7 = (undefined *)FUN_008e7f80((int)(piVar6 + 0x48)), puVar7 == (undefined *)0x2)) {
          *param_1 = iVar2;
          iVar4 = FUN_00c9cec0(iVar2);
          iVar4 = *(int *)(iVar4 + 0x38);
          fVar9 = FUN_00cee380((int)this + 0x20c);
          puVar7 = extraout_EAX;
          if (fVar9 < (float10)iVar4) {
            return (uint)extraout_EAX & 0xffffff00;
          }
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    uVar3 = CONCAT31((int3)((uint)puVar7 >> 8),1);
  }
  return uVar3;
}

// FUN_00c905a0 @ 0x00c905a0 (SporeApp(V2).c:1380996)
bool FUN_00c905a0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_008e7f80(*(int *)(param_1 + 0x368) + 0x120);
  return iVar1 == 2;
}

// FUN_00c905c0 @ 0x00c905c0 (SporeApp(V2).c:1381007) [ci_lift, frame, regvars, vcall_this]
uint FUN_00c905c0_ghidra(void *this, int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  void *this_00;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define auStack_48 GHIDRA_FARR(undefined1, [12], 0x48)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [6], 0x24)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (param_1 == 0xc) {
    pfVar5 = (float *)FUN_00c8ef20(*(int *)((int)this + 0x368));
    *param_2 = *pfVar5;
    param_2[1] = pfVar5[1];
    param_2[2] = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x368) + 0x34), local_c);
    *param_2 = *pfVar5;
    param_2[1] = pfVar5[1];
    fVar3 = pfVar5[2];
    param_2[2] = fVar3;
    return CONCAT31((int3)((uint)fVar3 >> 8),1);
  }
  if (param_1 != 0xd) {
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
    *param_2 = *pfVar5;
    param_2[1] = pfVar5[1];
    param_2[2] = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), auStack_48);
    *param_2 = *pfVar5;
    param_2[1] = pfVar5[1];
    fVar3 = pfVar5[2];
    param_2[2] = fVar3;
    return (uint)fVar3 & 0xffffff00;
  }
  FUN_006a1110(*(int **)((int)this + 0x2d4),0xc0096945,param_2,unaff_ESI,unaff_EDI);
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x260) + 0x34));
  pfVar5 = (float *)FUN_0059aed0(afStack_3c,param_2,pfVar5);
  *param_2 = *pfVar5;
  param_2[1] = pfVar5[1];
  param_2[2] = pfVar5[2];
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
  fVar3 = pfVar6[1];
  fVar1 = pfVar6[2];
  pfVar5 = afStack_30;
  *param_2 = *param_2 + *pfVar6;
  param_2[1] = fVar3 + param_2[1];
  param_2[2] = fVar1 + param_2[2];
  pfVar6 = param_2;
  this_00 = (void *)FUN_00b3d350();
  pfVar5 = (float *)FUN_00b815a0(this_00,pfVar5,pfVar6);
  *param_2 = *pfVar5;
  param_2[1] = pfVar5[1];
  param_2[2] = pfVar5[2];
  FUN_006a1110(*(int **)((int)this + 0x2d4),0xe6d4db6e,param_3,unaff_ESI,unaff_EDI);
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x260) + 0x34));
  pfVar5 = (float *)FUN_0059aed0(afStack_24,param_3,pfVar5);
  fVar3 = pfVar5[2];
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar4 = 1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 + 1e-08);
  *param_3 = fVar4 * fVar1;
  param_3[1] = fVar4 * fVar2;
  param_3[2] = fVar4 * fVar3;
  return CONCAT31((int3)((uint)(fVar4 * fVar2) >> 8),1);
}
#undef auStack_48
#undef afStack_3c
#undef afStack_30
#undef afStack_24
#undef local_c

// FUN_00c907f0 @ 0x00c907f0 (SporeApp(V2).c:1381083)
void FUN_00c907f0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0xc];
        puVar1[0xc] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// namespace_ComparePositions @ 0x00c90920 (SporeApp(V2).c:1381131)
void namespace_ComparePositions(float *param_1, float *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pfVar4 = param_1;
  if (param_1 != param_2) {
    while (pfVar4 = pfVar4 + 3, pfVar4 != param_2) {
      fVar1 = *pfVar4;
      fVar2 = pfVar4[1];
      fVar3 = pfVar4[2];
      pfVar5 = pfVar4;
      if (pfVar4 != param_1) {
        fVar7 = param_3 - fVar1;
        fVar8 = param_4 - fVar2;
        fVar9 = param_5 - fVar3;
        pfVar6 = pfVar4 + -1;
        do {
          if ((param_5 - *pfVar6) * (param_5 - *pfVar6) +
              (param_4 - pfVar6[-1]) * (param_4 - pfVar6[-1]) +
              (param_3 - pfVar5[-3]) * (param_3 - pfVar5[-3]) <=
              fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8) break;
          *pfVar5 = pfVar5[-3];
          pfVar5[1] = pfVar5[-2];
          pfVar5[2] = pfVar5[-1];
          pfVar5 = pfVar5 + -3;
          pfVar6 = pfVar6 + -3;
        } while (pfVar5 != param_1);
      }
      *pfVar5 = fVar1;
      pfVar5[1] = fVar2;
      pfVar5[2] = fVar3;
    }
  }
  return;
}

// FUN_00c90a40 @ 0x00c90a40 (SporeApp(V2).c:1381178)
void FUN_00c90a40(float *param_1, float *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar7 = param_3 - fVar1;
    fVar8 = param_4 - fVar2;
    fVar9 = param_5 - fVar3;
    pfVar5 = param_1;
    pfVar4 = param_1;
    while (pfVar6 = pfVar4 + -3,
          fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 <
          (param_5 - pfVar4[-1]) * (param_5 - pfVar4[-1]) +
          (param_4 - pfVar4[-2]) * (param_4 - pfVar4[-2]) +
          (param_3 - *pfVar6) * (param_3 - *pfVar6)) {
      *pfVar5 = *pfVar6;
      pfVar5[1] = pfVar4[-2];
      pfVar5[2] = pfVar4[-1];
      pfVar5 = pfVar5 + -3;
      pfVar4 = pfVar6;
    }
    *pfVar5 = fVar1;
    pfVar5[1] = fVar2;
    pfVar5[2] = fVar3;
  }
  return;
}

// FUN_00c90b40 @ 0x00c90b40 (SporeApp(V2).c:1381220)
float * FUN_00c90b40(float *param_1, float *param_2, float *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = param_5 - param_1[1];
  fVar8 = param_5 - param_2[1];
  fVar2 = param_5 - param_3[1];
  fVar7 = param_4 - *param_2;
  fVar9 = param_6 - param_2[2];
  fVar5 = param_4 - *param_1;
  fVar1 = param_4 - *param_3;
  fVar6 = param_6 - param_1[2];
  fVar4 = param_6 - param_3[2];
  if (fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8 <= fVar5 * fVar5 + fVar3 * fVar3 + fVar6 * fVar6
     ) {
    if (fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3 <
        fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1) {
      return param_1;
    }
    if (fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1 <=
        fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) {
      return param_2;
    }
  }
  else {
    if (fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8 <
        fVar1 * fVar1 + fVar4 * fVar4 + fVar2 * fVar2) {
      return param_2;
    }
    if (fVar1 * fVar1 + fVar4 * fVar4 + fVar2 * fVar2 <=
        fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3) {
      return param_1;
    }
  }
  return param_3;
}

// FUN_00c90da0 @ 0x00c90da0 (SporeApp(V2).c:1381269)
void FUN_00c90da0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        *(undefined1 *)(param_4 + 4) = *(undefined1 *)(param_2 + 4);
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00c90df0 @ 0x00c90df0 (SporeApp(V2).c:1381293)
void FUN_00c90df0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      if (puVar1 != (undefined4 *)&DAT_00000008) {
        puVar1[-2] = *param_3;
        puVar1[-1] = param_3[1];
        *puVar1 = param_3[2];
        puVar1[1] = param_3[3];
        *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_3 + 4);
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 5;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00c90e40 @ 0x00c90e40 (SporeApp(V2).c:1381317) [ci_lift, unknown_ret]
undefined4 FUN_00c90e40_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c91030 @ 0x00c91030 (SporeApp(V2).c:1381415) [ci_lift, vcall_this]
void FUN_00c91030_ghidra(void *this, undefined4 *param_1)
{
  undefined *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c02) {
    if (*(int *)((int)this + 0x28) == 0) {
      puVar1 = &DAT_018c88e4;
      pvVar2 = (void *)FUN_00b3d300();
      piVar3 = FUN_00b20c60(pvVar2,puVar1);
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar3 != piVar4) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)((int)this + 0x28) = piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    FUN_00c6f770(*(void **)((int)this + 0x28),0x356eb8a,0xffffffff,0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0x70) + 0x38))((void *)(*(int *)((int)this + 0x28) + 0x70), param_1);
    *(undefined1 *)(*(int *)((int)this + 0x28) + 0xe1) = 1;
    if (*(int *)((int)this + 0x24) == 0) {
      pvVar2 = (void *)FUN_00b3d300();
      piVar4 = FUN_00b20c60(pvVar2,0x2e72cae);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e71a5a);
      }
      piVar3 = *(int **)((int)this + 0x24);
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)this + 0x24) = piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
    }
    FUN_00c3f160(*(void **)((int)this + 0x24),param_1);
    FUN_00c3f1b0(*(void **)((int)this + 0x24),0,0x43160000);
    FUN_00c3f2d0(*(void **)((int)this + 0x24),*(int **)((int)this + 0x28));
    piVar4 = (int *)FUN_00cd40b0();
    iVar5 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
    if (iVar5 != 0) {
      piVar3 = (int *)FUN_00cd40b0();
      uVar6 = *param_1;
      piVar4 = *(int **)((int)this + 0x28);
      cVar9 = '\x01';
      iVar5 = 0;
      uVar7 = param_1[1];
      uVar8 = param_1[2];
      pvVar2 = (void *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      FUN_00cc9740(pvVar2,piVar4,uVar6,uVar7,uVar8,iVar5,cVar9);
    }
  }
  return;
}

// FUN_00c91190 @ 0x00c91190 (SporeApp(V2).c:1381490) [vcall_this]
undefined4 * FUN_00c91190(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    piVar2 = FUN_00c8f6e0(this,10);
    if (piVar2 != (int *)0x0) {
      *param_1 = *(undefined4 *)((int)this + 0x504);
      param_1[1] = *(undefined4 *)((int)this + 0x508);
      param_1[2] = *(undefined4 *)((int)this + 0x50c);
      return param_1;
    }
  }
  else if (param_2 == 2) {
    piVar2 = FUN_00c8f6e0(this,9);
    if (piVar2 != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
      goto LAB_00c91227;
    }
  }
  else if ((param_2 < 0) || (2 < param_2)) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
LAB_00c91227: ;
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    return param_1;
  }
  iVar1 = param_2 * 3 + 0xb7;
  *param_1 = *(undefined4 *)((int)this + iVar1 * 4);
  param_1[1] = *(undefined4 *)((int)this + iVar1 * 4 + 4);
  param_1[2] = *(undefined4 *)((int)this + iVar1 * 4 + 8);
  return param_1;
}

// FUN_00c91250 @ 0x00c91250 (SporeApp(V2).c:1381530) [ci_lift, frame, regvars, vcall_this]
void FUN_00c91250_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  float unaff_EBX;
  undefined4 unaff_EDI;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  this = (void *)FUN_00b3d350();
  piVar1 = (int *)(param_1 + 0x120);
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_4c = *pfVar3;
  fStack_48 = pfVar3[1];
  fStack_44 = pfVar3[2];
  pfVar13 = &fStack_40;
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  pfVar3 = (float *)(param_1 + 0x2dc);
  iStack_68 = 3;
  fStack_30 = 1.0 / SQRT(fStack_50 * fStack_50 + fStack_4c * fStack_4c + fStack_48 * fStack_48 +
                         1e-08);
  fStack_38 = fStack_30 * fStack_50;
  fStack_34 = fStack_4c * fStack_30;
  fStack_30 = fStack_30 * fStack_48;
  do {
    fVar6 = (float10)fsin((float10)unaff_EBX * (float10)0.008726646);
    fVar8 = (float)fVar6;
    fVar6 = (float10)fcos((float10)unaff_EBX * (float10)0.008726646);
    fVar9 = fStack_34 * fVar8;
    fVar11 = fStack_30 * fVar8;
    fVar8 = fVar8 * fStack_38;
    fStack_8 = (float)fVar6;
    fStack_2c = (((fStack_8 * fVar9 + fVar11 * fVar8) * fStack_3c +
                 (fVar9 * fVar8 - fStack_8 * fVar11) * fStack_40) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar9 * fVar9) * 2.0) * fStack_44) * 9.5 + fStack_50;
    fStack_28 = (((fStack_8 * fVar11 + fVar9 * fVar8) * fStack_44 +
                 (fVar11 * fVar9 - fStack_8 * fVar8) * fStack_3c) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar8 * fVar8) * 2.0) * fStack_40) * 9.5 + fStack_4c;
    fStack_24 = (((fVar11 * fVar8 - fStack_8 * fVar9) * fStack_44 +
                 (fStack_8 * fVar8 + fVar11 * fVar9) * fStack_40) * 2.0 +
                (1.0 - (fVar8 * fVar8 + fVar9 * fVar9) * 2.0) * fStack_3c) * 9.5 + fStack_48;
    FUN_00b815a0(this,&fStack_20,&fStack_2c);
    unaff_EBX = unaff_EBX + 90.0;
    *pfVar3 = fStack_20;
    pfVar3[1] = fStack_1c;
    pfVar3[2] = fStack_18;
    pfVar3 = pfVar3 + 3;
    iStack_68 = iStack_68 + -1;
  } while (iStack_68 != 0);
  uVar4 = FUN_006a1110(*(int **)(param_1 + 0x2d4),0x5777f17,&fStack_5c,pfVar13,unaff_EDI);
  if ((char)uVar4 != '\0') {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    fVar8 = *pfVar3;
    fVar9 = pfVar3[1];
    fVar11 = pfVar3[2];
    fVar2 = pfVar3[3];
    fVar10 = (fVar11 * fVar8 - fVar2 * fVar9) * fStack_5c;
    fVar12 = (fVar2 * fVar11 + fVar9 * fVar8) * fStack_5c;
    fStack_5c = ((fVar9 * fVar8 - fVar2 * fVar11) * fStack_58 +
                (fVar2 * fVar9 + fVar11 * fVar8) * fStack_54) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar9 * fVar9) * 2.0) * fStack_5c;
    fVar7 = (fVar2 * fVar8 + fVar11 * fVar9) * fStack_58;
    fStack_58 = ((fVar11 * fVar9 - fVar2 * fVar8) * fStack_54 + fVar12) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar8 * fVar8) * 2.0) * fStack_58;
    fStack_54 = (fVar7 + fVar10) * 2.0 + (1.0 - (fVar9 * fVar9 + fVar8 * fVar8) * 2.0) * fStack_54;
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_58 = pfVar3[1] + fStack_58;
    fStack_54 = pfVar3[2] + fStack_54;
    fStack_5c = *pfVar3 + fStack_5c;
    puVar5 = (undefined4 *)FUN_00b815a0(this,&fStack_20,&fStack_5c);
    *(undefined4 *)(param_1 + 0x2e8) = *puVar5;
    *(undefined4 *)(param_1 + 0x2ec) = puVar5[1];
    *(undefined4 *)(param_1 + 0x2f0) = puVar5[2];
  }
  return;
}
#undef iStack_68
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_8

// FUN_00c91700 @ 0x00c91700 (SporeApp(V2).c:1381640) [frame, vcall_this, vcall_this_var]
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
void FUN_00c91700(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_00b3d350();
  piVar1 = *(int **)(iVar3 + 0x24);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x19d4) == 0)) {
    local_34 = DAT_01695374;
    local_30 = DAT_01695378;
    local_36 = 0;
    local_2c = DAT_0169537c;
    local_38 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_01695418);
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
    local_34 = *puVar4;
    local_30 = puVar4[1];
    local_2c = puVar4[2];
    local_38 = local_38 | 4;
    local_36 = local_36 + 1;
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))((void *)(param_1 + 0x120));
    puVar4 = FUN_0059c190(auStack_5c,pfVar5);
    pcVar2 = *(code **)(*piVar1 + 0x54);
    uVar6 = *(undefined4 *)(param_1 + 0x2d4);
    puVar7 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    local_38 = local_38 | 2;
    local_36 = local_36 + 1;
    uVar6 = (*pcVar2)((void *)(piVar1), &local_38,uVar6);
    *(undefined4 *)(param_1 + 0x19d4) = uVar6;
  }
  return;
}
#undef auStack_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))

// FUN_00c91970 @ 0x00c91970 (SporeApp(V2).c:1381695) [vcall_this]
void FUN_00c91970(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  uint uVar5;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (param_1 == piVar2) {
    iVar1 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
    iVar3 = FUN_004e1c30(DAT_01581288,0xb79e0065,0x28);
    if (iVar3 <= iVar1) {
      uVar5 = 0x14363974;
      FUN_00cd40b0();
      uVar4 = FUN_00cd4460(uVar5);
      if ((char)uVar4 == '\0') {
        uVar5 = 0x14363974;
        this = (void *)FUN_00cd40b0();
        FUN_00cd6980(this,uVar5);
      }
    }
  }
  return;
}

// FUN_00c919e0 @ 0x00c919e0 (SporeApp(V2).c:1381726) [vcall_this]
void FUN_00c919e0(void *param_1)
{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  
  cVar1 = (**(code **)(*(int *)((int)param_1 + 0x120) + 0x58))((void *)((int)param_1 + 0x120));
  if (cVar1 != '\0') {
    uVar2 = FUN_00ac8fa0(DAT_0158128c,0x93c8ee8,5);
    puVar3 = (uint *)(**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120));
    FUN_00c8f3d0(param_1,0,1,0x40a00000,0x2cc62c6,puVar3,uVar2);
  }
  return;
}

// FUN_00c91a40 @ 0x00c91a40 (SporeApp(V2).c:1381744) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c91a40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = FUN_00c8f6e0(param_1,10);
  local_c = 0x1ae006ab;
  local_8 = 0;
  local_4 = 0xf37c24e6;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    iVar4 = FUN_00a1ad10((int)param_1);
    if (iVar4 == 0) {
      local_c = 0x1ae006ab;
    }
    else if (iVar4 == 1) {
      local_c = 0x1ae006a8;
    }
    else if (iVar4 == 2) {
      local_c = 0x1ae006a9;
    }
  }
  else {
    iVar4 = FUN_00a1ad10((int)param_1);
    if (iVar4 == 0) {
      local_c = 0x9ce9ce8c;
    }
    else if (iVar4 == 1) {
      local_c = 0x9ce9ce8f;
    }
    else if (iVar4 == 2) {
      local_c = 0x9ce9ce8e;
    }
  }
  piVar1 = piVar2 + 0xd;
  (**(code **)(piVar2[0xd] + 0x94))((void *)(piVar2 + 0xd), &local_c);
  iVar4 = *piVar1;
  piVar5 = FUN_00b3d520();
  (**(code **)(iVar4 + 0xa0))(piVar5);
  iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
    piVar1 = *(int **)(iVar4 + 100);
    if (piVar2 != piVar1) {
      (**(code **)*piVar2)((void *)(piVar2));
      *(int **)(iVar4 + 100) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  SP_cTribeTool_GetToolTypeAsCharStar((int)piVar2);
  FUN_00c9dd50((int)piVar2);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c91b60 @ 0x00c91b60 (SporeApp(V2).c:1381809) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c91b60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c91bc8();
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  cVar2 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
  if (cVar2 == '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x18cc);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x608) != 0) {
      if (iVar4 == 0) goto LAB_00c91bc8;
      if (*(int *)(iVar4 + 0x60c) != 0) {
        piVar5 = (int *)0x654e036;
        goto LAB_00c91bcd;
      }
    }
    if ((iVar4 != 0) && (piVar5 = (int *)0x654e034, *(int *)(iVar4 + 0x60c) != 0))
    goto LAB_00c91bcd;
  }
LAB_00c91bc8: ;
  piVar5 = (int *)0x654e035;
LAB_00c91bcd: ;
  apiStack_c[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = apiStack_c[0];
  if (apiStack_c[0] != (int *)0x0) {
    apiStack_c[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar6 = 0xc42e83f6;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xc42e83f6,0x2be764e2,apiStack_c);
  if (cVar2 != '\0') {
    uVar6 = FUN_006a0ae0(unaff_EDI,piVar5,(int)&stack0xffffffec,&stack0xfffffff0,uVar6);
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_00a1ad10(param_1);
      if (iVar4 + -1 < 0) {
        uVar6 = *(undefined4 *)((iVar4 + -1) * 0xc);
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
        return uVar6;
      }
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 0;
}
#undef apiStack_c

// FUN_00c91c80 @ 0x00c91c80 (SporeApp(V2).c:1381870)
float10 FUN_00c91c80(int param_1)
{
  if (*(char *)(param_1 + 0x300) == '\0') {
    FUN_00c8fe20(param_1);
  }
  return (float10)*(float *)(param_1 + 0x310);
}

// FUN_00c929a0 @ 0x00c929a0 (SporeApp(V2).c:1381881) [code_label]
void FUN_00c929a0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00c929d9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0xc]) {
    if (*param_2 == *local_8) goto LAB_00c929d9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00c929d9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00c92a00 @ 0x00c92a00 (SporeApp(V2).c:1381906) [vcall_this]
undefined4 FUN_00c92a00(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xee02c7,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c92a30 @ 0x00c92a30 (SporeApp(V2).c:1381923) [vcall_this]
undefined4 FUN_00c92a30(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x55cf8e3,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c92a60 @ 0x00c92a60 (SporeApp(V2).c:1381940) [vcall_this]
undefined4 FUN_00c92a60(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x629baec,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c92b70 @ 0x00c92b70 (SporeApp(V2).c:1381957) [vcall_this]
void FUN_00c92b70(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 + 1 == *(int **)(param_1 + 0x10)) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0xc));
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
    *(int **)(param_1 + 0x14) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1 + 0x100;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    *(int **)(param_1 + 8) = piVar2 + 1;
    if ((int *)*piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c92b8f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      return;
    }
  }
  return;
}

// FUN_00c92bd0 @ 0x00c92bd0 (SporeApp(V2).c:1381992) [vcall_this]
void FUN_00c92bd0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_01044f80(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if ((*(int **)((int)this + 0x18) != (int *)0x0) &&
     (**(int **)((int)this + 0x18) = (int)piVar1, piVar1 != (int *)0x0)) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_00c92c70 @ 0x00c92c70 (SporeApp(V2).c:1382027) [vcall_this]
int * FUN_00c92c70(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*param_4 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*param_4 + 0xc0);
    }
    piVar1 = (int *)*param_1;
    if (piVar1 != piVar2) {
      piVar2 = (int *)*param_3;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *param_3 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c92ce0 @ 0x00c92ce0 (SporeApp(V2).c:1382064)
undefined4 * FUN_00c92ce0(undefined4 *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = (undefined4 *)(param_4 + 0xc);
    do {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = *param_2;
        puVar1[-2] = *(undefined4 *)(param_2 + 4);
        puVar1[-1] = *(undefined4 *)(param_2 + 8);
        *puVar1 = *(undefined4 *)(param_2 + 0xc);
        puVar1[1] = *(undefined4 *)(param_2 + 0x10);
        puVar1[2] = *(undefined4 *)(param_2 + 0x14);
        puVar1[3] = *(undefined4 *)(param_2 + 0x18);
      }
      param_2 = param_2 + 0x1c;
      param_4 = param_4 + 0x1c;
      puVar1 = puVar1 + 7;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return param_1;
}

// FUN_00c92d50 @ 0x00c92d50 (SporeApp(V2).c:1382094)
uint * FUN_00c92d50(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0x60;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 0x18] < *param_3) {
        param_1 = param_1 + iVar1 * 0x18 + 0x18;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00c92f80 @ 0x00c92f80 (SporeApp(V2).c:1382171) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00c92f80_ghidra(int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar2 = (int *)(param_1 + 0x44);
    do {
      iVar1 = piVar2[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      if ((int *)piVar2[-5] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[-5] + 4))();
      }
      if ((int *)piVar2[-6] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[-6] + 4))();
      }
      param_1 = param_1 + 0x60;
      piVar2 = piVar2 + 0x18;
      param_3 = param_3 + 0x60;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00c93000 @ 0x00c93000 (SporeApp(V2).c:1382204) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c93000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff98;
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar1 = (int *)(param_1 + 0x2d0);
  if (*(int *)(param_1 + 0x2d0) == 0) {
    uVar5 = FUN_00c91b60(param_1);
    piVar6 = (int *)FUN_0067ddd0();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar5,0,piVar1);
    if (cVar4 != '\0') {
      uStack_40 = DAT_016953e4;
      uStack_3c = DAT_016953e8;
      sStack_42 = 0;
      uStack_38 = DAT_016953ec;
      uStack_44 = 0;
      uStack_34 = 0x3f800000;
      FUN_0041cb40(auStack_30,(undefined4 *)&DAT_016953c0);
      pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x368) + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x368) + 0x34));
      puVar8 = FUN_0059c190(&stack0xffffff98,pfVar7);
      iVar3 = *(int *)(param_1 + 0x368);
      puVar10 = auStack_30;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      uStack_44 = uStack_44 | 2;
      sStack_42 = sStack_42 + 1;
      puVar8 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
      uStack_40 = *puVar8;
      uStack_3c = puVar8[1];
      uStack_38 = puVar8[2];
      uStack_44 = uStack_44 | 4;
      sStack_42 = sStack_42 + 1;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_44);
      (**(code **)(*(int *)*piVar1 + 0x4c))((void *)(*piVar1), 1,param_1);
      piVar2 = (int *)*piVar1;
      uVar5 = FUN_00b6f0c0();
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 5,uVar5,3);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
  }
  return;
}
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30

// FUN_00c932a0 @ 0x00c932a0 (SporeApp(V2).c:1382335) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00c932a0_ghidra(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00c935fd();
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa4;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined **ppuVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define auStack_4c GHIDRA_FARR(undefined1, [16], 0x4c)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [5], 0x14)
  
  if (param_1 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  if (param_2 == (void *)0x0) {
    pvVar1 = (void *)FUN_00401090();
    param_2 = (void *)FUN_004df420(pvVar1);
    if (param_2 == (void *)0x0) {
      return (int *)0x0;
    }
  }
  FUN_01021090();
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,&DAT_018c6d19);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2[0xb6] = (int)param_1;
  fStack_6c = 1.8477262e-38;
  FUN_01021260();
  piVar2[0x633] = (int)param_2;
  fStack_6c = 1.847728e-38;
  fStack_6c = (float)StreamF_Get(param_1);
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2));
  iVar3 = FUN_00b6e050();
  iVar7 = *piVar2;
  uVar13 = 1;
  piVar2[0x8d] = iVar3;
  uVar4 = FUN_00ff0420((int)param_1);
  uVar5 = FUN_007f54d0((int)param_1);
  iVar3 = FUN_006e64f0((int)param_1);
  (**(code **)(iVar7 + 0x8c))(iVar3,uVar5,uVar4,uVar13);
  puStack_38 = &_Src_01667bac;
  puStack_34 = &_Src_01667bac;
  puStack_30 = &DAT_01667bae;
  FUN_004da330(param_2,(int *)&puStack_38);
  FUN_00b6f380(piVar2 + 0x8c,&puStack_38);
  auStack_14[0] = 0;
  piVar6 = (int *)sym_1_find_5c3d00(piVar2 + 0x8e,(int *)&fStack_6c,auStack_14);
  (**(code **)piVar2[0xd])((void *)(piVar2 + 0xd), *(undefined4 *)(*piVar6 + 0x14));
  piVar6 = FUN_00c8f6e0(piVar2,10);
  if ((piVar6 == (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*piVar2 + 0xb4))((void *)(piVar2), 10), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 100))((void *)(piVar6), piVar2);
    iVar7 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    iVar3 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    iVar7 = (**(code **)(*(int *)(iVar7 + 0x34) + 0x5c))((void *)(iVar7 + 0x34), auStack_4c);
    fStack_6c = *(float *)(iVar7 + 8) * 7.0;
    (**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    pfVar11 = (float *)&stack0xffffff98;
    pfVar10 = (float *)&stack0xffffffa4;
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar1,pfVar10,pfVar11);
    puVar12 = &stack0xffffffa4;
    ppuVar8 = &puStack_34;
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar1,ppuVar8,puVar12);
    (**(code **)(piVar6[0xd] + 0x38))((void *)(piVar6 + 0xd), &stack0xffffffa4);
    (**(code **)(piVar6[0xd] + 0x3c))((void *)(piVar6 + 0xd), &puStack_38);
  }
  ppuVar8 = FUN_010407c0();
  if (*(char *)(ppuVar8 + 0x13) != '\0') {
    piVar6 = FUN_00c8f6e0(piVar2,10);
    piStack_18 = piVar6;
    piVar9 = FUN_00c8f6e0(piVar2,8);
    if ((piVar9 == (int *)0x0) &&
       (piVar9 = (int *)(**(code **)(*piVar2 + 0xb4))((void *)(piVar2), 8), piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 100))((void *)(piVar9), piVar2);
      iVar7 = piVar9[0xd];
      uVar4 = (**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
      (**(code **)(iVar7 + 0x38))(uVar4);
      iVar7 = piVar9[0xd];
      uVar4 = (**(code **)(piVar6[0xd] + 0x30))((void *)(piVar6 + 0xd));
      (**(code **)(iVar7 + 0x3c))(uVar4);
    }
    piVar6 = FUN_00c8f6e0(piVar2,1);
    if (((piVar6 == (int *)0x0) && (piVar6 = FUN_00c8f6e0(piVar2,2), piVar6 == (int *)0x0)) &&
       (piVar6 = FUN_00c8f6e0(piVar2,3), piVar6 == (int *)0x0)) {
      iVar7 = FUN_00a68fb0(&DAT_01601760,3);
      if (iVar7 == 0) {
        uVar4 = 1;
      }
      else if (iVar7 == 1) {
        uVar4 = 2;
      }
      else {
        if (iVar7 != 2) goto LAB_00c935fd;
        uVar4 = 3;
      }
      piVar6 = (int *)(**(code **)(*piVar2 + 0xb4))((void *)(piVar2), uVar4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 100))((void *)(piVar6), piVar2);
        iVar7 = piVar6[0xd];
        uVar4 = (**(code **)(*(int *)(iStack_1c + 0x34) + 0x2c))((void *)(iStack_1c + 0x34));
        (**(code **)(iVar7 + 0x38))(uVar4);
        iVar7 = piVar6[0xd];
        uVar4 = (**(code **)(*(int *)(iStack_1c + 0x34) + 0x30))((void *)(iStack_1c + 0x34));
        (**(code **)(iVar7 + 0x3c))(uVar4);
      }
    }
  }
LAB_00c935fd: ;
  iVar7 = FUN_00b3d430();
  FUN_00bbc3f0(iVar7);
  if ((2 < (int)((int)puStack_34 - iStack_3c & 0xfffffffeU)) && (iStack_3c != 0)) {
    FUN_00f47380(iStack_3c);
  }
  return piVar2;
}
#undef fStack_6c
#undef auStack_4c
#undef iStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef iStack_1c
#undef piStack_18
#undef auStack_14

// FUN_00c93640 @ 0x00c93640 (SporeApp(V2).c:1382476) [ci_lift, unknown_ret]
undefined4 FUN_00c93640_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    while( true ) {
      if (*param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *param_3 + 0xc0;
      }
      if (*param_1 == iVar1) break;
      param_1 = param_1 + 1;
      if (param_1 == param_2) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    if (param_1 != param_2) {
      FUN_00c92c70(param_1 + 1,param_2,param_1,param_3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c93690 @ 0x00c93690 (SporeApp(V2).c:1382504) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c93690_ghidra(uint param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 < param_2) {
    piVar2 = (int *)(param_1 + 0x44);
    iVar3 = ((param_2 - param_1) - 1) / 0x60 + 1;
    do {
      iVar1 = piVar2[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      if ((int *)piVar2[-5] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[-5] + 4))();
      }
      if ((int *)piVar2[-6] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[-6] + 4))();
      }
      piVar2 = piVar2 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00c93700 @ 0x00c93700 (SporeApp(V2).c:1382537)
void FUN_00c93700(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x68);
        FUN_00afbad0(iVar2 + 4);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00c93750 @ 0x00c93750 (SporeApp(V2).c:1382563) [frame]
undefined4 * FUN_00c93750(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 8);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_00ca09f0(this,((iVar1 - iVar2 >> 2) + -1) * 0x40 + (iVar3 - iVar4 >> 2) + (iVar5 - iVar6 >> 2)
              );
  FUN_00c908a0(local_10,*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(int **)(param_1 + 0x10),*(undefined4 **)(param_1 + 0x14),*(int **)(param_1 + 0x18))
  ;
  return this;
}
#undef local_10

// FUN_00c93810 @ 0x00c93810 (SporeApp(V2).c:1382600)
undefined4 * FUN_00c93810(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00c8ed30(this,(param_1[1] - *param_1) / 0x1c);
  FUN_00c92ce0(&param_1,(undefined1 *)*piVar1,(undefined1 *)piVar1[1],*(undefined1 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00c938f0 @ 0x00c938f0 (SporeApp(V2).c:1382625)
int FUN_00c938f0(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    pfVar4 = (float *)(param_1 + 8 + iVar3 * 0xc);
    do {
      iVar3 = iVar3 + -1;
      iVar2 = FUN_00c92e20(param_1,iVar3,iVar1,iVar3,pfVar4[-5],pfVar4[-4],pfVar4[-3],param_3,
                           param_4,param_5);
      pfVar4 = pfVar4 + -3;
    } while (iVar3 != 0);
  }
  return iVar2;
}

// FUN_00c93980 @ 0x00c93980 (SporeApp(V2).c:1382650)
void FUN_00c93980(float *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = (param_2 - (int)param_1) / 0xc;
  if (1 < iVar4) {
    pfVar5 = (float *)(param_2 + -0xc);
    do {
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      *pfVar5 = *param_1;
      pfVar5[1] = param_1[1];
      pfVar5[2] = param_1[2];
      FUN_00c92e20((int)param_1,0,iVar4 + -1,0,fVar1,fVar2,fVar3,param_3,param_4,param_5);
      pfVar5 = pfVar5 + -3;
      iVar4 = ((0xc - (int)param_1) + (int)pfVar5) / 0xc;
    } while (1 < iVar4);
  }
  return;
}

// FUN_00c93a40 @ 0x00c93a40 (SporeApp(V2).c:1382683) [ci_lift, frame, vcall_this]
void FUN_00c93a40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  void *this;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  cVar4 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (cVar4 == '\0') {
    piVar5 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
    puVar8 = (undefined4 *)*piVar5;
    piStack_20 = piVar5;
    if (puVar8 != (undefined4 *)piVar5[1]) {
      do {
        piVar11 = (int *)*puVar8;
        if ((piVar11 != (int *)0x0) && (piVar11[0x2c8] != 0)) {
          piVar5 = (int *)FUN_00b6f0c0();
          (**(code **)(*piVar11 + 0xe4))((void *)(piVar11));
          if ((piVar11[0x2d5] != 0) && (iVar6 = *(int *)(piVar11[0x2d5] + 0x180), iVar6 != 0)) {
            iVar9 = piVar11[0x2c8];
            *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar9 + 0x4ec);
            *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar9 + 0x4f0);
            *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar9 + 0x4f4);
          }
          iVar6 = FUN_00c22a70((int)piVar11);
          FUN_00c24f40(piVar11,0,(int *)0xffffffff);
          FUN_00c24f40(piVar11,iVar6,(int *)0xffffffff);
          piVar7 = (int *)FUN_00cd40b0();
          this = (void *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), piVar11);
          FUN_00ccc400(this,piVar5);
          piVar5 = piStack_20;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != (undefined4 *)piVar5[1]);
    }
  }
  if ((param_1[0xda] != 0) &&
     (iVar6 = (**(code **)(*(int *)(param_1[0xda] + 0x34) + 0xac))((void *)(param_1[0xda] + 0x34)), iVar6 != 0)) {
    iVar6 = param_1[0xda];
    puVar8 = (undefined4 *)FUN_00b6f0c0();
    iStack_14 = puVar8[2];
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    iVar6 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
    *(undefined4 *)(iVar6 + 0x4c) = uVar1;
    *(undefined4 *)(iVar6 + 0x50) = uVar2;
    *(int *)(iVar6 + 0x54) = iStack_14;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0xbc))((void *)(param_1));
  iVar6 = piVar5[1] - *piVar5 >> 2;
  if (iVar6 == 0) {
    piStack_28 = (int *)0x0;
  }
  else {
    piStack_28 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Simulator",0);
  }
  FUN_00829110((int *)&piStack_24,(int *)*piVar5,(int *)piVar5[1],(int)piStack_28);
  piVar5 = piStack_28;
  piStack_20 = piStack_28;
  if (piStack_28 != piStack_24) {
    do {
      iVar6 = *piVar5;
      piStack_20 = piVar5;
      iVar9 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
      if (iVar9 != 0) {
        puVar8 = (undefined4 *)FUN_00b6f0c0();
        iStack_14 = puVar8[2];
        uVar1 = *puVar8;
        uVar2 = puVar8[1];
        iVar6 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
        *(undefined4 *)(iVar6 + 0x4c) = uVar1;
        *(undefined4 *)(iVar6 + 0x50) = uVar2;
        *(int *)(iVar6 + 0x54) = iStack_14;
        piVar5 = piStack_20;
      }
      piVar5 = piVar5 + 1;
      piStack_20 = piVar5;
    } while (piVar5 != piStack_24);
  }
  puStack_10 = &_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  FUN_004da330((void *)param_1[0x633],(int *)&puStack_10);
  FUN_00b6f380(param_1 + 0x8c,&puStack_10);
  cVar4 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  uVar10 = -(uint)(cVar4 != '\0') & 0xe;
  piVar5 = param_1 + 0x8f;
  piVar7 = (int *)param_1[0x91];
  piVar11 = piVar5;
  while (piVar3 = piVar7, piVar3 != (int *)0x0) {
    if ((uint)piVar3[4] < uVar10) {
      piVar7 = (int *)*piVar3;
    }
    else {
      piVar7 = (int *)piVar3[1];
      piVar11 = piVar3;
    }
  }
  if ((piVar11 == piVar5) || (uVar10 < (uint)piVar11[4])) {
    piVar11 = piVar5;
  }
  (**(code **)param_1[0xd])((void *)(param_1 + 0xd), piVar11[5]);
  FUN_00b6e1f0(param_1[0x8d]);
  if ((2 < (int)((int)puStack_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
    FUN_00f47380(iStack_14);
  }
  if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
    FUN_00f47380((int)piStack_28);
  }
  return;
}
#undef piStack_28
#undef piStack_24
#undef piStack_20
#undef iStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00c93d60 @ 0x00c93d60 (SporeApp(V2).c:1382813)
undefined1 * FUN_00c93d60(int param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined1 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"Simulator",0);
  }
  FUN_00c92ce0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00c93dc0 @ 0x00c93dc0 (SporeApp(V2).c:1382830) [vcall_this]
undefined4 * FUN_00c93dc0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  puVar1 = (undefined4 *)param_1[9];
  *(undefined4 **)((int)this + 0x24) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[10];
  *(undefined4 **)((int)this + 0x28) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)this + 0x39) = *(undefined1 *)((int)param_1 + 0x39);
  puVar1 = (undefined4 *)param_1[0xf];
  *(undefined4 **)((int)this + 0x3c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_00c93810((void *)((int)this + 0x40),param_1 + 0x10);
  return this;
}

// FUN_00c93e60 @ 0x00c93e60 (SporeApp(V2).c:1382869) [frame]
void FUN_00c93e60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x14) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"Simulator",0);
    }
    iVar7 = FUN_00c90e40(*(undefined4 **)this,param_1,puVar4);
    FUN_00c90df0(iVar7,uVar3,param_3);
    uVar5 = FUN_00c90e40(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x14));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_4 = *(undefined1 *)(param_3 + 4);
    local_14 = *param_3;
    puVar4 = *(undefined4 **)((int)this + 4);
    local_10 = param_3[1];
    local_c = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0x14;
    local_8 = param_3[3];
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar1 = param_2 * -5;
      FUN_00c90da0(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      void_3bbfb0((int)param_1,(int)(puVar4 + iVar1),puVar4);
      FUN_00f96e70(puVar2,puVar2 + uVar3 * 5,&local_14);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00c90df0((int)puVar4,iVar7,&local_14);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
    FUN_00c90da0(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
    FUN_00f96e70(puVar2,puVar4,&local_14);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c94270 @ 0x00c94270 (SporeApp(V2).c:1383006) [ci_lift, unknown_ret]
undefined4 FUN_00c94270_ghidra(float *param_1, float *param_2, float *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  FUN_00c938f0((int)param_1,(int)param_2,param_4,param_5,param_6);
  for (pfVar4 = param_2; pfVar4 < param_3; pfVar4 = pfVar4 + 3) {
    if ((param_4 - *pfVar4) * (param_4 - *pfVar4) + (param_5 - pfVar4[1]) * (param_5 - pfVar4[1]) +
        (param_6 - pfVar4[2]) * (param_6 - pfVar4[2]) <
        (param_4 - *param_1) * (param_4 - *param_1) +
        (param_5 - param_1[1]) * (param_5 - param_1[1]) +
        (param_6 - param_1[2]) * (param_6 - param_1[2])) {
      fVar1 = *pfVar4;
      fVar2 = pfVar4[1];
      fVar3 = pfVar4[2];
      *pfVar4 = *param_1;
      pfVar4[1] = param_1[1];
      pfVar4[2] = param_1[2];
      FUN_00c92e20((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,fVar1,fVar2,fVar3,param_4,
                   param_5,param_6);
    }
  }
  FUN_00c93980(param_1,(int)param_2,param_4,param_5,param_6);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c943f0 @ 0x00c943f0 (SporeApp(V2).c:1383038)
undefined4 * FUN_00c943f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00c93dc0(param_3 + 2,param_1 + 2);
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c94430 @ 0x00c94430 (SporeApp(V2).c:1383057)
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
uint * FUN_00c94430(uint param_1)
{
  undefined *puVar1;
  uint *puVar2;
  
  puVar1 = PTR_DAT_0157abb4;
  puVar2 = FUN_00c92d50((uint *)PTR_DAT_0157abb0,(int)PTR_DAT_0157abb4,&param_1);
  if (((puVar2 != (uint *)puVar1) && (*puVar2 <= param_1)) && (puVar2 != puVar2 + 0x18)) {
    return puVar2 + 2;
  }
  return (uint *)0x0;
}
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c94470 @ 0x00c94470 (SporeApp(V2).c:1383073) [ci_lift, code_label, frame, vcall_this]
void FUN_00c94470_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00c94592();
  uint uVar1;
  char cVar2;
  void *pvVar3;
  undefined *puVar4;
  int iVar5;
  float *pfVar6;
  undefined **ppuVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
  float10 fVar15;
  int *piVar16;
  uint uVar17;
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define aiStack_74 GHIDRA_FARR(int, [2], 0x74)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define local_64 GHIDRA_FARR(int, [2], 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
  
  local_84 = &_Src_01667bac;
  local_80 = &_Src_01667bac;
  local_7c = &DAT_01667bad;
  pvVar3 = (void *)FUN_00b3d2c0();
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c02) {
    iVar5 = FUN_00b3d300();
    piVar8 = (int *)FUN_00bfc5f0(iVar5);
    ppuVar7 = (undefined **)FUN_00d01db0(pvVar3,local_54,(int *)((int)this + -0x120),piVar8);
    if (ppuVar7 != &local_84) {
      FUN_00454cb0(&local_84,*ppuVar7,ppuVar7[1]);
    }
  }
  else if (puVar4 == &DAT_01654c04) {
    piVar8 = (int *)FUN_00b3d300();
    piVar8 = FUN_00b25fb0(piVar8);
    ppuVar7 = (undefined **)FUN_00d01db0(pvVar3,local_64,(int *)((int)this + -0x120),piVar8);
    local_54[0] = local_64[0];
    local_4c = local_5c;
    if (ppuVar7 != &local_84) {
      FUN_00454cb0(&local_84,*ppuVar7,ppuVar7[1]);
      local_54[0] = local_64[0];
      local_4c = local_5c;
    }
  }
  else {
    if (puVar4 != &DAT_01654c05) goto LAB_00c94592;
    iVar5 = FUN_01021300();
    pfVar11 = *(float **)(iVar5 + 0x84);
    pfVar6 = (float *)(**(code **)(*(int *)((int)this + -0x120) + 0x4c))((void *)((int)this + -0x120));
    ppuVar7 = (undefined **)FUN_00d01bb0(pvVar3,aiStack_74,pfVar6,pfVar11);
    local_54[0] = aiStack_74[0];
    local_4c = iStack_6c;
    if (ppuVar7 != &local_84) {
      FUN_00454cb0(&local_84,*ppuVar7,ppuVar7[1]);
      local_54[0] = aiStack_74[0];
      local_4c = iStack_6c;
    }
  }
  if ((1 < local_4c - local_54[0]) && (local_54[0] != 0)) {
    FUN_00f47380(local_54[0]);
  }
LAB_00c94592: ;
  piVar8 = (int *)((int)this + -0x120);
  if ((*(char *)((int)this + 0x214) == '\0') || (*(char *)((int)this + 0x21c) != '\0')) {
    (**(code **)(*piVar8 + 0x90))((void *)(piVar8));
  }
  (**(code **)(*piVar8 + 0xa4))((void *)(piVar8));
  FUN_00472fe0(param_1,"Tribe\n%s\nPopulation = %d\nFood = %d");
  if ((puVar4 == &DAT_01654c02) && (cVar2 = (**(code **)(*(int *)this + 0x58))((void *)(this)), cVar2 == '\0')) {
    FUN_00455d60(param_1,"\nRelationship Events:","");
    FUN_006b5060(local_54);
    iVar5 = FUN_00b3d300();
    piVar9 = (int *)FUN_00bfc5f0(iVar5);
    piVar16 = (int *)0x0;
    piVar10 = (int *)(**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
    pfVar11 = (float *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
    pvVar3 = (void *)FUN_00b3d2c0();
    FUN_00d00a10(pvVar3,pfVar11,piVar10,piVar16);
    FUN_005f9450(param_1,"\n  This Tribe Feelings for Player [%.3f]:");
    piVar10 = FUN_00d026d0();
    puVar14 = (uint *)*piVar10;
    if (puVar14 != (uint *)piVar10[1]) {
      do {
        uVar1 = *puVar14;
        uVar17 = uVar1;
        fVar12 = (float)(**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
        fVar13 = (float)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
        pvVar3 = (void *)FUN_00b3d2c0();
        fVar15 = (float10)FUN_00d03d70(pvVar3,fVar13,fVar12,uVar17);
        if ((float10)0.1 <= ABS(fVar15)) {
          FUN_006b54b0(local_54,0xa14ee9b6,uVar1);
          SP_cString_c_str((int)local_54);
          FUN_005f9450(param_1,"\n    %ls [%.3f]");
        }
        puVar14 = puVar14 + 1;
      } while (puVar14 != (uint *)piVar10[1]);
    }
    puVar14 = (uint *)*piVar10;
    if (puVar14 != (uint *)piVar10[1]) {
      do {
        uVar1 = *puVar14;
        uVar17 = uVar1;
        fVar12 = (float)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
        fVar13 = (float)(**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
        pvVar3 = (void *)FUN_00b3d2c0();
        fVar15 = (float10)FUN_00d03d70(pvVar3,fVar13,fVar12,uVar17);
        if ((float10)0.1 <= ABS(fVar15)) {
          FUN_006b54b0(local_54,0xa14ee9b6,uVar1);
          SP_cString_c_str((int)local_54);
          FUN_005f9450(param_1,"\n    %ls [%.3f]");
        }
        puVar14 = puVar14 + 1;
      } while (puVar14 != (uint *)piVar10[1]);
    }
    SP_cString_cString(local_54);
  }
  if ((1 < (int)local_7c - (int)local_84) && (local_84 != (undefined *)0x0)) {
    FUN_00f47380((int)local_84);
  }
  return;
}
#undef local_84
#undef local_80
#undef local_7c
#undef aiStack_74
#undef iStack_6c
#undef local_64
#undef local_5c
#undef local_54
#undef local_4c

// FUN_00c947d0 @ 0x00c947d0 (SporeApp(V2).c:1383213) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c947d0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0xd0);
  float param_1 = (float)param_1_;
  extern uint LAB_00c9494a();
  extern uint LAB_00c94975();
  extern uint LAB_00c94ae9();
  extern uint LAB_00c94b2e();
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  undefined4 stack0xffffff2c;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int *piVar5;
  wchar_t *pwVar6;
  short sVar8;
  uint uVar7;
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define awStack_90 GHIDRA_FARR(wchar_t, [63], 0x90)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  cVar1 = (**(code **)(*(int *)((int)this + 0x120) + 0x58))((void *)((int)this + 0x120));
  if (cVar1 == '\0') {
    return;
  }
  sVar8 = (short)((uint)unaff_ESI >> 0x10);
  if (param_1 <= 0.0) {
    piVar2 = (int *)FUN_0067ddd0();
    iStack_cc = 0;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xd2bf5747);
    if (cVar1 == '\0') goto LAB_00c94b2e;
    FUN_00434040((undefined2 *)&stack0xffffff2c);
    iStack_cc = *(int *)(iStack_4 + 4);
    uVar7 = CONCAT22(sVar8 + 1,(short)unaff_ESI) | 4;
    (**(code **)(iStack_cc + 0x18))();
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_0057a6d0(puVar3);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    iVar4 = (int)ROUND(ABS(fStack_c));
    if (ABS(fStack_c) < (float)iVar4) {
      iVar4 = iVar4 + -1;
    }
    FUN_00881ae0(iVar4,iVar4 >> 0x1f,awStack_90,0x40);
    iVar4 = *(int *)((int)this + 0x18cc);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x60c) != 0) {
        if (iVar4 == 0) goto LAB_00c94ae9;
        if (*(int *)(iVar4 + 0x608) != 0) {
          pwVar6 = L"%lc%lc%ls";
          piVar5 = piVar2 + 3;
          goto LAB_00c94afe;
        }
      }
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x60c) != 0)) {
        pwVar6 = L"%lc%lc%ls";
        piVar5 = piVar2 + 3;
        goto LAB_00c94afe;
      }
    }
LAB_00c94ae9: ;
    pwVar6 = L"%lc%lc%ls";
LAB_00c94afa: ;
    piVar5 = piVar2 + 3;
  }
  else {
    piVar2 = (int *)FUN_0067ddd0();
    iStack_cc = 0;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xdbf1ae1f);
    if (cVar1 == '\0') goto LAB_00c94b2e;
    FUN_00434040((undefined2 *)&stack0xffffff2c);
    iStack_cc = *(int *)(iStack_4 + 4);
    uVar7 = CONCAT22(sVar8 + 1,(short)unaff_ESI) | 4;
    (**(code **)(iStack_cc + 0x18))();
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_0057a6d0(puVar3);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    iVar4 = (int)ROUND(ABS(fStack_c));
    if (ABS(fStack_c) < (float)iVar4) {
      iVar4 = iVar4 + -1;
    }
    FUN_00881ae0(iVar4,iVar4 >> 0x1f,awStack_90,0x40);
    iVar4 = *(int *)((int)this + 0x18cc);
    if (iVar4 == 0) {
LAB_00c94975: ;
      pwVar6 = L"%lc%lc%s";
      goto LAB_00c94afa;
    }
    if (*(int *)(iVar4 + 0x60c) == 0) {
LAB_00c9494a: ;
      if ((iVar4 == 0) || (*(int *)(iVar4 + 0x60c) == 0)) goto LAB_00c94975;
      pwVar6 = L"%lc%lc%s";
      piVar5 = piVar2 + 3;
    }
    else {
      if (iVar4 == 0) goto LAB_00c94975;
      if (*(int *)(iVar4 + 0x608) == 0) goto LAB_00c9494a;
      pwVar6 = L"%lc%lc%s";
      piVar5 = piVar2 + 3;
    }
  }
LAB_00c94afe: ;
  uStack_12 = 0;
  FUN_0041e050(piVar5,pwVar6);
  (**(code **)(_DAT_00000000 + 0x4c))(8,piVar2);
  (**(code **)(uVar7 + 8))(0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00c94b2e: ;
  if (&stack0x00000000 != (undefined1 *)0xcc) {
    (**(code **)(iStack_cc + 4))();
  }
  return;
}
#undef iStack_cc
#undef awStack_90
#undef uStack_12
#undef fStack_c
#undef iStack_4

// FUN_00c94b50 @ 0x00c94b50 (SporeApp(V2).c:1383341) [ci_lift, vcall_this]
void FUN_00c94b50_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)((int)this + 0x120) + 0x58))((void *)((int)this + 0x120));
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
    FUN_00c947d0(this,param_1);
  }
  return;
}

// FUN_00c94c30 @ 0x00c94c30 (SporeApp(V2).c:1383356)
int * FUN_00c94c30(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar1) / 0x1c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < uVar3) {
      puVar6 = FUN_00c93d60(uVar3,(undefined1 *)puVar1,(undefined1 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined1 **)this = puVar6;
      *(undefined1 **)((int)this + 8) = puVar6 + uVar3 * 0x1c;
    }
    else {
      uVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
      if (uVar4 < uVar3) {
        FUN_00a7a930(puVar1,puVar1 + uVar4 * 7,*(undefined4 **)this);
        param_1 = (int *)piVar5[1];
        FUN_00c92ce0(&param_1,(undefined1 *)
                              (*piVar5 +
                              (((int)*(undefined1 **)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c)
                     ,(undefined1 *)param_1,*(undefined1 **)((int)this + 4));
      }
      else {
        FUN_00a7a930(puVar1,(undefined4 *)param_1[1],*(undefined4 **)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x1c;
  }
  return this;
}

// FUN_00c94d60 @ 0x00c94d60 (SporeApp(V2).c:1383400) [frame]
void FUN_00c94d60(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00c93750(puVar5 + 1,(int)(param_2 + 1));
      }
      puVar5[0xc] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00c907f0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0xc] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0xc];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00c94e50 @ 0x00c94e50 (SporeApp(V2).c:1383451)
undefined4 * FUN_00c94e50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_00c94050(param_1,(int *)*param_2,param_2[1],(int *)param_2[2],(undefined4 *)param_2[3],
               (int *)*param_3);
  return param_1;
}

// FUN_00c94ec0 @ 0x00c94ec0 (SporeApp(V2).c:1383461)
int FUN_00c94ec0(float *param_1, float *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar3 = ((int)param_2 - (int)param_1) / 0xc;
  iVar1 = iVar3;
  while ((0x1c < iVar1 && (0 < param_3))) {
    fVar4 = param_4;
    fVar5 = param_5;
    fVar6 = param_6;
    pfVar2 = FUN_00c90b40(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3,param_2 + -3,
                          param_4,param_5,param_6);
    pfVar2 = (float *)FUN_00c940d0(param_1,param_2,*pfVar2,pfVar2[1],pfVar2[2],fVar4,fVar5,fVar6);
    param_3 = param_3 + -1;
    FUN_00c94ec0(pfVar2,param_2,param_3,param_4,param_5,param_6);
    iVar3 = ((int)pfVar2 - (int)param_1) * 0x2aaaaaab;
    iVar1 = ((int)pfVar2 - (int)param_1) / 0xc;
    param_2 = pfVar2;
  }
  if (param_3 == 0) {
    iVar3 = FUN_00c94270(param_1,param_2,param_2,param_4,param_5,param_6);
  }
  return iVar3;
}

// FUN_00c95010 @ 0x00c95010 (SporeApp(V2).c:1383495) [vcall_this]
undefined4 * FUN_00c95010(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  piVar1 = (int *)param_1[9];
  piVar2 = *(int **)((int)this + 0x24);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x24) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[10];
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)this + 0x39) = *(undefined1 *)((int)param_1 + 0x39);
  piVar1 = (int *)param_1[0xf];
  piVar2 = *(int **)((int)this + 0x3c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x3c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00c94c30((void *)((int)this + 0x40),param_1 + 0x10);
  return this;
}

// FUN_00c950f0 @ 0x00c950f0 (SporeApp(V2).c:1383553) [ci_lift, regvars, stackref, vcall_unknown_this]
void FUN_00c950f0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int *piVar1;
  
  piVar1 = (int *)FUN_00c93640(*(int **)(param_1 + 0x354),*(int **)(param_1 + 0x358),
                               (int *)&stack0x00000004);
  if (piVar1 != *(int **)(param_1 + 0x358)) {
    if (piVar1 + 1 < *(int **)(param_1 + 0x358)) {
      FUN_00c83c90(piVar1 + 1,*(int **)(param_1 + 0x358),piVar1);
    }
    *(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x358) + -4;
    if ((int *)**(int **)(param_1 + 0x358) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x358) + 0xc0))();
    }
  }
  return;
}

// FUN_00c95150 @ 0x00c95150 (SporeApp(V2).c:1383574) [ci_lift, vcall_unknown_this]
void FUN_00c95150_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x344);
  piVar2 = *(int **)((int)this + 0x340);
  do {
    if (piVar2 == piVar1) {
LAB_00c9518b: ;
      if (piVar2 != *(int **)((int)this + 0x344)) {
        if (piVar2 + 1 < *(int **)((int)this + 0x344)) {
          FUN_006782c0(piVar2 + 1,*(int **)((int)this + 0x344),piVar2);
        }
        *(int *)((int)this + 0x344) = *(int *)((int)this + 0x344) + -4;
        if ((int *)**(int **)((int)this + 0x344) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x344) + 4))();
        }
      }
      return;
    }
    if (*piVar2 == param_1) {
      if (piVar2 != piVar1) {
        piVar2 = FUN_00b6f4f0(piVar2 + 1,piVar1,piVar2,&param_1);
      }
      goto LAB_00c9518b;
    }
    piVar2 = piVar2 + 1;
  } while( true );
}

// FUN_00c951d0 @ 0x00c951d0 (SporeApp(V2).c:1383608) [ci_lift, frame, regvars, vcall_this]
void FUN_00c951d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  void *this;
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 unaff_EDI;
  int iVar8;
  undefined4 uVar9;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
  
  iVar7 = 0;
  if (*(int *)(param_1 + 0x368) != 0) {
    if (*(int **)(param_1 + 0x2d4) != (int *)0x0) {
      local_38 = 0;
      local_34[0] = 0;
      uVar2 = FUN_006a0990(*(int **)(param_1 + 0x2d4),(int *)0x73326c62,(int)&local_38,local_34,
                           unaff_EDI);
      if ((char)uVar2 != '\0') {
        iVar8 = 0;
        local_14 = 0;
        local_10 = (float *)0x0;
        local_c = (float *)0x0;
        if (0 < local_38) {
          do {
            local_2c = *(float *)(local_34[0] + iVar8 * 0xc);
            iVar1 = local_34[0] + iVar8 * 0xc;
            local_28 = *(float *)(iVar1 + 4);
            local_24 = *(float *)(iVar1 + 8);
            pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))((void *)(param_1 + 0x120));
            pfVar3 = (float *)FUN_0059aed0(local_20,&local_2c,pfVar3);
            local_2c = *pfVar3;
            local_28 = pfVar3[1];
            local_24 = pfVar3[2];
            pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
            local_28 = pfVar3[1] + local_28;
            local_24 = pfVar3[2] + local_24;
            local_2c = *pfVar3 + local_2c;
            if (iVar8 == 0) {
              (**(code **)(*(int *)(*(int *)(param_1 + 0x368) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x368) + 0x34), &local_2c);
              pfVar3 = local_10;
            }
            else if (local_10 < local_c) {
              pfVar3 = local_10 + 3;
              if (local_10 != (float *)0x0) {
                *local_10 = local_2c;
                local_10[1] = local_28;
                local_10[2] = local_24;
              }
            }
            else {
              FUN_004b5ad0(&local_14,local_10,&local_2c);
              pfVar3 = local_10;
            }
            local_10 = pfVar3;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_38);
        }
        uVar9 = 0;
        pfVar3 = local_20;
        this = (void *)(param_1 + 0x3b4);
        uVar2 = (**(code **)(*(int *)(param_1 + 0x120) + 0x5c))((void *)(param_1 + 0x120));
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120), 0x42200000);
        FUN_00af9cf0(this,puVar4,uVar2,pfVar3,uVar9);
        FUN_00afec00(this,&local_14,0x40400000);
        FUN_00afaec0((int)this);
        if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
          FUN_00f47380(local_14);
        }
      }
    }
    if (*(int **)(param_1 + 0x2d4) != (int *)0x0) {
      local_38 = 0;
      local_34[0] = 0;
      uVar2 = FUN_006a0990(*(int **)(param_1 + 0x2d4),(int *)0x6303995,(int)&local_38,local_34,
                           unaff_EDI);
      if ((char)uVar2 != '\0') {
        FUN_0050f740((void *)(param_1 + 0x418),*(undefined4 **)(param_1 + 0x418),
                     *(undefined4 **)(param_1 + 0x41c));
        local_34[1] = 0xf;
        piVar5 = local_34 + 1;
        if (local_38 < 0x10) {
          piVar5 = &local_38;
        }
        local_38 = *piVar5;
        if (0 < local_38) {
          iVar8 = 0;
          do {
            local_2c = *(float *)(iVar8 + local_34[0]);
            local_28 = *(float *)(iVar8 + 4 + local_34[0]);
            local_24 = *(float *)(iVar8 + 8 + local_34[0]);
            pfVar3 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x260) + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x260) + 0x34));
            pfVar3 = (float *)FUN_0059aed0(local_20,&local_2c,pfVar3);
            local_2c = *pfVar3;
            local_28 = pfVar3[1];
            local_24 = pfVar3[2];
            pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x260) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x260) + 0x34));
            pfVar3 = *(float **)(param_1 + 0x41c);
            local_2c = *pfVar6 + local_2c;
            local_28 = pfVar6[1] + local_28;
            local_24 = pfVar6[2] + local_24;
            if (pfVar3 < *(float **)(param_1 + 0x420)) {
              *(float **)(param_1 + 0x41c) = pfVar3 + 3;
              if (pfVar3 != (float *)0x0) {
                *pfVar3 = local_2c;
                pfVar3[1] = local_28;
                pfVar3[2] = local_24;
              }
            }
            else {
              FUN_004b5ad0((void *)(param_1 + 0x418),pfVar3,&local_2c);
            }
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + 0xc;
          } while (iVar7 < local_38);
        }
      }
    }
  }
  return;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c95540 @ 0x00c95540 (SporeApp(V2).c:1383745) [frame]
void FUN_00c95540(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = FUN_01021090();
  if (param_3 == iVar2) {
    puVar1 = *(undefined4 **)((int)this + 0x2ac);
    if (puVar1 < *(undefined4 **)((int)this + 0x2b0)) {
      *(undefined4 **)((int)this + 0x2ac) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[3] = 0;
        puVar1[4] = 0;
      }
    }
    else {
      local_8 = 0;
      local_4 = 0;
      FUN_00bde910((void *)((int)this + 0x2a8),puVar1,local_14);
    }
    iVar2 = *(int *)((int)this + 0x2ac);
    *(undefined4 *)(iVar2 + -0x14) = *param_1;
    *(undefined4 *)(iVar2 + -0x10) = param_1[1];
    *(undefined4 *)(iVar2 + -0xc) = param_1[2];
    *(undefined4 *)(*(int *)((int)this + 0x2ac) + -8) = param_2;
  }
  return;
}
#undef local_14
#undef local_8
#undef local_4

// FUN_00c955e0 @ 0x00c955e0 (SporeApp(V2).c:1383780) [frame]
void FUN_00c955e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x14;
  if (uVar3 < param_1) {
    FUN_00c93e60(this,puVar2,param_1 - uVar3,local_14);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}
#undef local_14

// FUN_00c95660 @ 0x00c95660 (SporeApp(V2).c:1383804) [ci_lift, frame]
int * FUN_00c95660_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_20 = param_2 + 4;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0x100;
    local_1c = local_20;
  }
  piVar2 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x40 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2) + -0x40 +
          (param_2 - param_3 >> 2);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x40 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c) >> 2) +
                          (*(int *)((int)this + 0x10) - *piVar2 >> 2)) >> 1)) {
    FUN_00bff1b0(piVar2);
    FUN_00c92b70((int)this);
  }
  else {
    FUN_00c94e50(local_10,&local_20,(undefined4 *)((int)this + 0x18));
    FUN_00abf980((int)this);
  }
  local_20 = *piVar2;
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_14 = *(int **)((int)this + 0x14);
  piVar2 = FUN_007a9a80(&local_20,iVar1);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00c95780 @ 0x00c95780 (SporeApp(V2).c:1383855) [frame, vcall_this]
void FUN_00c95780(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_0041e4d0(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_00ae2ed0(param_1,&uStack_c);
      puVar1 = (uint *)this[1];
      if (puVar1 < (uint *)this[2]) {
        this[1] = puVar1 + 3;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uStack_c;
          puVar1[1] = uStack_8;
          puVar1[2] = uStack_4;
        }
      }
      else {
        FUN_004e3e10(this,puVar1,&uStack_c);
      }
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c95844. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c95930 @ 0x00c95930 (SporeApp(V2).c:1383903)
void FUN_00c95930(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x30);
        FUN_00abf900((int *)(iVar2 + 4));
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00c95980 @ 0x00c95980 (SporeApp(V2).c:1383929)
void FUN_00c95980(float *param_1, float *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0xc;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_00c94ec0(param_1,param_2,iVar3 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar1) {
      namespace_ComparePositions(param_1,param_1 + 0x54,param_3,param_4,param_5);
      FUN_00c90a40(param_1 + 0x54,param_2,param_3,param_4,param_5);
      return;
    }
    namespace_ComparePositions(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00c95a70 @ 0x00c95a70 (SporeApp(V2).c:1383955)
undefined4 * FUN_00c95a70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00c95010(param_3 + 2,param_1 + 2);
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c95ab0 @ 0x00c95ab0 (SporeApp(V2).c:1383972)
undefined4 * FUN_00c95ab0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x60;
    puVar2 = param_3 + -0x18;
    *puVar2 = *(undefined4 *)(param_2 + -0x60);
    FUN_00c95010(param_3 + -0x16,(undefined4 *)(param_2 + -0x58));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00c95af0 @ 0x00c95af0 (SporeApp(V2).c:1383994) [frame, vcall_this]
void FUN_00c95af0(int param_1)
{
  GHIDRA_FRAME(0x40);
  void *this;
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float fVar10;
  uint uVar11;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define pfStack_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)(param_1 + 0x2d4) != 0) {
    this = (void *)(param_1 + 0x558);
    uVar11 = 0x60ba14a;
    ppuVar2 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc86a0(ppuVar2,uVar11);
    local_30 = *(undefined4 **)(param_1 + 0x294);
    puVar1 = *(undefined4 **)(param_1 + 0x298);
    puVar9 = puVar1;
    EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar1,puVar1,local_30);
    iVar7 = (int)((ulonglong)((longlong)((int)puVar1 - (int)local_30) * -0x66666667) >> 0x20);
    *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
    local_40 = 0;
    local_34 = 0;
    uVar3 = FUN_006a0990(*(int **)(param_1 + 0x2d4),(int *)0x5786667,(int)&local_40,&local_34,puVar9
                        );
    if ((char)uVar3 != '\0') {
      local_28 = (void *)FUN_00b3d350();
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
      pfStack_2c = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))((void *)(param_1 + 0x120));
      FUN_00c955e0((int *)(param_1 + 0x294),local_40);
      local_30 = (undefined4 *)0x0;
      if (0 < (int)local_40) {
        iStack_38 = 0;
        iStack_3c = 0;
        do {
          pfVar8 = (float *)(*(int *)(param_1 + 0x294) + iStack_3c);
          *(undefined1 *)(pfVar8 + 4) = 0;
          pfVar5 = (float *)(iStack_38 + local_34);
          *pfVar8 = *pfVar5;
          pfVar8[1] = pfVar5[1];
          pfVar8[2] = pfVar5[2];
          pfVar8[3] = pfVar8[2];
          pfVar8[2] = 0.0;
          pfVar5 = (float *)FUN_0059aed0(afStack_18,pfVar8,pfStack_2c);
          fStack_24 = *pfVar5 + *pfVar4;
          fStack_20 = pfVar5[1] + pfVar4[1];
          fStack_1c = pfVar5[2] + pfVar4[2];
          pfVar5 = (float *)FUN_00b815a0(local_28,afStack_c,&fStack_24);
          fVar10 = pfVar8[3];
          *pfVar8 = *pfVar5;
          uVar11 = 0x60ba14a;
          pfVar8[1] = pfVar5[1];
          pfVar8[2] = pfVar5[2];
          pvVar6 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
          FUN_00cc8350(this,pvVar6,pfVar8,fVar10,uVar11);
          iStack_3c = iStack_3c + 0x14;
          iStack_38 = iStack_38 + 0xc;
          local_30 = (undefined4 *)((int)local_30 + 1);
        } while ((int)local_30 < (int)local_40);
      }
    }
  }
  return;
}
#undef local_40
#undef iStack_3c
#undef iStack_38
#undef local_34
#undef local_30
#undef pfStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00c95cc0 @ 0x00c95cc0 (SporeApp(V2).c:1384079) [vcall_this]
void FUN_00c95cc0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0x354); piVar2 != *(int **)((int)this + 0x358);
      piVar2 = piVar2 + 1) {
    if (param_1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = param_1 + 0x30;
    }
    if ((int *)*piVar2 == piVar1) break;
  }
  if (*(int **)((int)this + 0x358) == piVar2) {
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + 0x30;
    }
    param_1 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    piVar1 = *(int **)((int)this + 0x358);
    if (piVar1 < *(int **)((int)this + 0x35c)) {
      *(int **)((int)this + 0x358) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar2;
        if (piVar2 == (int *)0x0) {
          return;
        }
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
    }
    else {
      FUN_00bab900((void *)((int)this + 0x354),piVar1,(int *)&param_1);
      piVar2 = param_1;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00c95d70 @ 0x00c95d70 (SporeApp(V2).c:1384130) [code_label, frame, vcall_this]
void FUN_00c95d70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c95e86();
  ushort uVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  void *this_00;
  int *piVar5;
  ushort *puVar6;
  int *piVar7;
  bool bVar8;
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar5 = param_1;
  if (param_1 == (int *)0x0) {
    *(int *)((int)this + 0x338) = *(int *)((int)this + 0x338) + 1;
    return;
  }
  piVar7 = *(int **)((int)this + 0x344);
  piVar2 = *(int **)((int)this + 0x340);
  if (piVar7 != piVar2) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar7);
    if (piVar7 != piVar2) {
      return;
    }
  }
  piVar7 = *(int **)((int)this + 0x358);
  piVar2 = (int *)FUN_00c8ec60(*(int **)((int)this + 0x354),piVar7,(int *)&param_1);
  if (piVar7 == piVar2) {
    param_1 = piVar5;
    (**(code **)*piVar5)((void *)(piVar5));
    FUN_00e1c7f0((void *)((int)this + 0x340),(int *)&param_1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    iVar3 = FUN_00c0b760((int)piVar5);
    if (iVar3 != 0) {
      param_1 = piVar5 + 0x30;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
      }
      FUN_00afc470((undefined4 *)((int)this + 0x354),(int *)&param_1);
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
    }
    piVar7 = piVar5 + 0x2ce;
    if (piVar5[0x2ce] != piVar5[0x2cf]) {
      puVar4 = (ushort *)*piVar7;
      puVar6 = (ushort *)PTR_DAT_0151ac94;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00c95e86: ;
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00c95e8b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00c95e86;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00c95e8b: ;
      if (iVar3 != 0) {
        return;
      }
    }
    piVar5 = aiStack_10;
    iVar3 = 0x51aa76bb;
    this_00 = (void *)FUN_004010a0();
    piVar5 = FUN_005ecf80(this_00,piVar5,iVar3);
    if (piVar5 != piVar7) {
      FUN_00423650(piVar7,(void *)*piVar5,(undefined2 *)piVar5[1]);
    }
    if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
      FUN_00f47380(aiStack_10[0]);
    }
  }
  return;
}
#undef aiStack_10
#undef iStack_8

// FUN_00c95ee0 @ 0x00c95ee0 (SporeApp(V2).c:1384222) [ci_lift, vcall_this]
void FUN_00c95ee0_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  bool bVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  
  if ((*(char *)((int)this + 0x334) != '\0') && (*(int *)((int)this + 0x338) != 0)) {
    *(int *)((int)this + 0x338) = *(int *)((int)this + 0x338) + -1;
  }
  if ((param_1 != (int *)0x0) ||
     ((*(char *)((int)this + 0x334) == '\0' &&
      (param_1 = (int *)FUN_00c8f310((int)this), param_1 != (int *)0x0)))) {
    bVar1 = FUN_00c232d0((int)param_1);
    if (bVar1) {
      FUN_00c00660(this,(int *)0x0);
    }
    if (param_2 == '\0') {
      (**(code **)(param_1[0x16] + 0x34))((void *)(param_1 + 0x16));
    }
    else {
      if (param_1 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = param_1 + 0x16;
      }
      piVar3 = (int *)FUN_00b3d260();
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), piVar5);
    }
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)((int)param_1 + 0x12f) = 0;
    if (*(char *)((int)param_1 + 0xb5e) == '\0') {
      (**(code **)(*param_1 + 0x8c))((void *)(param_1));
    }
    FUN_00c95150(this,(int)param_1);
    FUN_00c950f0((int)this);
    if (param_2 != '\0') {
      if (*(char *)((int)param_1 + 0xb67) != '\0') {
        piVar5 = param_1;
        pvVar4 = (void *)FUN_00b3d480();
        cVar2 = FUN_00acd410(pvVar4,piVar5);
        if (cVar2 != '\0') {
          return;
        }
      }
      pvVar4 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar4,param_1);
      return;
    }
    FUN_00c22ee0(param_1,(int *)0x0);
  }
  return;
}

// FUN_00c95fe0 @ 0x00c95fe0 (SporeApp(V2).c:1384281) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00c95fe0_ghidra(int *param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int unaff_retaddr;
  undefined *puVar7;
  
  puVar7 = &DAT_018c8f0c;
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this,puVar7);
  iVar5 = *piVar2;
  uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  (**(code **)(iVar5 + 0x48))(uVar3);
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2), unaff_retaddr);
  iVar5 = piVar2[0xd];
  iVar4 = FUN_00c9cec0(unaff_retaddr);
  (**(code **)(iVar5 + 0x94))(iVar4 + 0x14);
  iVar5 = FUN_00c9cec0(unaff_retaddr);
  piVar2[0x53] = *(int *)(iVar5 + 0x40);
  fVar6 = (float10)(**(code **)(piVar2[0x48] + 0x58))((void *)(piVar2 + 0x48));
  FUN_00f924e0(piVar2 + 0x48,(float)fVar6);
  (**(code **)*piVar2)((void *)(piVar2));
  piVar1 = (int *)param_1[0xdc];
  if (piVar1 < (int *)param_1[0xdd]) {
    param_1[0xdc] = (int)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0(param_1 + 0xdb,piVar1,(int *)&stack0xfffffff8);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar5 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  if (((iVar5 != 5) && (iVar5 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2)), iVar5 != 4)) &&
     (iVar5 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2)), iVar5 != 6)) {
    return piVar2;
  }
  (**(code **)*piVar2)((void *)(piVar2));
  piVar1 = (int *)param_1[0xe1];
  if (piVar1 < (int *)param_1[0xe2]) {
    param_1[0xe1] = (int)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0(param_1 + 0xe0,piVar1,(int *)&stack0xfffffff8);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return piVar2;
}

// FUN_00c96150 @ 0x00c96150 (SporeApp(V2).c:1384348) [code_label, frame, vcall_this]
int * FUN_00c96150(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c96237();
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  piVar8 = param_1;
  piVar5 = (int *)0x0;
  iVar2 = FUN_00c9cec0((int)param_1);
  iVar2 = *(int *)(iVar2 + 0x10);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    puVar6 = *(undefined4 **)((int)this + 0x36c);
    piVar8 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    piVar5 = piVar8;
    if (puVar6 != *(undefined4 **)((int)this + 0x370)) {
      do {
        piVar7 = (int *)*puVar6;
        iVar3 = FUN_00c9d110(piVar7);
        piVar8 = piVar5;
        if (iVar2 == iVar3) {
          param_1 = piVar7;
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
          }
          if (piVar5 < local_c) {
            piVar8 = piVar5 + 1;
            local_10 = piVar8;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar7;
              if (piVar7 == (int *)0x0) goto LAB_00c96237;
              (**(code **)*piVar7)((void *)(piVar7));
            }
          }
          else {
            FUN_00aea5d0(&local_14,piVar5,(int *)&param_1);
            piVar7 = param_1;
            piVar8 = local_10;
          }
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
LAB_00c96237: ;
        puVar6 = puVar6 + 1;
        piVar5 = piVar8;
      } while (puVar6 != *(undefined4 **)((int)this + 0x370));
    }
    piVar1 = local_14;
    uVar4 = (int)piVar8 - (int)local_14 >> 2;
    piVar7 = piVar1;
    if ((int)uVar4 < 1) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar2 = FUN_00a68fb0(&DAT_01601760,uVar4);
      piVar5 = (int *)piVar1[iVar2];
    }
    for (; piVar7 < piVar8; piVar7 = piVar7 + 1) {
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
    }
    if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
      FUN_00f47380((int)piVar1);
    }
  }
  else {
    if (piVar8 == (int *)&DAT_00000007) {
      piVar5 = FUN_00c8f6e0(this,8);
      return piVar5;
    }
    if (piVar8 == (int *)&DAT_00000008) {
      piVar5 = FUN_00c8f6e0(this,7);
      return piVar5;
    }
  }
  return piVar5;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00c96840 @ 0x00c96840 (SporeApp(V2).c:1384441) [vcall_this]
undefined4 * FUN_00c96840(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  puVar3 = (undefined4 *)((int)this + 0xc);
  iVar4 = 0x10;
  do {
    *puVar3 = *(undefined4 *)(((int)param_1 - (int)this) + (int)puVar3);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  iVar4 = 2;
  puVar3 = (undefined4 *)((int)this + 0x54);
  puVar5 = param_1 + 0x17;
  do {
    *puVar3 = *(undefined4 *)((int)puVar3 + ((int)param_1 - (int)this));
    iVar4 = iVar4 + -1;
    puVar3[1] = puVar5[-1];
    puVar3[2] = *puVar5;
    puVar3[3] = puVar5[1];
    puVar3[4] = puVar5[2];
    puVar3[5] = puVar5[3];
    puVar3[6] = puVar5[4];
    puVar3 = puVar3 + 7;
    puVar5 = puVar5 + 7;
  } while (iVar4 != 0);
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  FUN_0050d4e0((void *)((int)this + 0xa0),param_1 + 0x28);
  piVar1 = (int *)param_1[0x2d];
  piVar2 = *(int **)((int)this + 0xb4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xb4) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00c96950 @ 0x00c96950 (SporeApp(V2).c:1384499) [frame]
int FUN_00c96950(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x68);
#define local_68 GHIDRA_FARR(int, [3], 0x68)
#define local_5c GHIDRA_FARR(int, [11], 0x5c)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FARR(int, [11], 0x2c)
  
  FUN_00c929a0(this,local_68,param_1);
  if (local_68[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_5c[0] = 0;
    local_5c[1] = 0;
    local_5c[2] = 0;
    local_5c[3] = 0;
    local_5c[4] = 0;
    local_5c[5] = 0;
    local_5c[6] = 0;
    local_5c[7] = 0;
    local_5c[8] = 0;
    local_5c[9] = 0;
    FUN_00ca09f0(local_5c,0);
    local_30 = *param_1;
    FUN_00c93750(local_2c,(int)local_5c);
    FUN_00c94d60(this,local_68,&local_30);
    FUN_00abf900(local_2c);
    FUN_00abf900(local_5c);
  }
  return local_68[0] + 4;
}
#undef local_68
#undef local_5c
#undef local_30
#undef local_2c

// FUN_00c96a00 @ 0x00c96a00 (SporeApp(V2).c:1384531)
int FUN_00c96a00(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 0xc;
    } while (puVar2[0xc] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[0xc];
      FUN_00abf900((int *)(puVar2 + 1));
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00c96a80 @ 0x00c96a80 (SporeApp(V2).c:1384562) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c96a80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0x1e8c9df;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = param_1;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_10,&local_40,0);
  FUN_00cee7e0(param_1 + 0x83);
  FUN_00e25bd0(param_1 + 0xe0,(int *)param_1[0xe0],(int *)param_1[0xe1]);
  piVar2 = param_1 + 0xdb;
  if (param_1[0xdb] != param_1[0xdc]) {
    do {
      piVar1 = *(int **)(param_1[0xdc] + -4);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[0xdc] = param_1[0xdc] + -4;
      if (*(int **)param_1[0xdc] != (int *)0x0) {
        (**(code **)(**(int **)param_1[0xdc] + 4))();
      }
      piVar5 = piVar1;
      pvVar3 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar3,piVar5);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    } while (*piVar2 != param_1[0xdc]);
  }
  FUN_00e25bd0(piVar2,(int *)*piVar2,(int *)param_1[0xdc]);
  FUN_00b48e40(param_1 + 0xd5,(int *)param_1[0xd5],(int *)param_1[0xd6]);
  FUN_00ac0450((int)(param_1 + 0x7d));
  piVar2 = param_1 + 0xd0;
  iVar4 = param_1[0xd1] - param_1[0xd0];
  while (iVar4 >> 2 != 0) {
    (**(code **)(*param_1 + 0xa0))((void *)(param_1), *(undefined4 *)(param_1[0xd1] + -4));
    iVar4 = param_1[0xd1] - *piVar2;
  }
  FUN_00e25bd0(piVar2,(int *)*piVar2,(int *)param_1[0xd1]);
  if ((int *)param_1[0xda] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xda] + 0x44))();
    piVar2 = (int *)param_1[0xda];
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
  }
  piVar2 = (int *)param_1[0xda];
  if (piVar2 != (int *)0x0) {
    param_1[0xda] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xb5];
  if (piVar2 != (int *)0x0) {
    param_1[0xb5] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xe6];
  iVar4 = *piVar2;
  if (iVar4 == 0) {
    piVar2 = piVar2 + 1;
    iVar4 = *piVar2;
    while (iVar4 == 0) {
      piVar2 = piVar2 + 1;
      iVar4 = *piVar2;
    }
    iVar4 = *piVar2;
  }
  if (iVar4 != *(int *)(param_1[0xe6] + param_1[0xe7] * 4)) {
    do {
      FUN_00afafd0(iVar4 + 4);
      iVar4 = *(int *)(iVar4 + 0x68);
      while (iVar4 == 0) {
        piVar1 = piVar2 + 1;
        piVar2 = piVar2 + 1;
        iVar4 = *piVar1;
      }
    } while (iVar4 != *(int *)(param_1[0xe6] + param_1[0xe7] * 4));
  }
  FUN_00c93700(param_1[0xe6],param_1[0xe7]);
  param_1[0xe8] = 0;
  FUN_00afafd0((int)(param_1 + 0xed));
  if (param_1[0xa4] != 0) {
    piVar2 = (int *)FUN_00b3d330();
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1[0xa4]);
    FUN_00ce0a20(param_1[0xa4]);
    piVar2 = (int *)param_1[0xa4];
    if (piVar2 != (int *)0x0) {
      param_1[0xa4] = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x98];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x98];
    if (piVar2 != (int *)0x0) {
      param_1[0x98] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  memset(param_1 + 0x633,0,0x38);
  if (param_1[0x675] != 0) {
    iVar4 = FUN_00b3d350();
    if (iVar4 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar4 = FUN_00b3d350();
      piVar2 = *(int **)(iVar4 + 0x24);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1[0x675],0);
      param_1[0x675] = 0;
    }
  }
  piVar2 = (int *)param_1[0x671];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x671];
    if (piVar2 != (int *)0x0) {
      param_1[0x671] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x672];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x672];
    if (piVar2 != (int *)0x0) {
      param_1[0x672] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x673];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x673];
    if (piVar2 != (int *)0x0) {
      param_1[0x673] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x674];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x674];
    if (piVar2 != (int *)0x0) {
      param_1[0x674] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00c95930(param_1[0x13a],param_1[0x13b]);
  param_1[0x13c] = 0;
  piVar2 = param_1;
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b21410(pvVar3,piVar2);
  FUN_00b6ee10((int)(param_1 + 0x8c));
  FUN_00ac0450((int)(param_1 + 0x7d));
  FUN_00c8b2e0(param_1 + 0x48);
  FUN_00c01e80((int)param_1);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00c96e80 @ 0x00c96e80 (SporeApp(V2).c:1384747)
void FUN_00c96e80(void *this, int *param_1)
{
  FUN_00c95d70(this,param_1);
  return;
}

// FUN_00c97020 @ 0x00c97020 (SporeApp(V2).c:1384758) [frame, vcall_this]
#undef _DAT_01581260
#define _DAT_01581260 (*(undefined4 *)GIMG(0x1581260))
int FUN_00c97020(int param_1)
{
  GHIDRA_FRAME(0x98);
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *this;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  undefined4 **ppuVar10;
  char cVar11;
  int *piVar12;
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  if (*(char *)(param_1 + 0x301) == '\0') {
    iVar3 = FUN_00b3d350();
    fVar7 = FUN_00b7e390(iVar3);
    fVar8 = FUN_004e1c70(DAT_0158128c,0x113e68f1,50.0);
    pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
    puStack_98 = auStack_80;
    piVar12 = (int *)0x0;
    cVar11 = '\0';
    ppuVar10 = &puStack_98;
    *(undefined1 *)(param_1 + 0x301) = 1;
    fVar9 = _DAT_01581260;
    puStack_94 = puStack_98;
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
    this = (void *)FUN_00b3d440();
    FUN_00b09340(this,pfVar5,fVar9,(int *)ppuVar10,cVar11,piVar12);
    puVar2 = puStack_94;
    for (puVar6 = puStack_98; puVar6 != puVar2; puVar6 = puVar6 + 1) {
      pfVar5 = (float *)*puVar6;
      fVar9 = *pfVar5;
      if (((float)(fVar7 * fVar7) < fVar9 * fVar9 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2])
         && ((float)(fVar8 * fVar8) <
             (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
             (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
             (fVar9 - *pfVar4) * (fVar9 - *pfVar4))) {
        pfVar1 = *(float **)(param_1 + 0x318);
        if (pfVar1 < *(float **)(param_1 + 0x31c)) {
          *(float **)(param_1 + 0x318) = pfVar1 + 3;
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = *pfVar5;
            pfVar1[1] = pfVar5[1];
            pfVar1[2] = pfVar5[2];
          }
        }
        else {
          FUN_004b5ad0((void *)(param_1 + 0x314),pfVar1,pfVar5);
        }
      }
    }
    pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
    FUN_00c95980(*(float **)(param_1 + 0x314),*(float **)(param_1 + 0x318),*pfVar4,pfVar4[1],
                 pfVar4[2]);
    if ((puStack_98 != (undefined4 *)0x0) && (puStack_98[-1] != 0)) {
      FUN_00f47380((int)puStack_98);
    }
  }
  return param_1 + 0x314;
}
#undef puStack_98
#undef puStack_94
#undef auStack_80
#undef _DAT_01581260

// FUN_00c97220 @ 0x00c97220 (SporeApp(V2).c:1384828) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01695371
#define DAT_01695371 (*(undefined1 *)GIMG(0x1695371))
char FUN_00c97220_ghidra(void)
{
  GHIDRA_FRAME(0x150);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar9;
  int iVar10;
#define piStack_14c GHIDRA_FVAR(int *, 0x14c)
#define cStack_145 GHIDRA_FVAR(char, 0x145)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define uStack_140 GHIDRA_FVAR(uint, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define puStack_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define piStack_11c GHIDRA_FVAR(int *, 0x11c)
#define puStack_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define puStack_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define puStack_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define puStack_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define puStack_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define puStack_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define puStack_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define puStack_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define puStack_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define puStack_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define puStack_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define auStack_c4 GHIDRA_FARR(undefined4, [6], 0xc4)
#define auStack_ac GHIDRA_FARR(undefined1, [64], 0xac)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define auStack_64 GHIDRA_FARR(undefined1, [56], 0x64)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_01695371 == '\0') {
    cStack_145 = '\0';
    piStack_e4 = (int *)PropertyManager();
    auStack_c4[0] = 0xab83a874;
    auStack_c4[1] = 0x27adfe33;
    auStack_c4[2] = 0xf29db649;
    uStack_140 = 0;
    do {
      uStack_130 = auStack_c4[uStack_140];
      puVar7 = &DAT_01695458 + uStack_140 * 0x5c0;
      iVar9 = 0x20;
      do {
        auStack_c4[3] = 3;
        auStack_c4[4] = 10;
        auStack_c4[5] = 0xc;
        uStack_68 = 0xb750af68;
        uStack_2c = 0;
        uStack_28 = 0x41200000;
        uStack_24 = 0x41200000;
        iStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        piStack_4 = (int *)0x0;
        memset(auStack_ac,0,0x40);
        uStack_6c = 0;
        memset(auStack_64,0,0x38);
        FUN_00c96840(puVar7,auStack_c4 + 3);
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
        }
        if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
          FUN_00f47380(iStack_18);
        }
        puVar7 = puVar7 + 0x2e;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      piStack_14c = (int *)0x0;
      puStack_d8 = (undefined4 *)0x0;
      puStack_d4 = (undefined4 *)0x0;
      uStack_d0 = 0;
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x48))((void *)(piVar4), uStack_130,&puStack_d8);
      puStack_12c = puStack_d8;
      puStack_e8 = puStack_d4;
      if (puStack_d8 == puStack_d4) {
        if ((puStack_d8 != (undefined4 *)0x0) && (puStack_d8[-1] != 0)) {
          FUN_00f47380((int)puStack_d8);
        }
        if (piStack_14c != (int *)0x0) {
          (**(code **)(*piStack_14c + 4))((void *)(piStack_14c));
        }
      }
      else {
        iStack_10c = uStack_140 << 5;
        do {
          iVar9 = iStack_10c;
          piVar4 = piStack_14c;
          uVar6 = *puStack_12c;
          if (piStack_14c != (int *)0x0) {
            piStack_14c = (int *)0x0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          cVar3 = (**(code **)(*piStack_e4 + 0x2c))((void *)(piStack_e4), uVar6,uStack_130,&piStack_14c);
          if ((((cVar3 != '\0') && (piStack_14c != (int *)0x0)) &&
              (cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x64aaf64e,&piStack_11c),
              piVar4 = piStack_14c, cVar3 != '\0')) && (*(short *)((int)piStack_11c + 0x12) == 10))
          {
            piVar5 = piStack_11c;
            if ((*(byte *)(piStack_11c + 4) & 0x30) != 0) {
              piVar5 = (int *)*piStack_11c;
            }
            if (*piVar5 - 1U < 0x1f) {
              iVar9 = iVar9 + *piVar5;
              iVar8 = iVar9 * 0xb8;
              piVar5 = (int *)(&DAT_0169550c)[iVar9 * 0x2e];
              cStack_145 = '\x01';
              if (piStack_14c != piVar5) {
                if (piStack_14c != (int *)0x0) {
                  (**(code **)*piStack_14c)((void *)(piStack_14c));
                }
                (&DAT_0169550c)[iVar9 * 0x2e] = piVar4;
                if (piVar5 != (int *)0x0) {
                  (**(code **)(*piVar5 + 4))((void *)(piVar5));
                }
              }
              if (piStack_14c != (int *)0x0) {
                cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x2857b21e,&puStack_f4);
                if ((cVar3 != '\0') && (*(short *)((int)puStack_f4 + 0x12) == 10)) {
                  puVar7 = puStack_f4;
                  if ((*(byte *)(puStack_f4 + 4) & 0x30) != 0) {
                    puVar7 = (undefined4 *)*puStack_f4;
                  }
                  (&DAT_01695458)[iVar9 * 0x2e] = *puVar7;
                }
                if (piStack_14c != (int *)0x0) {
                  cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x80fe0f1b,&puStack_114);
                  if ((cVar3 != '\0') && (*(short *)((int)puStack_114 + 0x12) == 10)) {
                    puVar7 = puStack_114;
                    if ((*(byte *)(puStack_114 + 4) & 0x30) != 0) {
                      puVar7 = (undefined4 *)*puStack_114;
                    }
                    (&DAT_0169545c)[iVar9 * 0x2e] = *puVar7;
                  }
                  if (piStack_14c != (int *)0x0) {
                    cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xb0eb1e38,&puStack_e0);
                    if ((cVar3 != '\0') && (*(short *)((int)puStack_e0 + 0x12) == 10)) {
                      puVar7 = puStack_e0;
                      if ((*(byte *)(puStack_e0 + 4) & 0x30) != 0) {
                        puVar7 = (undefined4 *)*puStack_e0;
                      }
                      (&DAT_01695460)[iVar9 * 0x2e] = *puVar7;
                    }
                    if (piStack_14c != (int *)0x0) {
                      cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x982c7059,&puStack_128);
                      if ((cVar3 != '\0') && (*(short *)((int)puStack_128 + 0x12) == 10)) {
                        puVar7 = puStack_128;
                        if ((*(byte *)(puStack_128 + 4) & 0x30) != 0) {
                          puVar7 = (undefined4 *)*puStack_128;
                        }
                        (&DAT_016954e4)[iVar9 * 0x2e] = *puVar7;
                      }
                      if (piStack_14c != (int *)0x0) {
                        cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xe0be991f,&puStack_ec);
                        if ((cVar3 != '\0') && (*(short *)((int)puStack_ec + 0x12) == 0xd)) {
                          puVar7 = puStack_ec;
                          if ((*(byte *)(puStack_ec + 4) & 0x30) != 0) {
                            puVar7 = (undefined4 *)*puStack_ec;
                          }
                          (&DAT_016954e8)[iVar9 * 0x2e] = *puVar7;
                        }
                        if (((piStack_14c != (int *)0x0) &&
                            (cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x1570506e,&puStack_104),
                            cVar3 != '\0')) && (*(short *)((int)puStack_104 + 0x12) == 0xd)) {
                          puVar7 = puStack_104;
                          if ((*(byte *)(puStack_104 + 4) & 0x30) != 0) {
                            puVar7 = (undefined4 *)*puStack_104;
                          }
                          (&DAT_016954ec)[iVar9 * 0x2e] = *puVar7;
                        }
                      }
                    }
                  }
                }
              }
              piVar4 = piStack_14c;
              FUN_006a10c0(piStack_14c,0xd164f429,iVar8 + 0x16954f0,unaff_EDI,unaff_ESI);
              uStack_144 = 0;
              iStack_138 = 0;
              uVar6 = FUN_006a0840(piStack_14c,(int *)0xa9a2d5e0,(int)&uStack_144,&iStack_138,piVar4
                                  );
              if ((char)uVar6 != '\0') {
                _Src = (void *)(&DAT_016954fc)[iVar9 * 0x2e];
                _Dst = (void *)(&DAT_016954f8)[iVar9 * 0x2e];
                memcpy(_Dst,_Src,0);
                (&DAT_016954fc)[iVar9 * 0x2e] =
                     (&DAT_016954fc)[iVar9 * 0x2e] + ((int)_Src - (int)_Dst >> 2) * -4;
                FUN_004e0880(&DAT_016954f8 + iVar9 * 0x2e,uStack_144);
                iVar10 = 0;
                if (0 < (int)uStack_144) {
                  do {
                    puVar1 = (undefined4 *)(&DAT_016954fc)[iVar9 * 0x2e];
                    puVar7 = (undefined4 *)(iStack_138 + iVar10 * 4);
                    if (puVar1 < (undefined4 *)(&DAT_01695500)[iVar9 * 0x2e]) {
                      (&DAT_016954fc)[iVar9 * 0x2e] = puVar1 + 1;
                      if (puVar1 != (undefined4 *)0x0) {
                        *puVar1 = *puVar7;
                      }
                    }
                    else {
                      eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_016954f8 + iVar9 * 0x2e,puVar1,puVar7);
                    }
                    iVar10 = iVar10 + 1;
                  } while (iVar10 < (int)uStack_144);
                }
              }
              if (((piStack_14c != (int *)0x0) &&
                  (cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x91fe517b,&puStack_dc), cVar3 != '\0'
                  )) && (*(short *)((int)puStack_dc + 0x12) == 10)) {
                puVar7 = puStack_dc;
                if ((*(byte *)(puStack_dc + 4) & 0x30) != 0) {
                  puVar7 = (undefined4 *)*puStack_dc;
                }
                (&DAT_016954a8)[iVar9 * 0x2e] = *puVar7;
              }
              (&DAT_016954a4)[iVar9 * 0x2e] = 0;
              iStack_13c = 0;
              iStack_134 = 0;
              uVar6 = FUN_006a0840(piStack_14c,(int *)0x7862aee7,(int)&iStack_13c,&iStack_134,
                                   unaff_EDI);
              if (((char)uVar6 != '\0') && (iVar10 = 0, 0 < iStack_13c)) {
                do {
                  iVar2 = *(int *)(iStack_134 + iVar10 * 4);
                  if (iVar2 - 1U < 10) {
                    *(int *)(&DAT_01695464 + (&DAT_016954a4)[iVar9 * 0x2e] * 4 + iVar8) = iVar2;
                    (&DAT_016954a4)[iVar9 * 0x2e] = (&DAT_016954a4)[iVar9 * 0x2e] + 1;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iStack_13c);
              }
              if (piStack_14c != (int *)0x0) {
                cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x80a52ac0,&puStack_fc);
                if ((cVar3 != '\0') && (*(short *)((int)puStack_fc + 0x12) == 0xd)) {
                  puVar7 = puStack_fc;
                  if ((*(byte *)(puStack_fc + 4) & 0x30) != 0) {
                    puVar7 = (undefined4 *)*puStack_fc;
                  }
                  *(undefined4 *)(&DAT_016954b0 + iVar8) = *puVar7;
                }
                if (piStack_14c != (int *)0x0) {
                  cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xd5291551,&puStack_124);
                  if ((cVar3 != '\0') && (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
                    puVar7 = puStack_124;
                    if ((*(byte *)(puStack_124 + 4) & 0x30) != 0) {
                      puVar7 = (undefined4 *)*puStack_124;
                    }
                    *(undefined4 *)(&DAT_016954b4 + iVar8) = *puVar7;
                  }
                  if (piStack_14c != (int *)0x0) {
                    cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x58a47b38,&puStack_120);
                    if ((cVar3 != '\0') && (*(short *)((int)puStack_120 + 0x12) == 0xd)) {
                      puVar7 = puStack_120;
                      if ((*(byte *)(puStack_120 + 4) & 0x30) != 0) {
                        puVar7 = (undefined4 *)*puStack_120;
                      }
                      *(undefined4 *)(&DAT_016954b8 + iVar8) = *puVar7;
                    }
                    if (piStack_14c != (int *)0x0) {
                      cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x27df57be,&puStack_118);
                      if ((cVar3 != '\0') && (*(short *)((int)puStack_118 + 0x12) == 0xd)) {
                        puVar7 = puStack_118;
                        if ((*(byte *)(puStack_118 + 4) & 0x30) != 0) {
                          puVar7 = (undefined4 *)*puStack_118;
                        }
                        *(undefined4 *)(&DAT_016954bc + iVar8) = *puVar7;
                      }
                      if (piStack_14c != (int *)0x0) {
                        cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xac245f82,&puStack_110);
                        if ((cVar3 != '\0') && (*(short *)((int)puStack_110 + 0x12) == 0xd)) {
                          puVar7 = puStack_110;
                          if ((*(byte *)(puStack_110 + 4) & 0x30) != 0) {
                            puVar7 = (undefined4 *)*puStack_110;
                          }
                          *(undefined4 *)(&DAT_016954c0 + iVar8) = *puVar7;
                        }
                        if (piStack_14c != (int *)0x0) {
                          cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x2df9a743,&puStack_108);
                          if ((cVar3 != '\0') && (*(short *)((int)puStack_108 + 0x12) == 0xd)) {
                            puVar7 = puStack_108;
                            if ((*(byte *)(puStack_108 + 4) & 0x30) != 0) {
                              puVar7 = (undefined4 *)*puStack_108;
                            }
                            *(undefined4 *)(&DAT_016954c4 + iVar8) = *puVar7;
                          }
                          if (piStack_14c != (int *)0x0) {
                            cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xf74c0eb9,&puStack_100);
                            if ((cVar3 != '\0') && (*(short *)((int)puStack_100 + 0x12) == 0xd)) {
                              puVar7 = puStack_100;
                              if ((*(byte *)(puStack_100 + 4) & 0x30) != 0) {
                                puVar7 = (undefined4 *)*puStack_100;
                              }
                              *(undefined4 *)(&DAT_016954c8 + iVar8) = *puVar7;
                            }
                            if (piStack_14c != (int *)0x0) {
                              cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xa3102906,&puStack_f8);
                              if ((cVar3 != '\0') && (*(short *)((int)puStack_f8 + 0x12) == 0xd)) {
                                puVar7 = puStack_f8;
                                if ((*(byte *)(puStack_f8 + 4) & 0x30) != 0) {
                                  puVar7 = (undefined4 *)*puStack_f8;
                                }
                                *(undefined4 *)(&DAT_016954cc + iVar8) = *puVar7;
                              }
                              if (((piStack_14c != (int *)0x0) &&
                                  (cVar3 = (**(code **)(*piStack_14c + 0x24))
                                                     ((void *)(piStack_14c), 0x2b793112,&puStack_f0), cVar3 != '\0')) &&
                                 (*(short *)((int)puStack_f0 + 0x12) == 0xd)) {
                                puVar7 = puStack_f0;
                                if ((*(byte *)(puStack_f0 + 4) & 0x30) != 0) {
                                  puVar7 = (undefined4 *)*puStack_f0;
                                }
                                *(undefined4 *)(&DAT_016954d0 + iVar8) = *puVar7;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          puStack_12c = puStack_12c + 1;
        } while (puStack_12c != puStack_e8);
        if ((puStack_d8 != (undefined4 *)0x0) && (puStack_d8[-1] != 0)) {
          FUN_00f47380((int)puStack_d8);
        }
        if (piStack_14c != (int *)0x0) {
          (**(code **)(*piStack_14c + 4))((void *)(piStack_14c));
        }
      }
      uStack_140 = uStack_140 + 1;
    } while (uStack_140 < 3);
    if (cStack_145 != '\0') {
      DAT_01695371 = '\x01';
    }
    return cStack_145;
  }
  return '\x01';
}
#undef piStack_14c
#undef cStack_145
#undef uStack_144
#undef uStack_140
#undef iStack_13c
#undef iStack_138
#undef iStack_134
#undef uStack_130
#undef puStack_12c
#undef puStack_128
#undef puStack_124
#undef puStack_120
#undef piStack_11c
#undef puStack_118
#undef puStack_114
#undef puStack_110
#undef iStack_10c
#undef puStack_108
#undef puStack_104
#undef puStack_100
#undef puStack_fc
#undef puStack_f8
#undef puStack_f4
#undef puStack_f0
#undef puStack_ec
#undef puStack_e8
#undef piStack_e4
#undef puStack_e0
#undef puStack_dc
#undef puStack_d8
#undef puStack_d4
#undef uStack_d0
#undef auStack_c4
#undef auStack_ac
#undef uStack_6c
#undef uStack_68
#undef auStack_64
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_18
#undef uStack_14
#undef uStack_10
#undef piStack_4
#undef DAT_01695371
#define DAT_01695371 (*(char *)GIMG(0x1695371))

// FUN_00c979e0 @ 0x00c979e0 (SporeApp(V2).c:1385421) [ci_lift, frame]
float * FUN_00c979e0_ghidra(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  int iVar1;
  void *this_00;
  float10 fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = param_2;
  iVar1 = FUN_00c96950((void *)((int)this + 0x4e4),(uint *)&param_2);
  FUN_00c905c0(this,(int)fVar3,&local_24,&local_18);
  if (*(int *)(iVar1 + 8) == *(int *)(iVar1 + 0x18)) {
    *param_1 = local_24;
    param_1[1] = local_20;
    param_1[2] = local_1c;
    return param_1;
  }
  fVar2 = FUN_00ce6a40((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
  param_2 = (float)fVar2;
  fVar3 = (float)((*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x14) >> 2) * 0x40 +
                  (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x1c) >> 2) + -0x40 +
                 (*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 8) >> 2)) * (param_2 * 2.0 + 0.25);
  pfVar5 = &local_c;
  local_c = local_18 * fVar3 + local_24;
  local_8 = local_14 * fVar3 + local_20;
  local_4 = local_10 * fVar3 + local_1c;
  pfVar4 = param_1;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b815a0(this_00,pfVar4,pfVar5);
  return param_1;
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

// FUN_00c97b10 @ 0x00c97b10 (SporeApp(V2).c:1385466) [ci_lift, frame]
float * FUN_00c97b10_ghidra(void *this, float *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float *pfVar7;
  float *pfVar8;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = param_2;
  FUN_00c905c0(this,(int)param_2,&local_24,&local_18);
  param_2 = fVar1;
  iVar2 = FUN_00c96950((void *)((int)this + 0x4e4),(uint *)&param_2);
  piVar3 = *(int **)(iVar2 + 8);
  piVar5 = *(int **)(iVar2 + 0x10);
  iVar4 = *(int *)(iVar2 + 0x14);
  param_2 = 0.0;
  if (piVar3 != *(int **)(iVar2 + 0x18)) {
    do {
      if (param_3 == *piVar3) break;
      piVar3 = piVar3 + 1;
      if (piVar3 == piVar5) {
        piVar3 = *(int **)(iVar4 + 4);
        iVar4 = iVar4 + 4;
        piVar5 = piVar3 + 0x40;
      }
      param_2 = (float)((int)param_2 + 1);
    } while (piVar3 != *(int **)(iVar2 + 0x18));
    if (param_2 != 0.0) {
      fVar6 = FUN_00ce6a40((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
      pfVar8 = &local_c;
      param_2 = (float)((fVar6 + fVar6 + (float10)0.25) * (float10)(int)param_2);
      local_c = local_18 * param_2 + local_24;
      local_8 = local_14 * param_2 + local_20;
      local_4 = local_10 * param_2 + local_1c;
      pfVar7 = param_1;
      this_00 = (void *)FUN_00b3d350();
      FUN_00b815a0(this_00,pfVar7,pfVar8);
      return param_1;
    }
  }
  *param_1 = local_24;
  param_1[1] = local_20;
  param_1[2] = local_1c;
  return param_1;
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

// FUN_00c97c40 @ 0x00c97c40 (SporeApp(V2).c:1385528)
int FUN_00c97c40(void *this, uint param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = FUN_00c96950((void *)((int)this + 0x4e4),&param_1);
  piVar2 = *(int **)(iVar1 + 8);
  piVar4 = *(int **)(iVar1 + 0x10);
  iVar3 = *(int *)(iVar1 + 0x14);
  iVar5 = 0;
  while( true ) {
    if (piVar2 == *(int **)(iVar1 + 0x18)) {
      return -1;
    }
    if (param_2 == *piVar2) break;
    piVar2 = piVar2 + 1;
    if (piVar2 == piVar4) {
      piVar2 = *(int **)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      piVar4 = piVar2 + 0x40;
    }
    iVar5 = iVar5 + 1;
  }
  return iVar5;
}

// FUN_00c97ca0 @ 0x00c97ca0 (SporeApp(V2).c:1385560) [code_label, vcall_this]
int FUN_00c97ca0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00c97d0b();
  undefined4 *puVar1;
  int *piVar2;
  void *this_00;
  
  this_00 = (void *)FUN_00c96950((void *)((int)this + 0x4e4),(uint *)&param_1);
  piVar2 = param_2;
  param_1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  puVar1 = *(undefined4 **)((int)this_00 + 0x18);
  if (puVar1 + 1 == *(undefined4 **)((int)this_00 + 0x20)) {
    FUN_00c92bd0(this_00,(int *)&param_1);
  }
  else {
    *(undefined4 **)((int)this_00 + 0x18) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00c97d0b;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00c97d0b: ;
  return (*(int *)((int)this_00 + 0x24) - *(int *)((int)this_00 + 0x14) >> 2) * 0x40 +
         (*(int *)((int)this_00 + 0x18) - *(int *)((int)this_00 + 0x1c) >> 2) + -0x40 +
         (*(int *)((int)this_00 + 0x10) - *(int *)((int)this_00 + 8) >> 2);
}

// FUN_00c97d40 @ 0x00c97d40 (SporeApp(V2).c:1385596) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c97d40_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = (void *)FUN_00c96950((void *)((int)this + 0x4e4),&param_1);
  FUN_00c8ecb0(&local_10,*(int **)((int)this_00 + 8),*(int **)((int)this_00 + 0xc),
               *(int **)((int)this_00 + 0x10),*(undefined4 **)((int)this_00 + 0x14),
               *(int **)((int)this_00 + 0x18));
  if (local_10 != *(int *)((int)this_00 + 0x18)) {
    FUN_00c95660(this_00,&local_10,local_10,local_c,local_8,local_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c97de0 @ 0x00c97de0 (SporeApp(V2).c:1385617) [ci_lift, vcall_unknown_this]
void FUN_00c97de0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x632];
  *param_1 = &PTR_FUN_01473e50;
  param_1[1] = &PTR_LAB_01473e3c;
  param_1[0xd] = &PTR_LAB_01469cb8;
  param_1[0x48] = &PTR_LAB_01473d78;
  param_1[0x7d] = &PTR_LAB_01473d5c;
  param_1[0x83] = &PTR_LAB_01473d18;
  param_1[0x8c] = &PTR_LAB_01473cf8;
  if (iVar1 != 0) {
    sys_gui();
    FUN_00f47380(iVar1);
  }
  param_1[0x632] = 0;
  if ((int *)param_1[0x674] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x674] + 4))();
  }
  if ((int *)param_1[0x673] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x673] + 4))();
  }
  if ((int *)param_1[0x672] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x672] + 4))();
  }
  if ((int *)param_1[0x671] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x671] + 4))();
  }
  iVar1 = param_1[0x641];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00cc7c50((int)(param_1 + 0x156));
  FUN_00b638b0(param_1 + 0x14c);
  FUN_00b638b0(param_1 + 0x144);
  FUN_00c95930(param_1[0x13a],param_1[0x13b]);
  param_1[0x13c] = 0;
  if (1 < (uint)param_1[0x13b]) {
    FUN_00f47380(param_1[0x13a]);
  }
  iVar1 = param_1[0x106];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00afbad0((int)(param_1 + 0xed));
  FUN_00c93700(param_1[0xe6],param_1[0xe7]);
  param_1[0xe8] = 0;
  if (1 < (uint)param_1[0xe7]) {
    FUN_00f47380(param_1[0xe6]);
  }
  FUN_00ae6970(param_1 + 0xe0);
  FUN_00ae6970(param_1 + 0xdb);
  if ((int *)param_1[0xda] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xda] + 4))();
  }
  FUN_00ad92d0(param_1 + 0xd5);
  FUN_00ae6970(param_1 + 0xd0);
  iVar1 = param_1[0xc5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xb5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb5] + 4))();
  }
  if ((int *)param_1[0xb4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb4] + 4))();
  }
  iVar1 = param_1[0xaa];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xa4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa4] + 8))();
  }
  FUN_00b638b0(param_1 + 0x9c);
  if ((int *)param_1[0x98] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x98] + 4))();
  }
  FUN_00b6edf0(param_1 + 0x8c);
  SP_cGameBundleContainer_dtor_cGameBundleContainer(param_1 + 0x83);
  FUN_00ac0520(param_1 + 0x7d);
  FUN_00c8a420(param_1 + 0x48);
  FUN_00bdd680(param_1);
  return;
}

// FUN_00c98230 @ 0x00c98230 (SporeApp(V2).c:1385711) [vcall_this]
int * FUN_00c98230(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(char *)((int)this + 0x334) == '\0') || (*(char *)((int)this + 0x33c) != '\0')) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x90))((void *)(this));
    uVar3 = piVar2[1] - *piVar2 >> 2;
  }
  else {
    uVar3 = *(uint *)((int)this + 0x338);
  }
  uVar1 = FUN_00c8eae0((int)this);
  if (uVar3 < uVar1) {
    piVar2 = FUN_00c8e5a0(this,param_1);
    FUN_00c95d70(this,piVar2);
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00c982a0 @ 0x00c982a0 (SporeApp(V2).c:1385736) [vcall_this]
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
undefined4 * FUN_00c982a0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_00c011c0(param_1);
  FUN_00c89630(param_1 + 0x48);
  FUN_00ac03d0(param_1 + 0x7d);
  FUN_00cee630(param_1 + 0x83);
  FUN_00b6f280(param_1 + 0x8c);
  param_1[0x7d] = &PTR_LAB_01473d5c;
  param_1[0x48] = &PTR_LAB_01473d78;
  *param_1 = &PTR_FUN_01473e50;
  param_1[1] = &PTR_LAB_01473e3c;
  param_1[0xd] = &PTR_LAB_01469cb8;
  param_1[0x83] = &PTR_LAB_01473d18;
  param_1[0x8c] = &PTR_LAB_01473cf8;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0x9a] = 0x41200000;
  param_1[0x9b] = 0xffffffff;
  FUN_00b63890(param_1 + 0x9c);
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xaf] = 0xffffffff;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)((int)param_1 + 0x301) = 0;
  param_1[0xc1] = DAT_01695374;
  param_1[0xc2] = DAT_01695378;
  param_1[0xc3] = DAT_0169537c;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[0xcc] = 0x41f00000;
  param_1[0xca] = 2;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  param_1[0xce] = 0;
  *(undefined1 *)(param_1 + 0xcf) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe9] = 0x3f800000;
  param_1[0xea] = 0x40000000;
  param_1[0xe7] = 1;
  param_1[0xe6] = &DAT_0154df28;
  param_1[0xe8] = 0;
  param_1[0xeb] = 0;
  FUN_00afba10(param_1 + 0xed);
  param_1[0x106] = param_1 + 0x10c;
  param_1[0x107] = param_1 + 0x10c;
  param_1[0x10b] = 0;
  param_1[0x108] = param_1 + 0x139;
  param_1[0x13d] = 0x3f800000;
  param_1[0x13e] = 0x40000000;
  param_1[0x13a] = &DAT_0154df28;
  param_1[0x13b] = 1;
  param_1[0x13c] = 0;
  param_1[0x13f] = 0;
  FUN_00b63890(param_1 + 0x144);
  FUN_00b63890(param_1 + 0x14c);
  param_1[0x154] = 0;
  *(undefined1 *)(param_1 + 0x155) = 0;
  *(undefined1 *)((int)param_1 + 0x555) = 0;
  *(undefined1 *)((int)param_1 + 0x556) = 0;
  *(undefined1 *)((int)param_1 + 0x557) = 0;
  FUN_00cc7e10(param_1 + 0x156);
  param_1[0x61d] = 0xffffffff;
  param_1[0x623] = 0xffffffff;
  param_1[0x629] = 0xffffffff;
  param_1[0x62f] = 0xffffffff;
  param_1[0x61a] = 0;
  param_1[0x61b] = 0;
  param_1[0x61c] = 0;
  *(undefined1 *)(param_1 + 0x61e) = 0;
  *(undefined1 *)((int)param_1 + 0x1879) = 0;
  param_1[0x620] = 0;
  param_1[0x621] = 0;
  param_1[0x622] = 0;
  *(undefined1 *)(param_1 + 0x624) = 0;
  *(undefined1 *)((int)param_1 + 0x1891) = 0;
  param_1[0x626] = 0;
  param_1[0x627] = 0;
  param_1[0x628] = 0;
  *(undefined1 *)(param_1 + 0x62a) = 0;
  *(undefined1 *)((int)param_1 + 0x18a9) = 0;
  param_1[0x62c] = 0;
  param_1[0x62d] = 0;
  param_1[0x62e] = 0;
  *(undefined1 *)(param_1 + 0x630) = 0;
  *(undefined1 *)((int)param_1 + 0x18c1) = 0;
  param_1[0x632] = 0;
  param_1[0x641] = param_1 + 0x647;
  param_1[0x642] = param_1 + 0x647;
  param_1[0x646] = 0;
  param_1[0x643] = param_1 + 0x671;
  param_1[0x671] = 0;
  param_1[0x672] = 0;
  param_1[0x673] = 0;
  param_1[0x674] = 0;
  param_1[0x675] = 0;
  param_1[0x676] = 0;
  memset(param_1 + 0x633,0,0x38);
  FUN_004548d0(param_1 + 0x641,0xe);
  piVar1 = (int *)param_1[0xda];
  if (piVar1 != (int *)0x0) {
    param_1[0xda] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00bc3170((int)(param_1 + 0x14c));
  FUN_00bc3170((int)(param_1 + 0x144));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = UFCmd_f01062ee0(puVar2);
    param_1[0x632] = uVar3;
    return param_1;
  }
  param_1[0x632] = 0;
  return param_1;
}
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))

// FUN_00c986b0 @ 0x00c986b0 (SporeApp(V2).c:1385883)
undefined4 * FUN_00c986b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c97de0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c986d0 @ 0x00c986d0 (SporeApp(V2).c:1385895) [vcall_this]
float * FUN_00c986d0(void *this, uint param_1, int *param_2, int *param_3)
{
  void *this_00;
  int *piVar1;
  void *this_01;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  
  this_01 = (void *)FUN_00c27d20((void *)((int)this + 0x394),&param_1);
  piVar1 = param_3;
  fVar5 = 0.8;
  pfVar4 = (float *)((int)this_01 + 0x14);
  pfVar2 = (float *)(**(code **)(param_3[0x30] + 0x2c))((void *)(param_3 + 0x30));
  iVar3 = FUN_00afa7c0(this_01,pfVar2,pfVar4,fVar5);
  *param_2 = iVar3;
  if ((-1 < iVar3) &&
     (this_00 = (void *)(*(int *)((int)this_01 + 0x50) + iVar3 * 0x18), this_00 != (void *)0x0)) {
    FUN_00afa030(this_00,piVar1);
    return (float *)((int)this_00 + 0xc);
  }
  return (float *)((int)this_01 + 0x14);
}

// FUN_00c98750 @ 0x00c98750 (SporeApp(V2).c:1385923)
void FUN_00c98750(void *this, uint param_1, int param_2)
{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = FUN_00c27d20((void *)((int)this + 0x394),&param_1);
  if (((-1 < param_2) && (param_2 < (*(int *)(iVar2 + 0x54) - *(int *)(iVar2 + 0x50)) / 0x18)) &&
     (puVar1 = (undefined1 *)(*(int *)(iVar2 + 0x50) + param_2 * 0x18), puVar1 != (undefined1 *)0x0)
     ) {
    FUN_00afa0a0(puVar1);
  }
  return;
}

// FUN_00c987b0 @ 0x00c987b0 (SporeApp(V2).c:1385940) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c987b0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x218);
  float param_1 = (float)param_1_;
  extern uint LAB_00c98a76();
  char cVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 **ppuVar6;
  float *pfVar7;
  void *pvVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  float unaff_ESI;
  void *pvVar12;
  uint *puVar13;
  uint *puVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  uint unaff_retaddr;
  uint uVar18;
  undefined1 *puVar19;
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float *, 0x210)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define pfStack_208 GHIDRA_FVAR(float *, 0x208)
#define local_204 GHIDRA_FVAR(int *, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define puStack_1f8 GHIDRA_FVAR(uint *, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define auStack_1c0 GHIDRA_FARR(undefined1, [8], 0x1c0)
#define afStack_1b8 GHIDRA_FARR(float, [4], 0x1b8)
#define auStack_1a8 GHIDRA_FARR(undefined1, [12], 0x1a8)
#define auStack_19c GHIDRA_FARR(undefined1, [8], 0x19c)
#define auStack_194 GHIDRA_FARR(undefined1, [4], 0x194)
#define local_190 GHIDRA_FVAR(uint *, 0x190)
#define uStack_18c GHIDRA_FVAR(uint, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define uStack_178 GHIDRA_FVAR(uint, 0x178)
#define puStack_170 GHIDRA_FVAR(uint *, 0x170)
#define puStack_16c GHIDRA_FVAR(uint *, 0x16c)
#define puStack_164 GHIDRA_FVAR(uint *, 0x164)
  
  local_210 = (float *)FUN_00c8f6e0(this,(int)param_1);
  if ((param_1 == 1.82169e-44) && (*(int *)((int)this + 0x260) == 0)) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (((local_210 == (float *)0x0) && (param_1 != 1.82169e-44)) && (param_1 != 1.68156e-44)) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_214 = param_1;
  this_00 = (void *)FUN_00c27d20((void *)((int)this + 0x394),(uint *)&local_214);
  FUN_00d2d5c0(&local_190);
  iVar3 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
  local_214 = 0.0;
  if (0 < iVar3) {
    do {
      piVar2 = (int *)EA_XML_XmlReader_GetResultCode(*(int *)((int)this_00 + 0x50) + (int)local_214 * 0x18);
      if (piVar2 != (int *)0x0) {
        local_20c = (int *)FUN_00b76460(&local_190,(uint *)&local_214);
        local_204 = (int *)*local_20c;
        if (piVar2 != local_204) {
          (**(code **)*piVar2)((void *)(piVar2));
          *local_20c = (int)piVar2;
          if (local_204 != (int *)0x0) {
            (**(code **)(*local_204 + 4))((void *)(local_204));
          }
        }
      }
      local_214 = (float)((int)local_214 + 1);
    } while ((int)local_214 < iVar3);
  }
  if (param_1 == 1.4013e-44) {
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x368) + 0x34));
    fStack_200 = *pfVar7;
    fStack_1fc = pfVar7[1];
    puStack_1f8 = (uint *)ghidra_f2p(pfVar7[2]);
    pfVar7 = (float *)(**(code **)((int)local_210[0xd] + 0x2c))();
    fStack_1ec = *pfVar7;
    fStack_1e8 = pfVar7[1];
    fStack_1e4 = pfVar7[2];
    pvVar8 = (void *)((int)this + 0x558);
    uVar18 = 10;
    ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc86a0(ppuVar6,uVar18);
    uVar18 = 10;
    pfVar7 = &fStack_1ec;
    fVar16 = 5.0;
    pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc8350(pvVar8,pvVar12,pfVar7,fVar16,uVar18);
    fVar17 = ghidra_p2f((void *)(local_204)) - fStack_1ec;
    fStack_1f0 = fStack_1fc - fStack_1e4;
    fStack_1f4 = fStack_200 - fStack_1e8;
    fVar16 = 1.0 / SQRT(fStack_1f4 * fStack_1f4 + fStack_1f0 * fStack_1f0 + fVar17 * fVar17 + 1e-08)
    ;
    *(float *)((int)this + 0x504) = fVar16 * fVar17 * 5.0 + fStack_1ec;
    *(float *)((int)this + 0x508) = fStack_1f4 * fVar16 * 5.0 + fStack_1e8;
    *(float *)((int)this + 0x50c) = fStack_1f0 * fVar16 * 5.0 + fStack_1e4;
    goto LAB_00c9905c;
  }
  if (param_1 == 1.68156e-44) {
    fVar15 = FUN_00ce6a40((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
    local_214 = (float)fVar15;
    fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x74))((void *)(*(int *)((int)this + 0x368) + 0x34));
    local_210 = (float *)ghidra_f2p((float)fVar15);
    iVar3 = *(int *)((int)this + 0x368);
    puVar19 = auStack_1a8;
    fStack_1dc = (float)((float10)local_214 + (float10)local_214 + fVar15);
    puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x5c))((void *)(iVar3 + 0x34), puVar19,0);
    fVar16 = local_214 + unaff_ESI;
    puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    FUN_00af9cf0(this_00,puVar5,fVar16,puVar4,puVar19);
    uVar18 = FUN_004e1c30(DAT_0158128c,0x570b5bab,8);
    FUN_00afdc00(this_00,unaff_ESI,local_214,uVar18);
    if (*(int *)((int)this + 0x19c4) != 0) {
      fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x19c4) + 0x70) + 0x74))((void *)(*(int *)((int)this + 0x19c4) + 0x70));
      puStack_1f8 = (uint *)ghidra_f2p((float)fVar15);
      pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x19c4) + 0x70) + 0x2c))((void *)(*(int *)((int)this + 0x19c4) + 0x70));
      uVar18 = 0;
      puStack_1f8 = (uint *)ghidra_f2p(((ghidra_p2f((void *)(puStack_1f8)) + unaff_ESI) * (ghidra_p2f((void *)(puStack_1f8)) + unaff_ESI)));
      pcVar10 = (char *)FUN_00af9ff0(this_00,0);
      while (pcVar10 != (char *)0x0) {
        uVar18 = uVar18 + 1;
        if ((*pcVar10 == '\0') &&
           ((*(float *)(pcVar10 + 0xc) - *pfVar7) * (*(float *)(pcVar10 + 0xc) - *pfVar7) +
            (*(float *)(pcVar10 + 0x14) - pfVar7[2]) * (*(float *)(pcVar10 + 0x14) - pfVar7[2]) +
            (*(float *)(pcVar10 + 0x10) - pfVar7[1]) * (*(float *)(pcVar10 + 0x10) - pfVar7[1]) <
            ghidra_p2f((void *)(puStack_1f8)))) {
          FUN_00afa030(pcVar10,*(int **)((int)this + 0x19c4));
        }
        pcVar10 = (char *)FUN_00af9ff0(this_00,uVar18);
      }
    }
    pvVar8 = (void *)((int)this + 0x558);
    uVar18 = 0xe;
    ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc86a0(ppuVar6,uVar18);
    uVar18 = 0xe;
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x368) + 0x34));
    pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc8350(pvVar8,pvVar12,pfVar7,fStack_1e0,uVar18);
    goto LAB_00c9905c;
  }
  if (param_1 != 1.82169e-44) {
    iVar3 = FUN_00c9cec0((int)param_1);
    fVar15 = FUN_00ce6a40((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
    local_214 = (float)fVar15;
    pfVar7 = local_210 + 0xd;
    fVar15 = (float10)(**(code **)((int)local_210[0xd] + 0x74))();
    local_20c = (int *)ghidra_f2p((float)fVar15);
    puVar19 = auStack_1c0;
    puVar4 = (undefined4 *)(**(code **)((int)*pfVar7 + 0x5c))(puVar19,0);
    fVar16 = ghidra_p2f((void *)(local_210)) + unaff_ESI;
    puVar5 = (undefined4 *)(**(code **)((int)*pfVar7 + 0x2c))();
    FUN_00af9cf0(this_00,puVar5,fVar16,puVar4,puVar19);
    FUN_00afdc00(this_00,unaff_ESI,ghidra_p2f((void *)(local_210)),*(uint *)(iVar3 + 0x3c));
    pvVar12 = (void *)((int)this + 0x558);
    uVar18 = unaff_retaddr;
    ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar12);
    FUN_00cc86a0(ppuVar6,uVar18);
    fVar16 = unaff_ESI + unaff_ESI + ghidra_p2f((void *)(local_210));
    pfVar7 = (float *)(**(code **)((int)*pfVar7 + 0x2c))();
    pvVar8 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar12);
    FUN_00cc8350(pvVar12,pvVar8,pfVar7,fVar16,unaff_retaddr);
    goto LAB_00c9905c;
  }
  fVar15 = FUN_00ce6a40((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
  local_210 = (float *)ghidra_f2p((float)fVar15);
  fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x74))((void *)(*(int *)((int)this + 0x260) + 0x34));
  local_214 = (float)(fVar15 + (float10)DAT_01572070);
  if (*(int *)((int)this + 0x19d0) != 0) {
    fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x19d0) + 0x34) + 0x74))((void *)(*(int *)((int)this + 0x19d0) + 0x34));
    local_20c = (int *)0x0;
    local_214 = (float)(fVar15 + (float10)DAT_01572070);
    piVar9 = (int *)PropertyManager();
    piVar2 = local_20c;
    if (local_20c != (int *)0x0) {
      local_20c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar1 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x93256b8,0xf37c24e6,&local_20c);
    if (cVar1 != '\0') {
      if (local_20c == (int *)0x0) goto LAB_00c98a76;
      cVar1 = (**(code **)(*local_20c + 0x24))((void *)(local_20c), 0x579ef6c,&local_204);
      if ((cVar1 != '\0') && (*(short *)((int)local_204 + 0x12) == 0xd)) {
        pfVar7 = (float *)FUN_0041ea70(local_204);
        local_214 = DAT_01572070 + *pfVar7;
      }
    }
    if (local_20c != (int *)0x0) {
      (**(code **)(*local_20c + 4))((void *)(local_20c));
    }
  }
LAB_00c98a76: ;
  fStack_1f4 = ghidra_p2f((void *)(local_210)) * 2.0;
  fStack_1dc = fStack_1f4 + local_214;
  piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
  local_204 = piVar2;
  if (*(int *)((int)this + 0x19d0) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x19d0) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x19d0) + 0x34));
  }
  local_20c = piVar2;
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x260) + 0x34), auStack_19c);
  fStack_1ec = -*pfVar7;
  fStack_1e8 = -pfVar7[1];
  fStack_1e4 = -pfVar7[2];
  FUN_00af9cf0(this_00,local_210,unaff_ESI + local_214,&fStack_1ec,0);
  FUN_00afdc00(this_00,local_214,unaff_ESI,0);
  if (*(int *)((int)this + 0x19d0) != 0) {
    local_214 = 0.0;
    pcVar10 = (char *)FUN_00af9ff0(this_00,0);
    while (pcVar10 != (char *)0x0) {
      local_214 = (float)((int)local_214 + 1);
      iVar3 = *(int *)((int)this + 0x260);
      iVar11 = EA_XML_XmlReader_GetResultCode((int)pcVar10);
      if (iVar11 == iVar3) {
        FUN_00afa0a0(pcVar10);
      }
      if ((*pcVar10 == '\0') &&
         ((*(float *)(pcVar10 + 0xc) - *pfStack_208) * fStack_1ec +
          (*(float *)(pcVar10 + 0x14) - pfStack_208[2]) * fStack_1e4 +
          (*(float *)(pcVar10 + 0x10) - pfStack_208[1]) * fStack_1e8 <= 0.0)) {
        FUN_00afa030(pcVar10,*(int **)((int)this + 0x260));
      }
      pcVar10 = (char *)FUN_00af9ff0(this_00,(uint)local_214);
    }
  }
  pvVar8 = (void *)((int)this + 0x558);
  uVar18 = 0xd;
  ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
  FUN_00cc86a0(ppuVar6,uVar18);
  uVar18 = 0xd;
  pfVar7 = local_210;
  pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
  FUN_00cc8350(pvVar8,pvVar12,pfVar7,fStack_1e0,uVar18);
  FUN_00c905c0(this,0xd,&fStack_1dc,afStack_1b8);
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
  fVar17 = fStack_1dc - *pfVar7;
  fStack_1d4 = fStack_1d4 - pfVar7[2];
  fStack_1d8 = fStack_1d8 - pfVar7[1];
  fVar16 = SQRT(fStack_1d8 * fStack_1d8 + fStack_1d4 * fStack_1d4 + fVar17 * fVar17);
  local_214 = fVar16 * 0.5 + ghidra_p2f((void *)(puStack_1f8));
  fVar16 = 1.0 / (fVar16 + 1.5258789e-05);
  local_204 = (int *)ghidra_f2p((fVar16 * fVar17 * local_214));
  fStack_200 = fStack_1d8 * fVar16 * local_214;
  fStack_1fc = fStack_1d4 * fVar16 * local_214;
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
  fStack_1d0 = ghidra_p2f((void *)(local_204)) + *pfVar7;
  fStack_1c8 = pfVar7[2] + fStack_1fc;
  fStack_1cc = pfVar7[1] + fStack_200;
  uVar18 = 0xd;
  pfVar7 = &fStack_1d0;
  fVar16 = local_214;
  pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
  FUN_00cc8350(pvVar8,pvVar12,pfVar7,fVar16,uVar18);
LAB_00c9905c: ;
  puVar13 = (uint *)*local_190;
  puVar14 = local_190;
  if (puVar13 == (uint *)0x0) {
    puVar14 = local_190 + 1;
    uVar18 = local_190[1];
    while (uVar18 == 0) {
      puVar14 = puVar14 + 1;
      uVar18 = *puVar14;
    }
    puVar13 = (uint *)*puVar14;
  }
  puStack_1f8 = (uint *)local_190[uStack_18c];
  if (puVar13 != puStack_1f8) {
    do {
      piVar2 = (int *)puVar13[1];
      pvVar8 = (void *)FUN_00af9ff0(this_00,*puVar13);
      if (pvVar8 != (void *)0x0) {
        FUN_00afa030(pvVar8,piVar2);
      }
      for (puVar13 = (uint *)puVar13[2]; puVar13 == (uint *)0x0; puVar13 = (uint *)*puVar13) {
        puVar13 = puVar14 + 1;
        puVar14 = puVar14 + 1;
      }
    } while (puVar13 != puStack_1f8);
  }
  FUN_00a24480(auStack_194,(int)local_190,uStack_18c);
  uStack_188 = 0;
  if ((1 < uStack_18c) && (local_190 != puStack_164)) {
    if ((puStack_170 <= local_190) && (local_190 < puStack_16c)) {
      *local_190 = uStack_178;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00f47380((int)local_190);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_214
#undef local_210
#undef local_20c
#undef pfStack_208
#undef local_204
#undef fStack_200
#undef fStack_1fc
#undef puStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef fStack_1c8
#undef auStack_1c0
#undef afStack_1b8
#undef auStack_1a8
#undef auStack_19c
#undef auStack_194
#undef local_190
#undef uStack_18c
#undef uStack_188
#undef uStack_178
#undef puStack_170
#undef puStack_16c
#undef puStack_164

// FUN_00c99140 @ 0x00c99140 (SporeApp(V2).c:1386250) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c99140_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc8;
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 **ppuVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [7], 0x1c)
  
  piVar1 = *(int **)((int)param_1 + 0x2d4);
  if ((piVar1 != (int *)0x0) && (*(int *)((int)param_1 + 0x19d0) == 0)) {
    uVar2 = FUN_006a1110(piVar1,0x55cea88,&local_34,unaff_EDI,unaff_EBX);
    if ((char)uVar2 == '\0') {
      piVar1 = (int *)(*(int *)((int)param_1 + 0x368) + 0x34);
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
      fStack_2c = *pfVar3 * 20.0;
      fStack_28 = pfVar3[1] * 20.0;
      fStack_24 = pfVar3[2] * 20.0;
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      local_34 = *pfVar3 + fStack_28;
      fStack_30 = pfVar3[1] + fStack_24;
      fStack_2c = pfVar3[2] + fStack_20;
    }
    else {
      pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0x120) + 0x30))((void *)((int)param_1 + 0x120));
      pfVar3 = (float *)FUN_0059aed0(&fStack_28,&local_34,pfVar3);
      local_34 = *pfVar3;
      fStack_30 = pfVar3[1];
      fStack_2c = pfVar3[2];
      pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120));
      fStack_30 = pfVar3[1] + fStack_30;
      fStack_2c = pfVar3[2] + fStack_2c;
      local_34 = *pfVar3 + local_34;
    }
    fVar13 = 1.0389973e-35;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b20c60(pvVar4,fVar13);
    piVar1 = *(int **)((int)param_1 + 0x19d0);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x19d0) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)((int)param_1 + 0x19d0) + 0x28))((void *)(*(int *)((int)param_1 + 0x19d0)));
    pfVar3 = (float *)&stack0xffffffc8;
    pfVar12 = &fStack_20;
    pvVar4 = (void *)FUN_00b3d350();
    iVar6 = FUN_00b815a0(pvVar4,pfVar12,pfVar3);
    local_34 = *(float *)(iVar6 + 4);
    fStack_30 = *(float *)(iVar6 + 8);
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x19d0) + 0x34) + 0x38))((void *)(*(int *)((int)param_1 + 0x19d0) + 0x34), &stack0xffffffc8);
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x368) + 0x34) + 0x5c))
                                ((void *)(*(int *)((int)param_1 + 0x368) + 0x34), &fStack_24);
    pfVar3 = &local_34;
    pfVar12 = (float *)&stack0xffffffc0;
    pfVar11 = local_1c;
    local_34 = -*pfVar7;
    fStack_30 = -pfVar7[1];
    fStack_2c = -pfVar7[2];
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar4,pfVar11,pfVar12,pfVar3);
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x19d0) + 0x34) + 0x3c))((void *)(*(int *)((int)param_1 + 0x19d0) + 0x34), local_1c);
    *(undefined1 *)(*(int *)((int)param_1 + 0x19d0) + 0xa5) = 1;
    pvVar4 = (void *)((int)param_1 + 0x558);
    uVar2 = 0x55cee70;
    ppuVar8 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar4);
    FUN_00cc86a0(ppuVar8,uVar2);
    uVar2 = 0x55cee70;
    pfVar3 = (float *)&stack0xffffffbc;
    fVar13 = 2.0;
    pvVar9 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar4);
    FUN_00cc8350(pvVar4,pvVar9,pfVar3,fVar13,uVar2);
    uVar10 = FUN_00c987b0(param_1,1.82169e-44);
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c

// FUN_00c993f0 @ 0x00c993f0 (SporeApp(V2).c:1386351)
void FUN_00c993f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x18;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0x18];
      FUN_00c93dc0(puVar1 + 2,puVar1 + -0x16);
    }
    FUN_00c95ab0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x18),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00c95010(param_1 + 2,param_2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x60;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x60;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00c994b5;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x60,"Simulator",0);
LAB_00c994b5: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00c943f0(puVar1,param_1,local_8);
  FUN_00c92f80((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    FUN_00c93dc0(puVar3 + 2,param_2 + 2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00c943f0(param_1,puVar1,puVar3 + 0x18);
  FUN_00c92f80((int)param_1,(int)puVar1,(int)(puVar3 + 0x18));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x18;
  return;
}

// FUN_00c99550 @ 0x00c99550
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar3 == 0xd) || (fVar13 = DAT_015d9c6c, sVar3 == 0x10)) { */
void FUN_00c99550_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00c99550_ghidra");
}
#if 0
  int *piVar1;
  uint *this;
  float fVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  undefined4 **ppuVar10;
  void *pvVar11;
  undefined4 *unaff_EDI;
  float10 fVar12;
  float fVar13;
  uint uVar14;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  float fStack_c;
  float fStack_8;
  
  piVar7 = (int *)PropertyManager();
  piVar4 = *(int **)((int)param_1 + 0x2d4);
  piVar1 = (int *)((int)param_1 + 0x2d4);
  if (piVar4 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar4 + 4))();
  }
  (**(code **)(*piVar7 + 0x2c))(0x535dc193,0x2be764e2,piVar1);
  FUN_00c95af0((int)param_1);
  fVar12 = FUN_00ce6a40((float *)&DAT_01581208,*(int *)((int)param_1 + 0x18cc));
  if (((int *)*piVar1 == (int *)0x0) ||
     (cVar6 = (**(code **)(*(int *)*piVar1 + 0x24))(0x1fb2b4e,&stack0xffffffc8), cVar6 == '\0')) {
    fVar13 = 1.5;
  }
  else {
    sVar3 = *(short *)((int)unaff_EDI + 0x12);
    if ((sVar3 == 0xd) || (fVar13 = DAT_015d9c6c, sVar3 == 0x10)) {
      if ((*(byte *)(unaff_EDI + 4) & 0x30) == 0) {
        fVar13 = *(float *)(-(uint)(sVar3 != 0) & (uint)unaff_EDI);
      }
      else {
        fVar13 = *(float *)*unaff_EDI;
      }
    }
  }
  fVar13 = fVar13 * (float)fVar12 * 2.0;
  this = (uint *)((int)param_1 + 0x558);
  *(float *)((int)param_1 + 0x268) = fVar13;
  FUN_00cc7830(this,fVar13,fStack_8);
  FUN_00c987b0(param_1,1.68156e-44);
  FUN_00c987b0(param_1,1.82169e-44);
  FUN_00c91700((int)param_1);
  if (*(int *)((int)param_1 + 0x368) != 0) {
    fVar12 = (float10)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x368) + 0x34) + 0x74))();
    iVar5 = *(int *)((int)param_1 + 0x368);
    fStack_8 = (float)(fVar12 + (float10)3.0);
    iVar8 = (**(code **)(*(int *)(iVar5 + 0x34) + 0x5c))(auStack_18);
    fVar13 = *(float *)(iVar8 + 4);
    fVar2 = *(float *)(iVar8 + 8);
    pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))();
    fStack_24 = fVar13 * fStack_c + *pfVar9;
    fStack_1c = pfVar9[2] + fStack_28;
    fStack_20 = pfVar9[1] + fVar2 * fStack_c;
    uVar14 = 0x58cac6e;
    ppuVar10 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc86a0(ppuVar10,uVar14);
    uVar14 = 0x58cac6e;
    pfVar9 = &fStack_24;
    fVar13 = 6.0;
    pvVar11 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc8350(this,pvVar11,pfVar9,fVar13,uVar14);
  }
  if (*(int *)((int)param_1 + 0x19c4) != 0) {
    uVar14 = 0x55cee67;
    ppuVar10 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc86a0(ppuVar10,uVar14);
    uVar14 = 0x55cee67;
    fVar13 = 5.0;
    pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x19c4) + 0x70) + 0x2c))();
    pvVar11 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc8350(this,pvVar11,pfVar9,fVar13,uVar14);
  }
  if (*(int *)((int)param_1 + 0x19c8) != 0) {
    uVar14 = 0x5b9a134;
    ppuVar10 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc86a0(ppuVar10,uVar14);
    uVar14 = 0x5b9a134;
    fVar13 = 5.0;
    pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x19c8) + 0x70) + 0x2c))();
    pvVar11 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc8350(this,pvVar11,pfVar9,fVar13,uVar14);
  }
  if (*(int *)((int)param_1 + 0x19d0) != 0) {
    uVar14 = 0x55cee70;
    ppuVar10 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc86a0(ppuVar10,uVar14);
    uVar14 = 0x55cee70;
    fVar13 = 2.0;
    pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x19d0) + 0x34) + 0x2c))();
    pvVar11 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc8350(this,pvVar11,pfVar9,fVar13,uVar14);
  }
  return;
#endif

// FUN_00c99840 @ 0x00c99840 (SporeApp(V2).c:1386526) [ci_lift, frame, vcall_this]
void FUN_00c99840_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0x93256ba;
  local_8 = 0;
  local_4 = 0xf37c24e6;
  iVar1 = FUN_00a1ad10((int)param_1);
  if (iVar1 == 0) {
    local_c = 0x93256ba;
  }
  else if (iVar1 == 1) {
    local_c = 0x93256b9;
  }
  else if (iVar1 == 2) {
    local_c = 0x93256b8;
  }
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x19d0) + 0x34) + 0x94))((void *)(*(int *)((int)param_1 + 0x19d0) + 0x34), &local_c);
  FUN_00c987b0(param_1,1.82169e-44);
  return;
}
#undef local_c
#undef local_8
#undef local_4
