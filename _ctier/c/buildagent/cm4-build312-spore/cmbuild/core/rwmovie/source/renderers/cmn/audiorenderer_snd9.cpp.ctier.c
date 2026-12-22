/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0092a220 @ 0x0092a220 (SporeApp(V2).c:828282) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
undefined4 FUN_0092a220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int **ppiVar6;
  void *this;
  int *piVar7;
  ulonglong uVar8;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  cVar2 = *(char *)(param_1 + 0x24);
  while( true ) {
    if (cVar2 == '\0') {
      return 0;
    }
    FUN_009221b0((void *)(param_1 + 0x40),(uint *)&DAT_0143e340);
    LOCK();
    **(int **)(param_1 + 0x1c) = **(int **)(param_1 + 0x1c) + 1;
    UNLOCK();
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      piVar5 = *(int **)(param_1 + 0x1c);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      uVar8 = FUN_0093a5e0(*(uint **)(param_1 + 0x18));
      iStack_10 = (int)uVar8;
      piVar5 = *(int **)(param_1 + 0x20);
      LOCK();
      iStack_20 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if ((*(char *)(param_1 + 0x25) != '\0') && (*(int *)(param_1 + 0x30) + 1000 < iStack_10)) {
        *(float *)(param_1 + 0x2c) =
             (float)(iStack_10 - *(int *)(param_1 + 0x30)) /
             (float)(iVar1 - *(int *)(param_1 + 0x34));
        *(int *)(param_1 + 0x30) = iStack_10;
        *(int *)(param_1 + 0x34) = iVar1;
      }
      iStack_c = param_1 + 0x38;
      iStack_14 = param_1 + 0x3c;
      puStack_1c = &uStack_24;
      uStack_24 = 0;
      piVar5 = *(int **)(param_1 + 4);
      iStack_18 = iVar1;
      if (*(int **)(param_1 + 4) != *(int **)(param_1 + 8)) {
        do {
          iVar1 = piVar5[2];
          piStack_28 = piVar5 + 4;
          piStack_2c = (int *)0x0;
          if (iVar1 == 0) {
            piVar3 = *(int **)(param_1 + 8);
            piVar7 = piVar5;
            if (piStack_28 < piVar3) {
              do {
                *piVar7 = *piStack_28;
                piVar7[1] = piStack_28[1];
                piVar7[2] = piStack_28[2];
                piVar7[3] = piStack_28[3];
                piStack_28 = piStack_28 + 4;
                piVar7 = piVar7 + 4;
              } while (piStack_28 != piVar3);
            }
            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
            piStack_28 = piVar5;
          }
          else {
            iVar4 = *(int *)(iVar1 + 8);
            if (iVar4 == 0) {
              piStack_2c = &iStack_10;
            }
            else if (iVar4 == 1) {
              piStack_2c = &iStack_18;
            }
            else if (iVar4 == 2) {
              piStack_2c = &iStack_20;
            }
            iVar4 = *piStack_2c;
            if (*piVar5 <= iVar4) {
              if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
                (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x18),iVar4,iVar4 - piVar5[1]);
              }
              if (piVar5[2] == iVar1) {
                piVar5[1] = iVar4;
                if ((char)piVar5[3] == '\0') {
                  *piVar5 = *(int *)(iVar1 + 0xc) + iVar4;
                  iVar1 = *(int *)(iVar1 + 0x10);
                  if (iVar1 != 0) {
                    iVar4 = FUN_00a68fb0((void *)(param_1 + 0x28),iVar1 * 2);
                    *piVar5 = *piVar5 + (iVar4 - iVar1);
                  }
                  if (*(char *)(param_1 + 0x25) != '\0') {
                    if (*piVar5 < *(int *)piStack_2c[1]) {
                      *(int *)piStack_2c[1] = *piVar5;
                    }
                  }
                }
                else if (*(char *)(iVar1 + 0x20) != '\0') {
                  this = DAT_01668eec;
                  if (*(int *)(iVar1 + 4) == 1) {
                    this = DAT_01668ef0;
                  }
                  FUN_00929bf0(this,iVar1);
                  *(undefined1 *)(iVar1 + 0x20) = 0;
                  piVar5 = *(int **)(iVar1 + 0x1c);
                  if (piVar5 != (int *)0x0) {
                    *(undefined4 *)(iVar1 + 0x1c) = 0;
                    (**(code **)(*piVar5 + 4))((void *)(piVar5));
                  }
                }
              }
            }
          }
          piVar5 = piStack_28;
        } while (piStack_28 != *(int **)(param_1 + 8));
      }
    }
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x40));
    if (*(char *)(param_1 + 0x25) == '\0') break;
    piVar5 = (int *)0x7fffffff;
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      uVar8 = FUN_0093a5e0(*(uint **)(param_1 + 0x18));
      piStack_28 = (int *)(*(int *)(param_1 + 0x38) - (int)uVar8);
      piStack_2c = (int *)(int)((float)(*(int *)(param_1 + 0x3c) - (int)uVar8) *
                               *(float *)(param_1 + 0x2c));
      ppiVar6 = &piStack_28;
      if ((int)piStack_2c <= (int)piStack_28) {
        ppiVar6 = &piStack_2c;
      }
      piVar5 = *ppiVar6;
      if ((int)piVar5 < 0) {
        piVar5 = (int *)0x0;
      }
      piVar5 = (int *)((int)piVar5 / 2);
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      piStack_28 = piVar5;
      FUN_00921df0((DWORD *)&piStack_28);
    }
    cVar2 = *(char *)(param_1 + 0x24);
  }
  return 0;
}
#undef piStack_2c
#undef piStack_28
#undef uStack_24
#undef iStack_20
#undef puStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_00fc8080 @ 0x00fc8080 (SporeApp(V2).c:1870199) [ci_lift, unknown_ret]
undefined4 FUN_00fc8080_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014917b0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
