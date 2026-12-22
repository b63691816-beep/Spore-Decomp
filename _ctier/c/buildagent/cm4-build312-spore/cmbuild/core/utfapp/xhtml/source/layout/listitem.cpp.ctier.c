/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008eb2e0 @ 0x008eb2e0 (SporeApp(V2).c:781171)
void FUN_008eb2e0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01437c98;
  param_1[0x31] = &PTR_LAB_01437c8c;
  iVar1 = param_1[0x36];
  if ((2 < (int)(param_1[0x38] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[0x31] = &PTR_LAB_013fc474;
  FUN_00620230(param_1 + 6);
  *param_1 = &PTR_LAB_01437c00;
  return;
}

// FUN_008eb350 @ 0x008eb350 (SporeApp(V2).c:781202) [ci_lift, reloc_const_scaled]
void FUN_008eb350_ghidra(void *this, uint param_1)
{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  undefined **ppuVar5;
  uint *puVar6;
  int local_4;
  
  switch(*(int *)((int)this + 0xd0)) {
  case 0: ;
  case 1: ;
    FUN_005c3d90((void *)((int)this + 0xd8),(short *)&DAT_01437ce8);
    return;
  case 2: ;
    FUN_005c3d90((void *)((int)this + 0xd8),(short *)&DAT_01437ce4);
    return;
  case 3: ;
    FUN_005c3d90((void *)((int)this + 0xd8),(short *)&DAT_01437ce0);
    return;
  case 4: ;
    FUN_0041e050((undefined4 *)((int)this + 0xd8),&DAT_01437cd8);
    return;
  case 5: ;
  case 6: ;
    ppuVar5 = &PTR_DAT_0154cfc4;
    if (*(int *)((int)this + 0xd0) != 6) {
      ppuVar5 = &PTR_DAT_0154cf90;
    }
    puVar1 = (undefined4 *)((int)this + 0xd8);
    if (*(undefined2 **)((int)this + 0xd8) != *(undefined2 **)((int)this + 0xdc)) {
      **(undefined2 **)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = *puVar1;
    }
    puVar6 = &DAT_0154cf5c;
    local_4 = 0xd;
    do {
      if (*puVar6 <= param_1) {
        do {
          psVar3 = *(short **)((int)puVar6 + (int)(ppuVar5 + -(int)((uint)GIMG(0x154cf5c) / 4u)));
          sVar2 = *psVar3;
          psVar4 = psVar3;
          while (sVar2 != 0) {
            psVar4 = psVar4 + 1;
            sVar2 = *psVar4;
          }
          FUN_00429580(puVar1,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
          param_1 = param_1 - *puVar6;
        } while (*puVar6 <= param_1);
      }
      puVar6 = puVar6 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    FUN_004f6510(puVar1,0x2e);
    return;
  case 7: ;
    puVar1 = (undefined4 *)((int)this + 0xd8);
    if (*(undefined2 **)((int)this + 0xd8) != *(undefined2 **)((int)this + 0xdc)) {
      **(undefined2 **)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = *puVar1;
    }
    if (param_1 - 1 < 0x1a) {
      FUN_004f6510(puVar1,(short)param_1 + 0x60);
      FUN_004f6510(puVar1,0x2e);
      return;
    }
    break;
  case 8: ;
    puVar1 = (undefined4 *)((int)this + 0xd8);
    if (*(undefined2 **)((int)this + 0xd8) != *(undefined2 **)((int)this + 0xdc)) {
      **(undefined2 **)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = *puVar1;
    }
    if (param_1 - 1 < 0x1a) {
      FUN_004f6510(puVar1,(short)param_1 + 0x40);
      FUN_004f6510(puVar1,0x2e);
      return;
    }
    break;
  default: ;
    goto switchD_008eb361_default;
  }
  FUN_004f6510((void *)((int)this + 0xd8),0x3f);
  FUN_004f6510((void *)((int)this + 0xd8),0x2e);
switchD_008eb361_default: ;
  return;
}
