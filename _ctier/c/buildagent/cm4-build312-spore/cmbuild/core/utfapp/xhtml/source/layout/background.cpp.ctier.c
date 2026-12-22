/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e6710 @ 0x008e6710 (SporeApp(V2).c:778934) [ci_lift, regvars, vcall_this]
undefined4 FUN_008e6710_ghidra(void *this, undefined4 param_1, undefined4 param_2, float *param_3)
{
  float *pfVar1;
  int iVar2;
  uint in_EAX;
  undefined2 uVar6;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float unaff_ESI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float *unaff_retaddr;
  undefined4 *puStack_4;
  
  if (*(char *)((int)this + 0x44) != '\0') {
    fVar8 = *param_3;
    pfVar1 = param_3 + 2;
    uVar6 = (undefined2)(in_EAX >> 0x10);
    in_EAX = (uint)CONCAT21(uVar6,(fVar8 == *pfVar1) << 6 | (NAN(fVar8) || NAN(*pfVar1)) << 2 | 2U |
                                  fVar8 < *pfVar1) << 8;
    if (fVar8 != *pfVar1) {
      fVar8 = param_3[1];
      pfVar1 = param_3 + 3;
      in_EAX = (uint)CONCAT21(uVar6,(fVar8 == *pfVar1) << 6 | (NAN(fVar8) || NAN(*pfVar1)) << 2 | 2U
                                    | fVar8 < *pfVar1) << 8;
      if (fVar8 != *pfVar1) {
        piVar3 = (int *)EA_XHTML_Layout_Page_GetResource(*(void **)((int)this + 0xc),*(uint *)((int)this + 0x10));
        in_EAX = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xee3f516e);
          in_EAX = 0;
          if (piVar3 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f84737);
            in_EAX = 0;
            if (piVar4 != (int *)0x0) {
              iVar2 = piVar4[1];
              fVar8 = (param_3[2] - *param_3) - (float)*piVar4;
              if (*(int *)((int)this + 0x24) == 10) {
                fVar8 = fVar8 * 0.5;
              }
              else {
                fVar7 = FUN_008f95c0((float *)((int)this + 0x20),fVar8,(int)this + 0x30);
                fVar8 = (float)fVar7;
              }
              fVar9 = (param_3[3] - param_3[1]) - (float)iVar2;
              if (*(int *)((int)this + 0x2c) == 10) {
                fVar9 = fVar9 * 0.5;
              }
              else {
                fVar7 = FUN_008f95c0((float *)((int)this + 0x28),fVar9,(int)this + 0x30);
                fVar9 = (float)fVar7;
              }
              dVar10 = floor((double)fVar8);
              fVar8 = (float)dVar10;
              floor((double)fVar9);
              if (*(int *)((int)this + 0x1c) == 1) {
                fVar8 = fVar8 - *unaff_retaddr;
              }
              EA_XHTML_Layout_RenderingContext_SetColor(puStack_4);
              uVar5 = FUN_008e6340(ghidra_p2f((void *)(puStack_4)),*param_3,param_3[1],param_3[2],param_3[3],piVar3
                                   ,1.0,1.0,unaff_ESI,(int)fVar8);
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_008e68f0 @ 0x008e68f0 (SporeApp(V2).c:779011) [ci_lift, vcall_this]
void FUN_008e68f0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x2a0);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x2ac);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x2b4);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2b8);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x430);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x434);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x438);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x43c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x440);
  *(bool *)((int)this + 0x44) = *(int *)((int)this + 0x14) != 0;
  if (*(int *)((int)this + 0x14) != 0) {
    piVar1 = (int *)EA_XHTML_Layout_Page_GetResource(*(void **)((int)this + 0xc),*(uint *)((int)this + 0x10));
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xee3f516e), iVar2 != 0)) {
      return;
    }
    if (*(int *)((int)this + 8) == 0) {
      FUN_008ec5e0(*(void **)((int)this + 0xc),(int)this,*(wint_t **)((int)this + 0x14));
    }
  }
  return;
}
