/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_core_stdc_StringCat @ 0x011e8b50 (SporeApp(V2).c:2226094)
void rw_core_stdc_StringCat(char *param_1, char *param_2)
{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  cVar2 = *param_2;
  pcVar1 = param_1;
  if (cVar2 != '\0') {
    do {
      *pcVar1 = cVar2;
      cVar2 = pcVar1[(int)(param_2 + (1 - (int)param_1))];
      pcVar1 = pcVar1 + 1;
    } while (cVar2 != '\0');
  }
  *pcVar1 = '\0';
  return;
}
