/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_0092e730 @ 0x0092e730 (SporeApp(V2).c:832189) [ci_lift, frame]
short * FUN_0092e730_ghidra(short *param_1, short *param_2, short *param_3, int param_4_)
{
  GHIDRA_FRAME(0x460);
  char param_4 = (char)param_4_;
  WCHAR WVar1;
  short sVar2;
  short *psVar3;
  HANDLE pvVar4;
  WCHAR *pWVar5;
  int iVar6;
  longlong lVar7;
#define local_45c GHIDRA_FARR(short, [2], 0x45c)
#define local_458 GHIDRA_FVAR(_WIN32_FIND_DATAW, 0x458)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  local_45c[0] = 0x2a;
  local_45c[1] = 0;
  psVar3 = param_2;
  if (param_2 == (short *)0x0) {
    psVar3 = local_45c;
  }
  EA_IO_ConcatenatePathComponents(local_208,param_1,psVar3);
  if (param_3 == (short *)0x0) {
    param_3 = (short *)DoAllocateBuckets_e68c90(0x678,"UTF/EAFileDirectory/EntryFindData",0);
    if (param_3 == (short *)0x0) {
      param_3 = (short *)0x0;
    }
    else {
      memset(param_3,0,0x678);
    }
    *(undefined1 *)((int)param_3 + 0x209) = 1;
  }
  pvVar4 = FindFirstFileW(local_208,&local_458);
  if (pvVar4 == (HANDLE)0xffffffff) {
    return (short *)0x0;
  }
  pWVar5 = local_458.cFileName;
  iVar6 = (int)param_3 - (int)pWVar5;
  do {
    WVar1 = *pWVar5;
    *(WCHAR *)(iVar6 + (int)pWVar5) = WVar1;
    pWVar5 = pWVar5 + 1;
  } while (WVar1 != L'\0');
  *(byte *)(param_3 + 0x104) = (byte)(local_458.dwFileAttributes >> 4) & 1;
  if ((local_458.dwFileAttributes >> 4 & 1) != 0) {
    FUN_0092fe00(param_3,-1);
  }
  if (param_1 == (short *)0x0) {
    param_3[0x105] = 0;
  }
  else {
    iVar6 = 0x20a - (int)param_1;
    do {
      sVar2 = *param_1;
      *(short *)((int)param_3 + iVar6 + (int)param_1) = sVar2;
      param_1 = param_1 + 1;
    } while (sVar2 != 0);
  }
  if (param_2 == (short *)0x0) {
    param_3[0x209] = 0;
  }
  else {
    iVar6 = 0x412 - (int)param_2;
    do {
      sVar2 = *param_2;
      *(short *)((int)param_3 + iVar6 + (int)param_2) = sVar2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
  }
  *(HANDLE *)(param_3 + 0x30e) = pvVar4;
  if (param_4 != '\0') {
    lVar7 = FUN_0092e6e0();
    *(longlong *)(param_3 + 0x330) = lVar7;
    lVar7 = FUN_0092e6e0();
    *(longlong *)(param_3 + 0x338) = lVar7;
    lVar7 = FUN_0092e6e0();
    *(longlong *)(param_3 + 0x334) = lVar7;
  }
  return param_3;
}
#undef local_45c
#undef local_458
#undef local_208
