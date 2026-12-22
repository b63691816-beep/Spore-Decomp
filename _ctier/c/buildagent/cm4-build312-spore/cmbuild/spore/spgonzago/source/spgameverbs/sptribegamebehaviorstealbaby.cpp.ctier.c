/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00da9db0 @ 0x00da9db0 (SporeApp(V2).c:1539434) [ci_lift, regvars, vcall_this]
float10 FUN_00da9db0_ghidra(int *param_1, double param_2, uint param_3)
{
  double dVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  void *this;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  int in_stack_00000020;
  
  cVar2 = (**(code **)(param_1[0x30] + 0x48))((void *)(param_1 + 0x30));
  if ((((cVar2 != '\0') || ((param_3 & 0x300) == 0)) && (*(int *)(in_stack_00000020 + 0xd) != -1))
     && (uVar3 = *(int *)(in_stack_00000020 + 0x2d) + 1, uVar3 < 6)) {
    iVar5 = param_1[0x2d3];
    iVar4 = uVar3 * 0xac;
    dVar1 = *(double *)(iVar4 + 0x1f0 + iVar5);
    cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if ((cVar2 == '\0') ||
       ((*(int *)(iVar4 + 0x1e0 + iVar5) == *(int *)(param_1[0x2d3] + 0x1d0) &&
        (10.0 < param_2 - dVar1)))) {
      this = (void *)FUN_00b3d2c0();
      iVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      piVar6 = (int *)FUN_00c420d0((int)(param_1 + 0x30));
      piVar9 = (int *)*piVar6;
      piVar6 = (int *)piVar6[1];
      if (piVar9 != piVar6) {
        do {
          if (((((int *)*piVar9 != (int *)0x0) &&
               (piVar7 = (int *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), 0x4f176642),
               piVar7 != (int *)0x0)) &&
              ((iVar4 = (**(code **)(*piVar7 + 0x4c))((void *)(piVar7)), iVar4 == iVar5 ||
               (iVar4 = FUN_00d00a70(this,iVar5,iVar4,1), 2 < iVar4)))) &&
             (puVar8 = FUN_00bc96a0((void *)(piVar7[0x2d3] + 8),0,0x80), puVar8 != (uint *)0x0)) {
            piVar7 = FUN_00d999d0((int)puVar8);
            piVar7 = FUN_00d994c0(piVar7);
            if ((piVar7 == (int *)0x0) || (iVar4 = (**(code **)(*piVar7 + 0x4c))((void *)(piVar7)), iVar4 != iVar5))
            {
              FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x80,puVar8[2],(int *)puVar8[0xb]);
              break;
            }
          }
          piVar9 = piVar9 + 1;
          if (piVar9 == piVar6) {
            return (float10)0;
          }
        } while( true );
      }
    }
  }
  return (float10)0;
}
