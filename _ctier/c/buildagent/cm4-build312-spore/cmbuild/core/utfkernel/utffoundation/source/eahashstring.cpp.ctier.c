/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_0041e990 @ 0x0041e990 (SporeApp(V2).c:19567)
undefined4 * FUN_0041e990(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 9) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = &DAT_015d1160;
  }
  return local_8;
}

// FUN_00932e50 @ 0x00932e50 (SporeApp(V2).c:836051)
uint FUN_00932e50(byte *param_1, int param_2, uint param_3)
{
  byte *pbVar1;
  
  pbVar1 = param_1 + param_2;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    param_3 = param_3 * 0x1000193 ^ (uint)*param_1;
  }
  return param_3;
}

// EA_Hash_FNV1_String16 @ 0x00932f30 (SporeApp(V2).c:836107)
uint EA_Hash_FNV1_String16(ushort *param_1, uint param_2, int param_3)
{
  wint_t wVar1;
  wint_t wVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    uVar3 = (uint)*param_1;
    if (uVar3 != 0) {
      do {
        param_1 = param_1 + 1;
        param_2 = param_2 * 0x1000193 ^ uVar3;
        uVar3 = (uint)*param_1;
      } while (uVar3 != 0);
      return param_2;
    }
  }
  else if (param_3 == 1) {
    wVar1 = *param_1;
    if (wVar1 != 0) {
      do {
        param_1 = param_1 + 1;
        wVar2 = towlower(wVar1);
        wVar1 = *param_1;
        param_2 = param_2 * 0x1000193 ^ (uint)wVar2;
      } while (wVar1 != 0);
      return param_2;
    }
  }
  else if ((param_3 == 2) && (wVar1 = *param_1, wVar1 != 0)) {
    do {
      param_1 = param_1 + 1;
      wVar1 = towupper(wVar1);
      param_2 = param_2 * 0x1000193 ^ (uint)wVar1;
      wVar1 = *param_1;
    } while (wVar1 != 0);
    return param_2;
  }
  return param_2;
}
