/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ac8fa0 @ 0x00ac8fa0 (SporeApp(V2).c:1085707) [vcall_this]
undefined4 FUN_00ac8fa0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  short sVar1;
  char cVar2;
  
  if (param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&param_1);
    if (cVar2 != '\0') {
      sVar1 = *(short *)((int)param_1 + 0x12);
      if ((sVar1 != 10) && (sVar1 != 0x10)) {
        return DAT_0164dc58;
      }
      if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
        return *(undefined4 *)*param_1;
      }
      return *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
    }
  }
  return param_3;
}

// FUN_00ac9150 @ 0x00ac9150 (SporeApp(V2).c:1085731) [vcall_this]
void FUN_00ac9150(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xc);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 3) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4), param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00ac91bc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ac9200 @ 0x00ac9200 (SporeApp(V2).c:1085758)
void FUN_00ac9200(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 4);
  *(undefined1 *)((int)this + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  return;
}

// FUN_00ac9260 @ 0x00ac9260 (SporeApp(V2).c:1085778)
void FUN_00ac9260(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x1a];
        puVar1[0x1a] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ac9310 @ 0x00ac9310 (SporeApp(V2).c:1085815) [vcall_this]
int FUN_00ac9310(int *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar4 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar4;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
    fVar5 = (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
            (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
            (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]);
    if (fVar5 < local_8) {
      local_8 = fVar5;
      local_4 = iVar2;
    }
    piVar4 = piVar4 + 1;
  } while (piVar4 != piVar1);
  return local_4;
}

// FUN_00ac93c0 @ 0x00ac93c0 (SporeApp(V2).c:1085850) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ac93c0_ghidra(int param_1, int param_2, int param_3, int *param_4)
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
      piVar5 = param_4 + 0x48;
    }
    iVar1 = *(int *)(param_1 + param_3 * 4);
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x120);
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
                    // WARNING: Could not recover jumptable at 0x00ac947d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00ac9480 @ 0x00ac9480 (SporeApp(V2).c:1085909) [vcall_this]
int * FUN_00ac9480(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00ac94c0 @ 0x00ac94c0 (SporeApp(V2).c:1085931) [vcall_this]
int * FUN_00ac94c0(int *param_1, int param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xc) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_0145a148;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 4);
      puVar2 = *(undefined4 **)(param_2 + 8);
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    *param_1 = *param_1 + 0xc;
  }
  return param_1;
}

// FUN_00ac9510 @ 0x00ac9510 (SporeApp(V2).c:1085956) [vcall_this]
void FUN_00ac9510(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_3 + 4);
    piVar1 = *(int **)(param_3 + 8);
    piVar2 = *(int **)(param_1 + 8);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + 8) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00ac9560 @ 0x00ac9560 (SporeApp(V2).c:1085981) [vcall_this]
void FUN_00ac9560(undefined4 *param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_FUN_0145a148;
      *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_3 + 4);
      puVar1 = *(undefined4 **)(param_3 + 8);
      param_1[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 3;
  }
  return;
}

// FUN_00ac95a0 @ 0x00ac95a0 (SporeApp(V2).c:1086003) [vcall_this]
undefined4 * FUN_00ac95a0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = &PTR_FUN_0145a148;
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 4);
      puVar1 = *(undefined4 **)(param_1 + 8);
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ac95f0 @ 0x00ac95f0 (SporeApp(V2).c:1086029)
int * FUN_00ac95f0(int *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      iVar1 = *param_2;
      *(int *)*param_1 = iVar1;
      if (iVar1 != 0) {
        FUN_00a02c30(iVar1);
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00ac9630 @ 0x00ac9630 (SporeApp(V2).c:1086050)
void FUN_00ac9630(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        FUN_00a02c30((int)piVar1);
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        FUN_00a05270(piVar2);
      }
    }
  }
  return;
}

// FUN_00ac9680 @ 0x00ac9680 (SporeApp(V2).c:1086074)
void FUN_00ac9680(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      iVar1 = *param_3;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        FUN_00a02c30(iVar1);
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_00ac96b0 @ 0x00ac96b0 (SporeApp(V2).c:1086094)
undefined4 * FUN_00ac96b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar1 + 1);
        *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)puVar1 + 6);
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
        *(undefined1 *)(puVar2 + 7) = *(undefined1 *)(puVar1 + 7);
      }
      param_1 = param_1 + 0xb;
      puVar1 = puVar1 + 0xb;
      param_3 = param_3 + 0xb;
      puVar2 = puVar2 + 0xb;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00ac9740 @ 0x00ac9740 (SporeApp(V2).c:1086130) [vcall_this]
int FUN_00ac9740(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    piVar1 = *(int **)(param_1 + 8);
    piVar2 = *(int **)(param_3 + 8);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + 8) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// EA_XHTML_Style_Stylesheet_0b9540 @ 0x00ac97a0 (SporeApp(V2).c:1086160) [vcall_this]
int * EA_XHTML_Style_Stylesheet_0b9540(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ac97f0 @ 0x00ac97f0 (SporeApp(V2).c:1086189) [vcall_this]
int FUN_00ac97f0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -0xc;
    iVar4 = param_3 + -0xc;
    *(undefined1 *)(param_3 + -8) = *(undefined1 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = *(int **)(param_3 + -4);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + -4) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_2 = iVar3;
    param_3 = iVar4;
  } while (iVar3 != param_1);
  return iVar4;
}

// FUN_00ac9850 @ 0x00ac9850 (SporeApp(V2).c:1086223) [ci_lift, unknown_ret]
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
#define DAT_0167a394 (*(float *)GIMG(0x167a394))
#define DAT_0167a398 (*(float *)GIMG(0x167a398))
undefined4 FUN_00ac9850_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = DAT_0167a390;
  param_1[6] = DAT_0167a394;
  param_1[7] = DAT_0167a398;
  param_1[8] = 0x3f800000;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0x40000000;
  param_1[0x19] = 0x3f666666;
  param_1[0x17] = 0;
  param_1[0x1a] = 0x7f7fffff;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))
#define DAT_0167a394 (*(undefined4 *)GIMG(0x167a394))
#define DAT_0167a398 (*(undefined4 *)GIMG(0x167a398))

// FUN_00ac98e0 @ 0x00ac98e0
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (DAT_01565ce8 = DAT_015d9c6c, sVar1 == 0x10)) { */
void FUN_00ac98e0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00ac98e0_ghidra");
}
#if 0
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  piVar2 = param_1;
  DAT_01565cfc = 1;
  if ((param_1 == (int *)0x0) ||
     (cVar3 = (**(code **)(*param_1 + 0x24))(0x54ba6b0,&param_1), cVar3 == '\0')) {
    _DAT_01565ce0 = 0x40a00000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_01565ce0 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_01565ce0 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_01565ce0 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x4ff9582,&param_1), cVar3 == '\0')) {
    DAT_01565ce4 = 0x41200000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (DAT_01565ce4 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_01565ce4 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_01565ce4 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x4ffccf5,&param_1), cVar3 == '\0')) {
    DAT_01565ce8 = 0x41f00000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (DAT_01565ce8 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_01565ce8 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_01565ce8 = *(undefined4 *)*param_1;
      }
    }
  }
  puVar4 = FUN_00ac8f00(&uStack_8,piVar2,0x5008313,0,0x3f000000);
  _DAT_01565d54 = *puVar4;
  _DAT_01565d58 = puVar4[1];
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x5008412,&param_1), cVar3 == '\0')) {
    DAT_01565cec = 0x42c80000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (DAT_01565cec = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_01565cec = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_01565cec = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x500849f,&param_1), cVar3 == '\0')) {
    DAT_01565cf0 = 5;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 10) || (DAT_01565cf0 = DAT_0164dc58, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_01565cf0 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_01565cf0 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x508af89,&param_1), cVar3 == '\0')) {
    _DAT_01565cf8 = 0x41f00000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_01565cf8 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_01565cf8 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_01565cf8 = *(undefined4 *)*param_1;
      }
    }
  }
  puVar4 = FUN_00ac8f00(&uStack_8,piVar2,0x509beb7,0x42c80000,0x43160000);
  DAT_01565d5c = *puVar4;
  DAT_01565d60 = puVar4[1];
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x5c8390d,&param_1), cVar3 == '\0')) {
    DAT_01565d00 = 100;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 9) || (DAT_01565d00 = DAT_015d9c68, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_01565d00 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_01565d00 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x68dc104,&param_1), cVar3 == '\0')) {
    DAT_01565d04 = 10;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 9) || (DAT_01565d04 = DAT_015d9c68, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_01565d04 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_01565d04 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x511f4a9,&param_1), cVar3 != '\0')) {
    sVar1 = *(short *)((int)puStack_4 + 0x12);
    if ((sVar1 != 10) && (sVar1 != 0x10)) {
      DAT_01565d08 = DAT_0164dc58;
      return;
    }
    if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
      DAT_01565d08 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_4);
      return;
    }
    DAT_01565d08 = *(undefined4 *)*puStack_4;
    return;
  }
  DAT_01565d08 = 4;
  return;
#endif

// FUN_00ac9d00 @ 0x00ac9d00 (SporeApp(V2).c:1086409)
undefined4 * FUN_00ac9d00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145a154;
  FUN_00ac8ec0((int *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ac9d30 @ 0x00ac9d30 (SporeApp(V2).c:1086422) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00ac9d30_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ac9d69();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x1a]) {
    if (*param_2 == *local_8) goto LAB_00ac9d69;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00ac9d69: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ac9d90 @ 0x00ac9d90 (SporeApp(V2).c:1086447)
void FUN_00ac9d90(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    if ((int *)*puVar3 != (int *)0x0) {
      FUN_00a05270((int *)*puVar3);
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00ac9dd0 @ 0x00ac9dd0 (SporeApp(V2).c:1086469) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ac9dd0_ghidra(int *param_1, float *param_2)
{
  return (undefined4)FUN_00ac9310(param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aca060 @ 0x00aca060 (SporeApp(V2).c:1086478) [vcall_this]
undefined4 FUN_00aca060(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x17f243b,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00aca090 @ 0x00aca090 (SporeApp(V2).c:1086495) [vcall_this]
undefined4 FUN_00aca090(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x4f396a66,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00aca1f0 @ 0x00aca1f0 (SporeApp(V2).c:1086590) [ci_lift, unknown_ret]
undefined4 FUN_00aca1f0_ghidra(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 5;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 8] < *param_3) {
        param_1 = param_1 + iVar1 * 8 + 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aca240 @ 0x00aca240 (SporeApp(V2).c:1086612) [vcall_this]
void FUN_00aca240(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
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
  FUN_00aca0c0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00aca2de. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00aca2f0 @ 0x00aca2f0 (SporeApp(V2).c:1086651) [vcall_this]
int FUN_00aca2f0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    piVar3 = (int *)(param_1 + 0xc);
    do {
      piVar3[-2] = (int)&PTR_FUN_0145a154;
      puVar1 = (undefined4 *)piVar3[1];
      for (puVar4 = (undefined4 *)*piVar3; puVar4 < puVar1; puVar4 = puVar4 + 3) {
        (**(code **)*puVar4)((void *)(puVar4), 0);
      }
      iVar2 = *piVar3;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_3 = param_3 + 0x20;
      param_1 = param_1 + 0x20;
      piVar3 = piVar3 + 8;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_00aca360 @ 0x00aca360 (SporeApp(V2).c:1086681) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00aca360_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float10 fVar11;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = param_1;
  local_14 = this;
  iVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (iVar4 == 0x18eb45e) {
    param_1 = (int *)piVar2[9];
    sym_1_find_082850((void *)((int)this + 0xe0),&local_14,(uint *)&param_1);
    if ((local_14 != *(void **)(*(int *)((int)this + 0xe4) + *(int *)((int)this + 0xe8) * 4)) &&
       (*(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + -1,
       *(int *)((int)local_14 + 4) < 1)) {
      FUN_01068380((void *)((int)this + 0xe0),(int *)&local_14,(int)local_14,piStack_10);
    }
    piVar1 = *(int **)(*(int *)((int)this + 0xa4) + 0xaf0);
    if (piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if (cVar3 == '\0') {
        pfVar6 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
        pfVar7 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
        fStack_c = *pfVar7 - *pfVar6;
        fStack_8 = pfVar7[1] - pfVar6[1];
        fStack_4 = pfVar7[2] - pfVar6[2];
        iVar4 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
        if (SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4) <
            *(float *)(iVar4 + 0x25c)) {
          FUN_00d5f780(*(void **)((int)this + 0xa4),piVar2);
        }
      }
    }
  }
  else if (iVar4 == 0x18eb4b7) {
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 != &DAT_01654c02) {
      if ((*(int *)((int)this + 0xa4) != 0) &&
         (piVar1 = *(int **)(*(int *)((int)this + 0xa4) + 0xaf0), piVar1 != (int *)0x0)) {
        pfVar6 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
        pfVar7 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
        fStack_c = *pfVar7 - *pfVar6;
        fStack_8 = pfVar7[1] - pfVar6[1];
        fStack_4 = pfVar7[2] - pfVar6[2];
        iVar4 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
        if (SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4) <
            *(float *)(iVar4 + 0x25c) + 64.0) {
          FUN_00d5ccf0(*(void **)((int)this + 0xa4),piVar2);
          return;
        }
      }
      puVar10 = *(undefined4 **)((int)this + 0xa8);
      if (puVar10 != *(undefined4 **)((int)local_14 + 0xac)) {
        do {
          piVar1 = (int *)*puVar10;
          if (piVar1 != (int *)0x0) {
            iVar4 = FUN_00c8e820(piVar1,0);
            iVar8 = FUN_00c0bbd0((int)piVar2);
            if (iVar8 == iVar4) {
              pfVar6 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
              pfVar7 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
              param_1 = (int *)ghidra_f2p(SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                                    (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                                    (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)));
              fVar11 = (float10)(**(code **)(*piVar1 + 0x60))((void *)(piVar1));
              if ((float10)ghidra_p2f((void *)(param_1)) <= fVar11 + fVar11) {
                iVar4 = *piVar2;
                uVar9 = (**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
                (**(code **)(iVar4 + 0xe8))(0,piVar1,1,uVar9);
                FUN_00c96e80(piVar1,piVar2);
                return;
              }
            }
          }
          puVar10 = puVar10 + 6;
        } while (puVar10 != *(undefined4 **)((int)local_14 + 0xac));
      }
      FUN_00d576d0(piVar2);
      return;
    }
  }
  return;
}
#undef local_14
#undef piStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00aca620 @ 0x00aca620 (SporeApp(V2).c:1086781) [frame, vcall_this]
void FUN_00aca620(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  int *piVar2;
  void *pvVar3;
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define aiStack_c GHIDRA_FARR(int, [2], 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  this = param_2;
  FUN_00693230(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  piVar1 = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  param_2 = (void *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  pvVar3 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_1c,1,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,(uint *)&param_1,1,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      uStack_14 = uStack_1c;
      uStack_18 = uStack_18 & 0xffffff00;
      piStack_10 = param_1;
      FUN_007c3990(this,aiStack_c,&uStack_14);
      if (cStack_4 == '\0') {
        *(int **)(aiStack_c[0] + 4) = param_1;
      }
      pvVar3 = (void *)((int)pvVar3 + 1);
    } while (pvVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00aca722. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef aiStack_c
#undef cStack_4

// FUN_00aca730 @ 0x00aca730 (SporeApp(V2).c:1086832) [vcall_this]
void FUN_00aca730(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 1) {
    uVar4 = 0;
    if ((int *)*piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00aca7a3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00aca7b0 @ 0x00aca7b0 (SporeApp(V2).c:1086864) [vcall_this]
void FUN_00aca7b0(uint param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_1 < param_2) {
    iVar3 = ((param_2 - param_1) - 1 >> 5) + 1;
    piVar4 = (int *)(param_1 + 0xc);
    do {
      piVar4[-2] = (int)&PTR_FUN_0145a154;
      puVar1 = (undefined4 *)piVar4[1];
      for (puVar5 = (undefined4 *)*piVar4; puVar5 < puVar1; puVar5 = puVar5 + 3) {
        (**(code **)*puVar5)((void *)(puVar5), 0);
      }
      iVar2 = *piVar4;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar4 = piVar4 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00aca820 @ 0x00aca820 (SporeApp(V2).c:1086895) [vcall_this]
void FUN_00aca820(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    piVar1 = (int *)param_1[2];
    for (piVar3 = (int *)param_1[1]; piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
    }
    iVar2 = param_1[1];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00aca890 @ 0x00aca890 (SporeApp(V2).c:1086922) [vcall_this]
void FUN_00aca890(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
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
      FUN_00aca0c0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00aca900 @ 0x00aca900 (SporeApp(V2).c:1086953)
void FUN_00aca900(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00aca240(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00aca970 @ 0x00aca970 (SporeApp(V2).c:1086968) [vcall_this]
int * FUN_00aca970(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = param_1;
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_00b93c60((int *)((int)this + 4),piVar2[2] - piVar2[1] >> 2);
  FUN_00829110((int *)&param_1,(int *)piVar2[1],(int *)piVar2[2],*(int *)((int)this + 4));
  *(int **)((int)this + 8) = param_1;
  return this;
}

// FUN_00aca9d0 @ 0x00aca9d0 (SporeApp(V2).c:1086988)
int * FUN_00aca9d0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0xc,"Simulator",0);
  }
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0xc;
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  FUN_00ac94c0((int *)&param_1,*piVar2,piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00acaa50 @ 0x00acaa50 (SporeApp(V2).c:1087013)
int FUN_00acaa50(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
  }
  FUN_00ac94c0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00acaab0 @ 0x00acaab0 (SporeApp(V2).c:1087030) [vcall_this]
int * FUN_00acaab0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 2;
    piVar4 = param_3;
    do {
      if (piVar4 != (int *)0x0) {
        puVar1 = (undefined4 *)*param_1;
        *piVar4 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        iVar5 = param_1[2] - param_1[1] >> 2;
        if (iVar5 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = DoAllocateBuckets_e68c90(iVar5 * 4,"Simulator",0);
        }
        piVar3[-1] = iVar2;
        *piVar3 = iVar2;
        piVar3[1] = iVar2 + iVar5 * 4;
        FUN_00829110((int *)&param_3,(int *)param_1[1],(int *)param_1[2],iVar2);
        *piVar3 = (int)param_3;
      }
      param_1 = param_1 + 6;
      piVar4 = piVar4 + 6;
      piVar3 = piVar3 + 6;
    } while (param_1 != param_2);
    return piVar4;
  }
  return param_3;
}

// FUN_00acab70 @ 0x00acab70 (SporeApp(V2).c:1087073) [vcall_this]
int FUN_00acab70(int *param_1, int *param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    do {
      piVar1 = (int *)param_1[2];
      for (piVar3 = (int *)param_1[1]; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = param_1[1];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      if ((int *)*param_1 != (int *)0x0) {
        (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
      }
      param_1 = param_1 + 6;
      param_3 = param_3 + 0x18;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00acabe0 @ 0x00acabe0 (SporeApp(V2).c:1087105) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00acabe0_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00acace7();
  extern uint LAB_00acad1f();
  extern uint LAB_00acad3a();
  extern uint LAB_00acad4b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694fc0(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00acace3: ;
      if (cVar3 == '\0') goto LAB_00acace7;
  LAB_00acad1f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00acace7;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b54 == '\0') {
        if (cVar3 != '\0') goto LAB_00acad1f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00acace3;
      }
  LAB_00acace7: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00acad4b;
  LAB_00acad3a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00acad4b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00acad3a;
  LAB_00acad4b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00acadb0 @ 0x00acadb0 (SporeApp(V2).c:1087204) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00acadb0_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00acaeb7();
  extern uint LAB_00acaeef();
  extern uint LAB_00acaf0a();
  extern uint LAB_00acaf1b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00695010(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00acaeb3: ;
      if (cVar3 == '\0') goto LAB_00acaeb7;
  LAB_00acaeef: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00acaeb7;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b56 == '\0') {
        if (cVar3 != '\0') goto LAB_00acaeef;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00acaeb3;
      }
  LAB_00acaeb7: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00acaf1b;
  LAB_00acaf0a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00acaf1b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00acaf0a;
  LAB_00acaf1b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00acaf80 @ 0x00acaf80 (SporeApp(V2).c:1087303) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00acaf80_ghidra(int *param_1, LPCWSTR param_2, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00acb087();
  extern uint LAB_00acb0bf();
  extern uint LAB_00acb0da();
  extern uint LAB_00acb0eb();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694c10(&local_50,param_3);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00acb083: ;
      if (cVar3 == '\0') goto LAB_00acb087;
  LAB_00acb0bf: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00acb087;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b59 == '\0') {
        if (cVar3 != '\0') goto LAB_00acb0bf;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00acb083;
      }
  LAB_00acb087: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00acb0eb;
  LAB_00acb0da: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00acb0eb;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00acb0da;
  LAB_00acb0eb: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00acb150 @ 0x00acb150 (SporeApp(V2).c:1087402)
undefined4 * FUN_00acb150(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145a174;
  FUN_00ae6970((int *)((int)this + 0x50));
  FUN_00ae6970((int *)((int)this + 0x3c));
  FUN_00ae6970((int *)((int)this + 0x28));
  FUN_00ae6970((int *)((int)this + 0x14));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00acb190 @ 0x00acb190 (SporeApp(V2).c:1087418) [vcall_this]
void FUN_00acb190(int param_1)
{
  int *piVar1;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -0x18;
  piVar1 = *(int **)(param_1 + 4);
  FUN_00ae6970(piVar1 + 1);
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00acb1ac. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00acb340 @ 0x00acb340 (SporeApp(V2).c:1087438) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00acb340_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acb43f();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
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
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x20) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00acb43f: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00acb43f;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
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

// FUN_00acb490 @ 0x00acb490 (SporeApp(V2).c:1087512)
undefined4 * FUN_00acb490(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = param_1;
  *(undefined ***)this = &PTR_FUN_0145a174;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  FUN_00b93c60((int *)((int)this + 0x14),*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2);
  FUN_00829110(&param_1,*(int **)(iVar1 + 0x14),*(int **)(iVar1 + 0x18),*(int *)((int)this + 0x14));
  *(int *)((int)this + 0x18) = param_1;
  FUN_00b93c60((int *)((int)this + 0x28),*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28) >> 2);
  FUN_00829110(&param_1,*(int **)(iVar1 + 0x28),*(int **)(iVar1 + 0x2c),*(int *)((int)this + 0x28));
  *(int *)((int)this + 0x2c) = param_1;
  FUN_00b93c60((int *)((int)this + 0x3c),*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2);
  FUN_00829110(&param_1,*(int **)(iVar1 + 0x3c),*(int **)(iVar1 + 0x40),*(int *)((int)this + 0x3c));
  *(int *)((int)this + 0x40) = param_1;
  FUN_00b93c60((int *)((int)this + 0x50),*(int *)(iVar1 + 0x54) - *(int *)(iVar1 + 0x50) >> 2);
  FUN_00829110(&param_1,*(int **)(iVar1 + 0x50),*(int **)(iVar1 + 0x54),*(int *)((int)this + 0x50));
  *(int *)((int)this + 0x54) = param_1;
  return this;
}

// FUN_00acb5c0 @ 0x00acb5c0 (SporeApp(V2).c:1087540)
void FUN_00acb5c0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00ac95a0((int)puVar1,(int)puVar2,puVar4);
    do_move_commit_cff3c0(puVar1,puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 3;
  }
  return;
}

// FUN_00acb680 @ 0x00acb680 (SporeApp(V2).c:1087573)
void FUN_00acb680(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00acb748;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Simulator",0);
LAB_00acb748: ;
  puVar3 = (undefined4 *)FUN_00f9b050(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_00f9b050(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_00acb7c0 @ 0x00acb7c0 (SporeApp(V2).c:1087638)
void FUN_00acb7c0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00ac89e0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      FUN_00a05270((int *)*piVar2);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_00acb810 @ 0x00acb810 (SporeApp(V2).c:1087657)
void FUN_00acb810(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0xb;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00ac9200(puVar2,puVar2 + -0xb);
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -0xb;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -0xb;
      puVar3 = puVar3 + -0xb;
      puVar5 = puVar2;
      puVar6 = puVar3;
      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  iVar4 = ((int)puVar2 - *(int *)this) / 0x2c;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00acb8c7;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x2c,"Simulator",0);
LAB_00acb8c7: ;
  puVar3 = FUN_00ac96b0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00ac9200(puVar3,param_2);
  }
  puVar3 = FUN_00ac96b0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 0xb);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 8) = puVar2 + iVar4 * 0xb;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = puVar2;
  return;
}

// FUN_00acb930 @ 0x00acb930 (SporeApp(V2).c:1087726)
void FUN_00acb930(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_00ac9680(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      FUN_00a02c30((int)param_3);
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00ac95f0((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_00ac8a30((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00ac9630(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_00ac9680(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00ac95f0((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ac9630(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      FUN_00a05270(param_3);
      return;
    }
  }
  return;
}

// FUN_00acbaf0 @ 0x00acbaf0 (SporeApp(V2).c:1087802)
undefined4 * FUN_00acbaf0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0145a154;
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_1 + 9);
  FUN_00aca9d0((void *)((int)this + 0xc),param_1 + 3);
  return this;
}

// FUN_00acbb20 @ 0x00acbb20 (SporeApp(V2).c:1087815)
undefined4 * FUN_00acbb20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)((int)param_3 + 9);
    puVar2 = (undefined1 *)((int)param_1 + 9);
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        *(undefined ***)(puVar1 + -5) = &PTR_FUN_0145a154;
        puVar1[-1] = puVar2[-1];
        *puVar1 = *puVar2;
        FUN_00aca9d0(puVar1 + 3,(int *)(puVar2 + 3));
      }
      param_1 = param_1 + 8;
      puVar2 = puVar2 + 0x20;
      param_3 = param_3 + 8;
      puVar1 = puVar1 + 0x20;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00acbbe0 @ 0x00acbbe0 (SporeApp(V2).c:1087844)
void FUN_00acbbe0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = this_00 + 0xb;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00ac9200(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00acb810(this,this_00,param_1);
  }
  return;
}

// FUN_00acbc10 @ 0x00acbc10 (SporeApp(V2).c:1087865) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00acbc10_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acbd34();
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 0xc) != 0) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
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
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    piVar1 = *(int **)(param_3 + 4);
    iVar6 = *piVar1;
    piVar5 = piVar1;
    if (iVar6 == 0) {
      piVar5 = piVar1 + 1;
      iVar6 = piVar1[1];
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar2 = piVar1[*(int *)(param_2 + 4)];
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00acbd34: ;
        unaff_EBP = 0;
      }
      else {
        cVar3 = FUN_0057c770(param_1,(LPCWSTR)0x0,iVar6 + 4,((int)GIMG(0x13f5890)));
        unaff_EBP = 0x1000000;
        if (cVar3 == '\0') goto LAB_00acbd34;
      }
      iVar6 = *(int *)(iVar6 + 8);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar8 = puStack_24;
    if (puStack_24 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00acbd90 @ 0x00acbd90 (SporeApp(V2).c:1087958)
int * FUN_00acbd90(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar4 = param_1;
  if (param_1 != this) {
    iVar1 = *param_1;
    uVar2 = (param_1[1] - iVar1) / 0xc;
    iVar5 = *(int *)this;
    if ((uint)((*(int *)((int)this + 8) - iVar5) / 0xc) < uVar2) {
      iVar5 = FUN_00acaa50(uVar2,iVar1,param_1[1]);
      DoDestroyValues_cff070(*(undefined4 **)this,*(undefined4 **)((int)this + 4));
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar2 * 0xc;
      *(int *)this = iVar5;
      *(uint *)((int)this + 4) = iVar5 + uVar2 * 0xc;
      return this;
    }
    uVar3 = (*(int *)((int)this + 4) - iVar5) / 0xc;
    if (uVar3 < uVar2) {
      FUN_00ac9740(iVar1,iVar1 + uVar3 * 0xc,iVar5);
      param_1 = (int *)piVar4[1];
      FUN_00ac94c0((int *)&param_1,*piVar4 + ((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc,
                   (int)param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0xc;
      return this;
    }
    puVar6 = (undefined4 *)FUN_00ac9740(iVar1,param_1[1],iVar5);
    DoDestroyValues_cff070(puVar6,*(undefined4 **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0xc;
  }
  return this;
}

// FUN_00acbed0 @ 0x00acbed0 (SporeApp(V2).c:1088003) [vcall_this]
int FUN_00acbed0(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_00ac9740(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 3) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_00acbf30 @ 0x00acbf30 (SporeApp(V2).c:1088022) [frame, vcall_this]
void FUN_00acbf30(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"Simulator",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = FUN_00ac95a0((int)puVar1,(int)param_1,puVar5);
    do_move_commit_cff3c0(puVar1,puVar3,(int)puVar5);
    FUN_00ac9560(param_1,uVar4,(int)param_3);
    puVar1 = param_1 + uVar4 * 3;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00ac95a0((int)puVar3,(int)param_1,puVar1);
    do_move_commit_cff3c0(puVar3,param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_8 = *(undefined1 *)(param_3 + 1);
    local_4 = (int *)param_3[2];
    local_c = &PTR_FUN_0145a148;
    if (local_4 != (int *)0x0) {
      (**(code **)*local_4)((void *)(local_4));
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
    if (uVar4 < uVar6) {
      FUN_00ac94c0((int *)&param_3,(int)(puVar5 + uVar4 * -3),(int)puVar5,(int)puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0xc;
      FUN_00ac97f0((int)param_1,(int)(puVar5 + uVar4 * -3),(int)puVar5);
      FUN_00ac9510((int)puVar1,(int)(puVar1 + uVar4 * 3),(int)&local_c);
    }
    else {
      FUN_00ac9560(puVar5,uVar4 - uVar6,(int)&local_c);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0xc;
      FUN_00ac94c0((int *)&param_1,(int)param_1,(int)puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
      FUN_00ac9510((int)puVar1,(int)puVar5,(int)&local_c);
    }
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
      return;
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00acc140 @ 0x00acc140 (SporeApp(V2).c:1088103) [vcall_this]
void FUN_00acc140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_0145a148;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar1 + -2);
      puVar5 = (undefined4 *)puVar1[-1];
      puVar1[2] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
    }
    FUN_00ac97f0((int)param_1,*(int *)((int)this + 4) + -0xc,*(int *)((int)this + 4));
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00acc22f;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0xc,"Simulator",0);
LAB_00acc22f: ;
  puVar1 = *(undefined4 **)this;
  puVar5 = FUN_00ac95a0((int)puVar1,(int)param_1,local_8);
  do_move_commit_cff3c0(puVar1,param_1,(int)local_8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = &PTR_FUN_0145a148;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 1);
    puVar1 = (undefined4 *)param_2[2];
    puVar5[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = FUN_00ac95a0((int)param_1,(int)puVar1,puVar5 + 3);
  do_move_commit_cff3c0(param_1,puVar1,(int)(puVar5 + 3));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 **)((int)this + 4) = puVar6;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// FUN_00acc2d0 @ 0x00acc2d0 (SporeApp(V2).c:1088185) [vcall_this]
int * FUN_00acc2d0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_01011cc0(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00acc330 @ 0x00acc330 (SporeApp(V2).c:1088215) [vcall_this]
int * FUN_00acc330(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x18);
    piVar2 = (int *)param_3[-6];
    iVar3 = param_2 + -0x18;
    piVar4 = param_3 + -6;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_01011cc0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00acc390 @ 0x00acc390 (SporeApp(V2).c:1088249) [frame, vcall_this]
void FUN_00acc390(int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int *this;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined1, 0x1a)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar4 = FUN_01021260();
  iVar4 = *(int *)(iVar4 + 0x13c);
  iVar8 = *(int *)(iVar4 + 0x138) - *(int *)(iVar4 + 0x134);
  this = (int *)(iVar4 + 0x134);
  iVar9 = iVar8 >> 0x1f;
  local_48 = 0;
  if (iVar8 / 0x2c + iVar9 != iVar9) {
    local_4c = 0;
    do {
      if ((*(byte *)(local_4c + 0x28 + *this) & 4) == 0) {
        local_48 = local_48 + 1;
        local_4c = local_4c + 0x2c;
      }
      else {
        puVar6 = (undefined4 *)(*(int *)(iVar4 + 0x138) + -0x2c);
        puVar7 = (undefined4 *)(local_4c + *this);
        for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(int *)(iVar4 + 0x138) = *(int *)(iVar4 + 0x138) + -0x2c;
      }
    } while (local_48 < (uint)((*(int *)(iVar4 + 0x138) - *this) / 0x2c));
  }
  local_38 = *(int **)(param_1 + 0xc4);
  local_3c = *local_38;
  if (local_3c == 0) {
    local_38 = local_38 + 1;
    iVar9 = *local_38;
    while (iVar9 == 0) {
      local_38 = local_38 + 1;
      iVar9 = *local_38;
    }
    local_3c = *local_38;
  }
  iVar9 = *(int *)(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 4);
  piVar1 = local_38;
  while (local_3c != iVar9) {
    iVar8 = *(int *)(local_3c + 0x58) - *(int *)(local_3c + 0x54) >> 2;
    local_4c = 0;
    if (0 < iVar8) {
      do {
        iVar2 = *(int *)(*(int *)(local_3c + 0x54) + local_4c * 4);
        piVar3 = *(int **)(iVar2 + 0x44);
        for (piVar10 = *(int **)(iVar2 + 0x40); piVar10 != piVar3; piVar10 = piVar10 + 1) {
          iVar2 = *piVar10;
          if ((iVar2 != 0) && (uVar5 = FUN_00c0c0e0(iVar2), (char)uVar5 != '\0')) {
            puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            puVar7 = (undefined4 *)FUN_00c0bc00(iVar2);
            uStack_10 = *puVar7;
            uStack_c = puVar7[1];
            uStack_8 = puVar7[2];
            uStack_28 = *puVar6;
            uStack_24 = puVar6[1];
            uStack_20 = puVar6[2];
            puVar6 = *(undefined4 **)(iVar4 + 0x138);
            uStack_4 = 0x24;
            uStack_14 = 0;
            if (puVar6 < *(undefined4 **)(iVar4 + 0x13c)) {
              *(undefined4 **)(iVar4 + 0x138) = puVar6 + 0xb;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = uStack_2c;
                puVar6[1] = uStack_28;
                puVar6[2] = uStack_24;
                puVar6[3] = uStack_20;
                puVar6[7] = uStack_10;
                *(undefined1 *)((int)puVar6 + 0x12) = uStack_1a;
                puVar6[8] = uStack_c;
                *(undefined2 *)(puVar6 + 4) = uStack_1c;
                puVar6[5] = uStack_18;
                puVar6[6] = 0;
                puVar6[9] = uStack_8;
                *(undefined1 *)(puVar6 + 10) = 0x24;
              }
            }
            else {
              FUN_00acb810(this,puVar6,&uStack_2c);
            }
          }
          local_38 = piVar1;
        }
        local_4c = local_4c + 1;
      } while (local_4c < iVar8);
    }
    local_3c = *(int *)(local_3c + 0x68);
    while (local_3c == 0) {
      piVar1 = local_38 + 1;
      local_38 = local_38 + 1;
      local_3c = *piVar1;
      piVar1 = local_38;
    }
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_3c
#undef local_38
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00acc610 @ 0x00acc610 (SporeApp(V2).c:1088378) [vcall_this]
void FUN_00acc610(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1)), iVar2 == 0x18eb4b7)) {
    iVar2 = (*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8)) / 0x18;
    iVar7 = 0;
    if (0 < iVar2) {
      puVar5 = *(undefined4 **)((int)this + 0xa8);
      piVar6 = puVar5 + 1;
      do {
        piVar4 = (int *)piVar6[1];
        piVar3 = (int *)*piVar6;
        if (piVar3 != piVar4) {
          do {
            if ((int *)*piVar3 == piVar1) break;
            piVar3 = piVar3 + 1;
          } while (piVar3 != piVar4);
          if (piVar3 != piVar4) {
            piVar6 = (int *)puVar5[2];
            piVar4 = (int *)puVar5[1];
            goto joined_r0x00acc6ac;
          }
        }
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 6;
        piVar6 = piVar6 + 6;
        if (iVar2 <= iVar7) {
          return;
        }
      } while( true );
    }
  }
  return;
joined_r0x00acc6ac: ;
  param_1 = piVar1;
  if (piVar4 == piVar6) {
LAB_00acc6d4: ;
    FUN_00e25bd0(puVar5 + 1,piVar4,piVar6);
    (**(code **)(*(int *)*puVar5 + 0x9c))((void *)(*puVar5), piVar1,1);
    return;
  }
  if ((int *)*piVar4 == piVar1) {
    if (piVar4 != piVar6) {
      piVar4 = FUN_00b6f4f0(piVar4 + 1,piVar6,piVar4,(int *)&param_1);
    }
    goto LAB_00acc6d4;
  }
  piVar4 = piVar4 + 1;
  goto joined_r0x00acc6ac;
}

// FUN_00acc700 @ 0x00acc700 (SporeApp(V2).c:1088440) [ci_lift, frame, unknown_ret]
undefined4 FUN_00acc700_ghidra(void *this, undefined4 *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  puVar1 = *(undefined4 **)((int)this + 0x24);
  if (puVar1 < *(undefined4 **)((int)this + 0x28)) {
    *(undefined4 **)((int)this + 0x24) = puVar1 + 5;
  }
  else {
    FUN_00acb680((void *)((int)this + 0x20),puVar1,local_14);
  }
  iVar2 = *(int *)((int)this + 0x24);
  *(undefined4 *)(iVar2 + -0x14) = *param_1;
  *(undefined4 *)(iVar2 + -0x10) = param_1[1];
  uVar3 = param_1[2];
  *(float *)(iVar2 + -8) = param_2 * param_2;
  *(undefined4 *)(iVar2 + -0xc) = uVar3;
  *(float *)(iVar2 + -4) = param_3 * param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_00acc770 @ 0x00acc770 (SporeApp(V2).c:1088467) [vcall_this]
void FUN_00acc770(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2;
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      piVar3 = (int *)FUN_00b33f40();
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), *(undefined4 *)(*(int *)(param_1 + 0x118) + iVar6 * 4));
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  piVar3 = *(int **)(param_1 + 0x118);
  piVar1 = *(int **)(param_1 + 0x11c);
  piVar4 = FUN_00ac89e0(piVar1,piVar1,piVar3);
  piVar2 = *(int **)(param_1 + 0x11c);
  for (; piVar4 < piVar2; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      FUN_00a05270((int *)*piVar4);
    }
  }
  *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + ((int)piVar1 - (int)piVar3 >> 2) * -4;
  return;
}

// FUN_00acc800 @ 0x00acc800 (SporeApp(V2).c:1088501)
void FUN_00acc800(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x13c);
    iVar6 = (*(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0)) / 0xc;
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c04) {
      iVar6 = 5;
    }
    FUN_0041e4d0(param_1,(param_1[1] - *param_1) / 0xc + iVar6);
    if (0 < iVar6) {
      iVar5 = 0;
      do {
        puVar1 = (undefined4 *)param_1[1];
        puVar4 = (undefined4 *)(*(int *)(iVar2 + 0xd0) + iVar5);
        if (puVar1 < (undefined4 *)param_1[2]) {
          param_1[1] = (int)(puVar1 + 3);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar4;
            puVar1[1] = puVar4[1];
            puVar1[2] = puVar4[2];
          }
        }
        else {
          FUN_004e3e10(param_1,puVar1,puVar4);
        }
        iVar5 = iVar5 + 0xc;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}

// FUN_00acc8c0 @ 0x00acc8c0 (SporeApp(V2).c:1088546) [frame]
void FUN_00acc8c0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x6c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00acb490(puVar5 + 1,(int)(param_2 + 1));
      }
      puVar5[0x1a] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ac9260(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0x1a] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0x1a];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00acc9b0 @ 0x00acc9b0 (SporeApp(V2).c:1088597)
void FUN_00acc9b0(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_00acb930(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_00acb7c0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00acca00 @ 0x00acca00 (SporeApp(V2).c:1088618) [vcall_this]
uint FUN_00acca00(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == *param_2) {
        if (piVar2 + 1 < piVar1) {
          FUN_006782c0(piVar2 + 1,piVar1,piVar2);
        }
        param_1[1] = param_1[1] + -4;
        piVar2 = (int *)param_1[1];
        if ((int *)*piVar2 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
        }
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_00acccb0 @ 0x00acccb0 (SporeApp(V2).c:1088647)
void FUN_00acccb0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00acaab0(piVar1,piVar2,piVar4);
    FUN_00acab70(piVar1,piVar2,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 6;
    *(int **)((int)this + 8) = piVar4 + param_1 * 6;
  }
  return;
}

// FUN_00accd70 @ 0x00accd70 (SporeApp(V2).c:1088680) [vcall_this]
void FUN_00accd70(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_4 * 4);
      while (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x68);
        *(undefined ***)(iVar4 + 4) = &PTR_FUN_0145a174;
        piVar2 = *(int **)(iVar4 + 0x58);
        for (piVar5 = *(int **)(iVar4 + 0x54); piVar5 < piVar2; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
          }
        }
        iVar3 = *(int *)(iVar4 + 0x54);
        if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
          FUN_00f47380(iVar3);
        }
        piVar2 = *(int **)(iVar4 + 0x44);
        for (piVar5 = *(int **)(iVar4 + 0x40); piVar5 < piVar2; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
          }
        }
        iVar3 = *(int *)(iVar4 + 0x40);
        if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
          FUN_00f47380(iVar3);
        }
        piVar2 = *(int **)(iVar4 + 0x30);
        for (piVar5 = *(int **)(iVar4 + 0x2c); piVar5 < piVar2; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
          }
        }
        iVar3 = *(int *)(iVar4 + 0x2c);
        if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
          FUN_00f47380(iVar3);
        }
        piVar2 = *(int **)(iVar4 + 0x1c);
        for (piVar5 = *(int **)(iVar4 + 0x18); piVar5 < piVar2; piVar5 = piVar5 + 1) {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
          }
        }
        iVar3 = *(int *)(iVar4 + 0x18);
        if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
          FUN_00f47380(iVar3);
        }
        FUN_00f47380(iVar4);
        iVar4 = iVar1;
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_00accec0 @ 0x00accec0 (SporeApp(V2).c:1088749)
undefined4 * FUN_00accec0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)((int)param_3 + 9);
    puVar2 = (undefined1 *)((int)param_1 + 9);
    do {
      *param_3 = *param_1;
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      FUN_00acbd90(puVar1 + 3,(int *)(puVar2 + 3));
      param_1 = param_1 + 8;
      param_3 = param_3 + 8;
      puVar1 = puVar1 + 0x20;
      puVar2 = puVar2 + 0x20;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00accf20 @ 0x00accf20 (SporeApp(V2).c:1088775)
int FUN_00accf20(int param_1, int param_2, int param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined1 *)(param_2 + 9);
    puVar2 = (undefined1 *)(param_3 + 9);
    do {
      *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
      param_2 = param_2 + -0x20;
      param_3 = param_3 + -0x20;
      puVar2[-0x21] = puVar1[-0x21];
      puVar2[-0x20] = puVar1[-0x20];
      FUN_00acbd90(puVar2 + -0x1d,(int *)(puVar1 + -0x1d));
      puVar1 = puVar1 + -0x20;
      puVar2 = puVar2 + -0x20;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00accf80 @ 0x00accf80 (SporeApp(V2).c:1088801) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0167a390
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
uint FUN_00accf80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00acd1b2();
  int iVar1;
  code *pcVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_EBX;
  int *this_00;
#define apiStack_78 GHIDRA_FARR(int *, [30], 0x78)
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar6 = *(int **)((int)this + 0x8c);
  apiStack_78[0] = piVar3;
  piVar4 = (int *)FUN_00aca1f0(*(int **)((int)this + 0x88),(int)piVar6,(int *)apiStack_78);
  if (((piVar4 != piVar6) && (*piVar4 <= (int)piVar3)) && (piVar4 != piVar4 + 8)) {
    piVar6 = piVar4;
  }
  if (piVar6 != *(int **)((int)this + 0x8c)) {
    iVar1 = piVar6[3];
    piVar4 = (int *)((piVar6[4] - iVar1) / 0xc);
    iVar10 = 0;
    if (0 < (int)piVar4) {
      piVar3 = (int *)(iVar1 + 8);
      do {
        this_00 = (int *)*piVar3;
        if (this_00 == param_1) {
          iVar5 = iVar10 * 3;
          *(undefined1 *)(iVar1 + 4 + iVar10 * 0xc) = 0;
          if (*(char *)((int)piVar6 + 9) != '\0') {
            if (this_00 == (int *)0x0) {
              piVar4 = (int *)0x0;
            }
            else {
              piVar4 = (int *)(**(code **)(*this_00 + 0xc))((void *)(this_00), 0x11c0ba3);
            }
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
            piVar3 = (int *)FUN_00b3d260();
            iVar5 = (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), piVar4);
          }
          if ((char)piVar6[2] == '\0') {
LAB_00acd156: ;
            if (this_00 != (int *)0x0) {
              piVar6 = (int *)(**(code **)(*this_00 + 0xc))((void *)(this_00), 0xce9f6639);
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0xc4))((void *)(piVar6));
                if (piVar6[0x2d5] != 0) {
                  *(undefined1 *)(piVar6[0x2d5] + 100) = 0;
                  FUN_00a02b00((void *)piVar6[0x2d5],'\x01');
                }
                piVar6[0x395] = piVar6[0x395] + 1;
              }
              iVar5 = (**(code **)(*this_00 + 0x20))((void *)(this_00));
              if (iVar5 == 0x18eb45e) goto LAB_00acd1b2;
            }
          }
          else if (this_00 != (int *)0x0) {
            piVar6 = (int *)(**(code **)(*this_00 + 0xc))((void *)(this_00), 0x116dd1b);
            iVar5 = 0;
            if (piVar6 != (int *)0x0) {
              pcVar2 = *(code **)(*piVar6 + 0x38);
              *(undefined1 *)((int)piVar6 + 0x71) = 1;
              *(undefined1 *)((int)piVar6 + 0x75) = 0;
              (*pcVar2)(&DAT_0167a390);
              iVar1 = *piVar6;
              uVar7 = FUN_00ac9850(apiStack_78);
              (**(code **)(iVar1 + 0xdc))(uVar7);
              if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
                FUN_00f47380(unaff_EBX);
              }
              pvVar8 = (void *)(**(code **)(*piVar6 + 0xb8))((void *)(piVar6), 0xce9f6639);
              if (pvVar8 == (void *)0x0) {
                (**(code **)(*piVar6 + 0xc4))((void *)(piVar6), 0);
              }
              else {
                FUN_00c0cff0(pvVar8,0.0);
              }
              (**(code **)(*piVar6 + 0xf4))((void *)(piVar6));
              puVar9 = (undefined4 *)(**(code **)(*piVar6 + 0xac))((void *)(piVar6));
              if (puVar9 != (undefined4 *)0x0) {
                puVar9[1] = puVar9[1] & 0xfffffffe;
                (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
              }
              iVar5 = FUN_00b3d310();
              if (*(int *)(iVar5 + 0x20) == 1) {
                pvVar8 = (void *)FUN_00b3d310();
                iVar5 = FUN_00b48770(pvVar8,param_1);
              }
            }
            goto LAB_00acd156;
          }
          this_00 = (int *)0x0;
LAB_00acd1b2: ;
          if (this_00 != (int *)0x0) {
            apiStack_78[0] = this_00;
            (**(code **)*this_00)((void *)(this_00));
            piVar6 = (int *)FUN_00c04590((int)this_00);
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
              FUN_00acca00(piVar6 + 0x10,(int *)apiStack_78);
              FUN_00c045a0(this_00,(int *)0x0);
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            iVar5 = (**(code **)(*this_00 + 4))((void *)(this_00));
          }
          return CONCAT31((int3)((uint)iVar5 >> 8),1);
        }
        iVar10 = iVar10 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar10 < (int)piVar4);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef apiStack_78
#undef DAT_0167a390
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))

// FUN_00acd210 @ 0x00acd210 (SporeApp(V2).c:1088928) [ci_lift, frame, vcall_this]
void FUN_00acd210_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar6 = *(int **)((int)param_1 + 0x8c);
  local_8 = 0x18eb4b7;
  local_4 = param_1;
  piVar2 = (int *)FUN_00aca1f0(*(int **)((int)param_1 + 0x88),(int)piVar6,&local_8);
  if (((piVar2 != piVar6) && (*piVar2 < 0x18eb4b8)) && (piVar2 != piVar2 + 8)) {
    piVar6 = piVar2;
  }
  if ((piVar6 != *(int **)((int)param_1 + 0x8c)) &&
     (iVar4 = (piVar6[4] - piVar6[3]) / 0xc, 0 < iVar4)) {
    iVar5 = 0;
    do {
      piVar2 = *(int **)(piVar6[3] + 8 + iVar5);
      if (piVar2 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4f176642);
      }
      bVar1 = FUN_00c232b0(iVar3);
      if (bVar1) {
        FUN_00accf80(local_4,piVar2);
      }
      iVar5 = iVar5 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00acd2d0 @ 0x00acd2d0 (SporeApp(V2).c:1088971) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00acd2d0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iStack_4;
  
  piVar5 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (iVar3 == 0x18eb45e) {
    param_1 = (int *)piVar5[9];
    piVar5 = (int *)FUN_007c3a90((void *)((int)this + 0xe0),(uint *)&param_1);
    *piVar5 = *piVar5 + 1;
    return GHIDRA_UNKNOWN_RET;
  }
  if (iVar3 == 0x18eb4b7) {
    bVar2 = FUN_00c232b0((int)piVar5);
    if (bVar2) {
      FUN_00ac84f0(this,piVar5);
      return GHIDRA_UNKNOWN_RET;
    }
    bVar2 = FUN_00c232c0((int)piVar5);
    if (bVar2) {
      iVar3 = (*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8)) / 0x18;
      iStack_4 = 0;
      if (0 < iVar3) {
        param_1 = (int *)0x0;
        do {
          puVar6 = (undefined4 *)(*(int *)((int)this + 0xa8) + (int)param_1);
          piVar4 = (int *)(**(code **)(*(int *)*puVar6 + 0x90))((void *)(*puVar6));
          piVar1 = (int *)piVar4[1];
          piVar4 = (int *)*piVar4;
          if (piVar4 != piVar1) {
            do {
              if ((int *)*piVar4 == piVar5) break;
              piVar4 = piVar4 + 1;
            } while (piVar4 != piVar1);
            if (piVar4 != piVar1) {
              param_1 = piVar5;
              (**(code **)*piVar5)((void *)(piVar5));
              piVar1 = (int *)puVar6[2];
              if (piVar1 < (int *)puVar6[3]) {
                puVar6[2] = piVar1 + 1;
                if (piVar1 != (int *)0x0) {
                  *piVar1 = (int)piVar5;
                  (**(code **)*piVar5)((void *)(piVar5));
                }
              }
              else {
                FUN_00aea5d0(puVar6 + 1,piVar1,(int *)&param_1);
                piVar5 = param_1;
              }
              if (piVar5 == (int *)0x0) {
                return GHIDRA_UNKNOWN_RET;
              }
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
              return GHIDRA_UNKNOWN_RET;
            }
          }
          param_1 = param_1 + 6;
          iStack_4 = iStack_4 + 1;
        } while (iStack_4 < iVar3);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00acd410 @ 0x00acd410 (SporeApp(V2).c:1089045) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00acd410_ghidra(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  piVar1 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (iVar3 == 0x18eb45e) {
    param_1 = (int *)piVar1[9];
    FUN_00a460d0((void *)((int)this + 0xe0),(uint *)&param_1);
  }
  else if (iVar3 == 0x18eb4b7) {
    bVar2 = FUN_00c232b0((int)piVar1);
    if (bVar2) {
      FUN_00ac84f0(this,piVar1);
      return (undefined4)FUN_00accf80(this,piVar1);
    }
    bVar2 = FUN_00c232c0((int)piVar1);
    if (bVar2) {
      FUN_00acc610(this,piVar1);
      return (undefined4)FUN_00accf80(this,piVar1);
    }
  }
  return (undefined4)FUN_00accf80(this,piVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00acd4a0 @ 0x00acd4a0 (SporeApp(V2).c:1089078) [vcall_this]
void FUN_00acd4a0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  void *this;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_20;
  int *local_c;
  
  this = (void *)FUN_00b3d300();
  local_c = *(int **)(param_1 + 0xc4);
  iVar10 = *local_c;
  if (iVar10 == 0) {
    local_c = local_c + 1;
    iVar10 = *local_c;
    while (iVar10 == 0) {
      local_c = local_c + 1;
      iVar10 = *local_c;
    }
    iVar10 = *local_c;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 4);
  do {
    if (iVar10 == iVar1) {
      return;
    }
    iVar11 = *(int *)(iVar10 + 0x1c);
    iVar2 = *(int *)(iVar10 + 0x18);
    iVar6 = *(int *)(iVar10 + 0x58) - *(int *)(iVar10 + 0x54) >> 2;
    iVar8 = *(int *)(iVar10 + 0x30) - *(int *)(iVar10 + 0x2c) >> 2;
    iVar9 = *(int *)(iVar10 + 0x44) - *(int *)(iVar10 + 0x40) >> 2;
    local_20 = 0;
    if (*(int *)(iVar10 + 0x18) != *(int *)(iVar10 + 0x1c)) {
      do {
        if (iVar11 - iVar2 >> 2 <= local_20) break;
        (**(code **)(**(int **)(*(int *)(iVar10 + 0x1c) + -4) + 200))((void *)(*(int *)(*(int *)(iVar10 + 0x1c) + -4)), 1);
        local_20 = local_20 + 1;
      } while (*(int *)(iVar10 + 0x18) != *(int *)(iVar10 + 0x1c));
    }
    iVar11 = 0;
    if (0 < iVar8) {
      do {
        piVar3 = *(int **)(*(int *)(iVar10 + 0x2c) + iVar11 * 4);
        if (piVar3 != (int *)0x0) {
          FUN_00b225d0(this,piVar3);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar8);
    }
    piVar3 = *(int **)(iVar10 + 0x2c);
    piVar4 = *(int **)(iVar10 + 0x30);
    piVar7 = FUN_006782c0(piVar4,piVar4,piVar3);
    piVar5 = *(int **)(iVar10 + 0x30);
    for (; piVar7 < piVar5; piVar7 = piVar7 + 1) {
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
    }
    *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
    if (0 < iVar9) {
      iVar11 = 0;
      do {
        FUN_00b225d0(this,*(int **)(*(int *)(iVar10 + 0x40) + iVar11 * 4));
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar9);
    }
    piVar3 = *(int **)(iVar10 + 0x40);
    piVar4 = *(int **)(iVar10 + 0x44);
    piVar7 = FUN_006782c0(piVar4,piVar4,piVar3);
    piVar5 = *(int **)(iVar10 + 0x44);
    for (; piVar7 < piVar5; piVar7 = piVar7 + 1) {
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
    }
    *(int *)(iVar10 + 0x44) = *(int *)(iVar10 + 0x44) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
    iVar11 = 0;
    if (0 < iVar6) {
      do {
        FUN_00b225d0(this,*(int **)(*(int *)(iVar10 + 0x54) + iVar11 * 4));
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar6);
    }
    piVar3 = *(int **)(iVar10 + 0x54);
    piVar4 = *(int **)(iVar10 + 0x58);
    piVar7 = FUN_006782c0(piVar4,piVar4,piVar3);
    piVar5 = *(int **)(iVar10 + 0x58);
    for (; piVar7 < piVar5; piVar7 = piVar7 + 1) {
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
    }
    *(int *)(iVar10 + 0x58) = *(int *)(iVar10 + 0x58) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
    iVar10 = *(int *)(iVar10 + 0x68);
    while (iVar10 == 0) {
      piVar3 = local_c + 1;
      local_c = local_c + 1;
      iVar10 = *piVar3;
    }
  } while( true );
}

// FUN_00acd790 @ 0x00acd790 (SporeApp(V2).c:1089191) [vcall_this]
#undef DAT_0167a390
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
void FUN_00acd790(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  int *this;
  int local_14;
  int local_10;
  uint local_c;
  
  iVar5 = FUN_01021260();
  iVar1 = *(int *)(iVar5 + 0x13c);
  local_c = (*(int *)(iVar1 + 0xd4) - *(int *)(iVar1 + 0xd0)) / 0xc;
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c04) {
    local_c = 5;
  }
  else if ((int)local_c < 1) {
    return;
  }
  this = (int *)(param_1 + 0x118);
  FUN_00acc9b0(this,local_c);
  local_14 = 0;
  if (0 < (int)local_c) {
    local_10 = 0;
    do {
      iVar2 = *(int *)(iVar1 + 0xd0);
      piVar7 = (int *)FUN_00b33f40();
      iVar3 = *this;
      iVar4 = local_14 * 4;
      piVar8 = (int *)(**(code **)(*piVar7 + 0x30))
                                ((void *)(piVar7), iVar2 + local_10,4,&DAT_0167a390,&DAT_01565d20,1);
      piVar7 = *(int **)(iVar3 + iVar4);
      if (piVar8 != piVar7) {
        if (piVar8 != (int *)0x0) {
          FUN_00a02c30((int)piVar8);
        }
        *(int **)(iVar3 + iVar4) = piVar8;
        if (piVar7 != (int *)0x0) {
          FUN_00a05270(piVar7);
        }
      }
      if (*(int *)(*this + iVar4) == 0) {
        pvVar9 = FUN_00c70c10(iVar5);
        piVar7 = (int *)FUN_00b33f40();
        iVar2 = *this;
        piVar8 = (int *)(**(code **)(*piVar7 + 0x30))
                                  ((void *)(piVar7), (int)pvVar9 + 0x504,4,&DAT_0167a390,&DAT_01565d20,1);
        piVar7 = *(int **)(iVar2 + iVar4);
        if (piVar8 != piVar7) {
          if (piVar8 != (int *)0x0) {
            FUN_00a02c30((int)piVar8);
          }
          *(int **)(iVar2 + iVar4) = piVar8;
          if (piVar7 != (int *)0x0) {
            FUN_00a05270(piVar7);
          }
        }
      }
      iVar2 = *(int *)(*this + iVar4);
      *(uint *)(iVar2 + 0x88) = *(uint *)(iVar2 + 0x88) & 0xfffffffe;
      *(undefined1 *)(iVar2 + 100) = 0;
      if (*(int *)(iVar2 + 0x17c) != 0) {
        FUN_009cb4f0(*(int *)(iVar2 + 0x17c));
      }
      local_10 = local_10 + 0xc;
      local_14 = local_14 + 1;
    } while (local_14 < (int)local_c);
  }
  return;
}
#undef DAT_0167a390
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))

// FUN_00acd920 @ 0x00acd920 (SporeApp(V2).c:1089272) [frame]
void FUN_00acd920(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FARR(undefined **, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c[0] = &PTR_FUN_0145a148;
    local_4 = 0;
    FUN_00acbf30(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_00acbed0(this,iVar2 + param_1 * 0xc,(int)puVar1);
  return;
}
#undef local_c
#undef local_4

// FUN_00acd9a0 @ 0x00acd9a0 (SporeApp(V2).c:1089294) [code_label]
char * FUN_00acd9a0(void *param_1)
{
  extern uint LAB_00accb30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accb30,&LAB_00b1e500,0x18eb4b7);
  return pcVar1 + 4;
}

// FUN_00acd9d0 @ 0x00acd9d0 (SporeApp(V2).c:1089305) [code_label]
char * FUN_00acd9d0(void *param_1)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  return pcVar1 + 4;
}

// FUN_00acda00 @ 0x00acda00 (SporeApp(V2).c:1089316) [code_label]
char * FUN_00acda00(void *param_1)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  return pcVar1 + 4;
}

// FUN_00ace170 @ 0x00ace170 (SporeApp(V2).c:1089327) [frame]
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
#define DAT_0167a394 (*(float *)GIMG(0x167a394))
#define DAT_0167a398 (*(float *)GIMG(0x167a398))
int FUN_00ace170(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xd8);
#define local_d8 GHIDRA_FARR(uint, [3], 0xd8)
#define local_cc GHIDRA_FVAR(undefined **, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(int, [5], 0xb8)
#define local_a4 GHIDRA_FARR(int, [5], 0xa4)
#define local_90 GHIDRA_FARR(int, [5], 0x90)
#define local_7c GHIDRA_FARR(int, [5], 0x7c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FARR(undefined **, [5], 0x64)
#define local_50 GHIDRA_FARR(int, [5], 0x50)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00ac9d30(this,local_d8,param_1);
  if (local_d8[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_68 = *param_1;
    local_c8 = DAT_0167a390;
    local_c4 = DAT_0167a394;
    local_c0 = DAT_0167a398;
    local_cc = &PTR_FUN_0145a174;
    local_bc = 0;
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_a4[0] = 0;
    local_a4[1] = 0;
    local_a4[2] = 0;
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
    local_7c[0] = 0;
    local_7c[1] = 0;
    local_7c[2] = 0;
    FUN_00acb490(local_64,(int)&local_cc);
    local_d8[0] = local_d8[0] & 0xffffff00;
    FUN_00acc8c0(this,local_d8,&local_68);
    local_64[0] = &PTR_FUN_0145a174;
    FUN_00ae6970(local_14);
    FUN_00ae6970(local_28);
    FUN_00ae6970(local_3c);
    FUN_00ae6970(local_50);
    local_cc = &PTR_FUN_0145a174;
    FUN_00ae6970(local_7c);
    FUN_00ae6970(local_90);
    FUN_00ae6970(local_a4);
    FUN_00ae6970(local_b8);
  }
  return local_d8[0] + 4;
}
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_a4
#undef local_90
#undef local_7c
#undef local_68
#undef local_64
#undef local_50
#undef local_3c
#undef local_28
#undef local_14
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))
#define DAT_0167a394 (*(undefined4 *)GIMG(0x167a394))
#define DAT_0167a398 (*(undefined4 *)GIMG(0x167a398))

// FUN_00ace2c0 @ 0x00ace2c0 (SporeApp(V2).c:1089386) [code_label]
char * FUN_00ace2c0(void *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  return pcVar1 + 4;
}

// FUN_00ace2f0 @ 0x00ace2f0 (SporeApp(V2).c:1089397) [code_label]
char * FUN_00ace2f0(void *param_1)
{
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  return pcVar1 + 4;
}

// SP_cCastingManager_GetClassId @ 0x00ace320 (SporeApp(V2).c:1089408) [ci_lift, vcall_unknown_this]
void FUN_00ace320_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145a1b8;
  param_1[1] = &PTR_LAB_0145a1b4;
  param_1[7] = &PTR_LAB_0145a1ac;
  if ((undefined4 *)param_1[0x29] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x29])(1);
    param_1[0x29] = 0;
  }
  if ((undefined4 *)param_1[0x2f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2f])(1);
    param_1[0x2f] = 0;
  }
  FUN_00b95070(param_1 + 0x58);
  FUN_00b95070(param_1 + 0x4b);
  FUN_00ac9d90(param_1 + 0x46);
  iVar1 = param_1[0x41];
  if ((2 < (int)(param_1[0x43] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00693230(param_1[0x39],param_1[0x3a]);
  param_1[0x3b] = 0;
  if (1 < (uint)param_1[0x3a]) {
    FUN_00f47380(param_1[0x39]);
  }
  FUN_00accd70(param_1[0x31],param_1[0x32]);
  param_1[0x33] = 0;
  if (1 < (uint)param_1[0x32]) {
    FUN_00f47380(param_1[0x31]);
  }
  FUN_00aca820((int *)param_1[0x2a],(int *)param_1[0x2b]);
  iVar1 = param_1[0x2a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00aca7b0(param_1[0x22],param_1[0x23]);
  if (param_1[0x22] != 0) {
    FUN_00f47380(param_1[0x22]);
  }
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00ace4e0 @ 0x00ace4e0 (SporeApp(V2).c:1089461) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00ace4e0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  uint in_stack_ffffffe4;
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  pvVar2 = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c4900(pvVar2,afStack_18,afStack_c);
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  in_stack_ffffffe4 = in_stack_ffffffe4 & 0xffffff00;
  piVar1 = (int *)FUN_00ac9310((int *)(pcVar3 + 4),afStack_18);
  if (piVar1 != *(int **)((int)*(void **)((int)this + 0xa4) + 0xaf0)) {
    FUN_00d60f00(*(void **)((int)this + 0xa4),piVar1);
  }
  FUN_00d5fb60(*(void **)((int)this + 0xa4),param_1,0);
  piVar1 = *(int **)(*(int *)((int)this + 0xa4) + 0xaf0);
  if ((piVar1 != (int *)0x0) && (DAT_0168d248 != 0)) {
    (**(code **)(*piVar1 + 0x78))((void *)(piVar1), in_stack_ffffffe4);
  }
  return;
}
#undef afStack_18
#undef afStack_c

// FUN_00ace5a0 @ 0x00ace5a0 (SporeApp(V2).c:1089494) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01565d04
#undef _DAT_01565ce0
#undef _DAT_0167a37c
#undef _DAT_0167a380
#undef _DAT_0167a384
#undef _DAT_0167a490
#define DAT_01565d04 (*(int *)GIMG(0x1565d04))
#define _DAT_01565ce0 (*(undefined4 *)GIMG(0x1565ce0))
#define _DAT_0167a37c (*(undefined4 *)GIMG(0x167a37c))
#define _DAT_0167a380 (*(undefined4 *)GIMG(0x167a380))
#define _DAT_0167a384 (*(undefined4 *)GIMG(0x167a384))
#define _DAT_0167a490 (*(undefined4 *)GIMG(0x167a490))
float * FUN_00ace5a0_ghidra(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00accc30();
  extern uint LAB_00ace070();
  extern uint LAB_00ace0f0();
  extern uint LAB_00acea83();
  extern uint LAB_00aceb97();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  void *this_00;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  uint uVar15;
  undefined3 extraout_var;
  float *pfVar16;
  uint3 uVar17;
  undefined3 extraout_var_00;
  undefined4 *puVar18;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (param_2 != (float *)0x0) {
    fVar3 = (float)(int)param_2;
    if ((int)param_2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    _DAT_0167a490 = fVar3 * 0.001 + _DAT_0167a490;
    if (_DAT_0167a490 < _DAT_01565ce0) {
      return param_2;
    }
    _DAT_0167a490 = 0.0;
  }
  this_00 = (void *)FUN_00b3d300();
  _DAT_0167a384 = 0;
  _DAT_0167a380 = 0;
  _DAT_0167a37c = 0;
  puVar6 = (undefined *)FUN_00b5b800();
  puVar7 = (undefined *)FUN_00b5b800();
  iVar8 = FUN_00bfc5f0((int)this_00);
  if (iVar8 == 0) {
    local_10 = -1;
  }
  else {
    piVar9 = (int *)FUN_00bfc5f0((int)this_00);
    local_10 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
  }
  pcVar10 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  puVar18 = *(undefined4 **)(pcVar10 + 4);
  puStack_c = *(undefined4 **)(pcVar10 + 8);
  if (puVar18 != puStack_c) {
    do {
      piVar9 = (int *)*puVar18;
      cVar4 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      if ((((cVar4 == '\0') && (piVar9[0x43] != 0)) && (piVar9[0x44] != 0)) &&
         ((char)piVar9[0x71] == '\0')) {
        piVar1 = piVar9 + 0x69;
        if (((int *)piVar9[0x69] == (int *)0x0) ||
           (cVar4 = (**(code **)(*(int *)piVar9[0x69] + 0x2c))(), cVar4 == '\0')) {
          if (piVar9[0x43] == 0x1be418e) {
LAB_00ace81f: ;
            if (*piVar1 == 0) {
LAB_00ace824: ;
              FUN_00b931c0(piVar9,-1,0xffffffff);
            }
          }
          else if ((piVar9[0x21] & 0x100U) == 0) {
            if (*(char *)((int)piVar9 + 0xa9) == '\0') {
              uVar15 = FUN_00ac8df0(this,(float *)(piVar9 + 0x6a));
              if ((char)uVar15 != '\0') {
                *(undefined1 *)((int)piVar9 + 0xa9) = 1;
                goto LAB_00ace81f;
              }
            }
            else {
              piVar11 = (int *)FUN_00ad7360(piVar1);
              if (piVar11 == (int *)0x0) {
                pfVar14 = (float *)(piVar9 + 0x6a);
              }
              else {
                pfVar14 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
              }
              uVar15 = FUN_00ac8d80(this,pfVar14);
              if ((char)uVar15 == '\0') {
                if ((*piVar1 == 0) &&
                   (uVar15 = FUN_00ac8df0(this,(float *)(piVar9 + 0x6a)), (char)uVar15 != '\0'))
                goto LAB_00ace824;
              }
              else {
                if (*piVar1 != 0) {
                  if (piVar11 != (int *)0x0) {
                    piVar13 = (int *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
                    piVar9[0x6a] = *piVar13;
                    piVar9[0x6b] = piVar13[1];
                    piVar9[0x6c] = piVar13[2];
                    piVar11 = (int *)(**(code **)(*piVar11 + 0x30))((void *)(piVar11));
                    piVar9[0x6d] = *piVar11;
                    piVar9[0x6e] = piVar11[1];
                    piVar9[0x6f] = piVar11[2];
                    piVar9[0x70] = piVar11[3];
                  }
                  FUN_00b225d0(this_00,(int *)*piVar1);
                  piVar11 = (int *)*piVar1;
                  if (piVar11 != (int *)0x0) {
                    *piVar1 = 0;
                    (**(code **)(*piVar11 + 4))((void *)(piVar11));
                  }
                }
                *(undefined1 *)((int)piVar9 + 0xa9) = 0;
              }
            }
          }
        }
        else {
          *(undefined1 *)(piVar9 + 0x71) = 1;
          piVar9 = (int *)*piVar1;
          if (piVar9 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
      }
      puVar18 = puVar18 + 1;
    } while (puVar18 != puStack_c);
  }
  iVar8 = FUN_00b3d4d0();
  if ((*(int *)(iVar8 + 0x2c) != 1) && (*(int *)(iVar8 + 0x2c) != 2)) {
    pcVar10 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e
                          );
    piVar1 = *(int **)(pcVar10 + 8);
    for (piVar9 = *(int **)(pcVar10 + 4); piVar9 != piVar1; piVar9 = piVar9 + 1) {
      piVar11 = (int *)*piVar9;
      cVar4 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      if ((((cVar4 == '\0') && (*(char *)((int)piVar11 + 0x135) != '\0')) &&
          (*(char *)((int)piVar11 + 0xb67) != '\0')) &&
         ((puVar7 == &DAT_01654c01 || (uVar12 = FUN_00c0c0e0((int)piVar11), (char)uVar12 == '\0'))))
      {
        puStack_c = (undefined4 *)piVar11[9];
        iVar8 = *(int *)(*(int *)((int)this + 0xe4) + *(int *)((int)this + 0xe8) * 4);
        piVar13 = (int *)sym_1_find_082850((void *)((int)this + 0xe0),auStack_8,(uint *)&puStack_c);
        if (*piVar13 == iVar8) {
          cVar4 = (**(code **)(piVar11[0x30] + 0x58))((void *)(piVar11 + 0x30));
          if ((cVar4 == '\0') &&
             ((iVar8 = (**(code **)(*piVar11 + 0x4c))((void *)(piVar11)), iVar8 == -1 || (iVar8 != local_10)))) {
            pfVar14 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
            uVar15 = FUN_00ac8d80(this,pfVar14);
            if ((char)uVar15 != '\0') {
              (**(code **)(*piVar11 + 200))((void *)(piVar11), 1);
            }
          }
        }
      }
    }
  }
  iVar8 = 0;
  pcVar10 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  puVar18 = *(undefined4 **)(pcVar10 + 4);
  puVar2 = *(undefined4 **)(pcVar10 + 8);
  pfVar14 = (float *)(pcVar10 + 4);
  do {
    if (puVar18 == puVar2) {
      return pfVar14;
    }
    piVar9 = (int *)*puVar18;
    pfVar14 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    if ((char)pfVar14 == '\0') {
      if (((((char)piVar9[0x21] == '\0') && (puVar6 == &DAT_01654c01)) && (-1 < (int)_Dst_0169e370))
         && (((int)_Dst_0169e370 < piVar9[0x48] || (piVar9[0x49] < (int)_Dst_0169e370)))) {
        pfVar14 = (float *)FUN_00c6ace0(piVar9,'\0');
        if (piVar9[0x58] != 0) {
          *(undefined1 *)(piVar9[0x58] + 0x120) = 1;
        }
      }
      else {
        cVar4 = FUN_00c6a020((int)piVar9);
        pfVar14 = (float *)CONCAT31(extraout_var,cVar4);
        if (cVar4 == '\0') {
          if ((char)piVar9[0x21] == '\0') {
            if (iVar8 < DAT_01565d04) {
              pfVar14 = (float *)FUN_00c6acc0((int)piVar9);
              pfVar16 = *(float **)((int)this + 0x20);
              if (pfVar16 != *(float **)((int)this + 0x24)) {
                do {
                  if ((pfVar14[2] - pfVar16[2]) * (pfVar14[2] - pfVar16[2]) +
                      (pfVar14[1] - pfVar16[1]) * (pfVar14[1] - pfVar16[1]) +
                      (*pfVar14 - *pfVar16) * (*pfVar14 - *pfVar16) <= pfVar16[3]) {
                    bVar5 = FUN_00c6a030((int)piVar9);
                    pfVar14 = (float *)CONCAT31(extraout_var_00,bVar5);
                    if (bVar5) goto LAB_00aceb97;
                    break;
                  }
                  pfVar16 = pfVar16 + 5;
                } while (pfVar16 != *(float **)((int)this + 0x24));
              }
            }
          }
          else {
LAB_00aceb97: ;
            FUN_00c6ace0(piVar9,'\x01');
            if (piVar9[0x58] != 0) {
              *(undefined1 *)(piVar9[0x58] + 0x120) = 1;
            }
            pfVar14 = (float *)FUN_00c6b540((int)piVar9);
            iVar8 = iVar8 + 1;
          }
        }
        else if ((char)piVar9[0x21] == '\0') {
          pfVar16 = (float *)FUN_00c6acc0((int)piVar9);
          pfVar14 = *(float **)((int)this + 0x20);
          if (pfVar14 != *(float **)((int)this + 0x24)) {
            do {
              if ((pfVar16[2] - pfVar14[2]) * (pfVar16[2] - pfVar14[2]) +
                  (pfVar16[1] - pfVar14[1]) * (pfVar16[1] - pfVar14[1]) +
                  (*pfVar16 - *pfVar14) * (*pfVar16 - *pfVar14) < pfVar14[4]) goto LAB_00acea83;
              pfVar14 = pfVar14 + 5;
            } while (pfVar14 != *(float **)((int)this + 0x24));
          }
          pfVar14 = (float *)FUN_00c6ace0(piVar9,'\0');
        }
        else {
LAB_00acea83: ;
          pfVar14 = (float *)FUN_00c6acc0((int)piVar9);
          uVar17 = (uint3)((uint)pfVar14 >> 8);
          if (400.0 <= (pfVar14[2] - DAT_0167ea38) * (pfVar14[2] - DAT_0167ea38) +
                       (pfVar14[1] - DAT_0167ea34) * (pfVar14[1] - DAT_0167ea34) +
                       (*pfVar14 - DAT_0167ea30) * (*pfVar14 - DAT_0167ea30)) {
            pfVar14 = (float *)((uint)uVar17 << 8);
          }
          else {
            pfVar14 = (float *)CONCAT31(uVar17,1);
          }
          if (piVar9[0x58] != 0) {
            pfVar14 = (float *)(**(code **)(*(int *)(piVar9[0x58] + 0x34) + 0x48))((void *)(piVar9[0x58] + 0x34));
          }
          *(bool *)(piVar9 + 0x4a) = (char)pfVar14 == '\0';
        }
      }
    }
    puVar18 = puVar18 + 1;
  } while( true );
}
#undef local_10
#undef puStack_c
#undef auStack_8
#undef DAT_01565d04
#undef _DAT_01565ce0
#undef _DAT_0167a37c
#undef _DAT_0167a380
#undef _DAT_0167a384
#undef _DAT_0167a490
#define DAT_01565d04 (*(undefined4 *)GIMG(0x1565d04))

// FUN_00acebd0 @ 0x00acebd0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_5c = (int *)ABS(local_34); */
void FUN_00acebd0_ghidra(void *this, int *param_1, int param_2_)
{
  ghidra_unimplemented("FUN_00acebd0_ghidra");
}
#if 0
  byte bVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  void *pvVar6;
  float10 fVar7;
  float fVar8;
  int *piVar9;
  int *local_5c;
  float local_58;
  int *local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44 [2];
  uint local_3c;
  int *local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  
  iVar3 = FUN_00b3d350();
  if (iVar3 != 0) {
    pfVar4 = (float *)FUN_00c6acc0((int)param_1);
    local_34 = *pfVar4;
    local_30 = pfVar4[1];
    local_2c = pfVar4[2];
    local_5c = (int *)ABS(local_34);
    fVar8 = ABS(local_30);
    local_58 = ABS(local_2c);
    if ((local_58 < (float)local_5c) || (local_58 < fVar8)) {
      if (fVar8 < (float)local_5c) {
        local_44[0] = (float)(int)((local_30 / local_34 + 1.0) * 2.0);
        iVar3 = (int)((local_2c / (float)local_5c + 1.0) * 2.0);
        local_3c = 2;
        if (local_34 < 0.0) {
          local_3c = 3;
        }
      }
      else {
        local_44[0] = (float)(int)((local_2c / local_30 + 1.0) * 2.0);
        iVar3 = (int)((local_34 / fVar8 + 1.0) * 2.0);
        if (local_30 < 0.0) {
          local_3c = 5;
        }
        else {
          local_3c = 4;
        }
      }
    }
    else {
      local_44[0] = (float)(int)((local_34 / local_2c + 1.0) * 2.0);
      iVar3 = (int)((local_30 / local_58 + 1.0) * 2.0);
      if (local_2c < 0.0) {
        local_3c = 1;
      }
      else {
        local_3c = 0;
      }
    }
    if (local_44[0] == 5.60519e-45) {
      local_44[0] = 4.2039e-45;
    }
    if (iVar3 == 4) {
      iVar3 = 3;
    }
    piVar9 = (int *)((int)local_44[0] + (iVar3 + local_3c * 4) * 4);
    pvVar6 = (void *)((int)this + 0xc0);
    local_54 = piVar9;
    local_38 = piVar9;
    FUN_00ac9d30(pvVar6,&local_34,(uint *)&local_54);
    if (local_34 == *(float *)(*(int *)((int)this + 0xc4) + *(int *)((int)this + 200) * 4)) {
      local_54 = (int *)FUN_00b3d350();
      fVar7 = FUN_00b7e390((int)local_54);
      local_58 = (float)fVar7;
      local_5c = piVar9;
      iVar5 = FUN_00ace170(pvVar6,(uint *)&local_5c);
      local_4c = (float)(int)local_44[0];
      local_48 = (float)iVar3;
      fVar8 = (local_48 + 0.5) * 0.5 - 1.0;
      local_50 = (local_4c + 0.5) * 0.5 - 1.0;
      local_44[0] = (float)(local_3c & 1);
      iVar3 = ((int)local_3c >> 1) * 4;
      local_5c = (int *)(1.0 / SQRT(local_50 * local_50 + fVar8 * fVar8 + 1.0));
      piVar9 = local_5c;
      if (local_44[0] != 0.0) {
        piVar9 = (int *)-(float)local_5c;
      }
      bVar1 = (&DAT_0145a081)[iVar3];
      bVar2 = (&DAT_0145a082)[iVar3];
      local_28[(byte)(&DAT_0145a080)[iVar3]] = (float)piVar9 * local_50;
      local_28[bVar1] = (float)local_5c * fVar8;
      local_28[bVar2] = (float)piVar9;
      fVar7 = FUN_00b7ef70((int)local_54,local_28);
      local_50 = (float)fVar7;
      pfVar4 = &local_50;
      if (fVar7 <= (float10)local_58) {
        pfVar4 = &local_58;
      }
      local_50 = *pfVar4;
      local_48 = local_48 * 0.25 * 2.0 - 1.0;
      local_4c = local_4c * 0.25 * 2.0 - 1.0;
      local_58 = 1.0 / SQRT(local_4c * local_4c + local_48 * local_48 + 1.0);
      fVar8 = local_58;
      if (local_44[0] != 0.0) {
        fVar8 = -local_58;
      }
      bVar1 = (&DAT_0145a081)[iVar3];
      bVar2 = (&DAT_0145a082)[iVar3];
      local_44[(byte)(&DAT_0145a080)[iVar3]] = fVar8 * local_4c;
      local_44[bVar1] = local_58 * local_48;
      local_44[bVar2] = fVar8;
      FUN_00b81630(local_54,local_28 + 3,local_44);
      *(float *)(iVar5 + 4) = local_28[0] * local_50;
      *(float *)(iVar5 + 8) = local_28[1] * local_50;
      *(float *)(iVar5 + 0xc) = local_28[2] * local_50;
      local_28[3] = *(float *)(iVar5 + 4) - local_28[3];
      local_18 = *(float *)(iVar5 + 8) - local_18;
      local_14 = *(float *)(iVar5 + 0xc) - local_14;
      *(float *)(iVar5 + 0x10) =
           SQRT(local_14 * local_14 + local_18 * local_18 + local_28[3] * local_28[3]);
      pfVar4 = (float *)FUN_00ac9d30(pvVar6,local_44,(uint *)&local_38);
      local_34 = *pfVar4;
      local_30 = pfVar4[1];
    }
    if (local_34 != *(float *)(*(int *)((int)this + 0xc4) + *(int *)((int)this + 200) * 4)) {
      local_54 = param_1;
      if (param_2 == '\0') {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        pvVar6 = (void *)((int)local_34 + 0x40);
      }
      else {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        pvVar6 = (void *)((int)local_34 + 0x54);
      }
      FUN_00e1c7f0(pvVar6,(int *)&local_54);
      if (local_54 != (int *)0x0) {
        (**(code **)(*local_54 + 4))();
      }
    }
  }
  return;
#endif

// FUN_00acf0b0 @ 0x00acf0b0 (SporeApp(V2).c:1089901) [vcall_this]
void FUN_00acf0b0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00aca970(piVar1,piVar1 + -6);
    }
    FUN_00acc330((int)param_1,(int)(*(int **)((int)this + 4) + -6),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    FUN_01011cc0(param_1 + 1,param_2 + 1);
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
      local_8 = (int *)0x0;
      goto LAB_00acf1a5;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00acf1a5: ;
  piVar1 = *(int **)this;
  piVar3 = FUN_00acaab0(piVar1,param_1,local_8);
  FUN_00acab70(piVar1,param_1,(int)local_8);
  if (piVar3 != (int *)0x0) {
    FUN_00aca970(piVar3,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar4 = FUN_00acaab0(param_1,piVar1,piVar3 + 6);
  FUN_00acab70(param_1,piVar1,(int)(piVar3 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar4;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00acf230 @ 0x00acf230 (SporeApp(V2).c:1089969) [ci_lift]
undefined4 * FUN_00acf230_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0145a1b8;
  param_1[1] = &PTR_LAB_0145a1b4;
  param_1[7] = &PTR_LAB_0145a1ac;
  param_1[0xd] = 0;
  param_1[8] = param_1 + 0xe;
  param_1[9] = param_1 + 0xe;
  param_1[10] = param_1 + 0x22;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x28] = 0xffffffff;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x34] = 0x3f800000;
  param_1[0x35] = 0x40000000;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x32] = 1;
  param_1[0x31] = &DAT_0154df28;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x40000000;
  param_1[0x39] = &DAT_0154df28;
  param_1[0x3a] = 1;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  param_1[0x41] = &_Src_01667bac;
  param_1[0x42] = &_Src_01667bac;
  param_1[0x43] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  FUN_00b95050(param_1 + 0x4b);
  FUN_00b95050(param_1 + 0x58);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc88,"Simulator/cCityVisualizer",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00d5e730(puVar1);
  }
  param_1[0x29] = puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cAbandonedCitizenVisualizer",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00d59580(puVar1);
    param_1[0x2f] = uVar2;
    return param_1;
  }
  param_1[0x2f] = 0;
  return param_1;
}

// FUN_00acf3c0 @ 0x00acf3c0 (SporeApp(V2).c:1090036)
undefined4 * FUN_00acf3c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  SP_cCastingManager_GetClassId(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00acf3e0 @ 0x00acf3e0 (SporeApp(V2).c:1090048)
#undef DAT_01565cec
#define DAT_01565cec (*(int *)GIMG(0x1565cec))
void FUN_00acf3e0(void *this, uint *param_1, float *param_2)
{
  void *pvVar1;
  void *this_00;
  int *this_01;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  
  FUN_01021260();
  iVar9 = 0;
  uVar7 = 0x2615134d;
  pvVar1 = (void *)FUN_00401090();
  iVar9 = FUN_004e0050(pvVar1,uVar7,iVar9);
  if (((*param_1 != DAT_0167a39c) || (param_1[1] != DAT_0167a3a0)) || (param_1[2] != DAT_0167a3a4))
  {
    puVar8 = param_1;
    pvVar1 = (void *)FUN_00401090();
    pvVar1 = FUN_004df550(pvVar1,puVar8);
    cVar6 = '\0';
    iVar4 = 0;
    cVar3 = '\0';
    iVar2 = 1;
    this_00 = (void *)FUN_00b3d300();
    this_01 = FUN_00b23940(this_00,param_2,(int)pvVar1,iVar2,cVar3,iVar4,cVar6);
    if (this_01 != (int *)0x0) {
      FUN_00c6ace0(this_01,'\x01');
      this_01[0x22] = *(int *)(iVar9 + 0x10);
      this_01[0x3c] = 0;
      FUN_00c6e200(this_01,iVar9,'\x01');
      this_01[0x42] = DAT_01565cec;
      FUN_00c6b540((int)this_01);
      FUN_00acebd0(this,this_01,'\x01');
      puVar5 = (undefined4 *)0xef7163ab;
      pvVar1 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar1,puVar5,param_1);
    }
  }
  return;
}
#undef DAT_01565cec
#define DAT_01565cec (*(undefined4 *)GIMG(0x1565cec))

// FUN_00acf4c0 @ 0x00acf4c0 (SporeApp(V2).c:1090099) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01565ce4
#undef DAT_01565ce8
#undef DAT_01565cec
#undef DAT_01565cf0
#undef DAT_01565cfc
#undef DAT_01565d5c
#undef DAT_01565d60
#undef DAT_015fd918
#undef DAT_0167a378
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_01565ce0
#undef _DAT_01565cf8
#undef _DAT_01565d54
#undef _DAT_01565d58
#define DAT_01565ce4 (*(int * *)GIMG(0x1565ce4))
#define DAT_01565ce8 (*(float *)GIMG(0x1565ce8))
#define DAT_01565cec (*(int *)GIMG(0x1565cec))
#define DAT_01565cf0 (*(uint *)GIMG(0x1565cf0))
#define DAT_01565cfc (*(char *)GIMG(0x1565cfc))
#define DAT_01565d5c (*(float *)GIMG(0x1565d5c))
#define DAT_01565d60 (*(float *)GIMG(0x1565d60))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167a378 (*(undefined4 *)GIMG(0x167a378))
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
#define DAT_0167a394 (*(float *)GIMG(0x167a394))
#define DAT_0167a398 (*(float *)GIMG(0x167a398))
#define _DAT_01565ce0 (*(undefined4 *)GIMG(0x1565ce0))
#define _DAT_01565cf8 (*(undefined4 *)GIMG(0x1565cf8))
#define _DAT_01565d54 (*(undefined4 *)GIMG(0x1565d54))
#define _DAT_01565d58 (*(undefined4 *)GIMG(0x1565d58))
void FUN_00acf4c0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x1c8);
  extern uint LAB_00acf67d();
  extern uint LAB_00ad0108();
  extern uint LAB_00ad044c();
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  void *pvVar8;
  int *piVar9;
  void *pvVar10;
  float *pfVar11;
  undefined *puVar12;
  float **ppfVar13;
  int iVar14;
  int *piVar15;
  int **ppiVar16;
  uint uVar17;
  int **ppiVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  int *piVar23;
  uint *puVar24;
  int *piVar25;
  bool bVar26;
  float10 fVar27;
  float fVar28;
  char cVar29;
#define piStack_1c8 GHIDRA_FVAR(int *, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define iStack_1b8 GHIDRA_FVAR(int, 0x1b8)
#define bStack_1b1 GHIDRA_FVAR(byte, 0x1b1)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(void *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(void *, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define pfStack_194 GHIDRA_FVAR(float *, 0x194)
#define pvStack_190 GHIDRA_FVAR(void *, 0x190)
#define piStack_18c GHIDRA_FVAR(int *, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define pfStack_184 GHIDRA_FVAR(float *, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define pfStack_178 GHIDRA_FVAR(float *, 0x178)
#define piStack_174 GHIDRA_FVAR(int *, 0x174)
#define pfStack_170 GHIDRA_FVAR(float *, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(int *, 0x160)
#define pvStack_15c GHIDRA_FVAR(void *, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define iStack_150 GHIDRA_FVAR(int, 0x150)
#define piStack_14c GHIDRA_FVAR(int *, 0x14c)
#define iStack_148 GHIDRA_FVAR(int, 0x148)
#define iStack_144 GHIDRA_FVAR(int, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define pvStack_130 GHIDRA_FVAR(void *, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define afStack_e4 GHIDRA_FARR(float, [3], 0xe4)
#define pfStack_d8 GHIDRA_FVAR(float *, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define pfStack_d0 GHIDRA_FVAR(float *, 0xd0)
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define pfStack_c0 GHIDRA_FVAR(float *, 0xc0)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define auStack_b0 GHIDRA_FARR(undefined4, [32], 0xb0)
#define afStack_30 GHIDRA_FARR(float, [5], 0x30)
#define afStack_1c GHIDRA_FARR(float, [6], 0x1c)
  
  puVar3 = *(undefined4 **)((int)this + 0x20);
  puVar4 = *(undefined4 **)((int)this + 0x24);
  local_1a0 = this;
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar4,puVar4,puVar3);
  iVar20 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x66666667) >> 0x20);
  *(int *)((int)this + 0x24) =
       *(int *)((int)this + 0x24) + ((iVar20 >> 3) - (iVar20 >> 0x1f)) * 0x14;
  pvVar8 = (void *)FUN_00b3d350();
  local_1a4 = pvVar8;
  fVar27 = FUN_00b7e390((int)pvVar8);
  local_160 = (int *)ghidra_f2p((float)fVar27);
  local_1a8 = DAT_01565d5c;
  local_1ac = DAT_01565d60;
  piVar9 = (int *)FUN_0067dd10();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
  pvVar10 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
  FUN_007c3d30(pvVar10,&fStack_1c4,&fStack_f8,(undefined4 *)0x0,(undefined4 *)0x0);
  iVar20 = FUN_00b3d280();
  if (iVar20 == 0) {
    FUN_00b82060(pvVar8,(float *)&pfStack_184,&fStack_1c4,&fStack_f8);
    if (((ghidra_p2f((void *)(pfStack_184)) == DAT_0167a390) && (fStack_180 == DAT_0167a394)) &&
       (fStack_17c == DAT_0167a398)) goto LAB_00acf67d;
    ppfVar13 = &pfStack_184;
  }
  else {
    pfVar11 = (float *)FUN_00b10200(iVar20);
    pfStack_170 = (float *)ghidra_f2p(*pfVar11);
    fStack_16c = pfVar11[1];
    fStack_168 = pfVar11[2];
    if (((ghidra_p2f((void *)(pfStack_170)) == DAT_0167a390) && (fStack_16c == DAT_0167a394)) &&
       (fStack_168 == DAT_0167a398)) goto LAB_00acf67d;
    pfVar11 = (float *)FUN_00b81630(pvVar8,afStack_e4,(float *)&pfStack_170);
    pfStack_170 = (float *)ghidra_f2p(*pfVar11);
    fStack_16c = pfVar11[1];
    fStack_168 = pfVar11[2];
    ppfVar13 = &pfStack_170;
  }
  FUN_00acc700(local_1a0,ppfVar13,local_1a8,local_1ac);
LAB_00acf67d: ;
  pfVar11 = (float *)FUN_00b81630(pvVar8,afStack_e4,&fStack_1c4);
  fStack_1c4 = *pfVar11;
  fStack_1c0 = pfVar11[1];
  fStack_1bc = pfVar11[2];
  puVar3 = *(undefined4 **)((int)this + 0x24);
  piStack_1c8 = (int *)ghidra_f2p((local_1a8 * 0.5));
  pvStack_190 = (void *)ghidra_f2p((local_1ac * 0.5));
  if (puVar3 < *(undefined4 **)((int)this + 0x28)) {
    *(undefined4 **)((int)this + 0x24) = puVar3 + 5;
  }
  else {
    FUN_00acb680((void *)((int)this + 0x20),puVar3,afStack_30);
  }
  iVar20 = *(int *)((int)local_1a0 + 0x24);
  *(float *)(iVar20 + -0x14) = fStack_1c4;
  *(float *)(iVar20 + -0x10) = fStack_1c0;
  *(float *)(iVar20 + -0xc) = fStack_1bc;
  *(float *)(iVar20 + -8) = ghidra_p2f((void *)(piStack_1c8)) * ghidra_p2f((void *)(piStack_1c8));
  *(float *)(iVar20 + -4) = ghidra_p2f((void *)(pvStack_190)) * ghidra_p2f((void *)(pvStack_190));
  if (DAT_0167a378 != DAT_016881e4) {
    DAT_0167a378 = DAT_016881e4;
    DAT_01565cfc = '\x01';
  }
  pfVar11 = param_1;
  if (param_2 != (float *)0x0) {
    pfStack_178 = param_2;
    pfVar11 = param_2;
  }
  fStack_19c = (float)(int)pfVar11;
  if ((int)pfVar11 < 0) {
    fStack_19c = fStack_19c + 4.2949673e+09;
  }
  fStack_19c = fStack_19c * 0.001;
  DAT_0167a494 = DAT_0167a494 + fStack_19c;
  if ((_DAT_01565ce0 < DAT_0167a494) || (DAT_01565cfc != '\0')) {
    DAT_0167a494 = 0.0;
    pvStack_190 = (void *)FUN_00b3d300();
    pvVar10 = (void *)FUN_01021260();
    pvStack_15c = pvVar10;
    iStack_e8 = EA_ArgScript_cParser_LineLocationInfo((int)pvVar10);
    iStack_13c = *(int *)((int)pvVar10 + 0x13c);
    bStack_1b1 = (byte)(*(uint *)(iStack_13c + 0x2c) >> 0xb) & 1;
    piVar9 = (int *)((*(int *)(iStack_13c + 0xd4) - *(int *)(iStack_13c + 0xd0)) / 0xc);
    piStack_18c = piVar9;
    puVar12 = (undefined *)FUN_00b5b800();
    if (puVar12 == &DAT_01654c04) {
      piVar9 = (int *)0x5;
      piStack_18c = (int *)0x5;
    }
    piStack_164 = piVar9;
    iVar20 = (**(code **)(**(int **)((int)pvVar8 + 0x24) + 0xc))((void *)(*(int *)((int)pvVar8 + 0x24)));
    iStack_148 = *(int *)(*(int *)(iVar20 + 0xc) + 0x10);
    iStack_134 = *(int *)(*(int *)(iVar20 + 0xc) + 8);
    iStack_150 = iStack_134 * iStack_134;
    fStack_140 = DAT_01565ce8;
    piStack_1c8 = DAT_01565ce4;
    fVar28 = ROUND(ghidra_p2f((void *)(DAT_01565ce4)));
    piStack_198 = (int *)(int)fVar28;
    piStack_1c8 = (int *)FUN_006a2660(DAT_015fd918,0x4a5bf9e);
    ppiVar16 = &piStack_1c8;
    if ((int)fVar28 <= (int)piStack_1c8) {
      ppiVar16 = &piStack_198;
    }
    if (bStack_1b1 == 0) {
      piStack_174 = (int *)((int)*ppiVar16 / 2);
    }
    else {
      piStack_1c8 = (int *)0x1;
      ppiVar18 = &piStack_164;
      if (piVar9 < (int *)0x2) {
        ppiVar18 = &piStack_1c8;
      }
      piStack_1c8 = (int *)((uint)*ppiVar16 / (uint)*ppiVar18);
      piStack_198 = (int *)0x1;
      ppiVar16 = &piStack_1c8;
      if (piStack_1c8 < (int *)0x2) {
        ppiVar16 = &piStack_198;
      }
      piStack_174 = *ppiVar16;
    }
    local_1a8 = 0.0;
    do {
      local_1ac = 0.0;
      do {
        iStack_144 = ((int)local_1ac + (int)local_1a8 * 4) * 4;
        fStack_19c = 0.0;
        do {
          fVar28 = fStack_19c;
          piVar9 = (int *)(iStack_144 + (int)fStack_19c);
          uVar22 = *(uint *)((int)local_1a0 + 200);
          fStack_188 = (float)((int)piVar9 * 0x54 + 0x50 + iStack_e8);
          pfStack_170 = *(float **)(*(int *)((int)local_1a0 + 0xc4) + uVar22 * 4);
          iVar20 = *(int *)((int)local_1a0 + 0xc4);
          for (pfVar11 = *(float **)(iVar20 + ((uint)piVar9 % uVar22) * 4); pfVar11 != (float *)0x0;
              pfVar11 = (float *)ghidra_f2p(pfVar11[0x1a])) {
            if (piVar9 == (int *)ghidra_f2p(*pfVar11)) {
              pfStack_d8 = pfVar11;
              iStack_d4 = iVar20 + ((uint)piVar9 % uVar22) * 4;
              ppfVar13 = &pfStack_d8;
              goto LAB_00acf99e;
            }
          }
          pfStack_d0 = *(float **)(iVar20 + uVar22 * 4);
          iStack_cc = iVar20 + uVar22 * 4;
          ppfVar13 = &pfStack_d0;
LAB_00acf99e: ;
          if (*ppfVar13 == pfStack_170) {
            piStack_1c8 = piVar9;
            iVar14 = FUN_00ace170((void *)((int)local_1a0 + 0xc0),(uint *)&piStack_1c8);
            fStack_ec = (float)(int)local_1ac;
            fStack_fc = (float)(int)fVar28;
            fVar28 = (fStack_ec + 0.5) * 0.5 - 1.0;
            fStack_104 = (fStack_fc + 0.5) * 0.5 - 1.0;
            pfStack_194 = (float *)((uint)local_1a8 & 1);
            iVar20 = ((int)local_1a8 >> 1) * 4;
            fStack_1b0 = 1.0 / SQRT(fStack_104 * fStack_104 + fVar28 * fVar28 + 1.0);
            pfVar11 = (float *)ghidra_f2p(fStack_1b0);
            if (pfStack_194 != (float *)0x0) {
              pfVar11 = (float *)ghidra_f2p(-fStack_1b0);
            }
            bVar1 = (&DAT_0145a081)[iVar20];
            bVar2 = (&DAT_0145a082)[iVar20];
            fStack_128 = fVar28;
            (&pfStack_184)[(byte)(&DAT_0145a080)[iVar20]] = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar11)) * fStack_104));
            (&pfStack_184)[bVar1] = (float *)ghidra_f2p((fStack_1b0 * fVar28));
            (&pfStack_184)[bVar2] = pfVar11;
            fVar27 = FUN_00b7ef70((int)local_1a4,(float *)&pfStack_184);
            piStack_1c8 = (int *)ghidra_f2p((float)fVar27);
            ppiVar16 = &piStack_1c8;
            if (fVar27 <= (float10)ghidra_p2f((void *)(local_160))) {
              ppiVar16 = &local_160;
            }
            piStack_14c = *ppiVar16;
            fStack_154 = fStack_ec * 0.25 * 2.0 - 1.0;
            fStack_100 = fStack_fc * 0.25 * 2.0 - 1.0;
            fStack_1b0 = 1.0 / SQRT(fStack_100 * fStack_100 + fStack_154 * fStack_154 + 1.0);
            fVar28 = fStack_1b0;
            if (pfStack_194 != (float *)0x0) {
              fVar28 = -fStack_1b0;
            }
            bVar1 = (&DAT_0145a081)[iVar20];
            bVar2 = (&DAT_0145a082)[iVar20];
            afStack_e4[(byte)(&DAT_0145a080)[iVar20]] = fVar28 * fStack_100;
            afStack_e4[bVar1] = fStack_1b0 * fStack_154;
            afStack_e4[bVar2] = fVar28;
            FUN_00b81630(local_1a4,&fStack_f8,afStack_e4);
            *(float *)(iVar14 + 4) = ghidra_p2f((void *)(pfStack_184)) * ghidra_p2f((void *)(piStack_14c));
            *(float *)(iVar14 + 8) = ghidra_p2f((void *)(piStack_14c)) * fStack_180;
            *(float *)(iVar14 + 0xc) = ghidra_p2f((void *)(piStack_14c)) * fStack_17c;
            fVar28 = *(float *)(iVar14 + 4) - fStack_f8;
            fVar5 = *(float *)(iVar14 + 8) - fStack_f4;
            fVar6 = *(float *)(iVar14 + 0xc) - fStack_f0;
            *(float *)(iVar14 + 0x10) = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar28 * fVar28);
          }
          piStack_1c8 = piVar9;
          iVar20 = FUN_00ace170((void *)((int)local_1a0 + 0xc0),(uint *)&piStack_1c8);
          piVar9 = piStack_18c;
          iStack_1b8 = iVar20;
          if (bStack_1b1 == 0) {
            piVar23 = (int *)(iVar20 + 0x28);
            if ((int *)(*(int *)(iVar20 + 0x2c) - *(int *)(iVar20 + 0x28) >> 2) < piStack_18c) {
              piVar25 = *(int **)(iVar20 + 0x2c);
              piVar15 = (int *)((int)piVar25 - *piVar23 >> 2);
              if (piVar15 < piStack_18c) {
                piStack_1c8 = (int *)0x0;
                FUN_00babb70(piVar23,piVar25,(void *)((int)piStack_18c - (int)piVar15),
                             (int *)&piStack_1c8);
              }
              else {
                piStack_1c8 = (int *)(*piVar23 + (int)piStack_18c * 4);
                piVar15 = FUN_006782c0(piVar25,piVar25,piStack_1c8);
                piVar23 = *(int **)(iVar20 + 0x2c);
                piVar9 = piStack_18c;
                for (; piStack_18c = piVar9, piVar15 < piVar23; piVar15 = piVar15 + 1) {
                  if ((int *)*piVar15 != (int *)0x0) {
                    (**(code **)(*(int *)*piVar15 + 4))((void *)(*piVar15));
                  }
                  piVar9 = piStack_18c;
                }
                piVar23 = (int *)(iStack_1b8 + 0x28);
                *(int *)(iStack_1b8 + 0x2c) =
                     *(int *)(iStack_1b8 + 0x2c) + ((int)piVar25 - (int)piStack_1c8 >> 2) * -4;
              }
            }
            piStack_1c8 = (int *)(piVar23[1] - *piVar23 >> 2);
            ppiVar16 = &piStack_164;
            if (piVar9 <= piStack_1c8) {
              ppiVar16 = &piStack_1c8;
            }
            pfVar11 = (float *)*ppiVar16;
            puStack_c8 = auStack_b0;
            pfStack_c0 = afStack_30;
            uStack_b4 = 0;
            uStack_110 = 0;
            pfStack_178 = pfVar11;
            puStack_c4 = puStack_c8;
            if (pfVar11 == (float *)0x0) {
              memcpy(auStack_b0,auStack_b0,0);
              puStack_c4 = puStack_c4 + -((int)auStack_b0 - (int)auStack_b0 >> 2);
            }
            else {
              FUN_004b0a10(&puStack_c8,puStack_c8,(uint)pfVar11,&uStack_110);
            }
            piVar9 = (int *)((int)fStack_188 + 0x40);
            pfVar21 = (float *)0x2;
            do {
              iVar20 = FUN_00c70d70(pvStack_15c,piVar9 + -3);
              if ((-1 < iVar20) && (iVar20 < (int)pfVar11)) {
                puStack_c8[iVar20] = (float)*piVar9 + (float)puStack_c8[iVar20];
              }
              piVar9 = piVar9 + 4;
              pfVar21 = (float *)((int)pfVar21 - 1);
            } while (pfVar21 != (float *)0x0);
            pfStack_194 = pfVar21;
            if (pfVar11 != (float *)0x0) {
              fStack_1b0 = 0.0;
              do {
                piStack_1c8 = (int *)((int)pfStack_194 * 4);
                piVar9 = *(int **)((int)piStack_1c8 + *(int *)(iStack_1b8 + 0x28));
                if ((float)puStack_c8[(int)pfStack_194] <= 0.0) {
LAB_00acff86: ;
                  if (piVar9 != (int *)0x0) {
                    FUN_00b225d0(pvStack_190,piVar9);
                    piVar23 = (int *)(*(int *)(iStack_1b8 + 0x28) + (int)piStack_1c8);
                    piVar9 = (int *)*piVar23;
                    if (piVar9 != (int *)0x0) {
                      *piVar23 = 0;
                      (**(code **)(*piVar9 + 4))((void *)(piVar9));
                    }
                  }
                }
                else {
                  puVar24 = (uint *)(*(int *)(iStack_13c + 0xd0) + (int)fStack_1b0);
                  if (piVar9 != (int *)0x0) {
                    pfVar11 = (float *)FUN_00c6acc0((int)piVar9);
                    iVar20 = piVar9[0x29];
                    if (((*(uint *)(iVar20 + 0x504) == *puVar24) &&
                        (*(uint *)(iVar20 + 0x508) == puVar24[1])) &&
                       (*(uint *)(iVar20 + 0x50c) == puVar24[2])) {
                      bVar26 = false;
                    }
                    else {
                      bVar26 = true;
                    }
                    if (((*pfVar11 == DAT_0167a390) && (pfVar11[1] == DAT_0167a394)) &&
                       (pfVar11[2] == DAT_0167a398)) {
                      if (!bVar26) goto LAB_00ad0108;
                    }
                    else if ((!bVar26) &&
                            (pfVar21 = (float *)FUN_00b815a0(local_1a4,afStack_1c,pfVar11),
                            (*pfVar11 - *pfVar21) * (*pfVar11 - *pfVar21) +
                            (pfVar11[2] - pfVar21[2]) * (pfVar11[2] - pfVar21[2]) +
                            (pfVar11[1] - pfVar21[1]) * (pfVar11[1] - pfVar21[1]) <= 1.0)) {
                      piVar23 = (int *)FUN_00b894a0(local_1a4,pfVar11);
                      if (piVar23 != (int *)0x0) {
                        iVar20 = (**(code **)(*piVar23 + 0x6c))((void *)(piVar23));
                        fStack_108 = *(float *)(iVar20 + 0x25c) + _DAT_01565cf8;
                        iVar20 = (**(code **)(*piVar23 + 0x6c))((void *)(piVar23));
                        pfVar21 = (float *)(**(code **)(*(int *)(iVar20 + 0x34) + 0x2c))((void *)(iVar20 + 0x34));
                        if ((*pfVar11 - *pfVar21) * (*pfVar11 - *pfVar21) +
                            (pfVar11[2] - pfVar21[2]) * (pfVar11[2] - pfVar21[2]) +
                            (pfVar11[1] - pfVar21[1]) * (pfVar11[1] - pfVar21[1]) <
                            fStack_108 * fStack_108) goto LAB_00acff86;
                      }
LAB_00ad0108: ;
                      piVar9[0x3d] = (int)piStack_174;
                      goto LAB_00acffb2;
                    }
                    goto LAB_00acff86;
                  }
                  pvVar8 = (void *)FUN_00401090();
                  pvStack_130 = FUN_004df550(pvVar8,puVar24);
                  if (pvStack_130 != (void *)0x0) {
                    piStack_198 = (int *)((uint)piStack_198 & 0xffffff00);
                    pfVar11 = (float *)(iStack_1b8 + 4);
                    uVar22 = 0;
                    do {
                      pvVar8 = local_1a4;
                      pfVar21 = (float *)FUN_00b81780(local_1a4,afStack_30,pfVar11,
                                                      *(float *)(iStack_1b8 + 0x10) * _DAT_01565d54,
                                                      *(float *)(iStack_1b8 + 0x10) * _DAT_01565d58)
                      ;
                      fStack_1c4 = *pfVar21;
                      fStack_1c0 = pfVar21[1];
                      fStack_1bc = pfVar21[2];
                      uVar17 = FUN_00b7e840(pvVar8,&fStack_1c4);
                      if ((uVar17 & 0x98000000) == 0) {
                        fStack_124 = ABS(fStack_1c4);
                        fVar28 = (float)iStack_134 * 0.5;
                        fStack_188 = ABS(fStack_1c0);
                        fStack_120 = ABS(fStack_1bc);
                        if ((fStack_120 < fStack_124) || (fStack_120 < fStack_188)) {
                          if (fStack_188 < fStack_124) {
                            fStack_118 = (fStack_1c0 / fStack_1c4 + 1.0) * fVar28;
                            iVar20 = (int)fStack_118;
                            fStack_158 = (fStack_1bc / fStack_124 + 1.0) * fVar28;
                            iVar14 = (int)fStack_158;
                            iVar19 = 2;
                            if (fStack_1c4 < 0.0) {
                              iVar19 = 3;
                            }
                          }
                          else {
                            fStack_114 = (fStack_1bc / fStack_1c0 + 1.0) * fVar28;
                            iVar20 = (int)fStack_114;
                            fStack_10c = (fStack_1c4 / fStack_188 + 1.0) * fVar28;
                            iVar14 = (int)fStack_10c;
                            if (fStack_1c0 < 0.0) {
                              iVar19 = 5;
                            }
                            else {
                              iVar19 = 4;
                            }
                          }
                        }
                        else {
                          fStack_12c = (fStack_1c4 / fStack_1bc + 1.0) * fVar28;
                          iVar20 = (int)fStack_12c;
                          fStack_11c = (fStack_1c0 / fStack_120 + 1.0) * fVar28;
                          iVar14 = (int)fStack_11c;
                          if (fStack_1bc < 0.0) {
                            iVar19 = 1;
                          }
                          else {
                            iVar19 = 0;
                          }
                        }
                        if (iVar20 == iStack_134) {
                          iVar20 = iVar20 + -1;
                        }
                        if (iVar14 == iStack_134) {
                          iVar14 = iVar14 + -1;
                        }
                        if ((float)*(byte *)(iStack_148 + 3 +
                                            (iVar14 * iStack_134 + iVar19 * iStack_150 + iVar20) * 4
                                            ) * 0.3921569 <= fStack_140) {
                          piVar9 = (int *)FUN_00b894a0(local_1a4,&fStack_1c4);
                          if (piVar9 != (int *)0x0) {
                            iVar20 = (**(code **)(*piVar9 + 0x6c))((void *)(piVar9));
                            fStack_138 = *(float *)(iVar20 + 0x25c) + _DAT_01565cf8;
                            iVar20 = (**(code **)(*piVar9 + 0x6c))((void *)(piVar9));
                            pfVar21 = (float *)(**(code **)(*(int *)(iVar20 + 0x34) + 0x2c))((void *)(iVar20 + 0x34));
                            if ((fStack_1c4 - *pfVar21) * (fStack_1c4 - *pfVar21) +
                                (fStack_1bc - pfVar21[2]) * (fStack_1bc - pfVar21[2]) +
                                (fStack_1c0 - pfVar21[1]) * (fStack_1c0 - pfVar21[1]) <
                                fStack_138 * fStack_138) goto LAB_00ad044c;
                          }
                          piStack_198 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_198, 1),1);
                          goto LAB_00ad0478;
                        }
                      }
LAB_00ad044c: ;
                      bVar26 = uVar22 < DAT_01565cf0;
                      uVar22 = uVar22 + 1;
                    } while (bVar26);
                    fStack_1c4 = DAT_0167a390;
                    fStack_1c0 = DAT_0167a394;
                    fStack_1bc = DAT_0167a398;
LAB_00ad0478: ;
                    cVar29 = '\0';
                    iVar20 = 0;
                    cVar7 = '\0';
                    pfVar11 = &fStack_1c4;
                    pvVar8 = pvStack_130;
                    piVar9 = piStack_174;
                    pvVar10 = (void *)FUN_00b3d300();
                    piVar9 = FUN_00b23940(pvVar10,pfVar11,(int)pvVar8,(int)piVar9,cVar7,iVar20,
                                          cVar29);
                    if (piVar9 != (int *)0x0) {
                      FUN_00c6ace0(piVar9,(char)piStack_198);
                      piVar9[0x42] = DAT_01565cec;
                      piVar25 = (int *)(*(int *)(iStack_1b8 + 0x28) + (int)piStack_1c8);
                      piVar23 = (int *)*piVar25;
                      if (piVar9 != piVar23) {
                        (**(code **)*piVar9)((void *)(piVar9));
                        *piVar25 = (int)piVar9;
                        if (piVar23 != (int *)0x0) {
                          (**(code **)(*piVar23 + 4))((void *)(piVar23));
                        }
                      }
                    }
                  }
                }
LAB_00acffb2: ;
                fStack_1b0 = (float)((int)fStack_1b0 + 0xc);
                pfStack_194 = (float *)((int)pfStack_194 + 1);
              } while (pfStack_194 < pfStack_178);
            }
            if ((puStack_c8 != (undefined4 *)0x0) && (puStack_c8[-1] != 0)) {
              FUN_00f47380((int)puStack_c8);
            }
          }
          piStack_1c8 = (int *)0x0;
          if (*(int *)(iStack_1b8 + 0x40) - *(int *)(iStack_1b8 + 0x3c) >> 2 != 0) {
            do {
              iVar20 = (int)piStack_1c8 * 4;
              piVar9 = *(int **)(iVar20 + *(int *)(iStack_1b8 + 0x3c));
              if ((((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0x192) != '\0')) &&
                  (cVar7 = FUN_00c6a020((int)piVar9), cVar7 == '\0')) &&
                 (piVar9[0x10] == piVar9[0x11])) {
                FUN_00b225d0(pvStack_190,piVar9);
                iVar14 = *(int *)(iStack_1b8 + 0x3c);
                piVar9 = *(int **)(iVar14 + iVar20);
                piVar23 = *(int **)(*(int *)(iStack_1b8 + 0x40) + -4);
                if (piVar23 != piVar9) {
                  if (piVar23 != (int *)0x0) {
                    (**(code **)*piVar23)((void *)(piVar23));
                  }
                  *(int **)(iVar14 + iVar20) = piVar23;
                  if (piVar9 != (int *)0x0) {
                    (**(code **)(*piVar9 + 4))((void *)(piVar9));
                  }
                }
                *(int *)(iStack_1b8 + 0x40) = *(int *)(iStack_1b8 + 0x40) + -4;
                if ((int *)**(int **)(iStack_1b8 + 0x40) != (int *)0x0) {
                  (**(code **)(*(int *)**(int **)(iStack_1b8 + 0x40) + 4))();
                }
              }
              piStack_1c8 = (int *)((int)piStack_1c8 + 1);
            } while (piStack_1c8 <
                     (int *)(*(int *)(iStack_1b8 + 0x40) - *(int *)(iStack_1b8 + 0x3c) >> 2));
          }
          fStack_19c = (float)((int)fStack_19c + 1);
        } while ((int)fStack_19c < 4);
        local_1ac = (float)((int)local_1ac + 1);
      } while ((int)local_1ac < 4);
      local_1a8 = (float)((int)local_1a8 + 1);
    } while ((int)local_1a8 < 6);
  }
  DAT_01565cfc = 0;
  if (param_2 == (float *)0x0) {
    param_2 = param_1;
  }
  FUN_00ace5a0(local_1a0,param_1,param_2);
  return;
}
#undef piStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef iStack_1b8
#undef bStack_1b1
#undef fStack_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef fStack_19c
#undef piStack_198
#undef pfStack_194
#undef pvStack_190
#undef piStack_18c
#undef fStack_188
#undef pfStack_184
#undef fStack_180
#undef fStack_17c
#undef pfStack_178
#undef piStack_174
#undef pfStack_170
#undef fStack_16c
#undef fStack_168
#undef piStack_164
#undef local_160
#undef pvStack_15c
#undef fStack_158
#undef fStack_154
#undef iStack_150
#undef piStack_14c
#undef iStack_148
#undef iStack_144
#undef fStack_140
#undef iStack_13c
#undef fStack_138
#undef iStack_134
#undef pvStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef uStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef iStack_e8
#undef afStack_e4
#undef pfStack_d8
#undef iStack_d4
#undef pfStack_d0
#undef iStack_cc
#undef puStack_c8
#undef puStack_c4
#undef pfStack_c0
#undef uStack_b4
#undef auStack_b0
#undef afStack_30
#undef afStack_1c
#undef DAT_01565ce4
#undef DAT_01565ce8
#undef DAT_01565cec
#undef DAT_01565cf0
#undef DAT_01565cfc
#undef DAT_01565d5c
#undef DAT_01565d60
#undef DAT_015fd918
#undef DAT_0167a378
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_01565ce0
#undef _DAT_01565cf8
#undef _DAT_01565d54
#undef _DAT_01565d58
#define DAT_01565ce4 (*(undefined4 *)GIMG(0x1565ce4))
#define DAT_01565ce8 (*(undefined4 *)GIMG(0x1565ce8))
#define DAT_01565cec (*(undefined4 *)GIMG(0x1565cec))
#define DAT_01565cf0 (*(undefined4 *)GIMG(0x1565cf0))
#define DAT_01565cfc (*(undefined1 *)GIMG(0x1565cfc))
#define DAT_01565d5c (*(undefined4 *)GIMG(0x1565d5c))
#define DAT_01565d60 (*(undefined4 *)GIMG(0x1565d60))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167a378 (*(int *)GIMG(0x167a378))
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))
#define DAT_0167a394 (*(undefined4 *)GIMG(0x167a394))
#define DAT_0167a398 (*(undefined4 *)GIMG(0x167a398))

// FUN_00ad0510 @ 0x00ad0510 (SporeApp(V2).c:1090679) [ci_lift, frame]
int * FUN_00ad0510_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  char cVar10;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  cVar10 = '\0';
  iVar9 = 0;
  cVar8 = '\0';
  iVar7 = 1;
  pfVar2 = local_c;
  pfVar5 = param_2;
  iVar6 = param_1;
  pvVar1 = (void *)FUN_00b3d350();
  pfVar2 = (float *)FUN_00b815a0(pvVar1,pfVar2,pfVar5);
  pvVar1 = (void *)FUN_00b3d300();
  piVar3 = FUN_00b23940(pvVar1,pfVar2,iVar6,iVar7,cVar8,iVar9,cVar10);
  if (piVar3 != (int *)0x0) {
    piVar4 = FUN_00c099e0((int)param_2,param_1,1,piVar3);
    FUN_00acebd0(this,piVar3,'\0');
    return piVar4;
  }
  return (int *)0x0;
}
#undef local_c

// FUN_00ad0590 @ 0x00ad0590 (SporeApp(V2).c:1090715)
void FUN_00ad0590(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-8];
      puVar1[1] = &PTR_FUN_0145a154;
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar1 + -6);
      *(undefined1 *)((int)puVar1 + 9) = *(undefined1 *)((int)puVar1 - 0x17);
      FUN_00aca9d0(puVar1 + 3,puVar1 + -5);
    }
    FUN_00accf20((int)param_1,*(int *)((int)this + 4) + -0x20,*(int *)((int)this + 4));
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)param_2 + 9);
    FUN_00acbd90(param_1 + 3,param_2 + 3);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00ad0663;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 5,"Simulator",0);
LAB_00ad0663: ;
  puVar1 = *(undefined4 **)this;
  puVar2 = FUN_00acbb20(puVar1,param_1,local_8);
  FUN_00aca2f0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = &PTR_FUN_0145a154;
    *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)((int)param_2 + 9);
    FUN_00aca9d0(puVar2 + 3,param_2 + 3);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00acbb20(param_1,puVar1,puVar2 + 8);
  FUN_00aca2f0((int)param_1,(int)puVar1,(int)(puVar2 + 8));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// FUN_00ad0890 @ 0x00ad0890 (SporeApp(V2).c:1090781)
int FUN_00ad0890(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 5;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00acbaf0(this_00,param_2);
      return iVar1 * 0x20 + *(int *)this;
    }
  }
  else {
    FUN_00ad0590(this,param_1,param_2);
  }
  return iVar1 * 0x20 + *(int *)this;
}

// FUN_00ad08f0 @ 0x00ad08f0 (SporeApp(V2).c:1090804) [ci_lift, vcall_this]
#undef DAT_01565cfc
#undef DAT_0167a378
#define DAT_01565cfc (*(char *)GIMG(0x1565cfc))
#define DAT_0167a378 (*(undefined4 *)GIMG(0x167a378))
void FUN_00ad08f0_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  this = (void *)FUN_00b3d300();
  iVar10 = 0;
  DAT_01565cfc = 0;
  DAT_0167a378 = 0;
  FUN_00acd4a0((int)param_1);
  FUN_00accd70(*(int *)((int)param_1 + 0xc4),*(uint *)((int)param_1 + 200));
  *(undefined4 *)((int)param_1 + 0xcc) = 0;
  for (iVar8 = (*(int *)((int)param_1 + 0xac) - *(int *)((int)param_1 + 0xa8)) / 0x18; iVar8 != 0;
      iVar8 = iVar8 + -1) {
    FUN_00c8fc50(*(void **)(iVar10 + *(int *)((int)param_1 + 0xa8)),'\0');
    iVar10 = iVar10 + 0x18;
  }
  piVar4 = *(int **)((int)param_1 + 0xa8);
  piVar1 = *(int **)((int)param_1 + 0xac);
  piVar3 = FUN_00acc2d0(piVar1,piVar1,piVar4);
  FUN_00aca820(piVar3,*(int **)((int)param_1 + 0xac));
  iVar8 = (int)((ulonglong)((longlong)((int)piVar1 - (int)piVar4) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0xac) =
       *(int *)((int)param_1 + 0xac) + ((iVar8 >> 2) - (iVar8 >> 0x1f)) * 0x18;
  iVar8 = *(int *)((int)param_1 + 0x8c);
  for (iVar10 = *(int *)((int)param_1 + 0x88); iVar10 != iVar8; iVar10 = iVar10 + 0x20) {
    iVar7 = *(int *)(iVar10 + 0x10) - *(int *)(iVar10 + 0xc);
    iVar11 = iVar7 >> 0x1f;
    uVar9 = 0;
    if (iVar7 / 0xc + iVar11 != iVar11) {
      iVar11 = 0;
      do {
        if (*(char *)(iVar11 + 4 + *(int *)(iVar10 + 0xc)) != '\0') {
          FUN_00accf80(param_1,*(int **)(iVar11 + *(int *)(iVar10 + 0xc) + 8));
        }
        piVar4 = *(int **)(iVar11 + 8 + *(int *)(iVar10 + 0xc));
        if ((piVar4 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xce9f6639), piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
        }
        if (this != (void *)0x0) {
          FUN_00b225d0(this,*(int **)(iVar11 + 8 + *(int *)(iVar10 + 0xc)));
        }
        uVar9 = uVar9 + 1;
        iVar11 = iVar11 + 0xc;
      } while (uVar9 < (uint)((*(int *)(iVar10 + 0x10) - *(int *)(iVar10 + 0xc)) / 0xc));
    }
    iVar11 = *(int *)(iVar10 + 0xc);
    iVar7 = *(int *)(iVar10 + 0x10);
    puVar5 = (undefined4 *)FUN_00ac9740(iVar7,iVar7,iVar11);
    puVar2 = *(undefined4 **)(iVar10 + 0x10);
    for (; puVar5 < puVar2; puVar5 = puVar5 + 3) {
      (**(code **)*puVar5)((void *)(puVar5), 0);
    }
    iVar11 = (int)((ulonglong)((longlong)(iVar7 - iVar11) * -0x2aaaaaab) >> 0x20);
    *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + ((iVar11 >> 1) - (iVar11 >> 0x1f)) * 0xc;
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x88);
  puVar5 = *(undefined4 **)((int)param_1 + 0x8c);
  puVar6 = FUN_00accec0(puVar5,puVar5,puVar2);
  FUN_00aca7b0((uint)puVar6,*(uint *)((int)param_1 + 0x8c));
  *(int *)((int)param_1 + 0x8c) =
       *(int *)((int)param_1 + 0x8c) + ((int)puVar5 - (int)puVar2 >> 5) * -0x20;
  FUN_00693230(*(int *)((int)param_1 + 0xe4),*(uint *)((int)param_1 + 0xe8));
  *(undefined4 *)((int)param_1 + 0xec) = 0;
  FUN_00acc770((int)param_1);
  *(undefined1 *)((int)param_1 + 0x100) = 0;
  return;
}
#undef DAT_01565cfc
#undef DAT_0167a378
#define DAT_01565cfc (*(undefined1 *)GIMG(0x1565cfc))
#define DAT_0167a378 (*(int *)GIMG(0x167a378))

// FUN_00ad0bd0 @ 0x00ad0bd0 (SporeApp(V2).c:1090887) [vcall_this]
void FUN_00ad0bd0(void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)SP_MessageServer();
  if (piVar3 != (int *)0x0) {
    if (param_1 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)param_1 + 0x1c;
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x1a0219e,0xffffd8f1);
    if (param_1 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)param_1 + 0x1c;
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x6130eb9,0xffffd8f1);
  }
  if (*(void **)((int)param_1 + 0xa4) != (void *)0x0) {
    FUN_00d60f00(*(void **)((int)param_1 + 0xa4),(int *)0x0);
  }
  if (*(int *)((int)param_1 + 0xbc) != 0) {
    FUN_00d5bb30(*(int *)((int)param_1 + 0xbc));
  }
  FUN_00ad08f0(param_1);
  puVar1 = *(undefined4 **)((int)param_1 + 0x20);
  puVar2 = *(undefined4 **)((int)param_1 + 0x24);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)param_1 + 0x24) =
       *(int *)((int)param_1 + 0x24) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  *(undefined4 *)((int)param_1 + 0xa0) = 0xffffffff;
  return;
}

// FUN_00ad0ca0 @ 0x00ad0ca0 (SporeApp(V2).c:1090931) [frame]
int * FUN_00ad0ca0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_34 GHIDRA_FARR(int, [5], 0x34)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)FUN_00aca1f0(*(int **)this,(int)piVar1,param_1);
  if ((piVar2 == piVar1) || (*param_1 < *piVar2)) {
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_20 = *param_1;
    local_1c = &PTR_FUN_0145a154;
    FUN_00aca9d0(local_14,local_34);
    piVar1 = *(int **)((int)this + 4);
    piVar3 = piVar2;
    piVar4 = piVar1;
    if ((piVar2 != piVar1) && (local_20 < *piVar2)) {
      piVar3 = *(int **)this;
      piVar4 = piVar2;
    }
    piVar2 = (int *)FUN_00aca1f0(piVar3,(int)piVar4,&local_20);
    if ((piVar2 == piVar1) || (local_20 < *piVar2)) {
      piVar2 = (int *)FUN_00ad0890(this,piVar2,&local_20);
    }
    local_1c = &PTR_FUN_0145a154;
    FUN_00ac8ec0(local_14);
    FUN_00ac8ec0(local_34);
  }
  return piVar2 + 1;
}
#undef local_34
#undef local_20
#undef local_1c
#undef local_14

// FUN_00ad1000 @ 0x00ad1000 (SporeApp(V2).c:1090972) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167a390
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
void FUN_00ad1000_ghidra(void *this, uint param_1, uint param_2)
{
  int *this_00;
  code *pcVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_14;
  
  uVar7 = param_2;
  if (0 < (int)param_2) {
    piVar2 = FUN_00ad0ca0((void *)((int)this + 0x88),(int *)&param_1);
    this_00 = piVar2 + 2;
    iVar8 = (piVar2[3] - piVar2[2]) / 0xc;
    pvVar3 = (void *)FUN_00b3d300();
    if (iVar8 < (int)uVar7) {
      FUN_00acd920(this_00,uVar7);
      iVar5 = iVar8 * 0xc;
      local_14 = uVar7 - iVar8;
      do {
        iVar6 = *this_00;
        piVar4 = FUN_00b20c60(pvVar3,param_1);
        piVar2 = *(int **)(iVar6 + iVar5 + 8);
        if (piVar4 != piVar2) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *(int **)(iVar6 + iVar5 + 8) = piVar4;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        *(undefined1 *)(*this_00 + 4 + iVar5) = 0;
        iVar5 = iVar5 + 0xc;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
      uVar7 = param_2;
    }
    else if ((int)uVar7 < iVar8) {
      if ((int)uVar7 < iVar8) {
        iVar5 = uVar7 * 0xc;
        param_1 = iVar8 - uVar7;
        do {
          FUN_00b225d0(pvVar3,*(int **)(*this_00 + 8 + iVar5));
          iVar5 = iVar5 + 0xc;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      FUN_00acd920(this_00,uVar7);
    }
    iVar5 = (**(code **)(**(int **)(*this_00 + 8) + 0xc))((void *)(*(int *)(*this_00 + 8)), 0x116dd1b);
    *(bool *)((int)pvVar3 + 4) = iVar5 != 0;
    if ((iVar5 != 0) && (iVar8 < (int)uVar7)) {
      iVar6 = iVar8 * 0xc;
      iVar5 = uVar7 - iVar8;
      do {
        piVar2 = *(int **)(*this_00 + 8 + iVar6);
        if ((piVar2 != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x116dd1b), uVar7 = param_1,
           piVar2 != (int *)0x0)) {
          pcVar1 = *(code **)(*piVar2 + 0x38);
          *(undefined1 *)((int)piVar2 + 0x75) = 0;
          (*pcVar1)(&DAT_0167a390);
          *(undefined1 *)((int)piVar2 + 0x71) = 1;
          uVar7 = param_1;
        }
        iVar6 = iVar6 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar5 = (**(code **)(**(int **)(*this_00 + 8) + 0xc))((void *)(*(int *)(*this_00 + 8)), 0x11c0ba3);
    *(bool *)(local_14 + 5) = iVar5 != 0;
    iVar5 = (**(code **)(**(int **)(*this_00 + 8) + 0xc))((void *)(*(int *)(*this_00 + 8)), 0xce9f6639);
    if ((iVar5 != 0) && (iVar8 < (int)uVar7)) {
      iVar5 = iVar8 * 0xc;
      iVar8 = uVar7 - iVar8;
      do {
        piVar2 = *(int **)(iVar5 + 8 + *this_00);
        if ((piVar2 != (int *)0x0) &&
           (pvVar3 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xce9f6639), pvVar3 != (void *)0x0)) {
          FUN_00c0bf00(pvVar3,1);
        }
        iVar5 = iVar5 + 0xc;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}
#undef DAT_0167a390
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))

// FUN_00ad11f0 @ 0x00ad11f0 (SporeApp(V2).c:1091070)
undefined4 FUN_00ad11f0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  piVar2 = FUN_00ad0ca0((void *)((int)this + 0x88),&param_1);
  iVar1 = (piVar2[3] - piVar2[2]) / 0xc;
  iVar4 = 0;
  if (0 < iVar1) {
    pcVar3 = (char *)(piVar2[2] + 4);
    do {
      if (*pcVar3 == '\0') {
        FUN_00ac8a80((int)piVar2,iVar4);
        return *(undefined4 *)(piVar2[2] + 8 + iVar4 * 0xc);
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0xc;
    } while (iVar4 < iVar1);
  }
  if (param_1 == 0x18eb45e) {
    FUN_00ad1000(this,0x18eb45e,iVar1 * 2);
    FUN_00ac8a80((int)piVar2,iVar1);
    return *(undefined4 *)(piVar2[2] + 8 + iVar1 * 0xc);
  }
  return 0;
}

// FUN_00ad12a0 @ 0x00ad12a0 (SporeApp(V2).c:1091104) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01565d08
#undef DAT_0167a38c
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_0167a4ac
#define DAT_01565d08 (*(int *)GIMG(0x1565d08))
#define DAT_0167a38c (*(undefined4 *)GIMG(0x167a38c))
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
#define DAT_0167a394 (*(float *)GIMG(0x167a394))
#define DAT_0167a398 (*(float *)GIMG(0x167a398))
#define _DAT_0167a4ac (*(undefined4 *)GIMG(0x167a4ac))
void FUN_00ad12a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x148);
  extern uint LAB_00accb30();
  extern uint LAB_00accbb0();
  extern uint LAB_00ad1f63();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_013c1c00();
  code *pcVar1;
  int *piVar2;
  char cVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined *puVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  float10 fVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define uStack_11c GHIDRA_FVAR(ushort, 0x11c)
#define sStack_11a GHIDRA_FVAR(short, 0x11a)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define afStack_108 GHIDRA_FARR(float, [4], 0x108)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined *, 0x94)
#define apuStack_90 GHIDRA_FARR(undefined *, [2], 0x90)
#define uStack_88 GHIDRA_FVAR(undefined2, 0x88)
#define uStack_86 GHIDRA_FVAR(undefined2, 0x86)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_30 GHIDRA_FARR(float, [5], 0x30)
#define afStack_1c GHIDRA_FARR(float, [7], 0x1c)
  
  ppuVar4 = FUN_010407c0();
  iVar13 = 0;
  if (*(char *)(ppuVar4 + 0x13) != '\0') {
    iVar5 = FUN_00b3d320();
    puVar6 = (undefined *)FUN_00a42730(iVar5);
    if (puVar6 == &DAT_01654c05) {
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accb30,&LAB_00b1e500,0x18eb4b7
                           );
      piVar15 = (int *)(pcVar8 + 4);
      uVar17 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
      uVar14 = 0;
      if (uVar17 != 0) {
        do {
          cVar3 = FUN_00c24560(*(int *)(*piVar15 + uVar14 * 4));
          if (cVar3 == '\0') {
            (**(code **)(**(int **)(*piVar15 + uVar14 * 4) + 0x88))((void *)(*(int *)(*piVar15 + uVar14 * 4)), 0x3e4ccccd);
          }
          else {
            iVar13 = iVar13 + 1;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar17);
        if (iVar13 != 0) {
          FUN_007f25c0(&DAT_0167a3d0,(byte *)"idle_citizens",(float)iVar13);
          local_e4 = *(int *)(pcVar8 + 8) - *piVar15 >> 2;
          fVar20 = (float)local_e4;
          if (local_e4 < 0) {
            fVar20 = fVar20 + 4.2949673e+09;
          }
          FUN_007f25c0(&DAT_0167a3d0,(byte *)"total_citizens",fVar20);
          FUN_007f20d0(&DAT_0167a3d0,"tribe");
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"hunting_probability");
          DAT_0167a364 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"eating_probability");
          DAT_0167a368 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"rest_probability");
          DAT_0167a36c = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"fishing_probability");
          DAT_0167a370 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"mating_probability");
          DAT_0167a374 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"new_behavior_cap");
          local_12c = (int *)ghidra_f2p((float)fVar18);
          DAT_0167a388 = (int)fVar18;
          DAT_0167a38c = 0;
        }
      }
    }
  }
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  piVar15 = (int *)(pcVar8 + 4);
  if ((_DAT_0167a4ac & 1) == 0) {
    _DAT_0167a4ac = _DAT_0167a4ac | 1;
    DAT_0167a498 = (int *)0x0;
    DAT_0167a49c = (int *)0x0;
    DAT_0167a4a0 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_013c1c00);
  }
  FUN_00e25bd0(&DAT_0167a498,DAT_0167a498,DAT_0167a49c);
  if (*piVar15 != *(int *)(pcVar8 + 8)) {
    piVar9 = (int *)FUN_0067dd10();
    piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
    pvVar7 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
    FUN_007c3d30(pvVar7,&fStack_138,&fStack_e0,(undefined4 *)0x0,(undefined4 *)0x0);
    iVar13 = FUN_00b3d280();
    if (iVar13 == 0) {
      pfVar10 = &fStack_e0;
      pfVar12 = &fStack_138;
      pfVar19 = &fStack_128;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b82060(pvVar7,pfVar19,pfVar12,pfVar10);
      if (((fStack_128 != DAT_0167a390) || (fStack_124 != DAT_0167a394)) ||
         (fStack_120 != DAT_0167a398)) {
        fStack_138 = fStack_128;
        fStack_134 = fStack_124;
        fStack_130 = fStack_120;
      }
    }
    else {
      pfVar10 = (float *)FUN_00b10200(iVar13);
      if (((*pfVar10 != DAT_0167a390) || (pfVar10[1] != DAT_0167a394)) ||
         (pfVar10[2] != DAT_0167a398)) {
        pfVar10 = &fStack_138;
        pfVar12 = &fStack_d4;
        pvVar7 = (void *)FUN_00b3d350();
        pfVar10 = (float *)FUN_00b81630(pvVar7,pfVar12,pfVar10);
        fStack_138 = *pfVar10;
        fStack_134 = pfVar10[1];
        fStack_130 = pfVar10[2];
      }
    }
    FUN_00d01790(&DAT_0167a498,*(int *)(pcVar8 + 8) - *piVar15 >> 2);
    iVar13 = *piVar15;
    uVar14 = 0;
    if (*(int *)(pcVar8 + 8) - iVar13 >> 2 != 0) {
      do {
        cVar3 = FUN_00c8e800(*(int *)(uVar14 * 4 + iVar13));
        piVar9 = DAT_0167a49c;
        if (cVar3 != '\0') {
          piVar11 = (int *)(*piVar15 + uVar14 * 4);
          if (DAT_0167a49c < DAT_0167a4a0) {
            piVar9 = DAT_0167a49c + 1;
            if (DAT_0167a49c != (int *)0x0) {
              puVar16 = (undefined4 *)*piVar11;
              *DAT_0167a49c = (int)puVar16;
              DAT_0167a49c = piVar9;
              piVar9 = DAT_0167a49c;
              if (puVar16 != (undefined4 *)0x0) {
                (**(code **)*puVar16)((void *)(puVar16));
                piVar9 = DAT_0167a49c;
              }
            }
          }
          else {
            FUN_00aea5d0(&DAT_0167a498,DAT_0167a49c,piVar11);
            piVar9 = DAT_0167a49c;
          }
        }
        DAT_0167a49c = piVar9;
        iVar13 = *piVar15;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(*(int *)(pcVar8 + 8) - iVar13 >> 2));
    }
    uVar17 = (int)DAT_0167a49c - (int)DAT_0167a498 >> 2;
    uVar14 = DAT_01565d08;
    if (uVar17 < DAT_01565d08) {
      uVar14 = uVar17;
    }
    FUN_00dc2ee0(DAT_0167a498,DAT_0167a498 + uVar14,DAT_0167a49c,fStack_138,fStack_134,fStack_130);
    piVar11 = DAT_0167a49c;
    piVar15 = DAT_0167a498 + uVar14;
    piVar9 = FUN_006782c0(DAT_0167a49c,DAT_0167a49c,piVar15);
    piVar2 = DAT_0167a49c;
    for (; piVar9 < piVar2; piVar9 = piVar9 + 1) {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
      }
    }
    DAT_0167a49c = DAT_0167a49c + -((int)piVar11 - (int)piVar15 >> 2);
  }
  iVar5 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8);
  iVar13 = iVar5 >> 0x1f;
  local_13c = 0;
  piVar15 = DAT_0167a49c;
  piVar9 = DAT_0167a498;
  if (iVar5 / 0x18 + iVar13 != iVar13) {
    local_144 = 0;
    do {
      piVar11 = (int *)(*(int *)(param_1 + 0xa8) + local_144);
      uVar14 = (int)piVar15 - (int)piVar9 >> 2;
      uVar17 = 0;
      if (uVar14 != 0) {
        do {
          if (*piVar11 == piVar9[uVar17]) break;
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar14);
      }
      if ((uVar17 == uVar14) && (piVar11[1] == piVar11[2])) {
        FUN_00c8fc50((void *)*piVar11,'\0');
        piVar15 = *(int **)(*(int *)(param_1 + 0xac) + -0x18);
        piVar9 = (int *)*piVar11;
        if (piVar15 != piVar9) {
          if (piVar15 != (int *)0x0) {
            (**(code **)*piVar15)((void *)(piVar15));
          }
          *piVar11 = (int)piVar15;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        FUN_01008600(piVar11 + 1,(int *)(*(int *)(param_1 + 0xac) + -0x14));
        *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -0x18;
        piVar11 = *(int **)(param_1 + 0xac);
        piVar15 = (int *)piVar11[2];
        for (piVar9 = (int *)piVar11[1]; piVar9 < piVar15; piVar9 = piVar9 + 1) {
          if ((int *)*piVar9 != (int *)0x0) {
            (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
          }
        }
        iVar13 = piVar11[1];
        if ((iVar13 != 0) && (*(int *)(iVar13 + -4) != 0)) {
          FUN_00f47380(iVar13);
        }
        piVar15 = DAT_0167a49c;
        piVar9 = DAT_0167a498;
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
          piVar15 = DAT_0167a49c;
          piVar9 = DAT_0167a498;
        }
      }
      else {
        local_13c = local_13c + 1;
        local_144 = local_144 + 0x18;
      }
    } while (local_13c < (uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x18));
  }
  local_13c = 0;
  if ((int)piVar15 - (int)piVar9 >> 2 != 0) {
    do {
      piVar15 = (int *)piVar9[local_13c];
      local_12c = (int *)(**(code **)(*piVar15 + 0xbc))((void *)(piVar15));
      iVar5 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8);
      piVar9 = (int *)(param_1 + 0xa8);
      iVar13 = iVar5 >> 0x1f;
      uVar14 = 0;
      if (iVar5 / 0x18 + iVar13 != iVar13) {
        puVar16 = (undefined4 *)*piVar9;
        do {
          if ((int *)*puVar16 == piVar15) break;
          uVar14 = uVar14 + 1;
          puVar16 = puVar16 + 6;
        } while (uVar14 < (uint)((*(int *)(param_1 + 0xac) - *piVar9) / 0x18));
      }
      if (uVar14 == (*(int *)(param_1 + 0xac) - *piVar9) / 0x18) {
        uStack_11c = 0;
        fStack_b8 = DAT_0167a474;
        uStack_10c = 0x3f800000;
        sStack_11a = 0;
        fStack_128 = DAT_0167a464;
        afStack_108[0] = DAT_0167a464;
        uStack_b4 = DAT_0167a478;
        fStack_124 = DAT_0167a468;
        afStack_108[1] = DAT_0167a468;
        fStack_bc = DAT_0167a470;
        afStack_108[3] = DAT_0167a470;
        fStack_a4 = DAT_0167a47c;
        fStack_120 = DAT_0167a46c;
        afStack_108[2] = DAT_0167a46c;
        fStack_f8 = DAT_0167a474;
        fStack_118 = DAT_0167a390;
        fStack_84 = DAT_0167a390;
        uStack_a0 = DAT_0167a480;
        fStack_f0 = DAT_0167a47c;
        uStack_f4 = DAT_0167a478;
        uStack_ec = DAT_0167a480;
        uStack_78 = 0x3f800000;
        uStack_9c = DAT_0167a484;
        fStack_ac = DAT_0167a474;
        uStack_e8 = DAT_0167a484;
        uStack_88 = 0;
        uStack_86 = 0;
        fStack_c8 = DAT_0167a464;
        fStack_c4 = DAT_0167a468;
        fStack_c0 = DAT_0167a46c;
        uStack_a8 = DAT_0167a478;
        fStack_74 = DAT_0167a464;
        fStack_70 = DAT_0167a468;
        fStack_6c = DAT_0167a46c;
        fStack_b0 = DAT_0167a470;
        fStack_d4 = DAT_0167a47c;
        fStack_114 = DAT_0167a394;
        fStack_110 = DAT_0167a398;
        fStack_80 = DAT_0167a394;
        fStack_7c = DAT_0167a398;
        fStack_68 = DAT_0167a470;
        fStack_64 = DAT_0167a474;
        uStack_60 = DAT_0167a478;
        uStack_d0 = DAT_0167a480;
        uStack_cc = DAT_0167a484;
        fStack_5c = DAT_0167a47c;
        uStack_58 = DAT_0167a480;
        uStack_54 = DAT_0167a484;
        pfVar10 = (float *)(**(code **)(piVar15[0x48] + 0x30))((void *)(piVar15 + 0x48));
        pfVar10 = FUN_0059c190(&piStack_40,pfVar10);
        piVar9 = local_12c;
        pcVar1 = *(code **)(piVar15[0x48] + 0x2c);
        pfVar12 = afStack_108;
        for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
          *pfVar12 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar12 = pfVar12 + 1;
        }
        uStack_11c = uStack_11c | 2;
        sStack_11a = sStack_11a + 1;
        if (local_12c[1] - *local_12c >> 2 == 0) {
          fVar21 = 30.0;
          fVar20 = 20.0;
          pfVar12 = (float *)(*pcVar1)();
          pfVar10 = afStack_1c;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar10 = (float *)FUN_00b81780(pvVar7,pfVar10,pfVar12,fVar20,fVar21);
        }
        else {
          (*pcVar1)();
          iVar13 = FUN_00a68fb0(&DAT_01601760,piVar9[1] - *piVar9 >> 2);
          pfVar10 = (float *)(**(code **)(*(int *)(*(int *)(*piVar9 + iVar13 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar9 + iVar13 * 4) + 0x34))
          ;
        }
        fStack_138 = *pfVar10;
        fStack_134 = pfVar10[1];
        fStack_130 = pfVar10[2];
        uStack_11c = uStack_11c | 4;
        sStack_11a = sStack_11a + 1;
        fStack_118 = fStack_138;
        fStack_114 = fStack_134;
        fStack_110 = fStack_130;
        FUN_00537dc0(&uStack_88,&uStack_11c);
        local_144 = FUN_00c8f370((int)piVar15);
        piVar9 = *(int **)(param_1 + 0xac);
        if (piVar9 < *(int **)(param_1 + 0xb0)) {
          *(int **)(param_1 + 0xac) = piVar9 + 6;
          if (piVar9 != (int *)0x0) {
            *piVar9 = 0;
            piVar9[1] = 0;
            piVar9[2] = 0;
            piVar9[3] = 0;
          }
        }
        else {
          piStack_40 = (int *)0x0;
          piStack_3c = (int *)0x0;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          FUN_00acf0b0((void *)(param_1 + 0xa8),piVar9,(int *)&piStack_40);
          piVar2 = piStack_38;
          piVar11 = piStack_3c;
          for (piVar9 = piStack_3c; piVar9 < piVar2; piVar9 = piVar9 + 1) {
            if ((int *)*piVar9 != (int *)0x0) {
              (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
            }
          }
          if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
            FUN_00f47380((int)piVar11);
          }
          if (piStack_40 != (int *)0x0) {
            (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
          }
        }
        piVar9 = *(int **)(*(int *)(param_1 + 0xac) + -0x18);
        puVar16 = (undefined4 *)(*(int *)(param_1 + 0xac) + -0x18);
        if (piVar15 != piVar9) {
          (**(code **)*piVar15)((void *)(piVar15));
          *puVar16 = piVar15;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        FUN_00c8fc50((void *)*puVar16,'\x01');
        if (0x14 < local_144) {
          puStack_98 = &_Src_01667bac;
          puStack_94 = &_Src_01667bac;
          apuStack_90[0] = &DAT_01667bad;
          FUN_00472fe0(&puStack_98,
                       "Casting Manager - attempting to populate tribe with %d members - tell Jason S!"
                      );
          local_144 = 0xc;
          if ((1 < (int)apuStack_90[0] - (int)puStack_98) && (puStack_98 != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_98);
          }
        }
        piVar9 = (int *)(**(code **)(*(int *)*puVar16 + 0x90))((void *)(*puVar16));
        iVar13 = piVar9[1] - *piVar9 >> 2;
        if (iVar13 < local_144) {
          local_144 = local_144 - iVar13;
          local_e4 = 0x18eb4b7;
          do {
            piVar9 = FUN_00ad0ca0((void *)(param_1 + 0x88),&local_e4);
            iVar13 = (piVar9[3] - piVar9[2]) / 0xc;
            iVar5 = 0;
            if (0 < iVar13) {
              pcVar8 = (char *)(piVar9[2] + 4);
              do {
                if (*pcVar8 == '\0') {
                  FUN_00ac8a80((int)piVar9,iVar5);
                  piVar9 = *(int **)(piVar9[2] + 8 + iVar5 * 0xc);
                  if ((piVar9 != (int *)0x0) &&
                     (piVar9 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4f176642), piVar9 != (int *)0x0
                     )) {
                    (**(code **)(*(int *)(param_1 + 0x160) + 0x10))
                              ((void *)(param_1 + 0x160), &uStack_11c,&uStack_88,&uStack_11c);
                    (**(code **)(*piVar9 + 0xe8))((void *)(piVar9), 0,piVar15,1,apuStack_90);
                    (**(code **)(piVar9[0x30] + 0x38))((void *)(piVar9 + 0x30), &uStack_a0);
                    pfVar10 = FUN_00472b80(afStack_30,(float *)&puStack_94,0.0);
                    fStack_70 = *pfVar10;
                    fStack_6c = pfVar10[1];
                    fStack_68 = pfVar10[2];
                    fStack_64 = pfVar10[3];
                    (**(code **)(piVar9[0x30] + 0x3c))((void *)(piVar9 + 0x30), &fStack_70);
                    iVar13 = FUN_00c8fd30((int)piVar15);
                    if ((iVar13 == 0) && (iVar13 = FUN_00c0b760((int)piVar9), iVar13 == 1)) {
                      FUN_00c8fd50(piVar15,piVar9);
                    }
                    ppuVar4 = FUN_010407c0();
                    if (*(char *)(ppuVar4 + 0x13) == '\0') {
LAB_00ad1f63: ;
                      puVar6 = (undefined *)FUN_00b5b800();
                      if (puVar6 == &DAT_01654c04) {
                        *(uint *)(piVar9[0x2d3] + 0x5fc) = *(uint *)(piVar9[0x2d3] + 0x5fc) | 0x200;
                      }
                    }
                    else {
                      iVar13 = FUN_00b3d320();
                      puVar6 = (undefined *)FUN_00a42730(iVar13);
                      if (puVar6 != &DAT_01654c05) goto LAB_00ad1f63;
                      *(uint *)(piVar9[0x2d3] + 0x5fc) = *(uint *)(piVar9[0x2d3] + 0x5fc) | 0x100;
                    }
                    FUN_00c96e80(piVar15,piVar9);
                    piVar9 = local_12c;
                    uVar14 = local_12c[1] - *local_12c >> 2;
                    if ((uVar14 != 0) &&
                       (15.0 < SQRT((fStack_130 - fStack_110) * (fStack_130 - fStack_110) +
                                    (fStack_134 - fStack_114) * (fStack_134 - fStack_114) +
                                    (fStack_138 - fStack_118) * (fStack_138 - fStack_118)))) {
                      iVar13 = FUN_00a68fb0(&DAT_01601760,uVar14);
                      pfVar10 = (float *)(**(code **)(*(int *)(*(int *)(*piVar9 + iVar13 * 4) + 0x34
                                                              ) + 0x2c))();
                      fStack_118 = *pfVar10;
                      fStack_114 = pfVar10[1];
                      fStack_110 = pfVar10[2];
                      uStack_11c = uStack_11c | 4;
                      sStack_11a = sStack_11a + 1;
                      fStack_e0 = fStack_118;
                      fStack_dc = fStack_114;
                      fStack_d8 = fStack_110;
                      FUN_00537dc0(&uStack_88,&uStack_11c);
                      fStack_138 = fStack_118;
                      fStack_134 = fStack_114;
                      fStack_130 = fStack_110;
                    }
                  }
                  break;
                }
                iVar5 = iVar5 + 1;
                pcVar8 = pcVar8 + 0xc;
              } while (iVar5 < iVar13);
            }
            local_144 = local_144 + -1;
          } while (local_144 != 0);
        }
      }
      local_13c = local_13c + 1;
      piVar15 = DAT_0167a49c;
      piVar9 = DAT_0167a498;
    } while (local_13c < (uint)((int)DAT_0167a49c - (int)DAT_0167a498 >> 2));
  }
  piVar11 = FUN_006782c0(piVar15,piVar15,piVar9);
  piVar2 = DAT_0167a49c;
  for (; piVar11 < piVar2; piVar11 = piVar11 + 1) {
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
    }
  }
  DAT_0167a49c = DAT_0167a49c + -((int)piVar15 - (int)piVar9 >> 2);
  return;
}
#undef local_144
#undef local_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef local_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef uStack_11c
#undef sStack_11a
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef uStack_10c
#undef afStack_108
#undef fStack_f8
#undef uStack_f4
#undef fStack_f0
#undef uStack_ec
#undef uStack_e8
#undef local_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef uStack_d0
#undef uStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef uStack_a8
#undef fStack_a4
#undef uStack_a0
#undef uStack_9c
#undef puStack_98
#undef puStack_94
#undef apuStack_90
#undef uStack_88
#undef uStack_86
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef uStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef piStack_40
#undef piStack_3c
#undef piStack_38
#undef uStack_34
#undef afStack_30
#undef afStack_1c
#undef DAT_01565d08
#undef DAT_0167a38c
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_0167a4ac
#define DAT_01565d08 (*(undefined4 *)GIMG(0x1565d08))
#define DAT_0167a38c (*(int *)GIMG(0x167a38c))
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))
#define DAT_0167a394 (*(undefined4 *)GIMG(0x167a394))
#define DAT_0167a398 (*(undefined4 *)GIMG(0x167a398))

// FUN_00ad20e0 @ 0x00ad20e0 (SporeApp(V2).c:1091644) [frame, vcall_this]
undefined4 FUN_00ad20e0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_8 = 0x18eb45e;
  local_4 = this;
  piVar3 = FUN_00ad0ca0((void *)((int)this + 0x88),&local_8);
  iVar2 = (piVar3[3] - piVar3[2]) / 0xc;
  iVar5 = 0;
  local_8 = -1;
  if (0 < iVar2) {
    local_c = 0;
    do {
      if ((((*(char *)(piVar3[2] + 4 + local_c) == '\0') &&
           (piVar1 = *(int **)(piVar3[2] + local_c + 8), piVar1 != (int *)0x0)) &&
          (iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1)), iVar4 == 0x18eb45e)) &&
         ((local_8 = iVar5, piVar1[0x2c8] == param_1 &&
          (iVar4 = FUN_00c0b760((int)piVar1), iVar4 == param_2)))) break;
      local_c = local_c + 0xc;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
    this = local_4;
    if (local_8 != -1) {
      FUN_00ac8a80((int)piVar3,local_8);
      return *(undefined4 *)(piVar3[2] + 8 + local_8 * 0xc);
    }
  }
  iVar5 = FUN_00b5b800();
  if (1 < iVar5 + 0xfe9ab3ffU) {
    return 0;
  }
  FUN_00ad1000(this,0x18eb45e,iVar2 * 2);
  FUN_00ac8a80((int)piVar3,iVar2);
  return *(undefined4 *)(piVar3[2] + 8 + iVar2 * 0xc);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ad2200 @ 0x00ad2200 (SporeApp(V2).c:1091692)
#undef DAT_01565d00
#undef DAT_01565d08
#undef DAT_015fd918
#undef _DAT_0167a37c
#undef _DAT_0167a380
#undef _DAT_0167a384
#define DAT_01565d00 (*(uint *)GIMG(0x1565d00))
#define DAT_01565d08 (*(int *)GIMG(0x1565d08))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_0167a37c (*(undefined4 *)GIMG(0x167a37c))
#define _DAT_0167a380 (*(undefined4 *)GIMG(0x167a380))
#define _DAT_0167a384 (*(undefined4 *)GIMG(0x167a384))
void FUN_00ad2200(void *param_1)
{
  undefined1 uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char cVar6;
  
  if (*(char *)((int)param_1 + 0x100) == '\0') {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 != &DAT_01654c01) {
      if ((DAT_0167a4b8 & 1) == 0) {
        DAT_0167a4b8 = DAT_0167a4b8 | 1;
        DAT_0167a4b4 = DAT_01565d08 * 0x14;
      }
      if ((DAT_0167a4b8 & 2) == 0) {
        DAT_0167a4b8 = DAT_0167a4b8 | 2;
        iVar3 = FUN_006a2660(DAT_015fd918,0x625bf68);
        DAT_0167a4b0 = iVar3 + 0x8c;
      }
      uVar4 = DAT_0167a4b0;
      if ((int)DAT_0167a4b0 < (int)DAT_0167a4b4) {
        uVar4 = DAT_0167a4b4;
      }
      FUN_00ad1000(param_1,0x18eb4b7,uVar4);
    }
    FUN_00ad1000(param_1,0x18eb45e,DAT_01565d00);
    *(undefined1 *)((int)param_1 + 0x100) = 1;
    puVar2 = (undefined *)FUN_00b5b800();
    puVar5 = (undefined *)FUN_00b5b820();
    if ((puVar2 == &DAT_01654c01) || (puVar2 == &DAT_01654c02)) {
      cVar6 = '\x01';
    }
    else {
      cVar6 = '\0';
    }
    *(char *)((int)param_1 + 0x101) = cVar6;
    if (cVar6 == '\0') {
      if ((puVar5 == &DAT_01654c01) || (puVar5 == &DAT_01654c02)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *(undefined1 *)((int)param_1 + 0x101) = uVar1;
    }
    _DAT_0167a37c = 0;
    _DAT_0167a380 = 0;
    _DAT_0167a384 = 0;
  }
  return;
}
#undef DAT_01565d00
#undef DAT_01565d08
#undef DAT_015fd918
#undef _DAT_0167a37c
#undef _DAT_0167a380
#undef _DAT_0167a384
#define DAT_01565d00 (*(undefined4 *)GIMG(0x1565d00))
#define DAT_01565d08 (*(undefined4 *)GIMG(0x1565d08))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00ad2320 @ 0x00ad2320 (SporeApp(V2).c:1091749) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00ad2320_ghidra(void *this, void *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_00ad11f0(this,0x18eb4b7);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4f176642);
  }
  iVar1 = *piVar2;
  uVar3 = (**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120));
  (**(code **)(iVar1 + 0xe8))(0,param_1,0,uVar3);
  iVar1 = piVar2[0x30];
  uVar3 = (**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120));
  (**(code **)(iVar1 + 0x38))(uVar3);
  iVar1 = piVar2[0x30];
  uVar3 = (**(code **)(*(int *)((int)param_1 + 0x120) + 0x30))((void *)((int)param_1 + 0x120));
  (**(code **)(iVar1 + 0x3c))(uVar3);
  FUN_00c96e80(param_1,piVar2);
  return piVar2;
}

// FUN_00ad23c0 @ 0x00ad23c0 (SporeApp(V2).c:1091778) [frame, vcall_this]
#undef DAT_01565d5c
#undef DAT_01565d60
#define DAT_01565d5c (*(float *)GIMG(0x1565d5c))
#define DAT_01565d60 (*(float *)GIMG(0x1565d60))
void FUN_00ad23c0(void *this, undefined *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  piVar5 = (int *)FUN_0067dd10();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
  this_00 = (void *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
  FUN_007c3d30(this_00,&uStack_20,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  fVar4 = DAT_01565d60;
  fVar3 = DAT_01565d5c;
  puVar1 = *(undefined4 **)((int)this + 0x24);
  if (puVar1 < *(undefined4 **)((int)this + 0x28)) {
    *(undefined4 **)((int)this + 0x24) = puVar1 + 5;
  }
  else {
    FUN_00acb680((undefined4 *)((int)this + 0x20),puVar1,auStack_14);
  }
  iVar6 = *(int *)((int)this + 0x24);
  *(undefined4 *)(iVar6 + -0x14) = uStack_20;
  *(undefined4 *)(iVar6 + -0x10) = uStack_1c;
  *(undefined4 *)(iVar6 + -0xc) = uStack_18;
  *(float *)(iVar6 + -8) = fVar3 * fVar3;
  *(float *)(iVar6 + -4) = fVar4 * fVar4;
  if (param_1 != &DAT_01654c01) {
    if (param_1 != &DAT_01654c02) {
      if (param_1 == &DAT_01654c04) {
        FUN_00ace4e0(this,param_3);
        if (*(void **)((int)this + 0xbc) != (void *)0x0) {
          FUN_00d58330(*(void **)((int)this + 0xbc),param_3,0);
        }
        FUN_00ad12a0((int)this);
        FUN_00acf4c0(this,param_2,param_3);
      }
      else {
        iVar6 = FUN_01021080();
        if (iVar6 == 0) {
          FUN_00ace4e0(this,param_3);
          if (*(void **)((int)this + 0xbc) != (void *)0x0) {
            FUN_00d58330(*(void **)((int)this + 0xbc),param_3,0);
          }
          FUN_00ad12a0((int)this);
          FUN_00acf4c0(this,param_2,param_3);
        }
      }
      goto LAB_00ad2525;
    }
    FUN_00ace4e0(this,param_3);
    FUN_00ad12a0((int)this);
  }
  FUN_00ace5a0(this,param_2,param_3);
LAB_00ad2525: ;
  puVar1 = *(undefined4 **)((int)this + 0x20);
  puVar2 = *(undefined4 **)((int)this + 0x24);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar6 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x14;
  return;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef auStack_14
#undef DAT_01565d5c
#undef DAT_01565d60
#define DAT_01565d5c (*(undefined4 *)GIMG(0x1565d5c))
#define DAT_01565d60 (*(undefined4 *)GIMG(0x1565d60))

// FUN_00ad2560 @ 0x00ad2560 (SporeApp(V2).c:1091850) [vcall_this]
void FUN_00ad2560(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 != *(int *)((int)this + 0xa0)) {
    if (*(int *)((int)this + 0xa0) != -1) {
      FUN_00ad0bd0(this);
    }
    piVar1 = (int *)SP_MessageServer();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), (int)this + 0x1c,0x1a0219e);
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), (int)this + 0x1c,0x6130eb9);
    }
    iVar2 = FUN_00b3d320();
    piVar1 = (int *)FUN_00b1de80(iVar2);
    FUN_00ac98e0(piVar1);
    FUN_00ac8130((int)this);
    FUN_00ad2200(this);
    *(int *)((int)this + 0xa0) = param_1;
  }
  return;
}

// FUN_00ad25e0 @ 0x00ad25e0 (SporeApp(V2).c:1091877)
void FUN_00ad25e0(void *this, float *param_1, float *param_2)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c10) {
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 == &DAT_01654c06) {
      puVar1 = (undefined *)FUN_00b5b820();
    }
    FUN_00ad23c0(this,puVar1,param_1,param_2);
  }
  return;
}

// FUN_00ad2620 @ 0x00ad2620 (SporeApp(V2).c:1091895) [ci_lift, unknown_ret]
undefined4 FUN_00ad2620_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x64c);
  uVar1 = *(undefined4 *)((int)this + 0x654);
  param_1[1] = *(undefined4 *)((int)this + 0x650);
  param_1[2] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad2650 @ 0x00ad2650 (SporeApp(V2).c:1091909)
void FUN_00ad2650(uint param_1, void *param_2)
{
  void *this;
  
  this = (void *)FUN_00b3d4d0();
  FUN_00adb2a0(this,param_1,param_2);
  return;
}

// FUN_00ad2670 @ 0x00ad2670 (SporeApp(V2).c:1091921) [vcall_this]
undefined4 FUN_00ad2670(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x17f243b);
    return uVar1;
  }
  return 0;
}

// FUN_00ad2690 @ 0x00ad2690 (SporeApp(V2).c:1091935) [vcall_this]
undefined4 FUN_00ad2690(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00ad26b0 @ 0x00ad26b0 (SporeApp(V2).c:1091949) [vcall_this]
undefined4 FUN_00ad26b0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x4f396a66);
    return uVar1;
  }
  return 0;
}

// FUN_00ad26d0 @ 0x00ad26d0 (SporeApp(V2).c:1091963) [vcall_this]
undefined4 FUN_00ad26d0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x1186577);
    return uVar1;
  }
  return 0;
}

// FUN_00ad26f0 @ 0x00ad26f0 (SporeApp(V2).c:1091977) [vcall_this]
undefined4 FUN_00ad26f0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00ad2710 @ 0x00ad2710 (SporeApp(V2).c:1091991) [vcall_this]
undefined4 FUN_00ad2710(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0xee3f516e);
    return uVar1;
  }
  return 0;
}

// FUN_00ad2730 @ 0x00ad2730 (SporeApp(V2).c:1092005) [vcall_this]
undefined4 FUN_00ad2730(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xb033b403);
    return uVar1;
  }
  return 0;
}

// FUN_00ad2750 @ 0x00ad2750 (SporeApp(V2).c:1092019)
undefined4 * FUN_00ad2750(undefined4 *param_1)
{
  FUN_00c89630(param_1);
  param_1[0x35] = &PTR_FUN_013ef094;
  param_1[0x36] = 0;
  *param_1 = &PTR_LAB_0145a5c8;
  param_1[0x35] = &PTR_LAB_0145a5c0;
  return param_1;
}

// FUN_00ad2800 @ 0x00ad2800 (SporeApp(V2).c:1092032)
int FUN_00ad2800(int param_1)
{
  return param_1 + 0x38;
}

// FUN_00ad2810 @ 0x00ad2810 (SporeApp(V2).c:1092040)
float10 FUN_00ad2810(int param_1)
{
  return (float10)*(float *)(param_1 + 0x5c);
}

// FUN_00ad2830 @ 0x00ad2830 (SporeApp(V2).c:1092048)
undefined4 FUN_00ad2830(int param_1)
{
  return *(undefined4 *)(param_1 + 0xa0);
}

// FUN_00ad2840 @ 0x00ad2840 (SporeApp(V2).c:1092056)
void FUN_00ad2840(int param_1)
{
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  return;
}

// FUN_00ad2850 @ 0x00ad2850 (SporeApp(V2).c:1092065) [vcall_this]
int FUN_00ad2850(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd8) + -1;
  *(int *)(param_1 + 0xd8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xd8) = 1;
    (*(code *)**(undefined4 **)(param_1 + 0xd4))((void *)(param_1 + 0xd4), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00ad29d0 @ 0x00ad29d0 (SporeApp(V2).c:1092082) [ci_lift, unknown_ret]
undefined4 FUN_00ad29d0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = *param_1;
  *(undefined4 *)((int)this + 0x18) = param_1[1];
  uVar1 = param_1[2];
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x60) = param_3;
  *(undefined4 *)((int)this + 100) = 0x3f666666;
  *(undefined4 *)((int)this + 0x5c) = 1;
  *(undefined4 *)((int)this + 0x68) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ad2ae0 @ 0x00ad2ae0 (SporeApp(V2).c:1092142) [code_label, frame, vcall_this]
#undef DAT_0167a4bc
#undef DAT_0167a4c0
#undef DAT_0167a4c4
#define DAT_0167a4bc (*(undefined4 *)GIMG(0x167a4bc))
#define DAT_0167a4c0 (*(undefined4 *)GIMG(0x167a4c0))
#define DAT_0167a4c4 (*(undefined4 *)GIMG(0x167a4c4))
float * FUN_00ad2ae0(float *param_1, int param_2, int param_3, uint param_4, int param_5, float *param_6)
{
  GHIDRA_FRAME(0x158);
  extern uint LAB_00ad2b41();
  float fVar1;
  void *this;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  byte bVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 *puVar14;
  int **ppiVar15;
  uint uVar16;
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define piStack_148 GHIDRA_FVAR(int *, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define afStack_120 GHIDRA_FARR(float, [6], 0x120)
#define piStack_108 GHIDRA_FVAR(int *, 0x108)
#define afStack_fc GHIDRA_FARR(float, [3], 0xfc)
#define afStack_f0 GHIDRA_FARR(float, [3], 0xf0)
#define afStack_e4 GHIDRA_FARR(float, [3], 0xe4)
#define afStack_d8 GHIDRA_FARR(float, [3], 0xd8)
#define afStack_cc GHIDRA_FARR(float, [3], 0xcc)
#define afStack_c0 GHIDRA_FARR(float, [3], 0xc0)
#define afStack_b4 GHIDRA_FARR(float, [3], 0xb4)
#define afStack_a8 GHIDRA_FARR(float, [3], 0xa8)
#define afStack_9c GHIDRA_FARR(float, [3], 0x9c)
#define afStack_90 GHIDRA_FARR(float, [3], 0x90)
#define afStack_84 GHIDRA_FARR(float, [3], 0x84)
#define afStack_78 GHIDRA_FARR(float, [3], 0x78)
#define afStack_6c GHIDRA_FARR(float, [3], 0x6c)
#define afStack_60 GHIDRA_FARR(float, [3], 0x60)
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define afStack_48 GHIDRA_FARR(float, [3], 0x48)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  this = (void *)FUN_00b3d350();
  *param_1 = DAT_0167a4bc;
  param_1[1] = DAT_0167a4c0;
  param_1[2] = DAT_0167a4c4;
  if (*(int **)(param_2 + 0x2c) == (int *)0x0) {
    piVar2 = (int *)0x0;
LAB_00ad2b41: ;
    FUN_00ad7940(&local_134);
    puVar14 = &local_134;
    uVar16 = param_4;
    pvVar3 = (void *)FUN_00b3d4d0();
    uVar4 = FUN_00adb2a0(pvVar3,uVar16,puVar14);
    if ((char)uVar4 != '\0') {
      if (piStack_108 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piStack_108 + 0xb8))((void *)(piStack_108), 0x17f243b);
      }
    }
    FUN_00ad7ad0((int)&local_134);
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_2 + 0x2c) + 0xb8))((void *)(*(int *)(param_2 + 0x2c)), 0x17f243b);
    if (piVar2 == (int *)0x0) goto LAB_00ad2b41;
  }
  fStack_154 = *param_6;
  fStack_150 = param_6[1];
  fStack_14c = param_6[2];
  if (param_5 == 1) {
    fVar10 = FUN_00ad7b30(param_2);
LAB_00ad2be4: ;
    fStack_154 = (float)((float10)fStack_154 * fVar10);
    fStack_150 = (float)((float10)fStack_150 * fVar10);
    fStack_14c = (float)(fVar10 * (float10)fStack_14c);
  }
  else if (param_5 == 2) {
    fVar10 = FUN_00ad7b10(param_2);
    goto LAB_00ad2be4;
  }
  switch(param_3) {
  case 0: ;
    *param_1 = *param_6;
    param_1[1] = param_6[1];
    param_1[2] = param_6[2];
    return param_1;
  case 1: ;
    pfVar7 = (float *)FUN_00ad7b50(param_2);
    pfVar8 = (float *)FUN_00ad7b70(param_2);
    pfVar8 = (float *)FUN_0059aed0(afStack_60,&fStack_154,pfVar8);
    fStack_130 = *pfVar7 + *pfVar8;
    fStack_12c = pfVar8[1] + pfVar7[1];
    fStack_128 = pfVar8[2] + pfVar7[2];
    pfVar7 = afStack_3c;
    break;
  case 2: ;
    ppiVar15 = &piStack_148;
    piStack_148 = (int *)0x0;
    pvVar3 = (void *)FUN_00b3d4d0();
    uVar4 = FUN_00adb1b0(pvVar3,param_4,ppiVar15);
    if ((char)uVar4 == '\0') {
      return param_1;
    }
    FUN_00434040((undefined2 *)&local_134);
    (**(code **)(*piStack_148 + 0x20))((void *)(piStack_148), &local_134);
    FUN_0046d660(&fStack_144,afStack_120);
    pfVar7 = (float *)FUN_0059aed0(afStack_30,param_6,&fStack_144);
    fStack_130 = *pfVar7 + fStack_130;
    fStack_12c = pfVar7[1] + fStack_12c;
    fStack_128 = pfVar7[2] + fStack_128;
    pfVar7 = afStack_d8;
    break;
  case 3: ;
    piVar2 = FUN_00ac80d0(piVar2,0x18eb45e);
    iVar6 = FUN_00c04590((int)piVar2);
    iVar5 = FUN_00c6acc0(iVar6);
    FUN_00b7f190(this,&fStack_144,iVar5);
    pfVar7 = (float *)FUN_0059aed0(afStack_78,&fStack_154,&fStack_144);
    pfVar8 = (float *)FUN_00c6acc0(iVar6);
    fStack_130 = *pfVar8 + *pfVar7;
    fStack_12c = pfVar7[1] + pfVar8[1];
    fStack_128 = pfVar7[2] + pfVar8[2];
    pfVar7 = afStack_c0;
    break;
  case 4: ;
    piVar2 = FUN_00ac80d0(piVar2,0x18eb4b7);
    piVar2 = (int *)FUN_00c22f50((int)piVar2);
    iVar6 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x30))((void *)(iVar6 + 0x34));
    pfVar7 = (float *)FUN_0059aed0(afStack_48,&fStack_154,pfVar7);
    pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
    fVar12 = pfVar7[1];
    fVar13 = pfVar7[2];
    fVar11 = pfVar8[1];
    fVar1 = pfVar8[2];
    *param_1 = *pfVar7 + *pfVar8;
    param_1[1] = fVar12 + fVar11;
    param_1[2] = fVar13 + fVar1;
    pfVar7 = (float *)FUN_00b81630(this,afStack_a8,param_1);
    goto LAB_00ad2c9e;
  case 5: ;
    piVar2 = FUN_00ac80d0(piVar2,0x18eb4b7);
    iVar6 = FUN_00c22f50((int)piVar2);
    pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x120) + 0x30))((void *)(iVar6 + 0x120));
    pfVar7 = (float *)FUN_0059aed0(afStack_fc,&fStack_154,pfVar7);
    pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0x120) + 0x2c))((void *)(iVar6 + 0x120));
    fVar12 = pfVar7[1];
    fVar13 = pfVar7[2];
    fVar11 = pfVar8[1];
    fVar1 = pfVar8[2];
    *param_1 = *pfVar7 + *pfVar8;
    param_1[1] = fVar12 + fVar11;
    param_1[2] = fVar13 + fVar1;
    pfVar7 = (float *)FUN_00b81630(this,afStack_90,param_1);
    goto LAB_00ad2c9e;
  case 6: ;
    piVar2 = FUN_00ac80d0(piVar2,0x18eb4b7);
    iVar6 = FUN_00c23e40((int)piVar2);
    pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x120) + 0x30))((void *)(iVar6 + 0x120));
    pfVar7 = (float *)FUN_0059aed0(afStack_f0,&fStack_154,pfVar7);
    pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0x120) + 0x2c))((void *)(iVar6 + 0x120));
    fVar12 = pfVar7[1];
    fVar13 = pfVar7[2];
    fVar11 = pfVar8[1];
    fVar1 = pfVar8[2];
    *param_1 = *pfVar8 + *pfVar7;
    param_1[1] = fVar12 + fVar11;
    param_1[2] = fVar13 + fVar1;
    pfVar7 = (float *)FUN_00b81630(this,afStack_e4,param_1);
    goto LAB_00ad2c9e;
  case 7: ;
  case 8: ;
    FUN_00ad7940(&local_134);
    puVar14 = &local_134;
    pvVar3 = (void *)FUN_00b3d4d0();
    uVar4 = FUN_00adb2a0(pvVar3,param_4,puVar14);
    if ((char)uVar4 != '\0') {
      pfVar7 = (float *)FUN_00ad7b70((int)&local_134);
      pfVar7 = (float *)FUN_0059aed0(afStack_cc,&fStack_154,pfVar7);
      pfVar8 = (float *)FUN_00ad7b50((int)&local_134);
      fVar12 = *pfVar8 + *pfVar7;
      fVar13 = pfVar7[1] + pfVar8[1];
      fVar11 = pfVar7[2] + pfVar8[2];
      pfVar7 = afStack_b4;
LAB_00ad311c: ;
      *param_1 = fVar12;
      param_1[1] = fVar13;
      param_1[2] = fVar11;
      pfVar7 = FUN_00b82b40(this,pfVar7,param_1,'\0');
      *param_1 = *pfVar7;
      param_1[1] = pfVar7[1];
      param_1[2] = pfVar7[2];
    }
    goto LAB_00ad3141;
  case 9: ;
  case 10: ;
    FUN_00ad7940(&local_134);
    puVar14 = &local_134;
    pvVar3 = (void *)FUN_00b3d4d0();
    uVar4 = FUN_00adb2a0(pvVar3,param_4,puVar14);
    if ((char)uVar4 != '\0') {
      pfVar7 = (float *)FUN_00ad7b50((int)&local_134);
      bVar9 = param_3 == 9;
      *param_1 = *pfVar7;
      param_1[1] = pfVar7[1];
      uVar16 = 0;
      param_1[2] = pfVar7[2];
      fVar13 = 1.0;
      fVar12 = 100.0;
      pfVar7 = param_1;
      pfVar8 = (float *)FUN_00ad7b50((int)&local_134);
      uVar16 = FUN_00b88770(this,pfVar8,fVar12,pfVar7,fVar13,bVar9,uVar16);
      if ((char)uVar16 != '\0') {
        pfVar7 = (float *)FUN_00ad7b50((int)&local_134);
        fStack_144 = *pfVar7 - *param_1;
        fStack_140 = pfVar7[1] - param_1[1];
        fStack_13c = pfVar7[2] - param_1[2];
        pfVar7 = FUN_00449c20(afStack_9c,param_1);
        pfVar8 = FUN_00449c20(afStack_84,&fStack_144);
        FUN_0069b440(afStack_24,pfVar8,pfVar7);
        FUN_0046d660(&fStack_144,afStack_24);
        pfVar7 = (float *)FUN_0059aed0(afStack_6c,&fStack_154,&fStack_144);
        fVar12 = *param_1 + *pfVar7;
        fVar13 = pfVar7[1] + param_1[1];
        fVar11 = pfVar7[2] + param_1[2];
        pfVar7 = afStack_54;
        goto LAB_00ad311c;
      }
    }
LAB_00ad3141: ;
    FUN_00ad7ad0((int)&local_134);
switchD_00ad2c10_default: ;
    return param_1;
  default: ;
    goto switchD_00ad2c10_default;
  }
  *param_1 = fStack_130;
  param_1[1] = fStack_12c;
  param_1[2] = fStack_128;
  pfVar7 = FUN_00b82b40(this,pfVar7,param_1,'\0');
LAB_00ad2c9e: ;
  *param_1 = *pfVar7;
  param_1[1] = pfVar7[1];
  param_1[2] = pfVar7[2];
  return param_1;
}
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef piStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef local_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef afStack_120
#undef piStack_108
#undef afStack_fc
#undef afStack_f0
#undef afStack_e4
#undef afStack_d8
#undef afStack_cc
#undef afStack_c0
#undef afStack_b4
#undef afStack_a8
#undef afStack_9c
#undef afStack_90
#undef afStack_84
#undef afStack_78
#undef afStack_6c
#undef afStack_60
#undef afStack_54
#undef afStack_48
#undef afStack_3c
#undef afStack_30
#undef afStack_24
#undef DAT_0167a4bc
#undef DAT_0167a4c0
#undef DAT_0167a4c4
#define DAT_0167a4bc (*(float *)GIMG(0x167a4bc))
#define DAT_0167a4c0 (*(float *)GIMG(0x167a4c0))
#define DAT_0167a4c4 (*(float *)GIMG(0x167a4c4))

// FUN_00ad33a0 @ 0x00ad33a0 (SporeApp(V2).c:1092405)
undefined4 * FUN_00ad33a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 0xd4) = &PTR_FUN_013ef094;
  FUN_00c8a420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ad3da0 @ 0x00ad3da0 (SporeApp(V2).c:1092418) [frame]
int FUN_00ad3da0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_00421a50(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00ad3e00 @ 0x00ad3e00 (SporeApp(V2).c:1092435)
void FUN_00ad3e00(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0145a6d0;
  param_1[2] = &PTR_LAB_0145a6c0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x40000000;
  param_1[6] = 1;
  param_1[5] = &DAT_0154df28;
  param_1[7] = 0;
  param_1[10] = 0;
  return;
}

// FUN_00ad3f10 @ 0x00ad3f10 (SporeApp(V2).c:1092453)
undefined4 * FUN_00ad3f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145a6d0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0145a6c0;
  FUN_005687d0(*(int *)((int)this + 0x14),*(uint *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x1c) = 0;
  if (1 < *(uint *)((int)this + 0x18)) {
    FUN_00f47380(*(int *)((int)this + 0x14));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ad49b0 @ 0x00ad49b0 (SporeApp(V2).c:1092473) [code_label]
char * FUN_00ad49b0(void *param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  return pcVar1 + 4;
}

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

// FUN_00ad4a10 @ 0x00ad4a10 (SporeApp(V2).c:1092495) [code_label, vcall_this]
int * FUN_00ad4a10(void)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  char *pcVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int local_18;
  float fStack_14;
  int *local_10;
  
  local_18 = -1;
  iVar5 = FUN_01021260();
  if (iVar5 != 0) {
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c71e30(iVar5);
    if (iVar5 != 0) {
      iVar5 = FUN_01021260();
      iVar5 = FUN_00c71e30(iVar5);
      local_18 = *(int *)(iVar5 + 0x84);
    }
  }
  local_10 = (int *)0x0;
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fStack_14 = 3.4028235e+38;
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar9 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  iVar5 = 0;
  if (0 < iVar9) {
    do {
      piVar4 = *(int **)(*(int *)(pcVar7 + 4) + iVar5 * 4);
      iVar8 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      if (iVar8 == local_18) {
        pfVar6 = (float *)(**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
        fVar10 = (fVar3 - pfVar6[2]) * (fVar3 - pfVar6[2]) +
                 (fVar2 - pfVar6[1]) * (fVar2 - pfVar6[1]) + (fVar1 - *pfVar6) * (fVar1 - *pfVar6);
        if (fVar10 < fStack_14) {
          fStack_14 = fVar10;
          local_10 = piVar4;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar9);
    return local_10;
  }
  return (int *)0x0;
}

// FUN_00ad5590 @ 0x00ad5590 (SporeApp(V2).c:1092558) [ci_lift]
undefined4 * FUN_00ad5590_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145a86c;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Adds a controllable actor",":actorType");
  return param_1;
}

// FUN_00ad5900 @ 0x00ad5900 (SporeApp(V2).c:1092570) [ci_lift]
undefined4 * FUN_00ad5900_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145ab64;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Creates a move actor command to be processed later",":positionType");
  return param_1;
}

// FUN_00ad59e0 @ 0x00ad59e0 (SporeApp(V2).c:1092582)
#undef DAT_0167a4bc
#undef DAT_0167a4c0
#undef DAT_0167a4c4
#define DAT_0167a4bc (*(undefined4 *)GIMG(0x167a4bc))
#define DAT_0167a4c0 (*(undefined4 *)GIMG(0x167a4c0))
#define DAT_0167a4c4 (*(undefined4 *)GIMG(0x167a4c4))
void FUN_00ad59e0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145ab7c;
  param_1[1] = &PTR_LAB_0149bac8;
  param_1[3] = 0;
  param_1[4] = DAT_0167a4bc;
  param_1[5] = DAT_0167a4c0;
  param_1[6] = DAT_0167a4c4;
  param_1[7] = DAT_0167a4bc;
  param_1[8] = DAT_0167a4c0;
  param_1[9] = DAT_0167a4c4;
  param_1[10] = 0;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x10] = 3;
  param_1[0x11] = DAT_0167a4bc;
  param_1[0x12] = DAT_0167a4c0;
  param_1[0x13] = DAT_0167a4c4;
  return;
}
#undef DAT_0167a4bc
#undef DAT_0167a4c0
#undef DAT_0167a4c4
#define DAT_0167a4bc (*(float *)GIMG(0x167a4bc))
#define DAT_0167a4c0 (*(float *)GIMG(0x167a4c0))
#define DAT_0167a4c4 (*(float *)GIMG(0x167a4c4))

// FUN_00ad5d90 @ 0x00ad5d90 (SporeApp(V2).c:1092612) [ci_lift]
undefined4 * FUN_00ad5d90_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145ad00;
  FUN_0083a9f0(param_1 + 4,1);
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_0083bcd0(param_1 + 4,"Adds a controllable actor",":positionType");
  return param_1;
}

// FUN_00ad5e40 @ 0x00ad5e40 (SporeApp(V2).c:1092627) [frame]
undefined4 * FUN_00ad5e40(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0x18,0xc,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0xd;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0xc;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0x18,0xc,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x18;
  param_1[6] = 0xc;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00ad5ec0 @ 0x00ad5ec0 (SporeApp(V2).c:1092656)
undefined4 * FUN_00ad5ec0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145ad28;
  param_1[1] = &PTR_LAB_0145ad18;
  param_1[3] = 0;
  param_1[4] = param_1 + 10;
  param_1[5] = param_1 + 10;
  param_1[9] = 0;
  param_1[6] = param_1 + 0xc;
  FUN_00ad5e40(param_1 + 0xc);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  return param_1;
}

// ResObj_ScalarDtor @ 0x00ad5f40 (SporeApp(V2).c:1092676)
undefined4 * ResObj_ScalarDtor(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0145ad28;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145ad18;
  FUN_00a222c0((undefined4 *)((int)this + 0x30));
  iVar1 = *(int *)((int)this + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ad6240 @ 0x00ad6240 (SporeApp(V2).c:1092698) [ci_lift]
undefined4 * FUN_00ad6240_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145ae00;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Creates a vignette command to be processed later",":positionType");
  return param_1;
}

// FUN_00ad6320 @ 0x00ad6320 (SporeApp(V2).c:1092710)
#undef DAT_0167a4bc
#undef DAT_0167a4c0
#undef DAT_0167a4c4
#define DAT_0167a4bc (*(undefined4 *)GIMG(0x167a4bc))
#define DAT_0167a4c0 (*(undefined4 *)GIMG(0x167a4c0))
#define DAT_0167a4c4 (*(undefined4 *)GIMG(0x167a4c4))
void FUN_00ad6320(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145ae18;
  param_1[1] = &PTR_LAB_0149bac8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = DAT_0167a4bc;
  param_1[9] = DAT_0167a4c0;
  param_1[10] = DAT_0167a4c4;
  param_1[0xb] = DAT_0167a4bc;
  param_1[0xc] = DAT_0167a4c0;
  param_1[0xd] = DAT_0167a4c4;
  param_1[0xe] = 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 3;
  param_1[0x14] = 0xffffffff;
  return;
}
#undef DAT_0167a4bc
#undef DAT_0167a4c0
#undef DAT_0167a4c4
#define DAT_0167a4bc (*(float *)GIMG(0x167a4bc))
#define DAT_0167a4c0 (*(float *)GIMG(0x167a4c0))
#define DAT_0167a4c4 (*(float *)GIMG(0x167a4c4))

// FUN_00ad66c0 @ 0x00ad66c0 (SporeApp(V2).c:1092738) [ci_lift]
undefined4 * FUN_00ad66c0_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145aea8;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Enables/disables collisions for object","<object:cstring>");
  return param_1;
}

// CmdObjP_CmdObjP @ 0x00ad68e0 (SporeApp(V2).c:1092750) [ci_lift]
undefined4 * FUN_00ad68e0_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145af54;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Enables/disables plumping for object","<object:cstring>");
  return param_1;
}

// FUN_00ad6b00 @ 0x00ad6b00 (SporeApp(V2).c:1092762) [ci_lift]
undefined4 * FUN_00ad6b00_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_0145afcc;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Adds a referencable object",":positionType");
  return param_1;
}

// FUN_00ad6ec0 @ 0x00ad6ec0 (SporeApp(V2).c:1092774)
undefined4 * FUN_00ad6ec0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xdc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ad6f10 @ 0x00ad6f10 (SporeApp(V2).c:1092793)
undefined4 * FUN_00ad6f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
