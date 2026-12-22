/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006fd9a0 @ 0x006fd9a0 (SporeApp(V2).c:441848) [ci_lift, unknown_ret]
undefined4 FUN_006fd9a0_ghidra(char *param_1, char *param_2)
{
  char cVar1;
  
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006fd9c0 @ 0x006fd9c0 (SporeApp(V2).c:441865)
char * FUN_006fd9c0(char *param_1, char *param_2, int param_3, int param_4, int param_5, int param_6)
{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    do {
      if ((((cVar1 == '<') && (param_2[3] == '>')) && (iVar2 = isalpha((int)param_2[1]), iVar2 != 0)
          ) && (iVar2 = isdigit((int)param_2[2]), iVar2 != 0)) {
        iVar2 = param_2[2] + -0x30;
        switch(param_2[1]) {
        case 's': ;
          iVar2 = iVar2 + param_5;
          break;
        case 't': ;
          iVar2 = iVar2 + param_4;
          break;
        case 'u': ;
          if (-1 < param_6) {
            iVar2 = iVar2 + param_6;
          }
          break;
        case 'v': ;
          iVar2 = iVar2 + param_3;
        }
        if (10 < iVar2) {
          *param_1 = (char)(iVar2 / 10) + '0';
          param_1 = param_1 + 1;
          iVar2 = iVar2 % 10;
        }
        *param_1 = (char)iVar2 + '0';
        param_2 = param_2 + 4;
      }
      else {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
      }
      param_1 = param_1 + 1;
      cVar1 = *param_2;
    } while (cVar1 != '\0');
    return param_1;
  }
  return param_1;
}
