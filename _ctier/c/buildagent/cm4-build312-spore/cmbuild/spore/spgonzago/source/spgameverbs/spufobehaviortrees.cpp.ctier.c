/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad49e0 @ 0x00ad49e0 (SporeApp(V2).c:1092484) [code_label]
char * FUN_00ad49e0(void *param_1)
{
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42);
  return pcVar1 + 4;
}

// FUN_00be4000 @ 0x00be4000 (SporeApp(V2).c:1269227) [code_label, vcall_this]
uint FUN_00be4000(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00be419b();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar9 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  piVar7 = piVar1;
  do {
    if (piVar9 == piVar1) {
      return (uint)piVar7 & 0xffffff00;
    }
    piVar6 = (int *)*piVar9;
    if (param_2 == '\0') {
      iVar4 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      bVar10 = iVar4 != iVar5;
    }
    else {
      iVar4 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      bVar10 = iVar4 == iVar5;
    }
    piVar7 = (int *)0x0;
    if (bVar10) {
      piVar6 = FUN_00ca71d0((int)piVar6);
      iVar4 = piVar6[4];
      if (iVar4 == 1) {
        if ((int *)*piVar6 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xe9cb8ba);
        }
        if ((int *)*piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
          piVar7 = piVar8;
        }
        else {
          piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x436f315);
          piVar7 = piVar6;
        }
        if ((piVar8 != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(*piVar8 + 0x84))((void *)(piVar8)), piVar7 == this)) goto LAB_00be419b;
        if (piVar6 != (int *)0x0) {
          piVar7 = (int *)FUN_00bce5c0((int)piVar6);
          goto LAB_00be417e;
        }
      }
      else if (iVar4 == 2) {
        piVar7 = (int *)0x0;
        if (((int *)*piVar6 != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xee9b2232), piVar7 != (int *)0x0))
        {
LAB_00be417e: ;
          if (piVar7 == this) {
LAB_00be419b: ;
            return CONCAT31((int3)((uint)piVar7 >> 8),1);
          }
        }
      }
      else {
        piVar7 = (int *)(iVar4 + -3);
        if (piVar7 == (int *)0x0) {
          if ((int *)*piVar6 == (int *)0x0) {
            pvVar2 = (void *)0x0;
          }
          else {
            pvVar2 = (void *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xee9b2232);
          }
          if ((int *)*piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x3d5c477);
          }
          if ((pvVar2 != (void *)0x0) && (piVar7 = piVar6, pvVar2 == this)) goto LAB_00be419b;
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            piVar7 = (int *)(**(code **)(*piVar6 + 0x30))((void *)(piVar6));
            if (piVar7 == (int *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xee9b2232);
            }
            goto LAB_00be417e;
          }
        }
      }
    }
    piVar9 = piVar9 + 1;
  } while( true );
}

// FUN_00dc40a0 @ 0x00dc40a0 (SporeApp(V2).c:1550262) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00dc40a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00dc3250();
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *in_stack_00000014;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  iVar1 = FUN_00c38b80((int)param_1);
  if (iVar1 == 0) {
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    FUN_00b93c60(local_14,*(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2);
    FUN_00829110((int *)&local_24,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)local_14[0]);
    piVar11 = param_1 + 0xd;
    puVar4 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    FUN_00dc3170(local_14[0],local_24,*puVar4,puVar4[1],puVar4[2]);
    piStack_28 = (int *)0x0;
    iVar1 = FUN_010212a0();
    uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    uVar6 = FUN_01029a10(uVar5,iVar1);
    piVar10 = local_14[0];
    if (local_14[0] != local_24) {
      do {
        piStack_20 = (int *)*piVar10;
        if ((char)uVar6 != '\0') {
          piStack_1c = *(int **)((int)piStack_20 + 0x74c);
          piVar7 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
          if ((piStack_1c == piVar7) && (100.0 <= *(float *)((int)piStack_20 + 0x748))) break;
        }
        if (*(int *)((int)piStack_20 + 0x228) < DAT_0159d584) {
          piStack_28 = (int *)((int)piStack_20 + 0x120);
          break;
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != local_24);
    }
    param_1 = (int *)0x7f7fffff;
    if (piStack_28 != (int *)0x0) {
      pfVar8 = (float *)(**(code **)(*piStack_28 + 0x2c))((void *)(piStack_28));
      pfVar9 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      param_1 = (int *)ghidra_f2p(SQRT((pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                            (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                            (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8)));
    }
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00dc3250,&LAB_00b1e500,0x4e3fab5);
    piStack_20 = *(int **)(pcVar3 + 4);
    piStack_18 = *(int **)(pcVar3 + 8);
    piVar10 = piStack_28;
    if (piStack_20 != piStack_18) {
      do {
        if (*(int *)(*piStack_20 + 0x638) < DAT_0159d588) {
          piVar7 = (int *)(*piStack_20 + 0x34);
          pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
          pfVar9 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
          piStack_1c = (int *)ghidra_f2p(SQRT((pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                                   (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                                   (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8)));
          piVar10 = piStack_28;
          if (ghidra_p2f((void *)(piStack_1c)) < ghidra_p2f((void *)(param_1))) {
            piVar10 = piVar7;
            param_1 = piStack_1c;
            piStack_28 = piVar7;
          }
        }
        piStack_20 = piStack_20 + 1;
      } while (piStack_20 != piStack_18);
    }
    piVar11 = local_14[0];
    if (piVar10 != (int *)0x0) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      uVar6 = (**(code **)(*piVar10 + 0xb8))((void *)(piVar10), 0x17f243b);
      in_stack_00000014[2] = uVar6;
      *(undefined1 *)in_stack_00000014 = 1;
      for (; piVar11 < piStack_28; piVar11 = piVar11 + 1) {
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
        }
      }
      if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
        FUN_00f47380((int)local_14[0]);
      }
      return (float10)1;
    }
    for (; piVar11 < local_24; piVar11 = piVar11 + 1) {
      if ((int *)*piVar11 != (int *)0x0) {
        (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
      }
    }
    if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
      FUN_00f47380((int)local_14[0]);
    }
  }
  return (float10)0;
}
#undef piStack_28
#undef local_24
#undef piStack_20
#undef piStack_1c
#undef piStack_18
#undef local_14
