/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01133fc0 @ 0x01133fc0 (SporeApp(V2).c:2104002) [ci_lift]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * FUN_01133fc0_ghidra(undefined4 *param_1, int param_2, int param_3, void *param_4)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puStack_c;
  
  iVar1 = param_2;
  puVar7 = param_1;
  iVar3 = (*(code *)*param_1)(param_2,&param_1);
  iVar6 = param_3 * 0x14;
  iVar9 = (iVar3 + 7U & 0xfffffff8) + iVar6;
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(short *)(puVar7 + 6) != 0);
  puVar5 = param_1;
  if (*(short *)(puVar7 + 6) != 0) {
    iVar4 = FUN_01143420();
    iVar9 = (iVar9 + ((int)puStack_c - 1U) & ~((int)puStack_c - 1U)) + iVar4;
    puVar5 = puStack_c;
    if (puStack_c < param_1) {
      puVar5 = param_1;
    }
  }
  iVar4 = iVar9;
  if (iVar9 == 0) {
    iVar4 = 0x34;
  }
  puVar5 = (undefined4 *)FUN_0112c820(DAT_016e61a8,iVar4,0,puVar5,(int *)0x0);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = &PTR_pfnAPC_010829f0_014a7e44;
    puVar5[3] = puVar7[2];
    puVar5[4] = 0;
    uVar8 = (undefined1)iVar1;
    *(undefined1 *)((int)puVar5 + 0x2e) = uVar8;
    puVar5[1] = param_4;
    cVar2 = (*(code *)puVar7[1])(puVar5);
    if (cVar2 != '\0') {
      puVar5[2] = puVar5;
      puVar5[5] = puVar7[3];
      puVar5[6] = puVar7[5];
      puVar5[8] = iVar9;
      uVar10 = (int)puVar5 + iVar3 + 7 & 0xfffffff8;
      *(undefined1 *)((int)puVar5 + 0x32) = (undefined1)param_3;
      *(undefined2 *)(puVar5 + 0xb) = 0;
      puVar5[7] = 0;
      *(undefined1 *)((int)puVar5 + 0x2f) = 0;
      *(undefined1 *)(puVar5 + 0xc) = 0;
      *(undefined1 *)((int)puVar5 + 0x31) = 0;
      *(char *)((int)puVar5 + 0x33) = (char)param_2;
      puVar5[9] = uVar10 - (int)puVar5;
      if ((char)param_2 == '\0') {
LAB_01134190: ;
        iVar6 = 0;
        puVar7 = (undefined4 *)(puVar5[9] + (int)puVar5);
        if (*(char *)((int)puVar5 + 0x32) != '\0') {
          do {
            *puVar7 = 0;
            puVar7[3] = 0;
            iVar6 = iVar6 + 1;
            puVar7 = puVar7 + 5;
          } while (iVar6 < (int)(uint)*(byte *)((int)puVar5 + 0x32));
        }
        return puVar5;
      }
      FUN_01143420();
      puVar11 = (undefined4 *)(uVar10 + (param_3 - 1U) + iVar6 & ~(param_3 - 1U));
      puVar5[10] = (int)puVar11 - (int)puVar5 & 0xffff;
      iVar6 = FUN_0112c820(param_4,(uint)*(ushort *)(puVar7 + 6) * iVar1 * 4,"Decoder block storage"
                           ,0x80,(int *)0x0);
      puVar5[4] = iVar6;
      if (iVar6 != 0) {
        FUN_01143430(uVar8,2,*(undefined2 *)(puVar7 + 6),puVar11,iVar6,param_4);
        goto LAB_01134190;
      }
    }
    if ((code *)puVar5[3] != (code *)0x0) {
      (*(code *)puVar5[3])(puVar5);
    }
    if (puVar5[4] != 0) {
      FUN_0112c850(DAT_016e61a8,puVar5[4],(int *)0x0);
    }
    FUN_0112c850(DAT_016e61a8,puVar5,(int *)0x0);
  }
  return (undefined4 *)0x0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
