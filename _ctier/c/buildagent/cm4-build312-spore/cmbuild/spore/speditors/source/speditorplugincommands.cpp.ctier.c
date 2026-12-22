/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005cbb70 @ 0x005cbb70 (SporeApp(V2).c:226329) [code_label, vcall_this]
undefined4 FUN_005cbb70(byte *param_1, undefined4 param_2, undefined4 *param_3, undefined **param_4)
{
  extern uint LAB_005cbba0();
  extern uint LAB_005cbbd4();
  extern uint LAB_005cbc60();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  
  pbVar7 = (byte *)GIMG(0x13f84d4);
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_005cbba0: ;
      iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_005cbba5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_005cbba0;
    pbVar2 = pbVar2 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_005cbba5: ;
  uVar5 = 0;
  if (iVar3 != 0) {
    pcVar8 = "PlayAudio";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar9 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_005cbbd4: ;
        iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_005cbbd9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar9 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_005cbbd4;
      pbVar2 = pbVar2 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_005cbbd9: ;
    if (iVar3 != 0) {
      pcVar8 = "GetDirectory";
      do {
        bVar1 = *param_1;
        bVar9 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_005cbc60: ;
          uVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_005cbc65;
        }
        if (bVar1 == 0) break;
        bVar1 = param_1[1];
        bVar9 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_005cbc60;
        param_1 = param_1 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_005cbc65: ;
      if (uVar6 == 0) {
        uVar5 = FUN_00688830(*param_3,param_4);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      return uVar6 & 0xffffff00;
    }
    if (*param_4 == (undefined *)0x0) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        uVar5 = FUN_00435ed0(*param_3,uVar5);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar5 = FUN_00435ed0(*param_3,0);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar5 = FUN_00435ed0(*param_3,*param_4);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
