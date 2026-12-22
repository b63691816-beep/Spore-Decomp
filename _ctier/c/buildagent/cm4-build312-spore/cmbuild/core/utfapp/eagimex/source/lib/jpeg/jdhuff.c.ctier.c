/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008599f0 @ 0x008599f0 (SporeApp(V2).c:679517) [frame, vcall_this]
void FUN_008599f0(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x518);
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint _Size;
#define iStack_518 GHIDRA_FVAR(int, 0x518)
#define iStack_514 GHIDRA_FVAR(int, 0x514)
#define acStack_508 GHIDRA_FARR(char, [256], 0x508)
#define aiStack_408 GHIDRA_FARR(int, [258], 0x408)
  
  if (*param_3 == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x5d4);
    *param_3 = iVar2;
  }
  iVar2 = *param_3;
  *(int *)(iVar2 + 0xd0) = param_2;
  iVar6 = 0;
  iVar8 = 1;
  do {
    _Size = (uint)*(byte *)(iVar8 + param_2);
    if (_Size != 0) {
      memset(acStack_508 + iVar6,iVar8,_Size);
      iVar6 = iVar6 + _Size;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x11);
  acStack_508[iVar6] = '\0';
  iVar6 = 0;
  iVar8 = 0;
  iVar9 = (int)acStack_508[0];
  if (acStack_508[0] != '\0') {
    pcVar4 = acStack_508;
    do {
      cVar1 = *pcVar4;
      while (cVar1 == iVar9) {
        cVar1 = acStack_508[iVar8 + 1];
        aiStack_408[iVar8 + 1] = iVar6;
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 1;
      }
      pcVar4 = acStack_508 + iVar8;
      iVar6 = iVar6 * 2;
      iVar9 = iVar9 + 1;
    } while (*pcVar4 != '\0');
  }
  iVar8 = 0;
  iVar6 = 1;
  piVar3 = (int *)(iVar2 + 0x48);
  do {
    if (*(char *)(iVar6 + param_2) == '\0') {
      *piVar3 = -1;
    }
    else {
      iVar9 = aiStack_408[iVar8 + 1];
      piVar3[0x12] = iVar8;
      piVar3[-0x11] = iVar9;
      iVar8 = iVar8 + (uint)*(byte *)(iVar6 + param_2);
      *piVar3 = aiStack_408[iVar8];
    }
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar6 < 0x11);
  *(undefined4 *)(iVar2 + 0x88) = 0xfffff;
  memset((void *)(iVar2 + 0xd4),0,0x400);
  iVar8 = 0;
  iVar6 = 1;
  iStack_518 = 7;
  do {
    iStack_514 = 1;
    if (*(char *)(iVar6 + param_2) != '\0') {
      iVar9 = 1 << ((byte)iStack_518 & 0x1f);
      puVar7 = (undefined1 *)(iVar8 + 0x11 + param_2);
      do {
        iVar5 = aiStack_408[iVar8 + 1] << ((byte)iStack_518 & 0x1f);
        if (0 < iVar9) {
          puVar10 = (undefined1 *)(iVar5 + 0x4d4 + iVar2);
          piVar3 = (int *)(iVar2 + 0xd4 + iVar5 * 4);
          iVar5 = iVar9;
          do {
            *piVar3 = iVar6;
            *puVar10 = *puVar7;
            iVar5 = iVar5 + -1;
            piVar3 = piVar3 + 1;
            puVar10 = puVar10 + 1;
          } while (0 < iVar5);
        }
        iStack_514 = iStack_514 + 1;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (iStack_514 <= (int)(uint)*(byte *)(iVar6 + param_2));
    }
    iVar6 = iVar6 + 1;
    iStack_518 = iStack_518 + -1;
  } while (-1 < iStack_518);
  return;
}
#undef iStack_518
#undef iStack_514
#undef acStack_508
#undef aiStack_408

// jpeg_fill_bit_buffer_5df250 @ 0x00859bb0 (SporeApp(V2).c:679625) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 jpeg_fill_bit_buffer_5df250_ghidra(undefined4 *param_1, uint param_2, int param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  iVar1 = param_1[1];
  pbVar3 = (byte *)*param_1;
  for (; param_3 < 0x19; param_3 = param_3 + 8) {
    if (param_1[2] == 0) {
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)(param_1[5] + 0x14) + 0xc))((void *)(param_1[5] + 0x14), param_1[5]);
        if (iVar1 == 0) {
          return 0;
        }
        pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x14);
        iVar1 = (*(undefined4 **)(param_1[5] + 0x14))[1];
      }
      uVar2 = (uint)*pbVar3;
      iVar1 = iVar1 + -1;
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0xff) {
        do {
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*(int *)(param_1[5] + 0x14) + 0xc))((void *)(param_1[5] + 0x14), param_1[5]);
            if (iVar1 == 0) {
              return 0;
            }
            pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x14);
            iVar1 = (*(undefined4 **)(param_1[5] + 0x14))[1];
          }
          uVar2 = (uint)*pbVar3;
          iVar1 = iVar1 + -1;
          pbVar3 = pbVar3 + 1;
        } while (uVar2 == 0xff);
        if (uVar2 != 0) {
          param_1[2] = uVar2;
          goto LAB_00859c48;
        }
        uVar2 = 0xff;
      }
    }
    else {
LAB_00859c48: ;
      if (param_4 <= param_3) break;
      if (*(int *)param_1[6] == 0) {
        *(undefined4 *)(*(int *)param_1[5] + 0x14) = 0x71;
        (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5],0xffffffff);
        *(undefined4 *)param_1[6] = 1;
      }
      uVar2 = 0;
    }
    param_2 = param_2 << 8 | uVar2;
  }
  *param_1 = pbVar3;
  param_1[1] = iVar1;
  param_1[4] = param_3;
  param_1[3] = param_2;
  return 1;
}

// jinit_huff_decoder_5dfa40 @ 0x0085a390 (SporeApp(V2).c:680032) [vcall_this]
void jinit_huff_decoder_5dfa40(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x48);
  *(undefined4 **)(param_1 + 0x5bc) = puVar1;
  *puVar1 = FUN_0085a250;
  puVar1[1] = FUN_00859e20;
  puVar1[0xe] = 0;
  puVar1[10] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[0x10] = 0;
  puVar1[0xc] = 0;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  return;
}
