/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// eastl_RBTreeIncrement @ 0x00921580 (SporeApp(V2).c:820170)
int * eastl_RBTreeIncrement(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)param_1[2];
    if (param_1 == (int *)*piVar1) {
      do {
        param_1 = piVar1;
        piVar1 = (int *)param_1[2];
      } while (param_1 == (int *)*piVar1);
    }
    if ((int *)*param_1 == piVar1) {
      piVar1 = param_1;
    }
  }
  else {
    piVar2 = (int *)piVar1[1];
    if (piVar2 != (int *)0x0) {
      do {
        piVar1 = piVar2;
        piVar2 = (int *)piVar2[1];
      } while (piVar2 != (int *)0x0);
      return piVar1;
    }
  }
  return piVar1;
}

// eastl_RBTreeDecrement @ 0x009215c0 (SporeApp(V2).c:820204)
int * eastl_RBTreeDecrement(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar1 = (int *)param_1[2];
  if (((undefined4 *)piVar1[2] == param_1) && (*(char *)(param_1 + 3) == '\0')) {
    return (int *)*param_1;
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 == (int *)0x0) {
    piVar2 = piVar1;
    if (param_1 == (undefined4 *)piVar1[1]) {
      do {
        piVar1 = (int *)piVar2[2];
        bVar4 = piVar2 == (int *)piVar1[1];
        piVar2 = piVar1;
      } while (bVar4);
    }
  }
  else {
    piVar3 = (int *)*piVar2;
    piVar1 = piVar2;
    if (piVar3 != (int *)0x0) {
      do {
        piVar1 = piVar3;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      return piVar1;
    }
  }
  return piVar1;
}

// eastl_RBTreeInsert @ 0x009216a0 (SporeApp(V2).c:820307) [ci_lift, unknown_ret]
undefined4 eastl_RBTreeInsert_ghidra(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  param_1[2] = (int)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_4 == 0) {
    param_2[1] = param_1;
    if (param_2 != param_3) {
      if (param_2 == (undefined4 *)param_3[1]) {
        param_3[1] = param_1;
      }
      goto LAB_009216df;
    }
    param_3[2] = param_1;
  }
  else {
    *param_2 = param_1;
    if (param_2 != (undefined4 *)*param_3) goto LAB_009216df;
  }
  *param_3 = param_1;
LAB_009216df: ;
  if (param_1 == (int *)param_3[2]) {
    *(undefined1 *)(param_3[2] + 0xc) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  do {
    piVar5 = (int *)param_1[2];
    if ((char)piVar5[3] != '\0') {
      *(undefined1 *)(param_3[2] + 0xc) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar4 = (int *)piVar5[2];
    piVar1 = (int *)piVar4[1];
    if (piVar5 == piVar1) {
      iVar2 = *piVar4;
      if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
        if (param_1 == (int *)*piVar5) {
          piVar1 = (int *)param_3[2];
          piVar7 = (int *)*piVar5;
          *piVar5 = piVar7[1];
          if (piVar7[1] != 0) {
            *(int **)(piVar7[1] + 8) = piVar5;
          }
          piVar7[2] = piVar5[2];
          piVar6 = piVar7;
          if (piVar5 != piVar1) {
            puVar3 = (undefined4 *)piVar5[2];
            piVar6 = piVar1;
            if (piVar5 == (int *)puVar3[1]) {
              puVar3[1] = piVar7;
            }
            else {
              *puVar3 = piVar7;
            }
          }
          piVar7[1] = (int)piVar5;
          piVar5[2] = (int)piVar7;
          param_3[2] = piVar6;
          param_1 = piVar5;
        }
        *(undefined1 *)(param_1[2] + 0xc) = 1;
        piVar5 = (int *)piVar4[1];
        *(undefined1 *)(piVar4 + 3) = 0;
        piVar7 = (int *)param_3[2];
        piVar4[1] = *piVar5;
        if (*piVar5 != 0) {
          *(int **)(*piVar5 + 8) = piVar4;
        }
        piVar5[2] = piVar4[2];
        if (piVar4 == piVar7) {
          *piVar5 = (int)piVar4;
          piVar7 = piVar5;
        }
        else {
          puVar3 = (undefined4 *)piVar4[2];
          if (piVar4 == (int *)*puVar3) {
            *puVar3 = piVar5;
            *piVar5 = (int)piVar4;
          }
          else {
            puVar3[1] = piVar5;
            *piVar5 = (int)piVar4;
          }
        }
LAB_0092184a: ;
        piVar4[2] = (int)piVar5;
        param_3[2] = piVar7;
        piVar4 = param_1;
      }
      else {
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(iVar2 + 0xc) = 1;
        *(undefined1 *)(piVar4 + 3) = 0;
      }
    }
    else {
      if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        if (param_1 == (int *)piVar5[1]) {
          piVar1 = (int *)param_3[2];
          piVar7 = (int *)piVar5[1];
          piVar5[1] = *piVar7;
          if (*piVar7 != 0) {
            *(int **)(*piVar7 + 8) = piVar5;
          }
          piVar7[2] = piVar5[2];
          piVar6 = piVar7;
          if (piVar5 != piVar1) {
            puVar3 = (undefined4 *)piVar5[2];
            piVar6 = piVar1;
            if (piVar5 == (int *)*puVar3) {
              *puVar3 = piVar7;
            }
            else {
              puVar3[1] = piVar7;
            }
          }
          *piVar7 = (int)piVar5;
          piVar5[2] = (int)piVar7;
          param_3[2] = piVar6;
          param_1 = piVar5;
        }
        *(undefined1 *)(param_1[2] + 0xc) = 1;
        piVar5 = (int *)*piVar4;
        *(undefined1 *)(piVar4 + 3) = 0;
        piVar1 = (int *)param_3[2];
        *piVar4 = piVar5[1];
        if (piVar5[1] != 0) {
          *(int **)(piVar5[1] + 8) = piVar4;
        }
        piVar5[2] = piVar4[2];
        piVar7 = piVar5;
        if (piVar4 != piVar1) {
          puVar3 = (undefined4 *)piVar4[2];
          piVar7 = piVar1;
          if (piVar4 == (int *)puVar3[1]) {
            puVar3[1] = piVar5;
          }
          else {
            *puVar3 = piVar5;
          }
        }
        piVar5[1] = (int)piVar4;
        goto LAB_0092184a;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(undefined1 *)(piVar1 + 3) = 1;
      *(undefined1 *)(piVar4 + 3) = 0;
    }
    param_1 = piVar4;
    if (piVar4 == (int *)param_3[2]) {
      *(undefined1 *)(param_3[2] + 0xc) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// RBTreeErase @ 0x00921880 (SporeApp(V2).c:820475) [ci_lift, unknown_ret]
undefined4 RBTreeErase_ghidra(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  piVar8 = (int *)param_1[1];
  piVar6 = param_1;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)*param_1;
  }
  else {
    piVar5 = (int *)*param_1;
    if (piVar5 != (int *)0x0) {
      for (piVar8 = (int *)piVar5[1]; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[1]) {
        piVar5 = piVar8;
      }
      piVar8 = (int *)*piVar5;
      piVar6 = piVar5;
      if (piVar5 != param_1) {
        *(int **)(param_1[1] + 8) = piVar5;
        piVar5[1] = param_1[1];
        if (piVar5 != (int *)*param_1) {
          piVar6 = (int *)piVar5[2];
          if (piVar8 != (int *)0x0) {
            piVar8[2] = (int)piVar6;
          }
          piVar6[1] = (int)piVar8;
          *piVar5 = *param_1;
          *(int **)(*param_1 + 8) = piVar5;
        }
        if (param_1 == (int *)param_2[2]) {
          param_2[2] = (int)piVar5;
        }
        else {
          puVar1 = (undefined4 *)param_1[2];
          if (param_1 == (int *)puVar1[1]) {
            puVar1[1] = piVar5;
          }
          else {
            *puVar1 = piVar5;
          }
        }
        piVar5[2] = param_1[2];
        iVar4 = piVar5[3];
        *(char *)(piVar5 + 3) = (char)param_1[3];
        *(char *)(param_1 + 3) = (char)iVar4;
        goto LAB_00921988;
      }
    }
  }
  piVar6 = (int *)piVar6[2];
  if (piVar8 != (int *)0x0) {
    piVar8[2] = (int)piVar6;
  }
  if (param_1 == (int *)param_2[2]) {
    param_2[2] = (int)piVar8;
  }
  else {
    puVar1 = (undefined4 *)param_1[2];
    if (param_1 == (int *)puVar1[1]) {
      puVar1[1] = piVar8;
    }
    else {
      *puVar1 = piVar8;
    }
  }
  if (param_1 == (int *)param_2[1]) {
    if (*param_1 == 0) {
      param_2[1] = param_1[2];
    }
    else {
      piVar2 = (int *)piVar8[1];
      piVar5 = piVar8;
      while (piVar7 = piVar2, piVar7 != (int *)0x0) {
        piVar5 = piVar7;
        piVar2 = (int *)piVar7[1];
      }
      param_2[1] = (int)piVar5;
    }
  }
  if (param_1 == (int *)*param_2) {
    if (param_1[1] == 0) {
      *param_2 = param_1[2];
    }
    else {
      piVar2 = (int *)*piVar8;
      piVar5 = piVar8;
      while (piVar7 = piVar2, piVar7 != (int *)0x0) {
        piVar5 = piVar7;
        piVar2 = (int *)*piVar7;
      }
      *param_2 = (int)piVar5;
    }
  }
LAB_00921988: ;
  if ((char)param_1[3] == '\x01') {
    if (piVar8 != (int *)param_2[2]) {
      do {
        if ((piVar8 != (int *)0x0) && ((char)piVar8[3] != '\x01')) break;
        piVar5 = (int *)piVar6[1];
        if (piVar8 == piVar5) {
          piVar5 = (int *)*piVar6;
          if ((char)piVar5[3] == '\0') {
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar5 = (int *)*piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            piVar2 = (int *)param_2[2];
            *piVar6 = piVar5[1];
            if (piVar5[1] != 0) {
              *(int **)(piVar5[1] + 8) = piVar6;
            }
            piVar5[2] = piVar6[2];
            piVar7 = piVar5;
            if (piVar6 != piVar2) {
              piVar3 = (int *)piVar6[2];
              piVar7 = piVar2;
              if (piVar6 == (int *)piVar3[1]) {
                piVar3[1] = (int)piVar5;
              }
              else {
                *piVar3 = (int)piVar5;
              }
            }
            piVar5[1] = (int)piVar6;
            piVar6[2] = (int)piVar5;
            param_2[2] = (int)piVar7;
            piVar5 = (int *)*piVar6;
          }
          if (((piVar5[1] != 0) && (*(char *)(piVar5[1] + 0xc) != '\x01')) ||
             ((*piVar5 != 0 && (*(char *)(*piVar5 + 0xc) != '\x01')))) {
            if ((*piVar5 == 0) || (*(char *)(*piVar5 + 0xc) == '\x01')) {
              *(undefined1 *)(piVar5[1] + 0xc) = 1;
              *(undefined1 *)(piVar5 + 3) = 0;
              piVar5 = eastl_RBTreeRotateRight(piVar5,(int *)param_2[2]);
              param_2[2] = (int)piVar5;
              piVar5 = (int *)*piVar6;
            }
            *(char *)(piVar5 + 3) = (char)piVar6[3];
            *(undefined1 *)(piVar6 + 3) = 1;
            if (*piVar5 != 0) {
              *(undefined1 *)(*piVar5 + 0xc) = 1;
            }
            piVar6 = eastl_RBTreeRotateLeft(piVar6,(int *)param_2[2]);
LAB_00921b22: ;
            param_2[2] = (int)piVar6;
            break;
          }
        }
        else {
          if ((char)piVar5[3] == '\0') {
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar5 = (int *)piVar6[1];
            *(undefined1 *)(piVar6 + 3) = 0;
            piVar2 = (int *)param_2[2];
            piVar6[1] = *piVar5;
            if (*piVar5 != 0) {
              *(int **)(*piVar5 + 8) = piVar6;
            }
            piVar5[2] = piVar6[2];
            piVar7 = piVar5;
            if (piVar6 != piVar2) {
              piVar3 = (int *)piVar6[2];
              piVar7 = piVar2;
              if (piVar6 == (int *)*piVar3) {
                *piVar3 = (int)piVar5;
              }
              else {
                piVar3[1] = (int)piVar5;
              }
            }
            *piVar5 = (int)piVar6;
            piVar6[2] = (int)piVar5;
            param_2[2] = (int)piVar7;
            piVar5 = (int *)piVar6[1];
          }
          if (((*piVar5 != 0) && (*(char *)(*piVar5 + 0xc) != '\x01')) ||
             ((piVar5[1] != 0 && (*(char *)(piVar5[1] + 0xc) != '\x01')))) {
            if ((piVar5[1] == 0) || (*(char *)(piVar5[1] + 0xc) == '\x01')) {
              *(undefined1 *)(*piVar5 + 0xc) = 1;
              *(undefined1 *)(piVar5 + 3) = 0;
              piVar5 = eastl_RBTreeRotateLeft(piVar5,(int *)param_2[2]);
              param_2[2] = (int)piVar5;
              piVar5 = (int *)piVar6[1];
            }
            *(char *)(piVar5 + 3) = (char)piVar6[3];
            *(undefined1 *)(piVar6 + 3) = 1;
            if (piVar5[1] != 0) {
              *(undefined1 *)(piVar5[1] + 0xc) = 1;
            }
            piVar6 = eastl_RBTreeRotateRight(piVar6,(int *)param_2[2]);
            goto LAB_00921b22;
          }
        }
        *(undefined1 *)(piVar5 + 3) = 0;
        bVar9 = piVar6 != (int *)param_2[2];
        piVar8 = piVar6;
        piVar6 = (int *)piVar6[2];
      } while (bVar9);
    }
    if (piVar8 != (int *)0x0) {
      *(undefined1 *)(piVar8 + 3) = 1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
