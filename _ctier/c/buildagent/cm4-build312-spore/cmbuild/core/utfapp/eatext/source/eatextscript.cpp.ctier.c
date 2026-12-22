/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00893fc0 @ 0x00893fc0 (SporeApp(V2).c:719111)
int FUN_00893fc0(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = (-(uint)(param_1 < 0xff) & 0xffffffa9) + 0x5f;
  if (-1 < iVar2) {
    do {
      iVar1 = (iVar2 + iVar3) / 2;
      if (param_1 < *(ushort *)(&DAT_015492c8 + iVar1 * 6)) {
        iVar2 = iVar1 + -1;
      }
      else {
        if ((uint)param_1 <
            (uint)*(ushort *)(&DAT_015492ca + iVar1 * 6) +
            (uint)*(ushort *)(&DAT_015492c8 + iVar1 * 6)) {
          return (int)(char)(&DAT_015492cc)[iVar1 * 6];
        }
        iVar3 = iVar1 + 1;
      }
    } while (iVar3 <= iVar2);
  }
  return 0;
}
