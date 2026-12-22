/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Sockets_Manager_Manager @ 0x0094c260 (SporeApp(V2).c:854574)
undefined4 * EA_Sockets_Manager_Manager(undefined4 *param_1)
{
  HMODULE hModule;
  FARPROC pFVar1;
  
  *param_1 = &PTR_FUN_0143f908;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  memset(param_1 + 4,0,400);
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x1c5) = 0;
  param_1[0x72] = 0;
  hModule = LoadLibraryA("rasapi32.dll");
  param_1[0x68] = hModule;
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"RasEnumConnectionsA");
    param_1[0x6a] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasEnumEntriesA");
    param_1[0x6b] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasGetProjectionInfoA");
    param_1[0x6c] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasGetEntryDialParamsA");
    param_1[0x6d] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasDialA");
    param_1[0x6e] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasGetConnectStatusA");
    param_1[0x6f] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasHangUpA");
    param_1[0x70] = pFVar1;
  }
  return param_1;
}

// FUN_0094c420 @ 0x0094c420 (SporeApp(V2).c:854621) [regvars]
uint FUN_0094c420(int param_1)
{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    iVar1 = WSACleanup();
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = WSAGetLastError();
      *(uint *)(param_1 + 8) = uVar2;
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// EA_Sockets_Manager_IsNetworkConnected @ 0x0094c450 (SporeApp(V2).c:854643) [vcall_this]
bool EA_Sockets_Manager_IsNetworkConnected(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if ((cVar1 != '\0') && (param_2 == '\0')) {
    (**(code **)(*(int *)this + 0x20))((void *)(this), 0);
  }
  iVar2 = LookupName("www.ea.com");
  return iVar2 != 0;
}

// FUN_0094c510 @ 0x0094c510 (SporeApp(V2).c:854659) [frame]
bool FUN_0094c510(void)
{
  GHIDRA_FRAME(0x10);
  LSTATUS LVar1;
  bool bVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(HKEY, 0x8)
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  bVar2 = false;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,
                        "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",0,0xf003f,
                        &local_8);
  if (LVar1 == 0) {
    local_c = 0;
    local_4 = 4;
    LVar1 = RegQueryValueExA(local_8,"EnableAutodial",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_c,
                             &local_4);
    bVar2 = LVar1 == 0 && local_c != 0;
    RegCloseKey(local_8);
  }
  return bVar2;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0094c580 @ 0x0094c580 (SporeApp(V2).c:854685) [code_label, frame]
undefined4 FUN_0094c580(uint param_1_)
{
  GHIDRA_FRAME(0x10);
  byte param_1 = (byte)param_1_;
  extern uint LAB_0094c607();
  LSTATUS LVar1;
  undefined1 uVar2;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(HKEY, 0x8)
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  uVar2 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,
                        "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",0,0xf003f,
                        &local_8);
  if (LVar1 == 0) {
    local_c = 0;
    local_4 = 4;
    LVar1 = RegQueryValueExA(local_8,"EnableAutodial",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_c,
                             &local_4);
    if ((LVar1 == 0) && (local_c == param_1)) {
  LAB_0094c607: ;
      uVar2 = 1;
    }
    else {
      local_c = (uint)(param_1 != 0);
      LVar1 = RegSetValueExA(local_8,"EnableAutodial",0,3,(BYTE *)&local_c,4);
      uVar2 = 0;
      if (LVar1 == 0) goto LAB_0094c607;
    }
    LVar1 = RegCloseKey(local_8);
  }
  return CONCAT31((int3)((uint)LVar1 >> 8),uVar2);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0094c9d0 @ 0x0094c9d0 (SporeApp(V2).c:854722) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0094c9d0_ghidra(int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  __time64_t _Var2;
  __time64_t _Var3;
  
  if (*(char *)(param_1 + 0x1c5) == '\0') {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    return in_EAX & 0xffffff00;
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    _Var2 = _time64((__time64_t *)0x0);
    do {
      _Var3 = _time64((__time64_t *)0x0);
    } while (_Var3 < _Var2 + 3);
    *(undefined4 *)(param_1 + 0x1a4) = 0;
  }
  uVar1 = 0;
  if (*(code **)(param_1 + 0x1c8) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x1c8))(0x15783923,param_1,1);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x1c5) = 0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0094ca60 @ 0x0094ca60 (SporeApp(V2).c:854753) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0094ca60_ghidra(void *this, undefined4 param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x1c5) != '\0') {
    uVar1 = 0;
    if (*(code **)((int)this + 0x1c8) != (code *)0x0) {
      (**(code **)((int)this + 0x1c8))(0x15783922,this,param_1);
      uVar1 = (**(code **)((int)this + 0x1c8))(0x15783923,this,1);
      *(undefined4 *)((int)this + 0x1c8) = 0;
    }
    *(undefined1 *)((int)this + 0x1c5) = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0094cac0 @ 0x0094cac0 (SporeApp(V2).c:854778) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
uint FUN_0094cac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x3880);
  undefined4 stack0xffffc77c;
  code *pcVar1;
  uint uVar2;
  uint unaff_EBX;
  int *piVar3;
  uint uVar4;
  __time64_t _Var5;
  __time64_t _Var6;
#define uStack_387c GHIDRA_FVAR(undefined4, 0x387c)
#define local_3878 GHIDRA_FARR(int, [12], 0x3878)
#define aiStack_3848 GHIDRA_FARR(int, [3601], 0x3848)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x94caca;
  pcVar1 = *(code **)(param_1 + 0x1a8);
  local_3878[1] = 0x14;
  local_3878[0] = 0x3840;
  if ((pcVar1 != (code *)0x0) && (*(int *)(param_1 + 0x1c0) != 0)) {
    aiStack_3848[2] = 0x2d0;
    pcVar1 = (code *)(*pcVar1)(aiStack_3848 + 2,local_3878,local_3878 + 1);
    if (pcVar1 == (code *)0x0) {
      uVar4 = 0;
      if (unaff_EBX == 0) {
        return 0;
      }
      piVar3 = aiStack_3848;
      while( true ) {
        uStack_387c = 0x30;
        uVar2 = (**(code **)(param_1 + 0x1b0))(*piVar3,0x8021,&uStack_387c,&stack0xffffc77c);
        if ((((uVar2 == 0) && (local_3878[0] == 0)) && (uVar2 = 0, *piVar3 != 0)) &&
           (uVar2 = (**(code **)(param_1 + 0x1c0))(*piVar3), uVar2 == 0)) break;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 0xb4;
        if (unaff_EBX <= uVar4) {
          return uVar2 & 0xffffff00;
        }
      }
      _Var5 = _time64((__time64_t *)0x0);
      do {
        _Var6 = _time64((__time64_t *)0x0);
      } while (_Var6 < _Var5 + 3);
      if (aiStack_3848[uVar4 * 0xb4] == *(int *)(param_1 + 0x1a4)) {
        *(undefined4 *)(param_1 + 0x1a4) = 0;
      }
      return CONCAT31((int3)(uVar4 * 0x2d0 >> 8),1);
    }
  }
  return (uint)pcVar1 & 0xffffff00;
}
#undef uStack_387c
#undef local_3878
#undef aiStack_3848
#undef uStack_4

// FUN_0094cc00 @ 0x0094cc00 (SporeApp(V2).c:854832) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
uint FUN_0094cc00_ghidra(void *this, undefined1 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe8;
  uint uVar1;
  undefined4 *hMem;
  int iVar2;
  HGLOBAL pvVar3;
  undefined1 uVar4;
  uint uVar5;
  uint *unaff_EBP;
  SIZE_T unaff_ESI;
  char *_Dest;
  char *_Source;
  uint uVar6;
#define local_c GHIDRA_FARR(char, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = 0;
  local_4 = 0x214;
  local_c[0] = '\x01';
  local_c[1] = '\0';
  local_c[2] = '\0';
  local_c[3] = '\0';
  local_8 = 0;
  if (*param_2 != 0) {
    do {
      *param_1 = 0;
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 0x20;
    } while (uVar1 < *param_2);
  }
  if (*(int *)((int)this + 0x1ac) == 0) {
    *param_2 = 0;
    return uVar1 & 0xffffff00;
  }
  hMem = GlobalAlloc(0x40,0x214);
  if (hMem == (undefined4 *)0x0) {
    *param_2 = local_8;
    return local_8;
  }
  _Dest = local_c;
  uVar1 = 0;
  *hMem = 0x214;
  uVar6 = 0;
  iVar2 = (**(code **)((int)this + 0x1ac))(0,0,hMem,&local_4);
  if (iVar2 == 0x25b) {
    GlobalFree(hMem);
    hMem = GlobalAlloc(0x40,unaff_ESI);
    *hMem = 0x214;
  }
  uVar4 = (undefined1)((uint)&stack0xffffffe0 >> 0x18);
  iVar2 = (**(code **)((int)this + 0x1ac))(0,0,hMem,&stack0xffffffe8);
  if (iVar2 == 0) {
    if (uVar6 != 0) {
      _Source = (char *)(hMem + 1);
      uVar5 = 0;
      do {
        if (uVar5 < *unaff_EBP) {
          strncpy(_Dest,_Source,0x20);
          uVar1 = uVar1 + 1;
          _Dest[0x1f] = '\0';
        }
        uVar5 = uVar5 + 1;
        _Source = _Source + 0x214;
        _Dest = _Dest + 0x20;
        param_2 = unaff_EBP;
      } while (uVar5 < uVar6);
    }
    uVar4 = 1;
  }
  pvVar3 = GlobalFree(hMem);
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)pvVar3 >> 8),uVar4);
}
#undef local_c
#undef local_8
#undef local_4
