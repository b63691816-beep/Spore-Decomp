/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b07fa0 @ 0x00b07fa0 (SporeApp(V2).c:1124196) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_00b07fa0_ghidra(void *this, int param_1, int param_2_, void *param_3, void *param_4)
{
  GHIDRA_FRAME(0x40);
  char param_2 = (char)param_2_;
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  pvVar2 = param_3;
  local_39 = 0;
  if (*(int *)((int)param_3 + 0x14) == 0) {
    return 0;
  }
  piVar11 = *(int **)(param_1 + 0x20);
  uVar9 = *(uint *)(param_1 + 0x30);
  pvVar3 = (void *)FUN_00b3d3b0();
  puVar4 = (uint *)FUN_00b2b1e0(pvVar3,param_1);
  if (puVar4 != (uint *)0x0) {
    pvVar3 = (void *)FUN_00b3d420();
    iVar5 = FUN_00b90410(pvVar3,puVar4);
    if (iVar5 != 0) {
      local_14 = FUN_00b8f860(iVar5);
      param_1 = -1;
      local_18 = piVar11;
      FUN_00b02430(pvVar2,&local_20,(uint *)&local_18);
      piVar7 = local_20;
      iVar10 = 0;
      piVar6 = local_20;
      if (local_20 != local_1c) {
        do {
          piVar6 = eastl_RBTreeIncrement(piVar6);
          iVar10 = iVar10 + 1;
        } while (piVar6 != local_1c);
        if (iVar10 != 0) {
          uVar9 = uVar9 & 1;
          local_39 = 1;
          do {
            piVar6 = (int *)piVar7[6];
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            if (param_2 != '\0') {
              FUN_00b06810(this,piVar6[0x71]);
            }
            if ((int *)piVar6[0x71] != (int *)0x0) {
              (**(code **)(*(int *)piVar6[0x71] + 0xc))(1);
              piVar1 = (int *)piVar6[0x71];
              if (piVar1 != (int *)0x0) {
                piVar6[0x71] = 0;
                (**(code **)(*piVar1 + 4))((void *)(piVar1));
              }
            }
            param_1 = param_1 + 1;
            piVar6[0x15] = param_1;
            piVar6[0x72] = 0;
            iVar8 = 0;
            iVar10 = piVar6[0x68] - piVar6[0x67] >> 2;
            if (0 < iVar10) {
              do {
                *(undefined4 *)(piVar6[0x67] + iVar8 * 4) = 0xffffffff;
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar10);
            }
            if (uVar9 == 0) {
              iStack_c = local_14;
              piStack_10 = piVar11;
              piStack_8 = piVar6;
              (**(code **)*piVar6)((void *)(piVar6));
              FUN_00b04f70(param_4,&uStack_24,(uint *)&piStack_10);
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
            piVar7 = eastl_RBTreeIncrement(piVar7);
          } while (piVar7 != local_1c);
          if (uVar9 == 0) {
            FUN_00b04ed0(param_3,(int *)&param_2,local_20,local_1c);
            return 1;
          }
          FUN_00b068c0(this,param_3,piVar11,local_14);
          piVar7 = *(int **)((int)this + 0x16504);
          if (piVar7 != *(int **)((int)this + 0x16508)) {
            do {
              piVar6 = *(int **)(*piVar7 + 100);
              if (piVar6 != (int *)0x0) {
                *(undefined4 *)(*piVar7 + 100) = 0;
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
              }
              piVar7 = piVar7 + 1;
            } while (piVar7 != *(int **)((int)this + 0x16508));
          }
          iVar5 = FUN_00b8f860(iVar5);
          puVar4 = FUN_00b04ba0(this,(uint)piVar11,iVar5);
          if (puVar4 != (uint *)0x0) {
            piVar11 = (int *)*puVar4;
            if (piVar11 != (int *)puVar4[1]) {
              do {
                iVar5 = *piVar11;
                if ((iVar5 != 0) && (iVar10 = *(int *)((int)this + 0x16500), iVar10 != 0)) {
                  if (*(int *)(iVar10 + 0x24) == *(int *)(iVar10 + 0x28)) {
                    FUN_00b02120((int)this);
                  }
                  if (-1 < (int)*(uint *)(iVar5 + 0x78)) {
                    pvVar2 = *(void **)((int)this + 0x16500);
                    if (*(int *)((int)pvVar2 + 0x24) != *(int *)((int)pvVar2 + 0x28)) {
                      FUN_00702da0(pvVar2,*(uint *)(iVar5 + 0x78));
                    }
                    *(undefined4 *)(iVar5 + 0x78) = 0xffffffff;
                  }
                }
                piVar11 = piVar11 + 1;
              } while (piVar11 != (int *)puVar4[1]);
            }
            FUN_00b057b0((int *)puVar4);
          }
        }
      }
    }
  }
  return local_39;
}
#undef local_39
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_10
#undef iStack_c
#undef piStack_8

// FUN_00f3d880 @ 0x00f3d880 (SporeApp(V2).c:1792237)
undefined4 FUN_00f3d880(void *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00ebebc0();
  if (iVar1 != 0) {
    uVar2 = FUN_00f3d780(param_1,iVar1);
    return uVar2;
  }
  return 0;
}
