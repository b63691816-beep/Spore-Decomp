/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_006abc90 @ 0x006abc90 (SporeApp(V2).c:383527) [code_label, frame, regvars]
int FUN_006abc90(HKEY param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x828);
  extern uint LAB_0120de4b();
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  LSTATUS LVar5;
  DWORD dwIndex;
#define local_828 GHIDRA_FVAR(HKEY, 0x828)
#define local_824 GHIDRA_FVAR(DWORD, 0x824)
#define local_820 GHIDRA_FARR(int, [4], 0x820)
#define local_810 GHIDRA_FARR(WCHAR, [1026], 0x810)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de4b;
  local_c = ExceptionList;
  puVar1 = (undefined4 *)*param_3;
  puVar2 = (undefined4 *)param_3[1];
  ExceptionList = &local_c;
  piVar4 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar4,(int *)param_3[1]);
  param_3[1] = param_3[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  local_828 = (HKEY)0x0;
  LVar5 = RegOpenKeyExW(param_1,param_2,0,8,&local_828);
  if (LVar5 == 0) {
    bVar3 = false;
    dwIndex = 0;
    do {
      local_824 = 0x400;
      LVar5 = RegEnumKeyExW(local_828,dwIndex,local_810,&local_824,(LPDWORD)0x0,(LPWSTR)0x0,
                            (LPDWORD)0x0,(PFILETIME)0x0);
      if (LVar5 == 0) {
        local_820[0] = 0;
        local_820[1] = 0;
        local_820[2] = 0;
        FUN_00579a90(local_820,local_810);
        local_4 = 0;
        FUN_00553f10(param_3,local_820);
        local_4 = 0xffffffff;
        if ((2 < (int)(local_820[2] - local_820[0] & 0xfffffffeU)) && (local_820[0] != 0)) {
          FUN_00f47380(local_820[0]);
        }
      }
      else if (LVar5 == 0x103) {
        bVar3 = true;
      }
      dwIndex = dwIndex + 1;
    } while (!bVar3);
    RegCloseKey(local_828);
    ExceptionList = local_c;
    return param_3[1] - *param_3 >> 4;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_828
#undef local_824
#undef local_820
#undef local_810
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006bb690 @ 0x006bb690 (SporeApp(V2).c:396207)
void FUN_006bb690(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140a028;
  iVar1 = param_1[1];
  if ((2 < (int)(param_1[3] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013eb918;
  return;
}

// FUN_006bb6c0 @ 0x006bb6c0 (SporeApp(V2).c:396223) [code_label, regvars]
undefined8 FUN_006bb6c0(void *this, void *param_1, int param_2)
{
  extern uint LAB_0120e8f8();
  undefined4 *this_00;
  undefined2 *puVar1;
  undefined4 uVar2;
  void *_Dst;
  size_t _Size;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e8f8;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 4);
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0140a028;
  local_4 = 0;
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar3 = param_2 * 2 >> 1;
  FUN_00429760(this_00,iVar3 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar3 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  LOCK();
  uVar2 = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = 0;
  UNLOCK();
  ExceptionList = local_c;
  return CONCAT44(uVar2,this);
}
