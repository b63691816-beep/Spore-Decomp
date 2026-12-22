/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c0f2e0 @ 0x00c0f2e0 (SporeApp(V2).c:1298522) [frame]
undefined4 FUN_00c0f2e0(void *this, float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = param_1[2];
  local_8 = param_1[1];
  local_c = *param_1;
  local_10 = param_2[2] - local_4;
  local_14 = param_2[1] - local_8;
  local_18 = *param_2 - local_c;
  fVar2 = 1.0 / SQRT(local_18 * local_18 + local_14 * local_14 + local_10 * local_10 + 1e-08);
  local_14 = local_14 * fVar2;
  local_18 = fVar2 * local_18;
  local_10 = local_10 * fVar2;
  local_1c = 0.0;
  local_20 = 0.0;
  local_24 = 0.0;
  pfVar1 = (float *)FUN_009b6450(&local_c,&local_18,*(int *)(*(int *)((int)this + 0xb54) + 0x17c),
                                 (uint *)0x0,(float *)0x0,&local_24,(undefined4 *)0x0);
  if ((char)pfVar1 != '\0') {
    *param_3 = local_24;
    param_3[1] = local_20;
    param_3[2] = local_1c;
    fVar3 = *param_1 - *param_3;
    fVar5 = param_1[1] - param_3[1];
    fVar4 = param_1[1] - param_2[1];
    fVar7 = param_1[2] - param_3[2];
    fVar6 = param_1[2] - param_2[2];
    fVar2 = *param_1 - *param_2;
    pfVar1 = param_3;
    if (SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar7 * fVar7) <=
        SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar6 * fVar6)) {
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
  }
  return (uint)pfVar1 & 0xffffff00;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c0f4f0 @ 0x00c0f4f0 (SporeApp(V2).c:1298613)
int FUN_00c0f4f0(int param_1)
{
  return (*(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40)) / 0x24;
}

// FUN_00c0f510 @ 0x00c0f510 (SporeApp(V2).c:1298621)
undefined4 FUN_00c0f510(void *this, uint param_1)
{
  int iVar1;
  uint3 uVar2;
  
  if ((uint)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24) <= param_1) {
    return CONCAT31((int3)(param_1 >> 8),1);
  }
  iVar1 = *(int *)((int)this + 0xe40) + param_1 * 0x24;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((*(int *)(*(int *)((int)this + 0xe40) + 0x20 + param_1 * 0x24) == 0) &&
     (*(int *)(iVar1 + 4) == 0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00c0f570 @ 0x00c0f570 (SporeApp(V2).c:1298641)
int FUN_00c0f570(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = *(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  iVar5 = 0;
  uVar6 = 0;
  if (iVar3 != iVar1) {
    iVar4 = 0;
    do {
      if ((uVar6 < (uint)((*(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40)) / 0x24)) &&
         ((iVar2 = *(int *)(param_1 + 0xe40) + iVar4, *(int *)(iVar2 + 0x20) != 0 ||
          (*(int *)(iVar2 + 4) != 0)))) {
        iVar5 = iVar5 + 1;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x24;
    } while (uVar6 < (uint)(iVar3 - iVar1));
  }
  return iVar5;
}

// FUN_00c0f5f0 @ 0x00c0f5f0 (SporeApp(V2).c:1298673) [ci_lift, regvars]
undefined4 FUN_00c0f5f0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar2 = FUN_00c0f570(param_1);
  iVar1 = (*(int *)(extraout_ECX + 0xe44) - *(int *)(extraout_ECX + 0xe40)) / 0x24;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar2 == iVar1);
}

// FUN_00c0f620 @ 0x00c0f620 (SporeApp(V2).c:1298687)
uint FUN_00c0f620(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  uVar5 = 0;
  if (iVar3 == iVar1) {
    return 0xffffffff;
  }
  iVar4 = 0;
  while ((uVar5 < (uint)((*(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40)) / 0x24) &&
         ((iVar2 = *(int *)(param_1 + 0xe40) + iVar4, *(int *)(iVar2 + 0x20) != 0 ||
          (*(int *)(iVar2 + 4) != 0))))) {
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 0x24;
    if ((uint)(iVar3 - iVar1) <= uVar5) {
      return 0xffffffff;
    }
  }
  return uVar5;
}

// FUN_00c0f6b0 @ 0x00c0f6b0 (SporeApp(V2).c:1298718)
uint FUN_00c0f6b0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_00c0f570(param_1);
  iVar2 = FUN_00a68fb0(&DAT_01601760,
                       (*(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40)) / 0x24 - iVar1);
  iVar4 = *(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40);
  iVar1 = iVar4 >> 0x1f;
  iVar4 = iVar4 / 0x24 + iVar1;
  iVar6 = 0;
  uVar7 = 0;
  if (iVar4 == iVar1) {
    return 0xffffffff;
  }
  iVar5 = 0;
  do {
    if (((uint)((*(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40)) / 0x24) <= uVar7) ||
       ((iVar3 = *(int *)(param_1 + 0xe40) + iVar5, *(int *)(iVar3 + 0x20) == 0 &&
        (*(int *)(iVar3 + 4) == 0)))) {
      if (iVar6 == iVar2) {
        return uVar7;
      }
      iVar6 = iVar6 + 1;
    }
    uVar7 = uVar7 + 1;
    iVar5 = iVar5 + 0x24;
  } while (uVar7 < (uint)(iVar4 - iVar1));
  return 0xffffffff;
}

// FUN_00c0f780 @ 0x00c0f780 (SporeApp(V2).c:1298758)
uint FUN_00c0f780(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  uVar5 = 0;
  if (iVar3 == iVar1) {
    return 0xffffffff;
  }
  iVar4 = 0;
  while (((uint)((*(int *)(param_1 + 0xe44) - *(int *)(param_1 + 0xe40)) / 0x24) <= uVar5 ||
         ((iVar2 = *(int *)(param_1 + 0xe40) + iVar4, *(int *)(iVar2 + 0x20) == 0 &&
          (*(int *)(iVar2 + 4) == 0))))) {
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 0x24;
    if ((uint)(iVar3 - iVar1) <= uVar5) {
      return 0xffffffff;
    }
  }
  return uVar5;
}

// FUN_00c0f810 @ 0x00c0f810 (SporeApp(V2).c:1298789)
uint FUN_00c0f810(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = (*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24;
  uVar4 = param_1 + 1;
  if (iVar1 <= (int)uVar4) {
    return 0xffffffff;
  }
  iVar3 = uVar4 * 0x24;
  while (((uint)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24) <= uVar4 ||
         ((iVar2 = *(int *)((int)this + 0xe40) + iVar3, *(int *)(iVar2 + 0x20) == 0 &&
          (*(int *)(iVar2 + 4) == 0))))) {
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x24;
    if (iVar1 <= (int)uVar4) {
      return 0xffffffff;
    }
  }
  return uVar4;
}

// FUN_00c0f8a0 @ 0x00c0f8a0 (SporeApp(V2).c:1298817)
undefined4 FUN_00c0f8a0(void *this, uint param_1)
{
  if (param_1 < (uint)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24)) {
    return *(undefined4 *)(*(int *)((int)this + 0xe40) + 0x20 + param_1 * 0x24);
  }
  return 0;
}

// FUN_00c0f8f0 @ 0x00c0f8f0 (SporeApp(V2).c:1298828)
uint FUN_00c0f8f0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40);
  iVar1 = iVar2 >> 0x1f;
  iVar2 = iVar2 / 0x24 + iVar1;
  uVar4 = 0;
  if (iVar2 == iVar1) {
    return 0xffffffff;
  }
  iVar3 = 0;
  while( true ) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(iVar3 + 0x20 + *(int *)((int)this + 0xe40)) == param_1) break;
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x24;
    if ((uint)(iVar2 - iVar1) <= uVar4) {
      return 0xffffffff;
    }
  }
  return uVar4;
}

// FUN_00c0f960 @ 0x00c0f960 (SporeApp(V2).c:1298860)
uint FUN_00c0f960(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  uVar4 = 0;
  if (iVar3 != iVar1) {
    piVar2 = *(int **)((int)this + 0xe40);
    do {
      if (*piVar2 == param_1) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 9;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return 0xffffffff;
}

// FUN_00c0f9b0 @ 0x00c0f9b0 (SporeApp(V2).c:1298887)
int * FUN_00c0f9b0(void *this, int param_1, uint *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  uVar4 = 0;
  if (iVar3 != iVar1) {
    piVar2 = *(int **)((int)this + 0xe40);
    do {
      if (*piVar2 == param_1) {
        if (param_2 == (uint *)0x0) {
          return piVar2;
        }
        *param_2 = uVar4;
        return piVar2;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 9;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return (int *)0x0;
}

// FUN_00c0fa10 @ 0x00c0fa10 (SporeApp(V2).c:1298918)
int FUN_00c0fa10(void *this, int param_1, uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    iVar3 = *(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40);
    iVar1 = iVar3 >> 0x1f;
    iVar3 = iVar3 / 0x24 + iVar1;
    uVar4 = 0;
    if (iVar3 != iVar1) {
      iVar2 = *(int *)((int)this + 0xe40);
      do {
        if (*(int *)(iVar2 + 0x20) == param_1) {
          if (param_2 == (uint *)0x0) {
            return iVar2;
          }
          *param_2 = uVar4;
          return iVar2;
        }
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x24;
      } while (uVar4 < (uint)(iVar3 - iVar1));
    }
  }
  return 0;
}

// FUN_00c0fa70 @ 0x00c0fa70 (SporeApp(V2).c:1298951)
int FUN_00c0fa70(void *this, uint param_1, uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  if (iVar3 != iVar1) {
    iVar2 = *(int *)((int)this + 0xe40);
    uVar4 = 0;
    do {
      if ((*(int *)(iVar2 + 4) != 0) && ((param_1 & 1 << ((byte)*(int *)(iVar2 + 4) & 0x1f)) != 0))
      {
        if (param_2 == (uint *)0x0) {
          return iVar2;
        }
        *param_2 = uVar4;
        return iVar2;
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 0x24;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return 0;
}

// FUN_00c0fae0 @ 0x00c0fae0 (SporeApp(V2).c:1298983) [vcall_this]
void FUN_00c0fae0(void *this, int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    if (*(uint *)(param_1 + 0x1c) != 0) {
      if (*(int *)((int)this + 0xb54) != 0) {
        FUN_00a01f10(*(void **)(*(int *)((int)this + 0xb54) + 0x184),*(uint *)(param_1 + 0x1c),'\0')
        ;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c0fb40 @ 0x00c0fb40 (SporeApp(V2).c:1299012)
void FUN_00c0fb40(void *this, int param_1)
{
  if (((param_1 != 0) && (*(uint *)(param_1 + 0x1c) != 0)) && (*(int *)((int)this + 0xb54) != 0)) {
    FUN_00a01f10(*(void **)(*(int *)((int)this + 0xb54) + 0x184),*(uint *)(param_1 + 0x1c),'\0');
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

// FUN_00c0fb80 @ 0x00c0fb80 (SporeApp(V2).c:1299024)
void FUN_00c0fb80(int param_1)
{
  if (*(void **)(param_1 + 0xb54) != (void *)0x0) {
    FUN_00a047d0(*(void **)(param_1 + 0xb54),'\x01');
  }
  return;
}

// WriteCreatureStateRecords @ 0x00c0fba0 (SporeApp(V2).c:1299035) [vcall_this]
void WriteCreatureStateRecords(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 4);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  pcVar3 = (char *)piVar4[1];
  for (pcVar6 = (char *)*piVar4; pcVar6 != pcVar3; pcVar6 = pcVar6 + 0x10) {
    FUN_00c0b030(param_1,pcVar6);
  }
                    // WARNING: Could not recover jumptable at 0x00c0fbff. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c0fc40 @ 0x00c0fc40 (SporeApp(V2).c:1299064) [vcall_this]
int * FUN_00c0fc40(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != param_2) {
    do {
      piVar4 = param_1;
      param_1 = piVar4 + 1;
      if (param_1 == param_2) {
        return param_2;
      }
    } while (*piVar4 != *param_1);
    piVar3 = piVar4;
    if (piVar4 != param_2) {
      while (piVar3 = piVar3 + 1, piVar3 != param_2) {
        piVar1 = (int *)*piVar3;
        if ((int *)*piVar4 != piVar1) {
          piVar2 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          if (piVar1 != piVar2) {
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
            }
            *piVar4 = (int)piVar1;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
            }
          }
        }
      }
      return piVar4 + 1;
    }
  }
  return param_2;
}

// FUN_00c0fcd0 @ 0x00c0fcd0 (SporeApp(V2).c:1299106) [vcall_this]
undefined4 FUN_00c0fcd0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x24270c9);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x24270c8);
    return uVar2;
  }
  return 0;
}

// FUN_00c0fcf0 @ 0x00c0fcf0 (SporeApp(V2).c:1299122) [ci_lift, frame, vcall_this]
int * FUN_00c0fcf0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&uStack_4,1,0);
  iVar3 = param_2;
  uVar5 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4), &param_1);
      FUN_0093ac80(piVar4);
      if (uVar5 < 0x58) {
        if ((char)param_1 == '\0') {
          puVar1 = (uint *)(iVar3 + (uVar5 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar5 & 0x1f));
        }
        else {
          puVar1 = (uint *)(iVar3 + (uVar5 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)uVar5 & 0x1f);
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)uStack_4);
  }
  return piVar2;
}
#undef uStack_4

// FUN_00c0fda0 @ 0x00c0fda0 (SporeApp(V2).c:1299162) [vcall_this]
int * FUN_00c0fda0(int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0x58;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*(uint *)(param_2 + (uVar3 >> 5) * 4) & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 0x58;
  } while ((int)uVar3 < 0x58);
  return piVar1;
}

// FUN_00c0fe30 @ 0x00c0fe30 (SporeApp(V2).c:1299199) [vcall_this]
undefined4 * FUN_00c0fe30(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  piVar1 = *(int **)((int)this + 0x20);
  piVar2 = (int *)param_1[8];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)((int)this + 0x20) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00c0fea0 @ 0x00c0fea0 (SporeApp(V2).c:1299229) [frame, vcall_this]
void FUN_00c0fea0(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = param_1[2];
  local_10 = param_1[5];
  local_18 = param_1[3];
  piVar1 = (int *)param_1[8];
  local_14 = param_1[4];
  local_c = *(undefined1 *)(param_1 + 6);
  local_8 = param_1[7];
  local_4 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  FUN_00c0fe30(param_1,param_2);
  FUN_00c0fe30(param_2,&local_24);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c0ff28. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c0ff40 @ 0x00c0ff40 (SporeApp(V2).c:1299269) [vcall_this]
int FUN_00c0ff40(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc0))((void *)(*(int *)(param_1 + 0x20)));
    }
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c0ff80 @ 0x00c0ff80 (SporeApp(V2).c:1299287)
void * FUN_00c0ff80(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00c0fe30(param_3,param_1);
    param_1 = param_1 + 9;
    param_3 = (void *)((int)param_3 + 0x24);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c0ffc0 @ 0x00c0ffc0 (SporeApp(V2).c:1299303) [vcall_this]
undefined4 * FUN_00c0ffc0(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x24;
    puVar3 = param_3 + -9;
    *puVar3 = *(undefined4 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    *(undefined1 *)(param_3 + -3) = *(undefined1 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_00c10050 @ 0x00c10050 (SporeApp(V2).c:1299344) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00c10050_ghidra(uint param_1, undefined4 param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_retaddr;
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FARR(uint, [16], 0x40)
  
  iVar2 = param_3;
  uVar7 = 0;
  if (((*(int *)(param_3 + 0xfbc) != 0) &&
      (iVar1 = *(int *)(*(int *)(param_3 + 0xfbc) + 0x2c0), iVar1 != 0)) &&
     (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
    piVar4 = *(int **)(iVar1 + 100);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xce9f6639);
    }
    uVar8 = 0;
    local_40[0] = 0;
    local_40[1] = 1;
    local_40[2] = 0;
    local_40[3] = 2;
    local_40[4] = 0;
    local_40[5] = 3;
    local_40[6] = 0;
    local_40[7] = 4;
    uVar6 = param_1;
    if (param_1 != 0xffffffff) {
      do {
        local_40[uVar8 * 2] = uVar6 & 0xff;
        uVar8 = uVar8 + 1;
        if (3 < uVar8) break;
        uVar3 = uVar6 >> 8;
        uVar6 = uVar6 >> 8;
      } while ((char)uVar3 != -1);
    }
    piVar5 = FUN_009ff6f0(iVar2,param_4);
    if (((piVar5 != (int *)0x0) && (*piVar5 != 0)) &&
       ((iVar2 = *(int *)(*piVar5 + 8), iVar2 != 0 && (uVar8 != 0)))) {
      if (*(uint *)(iVar2 + 0x18) < 2) {
        if (*(int *)(iVar2 + 0x14) == 2) {
          if (0.0 < *(float *)(*(int *)(*(int *)(*(int *)(piVar4[0x2d5] + 0x17c) + 0x2e4) +
                                       local_40[0] * 700) + 0x10c)) {
            uVar7 = 1;
          }
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar6 = (**(code **)(*(int *)piVar4[0x2d5] + 0x68))(param_4,local_40,uVar8,auStack_48);
        if (uVar6 < *(uint *)(*(int *)(*piVar5 + 8) + 0x14)) {
          uVar7 = uVar6;
        }
      }
    }
    (**(code **)(*(int *)piVar4[0x2d5] + 0x3c))(param_4,uVar7);
    if (((char)param_3 == '\0') && (unaff_retaddr != 0xffffffff)) {
      uVar7 = 0;
      do {
        piVar5 = FUN_00c0f9b0(piVar4,unaff_retaddr & 0xff,&param_1);
        if ((piVar5 != (int *)0x0) && (piVar5[1] != 0)) {
          local_40[6] = param_1;
          local_40[7] = param_2;
          local_40[8] = 0;
          FUN_00bca810((void *)piVar4[0x2d2],5,0,piVar4,3.4028235e+38,local_40 + 6,(int *)0x0);
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 < 4) &&
              (uVar6 = unaff_retaddr >> 8, unaff_retaddr = unaff_retaddr >> 8, (char)uVar6 != -1));
    }
  }
  return;
}
#undef auStack_48
#undef local_40

// FUN_00c10250 @ 0x00c10250 (SporeApp(V2).c:1299432) [code_label, vcall_this]
void FUN_00c10250(void *param_1, undefined4 param_2, uint param_3, int param_4)
{
  extern uint LAB_00c10230();
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  if (*(uint *)(param_4 + 0x24) != 0) {
    uVar3 = 0xffffffff;
    puVar2 = (uint *)FUN_00c0fa70(param_1,*(uint *)(param_4 + 0x24),(uint *)0x0);
    if (puVar2 != (uint *)0x0) {
      uVar3 = *puVar2;
    }
    if ((uVar3 != param_3) && (uVar3 != 0xffffffff)) {
      param_3 = uVar3;
    }
  }
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xb54) + 0x17c);
  if ((uint)((*(int *)(iVar1 + 0x2e8) - *(int *)(iVar1 + 0x2e4)) / 700) <= param_3) {
    param_3 = 0xffffffff;
  }
  uVar3 = 0xffffffff;
  if (((*(uint *)(param_4 + 0x20) != 0) &&
      (puVar2 = (uint *)FUN_00c0fa70(param_1,*(uint *)(param_4 + 0x20),(uint *)0x0),
      puVar2 != (uint *)0x0)) && (*puVar2 != 0xffffffff)) {
    uVar3 = *puVar2 | 0xffffff00;
  }
  (**(code **)(**(int **)((int)param_1 + 0xb54) + 0x48))((void *)(*(int *)((int)param_1 + 0xb54)), param_2,&LAB_00c10230);
  (**(code **)(**(int **)((int)param_1 + 0xb54) + 0x4c))((void *)(*(int *)((int)param_1 + 0xb54)), param_2,param_3 | 0xffffff00,uVar3);
  return;
}

// FUN_00c10330 @ 0x00c10330 (SporeApp(V2).c:1299466) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00c10330_ghidra(int param_1, undefined4 param_2, int param_3, uint param_4, int param_5, uint param_6)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c10230();
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar8 = 0xffffffff;
  local_4 = 4;
  puVar4 = &local_4;
  if (param_4 < 5) {
    puVar4 = &param_4;
  }
  uVar5 = 0;
  if (*puVar4 != 0) {
    bVar6 = 0;
    do {
      iVar1 = uVar5 * 4;
      bVar2 = bVar6 & 0x1f;
      bVar3 = bVar6 & 0x1f;
      uVar5 = uVar5 + 1;
      bVar6 = bVar6 + 8;
      uVar8 = (uint)*(byte *)(param_3 + iVar1) << bVar3 | ~(0xff << bVar2) & uVar8;
    } while (uVar5 < *puVar4);
  }
  uVar7 = 0xffffffff;
  uVar5 = 0;
  if (param_6 != 0) {
    bVar6 = 0;
    do {
      iVar1 = uVar5 * 4;
      bVar2 = bVar6 & 0x1f;
      bVar3 = bVar6 & 0x1f;
      uVar5 = uVar5 + 1;
      bVar6 = bVar6 + 8;
      uVar7 = (uint)*(byte *)(param_5 + iVar1) << bVar3 | ~(0xff << bVar2) & uVar7;
    } while (uVar5 < param_6);
  }
  (**(code **)(**(int **)(param_1 + 0xb54) + 0x48))((void *)(*(int *)(param_1 + 0xb54)), param_2,&LAB_00c10230);
  (**(code **)(**(int **)(param_1 + 0xb54) + 0x4c))((void *)(*(int *)(param_1 + 0xb54)), param_2,uVar8,uVar7);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c103f0 @ 0x00c103f0 (SporeApp(V2).c:1299518) [vcall_this]
#undef DAT_0168d900
#define DAT_0168d900 (*(undefined4 * *)GIMG(0x168d900))
void FUN_00c103f0(void)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  DAT_0168d900 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator/cAnimationRemapping",0);
  if (DAT_0168d900 == (undefined4 *)0x0) {
    DAT_0168d900 = (undefined4 *)0x0;
  }
  else {
    *DAT_0168d900 = 0;
    DAT_0168d900[1] = 0;
    DAT_0168d900[2] = 0;
    DAT_0168d900[3] = 0;
    DAT_0168d900[4] = 0;
    DAT_0168d900[5] = 0;
    DAT_0168d900[6] = 0;
    DAT_0168d900[7] = 0;
  }
  piVar2 = (int *)PropertyManager();
  iVar3 = 0;
  uVar5 = 0;
  do {
    if (*(int *)((int)&DAT_01572008 + uVar5) != 0) {
      piVar1 = *(int **)(iVar3 + (int)DAT_0168d900);
      puVar4 = (undefined4 *)(iVar3 + (int)DAT_0168d900);
      if (piVar1 != (int *)0x0) {
        *puVar4 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar2 + 0x2c))
                ((void *)(piVar2), *(undefined4 *)((int)&DAT_01572008 + uVar5),
                 *(undefined4 *)((int)&DAT_0157200c + uVar5),puVar4);
    }
    uVar5 = uVar5 + 8;
    iVar3 = iVar3 + 4;
  } while (uVar5 < 0x38);
  piVar1 = (int *)DAT_0168d900[7];
  puVar4 = DAT_0168d900 + 7;
  if (piVar1 != (int *)0x0) {
    *puVar4 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x3bd27948,0x623d3400,puVar4);
  return;
}
#undef DAT_0168d900
#define DAT_0168d900 (*(int *)GIMG(0x168d900))

// FUN_00c11690 @ 0x00c11690 (SporeApp(V2).c:1299883) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
int * FUN_00c11690_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float fVar11;
  int *unaff_retaddr;
  int *piVar12;
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(ushort, 0x80)
#define sStack_7e GHIDRA_FVAR(short, 0x7e)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define auStack_6c GHIDRA_FARR(undefined4, [9], 0x6c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [11], 0x30)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_88 = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar12 = local_88;
  if (local_88 != (int *)0x0) {
    local_88 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  piVar12 = (int *)0x0;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,&local_88);
  if (cVar2 != '\0') {
    uStack_7c = DAT_0168d988;
    uStack_78 = DAT_0168d98c;
    uStack_80 = 0;
    uStack_74 = DAT_0168d990;
    sStack_7e = 0;
    fStack_70 = 1.0;
    FUN_0041cb40(auStack_6c,&DAT_0168d964);
    piVar3 = (int *)(iStack_4 + 0xc0);
    puVar4 = (undefined4 *)(**(code **)(*(int *)(iStack_4 + 0xc0) + 0x2c))((void *)(iStack_4 + 0xc0));
    uStack_7c = *puVar4;
    uStack_78 = puVar4[1];
    uStack_74 = puVar4[2];
    uStack_80 = uStack_80 | 4;
    sStack_7e = sStack_7e + 1;
    if (unaff_retaddr == (int *)0x0) {
      pfVar6 = (float *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
      puVar4 = FUN_0059c190(afStack_30,pfVar6);
    }
    else {
      piVar5 = (int *)(**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      fVar11 = *pfVar7 - *pfVar6;
      local_88 = (int *)ghidra_f2p((pfVar7[1] - pfVar6[1]));
      fStack_84 = pfVar7[2] - pfVar6[2];
      pfVar6 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      fStack_48 = *pfVar6;
      fStack_40 = 1.0 / SQRT(fStack_48 * fStack_48 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
      fStack_48 = fStack_48 * fStack_40;
      fStack_44 = pfVar6[1] * fStack_40;
      fStack_40 = pfVar6[2] * fStack_40;
      fStack_34 = 1.0 / SQRT(fVar11 * fVar11 +
                             ghidra_p2f((void *)(local_88)) * ghidra_p2f((void *)(local_88)) + fStack_84 * fStack_84);
      fStack_3c = fStack_34 * fVar11;
      fStack_38 = ghidra_p2f((void *)(local_88)) * fStack_34;
      fStack_34 = fStack_84 * fStack_34;
      puVar4 = (undefined4 *)FUN_0069b440(afStack_30,&fStack_3c,&fStack_48);
    }
    pcVar1 = *(code **)(*piVar3 + 0x34);
    puVar9 = auStack_6c;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    uStack_80 = uStack_80 | 2;
    sStack_7e = sStack_7e + 1;
    fVar10 = (float10)(*pcVar1)();
    sStack_7e = sStack_7e + 1;
    fStack_70 = (float)fVar10;
    (**(code **)(*piVar12 + 0x18))((void *)(piVar12), &uStack_80);
    (**(code **)(*param_1 + 8))((void *)(param_1), 0);
  }
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  return piVar12;
}
#undef local_88
#undef fStack_84
#undef uStack_80
#undef sStack_7e
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef fStack_70
#undef auStack_6c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef iStack_4
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c122c0 @ 0x00c122c0 (SporeApp(V2).c:1300358) [ci_lift, vcall_this]
void FUN_00c122c0_ghidra(void *this, int *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_00c12190(this,param_1);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_00572a10(param_3,param_2);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x44))((void *)(*(int *)((int)this + 0xb54)), iVar1,(float)fVar2);
  }
  return;
}

// FUN_00c13340 @ 0x00c13340 (SporeApp(V2).c:1300989) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c13340_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0xedc);
  iVar2 = 4;
  do {
    piVar3[-10] = 0;
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0);
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((int *)piVar3[1] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[1] + 0xc))(0);
      piVar1 = (int *)piVar3[1];
      if (piVar1 != (int *)0x0) {
        piVar3[1] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = (int *)piVar3[-1];
    if (piVar1 != (int *)0x0) {
      piVar3[-1] = 0;
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
    piVar3 = piVar3 + 0xd;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xc04) = 0;
  *(undefined4 *)(param_1 + 0xc08) = 0;
  *(undefined4 *)(param_1 + 0xc0c) = 0;
  return;
}

// FUN_00c13c60 @ 0x00c13c60 (SporeApp(V2).c:1301299) [frame, vcall_this]
undefined1 FUN_00c13c60(void *this, int *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  uint uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  local_1 = 0;
  uVar2 = local_1;
  local_1 = 0;
  puVar3 = (undefined *)FUN_00b5b800();
  if ((((0 < (*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24) &&
       ((((*(int *)((int)this + 0xb34) == 1 || (puVar3 == &DAT_01654c10)) &&
         (local_1 = uVar2, param_1 != (int *)0x0)) && (uVar1 = param_1[0x14], (uVar1 & 0x200) != 0))
       )) && ((((param_2 != '\0' || (-1 < (char)uVar1)) && ((char)param_1[0x1c] != '\0')) &&
              ((param_2 != '\0' || ((uVar1 & 0x100) == 0)))))) &&
     ((param_3 == '\0' || (0.0 < *(float *)(*(int *)((int)this + 0xb20) + 0x590))))) {
    if (puVar3 != &DAT_01654c10) {
      fVar5 = (float10)(**(code **)(*param_1 + 0x70))((void *)(param_1));
      fVar6 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x70))((void *)((int)this + 0xc0));
      iVar4 = FUN_00ae66f0(param_1);
      fVar8 = DAT_01582f60;
      if (iVar4 != 0) {
        iVar4 = FUN_00d38840();
        fVar7 = FUN_004e1c70(*(int **)(iVar4 + 0xb4),0xd7e2f8aa,0.5);
        fVar8 = (float)fVar7;
      }
      if (fVar8 < (float)fVar5 / (float)(fVar6 + (float10)1.5258789e-05)) {
        return 0;
      }
    }
    local_1 = 1;
  }
  return local_1;
}
#undef local_1

// FUN_00c13db0 @ 0x00c13db0 (SporeApp(V2).c:1301343) [vcall_this]
undefined4 FUN_00c13db0(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint3 uVar7;
  int *piVar6;
  
  uVar5 = param_2;
  piVar1 = (int *)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24);
  uVar7 = (uint3)((uint)piVar1 >> 8);
  if (piVar1 <= param_1) {
    return (uint)uVar7 << 8;
  }
  if (param_2 < piVar1) {
    iVar3 = (int)param_1 * 0x24;
    piVar1 = *(int **)(iVar3 + 0x20 + *(int *)((int)this + 0xe40));
    param_1 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    iVar4 = uVar5 * 0x24;
    FUN_00ad7ec0((void *)(*(int *)((int)this + 0xe40) + 0x20 + iVar3),
                 (int *)(*(int *)((int)this + 0xe40) + 0x20 + iVar4));
    piVar6 = FUN_00ad7ec0((void *)(iVar4 + 0x20 + *(int *)((int)this + 0xe40)),(int *)&param_1);
    iVar2 = *(int *)((int)this + 0xe40);
    if (*(int *)(iVar3 + 0x20 + iVar2) != 0) {
      piVar6 = (int *)FUN_00c0e000(this,*(uint *)(iVar3 + 0x20 + iVar2),*(int *)(iVar3 + iVar2));
    }
    iVar3 = *(int *)((int)this + 0xe40);
    if (*(int *)(iVar4 + 0x20 + iVar3) != 0) {
      piVar6 = (int *)FUN_00c0e000(this,*(uint *)(iVar4 + 0x20 + iVar3),*(int *)(iVar4 + iVar3));
    }
    if (piVar1 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)piVar6 >> 8),1);
  }
  return (uint)uVar7 << 8;
}

// FUN_00c13eb0 @ 0x00c13eb0 (SporeApp(V2).c:1301389) [frame, vcall_this, vcall_this_var]
void FUN_00c13eb0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(int *)((int)param_1 + 0xb20) != 0) &&
     (local_4 = (*(int *)((int)param_1 + 0xe44) - *(int *)((int)param_1 + 0xe40)) / 0x24,
     0 < local_4)) {
    local_8 = 0;
    do {
      piVar1 = *(int **)(*(int *)((int)param_1 + 0xe40) + 0x20 + local_8);
      if (piVar1 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
        if (iVar4 == 0) {
          piVar5 = FUN_00b3d520();
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
          pcVar2 = *(code **)(*piVar1 + 0xa0);
          piVar1[0x14] = piVar1[0x14] | 8;
          (*pcVar2)((void *)(piVar1), piVar5);
          piVar6 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0x116dd1b);
          piVar10 = piVar1;
          pvVar7 = (void *)FUN_00b3d310();
          FUN_00b5a260(pvVar7,piVar10,piVar6);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        iVar4 = *(int *)(*(int *)((int)param_1 + 0xe40) + local_8);
        if ((iVar4 != -1) &&
           (uVar8 = FUN_00c11f50(param_1,iVar4,(int *)0x0,piVar1,(uint)piVar1), (char)uVar8 != '\0')
           ) {
          if (*(int *)((int)param_1 + 0xb54) == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_009cab60(*(void **)(*(int *)((int)param_1 + 0xb54) + 0x17c),(uint)piVar1);
          }
          FUN_00c0de60(param_1,*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0xb54) + 0x17c) +
                                                0x2e4) + iVar4 * 700),iVar9);
          piVar5 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0x17f243b);
          if (piVar5 != (int *)0x0) {
            uVar11 = piVar5[10];
            uVar8 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
            pvVar7 = (void *)FUN_00b3d300();
            iVar4 = FUN_00b21000(pvVar7,uVar8,uVar11);
            if ((iVar4 != 0) &&
               (cVar3 = FUN_0064f350(*(int **)(iVar4 + 0xc),0x670f1af,0), cVar3 != '\0')) {
              *(undefined4 *)(iVar9 + 0x18) = 0;
              *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
              *(undefined4 *)(iVar9 + 0x20) = 0;
              *(undefined4 *)(iVar9 + 0x24) = 0;
            }
          }
          FUN_00d7d220(piVar1);
        }
      }
      local_8 = local_8 + 0x24;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00c14070 @ 0x00c14070 (SporeApp(V2).c:1301468) [code_label, vcall_this]
void FUN_00c14070(void *this, uint *param_1)
{
  extern uint LAB_00c10210();
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1;
  if ((*(int *)((int)this + 0xb54) != 0) && (param_1 != (uint *)0x0)) {
    if (param_1[7] != 0) {
      FUN_00a01f10(*(void **)(*(int *)((int)this + 0xb54) + 0x184),param_1[7],'\0');
      puVar1[7] = 0;
    }
    param_1 = (uint *)puVar1[2];
    FUN_00c0c5b0((int)this,(int *)param_1,(int *)&param_1);
    uVar2 = (**(code **)(**(int **)((int)this + 0xb54) + 8))((void *)(*(int *)((int)this + 0xb54)), param_1,0);
    puVar1[7] = uVar2;
    (**(code **)(**(int **)((int)this + 0xb54) + 0xc))((void *)(*(int *)((int)this + 0xb54)), uVar2,2);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x18))((void *)(*(int *)((int)this + 0xb54)), puVar1[7]);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x1c))((void *)(*(int *)((int)this + 0xb54)), puVar1[7],0x40400000);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x20))((void *)(*(int *)((int)this + 0xb54)), puVar1[7],1);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x24))((void *)(*(int *)((int)this + 0xb54)), puVar1[7],0xbf800000);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x3c))((void *)(*(int *)((int)this + 0xb54)), puVar1[7],(char)puVar1[6] == '\0');
    (**(code **)(**(int **)((int)this + 0xb54) + 0x40))((void *)(*(int *)((int)this + 0xb54)), puVar1[7],puVar1[2]);
    uVar2 = *puVar1;
    (**(code **)(**(int **)((int)this + 0xb54) + 0x48))((void *)(*(int *)((int)this + 0xb54)), puVar1[7],&LAB_00c10210);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x4c))((void *)(*(int *)((int)this + 0xb54)), puVar1[7],uVar2 | 0xffffff00,0);
  }
  return;
}

// FUN_00c141b0 @ 0x00c141b0 (SporeApp(V2).c:1301500) [ci_lift, vcall_this]
int * FUN_00c141b0_ghidra(int *param_1, uint *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)param_2[8];
  if (piVar1 != (int *)0x0) {
    param_2[8] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1186577,param_2 + 8,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 2,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 1,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 4,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2 + 6);
  FUN_0093ac80(piVar1);
  return param_1;
}

// FUN_00c142a0 @ 0x00c142a0 (SporeApp(V2).c:1301531) [ci_lift, regvars]
void * FUN_00c142a0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x30,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x30;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b5d1b0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00c14350 @ 0x00c14350
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*(code *)*_DAT_00000000)(); */
undefined4 * FUN_00c14350_ghidra(void)
{
  ghidra_unimplemented("FUN_00c14350_ghidra");
  return (undefined4 *)0;
}
#if 0
  if (DAT_0168db8c == (undefined4 *)0x0) {
    DAT_0168db8c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator/LocomotionStrategy_Template",0);
    if (DAT_0168db8c != (undefined4 *)0x0) {
      DAT_0168db8c[2] = &PTR_FUN_013ec458;
      DAT_0168db8c[3] = 0;
      *DAT_0168db8c = &PTR_FUN_0146a344;
      DAT_0168db8c[2] = &PTR_LAB_0147510c;
      (**(code **)*DAT_0168db8c)();
      return DAT_0168db8c;
    }
    DAT_0168db8c = (undefined4 *)0x0;
    (*(code *)*_DAT_00000000)();
  }
  return DAT_0168db8c;
#endif

// FUN_00c14400 @ 0x00c14400 (SporeApp(V2).c:1301589) [ci_lift, regvars]
void * FUN_00c14400_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x300,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x300;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b5d1b0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00c144b0 @ 0x00c144b0 (SporeApp(V2).c:1301624) [vcall_this]
void FUN_00c144b0(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x24) {
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc0))((void *)(*(int *)(param_1 + 0x20)));
    }
  }
  return;
}

// FUN_00c144e0 @ 0x00c144e0 (SporeApp(V2).c:1301637) [ci_lift, unknown_ret]
undefined4 FUN_00c144e0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  puVar1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c14530 @ 0x00c14530 (SporeApp(V2).c:1301659) [vcall_this]
#undef DAT_0168d900
#define DAT_0168d900 (*(undefined4 * *)GIMG(0x168d900))
void FUN_00c14530(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_0168d900;
  if (DAT_0168d900 != 0) {
    iVar3 = DAT_0168d900 + 0x1c;
    if (*(int **)(DAT_0168d900 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(DAT_0168d900 + 0x1c) + 4))((void *)(*(int *)(DAT_0168d900 + 0x1c)));
    }
    iVar4 = 6;
    do {
      piVar1 = (int *)(iVar3 + -4);
      iVar3 = iVar3 + -4;
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    FUN_00f47380(iVar2);
  }
  DAT_0168d900 = 0;
  return;
}
#undef DAT_0168d900
#define DAT_0168d900 (*(int *)GIMG(0x168d900))

// FUN_00c14590 @ 0x00c14590 (SporeApp(V2).c:1301690) [ci_lift, vcall_this]
undefined4 FUN_00c14590_ghidra(void *this, int *param_1, int param_2)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    uVar1 = FUN_00c12190(this,param_1);
  }
  else {
    if (param_2 == 1) {
      uVar1 = FUN_00c12310(this,param_1);
      return uVar1;
    }
    if (param_2 == 2) {
      uVar1 = (**(code **)(**(int **)((int)this + 0xb54) + 8))((void *)(*(int *)((int)this + 0xb54)), param_1,0);
      (**(code **)(**(int **)((int)this + 0xb54) + 0xc))((void *)(*(int *)((int)this + 0xb54)), uVar1,2);
      (**(code **)(**(int **)((int)this + 0xb54) + 0x18))((void *)(*(int *)((int)this + 0xb54)), uVar1);
      (**(code **)(**(int **)((int)this + 0xb54) + 0x20))((void *)(*(int *)((int)this + 0xb54)), uVar1,1);
      (**(code **)(**(int **)((int)this + 0xb54) + 0x24))((void *)(*(int *)((int)this + 0xb54)), uVar1,0xbf800000);
      return uVar1;
    }
  }
  return uVar1;
}

// FUN_00c14750 @ 0x00c14750 (SporeApp(V2).c:1301767) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c14750_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((((*(char *)((int)this + 0xb5e) == '\0') && (*(char *)((int)this + 0xe38) == '\0')) &&
      (*(int *)((int)this + 0xb54) != 0)) && (*(int *)(*(int *)((int)this + 0xb54) + 0x184) != 0)) {
    puVar2 = (undefined *)FUN_00b5b800();
    if ((puVar2 == &DAT_01654c10) && (*(int *)(DAT_016c7aa4 + 0xcc) == 1)) {
      iVar3 = FUN_00ac8960(this);
      iVar3 = FUN_00c04750(iVar3);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 2) != '\0')) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    piVar4 = FUN_00c0e040((int)this);
    local_8 = (int *)0xffffffff;
    local_c = piVar4;
    local_4 = piVar4;
    FUN_00c0c630(this,param_1,(int *)&local_4,(int *)&local_c,&local_8);
    piVar1 = local_c;
    if ((piVar4 != local_c) &&
       ((uVar5 = FUN_00a02b40(*(void **)((int)this + 0xb54),(int)local_c), (char)uVar5 == '\0' ||
        (param_1 != '\0')))) {
      FUN_00c14590(this,piVar1,(uint)(param_1 != '\0'));
      if (local_8 != (int *)0xffffffff) {
        FUN_00c14590(this,local_8,(uint)(param_1 != '\0'));
        FUN_00c14640(this);
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_00a01f10(*(void **)(*(int *)((int)this + 0xb54) + 0x184),
                   *(uint *)(*(int *)((int)this + 0xb54) + 0x188),'\0');
      FUN_00a01f10(*(void **)(*(int *)((int)this + 0xb54) + 0x184),
                   *(uint *)(*(int *)((int)this + 0xb54) + 0x18c),'\0');
      *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x18c) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c14aa0 @ 0x00c14aa0 (SporeApp(V2).c:1301872) [ci_lift, code_label, frame, reloc_const, vcall_this]
byte FUN_00c14aa0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa30);
  extern uint LAB_00c14c48();
  uint *puVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  void *this_00;
  byte bVar9;
  ushort *puVar10;
  uint uVar11;
  byte bVar12;
  bool bVar13;
  longlong lVar14;
#define uStack_a2c GHIDRA_FVAR(uint, 0xa2c)
#define uStack_a28 GHIDRA_FVAR(uint, 0xa28)
#define aiStack_a24 GHIDRA_FARR(int, [2], 0xa24)
#define iStack_a1c GHIDRA_FVAR(int, 0xa1c)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&uStack_a28,1,0);
  cVar3 = FUN_00b18600(this,param_1);
  if ((((cVar3 == '\0') || (cVar3 = FUN_00cee440((void *)((int)this + 0x34),param_1), cVar3 == '\0')
       ) || (uVar5 = FUN_00c43c10((void *)((int)this + 0xc0),param_1), (char)uVar5 == '\0')) ||
     (cVar3 = FUN_00bfc540((void *)((int)this + 0x5a8),param_1), cVar3 == '\0')) {
    bVar12 = 0;
  }
  else {
    bVar12 = 1;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&uStack_a2c,1,0);
  *(bool *)((int)this + 0xbd) = uStack_a2c != 0;
  FUN_00bc9ac0(*(void **)((int)this + 0xb4c),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1571798)),0x1a80d26);
  uVar5 = FUN_00693e10(auStack_a14,param_1);
  uVar6 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar6 < 0x250001) {
    uVar6 = 0;
    do {
      bVar9 = (byte)uVar6;
      lVar14 = __allshl(bVar9,0);
      uVar11 = (uint)((ulonglong)lVar14 >> 0x20);
      if (((*(uint *)((int)this + 0xc10) & (uint)lVar14) != 0 ||
           (*(uint *)((int)this + 0xc14) & uVar11) != 0) && (uVar6 < 0x58)) {
        puVar1 = (uint *)((int)this + (uVar6 >> 5) * 4 + 0xbec);
        *puVar1 = *puVar1 | 1 << (bVar9 & 0x1f);
      }
      if (((*(uint *)((int)this + 0xc18) & (uint)lVar14) != 0 ||
           (*(uint *)((int)this + 0xc1c) & uVar11) != 0) && (uVar6 < 0x58)) {
        puVar1 = (uint *)((int)this + (uVar6 >> 5) * 4 + 0xbf8);
        *puVar1 = *puVar1 | 1 << (bVar9 & 0x1f);
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x40);
  }
  puVar7 = *(ushort **)((int)this + 0xb38);
  puVar10 = (ushort *)PTR_DAT_0151ac94;
  do {
    uVar2 = *puVar7;
    bVar13 = uVar2 < *puVar10;
    if (uVar2 != *puVar10) {
LAB_00c14c48: ;
      iVar8 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_00c14c4d;
    }
    if (uVar2 == 0) break;
    uVar2 = puVar7[1];
    bVar13 = uVar2 < puVar10[1];
    if (uVar2 != puVar10[1]) goto LAB_00c14c48;
    puVar7 = puVar7 + 2;
    puVar10 = puVar10 + 2;
  } while (uVar2 != 0);
  iVar8 = 0;
LAB_00c14c4d: ;
  if (iVar8 == 0) {
    piVar4 = aiStack_a24;
    iVar8 = 0x51aa76bb;
    this_00 = (void *)FUN_004010a0();
    piVar4 = FUN_005ecf80(this_00,piVar4,iVar8);
    if (piVar4 != (int *)((int)this + 0xb38)) {
      FUN_00423650((int *)((int)this + 0xb38),(void *)*piVar4,(undefined2 *)piVar4[1]);
    }
    if ((2 < (int)(iStack_a1c - aiStack_a24[0] & 0xfffffffeU)) && (aiStack_a24[0] != 0)) {
      FUN_00f47380(aiStack_a24[0]);
    }
  }
  return bVar12 & (byte)uVar5;
}
#undef uStack_a2c
#undef uStack_a28
#undef aiStack_a24
#undef iStack_a1c
#undef auStack_a14

// FUN_00c14e10 @ 0x00c14e10 (SporeApp(V2).c:1302030)
void FUN_00c14e10(void *param_1)
{
  if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x61c) == 0) {
    FUN_00c14750(param_1,'\x01');
  }
  *(undefined4 *)((int)param_1 + 0x2b0) = 3;
  if (*(char *)((int)param_1 + 0x328) == '\0') {
    *(undefined1 *)((int)param_1 + 0x328) = 1;
  }
  return;
}

// FUN_00c15270 @ 0x00c15270 (SporeApp(V2).c:1302271) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c15270_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
  piVar5 = *(int **)(iVar1 + 0x17a4);
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar5;
    while (iVar4 == 0) {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
    }
    iVar4 = *piVar5;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x17a4) + *(int *)(iVar1 + 0x17a8) * 4);
  while (iVar4 != iVar1) {
    piVar2 = *(int **)(*(int *)(iVar4 + 4) + 0x8c);
    if ((piVar2 != (int *)0x0) && (cVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2)), cVar3 != '\0')) {
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 5,param_1,3);
    }
    iVar4 = *(int *)(iVar4 + 8);
    while (iVar4 == 0) {
      piVar2 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar4 = *piVar2;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c15310 @ 0x00c15310 (SporeApp(V2).c:1302310) [ci_lift, code_label, frame, vcall_this]
void FUN_00c15310_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  extern uint LAB_00c1538f();
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  uVar1 = 0;
  puVar4 = (uint *)((int)this + 0xbf8);
  do {
    if (*puVar4 != 0) {
      uVar1 = (**(code **)(*(int *)this + 0xb0))((void *)(this));
      fVar10 = DAT_01582eec * param_1;
      uVar8 = 0;
      auStack_c[0] = *(uint *)((int)this + 0xbf8);
      auStack_c[1] = *(undefined4 *)((int)this + 0xbfc);
      auStack_c[2] = *(undefined4 *)((int)this + 0xc00);
      bVar9 = false;
      goto LAB_00c15377;
    }
    uVar1 = uVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar1 < 3);
LAB_00c1538f: ;
  uVar1 = 0;
  piVar5 = (int *)((int)this + 0xc04);
  do {
    if (*piVar5 != 0) {
      FUN_00c12640(ghidra_p2f((void *)(this)));
      return;
    }
    uVar1 = uVar1 + 1;
    piVar5 = piVar5 + 1;
  } while (uVar1 < 3);
  return;
LAB_00c15377: ;
  uVar2 = 0;
  while (auStack_c[uVar2] == 0) {
    uVar2 = uVar2 + 1;
    if (2 < uVar2) goto LAB_00c1538f;
  }
  if ((bVar9) || (uVar1 <= uVar8)) goto LAB_00c1538f;
  if (uVar8 < 0x58) {
    uVar2 = 1 << ((byte)uVar8 & 0x1f);
    uVar6 = uVar8 >> 5;
    if ((auStack_c[uVar6] & uVar2) == 0) goto LAB_00c15442;
    iVar7 = uVar8 * 0x10 + *(int *)((int)this + 0xc28);
    uVar2 = ~uVar2;
    auStack_c[uVar6] = auStack_c[uVar6] & uVar2;
    if (1.0 < *(float *)(iVar7 + 4) || *(float *)(iVar7 + 4) == 1.0) {
      *(undefined4 *)(iVar7 + 4) = 0x3f800000;
      puVar4 = (uint *)((int)this + uVar6 * 4 + 0xbf8);
      *puVar4 = *puVar4 & uVar2;
      goto LAB_00c15442;
    }
    iVar3 = (**(code **)(*(int *)this + 0xb4))((void *)(this), uVar8);
    bVar9 = 0xfffffffe < uVar8;
    uVar8 = uVar8 + 1;
    *(float *)(iVar7 + 4) = (1.0 / *(float *)(iVar3 + 0x9c)) * fVar10 + *(float *)(iVar7 + 4);
  }
  else {
LAB_00c15442: ;
    bVar9 = 0xfffffffe < uVar8;
    uVar8 = uVar8 + 1;
  }
  goto LAB_00c15377;
}
#undef auStack_c

// FUN_00c15920 @ 0x00c15920 (SporeApp(V2).c:1302551)
#undef _DAT_01582e6c
#undef _DAT_0169e280
#define _DAT_01582e6c (*(undefined4 *)GIMG(0x1582e6c))
#define _DAT_0169e280 (*(undefined4 *)GIMG(0x169e280))
float10 FUN_00c15920(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x4cc);
  FUN_00b3d310();
  puVar2 = FUN_00c06000();
  if ((puVar1 == puVar2) && ((*(uint *)(param_1 + 0xee4) >> 5 & 1) == 0)) {
    return (float10)*(float *)(param_1 + 0x1e4) * (float10)_DAT_01582e6c + (float10)_DAT_0169e280;
  }
  return (float10)3.4028235e+38;
}
#undef _DAT_01582e6c
#undef _DAT_0169e280

// FUN_00c15970 @ 0x00c15970 (SporeApp(V2).c:1302570)
#undef _DAT_01582e70
#undef _DAT_0169e284
#define _DAT_01582e70 (*(undefined4 *)GIMG(0x1582e70))
#define _DAT_0169e284 (*(undefined4 *)GIMG(0x169e284))
float10 FUN_00c15970(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x4cc);
  FUN_00b3d310();
  puVar2 = FUN_00c06000();
  if ((puVar1 == puVar2) && ((*(uint *)(param_1 + 0xee4) >> 5 & 1) == 0)) {
    return (float10)*(float *)(param_1 + 0x1e4) * (float10)_DAT_01582e70 + (float10)_DAT_0169e284;
  }
  return (float10)3.4028235e+38;
}
#undef _DAT_01582e70
#undef _DAT_0169e284

// FUN_00c159c0 @ 0x00c159c0 (SporeApp(V2).c:1302587) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_00c159c0_ghidra(void *this, int *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x50);
  char param_3 = (char)param_3_;
  extern uint LAB_00c15a3e();
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  undefined4 *puVar7;
  void *this_01;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define afStack_44 GHIDRA_FARR(float, [4], 0x44)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  cVar1 = '\0';
  if ((int *)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24) <= param_2) {
    return '\0';
  }
  iVar6 = (int)param_2 * 0x24;
  piVar5 = (int *)(iVar6 + 0x20 + *(int *)((int)this + 0xe40));
  if (*piVar5 != 0) {
    if (param_3 == '\0') {
      if (*piVar5 != 0) goto LAB_00c15a3e;
    }
    else {
      uVar2 = FUN_00c0f620((int)this);
      FUN_00c13db0(this_01,param_2,uVar2);
      piVar5 = (int *)(iVar6 + 0x20 + *(int *)((int)this + 0xe40));
    }
  }
  FUN_00c70110(piVar5,param_1);
  cVar1 = '\x01';
LAB_00c15a3e: ;
  iVar6 = *(int *)(iVar6 + *(int *)((int)this + 0xe40));
  if (iVar6 == -1) {
    return cVar1;
  }
  if ((cVar1 != '\0') &&
     (uVar3 = FUN_00c11f50(this,iVar6,(int *)0x0,param_1,(uint)param_1), (char)uVar3 != '\0')) {
    iVar4 = FUN_00c0dfb0(this,(uint)param_1);
    FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4) +
                              iVar6 * 700),iVar4);
    piVar5 = (int *)FUN_00ae66d0(param_1);
    if (piVar5 != (int *)0x0) {
      uVar2 = piVar5[10];
      uVar3 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      this_00 = (void *)FUN_00b3d300();
      iVar6 = FUN_00b21000(this_00,uVar3,uVar2);
      if (iVar6 != 0) {
        cVar1 = FUN_0064f350(*(int **)(iVar6 + 0xc),0x670f1af,0);
        if (cVar1 != '\0') {
          *(undefined4 *)(iVar4 + 0x18) = 0;
          *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
        uVar2 = FUN_006a1110(*(int **)(iVar6 + 0xc),0x7e9994d,&fStack_50,unaff_EDI,unaff_EBX);
        if ((char)uVar2 != '\0') {
          fStack_50 = fStack_50 * 0.01745329;
          fStack_4c = fStack_4c * 0.01745329;
          fStack_48 = fStack_48 * 0.01745329;
          FUN_005f4e80(afStack_24);
          Matrix33ToQuaternion(afStack_44,afStack_24);
          puVar7 = (undefined4 *)FUN_0099c0b0(afStack_34,(float *)(iVar4 + 0x18),afStack_44);
          FUN_00572600((float *)(iVar4 + 0x18),puVar7);
        }
      }
    }
    FUN_00d7d220(param_1);
    *(undefined1 *)((int)param_1 + 0x71) = 1;
    return '\x01';
  }
  return '\0';
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef afStack_44
#undef afStack_34
#undef afStack_24

// FUN_00c15bd0 @ 0x00c15bd0 (SporeApp(V2).c:1302671) [ci_lift, vcall_this]
int * FUN_00c15bd0_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar4 = (int *)0x0;
  if (param_1 < (int *)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24)) {
    piVar6 = *(int **)((int)param_1 * 0x24 + 0x20 + *(int *)((int)this + 0xe40));
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
      piVar4 = piVar6;
    }
    FUN_00c0fae0(this,*(int *)((int)this + 0xe40) + (int)param_1 * 0x24);
    if (piVar4 != (int *)0x0) {
      uVar1 = FUN_00c15150(this,(uint)piVar4,'\x01');
      if ((char)uVar1 == '\0') {
        piVar4[0x14] = piVar4[0x14] & 0xfffffffb;
        *(undefined1 *)(piVar4 + 0x1c) = 1;
        *(undefined1 *)((int)piVar4 + 0x71) = 0;
        if ((*(char *)((int)piVar4 + 0x75) != '\0') && (iVar2 = FUN_00b3d310(), iVar2 != 0)) {
          piVar6 = piVar4;
          this_00 = (void *)FUN_00b3d310();
          FUN_00b453a0(this_00,piVar6);
          FUN_00b54200(piVar4);
        }
      }
      FUN_00d7d2c0(piVar4);
    }
  }
  if ((param_2 != '\0') &&
     (uVar5 = (int)param_1 + 1,
     uVar5 < (uint)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24))) {
    iVar2 = uVar5 * 0x24;
    do {
      if ((uVar5 < (uint)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24)) &&
         ((iVar3 = *(int *)((int)this + 0xe40) + iVar2, *(int *)(iVar3 + 0x20) != 0 ||
          (*(int *)(iVar3 + 4) != 0)))) {
        FUN_00c13db0(this,param_1,uVar5);
        break;
      }
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + 0x24;
    } while (uVar5 < (uint)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24));
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
  }
  return piVar4;
}

// FUN_00c15d50 @ 0x00c15d50 (SporeApp(V2).c:1302729) [ci_lift]
bool FUN_00c15d50_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40);
  iVar1 = iVar2 >> 0x1f;
  iVar2 = iVar2 / 0x24 + iVar1;
  piVar4 = (int *)0x0;
  if (iVar2 == iVar1) {
    return false;
  }
  piVar3 = (int *)(*(int *)((int)this + 0xe40) + 0x20);
  do {
    if (*piVar3 == param_1) {
      piVar4 = FUN_00c15bd0(this,piVar4,param_2);
      return piVar4 != (int *)0x0;
    }
    piVar4 = (int *)((int)piVar4 + 1);
    piVar3 = piVar3 + 9;
  } while (piVar4 < (int *)(iVar2 - iVar1));
  return false;
}

// FUN_00c15dc0 @ 0x00c15dc0 (SporeApp(V2).c:1302758) [ci_lift, frame, vcall_this]
void FUN_00c15dc0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  float fVar1;
  int *piVar2;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  fVar1 = *(float *)((int)this + 0xe58);
  local_38 = param_1;
  if (fVar1 < param_1) {
    local_38 = fVar1;
  }
  *(float *)((int)this + 0xe58) = fVar1 - local_38;
  if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
    local_10 = 0x7c7a52e;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    uStack_44 = 0xc15e23;
    piVar2 = (int *)SP_MessageServer();
    uStack_44 = 0;
    uStack_4c = local_10;
    puStack_48 = (undefined1 *)&local_40;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    FUN_00421cf0(&uStack_4c);
  }
  return;
}
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00c15e50 @ 0x00c15e50 (SporeApp(V2).c:1302798) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00c15e50_ghidra(int *param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  puVar3 = param_2;
  uVar4 = 0;
  if ((int *)param_2[8] != (int *)0x0) {
    uVar4 = (**(code **)(*(int *)param_2[8] + 0xb8))(0x179c807);
  }
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)*puVar3;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)puVar3[2];
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)puVar3[1];
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)puVar3[4];
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uVar1 = puVar3[6];
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)uVar1 != '\0');
  FUN_0093a9a0(piVar5,&param_1,1);
  return piVar2;
}

// FUN_00c15f60 @ 0x00c15f60 (SporeApp(V2).c:1302840) [vcall_this]
void FUN_00c15f60(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x24);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar3 = (uint *)piVar4[1];
  for (puVar6 = (uint *)*piVar4; puVar6 != puVar3; puVar6 = puVar6 + 9) {
    FUN_00c15e50(param_1,puVar6);
  }
                    // WARNING: Could not recover jumptable at 0x00c15fcd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c15fd0 @ 0x00c15fd0 (SporeApp(V2).c:1302869) [frame]
void FUN_00c15fd0(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_00c144e0(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00b5d220(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[2];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00c16090 @ 0x00c16090 (SporeApp(V2).c:1302916)
void FUN_00c16090(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}

// FUN_00c161f0 @ 0x00c161f0 (SporeApp(V2).c:1302973) [ci_lift, frame, regvars, stackref, vcall_this]
float10 FUN_00c161f0_ghidra(double param_1_, void *param_2)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined *puVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 **ppuVar10;
  undefined4 uVar11;
  undefined4 **ppuVar12;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  cVar1 = '\x01';
  puVar2 = (undefined *)FUN_00b5b800();
  this = (void *)FUN_00b3d320();
  piVar3 = (int *)FUN_00b1daf0(this,puVar2,cVar1);
  local_10 = (undefined4 *)0x42c80000;
  local_c = 0.5;
  local_4 = 0.5;
  fVar7 = 0.5;
  fVar8 = 0.5;
  if (piVar3 != (int *)0x0) {
    ppuVar12 = &local_8;
    uVar11 = 0x7422b3b;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x7422b3b);
    if ((cVar1 != '\0') && (*(short *)((int)local_10 + 0x12) == 0xd)) {
      piVar4 = FUN_0041ea70(local_10);
      ppuVar12 = (undefined4 **)*piVar4;
    }
    ppuVar10 = &local_10;
    uVar9 = 0x7422b41;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x7422b41,ppuVar10);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar12 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(ppuVar12);
      uVar11 = *puVar5;
    }
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x7422b47,&stack0xffffffe8,uVar9,ppuVar10,uVar11);
    fVar7 = local_4;
    fVar8 = local_c;
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      pfVar6 = (float *)FUN_0041ea70(local_8);
      fVar7 = *pfVar6;
      fVar8 = local_c;
    }
  }
  local_c = fVar7 * param_1;
  if (*(float *)((int)param_2 + 0xe58) < local_c * fVar8 * ghidra_p2f((void *)(local_10))) {
    local_c = ((1.0 / ghidra_p2f((void *)(local_10))) / fVar8) * *(float *)((int)param_2 + 0xe58);
  }
  FUN_00c15dc0(param_2,local_c * fVar8 * ghidra_p2f((void *)(local_10)));
  return (float10)param_1 - (float10)local_c;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c16340 @ 0x00c16340 (SporeApp(V2).c:1303037) [frame, vcall_this]
float10 FUN_00c16340(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined *puVar2;
  void *this;
  int *piVar3;
  float *pfVar4;
  float fVar5;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  cVar1 = '\x01';
  puVar2 = (undefined *)FUN_00b5b800();
  this = (void *)FUN_00b3d320();
  piVar3 = (int *)FUN_00b1daf0(this,puVar2,cVar1);
  local_4 = 100.0;
  fVar5 = 100.0;
  if (((piVar3 != (int *)0x0) &&
      (cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x7422b3b,&local_8), fVar5 = local_4, cVar1 != '\0'))
     && (*(short *)((int)local_8 + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(local_8);
    fVar5 = *pfVar4;
  }
  local_8 = param_1;
  if (*(float *)((int)param_2 + 0xe58) < fVar5 * ghidra_p2f((void *)(param_1))) {
    local_8 = (undefined4 *)ghidra_f2p((*(float *)((int)param_2 + 0xe58) / fVar5));
  }
  FUN_00c15dc0(param_2,ghidra_p2f((void *)(local_8)) * fVar5);
  return (float10)ghidra_p2f((void *)(param_1)) - (float10)ghidra_p2f((void *)(local_8));
}
#undef local_8
#undef local_4

// FUN_00c17cc0 @ 0x00c17cc0 (SporeApp(V2).c:1303846) [ci_lift, vcall_this]
int * FUN_00c17cc0_ghidra(void *this, int *param_1, int param_2, undefined4 param_3, uint param_4, undefined4 param_5)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = param_4;
  if ((char)param_1 == '\0') {
    FUN_00c15150(this,param_4,(char)param_5);
  }
  else {
    if ((((*(int *)((int)this + 0xb54) != 0) &&
         (iVar2 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_4), iVar2 != 0)
         ) && (*(int **)(iVar2 + 0x8c) != (int *)0x0)) &&
       (cVar1 = (**(code **)(**(int **)(iVar2 + 0x8c) + 0x10))((void *)(*(int *)(iVar2 + 0x8c))), cVar1 != '\0')) {
      return (int *)0x0;
    }
    FUN_00c15150(this,uVar3,'\x01');
    uVar3 = FUN_00c17420((uint)this,param_2,&param_1,1);
    if (uVar3 != 0) {
      piVar4 = FUN_00c14f70(this,param_1,param_3);
      return piVar4;
    }
  }
  return (int *)0x0;
}

// FUN_00c17d60 @ 0x00c17d60 (SporeApp(V2).c:1303878) [ci_lift, vcall_this]
int * FUN_00c17d60_ghidra(void *this, int param_1_, int *param_2, undefined4 param_3, uint param_4, int param_5_)
{
  char param_1 = (char)param_1_;
  char param_5 = (char)param_5_;
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    FUN_00c15150(this,param_4,param_5);
    return (int *)0x0;
  }
  if ((((*(int *)((int)this + 0xb54) != 0) &&
       (iVar2 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_4), iVar2 != 0))
      && (*(int **)(iVar2 + 0x8c) != (int *)0x0)) &&
     (cVar1 = (**(code **)(**(int **)(iVar2 + 0x8c) + 0x10))((void *)(*(int *)(iVar2 + 0x8c))), cVar1 != '\0')) {
    return (int *)0x0;
  }
  FUN_00c15150(this,param_4,'\x01');
  piVar3 = FUN_00c14f70(this,param_2,param_3);
  return piVar3;
}

// FUN_00c18740 @ 0x00c18740 (SporeApp(V2).c:1304186) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
void FUN_00c18740_ghidra(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  int *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = (int *)((int)this + 0xc0);
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
  fVar1 = pfVar5[2];
  fVar2 = pfVar5[1];
  fVar3 = *pfVar5;
  iVar6 = FUN_00b3d350();
  fVar8 = FUN_00b7e500(iVar6);
  if (fVar8 < (float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) {
    *(undefined1 *)((int)this + 0xe62) = 0;
    FUN_00c12310(this,(int *)0x7982fb2);
  }
  if (GHIDRA_PART(uchar, param_2, 0) == '\0') {
    param_2 = 0.0;
    if ((*(int **)((int)this + 0xb54) != (int *)0x0) &&
       ((**(code **)(**(int **)((int)this + 0xb54) + 0x58))((void *)(*(int *)((int)this + 0xb54)), &param_2,0,0,0),
       param_2 == 1.8281095e-34)) {
      return;
    }
  }
  else {
    iVar6 = *(int *)this;
    uVar7 = FUN_00c0c080(this,0x53);
    iVar6 = (**(code **)(iVar6 + 0xb4))(uVar7);
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_2 = *(float *)(iVar6 + 0x104) * fVar1 * 0.001;
    if (param_2 < *(float *)((int)this + 0xe58)) {
      FUN_00c15dc0(this,param_2);
      cVar4 = *(char *)((int)this + 0x137);
      fStack_24 = DAT_0168d910;
      fStack_20 = DAT_0168d914;
      fStack_1c = DAT_0168d918;
      if ((((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) && (DAT_0169e381 != '\0')) &&
         (pfVar5 = (float *)FUN_00d20610((int)this_00),
         *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] == 0.0)) {
        fStack_24 = DAT_0169e388 * DAT_0169e384;
        fStack_20 = DAT_0169e38c * DAT_0169e384;
        fStack_1c = DAT_0169e390 * DAT_0169e384;
      }
      param_2 = *(float *)(*(int *)((int)this + 0xb20) + 0x548);
      if (cVar4 == '\0') {
        pfVar5 = (float *)FUN_00d20610((int)this_00);
        fStack_18 = *pfVar5;
        fStack_14 = pfVar5[1];
        fStack_10 = pfVar5[2];
        pfVar5 = (float *)(**(code **)(*this_00 + 0x2c))((void *)(this_00));
        FUN_00449c20(&fStack_c,pfVar5);
        if (0.0 < fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14) {
          fStack_10 = fStack_18 * fStack_c + fStack_4 * fStack_10 + fStack_8 * fStack_14;
          fStack_18 = fStack_c * fStack_10;
          fStack_14 = fStack_8 * fStack_10;
          fStack_10 = fStack_4 * fStack_10;
          if (fStack_18 * fStack_c + fStack_14 * fStack_8 + fStack_10 * fStack_4 < 0.0) {
            param_2 = SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18) +
                      param_2;
          }
        }
      }
      pfVar5 = (float *)(**(code **)(*this_00 + 0x2c))((void *)(this_00));
      fVar2 = *pfVar5;
      fVar3 = 1.0 / SQRT(fVar2 * fVar2 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
      fStack_24 = fVar2 * fVar3 * param_2 * fVar1 * 0.001 * DAT_0157172c + fStack_24;
      fStack_20 = pfVar5[1] * fVar3 * param_2 * fVar1 * 0.001 * DAT_0157172c + fStack_20;
      fStack_1c = pfVar5[2] * fVar3 * param_2 * fVar1 * 0.001 * DAT_0157172c + fStack_1c;
      FUN_00c446d0(this_00,&fStack_24,'\0');
      return;
    }
  }
  *(undefined1 *)((int)this + 0xe62) = 0;
  FUN_00c12310(this,(int *)0x7982fb2);
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00c197a0 @ 0x00c197a0 (SporeApp(V2).c:1304700) [vcall_this]
void FUN_00c197a0(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < 0x58) {
    uVar5 = 1 << ((byte)param_1 & 0x1f);
    uVar6 = param_1 >> 5;
    if (((*(uint *)((int)this + uVar6 * 4 + 0xbec) & uVar5) != 0) &&
       (uVar3 = (**(code **)(*(int *)this + 0xb0))((void *)(this)), param_1 < uVar3)) {
      puVar1 = (uint *)((int)this + uVar6 * 4 + 0xbec);
      *puVar1 = *puVar1 & ~uVar5;
      puVar1 = (uint *)((int)this + uVar6 * 4 + 0xbf8);
      *puVar1 = *puVar1 | uVar5;
      iVar2 = *(int *)((int)this + 0xc28);
      iVar4 = (**(code **)(*(int *)this + 0xb4))((void *)(this), param_1);
      *(undefined4 *)(param_1 * 0x10 + iVar2 + 4) = 0;
      uVar5 = FUN_00c0c080(this,0x27);
      if (uVar5 == 0xffffffff) {
        uVar5 = FUN_00c0c080(this,0x50);
      }
      if (param_1 != uVar5) {
        uVar5 = FUN_00c0c080(this,0xd);
        if (uVar5 == 0xffffffff) {
          uVar5 = FUN_00c0c080(this,0x52);
        }
        if (param_1 != uVar5) {
          FUN_00c15dc0(this,*(float *)(iVar4 + 0x104));
        }
      }
    }
  }
  return;
}

// FUN_00c19940 @ 0x00c19940 (SporeApp(V2).c:1304742) [vcall_this]
int * FUN_00c19940(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = *(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40);
  piVar2 = (int *)(iVar3 * 0x38e38e39);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  piVar5 = (int *)0x0;
  if (iVar3 != iVar1) {
    iVar4 = 0;
    do {
      if ((((param_1 == '\0') ||
           ((int *)((*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24) <= piVar5))
          || (piVar2 = *(int **)(iVar4 + 0x20 + *(int *)((int)this + 0xe40)), piVar2 == (int *)0x0))
         || ((piVar2 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x398420d), piVar2 == (int *)0x0 ||
             (piVar2[0x44] != 3)))) {
        piVar2 = FUN_00c15bd0(this,piVar5,'\0');
      }
      piVar5 = (int *)((int)piVar5 + 1);
      iVar4 = iVar4 + 0x24;
    } while (piVar5 < (int *)(iVar3 - iVar1));
  }
  return piVar2;
}

// FUN_00c199e0 @ 0x00c199e0 (SporeApp(V2).c:1304775)
void FUN_00c199e0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x3c) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x3c,"Simulator",0);
    }
    FUN_00ac2130(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x3c) * 0xf;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0xf;
  }
  return;
}

// FUN_00c19aa0 @ 0x00c19aa0 (SporeApp(V2).c:1304803)
void FUN_00c19aa0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x24) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x24,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00c0c440(puVar1,puVar2,puVar4);
    FUN_00c0ff40((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x24) * 9;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 9;
  }
  return;
}

// FUN_00c19b60 @ 0x00c19b60 (SporeApp(V2).c:1304836) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00c19b60_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c19c5c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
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
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x24) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c19c5c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c19c5c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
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

// FUN_00c19cb0 @ 0x00c19cb0 (SporeApp(V2).c:1304910)
undefined4 * FUN_00c19cb0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x3c,"Simulator",0);
  }
  FUN_00b3f260(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00c19d10 @ 0x00c19d10 (SporeApp(V2).c:1304927) [ci_lift, unknown_ret]
undefined4 FUN_00c19d10_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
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
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00c19dba;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00c19dba: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c1b020 @ 0x00c1b020 (SporeApp(V2).c:1305740) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef _DAT_0150c900
#undef _DAT_01582fd8
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
#define _DAT_01582fd8 (*(undefined4 *)GIMG(0x1582fd8))
undefined4 FUN_00c1b020_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_00c1b70b();
  undefined4 stack0xfffffefc;
  int *this;
  char cVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  float *pfVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int unaff_retaddr;
  undefined4 uVar20;
  undefined4 uVar21;
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define piStack_d0 GHIDRA_FVAR(int *, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define auStack_8c GHIDRA_FARR(undefined1, [16], 0x8c)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define aiStack_78 GHIDRA_FARR(int, [30], 0x78)
  
  if ((*(int **)((int)param_1 + 0xe7c) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)((int)param_1 + 0xe7c) + 0x5c))((void *)(*(int *)((int)param_1 + 0xe7c)), 0xce9f6639), iVar3 != 0)) {
    this = (int *)((int)param_1 + 0xc0);
    pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    piVar10 = (int *)(iVar3 + 0xc0);
    piStack_cc = piVar10;
    pfVar5 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
    fStack_e4 = pfVar5[2] - pfVar4[2];
    fStack_e8 = pfVar5[1] - pfVar4[1];
    fStack_ec = *pfVar5 - *pfVar4;
    fVar15 = 1.0 / SQRT(fStack_ec * fStack_ec + fStack_e8 * fStack_e8 + fStack_e4 * fStack_e4 +
                        1e-08);
    fStack_ec = fVar15 * fStack_ec;
    fStack_e8 = fStack_e8 * fVar15;
    fStack_e4 = fStack_e4 * fVar15;
    if (((fStack_ec != DAT_0168d910) || ((fStack_e8 != DAT_0168d914 || (fStack_e4 != DAT_0168d918)))
        ) && (pfVar4 = (float *)(**(code **)(*this + 0x5c))((void *)(this), &fStack_b8),
             0.7 < pfVar4[1] * fStack_e8 + pfVar4[2] * fStack_e4 + *pfVar4 * fStack_ec)) {
      pfVar4 = (float *)(**(code **)(*piVar10 + 0x6c))((void *)(piVar10), auStack_8c);
      fStack_dc = (pfVar4[3] + *pfVar4) * 0.5;
      fStack_d8 = (pfVar4[4] + pfVar4[1]) * 0.5;
      fStack_d4 = (pfVar4[5] + pfVar4[2]) * 0.5;
      fVar11 = (float10)(**(code **)(*piVar10 + 0x74))((void *)(piVar10));
      FUN_00d20610((int)piVar10);
      if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x610) != 0) {
        fVar12 = (float10)(**(code **)(*this + 0x74))((void *)(this));
        fVar13 = (float10)(**(code **)(*this + 0x74))((void *)(this));
        fVar14 = (float10)_DAT_01582fd8;
        pfVar4 = (float *)(**(code **)(*this + 0x2c))((void *)(this));
        if ((float)(fVar14 * fVar14 +
                   (float10)(float)fVar11 * (float10)(float)fVar11 + fVar13 * (float10)(float)fVar12
                   ) <=
            (pfVar4[2] - fStack_d4) * (pfVar4[2] - fStack_d4) +
            (pfVar4[1] - fStack_d8) * (pfVar4[1] - fStack_d8) +
            (*pfVar4 - fStack_dc) * (*pfVar4 - fStack_dc)) {
          cVar1 = *(char *)((int)param_1 + 0x137);
          if (cVar1 == '\0') {
            if ((*(uint *)((int)param_1 + 0x110) & 0x1000) != 0) goto LAB_00c1b70b;
            iVar3 = *(int *)((int)param_1 + 0xb20);
            piStack_cc = *(int **)(iVar3 + 0x550);
          }
          else {
            iVar3 = *(int *)((int)param_1 + 0xb20);
            piStack_cc = *(int **)(iVar3 + 0x548);
          }
          if (0.0 < ghidra_p2f((void *)(piStack_cc))) {
            if ((*(int *)(iVar3 + 0x61c) != 0) || (bVar2 = false, 0.0 < *(float *)(iVar3 + 0x550)))
            {
              bVar2 = true;
            }
            pvVar6 = (void *)FUN_00b3d350();
            fVar11 = FUN_00b7e490();
            piStack_e0 = (int *)ghidra_f2p((float)fVar11);
            pfVar4 = (float *)(**(code **)(*this + 0x2c))((void *)(this));
            (**(code **)(*this + 0x5c))((void *)(this), &fStack_a8);
            fStack_f0 = *pfVar4;
            fStack_e8 = 1.0 / SQRT(fStack_f0 * fStack_f0 + pfVar4[1] * pfVar4[1] +
                                   pfVar4[2] * pfVar4[2] + 1e-08);
            fStack_f0 = fStack_f0 * fStack_e8;
            fStack_ec = fStack_e8 * pfVar4[1];
            fStack_e8 = fStack_e8 * pfVar4[2];
            pfVar5 = (float *)FUN_00d20610((int)this);
            fStack_ac = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
            FUN_00b7ef70((int)pvVar6,pfVar4);
            fVar15 = *pfVar5 * fStack_f0 + pfVar5[1] * fStack_ec + pfVar5[2] * fStack_e8;
            fStack_c8 = *pfVar5 - fStack_f0 * fVar15;
            fStack_c4 = pfVar5[1] - fStack_ec * fVar15;
            fStack_c0 = pfVar5[2] - fStack_e8 * fVar15;
            fStack_f4 = SQRT(fStack_c4 * fStack_c4 + fStack_c0 * fStack_c0 + fStack_c8 * fStack_c8);
            fVar15 = DAT_01582fc0;
            fStack_bc = fStack_c8;
            fStack_b8 = fStack_c4;
            fStack_b4 = fStack_c0;
            if (!bVar2) {
              if (*(char *)((int)param_1 + 0xbb0) == '\0') {
                fVar11 = FUN_00c0ce80(param_1,2.8026e-45,'\0');
              }
              else {
                fVar11 = FUN_00c0ce80(param_1,2.8026e-45,'\x01');
                fVar11 = fVar11 + (float10)_DAT_0150c900;
              }
              pfVar7 = (float *)&stack0xfffffefc;
              if ((float)fVar11 <= fStack_f4) {
                pfVar7 = &fStack_f4;
              }
              fVar15 = *pfVar7;
            }
            if (fStack_f4 <= 0.1) {
              fVar16 = 1.0;
            }
            else {
              pfVar7 = FUN_00449c20(&fStack_c8,&fStack_bc);
              fVar16 = pfVar7[1] * fStack_a4 + pfVar7[2] * fStack_a0 + *pfVar7 * fStack_a8;
            }
            fStack_e4 = 0.3;
            fStack_f4 = 1.0;
            fStack_bc = fVar16 + 0.5;
            if (fVar16 + 0.5 <= 0.3) {
              fStack_bc = 0.3;
            }
            if (1.0 <= fStack_bc) {
              fStack_bc = 1.0;
            }
            fVar11 = FUN_00b82310(pvVar6,&fStack_dc);
            fVar19 = fStack_dc - *pfVar4;
            fVar17 = fStack_d4 - pfVar4[2];
            fVar16 = fStack_d8 - pfVar4[1];
            fVar18 = fVar19 * fVar19 + fVar17 * fVar17 + fVar16 * fVar16;
            ppiVar8 = &piStack_cc;
            fStack_f4 = SQRT(fVar18) / fVar15;
            fStack_e4 = 1.0 / SQRT(fVar18 + 1e-08);
            piStack_e0 = (int *)ghidra_f2p((((float)fVar11 - fStack_ac) / fStack_f4 -
                                fStack_f4 * ghidra_p2f((void *)(piStack_e0)) * 0.5));
            if (ghidra_p2f((void *)(piStack_e0)) <= ghidra_p2f((void *)(piStack_cc))) {
              ppiVar8 = &piStack_e0;
            }
            piVar10 = *ppiVar8;
            fStack_9c = (fStack_f0 * ghidra_p2f((void *)(piVar10)) + fStack_e4 * fVar19 * fVar15) - *pfVar5;
            fStack_98 = (fStack_ec * ghidra_p2f((void *)(piVar10)) + fVar16 * fStack_e4 * fVar15) - pfVar5[1];
            fStack_94 = (fStack_e8 * ghidra_p2f((void *)(piVar10)) + fVar17 * fStack_e4 * fVar15) - pfVar5[2];
            FUN_00c446d0(this,&fStack_9c,'\0');
            FUN_00c15dc0(param_1,(float)unaff_retaddr);
            if (cVar1 == '\0') {
              if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) == 0) {
                piVar10 = (int *)0x5485a4c;
              }
              else {
                piVar10 = (int *)0x77300ff;
              }
              FUN_00c12310(param_1,piVar10);
              iVar3 = *this;
              uVar20 = FUN_00ac9850(aiStack_78);
              (**(code **)(iVar3 + 0xdc))(uVar20);
              piVar10 = piStack_d0;
              if ((aiStack_78[0] != 0) && (*(int *)(aiStack_78[0] + -4) != 0)) {
                FUN_00f47380(aiStack_78[0]);
                piVar10 = piStack_d0;
              }
            }
            else {
              if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) == 0) {
                piVar10 = (int *)0x5261d56;
              }
              else {
                piVar10 = (int *)0x77300f2;
              }
              FUN_00c12310(param_1,piVar10);
              *(undefined4 *)((int)param_1 + 0x2b0) = 3;
              *(undefined1 *)((int)param_1 + 0x137) = 0;
              piVar10 = piStack_d0;
            }
          }
        }
      }
LAB_00c1b70b: ;
      uVar21 = 0x40000000;
      uVar20 = 0x3f800000;
      puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
      FUN_00ad29d0(aiStack_78,puVar9,uVar20,uVar21);
      (**(code **)(*this + 0xdc))((void *)(this), aiStack_78);
      if (iStack_7c == 0) {
        return GHIDRA_UNKNOWN_RET;
      }
      if (*(int *)(iStack_7c + -4) == 0) {
        return GHIDRA_UNKNOWN_RET;
      }
      return (undefined4)FUN_00f47380(iStack_7c);
    }
  }
  return (undefined4)FUN_00c18b40(param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef piStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef piStack_d0
#undef piStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef auStack_8c
#undef iStack_7c
#undef aiStack_78
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef _DAT_0150c900
#undef _DAT_01582fd8
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c1b790 @ 0x00c1b790 (SporeApp(V2).c:1305970)
int * FUN_00c1b790(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = (param_1[1] - (int)puVar5) / 0x3c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x3c) < uVar2) {
      puVar5 = FUN_00c19cb0(uVar2,puVar5,(undefined4 *)param_1[1]);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar2 * 0xf;
    }
    else {
      uVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x3c;
      if (uVar3 < uVar2) {
        FUN_00ac4360(puVar5,puVar5 + uVar3 * 0xf,*(undefined4 **)this);
        param_1 = (int *)piVar4[1];
        FUN_00b3f260(&param_1,(undefined4 *)
                              (*piVar4 +
                              (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x3c) * 0x3c)
                     ,param_1,*(undefined4 **)((int)this + 4));
      }
      else {
        FUN_00ac4360(puVar5,(undefined4 *)param_1[1],*(undefined4 **)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x3c;
  }
  return this;
}

// FUN_00c1b8c0 @ 0x00c1b8c0 (SporeApp(V2).c:1306013) [frame, vcall_this]
void FUN_00c1b8c0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar3);
  this[1] = this[1] + ((int)puVar1 - (int)puVar3 >> 4) * -0x10;
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c53690(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      FUN_00c0b100(param_1,(int)&uStack_10);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 4;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_10;
          puVar1[1] = uStack_c;
          puVar1[2] = uStack_8;
          puVar1[3] = uStack_4;
        }
      }
      else {
        FUN_00c19d10(this,puVar1,&uStack_10);
      }
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c1b98e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c1b990 @ 0x00c1b990 (SporeApp(V2).c:1306063)
void FUN_00c1b990(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00c0c3e0(puVar1,puVar1 + -9);
    }
    FUN_00c0ffc0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    FUN_00c0fe30(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00c1ba46;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Simulator",0);
LAB_00c1ba46: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00c0c440(puVar1,param_1,local_8);
  FUN_00c0ff40((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00c0c3e0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00c0c440(param_1,puVar1,this_00 + 9);
  FUN_00c0ff40((int)param_1,(int)puVar1,(int)(this_00 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 9;
  return;
}

// FUN_00c1bad0 @ 0x00c1bad0 (SporeApp(V2).c:1306121)
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
undefined4 * FUN_00c1bad0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = DAT_0168d910;
  *(undefined4 *)((int)this + 0x18) = DAT_0168d914;
  *(undefined4 *)((int)this + 0x1c) = DAT_0168d918;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x60) = 0x40000000;
  *(undefined4 *)((int)this + 100) = 0x3f666666;
  *(undefined4 *)((int)this + 0x68) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  if (*param_1 != param_1[1]) {
    FUN_00c1b790(this,param_1);
    puVar1 = *(undefined4 **)this;
    *(undefined4 *)((int)this + 0x5c) = 1;
    puVar3 = puVar1;
    puVar4 = (undefined4 *)((int)this + 0x14);
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_00b47520(this,puVar1);
    return this;
  }
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return this;
}
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c1cc80 @ 0x00c1cc80 (SporeApp(V2).c:1306795) [ci_lift, frame, vcall_this]
uint FUN_00c1cc80_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  undefined4 *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar6 = 0;
  if ((*(int *)((int)this + 0xb20) != 0) &&
     ((param_1 != '\0' ||
      (uVar6 = *(uint *)(*(int *)((int)this + 0xb20) + 0x53c), uVar6 != *(uint *)((int)this + 0xb24)
      )))) {
    uVar6 = (**(code **)(*(int *)this + 0xb0))((void *)(this));
    puVar2 = *(undefined4 **)((int)this + 0xc2c);
    this_00 = (undefined4 *)((int)this + 0xc28);
    puVar3 = (undefined4 *)*this_00;
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar3);
    *(int *)((int)this + 0xc2c) =
         *(int *)((int)this + 0xc2c) + ((int)puVar2 - (int)puVar3 >> 4) * -0x10;
    FUN_00c53690(this_00,uVar6);
    *(undefined4 *)((int)this + 0xbf8) = 0;
    *(undefined4 *)((int)this + 0xbfc) = 0;
    *(undefined4 *)((int)this + 0xc00) = 0;
    *(undefined4 *)((int)this + 0xbec) = 0;
    *(undefined4 *)((int)this + 0xbf0) = 0;
    *(undefined4 *)((int)this + 0xbf4) = 0;
    *(undefined4 *)((int)this + 0xc04) = 0;
    *(undefined4 *)((int)this + 0xc08) = 0;
    *(undefined4 *)((int)this + 0xc0c) = 0;
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      puVar4 = *(uint **)((int)this + 0xc2c);
      uStack_c = 0x3f800000;
      uStack_10 = uStack_10 & 0xffff0000;
      if (puVar4 < *(uint **)((int)this + 0xc30)) {
        *(uint **)((int)this + 0xc2c) = puVar4 + 4;
        if (puVar4 != (uint *)0x0) {
          *puVar4 = uStack_10;
          puVar4[1] = 0x3f800000;
          puVar4[2] = uStack_8;
          puVar4[3] = uStack_4;
        }
      }
      else {
        FUN_00c19d10(this_00,puVar4,&uStack_10);
      }
    }
    FUN_00c0d9b0((int)this);
    iVar5 = *(int *)((int)this + 0xb20);
    *(undefined4 *)((int)this + 0xb24) = *(undefined4 *)(iVar5 + 0x53c);
    uVar1 = *(undefined4 *)(iVar5 + 0x644);
    *(undefined4 *)((int)this + 0xe5c) = uVar1;
    *(undefined4 *)((int)this + 0xe58) = uVar1;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c1cf20 @ 0x00c1cf20 (SporeApp(V2).c:1306908) [vcall_this]
void FUN_00c1cf20(int *param_1)
{
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  FUN_00c19940(param_1,'\0');
  piVar4 = (int *)param_1[0x333];
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    piVar4 = piVar4 + 1;
    iVar5 = *piVar4;
    while (iVar5 == 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *piVar4;
    }
    iVar5 = *piVar4;
  }
  if (iVar5 != *(int *)(param_1[0x333] + param_1[0x334] * 4)) {
    do {
      (**(code **)(**(int **)(iVar5 + 4) + 0xc))((void *)(*(int *)(iVar5 + 4)), 0);
      iVar5 = *(int *)(iVar5 + 8);
      while (iVar5 == 0) {
        piVar3 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar5 = *piVar3;
      }
    } while (iVar5 != *(int *)(param_1[0x333] + param_1[0x334] * 4));
  }
  FUN_00a24480(param_1 + 0x332,param_1[0x333],param_1[0x334]);
  param_1[0x335] = 0;
  piVar4 = (int *)param_1[0x35b];
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    piVar4 = piVar4 + 1;
    iVar5 = *piVar4;
    while (iVar5 == 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *piVar4;
    }
    iVar5 = *piVar4;
  }
  if (iVar5 != *(int *)(param_1[0x35b] + param_1[0x35c] * 4)) {
    do {
      (**(code **)(**(int **)(iVar5 + 4) + 0xc))((void *)(*(int *)(iVar5 + 4)), 0);
      iVar5 = *(int *)(iVar5 + 8);
      while (iVar5 == 0) {
        piVar3 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        iVar5 = *piVar3;
      }
    } while (iVar5 != *(int *)(param_1[0x35b] + param_1[0x35c] * 4));
  }
  FUN_00a24480(param_1 + 0x35a,param_1[0x35b],param_1[0x35c]);
  param_1[0x35d] = 0;
  piVar4 = (int *)param_1[900];
  if (piVar4 != param_1 + 899) {
    do {
      iVar5 = piVar4[5];
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x347536b);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,iVar5);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a0,1);
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      }
      iVar5 = piVar4[5];
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar5);
      }
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != param_1 + 899);
  }
  puVar2 = (undefined4 *)param_1[0x385];
  while (puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  piVar4 = param_1 + 899;
  *piVar4 = (int)piVar4;
  param_1[900] = (int)piVar4;
  param_1[0x385] = 0;
  *(undefined1 *)(param_1 + 0x386) = 0;
  param_1[0x387] = 0;
  _Src = (void *)param_1[0x38a];
  _Dst = (void *)param_1[0x389];
  memcpy(_Dst,_Src,0);
  param_1[0x38a] = param_1[0x38a] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00bfcae0((int)(param_1 + 0x16a));
  (**(code **)(*param_1 + 0x9c))((void *)(param_1), 0);
  FUN_00c151b0((int)param_1);
  return;
}

// FUN_00c1d290 @ 0x00c1d290 (SporeApp(V2).c:1307087) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
int * FUN_00c1d290_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int *unaff_EDI;
  undefined4 *puVar7;
#define local_60 GHIDRA_FARR(int *, [7], 0x60)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [10], 0x30)
#define auStack_8 GHIDRA_FARR(uint, [2], 0x8)
  
  local_60[0] = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_60[0];
  if (local_60[0] != (int *)0x0) {
    local_60[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,local_60);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_00b76460((void *)((int)this + 0xcc8),auStack_8);
    piVar1 = (int *)*piVar3;
    if (unaff_EDI != piVar1) {
      if (unaff_EDI != (int *)0x0) {
        (**(code **)*unaff_EDI)((void *)(unaff_EDI));
      }
      *piVar3 = (int)unaff_EDI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uStack_40 = DAT_0168d988;
    uStack_3c = DAT_0168d98c;
    uStack_44 = 0;
    uStack_38 = DAT_0168d990;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0168d964);
    puVar4 = (undefined4 *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    uStack_40 = *puVar4;
    uStack_3c = puVar4[1];
    uStack_38 = puVar4[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x30))((void *)((int)this + 0xc0));
    FUN_0059c190(&stack0xffffff98,pfVar5);
    puVar4 = (undefined4 *)&stack0xffffff98;
    puVar7 = auStack_30;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), &uStack_44);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return unaff_EDI;
}
#undef local_60
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef auStack_8
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c1d430 @ 0x00c1d430 (SporeApp(V2).c:1307176) [ci_lift, vcall_this]
int * FUN_00c1d430_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00c1d290(this,param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0);
  }
  return piVar1;
}

// FUN_00c1de20 @ 0x00c1de20 (SporeApp(V2).c:1307499) [code_label, frame, partial_var, vcall_this]
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
float FUN_00c1de20(int *param_1, uint *param_2, int *param_3, double param_4_, int param_5_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  char param_5 = (char)param_5_;
  extern uint LAB_00c1e0cf();
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  uint *puVar18;
  char cVar19;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pfStack_10 GHIDRA_FVAR(float *, 0x10)
#define pfStack_c GHIDRA_FVAR(float *, 0xc)
  
  local_30 = -ghidra_nanf;
  fVar12 = -ghidra_nanf;
  if (param_1[0x3a3] == -1) {
    if (param_2 != (uint *)0x0) {
      param_2[2] = param_2[2] & 0xfffffdff;
      *param_2 = *param_2 & 0xdfffffff;
    }
    fVar15 = FUN_00d38a30(0,(int)param_1);
    fVar12 = (float)fVar15;
    if (param_3 == (int *)0x0) {
      local_2c = 0;
    }
    else {
      local_2c = (**(code **)(*param_3 + 0x5c))((void *)(param_3), 0xd0036e08);
    }
    iVar1 = local_2c;
    bVar4 = false;
    if (local_2c != 0) {
      if (((*(int **)(local_2c + 0xe7c) == (int *)0x0) ||
          (piVar8 = (int *)(**(code **)(**(int **)(local_2c + 0xe7c) + 0xc))((void *)(*(int *)(local_2c + 0xe7c))), piVar8 == (int *)0x0
          )) || (iVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8)), iVar9 != 0x18eb45e)) {
        piVar8 = (int *)0x0;
      }
      if (piVar8 == param_1) {
        cVar19 = '\x01';
        fVar15 = (float10)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x74))((void *)(iVar1 + 0xc0));
        fVar13 = (float)fVar15;
        pfVar10 = (float *)FUN_00c42de0(iVar1 + 0xc0);
        fVar15 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
        fVar17 = (float)fVar15;
        pfVar11 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
        fVar15 = FUN_00d99a60(pfVar11,fVar17,pfVar10,fVar13,cVar19);
        if ((param_4 < 5.0) || ((float)fVar15 < 5.0)) {
          bVar4 = true;
        }
      }
    }
    fStack_18 = (float)(**(code **)(*param_1 + 0xb0))((void *)(param_1));
    fStack_28 = 0.0;
    bVar6 = false;
    iStack_34 = 0;
    fStack_24 = param_4;
    iStack_14 = 0;
    pfStack_10 = (float *)0x0;
    pfStack_c = (float *)0x0;
    fStack_38 = 0.0;
    if (fStack_18 != 0.0) {
      do {
        fVar13 = fStack_38;
        iVar14 = (int)fStack_38 * 0x10;
        iVar1 = param_1[0x30a];
        iVar9 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), fStack_38);
        pfVar10 = pfStack_10;
        if ((((param_2 == (uint *)0x0) ||
             ((uVar2 = *(uint *)(iVar9 + 8), uVar2 < 0x58 &&
              ((param_2[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0)))) &&
            ((local_2c == 0 ||
             (((((*(uint *)(local_2c + 0xb58) >> 9 & 1) != 0 && (*(int *)(iVar9 + 8) == 0x3d)) ||
               (*(int *)(iVar9 + 0x120) == -1)) || (*(int *)(local_2c + 0x1670) == 0)))))) &&
           (((*(int *)(iVar9 + 0xc) == 1 && (*(char *)(iVar9 + 0x114) == '\0')) &&
            (*(float *)(iVar9 + 0x104) <= (float)param_1[0x396])))) {
          fVar16 = (*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) * fVar12;
          uStack_20 = CONCAT31(GHIDRA_PART(uint3, uStack_20, 1),(char)((uint)param_1[0x2d6] >> 9)) & 0xffffff01;
          fVar15 = FUN_004d3d70(iVar9,(char)uStack_20);
          fVar17 = (float)(fVar15 * (float10)fVar12);
          if ((fVar16 < param_4) || (bVar7 = true, param_4 < fVar17)) {
            bVar7 = false;
          }
          if (10.0 <= fVar16) {
LAB_00c1e0cf: ;
            bVar5 = false;
          }
          else {
            fStack_1c = (float)(CONCAT31(GHIDRA_PART(uint3, fStack_1c, 1),(char)((uint)param_1[0x2d6] >> 9)) &
                               0xffffff01);
            fVar15 = FUN_004d3d70(iVar9,SUB41(fStack_1c,0));
            bVar5 = true;
            if (fVar15 != (float10)0) goto LAB_00c1e0cf;
          }
          bVar3 = 1.0 <= *(float *)(iVar14 + iVar1 + 4);
          fStack_54 = (*(float *)(iVar9 + 0x84) + *(float *)(iVar9 + 0x3c)) /
                      *(float *)(iVar9 + 0x9c);
          iVar1 = *(int *)(iVar9 + 8);
          if (iVar1 == 0x1f) {
            if ((bVar7) && (bVar3)) {
              fStack_54 = DAT_01572058 * fStack_54;
            }
          }
          else if (iVar1 == 0x48) {
            if ((bVar7) && (bVar3)) {
              fStack_54 = 90.0;
            }
          }
          else if (iVar1 == 0x4b) {
            if ((bVar7) && (bVar3)) {
              fStack_54 = 100.0;
            }
            else {
              fStack_54 = 0.0;
            }
          }
          if ((!bVar5) && (iVar1 != 0x1f)) {
            fStack_54 = DAT_01572054 * fStack_54;
          }
          fStack_40 = 0.0;
          fStack_3c = param_4;
          if (!bVar7) {
            fStack_40 = 1.0;
            fStack_44 = 0.0;
            if (param_4 <= fVar16) {
              if (param_4 < fVar17) {
                fStack_44 = fVar17 - param_4;
                fStack_40 = 0.5;
                fStack_3c = fVar17;
              }
            }
            else {
              fStack_44 = param_4 - fVar16;
              fStack_40 = 1.0;
              fStack_3c = fVar16;
            }
            if ((char)param_1[0x2ec] == '\0') {
              fVar15 = FUN_00c0ce80(param_1,2.8026e-45,'\0');
            }
            else {
              fVar15 = FUN_00c0ce80(param_1,2.8026e-45,'\x01');
              fVar15 = fVar15 + (float10)_DAT_0150c900;
            }
            fStack_40 = (fStack_44 / (float)fVar15) * fStack_40;
          }
          if ((((bVar5) && (param_5 == '\0')) || ((bVar7 && (bVar3)))) ||
             ((pfVar10 = pfStack_10, !bVar4 && (param_5 == '\0')))) {
            fStack_54 = fStack_54 - fStack_40 * fStack_54 * 0.1;
            if ((fStack_28 < fStack_54) || (iStack_34 == 0)) {
              fStack_24 = fStack_3c;
              iStack_34 = iVar9;
              local_30 = fVar13;
              fStack_28 = fStack_54;
              bVar6 = bVar3;
            }
            if (pfStack_10 < pfStack_c) {
              pfVar10 = pfStack_10 + 1;
              if (pfStack_10 != (float *)0x0) {
                *pfStack_10 = fVar13;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_14,pfStack_10,&fStack_38);
              fVar13 = fStack_38;
              pfVar10 = pfStack_10;
            }
          }
        }
        pfStack_10 = pfVar10;
        fStack_38 = (float)((int)fVar13 + 1);
      } while ((uint)fStack_38 < (uint)fStack_18);
    }
    if ((fStack_24 == param_4) && (!bVar6)) {
      uStack_20 = (int)pfStack_10 - iStack_14 >> 2;
      param_2 = (uint *)0x0;
      param_5 = 0;
      if (0 < (int)uStack_20) {
        do {
          fVar13 = *(float *)(iStack_14 + param_5 * 4);
          iVar1 = param_1[0x30a];
          iVar9 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), fVar13);
          fStack_18 = (*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) * fVar12;
          fVar15 = FUN_004d3d70(iVar9,(byte)((uint)param_1[0x2d6] >> 9) & 1);
          fStack_1c = (float)(fVar15 * (float10)fVar12);
          if ((fStack_18 < param_4) || (param_4 < fStack_1c)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          if ((bVar4) && (1.0 <= *(float *)((int)fVar13 * 0x10 + iVar1 + 4))) {
            fVar17 = 0.0;
            if (iStack_34 != 0) {
              fVar17 = *(float *)(iStack_34 + 0x104);
            }
            if ((*(float *)(iVar9 + 0x104) + fVar17 < (float)param_1[0x396]) &&
               (puVar18 = (uint *)ghidra_f2p(((*(float *)(iVar9 + 0x84) + *(float *)(iVar9 + 0x3c)) /
                                  *(float *)(iVar9 + 0x9c))), ghidra_p2f((void *)(param_2)) < ghidra_p2f((void *)(puVar18)))) {
              param_2 = puVar18;
              local_30 = fVar13;
            }
          }
          param_5 = param_5 + 1;
        } while (param_5 < (int)uStack_20);
      }
    }
    fVar12 = local_30;
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      FUN_00f47380(iStack_14);
      fVar12 = local_30;
    }
  }
  return fVar12;
}
#undef fStack_54
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef iStack_34
#undef local_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef iStack_14
#undef pfStack_10
#undef pfStack_c
#undef _DAT_0150c900

// FUN_00c1f580 @ 0x00c1f580 (SporeApp(V2).c:1307855) [ci_lift, frame]
void * FUN_00c1f580_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x4c,0x30,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x7c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x4c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00c142a0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b5d220(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c1f650 @ 0x00c1f650 (SporeApp(V2).c:1307889) [frame, vcall_this]
void FUN_00c1f650(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 9;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xffffffff;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      *(undefined1 *)(puVar1 + 6) = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
    }
  }
  else {
    local_24 = 0xffffffff;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (int *)0x0;
    FUN_00c1b990(param_1,puVar1,&local_24);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c1f6cb. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 0xc0))((void *)(local_4));
      return;
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00c1f6d0 @ 0x00c1f6d0 (SporeApp(V2).c:1307938)
void FUN_00c1f6d0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint uVar1;
  int iVar2;
  void *_Dst;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *_Src;
  size_t sVar6;
  
  if (param_2 != param_3) {
    iVar2 = *(int *)((int)this + 4);
    uVar5 = (int)param_3 - (int)param_2 >> 2;
    if (uVar5 <= (uint)(*(int *)((int)this + 8) - iVar2 >> 2)) {
      puVar4 = *(undefined4 **)((int)this + 4);
      uVar1 = iVar2 - (int)param_1 >> 2;
      if (uVar1 <= uVar5) {
        FUN_00bc4030(param_2 + uVar1,param_3,puVar4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar1) * 4;
        memcpy(*(void **)((int)this + 4),param_1,(int)puVar4 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar1 * 4;
        FUN_00c16090((int)param_2,(int)(param_2 + uVar1),param_1 + uVar1);
        return;
      }
      _Src = puVar4 + -uVar5;
      memcpy(puVar4,_Src,(int)puVar4 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
      memmove(puVar4 + -((int)_Src - (int)param_1 >> 2),param_1,(int)_Src - (int)param_1);
      FUN_00bc4030(param_2,param_3,param_1);
      return;
    }
    iVar2 = iVar2 - *(int *)this >> 2;
    uVar1 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    uVar5 = iVar2 + uVar5;
    if (uVar5 < uVar1) {
      uVar5 = uVar1;
    }
    if (uVar5 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Simulator",0);
    }
    sVar6 = (int)param_1 - (int)*(void **)this;
    pvVar3 = memcpy(_Dst,*(void **)this,sVar6);
    puVar4 = (undefined4 *)((int)pvVar3 + ((int)sVar6 >> 2) * 4);
    do {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    } while (param_2 != param_3);
    sVar6 = *(int *)((int)this + 4) - (int)param_1;
    pvVar3 = memcpy(puVar4,param_1,sVar6);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar6 >> 2) * 4);
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)((int)_Dst + uVar5 * 4);
  }
  return;
}

// FUN_00c1fe60 @ 0x00c1fe60 (SporeApp(V2).c:1308212)
undefined4 * FUN_00c1fe60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c1bbd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
