/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01141780 @ 0x01141780 (SporeApp(V2).c:2113216) [ci_lift, frame]
undefined4 FUN_01141780_ghidra(int param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = param_1;
  piVar3 = *(int **)(param_1 + 0x1c);
  iVar7 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0113f8f0(*(int *)(param_1 + 0x2c),(uint)*(byte *)(param_1 + 0x35),*(int *)(param_1 + 0x28));
    *(undefined4 *)(iVar4 + 0x28) = 0;
  }
  if (0 < param_2) {
    do {
      piVar1 = (int *)(iVar4 + 0x20);
      iVar8 = iVar7;
      if (*(int *)(iVar4 + 0x20) <= *(int *)(iVar4 + 0x24)) {
        iVar5 = FUN_0113f780(*(int *)(iVar4 + 0x2c),(uint)*(byte *)(iVar4 + 0x35),piVar1,&param_1);
        *(int *)(iVar4 + 0x30) = iVar5;
        if (iVar5 == 0) {
          iVar8 = param_2;
          if (*(int *)(iVar4 + 0x28) != 0) {
            iVar8 = (param_2 - iVar7) * 4;
            iVar7 = param_4 + iVar7 * 4;
            FUN_0113ec90(iVar7,iVar8,(undefined8 *)iVar7,iVar8);
            iVar8 = param_2;
          }
        }
        else {
          if ((*(char *)(iVar4 + 0x1a) == '\0') || (2 < *(byte *)(iVar4 + 0x34))) {
            if (param_1 == 0) {
              Reset_5e7e43(*piVar3);
            }
            FUN_01156d70((void *)*piVar3,*(undefined4 *)(iVar4 + 0x30),0x7fffffff,*piVar1);
          }
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
      }
      iVar7 = *piVar1 - *(int *)(iVar4 + 0x24);
      if (param_2 - iVar8 < iVar7) {
        iVar7 = param_2 - iVar8;
      }
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + iVar7;
      *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + iVar7;
      if (iVar7 != 0) {
        if (*(char *)(iVar4 + 0x1a) == '\0') {
          if (*(char *)(iVar4 + 0x34) == '\x02') {
            iVar5 = *(int *)(iVar4 + 0x1c);
            iVar6 = (uint)*(ushort *)(iVar5 + 0xc) + iVar7;
            if (*(int *)(iVar5 + 8) < iVar6) {
              FUN_01158b10((undefined4 *)(iVar5 + 4),(int *)(iVar5 + 8),iVar6,4);
            }
          }
        }
        else if (*(byte *)(iVar4 + 0x34) < 3) {
          memcpy((void *)(param_4 + iVar8 * 4),
                 (void *)(piVar3[1] + (uint)*(ushort *)((int)piVar3 + 0xe) * 4),iVar7 * 4);
          goto LAB_011418e0;
        }
        local_8 = param_4 + iVar8 * 4;
        if (*(char *)(iVar4 + 0x34) == '\x02') {
          local_4 = piVar3[1] + (uint)*(ushort *)(piVar3 + 3) * 4;
        }
        FUN_01156df0((void *)*piVar3,(int)&local_8,iVar7);
      }
LAB_011418e0: ;
      psVar2 = (short *)((int)piVar3 + (uint)*(byte *)(iVar4 + 0x1a) * 2 + 0xc);
      *psVar2 = *psVar2 + (short)iVar7;
      iVar7 = iVar8 + iVar7;
      if ((short)piVar3[3] == *(short *)((int)piVar3 + 0xe)) {
        *(undefined2 *)(piVar3 + 3) = 0;
        *(undefined2 *)((int)piVar3 + 0xe) = 0;
      }
    } while (iVar7 < param_2);
  }
  return *(undefined4 *)(iVar4 + 0x28);
}
#undef local_8
#undef local_4

// FUN_01141920 @ 0x01141920 (SporeApp(V2).c:2113305) [ci_lift]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01141920_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 0x18);
    *piVar1 = *piVar1 + -1;
    if ((*(undefined4 **)(param_1 + 0x1c))[6] == 0) {
      puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_01157430(puVar2);
        FUN_011741b0();
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
      if (iVar3 != 0) {
        FUN_0112c850(DAT_016e61a8,iVar3,(int *)0x0);
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = 0;
      }
      FUN_0112c850(DAT_016e61a8,*(undefined4 *)(param_1 + 0x1c),(int *)0x0);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
