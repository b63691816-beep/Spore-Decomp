/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d579a0 @ 0x00d579a0 (SporeApp(V2).c:1504296) [vcall_this]
int FUN_00d579a0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0xa64);
    do {
      if (*piVar3 == param_1) {
        return *(int *)((int)this + 0xb6c) + iVar2 * 0xc;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  return iVar1;
}

// FUN_00d57a60 @ 0x00d57a60 (SporeApp(V2).c:1504346) [ci_lift, regvars, vcall_this]
void FUN_00d57a60_ghidra(void *this, int *param_1, int param_2)
{
  uint *puVar1;
  int *this_00;
  undefined4 uVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  char unaff_retaddr;
  
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  iVar4 = *(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2;
  iVar3 = 0;
  param_1 = (int *)(uint)*(byte *)(param_2 + 0x89);
  if (0 < iVar4) {
    do {
      this_00 = *(int **)(*(int *)((int)this + 0xa64) + iVar3 * 4);
      (**(code **)(*this_00 + 0x48))((void *)(this_00), uVar2);
      this_00[0x3fc] = unaff_EBX;
      if (unaff_retaddr == '\0') {
        (**(code **)(*this_00 + 0xe4))((void *)(this_00), param_1);
        FUN_00c0d950(this_00,1);
        puVar1 = (uint *)(*(int *)(this_00[0x2d5] + 0x180) + 4);
        *puVar1 = *puVar1 | 0x800;
      }
      else {
        (**(code **)(*this_00 + 0xe4))((void *)(this_00), &DAT_01583e08);
        FUN_00c0d950(this_00,0);
        puVar1 = (uint *)(*(int *)(this_00[0x2d5] + 0x180) + 4);
        *puVar1 = *puVar1 & 0xfffff7ff;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

// FUN_00d57e20 @ 0x00d57e20 (SporeApp(V2).c:1504467)
void FUN_00d57e20(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  *(undefined4 *)((int)this + 0x9f0) = 0;
  if (*(char *)(*(int *)((int)this + 0xaf0) + 0x2a0) == '\0') {
    local_4 = 0;
    iVar5 = (int)this + 0x390;
    do {
      iVar2 = cCity_GetCultureTarget(*(void **)((int)this + 0xaf0),local_4);
      if (*(int *)(iVar2 + 0x78) != 0) {
        iVar3 = 0;
        do {
          if (*(char *)(iVar2 + 0x20) == '\0') {
            iVar4 = *(int *)(iVar2 + 8 + iVar3 * 4);
            if (param_1 == '\0') {
              iVar4 = *(int *)(iVar2 + 0x18 + iVar3 * 4);
              iVar6 = *(int *)(iVar2 + 0x10 + iVar3 * 4);
              if ((0 < iVar4) && (iVar3 == 0)) {
                *(int *)((int)this + 0x9f0) = *(int *)((int)this + 0x9f0) + iVar4;
              }
            }
            else {
              *(int *)((int)this + 0x9f0) = *(int *)((int)this + 0x9f0) + iVar4;
              iVar6 = 0;
            }
            piVar1 = (int *)(iVar5 + 0x184 + iVar3 * 4);
            *piVar1 = *piVar1 + iVar4;
            piVar1 = (int *)(iVar5 + 0x18c + iVar3 * 4);
            *piVar1 = *piVar1 + iVar6;
          }
          else {
            *(undefined4 *)(iVar5 + 0x184 + iVar3 * 4) = 0;
            *(undefined4 *)(iVar5 + 0x18c + iVar3 * 4) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 2);
      }
      local_4 = local_4 + 1;
      iVar5 = iVar5 + 0x198;
    } while (local_4 < 4);
  }
  return;
}

// FUN_00d57ef0 @ 0x00d57ef0 (SporeApp(V2).c:1504521)
void FUN_00d57ef0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xaf0);
  if ((*(char *)(iVar1 + 0x648) == '\0') || (*(char *)(iVar1 + 0x2a0) != '\0')) {
    *(undefined4 *)(param_1 + 0x9f4) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x648) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaf0) + 0x640);
    if (iVar1 == 0) {
      iVar1 = FUN_00a68fb0(&DAT_01601760,3);
      *(int *)(param_1 + 0x9f4) = iVar1 + 1;
      return;
    }
    if (iVar1 == 1) {
      iVar1 = FUN_00a68fb0(&DAT_01601760,2);
      *(int *)(param_1 + 0x9f4) = iVar1 + 3;
      return;
    }
  }
  return;
}

// FUN_00d58080 @ 0x00d58080 (SporeApp(V2).c:1504594)
void FUN_00d58080(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar1 = 0;
  if (0 < (*(int *)(param_1 + 0xbc0) - *(int *)(param_1 + 0xbbc)) / 0x1c) {
    local_4 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0xbbc) + local_4;
      if (0 < (int)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) & 0xfffffffcU)) {
        iVar3 = 0;
        do {
          FUN_00bc97f0((void *)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + iVar3 * 4) + 0xb4c) + 8),
                       0x8000,0,0x3f800000,(int *)0x0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2);
      }
      local_4 = local_4 + 0x1c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (*(int *)(param_1 + 0xbc0) - *(int *)(param_1 + 0xbbc)) / 0x1c);
  }
  return;
}

// FUN_00d58130 @ 0x00d58130 (SporeApp(V2).c:1504624) [vcall_this]
uint FUN_00d58130(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  this_00 = (void *)FUN_00bd7f40(*(int *)((int)this + 0xaf0));
  iVar1 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
  uVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00af9ff0(this_00,uVar4);
      piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar2);
      if (piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba);
      }
      if (param_1 == iVar2) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar1);
  }
  return 0xffffffff;
}

// FUN_00d58460 @ 0x00d58460 (SporeApp(V2).c:1504763) [vcall_this]
void FUN_00d58460(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar2 * 4);
      if (*(char *)((int)piVar1 + 0x137) == '\0') {
        (**(code **)(*piVar1 + 200))((void *)(piVar1), 1);
      }
      else {
        uVar2 = uVar2 + 1;
      }
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  return;
}

// FUN_00d584b0 @ 0x00d584b0 (SporeApp(V2).c:1504788) [vcall_this]
undefined4 * FUN_00d584b0(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0147b9b4;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147b9a4;
  *(undefined4 *)((int)this + 0x10) = 0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(undefined4 **)((int)this + 0x10) = param_1;
  }
  *(undefined1 *)((int)this + 0x14) = 0;
  return this;
}

// FUN_00d58510 @ 0x00d58510 (SporeApp(V2).c:1504808) [frame, vcall_this]
float * FUN_00d58510(float *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float *pfVar2;
  void *this;
  float *pfVar3;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (0.0 < *param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) {
    pfVar1 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_4 = param_3[2] - pfVar1[2];
    fStack_c = *param_3 - *pfVar1;
    fStack_8 = param_3[1] - pfVar1[1];
    if (0.0 < fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) {
      pfVar1 = &fStack_c;
      pfVar2 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
      pfVar3 = param_1;
      this = (void *)FUN_00b3d350();
      FUN_00b7f250(this,pfVar3,pfVar2,pfVar1);
      return param_1;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_2 + 0x30))((void *)(param_2));
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d58610 @ 0x00d58610 (SporeApp(V2).c:1504843) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d58610_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      for (; piVar2 != param_1; piVar2 = piVar2 + -1) {
        if (piVar2[-1] == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(piVar2[-1] + 0xc0);
        }
        if (piVar1 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = piVar1 + 0x30;
        }
        bVar4 = FUN_00ac0730(&stack0x0000000c,piVar5,piVar6);
        if (!bVar4) break;
        piVar6 = (int *)piVar2[-1];
        piVar5 = (int *)*piVar2;
        if (piVar6 != piVar5) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *piVar2 = (int)piVar6;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
      }
      piVar6 = (int *)*piVar2;
      if (piVar1 != piVar6) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar2 = (int)piVar1;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00d58700 @ 0x00d58700 (SporeApp(V2).c:1504908) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d58700_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    piVar5 = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    while( true ) {
      if (piVar5[-1] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(piVar5[-1] + 0xc0);
      }
      if (piVar1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = piVar1 + 0x30;
      }
      bVar2 = FUN_00ac0730(&stack0x0000000c,piVar3,piVar4);
      if (!bVar2) break;
      piVar4 = (int *)piVar5[-1];
      piVar3 = (int *)*piVar5;
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar5 = (int)piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar5 = piVar5 + -1;
    }
    piVar4 = (int *)*piVar5;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00d587e0 @ 0x00d587e0 (SporeApp(V2).c:1504970) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d587e0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  
  while (iVar2 = param_3, param_2 < iVar2) {
    param_3 = iVar2 + -1 >> 1;
    if (param_4 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_4 + 0x30;
    }
    iVar1 = *(int *)(param_1 + param_3 * 4);
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0xc0);
    }
    bVar3 = FUN_00ac0730(&stack0x00000014,piVar4,piVar5);
    if (!bVar3) break;
    piVar5 = *(int **)(param_1 + param_3 * 4);
    piVar4 = *(int **)(param_1 + iVar2 * 4);
    if (piVar5 != piVar4) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(param_1 + iVar2 * 4) = piVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  piVar5 = *(int **)(param_1 + iVar2 * 4);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar2 * 4) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d5889d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00d58a80 @ 0x00d58a80 (SporeApp(V2).c:1505112) [vcall_this]
void FUN_00d58a80(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = (int *)(param_1 + 0x184);
  iVar3 = 1;
  do {
    piVar1 = (int *)piVar2[-4];
    piVar4 = piVar2 + -5;
    piVar2 = piVar2 + -5;
    for (piVar4 = (int *)*piVar4; piVar4 < piVar1; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    iVar5 = *piVar2;
    if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
      FUN_00f47380(iVar5);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1 + 0x15c;
  iVar5 = 1;
  do {
    iVar3 = iVar3 + -100;
    FUN_00afbad0(iVar3);
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  FUN_00afbad0(param_1 + 0x30);
  FUN_00b638b0((undefined4 *)(param_1 + 0x10));
  return;
}

// FUN_00d59170 @ 0x00d59170 (SporeApp(V2).c:1505454)
int FUN_00d59170(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc);
  iVar2 = iVar6 >> 0x1f;
  iVar6 = iVar6 / 0x1c + iVar2;
  uVar5 = 0;
  if (iVar6 != iVar2) {
    piVar4 = (int *)(*(int *)((int)this + 0xbbc) + 8);
    do {
      if (((((char)piVar4[-1] == '\x01') && (piVar4 != (int *)0x0)) &&
          (piVar3 = (int *)*piVar4, piVar3 != (int *)piVar4[1])) &&
         (piVar1 = (int *)piVar4[1], piVar3 != piVar1)) {
        do {
          if (*piVar3 == param_1) break;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar1);
        if (piVar3 != piVar1) {
          return param_1;
        }
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 7;
    } while (uVar5 < (uint)(iVar6 - iVar2));
  }
  return 0;
}

// FUN_00d59200 @ 0x00d59200 (SporeApp(V2).c:1505491) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d59200_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar3 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  uVar5 = 0;
  if (uVar3 != 0) {
    piVar1 = *(int **)((int)this + 4);
    piVar4 = piVar1;
    while (param_1 != *piVar4) {
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
      if (uVar3 <= uVar5) {
        return;
      }
    }
    piVar4 = *(int **)(*(int *)((int)this + 8) + -4);
    piVar2 = (int *)piVar1[uVar5];
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      piVar1[uVar5] = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 4))();
    }
  }
  return;
}

// FUN_00d59280 @ 0x00d59280 (SporeApp(V2).c:1505533)
int * FUN_00d59280(void *this, int param_1, int param_2)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 4);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0xc;
  return this;
}

// FUN_00d59410 @ 0x00d59410 (SporeApp(V2).c:1505631)
undefined4 * FUN_00d59410(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
  }
  FUN_00951740(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00d59470 @ 0x00d59470 (SporeApp(V2).c:1505648) [vcall_this]
void FUN_00d59470(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00d592e0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d5950e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d59520 @ 0x00d59520 (SporeApp(V2).c:1505687) [vcall_this]
void FUN_00d59520(void *this, float *param_1)
{
  float fVar1;
  float *pfVar2;
  
  if (*(int *)((int)this + 0xaf0) != 0) {
    pfVar2 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0xaf0) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0xaf0) + 0x120));
    fVar1 = SQRT((pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
                 (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]) +
                 (*pfVar2 - *param_1) * (*pfVar2 - *param_1));
    if (fVar1 < 200.0) {
      FUN_00d590b0(this,0,param_1,fVar1);
      return;
    }
  }
  return;
}

// FUN_00d59580 @ 0x00d59580 (SporeApp(V2).c:1505708) [ci_lift, unknown_ret]
undefined4 FUN_00d59580_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147b9e4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d595a0 @ 0x00d595a0 (SporeApp(V2).c:1505720)
undefined4 * FUN_00d595a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147b9e4;
  FUN_00ae6970((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d595d0 @ 0x00d595d0 (SporeApp(V2).c:1505733) [vcall_this]
void FUN_00d595d0(uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    piVar1 = *(int **)(param_1 + 0xc);
    for (piVar3 = *(int **)(param_1 + 8); piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00d59630 @ 0x00d59630 (SporeApp(V2).c:1505757)
undefined4 * FUN_00d59630(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 6) = *(undefined1 *)((int)param_1 + 6);
  FUN_00b93c60((int *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  FUN_00829110((int *)&param_1,(int *)puVar1[2],(int *)puVar1[3],*(int *)((int)this + 8));
  *(undefined4 **)((int)this + 0xc) = param_1;
  return this;
}

// FUN_00d596a0 @ 0x00d596a0 (SporeApp(V2).c:1505775)
int * FUN_00d596a0(void *this, int param_1, undefined4 *param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00d59280(this,param_1,param_3);
  puVar1 = *(undefined4 **)this;
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
    }
    puVar1 = puVar1 + 3;
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0xc;
  return this;
}

// FUN_00d596f0 @ 0x00d596f0 (SporeApp(V2).c:1505797)
int FUN_00d596f0(int param_1, undefined1 *param_2, undefined1 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
  }
  FUN_00c266c0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00d59750 @ 0x00d59750 (SporeApp(V2).c:1505814)
undefined4 * FUN_00d59750(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00d59280(this,(param_1[1] - *param_1) / 0xc,(int)(param_1 + 3));
  FUN_00951740(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00d597b0 @ 0x00d597b0 (SporeApp(V2).c:1505828) [vcall_this]
void FUN_00d597b0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00d592e0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00d59820 @ 0x00d59820 (SporeApp(V2).c:1505859)
void FUN_00d59820(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00d59470(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00d59890 @ 0x00d59890 (SporeApp(V2).c:1505874)
void * FUN_00d59890(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00d59630(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d598d0 @ 0x00d598d0 (SporeApp(V2).c:1505892) [vcall_this]
int FUN_00d598d0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    do {
      piVar1 = *(int **)(param_1 + 0xc);
      for (piVar3 = *(int **)(param_1 + 8); piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = *(int *)(param_1 + 8);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 0x1c;
      param_3 = param_3 + 0x1c;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00d59940 @ 0x00d59940 (SporeApp(V2).c:1505921)
int FUN_00d59940(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b63890((undefined4 *)(param_1 + 0x10));
  FUN_00afba10((undefined4 *)(param_1 + 0x30));
  puVar2 = (undefined4 *)(param_1 + 0x94);
  iVar1 = 1;
  do {
    FUN_00afba10(puVar2);
    puVar2 = puVar2 + 0x19;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return param_1;
}

// FUN_00d599a0 @ 0x00d599a0 (SporeApp(V2).c:1505947) [frame, regvars, vcall_this]
undefined4 FUN_00d599a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 extraout_ST0;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xaf0) + 0x68))((void *)(*(int *)((int)this + 0xaf0)));
  FUN_00b93c60(&piStack_14,piVar5[1] - *piVar5 >> 2);
  piVar4 = piStack_14;
  FUN_00bdaa40((int *)&piStack_18,(int *)*piVar5,(int *)piVar5[1],(int)piStack_14);
  piVar9 = piStack_18;
  iVar8 = (int)piStack_18 - (int)piStack_14 >> 2;
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  piStack_14 = (int *)ghidra_f2p(*pfVar6);
  fStack_10 = pfVar6[1];
  fStack_c = pfVar6[2];
  iVar7 = 0;
  piVar5 = piVar4;
  if (0 < iVar8) {
    do {
      piVar9 = (int *)piVar4[iVar7];
      pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      fVar1 = *pfVar6 - ghidra_p2f((void *)(piStack_14));
      fVar2 = pfVar6[1] - fStack_10;
      fVar3 = pfVar6[2] - fStack_c;
      pfVar6 = (float *)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
      if ((float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) < extraout_ST0) {
        for (; piVar5 < piStack_18; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            pfVar6 = (float *)(**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
          }
        }
        if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
          pfVar6 = (float *)FUN_00f47380((int)piVar4);
        }
        return (uint)pfVar6 & 0xffffff00;
      }
      iVar7 = iVar7 + 1;
      piVar9 = piStack_18;
    } while (iVar7 < iVar8);
  }
  for (; piVar5 < piVar9; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      pfVar6 = (float *)(**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
    }
  }
  if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
    pfVar6 = (float *)FUN_00f47380((int)piVar4);
  }
  return CONCAT31((int3)((uint)pfVar6 >> 8),1);
}
#undef piStack_18
#undef piStack_14
#undef fStack_10
#undef fStack_c

// FUN_00d59b00 @ 0x00d59b00 (SporeApp(V2).c:1506013) [ci_lift, frame, regvars, stackref, vcall_this]
float10 FUN_00d59b00_ghidra(int *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffffbc;
  int *piVar1;
  float *pfVar2;
  int **ppiVar3;
  int **ppiVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar1 = param_1;
  FUN_00d58510(&local_20,param_1,param_2);
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_3c);
  pfVar2 = (float *)FUN_0059aed0(&fStack_34,(float *)&DAT_0169ec80,&fStack_24);
  param_1 = (int *)ghidra_f2p((fStack_38 * pfVar2[2] + local_3c * pfVar2[1] + fStack_40 * *pfVar2));
  ppiVar3 = &param_1;
  if (1.0 <= ghidra_p2f((void *)(param_1))) {
    ppiVar3 = (int **)register0x00000010;
  }
  if (ghidra_p2f((void *)(*ppiVar3)) <= -1.0) {
    ppiVar3 = (int **)&stack0xffffffbc;
  }
  param_1 = (int *)0x0;
  ppiVar4 = (int **)register0x00000010;
  if (ghidra_p2f((void *)(*ppiVar3)) <= 0.0) {
    ppiVar4 = &param_1;
  }
  param_1 = (int *)ghidra_f2p((ghidra_p2f((void *)(*ppiVar4)) * param_3));
  fVar6 = (float10)ghidra_CIacos();
  param_3 = (float)fVar6;
  if ((ABS((float)fVar6) == 0.0) || (((int)(float)fVar6 - 0x800000U & 0x7f800000) < 0x7f000000)) {
    if (param_3 <= 0.0) {
      fVar7 = 1.0;
    }
    else {
      fVar7 = (ghidra_p2f((void *)(param_2)) * param_4) / param_3;
      param_3 = 1.0;
      pfVar2 = (float *)register0x00000010;
      if (1.0 <= fVar7) {
        pfVar2 = &param_3;
      }
      fVar7 = *pfVar2;
    }
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    pfVar2 = FUN_005b2500(afStack_14,pfVar2,&fStack_24,fVar7);
    fStack_34 = *pfVar2;
    fStack_30 = pfVar2[1];
    fStack_2c = pfVar2[2];
    fStack_28 = pfVar2[3];
    fStack_24 = fStack_34;
    local_20 = fStack_30;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    uVar5 = FUN_00b3d550((uint *)&fStack_24);
    if ((char)uVar5 != '\0') {
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_24);
    }
  }
  return (float10)ghidra_p2f((void *)(param_1));
}
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14

// FUN_00d59d00 @ 0x00d59d00 (SporeApp(V2).c:1506089) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00d59d00_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  while( true ) {
    while( true ) {
      if (param_3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_3 + 0x30;
      }
      if (*param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(*param_1 + 0xc0);
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
      if (!bVar1) break;
      param_1 = param_1 + 1;
    }
    do {
      piVar3 = param_2 + -1;
      param_2 = param_2 + -1;
      if (*piVar3 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*piVar3 + 0xc0);
      }
      if (param_3 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = param_3 + 0x30;
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
    } while (bVar1);
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00d59f00 @ 0x00d59f00 (SporeApp(V2).c:1506207)
void FUN_00d59f00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00d59faa;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Simulator",0);
LAB_00d59faa: ;
  puVar4 = FUN_004554f0(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  puVar4 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00d5a010 @ 0x00d5a010 (SporeApp(V2).c:1506267)
int * FUN_00d5a010(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_00d59410(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00951740(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_00d5a140 @ 0x00d5a140 (SporeApp(V2).c:1506312)
void FUN_00d5a140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00d5a1ea;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00d5a1ea: ;
  puVar4 = (undefined4 *)FUN_00d577b0(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = FUN_00d577b0(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00d5aae0 @ 0x00d5aae0 (SporeApp(V2).c:1506374) [vcall_this]
int FUN_00d5aae0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  
  piVar5 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar5 != piVar1) {
    do {
      if (*piVar5 == *param_2) break;
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar1);
  }
  local_8 = piVar5;
  if (piVar5 != piVar1) {
    do {
      piVar2 = (int *)*piVar5;
      piVar4 = local_8;
      if (piVar2 != (int *)*param_2) {
        piVar3 = (int *)*local_8;
        piVar4 = local_8 + 1;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *local_8 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      local_8 = piVar4;
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar1);
    if (local_8 != piVar1) {
      FUN_00e25bd0(param_1,local_8,piVar1);
      return (int)piVar1 - (int)local_8 >> 2;
    }
  }
  return 0;
}

// FUN_00d5acc0 @ 0x00d5acc0 (SporeApp(V2).c:1506460) [frame]
void FUN_00d5acc0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((int *)((int)this + 0xc) == param_1 + 3) {
    iVar1 = *(int *)this;
    *(int *)this = *param_1;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  FUN_00d59750(local_18,this);
  FUN_00d5a010(this,param_1);
  FUN_00d5a010(param_1,local_18);
  if ((local_18[0] != 0) && (local_18[0] != local_8)) {
    FUN_00f47380(local_18[0]);
  }
  return;
}
#undef local_18
#undef local_8

// FUN_00d5ad40 @ 0x00d5ad40 (SporeApp(V2).c:1506490)
int FUN_00d5ad40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_00d5a140(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_00d5adb0 @ 0x00d5adb0 (SporeApp(V2).c:1506516)
void * FUN_00d5adb0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00c278e0(param_3,param_1);
    }
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d5b9f0 @ 0x00d5b9f0 (SporeApp(V2).c:1507054) [ci_lift, frame, regvars, vcall_this]
void FUN_00d5b9f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  int iVar7;
  undefined1 *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define auStack_24 GHIDRA_FARR(undefined1, [8], 0x24)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  FUN_004b5ad0(&local_14,(undefined4 *)0x0,(undefined4 *)(param_1 + 0x20));
  iVar2 = FUN_00bd7f40(*(int *)(param_1 + 0xaf0));
  local_30 = (*(int *)(iVar2 + 0x54) - *(int *)(iVar2 + 0x50)) / 0x18;
  if (0 < local_30) {
    iVar7 = 0;
    puVar5 = local_10;
    do {
      pcVar3 = (char *)(*(int *)(iVar2 + 0x50) + iVar7);
      puVar6 = puVar5;
      if (*pcVar3 == '\0') {
        if (puVar5 < local_c) {
          local_10 = puVar5 + 3;
          puVar6 = local_10;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *(undefined4 *)(pcVar3 + 0xc);
            puVar5[1] = *(undefined4 *)(pcVar3 + 0x10);
            puVar5[2] = *(undefined4 *)(pcVar3 + 0x14);
          }
        }
        else {
          FUN_004b5ad0(&local_14,puVar5,(undefined4 *)(pcVar3 + 0xc));
          puVar6 = local_10;
        }
      }
      iVar7 = iVar7 + 0x18;
      local_30 = local_30 + -1;
      puVar5 = puVar6;
    } while (local_30 != 0);
  }
  piVar1 = *(int **)(param_1 + 0xaf0);
  (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  uVar4 = (**(code **)(piVar1[0x48] + 0x5c))((void *)(piVar1 + 0x48), auStack_2c,0);
  puVar8 = auStack_24;
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_00af9cf0((void *)(param_1 + 0xbd4),puVar5,puVar8,unaff_EBP,uVar4);
  FUN_00afec00((void *)(param_1 + 0xbd4),aiStack_1c,0x40800000);
  if ((aiStack_1c[0] != 0) && (*(int *)(aiStack_1c[0] + -4) != 0)) {
    FUN_00f47380(aiStack_1c[0]);
  }
  return;
}
#undef local_30
#undef auStack_2c
#undef auStack_24
#undef aiStack_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_00d5bb30 @ 0x00d5bb30 (SporeApp(V2).c:1507121)
void FUN_00d5bb30(int param_1)
{
  FUN_00e25bd0((void *)(param_1 + 4),*(int **)(param_1 + 4),*(int **)(param_1 + 8));
  return;
}

// FUN_00d5bb50 @ 0x00d5bb50 (SporeApp(V2).c:1507130) [ci_lift]
void FUN_00d5bb50_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00d5ab90(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00d58610(param_1,param_1 + 0x1c);
      FUN_00d58700(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00d58610(param_1,param_2);
  }
  return;
}

// FUN_00d5bc30 @ 0x00d5bc30 (SporeApp(V2).c:1507157) [frame]
void FUN_00d5bc30(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar1 = *(undefined4 **)this;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < param_1) {
    FUN_00d596a0(local_18,param_1,param_2,(int)this + 0xc);
    FUN_00d5acc0(this,local_18);
    if ((local_18[0] != 0) && (local_18[0] != local_8)) {
      FUN_00f47380(local_18[0]);
      return;
    }
  }
  else {
    if ((uint)(((int)*(undefined4 **)((int)this + 4) - (int)puVar1) / 0xc) < param_1) {
      FUN_00a177f0(puVar1,*(undefined4 **)((int)this + 4),param_2);
      FUN_006a4100(*(undefined4 **)((int)this + 4),
                   param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc,param_2);
      *(uint *)((int)this + 4) =
           *(int *)((int)this + 4) +
           (param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc;
      return;
    }
    FUN_00cca0e0(puVar1,param_1,param_2);
    FUN_009e0480(this,(undefined4 *)(*(int *)this + param_1 * 0xc),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_18
#undef local_8

// FUN_00d5bd50 @ 0x00d5bd50 (SporeApp(V2).c:1507191) [ci_lift, unknown_ret]
undefined4 FUN_00d5bd50_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00e23ee0(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00d5ad40(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d5bdb0 @ 0x00d5bdb0 (SporeApp(V2).c:1507214)
uint * FUN_00d5bdb0(void *this, uint *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined1 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x18;
    puVar1 = *(undefined1 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x18) < uVar3) {
      iVar6 = FUN_00d596f0(uVar3,puVar7,(undefined1 *)param_1[1]);
      FUN_00afa150(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x18;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar3 * 0x18;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x18;
    if (uVar4 < uVar3) {
      FUN_00afa430(puVar7,puVar7 + uVar4 * 0x18,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00c266c0((int *)&param_1,
                   (undefined1 *)
                   (*puVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18),
                   (undefined1 *)param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
      return this;
    }
    puVar7 = FUN_00afa430(puVar7,(undefined1 *)param_1[1],puVar1);
    FUN_00afa150((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x18;
  }
  return this;
}

// FUN_00d5bf00 @ 0x00d5bf00 (SporeApp(V2).c:1507262)
undefined4 * FUN_00d5bf00(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)((int)param_1 + 5);
    *(undefined1 *)((int)param_3 + 6) = *(undefined1 *)((int)param_1 + 6);
    FUN_01011cc0(param_3 + 2,param_1 + 2);
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d5bf50 @ 0x00d5bf50 (SporeApp(V2).c:1507282)
undefined4 * FUN_00d5bf50(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x1c;
    puVar2 = param_3 + -7;
    *puVar2 = *(undefined4 *)(param_2 + -0x1c);
    *(undefined1 *)(param_3 + -6) = *(undefined1 *)(param_2 + -0x18);
    *(undefined1 *)((int)param_3 + -0x17) = *(undefined1 *)(param_2 + -0x17);
    *(undefined1 *)((int)param_3 + -0x16) = *(undefined1 *)(param_2 + -0x16);
    FUN_01011cc0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00d5c620 @ 0x00d5c620 (SporeApp(V2).c:1507633) [frame, vcall_this]
void FUN_00d5c620(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  FUN_00b93c60(local_14,*(int *)((int)this + 0xa68) - *(int *)((int)this + 0xa64) >> 2);
  FUN_00829110((int *)&local_18,*(int **)((int)this + 0xa64),*(int **)((int)this + 0xa68),
               (int)local_14[0]);
  piVar2 = local_18;
  FUN_00d5bb50(local_14[0],local_18,*param_1,param_1[1],param_1[2]);
  iVar3 = (int)piVar2 - (int)local_14[0] >> 2;
  iVar4 = 0;
  piVar1 = local_14[0];
  if (0 < iVar3) {
    do {
      piVar2 = local_18;
      if (param_2 < 1) break;
      FUN_00bc97f0((void *)(*(int *)(local_14[0][iVar4] + 0xb4c) + 8),0x2000,0,0x3e800000,(int *)0x0
                  );
      iVar4 = iVar4 + 1;
      param_2 = param_2 + -1;
      piVar2 = local_18;
    } while (iVar4 < iVar3);
  }
  for (; piVar1 < piVar2; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00d5d430 @ 0x00d5d430 (SporeApp(V2).c:1508148) [frame]
uint * FUN_00d5d430(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_10 = *param_1;
    local_c = local_10;
    local_8 = local_10;
    local_4 = local_10;
    puVar2 = (uint *)FUN_00d5bd50(this,puVar2,&local_10);
  }
  return puVar2 + 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d5d4b0 @ 0x00d5d4b0 (SporeApp(V2).c:1508172)
undefined4 * FUN_00d5d4b0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  FUN_00b0ddd0((void *)((int)this + 0x3c),param_1 + 0xf);
  FUN_00d5bdb0((void *)((int)this + 0x50),param_1 + 0x14);
  return this;
}

// FUN_00d5d530 @ 0x00d5d530 (SporeApp(V2).c:1508197)
void * FUN_00d5d530(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00d5d4b0(param_3,param_1);
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d5d570 @ 0x00d5d570 (SporeApp(V2).c:1508213)
void * FUN_00d5d570(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x19;
    param_3 = (void *)((int)param_3 + -100);
    FUN_00d5d4b0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00d5e560 @ 0x00d5e560 (SporeApp(V2).c:1508890)
undefined4 * FUN_00d5e560(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00d5bf00(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00d595d0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00d5e5c0 @ 0x00d5e5c0 (SporeApp(V2).c:1508906)
void FUN_00d5e5c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00d59630(puVar1,puVar1 + -7);
    }
    FUN_00d5bf50((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -7),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
    FUN_01011cc0(param_1 + 2,param_2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00d5e696;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00d5e696: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00d59890(puVar1,param_1,local_8);
  FUN_00d598d0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00d59630(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00d59890(param_1,puVar1,(void *)((int)this_00 + 0x1c));
  FUN_00d598d0((int)param_1,(int)puVar1,(int)this_00 + 0x1c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x1c);
  return;
}

// FUN_00d5ed70 @ 0x00d5ed70 (SporeApp(V2).c:1509228) [frame]
void FUN_00d5ed70(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 7;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      return;
    }
  }
  else {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00d5e5c0(param_1,puVar1,local_1c);
    FUN_00ae6970(local_14);
  }
  return;
}
#undef local_1c
#undef local_14

// FUN_00d5edc0 @ 0x00d5edc0 (SporeApp(V2).c:1509257)
void * FUN_00d5edc0(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00d5d530(param_2,*(undefined4 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 100)) {
    FUN_00afbad0((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x51eb851f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 100;
  return param_1;
}

// FUN_00d5ee20 @ 0x00d5ee20 (SporeApp(V2).c:1509276)
void FUN_00d5ee20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x19;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00c278e0(puVar1,puVar1 + -0x19);
    }
    FUN_00d5d570(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -100),
                 *(void **)((int)this + 4));
    FUN_00d5d4b0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 100;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 100;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00d5eed2;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 100,"Simulator",0);
LAB_00d5eed2: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00d5adb0(puVar1,param_1,local_8);
  FUN_00d57770((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00c278e0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00d5adb0(param_1,puVar1,(void *)((int)this_00 + 100));
  FUN_00d57770((int)param_1,(int)puVar1,(int)this_00 + 100);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 100 + (int)local_8);
  return;
}

// FUN_00d5ef60 @ 0x00d5ef60 (SporeApp(V2).c:1509334)
undefined4 * FUN_00d5ef60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d5ea70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d61b20 @ 0x00d61b20 (SporeApp(V2).c:1511017) [vcall_this]
void FUN_00d61b20(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00c14750(param_1,'\0');
  return;
}

// FUN_00d61ce0 @ 0x00d61ce0 (SporeApp(V2).c:1511027) [ci_lift, unknown_ret]
undefined4 FUN_00d61ce0_ghidra(int *param_1, int *param_2, int *param_3, int *param_4)
{
  if (param_2 != param_3) {
    do {
      if (param_2[2] == *param_4) break;
      param_2 = (int *)*param_2;
    } while (param_2 != param_3);
  }
  *param_1 = (int)param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d61e40 @ 0x00d61e40 (SporeApp(V2).c:1511072) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d61e40_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  float unaff_retaddr;
  float *pfVar7;
  float fVar8;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [4], 0x1c)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar4 = FUN_00c04590((int)param_1);
  iVar4 = *(int *)(iVar4 + 0x164);
  (**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  FUN_00c04590((int)param_1);
  (**(code **)(*(int *)(iVar4 + 0xc0) + 0x74))((void *)(iVar4 + 0xc0));
  pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x5c))((void *)(iVar4 + 0xc0), auStack_c);
  fVar8 = *pfVar5;
  fVar1 = pfVar5[2];
  fVar3 = 1.0 / SQRT(fVar8 * fVar8 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
  fVar2 = pfVar5[1];
  pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  fStack_34 = *pfVar5 - fVar8 * fVar3 * fStack_44;
  fStack_30 = pfVar5[1] - fVar2 * fVar3 * fStack_44;
  fStack_2c = pfVar5[2] - fVar1 * fVar3 * fStack_44;
  pfVar5 = &fStack_34;
  pfVar7 = afStack_28;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar6,pfVar7,pfVar5);
  pfVar5 = afStack_28;
  pfVar7 = afStack_1c;
  fVar8 = 0.0;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b81780(pvVar6,pfVar7,pfVar5,fVar8,unaff_retaddr);
  iVar4 = FUN_00c0ee70(iVar4);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 0x5a8;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar4,1,0);
  FUN_00c1c1d0(param_1,2,afStack_28,0x3f800000,0x40000000);
  *param_2 = 0;
  param_2[1] = 0;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef fStack_44
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef afStack_1c
#undef auStack_c

// FUN_00d62d90 @ 0x00d62d90 (SporeApp(V2).c:1511318) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d62d90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 *in_stack_00000018;
  char cVar8;
  char cVar9;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  piVar1 = (int *)((int)param_1 + 0xc0);
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  fStack_20 = pfVar4[1] - pfVar3[1];
  fStack_24 = *pfVar4 - *pfVar3;
  fStack_1c = pfVar4[2] - pfVar3[2];
  fStack_28 = 1.0 / SQRT(fStack_1c * fStack_1c + fStack_24 * fStack_24 + fStack_20 * fStack_20 +
                         1e-08);
  fStack_30 = fStack_28 * fStack_24;
  fStack_2c = fStack_28 * fStack_20;
  fStack_28 = fStack_28 * fStack_1c;
  fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fStack_1c = (float)(fVar7 + fVar7 + (float10)0.5);
  fStack_24 = fStack_30 * fStack_1c;
  fStack_20 = fStack_2c * fStack_1c;
  fStack_1c = fStack_28 * fStack_1c;
  pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  fStack_18 = *pfVar3 - fStack_24;
  fStack_14 = pfVar3[1] - fStack_20;
  fStack_10 = pfVar3[2] - fStack_1c;
  pfVar3 = &fStack_18;
  pfVar4 = afStack_c;
  pvVar5 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar5,pfVar4,pfVar3);
  FUN_00c1c5c0(param_1,2,afStack_c,&fStack_30,0x3f800000,0x40000000);
  iVar2 = FUN_00c41ec0((int)piVar1);
  *(uint *)(iVar2 + 0x70) = *(uint *)(iVar2 + 0x70) | 2;
  FUN_00c0b370(param_1,0x341b7b33);
  cVar9 = '\x01';
  cVar8 = '\0';
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  in_stack_00000018[2] = 0xffffffff;
  in_stack_00000018[4] = 0;
  in_stack_00000018[3] = 0;
  in_stack_00000018[5] = 0;
  *(undefined1 *)(in_stack_00000018 + 6) = 0;
  pvVar5 = (void *)FUN_0067cac0();
  uVar6 = FUN_0067c350(pvVar5,cVar8,cVar9);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d63c90 @ 0x00d63c90 (SporeApp(V2).c:1511759) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d63c90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 *in_stack_00000018;
  float fVar8;
  float fVar9;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
  }
  iVar2 = FUN_00c04590((int)param_1);
  iVar2 = *(int *)(iVar2 + 0x164);
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  in_stack_00000018[2] = 0;
  piVar1 = (int *)(iVar2 + 0xc0);
  fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fVar9 = (float)(fVar7 + (float10)3.0);
  fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fVar8 = (float)fVar7;
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfVar5 = &fStack_24;
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b81780(pvVar4,pfVar5,pfVar3,fVar8,fVar9);
  pfVar5 = &fStack_3c;
  fStack_3c = fStack_24;
  pfVar3 = &fStack_24;
  fVar9 = 20.0;
  fStack_38 = fStack_20;
  fStack_34 = fStack_1c;
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b8bb70(pvVar4,pfVar3,fVar9,pfVar5);
  pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_28 = fStack_34 - pfVar5[2];
  fStack_2c = fStack_38 - pfVar5[1];
  fStack_30 = fStack_3c - *pfVar5;
  fVar9 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
  fStack_30 = fVar9 * fStack_30;
  fStack_2c = fStack_2c * fVar9;
  fStack_28 = fStack_28 * fVar9;
  fVar7 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar9 = (float)fVar7;
  pfVar5 = &fStack_18;
  pfVar3 = afStack_c;
  fStack_18 = fStack_30 * fVar9 + fStack_3c;
  fStack_14 = fStack_2c * fVar9 + fStack_38;
  fStack_10 = fStack_28 * fVar9 + fStack_34;
  pvVar4 = (void *)FUN_00b3d350();
  pfVar5 = (float *)FUN_00b815a0(pvVar4,pfVar3,pfVar5);
  fStack_3c = *pfVar5;
  fStack_38 = pfVar5[1];
  fStack_34 = pfVar5[2];
  FUN_00c1c1d0(param_1,2,&fStack_3c,0x3f800000,0x40000000);
  uVar6 = FUN_00c14750(param_1,'\0');
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d65150 @ 0x00d65150 (SporeApp(V2).c:1511959) [ci_lift, frame, regvars, vcall_this]
void FUN_00d65150_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c0ba10((int)param_1);
  local_60 = DAT_0169ec8c;
  local_5c = DAT_0169ec90;
  local_58 = DAT_0169ec94;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x10);
  FUN_00c0b370(param_1,0xffffffff);
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// remove_9620c0 @ 0x00d65250 (SporeApp(V2).c:1512012) [ci_lift, vcall_unknown_this]
void remove_9620c0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  while (piVar1 != this) {
    piVar2 = piVar1 + 2;
    piVar1 = (int *)*piVar1;
    if (*piVar2 == *param_1) {
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      if ((int *)piVar2[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[2] + 4))();
      }
      *piVar2 = *(int *)((int)this + 0x18);
      *(int **)((int)this + 0x18) = piVar2;
    }
  }
  return;
}

// FUN_00d652a0 @ 0x00d652a0 (SporeApp(V2).c:1512038) [vcall_this]
undefined4 * FUN_00d652a0(void *this, int *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  do {
    if (*(int *)((int)this + 0x18) != 0) {
      puVar3 = *(undefined4 **)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = *puVar3;
      goto LAB_00d652bb;
    }
    uVar2 = FUN_00926650((void *)((int)this + 8),(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  puVar3 = (undefined4 *)0x0;
LAB_00d652bb: ;
  if (puVar3 + 2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    puVar3[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  return puVar3;
}

// SP_BABY_FOLLOW_Activate @ 0x00d652f0 (SporeApp(V2).c:1512067) [ci_lift, vcall_this]
void FUN_00d652f0_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  ppiVar3 = &param_1;
  iVar2 = FUN_00c04590((int)piVar1);
  remove_9620c0((void *)(iVar2 + 0x168),(int *)ppiVar3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d6532a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d65500 @ 0x00d65500 (SporeApp(V2).c:1512167) [frame]
void FUN_00d65500(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  uint uVar1;
  int *piVar2;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  piVar2 = local_18;
  local_18[0] = 0;
  local_18[1] = 0;
  uVar1 = 0xd3353637;
  local_18[2] = param_1;
  this = (void *)FUN_00d38840();
  FUN_00d39360(this,uVar1,piVar2);
  return;
}
#undef local_18

// FUN_00d65530 @ 0x00d65530 (SporeApp(V2).c:1512187)
float10 FUN_00d65530(double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  int iVar1;
  
  iVar1 = FUN_00a68fb0(&DAT_01601760,DAT_01582ec8);
  param_1 = (float)(DAT_01582ec4 + iVar1) * 0.001 + param_1;
  if (param_2 != '\0') {
    param_1 = param_1 * 2.0;
  }
  return (float10)param_1;
}

// FUN_00d65580 @ 0x00d65580 (SporeApp(V2).c:1512202) [vcall_this]
float * FUN_00d65580(float *param_1, int param_2, float *param_3)
{
  void *this;
  float *pfVar1;
  float *pfVar2;
  
  pfVar2 = param_1;
  this = (void *)FUN_00b3d350();
  FUN_00b815a0(this,pfVar2,param_3);
  if (*(char *)(param_2 + 0xf90) != '\0') {
    pfVar2 = param_1;
    pfVar1 = (float *)(**(code **)(*(int *)(param_2 + 0xc0) + 0x2c))((void *)(param_2 + 0xc0));
    FUN_00d99e20(pfVar1,pfVar2);
  }
  return param_1;
}

// FUN_00d655d0 @ 0x00d655d0 (SporeApp(V2).c:1512222) [vcall_this]
int * FUN_00d655d0(int *param_1, double param_2_, double param_3_, undefined4 param_4)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint *puVar1;
  undefined4 *puVar2;
  char cVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  float fVar10;
  int *piStack_c;
  
  if (param_2 != 0.0) {
    cVar3 = (**(code **)(*(int *)((int)param_2 + 0xc0) + 0x58))((void *)((int)param_2 + 0xc0));
    if (cVar3 != '\0') {
      pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      pfVar5 = (float *)(**(code **)(*(int *)((int)param_2 + 0xc0) + 0x2c))((void *)((int)param_2 + 0xc0));
      puVar1 = (uint *)((int)param_2 + 0xb58);
      param_2 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
      if ((*puVar1 >> 9 & 1) != 0) {
        piStack_c = (int *)0x0;
        iVar6 = FUN_00b3d300();
        puVar7 = (undefined4 *)FUN_00b1f9c0(iVar6);
        puVar2 = (undefined4 *)puVar7[1];
        for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar2; puVar7 = puVar7 + 1) {
          piVar8 = BuildingTarget((int *)*puVar7);
          if (piVar8 != (int *)0x0) {
            pfVar5 = (float *)(**(code **)(piVar8[0x30] + 0x2c))((void *)(piVar8 + 0x30));
            fVar10 = (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                     (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                     (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
            if (fVar10 < param_2) {
              uVar9 = FUN_00c0d560(param_1,(int)piVar8,param_3,SQRT(fVar10));
              if (((char)uVar9 != '\0') ||
                 (cVar3 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar8,param_4,SQRT(fVar10)), cVar3 != '\0'
                 )) {
                param_2 = fVar10;
                piStack_c = piVar8;
              }
            }
          }
        }
        return piStack_c;
      }
      iVar6 = FUN_00b3d300();
      piVar8 = (int *)FUN_00b1fdb0(iVar6);
      piVar8 = BuildingTarget(piVar8);
      if (piVar8 != (int *)0x0) {
        pfVar5 = (float *)(**(code **)(piVar8[0x30] + 0x2c))((void *)(piVar8 + 0x30));
        fVar10 = (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                 (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                 (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
        if (fVar10 < param_2) {
          fVar10 = SQRT(fVar10);
          uVar9 = FUN_00c0d560(param_1,(int)piVar8,param_3,fVar10);
          if (((char)uVar9 != '\0') ||
             (cVar3 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar8,param_4,fVar10), cVar3 != '\0')) {
            return piVar8;
          }
        }
      }
    }
  }
  return (int *)0x0;
}

// BehaviorTypeQuery_IsType @ 0x00d65850 (SporeApp(V2).c:1512295)
bool BehaviorTypeQuery_IsType(int param_1)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 0xb4c) + 0x600);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = *(int *)(iVar1 + 8) == 0x60995fc;
  }
  return bVar2;
}

// FUN_00d65870 @ 0x00d65870 (SporeApp(V2).c:1512311) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01582e94
#define DAT_01582e94 (*(undefined4 *)GIMG(0x1582e94))
undefined4 FUN_00d65870_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d659c0();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  void *extraout_EAX;
  void *pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  float10 fVar13;
  int unaff_retaddr;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar5 = *(int **)((int)param_1 + 0x20);
  pvVar10 = param_1;
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    piVar12 = (int *)((int)param_1 + 0xc0);
    pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fVar15 = *pfVar8;
    fVar14 = *pfVar7;
    fVar1 = pfVar8[1];
    fVar2 = pfVar7[1];
    fVar3 = pfVar8[2];
    fVar4 = pfVar7[2];
    if (piVar6 != (int *)0x0) {
      uVar9 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      if (((char)uVar9 != '\0') || (*(char *)((int)piVar5 + 0x75) == '\0')) goto LAB_00d659c0;
    }
    fVar13 = FUN_00d38a30(5,(int)param_1);
    pvVar10 = extraout_EAX;
    if ((fVar13 < (float10)*(float *)(unaff_retaddr + 0x1c)) &&
       (DAT_01582e94 * DAT_01582e94 <
        (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar15 - fVar14) * (fVar15 - fVar14) +
        (fVar1 - fVar2) * (fVar1 - fVar2))) {
      uVar16 = 0x40000000;
      uVar9 = 0x3f800000;
      fVar13 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
      fVar15 = (float)(fVar13 + (float10)2.0);
      fVar13 = (float10)(**(code **)(*piVar12 + 0x74))((void *)(piVar12));
      fVar14 = (float)fVar13;
      pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      pfVar7 = afStack_10;
      pvVar10 = (void *)FUN_00b3d350();
      puVar11 = (undefined4 *)FUN_00b81780(pvVar10,pfVar7,pfVar8,fVar14,fVar15);
      FUN_00c1c1d0(param_1,2,puVar11,uVar9,uVar16);
      uVar9 = (**(code **)(*piVar12 + 0xf8))((void *)(piVar12));
      if ((char)uVar9 == '\0') {
        uVar9 = FUN_00c14750(param_1,'\0');
      }
LAB_00d659c0: ;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
  }
  return (uint)pvVar10 & 0xffffff00;
}
#undef afStack_10
#undef DAT_01582e94
#define DAT_01582e94 (*(float *)GIMG(0x1582e94))

// FUN_00d659e0 @ 0x00d659e0 (SporeApp(V2).c:1512381) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00d659e0_ghidra(void *param_1, int *param_2, uint param_3_, int *param_4, int *param_5)
{
  byte param_3 = (byte)param_3_;
  extern uint LAB_00d65c16();
  extern uint LAB_00d65c37();
  bool bVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  undefined3 extraout_var;
  uint *puVar5;
  uint *puVar6;
  undefined3 extraout_var_00;
  uint uVar7;
  undefined4 uVar8;
  
  if (param_4 == (int *)0x0) {
LAB_00d65c37: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_EAX = (**(code **)(*param_4 + 8))((void *)(param_4));
  if (*(char *)(in_EAX + 0x75) == '\0') goto LAB_00d65c37;
  piVar3 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4));
  in_EAX = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if ((char)in_EAX != '\0') goto LAB_00d65c37;
  iVar4 = FUN_008e7f80((int)param_4);
  if (iVar4 == 2) {
    bVar1 = FUN_00c0b780((int)param_2);
    puVar5 = (uint *)CONCAT31(extraout_var,bVar1);
    if ((bVar1) && (puVar5 = (uint *)0x0, param_5 != (int *)0x0)) {
      puVar5 = FUN_00bc97f0((void *)(param_2[0x2d3] + 8),0x40000,0,0x40a00000,param_5);
    }
    return CONCAT31((int3)((uint)puVar5 >> 8),1);
  }
  iVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
  if (iVar4 != -1) {
    puVar6 = (uint *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
    puVar5 = (uint *)(**(code **)(*param_4 + 0x10))((void *)(param_4));
    if (puVar6 == puVar5) goto LAB_00d65ae4;
  }
  if (param_5 != (int *)0x0) {
    if (((uint)param_2[0x2d6] >> 8 & 1) == 0) {
      bVar1 = FUN_00c0b8a0(param_2,param_5);
      if (bVar1) {
        bVar1 = BehaviorTypeQuery_IsType((int)param_1);
        puVar5 = (uint *)CONCAT31(extraout_var_00,bVar1);
        if (!bVar1) goto LAB_00d65ae4;
      }
    }
    cVar2 = FUN_00c0c130((int)param_5);
    if (cVar2 != '\0') {
      puVar5 = FUN_00bc97f0((void *)(param_2[0x2d3] + 8),0x1000000,0,0x41200000,param_5);
      goto LAB_00d65ae4;
    }
  }
  if (*(uint *)((int)param_1 + 0x34) != 0) {
    puVar5 = (uint *)thunk_FUN_00c0e2c0(param_2,*(uint *)((int)param_1 + 0x34));
    if ((char)puVar5 != '\0') goto LAB_00d65ae4;
  }
  if ((param_3 & 2) != 0) {
    puVar5 = (uint *)FUN_00d65870(param_1);
    if ((char)puVar5 != '\0') goto LAB_00d65ae4;
  }
  if (((uint)param_2[0x2d6] >> 8 & 1) != 0) {
    puVar5 = (uint *)FUN_00d7d160((int)param_2);
    if ((char)puVar5 == '\0') goto LAB_00d65ae4;
  }
  if (param_5 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0xc0))((void *)(param_2), param_5,*(undefined4 *)((int)param_1 + 0x54),0);
    if (cVar2 == '\0') {
      uVar7 = FUN_00c0d560(param_2,(int)param_5,*(float *)((int)param_1 + 0x50),0.0);
      if ((char)uVar7 == '\0') {
        puVar6 = FUN_00bc96a0((void *)(param_2[0x2d3] + 8),0x400,0);
        puVar5 = (uint *)0x0;
        if (puVar6 == (uint *)0x0) {
LAB_00d65ae4: ;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
        puVar5 = (uint *)FUN_00d999d0((int)puVar6);
        if (puVar5 != (uint *)param_5) goto LAB_00d65ae4;
      }
    }
  }
  puVar5 = FUN_00bc96a0((void *)(param_2[0x2d3] + 8),0,0x10000);
  uVar7 = 0;
  if (puVar5 != (uint *)0x0) {
    piVar3 = FUN_00d99980((int)puVar5);
    if (piVar3 == (int *)0x0) {
LAB_00d65c16: ;
      uVar8 = FUN_00bc98f0((void *)(param_2[0x2d3] + 8),0,0x10000);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    cVar2 = (**(code **)(*param_2 + 0xd0))((void *)(param_2));
    if ((cVar2 != '\0') && (piVar3[0x2c8] == param_5[0x2c8])) {
      uVar8 = FUN_00c0b860(param_5,param_2);
      if ((char)uVar8 == '\0') goto LAB_00d65c16;
    }
    uVar7 = (**(code **)(*param_5 + 0xd0))((void *)(param_5));
    if (((char)uVar7 != '\0') && (piVar3[0x2c8] == param_2[0x2c8])) {
      uVar7 = FUN_00c0b860(param_2,param_5);
      if ((char)uVar7 == '\0') goto LAB_00d65c16;
    }
  }
  return uVar7 & 0xffffff00;
}

// FUN_00d660a0 @ 0x00d660a0 (SporeApp(V2).c:1512530)
int FUN_00d660a0(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(*(int *)this + param_1 * 0x18);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[6];
    puVar2 = puVar2 + 6;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00d660e0 @ 0x00d660e0 (SporeApp(V2).c:1512551)
void FUN_00d660e0(void *this, int *param_1)
{
  *(int *)this = *param_1;
  if ((-1 < *param_1) && ((int *)((int)this + 4) != (int *)0x0)) {
    *(int *)((int)this + 4) = param_1[1];
    *(int *)((int)this + 8) = param_1[2];
    *(int *)((int)this + 0xc) = param_1[3];
    *(int *)((int)this + 0x10) = param_1[4];
    *(int *)((int)this + 0x14) = param_1[5];
  }
  return;
}

// FUN_00d66120 @ 0x00d66120 (SporeApp(V2).c:1512567)
void FUN_00d66120(void *this, int *param_1)
{
  if (((-1 < *param_1) || (*(int *)this < 0)) && (-1 < *param_1)) {
    if (*(int *)this < 0) {
      if ((int *)((int)this + 4) != (int *)0x0) {
        *(int *)((int)this + 4) = param_1[1];
        *(int *)((int)this + 8) = param_1[2];
        *(int *)((int)this + 0xc) = param_1[3];
        *(int *)((int)this + 0x10) = param_1[4];
        *(int *)((int)this + 0x14) = param_1[5];
        *(int *)this = *param_1;
        return;
      }
    }
    else {
      *(int *)((int)this + 4) = param_1[1];
      *(int *)((int)this + 8) = param_1[2];
      *(int *)((int)this + 0xc) = param_1[3];
      *(int *)((int)this + 0x10) = param_1[4];
      *(int *)((int)this + 0x14) = param_1[5];
    }
  }
  *(int *)this = *param_1;
  return;
}

// FUN_00d661a0 @ 0x00d661a0 (SporeApp(V2).c:1512596)
int * FUN_00d661a0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar2 = param_1 + 1;
    piVar1 = param_3 + 1;
    do {
      if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
         (piVar1 != (int *)0x0)) {
        *piVar1 = *piVar2;
        piVar1[1] = piVar2[1];
        piVar1[2] = piVar2[2];
        piVar1[3] = piVar2[3];
        piVar1[4] = piVar2[4];
      }
      param_1 = param_1 + 6;
      piVar2 = piVar2 + 6;
      param_3 = param_3 + 6;
      piVar1 = piVar1 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00d66210 @ 0x00d66210 (SporeApp(V2).c:1512626)
void * FUN_00d66210(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -6;
    param_3 = (void *)((int)param_3 + -0x18);
    FUN_00d66120(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00d66250 @ 0x00d66250 (SporeApp(V2).c:1512644) [ci_lift, frame, vcall_this]
#undef _DAT_0169ed08
#define _DAT_0169ed08 (*(undefined4 *)GIMG(0x169ed08))
void FUN_00d66250_ghidra(int param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar4 = param_2;
  piVar5 = (int *)0x1f;
  local_14 = (int *)0x1f;
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0xb8))((void *)(param_2), 0x4f176642);
    if (iVar2 != 0) {
      bVar1 = FUN_00c232c0(iVar2);
      if (bVar1) {
        FUN_004af210(DAT_01581288,0x816289e0,&local_14);
        ppiVar3 = (int **)&DAT_0147bbfc;
        if (local_14 < (int *)0x20) {
          ppiVar3 = &local_14;
        }
        piVar5 = *ppiVar3;
        local_14 = piVar5;
      }
    }
  }
  (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
  fVar6 = (float10)ghidra_CIasin();
  fStack_10 = (float)((float10)_DAT_0169ed08 / (fVar6 + fVar6));
  piVar4 = (int *)(int)ROUND(fStack_10);
  if (fStack_10 < (float)(int)piVar4) {
    piVar4 = (int *)((int)piVar4 - 1);
  }
  ppiVar3 = &param_2;
  if (piVar5 <= piVar4) {
    ppiVar3 = &local_14;
  }
  *(int **)(param_1 + 4) = *ppiVar3;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}
#undef local_14
#undef fStack_10
#undef _DAT_0169ed08

// FUN_00d66320 @ 0x00d66320 (SporeApp(V2).c:1512692)
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
int FUN_00d66320(uint param_1)
{
  uint uVar1;
  
  uVar1 = param_1 & 0xbfffffff;
  if ((uVar1 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
     (-1 < *(int *)(DAT_01583f5c + uVar1 * 0x18))) {
    return DAT_01583f5c + uVar1 * 0x18 + 4;
  }
  return 0;
}
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d66600 @ 0x00d66600 (SporeApp(V2).c:1512745) [frame, vcall_this]
int * FUN_00d66600(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (((param_2 != (int *)0x0) && (piVar3 = FUN_00c0ee90((int)param_2), piVar3 != param_1)) &&
     (*(int *)(param_2[0x2d3] + 0x1d8) == 0x2d852e6)) {
    local_c = (int *)param_1[0x449];
    local_8 = (int *)param_1[0x44a];
    if (local_c != local_8) {
      uVar4 = FUN_00c02600(*local_c);
      if ((char)uVar4 == '\0') {
        FUN_00b3d850((int *)&local_c);
      }
      if (local_c != local_8) {
        while( true ) {
          pfVar1 = (float *)*local_c;
          fVar6 = FUN_00d38a30(5,(int)param_1);
          if (fVar6 < (float10)*pfVar1) break;
          piVar3 = (int *)ghidra_f2p(pfVar1[2]);
          if ((((piVar3 != (int *)0x0) &&
               (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xd0036e08), piVar3 != (int *)0x0)) &&
              ((piVar3 != param_2 &&
               ((*(char *)((int)piVar3 + 0xb5e) == '\0' &&
                (bVar2 = FUN_00c02eb0(param_1,piVar3), bVar2)))))) &&
             (iVar5 = FUN_00c0b8e0(param_2,(int)piVar3), 0 < iVar5)) {
            return piVar3;
          }
          do {
            local_c = local_c + 1;
            if (local_c == local_8) {
              return (int *)0x0;
            }
            uVar4 = FUN_00c02600(*local_c);
          } while ((char)uVar4 == '\0');
          if (local_c == local_8) {
            return (int *)0x0;
          }
        }
      }
    }
  }
  return (int *)0x0;
}
#undef local_c
#undef local_8

// FUN_00d66710 @ 0x00d66710 (SporeApp(V2).c:1512799) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
float FUN_00d66710_ghidra(int *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  uint unaff_EDI;
  float10 fVar10;
  int unaff_retaddr;
  float fVar11;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = param_1;
  if (param_3 == (float *)0x0) {
    return -ghidra_nanf;
  }
  puVar4 = (undefined *)FUN_00b5b800();
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uStack_10 = CONCAT13(puVar4 == &DAT_01654c10,CONCAT12(1,(undefined2)uStack_10));
  iVar5 = (**(code **)((int)*param_3 + 0x5c))(&LAB_0137e8e0);
  if ((iVar5 == 0) ||
     (unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),0x100), *(int *)(iVar5 + 0xb1c) == 0)) {
    unaff_EDI = unaff_EDI & 0xffff0000;
  }
  piVar6 = (int *)(**(code **)((int)*param_3 + 0xc))();
  if ((((piVar6 == (int *)0x0) || (iVar5 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar5 != 0x18eb45e)) ||
      (iVar5 = (**(code **)((int)*param_3 + 8))(), *(char *)(iVar5 + 0x77) != '\0')) ||
     ((iVar5 = (**(code **)((int)*param_3 + 8))(), (*(uint *)(iVar5 + 0x50) & 0x1000) != 0 ||
      (bVar2 = true,
      *(float *)(unaff_retaddr + 0x1c) <= 1.0 && *(float *)(unaff_retaddr + 0x1c) != 1.0)))) {
    bVar2 = false;
  }
  if ((((char)(unaff_EDI >> 8) != '\0') ||
      ((piVar6 = (int *)(**(code **)((int)*param_3 + 0xc))(), piVar6 != (int *)0x0 &&
       (iVar5 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar5 == 0x18ebadc)))) || (bVar2)) {
    local_c = local_c | 0x20000001;
    local_8 = local_8 | 0x104;
    unaff_EDI = unaff_EDI & 0xff000000;
  }
  else {
    uVar7 = 0;
    do {
      (&uStack_10)[uVar7] = ~(&uStack_10)[uVar7];
      uVar7 = uVar7 + 1;
    } while (uVar7 < 3);
    local_8 = local_8 & 0xffffff;
    if (*(char *)(unaff_retaddr + 0x4f) != '\0') {
      uStack_10 = uStack_10 & 0x7fffffff;
    }
    uVar8 = FUN_00c0c0e0((int)param_1);
    if ((char)uVar8 != '\0') {
      uStack_10 = uStack_10 & 0x7fffffff;
      puVar4 = (undefined *)FUN_00b5b800();
      if ((puVar4 == &DAT_01654c01) ||
         (puVar4 = (undefined *)FUN_00b5b800(), puVar4 == &DAT_01654c02)) {
        local_c = local_c & 0xfffffffe;
      }
    }
  }
  if ((char)(unaff_EDI >> 0x18) == '\0') {
    fVar9 = (float)FUN_00c12410(param_1,(int)&uStack_10,*(float *)(unaff_retaddr + 0x1c),'\x01','\0'
                                ,DAT_01582df5,'\x01','\x01');
    *param_3 = fVar9;
    fVar9 = (float)FUN_00c12410(param_1,(int)&uStack_10,*(float *)(unaff_retaddr + 0x1c),'\0','\0',
                                '\0','\x01','\0');
    if ((((*(short *)(unaff_retaddr + 0x4c) <= *(short *)(unaff_retaddr + 0x24)) ||
         (*(char *)(unaff_retaddr + 0x4e) != '\0')) || ((char)(unaff_EDI >> 0x10) == '\0')) &&
       (*param_3 != -ghidra_nanf)) {
      fVar9 = *param_3;
    }
  }
  else {
    for (piVar6 = *(int **)(unaff_retaddr + 0x6c); piVar6 != (int *)(unaff_retaddr + 0x68);
        piVar6 = eastl_RBTreeIncrement(piVar6)) {
      iVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), piVar6[4]);
      if ((iVar5 != 0) && (uVar7 = *(uint *)(iVar5 + 8), uVar7 < 0x58)) {
        (&uStack_10)[uVar7 >> 5] = (&uStack_10)[uVar7 >> 5] & ~(1 << ((byte)uVar7 & 0x1f));
      }
    }
    fVar9 = FUN_00c1de20(param_1,&uStack_10,param_2,*(float *)(unaff_retaddr + 0x1c),
                         *(char *)(unaff_retaddr + 0x4f));
  }
  if (fVar9 != -ghidra_nanf) {
    iVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), fVar9);
    fVar11 = *(float *)(iVar5 + 0xf4) + *(float *)(iVar5 + 0xa8);
    fVar10 = FUN_00d38a30(0,(int)param_1);
    *param_3 = (float)(fVar10 * (float10)fVar11);
    puVar1 = (uint *)(param_1 + 0x2d6);
    GHIDRA_PART(uint3, param_1, 1) = (undefined3)((uint)fVar11 >> 8);
    param_1 = (int *)(CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)(*puVar1 >> 9)) & 0xffffff01);
    fVar11 = fVar9;
    iVar5 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), fVar9,param_1);
    fVar10 = FUN_004d3d70(iVar5,SUB41(fVar11,0));
    *param_3 = (float)fVar10;
  }
  return fVar9;
}
#undef uStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d66d60 @ 0x00d66d60 (SporeApp(V2).c:1513036)
void FUN_00d66d60(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0xbfffffff;
  puVar1 = (uint *)(*(int *)this + uVar3 * 0x18);
  *puVar1 = *(uint *)((int)this + 0x18) & 0x3fffffff | *puVar1 & 0xc0000000 | 0x80000000;
  *(uint *)((int)this + 0x18) = uVar3;
  if (*(uint *)((int)this + 0x14) == uVar3) {
    iVar2 = FUN_00d660a0(this,uVar3);
    *(int *)((int)this + 0x14) = iVar2;
  }
  return;
}

// FUN_00d66db0 @ 0x00d66db0 (SporeApp(V2).c:1513056)
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
void FUN_00d66db0(uint param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0xbfffffff;
  if (((uVar3 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
      (iVar2 = DAT_01583f5c + uVar3 * 0x18, -1 < *(int *)(DAT_01583f5c + uVar3 * 0x18))) &&
     (iVar2 != -4)) {
    piVar1 = (int *)(iVar2 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00d66d60(&DAT_01583f5c,param_1);
    }
  }
  return;
}
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d66e10 @ 0x00d66e10 (SporeApp(V2).c:1513078)
void FUN_00d66e10(int param_1, uint param_2)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb4c) + 0x600);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_00d66320(*(uint *)(iVar1 + 0x1a4));
    if (param_2 < puVar2[1]) {
      *puVar2 = *puVar2 & ~(1 << ((byte)param_2 & 0x1f));
    }
    FUN_00d66db0(*(uint *)(iVar1 + 0x1a4));
  }
  FUN_00bcb430(*(int *)(param_1 + 0xb4c));
  return;
}

// FUN_00d66e70 @ 0x00d66e70 (SporeApp(V2).c:1513098) [ci_lift, frame, vcall_this]
#undef DAT_01582ee8
#undef DAT_015d9c6c
#undef DAT_0169e294
#define DAT_01582ee8 (*(uint *)GIMG(0x1582ee8))
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 * FUN_00d66e70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  short sVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 **ppuVar8;
  float10 fVar9;
  undefined4 *puVar10;
  float fVar11;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar1 = param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  iVar5 = (int)this + 0x68;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x6c) = iVar5;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined1 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined2 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0xffffffff;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 **)((int)this + 0x28) = param_1;
  uVar6 = 0x20;
  if (((uint)param_1[0x2d6] >> 8 & 1) == 0) {
    uVar6 = DAT_01582ee8;
  }
  *(undefined4 *)((int)this + 0x2c) = uVar6;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined2 *)((int)this + 0x4c) = 1;
  *(undefined1 *)((int)this + 0x4e) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  iVar5 = FUN_00c0c1a0((int)param_1);
  *(int *)((int)this + 0x48) = iVar5;
  if (iVar5 != 0) {
    *(undefined2 *)((int)this + 0x4c) = *(undefined2 *)(iVar5 + 0x3f4);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar5 + 0x3f0);
  }
  uVar6 = FUN_00c0c0e0((int)puVar1);
  if ((char)uVar6 != '\0') {
    *(undefined1 *)((int)this + 0x4e) = 1;
  }
  piVar3 = *(int **)(DAT_0169e294 + 0xb4);
  fVar11 = 10.0;
  uVar7 = FUN_00c0c0e0((int)puVar1);
  fVar9 = FUN_004e1c70(piVar3,(-(uint)((uVar7 & 0xff) != 0) & 0xe365473b) + 0x6848e35e,fVar11);
  *(float *)((int)this + 0x14) = (float)fVar9;
  if ((*(int **)(DAT_0169e294 + 0xb4) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(DAT_0169e294 + 0xb4) + 0x24))((void *)(*(int *)(DAT_0169e294 + 0xb4)), 0x9224aa67,&param_1),
     cVar4 == '\0')) {
    puVar10 = (undefined4 *)0x40000000;
  }
  else {
    sVar2 = *(short *)((int)param_1 + 0x12);
    if ((sVar2 == 0xd) || (puVar10 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        puVar10 = *(undefined4 **)(-(uint)(sVar2 != 0) & (uint)param_1);
      }
      else {
        puVar10 = *(undefined4 **)*param_1;
      }
    }
  }
  local_4 = puVar10;
  if ((*(int **)(DAT_0169e294 + 0xb4) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(DAT_0169e294 + 0xb4) + 0x24))((void *)(*(int *)(DAT_0169e294 + 0xb4)), 0x8fc666ce,&param_1),
     cVar4 == '\0')) {
    puStack_8 = (undefined4 *)0x40000000;
  }
  else {
    sVar2 = *(short *)((int)param_1 + 0x12);
    if ((sVar2 == 0xd) || (puStack_8 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        puStack_8 = *(undefined4 **)(-(uint)(sVar2 != 0) & (uint)param_1);
      }
      else {
        puStack_8 = *(undefined4 **)*param_1;
      }
    }
  }
  param_1 = puStack_8;
  fVar9 = FUN_00d38a30(1,(int)puVar1);
  puStack_c = (undefined4 *)ghidra_f2p((float)fVar9);
  ppuVar8 = &puStack_c;
  if (fVar9 <= (float10)ghidra_p2f((void *)(param_1))) {
    ppuVar8 = &puStack_8;
  }
  *(undefined4 **)((int)this + 0x50) = *ppuVar8;
  fVar9 = FUN_00d38a30(2,(int)puVar1);
  ppuVar8 = &param_1;
  if (fVar9 <= (float10)ghidra_p2f((void *)(puVar10))) {
    ppuVar8 = &local_4;
  }
  puVar1 = *ppuVar8;
  *(undefined1 *)((int)this + 0x4f) = 0;
  *(undefined4 **)((int)this + 0x54) = puVar1;
  return this;
}
#undef puStack_c
#undef puStack_8
#undef local_4
#undef DAT_01582ee8
#undef DAT_015d9c6c
#undef DAT_0169e294
#define DAT_01582ee8 (*(undefined4 *)GIMG(0x1582ee8))
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d670e0 @ 0x00d670e0 (SporeApp(V2).c:1513220)
void FUN_00d670e0(uint *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[10];
  iVar2 = *(int *)(*(int *)(uVar1 + 0xb4c) + 0x600);
  if (iVar2 != 0) {
    if ((*(char *)(iVar2 + 0x1a8) != '\0') && (param_1[6] == 1)) {
      FUN_00d65500(0);
    }
    FUN_00d66e10(uVar1,*param_1);
    *param_1 = 0xffffffff;
  }
  param_1[4] = param_1[5];
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_00d67140 @ 0x00d67140 (SporeApp(V2).c:1513244)
void FUN_00d67140(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
    }
    FUN_00d661a0(*(int **)this,*(int **)((int)this + 4),piVar2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(int **)this = piVar2;
    *(int **)((int)this + 4) = piVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x18) * 6;
    *(int **)((int)this + 8) = piVar2 + param_1 * 6;
  }
  return;
}

// FUN_00d671f0 @ 0x00d671f0 (SporeApp(V2).c:1513271)
void FUN_00d671f0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00d660e0(piVar1,piVar1 + -6);
    }
    FUN_00d66210(param_1,(int *)((int)*(void **)((int)this + 4) + -0x18),*(void **)((int)this + 4));
    FUN_00d66120(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      piVar1 = (int *)0x0;
      goto LAB_00d6729c;
    }
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00d6729c: ;
  piVar2 = FUN_00d661a0(*(int **)this,param_1,piVar1);
  if (piVar2 != (int *)0x0) {
    FUN_00d660e0(piVar2,param_2);
  }
  piVar2 = FUN_00d661a0(param_1,*(int **)((int)this + 4),piVar2 + 6);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(int **)((int)this + 4) = piVar2;
  *(int **)this = piVar1;
  *(int **)((int)this + 8) = piVar1 + local_4 * 6;
  return;
}

// FUN_00d67300 @ 0x00d67300 (SporeApp(V2).c:1513320) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00d67300_ghidra(int *param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  uint *in_stack_00000018;
  
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10,0);
    (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
    if (((uint)param_1[0x2d6] >> 9 & 1) == 0) {
      (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
    }
  }
  FUN_00d670e0(in_stack_00000018);
  param_1[0x3a3] = -1;
  param_1[0x3a4] = -1;
  param_1[0x3a5] = 0;
  _Src = (void *)param_1[0x3a7];
  _Dst = (void *)param_1[0x3a6];
  memcpy(_Dst,_Src,0);
  param_1[0x3a7] = param_1[0x3a7] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00c14750(param_1,'\0');
  param_1[0x2d6] = param_1[0x2d6] & 0xffffdfff;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x170]);
  piVar1 = param_1 + 0x16e;
  *piVar1 = (int)piVar1;
  param_1[0x16f] = (int)piVar1;
  param_1[0x170] = 0;
  *(undefined1 *)(param_1 + 0x171) = 0;
  param_1[0x172] = 0;
  if (in_stack_00000018 != (uint *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)in_stack_00000018[0x1c]);
    if ((int *)in_stack_00000018[8] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d67407. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)in_stack_00000018[8] + 0xc0))();
      return;
    }
  }
  return;
}

// FUN_00d67520 @ 0x00d67520 (SporeApp(V2).c:1513366) [frame]
uint FUN_00d67520(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar10 = *(uint *)((int)this + 0x18);
  if (uVar10 == 0x3fffffff) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    piVar4 = *(int **)((int)this + 4);
    uVar5 = param_1[3];
    uVar6 = *param_1;
    uVar7 = param_1[4];
    uVar10 = ((int)piVar4 - *(int *)this) / 0x18;
    if (piVar4 < *(int **)((int)this + 8)) {
      *(int **)((int)this + 4) = piVar4 + 6;
      if (piVar4 != (int *)0x0) {
        *piVar4 = -0x80000000;
      }
    }
    else {
      local_18[0] = -0x80000000;
      FUN_00d671f0(this,piVar4,local_18);
    }
    if (uVar10 != 0) {
      puVar9 = (uint *)(*(int *)this + -0x18 + uVar10 * 0x18);
      *puVar9 = *puVar9 & 0xbfffffff;
    }
    iVar8 = uVar10 * 0x18;
    *(uint *)(*(int *)this + iVar8) = *(uint *)(*(int *)this + iVar8) | 0x40000000;
    *(uint *)(*(int *)this + iVar8) = *(uint *)(*(int *)this + iVar8) & 0x7fffffff;
    puVar1 = (undefined4 *)(iVar8 + 4 + *(int *)this);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar6;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar5;
      puVar1[4] = uVar7;
    }
  }
  else {
    iVar8 = uVar10 * 0x18;
    puVar9 = (uint *)(*(int *)this + iVar8);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + iVar8) & 0x3fffffff;
    *puVar9 = *puVar9 & 0x7fffffff;
    puVar1 = (undefined4 *)(iVar8 + 4 + *(int *)this);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
    }
  }
  if (uVar10 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar10;
  }
  return uVar10;
}
#undef local_18

// FUN_00d67660 @ 0x00d67660 (SporeApp(V2).c:1513438) [ci_lift, frame, unknown_ret]
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
undefined4 FUN_00d67660_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar2 = FUN_00d67520(&DAT_01583f5c,&local_14);
  uVar1 = uVar2 & 0xbfffffff;
  if ((uVar1 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
     (-1 < *(int *)(DAT_01583f5c + uVar1 * 0x18))) {
    puVar3 = (undefined4 *)(DAT_01583f5c + uVar1 * 0x18 + 4);
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  puVar3[2] = uVar2 | 0x40000000;
  puVar3[4] = 0;
  *puVar3 = 0;
  puVar3[1] = 0x1f;
  puVar3[3] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d6cc00 @ 0x00d6cc00 (SporeApp(V2).c:1514522) [vcall_this]
void FUN_00d6cc00(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00c17350(param_1,0x9005e011,0);
  return;
}
