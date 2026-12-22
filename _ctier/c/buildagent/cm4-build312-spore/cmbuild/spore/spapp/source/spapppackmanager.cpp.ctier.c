/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007db650 @ 0x007db650 (SporeApp(V2).c:593318) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_007db650_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_007db83e();
  extern uint LAB_01216142();
  undefined4 stack0xffffffb0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  undefined4 uVar7;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
  undefined4 *puVar8;
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define ppuStack_44 GHIDRA_FVAR(undefined **, 0x44)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01216142;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_38 = &PTR_LAB_013f662c;
  local_34 = &DAT_00b1b104;
  local_30 = DAT_0153ed8c;
  local_4 = 1;
  piStack_58 = (int *)0x7db6a1;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0067dcd0();
  piStack_58 = (int *)0x0;
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &local_20,&local_38);
  puStack_48 = puStack_28;
  puVar8 = puStack_2c;
  if (puStack_2c != puStack_28) {
    do {
      local_34 = (undefined *)puVar8[1];
      uVar6 = *puVar8;
      uVar7 = puVar8[2];
      piStack_58 = (int *)0x0;
      uStack_10 = 2;
      piVar3 = (int *)PropertyManager();
      piVar2 = piStack_58;
      if (piStack_58 != (int *)0x0) {
        piStack_58 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar6,uVar7,&piStack_58);
      if (piStack_58 != (int *)0x0) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
        uStack_10 = 3;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[3] = 0;
          puVar4[4] = 0;
          puVar4[5] = 0;
          puVar4[6] = 0;
          puVar4[7] = 0;
          puVar4[8] = 0;
          FUN_006b5060(puVar4 + 9);
        }
        *puVar4 = uVar6;
        uStack_10 = 2;
        FUN_006a1360(piStack_58,0xfe1e2bc2,puVar4 + 9,unaff_EDI,unaff_EBP);
        if (((piStack_58 != (int *)0x0) &&
            (cVar1 = (**(code **)(*piStack_58 + 0x24))((void *)(piStack_58), 0x5d1a718,&puStack_4c), cVar1 != '\0')) &&
           (*(short *)((int)puStack_4c + 0x12) == 9)) {
          puVar5 = puStack_4c;
          if ((*(byte *)(puStack_4c + 4) & 0x30) != 0) {
            puVar5 = (undefined4 *)*puStack_4c;
          }
          puVar4[1] = *puVar5;
        }
        uVar7 = 0x5dfef47;
        piVar3 = piStack_58;
        FUN_006a12a0(piStack_58,0x5dfef47,puVar4 + 2,unaff_EDI,unaff_EBP);
        uVar6 = 0x5e4de4e;
        piVar2 = piStack_58;
        FUN_006a1250(piStack_58,0x5e4de4e,puVar4 + 3,piVar3,uVar7);
        FUN_006a1250(piStack_58,0x5dfef48,puVar4 + 6,piVar2,uVar6);
        piVar2 = (int *)param_1[1];
        for (piVar3 = (int *)*param_1; piVar3 != piVar2; piVar3 = piVar3 + 1) {
          if ((int)puVar4[1] < *(int *)(*piVar3 + 4)) {
            if ((piVar3 != piVar2) || (piVar2 == (int *)param_1[2])) goto LAB_007db83e;
            goto LAB_007db819;
          }
        }
        piVar3 = piVar2;
        if (piVar2 < (int *)param_1[2]) {
LAB_007db819: ;
          param_1[1] = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)puVar4;
          }
        }
        else {
LAB_007db83e: ;
          DoInsertValue_0232a0(param_1,piVar3,(undefined4 *)&stack0xffffffb0);
        }
      }
      uStack_10 = 1;
      if (piStack_58 != (int *)0x0) {
        (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
      }
      puVar8 = puVar8 + 3;
    } while (puVar8 != puStack_48);
  }
  ppuStack_44 = &PTR_FUN_013eb394;
  if ((puStack_2c != (undefined4 *)0x0) && (puStack_2c[-1] != 0)) {
    puStack_2c = (undefined4 *)FUN_00f47380((int)puStack_2c);
  }
  ExceptionList = local_18;
  return CONCAT31((int3)((uint)puStack_2c >> 8),1);
}
#undef piStack_58
#undef puStack_4c
#undef puStack_48
#undef ppuStack_44
#undef local_38
#undef local_34
#undef local_30
#undef puStack_2c
#undef puStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
