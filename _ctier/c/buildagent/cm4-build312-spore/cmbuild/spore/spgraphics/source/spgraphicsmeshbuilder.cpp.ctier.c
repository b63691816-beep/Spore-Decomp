/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00715980 @ 0x00715980 (SporeApp(V2).c:460243) [code_label, partial_var, regvars]
undefined4 * FUN_00715980(undefined4 *param_1)
{
  extern uint LAB_006e5790();
  extern uint LAB_0121036e();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121036e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140cd40;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_4 = 2;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0xc,0x14,4,(_func_void_void_ptr *)&LAB_006e5790,FUN_004cddd0);
  local_4 = 3;
  _eh_vector_constructor_iterator_
            (param_1 + 0x20,0x14,2,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0x9f84a565;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0;
  param_1[0x58] = 0xffffffff;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  local_4 = 0xf;
  _eh_vector_constructor_iterator_
            (param_1 + 0x6c,0x14,4,(_func_void_void_ptr *)&LAB_006e5790,FUN_004e1bf0);
  local_4 = CONCAT31(uStack_3,0x10);
  _eh_vector_constructor_iterator_
            (param_1 + 0x80,0x14,2,(_func_void_void_ptr *)&LAB_006e5790,FUN_004e1bf0);
  puVar2 = param_1 + 0x60;
  for (puVar1 = param_1 + 0x5c; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  for (; puVar2 != param_1 + 0x62; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0071a650 @ 0x0071a650 (SporeApp(V2).c:463477)
void FUN_0071a650(int param_1)
{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_c;
  
  FUN_0050f740((void *)(param_1 + 8),*(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc));
  FUN_0050f740((void *)(param_1 + 0x1c),*(undefined4 **)(param_1 + 0x1c),
               *(undefined4 **)(param_1 + 0x20));
  FUN_0050f740((void *)(param_1 + 0xa8),*(undefined4 **)(param_1 + 0xa8),
               *(undefined4 **)(param_1 + 0xac));
  FUN_0050f740((void *)(param_1 + 0xbc),*(undefined4 **)(param_1 + 0xbc),
               *(undefined4 **)(param_1 + 0xc0));
  piVar5 = (int *)(param_1 + 0x30);
  local_c = 4;
  do {
    piVar5[1] = piVar5[1] + (piVar5[1] - *piVar5 >> 3) * -8;
    piVar5 = piVar5 + 5;
    local_c = local_c + -1;
  } while (local_c != 0);
  piVar5 = (int *)(param_1 + 0x80);
  local_c = 2;
  do {
    piVar5[1] = piVar5[1] + (piVar5[1] - *piVar5 >> 2) * -4;
    piVar5 = piVar5 + 5;
    local_c = local_c + -1;
  } while (local_c != 0);
  eastl_sp_vector_allocator_erase_c87d60((void *)(param_1 + 0x10c),*(undefined4 **)(param_1 + 0x10c),
               *(undefined4 **)(param_1 + 0x110));
  iVar6 = *(int *)(param_1 + 0x124);
  piVar5 = *(int **)(param_1 + 0x120);
  FUN_00714f20(piVar5,*(int **)(param_1 + 0x124));
  iVar6 = (int)((ulonglong)((longlong)(iVar6 - (int)piVar5) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + ((iVar6 >> 4) - (iVar6 >> 0x1f)) * 0x28;
  pvVar1 = *(void **)(param_1 + 0x134);
  puVar2 = *(uint **)(param_1 + 0x138);
  piVar5 = FUN_00717ad0(puVar2,puVar2,pvVar1);
  FUN_00714b40(piVar5,*(int **)(param_1 + 0x138));
  iVar6 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + ((iVar6 >> 5) - (iVar6 >> 0x1f)) * 0x50;
  iVar6 = *(int *)(param_1 + 0xd4);
  uVar4 = *(uint *)(param_1 + 0xd4);
  uVar3 = *(uint *)(param_1 + 0xd0);
  for (uVar7 = uVar3; uVar7 < uVar4; uVar7 = uVar7 + 0xd0) {
    FUN_007146c0(uVar7);
  }
  iVar6 = (int)((ulonglong)((longlong)(int)(iVar6 - uVar3) * -0x4ec4ec4f) >> 0x20);
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + ((iVar6 >> 6) - (iVar6 >> 0x1f)) * 0xd0;
  iVar6 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4)) * -0x66666667) >>
               0x20);
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x14;
  *(int *)(param_1 + 0xfc) =
       *(int *)(param_1 + 0xfc) + (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 3) * -8;
  return;
}
