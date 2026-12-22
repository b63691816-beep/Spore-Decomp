/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f3580 @ 0x011f3580 (SporeApp(V2).c:2236190) [vcall_this, vcall_this_explicit]
#undef DAT_016f89d0
#undef DAT_016f9138
#define DAT_016f89d0 (*(undefined4 *)GIMG(0x16f89d0))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
void FUN_011f3580(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((*(byte *)(param_1 + 0x15) & 3) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x30))((void *)(*(int *)(param_1 + 4)), *(int **)(param_1 + 4));
  }
  iVar3 = 4;
  puVar4 = (undefined4 *)&DAT_016f9168;
  do {
    piVar1 = DAT_016f89d0;
    puVar5 = puVar4 + -3;
    iVar3 = iVar3 + -1;
    if (puVar4[-3] == *(int *)(param_1 + 4)) {
      *puVar5 = 0;
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      (**(code **)(*piVar1 + 400))(piVar1,iVar3,0,0,0);
    }
    puVar4 = puVar5;
  } while (puVar5 != &DAT_016f9138);
  if ((*(uint *)(param_1 + 0x10) & 0x200) == 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x14);
    FUN_011f5500(uVar2,*(uint *)(param_1 + 0x10) & 0xff3fffff,*(int *)(param_1 + 0xc) * uVar2,
                 *(int *)(param_1 + 4),*(int *)(param_1 + 8) * uVar2);
    return;
  }
  FUN_011f5770(*(int *)(param_1 + 4));
  return;
}
#undef DAT_016f89d0
#undef DAT_016f9138
#define DAT_016f89d0 (*(int * *)GIMG(0x16f89d0))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))

// FUN_011f37e0 @ 0x011f37e0 (SporeApp(V2).c:2236344) [ci_lift, regvars, vcall_this_explicit]
undefined4 FUN_011f37e0_ghidra(uint *param_1, int *param_2)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  int **ppiVar7;
  uint *puVar8;
  
  piVar2 = param_2;
  puVar1 = param_1;
  uVar3 = FUN_011e2300((void *)param_2[0x1e],*param_1);
  *puVar1 = uVar3;
  uVar3 = FUN_011e2300((void *)piVar2[0x1e],puVar1[6]);
  puVar1[6] = uVar3;
  uVar3 = (uint)(byte)puVar1[5] * puVar1[3];
  if ((puVar1[4] & 0x200) == 0) {
    puVar6 = (undefined4 *)puVar1[6];
    if (puVar6 != (undefined4 *)0x0) {
      ppiVar7 = &param_2;
      puVar8 = puVar1 + 2;
      iVar4 = FUN_011f3540();
      iVar4 = FUN_011f5330((uint)(byte)puVar1[5],puVar1[4] & 0xff3fffff,uVar3,iVar4,(uint *)ppiVar7,
                           puVar8);
      if (-1 < iVar4) {
        puVar1[1] = (uint)param_2;
        iVar4 = (**(code **)(*param_2 + 0x2c))
                          (param_2,(uint)(byte)puVar1[5] * puVar1[2],uVar3,&param_1,0);
        if (-1 < iVar4) {
          for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *unaff_EDI = *puVar6;
            puVar6 = puVar6 + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)unaff_EDI = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
          }
          iVar4 = (**(code **)(*unaff_ESI + 0x30))(unaff_ESI);
          if (-1 < iVar4) {
            return 1;
          }
        }
      }
    }
  }
  else {
    iVar4 = FUN_011f56b0(uVar3,&param_2,puVar1);
    if (-1 < iVar4) {
      puVar1[1] = (uint)param_2;
      return 1;
    }
  }
  return 0;
}

// FUN_011f38c0 @ 0x011f38c0 (SporeApp(V2).c:2236408) [code_label]
void FUN_011f38c0(void)
{
  extern uint LAB_011f36c0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20005);
  *(code **)(iVar1 + 0xc) = FUN_011f37e0;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011f36c0;
  return;
}
