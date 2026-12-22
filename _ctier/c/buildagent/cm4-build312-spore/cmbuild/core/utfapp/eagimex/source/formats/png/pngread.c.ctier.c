/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0084dcd0 @ 0x0084dcd0 (SporeApp(V2).c:672096)
undefined4 FUN_0084dcd0(int param_1, int param_2, int *param_3, undefined1 *param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int local_8;
  
  iVar1 = setjmp3(param_3,0);
  if (iVar1 != 0) {
    return 0;
  }
  puVar2 = (undefined4 *)galloc(*(int *)(param_1 + 0x14) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x18) == 0x20) {
      iVar1 = galloc(*(int *)(param_2 + 0xc) * *(int *)(param_1 + 0x14));
      if (iVar1 != 0) {
        iVar3 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            puVar2[iVar3] = *(int *)(param_2 + 0xc) * iVar3 + iVar1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x14));
        }
        FUN_0086c240(param_3,puVar2);
        local_8 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            puVar4 = (undefined1 *)puVar2[local_8];
            if (*(char *)(param_2 + 0x19) == '\x02') {
              iVar3 = 0;
              puVar5 = param_4;
              if (0 < *(int *)(param_1 + 0x10)) {
                do {
                  puVar5[2] = *puVar4;
                  puVar5[1] = puVar4[1];
                  *puVar5 = puVar4[2];
                  puVar5[3] = 0xff;
                  iVar3 = iVar3 + 1;
                  puVar4 = puVar4 + 3;
                  puVar5 = puVar5 + 4;
                } while (iVar3 < *(int *)(param_1 + 0x10));
              }
            }
            else if ((*(char *)(param_2 + 0x19) == '\x06') &&
                    (iVar3 = 0, puVar5 = param_4, 0 < *(int *)(param_1 + 0x10))) {
              do {
                puVar5[2] = *puVar4;
                puVar5[1] = puVar4[1];
                *puVar5 = puVar4[2];
                puVar5[3] = puVar4[3];
                iVar3 = iVar3 + 1;
                puVar4 = puVar4 + 4;
                puVar5 = puVar5 + 4;
              } while (iVar3 < *(int *)(param_1 + 0x10));
            }
            param_4 = param_4 + param_5;
            local_8 = local_8 + 1;
          } while (local_8 < *(int *)(param_1 + 0x14));
        }
        galloc_4(iVar1);
        galloc_4((int)puVar2);
        return 1;
      }
    }
    else {
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          puVar2[iVar1] = param_4;
          iVar1 = iVar1 + 1;
          param_4 = param_4 + param_5;
        } while (iVar1 < *(int *)(param_1 + 0x14));
      }
      FUN_0086c240(param_3,puVar2);
    }
    galloc_4((int)puVar2);
  }
  return 1;
}

// FUN_0084df40 @ 0x0084df40 (SporeApp(V2).c:672182) [frame, regvars]
undefined4 FUN_0084df40(int *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  gseek(param_1,0);
  gseek_12(param_1,local_8,8);
  bVar1 = FUN_0086a9b0((int)local_8,8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = FUN_0086a9b0((int)local_8,4);
    uVar2 = 0;
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      return 0x32;
    }
  }
  else {
    uVar2 = 100;
  }
  return uVar2;
}
#undef local_8

// FUN_0084dfa0 @ 0x0084dfa0 (SporeApp(V2).c:672209) [ci_lift, code_label, reloc_const_lab]
undefined4 FUN_0084dfa0_ghidra(undefined4 *param_1, int *param_2)
{
  extern uint LAB_0084dc90();
  extern uint LAB_0084de50();
  extern uint LAB_0084e790();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)galloc(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    piVar2 = (int *)galloc(8);
    puVar1[5] = piVar2;
    if (piVar2 != (int *)0x0) {
      piVar3 = png_create_read_struct_2("1.2.25",0,0,sys_gui,0,&LAB_0084e790,&LAB_0084de50);
      *piVar2 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        pvVar4 = FUN_0086af20((int)piVar3);
        piVar2[1] = (int)pvVar4;
        if (pvVar4 != (void *)0x0) {
          png_set_read_fn_242360(*piVar2,param_2,((int)LAB_0084dc90));
          iVar5 = setjmp3(*piVar2,0);
          if (iVar5 == 0) {
            gseek(param_2,0);
            png_set_read_fn((int *)*piVar2,(uint *)piVar2[1]);
            puVar1[2] = 1;
            puVar1[3] = 0;
            *puVar1 = 0x504e47;
            puVar1[1] = 0x18;
            puVar1[4] = param_2;
            *param_1 = puVar1;
            return puVar1[2];
          }
          FUN_0086c540(piVar2,piVar2 + 1,(undefined4 *)0x0);
          return 0;
        }
        FUN_0086c540(piVar2,(undefined4 *)0x0,(undefined4 *)0x0);
      }
    }
  }
  return 0;
}

// FUN_0084e3c0 @ 0x0084e3c0 (SporeApp(V2).c:672260) [ci_lift, code_label, frame, reloc_const_lab]
undefined4 FUN_0084e3c0_ghidra(int param_1, int param_2, undefined1 *param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0084dc90();
  extern uint LAB_0084de50();
  extern uint LAB_0084e790();
  int iVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  uVar2 = 0;
  local_8 = png_create_read_struct_2("1.2.25",0,0,sys_gui,0,&LAB_0084e790,&LAB_0084de50);
  if (local_8 != (int *)0x0) {
    local_c = FUN_0086af20((int)local_8);
    if (local_c != (uint *)0x0) {
      png_set_read_fn_242360((int)local_8,*(undefined4 *)(param_1 + 0x10),((int)LAB_0084dc90));
      iVar1 = setjmp3(local_8,0);
      if (iVar1 == 0) {
        gseek(*(int **)(param_1 + 0x10),0);
        png_set_read_fn(local_8,local_c);
        if (((char)local_c[6] == '\x10') && (*(char *)((int)local_c + 0x1e) != '0')) {
          FUN_0086d970((int)local_8);
        }
        png_set_strip_16((int)local_8);
        if (*(char *)((int)local_c + 0x19) == '\x04') {
          FUN_0086d980((int)local_8);
        }
        FUN_0086bd40(local_8,(int *)local_c);
        uVar2 = FUN_0084dcd0(param_2,(int)local_c,local_8,param_3,param_4);
      }
      else {
        uVar2 = 0;
      }
      FUN_0086c540(&local_8,&local_c,(undefined4 *)0x0);
    }
  }
  return uVar2;
}
#undef local_c
#undef local_8
