/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fcd450 @ 0x00fcd450 (SporeApp(V2).c:1873947) [ci_lift, code_label, frame, vcall_this]
void FUN_00fcd450_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x50);
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint _NewValue;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar3 = param_2;
  piVar4 = FUN_011e6b50(*(int *)((int)this + 8));
  if (piVar4 == (int *)0x0) {
    param_2[4] = 0;
    *(undefined1 *)(param_2 + 0x10) = 1;
    return;
  }
  iVar8 = piVar4[1];
  if (iVar8 == 8) {
    FUN_011e7c70(*(void **)((int)this + 8),(int)piVar4);
    *(undefined1 *)(param_2 + 0x10) = 1;
    param_2[0xd] = *(undefined4 *)((int)this + 0xc);
    *(undefined1 *)((int)param_2 + 0x51) = 1;
    *(undefined1 *)(param_2 + 0x14) = 1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    return;
  }
  *(undefined1 *)(param_2 + 0x14) = 0;
  _NewValue = _control87(0,0);
  _control87(0x10000,0x30000);
  iVar5 = FUN_00fd6bf0();
  FUN_011e7c70(*(void **)((int)this + 8),(int)piVar4);
  if (iVar5 == 0) {
    FUN_00fd6a50(*(int *)((int)this + 0x18),&local_28);
    puVar1 = (undefined1 *)param_2[0xe];
    iVar5 = (**(code **)(*(int *)this + 0xc))((void *)(this));
    uVar7 = local_28;
    if (iVar5 == 0) {
      if (puVar1 == &DAT_00000001) {
        puStack_48 = (undefined4 *)param_2[1];
        puStack_4c = (undefined4 *)(uStack_24 * local_28 + (int)puStack_48);
        iVar5 = uStack_24 * local_28 * 5;
        puStack_44 = (undefined4 *)(((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) + (int)puStack_48);
      }
      else {
        puStack_48 = (undefined4 *)param_2[1];
        puStack_4c = (undefined4 *)param_2[2];
        puStack_44 = (undefined4 *)param_2[3];
      }
      puVar10 = puStack_4 + (local_28 * 3 + 0x123) * 4;
      iVar6 = *(int *)((int)this + 0x10);
      iVar5 = local_28 + 0x60;
      param_2[7] = iVar6;
      iStack_40 = 0;
      if (0 < (int)uStack_24) {
        do {
          rw_core_stdc_MemCopy(puStack_48,puVar10,uVar7);
          puStack_48 = (undefined4 *)((int)puStack_48 + iVar6);
          puVar10 = (undefined4 *)((int)puVar10 + iVar5);
          iStack_40 = iStack_40 + 1;
        } while (iStack_40 < (int)uStack_24);
      }
      iVar6 = (int)(local_28 + 0x60) >> 1;
      iVar5 = (iVar6 * 3 + 3) * 8;
      puVar10 = (undefined4 *)((uStack_24 + 0x60) * (local_28 + 0x60) + iVar5 + (int)puStack_4);
      uVar7 = (int)local_28 >> 1;
      uVar9 = *(uint *)((int)this + 0x10) >> 1;
      param_2[8] = uVar9;
      iStack_40 = 0;
      if (0 < (int)(uStack_24 & 0xfffffffe)) {
        do {
          rw_core_stdc_MemCopy(puStack_4c,puVar10,uVar7);
          puVar10 = (undefined4 *)((int)puVar10 + iVar6);
          iStack_40 = iStack_40 + 1;
          puStack_4c = (undefined4 *)((int)puStack_4c + uVar9);
        } while (iStack_40 < (int)uStack_24 >> 1);
      }
      iVar2 = (uStack_24 + 0x60) * (local_28 + 0x60) * 5;
      param_2[9] = uVar9;
      puVar10 = (undefined4 *)(((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + iVar5 + (int)puStack_4);
      iStack_40 = 0;
      if (0 < (int)(uStack_24 & 0xfffffffe)) {
        do {
          rw_core_stdc_MemCopy(puStack_44,puVar10,uVar7);
          puVar10 = (undefined4 *)((int)puVar10 + iVar6);
          iStack_40 = iStack_40 + 1;
          puStack_44 = (undefined4 *)((int)puStack_44 + uVar9);
        } while (iStack_40 < (int)uStack_24 >> 1);
      }
      iVar5 = uStack_24 * local_28;
      this = puVar1;
      if (iVar8 == 9) {
        param_2[4] = iVar5 * 3 >> 1;
        param_2[10] = local_28;
        param_2[0xc] = 0;
      }
      else {
        param_2[4] = iVar5;
        param_2[5] = iVar5 >> 2;
        param_2[6] = iVar5 >> 2;
        param_2[10] = local_28;
        param_2[0xc] = 0;
      }
    }
    else {
      if (puVar1 == &DAT_00000001) {
        uVar7 = *(uint *)((int)this + 0x10);
        if ((local_28 != uVar7) || (uStack_24 != *(uint *)((int)this + 0x14))) {
          puVar10 = (undefined4 *)param_2[1];
          iVar5 = (uVar7 + 0x60) * (*(int *)((int)this + 0x14) + 0x60);
          puStack_4c = (undefined4 *)(((uint)(iVar5 * 5) >> 2) + (int)puVar10);
          param_2 = (undefined4 *)(iVar5 + (int)puVar10);
          goto LAB_00fcd797;
        }
        uVar7 = (uVar7 + 0x60) * (*(uint *)((int)this + 0x14) + 0x60) * 3 >> 1;
        rw_core_stdc_MemCopy((undefined4 *)param_2[1],puStack_4,uVar7);
        param_2[4] = uVar7;
        param_2[4] = (int)(uStack_24 * local_28 * 3) >> 1;
      }
      else {
        puStack_4c = (undefined4 *)param_2[3];
        puVar10 = (undefined4 *)param_2[1];
        param_2 = (undefined4 *)param_2[2];
  LAB_00fcd797: ;
        iVar5 = *(int *)((int)this + 0x10);
        puStack_44 = puStack_4;
        uVar7 = local_28 + 0x60;
        iStack_40 = 0;
        if (uStack_24 != 0xffffffa0 && -1 < (int)(uStack_24 + 0x60)) {
          do {
            rw_core_stdc_MemCopy(puVar10,puStack_44,uVar7);
            puStack_44 = (undefined4 *)((int)puStack_44 + uVar7);
            iStack_40 = iStack_40 + 1;
            puVar10 = (undefined4 *)((int)puVar10 + iVar5 + 0x60);
          } while (iStack_40 < (int)(uStack_24 + 0x60));
        }
        puVar10 = (undefined4 *)((local_28 + 0x60) * (uStack_24 + 0x60) + (int)puStack_4);
        uVar7 = ((int)local_28 >> 1) + 0x30;
        iVar5 = (*(uint *)((int)this + 0x10) >> 1) + 0x30;
        iStack_3c = 0;
        if (0 < (int)(uStack_24 + 0x60 & 0xfffffffe)) {
          do {
            rw_core_stdc_MemCopy(param_2,puVar10,uVar7);
            param_2 = (undefined4 *)((int)param_2 + iVar5);
            puVar10 = (undefined4 *)((int)puVar10 + uVar7);
            iStack_3c = iStack_3c + 1;
          } while (iStack_3c < (int)(uStack_24 + 0x60) >> 1);
        }
        iVar6 = (local_28 + 0x60) * (uStack_24 + 0x60) * 5;
        puVar10 = (undefined4 *)(((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) + (int)puStack_4);
        param_2 = (undefined4 *)0x0;
        if (0 < (int)(uStack_24 + 0x60 & 0xfffffffe)) {
          do {
            rw_core_stdc_MemCopy(puStack_4c,puVar10,uVar7);
            puStack_4c = (undefined4 *)((int)puStack_4c + iVar5);
            puVar10 = (undefined4 *)((int)puVar10 + uVar7);
            param_2 = (undefined4 *)((int)param_2 + 1);
          } while ((int)param_2 < (int)(uStack_24 + 0x60) >> 1);
        }
        if (iVar8 == 9) {
          puVar3[4] = (int)(uStack_24 * local_28 * 3) >> 1;
        }
        else {
          puVar3[4] = uStack_24 * local_28;
          iVar8 = (int)(uStack_24 * local_28) >> 2;
          puVar3[5] = iVar8;
          puVar3[6] = iVar8;
        }
      }
      puVar3[10] = local_28;
      puVar3[0xc] = 1;
    }
    puVar3[0xb] = uStack_24;
    puVar3[0xd] = *(undefined4 *)((int)this + 0xc);
    *(undefined1 *)((int)puVar3 + 0x51) = 1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  }
  _control87(_NewValue,0xfffff);
  *(undefined1 *)(puVar3 + 0x10) = 1;
  return;
}
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef iStack_40
#undef iStack_3c
#undef local_28
#undef uStack_24
#undef puStack_4
