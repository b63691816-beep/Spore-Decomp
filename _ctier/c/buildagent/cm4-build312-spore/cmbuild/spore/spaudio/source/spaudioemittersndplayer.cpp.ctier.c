/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a38d90 @ 0x00a38d90 (SporeApp(V2).c:1001655)
undefined4 * FUN_00a38d90(undefined4 *param_1)
{
  FUN_00a12d80(param_1);
  *param_1 = &PTR_FUN_01453460;
  param_1[1] = &PTR_LAB_01453454;
  param_1[2] = &PTR_LAB_01453450;
  param_1[0x380] = 0;
  param_1[0x381] = 0;
  return param_1;
}

// FUN_00a38ea0 @ 0x00a38ea0 (SporeApp(V2).c:1001669) [ci_lift]
bool FUN_00a38ea0_ghidra(int *param_1)
{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00a13300(param_1);
  if (!bVar1) {
    return false;
  }
  iVar2 = FUN_00a34230(param_1 + 0xe3,0x56754d31);
  param_1[0x380] = iVar2;
  return true;
}

// FUN_00a38f30 @ 0x00a38f30 (SporeApp(V2).c:1001686) [global_type_by_use]
undefined4 * FUN_00a38f30(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0xe08) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e61c;
    if (DAT_0166e61c != (undefined4 *)0x0) {
      DAT_0166e61c = (undefined4 *)*DAT_0166e61c;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e60c,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}
