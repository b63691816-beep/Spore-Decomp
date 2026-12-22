/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// EA_ArgScript_cBlockCommandBase_AddRef @ 0x0083f5d0 (SporeApp(V2).c:661248)
undefined4 EA_ArgScript_cBlockCommandBase_AddRef(int param_1)
{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}

// FUN_00841540 @ 0x00841540 (SporeApp(V2).c:662979) [ci_lift, regvars, stackref]
float * FUN_00841540_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  char cVar1;
  float10 fVar2;
  
  fVar2 = FUN_0083e470((void *)((int)this + 0x4c),(int *)&stack0x00000008);
  *param_1 = (float)fVar2;
  cVar1 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar1 != '\0') {
    fVar2 = FUN_0083e470((void *)((int)this + 0x4c),(int *)&stack0x00000008);
    param_1[1] = (float)fVar2;
    return param_1;
  }
  param_1[1] = *param_1;
  return param_1;
}

// FUN_00841590 @ 0x00841590 (SporeApp(V2).c:662999) [ci_lift, regvars, stackref]
float * FUN_00841590_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  void *pvVar1;
  char cVar2;
  float10 fVar3;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar3;
  cVar2 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar2 != '\0') {
    fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[1] = (float)fVar3;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[2] = (float)fVar3;
    return param_1;
  }
  param_1[1] = *param_1;
  param_1[2] = *param_1;
  return param_1;
}

// FUN_00841610 @ 0x00841610 (SporeApp(V2).c:663025) [ci_lift, regvars, stackref]
float * FUN_00841610_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  void *pvVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar4;
  cVar3 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar3 != '\0') {
    fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[1] = (float)fVar4;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[2] = (float)fVar4;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar4 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[3] = (float)fVar4;
    return param_1;
  }
  fVar2 = *param_1;
  param_1[1] = fVar2;
  param_1[2] = fVar2;
  param_1[3] = fVar2;
  return param_1;
}

// FUN_008416b0 @ 0x008416b0 (SporeApp(V2).c:663057) [ci_lift, regvars, stackref]
float * FUN_008416b0_ghidra(void *this, float *param_1)
{
  undefined4 stack0x00000008;
  void *pvVar1;
  char cVar2;
  float10 fVar3;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar3;
  FUN_0083d240((int *)&stack0x00000008,',');
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  param_1[1] = (float)fVar3;
  FUN_0083d240((int *)&stack0x00000008,',');
  fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
  param_1[2] = (float)fVar3;
  cVar2 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar2 != '\0') {
    fVar3 = FUN_0083e470(pvVar1,(int *)&stack0x00000008);
    param_1[3] = (float)fVar3;
    return param_1;
  }
  param_1[3] = 1.0;
  return param_1;
}

// FUN_008418b0 @ 0x008418b0 (SporeApp(V2).c:663129) [ci_lift, vcall_unknown_this]
void FUN_008418b0_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(iVar1 + 0x40))(*puVar2);
  return;
}

// FUN_008419d0 @ 0x008419d0 (SporeApp(V2).c:663164) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_008419d0_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  void *unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x8c))((void *)(*(int *)(param_1 + 4)), param_1);
  iVar1 = **(int **)(param_1 + 4);
  puVar2 = (undefined4 *)FUN_00838320(unaff_retaddr,1);
  (**(code **)(iVar1 + 0x7c))(*puVar2);
  return;
}

// FUN_00841a50 @ 0x00841a50 (SporeApp(V2).c:663180) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00841a50_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01217698();
  undefined4 stack0xffffffa8;
  undefined4 *puVar1;
#define local_50 GHIDRA_FARR(undefined1, [60], 0x50)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217698;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  FUN_008386d0(local_50,(byte *)puVar1[1]);
  local_4 = 0;
  (**(code **)(**(int **)((int)this + 0xc) + 0x44))((void *)(*(int *)((int)this + 0xc)), *puVar1,local_50);
  pvStack_c = (void *)0xffffffff;
  FUN_00837fa0((int *)&stack0xffffffa8);
  ExceptionList = pvStack_14;
  return;
}
#undef local_50
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00841ae0 @ 0x00841ae0 (SporeApp(V2).c:663206) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00841ae0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01217698();
  undefined4 stack0xffffffa8;
  undefined4 *puVar1;
#define local_50 GHIDRA_FARR(undefined1, [60], 0x50)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217698;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  FUN_008386d0(local_50,(byte *)puVar1[1]);
  local_4 = 0;
  (**(code **)(**(int **)((int)this + 0xc) + 0x54))((void *)(*(int *)((int)this + 0xc)), *puVar1,local_50);
  pvStack_c = (void *)0xffffffff;
  FUN_00837fa0((int *)&stack0xffffffa8);
  ExceptionList = pvStack_14;
  return;
}
#undef local_50
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00841b70 @ 0x00841b70 (SporeApp(V2).c:663232) [ci_lift]
void FUN_00841b70_ghidra(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  
  FUN_00841000(*(int **)((int)this + 4),"Arguments:\n");
  iVar2 = 0;
  iVar1 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (0 < iVar1) {
    do {
      EA_ArgScript_cArguments_operator(param_1,iVar2);
      FUN_00841000(*(int **)((int)this + 4),"%d: %s\n");
      iVar2 = iVar2 + 1;
      iVar1 = EA_ArgScript_cArguments_NumArguments((int)param_1);
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00841bf0 @ 0x00841bf0 (SporeApp(V2).c:663254) [ci_lift]
void FUN_00841bf0_ghidra(void *this, void *param_1)
{
  FUN_00838320(param_1,1);
  FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
  return;
}

// FUN_00842080 @ 0x00842080 (SporeApp(V2).c:663526) [ci_lift, frame, vcall_unknown_this]
void FUN_00842080_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
#define local_8 GHIDRA_FVAR(char *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar5 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_4,0,1);
  local_8 = "*";
  if (0 < local_4) {
    local_8 = (char *)*puVar5;
  }
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = *(int **)(iVar2 + 0x30);
  puVar5 = (undefined4 *)*piVar9;
  iVar8 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar9 = piVar9 + 1;
    iVar3 = *piVar9;
    while (iVar3 == 0) {
      piVar9 = piVar9 + 1;
      iVar3 = *piVar9;
    }
    puVar5 = (undefined4 *)*piVar9;
  }
  if (puVar5 != *(undefined4 **)(*(int *)(iVar2 + 0x30) + *(int *)(iVar2 + 0x34) * 4)) {
    do {
      uVar6 = FUN_0093d5d0((char *)*puVar5,local_8,'\0');
      if ((char)uVar6 != '\0') {
        iVar8 = iVar8 + 1;
      }
      puVar5 = (undefined4 *)puVar5[5];
      while (puVar5 == (undefined4 *)0x0) {
        piVar1 = piVar9 + 1;
        piVar9 = piVar9 + 1;
        puVar5 = (undefined4 *)*piVar1;
      }
    } while (puVar5 != *(undefined4 **)
                        (*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                        *(int *)(*(int *)((int)this + 0xc) + 0x34) * 4));
    if (0 < iVar8) {
      uVar7 = HasFlag(param_1,"full");
      uVar4 = (char)uVar7 != '\0' || iVar8 == 1;
      uVar7 = HasFlag(param_1,"html");
      if ((char)uVar7 != '\0') {
        uVar4 = 2;
      }
      iVar2 = *(int *)((int)this + 0xc);
      piVar9 = *(int **)(iVar2 + 0x30);
      puVar5 = (undefined4 *)*piVar9;
      if (puVar5 == (undefined4 *)0x0) {
        piVar9 = piVar9 + 1;
        iVar8 = *piVar9;
        while (iVar8 == 0) {
          piVar9 = piVar9 + 1;
          iVar8 = *piVar9;
        }
        puVar5 = (undefined4 *)*piVar9;
      }
      if (puVar5 == *(undefined4 **)(*(int *)(iVar2 + 0x30) + *(int *)(iVar2 + 0x34) * 4)) {
        return;
      }
      do {
        uVar6 = FUN_0093d5d0((char *)*puVar5,local_8,'\0');
        if ((char)uVar6 != '\0') {
          (**(code **)(*(int *)puVar5[4] + 4))(uVar4);
          FUN_00841000(*(int **)((int)this + 4),"%-20s: %s\n");
        }
        puVar5 = (undefined4 *)puVar5[5];
        while (puVar5 == (undefined4 *)0x0) {
          piVar1 = piVar9 + 1;
          piVar9 = piVar9 + 1;
          puVar5 = (undefined4 *)*piVar1;
        }
      } while (puVar5 != *(undefined4 **)
                          (*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                          *(int *)(*(int *)((int)this + 0xc) + 0x34) * 4));
      return;
    }
  }
  FUN_00841000(*(int **)((int)this + 4),
               "No matches! You may want to include wildcards. (*, ?, etc.)\n");
  return;
}
#undef local_8
#undef local_4

// FUN_00842310 @ 0x00842310 (SporeApp(V2).c:663621) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00842310_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  int iVar1;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x70))((void *)(*(int *)((int)this + 8)), local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return iVar1 != 0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_008423c0 @ 0x008423c0 (SporeApp(V2).c:663654) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_008423c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x68))((void *)(*(int *)((int)this + 8)), local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return cVar1 != '\0';
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00842470 @ 0x00842470 (SporeApp(V2).c:663687) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00842470_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 100))((void *)(*(int *)((int)this + 8)), local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return cVar1 != '\0';
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00842520 @ 0x00842520 (SporeApp(V2).c:663720) [ci_lift, code_label, frame, regvars]
bool FUN_00842520_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012176c0();
  char cVar1;
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012176c0;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,',');
  FUN_0083dc00(param_1,&local_2c);
  FUN_0083d240(param_1,')');
  cVar1 = FUN_00554fb0((int *)&local_1c,(int *)&local_2c);
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
    FUN_00f47380((int)local_2c);
  }
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return cVar1 != '\0';
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00842620 @ 0x00842620 (SporeApp(V2).c:663762) [ci_lift, code_label, frame, regvars]
bool FUN_00842620_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012176c0();
  uint uVar1;
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012176c0;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,',');
  FUN_0083dc00(param_1,&local_2c);
  FUN_0083d240(param_1,')');
  uVar1 = FUN_0093d5d0(local_1c,local_2c,'\0');
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (char *)0x0)) {
    FUN_00f47380((int)local_2c);
  }
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (char *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return (char)uVar1 != '\0';
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_008428b0 @ 0x008428b0 (SporeApp(V2).c:663900)
void FUN_008428b0(char *param_1, void *param_2)
{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0(param_2,param_1,pcVar2);
  iVar3 = FUN_0091bec0(param_2,"\\/",0xffffffff);
  if (iVar3 != -1) {
    FUN_0061e200(param_2,iVar3 + 1,0xffffffff);
    return;
  }
  FUN_00454cb0(param_2,&DAT_0141b840,&DAT_0141b842);
  return;
}

// FUN_00842910 @ 0x00842910 (SporeApp(V2).c:663924) [ci_lift, frame, vcall_this]
void FUN_00842910_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_00838320(param_1,0);
  if (*(int *)(*(int *)((int)this + 0xc) + 0x108) == *(int *)(*(int *)((int)this + 0xc) + 0x10c)) {
    EA_ArgScript_cError_cError(local_10,"Not inside a block");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  piVar2 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + 0x10c) + -4);
  piVar1 = (int *)(*(int *)((int)this + 0xc) + 0x10c);
  *piVar1 = *piVar1 + -4;
                    // WARNING: Could not recover jumptable at 0x00842979. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  return;
}
#undef local_10

// FUN_00842980 @ 0x00842980 (SporeApp(V2).c:663948) [ci_lift, frame, vcall_unknown_this]
void FUN_00842980_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar4 = (undefined4 *)FUN_00838320(param_1,1);
  pcVar2 = (char *)*puVar4;
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((1 < (uint)((int)pcVar5 - (int)(pcVar2 + 1))) &&
     (pcVar2[((int)pcVar5 - (int)(pcVar2 + 1)) - 1] == ':')) {
    iVar3 = **(int **)((int)this + 4);
    puVar4 = (undefined4 *)FUN_00838320(param_1,1);
    (**(code **)(iVar3 + 0x84))(*puVar4);
    return;
  }
  EA_ArgScript_cError_cError(local_10,"Bad scope \'%s\' specified");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_10

// FUN_00842a00 @ 0x00842a00 (SporeApp(V2).c:663979) [ci_lift, regvars, stackref, vcall_this]
void FUN_00842a00_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(int *)(*(int *)((int)this + 0xc) + 0x24) = iVar2;
  if (iVar2 < *(int *)(*(int *)((int)this + 0xc) + 0x1c)) {
    EA_ArgScript_cError_cError((int *)&stack0xffffffec,
                 "Script version no longer supported: have %d, need at least %d");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int *)(*(int *)((int)this + 0xc) + 0x20) < iVar2) {
    EA_ArgScript_cError_cError((int *)&stack0xffffffec,
                 "Script version more recent than code: have %d, can only handle up to %d");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}

// FUN_00842a90 @ 0x00842a90 (SporeApp(V2).c:664005) [ci_lift, frame]
void FUN_00842a90_ghidra(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  EA_ArgScript_cError_cError(local_10,"boolean function");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_10

// FUN_00842c60 @ 0x00842c60 (SporeApp(V2).c:664090) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00842c60_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x890);
  extern uint LAB_01217710();
  undefined4 stack0xfffff764;
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
#define local_890 GHIDRA_FARR(char, [2064], 0x890)
#define local_80 GHIDRA_FARR(int, [4], 0x80)
#define local_70 GHIDRA_FARR(int, [4], 0x70)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(FILE *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217710;
  local_10 = ExceptionList;
  local_14 = &stack0xfffff764;
  ExceptionList = &local_10;
  local_24 = this;
  local_1c = fopen(param_1,"r");
  if (local_1c == (FILE *)0x0) {
    EA_ArgScript_Sprintf((undefined4 *)((int)this + 0x154),"File not found: \'%s\'");
    EA_ArgScript_cError_cError(local_60,*(undefined4 *)((int)this + 0x154));
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_0057cb10(&local_50,(undefined4 *)((int)this + 0xd0));
  local_8 = 0;
  FUN_008428b0(param_1,(undefined4 *)((int)this + 0xd0));
  iVar5 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  iVar4 = *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3;
  local_18 = 1;
  local_30 = iVar5;
  local_28 = iVar4;
  while( true ) {
    iVar2 = feof(local_1c);
    if (iVar2 != 0) break;
    local_890[0] = '\0';
    fgets(local_890,0x800,local_1c);
    local_2c = param_1 + 1;
    local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),1);
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00454cb0((void *)((int)this + 0xe0),param_1,param_1 + ((int)pcVar3 - (int)local_2c));
    *(int *)((int)this + 0xf0) = local_18;
    (**(code **)(*(int *)this + 0x40))((void *)(this), local_890);
    local_18 = local_18 + 1;
    local_8 = 0;
  }
  fclose(local_1c);
  if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != iVar5) {
    EA_ArgScript_cError_cError(local_70,"Unbalanced block command in \'%s\': too many or two few \'end\'s.\n");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_70,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3 != iVar4) {
    EA_ArgScript_cError_cError(local_80,
                 "Unbalanced meta command in \'%s\': look for missing close tag (e.g. endif/enddef)\n"
                );
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_80,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (&local_50 != (void **)((int)this + 0xd0)) {
    FUN_00454cb0((void **)((int)this + 0xd0),local_50,local_4c);
  }
  if ((1 < local_48 - (int)local_50) && (local_50 != (void *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  ExceptionList = local_10;
  return;
}
#undef local_890
#undef local_80
#undef local_70
#undef local_60
#undef local_50
#undef local_4c
#undef local_48
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_00842f50 @ 0x00842f50 (SporeApp(V2).c:664222) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
void FUN_00842f50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x888);
  extern uint LAB_01217730();
  undefined4 stack0xfffff76c;
  code *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
#define local_888 GHIDRA_FARR(char, [2048], 0x888)
#define local_88 GHIDRA_FARR(int, [4], 0x88)
#define local_78 GHIDRA_FARR(int, [4], 0x78)
#define local_68 GHIDRA_FARR(int, [12], 0x68)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217730;
  local_10 = ExceptionList;
  local_14 = &stack0xfffff76c;
  ExceptionList = &local_10;
  local_20 = this;
  puVar2 = &stack0xfffff76c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    uVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    puVar2 = local_14;
    if ((uVar3 & 1) != 0) {
      pcVar4 = (char *)DoAllocateBuckets_e68c90(7,"ArgScript",0);
      local_28 = pcVar4 + 7;
      builtin_strncpy(pcVar4,"stream",7);
      local_2c = pcVar4 + 6;
      iVar6 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
      local_38 = *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3;
      local_18 = 1;
      local_34 = iVar6;
      local_30 = pcVar4;
      while( true ) {
        local_8 = 0;
        iVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
        if (iVar5 != 0) break;
        iVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
        if (iVar5 == 0) break;
        local_888[0] = '\0';
        ReadLine(param_1,local_888);
        local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),1);
        if (&local_30 != (char **)((int)this + 0xe0)) {
          FUN_00454cb0((char **)((int)this + 0xe0),pcVar4,local_2c);
        }
        pcVar1 = *(code **)(*(int *)this + 0x40);
        *(int *)((int)this + 0xf0) = local_18;
        (*pcVar1)((void *)(this), local_888);
        local_18 = local_18 + 1;
      }
      if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != iVar6) {
        EA_ArgScript_cError_cError(local_88,"Unbalanced block command in \'%s\': too many or two few \'end\'s.\n")
        ;
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_88,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if (*(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3 != local_38) {
        EA_ArgScript_cError_cError(local_68,
                     "Unbalanced meta command in \'%s\': look for missing close tag (e.g. endif/enddef)\n"
                    );
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_68,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if ((1 < (int)local_28 - (int)pcVar4) && (pcVar4 != (char *)0x0)) {
        FUN_00f47380((int)pcVar4);
      }
      ExceptionList = local_10;
      return;
    }
  }
  local_14 = puVar2;
  FUN_00454cb0((undefined4 *)((int)this + 0x154),"Bad input stream","");
  EA_ArgScript_cError_cError(local_78,*(undefined4 *)((int)this + 0x154));
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_78,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_888
#undef local_88
#undef local_78
#undef local_68
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_00843320 @ 0x00843320 (SporeApp(V2).c:664367) [ci_lift, code_label, frame, regvars, vcall_this]
int FUN_00843320_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01218738();
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char **ppcVar8;
  char *_Src;
  char *pcVar9;
#define local_38 GHIDRA_FVAR(char *, 0x38)
#define local_34 GHIDRA_FARR(char *, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Src = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pcVar9 = param_1;
  if (*param_1 == ':') {
    _Src = param_1 + 1;
    pcVar9 = param_1 + 2;
    pcVar3 = _Src;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_1 = _Src + (int)(pcVar3 + (-(int)_Src - (int)pcVar9));
    if (param_1 + 1 < (char *)0x2) {
      puVar4 = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar4 = (undefined *)DoAllocateBuckets_e68c90((uint)(param_1 + 1),"ArgScript",0);
      local_14 = param_1 + 1 + (int)puVar4;
    }
    local_1c = puVar4;
    memcpy(puVar4,_Src,(size_t)param_1);
    local_18 = pcVar3 + -(int)pcVar9 + (int)puVar4;
    *local_18 = '\0';
    piVar5 = (int *)FUN_00842790((void *)((int)this + 0x8c),local_24,(int *)&local_1c);
    local_28 = piVar5[1];
    iVar7 = *piVar5;
    iVar6 = (int)local_14 - (int)puVar4;
  }
  else {
    do {
      pcVar3 = pcVar9;
      pcVar9 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    ExceptionList = &local_c;
    FUN_0057cb10(&local_1c,(undefined4 *)((int)this + 0x130));
    local_4 = 0;
    local_34[0] = pcVar3;
    FUN_00455d60(&local_1c,_Src,pcVar3);
    iVar6 = *(int *)((int)this + 0x144) - *(int *)((int)this + 0x140) >> 2;
    piVar5 = (int *)FUN_00842790((void *)((int)this + 0x8c),local_24,(int *)&local_1c);
    iVar7 = *piVar5;
    local_28 = piVar5[1];
    if (iVar7 == *(int *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4)) {
      do {
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) break;
        local_38 = *(char **)(*(int *)((int)this + 0x140) + iVar6 * 4);
        pvVar2 = *(void **)((int)this + 0x130);
        param_1 = (char *)(*(int *)((int)this + 0x134) - (int)pvVar2);
        ppcVar8 = &param_1;
        if (local_38 <= param_1) {
          ppcVar8 = &local_38;
        }
        FUN_00454cb0(&local_1c,pvVar2,*ppcVar8 + (int)pvVar2);
        FUN_00455d60(&local_1c,_Src,local_34[0]);
        piVar5 = (int *)FUN_00842790((void *)((int)this + 0x8c),local_24,(int *)&local_1c);
        iVar7 = *piVar5;
        local_28 = piVar5[1];
      } while (iVar7 == *(int *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4));
    }
    iVar6 = (int)local_14 - (int)local_1c;
    local_4 = 0xffffffff;
    puVar4 = local_1c;
  }
  if ((1 < iVar6) && (puVar4 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar4);
  }
  pcVar9 = _Src;
  if (iVar7 != *(int *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4)) {
    ExceptionList = local_c;
    return *(int *)(iVar7 + 0x10);
  }
  do {
    pcVar3 = pcVar9;
    pcVar9 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  param_1 = pcVar3 + -(int)_Src;
  pcVar9 = param_1 + 1;
  if (pcVar9 < (char *)0x2) {
    puVar4 = &_Src_01667bac;
    pcVar9 = &DAT_01667bad;
  }
  else {
    puVar4 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar9,"ArgScript",0);
    pcVar9 = pcVar9 + (int)puVar4;
  }
  local_1c = puVar4;
  local_14 = pcVar9;
  memcpy(puVar4,_Src,(size_t)param_1);
  local_18 = puVar4 + ((int)pcVar3 - (int)_Src);
  *local_18 = 0;
  piVar5 = (int *)FUN_00842790((void *)((int)this + 0xac),local_34,(int *)&local_1c);
  local_2c = *piVar5;
  local_28 = piVar5[1];
  if ((1 < (int)pcVar9 - (int)puVar4) && (puVar4 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar4);
  }
  if (local_2c != *(int *)(*(int *)((int)this + 0xb0) + *(int *)((int)this + 0xb4) * 4)) {
    ExceptionList = local_c;
    return *(int *)(local_2c + 0x10);
  }
  if ((*(undefined4 **)((int)this + 0xcc) == (undefined4 *)0x0) ||
     (iVar7 = (**(code **)**(undefined4 **)((int)this + 0xcc))((void *)(*(int *)((int)this + 0xcc)), _Src), iVar7 == 0)) {
    iVar7 = 0;
  }
  ExceptionList = local_c;
  return iVar7;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00843650 @ 0x00843650 (SporeApp(V2).c:664508) [ci_lift, frame, vcall_this_var]
void FUN_00843650_ghidra(undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x818);
  char param_2 = (char)param_2_;
  byte bVar1;
  char cVar2;
  code *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
#define local_814 GHIDRA_FARR(int, [4], 0x814)
#define local_804 GHIDRA_FVAR(int *, 0x804)
#define local_800 GHIDRA_FARR(byte, [2048], 0x800)
  
  pcVar7 = (char *)*param_1;
  uVar11 = param_1[1] - (int)pcVar7;
  if (uVar11 != 0) {
    for (pcVar4 = pcVar7; (pcVar4 != pcVar7 + uVar11 && (*pcVar4 != '$')); pcVar4 = pcVar4 + 1) {
    }
    uVar5 = (int)pcVar4 - (int)pcVar7;
    if (uVar5 != uVar11) {
      if (0x7ff < uVar11) {
        EA_ArgScript_cError_cError(local_814,"buffer overflow");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      memcpy(local_800,pcVar7,uVar11 + 1);
      FUN_00478930(param_1,0);
      uVar10 = 0;
      if (uVar11 != 0) {
        do {
          FUN_00455d60(param_1,local_800 + uVar10,local_800 + uVar10 + (uVar5 - uVar10));
          if (uVar5 == uVar11) {
            return;
          }
          uVar9 = uVar5 + 1;
          bVar12 = local_800[uVar5 + 1] == 0x7b;
          if (bVar12) {
            uVar9 = uVar5 + 2;
          }
          if (uVar11 <= uVar9) {
            EA_ArgScript_cError_cError(local_814,"missing variable name");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          bVar1 = local_800[uVar9];
          iVar6 = isalpha((uint)bVar1);
          if (((((iVar6 == 0) && (iVar6 = isdigit((uint)bVar1), iVar6 == 0)) && (bVar1 != 0x5f)) &&
              (bVar1 != 0x3a)) ||
             (iVar6 = isdigit((uint)local_800[uVar9]), uVar10 = uVar9, iVar6 != 0)) {
            EA_ArgScript_cError_cError(local_814,"bad variable name");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          do {
            uVar5 = uVar10;
            uVar10 = uVar5 + 1;
            if (uVar11 <= uVar10) break;
            bVar1 = local_800[uVar10];
            iVar6 = isalpha((uint)bVar1);
          } while (((iVar6 != 0) || (iVar6 = isdigit((uint)bVar1), iVar6 != 0)) ||
                  ((bVar1 == 0x5f || (bVar1 == 0x3a))));
          if ((bVar12) && ((uVar11 <= uVar10 || (local_800[uVar10] != 0x7d)))) {
            EA_ArgScript_cError_cError(local_814,"missing \'}\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          bVar1 = local_800[uVar10];
          pcVar3 = *(code **)(*local_804 + 0x70);
          local_800[uVar10] = 0;
          pcVar7 = (char *)(*pcVar3)((void *)(local_804), local_800 + uVar9);
          if (pcVar7 == (char *)0x0) {
            EA_ArgScript_cError_cError(local_814,"Unknown variable: \'%s\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          local_800[uVar10] = bVar1;
          if ((!bVar12) && (param_2 != '\0')) {
            FUN_00455d60(param_1,&DAT_0141c5b0,&DAT_0141c5b1);
          }
          pcVar4 = pcVar7;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          FUN_00455d60(param_1,pcVar7,pcVar7 + ((int)pcVar4 - (int)(pcVar7 + 1)));
          if (bVar12) {
            uVar10 = uVar5 + 2;
          }
          else if (param_2 != '\0') {
            FUN_00455d60(param_1,(undefined1 *)&DAT_0141c5ac,(undefined1 *)((int)&DAT_0141c5ac + 1))
            ;
          }
          for (pbVar8 = local_800 + uVar10; (pbVar8 != local_800 + uVar11 && (*pbVar8 != 0x24));
              pbVar8 = pbVar8 + 1) {
          }
          uVar5 = (int)pbVar8 - (int)local_800;
        } while (uVar10 < uVar11);
      }
    }
  }
  return;
}
#undef local_814
#undef local_804
#undef local_800

// FUN_00843920 @ 0x00843920 (SporeApp(V2).c:664619) [frame, vcall_this]
int FUN_00843920(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = (int *)((int)this + 0x1b0);
  FUN_00840cc0(param_1,piVar1);
  iVar3 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      find_fa76b0((void *)((int)this + 0x2c),local_8,piVar1);
      if (local_8[0] == *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4)) {
        return 0;
      }
      return *(int *)(local_8[0] + 0x10);
    }
    iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x108) + iVar3 * 4) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0x108) + iVar3 * 4)), *piVar1);
  } while (iVar2 == 0);
  return iVar2;
}
#undef local_8

// FUN_00843ff0 @ 0x00843ff0 (SporeApp(V2).c:665000) [vcall_this]
bool FUN_00843ff0(void *this, int *param_1)
{
  void *this_00;
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = FUN_008417c0(param_1,0,2,&DAT_0141ba18);
  if (uVar3 == 0) {
    return false;
  }
  cVar1 = FUN_00555020(param_1,"else");
  if (cVar1 == '\0') {
    uVar3 = FUN_008417c0(param_1,0,6,(byte *)"elseif");
    if (uVar3 != 0) {
      return *(char *)(*(int *)((int)this + 0x14) + -1) == '\0';
    }
    if (*(char *)(*(int *)((int)this + 0x3c) + -1) == '\0') {
      FUN_00843650(param_1,'\x01');
      this_00 = (void *)((int)this + 0x60);
      EA_ArgScript_cArguments_SplitIntoArguments(this_00,(byte *)*param_1);
      FUN_00837ed0((int)this_00);
      puVar4 = (undefined4 *)FUN_00838320(this_00,1);
      uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar4);
      *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = uVar2;
      *(undefined1 *)(*(int *)((int)this + 0x3c) + -1) = uVar2;
      return true;
    }
  }
  else if (*(char *)(*(int *)((int)this + 0x3c) + -1) == '\0') {
    *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x3c) + -1) = 1;
    return true;
  }
  *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = 0;
  return true;
}

// FUN_008440d0 @ 0x008440d0 (SporeApp(V2).c:665042) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_008440d0_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01217768();
  undefined4 stack0xffffffa8;
  void *this_00;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FVAR(byte *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puStack_c = &LAB_01217768;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffa8;
  ExceptionList = &local_10;
  *(int *)((int)this + 0x168) = *(int *)((int)this + 0x168) + 1;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_8 = 1;
  local_18 = this;
  bVar1 = FUN_00840ec0(param_1,(int *)&local_2c,(int *)((int)this + 0x104));
  if (bVar1) {
    if (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120)) {
      iVar4 = *(int *)((int)this + 0x120);
      uVar3 = FUN_005f79e0(&local_2c,*(byte **)(iVar4 + -4));
      iVar4 = **(int **)(iVar4 + -8);
      if (uVar3 == 0) {
        (**(code **)(iVar4 + 0x18))(0);
        *(int *)((int)this + 0x120) = *(int *)((int)this + 0x120) + -8;
        goto LAB_008441fe;
      }
      cVar2 = (**(code **)(iVar4 + 0x14))(&local_2c);
      if (cVar2 != '\0') goto LAB_008441fe;
    }
    FUN_00843650(&local_2c,'\x01');
    this_00 = (void *)((int)this + 0x16c);
    EA_ArgScript_cArguments_SplitIntoArguments(this_00,local_2c);
    iVar4 = EA_ArgScript_cArguments_NumArguments((int)this_00);
    if (iVar4 != 0) {
      pcVar5 = (char *)EA_ArgScript_cArguments_operator(this_00,0);
      puVar6 = (undefined4 *)FUN_00843920(this,pcVar5);
      if (puVar6 == (undefined4 *)0x0) {
        EA_ArgScript_cError_cError(local_3c,"Unknown command");
                      // WARNING: Subroutine does not return
        _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      FUN_00837ed0((int)this_00);
      (**(code **)*puVar6)((void *)(puVar6), this_00);
      FUN_00837f40((int)this_00);
    }
  }
LAB_008441fe: ;
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (byte *)0x0)) {
    FUN_00f47380((int)local_2c);
  }
  ExceptionList = local_10;
  return;
}
#undef local_3c
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_00844270 @ 0x00844270 (SporeApp(V2).c:665127) [ci_lift, code_label, frame, regvars]
void FUN_00844270_ghidra(void *param_1, void *param_2, undefined1 **param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00844481();
  extern uint LAB_01217790();
  byte bVar1;
  char cVar2;
  undefined1 **this;
  uint uVar3;
  undefined1 ***pppuVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
#define local_40 GHIDRA_FVAR(undefined1 **, 0x40)
#define local_3c GHIDRA_FVAR(char *, 0x3c)
#define local_38 GHIDRA_FVAR(char *, 0x38)
#define local_34 GHIDRA_FVAR(char *, 0x34)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_3;
  puStack_8 = &LAB_01217790;
  local_c = ExceptionList;
  pcVar10 = param_3[1];
  pcVar8 = *param_3;
  uVar3 = (int)pcVar10 - (int)pcVar8;
  if ((uVar3 != 0) && (pcVar13 = pcVar8, pcVar8 != pcVar10)) {
    do {
      if (*pcVar13 == '&') break;
      pcVar13 = pcVar13 + 1;
    } while (pcVar13 != pcVar10);
    if ((pcVar13 != pcVar10) && (iVar14 = (int)pcVar13 - (int)pcVar8, iVar14 != -1)) {
      local_2c = &_Src_01667bac;
      local_28 = &_Src_01667bac;
      local_24 = &DAT_01667bad;
      uVar12 = 0;
      local_4 = 0;
      ExceptionList = &local_c;
      do {
        param_3 = (undefined1 **)(uVar3 - uVar12);
        local_40 = (undefined1 **)(iVar14 - uVar12);
        pppuVar4 = &param_3;
        if ((undefined1 **)(iVar14 - uVar12) <= param_3) {
          pppuVar4 = &local_40;
        }
        FUN_00455d60(&local_2c,pcVar8 + uVar12,(char *)((int)*pppuVar4 + (int)pcVar8) + uVar12);
        if (iVar14 == -1) break;
        puVar5 = *this;
        uVar3 = iVar14 + 1;
        param_3 = (undefined1 **)CONCAT31(GHIDRA_PART(uint3, param_3, 1),puVar5[uVar3] == '{');
        if (puVar5[uVar3] == '{') {
          uVar3 = iVar14 + 2;
        }
        if ((uint)((int)this[1] - (int)puVar5) <= uVar3) {
          EA_ArgScript_cError_cError((int *)&local_3c,"missing parameter name");
                    // WARNING: Subroutine does not return
          _CxxThrowException(&local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        bVar1 = puVar5[uVar3];
        iVar14 = isalpha((uint)bVar1);
        if ((((iVar14 == 0) && (iVar14 = isdigit((uint)bVar1), iVar14 == 0)) && (bVar1 != 0x5f)) ||
           (iVar14 = isdigit((uint)(byte)(*this)[uVar3]), iVar14 != 0)) {
          EA_ArgScript_cError_cError(local_1c,"bad parameter name");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        puVar5 = *this;
        uVar12 = uVar3 + 1;
        if (uVar12 < (uint)((int)this[1] - (int)puVar5)) {
          do {
            bVar1 = puVar5[uVar12];
            iVar14 = isalpha((uint)bVar1);
            if (((iVar14 == 0) && (iVar14 = isdigit((uint)bVar1), iVar14 == 0)) && (bVar1 != 0x5f))
            break;
            puVar5 = *this;
            uVar12 = uVar12 + 1;
          } while (uVar12 < (uint)((int)this[1] - (int)puVar5));
        }
        if (((char)param_3 != '\0') &&
           (((uint)((int)this[1] - (int)*this) <= uVar12 || ((*this)[uVar12] != '}')))) {
          EA_ArgScript_cError_cError((int *)&local_3c,"missing \'}\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(&local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        iVar11 = 0;
        iVar14 = EA_ArgScript_cArguments_NumArguments((int)param_1);
        if (0 < iVar14) {
          local_40 = (undefined1 **)(uVar12 - uVar3);
LAB_00844406: ;
          pbVar6 = (byte *)EA_ArgScript_cArguments_operator(param_1,iVar11);
          uVar7 = FUN_008417c0(this,uVar3,(uint)local_40,pbVar6);
          if (uVar7 != 0) goto code_r0x00844422;
          if ((char)param_3 == '\0') {
            FUN_005306c0(&local_2c,0x28);
          }
          pcVar8 = (char *)EA_ArgScript_cArguments_operator(param_2,iVar11);
          local_40 = (undefined1 **)(pcVar8 + 1);
          pcVar10 = pcVar8;
          do {
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          FUN_00455d60(&local_2c,pcVar8,pcVar8 + ((int)pcVar10 - (int)local_40));
          if ((char)param_3 == '\0') {
            FUN_005306c0(&local_2c,0x29);
          }
        }
LAB_00844481: ;
        iVar14 = EA_ArgScript_cArguments_NumArguments((int)param_1);
        if (iVar11 == iVar14) {
          local_3c = (char *)0x0;
          local_38 = (char *)0x0;
          local_34 = (char *)0x0;
          local_3c = (char *)DoAllocateBuckets_e68c90(0x14,"ArgScript",0);
          local_34 = local_3c + 0x14;
          builtin_strncpy(local_3c,"Unknown parameter: ",0x14);
          local_38 = local_3c + 0x13;
          puVar5 = *this;
          param_3 = (undefined1 **)(this[1] + (-uVar3 - (int)puVar5));
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
          local_40 = (undefined1 **)(uVar12 - uVar3);
          pppuVar4 = &param_3;
          if ((undefined1 **)(uVar12 - uVar3) <= param_3) {
            pppuVar4 = &local_40;
          }
          piVar9 = FUN_00455d60(&local_3c,puVar5 + uVar3,
                                (undefined1 *)((int)*pppuVar4 + (int)puVar5) + uVar3);
          EA_ArgScript_cError_cError(local_1c,*piVar9);
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        if ((char)param_3 != '\0') {
          uVar12 = uVar12 + 1;
        }
        iVar14 = FUN_00607580(this,'&',uVar12);
        pcVar8 = *this;
        uVar3 = (int)this[1] - (int)pcVar8;
      } while (uVar12 < uVar3);
      if (&local_2c != this) {
        FUN_00454cb0(this,local_2c,local_28);
      }
      if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
        FUN_00f47380((int)local_2c);
      }
    }
  }
  ExceptionList = local_c;
  return;
code_r0x00844422: ;
  iVar11 = iVar11 + 1;
  iVar14 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar14 <= iVar11) goto LAB_00844481;
  goto LAB_00844406;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00844c40 @ 0x00844c40 (SporeApp(V2).c:665607) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00844c40_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_012177da();
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t _Size;
  undefined *_Dst;
  int *piVar5;
  char *pcVar6;
  undefined4 *this_00;
  undefined4 *unaff_EBP;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_012177da;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  pcVar1 = (char *)*puVar3;
  pcVar6 = pcVar1;
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_18 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_18 = 0;
  find_fa76b0((void *)(*(int *)((int)this + 0xc) + 0x6c),local_24,(int *)&local_1c);
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (local_24[0] !=
      *(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x70) +
              *(int *)(*(int *)((int)this + 0xc) + 0x74) * 4)) {
    EA_ArgScript_cError_cError((int *)&local_1c,"Already defined");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x90))((void *)(*(int *)((int)this + 4)), this,"enddef");
  puStack_4 = (undefined4 *)DoAllocateBuckets_e68c90(0x94,"ArgScript",0);
  pvStack_c = (void *)0x0;
  if (puStack_4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00844860(puStack_4);
  }
  piVar2 = *(int **)((int)this + 0x10);
  pvStack_c = (void *)0xffffffff;
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      *piVar5 = *piVar5 + 1;
    }
    *(int **)((int)this + 0x10) = piVar5;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 1) {
        FUN_00841fd0((int)piVar2);
        FUN_00f47380((int)piVar2);
      }
      else {
        *piVar2 = *piVar2 + -1;
      }
    }
  }
  pcVar1 = (char *)*unaff_EBP;
  do {
    pcVar6 = pcVar1;
    pcVar1 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  FUN_00454cb0((void *)(*(int *)((int)this + 0x10) + 4),(char *)*unaff_EBP,pcVar6);
  EA_ArgScript_cArguments_SplitIntoArguments((void *)(*(int *)((int)this + 0x10) + 0x14),(byte *)unaff_EBP[1]);
  puVar3 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xe0);
  this_00 = (undefined4 *)(*(int *)((int)this + 0x10) + 0x80);
  if (puVar3 != this_00) {
    FUN_00454cb0(this_00,(void *)*puVar3,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xe4));
  }
  *(undefined4 *)(*(int *)((int)this + 0x10) + 0x90) =
       *(undefined4 *)(*(int *)((int)this + 0xc) + 0xf0);
  ExceptionList = local_14;
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef puStack_4

// FUN_00844ec0 @ 0x00844ec0 (SporeApp(V2).c:665741) [vcall_this]
undefined4 FUN_00844ec0(void *this, undefined4 param_1)
{
  void *_Src;
  void *_Dst;
  
  if ((char)param_1 != '\0') {
    if (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120)) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x120) + -8) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0x120) + -8)), param_1);
        *(int *)((int)this + 0x120) = *(int *)((int)this + 0x120) + -8;
      } while (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120));
    }
    if (*(int *)((int)this + 0x108) != *(int *)((int)this + 0x10c)) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x10c) + -4) + 0x14))((void *)(*(int *)(*(int *)((int)this + 0x10c) + -4)), param_1);
        *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + -4;
      } while (*(int *)((int)this + 0x108) != *(int *)((int)this + 0x10c));
    }
  }
  if (*(undefined1 **)((int)this + 0x130) != *(undefined1 **)((int)this + 0x134)) {
    **(undefined1 **)((int)this + 0x130) = 0;
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x130);
  }
  _Src = *(void **)((int)this + 0x144);
  _Dst = *(void **)((int)this + 0x140);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x144) = *(int *)((int)this + 0x144) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)((int)this + 0x104) = 0;
  return *(undefined4 *)((int)this + 0x168);
}

// FUN_00844fb0 @ 0x00844fb0 (SporeApp(V2).c:665775) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00844fb0_ghidra(void *this, char *param_1, void *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01217818();
  undefined4 stack0xffffff74;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined *_Dst;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined *puVar9;
  int *piVar10;
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FARR(int, [4], 0x50)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(size_t, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217818;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff74;
  ExceptionList = &local_10;
  local_18 = this;
  FUN_00840cc0(param_1,(int *)((int)this + 0x1b0));
  pcVar4 = param_1;
  do {
    pcVar8 = pcVar4;
    pcVar4 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  local_20 = (int)pcVar8 - (int)param_1;
  uVar1 = local_20 + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar9 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    puVar9 = _Dst + uVar1;
  }
  local_40 = _Dst;
  local_38 = puVar9;
  memcpy(_Dst,param_1,local_20);
  piVar10 = local_18;
  _Dst[(int)pcVar8 - (int)param_1] = 0;
  local_3c = _Dst + ((int)pcVar8 - (int)param_1);
  find_fa76b0(local_18 + 0x1b,&local_2c,(int *)&local_40);
  if ((1 < (int)puVar9 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (local_2c == *(int *)(piVar10[0x1c] + piVar10[0x1d] * 4)) {
    EA_ArgScript_cError_cError(local_50,"Unknown definition: \'%s\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_50,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar2 = *(int *)(local_2c + 0x10);
  local_28 = iVar2;
  iVar5 = EA_ArgScript_cArguments_NumArguments(iVar2 + 0x14);
  iVar6 = EA_ArgScript_cArguments_NumArguments((int)param_2);
  if (iVar5 != iVar6) {
    EA_ArgScript_cError_cError(local_60,"Wrong number of arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bad;
  local_24 = *(int **)(iVar2 + 0x70);
  piVar10 = *(int **)(iVar2 + 0x6c);
  local_8 = 1;
  for (; piVar10 != local_24; piVar10 = piVar10 + 2) {
    local_1c = piVar10[1];
    local_20 = local_1c - *(int *)(iVar2 + 0x90);
    pcVar8 = (char *)(*piVar10 + *(int *)(iVar2 + 0x58));
    pcVar4 = pcVar8;
    do {
      pcVar7 = pcVar4;
      pcVar4 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    FUN_00454cb0(&local_40,pcVar8,pcVar7);
    FUN_00844270((void *)(iVar2 + 0x14),param_2,&local_40);
    piVar3 = local_18;
    if (*(int *)(iVar2 + 0x90) != 0) {
      if ((int *)(iVar2 + 0x80) != local_18 + 0x38) {
        FUN_00454cb0(local_18 + 0x38,*(void **)(iVar2 + 0x80),*(undefined1 **)(iVar2 + 0x84));
      }
      piVar3[0x3c] = local_1c;
    }
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), local_40);
  }
  if ((1 < (int)local_38 - (int)local_40) && (local_40 != (undefined *)0x0)) {
    FUN_00f47380((int)local_40);
  }
  ExceptionList = local_10;
  return;
}
#undef local_60
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_008456e0 @ 0x008456e0 (SporeApp(V2).c:666124) [code_label, regvars, vcall_this, vcall_this_var]
undefined4 FUN_008456e0(int *param_1)
{
  extern uint LAB_01217ada();
  int *this;
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217ada;
  local_c = ExceptionList;
  if ((char)param_1[3] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0xbc);
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 3) = 1;
    (*pcVar1)((void *)(param_1), 0);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Include",0);
    puStack_8 = (undefined1 *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bcb8;
    }
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "include",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Sinclude",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bce8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "sinclude",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/End",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bd44;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_013f2264,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Help",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bd68;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &_Str2_01401ac4,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Eval",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141be88;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba30,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Set",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bec8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_013f2ce4,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"ArgScript/SetE",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00841900(puVar2);
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba70,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetB",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bf5c;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba68,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetI",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bf9c;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba60,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetF",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bfdc;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba58,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetC",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c020;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba50,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetV2",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c068;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "setv2",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetV3",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c098;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "setv3",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetV4",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c0c8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "setv4",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/Namespace",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0083cdd0(puVar2);
      *puVar2 = &PTR_FUN_0141c0f8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "namespace",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Purge",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c13c;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "purge",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"ArgScript/If",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00842ac0(puVar2);
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba18,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/Define",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0083c840(puVar2);
      *puVar2 = &PTR_FUN_0141c648;
      puVar2[4] = 0;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "define",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Undefine",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c190;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "undefine",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Create",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c1cc;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "create",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SCreate",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c208;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "screate",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ArrayCreate",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_LAB_0141c220;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "arrayCreate",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ShowArguments",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c274;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "showArguments",puVar2);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Version",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
      *puVar3 = &PTR_FUN_0141c2c8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "version",puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Trace",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
      *puVar3 = &PTR_FUN_0141c304;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "trace",puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bb4c;
      puVar3[2] = param_1;
    }
    this = param_1 + 0x13;
    FUN_0083df90(this,"varExists",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bb94;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"defExists",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bba4;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"commandExists",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bc58;
    }
    FUN_0083df90(this,"eq",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bc7c;
    }
    FUN_0083df90(this,"match",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_LAB_0141bbe0;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"minVersion",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_LAB_0141bc1c;
      puVar3[2] = param_1;
    }
    uVar4 = FUN_0083df90(this,"maxVersion",(int)puVar3);
    ExceptionList = puVar2;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}

// SetVariableNoSubstitution @ 0x00846160 (SporeApp(V2).c:666471) [code_label, frame, regvars]
void SetVariableNoSubstitution(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  int iVar1;
  char *pcVar2;
  undefined *_Dst;
  char *pcVar3;
  void *pvVar4;
  size_t _Size;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x134);
  pvVar4 = *(void **)((int)this + 0x130);
  _Size = iVar1 - (int)pvVar4;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pvVar4,_Size);
  local_18 = _Dst + (iVar1 - (int)pvVar4);
  *local_18 = 0;
  local_4 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00455d60(&local_1c,param_1,pcVar3);
  pvVar4 = (void *)FUN_00845370((void *)((int)this + 0x8c),(int *)&local_1c);
  pcVar2 = param_2;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0(pvVar4,param_2,pcVar3);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00846280 @ 0x00846280 (SporeApp(V2).c:666530) [code_label, frame, regvars]
void FUN_00846280(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  char *pcVar2;
  undefined *_Dst;
  void *this_00;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  size_t _Size;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pcVar2 = param_1;
  if (param_2 == (char *)0x0) {
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    uVar1 = ((int)pcVar4 - (int)param_1) + 1;
    if (uVar1 < 2) {
      _Dst = &_Src_01667bac;
      puVar5 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
      puVar5 = _Dst + uVar1;
    }
    local_1c = _Dst;
    local_14 = puVar5;
    memcpy(_Dst,param_1,(int)pcVar4 - (int)param_1);
    local_18 = _Dst + ((int)pcVar4 - (int)param_1);
    *local_18 = 0;
    FUN_008454e0((void *)((int)this + 0xac),(int *)&local_1c);
    iVar3 = (int)puVar5 - (int)_Dst;
  }
  else {
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    _Size = (int)pcVar4 - (int)param_1;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,param_1,_Size);
    local_18 = _Dst + ((int)pcVar4 - (int)param_1);
    *local_18 = 0;
    local_4 = 0;
    this_00 = (void *)FUN_00845370((void *)((int)this + 0xac),(int *)&local_1c);
    pcVar2 = param_2;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    FUN_00454cb0(this_00,param_2,pcVar4);
    iVar3 = (int)local_14 - (int)_Dst;
  }
  if ((1 < iVar3) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00846680 @ 0x00846680 (SporeApp(V2).c:666703)
void FUN_00846680(void *this, void *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,(char *)puVar1[1]);
  return;
}

// FUN_008466b0 @ 0x008466b0 (SporeApp(V2).c:666715) [ci_lift, code_label, frame]
void FUN_008466b0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00846720();
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  void *pvVar7;
  bool bVar8;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,3);
  EA_ArgScript_cArguments_SplitIntoArguments((void *)((int)this + 0x10),(byte *)puVar2[2]);
  iVar3 = EA_ArgScript_cArguments_MainArguments((void *)((int)this + 0x10),(int *)&param_1,1,0x7fffffff);
  pvVar7 = (void *)0x0;
  if (0 < (int)param_1) {
    do {
      pbVar6 = (byte *)puVar2[1];
      pbVar4 = *(byte **)(iVar3 + (int)pvVar7 * 4);
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00846720: ;
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00846725;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00846720;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00846725: ;
    } while ((iVar5 != 0) && (pvVar7 = (void *)((int)pvVar7 + 1), (int)pvVar7 < (int)param_1));
  }
  if (pvVar7 != param_1) {
    SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar2,(char *)puVar2[1]);
    return;
  }
  EA_ArgScript_cError_cError(local_10,"Unknown enum");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_10

// Execute_10db70 @ 0x00846770 (SporeApp(V2).c:666766) [vcall_this]
void Execute_10db70(void *this, void *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  pcVar3 = "1";
  if (cVar1 == '\0') {
    pcVar3 = "0";
  }
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar2,pcVar3);
  return;
}

// FUN_008467c0 @ 0x008467c0 (SporeApp(V2).c:666785) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008467c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  undefined4 *puVar1;
  long _Value;
  char *_Dest;
  undefined1 *_Radix;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  _Radix = local_c;
  _Dest = (char *)puVar1[1];
  _Value = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), _Dest,_Radix,10);
  _ltoa(_Value,_Dest,(int)_Radix);
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,&stack0xfffffff0);
  return;
}
#undef local_c

// FUN_00846810 @ 0x00846810 (SporeApp(V2).c:666805) [ci_lift, regvars, stackref, vcall_this]
void FUN_00846810_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffdc;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  FUN_009384e0((int)&stack0xffffffdc,0x20,&DAT_013fcac8);
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,&stack0xffffffdc);
  return;
}

// FUN_00846870 @ 0x00846870 (SporeApp(V2).c:666819) [ci_lift, frame, vcall_this]
void FUN_00846870_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 *puVar1;
#define local_68 GHIDRA_FARR(undefined1, [8], 0x68)
#define acStack_60 GHIDRA_FARR(char, [96], 0x60)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xb4))((void *)(*(int *)((int)this + 4)), local_68,puVar1[1]);
  FUN_009384e0((int)acStack_60,0x20,"%f,%f,%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_60);
  return;
}
#undef local_68
#undef acStack_60

// FUN_008468f0 @ 0x008468f0 (SporeApp(V2).c:666835) [ci_lift, frame, vcall_this]
void FUN_008468f0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define local_34 GHIDRA_FARR(char, [52], 0x34)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), local_34,puVar1[1]);
  FUN_009384e0((int)local_34,0x20,"%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,local_34);
  return;
}
#undef local_34

// FUN_00846960 @ 0x00846960 (SporeApp(V2).c:666850) [ci_lift, frame, vcall_this]
void FUN_00846960_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
#define local_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define acStack_4c GHIDRA_FARR(char, [76], 0x4c)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_50,puVar1[1]);
  FUN_009384e0((int)acStack_4c,0x20,"%f,%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_4c);
  return;
}
#undef local_50
#undef acStack_4c

// FUN_008469d0 @ 0x008469d0 (SporeApp(V2).c:666866) [ci_lift, frame, vcall_this]
void FUN_008469d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 *puVar1;
#define local_68 GHIDRA_FARR(undefined1, [8], 0x68)
#define acStack_60 GHIDRA_FARR(char, [96], 0x60)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xac))((void *)(*(int *)((int)this + 4)), local_68,puVar1[1]);
  FUN_009384e0((int)acStack_60,0x20,"%f,%f,%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_60);
  return;
}
#undef local_68
#undef acStack_60

// FUN_00846b00 @ 0x00846b00 (SporeApp(V2).c:666928) [code_label, frame, regvars]
void FUN_00846b00(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  pcVar3 = param_2;
  do {
    pcVar2 = pcVar3;
    pcVar3 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  uVar1 = ((int)pcVar2 - (int)param_2) + 1;
  if (uVar1 < 2) {
    pcVar3 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    pcVar3 = (char *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    local_14 = pcVar3 + uVar1;
  }
  local_1c = pcVar3;
  memcpy(pcVar3,param_2,(int)pcVar2 - (int)param_2);
  local_18 = pcVar2 + ((int)pcVar3 - (int)param_2);
  *local_18 = '\0';
  local_4 = 0;
  FUN_00843650(&local_1c,'\0');
  SetVariableNoSubstitution(this,param_1,local_1c);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (char *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00846c80 @ 0x00846c80 (SporeApp(V2).c:667012) [ci_lift, frame]
void FUN_00846c80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  char *_Src;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *_Dst;
  undefined *puVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(undefined4 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_18[0] = (undefined4 *)FUN_00838320(param_1,1);
  _Src = (char *)*local_18[0];
  pcVar4 = _Src;
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  uVar1 = ((int)pcVar5 - (int)_Src) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar6 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    puVar6 = _Dst + uVar1;
  }
  local_10 = _Dst;
  local_8 = puVar6;
  memcpy(_Dst,_Src,(int)pcVar5 - (int)_Src);
  piVar3 = local_20;
  local_c = _Dst + ((int)pcVar5 - (int)_Src);
  *local_c = 0;
  find_fa76b0((void *)(local_20[3] + 0x6c),&local_20,(int *)&local_10);
  if ((1 < (int)puVar6 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  iVar2 = piVar3[3];
  if (local_20 == *(int **)(*(int *)(iVar2 + 0x70) + *(int *)(iVar2 + 0x74) * 4)) {
    EA_ArgScript_cError_cError((int *)&local_10,"Unknown definition %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_00846c00((void *)(piVar3[3] + 0x6c),(int *)local_18,local_20,local_1c);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00846db0 @ 0x00846db0 (SporeApp(V2).c:667068) [regvars, vcall_this]
undefined4 FUN_00846db0(int param_1)
{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  uint in_EAX;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_0083cad0(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_0083e140(param_1 + 0x4c);
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    erase_0a5f80((void *)(param_1 + 0x11c),*(undefined4 **)(param_1 + 0x11c),
                 *(undefined4 **)(param_1 + 0x120));
    pvVar2 = *(void **)(param_1 + 0x10c);
    pvVar3 = *(void **)(param_1 + 0x108);
    memcpy(pvVar3,pvVar2,0);
    *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
    if (*(undefined1 **)(param_1 + 0x130) != *(undefined1 **)(param_1 + 0x134)) {
      **(undefined1 **)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x130);
    }
    pvVar2 = *(void **)(param_1 + 0x144);
    pvVar3 = *(void **)(param_1 + 0x140);
    memcpy(pvVar3,pvVar2,0);
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_00846630(*(int *)(param_1 + 0x70),*(uint *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_00844700(*(int *)(param_1 + 0x90),*(uint *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x98) = 0;
    uVar4 = FUN_00844700(*(int *)(param_1 + 0xb0),*(uint *)(param_1 + 0xb4));
    *(undefined4 *)(param_1 + 0xb8) = 0;
    piVar1 = *(int **)(param_1 + 0xcc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      uVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// ParseBegin @ 0x00846f10 (SporeApp(V2).c:667125) [vcall_this, vcall_this_var]
void ParseBegin(int *param_1)
{
  void *pvVar1;
  void *pvVar2;
  code *pcVar3;
  
  param_1[0x41] = 0;
  FUN_00846630(param_1[0x1c],param_1[0x1d]);
  param_1[0x1e] = 0;
  pvVar1 = (void *)param_1[0x43];
  pvVar2 = (void *)param_1[0x42];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x43] = param_1[0x43] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  erase_0a5f80(param_1 + 0x47,(undefined4 *)param_1[0x47],(undefined4 *)param_1[0x48]);
  FUN_00844700(param_1[0x24],param_1[0x25]);
  param_1[0x26] = 0;
  if ((undefined1 *)param_1[0x4c] != (undefined1 *)param_1[0x4d]) {
    *(undefined1 *)param_1[0x4c] = 0;
    param_1[0x4d] = param_1[0x4c];
  }
  pvVar1 = (void *)param_1[0x51];
  pvVar2 = (void *)param_1[0x50];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x51] = param_1[0x51] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  if ((undefined1 *)param_1[0x55] != (undefined1 *)param_1[0x56]) {
    *(undefined1 *)param_1[0x55] = 0;
    param_1[0x56] = param_1[0x55];
  }
  *(undefined1 *)(param_1 + 0x59) = 0;
  if ((undefined1 *)param_1[0x38] != (undefined1 *)param_1[0x39]) {
    *(undefined1 *)param_1[0x38] = 0;
    param_1[0x39] = param_1[0x38];
  }
  pcVar3 = *(code **)(*param_1 + 0x6c);
  param_1[0x3c] = 0;
  param_1[9] = -1;
  param_1[0x5a] = 0;
  (*pcVar3)((void *)(param_1), "build","Release");
  (**(code **)(*param_1 + 0x6c))((void *)(param_1), "platform","Windows");
  return;
}

// FUN_00847200 @ 0x00847200 (SporeApp(V2).c:667232) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00847200_ghidra(undefined4 *param_1)
{
  extern uint LAB_01217bfd();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01217bfd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0141c930;
  local_4 = 0x11;
  if (*(char *)(param_1 + 3) != '\0') {
    FUN_00846db0((int)param_1);
  }
  iVar1 = param_1[0x6c];
  if ((1 < param_1[0x6e] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xf);
  FUN_00837fa0(param_1 + 0x5b);
  iVar1 = param_1[0x55];
  if ((1 < param_1[0x57] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x50];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4c];
  if ((1 < param_1[0x4e] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3d];
  if ((1 < param_1[0x3f] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x38];
  if ((1 < param_1[0x3a] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x34];
  if ((1 < param_1[0x36] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 8))();
  }
  FUN_00844700(param_1[0x2c],param_1[0x2d]);
  param_1[0x2e] = 0;
  if (1 < (uint)param_1[0x2d]) {
    FUN_00f47380(param_1[0x2c]);
  }
  FUN_00844700(param_1[0x24],param_1[0x25]);
  param_1[0x26] = 0;
  if (1 < (uint)param_1[0x25]) {
    FUN_00f47380(param_1[0x24]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_00846630(param_1[0x1c],param_1[0x1d]);
  param_1[0x1e] = 0;
  if (1 < (uint)param_1[0x1d]) {
    FUN_00f47380(param_1[0x1c]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_0083dd00(param_1[0x14],param_1[0x15]);
  param_1[0x16] = 0;
  if (1 < (uint)param_1[0x15]) {
    FUN_00f47380(param_1[0x14]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083cad0(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    FUN_00f47380(param_1[0xc]);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  local_4 = 0xffffffff;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_00847490 @ 0x00847490 (SporeApp(V2).c:667332) [code_label, partial_var, regvars]
undefined4 * FUN_00847490(undefined4 *param_1)
{
  extern uint LAB_01217ce1();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01217ce1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0x8ba83acb;
  *param_1 = &PTR_FUN_0141c930;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x40000000;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_0154df28;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  local_4 = 2;
  uStack_3 = 0;
  FUN_0083e430((int)(param_1 + 0x13));
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0x40000000;
  param_1[0x1d] = 1;
  param_1[0x1c] = &DAT_0154df28;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0x40000000;
  param_1[0x25] = 1;
  param_1[0x24] = &DAT_0154df28;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0x3f800000;
  param_1[0x30] = 0x40000000;
  param_1[0x2d] = 1;
  param_1[0x2c] = &DAT_0154df28;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = &_Src_01667bac;
  param_1[0x35] = &_Src_01667bac;
  param_1[0x36] = &DAT_01667bad;
  param_1[0x38] = &_Src_01667bac;
  param_1[0x39] = &_Src_01667bac;
  param_1[0x3a] = &DAT_01667bad;
  param_1[0x3c] = 0;
  param_1[0x3d] = &_Src_01667bac;
  param_1[0x3e] = &_Src_01667bac;
  param_1[0x3f] = &DAT_01667bad;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = &_Src_01667bac;
  param_1[0x4d] = &_Src_01667bac;
  param_1[0x4e] = &DAT_01667bad;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = &_Src_01667bac;
  param_1[0x56] = &_Src_01667bac;
  param_1[0x57] = &DAT_01667bad;
  local_4 = CONCAT31(uStack_3,0xf);
  *(undefined1 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  FUN_00837ff0(param_1 + 0x5b);
  param_1[0x6c] = &_Src_01667bac;
  param_1[0x6d] = &_Src_01667bac;
  param_1[0x6e] = &DAT_01667bad;
  ExceptionList = local_c;
  return param_1;
}
