/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0085a9f0 @ 0x0085a9f0 (SporeApp(V2).c:680354) [ci_lift, regvars, vcall_this]
void FUN_0085a9f0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0x53c);
  iVar2 = *(int *)(unaff_ESI + 0x5a8);
  iVar3 = (*(code *)**(undefined4 **)(unaff_ESI + 4))((void *)(unaff_ESI + 4));
  *(int *)(iVar2 + 0x38) = iVar3;
  *(int *)(iVar2 + 0x3c) = iVar3 + *(int *)(unaff_ESI + 0x20) * 4;
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x20)) {
    piVar6 = (int *)(*(int *)(unaff_ESI + 0xd8) + 0xc);
    do {
      iVar4 = (piVar6[6] * *piVar6) / *(int *)(unaff_ESI + 0x53c);
      iVar5 = (*(code *)**(undefined4 **)(unaff_ESI + 4))((void *)(unaff_ESI + 4));
      iVar5 = iVar5 + iVar4 * 4;
      *(int *)(*(int *)(iVar2 + 0x38) + iVar3 * 4) = iVar5;
      *(int *)(*(int *)(iVar2 + 0x3c) + iVar3 * 4) = iVar5 + (iVar1 + 4) * iVar4 * 4;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x15;
    } while (iVar3 < *(int *)(unaff_ESI + 0x20));
  }
  return;
}

// FUN_0085abe0 @ 0x0085abe0 (SporeApp(V2).c:680459)
void FUN_0085abe0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_10;
  
  iVar1 = *(int *)(param_1 + 0x53c);
  iVar2 = *(int *)(param_1 + 0x5a8);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar7 = (int *)(*(int *)(param_1 + 0xd8) + 0xc);
    do {
      iVar3 = (piVar7[6] * *piVar7) / *(int *)(param_1 + 0x53c);
      puVar9 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + local_10 * 4);
      if (0 < iVar3) {
        puVar6 = puVar9 + (iVar1 + 2) * iVar3;
        puVar5 = puVar9 + -iVar3;
        puVar8 = puVar9 + (iVar1 + 1) * iVar3;
        iVar4 = *(int *)(*(int *)(iVar2 + 0x38) + local_10 * 4) - (int)puVar9;
        do {
          *(undefined4 *)(iVar4 + (int)puVar5) = *(undefined4 *)(iVar4 + (int)puVar8);
          *puVar5 = *puVar8;
          *(undefined4 *)(iVar4 + (int)puVar6) = *(undefined4 *)(iVar4 + (int)puVar9);
          *puVar6 = *puVar9;
          puVar8 = puVar8 + 1;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      local_10 = local_10 + 1;
      piVar7 = piVar7 + 0x15;
    } while (local_10 < *(int *)(param_1 + 0x20));
  }
  return;
}

// FUN_0085acc0 @ 0x0085acc0 (SporeApp(V2).c:680507)
void FUN_0085acc0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x5a8);
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar6 = (int *)(*(int *)(param_1 + 0xd8) + 0xc);
    do {
      uVar5 = piVar6[6] * *piVar6;
      iVar3 = (int)uVar5 / *(int *)(param_1 + 0x53c);
      uVar8 = (uint)piVar6[8] % uVar5;
      if ((uint)piVar6[8] % uVar5 == 0) {
        uVar8 = uVar5;
      }
      if (iVar7 == 0) {
        *(int *)(iVar2 + 0x48) = (int)(uVar8 - 1) / iVar3 + 1;
      }
      iVar3 = iVar3 * 2;
      if (0 < iVar3) {
        puVar1 = (undefined4 *)
                 (*(int *)(*(int *)(iVar2 + 0x38 + *(int *)(iVar2 + 0x40) * 4) + iVar7 * 4) +
                 uVar8 * 4);
        puVar4 = puVar1;
        do {
          *puVar4 = puVar1[-1];
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 0x15;
    } while (iVar7 < *(int *)(param_1 + 0x20));
  }
  return;
}
