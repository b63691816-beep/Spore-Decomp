/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_01133020 @ 0x01133020 (SporeApp(V2).c:2102955)
int FUN_01133020(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_015bfe38 + (param_1 * 5 + 0x41) * 2;
  iVar2 = FUN_0113f1c0(param_2);
  return iVar2 + iVar1 * 4;
}
