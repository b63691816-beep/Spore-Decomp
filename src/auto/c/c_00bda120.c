/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// cCity_SetTarget810 @ 0x00bda120 (SporeApp(V2).c:1262102) [vcall_this]
void cCity_SetTarget810(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(int **)((int)this + 0x810) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x810) + 0xc))((void *)(*(int *)((int)this + 0x810)), 0);
    piVar1 = *(int **)((int)this + 0x810);
    *(undefined4 *)((int)this + 0x810) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x810);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x810) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00bda190 @ 0x00bda190 (SporeApp(V2).c:1262130) [vcall_this]
int FUN_00bda190(void *this, int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0x344);
  iVar3 = 0;
  for (piVar4 = *(int **)((int)this + 0x340); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = (**(code **)(*(int *)*piVar4 + 0x20))((void *)(*piVar4));
    if (((iVar2 == param_1) && (iVar2 = FUN_008e7f80(*piVar4 + 0x120), iVar2 == 0)) &&
       ((param_2 == -1 || (iVar2 = (**(code **)(*(int *)*piVar4 + 0x4c))((void *)(*piVar4)), iVar2 == param_2)))) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

// FUN_00bda200 @ 0x00bda200 (SporeApp(V2).c:1262152) [vcall_this]
float * FUN_00bda200(float *param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  void *this;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  
  if (((param_2 == 7) || (param_2 == 4)) || (param_2 == 0xb)) {
    pfVar9 = param_3;
    this = (void *)FUN_00b3d350();
    piVar8 = (int *)FUN_00b894a0(this,pfVar9);
    if (piVar8 != (int *)0x0) {
      pfVar9 = (float *)(**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
      fVar1 = *param_3;
      fVar2 = *pfVar9;
      fVar3 = param_3[1];
      fVar4 = pfVar9[1];
      fVar5 = param_3[2];
      fVar6 = pfVar9[2];
      iVar10 = (**(code **)(*piVar8 + 0x6c))((void *)(piVar8));
      if (SQRT((fVar1 - fVar2) * (fVar1 - fVar2) +
               (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4)) <
          *(float *)(iVar10 + 0x25c)) {
        cVar7 = (**(code **)(piVar8[0x48] + 0x58))((void *)(piVar8 + 0x48));
        if (cVar7 == '\0') {
          pfVar9 = (float *)(**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
          *param_1 = *pfVar9;
          param_1[1] = pfVar9[1];
          param_1[2] = pfVar9[2];
          return param_1;
        }
      }
    }
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  return param_1;
}

// FUN_00bda2f0 @ 0x00bda2f0 (SporeApp(V2).c:1262202) [vcall_this]
undefined4 FUN_00bda2f0(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  void *this;
  int *piVar7;
  float *pfVar8;
  uint uVar9;
  
  if (((param_1 != 7) && (param_1 != 4)) && (param_1 != 0xb)) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  pfVar8 = param_2;
  this = (void *)FUN_00b3d350();
  piVar7 = (int *)FUN_00b894a0(this,pfVar8);
  uVar9 = 0;
  if (piVar7 != (int *)0x0) {
    pfVar8 = (float *)(**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48));
    fVar1 = *param_2;
    fVar2 = *pfVar8;
    fVar3 = param_2[1];
    fVar4 = pfVar8[1];
    fVar5 = param_2[2];
    fVar6 = pfVar8[2];
    uVar9 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7));
    if (SQRT((fVar1 - fVar2) * (fVar1 - fVar2) +
             (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar5 - fVar6) * (fVar5 - fVar6)) <
        *(float *)(uVar9 + 0x25c)) {
      uVar9 = (**(code **)(piVar7[0x48] + 0x58))((void *)(piVar7 + 0x48));
      if ((char)uVar9 == '\0') {
        return CONCAT31((int3)(uVar9 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// FUN_00bda3b0 @ 0x00bda3b0 (SporeApp(V2).c:1262246) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015d9c68
#define DAT_015d9c68 (*(undefined4 * *)GIMG(0x15d9c68))
int FUN_00bda3b0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 unaff_retaddr;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xbda3c1;
  piVar4 = (int *)PropertyManager();
  piVar5 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xbda3da;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ppiStack_10 = local_8;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1);
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*param_2 + 0x24))((void *)(param_2), unaff_retaddr,&ppiStack_10);
    if (cVar3 != '\0') {
      sVar1 = *(short *)((int)ppiStack_10 + 0x12);
      if ((sVar1 == 9) || (sVar1 == 0x10)) {
        if (((uint)ppiStack_10[4] & 0x30) == 0) {
          piVar5 = (int *)(-(uint)(sVar1 != 0) & (uint)ppiStack_10);
        }
        else {
          piVar5 = *ppiStack_10;
        }
      }
      else {
        piVar5 = &DAT_015d9c68;
      }
      iVar2 = *piVar5;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      return iVar2;
    }
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return param_1;
}
#undef ppiStack_10
#undef local_8
#undef DAT_015d9c68
#define DAT_015d9c68 (*(undefined4 *)GIMG(0x15d9c68))

// SerializeTradePartners @ 0x00bda470 (SporeApp(V2).c:1262299) [vcall_this]
void SerializeTradePartners(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xc);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar4[1];
  for (puVar6 = (undefined4 *)*piVar4; puVar6 != puVar3; puVar6 = puVar6 + 3) {
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), puVar6[1]);
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), *puVar6);
    (**(code **)(*param_1 + 0x34))((void *)(param_1), puVar6 + 2,4);
  }
                    // WARNING: Could not recover jumptable at 0x00bda4fa. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// ContainsInt @ 0x00bda6a0 (SporeApp(V2).c:1262330)
undefined4 ContainsInt(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == *param_2) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),piVar2 != piVar1);
}

// FUN_00bda6d0 @ 0x00bda6d0 (SporeApp(V2).c:1262349) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bda6d0_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 3) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00bda710 @ 0x00bda710 (SporeApp(V2).c:1262365) [vcall_this]
void FUN_00bda710(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x80) {
    if (*(int **)(param_1 + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x78) + 0xc0))((void *)(*(int *)(param_1 + 0x78)));
    }
    if (*(int **)(param_1 + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x70) + 0xc0))((void *)(*(int *)(param_1 + 0x70)));
    }
    FUN_00b638b0((undefined4 *)(param_1 + 0x50));
    FUN_00b638b0((undefined4 *)(param_1 + 0x30));
  }
  return;
}

// FUN_00bda760 @ 0x00bda760 (SporeApp(V2).c:1262383) [vcall_this]
int * FUN_00bda760(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[1];
  piVar2 = *(int **)((int)this + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 4) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 8) = param_1[2];
  return this;
}

// FUN_00bda7d0 @ 0x00bda7d0 (SporeApp(V2).c:1262417)
void FUN_00bda7d0(void *this, undefined4 *param_1)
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
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  return;
}

// FUN_00bda850 @ 0x00bda850 (SporeApp(V2).c:1262445) [ci_lift, unknown_ret]
undefined4 FUN_00bda850_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bda890 @ 0x00bda890 (SporeApp(V2).c:1262463)
int FUN_00bda890(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0xc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bda8d0 @ 0x00bda8d0 (SporeApp(V2).c:1262484) [vcall_this]
int * FUN_00bda8d0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[2] = param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bda930 @ 0x00bda930 (SporeApp(V2).c:1262514) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00bda930_ghidra(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bda980 @ 0x00bda980 (SporeApp(V2).c:1262535) [vcall_this]
int * FUN_00bda980(int *param_1, int *param_2, int *param_3)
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
    piVar1 = (int *)param_1[1];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[1] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[2] = param_1[2];
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bdaa00 @ 0x00bdaa00 (SporeApp(V2).c:1262576)
void * FUN_00bdaa00(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00bda7d0(param_3,param_1);
    }
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bdaa40 @ 0x00bdaa40 (SporeApp(V2).c:1262594) [vcall_this]
int * FUN_00bdaa40(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      piVar1 = (int *)*param_2;
      *(int *)*param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00bdaa90 @ 0x00bdaa90 (SporeApp(V2).c:1262615) [ci_lift, unknown_ret]
undefined4 FUN_00bdaa90_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 6);
    }
    param_3 = param_3 + 7;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bdaae0 @ 0x00bdaae0 (SporeApp(V2).c:1262635) [vcall_this]
int * FUN_00bdaae0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0xc);
    piVar2 = (int *)param_3[-3];
    iVar3 = param_2 + -0xc;
    piVar4 = param_3 + -3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-2] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-1] = *(int *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00bdab60 @ 0x00bdab60 (SporeApp(V2).c:1262680)
undefined4 * FUN_00bdab60(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00bfd4e0(param_1 + 0xe);
  FUN_00c89630(param_1 + 0x40);
  param_1[0x76] = 0;
  *param_1 = &PTR_FUN_01468610;
  param_1[1] = &PTR_LAB_01468600;
  param_1[0xe] = &PTR_LAB_01468598;
  param_1[0x40] = &PTR_LAB_014684d0;
  *(undefined1 *)(param_1 + 0x75) = 0xff;
  param_1[0x77] = 0xffffffff;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x85] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  return param_1;
}

// FUN_00bdace0 @ 0x00bdace0 (SporeApp(V2).c:1262708) [ci_lift, vcall_unknown_this]
void FUN_00bdace0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01468610;
  param_1[1] = &PTR_LAB_01468600;
  param_1[0xe] = &PTR_LAB_01468598;
  param_1[0x40] = &PTR_LAB_014684d0;
  if ((int *)param_1[0x82] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x82] + 4))();
  }
  FUN_00ae6970(param_1 + 0x7d);
  iVar1 = param_1[0x78];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c8a420(param_1 + 0x40);
  FUN_00bfcd00(param_1 + 0xe);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bdad60 @ 0x00bdad60 (SporeApp(V2).c:1262733) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined1 FUN_00bdad60_ghidra(void *this, int *param_1)
{
  extern uint LAB_00bdadba();
  extern uint LAB_0137e8e0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  
  uVar8 = 0;
  if (param_1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
  }
  iVar9 = *(int *)((int)this + 0x1f8) - *(int *)((int)this + 500) >> 2;
  iVar7 = -1;
  if (0 < iVar9) {
    iVar6 = 0;
    do {
      if (-1 < iVar7) goto LAB_00bdadba;
      if (*(int *)(*(int *)((int)this + 500) + iVar6 * 4) == iVar4) {
        iVar7 = iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar9);
    if (-1 < iVar7) {
LAB_00bdadba: ;
      for (; iVar7 < iVar9 + -1; iVar7 = iVar7 + 1) {
        piVar2 = *(int **)(*(int *)((int)this + 500) + 4 + iVar7 * 4);
        piVar1 = (int *)(*(int *)((int)this + 500) + iVar7 * 4);
        piVar3 = (int *)*piVar1;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar1 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      *(int *)((int)this + 0x1f8) = *(int *)((int)this + 0x1f8) + -4;
      if ((int *)**(int **)((int)this + 0x1f8) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x1f8) + 4))();
      }
      uVar8 = 1;
    }
  }
  if (*(int *)((int)this + 0x1d8) != 0) {
    if (*(int *)((int)this + 500) == *(int *)((int)this + 0x1f8)) {
      *(undefined4 *)((int)this + 0x1d8) = 1;
      *(undefined4 *)((int)this + 0x1dc) = 0xffffffff;
      return uVar8;
    }
    *(undefined4 *)((int)this + 0x1d8) = 2;
    uVar5 = (**(code **)(*(int *)(**(int **)((int)this + 500) + 0x508) + 0x10))((void *)(**(int **)((int)this + 500) + 0x508));
    *(undefined4 *)((int)this + 0x1dc) = uVar5;
  }
  return uVar8;
}

// FUN_00bdaea0 @ 0x00bdaea0 (SporeApp(V2).c:1262802) [vcall_this]
void FUN_00bdaea0(int param_1)
{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  float10 fVar4;
  
  if (*(int *)(param_1 + 800) != 0) {
    iVar2 = FUN_00bebdb0(*(int *)(param_1 + 800));
    if (iVar2 != 0) {
      puVar3 = (undefined *)FUN_00b5b800();
      if (puVar3 == &DAT_01654c05) {
        iVar2 = *(int *)(param_1 + 800);
        fVar4 = (float10)(**(code **)(*(int *)(iVar2 + 0x34) + 0x70))((void *)(iVar2 + 0x34));
        iVar2 = FUN_00bebdb0(iVar2);
        *(float *)(iVar2 + 0x238) = (float)(fVar4 * (float10)1.3);
        return;
      }
      fVar1 = *(float *)(*(int *)(param_1 + 0x324) + 0x25c);
      iVar2 = FUN_00bebdb0(*(int *)(param_1 + 800));
      *(float *)(iVar2 + 0x238) = SQRT(fVar1 * fVar1) * 0.8;
    }
  }
  return;
}

// FUN_00bdaf50 @ 0x00bdaf50 (SporeApp(V2).c:1262831) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00bdaf50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float *pfVar2;
  void *this;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_34 GHIDRA_FARR(undefined1, [8], 0x34)
#define afStack_2c GHIDRA_FARR(float, [4], 0x2c)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar4 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  FUN_00bed3c0((void *)param_1[0xc9],local_14);
  iVar5 = 0;
  do {
    (**(code **)(*(int *)(*(int *)(uVar4 + param_1[0x18b]) + 0x100) + 0x38))((void *)(*(int *)(uVar4 + param_1[0x18b]) + 0x100), local_14[0] + iVar5);
    pfVar3 = (float *)(iStack_18 + iVar5);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x58))((void *)(param_1), auStack_34);
    fStack_3c = pfVar3[2] - pfVar2[2];
    fStack_40 = pfVar3[1] - pfVar2[1];
    fVar6 = *pfVar3 - *pfVar2;
    pfVar3 = (float *)(iStack_1c + iVar5);
    pfVar2 = &fStack_44;
    pfVar7 = afStack_2c;
    fVar1 = 1.0 / SQRT(fVar6 * fVar6 + fStack_40 * fStack_40 + fStack_3c * fStack_3c + 1e-08);
    fStack_44 = fVar1 * fVar6;
    fStack_40 = fVar1 * fStack_40;
    fStack_3c = fStack_3c * fVar1;
    iVar5 = *(int *)(*(int *)(uVar4 + param_1[0x18b]) + 0x100);
    this = (void *)FUN_00b3d350();
    pfVar3 = FUN_00b7f250(this,pfVar7,pfVar3,pfVar2);
    (**(code **)(iVar5 + 0x3c))(pfVar3);
    uVar4 = uVar4 + 4;
    iVar5 = (int)fVar6 + 0xc;
  } while (uVar4 < 0x10);
  if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef auStack_34
#undef afStack_2c
#undef iStack_1c
#undef iStack_18
#undef local_14

// FUN_00bdb0b0 @ 0x00bdb0b0 (SporeApp(V2).c:1262886) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00bdb0b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = *(int *)(param_1 + 800);
  *(undefined1 *)(param_1 + 0x2e6) = 0;
  if (iVar5 != 0) {
    iVar3 = *(int *)(param_1 + 0x29c);
    if (iVar3 == 0) {
      local_1c = 0x4aef54c;
    }
    else if (iVar3 == 1) {
      local_1c = 0x5f2281e;
    }
    else if (iVar3 == 2) {
      local_1c = 0x5f22835;
    }
    piVar1 = (int *)(iVar5 + 0x34);
    iVar5 = (**(code **)(*(int *)(iVar5 + 0x34) + 0x68))((void *)(iVar5 + 0x34));
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar2 = *pfVar6;
    fVar4 = 1.0 / SQRT(fVar2 * fVar2 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] + 1e-08);
    fStack_10 = *(float *)(iVar5 + 0x14);
    fStack_18 = fStack_10 * fVar2 * fVar4;
    fStack_14 = fStack_10 * pfVar6[1] * fVar4;
    fStack_10 = fStack_10 * pfVar6[2] * fVar4;
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_c = fStack_18 + *pfVar6;
    fStack_4 = pfVar6[2] + fStack_10;
    fStack_8 = pfVar6[1] + fStack_14;
    piVar7 = (int *)FUN_00b3d240();
    iVar5 = *piVar7;
    uVar8 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &fStack_18);
    (**(code **)(iVar5 + 0x60))(local_1c,&fStack_10,uVar8);
  }
  return;
}
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00bdb200 @ 0x00bdb200 (SporeApp(V2).c:1262941) [vcall_this]
uint FUN_00bdb200(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  if ((*(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c)) / 0xc != 0) {
    iVar3 = 0;
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(iVar3 + *(int *)((int)this + 0x55c)) + 0x590) + 0x4c)
              )((void *)(*(int *)(*(int *)(iVar3 + *(int *)((int)this + 0x55c)) + 0x590)));
      if (iVar1 == param_1) {
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c)) / 0xc;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < uVar2);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00bdb280 @ 0x00bdb280 (SporeApp(V2).c:1262969) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00bdb280_ghidra(void *this, int param_1)
{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c);
  iVar5 = iVar4 >> 0x1f;
  uVar6 = 0;
  local_8 = 0;
  local_c = 3.4028235e+38;
  if (iVar4 / 0xc + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      iVar4 = (**(code **)(**(int **)(*(int *)(iVar5 + *(int *)((int)this + 0x55c)) + 0x590) + 0x4c)
              )((void *)(*(int *)(*(int *)(iVar5 + *(int *)((int)this + 0x55c)) + 0x590)));
      if (iVar4 == param_1) {
        pfVar2 = (float *)(**(code **)(*(int *)(*(int *)(iVar5 + *(int *)((int)this + 0x55c)) +
                                               0x120) + 0x2c))();
        pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
        fVar1 = SQRT((pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                     (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                     (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2));
        if (fVar1 < local_c) {
          local_8 = *(undefined4 *)(iVar5 + *(int *)((int)this + 0x55c));
          local_c = fVar1;
        }
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c)) / 0xc));
    return local_8;
  }
  return 0;
}

// FUN_00bdb3b0 @ 0x00bdb3b0 (SporeApp(V2).c:1263013) [vcall_this]
void FUN_00bdb3b0(void *this, int param_1, int param_2)
{
  char cVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  
  *(undefined1 *)((int)this + 0x648) = 1;
  *(int *)((int)this + 0x640) = param_2;
  *(int *)((int)this + 0x644) = param_1;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    piVar5 = *(int **)((int)this + 0x590);
    if ((param_1 == 0) || (cVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0x58))((void *)(param_1 + 0x34)), cVar1 == '\0'))
    {
      cVar1 = (**(code **)(*(int *)((int)this + 0x120) + 0x58))((void *)((int)this + 0x120));
      if (cVar1 != '\0') {
        iVar4 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
        this_00 = (void *)FUN_00b3d300();
        piVar5 = FUN_00b25f40(this_00,iVar4);
        if ((param_2 == 0) && (piVar5 != (int *)0x0)) {
          FUN_00bef830((int)piVar5);
        }
      }
    }
    else if ((param_2 == 0) && (piVar5 != (int *)0x0)) {
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if (piVar5 != piVar3) {
        FUN_00bef830((int)piVar5);
        return;
      }
    }
  }
  return;
}

// FUN_00bdb470 @ 0x00bdb470 (SporeApp(V2).c:1263055) [regvars, vcall_this]
uint FUN_00bdb470(void *this, int param_1)
{
  int iVar1;
  uint in_EAX;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (param_1 == 0x436f315) {
    iVar6 = *(int *)((int)this + 0x358) - *(int *)((int)this + 0x354) >> 2;
    if (0 < iVar6) {
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0x354) + iVar5 * 4);
        if (iVar1 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(iVar1 + 0x588);
        }
        in_EAX = FUN_008e7f80((int)piVar4);
        if (in_EAX == 2) {
          uVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0);
          if (*(int *)((int)this + 0x2f0) != 0) {
            iVar5 = FUN_01021260();
            uVar2 = FUN_00ff2810(*(void **)((int)this + 0x2f0),this,*(void **)(iVar5 + 0x13c));
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
LAB_00bdb57c: ;
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  else {
    iVar6 = *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
    if (0 < iVar6) {
      do {
        piVar4 = *(int **)(*(int *)((int)this + 0x340) + iVar5 * 4);
        uVar3 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        if (uVar3 == param_1) {
          uVar3 = FUN_008e7f80((int)(piVar4 + 0x48));
          if (uVar3 == 2) {
            uVar2 = (**(code **)(piVar4[0x48] + 0x2c))((void *)(piVar4 + 0x48), 0);
            if (*(int *)((int)this + 0x2f0) != 0) {
              iVar5 = FUN_01021260();
              uVar2 = FUN_00ff2810(*(void **)((int)this + 0x2f0),this,*(void **)(iVar5 + 0x13c));
            }
            goto LAB_00bdb57c;
          }
        }
        iVar5 = iVar5 + 1;
        if (iVar6 <= iVar5) {
          return uVar3 & 0xffffff00;
        }
      } while( true );
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bdb590 @ 0x00bdb590 (SporeApp(V2).c:1263122) [code_label, vcall_this]
int FUN_00bdb590(void *this, int param_1, int *param_2)
{
  extern uint LAB_00bdb731();
  extern uint LAB_00bdb7aa();
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  do {
    iVar2 = FUN_00af9ff0((void *)((int)this + 0x3ec),local_1c);
    if (iVar2 != 0) {
      piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar2);
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba);
        if (iVar4 != 0) {
          iVar4 = FUN_008e7f80(iVar4 + 0x120);
          if (iVar4 != 2) goto LAB_00bdb7aa;
        }
      }
      uVar5 = cCity_HasLayoutFlag(this,local_1c);
      if ((char)uVar5 != '\0') {
        uVar7 = 0;
        iVar4 = 0;
        do {
          iVar8 = iVar4;
          if (local_1c != uVar7) {
            iVar6 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
            if (*(char *)(local_18 + iVar6 + 0x274 + uVar7) != '\0') {
              iVar6 = FUN_00af9ff0((void *)((int)this + 0x3ec),uVar7);
              if (iVar6 != 0) {
                piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar6);
                if (piVar3 != (int *)0x0) {
                  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba);
                  if (piVar3 != (int *)0x0) {
                    if (param_1 == 0x18ea2cc) {
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 != 0x18eb106) {
                        iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                        if (iVar6 != 0x18ea1eb) {
                          iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                          if (iVar6 == 0x1a56aba) {
                            iVar8 = iVar4 + -10;
                          }
                          goto LAB_00bdb78e;
                        }
                      }
LAB_00bdb731: ;
                      iVar6 = FUN_00bd8b80((int)this);
                      iVar8 = iVar4 + 0x32;
                      if (iVar6 == 0) {
                        iVar8 = iVar4 + 0x50;
                      }
                    }
                    else if (param_1 == 0x1a56aba) {
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 != 0x18eb106) {
                        iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                        if (iVar6 != 0x18ea1eb) {
                          iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                          if (iVar6 == 0x18ea2cc) {
                            iVar8 = iVar4 + -10;
                          }
                          goto LAB_00bdb78e;
                        }
                      }
                      fVar1 = *(float *)((int)this + 0x304);
LAB_00bdb768: ;
                      iVar8 = iVar4 + (0x5a - (int)fVar1);
                      uVar5 = FUN_00bd7e20((int)this);
                      if ((char)uVar5 != '\0') {
                        iVar8 = iVar8 + 0x14;
                      }
                    }
                    else if (param_1 == 0x18eb106) {
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 == 0x18ea2cc) goto LAB_00bdb731;
                      iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                      if (iVar6 == 0x1a56aba) {
                        fVar1 = *(float *)((int)this + 0x304);
                        goto LAB_00bdb768;
                      }
                    }
                    goto LAB_00bdb78e;
                  }
                }
                if (param_1 == 0x18eb106) {
                  iVar8 = iVar4 + 10;
                }
              }
            }
          }
LAB_00bdb78e: ;
          uVar7 = uVar7 + 1;
          iVar4 = iVar8;
        } while (uVar7 < 0xe);
        if (local_14 < iVar8) {
          local_14 = iVar8;
          local_10 = iVar2;
        }
      }
    }
LAB_00bdb7aa: ;
    local_18 = local_18 + 0xe;
    local_1c = local_1c + 1;
    if (0xc3 < local_18) {
      if (param_2 != (int *)0x0) {
        *param_2 = local_14;
      }
      return local_10;
    }
  } while( true );
}

// FUN_00bdb7f0 @ 0x00bdb7f0 (SporeApp(V2).c:1263249) [ci_lift, vcall_unknown_this]
void FUN_00bdb7f0_ghidra(void *this, int param_1, int param_2)
{
  void *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 < 0xff10522) {
    if (param_2 != 0xff10521) {
      if (param_2 == 0x1a55e4d) {
        iVar4 = 0x72c49181;
        goto LAB_00bdb82e;
      }
      if (param_2 == 0xecade42) {
        iVar4 = 0x47c10953;
        goto LAB_00bdb82e;
      }
    }
  }
  else if (param_2 == 0x1007ae63) {
    iVar4 = -0x6616d0fb;
    goto LAB_00bdb82e;
  }
  iVar4 = 0x4e3f7777;
LAB_00bdb82e: ;
  this_00 = *(void **)((int)this + 0x590);
  if (this_00 != (void *)0x0) {
    piVar2 = (int *)FUN_00bf9770(this_00,iVar4);
    if (*piVar2 == 0) {
      FUN_00bf9780();
    }
    iVar1 = *(int *)(param_1 + 0x34);
    uVar3 = FUN_00bf9770(this_00,iVar4);
    (**(code **)(iVar1 + 0x94))(uVar3);
  }
  return;
}

// FUN_00bdb880 @ 0x00bdb880
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary != (have 'float' and 'undefined4 *' {aka 'unsigned int *'}) @@ if ((((*(float *)((int)this + 0x32c) != DAT_0168bd70) || */
uint FUN_00bdb880_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_00bdb880_ghidra");
  return (uint)0;
}
#if 0
  if (param_1 == 0) {
    return CONCAT31((int3)((uint)*(int *)((int)this + 0x590) >> 8),
                    0 < *(int *)(*(int *)((int)this + 0x590) + 0x298));
  }
  if (param_1 != 1) {
    if (param_1 - 2U != 0) {
      return param_1 - 2U & 0xffffff00;
    }
    return CONCAT31((int3)((uint)*(int *)((int)this + 0x590) >> 8),
                    2 < *(int *)(*(int *)((int)this + 0x590) + 0x298));
  }
  if ((((*(float *)((int)this + 0x32c) != DAT_0168bd70) ||
       (*(float *)((int)this + 0x330) != DAT_0168bd74)) ||
      (*(float *)((int)this + 0x334) != DAT_0168bd78)) &&
     (1 < *(int *)(*(int *)((int)this + 0x590) + 0x298))) {
    return 1;
  }
  return 0;
#endif

// FUN_00bdb930 @ 0x00bdb930 (SporeApp(V2).c:1263316)
uint FUN_00bdb930(void *this, uint param_1, int param_2)
{
  uint uVar1;
  
  if (param_1 == 4) {
    return 1;
  }
  if ((param_1 != 0xffffffff) && (*(uint *)((int)this + 0x540) == param_1)) {
    uVar1 = FUN_00bdb880(this,param_2);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}

// FUN_00bdb960 @ 0x00bdb960 (SporeApp(V2).c:1263333) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00bdb960_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float unaff_ESI;
  int *unaff_EDI;
  float10 fVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x41f00000;
  local_c = (undefined4 *)0x41200000;
  local_10 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x6b3f727b,&local_10);
  if ((cVar2 != '\0') && (unaff_EDI != (int *)0x0)) {
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x39d48e7,&local_c);
    if ((cVar2 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_c);
      local_10 = (int *)*puVar4;
    }
    if (((unaff_EDI != (int *)0x0) &&
        (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x78aeaf4b,&local_c), cVar2 != '\0')) &&
       (*(short *)((int)local_c + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_c);
      unaff_ESI = *pfVar5;
    }
  }
  iVar6 = *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
  fVar7 = (float10)iVar6;
  if (iVar6 < 0) {
    fVar7 = fVar7 + (float10)4.2949673e+09;
  }
  fVar7 = fVar7 * (float10)unaff_ESI + (float10)ghidra_p2f((void *)(local_10));
  local_c = (undefined4 *)ghidra_f2p((float)fVar7);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    fVar7 = (float10)ghidra_p2f((void *)(local_c));
  }
  return fVar7;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00bdbaa0 @ 0x00bdbaa0 (SporeApp(V2).c:1263388) [frame]
void FUN_00bdbaa0(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((3 < (uint)((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x14)) &&
     (*(void **)(param_1 + 0x324) != (void *)0x0)) {
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_c = 0;
    FUN_00bed3c0(*(void **)(param_1 + 0x324),&local_14);
    puVar1 = *(undefined4 **)(param_1 + 0x70);
    *puVar1 = *local_14;
    puVar1[1] = local_14[1];
    puVar1[2] = local_14[2];
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc) = 0x40a00000;
    iVar2 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(iVar2 + 0x14) = local_14[3];
    *(undefined4 *)(iVar2 + 0x18) = local_14[4];
    *(undefined4 *)(iVar2 + 0x1c) = local_14[5];
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x20) = 0x40a00000;
    iVar2 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(iVar2 + 0x28) = local_14[6];
    *(undefined4 *)(iVar2 + 0x2c) = local_14[7];
    *(undefined4 *)(iVar2 + 0x30) = local_14[8];
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x34) = 0x40a00000;
    iVar2 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(iVar2 + 0x3c) = local_14[9];
    *(undefined4 *)(iVar2 + 0x40) = local_14[10];
    *(undefined4 *)(iVar2 + 0x44) = local_14[0xb];
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x48) = 0x40a00000;
    if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00bdbbb0 @ 0x00bdbbb0 (SporeApp(V2).c:1263432) [ci_lift, frame, vcall_this]
void FUN_00bdbbb0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  void *pvVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_10 = 0.0;
  iVar3 = 10;
  do {
    fVar4 = FUN_00bdb960((int)param_1);
    fVar5 = (float)fVar4;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), local_c);
    pvVar2 = (void *)FUN_00b3d350();
    fVar4 = FUN_00b83620(pvVar2,pfVar1,fVar5);
    iVar3 = iVar3 + -1;
    local_10 = (float)(fVar4 + (float10)local_10);
  } while (iVar3 != 0);
  param_1[0x14f] = (int)(local_10 * 0.1);
  return;
}
#undef local_10
#undef local_c

// FUN_00bdbc20 @ 0x00bdbc20 (SporeApp(V2).c:1263460) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0168bd70
#define DAT_0168bd70 (*(undefined4 * *)GIMG(0x168bd70))
void FUN_00bdbc20_ghidra(void *this, int *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  
  if (*(int *)((int)this + 0x764) != 0) {
    FUN_00bd9dd0((int)this);
    return;
  }
  FUN_00bc3130((int)this + 0x790);
  piVar7 = (int *)FUN_00b3d240();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
  if (*param_1 == 0) {
    iVar8 = FUN_00bef950(*(int *)((int)this + 0x590));
    param_1 = (int *)(iVar8 + 0x504);
  }
  piVar9 = (int *)(**(code **)(*piVar7 + 0x30))((void *)(piVar7), param_1,2,&DAT_0168bd70,&DAT_0156e16c,1);
  piVar7 = *(int **)((int)this + 0x764);
  if (piVar9 != piVar7) {
    if (piVar9 != (int *)0x0) {
      FUN_00a02c30((int)piVar9);
    }
    *(int **)((int)this + 0x764) = piVar9;
    if (piVar7 != (int *)0x0) {
      FUN_00a05270(piVar7);
    }
  }
  if (*(void **)((int)this + 0x764) != (void *)0x0) {
    FUN_00a04c80(*(void **)((int)this + 0x764),6);
    iVar8 = *(int *)((int)this + 0x764);
    puVar10 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 800) + 0x34));
    *(undefined4 *)(iVar8 + 4) = *puVar10;
    *(undefined4 *)(iVar8 + 8) = puVar10[1];
    *(undefined4 *)(iVar8 + 0xc) = puVar10[2];
    puVar11 = (uint *)(**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x30))((void *)(*(int *)((int)this + 800) + 0x34));
    uVar1 = *puVar11;
    uVar2 = puVar11[2];
    uVar3 = puVar11[3];
    iVar8 = *(int *)((int)this + 0x764);
    *(uint *)(iVar8 + 0x10) = puVar11[1];
    *(uint *)(iVar8 + 0x14) = uVar1 ^ 0x80000000;
    *(uint *)(iVar8 + 0x18) = uVar3;
    *(uint *)(iVar8 + 0x1c) = uVar2 ^ 0x80000000;
    *(undefined4 *)(*(int *)((int)this + 0x764) + 0x3c) = 0x42700000;
    piVar7 = *(int **)((int)this + 0x764);
    iVar5 = *(int *)((int)this + 0x590);
    iVar8 = *(int *)(iVar5 + 200);
    iVar4 = *(int *)(iVar5 + 0xcc);
    pcVar6 = *(code **)(*piVar7 + 8);
    piVar7[0x1d] = *(int *)(iVar5 + 0xc4);
    piVar7[0x1e] = iVar8;
    piVar7[0x1f] = iVar4;
    piVar7[0x20] = 0x3f800000;
    uVar12 = (*pcVar6)(0x8bff672a,0);
    *(undefined4 *)((int)this + 0x7b0) = uVar12;
    (**(code **)(**(int **)((int)this + 0x764) + 0xc))((void *)(*(int *)((int)this + 0x764)), uVar12,1);
    (**(code **)(**(int **)((int)this + 0x764) + 0x18))((void *)(*(int *)((int)this + 0x764)), uVar12);
    uVar12 = (**(code **)(**(int **)((int)this + 0x764) + 4))((void *)(*(int *)((int)this + 0x764)), 0x8ff6177c,0);
    (**(code **)(**(int **)((int)this + 0x764) + 0x24))((void *)(*(int *)((int)this + 0x764)), uVar12,0x40800000);
    uVar12 = (**(code **)(**(int **)((int)this + 0x764) + 4))((void *)(*(int *)((int)this + 0x764)), 0x64be2be,0);
    *(undefined4 *)((int)this + 0x7b4) = uVar12;
    FUN_00a047d0(*(void **)((int)this + 0x764),'\x01');
  }
  return;
}
#undef DAT_0168bd70
#define DAT_0168bd70 (*(undefined4 *)GIMG(0x168bd70))

// FUN_00bdbe50 @ 0x00bdbe50 (SporeApp(V2).c:1263541)
#undef _DAT_0168c3ac
#define _DAT_0168c3ac (*(undefined4 *)GIMG(0x168c3ac))
void FUN_00bdbe50(int param_1)
{
  ulonglong uVar1;
  
  if (*(int *)(param_1 + 0x764) != 0) {
    uVar1 = FUN_00bc3190(param_1 + 0x790);
    if ((DAT_0168c3b4 & 1) == 0) {
      DAT_0168c3b4 = DAT_0168c3b4 | 1;
      DAT_0168c3b0 = 18.0;
    }
    if ((DAT_0168c3b4 & 2) == 0) {
      DAT_0168c3b4 = DAT_0168c3b4 | 2;
      _DAT_0168c3ac = DAT_0168c3b0 - 4.0;
    }
    if (DAT_0168c3b0 <
        (float)((-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
                (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001)) {
      FUN_00bd9dd0(param_1);
      return;
    }
  }
  return;
}
#undef _DAT_0168c3ac

// SP_cCity_CreateSpaceAnger @ 0x00bdbf10 (SporeApp(V2).c:1263568) [ci_lift, frame, regvars, vcall_this]
void FUN_00bdbf10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  int *unaff_EBX;
  float10 fVar7;
  undefined *puVar8;
  undefined4 *puVar9;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  puVar8 = &DAT_0168bda0;
  uVar3 = FUN_01021260();
  FUN_00feb9f0();
  uVar3 = FUN_00fedea0(uVar3,puVar8);
  if ((char)uVar3 == '\0') {
    puVar8 = (undefined *)FUN_00b5b800();
    if (puVar8 == &DAT_01654c05) {
      puVar9 = (undefined4 *)&DAT_00000013;
      this = (void *)FUN_01002bd0();
      FUN_01005180(this,puVar9);
      if (*(float *)(param_1 + 0x220) <= 0.0) {
        local_48 = (int *)0x0;
        piVar4 = (int *)FUN_0067ddd0();
        piVar1 = local_48;
        if (local_48 != (int *)0x0) {
          local_48 = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x4dbd616,0,&local_48);
        if (cVar2 != '\0') {
          FUN_00434040(&uStack_38);
          FUN_00bec190(*(void **)(param_1 + 0x324),&uStack_44);
          uStack_38 = uStack_38 | 4;
          sStack_36 = sStack_36 + 1;
          uStack_34 = uStack_44;
          uStack_30 = uStack_40;
          uStack_2c = uStack_3c;
          (**(code **)(*local_48 + 0x18))((void *)(local_48), &uStack_38);
          (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX), 0);
        }
        iVar5 = FUN_01021260();
        if (iVar5 != 0) {
          iVar5 = FUN_00c71e30(iVar5);
          if (iVar5 != 0) {
            FUN_01014a80(DAT_016dc798,*(float **)(iVar5 + 0x84),(undefined4 *)0x0);
          }
        }
        if (local_48 != (int *)0x0) {
          (**(code **)(*local_48 + 4))((void *)(local_48));
        }
      }
    }
    ppuVar6 = FUN_01029940();
    fVar7 = FUN_01029b90((int)ppuVar6);
    *(float *)(param_1 + 0x220) = (float)fVar7;
  }
  return;
}
#undef local_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00bdc050 @ 0x00bdc050
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (*pcRam00000018)(&uStack_44); */
void FUN_00bdc050_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00bdc050_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  ushort uStack_44;
  short sStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 auStack_30 [12];
  
  piVar2 = (int *)FUN_0067ddd0();
  cVar1 = (**(code **)(*piVar2 + 0x2c))(0x3d6fa45);
  if (cVar1 != '\0') {
    uStack_40 = DAT_0168c354;
    uStack_3c = DAT_0168c358;
    sStack_42 = 0;
    uStack_38 = DAT_0168c35c;
    uStack_44 = 0;
    fStack_34 = 1.0;
    FUN_0041cb40(auStack_30,&DAT_0168c330);
    puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))();
    uStack_40 = *puVar3;
    uStack_3c = puVar3[1];
    uStack_38 = puVar3[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))();
    puVar3 = FUN_0059c190(&stack0xffffff98,pfVar4);
    puVar6 = auStack_30;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    fVar7 = FUN_00bdb960(param_1);
    sStack_42 = sStack_42 + 1;
    fStack_34 = (float)(fVar7 * (float10)0.02);
    (*pcRam00000018)(&uStack_44);
    (**(code **)(_DAT_00000000 + 8))(0);
  }
  if (&stack0x00000000 != (undefined1 *)0x60) {
    (*_DAT_00000004)();
  }
  return;
#endif

// SP_cCity_LaunchMissileSuperweapon @ 0x00bdc1a0 (SporeApp(V2).c:1263705) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00bdc1a0_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  float fVar12;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)FUN_00bf1780(*(void **)((int)this + 0x590),param_1);
  FUN_00bc3110((int)(piVar1 + 0x22));
  FUN_00bda200(&local_24,param_1,param_2);
  pfVar3 = &local_24;
  pfVar6 = local_c;
  fVar12 = 1.0 / SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c + 1e-08);
  local_10 = *(float *)(&DAT_01468694 + param_1 * 4);
  local_18 = local_10 * fVar12 * local_24;
  local_14 = local_10 * local_20 * fVar12;
  local_10 = local_10 * local_1c * fVar12;
  pvVar2 = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81630(pvVar2,pfVar6,pfVar3);
  local_24 = *pfVar3 + local_18;
  local_20 = pfVar3[1] + local_14;
  local_1c = pfVar3[2] + local_10;
  if (*(int *)((int)this + 800) == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*(int *)((int)this + 800) + 0x34);
  }
  uVar11 = 0;
  uVar9 = 0;
  uVar8 = 0xffffffff;
  pfVar3 = &local_24;
  FUN_00b3d390();
  FUN_01050070(piVar1,piVar4,(int)pfVar3,uVar8,uVar9,uVar11);
  if (param_1 == 1) {
    pvVar2 = (void *)FUN_00b3d300();
    piVar1 = (int *)FUN_00b25ca0(pvVar2);
    iVar5 = *piVar1;
    iVar7 = 0;
    if (0 < (int)(piVar1[1] - iVar5 & 0xfffffffcU)) {
      do {
        piVar4 = *(int **)(iVar5 + iVar7 * 4);
        if (piVar4 != *(int **)((int)this + 0x590)) {
          fVar12 = 1.0;
          uVar10 = 0x5776d99;
          pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
          pfVar6 = (float *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
          pvVar2 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar2,pfVar6,pfVar3,uVar10,fVar12);
        }
        iVar5 = *piVar1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < piVar1[1] - iVar5 >> 2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00bdc350 @ 0x00bdc350 (SporeApp(V2).c:1263781) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00bdc350_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int *)((int)param_1 + 0x764) == 0) {
    iVar4 = FUN_00bef950(*(int *)((int)param_1 + 0x590));
    FUN_00bdbc20(param_1,(int *)(iVar4 + 0x504));
    piVar1 = (int *)((int)param_1 + 0x768);
    if (*(int *)((int)param_1 + 0x768) == 0) {
      piVar5 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0xb332de96,0,piVar1);
      if (cVar3 != '\0') {
        FUN_00434040(&uStack_38);
        puVar6 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120));
        uStack_34 = *puVar6;
        uStack_30 = puVar6[1];
        uStack_2c = puVar6[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 800) + 0x34) + 0x30))((void *)(*(int *)((int)param_1 + 800) + 0x34));
        FUN_0059c190(auStack_5c,pfVar7);
        puVar6 = auStack_5c;
        puVar8 = auStack_24;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        uStack_38 = uStack_38 | 2;
        sStack_36 = sStack_36 + 1;
        (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    return (undefined4)FUN_00bc3130((int)param_1 + 0x770);
  }
  if (*(int **)((int)param_1 + 0x768) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x768) + 0xc))((void *)(*(int *)((int)param_1 + 0x768)), 0);
    piVar1 = *(int **)((int)param_1 + 0x768);
    *(undefined4 *)((int)param_1 + 0x768) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return (undefined4)FUN_00bc3130((int)param_1 + 0x770);
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24

// FUN_00bdc4a0 @ 0x00bdc4a0 (SporeApp(V2).c:1263852) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_00bdc4a0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x78);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffff80;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  char cVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
#define afStack_74 GHIDRA_FARR(float, [3], 0x74)
#define afStack_68 GHIDRA_FARR(float, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_30 GHIDRA_FARR(float, [12], 0x30)
  
  piVar9 = *(int **)((int)this + 0x7d4);
  piVar1 = (int *)((int)this + 0x7d4);
  if (param_1 == '\0') {
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 1);
      piVar11 = (int *)*piVar1;
      if (piVar11 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
    }
  }
  else if (piVar9 == (int *)0x0) {
    piVar11 = (int *)FUN_0067ddd0();
    piVar9 = (int *)*piVar1;
    if (piVar9 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    cVar10 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), 0xc66a87f2,0,piVar1);
    if (cVar10 != '\0') {
      piVar9 = (int *)(*(int *)((int)this + 800) + 0x34);
      pfVar12 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      fVar2 = *pfVar12;
      fVar3 = pfVar12[1];
      fVar4 = pfVar12[2];
      iVar13 = (**(code **)(*piVar9 + 0x68))((void *)(piVar9));
      fVar5 = *(float *)(iVar13 + 0x14);
      pfVar12 = FUN_00449c20(afStack_74,(float *)&stack0xffffff80);
      fVar6 = *pfVar12;
      fVar7 = pfVar12[1];
      fVar8 = pfVar12[2];
      FUN_00434040(&uStack_44);
      uStack_44 = uStack_44 | 4;
      sStack_42 = sStack_42 + 1;
      fStack_40 = fVar6 * fVar5 + fVar2;
      fStack_3c = fVar7 * fVar5 + fVar3;
      fStack_38 = fVar8 * fVar5 + fVar4;
      pfVar12 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
      pfVar12 = FUN_004a9b40(afStack_68,pfVar12);
      pfVar14 = afStack_30;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *pfVar14 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar14 = pfVar14 + 1;
      }
      uStack_44 = uStack_44 | 2;
      sStack_42 = sStack_42 + 1;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_44);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
    return false;
  }
  return piVar9 != (int *)0x0;
}
#undef afStack_74
#undef afStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_30

// FUN_00bdc650 @ 0x00bdc650 (SporeApp(V2).c:1263936) [vcall_this]
undefined4 FUN_00bdc650(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1186577,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bdc690 @ 0x00bdc690 (SporeApp(V2).c:1263953) [vcall_this]
undefined4 FUN_00bdc690(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1007ae63,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bdc6c0 @ 0x00bdc6c0 (SporeApp(V2).c:1263970) [vcall_this]
undefined4 FUN_00bdc6c0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xed7fc07,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bdc740 @ 0x00bdc740 (SporeApp(V2).c:1263987) [vcall_this]
undefined4 FUN_00bdc740(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x2450023,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bdc770 @ 0x00bdc770 (SporeApp(V2).c:1264004)
void FUN_00bdc770(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    iVar1 = *(int *)(param_1 + 0xc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00bdc7b0 @ 0x00bdc7b0 (SporeApp(V2).c:1264020) [vcall_this]
int * FUN_00bdc7b0(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      if (*param_2 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(*param_2 + 0x34);
      }
      *(undefined4 *)*param_1 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00bdc880 @ 0x00bdc880 (SporeApp(V2).c:1264046)
undefined4 * FUN_00bdc880(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bdace0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bdc8a0 @ 0x00bdc8a0 (SporeApp(V2).c:1264058) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_0168bd70
#define DAT_0168bd70 (*(undefined4 * *)GIMG(0x168bd70))
void FUN_00bdc8a0_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *this_00;
  int *piVar6;
  undefined4 uVar7;
  float10 fVar8;
  uint uVar9;
  float fVar10;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if ((*(int *)((int)this + 0x2cc) == 2) || (*(int *)((int)this + 0x2d0) < 1)) {
    if ((*(int *)((int)this + 0x2cc) != 0) && (*(int *)((int)this + 0x2d0) == 0)) {
      *(undefined4 *)((int)this + 0x2cc) = 0;
    }
  }
  else {
    if (*(int *)((int)this + 0x64c) <= *(int *)((int)this + 0x2d0)) {
      pcVar1 = *(code **)(*(int *)this + 0x4c);
      *(undefined4 *)((int)this + 0x2cc) = 2;
      iVar2 = (*pcVar1)((void *)(this));
      iVar3 = FUN_01021090();
      if (iVar2 != iVar3) {
        fVar10 = 1.0;
        uVar9 = 0x526e52d;
        pfVar4 = (float *)FUN_01021090();
        pfVar5 = (float *)(**(code **)(*(int *)this + 0x4c))((void *)(this));
        this_00 = (void *)FUN_00b3d2c0();
        FUN_00d06240(this_00,pfVar5,pfVar4,uVar9,fVar10);
        (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
        FUN_00ff5270(this);
        SP_cCity_CreateSpaceAnger((int)this);
      }
      piVar6 = (int *)FUN_00b3d240();
      iVar2 = *piVar6;
      uVar7 = (**(code **)(*(int *)this + 0x5c))((void *)(this), auStack_c,&DAT_0168bd70);
      (**(code **)(iVar2 + 0x60))(0x2df3697,uVar7);
    }
    if (*(int *)((int)this + 0x2cc) == 1) {
      fVar8 = FUN_009360d0((int *)&DAT_01601760);
      if (fVar8 < (float10)0.5) {
        *(int *)((int)this + 0x2d0) = *(int *)((int)this + 0x2d0) + 1;
      }
    }
  }
  if (0.0 < *(float *)((int)this + 0x220)) {
    *(float *)((int)this + 0x220) =
         (float)((float10)*(float *)((int)this + 0x220) -
                (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001);
  }
  if (*(float *)((int)this + 0x220) <= 0.0 && *(float *)((int)this + 0x220) != 0.0) {
    *(undefined4 *)((int)this + 0x220) = 0;
  }
  return;
}
#undef auStack_c
#undef DAT_0168bd70
#define DAT_0168bd70 (*(undefined4 *)GIMG(0x168bd70))

// FUN_00bdca30 @ 0x00bdca30
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ local_cc = DAT_0168bd70; */
float * FUN_00bdca30_ghidra(void *this, float *param_1, int param_2)
{
  ghidra_unimplemented("FUN_00bdca30_ghidra");
  return (float *)0;
}
#if 0
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *this_00;
  float *pfVar6;
  uint uVar7;
  float unaff_EBX;
  float unaff_ESI;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  int *local_bc;
  int *local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  void *local_8c;
  float local_88 [3];
  undefined1 auStack_7c [4];
  float local_78;
  void *local_74;
  undefined4 local_70;
  float fStack_6c;
  undefined4 local_64 [3];
  undefined4 local_58;
  undefined1 local_50 [36];
  int iStack_2c;
  int iStack_28;
  float *pfStack_14;
  int iStack_10;
  
  fVar11 = DAT_0168bd78;
  fVar10 = DAT_0168bd74;
  local_cc = DAT_0168bd70;
  local_c8 = DAT_0168bd74;
  local_c4 = DAT_0168bd78;
  local_74 = this;
  if (param_2 != 0) {
    if (param_2 == 1) {
      if (((*(float *)((int)this + 0x32c) == DAT_0168bd70) &&
          (*(float *)((int)this + 0x330) == DAT_0168bd74)) &&
         (*(float *)((int)this + 0x334) == DAT_0168bd78)) {
        *param_1 = DAT_0168bd70;
        param_1[1] = fVar10;
        param_1[2] = fVar11;
        return param_1;
      }
      pfVar6 = (float *)FUN_00bec760(*(void **)((int)this + 0x324),&local_70);
      local_cc = *pfVar6;
      local_c8 = pfVar6[1];
      local_c4 = pfVar6[2];
      FUN_00bec190(*(void **)((int)this + 0x324),&local_dc);
      local_78 = (local_c8 - local_d8) * (local_c8 - local_d8) +
                 (local_c4 - local_d4) * (local_c4 - local_d4) +
                 (local_cc - local_dc) * (local_cc - local_dc);
      goto LAB_00bdcb54;
    }
    if (param_2 != 2) goto LAB_00bdcb54;
  }
  FUN_00bec2d0(*(void **)((int)this + 0x324),&local_b0,0);
  FUN_00bec190(*(void **)((int)this + 0x324),&local_c0);
  local_d4 = local_a8 - (float)local_b8;
  local_d8 = local_ac - (float)local_bc;
  local_dc = local_b0 - local_c0;
  local_d0 = 1.0 / SQRT(local_dc * local_dc + local_d8 * local_d8 + local_d4 * local_d4 + 1e-08);
  local_cc = local_d0 * local_dc * 2.0 + local_b0;
  local_c8 = local_d8 * local_d0 * 2.0 + local_ac;
  local_c4 = local_d4 * local_d0 * 2.0 + local_a8;
LAB_00bdcb54:
  FUN_00bec190(*(void **)((int)this + 0x324),&local_c0);
  local_d4 = local_c4 - (float)local_b8;
  local_d8 = local_c8 - (float)local_bc;
  local_dc = local_cc - local_c0;
  local_d0 = 1.0 / SQRT(local_dc * local_dc + local_d8 * local_d8 + local_d4 * local_d4 + 1e-08);
  local_90 = local_d0 * local_dc;
  local_8c = (void *)(local_d8 * local_d0);
  local_88[0] = local_d4 * local_d0;
  FUN_00afba10(local_64);
  local_c0 = local_90 * 4.0 + local_cc;
  local_bc = (int *)((float)local_8c * 4.0 + local_c8);
  local_b8 = (int *)(local_88[0] * 4.0 + local_c4);
  FUN_00af9cf0(local_64,&local_c0,0x43080000,&local_90,0);
  FUN_00afef10(local_64,0,4.0);
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0.0;
  piVar4 = (int *)FUN_00b3d240();
  (**(code **)(*piVar4 + 0x48))(local_50,local_58,&local_a4,0);
  iVar1 = (iStack_28 - iStack_2c) / 0x18;
  iVar8 = (int)local_b8 - (int)local_bc >> 2;
  iVar5 = FUN_00b3d350();
  FUN_00b88420(iVar5);
  local_cc = 0.0;
  if (0 < iVar1) {
    do {
      pfVar6 = (float *)&stack0xffffff0c;
      pfVar13 = local_88;
      this_00 = (void *)FUN_00b3d350();
      pfVar6 = (float *)FUN_00b81630(this_00,pfVar13,pfVar6);
      fVar10 = *pfVar6;
      fVar11 = pfVar6[1];
      fVar12 = pfVar6[2];
      if (iStack_10 == 1) {
        FUN_00bec190(*(void **)((int)this + 0x324),&local_d8);
        if (local_90 <=
            (fVar10 - local_d8) * (fVar10 - local_d8) + (fVar12 - local_d0) * (fVar12 - local_d0) +
            (fVar11 - local_d4) * (fVar11 - local_d4)) goto LAB_00bdcf32;
      }
      else {
        if (iStack_10 == 2) {
          fVar9 = FUN_00c9eb60();
          local_9c = (float)fVar9;
          fStack_98 = 1.0 / SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10 + 1e-08);
          fVar10 = fStack_98 * fVar10 * local_9c + fVar10;
          fVar11 = fVar11 * fStack_98 * local_9c + fVar11;
          fVar12 = fVar12 * fStack_98 * local_9c + fVar12;
        }
LAB_00bdcf32:
        fStack_94 = fStack_6c;
        if (((*(void **)((int)this + 0x324) == (void *)0x0) ||
            (FUN_00bec190(*(void **)((int)this + 0x324),&local_c8),
            *(float *)(*(int *)((int)this + 0x324) + 0x25c) + fStack_94 <=
            SQRT((fVar11 - local_c4) * (fVar11 - local_c4) +
                 (fVar12 - local_c0) * (fVar12 - local_c0) +
                 (fVar10 - local_c8) * (fVar10 - local_c8)))) &&
           (uVar7 = FUN_00c9e8e0(iStack_10,(float *)&stack0xffffff0c), (char)uVar7 != '\0')) {
          bVar2 = false;
          iVar5 = 0;
          if (0 < iVar8) {
            do {
              this = local_8c;
              if (bVar2) goto LAB_00bdd033;
              pfVar6 = (float *)(**(code **)(*(int *)local_bc[iVar5] + 0x2c))();
              if ((*pfVar6 - fVar10) * (*pfVar6 - fVar10) +
                  (pfVar6[2] - fVar12) * (pfVar6[2] - fVar12) +
                  (pfVar6[1] - fVar11) * (pfVar6[1] - fVar11) < 255.99998) {
                bVar2 = true;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar8);
            this = local_8c;
            if (bVar2) goto LAB_00bdd033;
          }
          piVar3 = local_b8;
          *pfStack_14 = fVar10;
          pfStack_14[1] = fVar11;
          pfStack_14[2] = fVar12;
          for (piVar4 = local_bc; pfVar6 = pfStack_14, piVar4 < piVar3; piVar4 = piVar4 + 1) {
            if ((int *)*piVar4 != (int *)0x0) {
              (**(code **)(*(int *)*piVar4 + 0xc0))();
            }
          }
          goto LAB_00bdd09b;
        }
      }
LAB_00bdd033:
      local_cc = (float)((int)local_cc + 1);
    } while ((int)local_cc < iVar1);
  }
  piVar3 = local_b8;
  *pfStack_14 = unaff_ESI;
  pfStack_14[1] = unaff_EBX;
  pfStack_14[2] = local_dc;
  for (piVar4 = local_bc; pfVar6 = pfStack_14, piVar4 < piVar3; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0xc0))();
    }
  }
LAB_00bdd09b:
  if ((local_bc != (int *)0x0) && (local_bc[-1] != 0)) {
    FUN_00f47380((int)local_bc);
  }
  FUN_00afbad0((int)auStack_7c);
  return pfVar6;
#endif

// FUN_00bdd120 @ 0x00bdd120 (SporeApp(V2).c:1264322) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00bdd120_ghidra(void *this, double param_1_, int param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffa4;
  int iVar1;
  void *this_00;
  int *piVar2;
  undefined *puVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define auStack_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  if (param_2 != iVar1) {
    if (*(int *)((int)this + 0x75c) == -1) {
      *(int *)((int)this + 0x75c) = param_2;
    }
    iVar1 = param_2;
    this_00 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(this_00,iVar1);
    iVar1 = FUN_00bf01e0((int)piVar2);
    fVar4 = (param_1 * 8.0) / ((float)iVar1 + 6.0);
    if (*(int *)((int)this + 0x75c) == param_2) {
      fVar4 = *(float *)((int)this + 0x758) + fVar4;
    }
    else {
      fVar4 = *(float *)((int)this + 0x758) - fVar4;
    }
    *(float *)((int)this + 0x758) = fVar4;
    if (fVar4 < 0.0) {
      *(int *)((int)this + 0x75c) = param_2;
      *(float *)((int)this + 0x758) = -fVar4;
      return;
    }
    if (100.0 < fVar4) {
      *(undefined4 *)((int)this + 0x758) = 0x42c80000;
      FUN_00b3d300();
      iVar1 = FUN_00b1f9d0();
      if (*(int *)((int)this + 0x75c) == iVar1) {
        LOCK();
        uStack_3c = 0;
        UNLOCK();
        ppuStack_40 = &PTR_FUN_013eb844;
        uStack_8 = 0;
        uStack_10 = 0x53039b6;
        uStack_30 = 0xffffff00;
        pvStack_38 = this;
        piVar2 = (int *)GetServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uStack_10,&ppuStack_40);
        puVar3 = (undefined *)FUN_00b5b800();
        if ((puVar3 == &DAT_01654c04) && (*(char *)((int)this + 0x58c) == '\0')) {
          *(undefined1 *)((int)this + 0x58c) = 1;
          (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120), &stack0xffffffa4,0,0);
          uVar6 = 0xaa9a8ed7;
          uVar5 = 0x927dca97;
          FUN_00cf74c0();
          SP_cCivModeStrategy_PostFeedbackEvent(this,uVar5,uVar6);
        }
        FUN_00421cf0(auStack_4c);
      }
    }
  }
  return;
}
#undef auStack_4c
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_00bdd2f0 @ 0x00bdd2f0 (SporeApp(V2).c:1264395)
void FUN_00bdd2f0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 800) != 0) {
    FUN_00bdbaa0(param_1);
    iVar1 = *(int *)(param_1 + 0x70);
    uVar2 = *(undefined4 *)(param_1 + 0x520);
    uVar3 = *(undefined4 *)(param_1 + 0x524);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(param_1 + 0x51c);
    *(undefined4 *)(iVar1 + 0x54) = uVar2;
    *(undefined4 *)(iVar1 + 0x58) = uVar3;
    *(undefined4 *)(iVar1 + 0x5c) = 0x41000000;
    *(undefined4 *)(iVar1 + 0x60) = 0;
  }
  return;
}

// FUN_00bdd380 @ 0x00bdd380 (SporeApp(V2).c:1264418) [vcall_this]
undefined4 * FUN_00bdd380(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined ***)((int)this + 0x30) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined ***)((int)this + 0x30) = &PTR_FUN_01464448;
  *(undefined ***)((int)this + 0x50) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined1 *)((int)this + 0x68) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined ***)((int)this + 0x50) = &PTR_FUN_01464448;
  piVar1 = (int *)param_1[0x1c];
  *(int **)((int)this + 0x70) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  *(undefined1 *)((int)this + 0x74) = *(undefined1 *)(param_1 + 0x1d);
  piVar1 = (int *)param_1[0x1e];
  *(int **)((int)this + 0x78) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  return this;
}

// sym_4cDescriptionRec @ 0x00bdd470 (SporeApp(V2).c:1264469) [vcall_this]
undefined4 * sym_4cDescriptionRec(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined1 *)((int)this + 0x68) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  piVar1 = (int *)param_1[0x1c];
  piVar2 = *(int **)((int)this + 0x70);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 0x70) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  *(undefined1 *)((int)this + 0x74) = *(undefined1 *)(param_1 + 0x1d);
  piVar1 = (int *)param_1[0x1e];
  piVar2 = *(int **)((int)this + 0x78);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 0x78) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00bdd580 @ 0x00bdd580 (SporeApp(V2).c:1264527)
int * FUN_00bdd580(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x20) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00bdd380((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x80;
  }
  return param_1;
}

// FUN_00bdd5c0 @ 0x00bdd5c0 (SporeApp(V2).c:1264542)
void * FUN_00bdd5c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00bdd380(param_3,param_1);
    }
    param_1 = param_1 + 0x20;
    param_3 = (void *)((int)param_3 + 0x80);
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_454860 @ 0x00bdd600 (SporeApp(V2).c:1264560)
void * do_copy_454860(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    sym_4cDescriptionRec(param_3,param_1);
    param_1 = param_1 + 0x20;
    param_3 = (void *)((int)param_3 + 0x80);
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_43b790 @ 0x00bdd640 (SporeApp(V2).c:1264576)
void * do_copy_43b790(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x20;
    param_3 = (void *)((int)param_3 + -0x80);
    sym_4cDescriptionRec(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00bdd680 @ 0x00bdd680 (SporeApp(V2).c:1264592) [ci_lift, vcall_unknown_this]
void FUN_00bdd680_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  iVar1 = param_1[0x42];
  if ((2 < (int)(param_1[0x44] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3e];
  if ((2 < (int)(param_1[0x40] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0x39);
  FUN_00ad92d0(param_1 + 0x34);
  FUN_00b638b0(param_1 + 0x2c);
  FUN_00bdc770(param_1[0x21],param_1[0x22]);
  iVar1 = param_1[0x21];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bdd780 @ 0x00bdd780 (SporeApp(V2).c:1264634) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bdd780_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_014687d0;
  param_1[1] = &PTR_LAB_014687bc;
  param_1[0xd] = &PTR_LAB_01469cb8;
  param_1[0x48] = &PTR_LAB_014686f8;
  param_1[0x7d] = &PTR_LAB_014686dc;
  param_1[0x83] = &PTR_LAB_014686cc;
  if ((int *)param_1[0x204] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x204] + 4))();
  }
  iVar1 = param_1[0x1fe];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1f5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f5] + 4))();
  }
  puVar4 = (undefined4 *)param_1[0x1f1];
  while (puVar4 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
    puVar2 = (undefined4 *)puVar4[1];
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  FUN_00b638b0(param_1 + 0x1e4);
  FUN_00b638b0(param_1 + 0x1dc);
  if ((int *)param_1[0x1da] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1da] + 4))();
  }
  if ((int *)param_1[0x1d9] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x1d9]);
  }
  FUN_00b638b0(param_1 + 0x1ca);
  FUN_00b638b0(param_1 + 0x1c2);
  FUN_00b638b0(param_1 + 0x1ba);
  FUN_00b638b0(param_1 + 0x1b2);
  FUN_00b638b0(param_1 + 0x1a8);
  iVar1 = param_1[0x1a1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)param_1[0x18c];
  for (piVar5 = (int *)param_1[0x18b]; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  iVar1 = param_1[0x18b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00bda710(param_1[0x186],param_1[0x187]);
  iVar1 = param_1[0x186];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x17e);
  puVar4 = (undefined4 *)param_1[0x179];
  while (puVar4 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
    puVar2 = (undefined4 *)puVar4[1];
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  puVar4 = (undefined4 *)param_1[0x172];
  while (puVar4 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
    puVar2 = (undefined4 *)puVar4[1];
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  puVar4 = (undefined4 *)param_1[0x16b];
  while (puVar4 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
    puVar2 = (undefined4 *)puVar4[1];
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  if ((int *)param_1[0x164] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x164] + 4))();
  }
  puVar4 = (undefined4 *)param_1[0x15f];
  while (puVar4 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
    puVar2 = (undefined4 *)puVar4[1];
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  piVar3 = (int *)param_1[0x158];
  for (piVar5 = (int *)param_1[0x157]; piVar5 < piVar3; piVar5 = piVar5 + 3) {
    if ((int *)piVar5[1] != (int *)0x0) {
      (**(code **)(*(int *)piVar5[1] + 4))();
    }
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  iVar1 = param_1[0x157];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)param_1[0x153];
  for (piVar5 = (int *)param_1[0x152]; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 100))((void *)(*piVar5));
    }
  }
  iVar1 = param_1[0x152];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00afbad0((int)(param_1 + 0x12d));
  FUN_00afbad0((int)(param_1 + 0x114));
  FUN_00afbad0((int)(param_1 + 0xfb));
  piVar3 = (int *)param_1[0xd6];
  for (piVar5 = (int *)param_1[0xd5]; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  iVar1 = param_1[0xd5];
  if ((iVar1 != 0) && (iVar1 != param_1[0xd9])) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)param_1[0xd1];
  for (piVar5 = (int *)param_1[0xd0]; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  iVar1 = param_1[0xd0];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xca] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xca] + 4))();
  }
  if ((int *)param_1[0xc9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc9] + 4))();
  }
  if ((int *)param_1[200] != (int *)0x0) {
    (**(code **)(*(int *)param_1[200] + 4))();
  }
  piVar3 = (int *)param_1[0xc3];
  for (piVar5 = (int *)param_1[0xc2]; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  iVar1 = param_1[0xc2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xae];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xa6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa6] + 0xc0))();
  }
  FUN_00b638b0(param_1 + 0x9c);
  FUN_00b638b0(param_1 + 0x94);
  FUN_00b638b0(param_1 + 0x8c);
  iVar1 = param_1[0x84];
  if ((2 < (int)(param_1[0x86] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[0x83] = &PTR_FUN_013eb394;
  FUN_00ac0520(param_1 + 0x7d);
  FUN_00c8a420(param_1 + 0x48);
  FUN_00bdd680(param_1);
  return;
}

// FUN_00bddd00 @ 0x00bddd00 (SporeApp(V2).c:1264826)
undefined4 FUN_00bddd00(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc4);
}

// FUN_00bddd10 @ 0x00bddd10 (SporeApp(V2).c:1264834)
undefined4 FUN_00bddd10(int param_1)
{
  return *(undefined4 *)(param_1 + 0xd4);
}

// FUN_00bddda0 @ 0x00bddda0 (SporeApp(V2).c:1264842) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00bddda0_ghidra(void *this, int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  int iVar1;
  int *piVar2;
  float *pfVar3;
  void *this_00;
  float *pfVar4;
  float *pfVar5;
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  if (*(int *)((int)this + 0x590) != 0) {
    FUN_00bdca30(this,local_28,param_2);
    piVar2 = FUN_00bf57b0(*(void **)((int)this + 0x590),param_1,param_2,param_3,param_4,param_5,
                          local_28);
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[0xd];
      pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x324) + 0x70))((void *)(*(int *)((int)this + 0x324)), local_1c);
      pfVar4 = (float *)&stack0xffffffd4;
      pfVar5 = afStack_14;
      this_00 = (void *)FUN_00b3d350();
      pfVar4 = FUN_00b7f250(this_00,pfVar5,pfVar4,pfVar3);
      (**(code **)(iVar1 + 0x3c))(pfVar4);
      (**(code **)(piVar2[0xd] + 0x40))((void *)(piVar2 + 0xd), 0x3dcccccd);
      FUN_00c88530(piVar2 + 0xd,0x3f800000);
      return piVar2;
    }
  }
  return (int *)0x0;
}
#undef local_28
#undef local_1c
#undef afStack_14

// FUN_00bdde70 @ 0x00bdde70 (SporeApp(V2).c:1264878) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00bdde70_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffa8;
  short sVar1;
  size_t _Size;
  undefined2 *puVar2;
  int *piVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  short *psVar8;
  short *psVar9;
  undefined4 uVar10;
  int *piVar11;
  int unaff_EBP;
  int unaff_ESI;
  int iVar12;
  int iVar13;
  float10 fVar14;
  undefined4 uVar15;
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define uStack_46 GHIDRA_FVAR(undefined2, 0x46)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define uStack_24 GHIDRA_FVAR(ushort, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar3 = (int *)FUN_00828100((int)param_1);
  piVar11 = (int *)0x0;
  FUN_00e2adb0((int)param_1);
  piVar6 = *(int **)((int)this + 0x5a8);
  if (piVar6 != (int *)((int)this + 0x5a4)) {
    do {
      iVar12 = piVar6[5];
      iVar13 = piVar6[4];
      if (0 < iVar12) {
        this_00 = (void *)FUN_00b3d300();
        piVar4 = FUN_00b25f40(this_00,iVar13);
        if (piVar4 != (int *)0x0) {
          uVar5 = FUN_00b6f310((int)(piVar4 + 0xf));
          FUN_00e2c840(param_1,piVar11,iVar12,uVar5);
          if (piVar4 == *(int **)((int)this + 0x590)) {
            FUN_00e2ab10(param_1,piVar11);
          }
          piVar11 = (int *)((int)piVar11 + 1);
        }
      }
      piVar6 = eastl_RBTreeIncrement(piVar6);
    } while (piVar6 != (int *)((int)this + 0x5a4));
  }
  puVar7 = (undefined *)FUN_00b5b800();
  FUN_00cfe780(DAT_0169d3c8,this);
  FUN_006b5060(local_14);
  FUN_006b54b0(local_14,0xdc351566,(-(uint)(puVar7 != &DAT_01654c05) & 0xffc77897) + 0x68c71fb);
  psVar8 = (short *)SP_cString_c_str((int)local_14);
  local_38 = (undefined2 *)0x0;
  local_34 = (undefined2 *)0x0;
  local_30 = (undefined2 *)0x0;
  sVar1 = *psVar8;
  psVar9 = psVar8;
  while (sVar1 != 0) {
    psVar9 = psVar9 + 1;
    sVar1 = *psVar9;
  }
  iVar12 = ((int)psVar9 - (int)psVar8 >> 1) * 2 >> 1;
  uVar5 = iVar12 + 1;
  if (uVar5 < 2) {
    local_34 = (undefined2 *)&_Src_01667bac;
    local_30 = &DAT_01667bae;
  }
  else {
    local_34 = (undefined2 *)DoAllocateBuckets_e68c90(uVar5 * 2,"Simulator",0);
    local_30 = local_34 + uVar5;
  }
  puVar2 = local_34;
  local_38 = local_34;
  memcpy(local_34,psVar8,iVar12 * 2);
  local_34 = puVar2 + iVar12;
  *local_34 = 0;
  local_3c = 0;
  FUN_0093dd80(&local_4c,0x13,9,&local_38,0x10,1);
  FUN_00828c30(param_1,0x2cf2f74,&local_4c,1,(int *)0x0);
  if ((local_3c & 4) != 0) {
    FUN_0093db80(&local_4c,'\0');
  }
  piVar6 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x2cf2f74,1);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  iVar12 = *(int *)(unaff_EBP + 0x678);
  if (puVar7 != &DAT_01654c05) {
    if ((*(char *)(unaff_EBP + 0x698) != '\0') && (50.0 < *(float *)(unaff_EBP + 0x304))) {
      iVar12 = iVar12 * 2;
    }
    if ((*(char *)(unaff_EBP + 0x6c0) != '\0') &&
       (*(float *)(unaff_EBP + 0x304) <= 50.0 && *(float *)(unaff_EBP + 0x304) != 50.0)) {
      iVar12 = iVar12 / 2;
    }
  }
  if (iVar12 < 1) {
    uVar15 = 0xffffffff;
  }
  else if ((*(char *)(unaff_EBP + 0x698) == '\0') || (*(float *)(unaff_EBP + 0x304) <= 50.0)) {
    if ((*(char *)(unaff_EBP + 0x6c0) == '\0') ||
       (50.0 < *(float *)(unaff_EBP + 0x304) || *(float *)(unaff_EBP + 0x304) == 50.0)) {
      uVar15 = 0xff00ffff;
    }
    else {
      uVar15 = 0xffff0000;
    }
  }
  else {
    uVar15 = 0xff00ff00;
  }
  (**(code **)(*piVar6 + 0x28))((void *)(piVar6), uVar15);
  piVar6 = piStack_8;
  iVar13 = *(int *)(unaff_EBP + 0x668) - *(int *)(unaff_EBP + 0x66c);
  iVar12 = 0;
  do {
    piStack_8 = (int *)0x0;
    if (iVar13 < 1) {
      if ((iVar13 < 0) && (iVar12 < -iVar13)) {
        piStack_8 = (int *)0x42480000;
      }
    }
    else if (iVar12 < iVar13) {
      piStack_8 = (int *)0x42c80000;
    }
    uStack_46 = 0xd;
    uStack_48 = 0;
    FUN_00828c30(piVar6,iVar12 + 0x4fe1aa0,(undefined4 *)&stack0xffffffa8,2,(int *)0x0);
    if ((uStack_48 & 4) != 0) {
      FUN_0093db80(&stack0xffffffa8,'\0');
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 5);
  piVar3 = *(int **)(unaff_ESI + 0x354);
  piVar11 = *(int **)(unaff_ESI + 0x358);
  piStack_8 = (int *)0x0;
  for (; piVar3 != piVar11; piVar3 = piVar3 + 1) {
    iVar12 = FUN_008e7f80(*piVar3 + 0x588);
    if (iVar12 == 0) {
      piStack_8 = (int *)((int)piStack_8 + 1);
    }
  }
  iVar12 = 0;
  do {
    uStack_46 = 0xd;
    uStack_48 = 0;
    FUN_00828c30(piVar6,iVar12 + 0x4fe38f0,(undefined4 *)&stack0xffffffa8,2,(int *)0x0);
    if ((uStack_48 & 4) != 0) {
      FUN_0093db80(&stack0xffffffa8,'\0');
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 5);
  piVar3 = *(int **)(unaff_ESI + 0x590);
  piVar11 = (int *)FUN_00b3d300();
  piVar11 = FUN_00b25fb0(piVar11);
  if (piVar3 != piVar11) {
    FUN_00b3d300();
    uVar15 = FUN_00b1f9d0();
    uVar10 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    fVar14 = FUN_00d00d00(uVar10,uVar15);
    piStack_8 = (int *)ghidra_f2p((float)fVar14);
  }
  uStack_46 = 0xd;
  uStack_48 = 0;
  FUN_00828c30(piVar6,0x46adf86,(undefined4 *)&stack0xffffffa8,2,(int *)0x0);
  if ((uStack_48 & 4) != 0) {
    FUN_0093db80(&stack0xffffffa8,'\0');
  }
  piStack_8 = (int *)FUN_00bd8960(unaff_ESI);
  uStack_46 = 9;
  uStack_48 = 0;
  FUN_00828c30(piVar6,0x199a7d2,(undefined4 *)&stack0xffffffa8,1,(int *)0x0);
  if ((uStack_48 & 4) != 0) {
    FUN_0093db80(&stack0xffffffa8,'\0');
  }
  psVar8 = (short *)(**(code **)(*(int *)(unaff_ESI + 0x34) + 4))((void *)(unaff_ESI + 0x34));
  sVar1 = *psVar8;
  psVar9 = psVar8;
  while (sVar1 != 0) {
    psVar9 = psVar9 + 1;
    sVar1 = *psVar9;
  }
  iVar12 = ((int)psVar9 - (int)psVar8 >> 1) * 2 >> 1;
  uVar5 = iVar12 + 1;
  if (uVar5 < 2) {
    puVar7 = &_Src_01667bac;
    local_50 = &DAT_01667bae;
  }
  else {
    uVar5 = uVar5 * 2;
    puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar5,"Simulator",0);
    local_50 = (undefined2 *)(puVar7 + uVar5);
  }
  _Size = iVar12 * 2;
  memcpy(puVar7,psVar8,_Size);
  *(undefined2 *)(puVar7 + _Size) = 0;
  uStack_22 = 0;
  uStack_24 = 0;
  FUN_0093dd80(&local_34,0x13,9,&stack0xffffffa8,0x10,1);
  FUN_00828c30(piVar6,0x2cf2f44,&local_34,1,(int *)0x0);
  if ((uStack_24 & 4) != 0) {
    FUN_0093db80(&local_34,'\0');
  }
  if ((2 < (int)((int)local_50 - (int)puVar7 & 0xfffffffeU)) && (puVar7 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar7);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if ((puVar7 == &DAT_01654c04) || (puVar7 = (undefined *)FUN_00b5b800(), puVar7 == &DAT_01654c05))
  {
    FUN_00e2a7b0((int)piVar6);
  }
  FUN_00e2a600(piVar6,*(char *)(unaff_ESI + 0x33c) == '\0');
  (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  if ((2 < (int)(local_3c - iStack_44 & 0xfffffffe)) && (iStack_44 != 0)) {
    FUN_00f47380(iStack_44);
  }
  SP_cString_cString(aiStack_20);
  return;
}
#undef local_50
#undef local_4c
#undef uStack_48
#undef uStack_46
#undef iStack_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef uStack_24
#undef uStack_22
#undef aiStack_20
#undef local_14
#undef piStack_8
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00bde4a0 @ 0x00bde4a0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary == (have 'float' and 'undefined4 *' {aka 'unsigned int *'}) @@ else if ((((float)piVar2[0xcb] == DAT_0168bd70) && ((float)piVar2[0xcc] == DAT_0168bd74)) */
void FUN_00bde4a0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00bde4a0_ghidra");
}
#if 0
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float *pfVar12;
  void *pvVar13;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float *pfVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  float10 fVar18;
  float10 fVar19;
  longlong lVar20;
  uint uVar21;
  int *local_30;
  float local_2c;
  int local_28;
  undefined1 local_18 [8];
  undefined1 auStack_10 [16];
  
  iVar1 = param_1[0x164];
  if (*(float *)(iVar1 + 0x4b0) <= 1000.0 && *(float *)(iVar1 + 0x4b0) != 1000.0) {
    return;
  }
  piVar7 = (int *)FUN_00b3d300();
  piVar7 = FUN_00b25fb0(piVar7);
  if ((piVar7 != (int *)0x0) && (cVar4 = FUN_00bef870((int)piVar7), cVar4 == '\0')) {
    return;
  }
  lVar20 = FUN_00bc3190((int)(param_1 + 0x1c2));
  if (((int)((ulonglong)lVar20 >> 0x20) != 0) || (90000 < (uint)lVar20)) {
    FUN_00bc3130((int)(param_1 + 0x1c2));
    return;
  }
  iVar8 = FUN_00b3d300();
  iVar8 = FUN_00f67d90(iVar8);
  iVar8 = FUN_00c75420(iVar8);
  if (iVar8 == 0) {
    uVar21 = 100;
LAB_00bde530:
    iVar8 = FUN_00a68fb0(&DAT_01601760,uVar21);
    if (iVar8 != 0) {
      return;
    }
  }
  else if (iVar8 == 1) {
    uVar21 = 10;
    goto LAB_00bde530;
  }
  uVar9 = FUN_00c004c0(param_1,0);
  if ((char)uVar9 == '\0') {
    uVar9 = FUN_00c004c0(param_1,1);
    uVar21 = 0x3c;
    if ((char)uVar9 == '\0') goto LAB_00bde566;
  }
  uVar21 = 0x14;
LAB_00bde566:
  iVar8 = FUN_00a68fb0(&DAT_01601760,uVar21);
  if (iVar8 == 0) {
    bVar3 = false;
    bVar17 = false;
    piVar7 = *(int **)(param_1[0x164] + 0xb0);
    piVar2 = *(int **)(param_1[0x164] + 0xb4);
    if (piVar7 != piVar2) {
      do {
        iVar8 = *piVar7;
        if ((iVar8 != 0) &&
           ((((*(int *)(iVar8 + 0xb20) == 0 || (*(int *)(iVar8 + 0xb20) == 1)) &&
             (puVar10 = FUN_00ca71d0(iVar8), puVar10[4] == 7)) &&
            (piVar11 = FUN_00ca71d0(iVar8), (int *)*piVar11 == param_1)))) {
          if (*(int *)(iVar8 + 0xb1c) == 0) {
            bVar3 = true;
          }
          else if (*(int *)(iVar8 + 0xb1c) == 1) {
            bVar17 = true;
          }
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar2);
      if (bVar3) {
        if (bVar17) {
          return;
        }
        uVar9 = FUN_0041dd30((float *)(param_1 + 0xcb),&DAT_0168bd70);
        if ((char)uVar9 == '\0') {
          return;
        }
      }
    }
    bVar3 = !bVar3;
    local_30 = (int *)0x0;
    local_2c = 0.0;
    if (((bVar3) && (!bVar17)) &&
       ((uVar9 = FUN_0041dd30((float *)(param_1 + 0xcb),&DAT_0168bd70), (char)uVar9 != '\0' &&
        (iVar8 = FUN_00a68fb0(&DAT_01601760,3), iVar8 == 0)))) {
      bVar3 = false;
    }
    piVar7 = (int *)FUN_00bef6c0(param_1[0x164]);
    iVar8 = piVar7[1] - *piVar7 >> 2;
    local_28 = 0;
    if (0 < iVar8) {
      do {
        piVar2 = *(int **)(*piVar7 + local_28 * 4);
        if ((piVar2[0x150] == 0) || (piVar2[0x150] == 1)) {
          if (bVar3) {
            pfVar12 = (float *)(**(code **)(*piVar2 + 0x58))(local_18);
            pvVar13 = (void *)FUN_00b3d350();
            uVar5 = FUN_00b88590(pvVar13,pfVar12);
            pfVar12 = (float *)(**(code **)(*param_1 + 0x58))(auStack_10);
            pvVar13 = (void *)FUN_00b3d350();
            uVar6 = FUN_00b88590(pvVar13,pfVar12);
            bVar17 = CONCAT22(extraout_var,uVar5) == CONCAT22(extraout_var_00,uVar6);
          }
          else if ((((float)piVar2[0xcb] == DAT_0168bd70) && ((float)piVar2[0xcc] == DAT_0168bd74))
                  && ((float)piVar2[0xcd] == DAT_0168bd78)) {
            bVar17 = false;
          }
          else {
            bVar17 = true;
          }
          if (bVar17) {
            pfVar12 = (float *)(**(code **)(param_1[0x48] + 0x2c))();
            pfVar14 = (float *)(**(code **)(piVar2[0x48] + 0x2c))();
            iVar15 = FUN_00b3d350();
            fVar18 = FUN_00b81470(iVar15,pfVar14,pfVar12);
            iVar15 = FUN_00b3d350();
            fVar19 = FUN_00b7e4d0(iVar15);
            fVar18 = ((float10)2.0 - (float10)(float)fVar18 / (fVar19 * (float10)_DAT_0156e15c)) *
                     (float10)100.0;
            if ((float10)local_2c < fVar18) {
              local_30 = piVar2;
              local_2c = (float)fVar18;
            }
          }
        }
        local_28 = local_28 + 1;
      } while (local_28 < iVar8);
      if (local_30 != (int *)0x0) {
        piVar7 = (int *)param_1[0x164];
        iVar8 = piVar7[0xa6];
        if ((iVar8 < 2) || (bVar3)) {
          if (iVar8 < 1) {
            return;
          }
          if (!bVar3) {
            return;
          }
          iVar8 = 0;
        }
        else {
          iVar8 = 1;
        }
        piVar2 = (int *)local_30[0x150];
        if ((((piVar2 == (int *)&DAT_00000004) ||
             ((piVar2 != (int *)0xffffffff &&
              (uVar21 = FUN_00bdb880(local_30,iVar8), (char)uVar21 != '\0')))) &&
            (fVar18 = FUN_00bf2170(piVar7,piVar2), fVar18 <= (float10)*(float *)(iVar1 + 0x4b0))) &&
           (iVar15 = FUN_00bf2100((void *)param_1[0x164],local_30[0x150]), 0 < iVar15)) {
          iVar15 = local_30[0x150];
          pvVar13 = (void *)param_1[0x164];
          iVar16 = GetVehicleResourceTag(iVar15,iVar8);
          piVar7 = (int *)FUN_00bf9770(pvVar13,iVar16);
          FUN_00b5b800();
          piVar7 = FUN_00bddda0(local_30,iVar15,iVar8,*piVar7,piVar7[1],piVar7[2]);
          if (piVar7 != (int *)0x0) {
            FUN_00cac000(piVar7,param_1,7,0);
            *(float *)(iVar1 + 0x4b0) = *(float *)(iVar1 + 0x4b0) - (float)(int)fVar18;
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00bde910 @ 0x00bde910 (SporeApp(V2).c:1265308)
void FUN_00bde910(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00bde9d8;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Simulator",0);
LAB_00bde9d8: ;
  puVar3 = (undefined4 *)FUN_00bda850(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_00bda850(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_00bdea50 @ 0x00bdea50 (SporeApp(V2).c:1265373)
void FUN_00bdea50(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00bda8d0(piVar1,piVar2,piVar4);
    FUN_00bda930(piVar1,piVar2,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0xc) * 3;
    *(int **)((int)this + 8) = piVar4 + param_1 * 3;
  }
  return;
}

// FUN_00bdeb10 @ 0x00bdeb10 (SporeApp(V2).c:1265406)
undefined4 * FUN_00bdeb10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0x14;
    puVar6 = puVar2 + 0x14;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0x14; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x50;
  return param_1;
}

// FUN_00bdeb80 @ 0x00bdeb80 (SporeApp(V2).c:1265439)
void FUN_00bdeb80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x14;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00bda7d0(puVar1,puVar1 + -0x14);
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -0x14;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0x14;
      puVar5 = puVar5 + -0x14;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x50;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x50;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_00bdec44;
    }
  }
  pvVar2 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x50,"Simulator",0);
LAB_00bdec44: ;
  pvVar3 = FUN_00bdaa00(*(undefined4 **)this,param_1,pvVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00bda7d0(pvVar3,param_2);
  }
  pvVar3 = FUN_00bdaa00(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar3 + 0x50));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)this = pvVar2;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x50 + (int)pvVar2);
  return;
}

// FUN_00bdecb0 @ 0x00bdecb0 (SporeApp(V2).c:1265510)
void FUN_00bdecb0(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x60) {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((1 < *(int *)(param_1 + 0x58) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if ((1 < *(int *)(param_1 + 0x48) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00bded00 @ 0x00bded00 (SporeApp(V2).c:1265530)
void FUN_00bded00(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00bdedaa;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00bdedaa: ;
  puVar4 = (undefined4 *)sym_0_023f10(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = sym_0_023f10(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00bdee20 @ 0x00bdee20 (SporeApp(V2).c:1265592)
void FUN_00bdee20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-7];
      puVar1[1] = puVar1[-6];
      puVar1[2] = puVar1[-5];
      puVar1[3] = puVar1[-4];
      puVar1[4] = puVar1[-3];
      puVar1[5] = puVar1[-2];
      *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(puVar1 + -1);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -7;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -7;
      puVar2 = puVar2 + -7;
      puVar5 = puVar1;
      puVar6 = puVar2;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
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
      puVar1 = (undefined4 *)0x0;
      goto LAB_00bdef14;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00bdef14: ;
  puVar2 = (undefined4 *)FUN_00bdaa90(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
    puVar2[4] = param_2[4];
    puVar2[5] = param_2[5];
    *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(param_2 + 6);
  }
  uVar3 = FUN_00bdaa90(param_1,*(undefined4 **)((int)this + 4),puVar2 + 7);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 7;
  return;
}

// FUN_00bdefa0 @ 0x00bdefa0 (SporeApp(V2).c:1265674) [frame]
void FUN_00bdefa0(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  size_t sVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = param_3;
  piVar5 = param_1;
  if (param_2 != param_3) {
    iVar3 = *(int *)((int)this + 4);
    piVar6 = (int *)((int)param_3 - (int)param_2 >> 2);
    if (piVar6 <= (int *)(*(int *)((int)this + 8) - iVar3 >> 2)) {
      piVar1 = *(int **)((int)this + 4);
      param_1 = (int *)(iVar3 - (int)param_1 >> 2);
      if (param_1 <= piVar6) {
        param_3 = (int *)((int)param_1 * 4);
        local_8 = (int *)((int)param_3 + (int)param_2);
        FUN_00bdc7b0(&local_4,local_8,piVar2,(int)piVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar6 - (int)param_1) * 4;
        FUN_00bdaa40((int *)&param_1,piVar5,piVar1,*(int *)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
        FUN_00c8eeb0((int)param_2,(int)local_8,(undefined4 *)((int)param_3 + (int)piVar5));
        return;
      }
      param_1 = (int *)((int)piVar6 * 4);
      FUN_00bdaa40((int *)&local_8,piVar1 + -(int)piVar6,piVar1,(int)piVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
      FUN_00ad8220((int)piVar5,(int)(piVar1 + -(int)piVar6),piVar1);
      FUN_00c8ee40(param_2,param_3,piVar5);
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 2;
    piVar5 = (int *)(iVar3 * 2);
    if (iVar3 == 0) {
      piVar5 = (int *)0x1;
    }
    local_8 = (int *)((int)piVar6 + iVar3);
    if (local_8 < piVar5) {
      local_8 = piVar5;
    }
    if (local_8 == (int *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90((int)local_8 * 4,"Simulator",0);
    }
    piVar5 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar4 = memcpy(_Dst,*(void **)this,sVar7);
    FUN_00bdc7b0((int *)&param_2,param_2,param_3,(int)((int)pvVar4 + ((int)sVar7 >> 2) * 4));
    sVar7 = *(int *)((int)this + 4) - (int)piVar5;
    pvVar4 = memcpy(param_2,piVar5,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 2) * 4);
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)((int)_Dst + (int)local_8 * 4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00bdf170 @ 0x00bdf170 (SporeApp(V2).c:1265747)
void FUN_00bdf170(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x80)) {
    sym_4cDescriptionRec(param_1,param_3);
  }
  return;
}

// FUN_00bdf1a0 @ 0x00bdf1a0 (SporeApp(V2).c:1265758)
void FUN_00bdf1a0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00bdd380(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x80);
  }
  return;
}

// FUN_00bdf1d0 @ 0x00bdf1d0 (SporeApp(V2).c:1265772)
undefined4 * FUN_00bdf1d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bdd780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bdf1f0 @ 0x00bdf1f0 (SporeApp(V2).c:1265784) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00bdf1f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa28);
  void *this_00;
  int iVar1;
  int *piVar2;
#define auStack_a24 GHIDRA_FARR(uint, [2], 0xa24)
#define uStack_a1c GHIDRA_FVAR(uint, 0xa1c)
#define auStack_a18 GHIDRA_FARR(undefined1, [2584], 0xa18)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  auStack_a24[0] = 0xee9b2232;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,auStack_a24,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c88a90((void *)((int)this + 0x120),param_1);
  FUN_00c005b0(this,param_1);
  auStack_a24[0] = auStack_a24[0] & 0xffffff00;
  this_00 = (void *)((int)this + 0x7b8);
  uStack_a1c = 1;
  FUN_007d0850(this_00,auStack_a24,(int *)&uStack_a1c);
  uStack_a1c = uStack_a1c & 0xffffff00;
  auStack_a24[0] = 2;
  FUN_007d0850(this_00,&uStack_a1c,(int *)auStack_a24);
  uStack_a1c = uStack_a1c & 0xffffff00;
  auStack_a24[0] = 3;
  FUN_007d0850(this_00,&uStack_a1c,(int *)auStack_a24);
  (**(code **)(*param_1 + 0x2c))((void *)(param_1), *(undefined4 *)((int)this + 0x590));
  FUN_00b638d0((void *)((int)this + 0x5f8),param_1);
  FUN_00b638d0((void *)((int)this + 0x6a0),param_1);
  FUN_00b638d0((void *)((int)this + 0x6c8),param_1);
  FUN_00b638d0((void *)((int)this + 0x6e8),param_1);
  FUN_00b638d0((void *)((int)this + 0x708),param_1);
  FUN_00b638d0((void *)((int)this + 0x728),param_1);
  iVar1 = *(int *)((int)this + 0x654);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x658) = 0;
    *(undefined4 *)((int)this + 0x65c) = 0;
    *(undefined4 *)((int)this + 0x660) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x658) = *(undefined4 *)(iVar1 + 0x504);
    *(undefined4 *)((int)this + 0x65c) = *(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)((int)this + 0x660) = *(undefined4 *)(iVar1 + 0x50c);
  }
  FUN_00692f90(auStack_a18,this,((int)GIMG(0x156ea28)),0x1a80d26);
  FUN_00692900(auStack_a18,param_1);
  return;
}
#undef auStack_a24
#undef uStack_a1c
#undef auStack_a18

// FUN_00bdf3e0 @ 0x00bdf3e0 (SporeApp(V2).c:1265836) [frame]
void FUN_00bdf3e0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = 0;
      puVar1[4] = 0;
      return;
    }
  }
  else {
    local_8 = 0;
    local_4 = 0;
    FUN_00bde910(param_1,puVar1,local_14);
  }
  return;
}
#undef local_14
#undef local_8
#undef local_4

// FUN_00bdf430 @ 0x00bdf430 (SporeApp(V2).c:1265863) [vcall_this]
int * FUN_00bdf430(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 + 3 < *(int **)((int)this + 4)) {
    FUN_00bda980(param_1 + 3,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0xc;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00bdf480 @ 0x00bdf480 (SporeApp(V2).c:1265887) [vcall_this]
void FUN_00bdf480(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 3;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-3];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      puVar2 = (undefined4 *)piVar1[-2];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[2] = piVar1[-1];
    }
    FUN_00bdaae0((int)param_1,(int)(*(int **)((int)this + 4) + -3),*(int **)((int)this + 4));
    FUN_00bda760(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00bdf553;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0xc,"Simulator",0);
LAB_00bdf553: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_00bda8d0(piVar1,param_1,local_8);
  FUN_00bda930(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    puVar2 = (undefined4 *)param_2[1];
    piVar4[1] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar4[2] = param_2[2];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = FUN_00bda8d0(param_1,piVar1,piVar4 + 3);
  FUN_00bda930(param_1,piVar1,(int)(piVar4 + 3));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(int **)((int)this + 4) = piVar5;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// FUN_00bdf600 @ 0x00bdf600 (SporeApp(V2).c:1265965)
void FUN_00bdf600(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = FUN_00b95280(uVar6,param_1,param_2);
    FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = FUN_006782c0(param_1,param_2,piVar4);
    FUN_00b007f0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_006782c0(param_1,param_1 + uVar5,piVar4);
  FUN_00829110((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_00bdf6d0 @ 0x00bdf6d0 (SporeApp(V2).c:1266006) [code_label, regvars]
uint FUN_00bdf6d0(void *this, int param_1)
{
  extern uint LAB_00bdf72d();
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)((int)this + 0x1e0);
  uVar1 = in_EAX & 0xffffff00;
  bVar3 = false;
  if (piVar2 != *(int **)((int)this + 0x1e4)) {
    do {
      if (bVar3) goto LAB_00bdf72d;
      bVar3 = *piVar2 == param_1;
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x1e4));
    if (bVar3) goto LAB_00bdf72d;
  }
  piVar2 = *(int **)((int)this + 0x1e4);
  if (piVar2 < *(int **)((int)this + 0x1e8)) {
    *(int **)((int)this + 0x1e4) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
    }
  }
  else {
    piVar2 = (int *)eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1e0),piVar2,&param_1);
  }
  uVar1 = CONCAT31((int3)((uint)piVar2 >> 8),1);
LAB_00bdf72d: ;
  if (*(int *)((int)this + 0x1d8) < 1) {
    *(undefined4 *)((int)this + 0x1d8) = 1;
  }
  return uVar1;
}

// FUN_00bdf750 @ 0x00bdf750 (SporeApp(V2).c:1266045) [frame]
void FUN_00bdf750(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00ac4280(param_1,*(uint *)((int)this + 0x5b4));
  erase_0a5f80(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  for (piVar2 = *(int **)((int)this + 0x5a8); piVar2 != (int *)((int)this + 0x5a4);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    piVar1 = (int *)param_1[1];
    local_8 = piVar2[4];
    local_4 = piVar2[5];
    if (piVar1 < (int *)param_1[2]) {
      param_1[1] = piVar1 + 2;
      if (piVar1 != (int *)0x0) {
        *piVar1 = local_8;
        piVar1[1] = local_4;
      }
    }
    else {
      FUN_00b534c0(param_1,piVar1,&local_8);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00bdf7e0 @ 0x00bdf7e0 (SporeApp(V2).c:1266076) [frame]
void FUN_00bdf7e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00ac4280(param_1,*(uint *)((int)this + 0x5d0));
  erase_0a5f80(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  for (piVar2 = *(int **)((int)this + 0x5c4); piVar2 != (int *)((int)this + 0x5c0);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    local_4 = piVar2[5];
    local_8 = piVar2[4];
    if (local_4 != 0) {
      piVar1 = (int *)param_1[1];
      if (piVar1 < (int *)param_1[2]) {
        param_1[1] = piVar1 + 2;
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_8;
          piVar1[1] = local_4;
        }
      }
      else {
        FUN_00b534c0(param_1,piVar1,&local_8);
      }
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00bdf880 @ 0x00bdf880 (SporeApp(V2).c:1266109) [frame]
void FUN_00bdf880(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00ac4280(param_1,*(uint *)((int)this + 0x5ec));
  erase_0a5f80(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  for (piVar2 = *(int **)((int)this + 0x5e0); piVar2 != (int *)((int)this + 0x5dc);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    local_4 = piVar2[5];
    local_8 = piVar2[4];
    if (local_4 != 0) {
      piVar1 = (int *)param_1[1];
      if (piVar1 < (int *)param_1[2]) {
        param_1[1] = piVar1 + 2;
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_8;
          piVar1[1] = local_4;
        }
      }
      else {
        FUN_00b534c0(param_1,piVar1,&local_8);
      }
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00bdf920 @ 0x00bdf920 (SporeApp(V2).c:1266142) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bdf920_ghidra(void *this, int *param_1)
{
  void *this_00;
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)((int)this + 0x55c);
  piVar5 = *(int **)((int)this + 0x560);
  this_00 = (void *)((int)this + 0x55c);
  if (piVar4 != piVar5) {
    while ((int *)*piVar4 != param_1) {
      piVar4 = piVar4 + 3;
      if (piVar4 == piVar5) {
        return;
      }
    }
    if ((piVar4 != piVar5) && (piVar5 = (int *)*piVar4, piVar5 == param_1)) {
      if (piVar5 != (int *)0x0) {
        *piVar4 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      iVar2 = FUN_00b3d350();
      if (iVar2 != 0) {
        pvVar3 = (void *)FUN_00b3d350();
        FUN_00b86790(pvVar3,(uint)this,(uint)param_1);
        iVar2 = FUN_00b3d350();
        FUN_00b7e360(iVar2);
      }
      if (((int *)piVar4[1] != (int *)0x0) &&
         (cVar1 = (**(code **)(*(int *)piVar4[1] + 0x2c))(), cVar1 == '\0')) {
        piVar5 = (int *)piVar4[1];
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar5);
      }
      piVar5 = (int *)piVar4[1];
      if (piVar5 != (int *)0x0) {
        piVar4[1] = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      FUN_00bdf430(this_00,piVar4);
    }
  }
  return;
}

// FUN_00bdf9e0 @ 0x00bdf9e0 (SporeApp(V2).c:1266193) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00bdf9e0_ghidra(void *this, int param_1)
{
  int *this_00;
  int *piVar1;
  char cVar2;
  int iVar3;
  void *this_01;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)((int)this + 0x55c);
  piVar5 = (int *)0x0;
  if (piVar6 != *(int **)((int)this + 0x560)) {
    piVar5 = (int *)0x0;
    do {
      this_00 = (int *)*piVar6;
      if ((this_00 == (int *)0x0) || (iVar3 = (**(code **)(*this_00 + 0x4c))((void *)(this_00)), iVar3 != param_1)) {
        piVar6 = piVar6 + 3;
      }
      else {
        piVar5 = (int *)*piVar6;
        if (piVar5 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        iVar3 = FUN_00b3d350();
        if (iVar3 != 0) {
          pvVar4 = this;
          piVar5 = this_00;
          this_01 = (void *)FUN_00b3d350();
          FUN_00b86790(this_01,(uint)pvVar4,(uint)piVar5);
          iVar3 = FUN_00b3d350();
          FUN_00b7e360(iVar3);
        }
        if (((int *)piVar6[1] != (int *)0x0) &&
           (cVar2 = (**(code **)(*(int *)piVar6[1] + 0x2c))(), cVar2 == '\0')) {
          piVar5 = (int *)piVar6[1];
          pvVar4 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar4,piVar5);
        }
        piVar5 = (int *)piVar6[1];
        if (piVar5 != (int *)0x0) {
          piVar6[1] = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        if (piVar6 + 3 < *(int **)((int)this + 0x560)) {
          FUN_00bda980(piVar6 + 3,*(int **)((int)this + 0x560),piVar6);
        }
        *(int *)((int)this + 0x560) = *(int *)((int)this + 0x560) + -0xc;
        piVar1 = *(int **)((int)this + 0x560);
        piVar5 = (int *)piVar1[1];
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        piVar1 = (int *)*piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        FUN_00bdf920(this_00,this);
        piVar5 = this_00;
      }
    } while (piVar6 != *(int **)((int)this + 0x560));
  }
  return piVar5;
}

// FUN_00bdfb00 @ 0x00bdfb00 (SporeApp(V2).c:1266263) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00bdfb00_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000000;
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_4c GHIDRA_FVAR(float *, 0x4c)
#define local_38 GHIDRA_FARR(float, [14], 0x38)
  
  local_50 = local_38;
  local_4c = local_38;
  uVar1 = FUN_00afad30((void *)((int)this + 0x3ec),param_1);
  if (uVar1 != 0xffffffff) {
    uVar5 = 0;
    do {
      pfVar4 = local_4c;
      if ((((uVar5 != uVar1) &&
           (*(char *)(*(int *)((int)this + 0x324) + uVar1 * 0xe + 0x274 + uVar5) != '\0')) &&
          (iVar2 = FUN_00af9ff0((void *)((int)this + 0x3ec),uVar5), pfVar4 = local_4c, iVar2 != 0))
         && ((piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar2), pfVar4 = local_4c, piVar3 != (int *)0x0 &&
             (fStack_7c = (float)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba), pfVar4 = local_4c,
             fStack_7c != 0.0)))) {
        if (local_4c < &stack0x00000000) {
          pfVar4 = local_4c + 1;
          if (local_4c != (float *)0x0) {
            *local_4c = fStack_7c;
          }
        }
        else {
          FUN_00cd0550(&local_50,local_4c,&fStack_7c);
          pfVar4 = local_4c;
        }
      }
      local_4c = pfVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xe);
    if (local_50 != local_4c) {
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      fStack_78 = *pfVar4;
      fStack_74 = pfVar4[1];
      fStack_70 = pfVar4[2];
      iVar2 = FUN_00a68fb0(&DAT_01601760,(int)local_4c - (int)local_50 >> 2);
      pfVar4 = (float *)(**(code **)(*(int *)((int)local_50[iVar2] + 0x34) + 0x2c))((void *)((int)local_50[iVar2] + 0x34));
      fStack_64 = pfVar4[2] - fStack_70;
      fStack_68 = pfVar4[1] - fStack_74;
      fStack_6c = *pfVar4 - fStack_78;
      pfVar4 = &fStack_5c;
      pfVar7 = &fStack_78;
      pfVar6 = &fStack_6c;
      fStack_7c = 1.0 / SQRT(fStack_6c * fStack_6c + fStack_68 * fStack_68 + fStack_64 * fStack_64 +
                             1e-08);
      fStack_5c = fStack_7c * fStack_6c;
      fStack_58 = fStack_68 * fStack_7c;
      fStack_54 = fStack_64 * fStack_7c;
      this_00 = (void *)FUN_00b3d350();
      pfVar4 = FUN_00b7f250(this_00,pfVar6,pfVar7,pfVar4);
      *param_2 = *pfVar4;
      param_2[1] = pfVar4[1];
      param_2[2] = pfVar4[2];
      param_2[3] = pfVar4[3];
      if ((local_50 != (float *)0x0) && (local_50 != local_38)) {
        local_50 = (float *)FUN_00f47380((int)local_50);
      }
      return CONCAT31((int3)((uint)local_50 >> 8),1);
    }
  }
  if ((local_50 != (float *)0x0) && (local_50 != local_38)) {
    local_50 = (float *)FUN_00f47380((int)local_50);
  }
  return (uint)local_50 & 0xffffff00;
}
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef local_4c
#undef local_38

// FUN_00bdfd30 @ 0x00bdfd30 (SporeApp(V2).c:1266353) [frame, vcall_this]
void FUN_00bdfd30(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  undefined4 *puVar1;
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c01310(param_1);
  if (*(int **)(param_1 + 800) != (int *)0x0) {
    local_4 = 0;
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 800) + 0x8c))((void *)(*(int *)(param_1 + 800)));
    uStack_14 = *puVar1;
    uStack_10 = puVar1[1];
    uStack_c = puVar1[2];
    this = (void *)(param_1 + 0x70);
    puVar1 = *(undefined4 **)(param_1 + 0x74);
    uStack_8 = 0x41000000;
    if (puVar1 < *(undefined4 **)(param_1 + 0x78)) {
      *(undefined4 **)(param_1 + 0x74) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_14;
        puVar1[1] = uStack_10;
        puVar1[2] = uStack_c;
        puVar1[3] = 0x41000000;
        puVar1[4] = 0;
      }
    }
    else {
      FUN_00bde910(this,puVar1,&uStack_14);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x74);
    if (puVar1 < *(undefined4 **)(param_1 + 0x78)) {
      *(undefined4 **)(param_1 + 0x74) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_14;
        puVar1[1] = uStack_10;
        puVar1[2] = uStack_c;
        puVar1[3] = uStack_8;
        puVar1[4] = local_4;
      }
    }
    else {
      FUN_00bde910(this,puVar1,&uStack_14);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x74);
    if (puVar1 < *(undefined4 **)(param_1 + 0x78)) {
      *(undefined4 **)(param_1 + 0x74) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_14;
        puVar1[1] = uStack_10;
        puVar1[2] = uStack_c;
        puVar1[3] = uStack_8;
        puVar1[4] = local_4;
      }
    }
    else {
      FUN_00bde910(this,puVar1,&uStack_14);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x74);
    if (puVar1 < *(undefined4 **)(param_1 + 0x78)) {
      *(undefined4 **)(param_1 + 0x74) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_14;
        puVar1[1] = uStack_10;
        puVar1[2] = uStack_c;
        puVar1[3] = uStack_8;
        puVar1[4] = local_4;
      }
    }
    else {
      FUN_00bde910(this,puVar1,&uStack_14);
    }
    uStack_10 = *(undefined4 *)(param_1 + 0x520);
    uStack_14 = *(undefined4 *)(param_1 + 0x51c);
    uStack_c = *(undefined4 *)(param_1 + 0x524);
    puVar1 = *(undefined4 **)(param_1 + 0x74);
    uStack_8 = 0x41000000;
    if (puVar1 < *(undefined4 **)(param_1 + 0x78)) {
      *(undefined4 **)(param_1 + 0x74) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_14;
        puVar1[1] = uStack_10;
        puVar1[2] = uStack_c;
        puVar1[3] = 0x41000000;
        puVar1[4] = local_4;
        return;
      }
    }
    else {
      FUN_00bde910(this,puVar1,&uStack_14);
    }
  }
  return;
}
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef local_4

// FUN_00bdff50 @ 0x00bdff50 (SporeApp(V2).c:1266454) [ci_lift, frame]
void FUN_00bdff50_ghidra(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  void *this_00;
  uint uVar2;
  int iVar3;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = (void *)FUN_00b3d480();
  uVar2 = FUN_00ac8d60(this_00,(uint)this);
  if ((char)uVar2 != '\0') {
    puVar1 = *(undefined4 **)((int)this + 0x2a8);
    if (puVar1 < *(undefined4 **)((int)this + 0x2ac)) {
      *(undefined4 **)((int)this + 0x2a8) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[3] = 0;
        puVar1[4] = 0;
      }
    }
    else {
      local_8 = 0;
      local_4 = 0;
      FUN_00bde910((void *)((int)this + 0x2a4),puVar1,local_14);
    }
    iVar3 = *(int *)((int)this + 0x2a8);
    *(undefined4 *)(iVar3 + -0x14) = *param_1;
    *(undefined4 *)(iVar3 + -0x10) = param_1[1];
    *(undefined4 *)(iVar3 + -0xc) = param_1[2];
    *(undefined4 *)(*(int *)((int)this + 0x2a8) + -8) = param_2;
    *(int *)(*(int *)((int)this + 0x2a8) + -4) = param_3;
    return;
  }
  iVar3 = FUN_01021090();
  if (param_3 == iVar3) {
    SP_cCity_CreateSpaceAnger((int)this);
  }
  return;
}
#undef local_14
#undef local_8
#undef local_4

// FUN_00be0020 @ 0x00be0020 (SporeApp(V2).c:1266498) [code_label, frame, vcall_this]
void FUN_00be0020(int param_1)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_00be024e();
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int **ppiVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int *, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define auStack_50 GHIDRA_FARR(undefined4, [20], 0x50)
  
  local_b8 = param_1;
  FUN_00bdeb10((void *)(param_1 + 0x684),*(undefined4 **)(param_1 + 0x684),
               *(undefined4 **)(param_1 + 0x688));
  local_100 = (int *)((*(int *)(param_1 + 0x440) - *(int *)(param_1 + 0x43c)) / 0x18);
  ppiVar4 = (int **)&DAT_01459c58;
  if (local_100 < &DAT_0000000f) {
    ppiVar4 = &local_100;
  }
  piVar10 = *ppiVar4;
  if ((piVar10 != (int *)0x0) && (local_e4 = 0, 0 < (int)piVar10 + -1)) {
    local_f0 = 0;
    local_104 = 0;
    local_d0 = piVar10;
    do {
      iVar8 = local_e4;
      piVar5 = (int *)EA_XML_XmlReader_GetResultCode(*(int *)(param_1 + 0x43c) + local_104);
      if ((((piVar5 != (int *)0x0) &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba), local_100 = piVar5,
           piVar5 != (int *)0x0)) && (iVar6 = FUN_008e7f80((int)(piVar5 + 0x48)), iVar6 != 2)) &&
         (iStack_e8 = iVar8 + 1, iStack_e8 < (int)piVar10)) {
        iStack_ec = local_104 + 0x18;
        do {
          if (((*(char *)(*(int *)(param_1 + 0x324) + local_f0 + 0x274 + iStack_e8) != '\0') &&
              (pcVar12 = (char *)(iStack_ec + *(int *)(param_1 + 0x43c)), *pcVar12 != '\0')) &&
             ((piVar7 = (int *)EA_XML_XmlReader_GetResultCode((int)pcVar12), piVar7 != (int *)0x0 &&
              ((piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xe9cb8ba), piVar7 != (int *)0x0 &&
               (iVar8 = FUN_008e7f80((int)(piVar7 + 0x48)), iVar8 != 2)))))) {
            uStack_c0 = 0;
            uStack_cc = 0;
            uStack_c4 = 0;
            uStack_bc = 0;
            uStack_b4 = 0;
            uStack_c8 = 0;
            iVar8 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
            iVar6 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
            if ((iVar8 == 0x18ea1eb) || (iVar8 == 0x18eb106)) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            if ((iVar6 == 0x18ea1eb) || (iVar6 == 0x18eb106)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (iVar8 == 0x18ea2cc) {
              if (bVar2) {
                uStack_c0 = 0x3f800000;
                goto LAB_00be0224;
              }
              if (iVar6 != 0x1a56aba) goto LAB_00be0224;
              uStack_c4 = 0x3f800000;
LAB_00be024e: ;
              if (bVar3) {
                uStack_b4 = 0x3f800000;
              }
            }
            else {
              if ((iVar8 == 0x1a56aba) && (bVar2)) {
                uStack_cc = 0x3f800000;
              }
LAB_00be0224: ;
              if (iVar6 == 0x18ea2cc) {
                if (bVar3) {
                  uStack_bc = 0x3f800000;
                }
                else if (iVar8 == 0x1a56aba) {
                  uStack_c8 = 0x3f800000;
                }
              }
              else if (iVar6 == 0x1a56aba) goto LAB_00be024e;
            }
            puVar1 = *(undefined4 **)(param_1 + 0x688);
            if (puVar1 < *(undefined4 **)(param_1 + 0x68c)) {
              *(undefined4 **)(param_1 + 0x688) = puVar1 + 0x14;
            }
            else {
              FUN_00bdeb80((void *)(param_1 + 0x684),puVar1,auStack_50);
            }
            iVar8 = *(int *)(param_1 + 0x688);
            *(undefined4 *)(iVar8 + -0x48) = uStack_c0;
            *(undefined4 *)(iVar8 + -0x44) = uStack_cc;
            *(undefined4 *)(iVar8 + -0x40) = uStack_c4;
            *(undefined4 *)(iVar8 + -0x3c) = uStack_bc;
            *(int *)(iVar8 + -0x4c) = iStack_e8;
            *(undefined4 *)(iVar8 + -0x38) = uStack_b4;
            *(int *)(iVar8 + -0x50) = local_e4;
            *(undefined4 *)(iVar8 + -0x34) = uStack_c8;
            pfVar9 = (float *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
            fStack_fc = *pfVar9;
            fStack_f8 = pfVar9[1];
            fStack_f4 = pfVar9[2];
            pfVar9 = (float *)(**(code **)(piVar7[0xd] + 0x2c))((void *)(piVar7 + 0xd));
            fStack_dc = *pfVar9;
            fStack_d8 = pfVar9[1];
            fStack_b0 = fStack_dc - fStack_fc;
            fStack_d4 = pfVar9[2];
            fStack_ac = fStack_d8 - fStack_f8;
            fStack_a8 = fStack_d4 - fStack_f4;
            fStack_6c = 1.0 / SQRT(fStack_ac * fStack_ac +
                                   fStack_a8 * fStack_a8 + fStack_b0 * fStack_b0 + 1e-08);
            fStack_74 = fStack_6c * fStack_b0;
            fStack_70 = fStack_ac * fStack_6c;
            fStack_6c = fStack_a8 * fStack_6c;
            *(float *)(iVar8 + -0x18) = fStack_74;
            *(float *)(iVar8 + -0x14) = fStack_70;
            *(float *)(iVar8 + -0x10) = fStack_6c;
            *(float *)(iVar8 + -0x30) = fStack_fc + *(float *)(iVar8 + -0x18);
            *(float *)(iVar8 + -0x2c) = *(float *)(iVar8 + -0x14) + fStack_f8;
            *(float *)(iVar8 + -0x28) = *(float *)(iVar8 + -0x10) + fStack_f4;
            fStack_8c = fStack_fc - fStack_dc;
            fStack_84 = fStack_f4 - fStack_d4;
            fStack_88 = fStack_f8 - fStack_d8;
            fStack_e0 = 1.0 / SQRT(fStack_88 * fStack_88 +
                                   fStack_84 * fStack_84 + fStack_8c * fStack_8c + 1e-08);
            fStack_5c = fStack_e0 * fStack_8c;
            fStack_58 = fStack_88 * fStack_e0;
            fStack_54 = fStack_84 * fStack_e0;
            *(float *)(iVar8 + -0xc) = fStack_5c;
            *(float *)(iVar8 + -8) = fStack_58;
            *(float *)(iVar8 + -4) = fStack_54;
            *(float *)(iVar8 + -0x24) = fStack_dc + *(float *)(iVar8 + -0xc);
            *(float *)(iVar8 + -0x20) = *(float *)(iVar8 + -8) + fStack_d8;
            *(float *)(iVar8 + -0x1c) = *(float *)(iVar8 + -4) + fStack_d4;
            piVar10 = (int *)FUN_00bcc6c0((int)piVar5);
            piVar5 = (int *)FUN_00bcc6d0((int)piVar5);
            if (*piVar10 != piVar10[1]) {
              iVar6 = FUN_00ac08f0(piVar10,&fStack_dc);
              iVar6 = iVar6 * 0xc;
              uStack_a4 = *(undefined4 *)(*piVar10 + iVar6);
              iVar13 = *piVar10 + iVar6;
              uStack_a0 = *(undefined4 *)(iVar13 + 4);
              uStack_9c = *(undefined4 *)(iVar13 + 8);
              uStack_98 = *(undefined4 *)(*piVar5 + iVar6);
              iVar6 = *piVar5 + iVar6;
              uStack_94 = *(undefined4 *)(iVar6 + 4);
              uStack_90 = *(undefined4 *)(iVar6 + 8);
              *(undefined4 *)(iVar8 + -0x30) = uStack_a4;
              *(undefined4 *)(iVar8 + -0x2c) = uStack_a0;
              *(undefined4 *)(iVar8 + -0x28) = uStack_9c;
              *(undefined4 *)(iVar8 + -0x18) = uStack_98;
              *(undefined4 *)(iVar8 + -0x14) = uStack_94;
              *(undefined4 *)(iVar8 + -0x10) = uStack_90;
            }
            piVar11 = (int *)FUN_00bcc6c0((int)piVar7);
            piVar7 = (int *)FUN_00bcc6d0((int)piVar7);
            piVar5 = local_100;
            piVar10 = local_d0;
            param_1 = local_b8;
            if (*piVar11 != piVar11[1]) {
              iVar6 = FUN_00ac08f0(piVar11,&fStack_fc);
              iVar6 = iVar6 * 0xc;
              uStack_80 = *(undefined4 *)(*piVar11 + iVar6);
              iVar13 = *piVar11 + iVar6;
              uStack_7c = *(undefined4 *)(iVar13 + 4);
              uStack_78 = *(undefined4 *)(iVar13 + 8);
              uStack_68 = *(undefined4 *)(*piVar7 + iVar6);
              iVar6 = *piVar7 + iVar6;
              uStack_64 = *(undefined4 *)(iVar6 + 4);
              uStack_60 = *(undefined4 *)(iVar6 + 8);
              *(undefined4 *)(iVar8 + -0x24) = uStack_80;
              *(undefined4 *)(iVar8 + -0x20) = uStack_7c;
              *(undefined4 *)(iVar8 + -0x1c) = uStack_78;
              *(undefined4 *)(iVar8 + -0xc) = uStack_68;
              *(undefined4 *)(iVar8 + -8) = uStack_64;
              *(undefined4 *)(iVar8 + -4) = uStack_60;
              piVar5 = local_100;
              piVar10 = local_d0;
              param_1 = local_b8;
            }
          }
          iStack_ec = iStack_ec + 0x18;
          iStack_e8 = iStack_e8 + 1;
          iVar8 = local_e4;
        } while (iStack_e8 < (int)piVar10);
      }
      local_104 = local_104 + 0x18;
      local_f0 = local_f0 + 0xe;
      local_e4 = iVar8 + 1;
    } while (local_e4 < (int)piVar10 + -1);
  }
  return;
}
#undef local_104
#undef local_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef local_f0
#undef iStack_ec
#undef iStack_e8
#undef local_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef local_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef local_b8
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef auStack_50

// FUN_00be06c0 @ 0x00be06c0 (SporeApp(V2).c:1266749)
void FUN_00be06c0(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  iVar1 = FUN_00b3d380();
  lVar3 = FUN_00b316c0(iVar1);
  puVar2 = *(undefined4 **)((int)this + 0x7fc);
  if (puVar2 < *(undefined4 **)((int)this + 0x800)) {
    *(undefined4 **)((int)this + 0x7fc) = puVar2 + 8;
    if (puVar2 != (undefined4 *)0x0) {
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_1;
        param_1 = param_1 + 1;
        puVar2 = puVar2 + 1;
      }
    }
  }
  else {
    FUN_00c06c30((void *)((int)this + 0x7f8),puVar2,param_1);
  }
  *(longlong *)(*(int *)((int)this + 0x7fc) + -0x18) = lVar3 + CONCAT44(param_3,param_2);
  return;
}

// FUN_00be0730 @ 0x00be0730 (SporeApp(V2).c:1266778) [frame, vcall_this]
void FUN_00be0730(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
    }
  }
  else {
    local_c = (int *)0x0;
    local_8 = (int *)0x0;
    FUN_00bdf480(param_1,piVar1,(int *)&local_c);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    if (local_c != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00be078e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_c + 4))((void *)(local_c));
      return;
    }
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00be0790 @ 0x00be0790 (SporeApp(V2).c:1266812) [frame]
int * FUN_00be0790(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && (piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_00de6a60(this,&param_1,piVar4,local_8);
  return param_1 + 5;
}
#undef local_8

// FUN_00be0c80 @ 0x00be0c80 (SporeApp(V2).c:1266848) [vcall_this]
uint FUN_00be0c80(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == *param_2) {
        if (piVar2 + 1 < piVar1) {
          FUN_00ae6880(piVar2 + 1,piVar1,piVar2);
        }
        param_1[1] = param_1[1] + -4;
        piVar2 = (int *)param_1[1];
        if ((int *)*piVar2 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 100))((void *)(*piVar2));
        }
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_00be0cd0 @ 0x00be0cd0 (SporeApp(V2).c:1266877)
void FUN_00be0cd0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 7) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 << 7,"Simulator",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    FUN_00bdd5c0(puVar2,puVar1,pvVar4);
    FUN_00bd8480((int)puVar2,(int)puVar1,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)((*(int *)((int)this + 4) - iVar3 >> 7) * 0x80 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x80 + (int)pvVar4);
  }
  return;
}

// FUN_00be0d70 @ 0x00be0d70 (SporeApp(V2).c:1266911)
undefined4 * FUN_00be0d70(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  FUN_004aa350((undefined4 *)((int)this + 0xc),(int)(param_1[4] - param_1[3]) >> 2);
  _Size = param_1[4] - (int)param_1[3];
  pvVar1 = memcpy(*(void **)((int)this + 0xc),(void *)param_1[3],_Size);
  *(void **)((int)this + 0x10) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_00be0dd0 @ 0x00be0dd0 (SporeApp(V2).c:1266929) [ci_lift, unknown_ret]
undefined4 FUN_00be0dd0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  size_t _Size;
  int *piVar4;
  
  if (param_1 != param_2) {
    piVar4 = param_3 + 4;
    piVar2 = param_1 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        piVar4[-3] = piVar2[-3];
        piVar4[-2] = piVar2[-2];
        iVar3 = *piVar2 - piVar2[-1] >> 2;
        if (iVar3 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)DoAllocateBuckets_e68c90(iVar3 * 4,"Simulator",0);
        }
        piVar4[-1] = (int)pvVar1;
        *piVar4 = (int)pvVar1;
        piVar4[1] = (int)((int)pvVar1 + iVar3 * 4);
        _Size = *piVar2 - piVar2[-1];
        pvVar1 = memcpy(pvVar1,(void *)piVar2[-1],_Size);
        *piVar4 = (int)((int)pvVar1 + ((int)_Size >> 2) * 4);
      }
      param_1 = param_1 + 8;
      param_3 = param_3 + 8;
      piVar2 = piVar2 + 8;
      piVar4 = piVar4 + 8;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00be0e80 @ 0x00be0e80 (SporeApp(V2).c:1266971)
undefined4 * FUN_00be0e80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    FUN_0050d4e0(param_3 + 3,param_1 + 3);
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00be0ed0 @ 0x00be0ed0 (SporeApp(V2).c:1266990)
undefined4 * FUN_00be0ed0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x20;
    puVar2 = param_3 + -8;
    *puVar2 = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_0050d4e0(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00be0f20 @ 0x00be0f20 (SporeApp(V2).c:1267014) [vcall_this]
void FUN_00be0f20(int param_1)
{
  void *_Dst;
  void *pvVar1;
  int *piVar2;
  
  pvVar1 = *(void **)(param_1 + 0x1e4);
  _Dst = *(void **)(param_1 + 0x1e0);
  memcpy(_Dst,pvVar1,0);
  *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  FUN_00e25bd0((undefined4 *)(param_1 + 500),*(int **)(param_1 + 500),*(int **)(param_1 + 0x1f8));
  FUN_00c3f2d0(*(void **)(param_1 + 0x208),(int *)0x0);
  piVar2 = *(int **)(param_1 + 0x208);
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar1,piVar2);
  piVar2 = *(int **)(param_1 + 0x208);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x208) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x100));
  FUN_00bfc720(param_1 + 0x38);
  return;
}

// FUN_00be0fc0 @ 0x00be0fc0 (SporeApp(V2).c:1267042) [code_label, vcall_this]
undefined1 FUN_00be0fc0(void *this, int *param_1)
{
  extern uint LAB_00be1067();
  extern uint LAB_0137e8e0();
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 local_1;
  
  bVar5 = false;
  uVar1 = 0;
  local_1 = 0;
  if ((param_1 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0), local_1 = uVar1,
     piVar2 != (int *)0x0)) {
    piVar3 = *(int **)((int)this + 500);
    if (piVar3 != *(int **)((int)this + 0x1f8)) {
      do {
        if (bVar5) goto LAB_00be1067;
        bVar5 = (int *)*piVar3 == piVar2;
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)((int)this + 0x1f8));
      if (bVar5) goto LAB_00be1067;
    }
    param_1 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
    piVar3 = *(int **)((int)this + 0x1f8);
    if (piVar3 < *(int **)((int)this + 0x1fc)) {
      *(int **)((int)this + 0x1f8) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 500),piVar3,(int *)&param_1);
      piVar2 = param_1;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    local_1 = 1;
  }
LAB_00be1067: ;
  if (*(int *)((int)this + 0x1d8) != 0) {
    if (*(int *)((int)this + 500) == *(int *)((int)this + 0x1f8)) {
      *(undefined4 *)((int)this + 0x1d8) = 1;
      *(undefined4 *)((int)this + 0x1dc) = 0xffffffff;
      return local_1;
    }
    *(undefined4 *)((int)this + 0x1d8) = 2;
    uVar4 = (**(code **)(*(int *)(**(int **)((int)this + 500) + 0x508) + 0x10))((void *)(**(int **)((int)this + 500) + 0x508));
    *(undefined4 *)((int)this + 0x1dc) = uVar4;
  }
  return local_1;
}

// FUN_00be10d0 @ 0x00be10d0 (SporeApp(V2).c:1267102)
void FUN_00be10d0(int param_1)
{
  void *_Src;
  void *_Dst;
  
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0xffffffff;
  _Src = *(void **)(param_1 + 0x1e4);
  _Dst = *(void **)(param_1 + 0x1e0);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00e25bd0((undefined4 *)(param_1 + 500),*(int **)(param_1 + 500),*(int **)(param_1 + 0x1f8));
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  return;
}

// FUN_00be1150 @ 0x00be1150 (SporeApp(V2).c:1267123) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00be1150_ghidra(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  void *pvVar5;
  char cVar6;
  
  piVar2 = param_1;
  piVar3 = *(int **)((int)this + 0x590);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x590) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (piVar2 != (int *)0x0) {
    if (*(int *)((int)this + 0x5b4) == 0) {
      param_1 = (int *)(**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
      iVar1 = *(int *)((int)this + 0x64c);
      piVar3 = FUN_00643a40((void *)((int)this + 0x5a0),(uint *)&param_1);
      cVar6 = '\x01';
      *piVar3 = iVar1;
      pvVar5 = this;
      this_00 = (void *)FUN_00b3d480();
      FUN_00ac8cd0(this_00,(int)pvVar5,cVar6);
    }
    iVar1 = *(int *)this;
    uVar4 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
    (**(code **)(iVar1 + 0x48))(uVar4);
  }
  return;
}

// FUN_00be11f0 @ 0x00be11f0 (SporeApp(V2).c:1267167) [frame, vcall_this]
#undef _DAT_0169cb60
#define _DAT_0169cb60 (*(undefined4 *)GIMG(0x169cb60))
void FUN_00be11f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  char cVar8;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar6 = FUN_00bc3190(param_1 + 0x5f8);
  uVar5 = (uint)(uVar6 >> 0x20);
  uStack_4 = uVar5 & 0x80000000;
  local_8 = 0;
  if ((float10)_DAT_0169cb60 <
      -(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
      (float10)(uVar6 & 0x7fffffffffffffff)) {
    FUN_00bc3130(param_1 + 0x5f8);
    uStack_c = (**(code **)(**(int **)(param_1 + 0x590) + 0x4c))((void *)(*(int *)(param_1 + 0x590)));
    for (piVar4 = *(int **)(param_1 + 0x5a8); piVar4 != (int *)(param_1 + 0x5a4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      uVar5 = piVar4[4];
      local_8 = uVar5;
      if ((uVar5 != uStack_c) && (piVar1 = piVar4 + 5, 0 < piVar4[5])) {
        pvVar2 = (void *)FUN_00b3d300();
        piVar3 = FUN_00b25f40(pvVar2,uVar5);
        if (piVar3 == (int *)0x0) {
          piVar3 = FUN_00643a40((void *)(param_1 + 0x5a0),&uStack_c);
          *piVar3 = *piVar3 + *piVar1;
          *piVar1 = 0;
        }
        else {
          FUN_00ceed50(param_1,&iStack_10);
          if (0 < iStack_10) {
            piVar3 = piVar1;
            if (iStack_10 <= *piVar1) {
              piVar3 = &iStack_10;
            }
            iStack_10 = *piVar3;
            piVar3 = FUN_00643a40((void *)(param_1 + 0x5a0),&uStack_c);
            *piVar3 = *piVar3 + iStack_10;
            piVar3 = FUN_00643a40((void *)(param_1 + 0x5d8),&local_8);
            *piVar3 = *piVar3 + iStack_10;
            *piVar1 = *piVar1 - iStack_10;
            cVar8 = '\0';
            iVar7 = param_1;
            pvVar2 = (void *)FUN_00b3d480();
            FUN_00ac8cd0(pvVar2,iVar7,cVar8);
          }
        }
      }
    }
  }
  return;
}
#undef iStack_10
#undef uStack_c
#undef local_8
#undef uStack_4
#undef _DAT_0169cb60

// FUN_00be1340 @ 0x00be1340
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary == (have 'float' and 'undefined4 *' {aka 'unsigned int *'}) @@ if ((((fStack_30 == DAT_0168bd70) && (fStack_2c == DAT_0168bd74)) && */
void FUN_00be1340_ghidra(void *this, int *param_1, int param_2)
{
  ghidra_unimplemented("FUN_00be1340_ghidra");
}
#if 0
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar9;
  float *pfVar10;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  int *piStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [3];
  float afStack_c [3];
  
  (**(code **)(**(int **)((int)this + 0x590) + 0x4c))();
  piVar11 = param_1;
  piVar4 = (int *)(**(code **)(*(int *)param_1[0x164] + 0x4c))();
  param_1 = piVar4;
  piVar5 = (int *)FUN_00e39fb0((void *)((int)this + 0x570),(int *)&piStack_40,(int *)&param_1);
  if (*piVar5 == (int)this + 0x574) {
    param_1 = piVar4;
    piVar4 = FUN_00be0790((void *)((int)this + 0x570),(int *)&param_1);
    *piVar4 = 0;
  }
  iVar6 = FUN_00b3d350();
  if ((iVar6 != 0) && (param_2 == 0)) {
    pfVar7 = (float *)(**(code **)(*(int *)this + 0x58))(&fStack_24);
    pvVar8 = (void *)FUN_00b3d350();
    uVar2 = FUN_00b88590(pvVar8,pfVar7);
    pfVar7 = (float *)(**(code **)(*piVar11 + 0x58))(&fStack_34);
    pvVar8 = (void *)FUN_00b3d350();
    uVar3 = FUN_00b88590(pvVar8,pfVar7);
    if (CONCAT22(extraout_var,uVar2) != CONCAT22(extraout_var_00,uVar3)) {
      fStack_30 = *(float *)((int)this + 0x32c);
      fStack_3c = (float)piVar11[0xcb];
      fStack_2c = *(float *)((int)this + 0x330);
      fStack_28 = *(float *)((int)this + 0x334);
      fStack_38 = (float)piVar11[0xcc];
      fStack_34 = (float)piVar11[0xcd];
      if ((((fStack_30 == DAT_0168bd70) && (fStack_2c == DAT_0168bd74)) &&
          (fStack_28 == DAT_0168bd78)) ||
         (uVar9 = FUN_0041dd30(&fStack_3c,&DAT_0168bd70), (char)uVar9 == '\0')) {
        param_2 = 2;
      }
      else {
        pfVar7 = (float *)FUN_00bd9480(this,afStack_18);
        fStack_24 = *(float *)((int)this + 0x32c) - *pfVar7;
        fStack_20 = *(float *)((int)this + 0x330) - pfVar7[1];
        fStack_1c = *(float *)((int)this + 0x334) - pfVar7[2];
        pfVar7 = FUN_00436ce0(afStack_c,&fStack_24);
        fStack_30 = *pfVar7 * 15.0 + fStack_30;
        fStack_2c = pfVar7[1] * 15.0 + fStack_2c;
        fStack_28 = pfVar7[2] * 15.0 + fStack_28;
        pfVar7 = (float *)FUN_00bd9480(piVar11,afStack_c);
        fStack_24 = (float)piVar11[0xcb] - *pfVar7;
        fStack_20 = (float)piVar11[0xcc] - pfVar7[1];
        fStack_1c = (float)piVar11[0xcd] - pfVar7[2];
        pfVar10 = FUN_00436ce0(afStack_18,&fStack_24);
        pfVar7 = &fStack_3c;
        fStack_3c = *pfVar10 * 15.0 + fStack_3c;
        fStack_38 = pfVar10[1] * 15.0 + fStack_38;
        fStack_34 = pfVar10[2] * 15.0 + fStack_34;
        pvVar8 = (void *)FUN_00b3d350();
        uVar2 = FUN_00b88590(pvVar8,pfVar7);
        pfVar7 = &fStack_30;
        pvVar8 = (void *)FUN_00b3d350();
        uVar3 = FUN_00b88590(pvVar8,pfVar7);
        param_2 = (CONCAT22(extraout_var_02,uVar3) != CONCAT22(extraout_var_01,uVar2)) + 1;
      }
    }
  }
  param_1 = (int *)0x0;
  if (param_2 == 0) {
    pvVar8 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar8,0x2b8a4e7);
    if (piVar4 == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)(**(code **)(*piVar4 + 0xc))(0x2bca14b);
      if (param_1 != (int *)0x0) {
        FUN_00c41c60(param_1,this,piVar11,1);
      }
    }
  }
  FUN_00be0730((void *)((int)this + 0x55c));
  iVar6 = *(int *)((int)this + 0x560);
  piVar4 = *(int **)(iVar6 + -0xc);
  if (piVar11 != piVar4) {
    (**(code **)*piVar11)();
    *(int **)(iVar6 + -0xc) = piVar11;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  piVar4 = param_1;
  piStack_40 = *(int **)(iVar6 + -8);
  if (param_1 != piStack_40) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)(iVar6 + -8) = piVar4;
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 4))();
    }
  }
  *(int *)(iVar6 + -4) = param_2;
  FUN_00be0730(piVar11 + 0x157);
  iVar1 = piVar11[0x158];
  piStack_40 = *(int **)(iVar1 + -0xc);
  if (this != piStack_40) {
    (*(code *)**(undefined4 **)this)();
    *(void **)(iVar1 + -0xc) = this;
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 4))();
    }
  }
  piStack_40 = *(int **)(iVar1 + -8);
  if (param_1 != piStack_40) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)(iVar1 + -8) = param_1;
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 4))();
    }
  }
  *(int *)(iVar1 + -4) = param_2;
  pvVar8 = (void *)FUN_00b3d350();
  if (pvVar8 != (void *)0x0) {
    if (param_2 == 0) {
      FUN_00b8d420(pvVar8,*(int **)(iVar6 + -8));
    }
    else if (param_2 == 1) {
      FUN_00b86650(pvVar8,(uint)this,(uint)piVar11);
    }
    else if (param_2 == 2) {
      FUN_00b866f0(pvVar8,(uint)this,(uint)piVar11);
    }
  }
  iVar6 = *(int *)((int)this + 0x590);
  iVar1 = piVar11[0x164];
  if (*(char *)(iVar6 + 0x89) == '\0') {
    if (*(char *)(iVar1 + 0x89) == '\0') {
      return;
    }
  }
  else if (*(char *)(iVar1 + 0x89) == '\0') {
    uVar9 = *(undefined4 *)(iVar1 + 0x40);
    piVar11 = (int *)FUN_00b3d300();
    piVar11 = FUN_00b25fb0(piVar11);
    iVar13 = piVar11[0x10];
    iVar6 = iVar1;
    goto LAB_00be17d6;
  }
  if (*(char *)(iVar6 + 0x89) != '\0') {
    return;
  }
  uVar9 = *(undefined4 *)(iVar6 + 0x40);
  piVar11 = (int *)FUN_00b3d300();
  piVar11 = FUN_00b25fb0(piVar11);
  iVar13 = piVar11[0x10];
LAB_00be17d6:
  pfVar7 = &fStack_24;
  uVar14 = 0;
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  iVar6 = FUN_00bef950(iVar6);
  puVar12 = (uint *)(iVar6 + 0x504);
  piVar11 = (int *)FUN_00b3d300();
  piVar11 = FUN_00b25fb0(piVar11);
  iVar6 = FUN_00bef950((int)piVar11);
  FUN_00e3c7c0(0x3f5a88f8,(uint *)(iVar6 + 0x504),puVar12,pfVar7,iVar13,uVar9,uVar14);
  return;
#endif

// FUN_00be1820 @ 0x00be1820 (SporeApp(V2).c:1267430)
void FUN_00be1820(void *this, int param_1)
{
  void *this_00;
  int *piVar1;
  
  this_00 = (void *)FUN_00b3d300();
  piVar1 = FUN_00b25f40(this_00,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)FUN_00bd92d0(this,(int)piVar1);
    if (piVar1 != (int *)0x0) {
      FUN_00be1340(this,piVar1,0);
    }
  }
  return;
}

// SP_cCity_DoTrade @ 0x00be1860 (SporeApp(V2).c:1267449) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00be1860_ghidra(void *this, int param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0xe8);
  float param_2 = (float)param_2_;
  extern uint LAB_00be1e3f();
  char cVar1;
  int iVar2;
  longlong *plVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  int *unaff_EBP;
  int *unaff_EDI;
  undefined2 in_FPUControlWord;
  int iVar13;
  uint uVar14;
  float fVar15;
#define pfStack_e4 GHIDRA_FVAR(float *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define lStack_dc GHIDRA_FVAR(longlong, 0xdc)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define afStack_c8 GHIDRA_FARR(float, [4], 0xc8)
#define auStack_b8 GHIDRA_FARR(undefined2, [26], 0xb8)
#define awStack_84 GHIDRA_FARR(wchar_t, [63], 0x84)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  iVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  fStack_cc = param_2 * 0.16666667;
  GHIDRA_PART(uint3, uStack_e0, 0) = CONCAT12(param_1 == iVar2,(undefined2)uStack_e0);
  if (param_1 == iVar2) {
    fStack_cc = fStack_cc * 0.33333334;
  }
  if (0.0 < fStack_cc) {
    afStack_c8[3] = fStack_cc * 8.0;
    FUN_00befd80(*(void **)((int)this + 0x590),afStack_c8[3],'\x01');
    piVar10 = (int *)((int)this + 0x120);
    cVar1 = (**(code **)(*(int *)((int)this + 0x120) + 0x58))((void *)((int)this + 0x120));
    if ((cVar1 != '\0') && (iVar2 = FUN_00b3d280(), iVar2 != 0)) {
      iVar2 = FUN_00b3d280();
      plVar3 = (longlong *)FUN_00b10260(iVar2);
      lStack_dc = *plVar3;
      piStack_d4 = *(int **)(plVar3 + 1);
      pfVar4 = FUN_00449c20(afStack_c8,(float *)&lStack_dc);
      pfVar5 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      pfVar5 = FUN_00449c20((float *)&lStack_dc,pfVar5);
      if (0.6 < pfVar5[2] * pfVar4[2] + pfVar5[1] * pfVar4[1] + *pfVar4 * *pfVar5) {
        pfStack_e4 = (float *)0x0;
        piVar6 = (int *)FUN_0067ddd0();
        pfVar4 = pfStack_e4;
        if (pfStack_e4 != (float *)0x0) {
          pfStack_e4 = (float *)0x0;
          (**(code **)((int)*pfVar4 + 4))();
        }
        (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xdbf1ae1f,0,&pfStack_e4);
        if (pfStack_e4 != (float *)0x0) {
          FUN_00434040(auStack_b8);
          puVar7 = (undefined4 *)(**(code **)(*(int *)(param_3 + 0x34) + 0x2c))((void *)(param_3 + 0x34));
          FUN_00571d40(auStack_b8,puVar7);
          (**(code **)((int)*pfStack_e4 + 0x18))(auStack_b8);
          puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)FUN_0057a6d0(puVar7);
          }
          FUN_00572660(&piStack_d4,puVar7);
          FUN_00881ae0((int)ROUND(afStack_c8[2]),(int)ROUND(afStack_c8[2]) >> 0x1f,awStack_84,0x40);
          piVar6 = piStack_d4;
          uStack_6 = 0;
          FUN_0041e050(piStack_d4 + 3,L"%lc%lc%ls");
          (**(code **)(*unaff_EDI + 0x4c))((void *)(unaff_EDI), 8,piVar6);
          (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          if (pfStack_e4 != (float *)0x0) {
            (**(code **)((int)*pfStack_e4 + 4))();
          }
        }
      }
    }
    fStack_d0 = fStack_cc * 4.0;
    iVar2 = param_1;
    pvVar8 = (void *)FUN_00b3d300();
    piVar6 = FUN_00b25f40(pvVar8,iVar2);
    FUN_00befd80(piVar6,fStack_d0,'\x01');
    piVar9 = (int *)FUN_00b3d300();
    piVar9 = FUN_00b25fb0(piVar9);
    if ((piVar6 == piVar9) && (iVar2 = FUN_00b3d280(), iVar2 != 0)) {
      iVar2 = FUN_00b3d280();
      plVar3 = (longlong *)FUN_00b10260(iVar2);
      lStack_dc = *plVar3;
      piStack_d4 = *(int **)(plVar3 + 1);
      pfStack_e4 = FUN_00449c20(afStack_c8,(float *)&lStack_dc);
      pfVar4 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      pfVar4 = FUN_00449c20((float *)&lStack_dc,pfVar4);
      if (0.6 < pfVar4[2] * pfStack_e4[2] + pfVar4[1] * pfStack_e4[1] + *pfVar4 * *pfStack_e4) {
        pfStack_e4 = (float *)0x0;
        piVar9 = (int *)FUN_0067ddd0();
        pfVar4 = pfStack_e4;
        lStack_dc = CONCAT44(GHIDRA_PART(uint, lStack_dc, 4),piVar9);
        if (pfStack_e4 != (float *)0x0) {
          pfStack_e4 = (float *)0x0;
          (**(code **)((int)*pfVar4 + 4))();
          piVar9 = (int *)lStack_dc;
        }
        (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xdbf1ae1f,0,&pfStack_e4);
        if (pfStack_e4 != (float *)0x0) {
          FUN_00434040(auStack_b8);
          puVar7 = (undefined4 *)(**(code **)(*(int *)(param_3 + 0x34) + 0x2c))((void *)(param_3 + 0x34));
          FUN_00571d40(auStack_b8,puVar7);
          (**(code **)((int)*pfStack_e4 + 0x18))(auStack_b8);
          puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)FUN_0057a6d0(puVar7);
          }
          FUN_00572660(&uStack_e0,puVar7);
          FUN_00881ae0((int)ROUND(ghidra_p2f((void *)(piStack_d4))),(int)ROUND(ghidra_p2f((void *)(piStack_d4))) >> 0x1f,
                       awStack_84,0x40);
          piVar9 = uStack_e0;
          uStack_6 = 0;
          FUN_0041e050(uStack_e0 + 3,L"%lc%lc%ls");
          (**(code **)(*unaff_EDI + 0x4c))((void *)(unaff_EDI), 8,piVar9);
          (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
          if (pfStack_e4 != (float *)0x0) {
            (**(code **)((int)*pfStack_e4 + 4))();
          }
        }
      }
    }
    if (GHIDRA_PART(uchar, uStack_e0, 2) == '\0') {
      fVar15 = 1.0;
      uVar14 = 0x526e4ee;
      pfVar4 = (float *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      pfVar5 = (float *)(**(code **)(*(int *)this + 0x4c))((void *)(this));
      pvVar8 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar8,pfVar5,pfVar4,uVar14,fVar15);
      fVar15 = 1.0;
      uVar14 = 0x526e4ee;
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x4c))((void *)(this));
      pfVar5 = (float *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      pvVar8 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar8,pfVar5,pfVar4,uVar14,fVar15);
    }
    lStack_dc = CONCAT44(GHIDRA_PART(uint, lStack_dc, 4),param_1);
    pfVar4 = (float *)FUN_00be0790((void *)((int)this + 0x570),(int *)&lStack_dc);
    *pfVar4 = *pfVar4 + fStack_cc;
    GHIDRA_PART(uint3, uStack_e0, 0) = CONCAT12(*(undefined1 *)((int)piVar6 + 0x89),(undefined2)uStack_e0);
    cVar1 = (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
    if (cVar1 != GHIDRA_PART(uchar, uStack_e0, 2)) {
      cVar1 = (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
      if (cVar1 == '\0') {
        if (*(char *)((int)piVar6 + 0x89) == '\0') goto LAB_00be1e3f;
        iVar2 = *(int *)(*(int *)((int)this + 0x590) + 0x40);
        piVar10 = (int *)FUN_00b3d300();
        piVar10 = FUN_00b25fb0(piVar10);
        iVar13 = piVar10[0x10];
        uStack_e0 = (int *)CONCAT22(in_FPUControlWord,(undefined2)uStack_e0);
        piVar6 = *(int **)((int)this + 0x590);
        lStack_dc = (longlong)ROUND(fStack_d0);
        fVar15 = ghidra_p2f((void *)((int *)lStack_dc));
      }
      else {
        iVar2 = piVar6[0x10];
        piVar10 = (int *)FUN_00b3d300();
        piVar10 = FUN_00b25fb0(piVar10);
        iVar13 = piVar10[0x10];
        uStack_e0 = (int *)CONCAT22(in_FPUControlWord,(undefined2)uStack_e0);
        lStack_dc = (longlong)ROUND(afStack_c8[3]);
        fVar15 = ghidra_p2f((void *)((int *)lStack_dc));
      }
      pfVar4 = afStack_c8;
      afStack_c8[0] = 0.0;
      afStack_c8[1] = 0.0;
      afStack_c8[2] = 0.0;
      iVar11 = FUN_00bef950((int)piVar6);
      puVar12 = (uint *)(iVar11 + 0x504);
      piVar10 = (int *)FUN_00b3d300();
      piVar10 = FUN_00b25fb0(piVar10);
      iVar11 = FUN_00bef950((int)piVar10);
      FUN_00e3c7c0(0x8452100,(uint *)(iVar11 + 0x504),puVar12,pfVar4,iVar13,iVar2,fVar15);
    }
  }
LAB_00be1e3f: ;
  FUN_00ceead0(*(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2,
               *(undefined4 *)((int)this + 0x64c),*(float *)(param_3 + 0xc50));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef pfStack_e4
#undef uStack_e0
#undef lStack_dc
#undef piStack_d4
#undef fStack_d0
#undef fStack_cc
#undef afStack_c8
#undef auStack_b8
#undef awStack_84
#undef uStack_6

// FUN_00be1e80 @ 0x00be1e80 (SporeApp(V2).c:1267653) [vcall_this]
void FUN_00be1e80(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    piVar1 = *(int **)((int)this + 0x30c);
    if (piVar1 < *(int **)((int)this + 0x310)) {
      *(int **)((int)this + 0x30c) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0x308),piVar1,(int *)&param_1);
      piVar2 = param_1;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00be1ef0 @ 0x00be1ef0 (SporeApp(V2).c:1267683) [code_label, vcall_this]
void FUN_00be1ef0(void *this, int *param_1, int param_2)
{
  extern uint LAB_00be1f55();
  extern uint LAB_0135b1e8();
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x344);
  if (piVar1 < *(int **)((int)this + 0x348)) {
    *(int **)((int)this + 0x344) = piVar1 + 1;
    piVar4 = piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00be1f55;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x340),piVar1,(int *)&param_1);
    piVar4 = param_1;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
LAB_00be1f55: ;
  *(undefined1 *)((int)this + 0x6c) = 1;
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &LAB_0135b1e8);
    if ((iVar3 != 0) && (piVar2 = *(int **)(iVar3 + 0x18), this != piVar2)) {
      (*(code *)**(undefined4 **)this)((void *)(this));
      *(void **)(iVar3 + 0x18) = this;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  if (param_2 == 0) {
    FUN_00bdbbb0(this);
  }
  return;
}

// FUN_00be1fb0 @ 0x00be1fb0 (SporeApp(V2).c:1267732) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00be1fb0_ghidra(int *param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  
  this = (void *)FUN_00b3d300();
  piVar3 = FUN_00b20c60(this,0x436f342);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x436f315);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar1 = (int *)param_1[0xd6];
      if (piVar1 < (int *)param_1[0xd7]) {
        param_1[0xd6] = (int)(piVar1 + 1);
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar3;
          (**(code **)*piVar3)((void *)(piVar3));
        }
      }
      else {
        FUN_00edafd0(param_1 + 0xd5,piVar1,(int *)&stack0xfffffff8);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      FUN_00bd2310(piVar3,param_1);
      iVar2 = piVar3[0xd];
      uVar4 = (**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
      (**(code **)(iVar2 + 0x38))(uVar4);
    }
    return piVar3;
  }
  return (int *)0x0;
}

// FUN_00be2070 @ 0x00be2070 (SporeApp(V2).c:1267773) [vcall_this]
void FUN_00be2070(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  void *this_00;
  undefined *puVar2;
  int *piVar3;
  
  if ((*(int **)((int)this + 0x354) != *(int **)((int)this + 0x358)) &&
     ((param_1 != (int *)0x0 ||
      (((iVar1 = **(int **)((int)this + 0x354), iVar1 != 0 &&
        (piVar3 = (int *)(iVar1 + 0x588), piVar3 != (int *)0x0)) &&
       (param_1 = (int *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0x436f315), param_1 != (int *)0x0)))))) {
    piVar3 = param_1;
    FUN_00afae50((void *)((int)this + 0x4b4),(int)param_1);
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
    FUN_00d5aae0((int *)((int)this + 0x354),(int *)&param_1);
    if (((char)param_2 == '\0') && (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c05))
    {
      FUN_00bd9e50(this);
    }
  }
  return;
}

// FUN_00be2110 @ 0x00be2110 (SporeApp(V2).c:1267801) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00be2110_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  float fVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  uint uVar9;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    iVar4 = FUN_01021260();
    iVar4 = FUN_00c70e00(iVar4);
    if (iVar4 != 4) {
      return;
    }
    iVar4 = FUN_01021090();
    if (param_1[0x1d3] == iVar4) {
      return;
    }
  }
  uVar5 = FUN_00c004c0(param_1,0);
  if (((char)uVar5 == '\0') &&
     (fVar2 = (float)param_1[0x1d2], param_1[0x1d2] = (int)(fVar2 - 0.1), fVar2 - 0.1 <= 0.0)) {
    param_1[0x1d3] = -1;
    param_1[0x1d2] = 0;
  }
  puVar1 = (uint *)(param_1 + 0x1d5);
  if (param_1[0x1d5] != -1) {
    uStack_18 = (**(code **)(*(int *)param_1[0x164] + 0x4c))();
    piVar7 = param_1 + 0x168;
    piVar6 = FUN_00643a40(piVar7,puVar1);
    fStack_14 = (float)(*piVar6 * 200);
    piVar6 = FUN_00643a40(piVar7,puVar1);
    piVar7 = FUN_00643a40(piVar7,&uStack_18);
    fStack_10 = fStack_14 / (float)(*piVar6 + *piVar7);
    param_1[0x1d4] = (int)fStack_10;
    uStack_18 = 0;
    fStack_14 = 100.0;
    if (fStack_10 <= 0.0) {
      fStack_10 = 0.0;
    }
    if (100.0 <= fStack_10) {
      fStack_10 = 100.0;
    }
    param_1[0x1d4] = (int)fStack_10;
    if (fStack_10 <= 0.0) {
      *puVar1 = 0xffffffff;
      param_1[0x1d4] = 0;
    }
  }
  iVar4 = param_1[0x1d3];
  if (iVar4 != -1) {
    pvVar8 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar8,iVar4);
    if ((piVar7 == (int *)0x0) ||
       (iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1)), param_1[0x1d3] == iVar4)) {
      param_1[0x1d3] = -1;
      param_1[0x1d2] = 0;
    }
  }
  uVar9 = *puVar1;
  if (uVar9 != 0xffffffff) {
    pvVar8 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar8,uVar9);
    if ((piVar7 == (int *)0x0) || (uVar9 = (**(code **)(*param_1 + 0x4c))((void *)(param_1)), *puVar1 == uVar9)) {
      *puVar1 = 0xffffffff;
      param_1[0x1d2] = 0;
    }
  }
  iVar4 = param_1[0x1d7];
  if (iVar4 != -1) {
    pvVar8 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar8,iVar4);
    if ((piVar7 == (int *)0x0) ||
       (iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1)), param_1[0x1d7] == iVar4)) {
      param_1[0x1d7] = -1;
      param_1[0x1d6] = 0;
    }
  }
  if ((void *)param_1[0xbc] != (void *)0x0) {
    FUN_00ff03b0((void *)param_1[0xbc],param_1[0x1d3]);
    FUN_00ff03c0((void *)param_1[0xbc],param_1[0x1d2]);
  }
  return;
}
#undef uStack_18
#undef fStack_14
#undef fStack_10

// FUN_00be2390 @ 0x00be2390 (SporeApp(V2).c:1267897) [vcall_this]
void FUN_00be2390(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = param_1;
  piVar2 = *(int **)((int)this + 0x548);
  piVar1 = *(int **)((int)this + 0x54c);
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return;
    }
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x60))((void *)(param_1));
  }
  piVar2 = *(int **)((int)this + 0x54c);
  if (piVar2 < *(int **)((int)this + 0x550)) {
    *(int **)((int)this + 0x54c) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
    }
  }
  else {
    FUN_00ae6ed0((void *)((int)this + 0x548),piVar2,(int *)&param_1);
    piVar3 = param_1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 100))((void *)(piVar3));
  }
  return;
}

// FUN_00be2420 @ 0x00be2420 (SporeApp(V2).c:1267942) [ci_lift, regvars, stackref]
void FUN_00be2420_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00be0c80((int *)(param_1 + 0x548),(int *)&stack0x00000004);
  return;
}

// FUN_00be2440 @ 0x00be2440 (SporeApp(V2).c:1267951) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00be2440_ghidra(int *param_1, void *param_2, void *param_3)
{
  GHIDRA_FRAME(0x210);
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  void *this;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
#define uStack_210 GHIDRA_FVAR(uint, 0x210)
#define iStack_20c GHIDRA_FVAR(int, 0x20c)
#define iStack_208 GHIDRA_FVAR(int, 0x208)
#define local_204 GHIDRA_FARR(char, [16], 0x204)
#define uStack_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define uStack_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FARR(int, [14], 0x1ec)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1a4 GHIDRA_FARR(int, [56], 0x1a4)
#define local_c4 GHIDRA_FARR(undefined1, [196], 0xc4)
  
  local_1a4[0xe] = 0;
  local_1a4[0xf] = 0;
  local_1a4[0x10] = 0;
  local_1a4[0x11] = 0;
  local_1a4[0x12] = 0;
  local_1a4[0x13] = 0;
  local_1a4[0x14] = 0;
  local_1a4[0x15] = 0;
  local_1a4[0x16] = 0;
  local_1a4[0x17] = 0;
  local_1a4[0x18] = 0;
  local_1a4[0x19] = 0;
  local_1a4[0x1a] = 0;
  local_1a4[0x1b] = 0;
  local_1a4[0] = 0;
  local_1a4[1] = 0;
  local_1a4[2] = 0;
  local_1a4[3] = 0;
  local_1a4[4] = 0;
  local_1a4[5] = 0;
  local_1a4[6] = 0;
  local_1a4[7] = 0;
  local_1a4[8] = 0;
  local_1a4[9] = 0;
  local_1a4[10] = 0;
  local_1a4[0xb] = 0;
  local_1a4[0xc] = 0;
  local_1a4[0xd] = 0;
  local_1a4[0x1c] = 0;
  local_1a4[0x1d] = 0;
  local_1a4[0x1e] = 0;
  local_1a4[0x1f] = 0;
  local_1a4[0x20] = 0;
  local_1a4[0x21] = 0;
  local_1a4[0x22] = 0;
  local_1a4[0x23] = 0;
  local_1a4[0x24] = 0;
  local_1a4[0x25] = 0;
  local_1a4[0x26] = 0;
  local_1a4[0x27] = 0;
  local_1a4[0x28] = 0;
  local_1a4[0x29] = 0;
  local_1a4[0x2a] = 0;
  local_1a4[0x2b] = 0;
  local_1a4[0x2c] = 0;
  local_1a4[0x2d] = 0;
  local_1a4[0x2e] = 0;
  local_1a4[0x2f] = 0;
  local_1a4[0x30] = 0;
  local_1a4[0x31] = 0;
  local_1a4[0x32] = 0;
  local_1a4[0x33] = 0;
  local_1a4[0x34] = 0;
  local_1a4[0x35] = 0;
  local_1a4[0x36] = 0;
  local_1a4[0x37] = 0;
  local_204[0] = '\0';
  local_204[1] = '\0';
  local_204[2] = '\0';
  local_204[3] = '\0';
  local_204[4] = '\0';
  local_204[5] = '\0';
  local_204[6] = '\0';
  local_204[7] = '\0';
  local_204[8] = '\0';
  local_204[9] = '\0';
  local_204[10] = '\0';
  local_204[0xb] = '\0';
  local_204[0xc] = '\0';
  local_204[0xd] = '\0';
  local_1ec[0] = 0;
  local_1ec[1] = 0;
  local_1ec[2] = 0;
  local_1ec[3] = 0;
  local_1ec[4] = 0;
  local_1ec[5] = 0;
  local_1ec[6] = 0;
  local_1ec[7] = 0;
  local_1ec[8] = 0;
  local_1ec[9] = 0;
  local_1ec[10] = 0;
  local_1ec[0xb] = 0;
  local_1ec[0xc] = 0;
  local_1ec[0xd] = 0;
  memset(local_c4,0,0xc4);
  if (param_1 == (int *)0x0) {
    if (param_2 == (void *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar9 = 0;
    do {
      iVar4 = FUN_00ff07a0(param_2,uVar9);
      if (((iVar4 != 0) && (iVar7 = *(int *)(iVar4 + 0x30), *(int *)(iVar4 + 0x20) != 2)) &&
         (0 < *(int *)(iVar4 + 0x2c))) {
        local_1ec[iVar7] = *(int *)(iVar4 + 0x34);
        uVar11 = 0;
        do {
          bVar3 = FUN_00ff0330(param_2,iVar7,(byte)uVar11);
          if (bVar3) {
            local_c4[uVar11 + iVar7 * 0xe] = 1;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < 0xe);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (iVar4 == 0) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar9 = 0;
    uVar11 = 0;
    do {
      iVar4 = FUN_00af9ff0(param_1 + 0xfb,uVar9);
      if (((iVar4 != 0) && (piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar4), piVar5 != (int *)0x0)) &&
         (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba), piVar5 != (int *)0x0)) {
        iVar4 = FUN_008e7f80((int)(piVar5 + 0x48));
        if (((iVar4 != 2) && (piVar5[0xa4] < 1)) &&
           (uVar6 = FUN_00bfc600((int)(piVar5 + 0x48)), (char)uVar6 == '\0')) {
          iVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
          local_1ec[uVar9] = iVar4;
          uVar10 = 0;
          do {
            iVar4 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
            if (*(char *)(uVar11 + iVar4 + 0x274 + uVar10) != '\0') {
              local_c4[uVar11 + uVar10] = 1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < 0xe);
        }
      }
      uVar11 = uVar11 + 0xe;
      uVar9 = uVar9 + 1;
    } while (uVar11 < 0xc4);
  }
  iVar4 = 0;
  uVar9 = 0;
  do {
    if (local_1ec[uVar9] == 0x18ea1eb) {
      local_204[uVar9] = '\x01';
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0xe);
  do {
    bVar3 = false;
    uVar9 = 0;
    puVar8 = local_c4 + 1;
    do {
      if ((local_1ec[uVar9] != 0) && (local_204[uVar9] == '\0')) {
        uVar11 = 0;
        do {
          if (((local_1ec[uVar11] != 0) && (local_204[uVar11] != '\0')) &&
             (puVar8[uVar11 - 1] != '\0')) {
            local_204[uVar9] = '\x01';
            bVar3 = true;
          }
          if (((local_1ec[uVar11 + 1] != 0) && (local_204[uVar11 + 1] != '\0')) &&
             (puVar8[uVar11] != '\0')) {
            local_204[uVar9] = '\x01';
            bVar3 = true;
          }
          uVar11 = uVar11 + 2;
        } while (uVar11 < 0xe);
      }
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 0xe;
    } while (uVar9 < 0xe);
  } while (bVar3);
  iStack_208 = 0;
  iStack_20c = 0;
  uStack_210 = 0;
  uVar9 = 0;
  puVar8 = local_c4 + 1;
  do {
    iVar7 = *(int *)((int)local_1ec + uVar9);
    if ((iVar7 != 0) && (local_204[uStack_210] != '\0')) {
      if (iVar7 == 0x1a56aba) {
        *(int *)((int)local_1a4 + uVar9) = *(int *)((int)local_1a4 + uVar9) + 1;
        iStack_20c = iStack_20c + 1;
      }
      if (iVar7 == 0x18ea2cc) {
        piVar5 = (int *)((int)local_1a4 + uVar9 + 0x38);
        *piVar5 = *piVar5 + 1;
        iVar4 = iVar4 + 1;
      }
      uVar11 = 0;
      do {
        if ((uStack_210 != uVar11) && (iVar7 = local_1ec[uVar11], iVar7 != 0)) {
          iVar1 = *(int *)((int)local_1ec + uVar9);
          if ((iVar1 == 0x18ea2cc) &&
             (((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)) && (puVar8[uVar11 - 1] != '\0')))) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x70);
            *piVar5 = *piVar5 + 400;
            iStack_208 = iStack_208 + 400;
          }
          if (((iVar1 == 0x1a56aba) && ((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)))) &&
             (puVar8[uVar11 - 1] != '\0')) {
            *(int *)((int)local_1a4 + uVar9) = *(int *)((int)local_1a4 + uVar9) + 1;
            iStack_20c = iStack_20c + 1;
          }
          if (((iVar1 == 0x18ea2cc) && (iVar7 == 0x1a56aba)) && (puVar8[uVar11 - 1] != '\0')) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x38);
            *piVar5 = *piVar5 + 1;
            iVar4 = iVar4 + 1;
          }
        }
        if ((uStack_210 != uVar11 + 1) && (iVar7 = local_1ec[uVar11 + 1], iVar7 != 0)) {
          iVar1 = *(int *)((int)local_1ec + uVar9);
          if ((iVar1 == 0x18ea2cc) &&
             (((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)) && (puVar8[uVar11] != '\0')))) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x70);
            *piVar5 = *piVar5 + 400;
            iStack_208 = iStack_208 + 400;
          }
          if (((iVar1 == 0x1a56aba) && ((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)))) &&
             (puVar8[uVar11] != '\0')) {
            *(int *)((int)local_1a4 + uVar9) = *(int *)((int)local_1a4 + uVar9) + 1;
            iStack_20c = iStack_20c + 1;
          }
          if (((iVar1 == 0x18ea2cc) && (iVar7 == 0x1a56aba)) && (puVar8[uVar11] != '\0')) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x38);
            *piVar5 = *piVar5 + 1;
            iVar4 = iVar4 + 1;
          }
        }
        uVar11 = uVar11 + 2;
      } while (uVar11 < 0xe);
    }
    uStack_210 = uStack_210 + 1;
    uVar9 = uVar9 + 4;
    puVar8 = puVar8 + 0xe;
  } while (uVar9 < 0x38);
  fStack_1b4 = (float)((iStack_20c - iVar4) + 5) * 10.0;
  uStack_1f0 = 0;
  uStack_1f4 = 0x42c80000;
  if (fStack_1b4 <= 0.0) {
    fStack_1b4 = 0.0;
  }
  if (100.0 <= fStack_1b4) {
    fStack_1b4 = 100.0;
  }
  if (param_1 != (int *)0x0) {
    uVar9 = 0;
    do {
      iVar7 = FUN_00af9ff0(param_1 + 0xfb,uVar9);
      if (((iVar7 != 0) && (piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar7), piVar5 != (int *)0x0)) &&
         (this = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba), this != (void *)0x0)) {
        FUN_00bcc6e0(this,local_204[uVar9]);
        iVar7 = local_1a4[uVar9 + 0x1c];
        iVar1 = local_1a4[uVar9];
        *(int *)((int)this + 0x28c) = local_1a4[uVar9 + 0x2a];
        iVar2 = local_1a4[uVar9 + 0xe];
        *(int *)((int)this + 0x294) = iVar7;
        *(int *)((int)this + 0x298) = iVar1;
        *(int *)((int)this + 0x29c) = iVar2;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
  }
  if (param_2 != (void *)0x0) {
    uVar9 = 0;
    do {
      iVar7 = FUN_00ff07a0(param_2,uVar9);
      if (iVar7 != 0) {
        iVar1 = local_1a4[*(int *)(iVar7 + 0x30) + 0x2a];
        *(char *)(iVar7 + 0x24) = local_204[*(int *)(iVar7 + 0x30)];
        *(int *)(iVar7 + 0x28) = iVar1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
  }
  if (param_1 != (int *)0x0) {
    param_1[0xc1] = (int)fStack_1b4;
    param_1[0x199] = iStack_208;
    param_1[0x19a] = iStack_20c;
    param_1[0x19b] = iVar4;
    param_1[0x19e] = iStack_208;
    FUN_00be0020((int)param_1);
  }
  if (param_2 != (void *)0x0) {
    FUN_00ff08b0(param_2,fStack_1b4,param_3);
    *(int *)((int)param_2 + 0x2c) = iStack_208;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_210
#undef iStack_20c
#undef iStack_208
#undef local_204
#undef uStack_1f4
#undef uStack_1f0
#undef local_1ec
#undef fStack_1b4
#undef local_1a4
#undef local_c4

// FUN_00be2b10 @ 0x00be2b10 (SporeApp(V2).c:1268267) [vcall_this]
void FUN_00be2b10(void *this, int param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *this_00;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  this_00 = param_2;
  piVar4 = *(int **)((int)this + 0x340);
  piVar1 = *(int **)((int)this + 0x344);
  FUN_00e25bd0(param_2,(int *)*param_2,(int *)param_2[1]);
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    piVar5 = (int *)*piVar4;
    if ((piVar5 != (int *)0x0) && (iVar3 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar3 == param_1)) {
      param_2 = piVar5;
      (**(code **)*piVar5)((void *)(piVar5));
      piVar2 = (int *)this_00[1];
      if (piVar2 < (int *)this_00[2]) {
        this_00[1] = (int)(piVar2 + 1);
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piVar5;
          (**(code **)*piVar5)((void *)(piVar5));
        }
      }
      else {
        FUN_00aea5d0(this_00,piVar2,(int *)&param_2);
        piVar5 = param_2;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  return;
}

// FUN_00be2bb0 @ 0x00be2bb0 (SporeApp(V2).c:1268308) [frame]
void FUN_00be2bb0(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_20[0] = 0x5f601f4;
  local_10 = param_1;
  local_8 = param_2;
  FUN_00be06c0(this,local_20,2000,0);
  FUN_00bc3130((int)this + 0x250);
  return;
}
#undef local_20
#undef local_10
#undef local_8

// FUN_00be2c00 @ 0x00be2c00 (SporeApp(V2).c:1268325) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00be2c00_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *unaff_ESI;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = param_2;
  piVar2 = param_1;
  piVar4 = (int *)*param_2;
  piVar1 = (int *)param_2[1];
  piVar3 = FUN_00bda980(piVar1,piVar1,piVar4);
  FUN_00bda6d0(piVar3,(int *)this[1]);
  iVar5 = (int)((ulonglong)((longlong)((int)piVar1 - (int)piVar4) * -0x2aaaaaab) >> 0x20);
  this[1] = this[1] + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc;
  param_2 = (undefined4 *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&param_2,1,0);
  FUN_00bdea50(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piStack_c = (int *)0x0;
      piStack_8 = (int *)0x0;
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x2bca14b,&piStack_8,0);
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        unaff_ESI = (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xee9b2232,&stack0xffffffe8,0);
      (**(code **)(*piVar2 + 0x34))((void *)(piVar2), &stack0xffffffe4,4);
      piVar4 = (int *)this[1];
      if (piVar4 < (int *)this[2]) {
        this[1] = piVar4 + 3;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piStack_c;
          if (piStack_c != (int *)0x0) {
            (**(code **)*piStack_c)((void *)(piStack_c));
          }
          piVar4[1] = (int)piStack_8;
          if (piStack_8 != (int *)0x0) {
            (**(code **)*piStack_8)((void *)(piStack_8));
          }
          piVar4[2] = iStack_4;
        }
      }
      else {
        FUN_00bdf480(this,piVar4,(int *)&piStack_c);
      }
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))((void *)(piStack_c));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00be2d73. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef piStack_c
#undef piStack_8
#undef iStack_4

// FUN_00be2ee0 @ 0x00be2ee0 (SporeApp(V2).c:1268399) [frame, vcall_this]
void FUN_00be2ee0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FARR(undefined4, [12], 0x80)
#define auStack_50 GHIDRA_FARR(undefined4, [8], 0x50)
#define auStack_30 GHIDRA_FARR(undefined4, [8], 0x30)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 7) < param_2) {
    iVar1 = *(int *)((int)this + 4) - *(int *)this >> 7;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_84 = iVar1 + param_2;
    if (local_84 < uVar3) {
      local_84 = uVar3;
    }
    if (local_84 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(local_84 << 7,"Simulator",0);
    }
    local_8c = *(undefined4 **)this;
    local_88 = FUN_00bdd5c0(local_8c,param_1,pvVar2);
    FUN_00bd8480((int)local_8c,(int)param_1,(int)pvVar2);
    FUN_00bdf1a0(local_88,param_2,param_3);
    local_8c = *(undefined4 **)((int)this + 4);
    pvVar4 = (void *)(param_2 * 0x80 + (int)local_88);
    local_88 = FUN_00bdd5c0(param_1,local_8c,pvVar4);
    FUN_00bd8480((int)param_1,(int)local_8c,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_88;
    *(void **)((int)this + 8) = (void *)(local_84 * 0x80 + (int)pvVar2);
  }
  else if (param_2 != 0) {
    FUN_00bdd380(local_80,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar3 = *(int *)((int)this + 4) - (int)param_1 >> 7;
    if (param_2 < uVar3) {
      FUN_00bdd580((int *)&local_8c,puVar5 + param_2 * -0x20,puVar5,(int)puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x80;
      do_copy_43b790(param_1,puVar5 + param_2 * -0x20,puVar5);
      puVar5 = param_1 + param_2 * 0x20;
    }
    else {
      FUN_00bdf1a0(puVar5,param_2 - uVar3,local_80);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x80;
      FUN_00bdd580((int *)&local_8c,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x80;
    }
    FUN_00bdf170(param_1,puVar5,local_80);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0xc0))((void *)(local_8));
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 0xc0))((void *)(local_10));
    }
    FUN_00b638b0(auStack_30);
    FUN_00b638b0(auStack_50);
    return;
  }
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef auStack_50
#undef auStack_30
#undef local_10
#undef local_8

// FUN_00be30e0 @ 0x00be30e0 (SporeApp(V2).c:1268480)
void FUN_00be30e0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 0x20;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00bdd380(puVar1,puVar1 + -0x20);
    }
    do_copy_43b790(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x80),
                 *(void **)((int)this + 4));
    sym_4cDescriptionRec(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x80;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 7;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00be318a;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 << 7,"Simulator",0);
LAB_00be318a: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00bdd5c0(puVar1,param_1,local_8);
  FUN_00bd8480((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00bdd380(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00bdd5c0(param_1,puVar1,(void *)((int)this_00 + 0x80));
  FUN_00bd8480((int)param_1,(int)puVar1,(int)this_00 + 0x80);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x80 + (int)local_8);
  return;
}

// FUN_00be3230 @ 0x00be3230 (SporeApp(V2).c:1268538) [code_label]
undefined1 FUN_00be3230(void *this, int param_1)
{
  extern uint LAB_00be326c();
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 0x1e4) - *(int *)((int)this + 0x1e0) >> 2;
  uVar3 = 0;
  iVar4 = 0;
  iVar2 = -1;
  if (0 < iVar1) {
    do {
      if (-1 < iVar2) goto LAB_00be326c;
      if (*(int *)(*(int *)((int)this + 0x1e0) + iVar4 * 4) == param_1) {
        iVar2 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
    if (-1 < iVar2) {
LAB_00be326c: ;
      for (; iVar2 < iVar1 + -1; iVar2 = iVar2 + 1) {
        *(undefined4 *)(*(int *)((int)this + 0x1e0) + iVar2 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x1e0) + 4 + iVar2 * 4);
      }
      *(int *)((int)this + 0x1e4) = *(int *)((int)this + 0x1e4) + -4;
      uVar3 = 1;
    }
  }
  if ((*(int *)((int)this + 0x1e4) - *(int *)((int)this + 0x1e0) & 0xfffffffcU) == 0) {
    FUN_00be10d0((int)this);
  }
  return uVar3;
}

// FUN_00be32b0 @ 0x00be32b0 (SporeApp(V2).c:1268576) [frame, vcall_this]
void FUN_00be32b0(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0x64c) < 100) {
    *(int *)(param_1 + 0x64c) = *(int *)(param_1 + 0x64c) + 1;
    if (*(int **)(param_1 + 0x590) != (int *)0x0) {
      uStack_4 = param_1;
      uStack_4 = (**(code **)(**(int **)(param_1 + 0x590) + 0x4c))((void *)(*(int *)(param_1 + 0x590)));
      piVar1 = FUN_00643a40((void *)(param_1 + 0x5a0),&uStack_4);
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}
#undef uStack_4

// FUN_00be32f0 @ 0x00be32f0 (SporeApp(V2).c:1268596) [vcall_this]
void FUN_00be32f0(void *this, uint param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (0 < (int)param_1) {
    do {
      if (*(int *)((int)this + 0x64c) < 100) {
        *(int *)((int)this + 0x64c) = *(int *)((int)this + 0x64c) + 1;
        if (*(int **)((int)this + 0x590) != (int *)0x0) {
          param_1 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
          piVar1 = FUN_00643a40((void *)((int)this + 0x5a0),&param_1);
          *piVar1 = *piVar1 + 1;
        }
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

// FUN_00be3350 @ 0x00be3350 (SporeApp(V2).c:1268621) [ci_lift, vcall_unknown_this]
undefined1 FUN_00be3350_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  
  piVar1 = *(int **)((int)this + 0x344);
  piVar2 = *(int **)((int)this + 0x340);
  uVar3 = 0;
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      if (piVar2 + 1 < *(int **)((int)this + 0x344)) {
        FUN_006782c0(piVar2 + 1,*(int **)((int)this + 0x344),piVar2);
      }
      *(int *)((int)this + 0x344) = *(int *)((int)this + 0x344) + -4;
      if ((int *)**(int **)((int)this + 0x344) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x344) + 4))();
      }
      FUN_00afae50((void *)((int)this + 0x3ec),param_1);
      uVar3 = 1;
    }
  }
  FUN_00be2440(this,(void *)0x0,(void *)0x0);
  return uVar3;
}

// FUN_00be33e0 @ 0x00be33e0 (SporeApp(V2).c:1268654) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00be33e0_ghidra(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    piVar1 = param_1;
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar1);
    FUN_00be3350(this,(int)param_1);
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00be3420 @ 0x00be3420 (SporeApp(V2).c:1268673) [vcall_this]
void FUN_00be3420(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = 0;
  iVar5 = *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
  if (0 < iVar5) {
    while( true ) {
      piVar1 = *(int **)(*(int *)((int)this + 0x340) + iVar4 * 4);
      iVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      if ((iVar3 == param_2) && (cVar2 = FUN_00c3f540((int)piVar1), cVar2 == '\0')) break;
      iVar4 = iVar4 + 1;
      if (iVar5 <= iVar4) {
        return;
      }
    }
    (**(code **)*piVar1)((void *)(piVar1));
    piVar6 = piVar1;
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar6);
    FUN_00be3350(this,(int)piVar1);
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_00be34a0 @ 0x00be34a0 (SporeApp(V2).c:1268708)
void FUN_00be34a0(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  
  FUN_00d5aae0((int *)((int)this + 0x308),(int *)&param_1);
  piVar1 = param_1;
  FUN_00afae50((void *)((int)this + 0x450),(int)param_1);
  this_00 = (void *)FUN_00b3d300();
  FUN_00b225d0(this_00,piVar1);
  return;
}

// FUN_00be34e0 @ 0x00be34e0 (SporeApp(V2).c:1268724)
void FUN_00be34e0(void *this, int param_1)
{
  char cVar1;
  
  cVar1 = FUN_00be3350(this,param_1);
  if (cVar1 != '\0') {
    *(undefined1 *)((int)this + 0x6c) = 1;
  }
  return;
}

// FUN_00be3500 @ 0x00be3500 (SporeApp(V2).c:1268738) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00be3500_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff7c;
  float *pfVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  float unaff_EBX;
  float unaff_EBP;
  float *pfVar6;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define afStack_6c GHIDRA_FARR(float, [3], 0x6c)
#define auStack_60 GHIDRA_FARR(undefined1, [8], 0x60)
#define afStack_58 GHIDRA_FARR(float, [4], 0x58)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [4], 0x28)
#define afStack_18 GHIDRA_FARR(float, [5], 0x18)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  pfVar1 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
  pvVar2 = (void *)FUN_00afad70((void *)((int)this + 0x3ec),pfVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_00afa030(pvVar2,param_1);
    fStack_80 = *(float *)((int)pvVar2 + 0xc);
    fStack_7c = *(float *)((int)pvVar2 + 0x10);
    fStack_78 = *(float *)((int)pvVar2 + 0x14);
    (**(code **)(param_1[0xd] + 0x38))((void *)(param_1 + 0xd), &fStack_80);
    iVar3 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (iVar3 == 0x18ea1eb) {
      pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), &fStack_78);
      pfVar1 = afStack_58;
    }
    else if (*(int *)((int)this + 0x7f4) == 1) {
      pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
      fStack_7c = *pfVar1 - unaff_EBP;
      fStack_78 = pfVar1[1] - unaff_EBX;
      fStack_74 = pfVar1[2] - fStack_80;
      pfVar4 = FUN_00449c20(afStack_58,&fStack_7c);
      pfVar1 = afStack_18;
    }
    else {
      if (*(int *)((int)this + 0x7f4) == 2) {
        (**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), &fStack_78);
        FUN_009360d0((int *)&DAT_01601760);
        FUN_00449c20(afStack_6c,(float *)&stack0xffffff7c);
        pfVar1 = &fStack_78;
        pfVar4 = (float *)&stack0xffffff7c;
        pfVar6 = afStack_34;
        pvVar2 = (void *)FUN_00b3d350();
        pfVar1 = FUN_00b7f250(pvVar2,pfVar6,pfVar4,pfVar1);
        fStack_44 = *pfVar1;
        fStack_40 = pfVar1[1];
        fStack_3c = pfVar1[2];
        fStack_38 = pfVar1[3];
      }
      pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), auStack_60);
      pfVar1 = afStack_28;
    }
    pfVar6 = (float *)&stack0xffffff78;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = FUN_00b7f250(pvVar2,pfVar1,pfVar6,pfVar4);
    fStack_48 = *pfVar1;
    fStack_44 = pfVar1[1];
    fStack_40 = pfVar1[2];
    fStack_3c = pfVar1[3];
    uVar5 = (**(code **)(param_1[0xd] + 0x3c))((void *)(param_1 + 0xd), &fStack_48);
    if (cStack_4 != '\0') {
      uVar5 = FUN_00be2440(this,(void *)0x0,(void *)0x0);
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return 0;
}
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef afStack_6c
#undef auStack_60
#undef afStack_58
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef afStack_28
#undef afStack_18
#undef cStack_4

// FUN_00be3720 @ 0x00be3720 (SporeApp(V2).c:1268823) [code_label, frame, vcall_this]
void FUN_00be3720(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00be378e();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar3 = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  if (param_1 < 0x4e3f7778) {
    if (param_1 == 0x4e3f7777) {
      iVar5 = 0x18eb106;
    }
    else if (param_1 == -0x6616d0fb) {
      iVar5 = 0x18ea1eb;
    }
    else {
      if (param_1 != 0x47c10953) goto LAB_00be378e;
      iVar5 = 0x18ea2cc;
    }
  }
  else {
    if (param_1 != 0x72c49181) goto LAB_00be378e;
    iVar5 = 0x1a56aba;
  }
  FUN_00be2b10(this,iVar5,(int *)&local_14);
LAB_00be378e: ;
  piVar1 = local_14;
  iVar5 = (int)local_10 - (int)local_14 >> 2;
  if (0 < iVar5) {
    do {
      iVar2 = piVar1[iVar3];
      if (iVar2 != 0) {
        (**(code **)(*(int *)(iVar2 + 0x34) + 0x94))((void *)(iVar2 + 0x34), &param_2);
        iVar2 = FUN_008e7f80(iVar2 + 0x120);
        if (iVar2 == 2) {
          uStack_20 = param_2;
          uStack_1c = param_3;
          uStack_18 = param_4;
          SetKeyKind((int)&uStack_20,0x7e,0);
          (**(code **)(*(int *)(piVar1[iVar3] + 0x34) + 0x94))((void *)(piVar1[iVar3] + 0x34), &uStack_20);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  piVar4 = piVar1;
  if (piVar1 < local_10) {
    do {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 < local_10);
  }
  if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00be3850 @ 0x00be3850 (SporeApp(V2).c:1268897) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00be3850_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb8;
  void *pvVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float unaff_ESI;
  float *pfVar6;
  float *pfVar7;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  pvVar1 = (void *)FUN_00bd98c0((int)param_1);
  if (pvVar1 != (void *)0x0) {
    piVar2 = FUN_00be1fb0((int *)param_1);
    FUN_00afa030(pvVar1,piVar2);
    local_40 = *(float *)((int)pvVar1 + 0xc);
    local_3c = *(float *)((int)pvVar1 + 0x10);
    local_38 = *(float *)((int)pvVar1 + 0x14);
    (**(code **)(piVar2[0xd] + 0x38))((void *)(piVar2 + 0xd), &local_40);
    pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x58))((void *)(param_1), auStack_20);
    fStack_34 = local_40 - pfVar3[2];
    local_38 = fStack_44 - pfVar3[1];
    local_3c = unaff_ESI - *pfVar3;
    iVar5 = piVar2[0xd];
    pfVar3 = &fStack_30;
    pfVar7 = (float *)&stack0xffffffb8;
    pfVar6 = afStack_18;
    fStack_28 = 1.0 / SQRT(local_3c * local_3c + local_38 * local_38 + fStack_34 * fStack_34 + 1e-08
                          );
    fStack_30 = fStack_28 * local_3c;
    fStack_2c = local_38 * fStack_28;
    fStack_28 = fStack_34 * fStack_28;
    pvVar1 = (void *)FUN_00b3d350();
    pfVar3 = FUN_00b7f250(pvVar1,pfVar6,pfVar7,pfVar3);
    uVar4 = (**(code **)(iVar5 + 0x3c))(pfVar3);
    if (*(int *)(param_1 + 0x178) != 0) {
      iVar5 = FUN_01021260();
      uVar4 = FUN_00ff2810(*(void **)(param_1 + 0x178),param_1,*(void **)(iVar5 + 0x13c));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return 0;
}
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_20
#undef afStack_18

// FUN_00be3990 @ 0x00be3990 (SporeApp(V2).c:1268954) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00be3990_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  int iVar1;
  char *this_00;
  int *piVar2;
  float *pfVar3;
  void *this_01;
  undefined4 uVar4;
  float unaff_ESI;
  float unaff_EDI;
  float *pfVar5;
  float *pfVar6;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define afStack_18 GHIDRA_FARR(float, [5], 0x18)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = (char *)FUN_00af9ff0((void *)((int)this + 0x4b4),param_1);
  if ((this_00 != (char *)0x0) && (*this_00 == '\0')) {
    piVar2 = FUN_00be1fb0(this);
    FUN_00afa030(this_00,piVar2);
    local_40 = *(float *)(this_00 + 0xc);
    local_3c = *(float *)(this_00 + 0x10);
    local_38 = *(float *)(this_00 + 0x14);
    (**(code **)(piVar2[0xd] + 0x38))((void *)(piVar2 + 0xd), &local_40);
    pfVar3 = (float *)(**(code **)(*(int *)this + 0x58))((void *)(this), auStack_20);
    local_38 = unaff_ESI - pfVar3[1];
    fStack_34 = local_40 - pfVar3[2];
    local_3c = unaff_EDI - *pfVar3;
    iVar1 = piVar2[0xd];
    pfVar3 = &fStack_30;
    pfVar6 = (float *)&stack0xffffffb8;
    pfVar5 = afStack_18;
    fStack_4 = 1.0 / SQRT(local_3c * local_3c + fStack_34 * fStack_34 + local_38 * local_38 + 1e-08)
    ;
    fStack_30 = fStack_4 * local_3c;
    fStack_2c = fStack_4 * local_38;
    fStack_28 = fStack_4 * fStack_34;
    this_01 = (void *)FUN_00b3d350();
    pfVar3 = FUN_00b7f250(this_01,pfVar5,pfVar6,pfVar3);
    uVar4 = (**(code **)(iVar1 + 0x3c))(pfVar3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)this_00 & 0xffffff00;
}
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_20
#undef afStack_18
#undef fStack_4

// FUN_00be3ad0 @ 0x00be3ad0 (SporeApp(V2).c:1269009) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00be3ad0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00be3d3d();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  void *this;
  int iVar7;
  float10 fVar8;
  float fVar9;
  longlong lVar10;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar7 = 0;
  uVar3 = FUN_00c004c0(param_1,0);
  if ((char)uVar3 == '\0') {
    *(int *)((int)param_1 + 0x7f0) = *(int *)((int)param_1 + 0x7f0) + 1;
    if (1 < *(int *)((int)param_1 + 0x7f0)) {
      *(undefined4 *)((int)param_1 + 0x7f0) = 0;
    }
    local_20 = 0;
    if (0 < (int)(*(int *)((int)param_1 + 0x344) - *(int *)((int)param_1 + 0x340) & 0xfffffffcU)) {
      do {
        piVar1 = *(int **)(*(int *)((int)param_1 + 0x340) + iVar7 * 4);
        piVar6 = piVar1 + 0x48;
        iVar4 = FUN_008e7f80((int)piVar6);
        if (iVar4 == 2) {
          lVar10 = FUN_00bcc800((int)piVar1);
          if (((int)lVar10 < 0x7531) || (cVar2 = FUN_00c3f540((int)piVar1), cVar2 != '\0'))
          goto LAB_00be3c70;
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
            piVar6 = piVar1;
            this = (void *)FUN_00b3d300();
            FUN_00b225d0(this,piVar6);
            FUN_00be3350(param_1,(int)piVar1);
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        else {
          local_1c = (float)piVar1[0x56];
          fVar8 = (float10)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
          if (((float10)local_1c < fVar8) &&
             (FUN_00bfd1a0(piVar6,2.0), *(int *)((int)param_1 + 0x7f0) == 0)) {
            pfVar5 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
            fStack_18 = *pfVar5;
            fStack_14 = pfVar5[1];
            fStack_10 = pfVar5[2];
            iVar7 = (**(code **)(piVar1[0xd] + 0x68))((void *)(piVar1 + 0xd));
            fVar9 = *(float *)(iVar7 + 0x14) * 0.75;
            local_1c = 1.0 / SQRT(fStack_14 * fStack_14 +
                                  fStack_18 * fStack_18 + fStack_10 * fStack_10 + 1e-08);
            fStack_18 = local_1c * fStack_18 * fVar9 + fStack_18;
            fStack_14 = local_1c * fStack_14 * fVar9 + fStack_14;
            fStack_10 = fStack_10 * local_1c * fVar9 + fStack_10;
            piVar6 = (int *)FUN_00b3d240();
            iVar7 = *piVar6;
            uVar3 = (**(code **)(piVar1[0xd] + 0x5c))((void *)(piVar1 + 0xd), auStack_c);
            (**(code **)(iVar7 + 0x60))(0x3704925,&local_1c,uVar3);
            iVar7 = local_20;
          }
LAB_00be3c70: ;
          iVar7 = iVar7 + 1;
          local_20 = iVar7;
        }
      } while (iVar7 < *(int *)((int)param_1 + 0x344) - *(int *)((int)param_1 + 0x340) >> 2);
    }
    iVar7 = 0;
    local_20 = 0;
    if (0 < (int)(*(int *)((int)param_1 + 0x358) - *(int *)((int)param_1 + 0x354) & 0xfffffffcU)) {
      do {
        piVar1 = *(int **)(*(int *)((int)param_1 + 0x354) + iVar7 * 4);
        piVar6 = piVar1 + 0x162;
        iVar4 = FUN_008e7f80((int)piVar6);
        if (iVar4 == 2) {
          lVar10 = FUN_00bcd250((int)piVar1);
          if ((int)lVar10 < 0x1d4c1) goto LAB_00be3d3d;
          FUN_00be2070(param_1,piVar1,0);
        }
        else {
          local_1c = (float)piVar1[0x170];
          fVar8 = (float10)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
          if (((float10)local_1c < fVar8) &&
             (FUN_00bfd1a0(piVar6,1.0), *(int *)((int)param_1 + 0x7f0) == 0)) {
            piVar6 = (int *)FUN_00b3d240();
            iVar7 = *piVar6;
            uVar3 = (**(code **)(piVar1[0xd] + 0x5c))((void *)(piVar1 + 0xd), auStack_c);
            uVar3 = (**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd), uVar3);
            (**(code **)(iVar7 + 0x60))(0x3704925,uVar3);
            iVar7 = local_20;
          }
LAB_00be3d3d: ;
          iVar7 = iVar7 + 1;
          local_20 = iVar7;
        }
      } while (iVar7 < *(int *)((int)param_1 + 0x358) - *(int *)((int)param_1 + 0x354) >> 2);
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c

// FUN_00be3de0 @ 0x00be3de0 (SporeApp(V2).c:1269120) [code_label, vcall_this]
void FUN_00be3de0(int *param_1)
{
  extern uint LAB_00be3e86();
  extern uint LAB_00be3ebb();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  piVar1 = param_1 + 0x8c;
  cVar2 = FUN_00feba90((int)piVar1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00feba90((int)piVar1);
    if (cVar2 != '\0') {
      lVar7 = FUN_00bc3190((int)piVar1);
      if (((int)((ulonglong)lVar7 >> 0x20) == 0) && ((uint)lVar7 < 120000)) goto LAB_00be3e86;
    }
    iVar6 = param_1[0xd1] - param_1[0xd0] >> 2;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        uVar3 = FUN_00bfc600(*(int *)(param_1[0xd0] + iVar5 * 4) + 0x120);
        if ((char)uVar3 != '\0') break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    FUN_00bc3110((int)piVar1);
    if (param_1[0x204] != 0) {
      piVar1 = (int *)param_1[0x204];
      param_1[0x204] = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00be2440(param_1,(void *)0x0,(void *)0x0);
  }
LAB_00be3e86: ;
  piVar1 = param_1 + 0x94;
  cVar2 = FUN_00feba90((int)piVar1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00feba90((int)piVar1);
    if (cVar2 != '\0') {
      lVar7 = FUN_00bc3190((int)piVar1);
      if (((int)((ulonglong)lVar7 >> 0x20) == 0) && ((uint)lVar7 < 30000)) goto LAB_00be3ebb;
    }
    FUN_00bc3110((int)piVar1);
  }
LAB_00be3ebb: ;
  piVar1 = param_1 + 0x9c;
  cVar2 = FUN_00feba90((int)piVar1);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_00feba90((int)piVar1);
  if (cVar2 != '\0') {
    lVar7 = FUN_00bc3190((int)piVar1);
    uVar4 = (uint)((ulonglong)lVar7 >> 0x20);
    if (uVar4 < (uint)param_1[0xa5]) {
      return;
    }
    if ((uVar4 <= (uint)param_1[0xa5]) && ((uint)lVar7 < (uint)param_1[0xa4])) {
      return;
    }
  }
  FUN_00bc3110((int)piVar1);
  return;
}

// FUN_00be3f00 @ 0x00be3f00 (SporeApp(V2).c:1269192) [vcall_this]
void FUN_00be3f00(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  float fVar3;
  
  fVar3 = param_1 + *(float *)((int)this + 0x650);
  *(float *)((int)this + 0x650) = fVar3;
  while (1.0 <= fVar3) {
    if (*(int *)((int)this + 0x64c) < 100) {
      *(int *)((int)this + 0x64c) = *(int *)((int)this + 0x64c) + 1;
      if (*(int **)((int)this + 0x590) != (int *)0x0) {
        param_1 = (float)(**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
        piVar2 = FUN_00643a40((void *)((int)this + 0x5a0),(uint *)&param_1);
        *piVar2 = *piVar2 + 1;
      }
    }
    fVar3 = *(float *)((int)this + 0x650) - 1.0;
    *(float *)((int)this + 0x650) = fVar3;
  }
  fVar3 = *(float *)((int)this + 0x650);
  while (fVar3 <= -1.0) {
    iVar1 = *(int *)((int)this + 0x64c);
    if ((0 < iVar1) && (0x14 < iVar1)) {
      *(int *)((int)this + 0x64c) = iVar1 + -1;
    }
    fVar3 = *(float *)((int)this + 0x650) + 1.0;
    *(float *)((int)this + 0x650) = fVar3;
  }
  return;
}

// FUN_00be4000 @ 0x00be4000 (SporeApp(V2).c:1269227) [code_label, vcall_this]
uint FUN_00be4000(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00be419b();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar9 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  piVar7 = piVar1;
  do {
    if (piVar9 == piVar1) {
      return (uint)piVar7 & 0xffffff00;
    }
    piVar6 = (int *)*piVar9;
    if (param_2 == '\0') {
      iVar4 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      bVar10 = iVar4 != iVar5;
    }
    else {
      iVar4 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      bVar10 = iVar4 == iVar5;
    }
    piVar7 = (int *)0x0;
    if (bVar10) {
      piVar6 = FUN_00ca71d0((int)piVar6);
      iVar4 = piVar6[4];
      if (iVar4 == 1) {
        if ((int *)*piVar6 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xe9cb8ba);
        }
        if ((int *)*piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
          piVar7 = piVar8;
        }
        else {
          piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x436f315);
          piVar7 = piVar6;
        }
        if ((piVar8 != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(*piVar8 + 0x84))((void *)(piVar8)), piVar7 == this)) goto LAB_00be419b;
        if (piVar6 != (int *)0x0) {
          piVar7 = (int *)FUN_00bce5c0((int)piVar6);
          goto LAB_00be417e;
        }
      }
      else if (iVar4 == 2) {
        piVar7 = (int *)0x0;
        if (((int *)*piVar6 != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xee9b2232), piVar7 != (int *)0x0))
        {
LAB_00be417e: ;
          if (piVar7 == this) {
LAB_00be419b: ;
            return CONCAT31((int3)((uint)piVar7 >> 8),1);
          }
        }
      }
      else {
        piVar7 = (int *)(iVar4 + -3);
        if (piVar7 == (int *)0x0) {
          if ((int *)*piVar6 == (int *)0x0) {
            pvVar2 = (void *)0x0;
          }
          else {
            pvVar2 = (void *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xee9b2232);
          }
          if ((int *)*piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x3d5c477);
          }
          if ((pvVar2 != (void *)0x0) && (piVar7 = piVar6, pvVar2 == this)) goto LAB_00be419b;
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            piVar7 = (int *)(**(code **)(*piVar6 + 0x30))((void *)(piVar6));
            if (piVar7 == (int *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xee9b2232);
            }
            goto LAB_00be417e;
          }
        }
      }
    }
    piVar9 = piVar9 + 1;
  } while( true );
}

// FUN_00be41b0 @ 0x00be41b0 (SporeApp(V2).c:1269335) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00be41b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  float fVar20;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar14 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
  piVar9 = (int *)FUN_00bf1780((void *)param_1[0x164],2);
  iStack_30 = 0;
  iStack_34 = 0;
  if (0 < iVar14) {
    do {
      piVar3 = *(int **)(*(int *)(pcVar8 + 4) + iStack_34 * 4);
      iVar10 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      if (iVar10 != iVar6) {
        pfVar11 = (float *)(**(code **)(piVar3[0x48] + 0x2c))((void *)(piVar3 + 0x48));
        fVar20 = *pfVar11;
        fVar1 = pfVar11[2];
        fVar4 = 1.0 / SQRT(fVar20 * fVar20 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2] +
                           1e-08);
        fVar2 = pfVar11[1];
        pfVar11 = (float *)(**(code **)(piVar3[0x48] + 0x2c))((void *)(piVar3 + 0x48));
        fStack_c = fVar20 * fVar4 * 10.0 + *pfVar11;
        fStack_4 = pfVar11[2] + fVar1 * fVar4 * 10.0;
        fStack_8 = pfVar11[1] + fVar2 * fVar4 * 10.0;
        if (param_1[200] == 0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(param_1[200] + 0x34);
        }
        uVar18 = 0;
        uVar17 = 0;
        uVar16 = 0xffffffff;
        pfVar11 = &fStack_c;
        piVar15 = piVar9;
        FUN_00b3d390();
        FUN_01050070(piVar15,piVar12,(int)pfVar11,uVar16,uVar17,uVar18);
        iStack_30 = iStack_30 + 1;
        *(undefined1 *)((int)piVar3 + 0x762) = 1;
      }
      iStack_34 = iStack_34 + 1;
    } while (iStack_34 < iVar14);
  }
  pvVar7 = (void *)FUN_00b3d300();
  piVar9 = (int *)FUN_00b25ca0(pvVar7);
  iVar6 = *piVar9;
  iVar14 = 0;
  if (0 < (int)(piVar9[1] - iVar6 & 0xfffffffcU)) {
    do {
      piVar3 = *(int **)(iVar6 + iVar14 * 4);
      if (piVar3 != (int *)param_1[0x164]) {
        fVar20 = 1.0;
        uVar19 = 0x5776d99;
        pfVar11 = (float *)(**(code **)(*(int *)param_1[0x164] + 0x4c))();
        pfVar13 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        pvVar7 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar7,pfVar13,pfVar11,uVar19,fVar20);
      }
      iVar6 = *piVar9;
      iVar14 = iVar14 + 1;
    } while (iVar14 < piVar9[1] - iVar6 >> 2);
  }
  cVar5 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if ((cVar5 != '\0') && (0 < iStack_30)) {
    uVar19 = 0x1696afcf;
    pvVar7 = (void *)FUN_00675250();
    FUN_00676710(pvVar7,uVar19);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_34
#undef iStack_30
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00be4400 @ 0x00be4400 (SporeApp(V2).c:1269435) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00be4400_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  void *this;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar12 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  iStack_30 = 0;
  if (0 < iVar12) {
    do {
      piVar4 = *(int **)(*(int *)(pcVar7 + 4) + iStack_30 * 4);
      iVar8 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      if (iVar8 != iVar6) {
        piVar9 = (int *)FUN_00bf1780((void *)param_1[0x164],8);
        pfVar10 = (float *)(**(code **)(piVar4[0x48] + 0x2c))((void *)(piVar4 + 0x48));
        fVar1 = *pfVar10;
        fVar2 = pfVar10[2];
        fVar5 = 1.0 / SQRT(fVar1 * fVar1 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2] + 1e-08
                          );
        fVar3 = pfVar10[1];
        pfVar10 = (float *)(**(code **)(piVar4[0x48] + 0x2c))((void *)(piVar4 + 0x48));
        fStack_c = *pfVar10 + fVar1 * fVar5 * 60.0;
        fStack_8 = pfVar10[1] + fVar3 * fVar5 * 60.0;
        fStack_4 = pfVar10[2] + fVar2 * fVar5 * 60.0;
        if (param_1[200] == 0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)(param_1[200] + 0x34);
        }
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0xffffffff;
        pfVar10 = &fStack_c;
        FUN_00b3d390();
        FUN_01050070(piVar9,piVar11,(int)pfVar10,uVar13,uVar14,uVar15);
        *(undefined1 *)((int)piVar4 + 0x762) = 1;
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < iVar12);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_30
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00be45b0 @ 0x00be45b0 (SporeApp(V2).c:1269502) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
undefined4 FUN_00be45b0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00be2e60();
  extern uint LAB_00be46f1();
  extern uint LAB_00be49bf();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0137e8e0();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  void *this;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00be2e60,&LAB_00b1e500,0x24270c5);
  piVar11 = (int *)(pcVar4 + 4);
  iVar10 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  local_18 = 0;
  local_1c = piVar11;
  if (0 < iVar10) {
    do {
      iVar12 = *(int *)(*piVar11 + local_18 * 4);
      if (param_2 == 0) {
        piVar5 = *(int **)(*(int *)(iVar12 + 0x518) + 0x114);
        if (((piVar5 != (int *)0x0) &&
            (iVar6 = (**(code **)(*piVar5 + 0xb8))((void *)(piVar5), &LAB_0137e8e0), iVar6 != 0)) &&
           ((*(int *)(iVar6 + 0xb20) == 0 || (*(int *)(iVar6 + 0xb20) == 1)))) {
          if (param_1 != (int *)0x0) {
            iVar6 = (**(code **)(*(int *)(iVar6 + 0x508) + 0x10))((void *)(iVar6 + 0x508));
            pvVar3 = (void *)FUN_00b3d300();
            piVar5 = FUN_00b25f40(pvVar3,iVar6);
            if (piVar5 != param_1) goto LAB_00be46f1;
          }
          piVar5 = (int *)(iVar12 + 0x504);
          piStack_20 = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
          }
          if (local_10 < local_c) {
            piVar9 = local_10 + 1;
            if (local_10 != (int *)0x0) {
              *local_10 = (int)piVar5;
              local_10 = piVar9;
              if (piVar5 == (int *)0x0) goto LAB_00be46f1;
              (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
              piVar9 = local_10;
            }
          }
          else {
            FUN_00ae6d20(&local_14,local_10,(int *)&piStack_20);
            piVar5 = piStack_20;
            piVar9 = local_10;
          }
          local_10 = piVar9;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
      }
      else if ((*(int **)(iVar12 + 0x5d8) != (int *)0x0) &&
              (piVar5 = (int *)(**(code **)(**(int **)(iVar12 + 0x5d8) + 0xb8))((void *)(*(int *)(iVar12 + 0x5d8)), 0x17f243b),
              piVar5 != (int *)0x0)) {
        piVar11 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba);
        iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x436f315);
        if (((piVar11 != (int *)0x0) && (iVar7 = (**(code **)(*piVar11 + 0x84))((void *)(piVar11)), iVar7 == param_2)
            ) || ((piVar11 = local_1c, iVar6 != 0 &&
                  (iVar6 = FUN_00bce5c0(iVar6), piVar11 = local_1c, iVar6 == param_2)))) {
          piVar5 = (int *)(iVar12 + 0x504);
          piStack_20 = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
          }
          if (local_10 < local_c) {
            piVar9 = local_10 + 1;
            if (local_10 != (int *)0x0) {
              *local_10 = (int)piVar5;
              piVar11 = local_1c;
              local_10 = piVar9;
              if (piVar5 == (int *)0x0) goto LAB_00be46f1;
              (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
              piVar9 = local_10;
            }
          }
          else {
            FUN_00ae6d20(&local_14,local_10,(int *)&piStack_20);
            piVar5 = piStack_20;
            piVar9 = local_10;
          }
          local_10 = piVar9;
          piVar11 = local_1c;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
            piVar11 = local_1c;
          }
        }
      }
LAB_00be46f1: ;
      local_18 = local_18 + 1;
    } while (local_18 < iVar10);
  }
  piVar11 = local_14;
  iVar12 = (int)local_10 - (int)local_14 >> 2;
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      piVar5 = (int *)piVar11[iVar10];
      if (DAT_0167a690 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
        if (puVar8 == (undefined4 *)0x0) {
          DAT_0167a690 = (undefined4 *)0x0;
        }
        else {
          DAT_0167a690 = FUN_00ae6a70(puVar8);
        }
      }
      FUN_00ae7100(DAT_0167a690,piVar5);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  local_1c = (int *)(pcVar4 + 4);
  iVar10 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  local_18 = 0;
  piVar11 = local_14;
  piVar5 = local_14;
  piVar9 = local_10;
  if (0 < iVar10) {
    do {
      pvVar3 = *(void **)(*local_1c + local_18 * 4);
      if ((*(int *)((int)pvVar3 + 0xb20) == 0) || (*(int *)((int)pvVar3 + 0xb20) == 1)) {
        if (param_1 != (int *)0x0) {
          iVar12 = (**(code **)(*(int *)((int)pvVar3 + 0x508) + 0x10))((void *)((int)pvVar3 + 0x508));
          this = (void *)FUN_00b3d300();
          piVar11 = FUN_00b25f40(this,iVar12);
          if (piVar11 != param_1) goto LAB_00be49bf;
        }
        piVar11 = FUN_00ca71d0((int)pvVar3);
        if (piVar11[4] == (*(int *)((int)pvVar3 + 0xb20) != 0) + 2) {
          if ((int *)*piVar11 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*(int *)*piVar11 + 0xc))((void *)(*piVar11), 0x3d5c477);
          }
          if ((param_2 == 0) || (*piVar11 == param_2)) {
LAB_00be49ab: ;
            FUN_00c9f250((int)pvVar3);
            FUN_00cac000(pvVar3,(int *)0x0,0xc,0);
          }
          else if (piVar5 != (int *)0x0) {
            piVar11 = (int *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
            if (piVar11 == (int *)0x0) {
              bVar13 = param_2 == 0;
            }
            else {
              iVar12 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xee9b2232);
              bVar13 = iVar12 == param_2;
            }
LAB_00be49a9: ;
            if (bVar13) goto LAB_00be49ab;
          }
        }
        else if (piVar11[4] == 1) {
          if ((int *)*piVar11 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*(int *)*piVar11 + 0xc))((void *)(*piVar11), 0xe9cb8ba);
          }
          if ((int *)*piVar11 == (int *)0x0) {
            iVar12 = 0;
          }
          else {
            iVar12 = (**(code **)(*(int *)*piVar11 + 0xc))((void *)(*piVar11), 0x436f315);
          }
          if ((piVar5 != (int *)0x0) && (iVar6 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5)), iVar6 == param_2))
          goto LAB_00be49ab;
          if (iVar12 != 0) {
            iVar12 = FUN_00bce5c0(iVar12);
            bVar13 = iVar12 == param_2;
            goto LAB_00be49a9;
          }
        }
      }
LAB_00be49bf: ;
      local_18 = local_18 + 1;
      piVar11 = local_14;
      piVar5 = local_14;
      piVar9 = local_10;
    } while (local_18 < iVar10);
  }
  for (; piVar2 = local_10, piVar1 = local_14, piVar11 < local_10; piVar11 = piVar11 + 1) {
    local_14 = piVar5;
    local_10 = piVar9;
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 8))((void *)(*piVar11));
    }
    piVar5 = local_14;
    piVar9 = local_10;
    local_10 = piVar2;
    local_14 = piVar1;
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    local_14 = piVar5;
    local_10 = piVar9;
    FUN_00f47380((int)piVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00be4a10 @ 0x00be4a10 (SporeApp(V2).c:1269729)
void FUN_00be4a10(void *this, void *param_1)
{
  int *piVar1;
  
  if (param_1 != (void *)0x0) {
    piVar1 = (int *)FUN_00bf9770(param_1,-0x6616d0fb);
    if (*piVar1 != 0) {
      FUN_00be3720(this,-0x6616d0fb,*piVar1,piVar1[1],piVar1[2]);
    }
    piVar1 = (int *)FUN_00bf9770(param_1,0x4e3f7777);
    if (*piVar1 != 0) {
      FUN_00be3720(this,0x4e3f7777,*piVar1,piVar1[1],piVar1[2]);
    }
    piVar1 = (int *)FUN_00bf9770(param_1,0x47c10953);
    if (*piVar1 != 0) {
      FUN_00be3720(this,0x47c10953,*piVar1,piVar1[1],piVar1[2]);
    }
    piVar1 = (int *)FUN_00bf9770(param_1,0x72c49181);
    if (*piVar1 != 0) {
      FUN_00be3720(this,0x72c49181,*piVar1,piVar1[1],piVar1[2]);
    }
  }
  return;
}

// FUN_00be4b30 @ 0x00be4b30 (SporeApp(V2).c:1269757) [vcall_this]
void FUN_00be4b30(void *this, int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)((int)this + 0x2e2) = 0;
  uVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
  if (0 < iVar3) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x340) + iVar2 * 4) + 0x48))((void *)(*(int *)(*(int *)((int)this + 0x340) + iVar2 * 4)), uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar3 = 0;
  iVar2 = *(int *)((int)this + 0x358) - *(int *)((int)this + 0x354) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x354) + iVar3 * 4) + 0x48))((void *)(*(int *)(*(int *)((int)this + 0x354) + iVar3 * 4)), uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  iVar3 = 0;
  iVar2 = *(int *)((int)this + 0x30c) - *(int *)((int)this + 0x308) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x308) + iVar3 * 4) + 0x48))((void *)(*(int *)(*(int *)((int)this + 0x308) + iVar3 * 4)), uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_00be4a10(this,param_1);
  FUN_00bd1ab0(*(void **)((int)this + 800),1);
  return;
}

// FUN_00be4c00 @ 0x00be4c00 (SporeApp(V2).c:1269800) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00be4c00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  float *pfVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define pvStack_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_44 = param_1 + 0x48;
  uVar12 = 0;
  iVar11 = -1;
  pfVar2 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
  pvVar3 = (void *)FUN_00b3d350();
  uVar4 = FUN_00b7ea80(pvVar3,pfVar2);
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar3,uVar4,iVar11,uVar12);
  iVar11 = FUN_01021080();
  if ((iVar11 == 0) && (param_1[0xbc] != 0)) {
    uStack_10 = 0;
    LOCK();
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    iStack_3c = iVar11;
    piStack_38 = param_1;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x3337cbb,&ppuStack_40,0);
    FUN_00421cf0(&ppuStack_40);
  }
  FUN_00bda0a0((int)param_1);
  piVar5 = (int *)param_1[0x204];
  param_1[0x204] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  puVar6 = (undefined *)FUN_00b5b800();
  if (((puVar6 == &DAT_01654c05) && (iVar11 = FUN_01002bd0(), iVar11 != 0)) &&
     (iVar11 = FUN_010666a0(), iVar11 != 0)) {
    iVar11 = FUN_010666a0();
    pvVar3 = (void *)FUN_01067e60(iVar11);
    if (pvVar3 != (void *)0x0) {
      FUN_00e0f9c0(pvVar3,param_1,1,(int *)0x0);
    }
  }
  if ((int *)param_1[0x1f5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f5] + 0xc))(1);
    piVar5 = (int *)param_1[0x1f5];
    if (piVar5 != (int *)0x0) {
      param_1[0x1f5] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  pvVar3 = (void *)FUN_00b3d300();
  iVar11 = 0;
  pvStack_48 = pvVar3;
  do {
    piVar5 = *(int **)(iVar11 + 0x70 + param_1[0x186]);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(iVar11 + 0x70 + param_1[0x186]) = 0;
      (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
    }
    piVar5 = (int *)(iVar11 + 0x78 + param_1[0x186]);
    piVar8 = (int *)*piVar5;
    if (piVar8 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
    }
    iVar11 = iVar11 + 0x80;
  } while (iVar11 < 0x200);
  if (param_1[0x18b] != param_1[0x18c]) {
    do {
      piVar5 = *(int **)(param_1[0x18c] + -4);
      param_1[0x18c] = param_1[0x18c] + -4;
      if (*(int **)param_1[0x18c] != (int *)0x0) {
        (**(code **)(**(int **)param_1[0x18c] + 4))();
      }
      FUN_00b225d0(pvVar3,piVar5);
    } while (param_1[0x18b] != param_1[0x18c]);
  }
  if ((int *)param_1[0xc9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc9] + 0x44))();
    FUN_00b225d0(pvVar3,(int *)param_1[0xc9]);
    piVar5 = (int *)param_1[0xc9];
    if (piVar5 != (int *)0x0) {
      param_1[0xc9] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0xca] != (int *)0x0) {
    FUN_00b225d0(pvVar3,(int *)param_1[0xca]);
    piVar5 = (int *)param_1[0xca];
    if (piVar5 != (int *)0x0) {
      param_1[0xca] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xd0] != param_1[0xd1]) {
    do {
      piVar5 = *(int **)param_1[0xd0];
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
        piVar8 = piVar5;
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar8);
        FUN_00be3350(param_1,(int)piVar5);
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    } while (param_1[0xd0] != param_1[0xd1]);
  }
  piVar5 = param_1 + 0xd5;
  if (param_1[0xd5] != param_1[0xd6]) {
    do {
      piVar8 = *(int **)*piVar5;
      piStack_4c = piVar8;
      if (((int *)*piVar5 != (int *)param_1[0xd6]) && (piVar8 != (int *)0x0)) {
        FUN_00afae50(param_1 + 0x12d,(int)piVar8);
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar8);
        FUN_00d5aae0(piVar5,(int *)&piStack_4c);
      }
    } while (*piVar5 != param_1[0xd6]);
  }
  if ((param_1[200] != 0) && (piVar5 = (int *)param_1[200], piVar5 != (int *)0x0)) {
    param_1[200] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  FUN_00b48e40(param_1 + 0x34,(int *)param_1[0x34],(int *)param_1[0x35]);
  if (param_1[0xc2] != param_1[0xc3]) {
    do {
      piVar5 = *(int **)(param_1[0xc3] + -4);
      param_1[0xc3] = param_1[0xc3] + -4;
      if (*(int **)param_1[0xc3] != (int *)0x0) {
        (**(code **)(**(int **)param_1[0xc3] + 4))();
      }
      (**(code **)(*piVar5 + 0x44))((void *)(piVar5));
      FUN_00b225d0(pvStack_48,piVar5);
    } while (param_1[0xc2] != param_1[0xc3]);
  }
  if ((void *)param_1[0x164] != (void *)0x0) {
    FUN_00bf45f0((void *)param_1[0x164],param_1,0);
    piVar5 = (int *)param_1[0x164];
    if (piVar5 != (int *)0x0) {
      param_1[0x164] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_00ac0450((int)(param_1 + 0x7d));
  FUN_00ae6e70(param_1 + 0x152,(int *)param_1[0x152],(int *)param_1[0x153]);
  pvVar3 = (void *)FUN_00b3d300();
  piVar5 = (int *)FUN_00b25ca0(pvVar3);
  iVar11 = 0;
  iVar10 = piVar5[1] - *piVar5 >> 2;
  if (0 < iVar10) {
    do {
      piVar8 = *(int **)(*piVar5 + iVar11 * 4);
      if (piVar8 != (int *)0x0) {
        iVar7 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
        FUN_00bdf9e0(param_1,iVar7);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar10);
  }
  iVar11 = FUN_01021080();
  if ((iVar11 == 0) && (param_1[0xbc] != 0)) {
    iVar11 = FUN_01002bd0();
    iVar11 = FUN_00b1fdb0(iVar11);
    cVar1 = FUN_00ff5b90(iVar11);
    pvStack_48 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_48, 1),cVar1 == '\0');
    pvVar3 = pvStack_48;
    if (param_1[0xba] != 0) {
      iVar11 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar11 + 0x24) + 0x58))((void *)(*(int *)(iVar11 + 0x24)), param_1[0xba],pvVar3);
    }
    if (param_1[0xbb] != 0) {
      iVar11 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar11 + 0x24) + 0x58))((void *)(*(int *)(iVar11 + 0x24)), param_1[0xbb],pvVar3);
    }
    iVar11 = param_1[0xbc];
    pvVar3 = (void *)FUN_01021260();
    FUN_00c711e0(pvVar3,iVar11);
  }
  param_1[0xbc] = 0;
  param_1[0x195] = 0;
  piVar5 = param_1 + 0x83;
  piVar8 = (int *)SP_MessageServer();
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), piVar5,0x5416d55,0xffffd8f1);
  piVar8 = (int *)SP_MessageServer();
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), piVar5,0x56e50f1,0xffffd8f1);
  piVar9 = (int *)SP_MessageServer();
  piVar8 = piVar5;
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), piVar5,0x40fafdf,0xffffd8f1);
  piVar9 = (int *)SP_MessageServer();
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), piVar5,0x5f74817,0xffffd8f1);
  piVar9 = (int *)SP_MessageServer();
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), piVar5,0x6787056,0xffffd8f1);
  FUN_00c01e80((int)param_1);
  FUN_00c8b2e0(piVar8);
  return;
}
#undef piStack_4c
#undef pvStack_48
#undef local_44
#undef ppuStack_40
#undef iStack_3c
#undef piStack_38
#undef uStack_10
#undef uStack_8

// FUN_00be5130 @ 0x00be5130 (SporeApp(V2).c:1270018)
void FUN_00be5130(void *this, int param_1)
{
  if (param_1 == 0x1a55e4d) {
    FUN_00be3420(this,0x1a56aba,0x1a55e4d);
    return;
  }
  if (param_1 != 0xecade42) {
    FUN_00be3420(this,0x18eb106,param_1);
    return;
  }
  FUN_00be3420(this,0x18ea2cc,0xecade42);
  return;
}

// FUN_00be5180 @ 0x00be5180 (SporeApp(V2).c:1270035) [ci_lift, vcall_this]
void FUN_00be5180_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1[0xd1] - param_1[0xd0] >> 2;
  iVar4 = param_1[0xc3] - param_1[0xc2] >> 2;
  *(undefined1 *)(param_1 + 0x146) = 0;
  if ((int *)param_1[200] != (int *)0x0) {
    FUN_00afa030((void *)param_1[0x10f],(int *)param_1[200]);
    (**(code **)(*(int *)(param_1[200] + 0x34) + 0x38))((void *)(param_1[200] + 0x34), param_1[0x10f] + 0xc);
  }
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(param_1[0xd0] + iVar5 * 4);
      if (piVar1 != (int *)param_1[200]) {
        iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x436f315);
        if (iVar2 == 0) {
          FUN_00afae50(param_1 + 0xfb,*(int *)(param_1[0xd0] + iVar5 * 4));
          FUN_00be3500(param_1,*(int **)(param_1[0xd0] + iVar5 * 4));
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      FUN_00afae50(param_1 + 0x114,*(int *)(param_1[0xc2] + iVar3 * 4));
      FUN_00bd9660(param_1,*(int **)(param_1[0xc2] + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  FUN_00be2440(param_1,(void *)0x0,(void *)0x0);
  return;
}

// FUN_00be5280 @ 0x00be5280 (SporeApp(V2).c:1270079) [ci_lift, frame, regvars, vcall_this]
void FUN_00be5280_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined1 *puVar3;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (4 < (param_1[1] - *param_1) / 0xc) {
    puVar3 = local_c;
    this_00 = (void *)((int)this + 0x3ec);
    puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), puVar3,0);
    puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
    FUN_00af9cf0(this_00,puVar2,unaff_retaddr,puVar1,puVar3);
    FUN_00afec00(this_00,param_1,0x41400000);
    FUN_00afaec0((int)this_00);
    FUN_00be5180(this);
  }
  return;
}
#undef local_c

// FUN_00be5320 @ 0x00be5320 (SporeApp(V2).c:1270104) [ci_lift, frame, regvars, vcall_this]
void FUN_00be5320_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  int *unaff_retaddr;
  undefined1 *puVar3;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  puVar3 = local_c;
  this = param_1 + 0x114;
  puVar1 = (undefined4 *)(**(code **)(param_1[0x48] + 0x5c))((void *)(param_1 + 0x48), puVar3,0);
  puVar2 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
  FUN_00af9cf0(this,puVar2,unaff_EBX,puVar1,puVar3);
  FUN_00afec00(this,unaff_retaddr,0x40800000);
  FUN_00afaec0((int)this);
  FUN_00be5180(param_1);
  return;
}
#undef local_c
