/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007fdbc0 @ 0x007fdbc0 (SporeApp(V2).c:613592) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_007fdbc0_ghidra(void *this, int param_1, int param_2)
{
  extern uint LAB_007fdce0();
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint uVar1;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uStack_4;
  
  FUN_007f9b80();
  if (param_1 == 0xc) {
    if ((*(int *)((int)this + 0x30) != 0) && (*(int *)((int)this + 0x34) != 0)) {
      lVar6 = FUN_0093a3a0((uint *)((int)this + 0x3c));
      (**(code **)(**(int **)((int)this + 0x30) + 0x2c))
                ((void *)(*(int *)((int)this + 0x30)), (float)lVar6 * *(float *)((int)this + 0x50) - *(float *)((int)this + 0x38));
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 0x30) + 0x18))((void *)(*(int *)((int)this + 0x30)));
      (**(code **)(**(int **)((int)this + 0x34) + 0x18))((void *)(*(int *)((int)this + 0x34)), (float)fVar5,0);
      uStack_4 = (undefined4)((ulonglong)lVar6 >> 0x20);
      *(undefined4 *)((int)this + 0x38) = uStack_4;
      (**(code **)(**(int **)((int)this + 0x30) + 0x3c))((void *)(*(int *)((int)this + 0x30)));
      uVar2 = extraout_var_01;
      if (extraout_AL_00 == '\0') goto LAB_007fdce0;
    }
    (**(code **)(*(int *)((int)this + -0xc) + 0x1c))((void *)((int)this + -0xc), 0);
    uVar2 = extraout_var_02;
  }
  else {
    uVar2 = extraout_var;
    if (param_1 == 0x15) {
      piVar3 = *(int **)((int)this + 0x30);
      if ((piVar3 != (int *)0x0) && (*(int **)((int)this + 0x34) != (int *)0x0)) {
        uVar7 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
        iVar4 = **(int **)((int)this + 0x34);
LAB_007fdc2b: ;
        fVar5 = (float10)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), uVar7);
        uVar1 = (**(code **)(iVar4 + 0x18))((float)fVar5);
        return uVar1 & 0xffffff00;
      }
    }
    else if ((param_1 == 0x24f6efa) && (*(int **)((int)this + 0x30) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x30))((void *)(*(int *)((int)this + 0x30)), *(int *)(param_2 + 0x10) == 0);
      (**(code **)(*(int *)((int)this + -0xc) + 0x18))((void *)((int)this + -0xc));
      uVar2 = extraout_var_00;
      if (extraout_AL == '\0') {
        iVar4 = **(int **)((int)this + 0x34);
        piVar3 = *(int **)((int)this + 0x30);
        uVar7 = 0;
        goto LAB_007fdc2b;
      }
    }
  }
LAB_007fdce0: ;
  return (uint)uVar2 << 8;
}

// FUN_012f7570 @ 0x012f7570 (SporeApp(V2).c:2439759)
#undef _DAT_01542c44
#undef _DAT_01542c48
#undef _DAT_01542c4c
#undef _DAT_01542c50
#undef _DAT_01542c54
#undef _DAT_01542c58
#undef _DAT_01542c5c
#define _DAT_01542c44 (*(undefined4 *)GIMG(0x1542c44))
#define _DAT_01542c48 (*(undefined4 *)GIMG(0x1542c48))
#define _DAT_01542c4c (*(undefined4 *)GIMG(0x1542c4c))
#define _DAT_01542c50 (*(undefined4 *)GIMG(0x1542c50))
#define _DAT_01542c54 (*(undefined4 *)GIMG(0x1542c54))
#define _DAT_01542c58 (*(undefined4 *)GIMG(0x1542c58))
#define _DAT_01542c5c (*(undefined4 *)GIMG(0x1542c5c))
void FUN_012f7570(void)
{
  _DAT_01542c44 = 1;
  _DAT_01542c48 = 0;
  _DAT_01542c4c = &PTR_LAB_01416034;
  _DAT_01542c50 = 0x254cdfc;
  _DAT_01542c54 = 0x13;
  _DAT_01542c58 = 0x40;
  _DAT_01542c5c = 1;
  return;
}
#undef _DAT_01542c44
#undef _DAT_01542c48
#undef _DAT_01542c4c
#undef _DAT_01542c50
#undef _DAT_01542c54
#undef _DAT_01542c58
#undef _DAT_01542c5c
