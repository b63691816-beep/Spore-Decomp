/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c6810 @ 0x005c6810 (SporeApp(V2).c:222306) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
bool FUN_005c6810_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *unaff_ESI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(int *)((int)this + 0x48) = param_2;
  if (*(int *)((int)this + 0x10) == 0) {
    *(undefined **)((int)this + 0x10) = &DAT_00b1b104;
  }
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
  if (param_3 != 0) {
    *(int *)((int)this + 0x20) = param_3;
  }
  puVar1 = *(undefined **)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x1c) = 0x2f7d0004;
  if (puVar1 < (undefined *)0x2f7d0005) {
    if (puVar1 == (undefined *)0x2f7d0004) {
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)((int)this + 0x24) = 0x2c7c0887;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
      return *(int *)((int)this + 0x24) != -1;
    }
    if (puVar1 < (undefined *)0x24682295) {
      if (puVar1 != (undefined *)0x24682294) {
        if (puVar1 == &DAT_00b1b104) {
          if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (param_2 < 0)) {
            *(undefined4 *)((int)this + 0x24) = 0xa2e50993;
            return true;
          }
          param_1 = (undefined4 *)0x0;
          piVar4 = (int *)PropertyManager();
          iVar2 = *piVar4;
          piVar4 = FUN_00a16f40((int *)&param_1);
          uVar7 = *(undefined4 *)((int)this + 0xc);
          uVar6 = *(undefined4 *)((int)this + 0x14);
          cVar3 = (**(code **)(iVar2 + 0x2c))(uVar7,uVar6,piVar4);
          if (cVar3 != '\0') {
            if (unaff_ESI == (int *)0x0) goto LAB_005c6a23;
            uVar8 = 0x2196ad5;
            piVar5 = unaff_ESI;
            FUN_006a12a0(unaff_ESI,0x2196ad5,(int)this + 0x24,uVar7,uVar6);
            uVar7 = 0x65f9e78;
            *(undefined4 *)((int)this + 0x28) = 0;
            piVar4 = unaff_ESI;
            FUN_006a12a0(unaff_ESI,0x65f9e78,(undefined4 *)((int)this + 0x28),piVar5,uVar8);
            uVar6 = 0x65f9e79;
            piVar5 = unaff_ESI;
            FUN_006a1250(unaff_ESI,0x65f9e79,(int)this + 0x2c,piVar4,uVar7);
            uVar7 = 0x65f9e7a;
            *(undefined4 *)((int)this + 0x30) = 0x510a95b;
            *(undefined4 *)((int)this + 0x34) = 0x40464100;
            *(undefined4 *)((int)this + 0x38) = 0;
            piVar4 = unaff_ESI;
            FUN_006a12a0(unaff_ESI,0x65f9e7a,(undefined4 *)((int)this + 0x38),piVar5,uVar6);
            FUN_006a1250(unaff_ESI,0x65f9e7b,(int)this + 0x3c,piVar4,uVar7);
            *(undefined4 *)((int)this + 0x40) = 0x510a95b;
            *(undefined4 *)((int)this + 0x44) = 0x40464100;
            *(undefined1 *)((int)this + 0x4c) = 0;
            FUN_00407190(unaff_ESI,0x6626a29,(undefined1 *)((int)this + 0x4c));
          }
          if (unaff_ESI != (int *)0x0) {
            (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            return *(int *)((int)this + 0x24) != -1;
          }
          goto LAB_005c6a23;
        }
        if (puVar1 != (undefined *)0x2399be55) {
          return *(int *)((int)this + 0x24) != -1;
        }
      }
    }
    else if (puVar1 != (undefined *)0x2b978c46) {
      return *(int *)((int)this + 0x24) != -1;
    }
  }
  else if (puVar1 < (undefined *)0x476a98c8) {
    if (((puVar1 != (undefined *)0x476a98c7) && (puVar1 != (undefined *)0x3d97a8e4)) &&
       (puVar1 != (undefined *)0x438f6347)) {
      return *(int *)((int)this + 0x24) != -1;
    }
  }
  else if (puVar1 != (undefined *)0xffffffff) goto LAB_005c6a23;
  *(undefined4 *)((int)this + 0x24) = 0x674ab27;
LAB_005c6a23: ;
  return *(int *)((int)this + 0x24) != -1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
