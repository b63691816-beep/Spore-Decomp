/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006bb760 @ 0x006bb760 (SporeApp(V2).c:396263)
undefined4 * FUN_006bb760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0140a028;
  iVar1 = *(int *)((int)this + 4);
  if ((2 < (int)(*(int *)((int)this + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FID_conflict_operator__ @ 0x006bb7b0 (SporeApp(V2).c:396288)
bool FID_conflict_operator__(byte *param_1, byte *param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0x10;
  do {
    if (*(int *)param_1 != *(int *)param_2) {
      iVar2 = (uint)*param_1 - (uint)*param_2;
      if (((iVar2 == 0) && (iVar2 = (uint)param_1[1] - (uint)param_2[1], iVar2 == 0)) &&
         (iVar2 = (uint)param_1[2] - (uint)param_2[2], iVar2 == 0)) {
        iVar2 = (uint)param_1[3] - (uint)param_2[3];
      }
      return (iVar2 >> 0x1f | 1U) == 0;
    }
    uVar1 = uVar1 - 4;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  } while (3 < uVar1);
  return true;
}

// FUN_006bb820 @ 0x006bb820 (SporeApp(V2).c:396313)
void FUN_006bb820(int param_1)
{
  if (*(LPSTGMEDIUM *)(param_1 + 0x1c) != (LPSTGMEDIUM)0x0) {
    ReleaseStgMedium(*(LPSTGMEDIUM *)(param_1 + 0x1c));
  }
  return;
}

// FUN_006bb830 @ 0x006bb830 (SporeApp(V2).c:396324) [regvars, vcall_this_explicit]
undefined4 FUN_006bb830(int *param_1, byte *param_2, undefined4 *param_3)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  bVar1 = FID_conflict_operator__(param_2,&DAT_014dd514);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = FID_conflict_operator__(param_2,&DAT_014dd504);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  (**(code **)(*param_1 + 4))(param_1);
  *(int **)param_2 = param_1;
  return 0;
}

// FUN_006bb890 @ 0x006bb890 (SporeApp(V2).c:396346)
void FUN_006bb890(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x006bb89b. Too many branches
                    // WARNING: Treating indirect jump as call
  InterlockedIncrement((LONG *)(param_1 + 4));
  return;
}

// FUN_006bb8b0 @ 0x006bb8b0 (SporeApp(V2).c:396357) [vcall_this]
LONG FUN_006bb8b0(int *param_1)
{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x1c))((void *)(param_1), 1);
    }
    LVar1 = 0;
  }
  return LVar1;
}

// FUN_006bb8e0 @ 0x006bb8e0 (SporeApp(V2).c:396374) [ci_lift, regvars, stackref, vcall_this_explicit]
undefined4 FUN_006bb8e0_ghidra(int param_1, int *param_2, uint param_3_, undefined4 *param_4)
{
  undefined2 param_3 = (undefined2)param_3_;
  undefined4 stack0xfffffff0;
  HWND hWnd;
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,param_1 + 0x10);
  *(bool *)(param_1 + 0xc) = iVar1 == 0;
  if (iVar1 == 0) {
    *param_4 = 1;
    SetFocus(*(HWND *)(param_1 + 8));
    hWnd = *(HWND *)(param_1 + 8);
    ScreenToClient(hWnd,(LPPOINT)&stack0xfffffff0);
    uVar2 = SendMessageA(hWnd,0xd7,0,CONCAT22(param_3,(short)param_2));
    SendMessageA(hWnd,0xb1,uVar2 & 0xffff,uVar2 & 0xffff);
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1 + 0x10,param_1 + 0x24);
    *(bool *)(param_1 + 0xc) = iVar1 == 0;
    if (iVar1 == 0) {
      FUN_00688d50(param_1 + 0x24);
    }
    return 0;
  }
  *param_4 = 0;
  return 0;
}

// FUN_006bba40 @ 0x006bba40 (SporeApp(V2).c:396403)
undefined4 FUN_006bba40(int param_1)
{
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_00688dd0(param_1 + 0x24);
    ReleaseStgMedium((LPSTGMEDIUM)(param_1 + 0x24));
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return 0;
}

// FUN_006bbb10 @ 0x006bbb10 (SporeApp(V2).c:396443)
void FUN_006bbb10(HWND param_1, LPUNKNOWN param_2)
{
  RevokeDragDrop(param_1);
  CoLockObjectExternal(param_2,0,1);
  (*param_2->lpVtbl->Release)(param_2);
                    // WARNING: Could not recover jumptable at 0x006bbb34. Too many branches
                    // WARNING: Treating indirect jump as call
  OleUninitialize();
  return;
}

// FUN_006bbb60 @ 0x006bbb60 (SporeApp(V2).c:396457) [ci_lift]
void FUN_006bbb60_ghidra(IDropTargetVtbl *param_1)
{
  LPDROPTARGET This;
  
  OleInitialize((LPVOID)0x0);
  This = (LPDROPTARGET)DoAllocateBuckets_e68c90(0x30,&DAT_013ebc58,0);
  if (This == (LPDROPTARGET)0x0) {
    This = (LPDROPTARGET)0x0;
  }
  else {
    This->lpVtbl = (IDropTargetVtbl *)&PTR_FUN_0140a05c;
    This[1].lpVtbl = (IDropTargetVtbl *)0x0;
    This[2].lpVtbl = param_1;
    *(undefined1 *)&This[3].lpVtbl = 0;
    *(undefined2 *)&This[4].lpVtbl = 0xf;
    This[5].lpVtbl = (IDropTargetVtbl *)0x0;
    This[6].lpVtbl = (IDropTargetVtbl *)&DAT_00000001;
    This[7].lpVtbl = (IDropTargetVtbl *)0xffffffff;
    This[8].lpVtbl = (IDropTargetVtbl *)&DAT_00000001;
  }
  (*This->lpVtbl->AddRef)(This);
  CoLockObjectExternal((LPUNKNOWN)This,1,0);
  RegisterDragDrop((HWND)param_1,This);
  param_1->QueryInterface = (_func_6240 *)This;
  return;
}

// FUN_006bbbf0 @ 0x006bbbf0 (SporeApp(V2).c:396487) [code_label, frame, regvars]
void FUN_006bbbf0(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 4;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bae;
      return;
    }
  }
  else {
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00554c30(param_1,piVar1,(int *)&local_1c);
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_1c);
    }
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

// FUN_006bbc90 @ 0x006bbc90 (SporeApp(V2).c:396528) [code_label, frame, regvars]
undefined4 * FUN_006bbc90(void *this, int param_1)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_0120e929();
  undefined4 *this_00;
  WCHAR WVar1;
  UINT UVar2;
  WCHAR *pWVar3;
  UINT iFile;
#define local_214 GHIDRA_FVAR(WCHAR, 0x214)
#define local_212 GHIDRA_FARR(WCHAR, [259], 0x212)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e929;
  local_c = ExceptionList;
  iFile = 0;
  this_00 = (undefined4 *)((int)this + 4);
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0140a07c;
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(int *)((int)this + 0x1c) = param_1;
  local_4 = 1;
  UVar2 = DragQueryFileW(*(HDROP *)(param_1 + 4),0xffffffff,&local_214,0x208);
  FUN_006953b0(this_00,UVar2);
  if (UVar2 != 0) {
    do {
      DragQueryFileW(*(HDROP *)(param_1 + 4),iFile,&local_214,0x208);
      FUN_006bbbf0(this_00);
      pWVar3 = &local_214;
      WVar1 = local_214;
      while (WVar1 != L'\0') {
        pWVar3 = pWVar3 + 1;
        WVar1 = *pWVar3;
      }
      FUN_00423650((void *)(*(int *)((int)this + 8) + -0x10),&local_214,
                   local_212 + ((int)pWVar3 - (int)&local_214 >> 1) + -1);
      iFile = iFile + 1;
    } while (iFile < UVar2);
  }
  ExceptionList = local_c;
  return this;
}
#undef local_214
#undef local_212
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006bbd80 @ 0x006bbd80 (SporeApp(V2).c:396577)
undefined4 * FUN_006bbd80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_0084aad0(*(int **)((int)this + 4),*(int **)((int)this + 8));
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_ResourceMan_DatabasePackedFile_Lock @ 0x006bbde0 (SporeApp(V2).c:396596) [regvars, vcall_this]
undefined4 EA_ResourceMan_DatabasePackedFile_Lock(int *param_1)
{
  undefined4 in_EAX;
  
  if ((char)param_1[3] != '\0') {
    if (param_1[5] != 0) {
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    }
    in_EAX = (**(code **)(*param_1 + 0x80))((void *)(param_1), param_1[0x136]);
    param_1[0x136] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_006bbe80 @ 0x006bbe80 (SporeApp(V2).c:396614) [code_label, regvars]
undefined4 * FUN_006bbe80(void *this, uint param_1, uint param_2, int param_3, size_t param_4, undefined4 *param_5)
{
  extern uint LAB_0120e959();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e959;
  local_c = ExceptionList;
  if ((param_1 & 2) != 0) {
    ExceptionList = &local_c;
    puVar1 = FUN_00925fe0(0x27c,*(int **)((int)this + 0x10),"Resource/PFRecordWrite");
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = PFRecordWriteCtorView_PFRecordWriteCtorView(puVar1,param_2,param_3,param_4,param_5,this);
      ExceptionList = local_c;
      return puVar1;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006bbf10 @ 0x006bbf10 (SporeApp(V2).c:396642) [code_label, regvars]
undefined4 * FUN_006bbf10(void *this, uint param_1, void *param_2, size_t param_3, undefined4 *param_4)
{
  extern uint LAB_0120e959();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e959;
  local_c = ExceptionList;
  if ((param_1 & 2) != 0) {
    ExceptionList = &local_c;
    puVar1 = FUN_00925fe0(0x27c,*(int **)((int)this + 0x10),"Resource/PFRecordWrite");
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_006c0db0(puVar1,param_2,param_3,'\x01',param_4,this);
      ExceptionList = local_c;
      return puVar1;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006bbfa0 @ 0x006bbfa0 (SporeApp(V2).c:396670) [code_label, regvars]
undefined4 * FUN_006bbfa0(void *this, undefined4 param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_0120e989();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00925fe0(0x78,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006c09c0(puVar1,param_2,param_3,this);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006bc020 @ 0x006bc020 (SporeApp(V2).c:396695) [code_label, regvars]
undefined4 * FUN_006bc020(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  extern uint LAB_0120e989();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00925fe0(0x78,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006c0b20(puVar1,param_2,param_3,this);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006bc0a0 @ 0x006bc0a0 (SporeApp(V2).c:396721) [vcall_this]
char FUN_006bc0a0(int *param_1)
{
  char cVar1;
  
  if (param_1[5] == 0) {
    cVar1 = '\0';
    if (param_1[6] != 0) {
      cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), param_1[6],0,0);
      if ((cVar1 == '\0') && (((byte)param_1[5] & 3) == 3)) {
        cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 1,0,0);
        return cVar1;
      }
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}

// FUN_006bc0f0 @ 0x006bc0f0 (SporeApp(V2).c:396744) [vcall_this]
bool FUN_006bc0f0(int *param_1)
{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
  if (cVar1 == '\0') {
    if (param_1[0x136] == 0) {
      iVar2 = (**(code **)(*param_1 + 0x7c))((void *)(param_1), 3);
      param_1[0x136] = iVar2;
    }
    return false;
  }
  cVar1 = (**(code **)(*param_1 + 0x70))((void *)(param_1));
  return cVar1 != '\0';
}

// FUN_006bc130 @ 0x006bc130 (SporeApp(V2).c:396764) [code_label, regvars]
undefined4 * FUN_006bc130(int param_1)
{
  extern uint LAB_0120e9b9();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e9b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00925fe0(0x4c,*(int **)(param_1 + 0x10),"Resource/PFIndexModifiable");
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006bf370(puVar1,*(undefined4 *)(param_1 + 0x10));
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006bc1b0 @ 0x006bc1b0 (SporeApp(V2).c:396789) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_006bc1b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_006bc2a7();
  extern uint LAB_0120cf58();
  undefined4 stack0xffffffe4;
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  LPCRITICAL_SECTION this;
  undefined4 uVar5;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  LPCRITICAL_SECTION p_Stack_14;
#define local_10 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  this = (LPCRITICAL_SECTION)(param_1 + 0x11e);
  ExceptionList = &pvStack_c;
  local_10 = this;
  FUN_009221b0(this,(uint *)&DAT_0140a088);
  local_4 = 0;
  if ((int *)param_1[0x136] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[0x136] + 4))();
    if (cVar2 != '\0') goto LAB_006bc2a7;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x7c))((void *)(param_1), 3);
  if ((int *)param_1[0x136] != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)param_1[0x136] + 0xc))();
    if (iVar4 != 0) {
      uStack_18 = 0;
      cVar2 = (**(code **)(*(int *)param_1[0x136] + 0x38))(&stack0xffffffe4,&uStack_18,iVar4,0);
      if (cVar2 != '\0') {
        uVar5 = 0;
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3), 0,uStack_18,iVar4,0);
        (**(code **)(*(int *)param_1[4] + 0xc))(uVar5,0);
      }
    }
    (**(code **)(*param_1 + 0x80))((void *)(param_1), param_1[0x136]);
    this = p_Stack_14;
  }
  pcVar1 = *(code **)(*param_1 + 0x88);
  param_1[0x136] = (int)piVar3;
  (*pcVar1)((void *)(param_1));
LAB_006bc2a7: ;
  local_4 = 0xffffffff;
  FUN_00922270(this);
  ExceptionList = pvStack_c;
  return;
}
#undef uStack_18
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006bc2d0 @ 0x006bc2d0 (SporeApp(V2).c:396844) [regvars]
uint FUN_006bc2d0(void *this, undefined8 *param_1, uint param_2, uint param_3)
{
  uint in_EAX;
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    uVar2 = FUN_006bfc50((void *)((int)this + 0x550),param_2,param_3);
    *param_1 = uVar2;
    uVar1 = CONCAT31((int3)((ulonglong)uVar2 >> 8),1);
  }
  return uVar1;
}

// FUN_006bc310 @ 0x006bc310 (SporeApp(V2).c:396862)
undefined4 FUN_006bc310(void *this, uint param_1, int param_2, uint param_3, int param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  undefined4 uVar1;
  uint uVar2;
  void *this_00;
  
  uVar2 = 0;
  if (param_1 != 0 || param_2 != 0) {
    uVar2 = param_3;
    if (param_3 != 0 || param_4 != 0) {
      if (((*(byte *)((int)this + 0x544) & 0x10) == 0) || (param_5 != '\0')) {
        this_00 = (void *)((int)this + 0x550);
      }
      else {
        this_00 = (void *)((int)this + 0x578);
      }
      uVar1 = FUN_006bfda0(this_00,param_1,param_2,param_3,param_4);
      *(undefined1 *)((int)this + 0x5a0) = 1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_006bc370 @ 0x006bc370 (SporeApp(V2).c:396890) [regvars, vcall_this]
undefined4 FUN_006bc370(void *this, undefined8 *param_1)
{
  uint in_EAX;
  undefined8 uVar1;
  
  if (*(int *)((int)this + 0x4d8) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x14))((void *)(*(int *)((int)this + 0x4d8)));
    *param_1 = uVar1;
    return CONCAT31((int3)((ulonglong)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_006bc3a0 @ 0x006bc3a0 (SporeApp(V2).c:396906)
undefined4 FUN_006bc3a0(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  *(undefined4 *)((int)this + 0x544) = param_1;
  if (0.0 <= param_2) {
    *(float *)((int)this + 0x548) = param_2;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_006bc3d0 @ 0x006bc3d0 (SporeApp(V2).c:396918)
void FUN_006bc3d0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x4e8) = param_1;
  return;
}

// FUN_006bc3e0 @ 0x006bc3e0 (SporeApp(V2).c:396927)
undefined4 FUN_006bc3e0(void *this, undefined4 param_1, int param_2)
{
  if ((*(char *)((int)this + 0x4e8) != '\0') && (param_2 - 0x32U < 0xf423cf)) {
    return 1;
  }
  return 0;
}

// FUN_006bc410 @ 0x006bc410 (SporeApp(V2).c:396938)
void FUN_006bc410(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013f68c4;
  return;
}

// FUN_006bc5f0 @ 0x006bc5f0 (SporeApp(V2).c:396947) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
char FUN_006bc5f0_ghidra(int *param_1)
{
  extern uint LAB_0120e9e0();
  char cVar1;
  char cVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e9e0;
  pvStack_c = ExceptionList;
  cVar2 = '\x01';
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x11e),(uint *)&DAT_0140a088);
  local_4 = 0;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x12a),(uint *)&DAT_0140a088);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (((param_1[5] != 0) && ((param_1[5] & 2U) != 0)) &&
     (((char)param_1[0x137] != '\0' ||
      (((char)param_1[0x168] != '\0' || ((char)param_1[0x150] != '\0')))))) {
    cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1));
    cVar2 = '\0';
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      cVar2 = '\0';
      if (cVar1 != '\0') {
        cVar2 = FUN_009290c0(param_1 + 0xc);
        if (cVar2 != '\0') {
          FUN_006bff10(param_1 + 0x154,(int)(param_1 + 0x15e));
          (**(code **)(*(int *)param_1[0x136] + 0x3c))();
        }
      }
    }
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x12a));
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x11e));
  ExceptionList = pvStack_c;
  return cVar2;
}

// FUN_006bc6f0 @ 0x006bc6f0 (SporeApp(V2).c:396992) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_006bc6f0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  char cVar1;
  undefined4 uVar2;
  void *unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x478);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  local_4 = 0;
  if (*(int *)((int)this + 0x14) == 0) {
    cVar1 = FUN_006bc0a0(this);
    if (cVar1 == '\0') {
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return 0;
    }
  }
  uVar2 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x1c))((void *)(*(int *)((int)this + 0x4d8)), param_1,param_2);
  local_c = (void *)0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = unaff_ESI;
  return uVar2;
}

// EA_ResourceMan_DatabasePackedFile_VerifyHeaderRecordIntegrity @ 0x006bc7a0 (SporeApp(V2).c:397028) [frame, vcall_this_var]
bool EA_ResourceMan_DatabasePackedFile_VerifyHeaderRecordIntegrity(int *param_1)
{
  GHIDRA_FRAME(0x78);
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
#define local_78 GHIDRA_FARR(undefined1, [12], 0x78)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
  
  uVar3 = FUN_00929900(param_1 + 0xc,0,0,0);
  if ((char)uVar3 != '\0') {
    memset(local_78,0,0x78);
    iVar4 = FUN_00929100(param_1 + 0xc,(int)local_78,0x78);
    if (iVar4 != 0) {
      param_1[0x144] = local_6c;
      param_1[0x145] = local_68;
      param_1[0x146] = local_60;
      param_1[0x148] = local_5c;
      param_1[0x14a] = local_58;
      param_1[0x14c] = local_40;
      param_1[0x14d] = local_3c;
      pcVar1 = *(code **)(*param_1 + 0x6c);
      param_1[0x14e] = local_54;
      param_1[0x14f] = local_50;
      param_1[0x147] = 0;
      param_1[0x149] = 0;
      cVar2 = (*pcVar1)((void *)(param_1), local_78);
      return cVar2 != '\0';
    }
  }
  return false;
}
#undef local_78
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c

// FUN_006bc8e0 @ 0x006bc8e0 (SporeApp(V2).c:397072) [vcall_this_var]
void FUN_006bc8e0(int *param_1)
{
  code *pcVar1;
  char cVar2;
  
  memset(param_1 + 0x144,0,0x30);
  param_1[0x144] = param_1[0x138];
  pcVar1 = *(code **)(*param_1 + 0x68);
  param_1[0x145] = param_1[0x139];
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14e] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14f] = 0;
  *(undefined1 *)(param_1 + 0x150) = 1;
  cVar2 = (*pcVar1)((void *)(param_1));
  if (cVar2 != '\0') {
    FUN_009297a0(param_1 + 0xc,0x78,0);
  }
  return;
}

// FUN_006bc970 @ 0x006bc970 (SporeApp(V2).c:397101) [frame, regvars]
undefined4 FUN_006bc970(int param_1)
{
  GHIDRA_FRAME(0x78);
  void *this;
  uint in_EAX;
  uint uVar1;
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
  
  if ((*(byte *)(param_1 + 0x14) & 2) == 0) {
    return in_EAX & 0xffffff00;
  }
  this = (void *)(param_1 + 0x30);
  uVar1 = FUN_00928f70((int)this);
  if (uVar1 != 0xfffffffe) {
    if (*(char *)(param_1 + 0x540) == '\0') {
LAB_006bca4b: ;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = FUN_00929900(this,0,0,0);
    if ((char)uVar1 != '\0') {
      memset(&local_78,0,0x78);
      local_6c = *(undefined4 *)(param_1 + 0x4e0);
      local_68 = *(undefined4 *)(param_1 + 0x4e4);
      local_58 = *(undefined4 *)(param_1 + 0x528);
      local_54 = *(undefined4 *)(param_1 + 0x538);
      local_40 = *(undefined4 *)(param_1 + 0x530);
      local_50 = *(undefined4 *)(param_1 + 0x53c);
      local_3c = *(undefined4 *)(param_1 + 0x534);
      local_78 = 0x46424244;
      local_74 = 2;
      local_70 = 0;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_44 = 3;
      uVar1 = FUN_00929a70(this,(int)&local_78,0x78);
      if ((char)uVar1 != '\0') {
        *(undefined1 *)(param_1 + 0x540) = 0;
        goto LAB_006bca4b;
      }
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_44
#undef local_40
#undef local_3c

// FUN_006bca70 @ 0x006bca70 (SporeApp(V2).c:397161) [vcall_this]
void FUN_006bca70(int param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_00928fc0((int *)(param_1 + 0x30));
  (**(code **)(**(int **)(param_1 + 0x4d8) + 0x40))((void *)(*(int *)(param_1 + 0x4d8)), 0,0,lVar1);
  return;
}

// FUN_006bca90 @ 0x006bca90 (SporeApp(V2).c:397173) [code_label, regvars]
bool FUN_006bca90(void *this, int param_1, uint param_2, int param_3, uint param_4)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x4a8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  local_4 = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = FUN_00929900((void *)((int)this + 0x30),param_2,param_3,0);
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_00929100((void *)((int)this + 0x30),param_1,param_4);
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return iVar2 != -1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return false;
}

// FUN_006bcb50 @ 0x006bcb50 (SporeApp(V2).c:397208) [code_label, regvars]
uint FUN_006bcb50(void *this, int param_1, uint param_2, int param_3, uint param_4)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  LONG LVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x4a8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  local_4 = 0;
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    uVar1 = FUN_00929900((void *)((int)this + 0x30),param_2,param_3,0);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00929a70((void *)((int)this + 0x30),param_1,param_4);
      local_4 = 0xffffffff;
      LVar2 = FUN_00922270(this_00);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)LVar2 >> 8),(char)uVar1);
    }
  }
  local_4 = 0xffffffff;
  uVar3 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}

// FUN_006bcc10 @ 0x006bcc10 (SporeApp(V2).c:397244) [code_label, regvars]
undefined4 FUN_006bcc10(undefined4 param_1, ushort *param_2, int param_3, uint param_4, byte *param_5)
{
  extern uint LAB_006bcc9a();
  extern uint LAB_0120e9f8();
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e9f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  bVar1 = FUN_0092cad0(param_2);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    uVar2 = FUN_0092ca60(param_2,param_3,(byte *)0x0,0);
    if (uVar2 == param_4) {
      uVar3 = uVar2;
      if ((param_3 != 0) && (uVar2 != 0)) {
        uVar3 = FUN_0092ca60(param_2,param_3,param_5,param_4);
        uVar2 = 0;
        if (uVar3 == 0) goto LAB_006bcc9a;
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
LAB_006bcc9a: ;
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}

// FUN_006bccb0 @ 0x006bccb0 (SporeApp(V2).c:397281) [ci_lift, regvars, vcall_this]
undefined1 FUN_006bccb0_ghidra(void *this, undefined4 param_1, uint param_2, byte *param_3, uint param_4)
{
  bool bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  
  uVar4 = 0;
  if (param_2 != 0 || param_3 != (byte *)0x0) {
    puVar2 = (ushort *)(**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)), param_4,"Resource/Raw",0);
    if (puVar2 != (ushort *)0x0) {
      bVar1 = FUN_006bca90(this,(int)puVar2,unaff_EBX,unaff_retaddr,param_4);
      uVar4 = 0;
      if (bVar1) {
        uVar3 = FUN_006bcc10(unaff_EDI,puVar2,param_4,param_2,param_3);
        uVar4 = (undefined1)uVar3;
      }
      (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), puVar2,0);
    }
    return uVar4;
  }
  return uVar4;
}

// FUN_006bcd30 @ 0x006bcd30 (SporeApp(V2).c:397312) [regvars, vcall_this]
uint FUN_006bcd30(int *param_1)
{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_1[5] != 0) {
    iVar1 = param_1[0x141];
    while (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), *(undefined4 *)(param_1[0x13e] + 0x1c));
      iVar1 = param_1[0x141];
    }
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2;
}

// FUN_006bcd70 @ 0x006bcd70 (SporeApp(V2).c:397333) [code_label, frame, regvars, vcall_this]
undefined1 FUN_006bcd70(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120ead8();
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
#define local_29 GHIDRA_FVAR(undefined1, 0x29)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define cStack_12 GHIDRA_FVAR(char, 0x12)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ead8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x478),(uint *)&DAT_0140a088);
  local_4 = 0;
  local_29 = 0;
  if ((((*(uint *)((int)this + 0x14) & 2) != 0) &&
      (((*(uint *)((int)this + 0x14) != 0 || (cVar2 = FUN_006bc0a0(this), cVar2 != '\0')) &&
       (puVar1 = param_1, iVar3 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x28))((void *)(*(int *)((int)this + 0x4d8)), param_1),
       iVar3 != 0)))) &&
     (piVar4 = (int *)FUN_00a21dc0((void *)((int)this + 0x4f0),(int *)&param_1,puVar1),
     *piVar4 == (int)this + 0x4f4)) {
    (**(code **)(*(int *)this + 0x84))((void *)(this));
    uStack_14 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    cStack_12 = '\0';
    cVar2 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x30))((void *)(*(int *)((int)this + 0x4d8)), puVar1,&uStack_24);
    if (cVar2 != '\0') {
      FUN_006bc310(this,uStack_24,iStack_20,uStack_1c,0,cStack_12 == '\0');
      *(undefined1 *)((int)this + 0x4dc) = 1;
      local_29 = 1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x478));
  ExceptionList = pvStack_c;
  return local_29;
}
#undef local_29
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef cStack_12
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006bcea0 @ 0x006bcea0 (SporeApp(V2).c:397386) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_006bcea0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe8;
  undefined4 in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int unaff_ESI;
  uint unaff_EDI;
  undefined4 *puVar3;
  undefined1 uVar4;
#define cStack_21 GHIDRA_FVAR(char, 0x21)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  if (*(uint *)((int)param_1 + 0x14) == 0) {
    return uVar2;
  }
  if ((*(uint *)((int)param_1 + 0x14) & 2) == 0) {
    return uVar2;
  }
  if (*(char *)((int)param_1 + 0x4dc) == '\0') {
    return uVar2;
  }
  uVar1 = (**(code **)(**(int **)((int)param_1 + 0x4d8) + 0xc))((void *)(*(int *)((int)param_1 + 0x4d8)));
  puVar3 = &uStack_10;
  auStack_c[0] = 0;
  uStack_10 = 0;
  uVar2 = (**(code **)(**(int **)((int)param_1 + 0x4d8) + 0x38))((void *)(*(int *)((int)param_1 + 0x4d8)), auStack_c,puVar3,uVar1);
  uVar4 = (undefined1)((uint)puVar3 >> 0x18);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar2 = *(uint *)((int)param_1 + 0x53c);
  *(undefined1 *)((int)param_1 + 0x540) = 1;
  if (unaff_EDI == 0) {
    uVar1 = FUN_006bc310(param_1,*(uint *)((int)param_1 + 0x530),*(int *)((int)param_1 + 0x534),
                         uVar2,0,'\0');
    cStack_21 = (char)uVar1;
LAB_006bd025: ;
    *(undefined4 *)((int)param_1 + 0x53c) = 0;
    *(undefined4 *)((int)param_1 + 0x534) = 0;
    *(undefined4 *)((int)param_1 + 0x530) = 0;
    *(undefined4 *)((int)param_1 + 0x538) = 0;
LAB_006bd03d: ;
    if (cStack_21 == '\0') goto LAB_006bd049;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x538) = uVar1;
    *(uint *)((int)param_1 + 0x53c) = unaff_EDI;
    if ((unaff_EDI != uVar2) || ((*(byte *)((int)param_1 + 0x544) & 0x10) != 0)) {
      uVar1 = FUN_006bc310(param_1,*(uint *)((int)param_1 + 0x530),*(int *)((int)param_1 + 0x534),
                           uVar2,0,'\0');
      if ((char)uVar1 == '\0') goto LAB_006bd049;
      *(undefined4 *)((int)param_1 + 0x530) = 0;
      *(undefined4 *)((int)param_1 + 0x534) = 0;
      uVar1 = FUN_006bc2d0(param_1,(undefined8 *)&stack0xffffffe8,*(uint *)((int)param_1 + 0x53c),0)
      ;
      *(undefined4 *)((int)param_1 + 0x530) = 0;
      *(undefined4 *)((int)param_1 + 0x534) = 0;
      if ((char)uVar1 == '\0') {
        *(undefined4 *)((int)param_1 + 0x538) = 0;
        *(undefined4 *)((int)param_1 + 0x530) = 0;
        *(undefined4 *)((int)param_1 + 0x534) = 0;
        *(undefined4 *)((int)param_1 + 0x53c) = 0;
        goto LAB_006bd049;
      }
    }
    uVar2 = FUN_006bcb50(param_1,unaff_ESI,*(uint *)((int)param_1 + 0x530),
                         *(int *)((int)param_1 + 0x534),unaff_EDI);
    if ((char)uVar2 == '\0') {
      cStack_21 = '\0';
      if (*(uint *)((int)param_1 + 0x530) != 0 || *(int *)((int)param_1 + 0x534) != 0) {
        FUN_006bc310(param_1,*(uint *)((int)param_1 + 0x530),*(int *)((int)param_1 + 0x534),
                     *(uint *)((int)param_1 + 0x53c),0,'\0');
        goto LAB_006bd025;
      }
      goto LAB_006bd03d;
    }
  }
  *(undefined1 *)((int)param_1 + 0x4dc) = 0;
LAB_006bd049: ;
  uVar1 = (**(code **)(**(int **)((int)param_1 + 0x10) + 0xc))((void *)(*(int *)((int)param_1 + 0x10)), unaff_ESI,0);
  return CONCAT31((int3)((uint)uVar1 >> 8),uVar4);
}
#undef cStack_21
#undef uStack_10
#undef auStack_c

// FUN_006bd070 @ 0x006bd070 (SporeApp(V2).c:397474) [ci_lift, reloc_const, vcall_this]
void FUN_006bd070_ghidra(void *param_1)
{
  void *this;
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  lVar3 = FUN_00928fc0((int *)((int)param_1 + 0x30));
  this = (void *)((int)param_1 + 0x550);
  uVar4 = (undefined4)lVar3;
  uVar5 = (undefined4)((ulonglong)lVar3 >> 0x20);
  FUN_006bef70(this,uVar4,uVar5);
  FUN_006bef70((void *)((int)param_1 + 0x578),uVar4,uVar5);
  if ((*(byte *)((int)param_1 + 0x544) & 2) != 0) {
    FUN_006bef70(this,0,0);
    FUN_006bff90(this,0,0,(int *)0x78,0);
    if ((*(byte *)((int)param_1 + 0x544) & 8) != 0) {
      FUN_006bcb50(param_1,((int)GIMG(0x140a08c)),0,0,4);
      *(undefined1 *)((int)param_1 + 0x540) = 1;
      *(undefined1 *)((int)param_1 + 0x4dc) = 1;
      return;
    }
    uVar2 = FUN_006bff90(this,*(uint *)((int)param_1 + 0x530),*(uint *)((int)param_1 + 0x534),
                         *(int **)((int)param_1 + 0x53c),0);
    if (((char)uVar2 != '\0') &&
       (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x4d8) + 0x24))((void *)(*(int *)((int)param_1 + 0x4d8)), this,0x78,0,lVar3),
       cVar1 != '\0')) {
      return;
    }
    FUN_006bef70(this,uVar4,uVar5);
    FUN_006bef70((void *)((int)param_1 + 0x578),uVar4,uVar5);
    *(uint *)((int)param_1 + 0x544) = *(uint *)((int)param_1 + 0x544) & 0xfffffffd;
  }
  return;
}

// FUN_006bd2f0 @ 0x006bd2f0 (SporeApp(V2).c:397583)
void FUN_006bd2f0(void *param_1)
{
  sym_1_DoNukeSubtree_054e60(param_1,*(undefined4 **)((int)param_1 + 0xc));
  return;
}

// FUN_006bd300 @ 0x006bd300 (SporeApp(V2).c:397592) [code_label, regvars, vcall_this]
void FUN_006bd300(int *param_1)
{
  extern uint LAB_0120ea94();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ea94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_0140a138;
  param_1[1] = (int)&PTR_FUN_0140a124;
  local_4 = 7;
  if ((char)param_1[3] != '\0') {
    if (param_1[5] != 0) {
      FUN_006bd640(param_1);
    }
    (**(code **)(*param_1 + 0x80))((void *)(param_1), param_1[0x136]);
    param_1[0x136] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_006bef60((int)(param_1 + 0x15e));
  GHIDRA_PART(uchar, local_4, 0) = 5;
  FUN_006bef60((int)(param_1 + 0x154));
  GHIDRA_PART(uchar, local_4, 0) = 4;
  sym_1_DoNukeSubtree_054e60(param_1 + 0x13c,(undefined4 *)param_1[0x13f]);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x12a));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x11e));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00929450(param_1 + 0xc);
  iVar1 = param_1[8];
  if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = (int)&PTR_purecall_013eb938;
  *param_1 = (int)&PTR_FUN_013effb8;
  ExceptionList = local_c;
  return;
}

// FUN_006bd430 @ 0x006bd430 (SporeApp(V2).c:397638) [vcall_this]
char FUN_006bd430(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  char cVar2;
  
  if (*(uint *)((int)this + 0x14) == 0) {
    cVar2 = '\x01';
  }
  else {
    if ((*(uint *)((int)this + 0x14) & 2) == 0) {
      cVar2 = '\x01';
    }
    else {
      uVar1 = FUN_006bcd30(this);
      cVar2 = (char)uVar1;
      if ((param_1 != '\0') && (cVar2 != '\0')) {
        (**(code **)(*(int *)this + 0x24))((void *)(this));
        FUN_00929290((int *)((int)this + 0x30));
        *(undefined4 *)((int)this + 0x14) = 0;
        goto LAB_006bd480;
      }
    }
    FUN_00929290((int *)((int)this + 0x30));
    *(undefined4 *)((int)this + 0x14) = 0;
  }
LAB_006bd480: ;
  (**(code **)(*(int *)this + 0x80))((void *)(this), *(undefined4 *)((int)this + 0x4d8));
  *(undefined4 *)((int)this + 0x4d8) = 0;
  FUN_006bef70((void *)((int)this + 0x550),0,0);
  FUN_006bef70((void *)((int)this + 0x578),0,0);
  return cVar2;
}

// FUN_006bd4d0 @ 0x006bd4d0 (SporeApp(V2).c:397674) [code_label, regvars]
int FUN_006bd4d0(void *this, uint *param_1)
{
  extern uint LAB_0120cf58();
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x478),(uint *)&DAT_0140a088);
  puVar1 = param_1;
  iVar4 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    puVar2 = (undefined4 *)FUN_00a21dc0((void *)((int)this + 0x4f0),(int *)&param_1,param_1);
    for (piVar3 = (int *)*puVar2;
        (((piVar3 != (int *)((int)this + 0x4f4) && (piVar3[4] == *puVar1)) &&
         (piVar3[5] == puVar1[1])) && (piVar3[6] == puVar1[2])); piVar3 = eastl_RBTreeIncrement(piVar3)) {
      iVar4 = iVar4 + 1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x478));
  ExceptionList = local_c;
  return iVar4;
}

// FUN_006bd620 @ 0x006bd620 (SporeApp(V2).c:397745)
int * FUN_006bd620(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006bd300(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006bd640 @ 0x006bd640 (SporeApp(V2).c:397757)
void FUN_006bd640(void *param_1)
{
  FUN_006bd430(param_1,'\x01');
  return;
}

// FUN_006bd690 @ 0x006bd690 (SporeApp(V2).c:397770) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_006bd690_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_006bdc1c();
  extern uint LAB_0120eabb();
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff70;
  LPCRITICAL_SECTION this_00;
  bool bVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 *unaff_ESI;
  longlong lVar11;
#define cStack_8a GHIDRA_FVAR(char, 0x8a)
#define uStack_81 GHIDRA_FVAR(undefined1, 0x81)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
  LPCRITICAL_SECTION p_Stack_64;
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined2, 0x50)
#define uStack_4e GHIDRA_FVAR(undefined1, 0x4e)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined2, 0x34)
#define uStack_32 GHIDRA_FVAR(undefined1, 0x32)
#define auStack_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define uStack_12 GHIDRA_FVAR(undefined1, 0x12)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120eabb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar4 = (uint *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_78 = *puVar4;
  uStack_74 = puVar4[1];
  uStack_70 = puVar4[2];
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x478);
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  uStack_4 = 0;
  if (*(int *)((int)this + 0x14) == 0) {
    uStack_4 = 0xffffffff;
    FUN_00922270(this_00);
    ExceptionList = pvStack_c;
    return 0;
  }
  piStack_68 = (int *)((int)this + 0x4f0);
  FUN_00a21dc0(piStack_68,(int *)&piStack_7c,&uStack_78);
  piStack_48 = (int *)((int)this + 0x4f4);
  piVar5 = piStack_7c;
  if (piStack_7c != piStack_48) {
    do {
      if (((piVar5[4] != uStack_78) || (piVar5[5] != uStack_74)) || (piVar5[6] != uStack_70)) break;
      if ((int *)piVar5[7] == param_1) {
        if (param_1[2] == 0x6492fe5) {
          if ((*(byte *)((int)this + 0x14) & 2) == 0) break;
          (**(code **)(*(int *)this + 0x84))((void *)(this));
          piVar6 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          uVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
          if (uVar7 != 0) {
            uStack_4 = 0xffffffff;
            FUN_00922270(this_00);
            uVar7 = (**(code **)(param_1[8] + 0x1c))((void *)(param_1 + 8));
            piStack_7c = (int *)0x0;
            uStack_6c = 0;
            if ((*(char *)((int)this + 0x4e8) != '\0') && (uVar7 - 0x32 < 0xf423cf)) {
              iVar8 = (**(code **)(**(int **)((int)this + 0x10) + 8))
                                ((void *)(*(int *)((int)this + 0x10)), uVar7 + 0x10,"Resource/RecordData",0);
              *(undefined1 *)(iVar8 + 1 + uVar7) = 0;
              *(undefined1 *)(iVar8 + uVar7) = 0;
              cVar3 = (**(code **)(param_1[8] + 0x28))((void *)(param_1 + 8), 0,0);
              if ((cVar3 != '\0') &&
                 ((uVar9 = (**(code **)(param_1[8] + 0x30))((void *)(param_1 + 8), unaff_ESI,uVar7), uVar7 == uVar9 &&
                  (uVar10 = FUN_006bd580(this,unaff_ESI,uVar7,(int *)&stack0xffffff64,
                                         (uint *)&stack0xffffff70,(undefined2 *)&uStack_80),
                  (char)uVar10 == '\0')))) {
                uStack_80 = 0;
              }
              (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), unaff_ESI,0);
            }
            uStack_40 = 0;
            p_Stack_64 = (LPCRITICAL_SECTION)((int)this + 0x478);
            uStack_80 = uVar7;
            FUN_009221b0(p_Stack_64,(uint *)&DAT_0140a088);
            uStack_4 = 1;
            bVar1 = false;
            lVar11 = (ulonglong)uStack_40 << 0x20;
            if ((*(uint *)((int)this + 0x14) != 0) &&
               (lVar11 = (ulonglong)uStack_40 << 0x20, (*(uint *)((int)this + 0x14) & 2) != 0)) {
              lVar11 = FUN_006bfc50((void *)((int)this + 0x550),uStack_80,0);
              bVar1 = true;
            }
            uStack_40 = (uint)((ulonglong)lVar11 >> 0x20);
            uVar9 = (uint)lVar11;
            uStack_4 = 0xffffffff;
            FUN_00922270(p_Stack_64);
            iStack_20 = uStack_40;
            uStack_1c = uStack_80;
            uStack_14 = (undefined2)uStack_6c;
            uStack_12 = 0;
            uStack_24 = uVar9;
            uStack_18 = uVar7;
            if (bVar1) {
              uVar7 = FUN_006c05a0(param_1,uVar9,uStack_40,uVar7);
              cStack_8a = (char)uVar7;
            }
            else {
              uStack_12 = 0;
              cStack_8a = '\0';
              bVar1 = false;
            }
            p_Stack_64 = (LPCRITICAL_SECTION)((int)this + 0x478);
            uStack_81 = 0;
            FUN_009221b0(p_Stack_64,(uint *)&DAT_0140a088);
            uStack_4 = 2;
            if (cStack_8a == '\0') {
              if (((bVar1) && (uVar9 != 0 || uStack_40 != 0)) && (uStack_80 != 0)) {
                FUN_006bfda0((void *)((int)this + 0x550),uVar9,uStack_40,uStack_80,0);
                *(undefined1 *)((int)this + 0x5a0) = 1;
              }
            }
            else {
              uStack_50 = 0;
              uStack_4e = 0;
              uStack_60 = 0;
              uStack_5c = 0;
              uStack_58 = 0;
              uStack_54 = 0;
              cVar3 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x30))((void *)(*(int *)((int)this + 0x4d8)), &uStack_78,&uStack_60);
              if (cVar3 != '\0') {
                FUN_006bc310(this,(uint)piStack_68,(int)p_Stack_64,uStack_60,0,
                             GHIDRA_PART(uchar, uStack_58, 2) == '\0');
              }
              (**(code **)(**(int **)((int)this + 0x4d8) + 0x2c))((void *)(*(int *)((int)this + 0x4d8)), &uStack_80,auStack_2c);
              *(undefined1 *)((int)this + 0x4dc) = 1;
              uStack_81 = 1;
            }
            piVar6 = piStack_68;
            FUN_00a21dc0(piStack_68,(int *)&piStack_68,&uStack_78);
            piVar2 = piStack_48;
            piVar5 = piStack_68;
            goto joined_r0x006bdbb3;
          }
          uStack_50 = 0;
          uStack_4e = 0;
          uStack_60 = uVar7;
          uStack_5c = uVar7;
          uStack_58 = uVar7;
          uStack_54 = uVar7;
          cVar3 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x30))((void *)(*(int *)((int)this + 0x4d8)), &uStack_78,&uStack_60);
          if (cVar3 != '\0') {
            FUN_006bc310(this,(uint)piStack_68,(int)p_Stack_64,uStack_60,0,GHIDRA_PART(uchar, uStack_58, 2) == '\0');
          }
          uStack_34 = 0;
          uStack_32 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          (**(code **)(**(int **)((int)this + 0x4d8) + 0x2c))((void *)(*(int *)((int)this + 0x4d8)), &uStack_80,&uStack_44);
          *(undefined1 *)((int)this + 0x4dc) = 1;
          (**(code **)(*param_1 + 0x28))((void *)(param_1));
          (**(code **)(*param_1 + 8))((void *)(param_1));
          *(int *)((int)this + 0x504) = *(int *)((int)this + 0x504) + -1;
          eastl_RBTreeIncrement(piVar5);
          RBTreeErase(piVar5,(int *)((int)this + 0x4f4));
          iVar8 = **(int **)((int)this + 0x508);
        }
        else {
          (**(code **)(*param_1 + 0x28))((void *)(param_1));
          (**(code **)(*param_1 + 8))((void *)(param_1));
          *(int *)((int)this + 0x504) = *(int *)((int)this + 0x504) + -1;
          eastl_RBTreeIncrement(piVar5);
          RBTreeErase(piVar5,(int *)((int)this + 0x4f4));
          iVar8 = **(int **)((int)this + 0x508);
        }
        (**(code **)(iVar8 + 0xc))(piVar5,0x20);
        uStack_4 = 0xffffffff;
        FUN_00922270(this_00);
        ExceptionList = pvStack_c;
        return 1;
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != piStack_48);
  }
  uStack_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = pvStack_c;
  return 0;
joined_r0x006bdbb3: ;
  if (((piVar5 == piVar2) || (piVar5[4] != uStack_78)) ||
     ((piVar5[5] != uStack_74 || (piVar5[6] != uStack_70)))) goto LAB_006bdc1c;
  if ((int *)piVar5[7] == param_1) {
    piVar6[5] = piVar6[5] + -1;
    eastl_RBTreeIncrement(piVar5);
    RBTreeErase(piVar5,piVar6 + 1);
    (**(code **)(*(int *)piVar6[6] + 0xc))(piVar5,0x20);
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
    (**(code **)(*param_1 + 8))((void *)(param_1));
LAB_006bdc1c: ;
    uStack_4 = 0xffffffff;
    FUN_00922270(p_Stack_64);
    ExceptionList = pvStack_c;
    return uStack_81;
  }
  piVar5 = eastl_RBTreeIncrement(piVar5);
  goto joined_r0x006bdbb3;
}
#undef cStack_8a
#undef uStack_81
#undef uStack_80
#undef piStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef piStack_68
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4e
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_32
#undef auStack_2c
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_12
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006bdc50 @ 0x006bdc50 (SporeApp(V2).c:398002) [code_label, regvars]
undefined4 * FUN_006bdc50(void *this, short *param_1, int param_2)
{
  extern uint LAB_0120ea94();
  int iVar1;
  short sVar2;
  short *psVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ea94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140a138;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0140a124;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 1;
  *(undefined4 *)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x28) = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00929220((void *)((int)this + 0x30),(LPCWSTR)0x0);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_0Mutex((void *)((int)this + 0x478),(char *)0x0,'\x01');
  GHIDRA_PART(uchar, local_4, 0) = 3;
  sym_0Mutex((void *)((int)this + 0x4a8),(char *)0x0,'\x01');
  *(undefined4 *)((int)this + 0x4d8) = 0;
  *(undefined1 *)((int)this + 0x4dc) = 0;
  *(undefined4 *)((int)this + 0x4e0) = 0;
  *(undefined4 *)((int)this + 0x4e4) = 0;
  *(undefined1 *)((int)this + 0x4e8) = 1;
  builtin_strncpy((char *)((int)this + 0x4ec),"33s?",4);
  *(undefined4 *)((int)this + 0x4f8) = 0;
  iVar1 = (int)this + 0x4f4;
  *(undefined4 *)((int)this + 0x4fc) = 0;
  *(undefined4 *)((int)this + 0x500) = 0;
  *(undefined4 *)((int)this + 0x508) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x50c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x4f8) = iVar1;
  *(undefined4 *)((int)this + 0x4fc) = 0;
  *(undefined1 *)((int)this + 0x500) = 0;
  *(undefined4 *)((int)this + 0x504) = 0;
  GHIDRA_PART(uchar, local_4, 0) = 5;
  memset((void *)((int)this + 0x510),0,0x30);
  *(undefined1 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0x12;
  *(undefined4 *)((int)this + 0x548) = 0x3e19999a;
  FUN_006bf5a0((undefined4 *)((int)this + 0x550));
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_006bf5a0((undefined4 *)((int)this + 0x578));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
  *(undefined1 *)((int)this + 0x5a0) = 0;
  *(undefined1 *)((int)this + 0x5a1) = 0;
  *(undefined4 *)((int)this + 0x5a4) = 0;
  FUN_00928e10((int)this + 0x30);
  if ((param_1 != (short *)0x0) && (*(int *)((int)this + 0x14) == 0)) {
    sVar2 = *param_1;
    psVar3 = param_1;
    while (sVar2 != 0) {
      psVar3 = psVar3 + 1;
      sVar2 = *psVar3;
    }
    FUN_00423650((undefined4 *)((int)this + 0x20),param_1,
                 param_1 + ((int)psVar3 - (int)param_1 >> 1));
  }
  ExceptionList = local_c;
  return this;
}

// FUN_006be350 @ 0x006be350 (SporeApp(V2).c:398092) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_006be350_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_006be498();
  extern uint LAB_006be4e2();
  extern uint LAB_0120eb20();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb0;
  void *this_00;
  uint *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  LPCRITICAL_SECTION unaff_EBP;
  int unaff_ESI;
  uint unaff_EDI;
  LPCRITICAL_SECTION p_Var6;
  uint *puVar7;
  void *this_01;
#define pvStack_28 GHIDRA_FVAR(void *, 0x28)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eb20;
  local_c = ExceptionList;
  p_Var6 = (LPCRITICAL_SECTION)((int)this + 0x478);
  ExceptionList = &local_c;
  FUN_009221b0(p_Var6,(uint *)&DAT_0140a088);
  local_4 = 0;
  if (((*(uint *)((int)this + 0x14) & 2) == 0) ||
     ((*(uint *)((int)this + 0x14) == 0 && (cVar2 = FUN_006bc0a0(this), cVar2 == '\0')))) {
    local_4 = 0xffffffff;
    FUN_00922270(p_Var6);
    ExceptionList = local_c;
    return 0;
  }
  puVar1 = param_1;
  this_00 = (void *)((int)this + 0x4f0);
  piVar3 = (int *)FUN_00a21dc0(this_00,(int *)&param_1,param_1);
  if (*piVar3 != (int)this + 0x4f4) {
    local_4 = 0xffffffff;
    FUN_00922270(p_Var6);
    ExceptionList = local_c;
    return 0;
  }
  p_Var6 = (LPCRITICAL_SECTION)0x0;
  puVar7 = puVar1;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x58))((void *)(this), 2,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  uStack_10 = uStack_10 & 0xffffff00;
  FUN_008d9f20(this_00,(int)&uStack_10,(uint *)&stack0xffffffb0);
  (**(code **)(*(int *)this + 0x84))((void *)(this));
  if (puStack_8 == (undefined1 *)0x0) {
LAB_006be498: ;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),1);
  }
  else {
    uVar4 = FUN_006bc2d0(this,(undefined8 *)&stack0xffffffa8,(uint)puStack_8,0);
    uStack_10 = uStack_10 & 0xffffff00;
    if ((char)uVar4 != '\0') goto LAB_006be498;
  }
  FUN_00922270(unaff_EBP);
  if ((char)uStack_10 != '\0') {
    if (puStack_8 != (undefined1 *)0x0) {
      uVar5 = FUN_006bcb50(this,(int)local_c,unaff_EDI,unaff_ESI,(uint)puStack_8);
      puVar7 = (uint *)((uint)puVar7 & 0xffffff);
      if ((char)uVar5 == '\0') goto LAB_006be4e2;
    }
    puVar7 = (uint *)CONCAT13(1,(int3)puVar7);
  }
LAB_006be4e2: ;
  this_01 = (void *)((int)this + 0x478);
  FUN_009221b0(this_01,(uint *)&DAT_0140a088);
  FUN_00a21dc0(this_00,(int *)&local_c,puVar1);
  *(int *)((int)this + 0x504) = *(int *)((int)this + 0x504) + -1;
  eastl_RBTreeIncrement(local_c);
  RBTreeErase(local_c,(int *)((int)this + 0x4f4));
  (**(code **)(**(int **)((int)this + 0x508) + 0xc))((void *)(*(int *)((int)this + 0x508)), local_c,0x20);
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  if (uStack_10 != 0) {
    FUN_006bc310(this,(uint)puVar7,(int)this_01,uStack_10,0,'\x01');
  }
  FUN_00922270(p_Var6);
  ExceptionList = pvStack_28;
  return 0;
}
#undef pvStack_28
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006be640 @ 0x006be640 (SporeApp(V2).c:398180) [vcall_this]
void FUN_006be640(void *this, int param_1, uint param_2)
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
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar2,0x30);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_006be690 @ 0x006be690 (SporeApp(V2).c:398205)
void FUN_006be690(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      iVar1 = *piVar3;
      for (piVar4 = piVar3; piVar4 != param_1; piVar4 = piVar4 + -1) {
        iVar2 = piVar4[-1];
        if ((*(uint *)(iVar2 + 0x14) < *(uint *)(iVar1 + 0x14)) ||
           ((*(uint *)(iVar2 + 0x14) <= *(uint *)(iVar1 + 0x14) &&
            (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar1 + 0x10))))) break;
        *piVar4 = iVar2;
      }
      *piVar4 = iVar1;
    }
  }
  return;
}

// FUN_006be6e0 @ 0x006be6e0 (SporeApp(V2).c:398232)
void FUN_006be6e0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    piVar3 = param_1;
    piVar4 = param_1;
    while( true ) {
      piVar4 = piVar4 + -1;
      iVar2 = *piVar4;
      if ((*(uint *)(iVar2 + 0x14) < *(uint *)(iVar1 + 0x14)) ||
         ((*(uint *)(iVar2 + 0x14) <= *(uint *)(iVar1 + 0x14) &&
          (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar1 + 0x10))))) break;
      *piVar3 = iVar2;
      piVar3 = piVar3 + -1;
    }
    *piVar3 = iVar1;
  }
  return;
}

// FUN_006be730 @ 0x006be730 (SporeApp(V2).c:398260)
int * FUN_006be730(int *param_1, int *param_2, int *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(*param_1 + 0x10);
  uVar2 = *(uint *)(*param_1 + 0x14);
  uVar3 = *(uint *)(*param_2 + 0x10);
  uVar4 = *(uint *)(*param_2 + 0x14);
  if ((uVar4 < uVar2) || ((uVar4 <= uVar2 && (uVar3 <= uVar1)))) {
    uVar5 = *(uint *)(*param_3 + 0x10);
    uVar6 = *(uint *)(*param_3 + 0x14);
    if ((uVar6 < uVar2) || ((uVar6 <= uVar2 && (uVar5 <= uVar1)))) {
      if (uVar4 <= uVar6) {
        if (uVar4 < uVar6) {
          return param_3;
        }
        if (uVar3 < uVar5) {
          return param_3;
        }
      }
      return param_2;
    }
  }
  else {
    uVar5 = *(uint *)(*param_3 + 0x10);
    uVar6 = *(uint *)(*param_3 + 0x14);
    if ((uVar4 <= uVar6) && ((uVar4 < uVar6 || (uVar3 < uVar5)))) {
      return param_2;
    }
    if ((uVar2 <= uVar6) && ((uVar2 < uVar6 || (uVar1 < uVar5)))) {
      return param_3;
    }
  }
  return param_1;
}

// FUN_006be7c0 @ 0x006be7c0 (SporeApp(V2).c:398304)
void FUN_006be7c0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  while( true ) {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(param_4 + 0x14) < *(uint *)(iVar1 + 0x14)) break;
    if (((*(uint *)(param_4 + 0x14) <= *(uint *)(iVar1 + 0x14)) &&
        (*(uint *)(param_4 + 0x10) <= *(uint *)(iVar1 + 0x10))) ||
       (*(int *)(param_1 + param_3 * 4) = iVar1, param_3 = iVar2, iVar2 <= param_2)) break;
  }
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_006be820 @ 0x006be820 (SporeApp(V2).c:398328) [vcall_this]
int * FUN_006be820(void *this, int *param_1, int param_2, int *param_3)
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
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), param_2,0x30);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_006be890 @ 0x006be890 (SporeApp(V2).c:398359)
void FUN_006be890(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar1[5] < param_2[1]) ||
         (((uint)puVar1[5] <= param_2[1] && ((uint)puVar1[4] <= *param_2)))) {
        puVar2 = (undefined4 *)*puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[1];
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar3;
  return;
}

// FUN_006be8d0 @ 0x006be8d0 (SporeApp(V2).c:398387) [ci_lift, regvars, vcall_this]
void FUN_006be8d0_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % unaff_EBP;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[10];
        puVar1[10] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_006be980 @ 0x006be980 (SporeApp(V2).c:398428) [ci_lift]
void FUN_006be980_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  while( true ) {
    iVar5 = param_4 * 2;
    iVar6 = iVar5 + 2;
    if (param_3 <= iVar6) break;
    iVar2 = *(int *)(param_1 + iVar6 * 4);
    iVar3 = *(int *)(param_1 + -4 + iVar6 * 4);
    uVar4 = *(uint *)(iVar2 + 0x14);
    uVar1 = *(uint *)(iVar3 + 0x14);
    if ((uVar4 <= uVar1) && ((uVar4 < uVar1 || (*(uint *)(iVar2 + 0x10) < *(uint *)(iVar3 + 0x10))))
       ) {
      iVar6 = iVar5 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar6 * 4);
    param_4 = iVar6;
  }
  if (iVar6 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar6 * 4);
    param_4 = iVar5 + 1;
  }
  FUN_006be7c0(param_1,param_2,param_4,param_5);
  return;
}

// FUN_006bea00 @ 0x006bea00 (SporeApp(V2).c:398463) [ci_lift]
void FUN_006bea00_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_006be980(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_006bea40 @ 0x006bea40 (SporeApp(V2).c:398484) [ci_lift]
void FUN_006bea40_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_006be980((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_006bea90 @ 0x006bea90 (SporeApp(V2).c:398507)
void FUN_006bea90(int param_1)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0x2c);
  iVar6 = *piVar7;
  uVar2 = 0;
  uVar4 = 0;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  while (iVar6 != *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4)) {
    uVar5 = *(uint *)(iVar6 + 0x18) + *(uint *)(iVar6 + 0x10);
    uVar3 = *(int *)(iVar6 + 0x14) + (uint)CARRY4(*(uint *)(iVar6 + 0x18),*(uint *)(iVar6 + 0x10));
    if ((uVar4 <= uVar3) && ((uVar4 < uVar3 || (uVar2 < uVar5)))) {
      uVar2 = uVar5;
      uVar4 = uVar3;
    }
    iVar6 = *(int *)(iVar6 + 0x28);
    while (iVar6 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar1;
    }
  }
  return;
}

// FUN_006beb00 @ 0x006beb00 (SporeApp(V2).c:398550)
void FUN_006beb00(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x2c);
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    iVar2 = *piVar3;
  }
  while (iVar2 != *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4)) {
    iVar2 = *(int *)(iVar2 + 0x28);
    while (iVar2 == 0) {
      piVar1 = piVar3 + 1;
      piVar3 = piVar3 + 1;
      iVar2 = *piVar1;
    }
  }
  return;
}

// EA_ResourceMan_PFIndexModifiable_WriteToMemory @ 0x006beb60 (SporeApp(V2).c:398581) [ci_lift, code_label, regvars, vcall_this]
undefined4 EA_ResourceMan_PFIndexModifiable_WriteToMemory_ghidra(void *this, int param_1_, int *param_2, int param_3)
{
  char param_1 = (char)param_1_;
  extern uint LAB_006bebe7();
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  uint unaff_EBP;
  uint uVar9;
  undefined4 unaff_ESI;
  char cVar10;
  int *uStack_8;
  int local_4;
  
  piVar5 = *(int **)((int)this + 0x2c);
  iVar6 = *piVar5;
  uVar9 = 0;
  bVar8 = true;
  GHIDRA_PART(uint3, uStack_8, 0) = CONCAT12(1,(ushort)uStack_8);
  uStack_8 = (undefined4 *)CONCAT13(1,(uint3)uStack_8);
  local_4 = 0;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    bVar8 = false;
    uStack_8 = (undefined4 *)(uint)(ushort)uStack_8;
  }
  else {
    local_4 = *(int *)(iVar6 + 8);
    uVar9 = *(uint *)(iVar6 + 4);
    iVar6 = *(int *)(iVar6 + 0x28);
    while (iVar6 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar1;
    }
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  if (iVar6 != iVar2) {
    do {
      if (GHIDRA_PART(uchar, uStack_8, 2) == '\0') {
LAB_006bebe7: ;
        uStack_8 = (undefined4 *)((uint)uStack_8 & 0xffff);
      }
      else {
        GHIDRA_PART(uint3, uStack_8, 0) = CONCAT12(1,(ushort)uStack_8);
        uStack_8 = (undefined4 *)(uint)(uint3)uStack_8;
        if (*(uint *)(iVar6 + 4) != uVar9) goto LAB_006bebe7;
      }
      if ((bVar8) && (*(int *)(iVar6 + 8) == local_4)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
      iVar6 = *(int *)(iVar6 + 0x28);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    } while (iVar6 != iVar2);
    uStack_8 = (undefined4 *)CONCAT13(bVar8,(uint3)uStack_8);
  }
  iVar6 = 0x24;
  *param_2 = 4;
  if (GHIDRA_PART(uchar, uStack_8, 2) != '\0') {
    *param_2 = 8;
    iVar6 = 0x20;
  }
  if (bVar8 != false) {
    *param_2 = *param_2 + 4;
    iVar6 = iVar6 + -4;
  }
  *param_2 = *param_2 + 4;
  iVar6 = *param_2 + (iVar6 + -4) * param_3;
  *param_2 = iVar6;
  puVar4 = (uint *)(**(code **)(**(int **)((int)this + 4) + 8))
                             ((void *)(*(int *)((int)this + 4)), iVar6,"Resource/PFIndexModifiable_image",0);
  *uStack_8 = puVar4;
  if (puVar4 == (uint *)0x0) {
    return 0;
  }
  cVar10 = (char)((uint)unaff_ESI >> 0x10);
  iVar6 = 1;
  *puVar4 = -(uint)bVar8 & 2 | (uint)(cVar10 != '\0') | 4;
  if (cVar10 != '\0') {
    puVar4[1] = uVar9;
    iVar6 = 2;
  }
  if (bVar8 != false) {
    puVar4[iVar6] = unaff_EBP;
    iVar6 = iVar6 + 1;
  }
  puVar4[iVar6] = 0;
  piVar5 = *(int **)((int)this + 0x2c);
  puVar7 = (uint *)*piVar5;
  if (puVar7 == (uint *)0x0) {
    piVar5 = piVar5 + 1;
    iVar2 = *piVar5;
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar7 = (uint *)*piVar5;
  }
  puVar3 = *(uint **)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  if (puVar7 != puVar3) {
    puVar4 = puVar4 + iVar6 + 1;
    do {
      if (cVar10 == '\0') {
        *puVar4 = puVar7[1];
        puVar4 = puVar4 + 1;
      }
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
        *puVar4 = puVar7[2];
        puVar4 = puVar4 + 1;
      }
      *puVar4 = *puVar7;
      uVar9 = puVar7[5];
      puVar4[1] = puVar7[4];
      puVar4[2] = uVar9;
      puVar4[3] = puVar7[6];
      puVar4[4] = puVar7[7];
      if ((*(char *)((int)puVar7 + 0x22) == '\0') && (param_1 == '\0')) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x10000;
      }
      puVar4[5] = (ushort)puVar7[8] | uVar9;
      puVar4 = puVar4 + 6;
      puVar7 = (uint *)puVar7[10];
      while (puVar7 == (uint *)0x0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        puVar7 = (uint *)*piVar1;
      }
    } while (puVar7 != puVar3);
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_006bede0 @ 0x006bede0 (SporeApp(V2).c:398737)
uint FUN_006bede0(void *this, uint param_1, int param_2, uint param_3, int param_4)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *local_c;
  
  local_c = *(uint **)((int)this + 0x2c);
  uVar3 = *local_c;
  if (uVar3 == 0) {
    puVar2 = local_c + 1;
    local_c = local_c + 1;
    uVar3 = *puVar2;
    while (uVar3 == 0) {
      local_c = local_c + 1;
      uVar3 = *local_c;
    }
    uVar3 = *local_c;
  }
  puVar2 = local_c;
  do {
    if (uVar3 == *(uint *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    if (*(int *)(uVar3 + 0x18) != 0) {
      uVar1 = *(uint *)(uVar3 + 0x10);
      uVar4 = (*(int *)(uVar3 + 0x14) - param_2) - (uint)(uVar1 < param_1);
      uVar5 = (param_4 - param_2) - (uint)(param_3 < param_1);
      if (((uVar5 < uVar4) || ((uVar5 <= uVar4 && (param_3 - param_1 <= uVar1 - param_1)))) ||
         ((local_c = puVar2, param_4 - *(int *)(uVar3 + 0x14) == (uint)(param_3 < uVar1) &&
          (param_3 - uVar1 < *(uint *)(uVar3 + 0x18))))) {
        return uVar3 & 0xffffff00;
      }
    }
    uVar3 = *(uint *)(uVar3 + 0x28);
    while (uVar3 == 0) {
      puVar2 = local_c + 1;
      local_c = local_c + 1;
      uVar3 = *puVar2;
      puVar2 = local_c;
    }
  } while( true );
}

// FUN_006bef60 @ 0x006bef60 (SporeApp(V2).c:398786)
void FUN_006bef60(int param_1)
{
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x14));
  return;
}

// FUN_006bef70 @ 0x006bef70 (SporeApp(V2).c:398795)
void FUN_006bef70(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x14));
  iVar1 = (int)this + 0xc;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  return;
}

// FUN_006befb0 @ 0x006befb0 (SporeApp(V2).c:398814)
void FUN_006befb0(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[10]) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_006bf001;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_006bf001: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// FUN_006bf030 @ 0x006bf030 (SporeApp(V2).c:398840) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_006bf030_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char unaff_BL;
  uint unaff_EBP;
  uint unaff_ESI;
  uint uVar6;
  undefined4 *puVar7;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar6 = *param_2 ^ param_2[2];
  uVar5 = uVar6 % *(uint *)((int)this + 8);
  iVar4 = *(int *)((int)this + 4);
  puVar1 = *(uint **)(iVar4 + uVar5 * 4);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         ((void *)(*(int *)((int)this + 0x1c)), 0x30,0,*(undefined4 *)((int)this + 0x20));
      if (puVar3 != (undefined4 *)0x0) {
        puVar7 = puVar3;
        for (iVar4 = 10; uVar6 = unaff_EBP, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puStack_4;
          puStack_4 = puStack_4 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      puVar3[10] = 0;
      if (unaff_BL != '\0') {
        unaff_ESI = uVar6 % uVar5;
        FUN_006be8d0(this,uVar5);
      }
      iVar2 = unaff_ESI * 4;
      puVar3[10] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar3;
      iVar4 = *(int *)((int)this + 4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *local_8 = puVar3;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar4 + iVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (((*param_2 == *puVar1) && (param_2[1] == puVar1[1])) && (param_2[2] == puVar1[2])) break;
    puVar1 = (uint *)puVar1[10];
  }
  *param_1 = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar4 + uVar5 * 4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef puStack_4

// FUN_006bf140 @ 0x006bf140 (SporeApp(V2).c:398901) [ci_lift, unknown_ret]
undefined4 FUN_006bf140_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar2 = 1;
      goto LAB_006bf177;
    }
  }
  iVar2 = 0;
LAB_006bf177: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"EASTL",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006bf1e0 @ 0x006bf1e0 (SporeApp(V2).c:398932) [ci_lift, unknown_ret]
undefined4 FUN_006bf1e0_ghidra(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  do {
    while( true ) {
      iVar2 = *param_1;
      uVar3 = *(uint *)(param_3 + 0x14);
      if ((uVar3 < *(uint *)(iVar2 + 0x14)) ||
         ((uVar3 <= *(uint *)(iVar2 + 0x14) &&
          (*(uint *)(param_3 + 0x10) <= *(uint *)(iVar2 + 0x10))))) break;
      param_1 = param_1 + 1;
    }
    do {
      iVar4 = param_2[-1];
      param_2 = param_2 + -1;
      uVar1 = *(uint *)(iVar4 + 0x14);
      if (uVar3 >= uVar1 && uVar3 != uVar1) break;
    } while ((uVar3 < uVar1) || (*(uint *)(param_3 + 0x10) < *(uint *)(iVar4 + 0x10)));
    if (param_2 <= param_1) {
      return GHIDRA_UNKNOWN_RET;
    }
    *param_1 = iVar4;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006bf240 @ 0x006bf240 (SporeApp(V2).c:398966) [ci_lift]
void FUN_006bf240_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  FUN_006bea00((int)param_1,(int)param_2);
  for (piVar3 = param_2; piVar3 < param_3; piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    iVar2 = *param_1;
    if ((*(uint *)(iVar1 + 0x14) <= *(uint *)(iVar2 + 0x14)) &&
       ((*(uint *)(iVar1 + 0x14) < *(uint *)(iVar2 + 0x14) ||
        (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar2 + 0x10))))) {
      *piVar3 = iVar2;
      FUN_006be980((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_006bea40(param_1,(int)param_2);
  return;
}

// FUN_006bf2c0 @ 0x006bf2c0 (SporeApp(V2).c:398990) [code_label]
undefined4 * FUN_006bf2c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_006bf33e();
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
      if (((uint)piVar3[5] < param_2[1]) ||
         (((uint)piVar3[5] <= param_2[1] && ((uint)piVar3[4] <= *param_2)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_006bf33e;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((puVar2[1] < (uint)piVar4[5]) ||
     ((puVar2[1] <= (uint)piVar4[5] && (*puVar2 <= (uint)piVar4[4])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_006bf33e: ;
  FUN_006bf140(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_006bf370 @ 0x006bf370 (SporeApp(V2).c:399040) [code_label, regvars]
undefined4 * FUN_006bf370(void *this, undefined4 param_1)
{
  extern uint LAB_0120eb43();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120eb43;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0140a200;
  *(undefined4 *)((int)this + 4) = param_1;
  FUN_00925f30((void *)((int)this + 8),param_1,0x80,0x30);
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x40000000;
  *(void **)((int)this + 0x44) = (void *)((int)this + 8);
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 **)((int)this + 0x2c) = &DAT_0154df28;
  ExceptionList = local_c;
  return this;
}

// FUN_006bf430 @ 0x006bf430 (SporeApp(V2).c:399068) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006bf430_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120eb43();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120eb43;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  FUN_006be640(param_1 + 10,param_1[0xb],param_1[0xc]);
  param_1[0xd] = 0;
  if (1 < (uint)param_1[0xc]) {
    (**(code **)(*(int *)param_1[0x11] + 0xc))(param_1[0xb],param_1[0xc] * 4 + 4);
  }
  local_4 = local_4 & 0xffffff00;
  sym_1TraceHelper(param_1 + 2);
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006bf4c0 @ 0x006bf4c0 (SporeApp(V2).c:399093)
undefined4 * FUN_006bf4c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006bf430(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006bf5a0 @ 0x006bf5a0 (SporeApp(V2).c:399105)
void FUN_006bf5a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  puVar1 = param_1 + 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  return;
}

// FUN_006bf5d0 @ 0x006bf5d0 (SporeApp(V2).c:399126) [ci_lift]
void FUN_006bf5d0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    piVar2 = FUN_006be730(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)FUN_006bf1e0(param_1,param_2,*piVar2);
    param_3 = param_3 + -1;
    FUN_006bf5d0(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_006bf240(param_1,param_2,param_2);
  }
  return;
}

// FUN_006bf660 @ 0x006bf660 (SporeApp(V2).c:399151) [ci_lift, frame]
uint FUN_006bf660_ghidra(void *this, uint *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x68);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FARR(undefined4, [7], 0x4c)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = *param_1;
  iVar5 = 1;
  uVar2 = uVar1 >> 2;
  if ((uVar2 & 1) != 0) {
    uVar3 = 0xffffffff;
    if ((uVar1 & 1) == 0) {
      local_68 = 0xffffffff;
    }
    else {
      local_68 = param_1[1];
      iVar5 = 2;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      uVar3 = param_1[iVar5];
      iVar5 = iVar5 + 1;
    }
    uVar2 = param_1[iVar5];
    if (uVar2 == 0) {
      uVar4 = 0;
      if (param_3 != 0) {
        puVar6 = param_1 + iVar5 + 1;
        do {
          if ((uVar1 & 1) == 0) {
            local_54 = *puVar6;
            puVar6 = puVar6 + 1;
          }
          else {
            local_54 = local_68;
          }
          local_50 = uVar3;
          if ((uVar1 >> 1 & 1) == 0) {
            local_50 = *puVar6;
            puVar6 = puVar6 + 1;
          }
          local_28 = *puVar6;
          local_18 = puVar6[1];
          local_14 = puVar6[2];
          local_c = puVar6[4];
          local_10 = puVar6[3];
          local_30 = CONCAT13(GHIDRA_PART(uchar, local_30, 3),(int3)puVar6[5]) & 0xff01ffff;
          local_24 = local_54;
          local_20 = local_50;
          local_8 = local_30;
          local_4 = local_2c;
          puVar6 = puVar6 + 6;
          uVar4 = FUN_006bf030((void *)((int)this + 0x28),local_4c,&local_28);
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_68
#undef local_54
#undef local_50
#undef local_4c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006bf7d0 @ 0x006bf7d0 (SporeApp(V2).c:399233) [ci_lift, frame]
int FUN_006bf7d0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_006befb0(this,local_40,param_1);
  if (local_40[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_28 = *param_1;
    local_30 = (uint)GHIDRA_PART(uchar, local_30, 3) << 0x18;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_8 = local_30;
    local_4 = local_2c;
    local_24 = param_1[1];
    local_20 = param_1[2];
    local_c = 0;
    FUN_006bf030(this,local_40,&local_28);
  }
  return local_40[0] + 0x10;
}
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006bf870 @ 0x006bf870 (SporeApp(V2).c:399268)
void FUN_006bf870(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_006bf5d0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_006be690(param_1,param_1 + 0x1c);
      FUN_006be6e0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_006be690(param_1,param_2);
  }
  return;
}

// FUN_006bf8f0 @ 0x006bf8f0 (SporeApp(V2).c:399294) [frame]
undefined4 * FUN_006bf8f0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = *(int **)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == (int *)((int)this + 4))) {
    if (((*(int *)((int)this + 0x14) != 0) && ((uint)piVar3[5] <= param_3[1])) &&
       (((uint)piVar3[5] < param_3[1] || ((uint)piVar3[4] < *param_3)))) {
      FUN_006bf140(this,param_1,piVar3,param_3,'\0');
      return param_1;
    }
    FUN_006bf2c0(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar3 = eastl_RBTreeIncrement(param_2);
  uVar1 = param_3[1];
  if ((((uint)param_2[5] <= uVar1) &&
      ((((uint)param_2[5] < uVar1 || ((uint)param_2[4] < *param_3)) && (uVar1 <= (uint)piVar3[5]))))
     && ((uVar1 < (uint)piVar3[5] || (*param_3 < (uint)piVar3[4])))) {
    iVar2 = *param_2;
    if (iVar2 != 0) {
      param_2 = piVar3;
    }
    FUN_006bf140(this,param_1,param_2,param_3,iVar2 != 0);
    return param_1;
  }
  FUN_006bf2c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_006bfa00 @ 0x006bfa00 (SporeApp(V2).c:399332) [vcall_this]
int FUN_006bfa00(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_c;
  
  piVar7 = *(int **)((int)this + 0x2c);
  puVar6 = (undefined4 *)*piVar7;
  local_c = 0;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
    while (iVar2 == 0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  while (puVar6 != puVar3) {
    if ((param_2 == (int *)0x0) || (cVar5 = (**(code **)(*param_2 + 4))((void *)(param_2), puVar6), cVar5 != '\0')) {
      if (param_1 != (void *)0x0) {
        puVar4 = *(undefined4 **)((int)param_1 + 4);
        if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar4 + 3;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[2];
          }
        }
        else {
          FUN_004e3e10(param_1,puVar4,puVar6);
        }
      }
      local_c = local_c + 1;
    }
    puVar6 = (undefined4 *)puVar6[10];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return local_c;
}

// FUN_006bfac0 @ 0x006bfac0 (SporeApp(V2).c:399387) [ci_lift, regvars, vcall_this]
undefined4 FUN_006bfac0_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint unaff_EBX;
  int unaff_EBP;
  int *piVar8;
  undefined4 unaff_EDI;
  
  this = *(void **)(param_1 + 0x34);
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)), (int)this * 4,"Resource/PFIndex",0);
  piVar7 = *(int **)(param_1 + 0x2c);
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4);
  piVar8 = piVar5;
  while (iVar6 != iVar2) {
    *piVar8 = iVar6;
    piVar8 = piVar8 + 1;
    iVar6 = *(int *)(iVar6 + 0x28);
    while (iVar6 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar1;
    }
  }
  FUN_006bf870(piVar5,piVar5 + unaff_EBP,unaff_EBX & 0xffffff00);
  for (piVar7 = piVar5; piVar7 < piVar8; piVar7 = piVar7 + 1) {
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = (undefined4 *)*piVar7;
    if (puVar3 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar3 + 3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
      }
    }
    else {
      FUN_004e3e10(this,puVar3,puVar4);
    }
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), piVar5,0);
  return unaff_EDI;
}

// FUN_006bfbc0 @ 0x006bfbc0 (SporeApp(V2).c:399450)
void FUN_006bfbc0(void *this, uint *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar1 = param_2[4];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[5];
  puVar7 = (undefined4 *)FUN_006bf7d0((void *)((int)this + 0x28),param_1);
  *puVar7 = uVar4;
  puVar7[1] = uVar5;
  puVar7[2] = uVar2;
  puVar7[3] = uVar3;
  puVar7[4] = uVar1;
  puVar7[5] = uVar6;
  return;
}

// FUN_006bfc20 @ 0x006bfc20 (SporeApp(V2).c:399479)
undefined4 * FUN_006bfc20(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  FUN_006bf8f0(this,param_1,param_2,param_3);
  return param_1;
}

// FUN_006bfc50 @ 0x006bfc50 (SporeApp(V2).c:399488) [frame]
undefined8 FUN_006bfc50(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar5 = param_2;
  uVar4 = param_1;
  piVar6 = *(int **)((int)this + 0x10);
  piVar8 = (int *)((int)this + 0xc);
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  if (piVar6 != piVar8) {
    do {
      uVar1 = piVar6[7];
      uVar2 = piVar6[6];
      if ((((uVar5 <= uVar1) && (((uVar1 != uVar5 || (uVar4 <= uVar2)) && (uVar1 <= local_1c)))) &&
          (((uVar1 < local_1c || (uVar2 < local_20)) &&
           (local_1c = piVar6[7], piVar8 = piVar6, local_20 = uVar2, uVar2 == uVar4)))) &&
         (local_1c == uVar5)) break;
      piVar6 = eastl_RBTreeIncrement(piVar6);
    } while (piVar6 != (int *)((int)this + 0xc));
    if (piVar8 != (int *)((int)this + 0xc)) {
      uVar1 = piVar8[4];
      uVar3 = *(undefined8 *)(piVar8 + 4);
      param_1 = uVar1 + uVar4;
      param_2 = piVar8[5] + uVar5 + (uint)CARRY4(uVar1,uVar4);
      iVar9 = piVar8[6] - uVar4;
      iVar7 = (piVar8[7] - uVar5) - (uint)((uint)piVar8[6] < uVar4);
      piVar6 = eastl_RBTreeIncrement(piVar8);
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
      eastl_RBTreeIncrement(piVar8);
      RBTreeErase(piVar8,(int *)((int)this + 0xc));
      FUN_00f47380((int)piVar8);
      local_10 = param_1;
      if (iVar9 != 0 || iVar7 != 0) {
        param_1 = param_1 & 0xffffff00;
        local_c = param_2;
        local_8 = iVar9;
        local_4 = iVar7;
        FUN_006bf8f0((void *)((int)this + 8),&param_1,piVar6,&local_10);
      }
      return uVar3;
    }
  }
  uVar3 = *(undefined8 *)this;
  *(uint *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 + (uint)CARRY4(*(uint *)this,uVar4);
  *(uint *)this = *(uint *)this + uVar4;
  return uVar3;
}
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006bfda0 @ 0x006bfda0 (SporeApp(V2).c:399554) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_006bfda0_ghidra(void *this, uint param_1, int param_2, uint param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  bool bVar3;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = param_2;
  local_8 = param_3;
  local_10 = param_1;
  local_4 = param_4;
  FUN_00a057f0((void *)((int)this + 8),(int *)&local_1c,&local_10);
  if (local_1c != *(int **)((int)this + 0x10)) {
    piVar2 = eastl_RBTreeDecrement(local_1c);
    uVar1 = piVar2[6];
    local_18 = piVar2[4] + uVar1;
    local_14 = piVar2[5] + piVar2[7] + (uint)CARRY4(piVar2[4],uVar1);
    if ((local_18 == param_1) && (local_14 == param_2)) {
      local_8 = uVar1 + param_3;
      local_4 = piVar2[7] + param_4 + (uint)CARRY4(uVar1,param_3);
      local_10 = piVar2[4];
      local_c = piVar2[5];
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
      eastl_RBTreeIncrement(piVar2);
      RBTreeErase(piVar2,(int *)((int)this + 0xc));
      FUN_00f47380((int)piVar2);
    }
  }
  if (local_1c == (int *)((int)this + 0xc)) {
    uVar1 = *(uint *)this;
    if ((param_1 + param_3 == uVar1) &&
       (param_2 + param_4 + (uint)CARRY4(param_1,param_3) == *(int *)((int)this + 4))) {
      *(uint *)this = uVar1 - param_3;
      *(uint *)((int)this + 4) = (*(int *)((int)this + 4) - param_4) - (uint)(uVar1 < param_3);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if ((local_8 + local_10 == local_1c[4]) &&
          (local_4 + local_c + (uint)CARRY4(local_8,local_10) == local_1c[5])) {
    bVar3 = CARRY4(local_8,local_1c[6]);
    local_8 = local_8 + local_1c[6];
    local_4 = local_4 + local_1c[7] + (uint)bVar3;
    piVar2 = eastl_RBTreeIncrement(local_1c);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
    eastl_RBTreeIncrement(local_1c);
    RBTreeErase(local_1c,(int *)((int)this + 0xc));
    FUN_00f47380((int)local_1c);
    local_1c = piVar2;
  }
  param_3 = param_3 & 0xffffff00;
  return (undefined4)FUN_006bf8f0((void *)((int)this + 8),&param_3,local_1c,&local_10);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006bff10 @ 0x006bff10 (SporeApp(V2).c:399617)
void FUN_006bff10(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  for (piVar4 = *(int **)(param_1 + 0x10); piVar4 != (int *)(param_1 + 0xc);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    FUN_006bfda0(this,piVar4[4],piVar4[5],piVar4[6],piVar4[7]);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  iVar1 = param_1 + 0xc;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_006bff90 @ 0x006bff90 (SporeApp(V2).c:399647) [code_label, frame]
undefined4 FUN_006bff90(void *this, uint param_1, uint param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  void *this_00;
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_3 == (int *)0x0 && param_4 == 0) {
    return 1;
  }
  local_18 = (int *)(param_1 + (int)param_3);
  uVar1 = *(uint *)((int)this + 4);
  uVar5 = param_2 + param_4 + (uint)CARRY4(param_1,(uint)param_3);
  piVar3 = *(int **)this;
  if ((uVar5 < uVar1) || ((uVar5 <= uVar1 && (local_18 <= piVar3)))) {
    local_1c = param_4;
    local_20 = param_3;
    this_00 = (void *)((int)this + 8);
    local_28 = (int *)param_1;
    local_24 = param_2;
    FUN_006be890(this_00,(int *)&param_3,(uint *)&local_28);
    piVar4 = param_3;
    if (param_3 == *(int **)((int)this + 0x10)) return (uint)piVar4 & 0xffffff00;
    piVar3 = eastl_RBTreeDecrement(param_3);
    local_28 = (int *)piVar3[4];
    local_20 = (int *)piVar3[6];
    uVar1 = piVar3[5];
    local_1c = piVar3[7];
    FUN_008dae70(this_00,&local_2c,piVar3);
    piVar3 = (int *)((int)local_20 + (int)local_28);
    local_24 = local_1c + uVar1 + (uint)CARRY4((uint)local_20,(uint)local_28);
    piVar4 = local_28;
    if ((uVar1 <= param_2) && ((uVar1 < param_2 || (local_28 < param_1)))) {
      local_8 = param_1 - (int)local_28;
      local_10 = local_28;
      local_4 = (param_2 - uVar1) - (uint)(param_1 < local_28);
      local_28 = piVar3;
      local_c = uVar1;
      piVar4 = FUN_006bfc20(this_00,&local_2c,param_3,(uint *)&local_10);
      piVar3 = local_28;
    }
    local_28 = piVar3;
    if ((uVar5 <= local_24) && ((uVar5 < local_24 || (piVar4 = local_18, local_18 < local_28)))) {
      local_8 = (int)local_28 - (int)local_18;
      local_10 = local_18;
      local_4 = (local_24 - uVar5) - (uint)(local_28 < local_18);
      local_c = uVar5;
      piVar4 = FUN_006bfc20(this_00,&param_3,param_3,(uint *)&local_10);
    }
  }
  else {
    if ((param_2 <= uVar1) && ((piVar4 = local_18, param_2 < uVar1 || (param_1 < piVar3)))) {
      return (uint)piVar4 & 0xffffff00;
    }
    *(int **)this = local_18;
    *(uint *)((int)this + 4) = uVar5;
    piVar4 = local_18;
    if ((uVar1 <= param_2) && ((param_2 != uVar1 || (piVar3 < param_1)))) {
      uVar2 = FUN_006bfda0(this,(uint)piVar3,uVar1,param_1 - (int)piVar3,
                           (param_2 - uVar1) - (uint)(param_1 < piVar3));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006c0120 @ 0x006c0120 (SporeApp(V2).c:399729)
uint FUN_006c0120(void *this, void *param_1, uint param_2, int *param_3, uint param_4, int *param_5)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *local_4;
  
  piVar5 = *(int **)((int)this + 0x2c);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  local_4 = piVar5;
  if (iVar6 != *(int *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4)) {
    do {
      piVar1 = *(int **)(iVar6 + 0x18);
      if (piVar1 != (int *)0x0) {
        piVar2 = *(int **)(iVar6 + 0x14);
        uVar3 = *(uint *)(iVar6 + 0x10);
        piVar4 = piVar5;
        if (((((piVar2 < param_3) ||
              (((piVar2 == param_3 && (uVar3 < param_2)) || (piVar4 = param_5, param_5 < piVar2))))
             || ((param_5 <= piVar2 && (param_4 <= uVar3)))) ||
            (((int)param_5 - (int)piVar2 == (uint)(param_4 < uVar3) &&
             (piVar4 = (int *)0x0, (int *)(param_4 - uVar3) < piVar1)))) ||
           (piVar4 = (int *)FUN_006bff90(param_1,uVar3,(uint)piVar2,piVar1,0), piVar5 = local_4,
           (char)piVar4 == '\0')) {
          return (uint)piVar4 & 0xffffff00;
        }
      }
      iVar6 = *(int *)(iVar6 + 0x28);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        local_4 = piVar5;
        iVar6 = *piVar1;
      }
    } while (iVar6 != *(int *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4));
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}

// FUN_006c0200 @ 0x006c0200 (SporeApp(V2).c:399784)
undefined4 FUN_006c0200(int param_1)
{
  return *(undefined4 *)(param_1 + 0x18);
}

// FUN_006c0290 @ 0x006c0290 (SporeApp(V2).c:399792) [vcall_this]
bool FUN_006c0290(void *this, void *param_1, uint param_2, uint param_3)
{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  void *_Src;
  uint uVar4;
  uint _Size;
  
  uVar4 = *(uint *)((int)this + 0x28);
  if ((uVar4 <= param_2) && (param_2 < uVar4 + 0x200)) {
    _Size = 0x200 - (param_2 - uVar4);
    _Src = (void *)(*(int *)((int)this + 0x24) + (param_2 - uVar4));
    if (param_3 <= _Size) {
      memcpy(param_1,_Src,param_3);
      return true;
    }
    memcpy(param_1,_Src,_Size);
    param_1 = (void *)((int)param_1 + _Size);
    param_2 = param_2 + _Size;
    param_3 = param_3 - _Size;
  }
  if ((param_3 < 0x200) && (param_2 + param_3 < *(uint *)((int)this + 0x6c))) {
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    if (*(int *)((int)this + 0x24) == 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
      uVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x200,"Resource/PFReadBuffer",0);
      *(undefined4 *)((int)this + 0x24) = uVar3;
    }
    if (*(int *)((int)this + 0x24) != 0) {
      uVar4 = 0x200;
      if (*(uint *)((int)this + 0x6c) < param_2 + 0x200) {
        uVar4 = *(uint *)((int)this + 0x6c) - param_2;
      }
      bVar1 = FUN_006bca90(*(void **)((int)this + 0x18),*(int *)((int)this + 0x24),
                           param_2 + *(uint *)((int)this + 0x50),
                           *(int *)((int)this + 0x54) +
                           (uint)CARRY4(param_2,*(uint *)((int)this + 0x50)),uVar4);
      if (bVar1) {
        *(uint *)((int)this + 0x28) = param_2;
        memcpy(param_1,*(void **)((int)this + 0x24),param_3);
        return true;
      }
      return false;
    }
  }
  bVar1 = FUN_006bca90(*(void **)((int)this + 0x18),(int)param_1,
                       param_2 + *(uint *)((int)this + 0x50),
                       *(int *)((int)this + 0x54) +
                       (uint)CARRY4(param_2,*(uint *)((int)this + 0x50)),param_3);
  return bVar1;
}

// FUN_006c03c0 @ 0x006c03c0 (SporeApp(V2).c:399848) [ci_lift, vcall_this]
void FUN_006c03c0_ghidra(int param_1)
{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x70) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x70) == '\x03') {
    return;
  }
  if (*(short *)(param_1 + 0x60) == 0) {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               ((void *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10)), *(undefined4 *)(param_1 + 0x6c),"Resource/RecordData",0);
    if ((pvVar3 == (void *)0x0) ||
       (bVar2 = FUN_006bca90(*(void **)(param_1 + 0x18),(int)pvVar3,*(uint *)(param_1 + 0x50),
                             *(int *)(param_1 + 0x54),*(uint *)(param_1 + 0x6c)), !bVar2)) {
      *(undefined1 *)(param_1 + 0x70) = 0;
      return;
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x10);
  }
  else {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               ((void *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10)), *(undefined4 *)(param_1 + 0x6c));
    if (pvVar3 == (void *)0x0) goto LAB_006c047c;
    cVar1 = FUN_006bccb0(*(void **)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x60),
                         *(uint *)(param_1 + 0x50),*(byte **)(param_1 + 0x54),
                         *(uint *)(param_1 + 0x58));
    piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x10);
    if (cVar1 == '\0') {
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4), pvVar3,0);
      goto LAB_006c047c;
    }
  }
  FUN_0093be30((void *)(param_1 + 0x2c),pvVar3,*(size_t *)(param_1 + 0x6c),'\x01',1,piVar4);
LAB_006c047c: ;
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 2;
  return;
}

// EA_ResourceMan_PFRecordWrite_GetPosition @ 0x006c04a0 (SporeApp(V2).c:399894) [vcall_this]
void EA_ResourceMan_PFRecordWrite_GetPosition(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))((void *)((int)this + 0x28));
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x24))((void *)((int)this + 0x28), param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x006c04d3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x24))((void *)((int)this + 4));
  return;
}

// EA_ResourceMan_PFRecordWrite_Read @ 0x006c04e0 (SporeApp(V2).c:399912) [vcall_this]
void EA_ResourceMan_PFRecordWrite_Read(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))((void *)((int)this + 0x28));
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x30))((void *)((int)this + 0x28), param_1,param_2);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x006c0518. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x30))((void *)((int)this + 4));
  return;
}

// EA_ResourceMan_PFRecordWrite_Flush @ 0x006c0520 (SporeApp(V2).c:399930) [vcall_this]
void EA_ResourceMan_PFRecordWrite_Flush(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x10))((void *)(param_1 + 0x28));
  if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x006c053e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 0x28) + 0x34))((void *)(param_1 + 0x28));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x006c054b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
  return;
}

// EA_ResourceMan_PFRecordWrite_Write @ 0x006c0550 (SporeApp(V2).c:399950) [regvars, vcall_this]
uint EA_ResourceMan_PFRecordWrite_Write(void *this, undefined4 param_1, undefined4 param_2)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (*(int *)((int)this + -4) != 0) {
    iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))((void *)((int)this + 0x28));
    if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x006c0590. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*(int *)((int)this + 4) + 0x38))((void *)((int)this + 4));
      return uVar2;
    }
    uVar2 = (**(code **)(*(int *)((int)this + 0x28) + 0x38))((void *)((int)this + 0x28), param_1,param_2);
  }
  return uVar2;
}

// FUN_006c05a0 @ 0x006c05a0 (SporeApp(V2).c:399973) [ci_lift, regvars, vcall_this]
uint FUN_006c05a0_ghidra(void *this, uint param_1, int param_2, uint param_3)
{
  int *piVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint unaff_ESI;
  uint uVar8;
  bool bVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uStack_c;
  
  cVar2 = '\0';
  if (*(int *)((int)this + 0x1c) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)((int)this + 0x48);
  iVar3 = (**(code **)(*(int *)((int)this + 0x48) + 0x10))((void *)((int)this + 0x48));
  if (iVar3 == 0) {
    uVar7 = (**(code **)(*(int *)((int)this + 0x24) + 0x1c))((void *)((int)this + 0x24));
    if (uVar7 < param_3) {
      param_3 = uVar7;
    }
    iVar3 = FUN_0093ba70((int)this + 0x24);
    uVar7 = FUN_006bcb50(*(void **)((int)this + 0x18),iVar3,param_1,param_2,param_3);
    return uVar7;
  }
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
  iVar12 = 0;
  pcVar11 = "Resource/RecordData";
  iVar10 = 0x4000;
  iVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
  uVar6 = 0;
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
    uVar7 = 0;
    cVar2 = '\x01';
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
    if (uStack_c != 0) {
      do {
        bVar9 = cVar2 == '\0';
        cVar2 = '\0';
        if (bVar9) break;
        if (uStack_c < uVar7 + 0x4000) {
          uVar8 = uStack_c - uVar7;
        }
        else {
          uVar8 = 0x4000;
        }
        uVar5 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar10,uVar8);
        cVar2 = '\0';
        piVar4 = (int *)pcVar11;
        if (uVar5 == uVar8) {
          uVar5 = FUN_006bcb50(*(void **)(iVar12 + 0x18),iVar10,unaff_ESI,iVar3,uVar8);
          uVar7 = uVar7 + uVar8;
          bVar9 = CARRY4(unaff_ESI,uVar8);
          unaff_ESI = unaff_ESI + uVar8;
          cVar2 = (char)uVar5;
          iVar3 = iVar3 + (uint)bVar9;
          piVar4 = (int *)pcVar11;
        }
        pcVar11 = (char *)piVar4;
      } while (uVar7 < uStack_c);
    }
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), iVar10,0);
    uVar6 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), pcVar11,0);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),cVar2);
}

// BackgroundLoadingDtorView_dtor_BackgroundLoadingDtorView @ 0x006c0710 (SporeApp(V2).c:400052) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006c0710_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120eb6e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120eb6e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140a2b4;
  param_1[8] = &PTR_LAB_0140a278;
  local_4 = 2;
  if (param_1[7] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x3c))(param_1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0093bde0(param_1 + 0xb);
  param_1[8] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = pvStack_c;
  return;
}

// PFRecordRead_Cleanup @ 0x006c0790 (SporeApp(V2).c:400078) [vcall_this]
undefined4 PFRecordRead_Cleanup(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)));
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), *(undefined4 *)(param_1 + 0x24),0);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  LOCK();
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x74) = 0;
  UNLOCK();
  return uVar1;
}

// StreamSub_Seek @ 0x006c0840 (SporeApp(V2).c:400103) [code_label, regvars, vcall_this]
undefined4 StreamSub_Seek(void *this, uint param_1, int param_2)
{
  extern uint LAB_006c0888();
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)((int)this + -4) == 0) {
    return in_EAX & 0xffffff00;
  }
  FUN_006c03c0((int)this + -0x20);
  if (*(char *)((int)this + 0x50) != '\0') {
                    // WARNING: Could not recover jumptable at 0x006c08ea. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*(int *)((int)this + 0xc) + 0x28))((void *)((int)this + 0xc));
    return uVar2;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if ((int)param_1 < 0) {
LAB_006c08c3: ;
      *(undefined4 *)((int)this + 0x48) = 0;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = *(uint *)((int)this + 0x4c);
    uVar3 = param_1;
    if (uVar1 < param_1) goto LAB_006c0888;
  }
  else {
    if (param_2 != 1) {
      uVar1 = param_2 - 2;
      if (uVar1 == 0) {
        uVar1 = *(uint *)((int)this + 0x4c);
        if ((int)param_1 < 0) {
          if (uVar1 <= -param_1 && -uVar1 != param_1) goto LAB_006c08c3;
          uVar1 = uVar1 + param_1;
        }
LAB_006c0888: ;
        *(uint *)((int)this + 0x48) = uVar1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      goto LAB_006c08da;
    }
    uVar1 = param_1;
    if (((int)param_1 < 0) &&
       (*(uint *)((int)this + 0x48) <= -param_1 && -*(uint *)((int)this + 0x48) != param_1))
    goto LAB_006c08c3;
    if (((int)param_1 < 1) ||
       (uVar3 = *(uint *)((int)this + 0x4c),
       *(int *)((int)this + 0x48) + param_1 <= *(uint *)((int)this + 0x4c))) {
      *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + param_1;
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  *(uint *)((int)this + 0x48) = uVar3;
LAB_006c08da: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// StreamSub_Read @ 0x006c0900 (SporeApp(V2).c:400165) [vcall_this]
uint StreamSub_Read(void *this, void *param_1, uint param_2)
{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if (*(int *)((int)this + -4) == 0) {
    return 0xffffffff;
  }
  FUN_006c03c0((int)this + -0x20);
  if (*(char *)((int)this + 0x50) == '\0') {
    uVar3 = 0xffffffff;
    if (*(int *)((int)this + -4) != 0) {
      uVar1 = *(uint *)((int)this + 0x48);
      if ((*(uint *)((int)this + 0x4c) < uVar1 + param_2) ||
         (uVar3 = param_2, uVar1 + param_2 < uVar1)) {
        uVar3 = *(uint *)((int)this + 0x4c) - uVar1;
      }
      if (uVar3 != 0) {
        bVar2 = FUN_006c0290((void *)((int)this + -0x20),param_1,uVar1,uVar3);
        if (!bVar2) {
          uVar3 = 0;
        }
      }
      *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + uVar3;
    }
    return uVar3;
  }
                    // WARNING: Could not recover jumptable at 0x006c096c. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*(int *)((int)this + 0xc) + 0x30))((void *)((int)this + 0xc));
  return uVar3;
}

// FUN_006c09c0 @ 0x006c09c0 (SporeApp(V2).c:400202) [ci_lift, code_label, partial_var, regvars, vcall_this]
undefined4 * FUN_006c09c0_ghidra(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  extern uint LAB_0120eb6e();
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120eb6e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x6492fe4;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  this_00 = (int *)((int)this + 0x2c);
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_0140a2b4;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0140a278;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  FUN_0093bd50(this_00);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined1 *)((int)this + 0x70) = *(undefined1 *)(param_1 + 0x70);
  local_4 = CONCAT31(uStack_3,2);
  LOCK();
  *(undefined4 *)((int)this + 0x74) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))((void *)(this_00));
  if ((*(byte *)((int)this + 0x70) & 2) != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))((void *)(param_1 + 0x2c));
    FUN_0093bf70(this_00,iVar1,uVar2);
    (**(code **)(*this_00 + 0x28))((void *)(this_00), 0,0);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006c0b00 @ 0x006c0b00 (SporeApp(V2).c:400262)
undefined4 * FUN_006c0b00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  BackgroundLoadingDtorView_dtor_BackgroundLoadingDtorView(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006c0b20 @ 0x006c0b20 (SporeApp(V2).c:400274) [ci_lift, code_label, partial_var, regvars, vcall_this]
undefined4 * FUN_006c0b20_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  extern uint LAB_0120eb6e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120eb6e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x6492fe4;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_0140a2b4;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0140a278;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  FUN_0093bd50((int *)((int)this + 0x2c));
  *(undefined4 *)((int)this + 0x50) = *param_1;
  *(undefined4 *)((int)this + 0x54) = param_1[1];
  *(undefined4 *)((int)this + 0x58) = param_1[2];
  *(undefined4 *)((int)this + 0x5c) = param_1[3];
  *(undefined4 *)((int)this + 0x60) = param_1[4];
  *(undefined4 *)((int)this + 100) = param_1[5];
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  local_4 = CONCAT31(uStack_3,2);
  *(undefined1 *)((int)this + 0x70) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x74) = 1;
  UNLOCK();
  (**(code **)(*(int *)((int)this + 0x2c) + 4))((void *)((int)this + 0x2c));
  if (*(short *)((int)this + 0x60) == 0) {
    *(uint *)((int)this + 0x6c) = *(uint *)((int)this + 0x58);
    if (0x200 < *(uint *)((int)this + 0x58)) {
      ExceptionList = pvStack_c;
      return this;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x5c);
  }
  *(undefined1 *)((int)this + 0x70) = 1;
  ExceptionList = pvStack_c;
  return this;
}

// PFRecordWriteCtorView_PFRecordWriteCtorView @ 0x006c0c40 (SporeApp(V2).c:400336) [ci_lift, code_label, partial_var, regvars, vcall_this]
undefined4 * FUN_006c0c40_ghidra(void *this, uint param_1, int param_2, size_t param_3, undefined4 *param_4, void *param_5)
{
  extern uint LAB_0120eba9();
  int *this_00;
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120eba9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x6492fe5;
  *(undefined4 *)((int)this + 0xc) = *param_4;
  *(undefined4 *)((int)this + 0x10) = param_4[1];
  *(undefined4 *)((int)this + 0x14) = param_4[2];
  *(void **)((int)this + 0x18) = param_5;
  *(undefined4 *)((int)this + 0x1c) = 3;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  this_00 = (int *)((int)this + 0x24);
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_0140a364;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0140a328;
  FUN_0093bd50(this_00);
  local_4 = 2;
  FUN_00931da0((int *)((int)this + 0x48),(LPCSTR)0x0);
  local_4 = CONCAT31(uStack_3,3);
  *(undefined1 *)((int)this + 0x274) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x278) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))((void *)(this_00));
  (**(code **)(*(int *)((int)this + 0x48) + 4))((void *)((int)this + 0x48));
  FUN_0093bb40(this_00,1,1.0);
  FUN_0093bb40(this_00,2,1.5);
  FUN_0093bb40(this_00,3,1024.0);
  if (param_3 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
    cVar1 = FUN_0093be30(this_00,(void *)0x0,param_3,'\0',1,piVar2);
    if (cVar1 != '\0') {
      iVar3 = FUN_0093ba70((int)this_00);
      FUN_006bca90(param_5,iVar3,param_1,param_2,param_3);
    }
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006c0ed0 @ 0x006c0ed0 (SporeApp(V2).c:400447) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006c0ed0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120eba9();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120eba9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140a364;
  param_1[8] = &PTR_LAB_0140a328;
  local_4 = 3;
  if (param_1[7] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x3c))(param_1);
  }
  FUN_008dcbf0((int)param_1);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  EA_IO_FileStream_FileStream(param_1 + 0x12);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0093bde0(param_1 + 9);
  param_1[8] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006c0f80 @ 0x006c0f80 (SporeApp(V2).c:400476)
undefined4 * FUN_006c0f80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006c0ed0(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// rw_BaseResourceDescriptor_BaseResourceDescriptor @ 0x006c0fa0 (SporeApp(V2).c:400488)
void rw_BaseResourceDescriptor_BaseResourceDescriptor(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 1;
  return;
}

// FUN_006c0fb0 @ 0x006c0fb0 (SporeApp(V2).c:400498)
void FUN_006c0fb0(void *param_1)
{
  _eh_vector_destructor_iterator_(param_1,8,4,sys_gui);
  return;
}

// rw_graphics_BlendShape_SkinBoneIndicesStride @ 0x006c0fc0 (SporeApp(V2).c:400507)
int rw_graphics_BlendShape_SkinBoneIndicesStride(int param_1)
{
  return (*(uint *)(param_1 + 0x3c) & 1) + *(uint *)(param_1 + 0x3c);
}

// BlendShape_mfd0 @ 0x006c0fd0 (SporeApp(V2).c:400515)
int BlendShape_mfd0(void *this, int param_1)
{
  return *(int *)((int)this + 0x2c) + *(int *)((int)this + 0x3c) * param_1 * 4;
}

// BlendShape_mff0 @ 0x006c0ff0 (SporeApp(V2).c:400523)
int BlendShape_mff0(void *this, int param_1)
{
  if (*(int *)((int)this + 0x20) != 0) {
    return *(int *)((int)this + 0x20) + *(int *)((int)this + 0x34) * param_1 * 4;
  }
  return *(int *)((int)this + 0x24) + *(int *)((int)this + 0x34) * param_1 * 4;
}

// BlendShape_m1020 @ 0x006c1020 (SporeApp(V2).c:400534)
int BlendShape_m1020(void *this, int param_1)
{
  return *(int *)((int)this + 0x34) * param_1 * 0x10 + *(int *)((int)this + 0x14);
}

// BlendShape_m1040 @ 0x006c1040 (SporeApp(V2).c:400542)
int BlendShape_m1040(void *this, int param_1)
{
  return *(int *)((int)this + 0x34) * param_1 * 0x10 + *(int *)((int)this + 0x18);
}

// BlendShape_m1060 @ 0x006c1060 (SporeApp(V2).c:400550)
int BlendShape_m1060(void *this, int param_1)
{
  return *(int *)((int)this + 0x34) * param_1 * 0x10 + *(int *)((int)this + 0x1c);
}

// BlendShape_m1080 @ 0x006c1080 (SporeApp(V2).c:400558)
int BlendShape_m1080(void *this, int param_1)
{
  return (param_1 + 1) * *(int *)((int)this + 0x34) * 0x10 + *(int *)((int)this + 4);
}

// BlendShape_m10a0 @ 0x006c10a0 (SporeApp(V2).c:400566)
int BlendShape_m10a0(void *this, int param_1)
{
  return (param_1 + 1) * *(int *)((int)this + 0x34) * 0x10 + *(int *)((int)this + 8);
}

// BlendShape_m10c0 @ 0x006c10c0 (SporeApp(V2).c:400574)
int BlendShape_m10c0(void *this, int param_1)
{
  return (param_1 + 1) * *(int *)((int)this + 0x34) * 0x10 + *(int *)((int)this + 0xc);
}

// FUN_006c10e0 @ 0x006c10e0 (SporeApp(V2).c:400582)
undefined4 FUN_006c10e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x3c);
}

// rw_graphics_BlendShape_HasNormals @ 0x006c10f0 (SporeApp(V2).c:400590)
bool rw_graphics_BlendShape_HasNormals(int param_1)
{
  return *(int *)(param_1 + 8) != 0;
}

// rw_graphics_BlendShape_HasTangents @ 0x006c1100 (SporeApp(V2).c:400598)
bool rw_graphics_BlendShape_HasTangents(int param_1)
{
  return *(int *)(param_1 + 0xc) != 0;
}

// rw_graphics_BlendShape_HasUV @ 0x006c1110 (SporeApp(V2).c:400606)
bool rw_graphics_BlendShape_HasUV(int param_1)
{
  return *(int *)(param_1 + 0x10) != 0;
}

// rw_graphics_BlendShape_HasIndexedPositionDeltas @ 0x006c1120 (SporeApp(V2).c:400614)
undefined4 rw_graphics_BlendShape_HasIndexedPositionDeltas(int param_1)
{
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  return 1;
}

// rw_graphics_BlendShape_HasSkinningData @ 0x006c1140 (SporeApp(V2).c:400625)
undefined4 rw_graphics_BlendShape_HasSkinningData(int param_1)
{
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    return 1;
  }
  return 0;
}

// BlendShape_m1160 @ 0x006c1160 (SporeApp(V2).c:400636)
int BlendShape_m1160(void *this, int param_1)
{
  return *(int *)((int)this + 0x28) +
         ((*(uint *)((int)this + 0x3c) & 1) + *(uint *)((int)this + 0x3c)) * param_1 * 2;
}

// FUN_006c1180 @ 0x006c1180 (SporeApp(V2).c:400645)
undefined4 FUN_006c1180(int *param_1)
{
  if (*param_1 == 0x40) {
    memmove(param_1 + 1,param_1,0x3c);
    *param_1 = 1;
    memmove(param_1 + 4,param_1 + 3,0x30);
    param_1[3] = 0;
    memmove(param_1 + 8,param_1 + 7,0x20);
    param_1[7] = 0;
  }
  if (*param_1 != 1) {
    return 0;
  }
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + (int)param_1;
  }
  if ((param_1[2] != 0) && (param_1[2] != 0)) {
    param_1[2] = param_1[2] + (int)param_1;
  }
  if ((param_1[3] != 0) && (param_1[3] != 0)) {
    param_1[3] = param_1[3] + (int)param_1;
  }
  if ((param_1[4] != 0) && (param_1[4] != 0)) {
    param_1[4] = param_1[4] + (int)param_1;
  }
  if ((param_1[8] != 0) && (param_1[8] != 0)) {
    param_1[8] = param_1[8] + (int)param_1;
  }
  if ((param_1[5] != 0) && (param_1[5] != 0)) {
    param_1[5] = param_1[5] + (int)param_1;
  }
  if ((param_1[6] != 0) && (param_1[6] != 0)) {
    param_1[6] = param_1[6] + (int)param_1;
  }
  if ((param_1[7] != 0) && (param_1[7] != 0)) {
    param_1[7] = param_1[7] + (int)param_1;
  }
  if ((param_1[9] != 0) && (param_1[9] != 0)) {
    param_1[9] = param_1[9] + (int)param_1;
  }
  if ((param_1[10] != 0) && (param_1[10] != 0)) {
    param_1[10] = param_1[10] + (int)param_1;
  }
  if ((param_1[0xb] != 0) && (param_1[0xb] != 0)) {
    param_1[0xb] = param_1[0xb] + (int)param_1;
  }
  return 1;
}

// FUN_006c12a0 @ 0x006c12a0 (SporeApp(V2).c:400697)
void FUN_006c12a0(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x200af);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(code **)(iVar1 + 0xc) = FUN_006c1180;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}

// Concurrency::details::SubAllocator::~SubAllocator @ 0x? (SporeApp(V2).c:400717)
void Concurrency__details__SubAllocator__dtor_SubAllocator(SubAllocator *this)
{
  _eh_vector_destructor_iterator_(this + 0x18,8,4,sys_gui);
  return;
}

// FUN_006c12e0 @ 0x006c12e0 (SporeApp(V2).c:400726)
int FUN_006c12e0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    _eh_vector_destructor_iterator_((void *)(param_1 + 0x18),8,4,sys_gui);
    param_1 = param_1 + 0x38;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}

// Vec38_CtorCopy @ 0x006c1320 (SporeApp(V2).c:400742)
undefined4 * Vec38_CtorCopy(void *this, undefined4 *param_1)
{
  _eh_vector_constructor_iterator_(this,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  return this;
}

// Vec38_DtorRange2 @ 0x006c1350 (SporeApp(V2).c:400753)
void Vec38_DtorRange2(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x38) {
    _eh_vector_destructor_iterator_((void *)(param_1 + 0x18),8,4,sys_gui);
  }
  return;
}

// FUN_006c13e0 @ 0x006c13e0 (SporeApp(V2).c:400764) [code_label, regvars]
void FUN_006c13e0(int *param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_01212a18;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  Vec38_DtorRange2(*param_1,param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != param_1[4])) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006c13f0 @ 0x006c13f0 (SporeApp(V2).c:400787)
void FUN_006c13f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar6 = *(undefined4 **)((int)this + 4);
  if (puVar6 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar6)) {
      param_2 = param_2 + 0xe;
    }
    if (puVar6 != (undefined4 *)0x0) {
      puVar1 = puVar6 + -0xe;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar6 = puVar1 + -0xe;
    while (puVar6 != param_1) {
      puVar6 = puVar6 + -0xe;
      puVar1 = puVar1 + -0xe;
      puVar4 = puVar6;
      puVar5 = puVar1;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)puVar6 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_006c14cc;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Graphics",0);
LAB_006c14cc: ;
  puVar6 = *(undefined4 **)this;
  puVar1 = (undefined4 *)rw_core_arena_ArenaExportedObject(puVar6,param_1,local_8);
  FUN_006c12e0((int)puVar6,(int)param_1,(int)local_8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar6 = puVar1;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  puVar6 = *(undefined4 **)((int)this + 4);
  uVar2 = rw_core_arena_ArenaExportedObject(param_1,puVar6,puVar1 + 0xe);
  FUN_006c12e0((int)param_1,(int)puVar6,(int)(puVar1 + 0xe));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0xe;
  return;
}

// FUN_006c1570 @ 0x006c1570 (SporeApp(V2).c:400872)
void FUN_006c1570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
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
      goto LAB_006c1610;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Graphics",0);
LAB_006c1610: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_006c1680 @ 0x006c1680 (SporeApp(V2).c:400929) [ci_lift, code_label, frame, regvars]
void FUN_006c1680_ghidra(undefined4 *param_1, undefined4 *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8c8);
  extern uint LAB_0120ec02();
  void ***pppvVar1;
  void *this;
  void ***pppvVar2;
  void **ppvVar3;
  undefined *puVar4;
  int iVar5;
  undefined **ppuVar6;
  void ****ppppvVar7;
  int iVar8;
  void **ppvVar9;
  int *piVar10;
  undefined4 *puVar11;
#define local_8c8 GHIDRA_FVAR(void ***, 0x8c8)
#define local_8c4 GHIDRA_FVAR(int *, 0x8c4)
#define local_8c0 GHIDRA_FVAR(int *, 0x8c0)
#define local_8bc GHIDRA_FVAR(int *, 0x8bc)
#define local_8b4 GHIDRA_FVAR(int *, 0x8b4)
#define local_8ac GHIDRA_FVAR(int, 0x8ac)
#define local_8a8 GHIDRA_FVAR(undefined4, 0x8a8)
#define local_8a4 GHIDRA_FVAR(undefined4, 0x8a4)
#define local_8a0 GHIDRA_FVAR(undefined4, 0x8a0)
#define local_89c GHIDRA_FVAR(undefined4, 0x89c)
#define local_898 GHIDRA_FVAR(undefined4, 0x898)
#define local_894 GHIDRA_FVAR(undefined4, 0x894)
#define local_890 GHIDRA_FVAR(int, 0x890)
#define local_88c GHIDRA_FARR(int, [14], 0x88c)
#define local_854 GHIDRA_FVAR(void ****, 0x854)
#define local_850 GHIDRA_FVAR(void ****, 0x850)
#define local_84c GHIDRA_FVAR(void ****, 0x84c)
#define local_844 GHIDRA_FVAR(void ****, 0x844)
#define local_83c GHIDRA_FARR(void ***, [32], 0x83c)
#define local_7bc GHIDRA_FVAR(void ***, 0x7bc)
#define local_7b8 GHIDRA_FVAR(void ***, 0x7b8)
#define local_7b4 GHIDRA_FVAR(void ***, 0x7b4)
#define local_7ac GHIDRA_FVAR(void ***, 0x7ac)
#define local_7a4 GHIDRA_FARR(void **, [32], 0x7a4)
#define local_724 GHIDRA_FVAR(void **, 0x724)
#define local_720 GHIDRA_FVAR(void **, 0x720)
#define local_71c GHIDRA_FVAR(void **, 0x71c)
#define local_714 GHIDRA_FVAR(void **, 0x714)
#define local_70c GHIDRA_FARR(void *, [448], 0x70c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120ec02;
  local_c = ExceptionList;
  this = (void *)param_1[6];
  local_8c4 = &local_8ac;
  local_8bc = local_88c;
  local_8c0 = &local_890;
  local_4 = 0;
  local_8ac = 0x70001;
  local_8a8 = 0x70002;
  local_8a4 = 0x70003;
  local_8a0 = 0x7000f;
  local_89c = 0xff0000;
  local_898 = 0xff0001;
  local_894 = 0x7000c;
  ExceptionList = &local_c;
  local_8b4 = local_8c4;
  local_8c8 = (void ***)FUN_011e23a0((int)this);
  local_714 = local_70c;
  local_720 = local_70c;
  local_724 = local_70c;
  local_71c = &local_c;
  ppuVar6 = (undefined **)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (0 < (int)local_8c8) {
    do {
      local_88c[3] = 0;
      local_88c[4] = 0;
      local_88c[5] = 0;
      local_88c[0] = 0;
      local_88c[1] = 0;
      local_88c[2] = 0;
      _eh_vector_constructor_iterator_(local_88c + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_88c[6] = 0;
      local_88c[7] = 1;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      FUN_011e28e0(this,ppuVar6,local_88c);
      ppvVar9 = local_720;
      for (piVar10 = local_8c4; piVar10 != local_8c0; piVar10 = piVar10 + 1) {
        if (*piVar10 == local_88c[0]) {
          if (piVar10 != local_8c0) {
            if (local_720 < local_71c) {
              local_720 = local_720 + 0xe;
              if (ppvVar9 != (void **)0x0) {
                piVar10 = local_88c;
                for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *ppvVar9 = (void *)*piVar10;
                  piVar10 = piVar10 + 1;
                  ppvVar9 = ppvVar9 + 1;
                }
              }
            }
            else {
              FUN_006c13f0(&local_724,local_720,local_88c);
            }
          }
          break;
        }
      }
      GHIDRA_PART(uchar, local_4, 0) = 1;
      _eh_vector_destructor_iterator_(local_88c + 6,8,4,sys_gui);
      ppuVar6 = (undefined **)((int)ppuVar6 + 1);
    } while ((int)ppuVar6 < (int)local_8c8);
  }
  ppppvVar7 = local_83c;
  local_844 = ppppvVar7;
  local_850 = ppppvVar7;
  local_854 = ppppvVar7;
  local_84c = &local_7bc;
  local_7b8 = local_7a4;
  local_7ac = local_7a4;
  local_7bc = local_7a4;
  local_7b4 = &local_724;
  iVar5 = ((int)local_720 - (int)local_724) / 0x38;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  ppvVar9 = local_724;
  if (0 < iVar5) {
    iVar8 = 0;
    do {
      if (*(int *)(iVar8 + (int)ppvVar9) == 0x7000c) {
        local_8c8 = *(void ****)(iVar8 + 4 + (int)ppvVar9);
        if (ppppvVar7 < local_84c) {
          local_850 = ppppvVar7 + 1;
          if (ppppvVar7 != (void ****)0x0) {
            *ppppvVar7 = local_8c8;
          }
        }
        else {
          FUN_006c1570(&local_854,ppppvVar7,&local_8c8);
        }
        pppvVar2 = local_7b8;
        pppvVar1 = local_8c8;
        if (local_7b8 < local_7b4) {
          local_7b8 = local_7b8 + 1;
          if (pppvVar2 != (void ***)0x0) {
            *pppvVar2 = *local_8c8;
          }
        }
        else {
          FUN_006c1570(&local_7bc,local_7b8,local_8c8);
        }
        *pppvVar1 = (void **)0x0;
        ppppvVar7 = local_850;
        ppvVar9 = local_724;
      }
      iVar8 = iVar8 + 0x38;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_006c24b0(param_2,param_1,(int *)ppvVar9,((int)local_720 - (int)ppvVar9) / 0x38,local_8c4,
               (int *)((int)local_8c0 - (int)local_8c4 >> 2));
  FUN_006acfe0(param_3,(int *)*param_2);
  puVar11 = (undefined4 *)0x0;
  piVar10 = (int *)0x0;
  puVar4 = FUN_006b1f90();
  FUN_006b4b60((undefined4 *)*param_2,(int)puVar4,piVar10,puVar11);
  iVar5 = (int)local_850 - (int)local_854 >> 2;
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      ppppvVar7 = local_854 + iVar8;
      pppvVar1 = local_7bc + iVar8;
      iVar8 = iVar8 + 1;
      **ppppvVar7 = *pppvVar1;
    } while (iVar8 < iVar5);
  }
  if ((local_7bc != (void ***)0x0) && (local_7bc != local_7ac)) {
    FUN_00f47380((int)local_7bc);
  }
  if ((local_854 != (void ****)0x0) && (local_854 != local_844)) {
    FUN_00f47380((int)local_854);
  }
  ppvVar3 = local_720;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  for (ppvVar9 = local_724; ppvVar9 < ppvVar3; ppvVar9 = ppvVar9 + 0xe) {
    _eh_vector_destructor_iterator_(ppvVar9 + 6,8,4,sys_gui);
  }
  if ((local_724 != (void **)0x0) && (local_724 != local_714)) {
    FUN_00f47380((int)local_724);
  }
  if ((local_8c4 != (int *)0x0) && (local_8c4 != local_8b4)) {
    FUN_00f47380((int)local_8c4);
  }
  ExceptionList = local_c;
  return;
}
#undef local_8c8
#undef local_8c4
#undef local_8c0
#undef local_8bc
#undef local_8b4
#undef local_8ac
#undef local_8a8
#undef local_8a4
#undef local_8a0
#undef local_89c
#undef local_898
#undef local_894
#undef local_890
#undef local_88c
#undef local_854
#undef local_850
#undef local_84c
#undef local_844
#undef local_83c
#undef local_7bc
#undef local_7b8
#undef local_7b4
#undef local_7ac
#undef local_7a4
#undef local_724
#undef local_720
#undef local_71c
#undef local_714
#undef local_70c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006c1ae0 @ 0x006c1ae0 (SporeApp(V2).c:401125) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006c1ae0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012142b8();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define auStack_30 GHIDRA_FARR(uint, [3], 0x30)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  local_18 = param_1[2];
  local_14 = (int *)param_1[3];
  local_10 = (int *)param_1[4];
  param_1 = (int *)0x0;
  local_4 = 0;
  if (((((uint)local_10 & 0xc0000000) == 0x40000000) && (((uint)local_10 & 0xff0000) == 0x600000))
     && (((uint)local_10 & 0x1f000000) == 0)) {
    local_10 = (int *)((uint)local_10 & 0xe1ffffff | 0x1000000);
    pvStack_24 = (void *)0x6c1b61;
    ExceptionList = &pvStack_c;
    piVar3 = (int *)FUN_0067dcd0();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      pvStack_24 = (void *)0x6c1b7a;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    pvStack_24 = (void *)0x0;
    auStack_30[2] = 0;
    auStack_30[1] = 0;
    auStack_30[0] = 0;
    cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_18,&param_1);
    if ((cVar2 != '\0') && (local_14 != (int *)0x0)) {
      puVar4 = (undefined4 *)(**(code **)(*local_14 + 0xc))((void *)(local_14), 0x2f4e681b);
      piVar5 = local_10;
      if (puVar4 != (undefined4 *)0x0) {
        *local_10 = (int)puVar4;
        (**(code **)*puVar4)((void *)(puVar4));
        goto LAB_006c1bf4;
      }
    }
  }
  else {
    pvStack_24 = (void *)0x6c1bc6;
    ExceptionList = &pvStack_c;
    piVar5 = (int *)FUN_0067de60();
    pvStack_24 = (void *)0x0;
    auStack_30[2] = 0;
    auStack_30[1] = 0;
    auStack_30[0] = 1;
    (**(code **)(*piVar5 + 4))((void *)(piVar5), &local_18,0x2f4e681b);
  }
  piVar5 = local_10;
  FUN_006c1680(piVar1,local_10,auStack_30);
LAB_006c1bf4: ;
  if (*piVar5 != 0) {
    FUN_006ac040(9,*piVar5);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  ExceptionList = pvStack_24;
  return;
}
#undef auStack_30
#undef pvStack_24
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006c1c30 @ 0x006c1c30 (SporeApp(V2).c:401202)
undefined4 FUN_006c1c30(void *param_1)
{
  int iVar1;
  
  if (**(int **)((int)param_1 + 0x28) == 1) {
    return 0;
  }
  if ((**(int **)((int)param_1 + 0x28) == 3) && (iVar1 = GetSequenceHeader(param_1,0), iVar1 != 0)) {
    if ((*(char *)(iVar1 + 8) == '\x01') && (*(char *)(iVar1 + 9) == '\x06')) {
      return 1;
    }
    if ((*(char *)(iVar1 + 8) == '\0') && (*(char *)(iVar1 + 9) == '\x01')) {
      return 2;
    }
  }
  return 3;
}

// FUN_006c1c80 @ 0x006c1c80 (SporeApp(V2).c:401223)
void FUN_006c1c80(undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_00928a30(DAT_016c8b44,*param_2,param_2[1],0,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = puVar1;
  return;
}

// FUN_006c1cd0 @ 0x006c1cd0 (SporeApp(V2).c:401241) [ci_lift, frame]
void FUN_006c1cd0_ghidra(int param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x50e8);
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
#define local_50e4 GHIDRA_FVAR(float *, 0x50e4)
#define local_50c0 GHIDRA_FVAR(float, 0x50c0)
#define fStack_50bc GHIDRA_FVAR(float, 0x50bc)
#define fStack_50b8 GHIDRA_FVAR(float, 0x50b8)
#define fStack_50b4 GHIDRA_FVAR(float, 0x50b4)
#define local_50b0 GHIDRA_FVAR(float, 0x50b0)
#define fStack_50ac GHIDRA_FVAR(float, 0x50ac)
#define fStack_50a8 GHIDRA_FVAR(float, 0x50a8)
#define fStack_50a4 GHIDRA_FVAR(float, 0x50a4)
#define local_50a0 GHIDRA_FVAR(float, 0x50a0)
#define fStack_509c GHIDRA_FVAR(float, 0x509c)
#define fStack_5098 GHIDRA_FVAR(float, 0x5098)
#define fStack_5094 GHIDRA_FVAR(float, 0x5094)
#define local_5090 GHIDRA_FVAR(float, 0x5090)
#define fStack_508c GHIDRA_FVAR(float, 0x508c)
#define fStack_5088 GHIDRA_FVAR(float, 0x5088)
#define fStack_5084 GHIDRA_FVAR(float, 0x5084)
#define local_5080 GHIDRA_FVAR(float, 0x5080)
#define fStack_507c GHIDRA_FVAR(float, 0x507c)
#define fStack_5078 GHIDRA_FVAR(float, 0x5078)
#define fStack_5074 GHIDRA_FVAR(float, 0x5074)
#define local_5070 GHIDRA_FVAR(float, 0x5070)
#define fStack_506c GHIDRA_FVAR(float, 0x506c)
#define fStack_5068 GHIDRA_FVAR(float, 0x5068)
#define fStack_5064 GHIDRA_FVAR(float, 0x5064)
#define local_5060 GHIDRA_FVAR(float, 0x5060)
#define fStack_505c GHIDRA_FVAR(float, 0x505c)
#define fStack_5058 GHIDRA_FVAR(float, 0x5058)
#define fStack_5054 GHIDRA_FVAR(float, 0x5054)
#define local_5050 GHIDRA_FVAR(float, 0x5050)
#define fStack_504c GHIDRA_FVAR(float, 0x504c)
#define fStack_5048 GHIDRA_FVAR(float, 0x5048)
#define fStack_5044 GHIDRA_FVAR(float, 0x5044)
#define local_5040 GHIDRA_FVAR(float, 0x5040)
#define fStack_503c GHIDRA_FVAR(float, 0x503c)
#define fStack_5038 GHIDRA_FVAR(float, 0x5038)
#define fStack_5034 GHIDRA_FVAR(float, 0x5034)
#define local_5030 GHIDRA_FVAR(float, 0x5030)
#define fStack_502c GHIDRA_FVAR(float, 0x502c)
#define fStack_5028 GHIDRA_FVAR(float, 0x5028)
#define uStack_5024 GHIDRA_FVAR(undefined4, 0x5024)
#define local_5020 GHIDRA_FVAR(float, 0x5020)
#define fStack_501c GHIDRA_FVAR(float, 0x501c)
#define fStack_5018 GHIDRA_FVAR(float, 0x5018)
#define uStack_5014 GHIDRA_FVAR(undefined4, 0x5014)
#define local_4fd0 GHIDRA_FARR(float, [1016], 0x4fd0)
#define local_3ff0 GHIDRA_FARR(float, [4087], 0x3ff0)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x6c1ce0;
  puVar14 = *(undefined4 **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0x10);
  local_50a0 = param_3[8];
  fStack_509c = param_3[9];
  fStack_5098 = param_3[10];
  fStack_5094 = param_3[0xb];
  fVar26 = *param_3;
  fVar27 = param_3[1];
  fVar28 = param_3[2];
  fVar29 = param_3[3];
  fVar30 = param_3[4];
  fVar31 = param_3[5];
  fVar32 = param_3[6];
  fVar33 = param_3[7];
  uVar3 = *(uint *)((int)param_2 + 0x14);
  puVar1 = puVar14 + uVar3 * 2;
  pfVar12 = local_4fd0;
  local_5090 = param_3[0xc];
  fStack_508c = param_3[0xd];
  fStack_5088 = param_3[0xe];
  fStack_5084 = param_3[0xf];
  bVar8 = false;
  if (uVar3 != 0) {
    local_5040 = 1.4142135;
    fStack_503c = 1.4142135;
    fStack_5038 = 1.4142135;
    fStack_5034 = 1.4142135;
    local_5020 = 0.0;
    fStack_501c = 0.0;
    fStack_5018 = 0.0;
    uStack_5014 = 0;
    local_5030 = 0.5;
    fStack_502c = 0.5;
    fStack_5028 = 0.5;
    uStack_5024 = 0x3f000000;
    pfVar13 = local_3ff0 + uVar3 * 0x10;
    uVar15 = uVar3;
    do {
      uVar15 = uVar15 - 1;
      pfVar10 = (float *)GetNode(param_2,uVar15);
      fVar16 = local_5040 * *pfVar10;
      fVar18 = fStack_503c * pfVar10[1];
      fVar19 = fStack_5038 * pfVar10[2];
      fVar20 = fStack_5034 * pfVar10[3];
      fVar21 = (local_5020 - fVar16) * fVar16 + local_5030;
      fVar22 = (fStack_501c - fVar18) * fVar18 + fStack_502c;
      fVar23 = (fStack_5018 - fVar19) * fVar19 + fStack_5028;
      fVar17 = fVar20 * fVar19 + fVar18 * fVar16;
      fVar24 = fVar18 * fVar16 - fVar20 * fVar19;
      fVar25 = fVar22 + fVar21;
      fVar4 = pfVar10[4];
      fVar5 = pfVar10[5];
      fVar6 = pfVar10[6];
      fVar7 = pfVar10[7];
      pfVar13[-0x18] = fVar23 + fVar22;
      pfVar13[-0x17] = fVar17;
      pfVar13[-0x16] = fVar16 * fVar19 - fVar20 * fVar18;
      pfVar13[-0x15] = fVar24;
      pfVar13[-0x14] = fVar24;
      pfVar13[-0x13] = fVar21 + fVar23;
      pfVar13[-0x12] = fVar20 * fVar16 + fVar19 * fVar18;
      pfVar13[-0x11] = fVar17;
      pfVar13[-0x10] = fVar20 * fVar18 + fVar16 * fVar19;
      pfVar13[-0xf] = fVar19 * fVar18 - fVar20 * fVar16;
      pfVar13[-0xe] = fVar25;
      pfVar13[-0xd] = fVar25;
      pfVar13[-0xc] = fVar4;
      pfVar13[-0xb] = fVar5;
      pfVar13[-10] = fVar6;
      pfVar13[-9] = fVar7;
      pfVar13 = pfVar13 + -0x10;
    } while (uVar15 != 0);
  }
  uVar15 = 0;
  if (uVar3 != 0) {
    pfVar13 = local_3ff0;
    local_50e4 = pfVar12;
    local_50c0 = fVar26;
    fStack_50bc = fVar27;
    fStack_50b8 = fVar28;
    fStack_50b4 = fVar29;
    local_50b0 = fVar30;
    fStack_50ac = fVar31;
    fStack_50a8 = fVar32;
    fStack_50a4 = fVar33;
    do {
      if (bVar8) {
        return;
      }
      fVar4 = pfVar13[-8];
      fVar5 = pfVar13[-7];
      fVar6 = pfVar13[-6];
      fVar7 = pfVar13[-4];
      fVar16 = pfVar13[-3];
      fVar17 = pfVar13[-2];
      local_5080 = fVar5 * fVar30 + fVar4 * fVar26 + fVar6 * local_50a0;
      fStack_507c = fVar5 * fVar31 + fVar4 * fVar27 + fVar6 * fStack_509c;
      fStack_5078 = fVar5 * fVar32 + fVar4 * fVar28 + fVar6 * fStack_5098;
      fStack_5074 = fVar5 * fVar33 + fVar4 * fVar29 + fVar6 * fStack_5094;
      fVar4 = *pfVar13;
      fVar5 = pfVar13[1];
      fVar6 = pfVar13[2];
      local_5070 = fVar16 * fVar30 + fVar7 * fVar26 + fVar17 * local_50a0;
      fStack_506c = fVar16 * fVar31 + fVar7 * fVar27 + fVar17 * fStack_509c;
      fStack_5068 = fVar16 * fVar32 + fVar7 * fVar28 + fVar17 * fStack_5098;
      fStack_5064 = fVar16 * fVar33 + fVar7 * fVar29 + fVar17 * fStack_5094;
      fVar7 = pfVar13[4];
      fVar16 = pfVar13[5];
      fVar17 = pfVar13[6];
      local_5060 = fVar5 * fVar30 + fVar4 * fVar26 + fVar6 * local_50a0;
      fStack_505c = fVar5 * fVar31 + fVar4 * fVar27 + fVar6 * fStack_509c;
      fStack_5058 = fVar5 * fVar32 + fVar4 * fVar28 + fVar6 * fStack_5098;
      fStack_5054 = fVar5 * fVar33 + fVar4 * fVar29 + fVar6 * fStack_5094;
      local_5050 = fVar16 * fVar30 + fVar7 * fVar26 + fVar17 * local_50a0 + local_5090 * 1.0;
      fStack_504c = fVar16 * fVar31 + fVar7 * fVar27 + fVar17 * fStack_509c + fStack_508c * 1.0;
      fStack_5048 = fVar16 * fVar32 + fVar7 * fVar28 + fVar17 * fStack_5098 + fStack_5088 * 1.0;
      fStack_5044 = fVar16 * fVar33 + fVar7 * fVar29 + fVar17 * fStack_5094 + fStack_5084 * 1.0;
      uVar11 = puVar14[1];
      puVar9 = puVar14;
      while (puVar14 = puVar9, uVar11 == uVar15) {
        if ((void *)*puVar9 != (void *)0x0) {
          D3D9SetTransform((void *)*puVar9,&local_5080,3);
          fVar26 = local_50c0;
          fVar27 = fStack_50bc;
          fVar28 = fStack_50b8;
          fVar29 = fStack_50b4;
          fVar30 = local_50b0;
          fVar31 = fStack_50ac;
          fVar32 = fStack_50a8;
          fVar33 = fStack_50a4;
        }
        puVar14 = puVar9 + 2;
        pfVar12 = local_50e4;
        if (puVar1 <= puVar14) {
          bVar8 = true;
          break;
        }
        uVar11 = puVar9[3];
        puVar9 = puVar14;
      }
      uVar11 = *(uint *)(*piVar2 + uVar15 * 4) & 3;
      pfVar10 = pfVar12;
      if (uVar11 == 0) {
LAB_006c1fa7: ;
        local_50c0 = local_5080;
        fStack_50bc = fStack_507c;
        fStack_50b8 = fStack_5078;
        fStack_50b4 = fStack_5074;
        local_50b0 = local_5070;
        fStack_50ac = fStack_506c;
        fStack_50a8 = fStack_5068;
        fStack_50a4 = fStack_5064;
        local_50a0 = local_5060;
        fStack_509c = fStack_505c;
        fStack_5098 = fStack_5058;
        fStack_5094 = fStack_5054;
        local_5090 = local_5050;
        fStack_508c = fStack_504c;
        fStack_5088 = fStack_5048;
        fStack_5084 = fStack_5044;
        pfVar12 = pfVar10;
        fVar26 = local_5080;
        fVar27 = fStack_507c;
        fVar28 = fStack_5078;
        fVar29 = fStack_5074;
        fVar30 = local_5070;
        fVar31 = fStack_506c;
        fVar32 = fStack_5068;
        fVar33 = fStack_5064;
      }
      else if (uVar11 == 1) {
        fVar26 = pfVar12[-0x10];
        fVar27 = pfVar12[-0xf];
        fVar28 = pfVar12[-0xe];
        fVar29 = pfVar12[-0xd];
        fVar30 = pfVar12[-0xc];
        fVar31 = pfVar12[-0xb];
        fVar32 = pfVar12[-10];
        fVar33 = pfVar12[-9];
        local_50a0 = pfVar12[-8];
        fStack_509c = pfVar12[-7];
        fStack_5098 = pfVar12[-6];
        fStack_5094 = pfVar12[-5];
        local_5090 = pfVar12[-4];
        fStack_508c = pfVar12[-3];
        fStack_5088 = pfVar12[-2];
        fStack_5084 = pfVar12[-1];
        pfVar12 = pfVar12 + -0x10;
        local_50e4 = pfVar12;
        local_50c0 = fVar26;
        fStack_50bc = fVar27;
        fStack_50b8 = fVar28;
        fStack_50b4 = fVar29;
        local_50b0 = fVar30;
        fStack_50ac = fVar31;
        fStack_50a8 = fVar32;
        fStack_50a4 = fVar33;
      }
      else if (uVar11 == 2) {
        pfVar10 = pfVar12 + 0x10;
        pfVar12[8] = local_50a0;
        pfVar12[9] = fStack_509c;
        pfVar12[10] = fStack_5098;
        pfVar12[0xb] = fStack_5094;
        *pfVar12 = fVar26;
        pfVar12[1] = fVar27;
        pfVar12[2] = fVar28;
        pfVar12[3] = fVar29;
        pfVar12[4] = fVar30;
        pfVar12[5] = fVar31;
        pfVar12[6] = fVar32;
        pfVar12[7] = fVar33;
        pfVar12[0xc] = local_5090;
        pfVar12[0xd] = fStack_508c;
        pfVar12[0xe] = fStack_5088;
        pfVar12[0xf] = fStack_5084;
        local_50e4 = pfVar10;
        goto LAB_006c1fa7;
      }
      uVar15 = uVar15 + 1;
      pfVar13 = pfVar13 + 0x10;
    } while (uVar15 < uVar3);
  }
  return;
}
#undef local_50e4
#undef local_50c0
#undef fStack_50bc
#undef fStack_50b8
#undef fStack_50b4
#undef local_50b0
#undef fStack_50ac
#undef fStack_50a8
#undef fStack_50a4
#undef local_50a0
#undef fStack_509c
#undef fStack_5098
#undef fStack_5094
#undef local_5090
#undef fStack_508c
#undef fStack_5088
#undef fStack_5084
#undef local_5080
#undef fStack_507c
#undef fStack_5078
#undef fStack_5074
#undef local_5070
#undef fStack_506c
#undef fStack_5068
#undef fStack_5064
#undef local_5060
#undef fStack_505c
#undef fStack_5058
#undef fStack_5054
#undef local_5050
#undef fStack_504c
#undef fStack_5048
#undef fStack_5044
#undef local_5040
#undef fStack_503c
#undef fStack_5038
#undef fStack_5034
#undef local_5030
#undef fStack_502c
#undef fStack_5028
#undef uStack_5024
#undef local_5020
#undef fStack_501c
#undef fStack_5018
#undef uStack_5014
#undef local_4fd0
#undef local_3ff0
#undef uStack_14

// FUN_006c2030 @ 0x006c2030 (SporeApp(V2).c:401555)
void FUN_006c2030(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0140a578;
  return;
}

// FUN_006c2060 @ 0x006c2060 (SporeApp(V2).c:401564)
void FUN_006c2060(int param_1, int param_2)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar1 = *(uint *)(param_2 + uVar3 * 8);
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
    }
    else {
      puVar2 = FUN_00928a30(DAT_016c8b44,uVar1,*(uint *)(param_2 + 4 + uVar3 * 8),0,0);
      *(uint **)(param_1 + uVar3 * 4) = puVar2;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

// FUN_006c20b0 @ 0x006c20b0 (SporeApp(V2).c:401588)
void FUN_006c20b0(int param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + uVar2 * 4);
    if (iVar1 != 0) {
      FUN_009276c0(DAT_016c8b44,iVar1);
      *(undefined4 *)(param_1 + uVar2 * 4) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}

// FUN_006c20e0 @ 0x006c20e0 (SporeApp(V2).c:401608)
void FUN_006c20e0(int param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (((uVar2 == 1) || (uVar2 == 3)) && (iVar1 = *(int *)(param_1 + uVar2 * 4), iVar1 != 0)) {
      FUN_009276c0(DAT_016c8b44,iVar1);
      *(undefined4 *)(param_1 + uVar2 * 4) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}

// FUN_006c2120 @ 0x006c2120 (SporeApp(V2).c:401627) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006c2120_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212ee8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  local_c = ExceptionList;
  local_4 = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    ExceptionList = &local_c;
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_006c2170 @ 0x006c2170 (SporeApp(V2).c:401648) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006c2170_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120ec20();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ec20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140a5a8;
  local_4 = 0;
  if (param_1[6] != 0) {
    FUN_011e40a0(param_1[6]);
  }
  FUN_006c20b0((int)(param_1 + 9));
  if (param_1[8] != 0) {
    FUN_011fb220();
  }
  FUN_006c20b0((int)(param_1 + 0xd));
  local_4 = 1;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_006c2220 @ 0x006c2220 (SporeApp(V2).c:401679)
undefined4 * FUN_006c2220(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006c2170(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
