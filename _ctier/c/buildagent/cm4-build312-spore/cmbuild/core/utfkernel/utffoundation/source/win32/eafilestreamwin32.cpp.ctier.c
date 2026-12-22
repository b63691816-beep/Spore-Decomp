/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// EA_IO_FileStream_AddRef @ 0x009317b0 (SporeApp(V2).c:834795)
undefined4 EA_IO_FileStream_AddRef(int param_1)
{
  *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
  return *(undefined4 *)(param_1 + 0x210);
}

// EA_IO_FileStream_Open @ 0x009318f0 (SporeApp(V2).c:834846)
bool EA_IO_FileStream_Open(void *this, uint param_1, int param_2, uint param_3, uint param_4)
{
  bool bVar1;
  DWORD dwCreationDisposition;
  HANDLE pvVar2;
  DWORD dwShareMode;
  DWORD DVar3;
  uint uVar4;
  DWORD dwDesiredAccess;
  
  if ((*(int *)((int)this + 4) == -1) && (param_1 != 0)) {
    dwDesiredAccess = 0;
    DVar3 = 0;
    if ((param_1 & 1) != 0) {
      dwDesiredAccess = 0x80000000;
    }
    uVar4 = param_1 & 2;
    if (uVar4 != 0) {
      dwDesiredAccess = dwDesiredAccess | 0x40000000;
    }
    dwShareMode = (DWORD)((param_3 & 1) != 0);
    if ((param_3 & 2) != 0) {
      dwShareMode = 3;
    }
    if (param_2 == 6) {
      param_2 = (uVar4 != 0) + 3;
    }
    switch(param_2) {
    case 1: ;
      dwCreationDisposition = 1;
      break;
    case 2: ;
      dwCreationDisposition = 2;
      break;
    default: ;
      dwCreationDisposition = 3;
      break;
    case 4: ;
      dwCreationDisposition = 4;
      break;
    case 5: ;
      dwCreationDisposition = 5;
    }
    if ((param_4 & 1) == 0) {
      if ((param_4 & 2) != 0) {
        DVar3 = 0x10000000;
      }
    }
    else {
      DVar3 = 0x8000000;
    }
    pvVar2 = CreateFileW((LPCWSTR)((int)this + 8),dwDesiredAccess,dwShareMode,
                         (LPSECURITY_ATTRIBUTES)0x0,dwCreationDisposition,DVar3,(HANDLE)0x0);
    *(HANDLE *)((int)this + 4) = pvVar2;
    if (pvVar2 == (HANDLE)0xffffffff) {
      DVar3 = GetLastError();
      *(DWORD *)((int)this + 0x224) = DVar3;
      return *(int *)((int)this + 4) != -1;
    }
    *(uint *)((int)this + 0x214) = param_1;
    *(int *)((int)this + 0x218) = param_2;
    *(uint *)((int)this + 0x21c) = param_3;
    *(uint *)((int)this + 0x220) = param_4;
    *(undefined4 *)((int)this + 0x224) = 0;
    if ((((param_1 & 1) == 0) || (uVar4 != 0)) || ((param_3 & 2) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    *(uint *)((int)this + 0x228) = !bVar1 - 2;
  }
  return *(int *)((int)this + 4) != -1;
}

// FUN_00931a70 @ 0x00931a70 (SporeApp(V2).c:834924)
undefined4 FUN_00931a70(int param_1)
{
  HANDLE hObject;
  
  hObject = *(HANDLE *)(param_1 + 4);
  if (hObject != (HANDLE)0xffffffff) {
    CloseHandle(hObject);
    hObject = (HANDLE)0x0;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
  }
  return CONCAT31((int3)((uint)hObject >> 8),1);
}

// FUN_00931b70 @ 0x00931b70 (SporeApp(V2).c:834945)
DWORD FUN_00931b70(int param_1)
{
  DWORD DVar1;
  
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0xffffffff) {
    DVar1 = *(DWORD *)(param_1 + 0x228);
    if ((DVar1 != 0xffffffff) && (DVar1 != 0xfffffffe)) {
      return DVar1;
    }
    DVar1 = GetFileSize(*(HANDLE *)(param_1 + 4),(LPDWORD)0x0);
    if (DVar1 != 0xffffffff) {
      if (*(int *)(param_1 + 0x228) != -2) {
        return DVar1;
      }
      *(DWORD *)(param_1 + 0x228) = DVar1;
      return DVar1;
    }
    DVar1 = GetLastError();
    *(DWORD *)(param_1 + 0x224) = DVar1;
  }
  return 0xffffffff;
}

// Read_03fa70 @ 0x00931ce0 (SporeApp(V2).c:835023)
DWORD Read_03fa70(void *this, LPVOID param_1, DWORD param_2)
{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(HANDLE *)((int)this + 4) != (HANDLE)0xffffffff) {
    BVar1 = ReadFile(*(HANDLE *)((int)this + 4),param_1,param_2,&param_2,(LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      return param_2;
    }
    DVar2 = GetLastError();
    *(DWORD *)((int)this + 0x224) = DVar2;
  }
  return 0xffffffff;
}

// FUN_00931d30 @ 0x00931d30 (SporeApp(V2).c:835042)
undefined4 FUN_00931d30(void *this, LPCVOID param_1, DWORD param_2)
{
  BOOL BVar1;
  HANDLE hFile;
  
  hFile = *(HANDLE *)((int)this + 4);
  if (hFile != (HANDLE)0xffffffff) {
    BVar1 = WriteFile(hFile,param_1,param_2,&param_2,(LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      return CONCAT31((int3)((uint)BVar1 >> 8),1);
    }
    hFile = (HANDLE)GetLastError();
    *(HANDLE *)((int)this + 0x224) = hFile;
  }
  return (uint)hFile & 0xffffff00;
}

// FUN_00931da0 @ 0x00931da0 (SporeApp(V2).c:835083)
undefined4 * FUN_00931da0(void *this, LPCSTR param_1)
{
  *(undefined ***)this = &PTR_FUN_0143e670;
  *(undefined4 *)((int)this + 4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0xffffffff;
  if (param_1 != (LPCSTR)0x0) {
    MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)((int)this + 8),0x104);
  }
  return this;
}

// sym_0FileStream @ 0x00931e10 (SporeApp(V2).c:835103)
undefined4 * sym_0FileStream(void *this, wchar_t *param_1)
{
  *(undefined4 *)((int)this + 4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x228) = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_0143e670;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  if (param_1 != (wchar_t *)0x0) {
    wcsncpy((wchar_t *)((int)this + 8),param_1,0x104);
  }
  return this;
}

// EA_IO_FileStream_FileStream @ 0x00931e70 (SporeApp(V2).c:835123) [ci_lift, unknown_ret]
undefined4 EA_IO_FileStream_FileStream_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e670;
  if ((HANDLE)param_1[1] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)param_1[1]);
    param_1[1] = 0xffffffff;
    param_1[0x85] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
    param_1[0x88] = 0;
    param_1[0x8a] = 0xffffffff;
  }
  *param_1 = &PTR_FUN_013f3a68;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
