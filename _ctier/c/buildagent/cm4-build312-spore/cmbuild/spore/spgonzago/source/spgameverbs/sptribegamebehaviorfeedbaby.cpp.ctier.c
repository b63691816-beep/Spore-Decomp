/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00d9cf70 @ 0x00d9cf70 (SporeApp(V2).c:1533717) [ci_lift, frame, vcall_this]
void FUN_00d9cf70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  char cVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  uVar12 = 1;
  FUN_00b3d300();
  uVar1 = FUN_00b1f9d0();
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar3 = (void *)FUN_00b3d2c0();
  iVar4 = FUN_00d00a70(pvVar3,uVar2,uVar1,uVar12);
  if (iVar4 == 4) {
    iVar4 = FUN_00cd40b0();
    iVar4 = FUN_00cd5550(iVar4);
    if ((char)iVar4 == '\0') {
      iVar4 = FUN_00b3d300();
      piVar5 = (int *)FUN_00bfc5f0(iVar4);
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)FUN_00c00650((int)piVar5);
        if (piVar6 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x4f176642);
        }
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
        piVar6 = (int *)puVar7[1];
        for (piVar5 = (int *)*puVar7; piVar5 != piVar6; piVar5 = piVar5 + 1) {
          FUN_00bc97f0((void *)(*(int *)(*piVar5 + 0xb4c) + 8),0x800000,0,0x40a00000,param_1);
        }
        puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
        piVar6 = (int *)puVar7[1];
        for (piVar5 = (int *)*puVar7; piVar5 != piVar6; piVar5 = piVar5 + 1) {
          FUN_00bc97f0((void *)(*(int *)(*piVar5 + 0xb4c) + 8),0x800000,0,0x40a00000,param_1);
        }
        puVar7 = (undefined4 *)&DAT_00000001;
        cVar10 = '\x01';
        pcVar9 = "TRG_TotemPole_Social";
        pvVar3 = (void *)FUN_00b3d4d0();
        iVar8 = FUN_00ae0930(pvVar3,(int)pcVar9,cVar10,puVar7);
        if (iVar4 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0xc0);
        }
        puVar7 = FUN_00ad7a30(auStack_30,piVar5);
        puVar11 = (undefined4 *)0xcd5f0ca4;
        pvVar3 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar3,puVar11,puVar7,iVar8);
        FUN_00ad7ad0((int)auStack_30);
        iVar4 = FUN_00cd40b0();
        FUN_00cdab10(iVar4);
        return;
      }
    }
  }
  return;
}
#undef auStack_30
