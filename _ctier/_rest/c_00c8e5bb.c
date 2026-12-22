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

// FUN_00c8e800 @ 0x00c8e800 (SporeApp(V2).c:1379556)
undefined1 FUN_00c8e800(int param_1)
{
  return *(undefined1 *)(param_1 + 0x334);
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

// FUN_00c8ea40 @ 0x00c8ea40 (SporeApp(V2).c:1379717)
undefined4 FUN_00c8ea40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2d8);
}

// FUN_00c8ead0 @ 0x00c8ead0 (SporeApp(V2).c:1379744)
float10 FUN_00c8ead0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x2c4);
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

// FUN_00c96e80 @ 0x00c96e80 (SporeApp(V2).c:1384747)
void FUN_00c96e80(void *this, int *param_1)
{
  FUN_00c95d70(this,param_1);
  return;
}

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
  fVar2 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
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
      fVar6 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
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
  fVar12 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)((int)param_1 + 0x18cc));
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
