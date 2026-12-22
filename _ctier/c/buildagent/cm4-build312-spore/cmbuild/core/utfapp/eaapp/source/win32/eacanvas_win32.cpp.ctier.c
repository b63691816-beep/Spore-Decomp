/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008479c0 @ 0x008479c0 (SporeApp(V2).c:667557)
void FUN_008479c0(int param_1)
{
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    InvalidateRect(*(HWND *)(param_1 + 0x74),(RECT *)0x0,0);
    UpdateWindow(*(HWND *)(param_1 + 0x74));
  }
  return;
}

// FUN_008479f0 @ 0x008479f0 (SporeApp(V2).c:667570) [frame]
void FUN_008479f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  HDC hDC;
#define local_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  hDC = GetDC(*(HWND *)(param_1 + 0x74));
  if (hDC != (HDC)0x0) {
    GetClientRect(*(HWND *)(param_1 + 0x74),&local_10);
    FillRect(hDC,&local_10,*(HBRUSH *)(param_1 + 0x80));
    ReleaseDC(*(HWND *)(param_1 + 0x74),hDC);
  }
  return;
}
#undef local_10

// FUN_00847a70 @ 0x00847a70 (SporeApp(V2).c:667587)
bool FUN_00847a70(int param_1)
{
  HWND pHVar1;
  
  pHVar1 = GetActiveWindow();
  return pHVar1 == *(HWND *)(param_1 + 0x74);
}

// FUN_00847da0 @ 0x00847da0 (SporeApp(V2).c:667709) [ci_lift, unknown_ret]
undefined4 FUN_00847da0_ghidra(void *this, undefined4 param_1, int param_2)
{
  BOOL BVar1;
  
  if (param_2 == 0x5d) {
    BVar1 = SystemParametersInfoA(0x5e,0,(PVOID)((int)this + 0x90),0);
    *(bool *)((int)this + 0x4e) = BVar1 != 0;
  }
  else {
    if (param_2 == 0x101b) {
      BVar1 = SystemParametersInfoA(0x101a,0,(PVOID)((int)this + 0x8c),0);
      *(bool *)((int)this + 0x4d) = BVar1 != 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 == 0x101d) {
      BVar1 = SystemParametersInfoA(0x101c,0,(PVOID)((int)this + 0x94),0);
      *(bool *)((int)this + 0x4f) = BVar1 != 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00847e70 @ 0x00847e70 (SporeApp(V2).c:667750) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00847e70_ghidra(void *this, int *param_1)
{
  if ((*param_1 == 0x1ee1001) && (*(int *)((int)this + 0x60) != 0)) {
                    // WARNING: Could not recover jumptable at 0x00847e93. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x60) + 0x30))((void *)(*(int *)((int)this + 0x60)));
    return;
  }
  if (*(int *)((int)this + 0x5c) != 0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x14))((void *)(*(int *)((int)this + 0x5c)), *param_1,param_1,0);
    return;
  }
  if (*(code **)((int)this + 100) != (code *)0x0) {
    (**(code **)((int)this + 100))(param_1,*(undefined4 *)((int)this + 0x68));
  }
  return;
}

// FUN_00848020 @ 0x00848020 (SporeApp(V2).c:667818) [frame, regvars]
undefined4 FUN_00848020(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 in_EAX;
  HMODULE hInstance;
  BOOL BVar1;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)param_1 + 0x74) != 0) {
    local_c = 0x1ee1005;
    local_4 = 0;
    local_8 = param_1;
    FUN_00847e70(param_1,&local_c);
    if (*(HWND *)((int)param_1 + 0x74) != (HWND)0x0) {
      KillTimer(*(HWND *)((int)param_1 + 0x74),0);
      *(undefined4 *)(DAT_01650388 + 0x10) = 0;
      DestroyWindow(*(HWND *)((int)param_1 + 0x74));
      *(undefined4 *)((int)param_1 + 0x74) = 0;
    }
    if (*(short *)((int)param_1 + 0x70) != 0) {
      hInstance = GetModuleHandleA((LPCSTR)0x0);
      UnregisterClassA((LPCSTR)(uint)*(ushort *)((int)param_1 + 0x70),hInstance);
      *(undefined2 *)((int)param_1 + 0x70) = 0;
    }
    BVar1 = 0;
    if (*(HGDIOBJ *)((int)param_1 + 0x80) != (HGDIOBJ)0x0) {
      BVar1 = DeleteObject(*(HGDIOBJ *)((int)param_1 + 0x80));
      *(undefined4 *)((int)param_1 + 0x80) = 0;
    }
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      BVar1 = SystemParametersInfoA(0x101b,0,*(PVOID *)((int)param_1 + 0x8c),0);
    }
    if (*(char *)((int)param_1 + 0x4e) != '\0') {
      BVar1 = SystemParametersInfoA(0x5d,*(UINT *)((int)param_1 + 0x90),(PVOID)0x0,0);
    }
    if (*(char *)((int)param_1 + 0x4f) != '\0') {
      BVar1 = SystemParametersInfoA(0x101d,0,*(PVOID *)((int)param_1 + 0x94),0);
    }
    return CONCAT31((int3)((uint)BVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00848120 @ 0x00848120 (SporeApp(V2).c:667865) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_00848120_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  int iVar2;
  int unaff_EBX;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  pcVar1 = *(code **)(*(int *)this + 0x3c);
  *(int *)((int)this + 0x34) = param_1;
  *(int *)((int)this + 0x38) = param_2;
  (*pcVar1)((void *)(this), &local_10);
  iStack_c = iStack_c - unaff_EBX;
  if ((iStack_c < param_1) || (iStack_8 - local_10 < param_2)) {
    iVar2 = iStack_8 - local_10;
    if (iStack_8 - local_10 <= param_2) {
      iVar2 = param_2;
    }
    if (iStack_c <= param_1) {
      iStack_c = param_1;
    }
    (**(code **)(*(int *)this + 0x40))
              ((void *)(this), *(undefined4 *)((int)this + 0x3c),*(undefined4 *)((int)this + 0x40),iStack_c,iVar2,0)
    ;
  }
  return;
}
#undef local_10
#undef iStack_c
#undef iStack_8

// FUN_00848190 @ 0x00848190 (SporeApp(V2).c:667897) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848190_ghidra(void *this, LONG *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(tagPOINT, 0x20)
#define local_18 GHIDRA_FVAR(tagPOINT, 0x18)
#define local_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  GetClientRect(*(HWND *)((int)this + 0x74),&local_10);
  local_20.x = local_10.left;
  local_20.y = local_10.top;
  ClientToScreen(*(HWND *)((int)this + 0x74),&local_20);
  local_18.x = local_10.right;
  local_18.y = local_10.bottom;
  ClientToScreen(*(HWND *)((int)this + 0x74),&local_18);
  *param_1 = local_20.x;
  param_1[1] = local_20.y;
  param_1[2] = local_18.x;
  param_1[3] = local_18.y;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_18
#undef local_10

// FUN_00848210 @ 0x00848210 (SporeApp(V2).c:667923) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00848210_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00848300();
  BOOL in_EAX;
  uint uVar1;
#define ptStack_38 GHIDRA_FVAR(tagMSG *, 0x38)
#define cStack_34 GHIDRA_FVAR(char, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined1 **, 0x28)
#define local_24 GHIDRA_FVAR(tagMSG, 0x24)
  
  if ((*(byte *)(param_1 + 2) & 8) != 0) {
    in_EAX = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
    if ((char)in_EAX == '\0') {
      *(undefined1 *)(param_1 + 7) = 1;
      if (param_1[8] == 0) {
        in_EAX = InvalidateRect((HWND)param_1[0x1d],(RECT *)0x0,0);
      }
    }
    else {
      ptStack_38 = (tagMSG *)0xc8;
      in_EAX = FUN_00921df0((DWORD *)&ptStack_38);
    }
  }
  if ((*(byte *)(param_1 + 2) & 0x20) != 0) {
    uVar1 = PeekMessageW(&local_24,(HWND)0x0,0,0,1);
    while (in_EAX = 0, uVar1 != 0) {
      if (local_24.message == 0x12) {
        return uVar1 & 0xffffff00;
      }
      ptStack_38 = &local_24;
      ppuStack_28 = (undefined1 **)&ptStack_38;
      cStack_34 = '\0';
      uStack_30 = 0x1ee100b;
      piStack_2c = param_1;
      if ((int *)param_1[0x17] == (int *)0x0) {
        if ((code *)param_1[0x19] != (code *)0x0) {
          (*(code *)param_1[0x19])(&uStack_30,param_1[0x1a]);
          goto LAB_008482fa;
        }
LAB_00848300: ;
        TranslateMessage(&local_24);
        DispatchMessageW(&local_24);
      }
      else {
        (**(code **)(*(int *)param_1[0x17] + 0x14))(0x1ee100b,&uStack_30,0);
LAB_008482fa: ;
        if (cStack_34 == '\0') goto LAB_00848300;
      }
      uVar1 = PeekMessageW(&local_24,(HWND)0x0,0,0,1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef ptStack_38
#undef cStack_34
#undef uStack_30
#undef piStack_2c
#undef ppuStack_28
#undef local_24

// FUN_00848340 @ 0x00848340 (SporeApp(V2).c:667981) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00848340_ghidra(void *this, HWND param_1)
{
  GHIDRA_FRAME(0x58);
  extern undefined4 lpfnEnum_00847f60;
  char cVar1;
  HDC hdc;
  DWORD DVar2;
  DWORD DStack_58;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define tStack_50 GHIDRA_FVAR(tagRECT, 0x50)
#define tStack_40 GHIDRA_FVAR(tagPAINTSTRUCT, 0x40)
  
  cVar1 = (**(code **)(*(int *)this + 0x44))((void *)(this));
  if ((cVar1 == '\0') && ((*(byte *)((int)this + 8) & 4) != 0)) {
    DStack_58 = 0xf;
    FUN_00921df0(&DStack_58);
  }
  hdc = BeginPaint(param_1,&tStack_40);
  if (*(char *)((int)this + 0x1c) != '\0') {
    if (*(int *)((int)this + 0x20) != 0) {
      GetClientRect(param_1,&tStack_50);
      FillRect(hdc,&tStack_50,*(HBRUSH *)((int)this + 0x80));
      return (undefined4)EndPaint(param_1,&tStack_40);
    }
    *(undefined1 *)((int)this + 0x1c) = 0;
    if (((~(byte)(*(uint *)((int)this + 8) >> 6) & 1) != 0) && (*(char *)((int)this + 0xc) == '\0'))
    {
      DVar2 = (**(code **)(*(int *)this + 0x9c))((void *)(this));
      if (DVar2 != 0) {
        uStack_54 = *(undefined4 *)((int)this + 0x80);
        DStack_58 = DVar2;
        EnumDisplayMonitors(hdc,(LPCRECT)0x0,(MONITORENUMPROC)&lpfnEnum_00847f60,(LPARAM)&DStack_58)
        ;
      }
    }
    tStack_50.left = 0x1ee100a;
    tStack_50.right = 0;
    tStack_50.top = (LONG)this;
    FUN_00847e70(this,&tStack_50.left);
  }
  return (undefined4)EndPaint(param_1,&tStack_40);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_54
#undef tStack_50
#undef tStack_40

// FUN_00848450 @ 0x00848450 (SporeApp(V2).c:668027) [frame, vcall_this]
void FUN_00848450(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  HMENU pHVar2;
  DWORD dwExStyle;
#define tStack_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  if ((char)param_1[3] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
      if (cVar1 == '\0') {
        tStack_10.top = param_1[0x10];
        tStack_10.right = param_1[0x11];
        tStack_10.left = param_1[0xf];
        dwExStyle = param_1[0x22];
        tStack_10.bottom = param_1[0x12];
        pHVar2 = GetMenu((HWND)param_1[0x1d]);
        AdjustWindowRectEx(&tStack_10,param_1[0x21],(uint)(pHVar2 != (HMENU)0x0),dwExStyle);
        MoveWindow((HWND)param_1[0x1d],tStack_10.left,tStack_10.top,tStack_10.right - tStack_10.left
                   ,tStack_10.bottom - tStack_10.top,1);
      }
    }
  }
  return;
}
#undef tStack_10

// FUN_008484f0 @ 0x008484f0 (SporeApp(V2).c:668057) [frame, vcall_this]
void FUN_008484f0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  if ((char)param_1[3] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
      if (cVar1 == '\0') {
        piVar2 = (int *)(**(code **)(*param_1 + 0x3c))((void *)(param_1), auStack_10);
        param_1[0xf] = *piVar2;
        param_1[0x10] = piVar2[1];
        param_1[0x11] = piVar2[2];
        param_1[0x12] = piVar2[3];
      }
    }
  }
  return;
}
#undef auStack_10

// FUN_00848620 @ 0x00848620 (SporeApp(V2).c:668130) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848620_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  ushort uVar1;
  byte bVar2;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(byte, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
  
  local_20 = 4;
  local_18 = 1;
  local_1c = 0;
  local_f = 0;
  local_14 = param_2;
  uVar1 = GetKeyState(0x10);
  bVar2 = (uVar1 & 0x8000) != 0;
  uVar1 = GetKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 2;
  }
  uVar1 = GetKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 4;
  }
  uVar1 = GetKeyState(0x5b);
  if (((uVar1 & 0x8000) != 0) || (uVar1 = GetKeyState(0x5c), (uVar1 & 0x8000) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  local_24 = &local_20;
  local_e = 1;
  local_2c = 0x1ee1001;
  local_28 = this;
  local_10 = bVar2;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_f
#undef local_e

// FUN_008486f0 @ 0x008486f0 (SporeApp(V2).c:668176) [ci_lift, frame, unknown_ret]
undefined4 FUN_008486f0_ghidra(void *this, undefined4 param_1, uint param_2_, uint param_3_)
{
  GHIDRA_FRAME(0x30);
  ushort param_2 = (ushort)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
  
  local_14 = (uint)param_2;
  local_e = param_3;
  local_1c = 0;
  local_10 = 0;
  local_24 = &local_20;
  local_20 = 4;
  local_18 = 2;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_e

// FUN_00848750 @ 0x00848750 (SporeApp(V2).c:668204) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848750_ghidra(void *this, undefined4 param_1, int param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x30);
  byte param_4 = (byte)param_4_;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  OnMouseEnter(this,param_1);
  local_c = param_2 - *(int *)((int)this + 0x14);
  local_8 = param_3 - *(int *)((int)this + 0x18);
  local_20 = 2;
  local_18 = 7;
  local_1c = 0;
  local_14 = param_2;
  local_10 = param_3;
  local_4 = FUN_00847f90(param_4);
  local_24 = &local_20;
  *(int *)((int)this + 0x14) = param_2;
  *(int *)((int)this + 0x18) = param_3;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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

// FUN_008487f0 @ 0x008487f0 (SporeApp(V2).c:668239) [frame]
void FUN_008487f0(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  if (*(char *)((int)param_1 + 0x4d) != '\0') {
    SystemParametersInfoA(0x101b,0,*(PVOID *)((int)param_1 + 0x8c),0);
  }
  if (*(char *)((int)param_1 + 0x4e) != '\0') {
    SystemParametersInfoA(0x5d,*(UINT *)((int)param_1 + 0x90),(PVOID)0x0,0);
  }
  if (*(char *)((int)param_1 + 0x4f) != '\0') {
    SystemParametersInfoA(0x101d,0,*(PVOID *)((int)param_1 + 0x94),0);
  }
  local_c = 0x1ee1002;
  local_4 = 0;
  local_8 = param_1;
  FUN_00847e70(param_1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00848870 @ 0x00848870 (SporeApp(V2).c:668265) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848870_ghidra(void *this, HWND param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  HWND hWnd;
  undefined4 uVar2;
  int iVar3;
#define local_34 GHIDRA_FVAR(tagPOINT, 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  hWnd = param_1;
  OnMouseEnter(this,param_1);
  local_34.x = (LONG)(short)param_3;
  local_34.y = (LONG)(short)((uint)param_3 >> 0x10);
  ScreenToClient(hWnd,&local_34);
  uVar2 = param_2;
  iVar3 = (int)(short)((uint)param_2 >> 0x10);
  param_1 = (HWND)&DAT_00000001;
  param_3 = iVar3;
  SystemParametersInfoA(0x68,0,&param_1,0);
  local_20 = 2;
  fVar1 = (float)(int)param_1;
  local_18 = 6;
  local_1c = 0;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = fVar1 * (float)param_3 * 0.008333334;
  local_c = local_34.x;
  local_8 = local_34.y;
  local_14 = iVar3;
  local_4 = FUN_00847f90((byte)uVar2);
  local_24 = &local_20;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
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

// FUN_00848aa0 @ 0x00848aa0 (SporeApp(V2).c:668392) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00848aa0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  *(undefined1 *)((int)this + 0x6c) = 0;
  if ((*(char *)((int)this + 0x6d) == '\0') && (*(char *)((int)this + 0x6e) == '\0')) {
    ReleaseCapture();
  }
  return (undefined4)FUN_00848960(this,1000,0,0,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00848ae0 @ 0x00848ae0 (SporeApp(V2).c:668406) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00848ae0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  *(undefined1 *)((int)this + 0x6d) = 0;
  if ((*(char *)((int)this + 0x6c) == '\0') && (*(char *)((int)this + 0x6e) == '\0')) {
    ReleaseCapture();
  }
  return (undefined4)FUN_00848960(this,0x3e9,0,0,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00848b20 @ 0x00848b20 (SporeApp(V2).c:668420) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00848b20_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  *(undefined1 *)((int)this + 0x6e) = 0;
  if ((*(char *)((int)this + 0x6c) == '\0') && (*(char *)((int)this + 0x6d) == '\0')) {
    ReleaseCapture();
  }
  return (undefined4)FUN_00848960(this,0x3ea,0,0,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00848b60 @ 0x00848b60 (SporeApp(V2).c:668434) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848b60_ghidra(void *this, HWND param_1)
{
  GHIDRA_FRAME(0x10);
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  local_4 = &local_d;
  local_d = '\x01';
  local_c = 0x1ee1009;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  if (local_d != '\0') {
    ShowWindow(param_1,0);
    PostQuitMessage(0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_d
#undef local_c
#undef local_8
#undef local_4

// FUN_00848c20 @ 0x00848c20 (SporeApp(V2).c:668477) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00848c20_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffdc;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  (**(code **)(*(int *)this + 0x3c))((void *)(this), &local_10);
  if (param_1 == 0) {
    if (*(char *)((int)this + 0xe) != '\0') {
      *(undefined1 *)((int)this + 0xf) = 1;
    }
  }
  else if (param_1 == 1) {
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
  }
  else if (param_1 != 2) {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_008484f0(this);
  FUN_00847e70(this,(int *)&stack0xffffffdc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef uStack_c
#undef uStack_8

// FUN_00848cb0 @ 0x00848cb0 (SporeApp(V2).c:668505) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00848cb0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(char *)((int)param_1 + 0xe) != '\0') {
    cVar1 = *(char *)((int)param_1 + 0xf);
    iVar2 = param_1[4];
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_008484f0(param_1);
    local_14 = -(uint)(cVar1 != '\0') & 2 | (uint)((char)iVar2 != '\0') | 0x20;
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x3c))((void *)(param_1), local_24);
    local_14 = *puVar3;
    uStack_10 = puVar3[1];
    uStack_c = puVar3[2];
    uStack_8 = puVar3[3];
    FUN_00847e70(param_1,(int *)&stack0xffffffcc);
  }
  return;
}
#undef local_24
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00848d40 @ 0x00848d40 (SporeApp(V2).c:668537) [frame]
void FUN_00848d40(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0x1ee1011 - (uint)(param_2 != 0);
  local_4 = 0;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008490d0 @ 0x008490d0 (SporeApp(V2).c:668639)
void FUN_008490d0(int *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  
  if ((char)param_1[3] == '\0') {
    SetLastError(0);
    uVar3 = GetWindowLongA((HWND)param_1[0x1d],-0x10);
    uVar4 = GetWindowLongA((HWND)param_1[0x1d],-0x14);
    if (((uVar3 & 0x80cf0000) != param_1[0x21]) || ((uVar4 & 0x300) != param_1[0x22])) {
      FUN_00848450(param_1);
      uVar1 = param_1[0x21];
      uVar2 = param_1[0x22];
      SetLastError(0);
      SetWindowLongA((HWND)param_1[0x1d],-0x10,uVar3 & 0x7f30ffff | uVar1);
      SetWindowLongA((HWND)param_1[0x1d],-0x14,uVar4 & 0xfffffcff | uVar2);
      SetWindowPos((HWND)param_1[0x1d],(HWND)0xfffffffe,0,0,0,0,0x23);
      BVar5 = IsWindowVisible((HWND)param_1[0x1d]);
      ShowWindow((HWND)param_1[0x1d],(uint)(BVar5 != 0));
    }
  }
  return;
}

// FUN_00849df0 @ 0x00849df0 (SporeApp(V2).c:668985)
void FUN_00849df0(void *this, LPCWSTR param_1)
{
  WCHAR WVar1;
  WCHAR *pWVar2;
  
  WVar1 = *param_1;
  pWVar2 = param_1;
  while (WVar1 != L'\0') {
    pWVar2 = pWVar2 + 1;
    WVar1 = *pWVar2;
  }
  FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)pWVar2 - (int)param_1 >> 1));
  SetWindowTextW(*(HWND *)((int)this + 0x74),param_1);
  return;
}

// FUN_00849f70 @ 0x00849f70 (SporeApp(V2).c:669084) [code_label, frame]
int FUN_00849f70(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0084a1b0();
  extern uint LAB_0084a1bb();
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  tagMSG *ptVar12;
  int iVar13;
  UINT *pUVar14;
  int *piVar15;
  uint *puVar16;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_1c GHIDRA_FVAR(tagMSG, 0x1c)
  
  puVar8 = (undefined4 *)0x0;
  iVar10 = 0;
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  iVar4 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x109,1);
  iVar6 = 0;
  while ((iVar4 != 0 && (iVar6 = local_30, iVar10 < 0x400))) {
    iVar10 = iVar10 + 1;
    if (puVar8 < local_28) {
      local_2c = puVar8 + 7;
      if (puVar8 != (undefined4 *)0x0) {
        ptVar12 = &local_1c;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = ptVar12->hwnd;
          ptVar12 = (tagMSG *)&ptVar12->message;
          puVar8 = puVar8 + 1;
        }
      }
    }
    else {
      FUN_00849e30(&local_30,puVar8,&local_1c.hwnd);
    }
    puVar8 = local_2c;
    iVar4 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x109,1);
    iVar6 = local_30;
  }
  local_3c = 0;
  iVar13 = 0;
  iVar4 = ((int)puVar8 - iVar6) / 0x1c;
  iVar10 = iVar4 + -1;
  if (-1 < iVar10) {
    piVar15 = (int *)(iVar6 + 4 + iVar10 * 0x1c);
    iVar9 = iVar10;
    do {
      iVar6 = *piVar15;
      if (iVar6 == 0x202) {
        local_3c = 0x201;
LAB_0084a057: ;
        iVar11 = 0;
        iVar6 = iVar9 + -1;
        piVar5 = piVar15;
        if (0 < iVar9) {
          do {
            piVar5 = piVar5 + -7;
            if (*piVar5 == local_3c) {
              *piVar15 = 0;
              *piVar5 = 0;
              iVar13 = iVar13 + 2;
              break;
            }
            if ((*piVar5 == 0x200) && (iVar11 = iVar11 + 1, 1 < iVar11)) {
              *piVar5 = 0;
              iVar13 = iVar13 + 1;
            }
            iVar6 = iVar6 + -1;
          } while (-1 < iVar6);
        }
      }
      else {
        if (iVar6 == 0x208) {
          local_3c = 0x207;
          goto LAB_0084a057;
        }
        if (iVar6 == 0x205) {
          local_3c = 0x204;
          goto LAB_0084a057;
        }
        if (iVar6 == 0x20a) {
          *piVar15 = 0;
          iVar13 = iVar13 + 1;
        }
        else if (iVar6 == 0x200) {
          *piVar15 = 0;
          iVar13 = iVar13 + 1;
        }
      }
      iVar9 = iVar9 + -1;
      piVar15 = piVar15 + -7;
      iVar6 = local_30;
      local_3c = iVar13;
    } while (-1 < iVar9);
  }
  iVar13 = local_3c;
  if (-1 < iVar10) {
    puVar16 = (uint *)(iVar6 + 4 + iVar10 * 0x1c);
    do {
      uVar1 = *puVar16;
      if ((((uVar1 == 0x102) || (uVar1 == 0x106)) || (uVar1 == 0x103)) || (uVar1 == 0x107)) {
LAB_0084a1b0: ;
        iVar13 = iVar13 + 1;
        *puVar16 = 0;
        local_3c = iVar13;
      }
      else if ((uVar1 == 0x101) || (uVar1 == 0x105)) {
        bVar3 = false;
        iVar6 = iVar10 + -1;
        puVar2 = puVar16;
        if (0 < iVar10) {
          do {
            puVar7 = puVar2 + -7;
            if (bVar3) goto LAB_0084a1b0;
            uVar1 = *puVar7;
            if ((0xff < uVar1) && (uVar1 < 0x10a)) {
              if ((uVar1 == 0x101) || (uVar1 == 0x105)) goto LAB_0084a1bb;
              iVar13 = local_3c;
              if (puVar2[-6] == puVar16[1]) {
                if ((uVar1 == 0x100) || (uVar1 == 0x104)) {
                  bVar3 = true;
                }
                local_3c = local_3c + 1;
                *puVar7 = 0;
                iVar13 = local_3c;
              }
            }
            iVar6 = iVar6 + -1;
            puVar2 = puVar7;
          } while (-1 < iVar6);
          if (bVar3) goto LAB_0084a1b0;
        }
      }
LAB_0084a1bb: ;
      iVar10 = iVar10 + -1;
      puVar16 = puVar16 + -7;
      iVar6 = local_30;
    } while (-1 < iVar10);
  }
  if (iVar4 != 0) {
    pUVar14 = (UINT *)(iVar6 + 4);
    do {
      if (*pUVar14 != 0) {
        PostMessageA((HWND)pUVar14[-1],*pUVar14,pUVar14[1],pUVar14[2]);
      }
      pUVar14 = pUVar14 + 7;
      iVar4 = iVar4 + -1;
      iVar13 = local_3c;
      iVar6 = local_30;
    } while (iVar4 != 0);
  }
  if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
    FUN_00f47380(iVar6);
  }
  return iVar13;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c

// FUN_00a16a30 @ 0x00a16a30 (SporeApp(V2).c:973820)
void FUN_00a16a30(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x5c) = param_1;
  return;
}
