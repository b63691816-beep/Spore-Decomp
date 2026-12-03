/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bc9d40 @ 0x00bc9d40 (SporeApp(V2).c:1252234) [vcall_this]
uint * FUN_00bc9d40(void *this, uint param_1, uint param_2, int *param_3, uint param_4)
{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  float fVar6;
  
  fVar6 = 3.4028235e+38;
  puVar3 = (uint *)0x0;
  uVar5 = 0;
  puVar2 = (uint *)((int)this + 4);
  do {
    puVar4 = puVar2;
    if ((*puVar2 == 0) ||
       (((*puVar2 == param_1 && ((int *)puVar2[6] == param_3)) && (puVar2[2] == param_4)))) break;
    if ((float)puVar2[1] < fVar6) {
      puVar3 = puVar2;
      fVar6 = (float)puVar2[1];
    }
    uVar5 = uVar5 + 1;
    puVar2 = puVar2 + 7;
    puVar4 = puVar3;
  } while (uVar5 < 8);
  *(uint *)this = *(uint *)this | param_1;
  *puVar4 = param_1;
  puVar4[1] = param_2;
  piVar1 = (int *)puVar4[6];
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    puVar4[6] = (uint)param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar4[2] = param_4;
  return puVar4;
}

// FUN_00bc9de0 @ 0x00bc9de0 (SporeApp(V2).c:1252279) [vcall_this]
void FUN_00bc9de0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 8;
  piVar1 = this;
  do {
    piVar2 = piVar1 + 7;
    if ((piVar1[1] & param_1) != 0) {
      piVar1[1] = 0;
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar3 = iVar3 + -1;
    piVar1 = piVar2;
  } while (iVar3 != 0);
  *(uint *)this = *(uint *)this & ~param_1;
  return;
}

// FUN_00bc9e30 @ 0x00bc9e30 (SporeApp(V2).c:1252307)
void FUN_00bc9e30(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined2 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined4 *)((int)this + 0x30) = param_2;
  *(undefined4 *)((int)this + 0x34) = param_3;
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0x38) = param_4;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  return;
}

// FUN_00bc9e70 @ 0x00bc9e70 (SporeApp(V2).c:1252325) [vcall_this]
void FUN_00bc9e70(int param_1)
{
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))((void *)(*(int *)(param_1 + 0x40)));
  }
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00bc9e8e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x3c) + 4))((void *)(*(int *)(param_1 + 0x3c)));
    return;
  }
  return;
}

// FUN_00bc9ea0 @ 0x00bc9ea0 (SporeApp(V2).c:1252342) [ci_lift, unknown_ret]
undefined4 FUN_00bc9ea0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined2 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x68) = 0xffffffff;
  *(undefined4 *)((int)this + 0x6c) = 0xffffffff;
  *(undefined2 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined2 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0xffffffff;
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined2 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xf4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined2 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0xffffffff;
  *(undefined4 *)((int)this + 0x138) = 0xffffffff;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined2 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0xffffffff;
  *(undefined4 *)((int)this + 0x17c) = 0xffffffff;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined2 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1bc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined2 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x200) = 0xffffffff;
  *(undefined4 *)((int)this + 0x204) = 0xffffffff;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  *(undefined4 *)((int)this + 0x220) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc9fa0 @ 0x00bc9fa0 (SporeApp(V2).c:1252392) [vcall_this]
void FUN_00bc9fa0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 7;
  piVar2 = (int *)(param_1 + 0x25c);
  do {
    piVar1 = piVar2 + -0x10;
    piVar2 = piVar2 + -0x11;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

// FUN_00bc9fe0 @ 0x00bc9fe0 (SporeApp(V2).c:1252417) [vcall_this]
void FUN_00bc9fe0(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x24);
  iVar2 = 8;
  do {
    if (*piVar3 != -1) {
      if ((code *)piVar3[4] != (code *)0x0) {
        (*(code *)piVar3[4])(piVar3 + -9);
      }
      *piVar3 = -1;
      piVar1 = (int *)piVar3[6];
      if (piVar1 != (int *)0x0) {
        piVar3[6] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar1 = (int *)piVar3[7];
      if (piVar1 != (int *)0x0) {
        piVar3[7] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = piVar3 + 0x11;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0x22c) = 0;
  return;
}

// FUN_00bca040 @ 0x00bca040 (SporeApp(V2).c:1252452) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bca040_ghidra(void *this, uint param_1)
{
  void *pvVar1;
  int *piVar2;
  
  pvVar1 = (void *)((int)this + (param_1 >> 0x10) * 0x44);
  if ((*(short *)((int)this + (param_1 >> 0x10) * 0x44 + 0x20) == (short)param_1) &&
     (*(int *)((int)pvVar1 + 0x24) != -1)) {
    if (*(code **)((int)pvVar1 + 0x34) != (code *)0x0) {
      (**(code **)((int)pvVar1 + 0x34))(pvVar1);
    }
    *(undefined4 *)((int)pvVar1 + 0x24) = 0xffffffff;
    piVar2 = *(int **)((int)pvVar1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)pvVar1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)((int)pvVar1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)pvVar1 + 0x40) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(uint *)((int)this + 0x22c) =
         *(uint *)((int)this + 0x22c) & ~(1 << ((byte)(param_1 >> 0x10) & 0x1f));
  }
  return;
}

// FUN_00bca0c0 @ 0x00bca0c0 (SporeApp(V2).c:1252483)
uint FUN_00bca0c0(void *this, int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)((int)this + 0x28);
  uVar2 = 0;
  while ((((piVar1[-1] != param_1 || (*piVar1 != param_2)) ||
          ((param_3 != 0 && (piVar1[5] != param_3)))) || ((param_4 != 0 && (piVar1[6] != param_4))))
        ) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 0x11;
    if (7 < uVar2) {
      return 0xffffffff;
    }
  }
  return (uint)*(ushort *)(piVar1 + -2) | uVar2 << 0x10;
}

// FUN_00bca120 @ 0x00bca120 (SporeApp(V2).c:1252505) [vcall_this]
void FUN_00bca120(int param_1)
{
  if ((*(byte *)(param_1 + 0x85) & 4) != 0) {
    FUN_0093db80((void *)(param_1 + 0x75),'\0');
  }
  if ((*(byte *)(param_1 + 0x71) & 4) != 0) {
    FUN_0093db80((void *)(param_1 + 0x61),'\0');
  }
  if ((*(byte *)(param_1 + 0x5d) & 4) != 0) {
    FUN_0093db80((void *)(param_1 + 0x4d),'\0');
  }
  if ((*(byte *)(param_1 + 0x49) & 4) != 0) {
    FUN_0093db80((void *)(param_1 + 0x39),'\0');
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 4))((void *)(*(int *)(param_1 + 0x28)));
  }
  FUN_00b638b0((undefined4 *)(param_1 + 8));
  return;
}

// FUN_00bca180 @ 0x00bca180 (SporeApp(V2).c:1252529)
undefined4 FUN_00bca180(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(int *)this == *param_1) && (*(int *)((int)this + 0x28) == param_1[10])) {
    piVar2 = (int *)((int)param_1 + 0x39);
    if (*(short *)((int)this + 0x4b) == *(short *)((int)param_1 + 0x4b)) {
      uVar3 = 0x10;
      iVar1 = 0x39 - (int)piVar2;
      do {
        if (*(int *)((int)this + iVar1 + (int)piVar2) != *piVar2) {
          return 0;
        }
        uVar3 = uVar3 - 4;
        piVar2 = piVar2 + 1;
      } while (3 < uVar3);
      piVar2 = (int *)((int)param_1 + 0x4d);
      if (*(short *)((int)this + 0x5f) == *(short *)((int)param_1 + 0x5f)) {
        uVar3 = 0x10;
        iVar1 = 0x4d - (int)piVar2;
        do {
          if (*(int *)((int)this + iVar1 + (int)piVar2) != *piVar2) {
            return 0;
          }
          uVar3 = uVar3 - 4;
          piVar2 = piVar2 + 1;
        } while (3 < uVar3);
        piVar2 = (int *)((int)param_1 + 0x61);
        if (*(short *)((int)this + 0x73) == *(short *)((int)param_1 + 0x73)) {
          uVar3 = 0x10;
          iVar1 = 0x61 - (int)piVar2;
          do {
            if (*(int *)((int)this + iVar1 + (int)piVar2) != *piVar2) {
              return 0;
            }
            uVar3 = uVar3 - 4;
            piVar2 = piVar2 + 1;
          } while (3 < uVar3);
          piVar2 = (int *)((int)param_1 + 0x75);
          if (*(short *)((int)this + 0x87) == *(short *)((int)param_1 + 0x87)) {
            uVar3 = 0x10;
            iVar1 = 0x75 - (int)piVar2;
            while (*(int *)((int)this + iVar1 + (int)piVar2) == *piVar2) {
              uVar3 = uVar3 - 4;
              piVar2 = piVar2 + 1;
              if (uVar3 < 4) {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

// FUN_00bca280 @ 0x00bca280 (SporeApp(V2).c:1252591)
undefined4 FUN_00bca280(int param_1)
{
  if ((*(int *)(param_1 + 0x600) != 0) &&
     (*(int *)(*(int *)(param_1 + 0x600) + 0x14) == *(int *)(param_1 + 0x604))) {
    return 1;
  }
  return 0;
}

// FUN_00bca2a0 @ 0x00bca2a0 (SporeApp(V2).c:1252603)
undefined4 FUN_00bca2a0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x600);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x10))) {
    return 1;
  }
  return 0;
}

// FUN_00bca2c0 @ 0x00bca2c0 (SporeApp(V2).c:1252617)
int FUN_00bca2c0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x60c);
  if ((int *)*piVar1 != piVar1) {
    return *piVar1 + 8;
  }
  return 0;
}

// FUN_00bca300 @ 0x00bca300 (SporeApp(V2).c:1252631)
void FUN_00bca300(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x28);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00bca350 @ 0x00bca350 (SporeApp(V2).c:1252656)
void FUN_00bca350(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar4 = *(uint *)((int)this + 0x22c);
  if (uVar4 != 0) {
    uVar6 = 0;
    puVar5 = (undefined4 *)((int)this + 0x38);
    do {
      if (7 < uVar6) {
        return;
      }
      uVar3 = 1 << ((byte)uVar6 & 0x1f);
      if ((uVar4 & uVar3) != 0) {
        fVar1 = (float)puVar5[-3];
        uVar4 = uVar4 & ~uVar3;
        puVar5[-3] = fVar1 - param_1;
        if ((fVar1 - param_1 < 0.0) ||
           (((code *)*puVar5 != (code *)0x0 &&
            (cVar2 = (*(code *)*puVar5)(puVar5 + -0xe,param_1), cVar2 == '\0')))) {
          FUN_00bca040(this,(uint)*(ushort *)(puVar5 + -6) | uVar6 << 0x10);
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x11;
    } while (uVar4 != 0);
  }
  return;
}

// FUN_00bca3d0 @ 0x00bca3d0 (SporeApp(V2).c:1252694) [vcall_this]
undefined4 * FUN_00bca3d0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = param_1;
  puVar5 = this;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)((int)this + 0x20) = *(undefined2 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  piVar1 = (int *)param_1[0xf];
  piVar2 = *(int **)((int)this + 0x3c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x3c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[0x10];
  piVar2 = *(int **)((int)this + 0x40);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x40) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00bca470 @ 0x00bca470 (SporeApp(V2).c:1252744)
undefined4 * FUN_00bca470(undefined4 *param_1)
{
  *param_1 = 0xffffffff;
  FUN_00b63890(param_1 + 2);
  param_1[10] = 0;
  param_1[0xb] = DAT_0168b580;
  param_1[0xc] = DAT_0168b584;
  param_1[0xd] = DAT_0168b588;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x49) = 0;
  *(undefined2 *)((int)param_1 + 0x4b) = 0;
  *(undefined2 *)((int)param_1 + 0x5f) = 0;
  *(undefined2 *)((int)param_1 + 0x5d) = 0;
  *(undefined2 *)((int)param_1 + 0x71) = 0;
  *(undefined2 *)((int)param_1 + 0x73) = 0;
  *(undefined2 *)((int)param_1 + 0x85) = 0;
  *(undefined2 *)((int)param_1 + 0x87) = 0;
  return param_1;
}

// FUN_00bca4e0 @ 0x00bca4e0 (SporeApp(V2).c:1252767) [ci_lift, code_label, frame, reloc_const, vcall_this]
uint FUN_00bca4e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  extern uint LAB_00bca540();
  extern uint LAB_00bca56b();
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar6 = *(int **)((int)this + 0x28);
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  if (*(int *)((int)this + 0x28) != 0) {
    if (*(int **)((int)this + 0x28) == (int *)0x0) {
  LAB_00bca540: ;
      if (piVar6 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x179c807);
        if (iVar4 != 0) goto LAB_00bca56b;
      }
      piVar3 = *(int **)((int)this + 0x28);
      if (piVar3 == (int *)0x0) goto LAB_00bca56b;
      *(undefined4 *)((int)this + 0x28) = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0xc))((void *)(*(int *)((int)this + 0x28)), 0x17f243b);
      if (piVar3 == (int *)0x0) goto LAB_00bca540;
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (cVar2 == '\0') goto LAB_00bca540;
      piVar3 = *(int **)((int)this + 0x28);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x28) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      if (piVar6 == (int *)0x0) goto LAB_00bca56b;
      piVar3 = piVar6;
      piVar6 = (int *)0x0;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
LAB_00bca56b: ;
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156d2a8)),0x1a80d26);
  uVar5 = FUN_00692900(auStack_a14,param_1);
  piVar3 = *(int **)((int)this + 0x28);
  uVar1 = (undefined1)uVar5;
  if (piVar6 != piVar3) {
    if (piVar6 != (int *)0x0) {
      uVar5 = (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)this + 0x28) = piVar6;
    if (piVar3 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (piVar6 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
}
#undef auStack_a14

// FUN_00bca5e0 @ 0x00bca5e0 (SporeApp(V2).c:1252832) [vcall_this]
undefined4 * FUN_00bca5e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01466990;
  if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1a0) + 4))((void *)(*(int *)((int)this + 0x1a0)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bca620 @ 0x00bca620 (SporeApp(V2).c:1252848)
undefined4 * FUN_00bca620(void *this, int param_1, undefined *param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  char cVar2;
  
  puVar1 = *(undefined4 **)this;
  while( true ) {
    if (puVar1 == this) {
      return (undefined4 *)0x0;
    }
    if (((puVar1[4] == param_1) && (*(char *)(puVar1 + 9) == '\0')) &&
       ((param_2 == (undefined *)0x0 ||
        (cVar2 = (*(code *)param_2)(puVar1 + 2,param_3), cVar2 != '\0')))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}

// FUN_00bca670 @ 0x00bca670 (SporeApp(V2).c:1252869) [vcall_this]
void FUN_00bca670(int param_1)
{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0xce9f6639);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0xe54);
    }
  }
  return;
}

// FUN_00bca6a0 @ 0x00bca6a0 (SporeApp(V2).c:1252885) [vcall_this]
void FUN_00bca6a0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0xce9f6639);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x30) != *(int *)(iVar2 + 0xe54))) {
      piVar1 = *(int **)(param_1 + 0x2c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}

// FUN_00bca6f0 @ 0x00bca6f0 (SporeApp(V2).c:1252907) [reloc_const]
void FUN_00bca6f0(void)
{
  DAT_0168b54c = FUN_00bca670;
  DAT_0168b550 = FUN_00bca6a0;
  FUN_00bc8fa0(((int)GIMG(0x1590800)));
  FUN_00bc8fa0(((int)GIMG(0x1590888)));
  FUN_00bc8fa0(((int)GIMG(0x15906f0)));
  FUN_00bc8fa0(((int)GIMG(0x1590778)));
  FUN_00bc8fa0(((int)GIMG(0x1590910)));
  FUN_00bc8fa0(((int)GIMG(0x1590998)));
  FUN_00bc8fa0(((int)GIMG(0x1590a20)));
  FUN_00bc8fa0(((int)GIMG(0x1590aa8)));
  FUN_00bc8fa0(((int)GIMG(0x1590b30)));
  FUN_00bc8fa0(((int)GIMG(0x15aa9e8)));
  return;
}

// FUN_00bca770 @ 0x00bca770 (SporeApp(V2).c:1252927) [vcall_this]
undefined4 FUN_00bca770(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xee3f516e,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bca7a0 @ 0x00bca7a0 (SporeApp(V2).c:1252944) [regvars, reloc_const]
undefined4 FUN_00bca7a0(void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int in_EAX;
  uint3 extraout_var;
  
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    in_EAX = 0;
    if (puVar1 + 2 != (undefined4 *)0x0) {
      FUN_00695b40(param_1,(uint)(puVar1 + 2),((int)GIMG(0x156d2a8)),L"cAgentOrder");
      in_EAX = (uint)extraout_var << 8;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00bca990 @ 0x00bca990 (SporeApp(V2).c:1253040) [vcall_this]
void FUN_00bca990(int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar2 = param_2;
  puVar4 = (undefined4 *)0x0;
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = puVar4;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  for (puVar1 = (undefined4 *)*puVar2; puVar1 != puVar2; puVar1 = (undefined4 *)*puVar1) {
    FUN_00bca4e0(puVar1 + 2,param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00bca9f9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00bcaa00 @ 0x00bcaa00 (SporeApp(V2).c:1253068) [ci_lift, vcall_unknown_this]
void FUN_00bcaa00_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    puVar2[2] = &PTR_FUN_01466990;
    if ((int *)puVar2[0x6a] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[0x6a] + 4))();
    }
    puVar2[2] = &PTR_FUN_013ec458;
    *puVar2 = param_1[6];
    param_1[6] = puVar2;
    puVar2 = puVar1;
  }
  return;
}

// FUN_00bcaa50 @ 0x00bcaa50 (SporeApp(V2).c:1253091) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00bcaa50_ghidra(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  piVar2[2] = (int)&PTR_FUN_01466990;
  if ((int *)piVar2[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)piVar2[0x6a] + 4))();
  }
  piVar2[2] = (int)&PTR_FUN_013ec458;
  *piVar2 = *(int *)((int)this + 0x18);
  *(int **)((int)this + 0x18) = piVar2;
  *param_1 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bcaab0 @ 0x00bcaab0 (SporeApp(V2).c:1253114) [ci_lift, unknown_ret]
undefined4 FUN_00bcaab0_ghidra(int param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  
  do {
    if (*(int *)(param_1 + 0x18) != 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = *puVar2;
      goto LAB_00bcaacb;
    }
    uVar1 = FUN_00926650((void *)(param_1 + 8),(int *)0x0,0);
  } while ((char)uVar1 != '\0');
  puVar2 = (undefined4 *)0x0;
LAB_00bcaacb: ;
  if (puVar2 + 2 != (undefined4 *)0x0) {
    puVar2[3] = 0;
    puVar2[2] = &PTR_FUN_01466990;
    *(undefined1 *)(puVar2 + 9) = 0;
    puVar2[0x6a] = 0;
    puVar2[0x8b] = 0;
    puVar2[0x8c] = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bcab00 @ 0x00bcab00 (SporeApp(V2).c:1253143) [ci_lift, vcall_unknown_this]
void FUN_00bcab00_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((*(byte *)((int)puVar2 + 0x8d) & 4) != 0) {
      FUN_0093db80((void *)((int)puVar2 + 0x7d),'\0');
    }
    if ((*(byte *)((int)puVar2 + 0x79) & 4) != 0) {
      FUN_0093db80((void *)((int)puVar2 + 0x69),'\0');
    }
    if ((*(byte *)((int)puVar2 + 0x65) & 4) != 0) {
      FUN_0093db80((void *)((int)puVar2 + 0x55),'\0');
    }
    if ((*(byte *)((int)puVar2 + 0x51) & 4) != 0) {
      FUN_0093db80((void *)((int)puVar2 + 0x41),'\0');
    }
    if ((int *)puVar2[0xc] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[0xc] + 4))();
    }
    FUN_00b638b0(puVar2 + 4);
    *puVar2 = param_1[6];
    param_1[6] = puVar2;
    puVar2 = puVar1;
  }
  return;
}

// FUN_00bcab80 @ 0x00bcab80 (SporeApp(V2).c:1253177) [vcall_this]
undefined4 * FUN_00bcab80(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  puVar1 = (undefined4 *)param_1[10];
  *(undefined4 **)((int)this + 0x28) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined2 *)((int)this + 0x49) = 0;
  *(undefined2 *)((int)this + 0x4b) = 0;
  FUN_00542b80((void *)((int)this + 0x39),(undefined4 *)((int)param_1 + 0x39));
  *(undefined2 *)((int)this + 0x5d) = 0;
  *(undefined2 *)((int)this + 0x5f) = 0;
  FUN_00542b80((void *)((int)this + 0x4d),(undefined4 *)((int)param_1 + 0x4d));
  *(undefined2 *)((int)this + 0x71) = 0;
  *(undefined2 *)((int)this + 0x73) = 0;
  FUN_00542b80((void *)((int)this + 0x61),(undefined4 *)((int)param_1 + 0x61));
  *(undefined2 *)((int)this + 0x85) = 0;
  *(undefined2 *)((int)this + 0x87) = 0;
  FUN_00542b80((void *)((int)this + 0x75),(undefined4 *)((int)param_1 + 0x75));
  return this;
}

// FUN_00bcac60 @ 0x00bcac60 (SporeApp(V2).c:1253218)
void FUN_00bcac60(int param_1)
{
  uint uVar1;
  int *piVar2;
  
  do {
    if (*(int *)(param_1 + 0x18) != 0) {
      piVar2 = *(int **)(param_1 + 0x18);
      *(int *)(param_1 + 0x18) = *piVar2;
      goto LAB_00bcac7f;
    }
    uVar1 = FUN_00926650((void *)(param_1 + 8),(int *)0x0,0);
  } while ((char)uVar1 != '\0');
  piVar2 = (int *)0x0;
LAB_00bcac7f: ;
  if (piVar2 + 2 != (int *)0x0) {
    FUN_00bca470(piVar2 + 2);
  }
  *piVar2 = param_1;
  piVar2[1] = *(int *)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = piVar2;
  *(int **)(param_1 + 4) = piVar2;
  return;
}

// FUN_00bcacb0 @ 0x00bcacb0 (SporeApp(V2).c:1253246)
uint FUN_00bcacb0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_1;
  while( true ) {
    if (piVar1 == param_1) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (piVar1 + 2 == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  uVar2 = FUN_00bcaa50(param_1,(int *)&param_1,piVar1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bcacf0 @ 0x00bcacf0 (SporeApp(V2).c:1253266) [frame]
void FUN_00bcacf0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Simulator",0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bcae90 @ 0x00bcae90 (SporeApp(V2).c:1253341) [vcall_this]
void FUN_00bcae90(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x65c);
  if ((1 < *(int *)(param_1 + 0x664) - iVar4) && (iVar4 != 0)) {
    FUN_00f47380(iVar4);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x634);
  while (puVar3 != (undefined4 *)(param_1 + 0x634)) {
    puVar2 = (undefined4 *)*puVar3;
    *puVar3 = *(undefined4 *)(param_1 + 0x64c);
    *(undefined4 **)(param_1 + 0x64c) = puVar3;
    puVar3 = puVar2;
  }
  FUN_00926640(param_1 + 0x63c);
  FUN_00bcab00((undefined4 *)(param_1 + 0x60c));
  FUN_00926640(param_1 + 0x614);
  if (*(int **)(param_1 + 0x600) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x600) + 8))((void *)(*(int *)(param_1 + 0x600)));
  }
  iVar4 = *(int *)(param_1 + 0x5e8);
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  iVar5 = 7;
  iVar4 = param_1 + 500;
  do {
    piVar1 = (int *)(iVar4 + -0x38);
    iVar4 = iVar4 + -0x38;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  return;
}

// FUN_00bcaf40 @ 0x00bcaf40 (SporeApp(V2).c:1253386)
void FUN_00bcaf40(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x60c);
  if ((int *)*piVar1 != piVar1) {
    piVar1 = (int *)*piVar1;
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    FUN_00bca120((int)(piVar1 + 2));
    *piVar1 = *(int *)(param_1 + 0x624);
    *(int **)(param_1 + 0x624) = piVar1;
  }
  return;
}

// FUN_00bcaf70 @ 0x00bcaf70 (SporeApp(V2).c:1253405) [vcall_this]
undefined4 * FUN_00bcaf70(void *this, undefined4 param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 != '\0') {
    puVar1 = (undefined4 *)((int)this + 0x60c);
    FUN_00bcab00(puVar1);
    *puVar1 = puVar1;
    *(undefined4 **)((int)this + 0x610) = puVar1;
  }
  FUN_00bcac60((int)this + 0x60c);
  iVar2 = *(int *)((int)this + 0x610);
  *(undefined4 *)(iVar2 + 8) = param_1;
  piVar3 = *(int **)(iVar2 + 0x30);
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)(iVar2 + 0x30) = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return (undefined4 *)(iVar2 + 8);
}

// FUN_00bcafe0 @ 0x00bcafe0 (SporeApp(V2).c:1253436)
void FUN_00bcafe0(void *this, int *param_1, uint param_2)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((uint)param_1[6] <= param_2) {
    return;
  }
  if ((1 < (uint)param_1[4]) && (param_2 == param_1[5])) {
    bVar1 = false;
    uVar4 = 0;
    if (param_1[6] != 0) {
      piVar3 = param_1 + 8;
      do {
        if ((uVar4 != param_2) && ((char)*piVar3 != '\0')) {
          if (((code *)param_1[0x8a] == (code *)0x0) ||
             (iVar2 = (*(code *)param_1[0x8a])(param_1,piVar3[1]), iVar2 == 0)) {
            param_1[5] = uVar4;
            goto LAB_00bcb064;
          }
          if (iVar2 == 1) {
            param_1[5] = uVar4;
            bVar1 = true;
          }
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 3;
      } while (uVar4 < (uint)param_1[6]);
      if (bVar1) goto LAB_00bcb064;
    }
    *(undefined1 *)(param_1 + 7) = 1;
  }
LAB_00bcb064: ;
  *(undefined1 *)(param_1 + param_2 * 3 + 8) = 0;
  piVar3 = param_1 + 4;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    *(undefined1 *)(param_1 + 7) = 1;
    if ((code *)param_1[0x89] != (code *)0x0) {
      (*(code *)param_1[0x89])(param_1);
    }
    FUN_00bcacb0(this,param_1);
  }
  return;
}

// FUN_00bcb0b0 @ 0x00bcb0b0 (SporeApp(V2).c:1253490) [ci_lift, vcall_this]
int * FUN_00bcb0b0_ghidra(void *this, int param_1, uint param_2, int param_3)
{
  undefined4 *puVar1;
  uint *puVar2;
  
  puVar1 = (undefined4 *)FUN_00bcaab0((int)this);
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  (**(code **)(puVar1[2] + 4))((void *)(puVar1 + 2));
  puVar1[4] = param_1;
  puVar1[5] = param_3;
  puVar1[6] = 0;
  puVar1[7] = 0;
  param_1 = 1;
  param_3 = 0x20;
  if (param_2 == 0) {
    puVar2 = (uint *)&param_1;
  }
  else {
    puVar2 = &param_2;
    if (0x1f < param_2) {
      puVar2 = (uint *)&param_3;
    }
  }
  puVar1[8] = *puVar2;
  memset(puVar1 + 10,0,0x180);
  memset(puVar1 + 0x6b,0,0x80);
  return puVar1 + 2;
}

// FUN_00bcb160 @ 0x00bcb160 (SporeApp(V2).c:1253525) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00bcb160_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bcb257();
  LPCWSTR pWVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar6;
  wchar_t *pwVar7;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if ((int *)*param_3 != param_3) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar6) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar7 = local_20;
    if (local_20 == local_1c) {
      pwVar7 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar7);
    for (pWVar1 = (LPCWSTR)*param_3; pWVar1 != param_2; pWVar1 = *(LPCWSTR *)pWVar1) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00bcb257: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00bcb257;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar7 = pwVar2;
    if (pwVar2 == local_1c) {
      pwVar7 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar7);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00bcb2a0 @ 0x00bcb2a0 (SporeApp(V2).c:1253597) [frame, reloc_const, reloc_const_func]
undefined4 * FUN_00bcb2a0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  *param_1 = 0;
  param_1[0xd] = 0;
  param_1[0x1b] = 0;
  param_1[0x29] = 0;
  param_1[0x37] = 0;
  param_1[0x45] = 0;
  param_1[0x53] = 0;
  param_1[0x61] = 0;
  param_1[0x6f] = 0;
  FUN_00bc97b0((int)(param_1 + 2));
  FUN_00bc8550(param_1 + 0x74);
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0xffffffff;
  param_1[0x182] = 0;
  FUN_00926720(local_20,0x98,8,1,(int *)0x0,-1,((int)SP_cRegistry_GetCacheType),((int)FUN_00f47410),((int)GIMG(0x1466904)));
  puVar1 = param_1 + 0x183;
  puVar3 = local_20;
  puVar4 = param_1 + 0x185;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *puVar1 = puVar1;
  param_1[0x184] = puVar1;
  FUN_00926640((int)local_20);
  FUN_00926720(local_20,0x28,4,8,(int *)0x0,-1,((int)SP_cRegistry_GetCacheType),((int)FUN_00f47410),((int)GIMG(0x1466904)));
  puVar1 = param_1 + 0x18d;
  puVar3 = local_20;
  puVar4 = param_1 + 399;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *puVar1 = puVar1;
  param_1[0x18e] = puVar1;
  FUN_00926640((int)local_20);
  param_1[0x197] = &_Src_01667bac;
  param_1[0x198] = &_Src_01667bac;
  param_1[0x199] = &DAT_01667bad;
  return param_1;
}
#undef local_20

// FUN_00bcb3d0 @ 0x00bcb3d0 (SporeApp(V2).c:1253656)
void FUN_00bcb3d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_00bc8550(param_1 + 0x74);
  FUN_00bc97b0((int)(param_1 + 2));
  puVar2 = (undefined4 *)param_1[0x17a];
  puVar1 = (undefined4 *)param_1[0x17b];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  param_1[0x17b] = param_1[0x17b] + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  *param_1 = 0;
  puVar2 = param_1 + 0x183;
  FUN_00bcab00(puVar2);
  *puVar2 = puVar2;
  param_1[0x184] = puVar2;
  return;
}

// FUN_00bcb430 @ 0x00bcb430 (SporeApp(V2).c:1253678) [vcall_this]
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 * *)GIMG(0x168b56c))
void FUN_00bcb430(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x600);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x600) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_00bcafe0(DAT_0168b56c,piVar1,*(uint *)(param_1 + 0x604));
  *(undefined4 *)(param_1 + 0x604) = 0xffffffff;
  return;
}
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 *)GIMG(0x168b56c))

// FUN_00bcb480 @ 0x00bcb480 (SporeApp(V2).c:1253695) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bcb480_ghidra(void *this, int *param_1, int param_2, int param_3, undefined4 param_4)
{
  int *piVar1;
  uint uVar2;
  
  if (*(int **)((int)this + 0x600) != (int *)0x0) {
    if (*(int **)((int)this + 0x600) == param_1) {
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00bcb430((int)this);
  }
  uVar2 = 0;
  if (param_1[6] != 0) {
    piVar1 = param_1 + 8;
    do {
      if ((char)*piVar1 == '\0') {
        piVar1[1] = param_2;
        *(char *)piVar1 = '\x01';
        piVar1[2] = param_3;
        param_1[4] = param_1[4] + 1;
        goto LAB_00bcb4b6;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 3;
    } while (uVar2 < (uint)param_1[6]);
  }
  uVar2 = 0;
LAB_00bcb4b6: ;
  *(uint *)((int)this + 0x604) = uVar2;
  piVar1 = *(int **)((int)this + 0x600);
  if (param_1 != piVar1) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    *(int **)((int)this + 0x600) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0x608) = param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bcb510 @ 0x00bcb510 (SporeApp(V2).c:1253739)
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 * *)GIMG(0x168b56c))
undefined4 FUN_00bcb510(void *this, int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x600);
  if ((*(undefined **)((int)this + 0x608) != (undefined *)0x0) && (piVar1 != (int *)0x0)) {
    if (param_3 == 0) {
      param_3 = param_1;
    }
    piVar2 = FUN_00bca620(DAT_0168b56c,piVar1[2],*(undefined **)((int)this + 0x608),param_3);
    if (piVar2 != (int *)0x0) {
      if (piVar2 != *(int **)((int)this + 0x600)) {
        FUN_00bcb480(this,piVar2,param_1,param_2,*(undefined4 *)((int)this + 0x608));
      }
      if (piVar2 != piVar1) {
        return 1;
      }
    }
  }
  return 0;
}
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 *)GIMG(0x168b56c))

// FUN_00bcb590 @ 0x00bcb590 (SporeApp(V2).c:1253765) [frame, reloc_const, reloc_const_func]
int FUN_00bcb590(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  FUN_00926720(local_20,0x234,4,0x20,(int *)0x0,-1,((int)SP_cRegistry_GetCacheType),((int)FUN_00f47410),((int)GIMG(0x1466904)));
  puVar2 = local_20;
  puVar3 = (undefined4 *)(param_1 + 8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  FUN_00926640((int)local_20);
  return param_1;
}
#undef local_20

// FUN_00bcb5f0 @ 0x00bcb5f0 (SporeApp(V2).c:1253789) [frame]
void FUN_00bcb5f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_8 = 0;
    local_10[0] = 0xffffffff;
    FUN_00bcacf0(this,puVar1,param_1 - uVar3,local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_8

// FUN_00bcb660 @ 0x00bcb660 (SporeApp(V2).c:1253814)
void FUN_00bcb660(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)this != 0) {
    FUN_00bcb3d0(this);
  }
  *(int *)this = param_1;
  if (param_1 != 0) {
    FUN_00bcb5f0((int *)((int)this + 0x5e8),*(uint *)(param_1 + 0x24));
    uVar2 = 0;
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)((int)this + 0x5e8);
        *(undefined8 *)(iVar1 + 8 + iVar3) = 0;
        uVar2 = uVar2 + 1;
        *(undefined4 *)(iVar1 + iVar3) = 0xffffffff;
        iVar3 = iVar3 + 0x10;
      } while (uVar2 < *(uint *)(param_1 + 0x24));
    }
  }
  return;
}

// FUN_00bcb6c0 @ 0x00bcb6c0 (SporeApp(V2).c:1253844)
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 * *)GIMG(0x168b56c))
void FUN_00bcb6c0(void)
{
  int iVar1;
  
  iVar1 = DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (iVar1 != 0) {
    DAT_0168b56c = FUN_00bcb590(iVar1);
    return;
  }
  DAT_0168b56c = 0;
  return;
}
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 *)GIMG(0x168b56c))

// FUN_00bcb700 @ 0x00bcb700 (SporeApp(V2).c:1253860)
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 * *)GIMG(0x168b56c))
void FUN_00bcb700(void)
{
  undefined4 *puVar1;
  
  puVar1 = DAT_0168b56c;
  if (DAT_0168b56c != (undefined4 *)0x0) {
    FUN_00bcaa00(DAT_0168b56c);
    FUN_00926640((int)(puVar1 + 2));
    FUN_00f47380((int)puVar1);
  }
  DAT_0168b56c = (undefined4 *)0x0;
  return;
}
#undef DAT_0168b56c
#define DAT_0168b56c (*(undefined4 *)GIMG(0x168b56c))

// FUN_00bcb920 @ 0x00bcb920 (SporeApp(V2).c:1253877)
void * FUN_00bcb920(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x61494bd) {
    return this;
  }
  pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  }
  return pvVar1;
}

// FUN_00bcb960 @ 0x00bcb960 (SporeApp(V2).c:1253894)
void FUN_00bcb960(void *this, int param_1)
{
  *(int *)((int)this + 0x108) = param_1;
  if (param_1 == 5) {
    *(undefined4 *)((int)this + 0x110) = 0;
  }
  return;
}

// FUN_00bcb980 @ 0x00bcb980 (SporeApp(V2).c:1253906)
undefined4 * FUN_00bcb980(undefined4 *param_1)
{
  uint uVar1;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_01466b38;
  param_1[1] = &PTR_LAB_01466b24;
  param_1[0xd] = &PTR_LAB_01466a60;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x22] = 2;
  uVar1 = EA_Hash_FNV1_String8((byte *)"trg_sacrifice_altar1",0x811c9dc5,1);
  param_1[0x31] = uVar1;
  uVar1 = EA_Hash_FNV1_String8((byte *)"TribalTools",0x811c9dc5,1);
  param_1[0x33] = uVar1;
  return param_1;
}

// FUN_00bcba80 @ 0x00bcba80 (SporeApp(V2).c:1253930) [vcall_this]
void FUN_00bcba80(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x114) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x114) + 0xc))((void *)(*(int *)(param_1 + 0x114)), 1);
    piVar1 = *(int **)(param_1 + 0x114);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x114) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00bcbc30 @ 0x00bcbc30 (SporeApp(V2).c:1253954) [vcall_this]
undefined4 * FUN_00bcbc30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01466b38;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01466b24;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01466a60;
  if (*(int **)((int)this + 0x114) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x114) + 4))((void *)(*(int *)((int)this + 0x114)));
  }
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bcbc80 @ 0x00bcbc80 (SporeApp(V2).c:1253973) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00bcbc80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x100);
  undefined4 stack0xfffffee4;
  int *piVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int unaff_ESI;
  float *pfVar11;
  uint uVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  int iVar16;
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FARR(undefined1, [8], 0xf8)
#define auStack_f0 GHIDRA_FARR(undefined1, [12], 0xf0)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined1 *, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined1 *, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined1 *, 0xc4)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [128], 0xb4)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar6 = (int *)(param_1 + 0x114);
  if ((*(int **)(param_1 + 0x114) == (int *)0x0) ||
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x114) + 0x10))((void *)(*(int *)(param_1 + 0x114))), cVar2 == '\0')) {
    local_fc = 1.0;
    FUN_0041cb40(local_f8,(undefined4 *)&DAT_0168b5fc);
    piVar9 = (int *)(param_1 + 0x34);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), &puStack_c8);
    pfVar3 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    fStack_d8 = *pfVar3;
    fStack_d0 = 1.0 / SQRT(fStack_d8 * fStack_d8 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                           1e-08);
    fStack_d8 = fStack_d8 * fStack_d0;
    fStack_d4 = pfVar3[1] * fStack_d0;
    fStack_d0 = pfVar3[2] * fStack_d0;
    FUN_0069b440(afStack_28,(float *)&puStack_cc,&fStack_d8);
    pfVar3 = afStack_28;
    pfVar11 = &local_fc;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar11 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar11 = pfVar11 + 1;
    }
    piVar4 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar6;
    if (piVar1 != (int *)0x0) {
      *piVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x39897926,0,piVar6);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xfffffee4);
      (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
    }
    if (*(int *)(unaff_ESI + 0x108) == 4) {
      piVar4 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x2cb92f84,0,piVar6);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xfffffee4);
        (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
      }
    }
    puVar5 = FUN_00d1e660();
    fVar13 = FUN_004e1c70(*(int **)(*(int *)(puVar5 + 0x1c) + 0x130),0xb1112498,10.0);
    puStack_cc = auStack_b4;
    puStack_c4 = auStack_34;
    uStack_b8 = 0;
    puStack_c8 = puStack_cc;
    piVar6 = (int *)FUN_00b3d240();
    iVar16 = 0;
    iVar8 = *piVar6;
    uVar7 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), (float)fVar13,&puStack_cc,0,0);
    cVar2 = (**(code **)(iVar8 + 0x48))(uVar7);
    piVar6 = piStack_e4;
    if (cVar2 != '\0') {
      uVar10 = (int)piStack_e0 - (int)piStack_e4 >> 2;
      uVar12 = 0;
      unaff_ESI = iVar16;
      if (uVar10 != 0) {
        do {
          if (((int *)piVar6[uVar12] != (int *)0x0) &&
             (iVar8 = (**(code **)(*(int *)piVar6[uVar12] + 0xb8))(0xd0036e08), piVar6 = piStack_e4,
             iVar8 != 0)) {
            iVar16 = FUN_00b3d300();
            iVar16 = FUN_00bfc5f0(iVar16);
            iVar16 = FUN_00c8fd30(iVar16);
            if (iVar16 == 0) {
              iVar16 = 0;
            }
            else {
              iVar16 = iVar16 + 0x5a8;
            }
            iVar8 = *(int *)(iVar8 + 0x5a8);
            puVar15 = auStack_f0;
            uVar14 = 0x11;
            FUN_00b3d300();
            uVar7 = FUN_00b1f9d0();
            (**(code **)(iVar8 + 0x18))(0x4b18967f,uVar7,uVar14,puVar15,iVar16);
            piVar6 = piStack_e4;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar10);
      }
    }
    *(int *)(unaff_ESI + 0x108) = *(int *)(unaff_ESI + 0x108) + 1;
    piVar9 = piVar6;
    if (*(int *)(unaff_ESI + 0x108) == 5) {
      *(undefined4 *)(unaff_ESI + 0x110) = 0;
    }
    for (; piVar6 < piStack_e0; piVar6 = piVar6 + 1) {
      if ((int *)*piVar6 != (int *)0x0) {
        (**(code **)(*(int *)*piVar6 + 0xc0))((void *)(*piVar6));
      }
      piVar9 = piStack_e4;
    }
    if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
      FUN_00f47380((int)piVar9);
    }
  }
  return;
}
#undef local_fc
#undef local_f8
#undef auStack_f0
#undef piStack_e4
#undef piStack_e0
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef puStack_cc
#undef puStack_c8
#undef puStack_c4
#undef uStack_b8
#undef auStack_b4
#undef auStack_34
#undef afStack_28

// FUN_00bcc010 @ 0x00bcc010
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (fStack_4 = DAT_015d9c6c, sVar1 == 0x10)) { */
void FUN_00bcc010_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00bcc010_ghidra");
}
#if 0
  short sVar1;
  int iVar2;
  char cVar3;
  undefined *puVar4;
  void *this;
  char *pcVar5;
  float *pfVar6;
  float *pfVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *local_10;
  int *local_c;
  undefined4 *local_8;
  float fStack_4;
  
  local_c = param_1;
  puVar4 = FUN_00d1e660();
  iVar2 = *(int *)(puVar4 + 0x1c);
  piVar9 = *(int **)(iVar2 + 0x130);
  if ((piVar9 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar9 + 0x24))(0x1070c664,&local_8), cVar3 == '\0')) {
    local_8 = (undefined4 *)0x5;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        local_8 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        local_8 = *(undefined4 **)*local_8;
      }
    }
    else {
      local_8 = DAT_015d9c68;
    }
  }
  piVar9 = *(int **)(iVar2 + 0x130);
  if ((piVar9 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar9 + 0x24))(0xe17636cf,&local_10), cVar3 == '\0')) {
    fStack_4 = 50.0;
  }
  else {
    sVar1 = *(short *)((int)local_10 + 0x12);
    if ((sVar1 == 0xd) || (fStack_4 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_10 + 4) & 0x30) == 0) {
        fStack_4 = *(float *)(-(uint)(sVar1 != 0) & (uint)local_10);
      }
      else {
        fStack_4 = *(float *)*local_10;
      }
    }
  }
  fStack_4 = fStack_4 * fStack_4;
  local_10 = (undefined4 *)0x0;
  this = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  piVar9 = *(int **)(pcVar5 + 4);
  if (piVar9 != *(int **)(pcVar5 + 8)) {
    do {
      if (local_8 <= local_10) break;
      iVar2 = *piVar9;
      if ((*(char *)(iVar2 + 0xb5e) == '\0') && (*(char *)(iVar2 + 0x135) != '\0')) {
        pfVar6 = (float *)(**(code **)(param_1[0xd] + 0x2c))();
        pfVar7 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))();
        param_1 = local_c;
        if ((*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
            (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
            (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) < fStack_4) {
          local_10 = (undefined4 *)((int)local_10 + 1);
          puVar8 = FUN_00bc97f0((void *)(*(int *)(iVar2 + 0xb4c) + 8),0,0x100,0x7f7fffff,local_c);
          param_1 = local_c;
          if (puVar8 != (uint *)0x0) {
            puVar8[3] = 0x3f800000;
            puVar8[4] = 0x3f800000;
          }
        }
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(pcVar5 + 8));
  }
  param_1[0x43] = 0;
  return;
#endif

// FUN_00bcc230 @ 0x00bcc230 (SporeApp(V2).c:1254208) [ci_lift]
void FUN_00bcc230_ghidra(void *this, int param_1)
{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this_00;
  
  puVar1 = FUN_00d1e660();
  iVar4 = *(int *)(puVar1 + 0x1c);
  if ((1 < *(int *)((int)this + 0x108)) && (*(int *)((int)this + 0x108) < 5)) {
    *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + param_1;
    *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + param_1;
    iVar2 = FUN_004e1c30(*(int **)(iVar4 + 0x130),0xbbcb85bc,0x78);
    iVar3 = FUN_004e1c30(*(int **)(iVar4 + 0x130),0xbe3ce72d,0x1e);
    if ((uint)(iVar2 * 1000) < *(uint *)((int)this + 0x110)) {
      *(undefined4 *)((int)this + 0x108) = 4;
      FUN_00bcbc80((int)this);
    }
    else if ((uint)(iVar3 * 1000) < *(uint *)((int)this + 0x10c)) {
      FUN_00bcc010(this);
    }
  }
  if (*(int *)((int)this + 0x108) == 5) {
    *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + param_1;
    iVar4 = FUN_004e1c30(*(int **)(iVar4 + 0x130),0x42729a8,5);
    if ((uint)(iVar4 * 1000) < *(uint *)((int)this + 0x110)) {
      this_00 = (void *)FUN_00b3d300();
      FUN_00b225d0(this_00,this);
    }
  }
  return;
}

// FUN_00bcc330 @ 0x00bcc330 (SporeApp(V2).c:1254245)
int FUN_00bcc330(int param_1)
{
  return param_1 + 0x224;
}

// FUN_00bcc350 @ 0x00bcc350 (SporeApp(V2).c:1254253) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00bcc350_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0xe9cb8ba;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00bfc4a0((void *)((int)this + 0x120),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00bcc3b9;
    }
  }
  bVar1 = false;
LAB_00bcc3b9: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x156d770)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bcc400 @ 0x00bcc400 (SporeApp(V2).c:1254290) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00bcc400_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa28);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
#define uStack_a24 GHIDRA_FVAR(undefined4, 0xa24)
#define uStack_a20 GHIDRA_FVAR(undefined4, 0xa20)
#define uStack_a1c GHIDRA_FVAR(undefined4, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  FUN_00b18600(this,param_1);
  piVar3 = (int *)((int)this + 0x34);
  cVar2 = FUN_00c88b00(piVar3,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00bfc540((void *)((int)this + 0x120),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00bcc464;
    }
  }
  bVar1 = false;
LAB_00bcc464: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x156d770)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      if (*(char *)((int)this + 0x230) != '\0') {
        uStack_a20 = 0;
        uStack_a1c = 0;
        uStack_a24 = 0xd1bf030c;
        uVar5 = (**(code **)(*piVar3 + 0x94))((void *)(piVar3), &uStack_a24);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar5 = (**(code **)(*piVar3 + 0x94))((void *)(piVar3), (int)this + 0xc4);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a24
#undef uStack_a20
#undef uStack_a1c
#undef uStack_a18
#undef auStack_a14

// FUN_00bcc500 @ 0x00bcc500 (SporeApp(V2).c:1254339)
void * FUN_00bcc500(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0xe9cb8ba) {
    return this;
  }
  pvVar1 = (void *)FUN_00ac0320((void *)((int)this + 0x108),(int)param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00bfc380((void *)((int)this + 0x120),param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),(undefined *)param_1);
        if (pvVar1 == (void *)0x0) {
          pvVar1 = (void *)FUN_00c751c0((void *)((int)this + 0x1e8),(int)param_1);
        }
      }
    }
  }
  return pvVar1;
}

// FUN_00bcc570 @ 0x00bcc570 (SporeApp(V2).c:1254365) [vcall_this]
undefined * FUN_00bcc570(int param_1)
{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    return &DAT_01654c01;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + -0x34) + 0x30))((void *)(param_1 + -0x34));
  puVar1 = (undefined *)0x0;
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*(int *)(param_1 + -0x34) + 0x30))((void *)(param_1 + -0x34));
    puVar1 = (undefined *)0x0;
    if (piVar3 != (int *)0x0) {
      puVar1 = (undefined *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      if (puVar1 == &DAT_018c43e8) {
        puVar1 = (undefined *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        if ((char)puVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x00bcc5d0. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar4 = (**(code **)(piVar3[0x48] + 0x58))((void *)(piVar3 + 0x48));
          return (undefined *)uVar4;
        }
      }
    }
  }
  return (undefined *)((uint)puVar1 & 0xffffff00);
}

// FUN_00bcc6c0 @ 0x00bcc6c0 (SporeApp(V2).c:1254400)
int FUN_00bcc6c0(int param_1)
{
  return param_1 + 0x2c8;
}

// FUN_00bcc6d0 @ 0x00bcc6d0 (SporeApp(V2).c:1254408)
int FUN_00bcc6d0(int param_1)
{
  return param_1 + 0x2dc;
}

// FUN_00bcc6e0 @ 0x00bcc6e0 (SporeApp(V2).c:1254416) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bcc6e0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(char *)((int)this + 0x289) != param_1) {
    piVar1 = (int *)((int)this + 0x34);
    *(char *)((int)this + 0x289) = param_1;
    piVar3 = (int *)(**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      if (*(char *)((int)this + 0x289) != '\0') {
        uVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 1);
        (**(code **)(iVar2 + 0xc4))(uVar4);
        return;
      }
      uVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0,1,0);
      (**(code **)(iVar2 + 0xc4))(uVar4);
    }
  }
  return;
}

// FUN_00bcc760 @ 0x00bcc760 (SporeApp(V2).c:1254444) [vcall_this]
void FUN_00bcc760(void *this, int param_1)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  void *pvVar5;
  void *pvVar6;
  
  if (*(int *)((int)this + 0x290) != param_1) {
    if ((*(int *)((int)this + 0x290) < 1) &&
       (uVar2 = FUN_00bfc600((int)this + 0x120), (char)uVar2 == '\0')) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    *(int *)((int)this + 0x290) = param_1;
    if ((param_1 < 1) && (uVar2 = FUN_00bfc600((int)this + 0x120), (char)uVar2 == '\0')) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    if (cVar4 != cVar1) {
      pvVar6 = (void *)0x0;
      pvVar5 = (void *)0x0;
      piVar3 = (int *)(**(code **)(*(int *)this + 0x84))((void *)(this));
      FUN_00be2440(piVar3,pvVar5,pvVar6);
    }
    return;
  }
  return;
}

// FUN_00bcc7e0 @ 0x00bcc7e0 (SporeApp(V2).c:1254482)
void FUN_00bcc7e0(void *this, int param_1)
{
  FUN_00bcc760(this,*(int *)((int)this + 0x290) + param_1);
  return;
}

// FUN_00bcc800 @ 0x00bcc800 (SporeApp(V2).c:1254491) [ci_lift, regvars]
longlong FUN_00bcc800_ghidra(int param_1)
{
  char cVar1;
  uint extraout_EDX;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 600);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 600);
    return lVar2;
  }
  return (ulonglong)extraout_EDX << 0x20;
}

// FUN_00bcc830 @ 0x00bcc830 (SporeApp(V2).c:1254508)
void * FUN_00bcc830(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0x1007ae63) {
    return this;
  }
  pvVar1 = FUN_00bcc500(this,param_1);
  return pvVar1;
}

// FUN_00bcc860 @ 0x00bcc860 (SporeApp(V2).c:1254522) [vcall_this]
void FUN_00bcc860(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d300();
  FUN_00b25fb0(piVar1);
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + -0x34) + 0x30))((void *)(param_1 + -0x34));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  iVar2 = FUN_00cf74c0();
  FUN_00cf7480(iVar2);
  return;
}

// FUN_00bcc8b0 @ 0x00bcc8b0 (SporeApp(V2).c:1254541) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00bcc8b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x1007ae63;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00bcc350(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156dab8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bcc920 @ 0x00bcc920 (SporeApp(V2).c:1254560) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00bcc920_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00bcc400(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156dab8)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bcc9a0 @ 0x00bcc9a0 (SporeApp(V2).c:1254578)
void * FUN_00bcc9a0(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0xecade42) {
    return this;
  }
  pvVar1 = FUN_00bcc500(this,param_1);
  return pvVar1;
}

// FUN_00bcc9f0 @ 0x00bcc9f0 (SporeApp(V2).c:1254592) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00bcc9f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0xecade42;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00bcc350(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156db6c)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bcca60 @ 0x00bcca60 (SporeApp(V2).c:1254611) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00bcca60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00bcc400(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156db6c)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bccaf0 @ 0x00bccaf0 (SporeApp(V2).c:1254629)
void * FUN_00bccaf0(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0xff10521) {
    return this;
  }
  pvVar1 = FUN_00bcc500(this,param_1);
  return pvVar1;
}

// FUN_00bccb30 @ 0x00bccb30 (SporeApp(V2).c:1254643) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00bccb30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0xff10521;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00bcc350(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156dba8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bccba0 @ 0x00bccba0 (SporeApp(V2).c:1254662) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00bccba0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00bcc400(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156dba8)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bccc40 @ 0x00bccc40 (SporeApp(V2).c:1254680)
void * FUN_00bccc40(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0x1a55e4d) {
    return this;
  }
  pvVar1 = FUN_00bcc500(this,param_1);
  return pvVar1;
}

// FUN_00bccc70 @ 0x00bccc70 (SporeApp(V2).c:1254694) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00bccc70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x1a55e4d;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,&uStack_a18,1,0);
  uVar3 = FUN_00bcc350(this,param_1);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_00bcc350(this,param_1);
    if ((char)uVar3 != '\0') {
      bVar1 = true;
      goto LAB_00bccccc;
    }
  }
  bVar1 = false;
LAB_00bccccc: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x156dbe4)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bccd10 @ 0x00bccd10 (SporeApp(V2).c:1254730) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00bccd10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_a18,1,0);
  uVar3 = FUN_00bcc400(this,param_1);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_00bcc400(this,param_1);
    if ((char)uVar3 != '\0') {
      bVar1 = true;
      goto LAB_00bccd64;
    }
  }
  bVar1 = false;
LAB_00bccd64: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x156dbe4)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00bccf20 @ 0x00bccf20 (SporeApp(V2).c:1254765) [code_label, vcall_this]
void FUN_00bccf20(int *param_1)
{
  extern uint LAB_00bccf43();
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  void *this;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if (puVar2 == &DAT_018c43e8) goto LAB_00bccf43;
  }
  piVar1 = (int *)0x0;
LAB_00bccf43: ;
  iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar3 == -1) {
    FUN_00bd9bf0((int)piVar1);
    return;
  }
  iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this = (void *)FUN_00b3d300();
  FUN_00b25f40(this,iVar3);
  return;
}

// FUN_00bcd030 @ 0x00bcd030 (SporeApp(V2).c:1254795) [ci_lift, frame, reloc_const]
void FUN_00bcd030_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xbcd03a;
  FUN_00b18420(this,param_1);
  FUN_00692f90(local_1428,(int)this + 0x34,((int)GIMG(0x157a1f8)),0x1a80d26);
  FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_1428,(int)this + 0x120,((int)GIMG(0x1570858)),0x1a80d26);
  FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x156d770)),0x1a80d26);
  FUN_00695960(local_a14,param_1);
  return;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00bcd130 @ 0x00bcd130 (SporeApp(V2).c:1254815) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bcd130_ghidra(void *this, int param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  
  if ((*(int *)((int)this + 0x684) < 1) &&
     (uVar2 = FUN_00bfc600((int)this + 0x588), (char)uVar2 == '\0')) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  *(int *)((int)this + 0x684) = *(int *)((int)this + 0x684) + param_1;
  if ((*(int *)((int)this + 0x684) < 1) &&
     (uVar2 = FUN_00bfc600((int)this + 0x588), (char)uVar2 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar5 != cVar1) {
    if ((*(int *)((int)this + 0x684) < 1) &&
       (uVar2 = FUN_00bfc600((int)this + 0x588), (char)uVar2 == '\0')) {
      iVar3 = (**(code **)(*(int *)((int)this + 0x34) + 0xb0))((void *)((int)this + 0x34));
      if (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*(int *)((int)this + 0x34) + 0xb0))((void *)((int)this + 0x34));
        iVar3 = *piVar4;
        uVar2 = (**(code **)(*(int *)((int)this + 0x34) + 0xac))((void *)((int)this + 0x34), 1,1,0);
        (**(code **)(iVar3 + 0xc4))(uVar2);
      }
    }
    else {
      (**(code **)(*(int *)((int)this + 0x588) + 0x50))((void *)((int)this + 0x588), 0);
      iVar3 = (**(code **)(*(int *)((int)this + 0x34) + 0xb0))((void *)((int)this + 0x34));
      if (iVar3 != 0) {
        piVar4 = (int *)(**(code **)(*(int *)((int)this + 0x34) + 0xb0))((void *)((int)this + 0x34));
        iVar3 = *piVar4;
        uVar2 = (**(code **)(*(int *)((int)this + 0x34) + 0xac))((void *)((int)this + 0x34), 0,1,0);
        (**(code **)(iVar3 + 0xc4))(uVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00bcd250 @ 0x00bcd250 (SporeApp(V2).c:1254867) [ci_lift, regvars]
longlong FUN_00bcd250_ghidra(int param_1)
{
  char cVar1;
  uint extraout_EDX;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x660);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 0x660);
    return lVar2;
  }
  return (ulonglong)extraout_EDX << 0x20;
}

// FUN_00bcd420 @ 0x00bcd420 (SporeApp(V2).c:1254884)
float10 FUN_00bcd420(void)
{
  return (float10)100.0;
}

// FUN_00bcd430 @ 0x00bcd430 (SporeApp(V2).c:1254892) [vcall_this]
undefined4 FUN_00bcd430(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x436f315);
    return uVar1;
  }
  return 0;
}

// FUN_00bcd480 @ 0x00bcd480 (SporeApp(V2).c:1254906)
float10 FUN_00bcd480(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *local_4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    iVar2 = FUN_01021090();
    if (param_1 == iVar2) {
      local_4 = (undefined4 *)&DAT_00000001;
      iVar2 = FUN_01021260();
      iVar2 = *(int *)(iVar2 + 0x13c);
      iVar3 = FUN_01021370();
      if (iVar3 == iVar2) {
        ppuVar4 = FUN_0102f810();
        local_4 = FUN_0102fb70(ppuVar4);
      }
      return (float10)param_3 / (float10)(int)local_4;
    }
  }
  return (float10)param_2;
}

// FUN_00bcd4e0 @ 0x00bcd4e0 (SporeApp(V2).c:1254935)
void FUN_00bcd4e0(void *this, int *param_1)
{
  if (((*param_1 != *(int *)((int)this + 0x90)) || (param_1[1] != *(int *)((int)this + 0x94))) ||
     (param_1[2] != *(int *)((int)this + 0x98))) {
    if ((param_1[2] & 0xff00U) != 0x7e00) {
      *(int *)((int)this + 0x1f0) = *param_1;
      *(int *)((int)this + 500) = param_1[1];
      *(int *)((int)this + 0x1f8) = param_1[2];
    }
    if (*(char *)((int)this + 0x1fc) == '\0') {
      FUN_00c88810(this,param_1);
      return;
    }
  }
  return;
}

// FUN_00bcd550 @ 0x00bcd550 (SporeApp(V2).c:1254955) [frame]
void FUN_00bcd550(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int *piVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (param_1 != *(char *)((int)this + 0x230)) {
    if (param_1 == '\0') {
      piVar1 = (int *)((int)this + 0x224);
    }
    else {
      local_c[1] = 0;
      local_c[2] = 0;
      piVar1 = local_c;
      local_c[0] = -0x2e40fcf4;
    }
    FUN_00c88810((void *)((int)this + 0x34),piVar1);
    *(char *)((int)this + 0x230) = param_1;
    if (*(ushort **)((int)this + 0x1f0) != (ushort *)0x0) {
      FUN_00bd9e50(*(ushort **)((int)this + 0x1f0));
    }
  }
  return;
}
#undef local_c

// FUN_00bcd5f0 @ 0x00bcd5f0 (SporeApp(V2).c:1254982) [vcall_this]
void FUN_00bcd5f0(int param_1)
{
  int *piVar1;
  
  FUN_00bfc720(param_1 + 0x120);
  FUN_00ac0450(param_1 + 0x108);
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x1f0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f0) = 0;
                    // WARNING: Could not recover jumptable at 0x00bcd62b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00bcd630 @ 0x00bcd630 (SporeApp(V2).c:1255003) [code_label, vcall_this]
int * FUN_00bcd630(int *param_1)
{
  extern uint LAB_00bcd660();
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  void *this;
  
  if (param_1[0x7c] == 0) {
    return (int *)0x0;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if (puVar2 == &DAT_018c43e8) goto LAB_00bcd660;
  }
  piVar1 = (int *)0x0;
LAB_00bcd660: ;
  iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar3 == -1) {
    piVar1 = (int *)FUN_00bd9bf0((int)piVar1);
    return piVar1;
  }
  iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b25f40(this,iVar3);
  return piVar1;
}

// FUN_00bcd690 @ 0x00bcd690 (SporeApp(V2).c:1255034) [frame, vcall_this]
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(undefined4 *)GIMG(0x168b66c))
#define DAT_0168b670 (*(undefined4 *)GIMG(0x168b670))
#define DAT_0168b674 (*(undefined4 *)GIMG(0x168b674))
void FUN_00bcd690(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  void *this_00;
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  cVar1 = (**(code **)(*(int *)((int)this + 0x34) + 0x48))((void *)((int)this + 0x34));
  if (cVar1 == '\0') {
    return;
  }
  if (param_1 == '\0') {
    if (param_2 != (int *)0x0) {
      return;
    }
    fVar6 = (float10)FUN_0059da80(1.0);
    if ((float10)0.33 <= fVar6) {
      return;
    }
    iVar5 = 1;
    param_2 = (int *)0x2;
  }
  else {
    iVar5 = 2;
    param_2 = (int *)0x5;
  }
  fVar11 = DAT_0168b674;
  fVar9 = DAT_0168b670;
  fVar7 = DAT_0168b66c;
  if (param_1 != '\x01') {
    if (*(int *)((int)this + 0x308) != *(int *)((int)this + 0x30c)) {
      iVar2 = FUN_00a68fb0(&DAT_01601760,
                           (*(int *)((int)this + 0x30c) - *(int *)((int)this + 0x308)) / 0x38);
      fVar8 = *(float *)(*(int *)((int)this + 0x308) + 4 + iVar2 * 0x38);
      iVar2 = *(int *)((int)this + 0x308) + iVar2 * 0x38;
      fVar10 = *(float *)(iVar2 + 8);
      fVar12 = *(float *)(iVar2 + 0xc);
      fVar6 = (float10)FUN_0059da80(5.0);
      fVar11 = (float)(fVar6 + (float10)4.0);
      fVar7 = *(float *)(iVar2 + 0x20) * fVar11;
      fVar9 = *(float *)(iVar2 + 0x24) * fVar11;
      fVar11 = *(float *)(iVar2 + 0x28) * fVar11;
      goto LAB_00bcd837;
    }
  }
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x20))((void *)((int)this + 0x120), auStack_c);
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fVar8 = *pfVar3 + *pfVar4;
  fVar10 = pfVar3[1] + pfVar4[1];
  fVar12 = pfVar3[2] + pfVar4[2];
LAB_00bcd837: ;
  iVar2 = FUN_00b3d480();
  this_00 = *(void **)(iVar2 + 0xbc);
  iVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  FUN_00d5cfd0(this_00,iVar5,param_2,iVar2,fVar8,fVar10,fVar12,fVar7,fVar9,fVar11);
  return;
}
#undef auStack_c
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(float *)GIMG(0x168b66c))
#define DAT_0168b670 (*(float *)GIMG(0x168b670))
#define DAT_0168b674 (*(float *)GIMG(0x168b674))

// FUN_00bcd890 @ 0x00bcd890 (SporeApp(V2).c:1255105) [code_label, vcall_this]
void FUN_00bcd890(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  int *piVar4;
  
  bVar1 = false;
  piVar4 = (int *)0xffffffff;
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb20) == 0)) {
      bVar1 = true;
      piVar4 = (int *)(**(code **)(*(int *)(iVar2 + 0x508) + 0x10))((void *)(iVar2 + 0x508));
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
    if (piVar3 != (int *)0x0) {
      bVar1 = true;
      piVar4 = (int *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08);
    if (piVar3 == (int *)0x0) {
      if (!bVar1) {
        return;
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    }
    if (*(int *)((int)this + 0xd0) != 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      piVar3 = piVar4;
      this_00 = (void *)FUN_00bd9bf0(*(int *)((int)this + 0xd0));
      FUN_00bf02b0(this_00,(int)piVar3);
      SP_cCommunity_NotifyAttack(*(void **)((int)this + 0xd0),0.0,piVar4);
    }
  }
  return;
}

// FUN_00bcd970 @ 0x00bcd970 (SporeApp(V2).c:1255150) [ci_lift, frame, regvars]
uint FUN_00bcd970_ghidra(float *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  uint in_EAX;
  void *this;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *extraout_EAX;
  int *piVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_3 == 0) {
    return in_EAX & 0xffffff00;
  }
  fVar7 = param_2 + 2.0;
  pfVar5 = local_c;
  pfVar8 = param_1;
  this = (void *)FUN_00b3d350();
  uVar1 = FUN_00b8bb70(this,pfVar8,fVar7,pfVar5);
  if ((char)uVar1 != '\0') {
    return uVar1 & 0xffffff00;
  }
  piVar2 = (int *)FUN_0108db30(param_3);
  pfVar5 = (float *)*piVar2;
  piVar4 = piVar2;
  if (pfVar5 != (float *)piVar2[1]) {
    do {
      pfVar8 = param_1;
      pfVar9 = pfVar5;
      iVar3 = FUN_00b3d350();
      fVar6 = FUN_00b81470(iVar3,pfVar8,pfVar9);
      if (fVar6 < (float10)pfVar5[3]) {
        return (uint)extraout_EAX & 0xffffff00;
      }
      pfVar5 = pfVar5 + 5;
      piVar4 = extraout_EAX;
    } while (pfVar5 != (float *)piVar2[1]);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_c

// FUN_00bcda00 @ 0x00bcda00 (SporeApp(V2).c:1255199) [ci_lift, frame, regvars, vcall_this]
uint FUN_00bcda00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint in_EAX;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float *unaff_retaddr;
  float *pfVar6;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int *)(param_1 + 0x1f0) != 0) {
    piVar1 = *(int **)(param_1 + 0x1f0);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), local_c);
    pfVar6 = unaff_retaddr;
    iVar3 = FUN_00b3d350();
    fVar5 = FUN_00b81470(iVar3,pfVar6,pfVar2);
    in_EAX = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    if ((float10)(float)fVar5 < extraout_ST0) {
      iVar3 = *(int *)(param_1 + 0x1f0);
      fVar5 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x70))((void *)(param_1 + 0x34));
      uVar4 = FUN_00bcd970(unaff_retaddr,(float)fVar5,iVar3);
      return uVar4;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c

// FUN_00bcda90 @ 0x00bcda90 (SporeApp(V2).c:1255232) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00bcda90_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  void *pvVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  
  if (*(int *)((int)param_1 + 0x1ec) != 0) {
    while (iVar2 = (**(code **)(**(int **)((int)param_1 + 0x1ec) + 0x6c))((void *)(*(int *)((int)param_1 + 0x1ec)), 8,0), iVar2 != -1) {
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0x1ec) + 0x60))((void *)(*(int *)((int)param_1 + 0x1ec)), iVar2);
      if ((iVar2 != 0) &&
         (piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0xc) + 0xc))((void *)(iVar2 + 0xc), 0x73905ae),
         piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        (**(code **)(**(int **)((int)param_1 + 0x1ec) + 0x78))((void *)(*(int *)((int)param_1 + 0x1ec)), piVar3);
        piVar4 = FUN_00c6f660((int)piVar3);
        if ((piVar4 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1186577), piVar4 != (int *)0x0)) {
          iVar2 = *piVar4;
          piVar8 = (int *)((int)param_1 + 0x34);
          uVar5 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
          (**(code **)(iVar2 + 0x38))(uVar5);
          iVar2 = *piVar4;
          uVar5 = (**(code **)(*piVar8 + 0x30))((void *)(piVar8));
          (**(code **)(iVar2 + 0x3c))(uVar5);
          *(undefined1 *)((int)piVar4 + 0x71) = 0;
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          param_1 = pfVar6[1] *
                    (1.0 / SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                                1e-08));
          (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), &fStack_24);
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x5c))((void *)(piVar8), auStack_1c);
          fVar11 = *pfVar6 + fStack_40;
          fVar9 = pfVar6[1] + fStack_3c;
          fVar10 = pfVar6[2] + fStack_38;
          uVar5 = 0;
          pfVar6 = &fStack_28;
          fVar1 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
          fStack_28 = fVar1 * fVar11 * DAT_0156def0;
          fStack_24 = fVar9 * fVar1 * DAT_0156def0;
          fStack_20 = fVar10 * fVar1 * DAT_0156def0;
          piVar12 = piVar4;
          pvVar7 = (void *)FUN_00b3d310();
          FUN_00b452f0(pvVar7,piVar12,pfVar6,uVar5);
          iVar2 = 0x40000000;
          pvVar7 = (void *)FUN_00b3d310();
          FUN_00b4c600(pvVar7,piVar8,piVar4,iVar2);
        }
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  return;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef auStack_1c

// FUN_00bcdd00 @ 0x00bcdd00 (SporeApp(V2).c:1255305) [ci_lift, frame, regvars, vcall_this]
void FUN_00bcdd00_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float10 fVar6;
  float *unaff_retaddr;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  (**(code **)(*(int *)((int)this + 0x34) + 0x5c))((void *)((int)this + 0x34), &local_c);
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  fVar6 = (float10)(**(code **)(*(int *)((int)this + 0x34) + 0x70))((void *)((int)this + 0x34));
  fVar4 = (float)(fVar6 + (float10)10.0);
  *unaff_retaddr = fStack_10 * fVar4 + fVar1;
  unaff_retaddr[1] = local_c * fVar4 + fVar2;
  unaff_retaddr[2] = fStack_8 * fVar4 + fVar3;
  *param_1 = 0x41200000;
  return;
}
#undef fStack_10
#undef local_c
#undef fStack_8

// FUN_00bcddc0 @ 0x00bcddc0 (SporeApp(V2).c:1255335) [vcall_this]
void FUN_00bcddc0(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x344);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x344);
    *(undefined4 *)(param_1 + 0x344) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00bfc720(param_1 + 0x120);
  FUN_00ac0450(param_1 + 0x108);
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x1f0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f0) = 0;
                    // WARNING: Could not recover jumptable at 0x00bcde2d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00bcde40 @ 0x00bcde40 (SporeApp(V2).c:1255369) [ci_lift, unknown_ret]
#undef _DAT_0169c0fc
#undef _DAT_0169c100
#define _DAT_0169c0fc (*(undefined4 *)GIMG(0x169c0fc))
#define _DAT_0169c100 (*(undefined4 *)GIMG(0x169c100))
undefined4 FUN_00bcde40_ghidra(int param_1)
{
  FUN_00bcd480(param_1,_DAT_0169c0fc,_DAT_0169c100);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0169c0fc
#undef _DAT_0169c100

// FUN_00bcde70 @ 0x00bcde70 (SporeApp(V2).c:1255380) [ci_lift, unknown_ret]
#undef _DAT_0169c07c
#undef _DAT_0169c080
#define _DAT_0169c07c (*(undefined4 *)GIMG(0x169c07c))
#define _DAT_0169c080 (*(undefined4 *)GIMG(0x169c080))
undefined4 FUN_00bcde70_ghidra(int param_1)
{
  FUN_00bcd480(param_1,_DAT_0169c07c,_DAT_0169c080);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0169c07c
#undef _DAT_0169c080

// FUN_00bcdea0 @ 0x00bcdea0 (SporeApp(V2).c:1255391) [ci_lift, unknown_ret]
#undef _DAT_0169c0a8
#undef _DAT_0169c0ac
#define _DAT_0169c0a8 (*(undefined4 *)GIMG(0x169c0a8))
#define _DAT_0169c0ac (*(undefined4 *)GIMG(0x169c0ac))
undefined4 FUN_00bcdea0_ghidra(int param_1)
{
  FUN_00bcd480(param_1,_DAT_0169c0a8,_DAT_0169c0ac);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0169c0a8
#undef _DAT_0169c0ac

// FUN_00bcded0 @ 0x00bcded0 (SporeApp(V2).c:1255400)
undefined4 * FUN_00bcded0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x141);
  FUN_00abfe50(param_1 + 0x147);
  FUN_00bfd4e0(param_1 + 0x162);
  param_1[0x194] = &PTR_LAB_01466c0c;
  *param_1 = &PTR_FUN_01466e88;
  param_1[1] = &PTR_LAB_01466e74;
  param_1[0xd] = &PTR_LAB_01466d78;
  param_1[0x42] = &PTR_LAB_01466d6c;
  param_1[0x141] = &PTR_LAB_01466d50;
  param_1[0x147] = &PTR_LAB_01466ce8;
  param_1[0x162] = &PTR_LAB_01466c80;
  param_1[0x194] = &PTR_LAB_01466c58;
  FUN_00b63890(param_1 + 0x198);
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0xffffffff;
  FUN_00b63890(param_1 + 0x1ac);
  return param_1;
}

// FUN_00bce0a0 @ 0x00bce0a0 (SporeApp(V2).c:1255435) [ci_lift, vcall_unknown_this]
void FUN_00bce0a0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01466e88;
  param_1[1] = &PTR_LAB_01466e74;
  param_1[0xd] = &PTR_LAB_01466d78;
  param_1[0x42] = &PTR_LAB_01466d6c;
  param_1[0x141] = &PTR_LAB_01466d50;
  param_1[0x147] = &PTR_LAB_01466ce8;
  param_1[0x162] = &PTR_LAB_01466c80;
  param_1[0x194] = &PTR_LAB_01466c58;
  FUN_00b638b0(param_1 + 0x1ac);
  if ((int *)param_1[0x1a9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a9] + 100))();
  }
  if ((int *)param_1[0x1a8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a8] + 4))();
  }
  if ((int *)param_1[0x1a7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a7] + 8))();
  }
  if ((int *)param_1[0x1a6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a6] + 8))();
  }
  if ((int *)param_1[0x1a5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a5] + 8))();
  }
  if ((int *)param_1[0x1a4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a4] + 8))();
  }
  if ((int *)param_1[0x1a3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a3] + 8))();
  }
  if ((int *)param_1[0x1a2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a2] + 4))();
  }
  if ((int *)param_1[0x1a0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a0] + 4))();
  }
  FUN_00b638b0(param_1 + 0x198);
  param_1[0x194] = &PTR_LAB_01466c0c;
  FUN_00bfcd00(param_1 + 0x162);
  FUN_00abfec0(param_1 + 0x147);
  FUN_00ac0520(param_1 + 0x141);
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bce1e0 @ 0x00bce1e0 (SporeApp(V2).c:1255486) [ci_lift, vcall_this]
void FUN_00bce1e0_ghidra(int param_1)
{
  char cVar1;
  undefined4 uVar2;
  void *this;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x690) != 0) {
    uVar2 = FUN_0104bd50(*(int *)(param_1 + 0x690));
    if ((char)uVar2 != '\0') {
      piVar3 = *(int **)(param_1 + 0x690);
      FUN_00b3d390();
      FUN_0104fa90(piVar3);
    }
  }
  if (*(int *)(param_1 + 0x694) != 0) {
    uVar2 = FUN_0104bd50(*(int *)(param_1 + 0x694));
    if ((char)uVar2 != '\0') {
      piVar3 = *(int **)(param_1 + 0x694);
      FUN_00b3d390();
      FUN_0104fa90(piVar3);
    }
  }
  if (*(int *)(param_1 + 0x698) != 0) {
    uVar2 = FUN_0104bd50(*(int *)(param_1 + 0x698));
    if ((char)uVar2 != '\0') {
      piVar3 = *(int **)(param_1 + 0x698);
      FUN_00b3d390();
      FUN_0104fa90(piVar3);
    }
  }
  if (*(int *)(param_1 + 0x69c) != 0) {
    uVar2 = FUN_0104bd50(*(int *)(param_1 + 0x69c));
    if ((char)uVar2 != '\0') {
      piVar3 = *(int **)(param_1 + 0x69c);
      FUN_00b3d390();
      FUN_0104fa90(piVar3);
    }
  }
  piVar3 = *(int **)(param_1 + 0x68c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x68c) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x690);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x690) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x694);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x694) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x698);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x698) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x69c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x69c) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x6a4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6a4) = 0;
    (**(code **)(*piVar3 + 100))((void *)(piVar3));
  }
  if (*(int **)(param_1 + 0x680) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x680) + 0x10))((void *)(*(int *)(param_1 + 0x680)));
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x680) + 0xc))((void *)(*(int *)(param_1 + 0x680)), 0);
    }
  }
  piVar3 = *(int **)(param_1 + 0x680);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x680) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x6a0);
  if (piVar3 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar3);
    piVar3 = *(int **)(param_1 + 0x6a0);
    *(undefined4 *)(param_1 + 0x6a0) = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(param_1 + 0x688);
  *(undefined4 *)(param_1 + 0x688) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  FUN_00bfc720(param_1 + 0x588);
  FUN_00ac0450(param_1 + 0x504);
  FUN_00abf710((int *)(param_1 + 0x51c));
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}

// Codec @ 0x00bce3d0 (SporeApp(V2).c:1255596)
undefined4 Codec(int param_1)
{
  return *(undefined4 *)(param_1 + 0x698);
}

// Type_3ce700 @ 0x00bce3e0 (SporeApp(V2).c:1255604)
undefined4 Type_3ce700(int param_1)
{
  return *(undefined4 *)(param_1 + 0x69c);
}

// FUN_00bce3f0 @ 0x00bce3f0 (SporeApp(V2).c:1255612)
undefined4 FUN_00bce3f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x694);
}

// FUN_00bce400 @ 0x00bce400 (SporeApp(V2).c:1255622) [ci_lift, unknown_ret]
#undef _DAT_0169c1b4
#define _DAT_0169c1b4 (*(undefined4 *)GIMG(0x169c1b4))
undefined4 FUN_00bce400_ghidra(int param_1)
{
  FUN_00bcd480(param_1,DAT_0169c1b0,_DAT_0169c1b4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0169c1b4

// FUN_00bce430 @ 0x00bce430 (SporeApp(V2).c:1255631) [vcall_this]
void FUN_00bce430(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x6a0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x6a0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00bce470 @ 0x00bce470 (SporeApp(V2).c:1255651)
undefined4 FUN_00bce470(int param_1)
{
  return *(undefined4 *)(param_1 + 0x6a0);
}

// FUN_00bce480 @ 0x00bce480 (SporeApp(V2).c:1255659) [vcall_this]
void FUN_00bce480(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x6a4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)((int)this + 0x6a4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00bce4c0 @ 0x00bce4c0 (SporeApp(V2).c:1255679)
undefined4 FUN_00bce4c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x104);
}

// FUN_00bce4d0 @ 0x00bce4d0 (SporeApp(V2).c:1255687) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00bce4d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *unaff_retaddr;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  (**(code **)(*(int *)(param_1 + -0x554) + 0x5c))((void *)(param_1 + -0x554), &local_c);
  piVar2 = (int *)(**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x554) + 0x2c))((void *)(param_1 + -0x554));
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  fVar5 = *pfVar4 - *pfVar3;
  fVar6 = pfVar4[1] - pfVar3[1];
  fVar7 = pfVar4[2] - pfVar3[2];
  fVar1 = 1.0 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 + 1e-08);
  if (0.9 < fStack_8 * fVar1 * fVar7 + local_c * fVar1 * fVar6 + fVar1 * fVar5 * fStack_10) {
    return 1;
  }
  return 0;
}
#undef fStack_10
#undef local_c
#undef fStack_8

// FUN_00bce5c0 @ 0x00bce5c0 (SporeApp(V2).c:1255718)
undefined4 FUN_00bce5c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x688);
}

// FUN_00bce660 @ 0x00bce660 (SporeApp(V2).c:1255726) [code_label, vcall_this]
void FUN_00bce660(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  int *piVar4;
  
  bVar1 = false;
  piVar4 = (int *)0xffffffff;
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb20) == 0)) {
      bVar1 = true;
      piVar4 = (int *)(**(code **)(*(int *)(iVar2 + 0x508) + 0x10))((void *)(iVar2 + 0x508));
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
    if (piVar3 != (int *)0x0) {
      bVar1 = true;
      piVar4 = (int *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08);
    if (piVar3 == (int *)0x0) {
      if (!bVar1) {
        return;
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    piVar3 = piVar4;
    this_00 = (void *)FUN_00bd9bf0(*(int *)((int)this + 0x100));
    FUN_00bf02b0(this_00,(int)piVar3);
    SP_cCommunity_NotifyAttack(*(void **)((int)this + 0x100),0.0,piVar4);
  }
  return;
}

// FUN_00bce740 @ 0x00bce740 (SporeApp(V2).c:1255769) [ci_lift, code_label, frame, reloc_const, vcall_this]
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(undefined4 *)GIMG(0x168b66c))
#define DAT_0168b670 (*(undefined4 *)GIMG(0x168b670))
#define DAT_0168b674 (*(undefined4 *)GIMG(0x168b674))
undefined1 FUN_00bce740_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  extern uint LAB_00bce7b9();
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined1 uVar6;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  FUN_00b18600(this,param_1);
  uVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  piVar3 = (int *)((int)this + 0x34);
  if (uVar4 < 0x1c0008) {
    cVar2 = FUN_00c88b00(piVar3,param_1);
  }
  else {
    uVar4 = FUN_00c43c10(piVar3,param_1);
    cVar2 = (char)uVar4;
  }
  if (cVar2 == '\0') {
LAB_00bce7b9: ;
    bVar1 = false;
  }
  else {
    cVar2 = FUN_00bfc540((void *)((int)this + 0x588),param_1);
    if (cVar2 == '\0') goto LAB_00bce7b9;
    bVar1 = true;
  }
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156dc20)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      uVar6 = 1;
      (**(code **)(*piVar3 + 0x94))((void *)(piVar3), (int)this + 0xc4);
      goto LAB_00bce7ff;
    }
  }
  uVar6 = 0;
LAB_00bce7ff: ;
  *(undefined4 *)((int)this + 0x224) = 5;
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator/cTurretRotatorLocomotion",0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[2] = (int)&PTR_FUN_013ec458;
    piVar5[3] = 0;
    *piVar5 = (int)&PTR_FUN_01466c48;
    piVar5[2] = (int)&PTR_LAB_0147510c;
    piVar5[4] = 1;
    piVar5[5] = 0;
    piVar5[6] = DAT_0168b66c;
    piVar5[7] = DAT_0168b670;
    piVar5[8] = DAT_0168b674;
  }
  FUN_00c421b0(piVar3,piVar5);
  return uVar6;
}
#undef uStack_a18
#undef auStack_a14
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(float *)GIMG(0x168b66c))
#define DAT_0168b670 (*(float *)GIMG(0x168b670))
#define DAT_0168b674 (*(float *)GIMG(0x168b674))

// FUN_00bce8e0 @ 0x00bce8e0 (SporeApp(V2).c:1255836) [vcall_this]
void FUN_00bce8e0(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00b18550(this,param_1);
  piVar2 = *(int **)((int)this + 0x1f0);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1f0) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar3 = 0x21ffa3f;
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this_00,uVar3);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xb075dec5);
  }
  piVar1 = *(int **)((int)this + 0x1ec);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x1ec) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00bce9b0 @ 0x00bce9b0 (SporeApp(V2).c:1255879) [vcall_this]
void FUN_00bce9b0(int param_1)
{
  void *this;
  int *piVar1;
  
  FUN_00bfc720(param_1 + 0x120);
  FUN_00ac0450(param_1 + 0x108);
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x1f0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1ec);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
  }
  return;
}

// FUN_00bcea30 @ 0x00bcea30 (SporeApp(V2).c:1255903) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
float10 FUN_00bcea30_ghidra(double param_1_, int *param_2)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float fVar1;
  short sVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 unaff_retaddr;
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  local_c[0] = (int *)0x0;
  ppiStack_14 = (int **)0xbcea41;
  piVar5 = (int *)PropertyManager();
  piVar3 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    local_c[0] = (int *)0x0;
    ppiStack_14 = (int **)0xbcea5a;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ppiStack_14 = local_c;
  cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1);
  if (cVar4 != '\0') {
    cVar4 = (**(code **)(*param_2 + 0x24))((void *)(param_2), unaff_retaddr,&ppiStack_14);
    if (cVar4 != '\0') {
      sVar2 = *(short *)((int)ppiStack_14 + 0x12);
      if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
        if (((uint)ppiStack_14[4] & 0x30) == 0) {
          pfVar6 = (float *)(-(uint)(sVar2 != 0) & (uint)ppiStack_14);
        }
        else {
          pfVar6 = (float *)*ppiStack_14;
        }
      }
      else {
        pfVar6 = (float *)&DAT_015d9c6c;
      }
      fVar1 = *pfVar6;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      return (float10)fVar1;
    }
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return (float10)param_1;
}
#undef ppiStack_14
#undef local_c
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00bceb00 @ 0x00bceb00 (SporeApp(V2).c:1255957) [vcall_this]
undefined4 FUN_00bceb00(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x707459f0,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bcebc0 @ 0x00bcebc0 (SporeApp(V2).c:1255974) [ci_lift, frame, vcall_this]
undefined4 * FUN_00bcebc0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_0156d754 == -1.0) {
    local_4 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_4;
    piVar3 = (int *)0x40636200;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4529f96f);
    if (cVar1 != '\0') {
      FUN_006a1110(piVar3,0x48f5b53,&DAT_0156d754,piVar3,ppiVar4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return &DAT_0156d754;
}
#undef local_4

// FUN_00bcec50 @ 0x00bcec50 (SporeApp(V2).c:1256006) [ci_lift, frame, vcall_this]
undefined4 * FUN_00bcec50_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_0156d760 == -1.0) {
    local_4 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_4;
    piVar3 = (int *)0x40636200;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4529f96f);
    if (cVar1 != '\0') {
      FUN_006a1110(piVar3,0x48f5b54,&DAT_0156d760,piVar3,ppiVar4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return &DAT_0156d760;
}
#undef local_4

// FUN_00bcece0 @ 0x00bcece0 (SporeApp(V2).c:1256038) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00bcece0_ghidra(void *this, double param_1_, float *param_2, int *param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  extern uint LAB_00bceea7();
  extern uint LAB_00bcf1b2();
  extern uint LAB_00bcf371();
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined **ppuVar10;
  float *pfVar11;
  int *unaff_EBP;
  undefined4 *puVar12;
  float10 fVar13;
  longlong lVar14;
  uint uVar15;
  float fVar16;
  void *pvVar17;
  void *pvVar18;
#define uStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define auStack_64 GHIDRA_FARR(undefined4, [10], 0x64)
#define afStack_3c GHIDRA_FARR(float, [5], 0x3c)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar3 = (int *)((int)this + -0x120);
  cVar1 = (**(code **)(*(int *)((int)this + -0x120) + 0x2c))((void *)((int)this + -0x120));
  if (cVar1 != '\0') {
    return;
  }
  if (param_3 == (int *)&DAT_0000000b) {
    iVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if (iVar2 != 0x1a56aba) {
      return;
    }
    fStack_90 = param_1 * 1000.0;
    FUN_00bfc640(this,(int)ROUND(fStack_90));
    pvVar18 = (void *)0x0;
    pvVar17 = (void *)0x0;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
    FUN_00be2440(piVar3,pvVar17,pvVar18);
    return;
  }
  if ((param_5 != (int *)0x0) && (iVar2 = (**(code **)(*param_5 + 0x5c))((void *)(param_5), 0x436f315), iVar2 != 0)) {
    return;
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if ((((puVar4 == &DAT_01654c05) && (param_5 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*param_5 + 0x5c))((void *)(param_5), 0xb033b403), iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x714) == 3)) {
    param_2 = (float *)FUN_01021090();
  }
  if (param_3 == (int *)&DAT_0000000a) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    if (param_2 != pfVar5) {
      return;
    }
    if ((0.0 < param_1) &&
       (*(float *)((int)this + 0x38) <= *(float *)((int)this + 0x2c) &&
        *(float *)((int)this + 0x2c) != *(float *)((int)this + 0x38))) {
      piVar3 = (int *)FUN_00b3d240();
      pfVar5 = (float *)(**(code **)(*(int *)((int)this + -0xec) + 0x6c))((void *)((int)this + -0xec), afStack_3c);
      fStack_90 = (*pfVar5 + pfVar5[3]) * 0.5;
      fStack_8c = (pfVar5[4] + pfVar5[1]) * 0.5;
      fStack_88 = (pfVar5[5] + pfVar5[2]) * 0.5;
      iVar2 = *piVar3;
      uVar6 = (**(code **)(*(int *)((int)this + -0xec) + 0x5c))((void *)((int)this + -0xec), &fStack_84);
      (**(code **)(iVar2 + 0x60))(0x3704925,&piStack_94,uVar6);
    }
LAB_00bceea7: ;
    uStack_98 = (int *)0x0;
  }
  else {
    if (((param_3 == (int *)&DAT_0000000c) || (param_3 == (int *)0x10)) ||
       ((param_3 == (int *)&DAT_00000004 || (param_3 == (int *)&DAT_0000000f)))) goto LAB_00bceea7;
    uStack_98 = (int *)CONCAT13(1,(undefined3)uStack_98);
    pfVar5 = (float *)FUN_01021090();
    if ((param_2 == pfVar5) && (puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c10)) {
      iVar2 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
      SP_cCity_CreateSpaceAnger(iVar2);
    }
    (**(code **)(*(int *)this + 0x1c))((void *)(this), param_5);
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c05) {
      iVar2 = FUN_00ffbe50();
      iVar2 = FUN_00a1ad60(iVar2);
      if (iVar2 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar2 + 0x508);
      }
      if (param_5 == piVar7) {
        iVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        iVar9 = FUN_01021090();
        if (iVar2 != iVar9) {
          piVar7 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
          pvVar17 = (void *)FUN_00ffbe50();
          FUN_00ffd830(pvVar17,piVar7);
        }
      }
    }
    if ((((param_2 != (float *)0xffffffff) &&
         (puVar4 = (undefined *)FUN_00b5b800(), puVar4 == &DAT_01654c04)) && (0.0 < param_1)) &&
       (pfVar5 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3)), pfVar5 != param_2)) {
      fVar16 = 1.0;
      uVar15 = 0x526e501;
      pfVar5 = param_2;
      pfVar11 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      pvVar17 = (void *)FUN_00b3d2c0();
      FUN_00d06270(pvVar17,pfVar11,pfVar5,uVar15,fVar16);
      FUN_00b3d300();
      pfVar5 = (float *)FUN_00b1f9d0();
      if (param_2 == pfVar5) {
        cVar1 = FUN_00feba90((int)this + 0x200);
        if (cVar1 != '\0') {
          lVar14 = FUN_00bc3190((int)this + 0x200);
          if (((int)((ulonglong)lVar14 >> 0x20) == 0) && ((uint)lVar14 < 0x1389)) goto LAB_00bcf1b2;
        }
        piVar3 = (int *)((int)this + -0xec);
        cVar1 = (**(code **)(*(int *)((int)this + -0xec) + 0x48))((void *)((int)this + -0xec));
        if (cVar1 != '\0') {
          piStack_94 = (int *)0x0;
          piVar7 = (int *)FUN_0067ddd0();
          iVar2 = *piVar7;
          piVar7 = FUN_00a16f40((int *)&piStack_94);
          cVar1 = (**(code **)(iVar2 + 0x2c))(0x69a49c25,0,piVar7);
          if (cVar1 != '\0') {
            FUN_00434040(&uStack_74);
            iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
            fStack_90 = *(float *)(iVar2 + 0x14) + 2.0;
            pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            pfVar5 = FUN_00449c20(afStack_3c,pfVar5);
            fStack_80 = fStack_90 * *pfVar5;
            fStack_7c = pfVar5[1] * fStack_90;
            uStack_78 = pfVar5[2] * fStack_90;
            pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            fStack_8c = *pfVar5 + fStack_80;
            fStack_88 = pfVar5[1] + fStack_7c;
            fStack_84 = pfVar5[2] + uStack_78;
            uStack_74 = uStack_74 | 4;
            sStack_72 = sStack_72 + 1;
            fStack_70 = fStack_8c;
            fStack_6c = fStack_88;
            fStack_68 = fStack_84;
            uVar6 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            pfVar5 = afStack_3c;
            pfVar11 = (float *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), pfVar5,uVar6);
            puVar8 = (undefined4 *)FUN_0069b440(afStack_28,pfVar11,pfVar5);
            puVar12 = auStack_64;
            for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar12 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar12 = puVar12 + 1;
            }
            uStack_78 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_78, 2) + 2,(undefined2)uStack_78) | 2);
            fStack_68 = 4.0;
            (**(code **)(*uStack_98 + 0x18))((void *)(uStack_98), &uStack_78);
            (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
          }
          FUN_00bc3130((int)this + 0x200);
          if (piStack_94 != (int *)0x0) {
            (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
          }
        }
      }
    }
  }
LAB_00bcf1b2: ;
  iVar2 = FUN_008e7f80((int)this);
  FUN_00bfcdd0(this,param_1,(int)param_2,(int)param_3,param_4,param_5);
  if (GHIDRA_PART(uchar, uStack_98, 3) != '\0') {
    piVar3 = FUN_00bcd630((int *)((int)this + -0x120));
    if (piVar3 != (int *)0x0) {
      FUN_00bef880((int)piVar3);
    }
    FUN_00bc3130((int)this + 0x118);
  }
  fStack_90 = (float)((uint)fStack_90 & 0xffffff00);
  iVar9 = FUN_008e7f80((int)this);
  if (!((iVar9 != 2) || (iVar2 == 2))) {
    if (iVar2 == 0) {
      if ((param_3 == (int *)0x0) || (param_3 == (int *)0x2)) {
        piVar3 = (int *)FUN_00b3d240();
        iVar2 = *piVar3;
        uVar6 = (**(code **)(*(int *)((int)this + -0xec) + 0x5c))((void *)((int)this + -0xec), afStack_3c);
        uVar6 = (**(code **)(*(int *)((int)this + -0xec) + 0x2c))((void *)((int)this + -0xec), uVar6);
        (**(code **)(iVar2 + 0x60))(0x1b559d7,uVar6);
      }
      fStack_90 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_90, 1),1);
    }
    if (*(int *)((int)this + 0xd0) != 0) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c05) {
        iVar2 = FUN_01021260();
        iVar2 = FUN_00c70e00(iVar2);
        if ((iVar2 == 4) && (pfVar5 = (float *)FUN_01021090(), param_2 == pfVar5)) goto LAB_00bcf371;
      }
      pfVar5 = (float *)FUN_01021090();
      if ((param_2 != pfVar5) || (iVar2 = FUN_01021230(), *(char *)(iVar2 + 0x44) != '\0')) {
        piStack_94 = (int *)0x3f800000;
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 == &DAT_01654c05) {
          ppuVar10 = FUN_01029940();
          fVar13 = FUN_0102a4a0((int)ppuVar10);
          piStack_94 = (int *)ghidra_f2p((float)fVar13);
        }
        iVar2 = FUN_010212a0();
        uVar6 = FUN_01029a10((uint)param_2,iVar2);
        if ((char)uVar6 != '\0') {
          piVar3 = (int *)(**(code **)(*(int *)((int)this + -0x120) + 0x84))((void *)((int)this + -0x120));
          cVar1 = '\0';
          pfVar5 = param_2;
          fVar13 = FUN_00bd7fb0();
          fVar16 = (float)(fVar13 * (float10)ghidra_p2f((void *)(piStack_94)));
          pfVar11 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
          iVar2 = (**(code **)(*(int *)((int)this + -0x120) + 0x84))((void *)((int)this + -0x120));
          pvVar17 = (void *)FUN_00bd81f0(iVar2);
          piVar3 = (int *)(**(code **)(*(int *)((int)this + -0x120) + 0x84))((void *)((int)this + -0x120));
          iVar2 = FUN_010212a0();
          FUN_00be9b20(iVar2,piVar3,pvVar17,pfVar11,fVar16,pfVar5,cVar1);
        }
      }
    }
  LAB_00bcf371: ;
    FUN_00bc3130((int)this + 0x138);
    FUN_00bcda90((float)((int)this + -0x120));
  }
  if ((*(int **)((int)this + 0xd0) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xd0) + 0x2c))((void *)(*(int *)((int)this + 0xd0))), cVar1 == '\0')) {
    piVar3 = (int *)((int)this + -0x120);
    FUN_00bcd690(piVar3,SUB41(fStack_90,0),param_3);
    if (param_3 == (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*(int *)((int)this + -0xec) + 0x2c))((void *)((int)this + -0xec));
      fStack_8c = *pfVar5;
      pvVar17 = *(void **)((int)this + 0xd0);
      fStack_88 = pfVar5[1];
      fStack_84 = pfVar5[2];
      fVar13 = (float10)(**(code **)(*(int *)((int)this + -0xec) + 0x70))((void *)((int)this + -0xec));
      FUN_00bdff50(pvVar17,&fStack_8c,(float)(fVar13 + fVar13),(int)param_2);
    }
    if (*(float *)((int)this + 0x38) <= 1.5258789e-05 &&
        *(float *)((int)this + 0x38) != 1.5258789e-05) {
      if ((param_3 == (int *)0xd) &&
         (fVar13 = FUN_009360d0((int *)&DAT_01601760), fVar13 < (float10)0.5)) {
        FUN_00bcd550(piVar3,'\x01');
      }
      pvVar18 = (void *)0x0;
      pvVar17 = (void *)0x0;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
      FUN_00be2440(piVar3,pvVar17,pvVar18);
    }
    FUN_00bd9e50(*(ushort **)((int)this + 0xd0));
  }
  return;
}
#undef uStack_98
#undef piStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef uStack_74
#undef sStack_72
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef auStack_64
#undef afStack_3c
#undef afStack_28

// FUN_00bcf490 @ 0x00bcf490 (SporeApp(V2).c:1256313) [regvars, vcall_this]
undefined4 FUN_00bcf490(void *this, int *param_1)
{
  uint in_EAX;
  undefined4 *puVar1;
  int *this_00;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)this + 0x1ec) != 0) {
    FUN_00bcda90(ghidra_p2f((void *)(this)));
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Simulator/cObjectInstanceInventoryItem",0);
    in_EAX = 0;
    if (puVar1 != (undefined4 *)0x0) {
      this_00 = FUN_00c6f3d0(puVar1);
      in_EAX = 0;
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
        FUN_00c6f5e0(this_00,param_1);
        (**(code **)(**(int **)((int)this + 0x1ec) + 0x80))((void *)(*(int *)((int)this + 0x1ec)), this_00,0,1);
        puVar2 = (undefined *)FUN_00b5b800();
        if (puVar2 == &DAT_01654c10) {
          FUN_00f1aff0(*(void **)(DAT_016c7aa4 + 0x78),(int)this,param_1);
        }
        uVar3 = (**(code **)(*this_00 + 8))((void *)(this_00));
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bcffc0 @ 0x00bcffc0 (SporeApp(V2).c:1256347)
undefined4 * FUN_00bcffc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bce0a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd0000 @ 0x00bd0000 (SporeApp(V2).c:1256361) [ci_lift, vcall_this]
#undef _DAT_0168b624
#undef _DAT_0168b628
#undef _DAT_0168b62c
#undef _DAT_0168b630
#undef _DAT_0168b634
#undef _DAT_0168b638
#undef _DAT_0168b63c
#undef _DAT_0168b640
#undef _DAT_0168b644
#undef _DAT_0168b648
#define _DAT_0168b624 (*(undefined4 *)GIMG(0x168b624))
#define _DAT_0168b628 (*(undefined4 *)GIMG(0x168b628))
#define _DAT_0168b62c (*(undefined4 *)GIMG(0x168b62c))
#define _DAT_0168b630 (*(undefined4 *)GIMG(0x168b630))
#define _DAT_0168b634 (*(undefined4 *)GIMG(0x168b634))
#define _DAT_0168b638 (*(undefined4 *)GIMG(0x168b638))
#define _DAT_0168b63c (*(undefined4 *)GIMG(0x168b63c))
#define _DAT_0168b640 (*(undefined4 *)GIMG(0x168b640))
#define _DAT_0168b644 (*(undefined4 *)GIMG(0x168b644))
#define _DAT_0168b648 (*(undefined4 *)GIMG(0x168b648))
void FUN_00bd0000_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  undefined4 *puVar5;
  
  if ((_DAT_0168b648 & 1) == 0) {
    _DAT_0168b648 = _DAT_0168b648 | 1;
    _DAT_0168b624 = 0x4394a35e;
    _DAT_0168b628 = 0;
    _DAT_0168b62c = 0;
    _DAT_0168b630 = 0x6779050d;
    _DAT_0168b634 = 0;
    _DAT_0168b638 = 0;
    _DAT_0168b63c = 0x39a81b42;
    _DAT_0168b640 = 0;
    _DAT_0168b644 = 0;
  }
  if (*(int *)(param_1 + 0x688) != 0) {
    iVar3 = FUN_00bd81d0(*(int *)(param_1 + 0x688));
    piVar1 = *(int **)(param_1 + 0x690);
    puVar5 = (undefined4 *)(param_1 + 0x690);
    if (iVar3 == 1) {
      if (piVar1 != (int *)0x0) {
        *puVar5 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      puVar5 = (undefined4 *)&DAT_0168b630;
    }
    else if (iVar3 == 2) {
      if (piVar1 != (int *)0x0) {
        *puVar5 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      puVar5 = (undefined4 *)&DAT_0168b63c;
    }
    else {
      if (piVar1 != (int *)0x0) {
        *puVar5 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      puVar5 = (undefined4 *)&DAT_0168b624;
    }
    FUN_00b3d390();
    FUN_0104e340(puVar5);
  }
  piVar1 = *(int **)(param_1 + 0x690);
  piVar2 = *(int **)(param_1 + 0x68c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)(param_1 + 0x68c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  fVar4 = FUN_0104be30(*(int *)(param_1 + 0x68c));
  *(float *)(param_1 + 0x2a0) = (float)fVar4;
  return;
}
#undef _DAT_0168b624
#undef _DAT_0168b628
#undef _DAT_0168b62c
#undef _DAT_0168b630
#undef _DAT_0168b634
#undef _DAT_0168b638
#undef _DAT_0168b63c
#undef _DAT_0168b640
#undef _DAT_0168b644
#undef _DAT_0168b648

// FUN_00bd0110 @ 0x00bd0110 (SporeApp(V2).c:1256430) [ci_lift, unknown_ret, vcall_this]
#undef _DAT_0169c1b4
#define _DAT_0169c1b4 (*(undefined4 *)GIMG(0x169c1b4))
undefined4 FUN_00bd0110_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  FUN_00bcd480(iVar1,DAT_0169c1b0,_DAT_0169c1b4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0169c1b4

// FUN_00bd0140 @ 0x00bd0140 (SporeApp(V2).c:1256442) [ci_lift, code_label, vcall_this]
void FUN_00bd0140_ghidra(void *this, int *param_1)
{
  extern uint LAB_00bd033c();
  extern uint LAB_00bd0344();
  extern uint LAB_00bd0378();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  
  if ((param_1 != *(int **)((int)this + 0x48)) && (*(int *)((int)this + 0x104) != 0)) {
    uVar6 = FUN_0104bd50(*(int *)((int)this + 0x104));
    if ((char)uVar6 != '\0') {
      piVar10 = *(int **)((int)this + 0x104);
      FUN_00b3d390();
      FUN_0104fa90(piVar10);
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c05) {
    iVar8 = FUN_01021260();
    iVar8 = FUN_00c70e00(iVar8);
    if (iVar8 != 5) goto LAB_00bd0344;
    if (param_1 == (int *)0x0) {
LAB_00bd033c: ;
      piVar10 = *(int **)((int)this + 0x10c);
    }
    else {
      iVar8 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
      if (iVar8 == 0) goto LAB_00bd033c;
      fVar11 = (float10)(**(code **)(*(int *)((int)this + -0x554) + 0x70))((void *)((int)this + -0x554));
      fVar4 = (float)(fVar11 * (float10)0.9);
      pfVar9 = (float *)(**(code **)(*(int *)((int)this + -0x554) + 0x2c))((void *)((int)this + -0x554));
      fVar12 = *pfVar9;
      fVar14 = pfVar9[2];
      fVar5 = 1.0 / SQRT(fVar12 * fVar12 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2]);
      fVar13 = pfVar9[1];
      pfVar9 = (float *)(**(code **)(*(int *)((int)this + -0x554) + 0x2c))((void *)((int)this + -0x554));
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      piVar10 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      pfVar9 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      fVar12 = *pfVar9 - (fVar1 + fVar12 * fVar5 * fVar4);
      fVar13 = pfVar9[1] - (fVar2 + fVar13 * fVar5 * fVar4);
      fVar14 = pfVar9[2] - (fVar3 + fVar14 * fVar5 * fVar4);
      fVar11 = FUN_0104be20(*(int *)((int)this + 0x110));
      if ((float10)SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14) <= fVar11) {
        piVar10 = *(int **)((int)this + 0x10c);
      }
      else {
        piVar10 = *(int **)((int)this + 0x110);
      }
      if (*(int *)((int)this + 0x104) != 0) {
        uVar6 = FUN_0104bd50(*(int *)((int)this + 0x104));
        if (((char)uVar6 != '\0') && (piVar15 = *(int **)((int)this + 0x104), piVar15 != piVar10)) {
          FUN_00b3d390();
          FUN_0104fa90(piVar15);
        }
      }
    }
  }
  else {
LAB_00bd0344: ;
    if (param_1 == (int *)0x0) goto LAB_00bd0378;
    piVar10 = *(int **)((int)this + 0x108);
  }
  piVar15 = *(int **)((int)this + 0x104);
  if (piVar10 != piVar15) {
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    *(int **)((int)this + 0x104) = piVar10;
    if (piVar15 != (int *)0x0) {
      (**(code **)(*piVar15 + 8))((void *)(piVar15));
    }
  }
LAB_00bd0378: ;
  FUN_00bfc860(this,param_1);
  return;
}

// FUN_00bd0390 @ 0x00bd0390 (SporeApp(V2).c:1256535) [frame, vcall_this, vcall_this_var]
#undef DAT_0168bc38
#define DAT_0168bc38 (*(float *)GIMG(0x168bc38))
float * FUN_00bd0390(void *this, float *param_1)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  *param_1 = *(float *)((int)this + 0xcc);
  param_1[1] = *(float *)((int)this + 0xd0);
  local_38 = 0;
  param_1[2] = *(float *)((int)this + 0xd4);
  local_28 = 1.0;
  FUN_0041cb40(local_24,&DAT_0168bc38);
  pfVar8 = (float *)(**(code **)(*(int *)((int)this + -0x554) + 0x30))((void *)((int)this + -0x554));
  pfVar8 = FUN_0059c190(auStack_5c,pfVar8);
  pcVar4 = *(code **)(*(int *)((int)this + -0x554) + 0x2c);
  pfVar10 = local_24;
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar8 = (float *)(*pcVar4)((void *)((int)this + -0x554));
  fVar5 = *pfVar8;
  fVar6 = pfVar8[1];
  fVar7 = pfVar8[2];
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  *param_1 = fVar2 * local_24[0] + fVar1 * local_24[3] + fVar3 * fStack_c;
  param_1[1] = fVar2 * local_24[1] + fVar1 * fStack_14 + fVar3 * fStack_8;
  param_1[2] = fVar2 * local_24[2] + fVar1 * fStack_10 + fVar3 * fStack_4;
  *param_1 = *param_1 * local_28 + fVar5;
  param_1[1] = param_1[1] * local_28 + fVar6;
  param_1[2] = param_1[2] * local_28 + fVar7;
  return param_1;
}
#undef auStack_5c
#undef local_38
#undef local_28
#undef local_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168bc38
#define DAT_0168bc38 (*(undefined4 *)GIMG(0x168bc38))

// FUN_00bd0bb0 @ 0x00bd0bb0 (SporeApp(V2).c:1256591) [vcall_this]
void FUN_00bd0bb0(int *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  
  uVar8 = param_2;
  iVar10 = *(int *)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 8);
  iVar4 = *(int *)(param_2 + 0x24);
  iVar5 = *(int *)(param_2 + 0x14);
  piVar9 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = ((iVar4 - iVar5 >> 2) + -1) * 0x40 + (iVar10 - iVar1 >> 2) + (iVar2 - iVar3 >> 2);
  piVar9 = (int *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
  FUN_0093aa70(piVar9,&param_2,1,0);
  puVar11 = *(uint **)(uVar8 + 8);
  iVar10 = *(int *)(uVar8 + 0x14);
  puVar6 = *(uint **)(uVar8 + 0x10);
  puVar7 = *(uint **)(uVar8 + 0x18);
  while (puVar11 != puVar7) {
    piVar9 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = *puVar11;
    piVar9 = (int *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
    FUN_0093aa70(piVar9,&param_2,1,0);
    puVar11 = puVar11 + 1;
    if (puVar11 == puVar6) {
      puVar11 = *(uint **)(iVar10 + 4);
      iVar10 = iVar10 + 4;
      puVar6 = puVar11 + 0x40;
    }
  }
                    // WARNING: Could not recover jumptable at 0x00bd0c77. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00bd0cb0 @ 0x00bd0cb0 (SporeApp(V2).c:1256641) [vcall_this]
undefined4 FUN_00bd0cb0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x2e71a5a,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bd0ce0 @ 0x00bd0ce0 (SporeApp(V2).c:1256658) [ci_lift, vcall_this]
undefined4 * FUN_00bd0ce0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  *(undefined4 *)this = param_3;
  piVar1 = (int *)((int)this + 4);
  *piVar1 = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  piVar4 = (int *)PropertyManager();
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0,piVar1);
  if (cVar3 != '\0') {
    FUN_0075e6d0(this,(int *)*piVar1);
  }
  return this;
}

// FUN_00bd0d50 @ 0x00bd0d50 (SporeApp(V2).c:1256687) [vcall_this]
undefined4 FUN_00bd0d50(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), &PTR_LAB_013f94d4,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bd0d80 @ 0x00bd0d80 (SporeApp(V2).c:1256704)
int FUN_00bd0d80(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x4c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0xc64;
    param_3 = param_3 + 0xc64;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bd0dd0 @ 0x00bd0dd0 (SporeApp(V2).c:1256725) [ci_lift, vcall_unknown_this]
void FUN_00bd0dd0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014670b0;
  param_1[1] = &PTR_LAB_0146709c;
  param_1[0xd] = &PTR_LAB_01466fd8;
  param_1[0x42] = &PTR_LAB_01466fb8;
  param_1[0x48] = &PTR_LAB_01466f50;
  param_1[0x7a] = &PTR_LAB_01466f28;
  FUN_00b638b0(param_1 + 200);
  iVar1 = param_1[0xc2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xbd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xad];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x9e];
  if ((2 < (int)(param_1[0xa0] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x96);
  FUN_00b638b0(param_1 + 0x8e);
  FUN_004aa120(param_1 + 0x7e);
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 4))();
  }
  if ((int *)param_1[0x7b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7b] + 4))();
  }
  param_1[0x7a] = &PTR_LAB_01466c0c;
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bd1080 @ 0x00bd1080 (SporeApp(V2).c:1256784)
undefined4 FUN_00bd1080(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x200);
  if (puVar1 == *(undefined4 **)(param_1 + 0x210)) {
    return 0;
  }
  uVar2 = *puVar1;
  if (puVar1 + 1 != *(undefined4 **)(param_1 + 0x208)) {
    *(undefined4 **)(param_1 + 0x200) = puVar1 + 1;
    return uVar2;
  }
  if (*(int *)(param_1 + 0x204) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x204));
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x20c) + 4);
  *(int **)(param_1 + 0x20c) = piVar4;
  iVar3 = *piVar4;
  *(int *)(param_1 + 0x204) = iVar3;
  *(int *)(param_1 + 0x208) = iVar3 + 0x100;
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_1 + 0x204);
  return uVar2;
}

// FUN_00bd1100 @ 0x00bd1100 (SporeApp(V2).c:1256815) [ci_lift, vcall_unknown_this]
void FUN_00bd1100_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014672e8;
  param_1[1] = &PTR_LAB_014672d4;
  param_1[0xd] = &PTR_LAB_01467210;
  param_1[0x42] = &PTR_LAB_014671f0;
  param_1[0x48] = &PTR_LAB_01467188;
  param_1[0x7a] = &PTR_LAB_01467160;
  FUN_00bcddc0((int)param_1);
  FUN_00b638b0(param_1 + 0xd6);
  if ((int *)param_1[0xd1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd1] + 4))();
  }
  FUN_00bd0dd0(param_1);
  return;
}

// FUN_00bd1450 @ 0x00bd1450 (SporeApp(V2).c:1256835)
undefined4 * FUN_00bd1450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01467760;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146774c;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_01467688;
  *(undefined ***)((int)this + 0x108) = &PTR_LAB_01467668;
  *(undefined ***)((int)this + 0x120) = &PTR_LAB_01467600;
  *(undefined ***)((int)this + 0x1e8) = &PTR_LAB_014675d8;
  FUN_00bd0dd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd15a0 @ 0x00bd15a0 (SporeApp(V2).c:1256853) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00bd15a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  uint uVar2;
  void *this_00;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  bVar5 = false;
  *(int *)((int)this + 0x6a8) = param_1;
  FUN_00c3a220((int *)0x57e291e,param_1,(int *)((int)this + 0x698));
  FUN_00c3a220((int *)0x57e2933,param_1,(int *)((int)this + 0x69c));
  FUN_00c3a220((int *)0x57e293d,param_1,(int *)((int)this + 0x694));
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    uVar2 = (**(code **)(**(int **)((int)this + 0x688) + 0x4c))((void *)(*(int *)((int)this + 0x688)));
    this_00 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba9370(this_00,uVar2);
    if (iVar3 != 0) {
      FUN_01029940();
      fVar6 = FUN_0102a780(param_1);
      fVar7 = (float)fVar6;
      goto LAB_00bd1663;
    }
  }
  bVar5 = true;
  pfVar4 = (float *)FUN_00bd0ce0(local_10,0xa4c2f6bd,0xc5291fee,0x447a0000);
  FUN_0075e620(pfVar4);
  fVar7 = *pfVar4;
LAB_00bd1663: ;
  *(float *)((int)this + 0x5b4) = fVar7;
  *(float *)((int)this + 0x5c0) = fVar7;
  if ((bVar5) && (piStack_c != (int *)0x0)) {
    (**(code **)(*piStack_c + 4))((void *)(piStack_c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef piStack_c

// FUN_00bd17e0 @ 0x00bd17e0 (SporeApp(V2).c:1256899)
void FUN_00bd17e0(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xc64) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// SP_cBuilding_cBuilding @ 0x00bd1820 (SporeApp(V2).c:1256915) [frame, reloc_const_scaled]
undefined4 * SP_cBuilding_cBuilding(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this;
  wchar_t *pwVar1;
  float10 fVar3;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  wchar_t *pwVar2;
  
  FUN_00b18660(param_1);
  this = param_1 + 0xd;
  FUN_00c89630(this);
  FUN_00ac03d0(param_1 + 0x42);
  FUN_00bfd4e0(param_1 + 0x48);
  param_1[0x7a] = &PTR_LAB_01466c0c;
  param_1[0x48] = &PTR_LAB_01466f50;
  *param_1 = &PTR_FUN_014670b0;
  param_1[1] = &PTR_LAB_0146709c;
  *this = &PTR_LAB_01466fd8;
  param_1[0x42] = &PTR_LAB_01466fb8;
  param_1[0x7a] = &PTR_LAB_01466f28;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 1;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  FUN_004ab350(param_1 + 0x7e,0);
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  FUN_00b63890(param_1 + 0x8e);
  FUN_00b63890(param_1 + 0x96);
  param_1[0x9e] = &_Src_01667bac;
  param_1[0x9f] = &_Src_01667bac;
  param_1[0xa0] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0xa2) = 1;
  *(undefined1 *)((int)param_1 + 0x289) = 1;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  FUN_00b63890(param_1 + 200);
  param_1[0x22] = 7;
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  local_18 = 0xc1000000;
  local_14 = 0xc1000000;
  local_10 = 0xc1000000;
  local_c = 0x41000000;
  local_8 = 0x41000000;
  local_4 = 0x41000000;
  FUN_00c89160(this,&local_18,1.0);
  *(undefined1 *)(param_1 + 0x29) = 0;
  fVar3 = FUN_00bcea30(-8.455208e-17,(int *)0x0);
  param_1[0x53] = (float)fVar3;
  param_1[0x56] = (float)fVar3;
  pwVar1 = ((wchar_t *)GIMG(0x1467a5c));
  do {
    pwVar2 = pwVar1;
    pwVar1 = pwVar2 + 1;
  } while (*pwVar1 != L'\0');
  FUN_00423650(param_1 + 0x9e,((wchar_t *)GIMG(0x1467a5c)),
               ((wchar_t *)GIMG(0x1467a5c)) + ((int)(pwVar2 + -(int)(((uint)GIMG(0x1467a5c) - 0x2u) / 2u)) >> 1));
  FUN_00bcebc0();
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bd1a90 @ 0x00bd1a90 (SporeApp(V2).c:1257017)
undefined4 * FUN_00bd1a90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bd0dd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd1ab0 @ 0x00bd1ab0 (SporeApp(V2).c:1257029)
void FUN_00bd1ab0(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x210);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 0x218)) {
    FUN_00502dd0((void *)((int)this + 0x1f8),&param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x210) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  return;
}

// FUN_00bd1af0 @ 0x00bd1af0 (SporeApp(V2).c:1257050)
undefined4 * FUN_00bd1af0(undefined4 *param_1)
{
  SP_cBuilding_cBuilding(param_1);
  *param_1 = &PTR_FUN_014672e8;
  param_1[1] = &PTR_LAB_014672d4;
  param_1[0xd] = &PTR_LAB_01467210;
  param_1[0x42] = &PTR_LAB_014671f0;
  param_1[0x48] = &PTR_LAB_01467188;
  param_1[0x7a] = &PTR_LAB_01467160;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)((int)param_1 + 0x341) = 1;
  param_1[0xd1] = 0;
  FUN_00b63890(param_1 + 0xd6);
  return param_1;
}

// FUN_00bd1b50 @ 0x00bd1b50 (SporeApp(V2).c:1257069)
undefined4 * FUN_00bd1b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bd1100(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd1b70 @ 0x00bd1b70 (SporeApp(V2).c:1257081)
undefined4 * FUN_00bd1b70(undefined4 *param_1)
{
  SP_cBuilding_cBuilding(param_1);
  *param_1 = &PTR_FUN_01467520;
  param_1[1] = &PTR_LAB_0146750c;
  param_1[0xd] = &PTR_LAB_01467448;
  param_1[0x42] = &PTR_LAB_01467428;
  param_1[0x48] = &PTR_LAB_014673c0;
  param_1[0x7a] = &PTR_LAB_0146739c;
  return param_1;
}

// FUN_00bd1bb0 @ 0x00bd1bb0 (SporeApp(V2).c:1257096)
undefined4 * FUN_00bd1bb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01467520;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146750c;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_01467448;
  *(undefined ***)((int)this + 0x108) = &PTR_LAB_01467428;
  *(undefined ***)((int)this + 0x120) = &PTR_LAB_014673c0;
  *(undefined ***)((int)this + 0x1e8) = &PTR_LAB_0146739c;
  FUN_00bd0dd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
