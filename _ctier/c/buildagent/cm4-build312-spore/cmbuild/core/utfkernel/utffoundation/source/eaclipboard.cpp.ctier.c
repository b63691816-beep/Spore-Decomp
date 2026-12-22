/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0092a880 @ 0x0092a880 (SporeApp(V2).c:828671)
undefined1 * FUN_0092a880(undefined1 *param_1)
{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  sym_0Mutex(param_1 + 0x118,(char *)0x0,'\x01');
  *(undefined4 *)(param_1 + 0x148) = 1000;
  param_1[0x14c] = 1;
  memset(param_1 + 0xc,0,0x108);
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  return param_1;
}

// FUN_0092a8d0 @ 0x0092a8d0 (SporeApp(V2).c:828688) [vcall_this]
uint FUN_0092a8d0(void *this, int param_1, undefined4 *param_2)
{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
  iVar1 = *(int *)((int)this + 0xc);
  iVar5 = 0;
  while( true ) {
    if (iVar1 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
      uVar3 = FUN_00922270(this_00);
      return uVar3 & 0xffffff00;
    }
    if (iVar1 == param_1) break;
    iVar1 = *(int *)((int)this + iVar5 * 8 + 0x14);
    iVar5 = iVar5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = *(int **)((int)this + iVar5 * 8 + 0x10);
    *param_2 = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  LVar4 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar4 >> 8),1);
}

// FUN_0092a940 @ 0x0092a940 (SporeApp(V2).c:828725) [vcall_this]
int FUN_0092a940(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
  iVar6 = 0;
  if (param_1 == -1) {
    piVar3 = (int *)((int)this + 0xc);
    if (*(int *)((int)this + 0xc) != 0) {
      puVar5 = (undefined4 *)((int)this + 0x10);
      do {
        piVar1 = (int *)*puVar5;
        *piVar3 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
        iVar6 = iVar6 + 1;
        *puVar5 = 0;
        piVar3 = (int *)((int)this + iVar6 * 8 + 0xc);
        puVar5 = puVar5 + 2;
      } while (*piVar3 != 0);
      FUN_00922270(this_00);
      return iVar6;
    }
  }
  else {
    iVar4 = *(int *)((int)this + 0xc);
    iVar7 = 0;
    if (iVar4 != 0) {
      while (iVar4 != param_1) {
        iVar4 = *(int *)((int)this + iVar7 * 8 + 0x14);
        iVar7 = iVar7 + 1;
        if (iVar4 == 0) {
          FUN_00922270(this_00);
          return 0;
        }
      }
      (**(code **)(**(int **)((int)this + iVar7 * 8 + 0x10) + 8))((void *)(*(int *)((int)this + iVar7 * 8 + 0x10)));
      iVar7 = iVar7 + 1;
      iVar6 = 1;
      if (*(int *)((int)this + iVar7 * 8 + 4) != 0) {
        puVar5 = (undefined4 *)((int)this + iVar7 * 8 + 0x10);
        do {
          uVar2 = *puVar5;
          *(undefined4 *)((int)this + iVar7 * 8 + 4) = *(undefined4 *)((int)this + iVar7 * 8 + 0xc);
          *(undefined4 *)((int)this + iVar7 * 8 + 8) = uVar2;
          iVar7 = iVar7 + 1;
          puVar5 = puVar5 + 2;
        } while (*(int *)((int)this + iVar7 * 8 + 4) != 0);
      }
    }
  }
  FUN_00922270(this_00);
  return iVar6;
}

// FUN_0092aa20 @ 0x0092aa20 (SporeApp(V2).c:828790)
undefined1 FUN_0092aa20(void *this, void *param_1, int param_2)
{
  size_t _Size;
  BOOL BVar1;
  HGLOBAL hMem;
  LPVOID _Dst;
  HANDLE pvVar2;
  
  if ((*(char *)this != '\0') && (*(int *)((int)this + 4) == 0)) {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    BVar1 = OpenClipboard((HWND)0x0);
    if (BVar1 != 0) {
      EmptyClipboard();
      _Size = param_2 * 2;
      hMem = GlobalAlloc(2,_Size + 2);
      if ((hMem != (HGLOBAL)0x0) && (_Dst = GlobalLock(hMem), _Dst != (LPVOID)0x0)) {
        memcpy(_Dst,param_1,_Size);
        *(undefined2 *)(_Size + (int)_Dst) = 0;
        GlobalUnlock(hMem);
        pvVar2 = SetClipboardData(0xd,hMem);
        if (pvVar2 != (HANDLE)0x0) {
          CloseClipboard();
          *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
          return 1;
        }
        GlobalFree(hMem);
      }
      CloseClipboard();
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
  }
  return 0;
}

// FUN_0092abb0 @ 0x0092abb0 (SporeApp(V2).c:828877) [vcall_this]
undefined4 FUN_0092abb0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPCRITICAL_SECTION this_00;
  void *this_01;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  LONG LVar4;
  int *piVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
  if (param_2 != '\0') {
    FUN_0092a940(this,-1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    FUN_0092a940(this,iVar1);
    uVar2 = 0;
    piVar5 = (int *)((int)this + 0xc);
    do {
      if (*piVar5 == 0) {
        *(int *)((int)this + uVar2 * 8 + 0xc) = iVar1;
        *(int **)((int)this + uVar2 * 8 + 0x10) = param_1;
        break;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar2 < 0x20);
    if (uVar2 == 0x20) {
      FUN_0092a940(this,*(int *)((int)this + 0xc));
      *(int *)((int)this + 0x104) = iVar1;
      *(int **)((int)this + 0x108) = param_1;
    }
    if (((*(int *)((int)this + 4) == 1) && (iVar1 == 3)) && (*(int *)((int)this + 8) != 0)) {
      FUN_00922270(this_00);
      this_01 = *(void **)((int)this + 8);
      uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
      iVar1 = (uVar2 >> 1) - 1;
      pvVar3 = (void *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      FUN_0092aa20(this_01,pvVar3,iVar1);
      FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
    }
  }
  LVar4 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar4 >> 8),1);
}

// FUN_0092ac90 @ 0x0092ac90 (SporeApp(V2).c:828929)
undefined4 FUN_0092ac90(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_01668f00 + 0x10);
  *(undefined4 *)(DAT_01668f00 + 0x10) = param_1;
  return uVar1;
}

// FUN_0092acb0 @ 0x0092acb0 (SporeApp(V2).c:828941) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined1 FUN_0092acb0(void *param_1, short *param_2, int param_3)
{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  piVar1 = FUN_009289f0(DAT_016c8b44,param_3 * 2 + 0x1a,0);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0092aae0(piVar1,param_2,param_3);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      uVar2 = FUN_0092abb0(param_1,piVar1,'\x01');
      uVar3 = (undefined1)uVar2;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return uVar3;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0092ad50 @ 0x0092ad50 (SporeApp(V2).c:828984)
undefined4 FUN_0092ad50(int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if ((*(int *)(DAT_01668f00 + 0x10) == 0) && (param_1 != '\0')) {
    puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(0x150,"Clipboard",0);
    if (puVar2 != (undefined1 *)0x0) {
      puVar2 = FUN_0092a880(puVar2);
      uVar1 = *(undefined4 *)(DAT_01668f00 + 0x10);
      *(undefined1 **)(DAT_01668f00 + 0x10) = puVar2;
      return uVar1;
    }
    uVar1 = *(undefined4 *)(DAT_01668f00 + 0x10);
    *(undefined4 *)(DAT_01668f00 + 0x10) = 0;
    return uVar1;
  }
  return *(undefined4 *)(DAT_01668f00 + 0x10);
}

// FUN_0092adb0 @ 0x0092adb0 (SporeApp(V2).c:829007)
undefined1 FUN_0092adb0(void *this, undefined4 *param_1)
{
  short *psVar1;
  BOOL BVar2;
  HANDLE hMem;
  short *psVar3;
  SIZE_T SVar4;
  undefined1 uVar5;
  undefined1 local_5;
  
  uVar5 = 0;
  local_5 = 0;
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  if ((*(char *)this != '\0') && (*(int *)((int)this + 8) == 0)) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    BVar2 = OpenClipboard((HWND)0x0);
    if (BVar2 != 0) {
      BVar2 = IsClipboardFormatAvailable(0xd);
      if (((BVar2 != 0) && (hMem = GetClipboardData(0xd), uVar5 = local_5, hMem != (HANDLE)0x0)) &&
         (psVar3 = GlobalLock(hMem), psVar3 != (short *)0x0)) {
        SVar4 = GlobalSize(hMem);
        FUN_0042e610(param_1,SVar4 >> 1);
        psVar1 = psVar3 + (SVar4 >> 1);
        for (; (psVar3 < psVar1 && (*psVar3 != 0)); psVar3 = psVar3 + 1) {
          FUN_004f6510(param_1,*psVar3);
        }
        GlobalUnlock(hMem);
        local_5 = 1;
        uVar5 = local_5;
      }
      CloseClipboard();
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  }
  return uVar5;
}

// EA_Clipboard_Win32Clipboard_Win32Clipboard_0a7760 @ 0x0092afb0 (SporeApp(V2).c:829098) [frame]
char * EA_Clipboard_Win32Clipboard_Win32Clipboard_0a7760(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  HMODULE hInstance;
  HWND pHVar1;
  LPVOID lpParam;
#define local_28 GHIDRA_FVAR(WNDCLASSA, 0x28)
  
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0x409;
  GetVersion();
  if (*(char *)this != '\0') {
    local_28.hInstance = (HINSTANCE)0x0;
    local_28.hIcon = (HICON)0x0;
    local_28.hCursor = (HCURSOR)0x0;
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = (LPCSTR)0x0;
    local_28.style = 0;
    local_28.lpfnWndProc = FUN_0092ae80;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 4;
    local_28.hInstance = GetModuleHandleA((LPCSTR)0x0);
    local_28.hIcon = (HICON)0x0;
    local_28.hCursor = (HCURSOR)0x0;
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = "EAClipboardClass";
    RegisterClassA(&local_28);
    lpParam = (LPVOID)0x0;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    pHVar1 = CreateWindowExA(0,"EAClipboardClass","EAClipboard",0,-0x80000000,-0x80000000,
                             -0x80000000,-0x80000000,(HWND)0x0,(HMENU)0x0,hInstance,lpParam);
    *(HWND *)((int)this + 0x10) = pHVar1;
    if (pHVar1 != (HWND)0x0) {
      SetWindowLongA(pHVar1,-0x15,(LONG)this);
      pHVar1 = SetClipboardViewer(*(HWND *)((int)this + 0x10));
      *(HWND *)((int)this + 0x14) = pHVar1;
    }
  }
  return this;
}
#undef local_28
