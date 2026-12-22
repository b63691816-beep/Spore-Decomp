/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad33a0 @ 0x00ad33a0 (SporeApp(V2).c:1092405)
undefined4 * FUN_00ad33a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 0xd4) = &PTR_FUN_013ef094;
  FUN_00c8a420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ad4a10 @ 0x00ad4a10 (SporeApp(V2).c:1092495) [code_label, vcall_this]
int * FUN_00ad4a10(void)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  char *pcVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int local_18;
  float fStack_14;
  int *local_10;
  
  local_18 = -1;
  iVar5 = FUN_01021260();
  if (iVar5 != 0) {
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c71e30(iVar5);
    if (iVar5 != 0) {
      iVar5 = FUN_01021260();
      iVar5 = FUN_00c71e30(iVar5);
      local_18 = *(int *)(iVar5 + 0x84);
    }
  }
  local_10 = (int *)0x0;
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fStack_14 = 3.4028235e+38;
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar9 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  iVar5 = 0;
  if (0 < iVar9) {
    do {
      piVar4 = *(int **)(*(int *)(pcVar7 + 4) + iVar5 * 4);
      iVar8 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      if (iVar8 == local_18) {
        pfVar6 = (float *)(**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
        fVar10 = (fVar3 - pfVar6[2]) * (fVar3 - pfVar6[2]) +
                 (fVar2 - pfVar6[1]) * (fVar2 - pfVar6[1]) + (fVar1 - *pfVar6) * (fVar1 - *pfVar6);
        if (fVar10 < fStack_14) {
          fStack_14 = fVar10;
          local_10 = piVar4;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar9);
    return local_10;
  }
  return (int *)0x0;
}

// FUN_00ad5d90 @ 0x00ad5d90 (SporeApp(V2).c:1092612) [ci_lift]
undefined4 * FUN_00ad5d90_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145ad00;
  FUN_0083a9f0(param_1 + 4,1);
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_0083bcd0(param_1 + 4,"Adds a controllable actor",":positionType");
  return param_1;
}

// FUN_00ad6240 @ 0x00ad6240 (SporeApp(V2).c:1092698) [ci_lift]
undefined4 * FUN_00ad6240_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145ae00;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Creates a vignette command to be processed later",":positionType");
  return param_1;
}

// FUN_00ad66c0 @ 0x00ad66c0 (SporeApp(V2).c:1092738) [ci_lift]
undefined4 * FUN_00ad66c0_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145aea8;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Enables/disables collisions for object","<object:cstring>");
  return param_1;
}
