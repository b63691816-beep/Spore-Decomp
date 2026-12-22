/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ebae0 @ 0x011ebae0 (SporeApp(V2).c:2229155) [frame]
void FUN_011ebae0(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  DWORD DVar1;
  DWORD DVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_3;
  if (((param_4 == 0) && (param_2 == param_1[2])) && (param_3 == param_1[3])) {
    return;
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      DVar2 = 1;
      goto LAB_011ebb25;
    }
    if (param_4 == 2) {
      DVar2 = 2;
      goto LAB_011ebb25;
    }
  }
  DVar2 = 0;
LAB_011ebb25: ;
  DVar2 = SetFilePointer((HANDLE)*param_1,param_2,&local_4,DVar2);
  if ((DVar2 == 0xffffffff) && (DVar1 = GetLastError(), DVar1 != 0)) {
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
    return;
  }
  param_1[2] = DVar2;
  param_1[3] = local_4;
  return;
}
#undef local_4

// FUN_011ebb90 @ 0x011ebb90 (SporeApp(V2).c:2229191)
char FUN_011ebb90(undefined4 *param_1, LONG param_2)
{
  DWORD lDistanceToMove;
  BOOL BVar1;
  
  lDistanceToMove = SetFilePointer((HANDLE)*param_1,0,(PLONG)0x0,1);
  SetFilePointer((HANDLE)*param_1,param_2,(PLONG)0x0,0);
  BVar1 = SetEndOfFile((HANDLE)*param_1);
  SetFilePointer((HANDLE)*param_1,lDistanceToMove,(PLONG)0x0,0);
  param_1[2] = lDistanceToMove;
  param_1[3] = 0;
  return '\x01' - (BVar1 != 1);
}

// FUN_011ebd30 @ 0x011ebd30 (SporeApp(V2).c:2229208)
int FUN_011ebd30(void)
{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  DVar1 = GetLogicalDrives();
  FUN_011ea8f0(&DAT_016f4b88,0x68);
  iVar2 = 0;
  do {
    if ((DVar1 & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      (&DAT_016f4b88)[iVar3] = (&PTR_DAT_015d0628)[iVar2];
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1a);
  return iVar3;
}

// FUN_011ebd80 @ 0x011ebd80 (SporeApp(V2).c:2229231) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011ebd80(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  CloseHandle((HANDLE)*param_1);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = param_1;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011ebdc0 @ 0x011ebdc0 (SporeApp(V2).c:2229250) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
char FUN_011ebdc0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  BOOL BVar1;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  BVar1 = FindClose((HANDLE)*param_1);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = param_1;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  return '\x01' - (BVar1 != 1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))
