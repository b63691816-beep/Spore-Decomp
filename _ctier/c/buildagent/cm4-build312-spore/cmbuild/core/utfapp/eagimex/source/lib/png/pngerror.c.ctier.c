/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0086af60 @ 0x0086af60 (SporeApp(V2).c:689741) [ci_lift, regvars]
void FUN_0086af60_ghidra(int param_1, undefined4 *param_2)
{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = 0;
  iVar6 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x11c + iVar6);
    uVar5 = (uint)bVar1;
    iVar6 = iVar6 + 1;
    if ((uVar5 - 0x41 < 0x3a) && ((uVar5 < 0x5b || (0x60 < uVar5)))) {
      *(byte *)(iVar2 + in_EAX) = bVar1;
      iVar3 = iVar2;
    }
    else {
      *(undefined1 *)(iVar2 + in_EAX) = 0x5b;
      *(char *)(iVar2 + 1 + in_EAX) = "0123456789ABCDEFlibpng error: %s\n"[(int)uVar5 >> 4];
      *(char *)(iVar2 + 2 + in_EAX) = "0123456789ABCDEFlibpng error: %s\n"[uVar5 & 0xf];
      iVar3 = iVar2 + 3;
      *(undefined1 *)(iVar3 + in_EAX) = 0x5d;
    }
    iVar2 = iVar3 + 1;
  } while (iVar6 < 4);
  if (param_2 == (undefined4 *)0x0) {
    *(undefined1 *)(iVar2 + in_EAX) = 0;
    return;
  }
  *(undefined1 *)(iVar2 + in_EAX) = 0x3a;
  *(undefined1 *)(iVar3 + 2 + in_EAX) = 0x20;
  puVar4 = (undefined4 *)(iVar3 + 3 + in_EAX);
  puVar7 = puVar4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)((int)puVar4 + 0x3f) = 0;
  return;
}

// FUN_0086b230 @ 0x0086b230 (SporeApp(V2).c:689929)
void FUN_0086b230(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = param_4;
  }
  return;
}

// FUN_0086b250 @ 0x0086b250 (SporeApp(V2).c:689942) [code_label, frame]
void FUN_0086b250(int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x10);
  size_t _Size;
  uint uVar1;
  int iVar2;
  size_t sVar3;
#define local_10 GHIDRA_FARR(char, [16], 0x10)
  
  if (param_1 != (int *)0x0) {
    uVar1 = param_1[0x1b];
    if ((uVar1 & 0xc0000) != 0) {
      if (*param_2 == '#') {
        iVar2 = 1;
        do {
          if (param_2[iVar2] == ' ') break;
          if (param_2[iVar2 + 1] == ' ') {
            iVar2 = iVar2 + 1;
            break;
          }
          iVar2 = iVar2 + 2;
        } while (iVar2 < 0xf);
        if ((uVar1 & 0x80000) == 0) {
          param_2 = param_2 + iVar2;
        }
        else {
          _Size = iVar2 - 1;
          sVar3 = 0;
          if (0 < (int)_Size) {
            memcpy(local_10,param_2 + 1,_Size);
            sVar3 = _Size;
          }
          local_10[sVar3] = '\0';
  LAB_0086b2da: ;
          param_2 = local_10;
        }
      }
      else if ((uVar1 & 0x80000) != 0) {
        local_10[0] = '0';
        local_10[1] = 0;
        goto LAB_0086b2da;
      }
    }
    if ((code *)param_1[0x10] != (code *)0x0) {
      (*(code *)param_1[0x10])(param_1,param_2);
    }
  }
  FUN_0086aff0(param_1);
  return;
}
#undef local_10

// png_set_pHYs @ 0x0086b300 (SporeApp(V2).c:689995) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 png_set_pHYs_ghidra(int param_1, char *param_2)
{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == 0) {
    FUN_0086b110();
    return GHIDRA_UNKNOWN_RET;
  }
  if (((*(uint *)(param_1 + 0x6c) & 0xc0000) != 0) && (*param_2 == '#')) {
    iVar1 = 1;
    do {
      if (param_2[iVar1] == ' ') break;
      if (param_2[iVar1 + 1] == ' ') {
        iVar1 = iVar1 + 1;
        break;
      }
      iVar1 = iVar1 + 2;
    } while (iVar1 < 0xf);
  }
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,param_2 + iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0086d880 @ 0x0086d880 (SporeApp(V2).c:691555)
void * FUN_0086d880(int *param_1, size_t param_2)
{
  uint uVar1;
  void *pvVar2;
  
  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  uVar1 = param_1[0x1b];
  param_1[0x1b] = uVar1 | 0x100000;
  pvVar2 = png_warning_240e10(param_1,param_2);
  param_1[0x1b] = uVar1;
  return pvVar2;
}
