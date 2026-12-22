/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bd68c0 @ 0x00bd68c0 (SporeApp(V2).c:1259437) [ci_lift]
void FUN_00bd68c0_ghidra(int param_1)
{
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f48,0x1f41,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f40,0x1f43,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f38,0x1f42,0);
  if (param_1 != 0) {
    FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
    return;
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)0x0);
  return;
}

// FUN_00bd6940 @ 0x00bd6940 (SporeApp(V2).c:1259454) [ci_lift]
void FUN_00bd6940_ghidra(int param_1)
{
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Energy",0x1f47,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Entertainment",0x1f49,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Happiness",0x1f4a,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f50,0x1f4b,0);
  if (param_1 != 0) {
    FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
    return;
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)0x0);
  return;
}

// FUN_00bd69d0 @ 0x00bd69d0 (SporeApp(V2).c:1259472) [ci_lift]
void FUN_00bd69d0_ghidra(int param_1)
{
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Hunger",0x1f46,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Energy",0x1f47,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Health",0x1f48,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f50,0x1f4b,0);
  if (param_1 != 0) {
    FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
    return;
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)0x0);
  return;
}

// FUN_00bd6e00 @ 0x00bd6e00 (SporeApp(V2).c:1259543) [vcall_this]
void FUN_00bd6e00(int param_1)
{
  int iVar1;
  
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Set Creature Motives",8000,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Show Happiness Window",0x1f44,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Toggle ID Colors",0x1f4c,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Max Out Vehicles",0x1f4d,0);
  if (*(int **)(param_1 + 0x120) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0x38))((void *)(*(int *)(param_1 + 0x120)));
    if (iVar1 == -0x1164ddce) {
      FUN_00b7d2e0(&DAT_0168bd4c,L"Toggle Show Path Graph",0x1f45,0);
    }
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
  return;
}

// FUN_00bd6eb0 @ 0x00bd6eb0 (SporeApp(V2).c:1259565) [vcall_this]
void FUN_00bd6eb0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  
  if (param_3 == 0x1f41) {
    param_3 = 1;
  }
  else if (param_3 == 0x1f42) {
    param_3 = 0x32;
  }
  else if (param_3 == 0x1f43) {
    param_3 = 100;
  }
  uVar2 = 0;
  if (param_2 == 0x1f4b) {
    iVar1 = *param_1;
    if (param_1[1] - iVar1 >> 2 != 0) {
      do {
        FUN_00c0b9d0(*(void **)(iVar1 + uVar2 * 4),(float)param_3);
        iVar1 = *(int *)(*param_1 + uVar2 * 4);
        fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8));
        FUN_00f924e0((void *)(iVar1 + 0x5a8),(float)(fVar3 * (float10)((float)param_3 * 0.01)));
        iVar1 = *param_1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(param_1[1] - iVar1 >> 2));
    }
  }
  else {
    iVar1 = *param_1;
    if (param_1[1] - iVar1 >> 2 != 0) {
      do {
        if (param_2 == 0x1f48) {
          iVar1 = *(int *)(iVar1 + uVar2 * 4);
          fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8));
          FUN_00f924e0((void *)(iVar1 + 0x5a8),(float)((float10)param_3 * (float10)0.01 * fVar3));
        }
        else {
          FUN_00c0b9d0(*(void **)(iVar1 + uVar2 * 4),(float)param_3);
        }
        iVar1 = *param_1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(param_1[1] - iVar1 >> 2));
      return;
    }
  }
  return;
}

// FUN_00bd7640 @ 0x00bd7640 (SporeApp(V2).c:1259855) [ci_lift, vcall_this]
#undef _DAT_0168bcf8
#define _DAT_0168bcf8 (*(undefined4 *)GIMG(0x168bcf8))
void FUN_00bd7640_ghidra(int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  _DAT_0168bcf8 = param_2;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x120) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0xc))((void *)(*(int *)(param_1 + 0x120)), 0x4f396a66);
    }
    if (*(int **)(param_1 + 0x120) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x120) + 0xc))((void *)(*(int *)(param_1 + 0x120)), 0xee9b2232);
    }
  }
  switch(param_2) {
  case 8000: ;
    if (iVar1 != 0) {
      FUN_00bd69d0(param_1);
    }
    if (iVar2 != 0) {
      FUN_00bd6940(param_1);
    }
    break;
  case 0x1f41: ;
  case 0x1f42: ;
  case 0x1f43: ;
    FUN_00bd7110(param_1,DAT_0168bcfc);
    return;
  case 0x1f44: ;
    if (iVar2 != 0) {
      sys_gui();
      return;
    }
    break;
  case 0x1f46: ;
  case 0x1f47: ;
  case 0x1f48: ;
  case 0x1f49: ;
  case 0x1f4a: ;
  case 0x1f4b: ;
    DAT_0168bcfc = param_2;
    FUN_00bd68c0(param_1);
    return;
  case 0x1f4c: ;
    DAT_0168bcf4 = DAT_0168bcf4 == '\0';
    return;
  case 0x1f4d: ;
    FUN_00bd7160();
    return;
  }
  return;
}
#undef _DAT_0168bcf8
