/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00aed580 @ 0x00aed580 (SporeApp(V2).c:1108068) [ci_lift, code_label, frame]
undefined4 FUN_00aed580_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_28 GHIDRA_FARR(uint, [5], 0x28)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_28[0] = *param_2 & param_1[5];
  local_28[1] = param_2[1] & param_1[6];
  local_28[2] = param_2[2] & param_1[7];
  local_28[3] = param_2[3] & param_1[8];
  local_28[4] = param_2[4] & param_1[9];
  uVar3 = 0;
  do {
    if (local_28[uVar3] != 0) return (uint)param_2 & 0xffffff00;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 5);
  local_8 = param_2[3] & param_1[3];
  local_14 = *param_2 & *param_1;
  local_28[0] = *param_1 ^ local_14;
  local_28[1] = param_2[1] & param_1[1] ^ param_1[1];
  local_28[2] = param_2[2] & param_1[2] ^ param_1[2];
  local_28[3] = local_8 ^ param_1[3];
  local_28[4] = param_2[4] & param_1[4] ^ param_1[4];
  param_2 = (uint *)0x0;
  do {
    if (local_28[(int)param_2] != 0) return (uint)param_2 & 0xffffff00;
    param_2 = (uint *)((int)param_2 + 1);
  } while (param_2 < (uint *)0x5);
  iVar4 = 0;
  iVar5 = (int)(param_1[0x1e] - param_1[0x1d]) >> 2;
  if (0 < iVar5) {
    do {
      iVar1 = FUN_01002bd0();
      iVar1 = FUN_00bfc5f0(iVar1);
      param_2 = (uint *)FUN_00fe4180(iVar1);
      if ((char)param_2 == '\0') return (uint)param_2 & 0xffffff00;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = 0;
  iVar5 = (int)(param_1[0x28] - param_1[0x27]) >> 2;
  if (0 < iVar5) {
    do {
      uVar3 = *(uint *)(param_1[0x27] + iVar4 * 4);
      pvVar2 = (void *)FUN_00feb9f0();
      param_2 = (uint *)SP_cSPMissionManager_GetMissionReqConditions(pvVar2,uVar3);
      if ((char)param_2 == '\0') return (uint)param_2 & 0xffffff00;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = 0;
  iVar5 = (int)(param_1[0x2d] - param_1[0x2c]) >> 2;
  if (0 < iVar5) {
    do {
      uVar3 = *(uint *)(param_1[0x2c] + iVar4 * 4);
      pvVar2 = (void *)FUN_00feb9f0();
      param_2 = (uint *)SP_cSPMissionManager_GetMissionReqConditions(pvVar2,uVar3);
      if ((char)param_2 != '\0') {
        return (uint)param_2 & 0xffffff00;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_28
#undef local_14
#undef local_8
