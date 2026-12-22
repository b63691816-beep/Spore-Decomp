/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a46760 @ 0x00a46760 (SporeApp(V2).c:1010161)
float10 FUN_00a46760(int *param_1)
{
  if (*param_1 == 1) {
    return (float10)(float)param_1[1];
  }
  return (float10)0;
}

// FUN_00a46790 @ 0x00a46790 (SporeApp(V2).c:1010183) [ci_lift, unknown_ret]
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
undefined4 FUN_00a46790_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = DAT_016758c4;
  if (*param_2 == 2) {
    iVar1 = param_2[1];
    param_1[1] = param_2[2];
    *param_1 = iVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[1] = DAT_016758c8;
  *param_1 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a467c0 @ 0x00a467c0 (SporeApp(V2).c:1010202) [frame]
uint * FUN_00a467c0(uint *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(char, [32], 0x20)
  
  if (*param_2 == 2) {
    *param_1 = param_2[1];
    param_1[1] = param_2[2];
    return param_1;
  }
  if (*param_2 == 1) {
    sprintf(local_20,(char *)&_Format_01454360,(double)(float)param_2[1]);
  }
  else {
    builtin_strncpy(local_20,"???",4);
  }
  gensym(param_1,local_20);
  return param_1;
}
#undef local_20

// FUN_00a46830 @ 0x00a46830 (SporeApp(V2).c:1010224) [ci_lift, frame]
uint * FUN_00a46830_ghidra(uint *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x438);
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_430 GHIDRA_FARR(char, [1000], 0x430)
#define local_48 GHIDRA_FVAR(undefined1, 0x48)
  
  iVar4 = 0;
  sVar2 = 1000;
  if (0 < param_2) {
    iVar3 = param_3 + 4;
    local_434 = param_2;
    do {
      if (*(int *)(iVar3 + -4) == 1) {
        iVar1 = FUN_0107f390(local_430 + iVar4,sVar2,"%g ");
      }
      else if (*(int *)(iVar3 + -4) == 2) {
        iVar1 = FUN_0107f390(local_430 + iVar4,sVar2,"%s ");
      }
      else {
        iVar1 = FUN_0107f390(local_430 + iVar4,sVar2,"??? ");
      }
      if (0 < iVar1) {
        iVar4 = iVar4 + iVar1;
        sVar2 = sVar2 - iVar1;
      }
      iVar3 = iVar3 + 0xc;
      local_434 = local_434 + -1;
    } while (local_434 != 0);
  }
  local_48 = 0;
  gensym(param_1,local_430);
  return param_1;
}
#undef local_434
#undef local_430
#undef local_48

// FUN_00a468f0 @ 0x00a468f0 (SporeApp(V2).c:1010265)
float10 FUN_00a468f0(int param_1, int param_2, int param_3)
{
  if ((param_1 < param_2) && (*(int *)(param_3 + param_1 * 0xc) == 1)) {
    return (float10)*(float *)(param_3 + param_1 * 0xc + 4);
  }
  return (float10)0;
}

// FUN_00a46920 @ 0x00a46920 (SporeApp(V2).c:1010276)
int FUN_00a46920(int param_1, int param_2, int param_3)
{
  if ((param_1 < param_2) && (*(int *)(param_3 + param_1 * 0xc) == 1)) {
    return (int)*(float *)(param_3 + param_1 * 0xc + 4);
  }
  return 0;
}

// FUN_00a46950 @ 0x00a46950 (SporeApp(V2).c:1010287) [ci_lift, unknown_ret]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a46950_ghidra(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_016758a0;
  uVar2 = DAT_0167589c;
  if (param_3 <= param_2) {
    *param_1 = DAT_0167589c;
    param_1[1] = uVar3;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = param_4 + param_2 * 0xc;
  if (*(int *)(param_4 + param_2 * 0xc) == 2) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
    param_1[1] = *(undefined4 *)(iVar1 + 8);
    *param_1 = uVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[1] = DAT_016758a0;
  *param_1 = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// atom_string @ 0x00a469b0 (SporeApp(V2).c:1010315) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 atom_string_ghidra(undefined4 *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a46b17();
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
#define local_20 GHIDRA_FARR(char, [32], 0x20)
  
  switch(*param_1) {
  case 1: ;
    sprintf(local_20,(char *)&_Format_01454360,(double)(float)param_1[1]);
    pcVar6 = local_20;
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    if ((uint)((int)pcVar6 - (int)(local_20 + 1)) < param_3 - 1U) {
      pcVar6 = local_20;
      iVar4 = (int)param_2 - (int)pcVar6;
      do {
        cVar2 = *pcVar6;
        pcVar6[iVar4] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      return GHIDRA_UNKNOWN_RET;
    }
    if ((float)param_1[1] <= 0.0 && (float)param_1[1] != 0.0) {
      param_2[0] = '-';
      param_2[1] = '\0';
      return GHIDRA_UNKNOWN_RET;
    }
    pcVar6 = param_2 + -1;
    do {
      pcVar3 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar3 != '\0');
    pcVar6[0] = '+';
    pcVar6[1] = '\0';
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    break;
  case 3: ;
    param_2[0] = ';';
    param_2[1] = '\0';
    return GHIDRA_UNKNOWN_RET;
  case 4: ;
    param_2[0] = ',';
    param_2[1] = '\0';
    return GHIDRA_UNKNOWN_RET;
  case 5: ;
  case 6: ;
    return GHIDRA_UNKNOWN_RET;
  case 7: ;
    return (undefined4)sprintf(param_2,(char *)&_Format_01454374);
  case 8: ;
    return (undefined4)sprintf(param_2,(char *)&_Format_01454370);
  default: ;
    return GHIDRA_UNKNOWN_RET;
  }
  pcVar6 = (char *)param_1[2];
  cVar2 = *pcVar6;
  uVar5 = 0;
  bVar1 = false;
  pcVar3 = pcVar6;
  if (cVar2 != '\0') {
    do {
      if ((((cVar2 == ';') || (cVar2 == ',')) || (cVar2 == '\\')) ||
         (((cVar2 == '$' && (pcVar3 == pcVar6)) && (('/' < pcVar3[1] && (pcVar3[1] < ':')))))) {
        bVar1 = true;
      }
      cVar2 = pcVar3[1];
      uVar5 = uVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (bVar1) {
      for (pcVar3 = param_2; pcVar3 < param_2 + param_3 + -2; pcVar3 = pcVar3 + 1) {
        cVar2 = *pcVar6;
        if (cVar2 == '\0') goto LAB_00a46b17;
        if ((((cVar2 == ';') || (cVar2 == ',')) || (cVar2 == '\\')) ||
           ((((cVar2 == '$' && (pcVar3 == param_2)) && ('/' < pcVar6[1])) && (pcVar6[1] < ':')))) {
          *pcVar3 = '\\';
          pcVar3 = pcVar3 + 1;
        }
        *pcVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar6 != '\0') {
        *pcVar3 = '*';
        pcVar3 = pcVar3 + 1;
      }
LAB_00a46b17: ;
      *pcVar3 = '\0';
      return GHIDRA_UNKNOWN_RET;
    }
  }
  if (uVar5 < param_3 - 1U) {
    do {
      cVar2 = *pcVar6;
      *param_2 = cVar2;
      pcVar6 = pcVar6 + 1;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    return GHIDRA_UNKNOWN_RET;
  }
  strncpy(param_2,pcVar6,param_3 - 2);
  (param_2 + param_3 + -2)[0] = '*';
  (param_2 + param_3 + -2)[1] = '\0';
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
