/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009672b0 @ 0x009672b0 (SporeApp(V2).c:871373) [vcall_this]
void FUN_009672b0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f1f8,0);
  return;
}

// FUN_009673b0 @ 0x009673b0 (SporeApp(V2).c:871400) [code_label, frame, vcall_this, vcall_this_var]
uint FUN_009673b0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float fVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  code *pcVar10;
#define auStack_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (*(int *)(param_2 + 8) == 0xc) {
    uVar4 = 0;
    if (*(int *)((int)this + 0x30) != 0) {
      puVar5 = (uint *)((int)this + 0x18);
      local_8 = FUN_0093a3a0(puVar5);
      uVar4 = (uint)local_8;
      fVar2 = (float)local_8 * *(float *)((int)this + 0x2c) * 0.001;
      if (*(char *)((int)this + 0x38) == '\0') {
        if (fVar2 < *(float *)((int)this + 0x14)) return uVar4 & 0xffffff00;
      }
      else {
        if (fVar2 < *(float *)((int)this + 0x10)) return uVar4 & 0xffffff00;
        *(undefined1 *)((int)this + 0x38) = 0;
      }
      FUN_00571e80(puVar5);
      if (0 < *(int *)((int)this + 0x30)) {
        piVar9 = (int *)(**(code **)(*param_1 + 0xd0))((void *)(param_1), local_10);
        if (*(int *)((int)this + 0x34) == *piVar9) {
          *(undefined4 *)((int)this + 0x30) = 0;
          FUN_0093a2e0(puVar5);
          uVar4 = (**(code **)(*param_1 + 0xa0))((void *)(param_1));
          return uVar4 & 0xffffff00;
        }
        (**(code **)(*(int *)(*(int *)((int)this + 0x34) + -4) + 0x7c))
                  ((void *)(*(int *)((int)this + 0x34) + -4), 1,*(undefined1 *)((int)this + 0x39));
        puVar8 = *(undefined4 **)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *puVar8;
        return (uint)puVar8 & 0xffffff00;
      }
      piVar9 = (int *)(**(code **)(*param_1 + 0xcc))((void *)(param_1), local_c);
      if (*(int *)((int)this + 0x34) == *piVar9) {
        *(undefined4 *)((int)this + 0x30) = 0;
        FUN_0093a2e0(puVar5);
        uVar4 = (**(code **)(*param_1 + 0xa0))((void *)(param_1));
        return uVar4 & 0xffffff00;
      }
      iVar1 = *(int *)(*(int *)((int)this + 0x34) + 4);
      *(int *)((int)this + 0x34) = iVar1;
      uVar4 = (**(code **)(*(int *)(iVar1 + -4) + 0x7c))((void *)(iVar1 + -4), 1,*(undefined1 *)((int)this + 0x39));
    }
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - 0xe;
    if ((uVar4 == 0) && ((uVar4 = *(uint *)(param_2 + 0xc), uVar4 == 1 || (uVar4 == 0xffffffff)))) {
      bVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
      puVar5 = (uint *)(**(code **)(*param_1 + 0xd0))((void *)(param_1), auStack_20);
      puVar6 = (uint *)(**(code **)(*param_1 + 0xcc))((void *)(param_1), auStack_20);
      uVar4 = *puVar6;
      if (uVar4 != *puVar5) {
        if (*(int *)((int)this + 0x30) == 0) {
          *(undefined1 *)((int)this + 0x38) = 1;
          if (GHIDRA_PART(uint, local_8, 4) < 1) {
            pcVar10 = *(code **)(*param_1 + 0xd0);
            puVar7 = auStack_1c;
          }
          else {
            pcVar10 = *(code **)(*param_1 + 0xcc);
            puVar7 = auStack_20;
          }
          puVar8 = (undefined4 *)(*pcVar10)((void *)(param_1), puVar7);
          *(undefined4 *)((int)this + 0x34) = *puVar8;
        }
        *(int *)((int)this + 0x30) = GHIDRA_PART(uint, local_8, 4);
        *(byte *)((int)this + 0x39) = bVar3 & 1;
        FUN_00571e80((DWORD *)((int)this + 0x18));
        uVar4 = (**(code **)(*param_1 + 0x9c))((void *)(param_1));
        return uVar4 & 0xffffff00;
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef auStack_20
#undef auStack_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_009675c0 @ 0x009675c0 (SporeApp(V2).c:871495)
undefined4 * FUN_009675c0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01444424;
  param_1[4] = 0;
  *param_1 = &PTR_thunk_FUN_0083f5d0_014414a8;
  param_1[1] = &PTR_LAB_0144148c;
  param_1[3] = &PTR_FUN_01441468;
  param_1[5] = 0x3dcccccd;
  FUN_0093a560(param_1 + 6,0,'\0');
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  FUN_0093a1a0(param_1 + 6,4);
  return param_1;
}
