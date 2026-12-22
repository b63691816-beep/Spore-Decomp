/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0092b840 @ 0x0092b840 (SporeApp(V2).c:829632) [ci_lift, code_label, frame]
void FUN_0092b840_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0092b95c();
  extern uint LAB_0092b9dd();
  ushort *puVar1;
  ushort *_Dst;
  void *_Src;
  ushort *_Dst_00;
  int *piVar2;
  undefined4 **ppuVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  short *psVar9;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(short *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(ushort *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = (short *)&_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_10 = (ushort *)0x0;
  local_c = 0;
  local_8 = 0;
  _Src = (void *)*param_1;
  iVar7 = param_1[1] - (int)_Src >> 1;
  local_18 = &DAT_01667bae;
  FUN_00429760(&local_10,iVar7 + 1);
  _Dst_00 = local_10;
  memcpy(local_10,_Src,iVar7 * 2);
  puVar5 = _Dst_00 + iVar7;
  *puVar5 = 0;
  puVar6 = (undefined4 *)*param_2;
  puVar8 = (undefined4 *)param_2[1];
  piVar2 = FUN_0084ab40(puVar8,puVar8,puVar6);
  FUN_0084aad0(piVar2,(int *)param_2[1]);
  param_2[1] = param_2[1] + ((int)puVar8 - (int)puVar6 >> 4) * -0x10;
  iVar7 = (int)puVar5 - (int)_Dst_00;
  puVar6 = param_2;
  while (iVar7 = iVar7 >> 1, param_2 = puVar6, iVar7 != 0) {
    iVar4 = 0;
    while ((uint)_Dst_00[iVar7 + -1] != (int)" \t\n\rGetModuleFileNameW"[iVar4]) {
      iVar4 = iVar4 + 1;
      if (3 < iVar4) goto LAB_0092b95c;
    }
    iVar4 = iVar7 + -1;
    param_1 = (undefined4 *)(iVar7 - iVar4);
    local_24 = (undefined4 *)&DAT_00000001;
    ppuVar3 = &param_1;
    if (param_1 != (undefined4 *)0x0) {
      ppuVar3 = &local_24;
    }
    puVar1 = _Dst_00 + (int)*ppuVar3 + iVar4;
    _Dst = _Dst_00 + iVar4;
    if (_Dst != puVar1) {
      memmove(_Dst,puVar1,((int)puVar5 - (int)puVar1 >> 1) * 2 + 2);
      puVar5 = puVar5 + -((int)puVar1 - (int)_Dst >> 1);
    }
    puVar6 = param_2;
    iVar7 = (int)puVar5 - (int)_Dst_00;
  }
LAB_0092b95c: ;
  iVar7 = (int)puVar5 - (int)_Dst_00;
  puVar8 = param_1;
  while (param_1 = (undefined4 *)(iVar7 >> 1), param_1 != (undefined4 *)0x0) {
    iVar7 = 0;
    while ((uint)*_Dst_00 != (int)" \t\n\rGetModuleFileNameW"[iVar7]) {
      iVar7 = iVar7 + 1;
      if (3 < iVar7) goto LAB_0092b9dd;
    }
    local_24 = (undefined4 *)&DAT_00000001;
    ppuVar3 = &param_1;
    if (param_1 != (undefined4 *)0x0) {
      ppuVar3 = &local_24;
    }
    puVar1 = _Dst_00 + (int)*ppuVar3;
    if (_Dst_00 != puVar1) {
      memmove(_Dst_00,puVar1,((int)puVar5 - (int)puVar1 >> 1) * 2 + 2);
      puVar5 = puVar5 + -((int)puVar1 - (int)_Dst_00 >> 1);
    }
    puVar8 = param_1;
    iVar7 = (int)puVar5 - (int)_Dst_00;
  }
LAB_0092b9dd: ;
  local_24 = (undefined4 *)((int)puVar5 - (int)_Dst_00 >> 1);
  psVar9 = local_20;
  param_1 = puVar8;
  if (local_24 != (undefined4 *)0x0) {
    iVar7 = 0;
    puVar8 = (undefined4 *)0x0;
    param_1 = (undefined4 *)0x0;
    if (local_24 != (undefined4 *)0x0) {
      do {
        iVar4 = 0;
        do {
          puVar6 = param_2;
          if ((uint)_Dst_00[(int)puVar8] == (int)" \t\n\rGetModuleFileNameW"[iVar4]) {
            if (((uint)param_1 & 1) == 0) {
              param_1 = (undefined4 *)0x0;
              FUN_00423650(&local_20,_Dst_00 + iVar7,_Dst_00 + iVar7 + ((int)puVar8 - iVar7));
              if (((*local_20 == 0x22) &&
                  (iVar7 = (int)local_1c - (int)local_20 >> 1, local_20[iVar7 + -1] == 0x22)) &&
                 (WString_Erase(&local_20,iVar7 + -1,1),
                 ((int)local_1c - (int)local_20 & 0xfffffffeU) != 0)) {
                WString_Erase(&local_20,0,1);
              }
              puVar6 = param_2;
              piVar2 = (int *)param_2[1];
              if (piVar2 < (int *)param_2[2]) {
                param_2[1] = piVar2 + 4;
                if (piVar2 != (int *)0x0) {
                  FUN_0056e2d0(piVar2,&local_20);
                }
              }
              else {
                FUN_00554c30(param_2,piVar2,(int *)&local_20);
              }
              puVar5 = _Dst_00 + (int)puVar8 + 1;
              do {
                iVar7 = 0;
                while ((uint)*puVar5 != (int)" \t\n\rGetModuleFileNameW"[iVar7]) {
                  iVar7 = iVar7 + 1;
                  if (3 < iVar7) {
                    iVar7 = (int)puVar8 + 1;
                    goto LAB_0092bb05;
                  }
                }
                puVar8 = (undefined4 *)((int)puVar8 + 1);
                puVar5 = puVar5 + 1;
              } while( true );
            }
            goto LAB_0092bb05;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 4);
        if (_Dst_00[(int)puVar8] == 0x22) {
          param_1 = (undefined4 *)((int)param_1 + 1);
        }
LAB_0092bb05: ;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      } while (puVar8 < local_24);
    }
    FUN_00423650(&local_20,_Dst_00 + iVar7,_Dst_00 + iVar7 + ((int)puVar8 - iVar7));
    if (((*local_20 == 0x22) &&
        (iVar7 = (int)local_1c - (int)local_20 >> 1, local_20[iVar7 + -1] == 0x22)) &&
       (WString_Erase(&local_20,iVar7 + -1,1), ((int)local_1c - (int)local_20 & 0xfffffffeU) != 0)) {
      WString_Erase(&local_20,0,1);
    }
    psVar9 = local_20;
    piVar2 = (int *)puVar6[1];
    if (piVar2 < (int *)puVar6[2]) {
      puVar6[1] = piVar2 + 4;
      if (piVar2 != (int *)0x0) {
        FUN_0056e2d0(piVar2,&local_20);
      }
    }
    else {
      FUN_00554c30(puVar6,piVar2,(int *)&local_20);
      psVar9 = local_20;
    }
  }
  if ((2 < (int)(local_8 - (int)_Dst_00 & 0xfffffffeU)) && (_Dst_00 != (ushort *)0x0)) {
    FUN_00f47380((int)_Dst_00);
  }
  if ((2 < (int)((int)local_18 - (int)psVar9 & 0xfffffffeU)) && (psVar9 != (short *)0x0)) {
    FUN_00f47380((int)psVar9);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
