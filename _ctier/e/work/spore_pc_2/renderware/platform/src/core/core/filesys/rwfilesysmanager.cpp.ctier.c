/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e5900 @ 0x011e5900 (SporeApp(V2).c:2223176)
void FUN_011e5900(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_011ea8f0(*(uint **)((int)this + 0x14),*(uint *)((int)this + 0x18));
  FUN_011ea8f0(*(uint **)((int)this + 0x20),*(int *)((int)this + 0x1c) << 3);
  rw_core_stdc_StringCopy(*(char **)((int)this + 0x14),param_1);
  iVar4 = 0;
  pcVar1 = *(char **)((int)this + 0x14);
  while (pcVar1 != (char *)0x0) {
    pcVar2 = rw_core_stdc_FindFirstCharInString(pcVar1,';');
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      if ((pcVar2[-1] == '/') || (pcVar2[-1] == '\\')) {
        pcVar2[-1] = '\0';
      }
      pcVar2 = pcVar2 + 1;
    }
    *(char **)(*(int *)((int)this + 0x20) + iVar4 * 8) = pcVar1;
    puVar3 = FUN_011e5ff0(pcVar1,'\0');
    *(undefined4 **)(*(int *)((int)this + 0x20) + 4 + iVar4 * 8) = puVar3;
    iVar4 = iVar4 + 1;
    pcVar1 = pcVar2;
  }
  pcVar1 = *(char **)(*(int *)((int)this + 0x20) + -8 + iVar4 * 8);
  iVar4 = rw_core_stdc_StringLength(pcVar1);
  if ((pcVar1[iVar4 + -1] == '/') || (pcVar1[iVar4 + -1] == '\\')) {
    pcVar1[iVar4 + -1] = '\0';
  }
  return;
}
