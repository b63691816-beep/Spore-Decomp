/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c0f2b0 @ 0x00c0f2b0 (SporeApp(V2).c:1298507)
void FUN_00c0f2b0(int param_1)
{
  uint *puVar1;
  
  if (*(int *)(param_1 + 0xb54) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0xb54) + 0x88);
    *puVar1 = *puVar1 | 1;
    *(undefined1 *)(*(int *)(param_1 + 0xb54) + 100) = 1;
  }
  return;
}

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

// FUN_00c0f490 @ 0x00c0f490 (SporeApp(V2).c:1298578) [vcall_this]
void FUN_00c0f490(int param_1)
{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0);
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 0);
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
                    // WARNING: Could not recover jumptable at 0x00c0f4ea. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
    return;
  }
  return;
}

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

// FUN_00c0fba0 @ 0x00c0fba0 (SporeApp(V2).c:1299035) [vcall_this]
void FUN_00c0fba0(int *param_1, int *param_2)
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

// FUN_00c110e0 @ 0x00c110e0 (SporeApp(V2).c:1299800) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00c110e0_ghidra(uint *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if ((int *)param_1[0xf] == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639);
  }
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (((char)uVar4 != '\0') || (*(char *)((int)piVar3 + 0x135) == '\0')) {
    return uVar4 & 0xffffff00;
  }
  uVar5 = (piVar3[0x391] - piVar3[0x390]) / 0x24;
  uVar4 = *param_1;
  if (uVar4 < uVar5) {
    if (param_1[2] == 0) {
      iVar2 = piVar3[0x390];
      piVar1 = (int *)(iVar2 + 0xc + uVar4 * 0x24);
      *piVar1 = *piVar1 + 1;
      FUN_00c0fb40(piVar3,iVar2 + uVar4 * 0x24);
      param_1[2] = 1;
    }
    piVar3 = FUN_009ff6f0(*(int *)(piVar3[0x2d5] + 0x184),param_1[1]);
    uVar5 = 0;
    if (piVar3 != (int *)0x0) {
      if ((piVar3[0x30] != 1) && (piVar3[0x30] != 2)) {
        return 0;
      }
      return 1;
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00c11480 @ 0x00c11480 (SporeApp(V2).c:1299843) [ci_lift, frame, regvars, vcall_this]
uint FUN_00c11480_ghidra(void *this, float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  float *pfVar3;
  uint extraout_EAX;
  float unaff_EDI;
  float10 fVar4;
  float fVar5;
  float fVar6;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (param_2 == 0.0) {
    return CONCAT31(CONCAT21((short)((uint)in_EAX >> 0x10),
                             (param_2 == 0.0) << 6 | NAN(param_2) << 2 | 2U | param_2 < 0.0),1);
  }
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
  fVar5 = *param_1 - *pfVar3;
  fVar6 = param_1[1] - pfVar3[1];
  fVar1 = param_1[2];
  fVar2 = pfVar3[2];
  fVar4 = FUN_00c0e4f0(this);
  if (fVar4 * (float10)param_3 < (float10)param_2) {
    return extraout_EAX & 0xffffff00;
  }
  fVar1 = 1.0 / SQRT(fVar6 * fVar6 + fVar5 * fVar5 + (fVar1 - fVar2) * (fVar1 - fVar2) + 1e-08);
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x5c))((void *)((int)this + 0xc0), auStack_c);
  fVar4 = (float10)fcos((float10)ghidra_p2f((void *)(param_1)) * (float10)0.008726646);
  if ((float10)unaff_EDI * (float10)*pfVar3 +
      (float10)pfVar3[1] * (float10)(fVar1 * fVar5) + (float10)pfVar3[2] * (float10)(fVar1 * fVar6)
      < fVar4) {
    return 0;
  }
  return 1;
}
#undef auStack_c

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

// FUN_00c11920 @ 0x00c11920 (SporeApp(V2).c:1299992) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
void FUN_00c11920_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float fVar13;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar8 = (int *)FUN_0067ddd0();
  local_7c = 0.0;
  cVar7 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), param_1);
  if (cVar7 != '\0') {
    piVar8 = (int *)((int)this + 0xc0);
    pfVar9 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
    fVar1 = *pfVar9;
    fVar6 = 1.0 / SQRT(fVar1 * fVar1 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] + 1e-08);
    local_7c = pfVar9[1] * fVar6;
    fVar2 = pfVar9[2];
    iVar10 = (**(code **)(*piVar8 + 0x68))((void *)(piVar8));
    fVar13 = *(float *)(iVar10 + 0x14) + 0.2;
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    fVar3 = *pfVar9;
    fVar4 = pfVar9[2];
    fVar5 = pfVar9[1];
    fStack_40 = ghidra_p2f((void *)(DAT_0168d988));
    fStack_3c = (float)DAT_0168d98c;
    uStack_44 = 0;
    fStack_38 = (float)DAT_0168d990;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0168d964);
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    fStack_40 = fVar1 * fVar6 * fVar13 + fVar3;
    fStack_3c = fVar5 + local_7c * fVar13;
    fStack_38 = fVar4 + fVar2 * fVar6 * fVar13;
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x30))((void *)(piVar8));
    FUN_0059c190(auStack_68,pfVar9);
    puVar11 = auStack_68;
    puVar12 = auStack_30;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    (**(code **)((int)local_7c + 0x18))(&uStack_44);
    (**(code **)(_DAT_00000000 + 8))(0);
  }
  if (&stack0x00000000 != (undefined1 *)0x7c) {
    (**(code **)((int)local_7c + 4))();
  }
  return;
}
#undef local_7c
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef auStack_30
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c11b50 @ 0x00c11b50 (SporeApp(V2).c:1300068) [ci_lift, frame, regvars]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
undefined4 FUN_00c11b50_ghidra(void *this, float *param_1, float *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x58);
  char param_4 = (char)param_4_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  uint in_EAX;
  undefined3 uVar16;
  float *pfVar15;
  int iVar17;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 == -1) {
    return in_EAX & 0xffffff00;
  }
  uVar16 = (undefined3)((uint)param_2 >> 8);
  if (param_4 != '\0') {
    iVar17 = param_3 * 700;
    iVar14 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
    iVar1 = *(int *)(iVar14 + 0x2e4) + 0x10 + iVar17;
    local_54 = *(float *)(*(int *)(iVar14 + 0x2e4) + 0x10 + iVar17) + *param_1;
    local_50 = *(float *)(iVar1 + 4) + param_1[1];
    local_4c = *(float *)(iVar1 + 8) + param_1[2];
    pfVar15 = (float *)FUN_0099c1a0(local_48,(float *)(iVar14 + 0x3c),&local_54);
    fVar2 = pfVar15[1];
    fVar3 = *(float *)(iVar14 + 0x1c);
    fVar4 = pfVar15[2];
    fVar5 = *(float *)(iVar14 + 0x20);
    *param_1 = *pfVar15 + *(float *)(iVar14 + 0x18);
    param_1[1] = fVar2 + fVar3;
    param_1[2] = fVar4 + fVar5;
    iVar1 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
    iVar14 = *(int *)(iVar1 + 0x2e4);
    fVar2 = *(float *)(iVar14 + 0x1c + iVar17);
    fVar3 = *(float *)(iVar14 + 0x28 + iVar17);
    fVar4 = *(float *)(iVar1 + 0x48);
    fVar5 = *(float *)(iVar1 + 0x44);
    fVar6 = *(float *)(iVar14 + 0x24 + iVar17);
    fVar7 = *(float *)(iVar1 + 0x40);
    iVar17 = iVar14 + 0x1c + iVar17;
    fVar8 = *(float *)(iVar17 + 4);
    fVar9 = *(float *)(iVar1 + 0x3c);
    fVar10 = *(float *)(iVar1 + 0x44);
    fVar11 = *(float *)(iVar17 + 4);
    fVar12 = *(float *)(iVar17 + 4);
    fVar13 = *(float *)(iVar1 + 0x44);
    *param_2 = ((fVar2 * fVar4 + *(float *)(iVar1 + 0x3c) * fVar3) - *(float *)(iVar17 + 4) * fVar5)
               + fVar6 * fVar7;
    param_2[1] = (fVar5 * fVar2 + fVar8 * fVar4 + fVar7 * fVar3) - fVar6 * fVar9;
    param_2[2] = (fVar10 * fVar3 - fVar7 * fVar2) + fVar6 * fVar4 + fVar11 * fVar9;
    param_2[3] = ((fVar4 * fVar3 - fVar2 * fVar9) - fVar7 * fVar12) - fVar6 * fVar13;
    return CONCAT31(uVar16,1);
  }
  iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4);
  iVar17 = param_3 * 700;
  local_54 = *param_1 + *(float *)(iVar1 + 0x10 + iVar17);
  iVar1 = iVar1 + 0x10 + iVar17;
  local_50 = *(float *)(iVar1 + 4) + param_1[1];
  local_4c = *(float *)(iVar1 + 8) + param_1[2];
  *param_1 = local_54;
  param_1[1] = local_50;
  param_1[2] = local_4c;
  local_34 = DAT_0168d910;
  local_30 = DAT_0168d914;
  local_2c = DAT_0168d918;
  local_38[0] = 0;
  local_38[1] = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_0168db30);
  FUN_004099b0(local_38);
  if ((local_38[0] & 2) != 0) {
    fVar2 = param_1[2];
    fVar3 = param_1[1];
    fVar4 = *param_1;
    *param_1 = fVar2 * local_c + fVar3 * local_18 + fVar4 * local_24;
    param_1[1] = fVar4 * local_20 + fVar2 * local_8 + fVar3 * local_14;
    param_1[2] = fVar2 * local_4 + fVar3 * local_10 + fVar4 * local_1c;
  }
  *param_1 = *param_1 * local_28;
  param_1[1] = local_28 * param_1[1];
  param_1[2] = param_1[2] * local_28;
  iVar14 = *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4);
  iVar1 = iVar14 + 0x1c + iVar17;
  fVar2 = *(float *)(iVar1 + 4);
  fVar3 = *(float *)(iVar1 + 8);
  fVar4 = *(float *)(iVar1 + 0xc);
  *param_2 = *(float *)(iVar14 + 0x1c + iVar17);
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  param_2[3] = fVar4;
  return CONCAT31(uVar16,1);
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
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
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c11f50 @ 0x00c11f50 (SporeApp(V2).c:1300192) [code_label, regvars, vcall_this]
#undef DAT_0157174c
#define DAT_0157174c (*(undefined4 *)GIMG(0x157174c))
uint FUN_00c11f50(void *this, int param_1, int *param_2, int *param_3, uint param_4)
{
  extern uint LAB_00c111b0();
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 *this_00;
  int *piVar3;
  int iVar4;
  void *this_01;
  int *piVar5;
  
  uVar2 = in_EAX & 0xffffff00;
  if (((param_2 != (int *)0x0) || (param_3 != (int *)0x0)) && (param_1 != -1)) {
    this_00 = FUN_009cb300(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_4,0,(int *)0x0);
    if (this_00 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_009caa40(this_00,param_2,param_1,0);
    piVar3 = *(int **)(param_1 * 700 +
                      *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
    if (((float)piVar3[0x50] + (float)piVar3[0x4f] + (float)piVar3[0x4e]) * 0.15 <
        (float)piVar3[0x43]) {
      piVar3 = (int *)FUN_00c0c4b0(this_00 + 6,DAT_0157174c);
    }
    if (param_3 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*param_3 + 0xb8))((void *)(param_3), 0xee3f516e);
      piVar5 = piVar3;
    }
    piVar1 = (int *)this_00[0x29];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)(**(code **)*piVar5)((void *)(piVar5));
      }
      this_00[0x29] = piVar5;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (param_3 != (int *)0x0) {
      this_00[0x2a] = &LAB_00c111b0;
      iVar4 = FUN_00b3d310();
      piVar3 = (int *)0x0;
      if (iVar4 != 0) {
        this_01 = (void *)FUN_00b3d310();
        piVar3 = (int *)FUN_00b45410(this_01,param_3);
      }
    }
    uVar2 = CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return uVar2;
}
#undef DAT_0157174c
#define DAT_0157174c (*(float *)GIMG(0x157174c))

// FUN_00c12080 @ 0x00c12080 (SporeApp(V2).c:1300250) [code_label, vcall_this]
void FUN_00c12080(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00c12166();
  undefined4 *puVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)0x0;
  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int **)(param_1 + 0xa4) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 0x1186577);
    }
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x90) + 100);
    if (piVar3 == (int *)0x0) goto LAB_00c12166;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577);
  }
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    piVar3[0x14] = piVar3[0x14] & 0xfffffffb;
    *(undefined1 *)(piVar3 + 0x1c) = 1;
    *(undefined1 *)((int)piVar3 + 0x71) = 0;
    if (*(char *)((int)piVar3 + 0x75) != '\0') {
      iVar2 = FUN_00b3d310();
      if (iVar2 != 0) {
        piVar4 = piVar3;
        this = (void *)FUN_00b3d310();
        FUN_00b453a0(this,piVar4);
        FUN_00b54200(piVar3);
      }
    }
    puVar1 = *(undefined4 **)(param_1 + 0x90);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    piVar3 = *(int **)(param_1 + 0xa4);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
LAB_00c12166: ;
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))((void *)(*(int *)(param_1 + 0x8c)), param_2 != '\0');
  }
  return;
}

// FUN_00c12190 @ 0x00c12190 (SporeApp(V2).c:1300312) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c12190_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  undefined4 uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar4 = 0;
  local_4 = param_1;
  FUN_00c0c5b0((int)this,param_1,(int *)&local_4);
  piVar1 = (int *)FUN_0067cb20();
  iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), local_4);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int **)((int)this + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb54) + 0x58))((void *)(*(int *)((int)this + 0xb54)), &stack0x00000000,0,0,0);
  }
  if (*(void **)((int)this + 0xb54) != (void *)0x0) {
    if ((param_1 == (int *)0x0) &&
       (uVar3 = FUN_00a04990(*(void **)((int)this + 0xb54),0), (char)uVar3 != '\0')) {
      return 0;
    }
    FUN_00a04990(*(void **)((int)this + 0xb54),0);
    if ((char)param_1 != '\0') {
      FUN_00a02bc0(*(int *)((int)this + 0xb54));
    }
    uVar3 = 0;
    uVar4 = (**(code **)(**(int **)((int)this + 0xb54) + 8))((void *)(*(int *)((int)this + 0xb54)), unaff_EBX);
    (**(code **)(**(int **)((int)this + 0xb54) + 0xc))((void *)(*(int *)((int)this + 0xb54)), uVar4,(char)unaff_EBX != '\0');
    (**(code **)(**(int **)((int)this + 0xb54) + 0x18))((void *)(*(int *)((int)this + 0xb54)), uVar4);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x40))((void *)(*(int *)((int)this + 0xb54)), uVar4,param_1);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x3c))((void *)(*(int *)((int)this + 0xb54)), uVar4,0);
    FUN_00c10250(this,uVar4,uVar3,iVar2);
    if (*(char *)(iVar2 + 0x1c) != '\x01') {
      *(undefined4 *)((int)this + 0xe88) = uVar4;
    }
  }
  return uVar4;
}
#undef local_4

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

// FUN_00c12310 @ 0x00c12310 (SporeApp(V2).c:1300374) [ci_lift, regvars, vcall_this]
undefined4 FUN_00c12310_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char unaff_BP;
  undefined4 uVar5;
  
  piVar1 = param_1;
  uVar5 = 0;
  if (*(int *)((int)this + 0xb54) != 0) {
    FUN_00c0c5b0((int)this,param_1,(int *)&param_1);
    piVar3 = (int *)FUN_0067cb20();
    piVar2 = param_1;
    iVar4 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_1);
    if (iVar4 == 0) {
      return 0;
    }
    uVar5 = (**(code **)(**(int **)((int)this + 0xb54) + 8))((void *)(*(int *)((int)this + 0xb54)), piVar2,0);
    (**(code **)(**(int **)((int)this + 0xb54) + 0xc))((void *)(*(int *)((int)this + 0xb54)), uVar5);
    if (unaff_BP != '\0') {
      (**(code **)(**(int **)((int)this + 0xb54) + 0x14))((void *)(*(int *)((int)this + 0xb54)), uVar5,0);
    }
    (**(code **)(**(int **)((int)this + 0xb54) + 0x18))((void *)(*(int *)((int)this + 0xb54)), uVar5);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x40))((void *)(*(int *)((int)this + 0xb54)), uVar5,piVar1);
    (**(code **)(**(int **)((int)this + 0xb54) + 0x3c))((void *)(*(int *)((int)this + 0xb54)), uVar5,0);
    FUN_00c10250(this,uVar5,1,iVar4);
    if (*(char *)(iVar4 + 0x1c) != '\x01') {
      *(undefined4 *)((int)this + 0xe88) = uVar5;
    }
  }
  return uVar5;
}

// thunk_FUN_00c0e170 @ 0x? (SporeApp(V2).c:1300412) [vcall_this]
bool thunk_FUN_00c0e170(void *this, int param_1)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  float10 fVar6;
  int iVar7;
  
  iVar1 = param_1;
  piVar5 = *(int **)((int)this + 0xb54);
  if (piVar5 == (int *)0x0) {
    return true;
  }
  if (param_1 == 0) {
    piVar5 = FUN_009ff6f0(piVar5[0x61],*(uint *)((int)this + 0xe88));
    if (piVar5 != (int *)0x0) {
      if (piVar5[0x30] == 0) {
        return false;
      }
      bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (bVar2) {
        return true;
      }
      cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (cVar3 != '\0') {
        return true;
      }
      uVar4 = FUN_00a04990(*(void **)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if ((char)uVar4 == '\0') {
        return false;
      }
      fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),*(uint *)((int)this + 0xe88));
      if (fVar6 < (float10)1) {
        return false;
      }
      return true;
    }
  }
  else {
    iVar7 = 0;
    param_1 = 0;
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5), &param_1,0,0);
    if (iVar7 != 0) {
      if (iVar1 != iVar7) {
        uVar4 = FUN_00a02b40(*(void **)((int)this + 0xb54),iVar1);
        return (char)uVar4 == '\0';
      }
      bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),0);
      if ((!bVar2) && (cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),0), cVar3 == '\0')) {
        uVar4 = FUN_00a04990(*(void **)((int)this + 0xb54),0);
        if (((char)uVar4 != '\0') &&
           (fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),0), (float10)1 <= fVar6)) {
          return true;
        }
        return false;
      }
      return true;
    }
  }
  return true;
}

// thunk_FUN_00c0e2c0 @ 0x? (SporeApp(V2).c:1300479)
undefined4 thunk_FUN_00c0e2c0(void *this, uint param_1)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)((int)this + 0xb54);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x184) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  piVar4 = FUN_009ff6f0(*(int *)(iVar1 + 0x184),param_1);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  if (piVar4[0x30] == 0) {
    return 0;
  }
  bVar2 = FUN_00a04940(*(void **)((int)this + 0xb54),param_1);
  if ((bVar2) || (cVar3 = FUN_00a02b20(*(void **)((int)this + 0xb54),param_1), cVar3 != '\0')) {
    return 1;
  }
  uVar5 = FUN_00a04990(*(void **)((int)this + 0xb54),param_1);
  if (((char)uVar5 != '\0') &&
     (fVar6 = FUN_00a049f0(*(int *)((int)this + 0xb54),*(uint *)((int)this + 0xe88)),
     (float10)1 <= fVar6)) {
    return 1;
  }
  return 0;
}

// FUN_00c12640 @ 0x00c12640 (SporeApp(V2).c:1300598) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef _DAT_01550ac4
#undef _DAT_01582ef8
#define _DAT_01550ac4 (*(undefined4 *)GIMG(0x1550ac4))
#define _DAT_01582ef8 (*(undefined4 *)GIMG(0x1582ef8))
void FUN_00c12640_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x220);
  float param_1 = (float)param_1_;
  extern uint LAB_00c1332b();
  uint *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int *unaff_EBX;
  int *unaff_EBP;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_21c GHIDRA_FVAR(int *, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define piStack_200 GHIDRA_FVAR(int *, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define iStack_1f8 GHIDRA_FVAR(int, 0x1f8)
#define piStack_1f4 GHIDRA_FVAR(int *, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define piStack_1d4 GHIDRA_FVAR(int *, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define afStack_1c4 GHIDRA_FARR(float, [4], 0x1c4)
#define piStack_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define uStack_1a0 GHIDRA_FVAR(ushort, 0x1a0)
#define sStack_19e GHIDRA_FVAR(short, 0x19e)
#define uStack_19c GHIDRA_FVAR(ushort, 0x19c)
#define sStack_19a GHIDRA_FVAR(short, 0x19a)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define afStack_18c GHIDRA_FARR(float, [11], 0x18c)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define afStack_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FARR(float, [4], 0xec)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define afStack_b8 GHIDRA_FARR(float, [5], 0xb8)
#define auStack_a4 GHIDRA_FARR(undefined1, [12], 0xa4)
#define afStack_98 GHIDRA_FARR(float, [3], 0x98)
#define afStack_8c GHIDRA_FARR(float, [4], 0x8c)
#define auStack_7c GHIDRA_FARR(undefined2, [6], 0x7c)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define auStack_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [11], 0x30)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar4 = 0;
  pfVar11 = (float *)((int)param_1 + 0xc04);
  while (*pfVar11 == 0.0) {
    uVar4 = uVar4 + 1;
    pfVar11 = pfVar11 + 1;
    if (2 < uVar4) {
      return;
    }
  }
  local_218 = param_1;
  fVar13 = FUN_00d38a30(0,(int)param_1);
  local_144 = (float)fVar13;
  FUN_00b3d350();
  fVar13 = FUN_00b7e490();
  local_134 = (float)fVar13;
  local_ec[2] = *(float *)((int)param_1 + 0xc0c);
  local_204 = 0.0;
  local_ec[0] = *(float *)((int)param_1 + 0xc04);
  local_ec[1] = *(float *)((int)param_1 + 0xc08);
  pfVar11 = (float *)((int)param_1 + 0xecc);
  do {
    uVar4 = 0;
    while (local_ec[uVar4] == 0.0) {
      uVar4 = uVar4 + 1;
      if (2 < uVar4) {
        return;
      }
    }
    if (3 < (uint)local_204) {
      return;
    }
    if ((uint)local_204 < 0x58) {
      uVar4 = 1 << (SUB41(local_204,0) & 0x1f);
      pfVar9 = local_ec + ((uint)local_204 >> 5);
      afStack_1c4[1] = (float)((uint)local_204 >> 5);
      if (((uint)*pfVar9 & uVar4) != 0) {
        afStack_1c4[2] = (float)~uVar4;
        *pfVar9 = (float)((uint)*pfVar9 & (uint)afStack_1c4[2]);
        piVar6 = (int *)ghidra_f2p(pfVar11[3]);
        local_10c = piVar6;
        if (piVar6 == (int *)0x0) {
          local_21c = (int *)0x0;
          piVar5 = (int *)0x0;
          piStack_1f4 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0xce9f6639);
          local_21c = piVar5;
          piStack_1f4 = (int *)(**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
        piVar2 = piStack_1f4;
        if (pfVar11[-6] == 1.4013e-45) {
          if ((piVar5 == (int *)0x0) ||
             ((*(char *)((int)piVar5 + 0xb5e) == '\0' && (*(char *)((int)piVar5 + 0x135) != '\0'))))
          {
            uStack_220 = (int *)((uint)uStack_220 & 0xffffff);
            SP_cAppModeEditorBase_Shutdown(afStack_1c4 + 3);
            fStack_1ec = 1.0;
            if (piVar2 == (int *)0x0) {
              piVar6 = (int *)((int)local_218 + 0xc0);
              iVar7 = (**(code **)(*(int *)((int)local_218 + 0xc0) + 0x68))((void *)((int)local_218 + 0xc0));
              pfVar9 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
              pfVar9 = FUN_00449c20(afStack_98,pfVar9);
              fStack_110 = *(float *)(iVar7 + 0x14);
              fStack_118 = fStack_110 * *pfVar9;
              fStack_114 = pfVar9[1] * fStack_110;
              fStack_110 = pfVar9[2] * fStack_110;
              pfVar9 = (float *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), auStack_a4);
              fStack_128 = *pfVar9 * 10.0;
              fStack_124 = pfVar9[1] * 10.0;
              fStack_120 = pfVar9[2] * 10.0;
              pfVar9 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
              fStack_1ec = fStack_128 + *pfVar9 + fStack_11c;
              fStack_1e8 = pfVar9[1] + fStack_124 + fStack_118;
              fStack_1e4 = pfVar9[2] + fStack_120 + fStack_114;
            }
            else {
              if (((piVar6 != (int *)0x0) &&
                  (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6)), piVar6 != (int *)0x0)) &&
                 (iVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar7 == 0x18ebadc)) {
                fVar13 = (float10)(**(code **)(piVar6[0xd] + 0x34))((void *)(piVar6 + 0xd));
                fStack_1ec = (float)fVar13;
              }
              puVar8 = (undefined4 *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), auStack_3c);
              sym_4cBoundingBox(afStack_1c4 + 2,puVar8);
              fVar14 = (fStack_1b0 + afStack_1c4[2]) * 0.5;
              local_10c = (int *)ghidra_f2p((afStack_1c4[2] - fVar14));
              fVar16 = (fStack_1a8 + ghidra_p2f((void *)(piStack_1b4))) * 0.5;
              fVar15 = (fStack_1ac + afStack_1c4[3]) * 0.5;
              fStack_108 = afStack_1c4[3] - fVar15;
              fStack_104 = ghidra_p2f((void *)(piStack_1b4)) - fVar16;
              fStack_160 = ghidra_p2f((void *)(local_10c)) * fStack_1f0;
              fStack_15c = fStack_108 * fStack_1f0;
              fStack_158 = fStack_104 * fStack_1f0;
              fStack_1dc = fStack_160 + fVar14;
              fStack_1d8 = fStack_15c + fVar15;
              piStack_1d4 = (int *)ghidra_f2p((fStack_158 + fVar16));
              fStack_1b0 = (fStack_1b0 - fVar14) * fStack_1f0 + fVar14;
              fStack_1ac = (fStack_1ac - fVar15) * fStack_1f0 + fVar15;
              fStack_1a8 = (fStack_1a8 - fVar16) * fStack_1f0 + fVar16;
              fStack_1ec = (fStack_1b0 + fStack_1dc) * 0.5;
              fStack_1e8 = (fStack_1ac + fStack_1d8) * 0.5;
              fStack_1e4 = (fStack_1a8 + ghidra_p2f((void *)(piStack_1d4))) * 0.5;
              afStack_1c4[2] = fStack_1dc;
              afStack_1c4[3] = fStack_1d8;
              piStack_1b4 = piStack_1d4;
              fStack_100 = fStack_1ec;
              fStack_fc = fStack_1e8;
              afStack_f8[0] = fStack_1e4;
            }
            piVar6 = local_21c;
            fStack_14c = fStack_1e4 - pfVar11[-3];
            fStack_150 = fStack_1e8 - pfVar11[-4];
            fStack_154 = fStack_1ec - pfVar11[-5];
            pfVar9 = pfVar11 + -5;
            fStack_20c = SQRT(fStack_154 * fStack_154 +
                              fStack_150 * fStack_150 + fStack_14c * fStack_14c) + 1e-08;
            fStack_1fc = 1.0 / fStack_20c;
            local_204 = fStack_1fc * fStack_154;
            piStack_200 = (int *)ghidra_f2p((fStack_150 * fStack_1fc));
            fStack_1fc = fStack_14c * fStack_1fc;
            iStack_1f8 = (**(code **)(*local_21c + 0xb4))((void *)(local_21c), pfVar11[1]);
            afStack_f8[0] = *(float *)(iStack_1f8 + 0xb0) * fStack_4;
            pfVar10 = &fStack_210;
            if (afStack_f8[0] <= fStack_210) {
              pfVar10 = afStack_f8;
            }
            fStack_1e4 = *pfVar10;
            pfVar11[2] = pfVar11[2] + fStack_1e4;
            if ((*(char *)((int)pfVar11 + -0x1b) == '\0') || (piVar2 == (int *)0x0)) {
              FUN_00449c20(&fStack_dc,pfVar9);
              fVar14 = fStack_13c * fStack_4;
              fVar16 = fStack_d4 * fVar14 + *pfVar11;
              fVar15 = pfVar11[-2] + fStack_dc * fVar14;
              pfVar11[-2] = fVar15;
              pfVar11[-1] = fStack_d8 * fVar14 + pfVar11[-1];
              *pfVar11 = fVar16;
              local_21c = (int *)ghidra_f2p((fVar15 * fStack_4 + *pfVar9));
              fStack_214 = fVar16 * fStack_4 + pfVar11[-3];
              local_218 = fStack_4 * pfVar11[-1] + pfVar11[-4];
              *(bool *)((int)pfVar11 + -0x1b) =
                   ghidra_p2f((void *)(local_21c)) * ghidra_p2f((void *)(local_21c)) + fStack_214 * fStack_214 +
                   local_218 * local_218 <
                   fStack_1e8 * fStack_1e8 + fStack_1ec * fStack_1ec + fStack_1f0 * fStack_1f0;
            }
            if (*(char *)((int)pfVar11 + -0x1b) != '\0') {
              if (pfVar11[4] == 0.0) {
                piStack_1d4 = (int *)ghidra_f2p(*pfVar9);
                fStack_1d0 = pfVar11[-4];
                fStack_1cc = pfVar11[-3];
              }
              else {
                FUN_00434040(&uStack_19c);
                (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0x20))(&uStack_19c);
                piStack_1d4 = piStack_198;
                fStack_1d0 = fStack_194;
                fStack_1cc = fStack_190;
              }
              local_21c = (int *)ghidra_f2p((fStack_208 * fStack_1e4 + ghidra_p2f((void *)(piStack_1d4))));
              local_218 = local_204 * fStack_1e4 + fStack_1d0;
              fStack_214 = ghidra_p2f((void *)(piStack_200)) * fStack_1e4 + fStack_1cc;
            }
            if (pfVar11[4] != 0.0) {
              FUN_00434040(&uStack_19c);
              uStack_19c = uStack_19c | 4;
              fStack_194 = local_218;
              sStack_19a = sStack_19a + 1;
              piStack_198 = local_21c;
              fStack_190 = fStack_214;
              FUN_00434040(auStack_7c);
              (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0x20))(auStack_7c);
              sStack_19e = sStack_19e + 1;
              fStack_190 = fStack_70;
              pfVar9 = FUN_00436ce0(afStack_98,(float *)&uStack_220);
              pfVar10 = FUN_00436ce0(afStack_8c,&fStack_20c);
              pfVar9 = (float *)FUN_0069b440(afStack_30,pfVar10,pfVar9);
              pfVar10 = afStack_18c;
              for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              uStack_1a0 = uStack_1a0 | 2;
              sStack_19e = sStack_19e + 1;
              (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0x18))(&uStack_1a0);
              piVar6 = uStack_220;
            }
            if (((piVar2 == (int *)0x0) || (ghidra_p2f((void *)(local_21c)) < afStack_1c4[1])) ||
               ((ghidra_p2f((void *)(piStack_1b4)) < ghidra_p2f((void *)(local_21c)) ||
                ((((local_218 < afStack_1c4[2] || (fStack_1b0 < local_218)) ||
                  (fStack_214 < afStack_1c4[3])) || (fStack_1ac < fStack_214)))))) {
              fVar13 = (float10)(**(code **)(piVar6[0x30] + 0x74))((void *)(piVar6 + 0x30));
              local_21c = (int *)ghidra_f2p((float)(fVar13 + fVar13));
              if (piVar2 != (int *)0x0) {
                fVar13 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
                local_21c = (int *)ghidra_f2p((float)(fVar13 + (float10)ghidra_p2f((void *)(local_21c))));
              }
              if ((*(float *)((int)fStack_1f0 + 0xf4) + *(float *)((int)fStack_1f0 + 0xa8)) *
                  local_144 + ghidra_p2f((void *)(local_21c)) + _DAT_01582ef8 < pfVar11[2]) {
                uStack_220 = (int *)CONCAT13(1,(undefined3)uStack_220);
              }
            }
            else {
              pfVar9 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
              pfVar9 = (float *)FUN_0059aed0(afStack_b8,(float *)&DAT_0168db54,pfVar9);
              fStack_148 = *pfVar9;
              local_144 = pfVar9[1];
              fStack_140 = pfVar9[2];
              pfVar9 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
              fVar14 = (fStack_214 - pfVar9[2]) * fStack_140 + (local_218 - pfVar9[1]) * local_144 +
                       (ghidra_p2f((void *)(local_21c)) - *pfVar9) * fStack_148;
              fStack_138 = (ghidra_p2f((void *)(local_21c)) - *pfVar9) - fVar14 * fStack_148;
              local_134 = (local_218 - pfVar9[1]) - local_144 * fVar14;
              fStack_130 = (fStack_214 - pfVar9[2]) - fStack_140 * fVar14;
              fVar13 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
              fStack_208 = (float)(fVar13 * (float10)fStack_1ec);
              if (fStack_128 * fStack_128 + fStack_12c * fStack_12c + fStack_130 * fStack_130 <=
                  fStack_208 * fStack_208) {
                pfVar11[-6] = 2.8026e-45;
                if ((int *)ghidra_f2p(pfVar11[4]) != (int *)0x0) {
                  (**(code **)(*(int *)ghidra_f2p(pfVar11[4]) + 0xc))(0);
                }
                piVar6 = (int *)FUN_0067ddd0();
                iVar7 = *piVar6;
                pfVar9 = pfVar11 + 5;
                piVar6 = FUN_00a16f40((int *)pfVar9);
                cVar3 = (**(code **)(iVar7 + 0x2c))
                                  (*(undefined4 *)((int)fStack_1f0 + 0x90),0,piVar6);
                if (cVar3 != '\0') {
                  FUN_00434040(&uStack_1a0);
                  FUN_00571d40(&uStack_1a0,pfVar11 + -5);
                  pfVar10 = (float *)(**(code **)(*piStack_200 + 0x2c))((void *)(piStack_200));
                  FUN_00436ce0(local_ec,pfVar10);
                  fStack_c8 = local_ec[2] * fStack_208 - local_ec[1] * local_204;
                  fStack_c4 = local_204 * local_ec[0] - local_ec[2] * fStack_20c;
                  fStack_c0 = local_ec[1] * fStack_20c - fStack_208 * local_ec[0];
                  FUN_00afa0c0(afStack_1c4,&fStack_20c,local_ec,&fStack_c8);
                  pfVar10 = afStack_1c4;
                  pfVar12 = afStack_18c;
                  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
                    *pfVar12 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    pfVar12 = pfVar12 + 1;
                  }
                  uStack_1a0 = uStack_1a0 | 2;
                  sStack_19e = sStack_19e + 1;
                  (**(code **)(*(int *)ghidra_f2p(*pfVar9) + 0x18))((void *)ghidra_f2p((*pfVar9)), &uStack_1a0);
                  (**(code **)(*(int *)ghidra_f2p(*pfVar9) + 8))((void *)ghidra_f2p((*pfVar9)), 0);
                }
                if ((unaff_EBP != (int *)0x0) &&
                   (cVar3 = (**(code **)(*unaff_EBP + 0x2c))((void *)(unaff_EBP)), cVar3 == '\0')) {
                  fVar14 = *(float *)((int)fStack_1fc + 0x3c);
                  fStack_d4 = fStack_20c * fVar14 * 1e+06;
                  fStack_d0 = fStack_208 * fVar14 * 1e+06;
                  fStack_cc = local_204 * fVar14 * 1e+06;
                  FUN_009bb680(*(void **)(unaff_EBP[0x2d5] + 0x17c),0,&fStack_d4,'\0','\0',
                               _DAT_01550ac4);
                }
                (**(code **)(*unaff_EBX + 0xb8))((void *)(unaff_EBX), fStack_118,pfVar11[1],&uStack_220);
              }
            }
            pfVar11[-5] = fStack_214;
            pfVar11[-4] = fStack_210;
            pfVar11[-3] = fStack_20c;
            cVar3 = GHIDRA_PART(uchar, uStack_220, 3);
LAB_00c1330a: ;
            if (cVar3 == '\0') goto LAB_00c1332b;
          }
        }
        else {
          if (pfVar11[-6] != 2.8026e-45) goto LAB_00c1332b;
          if ((int *)ghidra_f2p(pfVar11[5]) != (int *)0x0) {
            cVar3 = (**(code **)(*(int *)ghidra_f2p(pfVar11[5]) + 0x10))();
            cVar3 = cVar3 == '\0';
            goto LAB_00c1330a;
          }
        }
        puVar1 = (uint *)((int)local_218 + 0xc04 + (int)afStack_1c4[1] * 4);
        *puVar1 = *puVar1 & (uint)afStack_1c4[2];
        FUN_00c0f490((int)(pfVar11 + -7));
      }
    }
LAB_00c1332b: ;
    local_204 = (float)((int)local_204 + 1);
    pfVar11 = pfVar11 + 0xd;
  } while( true );
}
#undef uStack_220
#undef local_21c
#undef local_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef local_204
#undef piStack_200
#undef fStack_1fc
#undef iStack_1f8
#undef piStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1dc
#undef fStack_1d8
#undef piStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef afStack_1c4
#undef piStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef uStack_1a0
#undef sStack_19e
#undef uStack_19c
#undef sStack_19a
#undef piStack_198
#undef fStack_194
#undef fStack_190
#undef afStack_18c
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef local_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef local_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef local_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef afStack_f8
#undef local_ec
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef afStack_b8
#undef auStack_a4
#undef afStack_98
#undef afStack_8c
#undef auStack_7c
#undef fStack_70
#undef auStack_3c
#undef afStack_30
#undef fStack_4
#undef _DAT_01550ac4
#undef _DAT_01582ef8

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

// FUN_00c133d0 @ 0x00c133d0 (SporeApp(V2).c:1301032) [frame, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
void FUN_00c133d0(void *this, double param_1_, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar1 = *(int *)((int)this + 0xb54);
  local_3c = *(float *)(iVar1 + 0x164);
  iVar2 = *(int *)(iVar1 + 0x17c);
  local_38 = *(float *)(iVar1 + 0x168);
  local_34 = *(float *)(iVar1 + 0x16c);
  if (param_3 == '\0') {
    pfVar3 = (float *)FUN_0099c1a0(local_24,(float *)(iVar2 + 0x3c),&local_3c);
    local_3c = *(float *)(iVar2 + 0x18) + *pfVar3;
    local_38 = pfVar3[1] + *(float *)(iVar2 + 0x1c);
    local_34 = pfVar3[2] + *(float *)(iVar2 + 0x20);
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
  }
  if (((local_3c == DAT_0168d910) && (local_38 == DAT_0168d914)) && (local_34 == DAT_0168d918)) {
    local_3c = *param_2;
    local_38 = param_2[1];
    local_34 = param_2[2];
  }
  else {
    FUN_00c0d660(this,local_24);
    pfVar4 = (float *)FUN_00d20610((int)this + 0xc0);
    pfVar3 = &local_30;
    local_30 = *pfVar4 * param_1 + local_3c;
    local_2c = pfVar4[1] * param_1 + local_38;
    local_28 = pfVar4[2] * param_1 + local_34;
    pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x5c))((void *)((int)this + 0xc0), local_18);
    pfVar3 = (float *)FUN_00c104d0(local_c,local_24,pfVar4,param_2,pfVar3,param_1);
    local_3c = *pfVar3;
    local_38 = pfVar3[1];
    local_34 = pfVar3[2];
  }
  if (param_3 == '\0') {
    local_30 = local_3c - *(float *)(iVar2 + 0x18);
    local_2c = local_38 - *(float *)(iVar2 + 0x1c);
    local_28 = local_34 - *(float *)(iVar2 + 0x20);
    pfVar3 = (float *)FUN_0099c310(local_c,(float *)(iVar2 + 0x3c),&local_30);
    local_3c = *pfVar3;
    local_38 = pfVar3[1];
    local_34 = pfVar3[2];
  }
  FUN_00a02bf0(*(void **)((int)this + 0xb54),&local_3c,param_3);
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_c
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c135f0 @ 0x00c135f0 (SporeApp(V2).c:1301096) [vcall_this]
void FUN_00c135f0(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[0x39f];
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar2 == '\0')) {
    iVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (iVar4 == 0) {
      return;
    }
    if (*(char *)(iVar4 + 0x75) != '\0') {
      return;
    }
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  return;
}

// FUN_00c13650 @ 0x00c13650 (SporeApp(V2).c:1301124) [ci_lift, frame, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
void FUN_00c13650_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  int *piVar7;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar1 = *(char *)((int)param_1 + 0x137);
  local_24 = DAT_0168d910;
  local_20 = DAT_0168d914;
  local_1c = DAT_0168d918;
  if ((((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) != 0) && (DAT_0169e381 != '\0')) &&
     (pfVar4 = (float *)FUN_00d20610((int)param_1 + 0xc0),
     *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] == 0.0)) {
    local_24 = DAT_0169e388 * DAT_0169e384;
    local_20 = DAT_0169e38c * DAT_0169e384;
    local_1c = DAT_0169e390 * DAT_0169e384;
  }
  local_2c = *(float *)(*(int *)((int)param_1 + 0xb20) + 0x548);
  if (cVar1 == '\0') {
    pfVar4 = (float *)FUN_00d20610((int)param_1 + 0xc0);
    local_18 = *pfVar4;
    local_14 = pfVar4[1];
    local_10 = pfVar4[2];
    pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fVar6 = *pfVar4;
    fStack_4 = 1.0 / SQRT(fVar6 * fVar6 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
    fStack_8 = fStack_4 * pfVar4[1];
    fVar6 = fVar6 * fStack_4;
    fStack_4 = fStack_4 * pfVar4[2];
    if (0.0 < local_10 * local_10 + local_14 * local_14 + local_18 * local_18) {
      local_14 = fVar6 * local_18 + fStack_4 * local_10 + fStack_8 * local_14;
      local_18 = fVar6 * local_14;
      local_10 = fStack_4 * local_14;
      local_14 = fStack_8 * local_14;
      if (local_18 * fVar6 + local_10 * fStack_4 + local_14 * fStack_8 < 0.0) {
        local_2c = SQRT(local_14 * local_14 + local_10 * local_10 + local_18 * local_18) + local_2c;
      }
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fVar6 = *pfVar4;
  fVar3 = 1.0 / SQRT(fVar6 * fVar6 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
  local_24 = fVar6 * fVar3 * local_2c * DAT_01571730 + local_24;
  local_20 = fVar3 * pfVar4[1] * local_2c * DAT_01571730 + local_20;
  local_1c = fVar3 * pfVar4[2] * local_2c * DAT_01571730 + local_1c;
  FUN_00c446d0((int *)((int)param_1 + 0xc0),&local_24,'\0');
  if (cVar1 == '\0') {
    if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) == 0) {
      FUN_00c12310(param_1,(int *)0x5485a4c);
      return;
    }
    FUN_00c12310(param_1,(int *)0x77300ff);
    return;
  }
  iVar2 = *(int *)((int)param_1 + 0xb20);
  if (*(int *)(iVar2 + 0x61c) == 0) {
    if (*(int *)(iVar2 + 0x6a0) == 0) {
      piVar7 = (int *)0x25b3bc0;
      goto LAB_00c13998;
    }
  }
  else if (*(int *)(iVar2 + 0x6a0) == 0) {
    if (*(int *)(iVar2 + 0x698) == 0) {
      piVar7 = (int *)0x5261d56;
    }
    else {
      piVar7 = (int *)0x77300f2;
    }
    goto LAB_00c13998;
  }
  piVar7 = (int *)0x7995fdc;
LAB_00c13998: ;
  FUN_00c12310(param_1,piVar7);
  *(undefined4 *)((int)param_1 + 0x2b0) = 3;
  *(undefined1 *)((int)param_1 + 0x137) = 0;
  if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) != 0) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    DAT_0169e3b4 = *puVar5;
    DAT_0169e3b8 = puVar5[1];
    DAT_0169e3bc = puVar5[2];
  }
  *(undefined1 *)((int)param_1 + 0xe63) = 1;
  *(undefined4 *)((int)param_1 + 0xe64) = 0;
  return;
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_8
#undef fStack_4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00c13a30 @ 0x00c13a30 (SporeApp(V2).c:1301228) [ci_lift, frame, partial_var, regvars, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef _DAT_01582fbc
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define _DAT_01582fbc (*(undefined4 *)GIMG(0x1582fbc))
undefined4 FUN_00c13a30_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  char cVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  int *piVar7;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_1 == '\0') {
    *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) & 0xffffefff;
    uVar2 = CONCAT31((int3)(in_EAX >> 8),1);
  }
  else if ((*(int *)(*(int *)((int)this + 0xb20) + 0x61c) != 0) &&
          ((*(uint *)((int)this + 0x110) & 0x1000) == 0)) {
    param_1 = *(float *)(*(int *)((int)this + 0xb20) + 0x54c) * _DAT_01582fbc;
    cVar1 = *(char *)((int)this + 0x137);
    piVar7 = (int *)((int)this + 0xc0);
    iVar3 = (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
    param_1 = *(float *)(iVar3 + 0x14) * 0.5 + param_1;
    if (param_1 == 0.0) {
      param_1 = *(float *)(*(int *)((int)this + 0xb20) + 0x54c);
    }
    if (cVar1 == '\0') {
      param_1 = 0.0;
    }
    fStack_18 = DAT_0168d910;
    fStack_14 = DAT_0168d914;
    fStack_10 = DAT_0168d918;
    if (((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) && (DAT_0169e381 != '\0')) {
      pfVar4 = (float *)FUN_00d20610((int)piVar7);
      fVar6 = FUN_004885d0(pfVar4);
      if (fVar6 == (float10)0) {
        fStack_18 = DAT_0169e388 * DAT_0169e384 + fStack_18;
        fStack_14 = DAT_0169e38c * DAT_0169e384 + fStack_14;
        fStack_10 = DAT_0169e390 * DAT_0169e384 + fStack_10;
      }
    }
    pfVar4 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    pfVar4 = FUN_00449c20(afStack_c,pfVar4);
    fStack_18 = *pfVar4 * param_1 + fStack_18;
    fStack_14 = pfVar4[1] * param_1 + fStack_14;
    fStack_10 = pfVar4[2] * param_1 + fStack_10;
    uVar5 = FUN_00c446d0(piVar7,&fStack_18,'\0');
    if (cVar1 != '\0') {
      if (*(int *)(*(int *)((int)this + 0xb20) + 0x698) == 0) {
        piVar7 = (int *)0x5261d56;
      }
      else {
        piVar7 = (int *)0x77300f2;
      }
      uVar5 = FUN_00c12310(this,piVar7);
      *(undefined4 *)((int)this + 0x2b0) = 3;
      *(undefined1 *)((int)this + 0x137) = 0;
    }
    *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) | 0x1000;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef _DAT_01582fbc
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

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

// FUN_00c14640 @ 0x00c14640 (SporeApp(V2).c:1301718) [vcall_this]
void FUN_00c14640(int *param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if ((param_1 == (int *)0x0) ||
     (iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1)), piVar3 = param_1, iVar2 != 0x18eb4b7)) {
    piVar3 = (int *)0x0;
  }
  if (param_1[0x3e6] == 1) {
    piVar5 = (int *)0x2481de6;
  }
  else if (param_1[0x3e6] == 3) {
    piVar5 = (int *)0x35455a4;
  }
  else {
    piVar5 = (int *)0x354559b;
  }
  if ((char)param_1[0x2ec] != '\0') {
    piVar5 = (int *)0x35455a4;
  }
  if ((piVar3 != (int *)0x0) && (iVar2 = FUN_00cee330((int)(piVar3 + 0xd)), iVar2 != 0)) {
    FUN_00a01f10(*(void **)(param_1[0x2d5] + 0x184),*(uint *)(param_1[0x2d5] + 0x18c),'\0');
    *(undefined4 *)(param_1[0x2d5] + 0x18c) = 0;
    return;
  }
  piVar3 = FUN_009ff6f0(*(int *)(param_1[0x2d5] + 0x184),*(uint *)(param_1[0x2d5] + 0x18c));
  if (((piVar3 == (int *)0x0) || ((int *)*piVar3 == (int *)0x0)) || (*(int *)*piVar3 == 0)) {
    iVar2 = param_1[0x2d5];
    uVar4 = FUN_00c14590(param_1,piVar5,2);
    *(undefined4 *)(iVar2 + 0x18c) = uVar4;
  }
  else if ((int *)piVar3[0x36] != piVar5) {
    iVar2 = param_1[0x2d5];
    uVar1 = *(uint *)(iVar2 + 0x18c);
    uVar4 = FUN_00c14590(param_1,piVar5,2);
    *(undefined4 *)(iVar2 + 0x18c) = uVar4;
    FUN_00a01f10(*(void **)(param_1[0x2d5] + 0x184),uVar1,'\0');
    return;
  }
  return;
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

// FUN_00c14910 @ 0x00c14910 (SporeApp(V2).c:1301816) [ci_lift]
int FUN_00c14910_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = FUN_00c12190(this,param_1);
  FUN_00c0b570(this,iVar1,param_2);
  return iVar1;
}

// FUN_00c14940 @ 0x00c14940 (SporeApp(V2).c:1301828) [ci_lift, vcall_this]
int FUN_00c14940_ghidra(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00c12190(this,param_1);
  if ((param_2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0xee3f516e), piVar2 != (int *)0x0)) {
    FUN_00c0b510(this,iVar1,piVar2,param_2);
  }
  return iVar1;
}

// FUN_00c14990 @ 0x00c14990 (SporeApp(V2).c:1301844) [ci_lift]
int FUN_00c14990_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = FUN_00c12310(this,param_1);
  FUN_00c0b570(this,iVar1,param_2);
  return iVar1;
}

// FUN_00c149c0 @ 0x00c149c0 (SporeApp(V2).c:1301856) [ci_lift, vcall_this]
int FUN_00c149c0_ghidra(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00c12310(this,param_1);
  if ((param_2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0xee3f516e), piVar2 != (int *)0x0)) {
    FUN_00c0b510(this,iVar1,piVar2,param_2);
  }
  return iVar1;
}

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

// FUN_00c14cb0 @ 0x00c14cb0 (SporeApp(V2).c:1301971) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c14cb0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c14cff();
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_10 = 0;
  if (*(int **)((int)param_1 + 0xb54) == (int *)0x0) {
LAB_00c14cff: ;
    if (((local_10 != 0x5261d56) && ((local_10 != 0x5261d78 && (local_10 != 0x692e5bf)))) &&
       ((local_10 != 0x5485a4c &&
        (((local_10 != 0x77300f2 && (local_10 != 0x77300fb)) && (local_10 != 0x77300ff))))))
    goto LAB_00c14d92;
  }
  else {
    (**(code **)(**(int **)((int)param_1 + 0xb54) + 0x58))((void *)(*(int *)((int)param_1 + 0xb54)), &local_10,0,0,0);
    if ((((local_10 != 0x25b3bc0) && (local_10 != 0x772ff58)) && (local_10 != 0x7995fdc)) &&
       ((local_10 != 0x7982fb2 && (local_10 != 0x7b5063e)))) goto LAB_00c14cff;
  }
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x61c) == 0) {
      FUN_00c14750(param_1,'\x01');
      if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x6a0) == 0) {
        piVar3 = (int *)0x25b3bc2;
      }
      else {
        piVar3 = (int *)0x773009a;
      }
    }
    else if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) == 0) {
      piVar3 = (int *)0x5261d57;
    }
    else {
      piVar3 = (int *)0x7730105;
    }
    FUN_00c12310(param_1,piVar3);
  }
LAB_00c14d92: ;
  *(undefined4 *)((int)param_1 + 0x2b0) = 0;
  iVar1 = FUN_008e7f80((int)param_1 + 0x5a8);
  if (iVar1 == 2) {
    piVar3 = (int *)FUN_00b3d240();
    iVar1 = *piVar3;
    uVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), auStack_c);
    uVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0), uVar2);
    (**(code **)(iVar1 + 0x60))(0x1b55d9a,uVar2);
    FUN_00c0cff0(param_1,0.0);
  }
  if (*(char *)((int)param_1 + 0x328) == '\0') {
    *(undefined1 *)((int)param_1 + 0x328) = 1;
  }
  return;
}
#undef local_10
#undef auStack_c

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

// FUN_00c14e50 @ 0x00c14e50 (SporeApp(V2).c:1302045)
void FUN_00c14e50(int param_1)
{
  int *piVar1;
  
  FUN_00b3d310();
  piVar1 = FUN_00c14350();
  FUN_00c421b0((void *)(param_1 + 0xc0),piVar1);
  return;
}

// FUN_00c14e70 @ 0x00c14e70 (SporeApp(V2).c:1302058) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00c14e70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0xcc8),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0xccc) + *(int *)(param_1 + 0xcd0) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  piVar1 = (int *)sym_1_find_082850((void *)(param_1 + 0xd68),local_8,(uint *)&stack0x00000004);
  if (*piVar1 != *(int *)(*(int *)(param_1 + 0xd6c) + *(int *)(param_1 + 0xd70) * 4)) {
    return *(undefined4 *)(*piVar1 + 4);
  }
  return 0;
}
#undef local_8

// FUN_00c14ef0 @ 0x00c14ef0 (SporeApp(V2).c:1302077) [regvars]
uint FUN_00c14ef0(void *this, int param_1, undefined4 *param_2, int param_3, uint param_4)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  uint uVar4;
  int *piVar5;
  
  *param_2 = 0xffffffff;
  if (param_4 == 0) {
    if (param_3 == -1) {
      param_3 = 0;
    }
    bVar2 = FUN_00c0e170(this,param_3);
    uVar3 = CONCAT31(extraout_var,bVar2);
  }
  else {
    uVar3 = FUN_00c0e2c0(this,param_4);
  }
  iVar1 = *(int *)((int)this + 0xb54);
  uVar4 = 0;
  if (*(uint *)(iVar1 + 0x14c) != 0) {
    piVar5 = (int *)(iVar1 + 0x8c);
    while (*piVar5 != param_1) {
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 3;
      if (*(uint *)(iVar1 + 0x14c) <= uVar4) {
        return uVar3;
      }
    }
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    *param_2 = *(undefined4 *)(iVar1 + (uVar4 * 3 + 0x24) * 4);
  }
  return uVar3;
}

// FUN_00c14f70 @ 0x00c14f70 (SporeApp(V2).c:1302117) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0157174c
#define DAT_0157174c (*(undefined4 *)GIMG(0x157174c))
int * FUN_00c14f70_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff98;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  if (param_1 != (int *)0xffffffff) {
    param_1 = (int *)0x0;
    piVar4 = (int *)FUN_0067ddd0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_2,0,&param_1);
    if (cVar3 != '\0') {
      if ((*(int *)((int)this + 0xb54) != 0) &&
         (iVar5 = FUN_00a02bd0(*(int *)((int)this + 0xb54)), iVar5 == 0)) {
        FUN_00434040(&uStack_44);
        puVar6 = (undefined4 *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
        uStack_40 = *puVar6;
        uStack_3c = puVar6[1];
        uStack_38 = puVar6[2];
        uStack_44 = uStack_44 | 4;
        sStack_42 = sStack_42 + 1;
        pfVar7 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x30))((void *)((int)this + 0xc0));
        FUN_0059c190(&stack0xffffff98,pfVar7);
        puVar6 = (undefined4 *)&stack0xffffff98;
        puVar8 = auStack_30;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        uStack_44 = uStack_44 | 2;
        sStack_42 = sStack_42 + 1;
        (**(code **)(*piStack_8 + 0x18))((void *)(piStack_8), &uStack_44);
      }
      (**(code **)(*piStack_8 + 8))((void *)(piStack_8), 0);
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (puVar6 = FUN_009cb300(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),uStack_4,0,
                                (int *)0x0), puVar6 != (undefined4 *)0x0)) {
        FUN_009caa40(puVar6,piVar2,piVar1,0);
        iVar5 = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4) +
                        (int)piVar1 * 700);
        if ((*(float *)(iVar5 + 0x140) + *(float *)(iVar5 + 0x13c) + *(float *)(iVar5 + 0x138)) *
            0.15 < *(float *)(iVar5 + 0x10c)) {
          FUN_00c0c4b0(puVar6 + 6,DAT_0157174c);
        }
        piVar1 = (int *)puVar6[0x29];
        if (piVar1 != (int *)0x0) {
          puVar6[0x29] = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))((void *)(piStack_c));
      }
      return piStack_c;
    }
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
    }
  }
  return (int *)0x0;
}
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_30
#undef piStack_c
#undef piStack_8
#undef uStack_4
#undef DAT_0157174c
#define DAT_0157174c (*(float *)GIMG(0x157174c))

// FUN_00c15150 @ 0x00c15150 (SporeApp(V2).c:1302203)
undefined4 FUN_00c15150(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0xb54) != 0) {
    puVar1 = (uint *)FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00c12080((int)puVar1,param_2);
      uVar2 = FUN_009cb460(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),puVar1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}

// FUN_00c151b0 @ 0x00c151b0 (SporeApp(V2).c:1302222)
void FUN_00c151b0(int param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  
  if ((*(int *)(param_1 + 0xb54) != 0) && (*(int *)(*(int *)(param_1 + 0xb54) + 0x17c) != 0)) {
    while( true ) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb54) + 0x17c);
      piVar2 = *(int **)(iVar1 + 0x17a4);
      iVar4 = *piVar2;
      if (iVar4 == 0) {
        piVar3 = piVar2 + 1;
        iVar4 = piVar2[1];
        while (iVar4 == 0) {
          piVar3 = piVar3 + 1;
          iVar4 = *piVar3;
        }
        iVar4 = *piVar3;
      }
      if (iVar4 == *(int *)(*(int *)(iVar1 + 0x17a4) + *(int *)(iVar1 + 0x17a8) * 4)) break;
      this = *(void **)(*(int *)(param_1 + 0xb54) + 0x17c);
      piVar2 = *(int **)((int)this + 0x17a4);
      puVar5 = (uint *)*piVar2;
      if (puVar5 == (uint *)0x0) {
        piVar3 = piVar2 + 1;
        iVar1 = piVar2[1];
        while (iVar1 == 0) {
          piVar3 = piVar3 + 1;
          iVar1 = *piVar3;
        }
        puVar5 = (uint *)*piVar3;
      }
      if ((*(int *)(param_1 + 0xb54) != 0) &&
         (puVar5 = (uint *)FUN_009cab60(this,*puVar5), puVar5 != (uint *)0x0)) {
        FUN_00c12080((int)puVar5,'\x01');
        FUN_009cb460(*(void **)(*(int *)(param_1 + 0xb54) + 0x17c),puVar5);
      }
    }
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

// FUN_00c15470 @ 0x00c15470 (SporeApp(V2).c:1302388) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
void FUN_00c15470_ghidra(void *this, int *param_1, int *param_2, uint param_3_)
{
  GHIDRA_FRAME(0x90);
  undefined1 param_3 = (undefined1)param_3_;
  undefined4 stack0xffffff80;
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  undefined1 *puVar8;
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int unaff_ESI;
  int unaff_EDI;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  int *unaff_retaddr;
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define afStack_74 GHIDRA_FARR(float, [4], 0x74)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define auStack_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define uStack_50 GHIDRA_FVAR(ushort, 0x50)
#define sStack_4e GHIDRA_FVAR(short, 0x4e)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define afStack_3c GHIDRA_FARR(float, [15], 0x3c)
  
  piVar7 = (int *)(**(code **)(*(int *)this + 0xb0))((void *)(this));
  if (param_1 < piVar7) {
    puVar2 = (undefined1 *)((int)this + 0xeb0);
    uVar11 = 0;
    puVar8 = puVar2;
    do {
      if (*(int *)(puVar8 + 4) == 0) {
        if (uVar11 < 0x58) {
          puVar3 = (uint *)((int)this + (uVar11 >> 5) * 4 + 0xc04);
          *puVar3 = *puVar3 | 1 << ((byte)uVar11 & 0x1f);
        }
        goto LAB_00c154c9;
      }
      uVar11 = uVar11 + 1;
      puVar8 = puVar8 + 0x34;
    } while (uVar11 < 4);
    FUN_00c0f490((int)puVar2);
    *(uint *)((int)this + 0xc04) = *(uint *)((int)this + 0xc04) | 2;
    puVar8 = puVar2;
    if (puVar2 != (undefined1 *)0x0) {
LAB_00c154c9: ;
      piStack_8c = param_1;
      (**(code **)(*(int *)this + 0xb4))((void *)(this));
      *(undefined4 *)(puVar8 + 4) = 1;
      *(int **)(puVar8 + 0x20) = param_1;
      piVar7 = *(int **)(puVar8 + 0x28);
      if (param_2 != piVar7) {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0x60))((void *)(param_2));
        }
        *(int **)(puVar8 + 0x28) = param_2;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 100))((void *)(piVar7));
        }
      }
      *puVar8 = param_3;
      piVar7 = (int *)((int)this + 0xc0);
      *(undefined4 *)(puVar8 + 0x24) = 0;
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), auStack_60);
      fVar15 = (pfVar9[3] + *pfVar9) * 0.5;
      fStack_78 = (pfVar9[4] + pfVar9[1]) * 0.5;
      afStack_74[0] = (pfVar9[5] + pfVar9[2]) * 0.5;
      if (unaff_retaddr == (int *)0xffffffff) {
        fVar14 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
        *(float *)(puVar8 + 0x24) = (float)-fVar14;
        param_1 = param_2;
      }
      else {
        iVar12 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
        pfVar9 = (float *)FUN_0099c1a0(&fStack_64,(float *)(iVar12 + 0x3c),
                                       (float *)((int)unaff_retaddr * 700 + *(int *)(iVar12 + 0x2e4)
                                                + 0x10));
        fVar15 = *pfVar9 + *(float *)(iVar12 + 0x18);
        fStack_78 = pfVar9[1] + *(float *)(iVar12 + 0x1c);
        afStack_74[0] = pfVar9[2] + *(float *)(iVar12 + 0x20);
        afStack_74[1] = fVar15;
        afStack_74[2] = fStack_78;
        afStack_74[3] = afStack_74[0];
        FUN_00c15150(this,(uint)(puVar8 + *(int *)(unaff_EDI + 0x88)),'\0');
        FUN_00c14f70(this,unaff_retaddr,*(undefined4 *)(unaff_EDI + 0x88));
      }
      *(float *)(puVar8 + 8) = fVar15;
      *(float *)(puVar8 + 0xc) = fStack_78;
      *(float *)(puVar8 + 0x10) = afStack_74[0];
      puVar8[1] = 1;
      if (param_1 == (int *)0x0) {
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7), &fStack_64);
        fVar15 = *(float *)(unaff_ESI + 0xb0);
        fVar4 = pfVar9[1];
        fVar5 = pfVar9[2];
        *(float *)(puVar8 + 0x14) = fVar15 * *pfVar9;
        *(float *)(puVar8 + 0x18) = fVar4 * fVar15;
        *(float *)(puVar8 + 0x1c) = fVar5 * fVar15;
      }
      else {
        piVar7 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_64);
        afStack_74[0] = (pfVar9[3] + *pfVar9) * 0.5;
        afStack_74[1] = (pfVar9[4] + pfVar9[1]) * 0.5;
        afStack_74[2] = (pfVar9[5] + pfVar9[2]) * 0.5;
        FUN_00c0ca00((float *)&stack0xffffff80,afStack_74,*(float *)(unaff_ESI + 0xb0),
                     (float *)(puVar8 + 0x14),(float *)&DAT_0168d910);
      }
      piVar10 = (int *)FUN_0067ddd0();
      piVar7 = *(int **)(puVar8 + 0x2c);
      puVar1 = (undefined4 *)(puVar8 + 0x2c);
      if (piVar7 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      cVar6 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), *(undefined4 *)(unaff_ESI + 0x8c),0,puVar1);
      if (cVar6 != '\0') {
        piStack_4c = (int *)DAT_0168d988;
        uStack_48 = DAT_0168d98c;
        sStack_4e = 0;
        uStack_44 = DAT_0168d990;
        uStack_50 = 0;
        uStack_40 = 0x3f800000;
        FUN_0041cb40(afStack_3c,&DAT_0168d964);
        uStack_50 = uStack_50 | 4;
        piStack_4c = piStack_8c;
        sStack_4e = sStack_4e + 1;
        fVar15 = *(float *)(puVar8 + 0x14);
        piStack_8c = (int *)ghidra_f2p(((1.0 / SQRT(fVar15 * fVar15 +
                                         *(float *)(puVar8 + 0x18) * *(float *)(puVar8 + 0x18) +
                                         *(float *)(puVar8 + 0x1c) * *(float *)(puVar8 + 0x1c))) *
                            fVar15));
        FUN_0069b440(afStack_74,(float *)&piStack_8c,(float *)&stack0xffffff80);
        pfVar9 = afStack_74;
        pfVar13 = afStack_3c;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar13 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar13 = pfVar13 + 1;
        }
        uStack_50 = uStack_50 | 2;
        sStack_4e = sStack_4e + 1;
        (**(code **)(*(int *)*puVar1 + 0x18))((void *)(*puVar1), &uStack_50);
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
  }
  return;
}
#undef piStack_8c
#undef fStack_78
#undef afStack_74
#undef fStack_64
#undef auStack_60
#undef uStack_50
#undef sStack_4e
#undef piStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef afStack_3c
#undef DAT_0168d910
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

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
          FUN_0046d660(afStack_44,afStack_24);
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

// FUN_00c16100 @ 0x00c16100 (SporeApp(V2).c:1302928) [ci_lift, vcall_this, vcall_unknown_this]
byte FUN_00c16100_ghidra(uint *param_1)
{
  char cVar1;
  int *this;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  if (param_1[0xf] == 0) {
    return 0;
  }
  if (((((int *)param_1[0xf] != (int *)0x0) &&
       (this = (int *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639), this != (int *)0x0)) &&
      (cVar1 = (**(code **)(*this + 0x2c))((void *)(this)), cVar1 == '\0')) &&
     (*(char *)((int)this + 0x135) != '\0')) {
    uVar4 = *param_1;
    iVar5 = param_1[1] + uVar4;
    bVar6 = 0;
    for (; (int)uVar4 < iVar5; uVar4 = uVar4 + 1) {
      if ((this[0x2d5] != 0) &&
         (iVar2 = FUN_009cab60(*(void **)(this[0x2d5] + 0x17c),uVar4), iVar2 != 0)) {
        bVar3 = 0;
        if (*(int *)(iVar2 + 0x90) != 0) {
          bVar3 = (byte)(*(uint *)(*(int *)(iVar2 + 0x90) + 4) >> 0xf) & 1;
        }
        if (((*(int *)(iVar2 + 0xa4) != 0) && (*(int **)(iVar2 + 0xa4) != (int *)0x0)) &&
           (iVar2 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0xc))((void *)(*(int *)(iVar2 + 0xa4)), 0x1186577), iVar2 != 0)) {
          bVar3 = bVar3 | *(byte *)(iVar2 + 0x75);
        }
        bVar6 = bVar6 | bVar3;
        if (bVar3 == 0) {
          FUN_00c15150(this,uVar4,'\x01');
        }
      }
    }
    return bVar6;
  }
  return 0;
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

// FUN_00c163f0 @ 0x00c163f0 (SporeApp(V2).c:1303071) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
void FUN_00c163f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x100);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *this;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int **ppiVar14;
#define uStack_100 GHIDRA_FVAR(int *, 0x100)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define piStack_e8 GHIDRA_FVAR(int *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(ushort, 0xdc)
#define sStack_da GHIDRA_FVAR(short, 0xda)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define apiStack_c8 GHIDRA_FARR(int *, [2], 0xc8)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define apiStack_a4 GHIDRA_FARR(int *, [2], 0xa4)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined2, 0x80)
#define uStack_7e GHIDRA_FVAR(undefined2, 0x7e)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined2, 0x48)
#define uStack_46 GHIDRA_FVAR(undefined2, 0x46)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  if (param_1[0x2d5] != 0) {
    iVar11 = param_1[0x3e4];
    *(byte *)(param_1[0x2d5] + 0x151) = (byte)((uint)param_1[0x2d6] >> 9) & 1;
    this = (void *)param_1[0x2d5];
    uStack_100 = (int *)CONCAT13((char)iVar11,(undefined3)uStack_100);
    uVar7 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    FUN_00a04c80(this,uVar7);
    FUN_00a04ca0((void *)param_1[0x2d5],param_1[0x2cd] == 1);
    FUN_00a04ad0((void *)param_1[0x2d5],param_1[0x3e6]);
    if (param_1[0x335] != 0) {
      piStack_44 = DAT_0168d988;
      uStack_40 = DAT_0168d98c;
      uStack_46 = 0;
      iStack_3c = DAT_0168d990;
      uStack_48 = 0;
      uStack_38 = 0x3f800000;
      FUN_0041cb40(auStack_34,&DAT_0168d964);
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      iStack_d0 = DAT_0168d990;
      uStack_dc = 0;
      sStack_da = 0;
      uStack_cc = 0x3f800000;
      FUN_0041cb40(apiStack_c8,&DAT_0168d964);
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      piVar9 = (int *)FUN_00a048a0(param_1[0x2d5]);
      piStack_d8 = (int *)*piVar9;
      piStack_d4 = (int *)piVar9[1];
      iStack_d0 = piVar9[2];
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      FUN_00594410(param_1 + 0x332,(int *)&piStack_e8);
      piStack_9c = *(int **)(param_1[0x333] + param_1[0x334] * 4);
      piVar9 = piStack_e8;
      if (piStack_e8 != piStack_9c) {
        do {
          piVar10 = (int *)piVar9[1];
          cVar6 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10));
          if (cVar6 == '\0') {
            piVar10 = FUN_00d2c9f0(param_1 + 0x332,(int *)apiStack_a4,piVar9,piStack_e4);
            piVar9 = (int *)*piVar10;
            piStack_e4 = (int *)piVar10[1];
          }
          else {
            (**(code **)(*piVar10 + 0x20))((void *)(piVar10), &uStack_48);
            uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
            iStack_d0 = iStack_3c;
            (**(code **)(*uStack_100 + 0x18))((void *)(uStack_100), &uStack_e0);
            for (piVar9 = (int *)piVar9[2]; piVar9 == (int *)0x0; piVar9 = (int *)*piVar9) {
              piVar9 = piStack_e4 + 1;
              piStack_e4 = piStack_e4 + 1;
            }
          }
        } while (piVar9 != piStack_9c);
      }
    }
    iVar13 = FUN_00a02bd0(param_1[0x2d5]);
    if (iVar13 == 0) {
      piStack_44 = DAT_0168d988;
      uStack_40 = DAT_0168d98c;
      uStack_48 = 0;
      iStack_3c = DAT_0168d990;
      uStack_46 = 0;
      uStack_38 = 0x3f800000;
      FUN_0041cb40(auStack_34,&DAT_0168d964);
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      sStack_da = 0;
      iStack_d0 = DAT_0168d990;
      uStack_dc = 0;
      uStack_cc = 0x3f800000;
      FUN_0041cb40(apiStack_c8,&DAT_0168d964);
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      piVar9 = (int *)FUN_00a048a0(param_1[0x2d5]);
      piStack_d8 = (int *)*piVar9;
      piStack_d4 = (int *)piVar9[1];
      iStack_d0 = piVar9[2];
      sStack_da = sStack_da + 1;
      uStack_dc = uStack_dc | 4;
      iVar13 = *(int *)(param_1[0x2d5] + 0x17c);
      FUN_00594410((void *)(iVar13 + 0x17a0),(int *)&piStack_e8);
      piStack_9c = *(int **)(*(int *)(iVar13 + 0x17a4) + *(int *)(iVar13 + 0x17a8) * 4);
      piVar9 = piStack_e8;
      if (piStack_e8 != piStack_9c) {
        do {
          apiStack_a4[0] = (int *)piVar9[1];
          piVar10 = (int *)apiStack_a4[0][0x23];
          if ((piVar10 == (int *)0x0) || (cVar6 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10)), cVar6 == '\0'))
          {
            if ((apiStack_a4[0][0x29] != 0) && ((code *)apiStack_a4[0][0x2a] != (code *)0x0)) {
              (*(code *)apiStack_a4[0][0x2a])(apiStack_a4[0][0x29],&piStack_d8,apiStack_c8);
            }
          }
          else {
            (**(code **)(*piVar10 + 0x20))((void *)(piVar10), &uStack_48);
            uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
            iStack_d0 = iStack_3c;
            (**(code **)(*piVar10 + 0x18))((void *)(piVar10), &uStack_e0);
          }
          for (piVar9 = (int *)piVar9[2]; piVar9 == (int *)0x0; piVar9 = (int *)*piVar9) {
            piVar9 = piStack_e4 + 1;
            piStack_e4 = piStack_e4 + 1;
          }
        } while (piVar9 != piStack_9c);
      }
    }
    if (param_1[0x35d] != 0) {
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      sStack_da = 0;
      iStack_d0 = DAT_0168d990;
      uStack_dc = 0;
      uStack_cc = 0x3f800000;
      FUN_0041cb40(apiStack_c8,&DAT_0168d964);
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      FUN_00c0d860(param_1,(float *)&piStack_f8);
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      piVar10 = (int *)param_1[0x35b];
      piStack_d8 = piStack_f8;
      piStack_d4 = piStack_f4;
      iStack_d0 = iStack_f0;
      piVar9 = (int *)*piVar10;
      if (piVar9 == (int *)0x0) {
        piVar10 = piVar10 + 1;
        iVar13 = *piVar10;
        while (iVar13 == 0) {
          piVar10 = piVar10 + 1;
          iVar13 = *piVar10;
        }
        piVar9 = (int *)*piVar10;
      }
      piStack_e8 = *(int **)(param_1[0x35b] + param_1[0x35c] * 4);
      if (piVar9 != piStack_e8) {
        do {
          piStack_7c = DAT_0168d988;
          uStack_78 = DAT_0168d98c;
          apiStack_a4[0] = (int *)piVar9[1];
          iStack_74 = DAT_0168d990;
          uStack_70 = 0x3f800000;
          piStack_9c = DAT_0168d964;
          piStack_98 = DAT_0168d968;
          uStack_80 = 0;
          iStack_94 = DAT_0168d96c;
          uStack_90 = DAT_0168d970;
          uStack_7e = 0;
          piStack_6c = DAT_0168d964;
          fStack_8c = DAT_0168d974;
          piStack_68 = DAT_0168d968;
          iStack_64 = DAT_0168d96c;
          uStack_88 = DAT_0168d978;
          uStack_60 = DAT_0168d970;
          fStack_5c = DAT_0168d974;
          piStack_f8 = DAT_0168d97c;
          piStack_f4 = DAT_0168d980;
          uStack_58 = DAT_0168d978;
          piStack_54 = DAT_0168d97c;
          iStack_f0 = DAT_0168d984;
          piStack_50 = DAT_0168d980;
          iStack_4c = DAT_0168d984;
          (**(code **)(*apiStack_a4[0] + 0x20))(&uStack_80);
          uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
          iStack_d0 = iStack_74;
          (**(code **)(*piStack_a8 + 0x18))((void *)(piStack_a8), &uStack_e0);
          for (piVar9 = (int *)piVar9[2]; piVar9 == (int *)0x0; piVar9 = (int *)*piVar9) {
            piVar9 = piVar10 + 1;
            piVar10 = piVar10 + 1;
          }
        } while (piVar9 != piStack_e8);
      }
    }
    if ((param_1[0x387] != 0) &&
       (piVar9 = (int *)param_1[900], (int *)param_1[900] != param_1 + 899)) {
      do {
        iVar13 = piVar9[5];
        piVar10 = (int *)EA_Audio_GetSystemAT();
        if ((piVar10 == (int *)0x0) ||
           (cVar6 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10), iVar13), cVar6 == '\0')) {
          iVar13 = piVar9[5];
          piVar10 = (int *)EA_Audio_GetSystemAT();
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), iVar13);
          }
          param_1[0x387] = param_1[0x387] + -1;
          piVar10 = eastl_RBTreeIncrement(piVar9);
          RBTreeErase(piVar9,param_1 + 899);
          FUN_00f47380((int)piVar9);
        }
        else {
          iVar13 = *(int *)(param_1[0x2d5] + 0x17c);
          fVar1 = *(float *)(iVar13 + 0x3c);
          fVar2 = *(float *)(iVar13 + 0x48);
          fVar3 = *(float *)(iVar13 + 0x44);
          fVar4 = *(float *)(iVar13 + 0x40);
          apiStack_a4[0] = (int *)ghidra_f2p((fVar1 * fVar2));
          piStack_e8 = (int *)ghidra_f2p((fVar4 * fVar2));
          fStack_84 = -(fVar1 * fVar1);
          pfVar12 = (float *)(piVar9[6] * 700 + 0x10 + *(int *)(iVar13 + 0x2e4));
          piStack_9c = (int *)ghidra_f2p((fVar3 * fVar1 + ghidra_p2f((void *)(piStack_e8))));
          piStack_f8 = (int *)ghidra_f2p((((-(fVar3 * fVar3) + -(fVar4 * fVar4)) *
                                *(float *)(piVar9[6] * 700 + 0x10 + *(int *)(iVar13 + 0x2e4)) +
                                ghidra_p2f((void *)(piStack_9c)) * pfVar12[2] +
                               (fVar4 * fVar1 - fVar3 * fVar2) * pfVar12[1]) * 2.0 + *pfVar12 +
                              *(float *)(iVar13 + 0x18)));
          fStack_8c = ((fVar4 * fVar1 + fVar3 * fVar2) * *pfVar12 +
                       (fVar3 * fVar4 - ghidra_p2f((void *)(apiStack_a4[0]))) * pfVar12[2] +
                      (-(fVar3 * fVar3) + fStack_84) * pfVar12[1]) * 2.0 + pfVar12[1];
          piStack_f4 = (int *)ghidra_f2p((*(float *)(iVar13 + 0x1c) + fStack_8c));
          FUN_009fbc50();
          piVar10 = eastl_RBTreeIncrement(piVar9);
        }
        piVar9 = piVar10;
      } while (piVar10 != param_1 + 899);
    }
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      if ((((*(char *)((int)param_1 + 0xb5e) == '\0') && (*(char *)((int)param_1 + 0x137) != '\0'))
          && ((char)iVar11 != '\0')) && (*(float *)(param_1[0x2c8] + 0x58c) == 0.0)) {
        cVar6 = '\x01';
        GHIDRA_PART(uchar, uStack_100, 3) = '\x01';
      }
      else {
        GHIDRA_PART(uchar, uStack_100, 3) = '\0';
        cVar6 = '\0';
      }
      if (((char)param_1[0x2da] != '\0') || (cVar6 != *(char *)((int)param_1 + 0xb69))) {
        *(undefined1 *)(param_1 + 0x2da) = 0;
        if (cVar6 == '\0') {
          if (param_1[0x2db] != 0) {
            FUN_00572020();
            param_1[0x2db] = 0;
            cVar6 = GHIDRA_PART(uchar, uStack_100, 3);
          }
        }
        else if (param_1[0x2db] == 0) {
          (**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          piVar9 = (int *)EA_Audio_GetSystemAT();
          if (piVar9 == (int *)0x0) {
            iVar11 = 0;
          }
          else {
            iVar11 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
          }
          param_1[0x2db] = iVar11;
          FUN_00571f80();
          cVar6 = GHIDRA_PART(uchar, uStack_100, 3);
        }
        *(char *)((int)param_1 + 0xb69) = cVar6;
      }
      if (cVar6 != '\0') {
        (**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
        FUN_009fbc50();
        pfVar12 = (float *)FUN_00d20610((int)(param_1 + 0x30));
        piStack_9c = (int *)0x0;
        piStack_e8 = (int *)0x41200000;
        piStack_f8 = (int *)ghidra_f2p(SQRT(*pfVar12 * *pfVar12 + pfVar12[1] * pfVar12[1] +
                                 pfVar12[2] * pfVar12[2]));
        if (ghidra_p2f((void *)(piStack_f8)) <= 0.0) {
          piStack_f8 = (int *)0x0;
        }
        if (10.0 <= ghidra_p2f((void *)(piStack_f8))) {
          piStack_f8 = (int *)0x41200000;
        }
        FUN_00435f40(param_1[0x2db],0xd71e9b18,ghidra_p2f((void *)(piStack_f8)) * 0.1,0);
        apiStack_a4[0] = (int *)0x0;
        if (param_1[0x2cd] == 1) {
          piStack_9c = (int *)0x3dcccccd;
          piStack_e8 = (int *)0x3fc00000;
          piStack_f8 = *(int **)(param_1[0x2c8] + 0x574);
          if (ghidra_p2f((void *)(*(int **)(param_1[0x2c8] + 0x574))) <= 0.1) {
            piStack_f8 = (int *)0x3dcccccd;
          }
          if (1.5 <= ghidra_p2f((void *)(piStack_f8))) {
            piStack_f8 = (int *)0x3fc00000;
          }
          apiStack_a4[0] = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_f8)) * 0.6666667));
        }
        FUN_00435f40(param_1[0x2db],0xcf2b2dfc,apiStack_a4[0],0);
        FUN_00435f40(param_1[0x2db],0x766f742e,(float)((byte)((uint)param_1[0x2d6] >> 9) & 1),0);
      }
    }
    piStack_e8 = param_1 + 0x3e1;
    if ((int *)*piStack_e8 != piStack_e8) {
      piVar9 = (int *)*piStack_e8;
      piStack_d8 = DAT_0168d988;
      piStack_d4 = (int *)DAT_0168d98c;
      iStack_d0 = DAT_0168d990;
      uStack_cc = 0x3f800000;
      uStack_dc = 0;
      sStack_da = 0;
      apiStack_c8[0] = DAT_0168d964;
      apiStack_c8[1] = DAT_0168d968;
      piStack_f8 = DAT_0168d97c;
      fStack_b8 = DAT_0168d974;
      piStack_f4 = DAT_0168d980;
      piStack_ac = DAT_0168d980;
      uStack_bc = DAT_0168d970;
      iStack_c0 = DAT_0168d96c;
      piStack_b0 = DAT_0168d97c;
      uStack_b4 = DAT_0168d978;
      iStack_f0 = DAT_0168d984;
      piStack_a8 = (int *)DAT_0168d984;
      puVar8 = FUN_0059c190(&uStack_80,(float *)(param_1[0x2d5] + 0x10));
      ppiVar14 = apiStack_c8;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *ppiVar14 = (int *)*puVar8;
        puVar8 = puVar8 + 1;
        ppiVar14 = ppiVar14 + 1;
      }
      uStack_dc = uStack_dc | 2;
      sStack_da = sStack_da + 1;
      puVar8 = (undefined4 *)FUN_00a048a0(param_1[0x2d5]);
      piVar10 = piStack_e8;
      piStack_d8 = (int *)*puVar8;
      piStack_d4 = (int *)puVar8[1];
      iStack_d0 = puVar8[2];
      uStack_dc = uStack_dc | 4;
      sStack_da = sStack_da + 1;
      while (piVar9 != piVar10) {
        piVar5 = (int *)piVar9[2];
        cVar6 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
        if (cVar6 == '\0') {
          piVar9 = (int *)*piVar9;
          piVar5 = (int *)piVar9[1];
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          if ((int *)piVar5[2] != (int *)0x0) {
            (**(code **)(*(int *)piVar5[2] + 4))();
          }
          FUN_00f47380((int)piVar5);
        }
        else {
          piStack_7c = DAT_0168d988;
          uStack_78 = DAT_0168d98c;
          iStack_74 = DAT_0168d990;
          uStack_70 = 0x3f800000;
          piStack_f8 = DAT_0168d964;
          piStack_f4 = DAT_0168d968;
          iStack_f0 = DAT_0168d96c;
          uStack_90 = DAT_0168d970;
          uStack_80 = 0;
          fStack_8c = DAT_0168d974;
          uStack_88 = DAT_0168d978;
          uStack_7e = 0;
          piStack_68 = DAT_0168d968;
          piStack_6c = DAT_0168d964;
          piStack_e8 = DAT_0168d97c;
          iStack_64 = DAT_0168d96c;
          fStack_5c = DAT_0168d974;
          piStack_e4 = DAT_0168d980;
          uStack_60 = DAT_0168d970;
          uStack_58 = DAT_0168d978;
          piStack_50 = DAT_0168d980;
          uStack_e0 = DAT_0168d984;
          piStack_54 = DAT_0168d97c;
          iStack_4c = DAT_0168d984;
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_80);
          uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(undefined2)uStack_e0);
          iStack_d0 = iStack_74;
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_e0);
          piVar9 = (int *)*piVar9;
        }
      }
    }
  }
  return;
}
#undef uStack_100
#undef piStack_f8
#undef piStack_f4
#undef iStack_f0
#undef piStack_e8
#undef piStack_e4
#undef uStack_e0
#undef uStack_dc
#undef sStack_da
#undef piStack_d8
#undef piStack_d4
#undef iStack_d0
#undef uStack_cc
#undef apiStack_c8
#undef iStack_c0
#undef uStack_bc
#undef fStack_b8
#undef uStack_b4
#undef piStack_b0
#undef piStack_ac
#undef piStack_a8
#undef apiStack_a4
#undef piStack_9c
#undef piStack_98
#undef iStack_94
#undef uStack_90
#undef fStack_8c
#undef uStack_88
#undef fStack_84
#undef uStack_80
#undef uStack_7e
#undef piStack_7c
#undef uStack_78
#undef iStack_74
#undef uStack_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef uStack_60
#undef fStack_5c
#undef uStack_58
#undef piStack_54
#undef piStack_50
#undef iStack_4c
#undef uStack_48
#undef uStack_46
#undef piStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_38
#undef auStack_34
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c17350 @ 0x00c17350 (SporeApp(V2).c:1303534) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
undefined4 FUN_00c17350_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0xcc8),local_8,&param_1);
  piVar2 = local_8[0];
  if (local_8[0] != *(int **)(*(int *)((int)this + 0xccc) + *(int *)((int)this + 0xcd0) * 4)) {
    (**(code **)(*(int *)local_8[0][1] + 0xc))(param_2);
    piVar2 = FUN_00d2c9f0((void *)((int)this + 0xcc8),(int *)&stack0xfffffff4,piVar2,local_8[0]);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  puVar3 = (undefined4 *)sym_1_find_082850((void *)((int)this + 0xd68),local_8,&param_1);
  puVar1 = (undefined4 *)*puVar3;
  piVar2 = (int *)puVar3[1];
  if (puVar1 != *(undefined4 **)(*(uint *)((int)this + 0xd6c) + *(int *)((int)this + 0xd70) * 4)) {
    (**(code **)(*(int *)puVar1[1] + 0xc))(param_2);
    piVar2 = FUN_00d2c9f0((void *)((int)this + 0xd68),(int *)&stack0xfffffff4,puVar1,piVar2);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return *(uint *)((int)this + 0xd6c) & 0xffffff00;
}
#undef local_8

// FUN_00c17420 @ 0x00c17420 (SporeApp(V2).c:1303562) [ci_lift, frame]
#undef s_rootspinmoutfootbashpokeslshshot_015716e8
#define s_rootspinmoutfootbashpokeslshshot_015716e8 (*(undefined *)GIMG(0x15716e8))
uint FUN_00c17420_ghidra(uint param_1, int param_2, void *param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_1;
  if (((param_1 != 0) && (iVar6 = *(int *)(param_1 + 0xb54), iVar6 != 0)) &&
     (*(int *)(iVar6 + 0x17c) != 0)) {
    iVar5 = param_2;
    if (0xf < param_2) {
      iVar5 = 0;
    }
    local_10 = (uint)(iVar5 == 0);
    if (iVar5 == 2) {
      piVar2 = (int *)FUN_004d9030(*(void **)(param_1 + 0xb20),iVar6);
      puVar3 = &param_4;
      param_1 = piVar2[1] - *piVar2 >> 2;
      if (param_1 <= param_4) {
        puVar3 = &param_1;
      }
      uVar7 = *puVar3;
      piVar2 = (int *)FUN_004d9030(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
      iVar6 = *piVar2;
      puVar4 = (undefined4 *)FUN_004d9030(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
    }
    else {
      if (iVar5 != 0xb) {
        local_c = *(undefined4 *)(s_rootspinmoutfootbashpokeslshshot_015716e8 + iVar5 * 4);
        local_8 = 0;
        local_4 = 0;
        uVar1 = FUN_009b2340(param_3,param_4,**(int **)(iVar6 + 0x17c),&local_10,0,'\0');
        return uVar1;
      }
      piVar2 = (int *)FUN_004d9050(*(void **)(param_1 + 0xb20),iVar6);
      puVar3 = &param_4;
      param_1 = piVar2[1] - *piVar2 >> 2;
      if (param_1 <= param_4) {
        puVar3 = &param_1;
      }
      uVar7 = *puVar3;
      piVar2 = (int *)FUN_004d9050(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
      iVar6 = *piVar2;
      puVar4 = (undefined4 *)FUN_004d9050(*(void **)(uVar1 + 0xb20),*(int *)(uVar1 + 0xb54));
    }
    memcpy(param_3,(void *)*puVar4,(uVar7 * 4 - (int)*puVar4) + iVar6);
    return uVar7;
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef s_rootspinmoutfootbashpokeslshshot_015716e8
#define s_rootspinmoutfootbashpokeslshshot_015716e8 (*(string *)GIMG(0x15716e8))

// FUN_00c17580 @ 0x00c17580 (SporeApp(V2).c:1303624) [frame]
undefined4 FUN_00c17580(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x400);
  uint uVar1;
#define local_3fc GHIDRA_FARR(undefined4, [255], 0x3fc)
  
  uVar1 = FUN_00c17420((uint)this,param_1,local_3fc,0xff);
  if (param_2 < uVar1) {
    return local_3fc[param_2];
  }
  return 0xffffffff;
}
#undef local_3fc

// FUN_00c17a30 @ 0x00c17a30 (SporeApp(V2).c:1303751) [ci_lift, frame]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
undefined4 FUN_00c17a30_ghidra(void *this, float *param_1, int param_2, int param_3_, uint param_4)
{
  GHIDRA_FRAME(0x440);
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
#define local_440 GHIDRA_FARR(ushort, [2], 0x440)
#define local_43c GHIDRA_FVAR(undefined4, 0x43c)
#define local_438 GHIDRA_FVAR(undefined4, 0x438)
#define local_434 GHIDRA_FVAR(undefined4, 0x434)
#define local_430 GHIDRA_FVAR(float, 0x430)
#define local_42c GHIDRA_FVAR(float, 0x42c)
#define local_428 GHIDRA_FVAR(float, 0x428)
#define local_424 GHIDRA_FVAR(float, 0x424)
#define local_420 GHIDRA_FVAR(float, 0x420)
#define local_41c GHIDRA_FVAR(float, 0x41c)
#define local_418 GHIDRA_FVAR(float, 0x418)
#define local_414 GHIDRA_FVAR(float, 0x414)
#define local_410 GHIDRA_FVAR(float, 0x410)
#define local_40c GHIDRA_FVAR(float, 0x40c)
#define local_408 GHIDRA_FARR(float, [3], 0x408)
#define local_3fc GHIDRA_FARR(uint, [255], 0x3fc)
  
  if ((int)param_4 < 0) {
    param_4 = 0;
  }
  uVar6 = FUN_00c17420((uint)this,param_2,local_3fc,0xff);
  if ((param_4 < uVar6) && (uVar6 = local_3fc[param_4], uVar6 != 0xffffffff)) {
    iVar7 = uVar6 * 700;
    if (param_3 != '\0') {
      iVar5 = *(int *)(*(int *)((int)this + 0xb54) + 0x17c);
      pfVar8 = (float *)FUN_0099c1a0(local_408,(float *)(iVar5 + 0x3c),
                                     (float *)(iVar7 + *(int *)(iVar5 + 0x2e4) + 0x10));
      fVar1 = pfVar8[1];
      fVar2 = *(float *)(iVar5 + 0x1c);
      fVar3 = pfVar8[2];
      fVar4 = *(float *)(iVar5 + 0x20);
      *param_1 = *pfVar8 + *(float *)(iVar5 + 0x18);
      param_1[1] = fVar1 + fVar2;
      param_1[2] = fVar3 + fVar4;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    iVar5 = *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4);
    *param_1 = *(float *)(iVar5 + 0x10 + iVar7);
    iVar7 = iVar5 + 0x10 + iVar7;
    param_1[1] = *(float *)(iVar7 + 4);
    param_1[2] = *(float *)(iVar7 + 8);
    local_43c = DAT_0168d910;
    local_438 = DAT_0168d914;
    local_440[0] = 0;
    local_434 = DAT_0168d918;
    local_440[1] = 0;
    local_430 = 1.0;
    FUN_0041cb40(&local_42c,&DAT_0168db30);
    uVar9 = FUN_004099b0(local_440);
    if ((local_440[0] & 2) != 0) {
      fVar1 = param_1[1];
      fVar2 = *param_1;
      fVar3 = param_1[2];
      *param_1 = fVar2 * local_42c + fVar1 * local_420 + fVar3 * local_414;
      param_1[1] = fVar2 * local_428 + fVar1 * local_41c + fVar3 * local_410;
      param_1[2] = fVar2 * local_424 + fVar1 * local_418 + fVar3 * local_40c;
    }
    *param_1 = *param_1 * local_430;
    param_1[1] = param_1[1] * local_430;
    param_1[2] = param_1[2] * local_430;
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_430
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_410
#undef local_40c
#undef local_408
#undef local_3fc
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c17c80 @ 0x00c17c80 (SporeApp(V2).c:1303830) [ci_lift]
int * FUN_00c17c80_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00c17420((uint)this,(int)param_1,&param_1,1);
  if (uVar1 != 0) {
    piVar2 = FUN_00c14f70(this,param_1,param_2);
    return piVar2;
  }
  return (int *)0x0;
}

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

// FUN_00c17de0 @ 0x00c17de0 (SporeApp(V2).c:1303903) [frame, vcall_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
void FUN_00c17de0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  float *pfVar14;
  float *pfVar15;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [12], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)this + 0xb54) == 0) {
    return;
  }
  piVar1 = (int *)((int)this + 0xc0);
  cVar7 = (**(code **)(*(int *)((int)this + 0xc0) + 0x48))((void *)((int)this + 0xc0));
  if (cVar7 != '\0') {
    if (*(int *)((int)this + 0xeac) != 2) {
      return;
    }
    fStack_48 = DAT_0168d910;
    fStack_44 = DAT_0168d914;
    fStack_40 = DAT_0168d918;
    if (*(char *)((int)this + 0xb66) == '\0') {
      if (((*(int **)((int)this + 0xe7c) == (int *)0x0) ||
          (pvVar8 = (void *)(**(code **)(**(int **)((int)this + 0xe7c) + 0x5c))((void *)(*(int *)((int)this + 0xe7c)), 0xce9f6639),
          pvVar8 == (void *)0x0)) || (*(int *)((int)pvVar8 + 0xb54) == 0)) {
        cVar7 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        if (cVar7 == '\0') {
          FUN_00c0d240((int)this);
          piVar10 = FUN_00ac80d0(this,0x18eb45e);
          if (((piVar10 != (int *)0x0) &&
              (puVar11 = FUN_00bc96a0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000000,0),
              puVar11 != (uint *)0x0)) &&
             ((piVar10 = FUN_00d999d0((int)puVar11), piVar10 != (int *)0x0 && (piVar10[0x2d5] != 0))
             )) {
            FUN_00c17a30(piVar10,&fStack_48,2,'\x01',0xffffffff);
          }
        }
        else if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
          cVar7 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
          if (cVar7 != '\0') {
            iVar9 = FUN_00c41ec0((int)piVar1);
            if (*(int *)(iVar9 + 0x5c) == 0) {
              pfVar14 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), afStack_c);
              fStack_40 = *pfVar14 * 10.0;
              fStack_3c = pfVar14[1] * 10.0;
              fStack_38 = pfVar14[2] * 10.0;
              pfVar14 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
              fStack_30 = fStack_3c + *pfVar14;
              fStack_28 = pfVar14[2] + fStack_34;
              fStack_2c = pfVar14[1] + fStack_38;
              pfVar14 = &fStack_30;
              pfVar15 = afStack_18;
              pvVar8 = (void *)FUN_00b3d350();
              pfVar14 = (float *)FUN_00b815a0(pvVar8,pfVar15,pfVar14);
              fStack_48 = *pfVar14;
              fStack_44 = pfVar14[1];
              fStack_40 = pfVar14[2];
            }
            else {
              fStack_48 = *(float *)(iVar9 + 0x14);
              fStack_44 = *(float *)(iVar9 + 0x18);
              fStack_40 = *(float *)(iVar9 + 0x1c);
            }
          }
        }
        else {
          if (DAT_0169e381 == '\0') {
            piVar10 = (int *)FUN_00b3d240();
            pfVar14 = (float *)(**(code **)(*piVar10 + 0x38))
                                         ((void *)(piVar10), afStack_c,1,DAT_0168d910,DAT_0168d914,DAT_0168d918);
          }
          else {
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_24);
            fStack_40 = *pfVar14 * 10.0;
            fStack_3c = pfVar14[1] * 10.0;
            fStack_38 = pfVar14[2] * 10.0;
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            fStack_30 = *pfVar14 + fStack_3c;
            fStack_2c = pfVar14[1] + fStack_38;
            fStack_28 = pfVar14[2] + fStack_34;
            pfVar14 = &fStack_30;
            pfVar15 = afStack_18;
            pvVar8 = (void *)FUN_00b3d350();
            pfVar14 = (float *)FUN_00b815a0(pvVar8,pfVar15,pfVar14);
          }
          fStack_48 = *pfVar14;
          fStack_44 = pfVar14[1];
          fStack_40 = pfVar14[2];
          uVar13 = FUN_004232c0(&fStack_48,&DAT_0168d910);
          if ((char)uVar13 != '\0') {
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), afStack_c);
            fStack_40 = *pfVar14 * 10.0;
            fStack_3c = pfVar14[1] * 10.0;
            fStack_38 = pfVar14[2] * 10.0;
            pfVar14 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            fStack_30 = *pfVar14 + fStack_3c;
            fStack_2c = pfVar14[1] + fStack_38;
            fStack_28 = pfVar14[2] + fStack_34;
            pfVar14 = &fStack_30;
            pfVar15 = afStack_18;
            pvVar8 = (void *)FUN_00b3d350();
            pfVar14 = (float *)FUN_00b815a0(pvVar8,pfVar15,pfVar14);
            fStack_48 = *pfVar14;
            fStack_44 = pfVar14[1];
            fStack_40 = pfVar14[2];
          }
        }
      }
      else if (*(char *)((int)pvVar8 + 0xb5e) == '\0') {
        iVar9 = FUN_00c17580(pvVar8,2,0);
        FUN_00c0d200(this,(int)pvVar8,iVar9);
      }
      else {
        iVar9 = FUN_00c17580(pvVar8,1,0);
        FUN_00c0d200(this,(int)pvVar8,iVar9);
      }
    }
    iVar9 = *(int *)((int)this + 0xb54);
    iVar6 = *(int *)(iVar9 + 0x154);
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar9 + 0x15c);
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x17c) != 0)) && (*(int *)(iVar9 + 0x158) == 2)) {
        iVar6 = *(int *)(iVar6 + 0x17c);
        pfVar14 = (float *)FUN_0099c1a0(afStack_c,(float *)(iVar6 + 0x3c),
                                        (float *)(*(int *)(iVar9 + 0x160) * 700 +
                                                  *(int *)(iVar6 + 0x2e4) + 0x10));
        fVar2 = pfVar14[1];
        fVar3 = pfVar14[2];
        fVar4 = *(float *)(iVar6 + 0x1c);
        fVar5 = *(float *)(iVar6 + 0x20);
        *(float *)(iVar9 + 0x164) = *pfVar14 + *(float *)(iVar6 + 0x18);
        *(float *)(iVar9 + 0x168) = fVar2 + fVar4;
        *(float *)(iVar9 + 0x16c) = fVar3 + fVar5;
      }
    }
    else if (iVar6 == 1) {
      uVar13 = FUN_0041dd30(&fStack_48,&DAT_0168d910);
      if ((char)uVar13 != '\0') {
        FUN_00c133d0(this,param_1,&fStack_48,'\0');
        return;
      }
    }
    else if ((iVar6 == 2) && (*(char *)((int)this + 0xb66) == '\0')) {
      puVar12 = FUN_00c0e040((int)this);
      iVar9 = FUN_00c41ec0((int)piVar1);
      uVar13 = FUN_00a027a0((int)puVar12);
      if (((char)uVar13 != '\0') && (*(int *)(iVar9 + 0x5c) != 0)) {
        (**(code **)(*(int *)this + 0x74))((void *)(this), iVar9);
        return;
      }
      uVar13 = FUN_0041dd30(&fStack_48,&DAT_0168d910);
      if ((char)uVar13 == '\0') {
        FUN_00c0d240((int)this);
        return;
      }
      FUN_00c133d0(this,param_1,&fStack_48,'\x01');
      return;
    }
    return;
  }
  return;
}
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_24
#undef afStack_18
#undef afStack_c
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

// FUN_00c18370 @ 0x00c18370
/* GHIDRA-STUB: body failed to compile as C: 'ram0x01571728' undeclared (first use in this function) @@ local_24 = fVar8 * fVar2 * local_2c * ram0x01571728 + local_24; */
void FUN_00c18370_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00c18370_ghidra");
}
#if 0
  char cVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  float fStack_4;
  
  cVar1 = *(char *)((int)param_1 + 0x137);
  local_24 = DAT_0168d910;
  local_20 = DAT_0168d914;
  local_1c = DAT_0168d918;
  if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))(0x7c66a67,0,0);
    if (DAT_0169e381 != '\0') {
      pfVar4 = (float *)FUN_00d20610((int)(param_1 + 0x30));
      if (*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] == 0.0) {
        local_24 = DAT_0169e388 * DAT_0169e384;
        local_20 = DAT_0169e38c * DAT_0169e384;
        local_1c = DAT_0169e390 * DAT_0169e384;
      }
    }
  }
  local_2c = *(float *)(param_1[0x2c8] + 0x548);
  if (cVar1 == '\0') {
    pfVar4 = (float *)FUN_00d20610((int)(param_1 + 0x30));
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
    fStack_10 = pfVar4[2];
    pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fVar8 = *pfVar4;
    fStack_4 = 1.0 / SQRT(fVar8 * fVar8 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
    fStack_8 = pfVar4[1] * fStack_4;
    fVar8 = fVar8 * fStack_4;
    fStack_4 = fStack_4 * pfVar4[2];
    if (0.0 < fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) {
      fStack_14 = fVar8 * fStack_18 + fStack_4 * fStack_10 + fStack_8 * fStack_14;
      fStack_18 = fVar8 * fStack_14;
      fStack_10 = fStack_4 * fStack_14;
      fStack_14 = fStack_8 * fStack_14;
      if (fStack_18 * fVar8 + fStack_10 * fStack_4 + fStack_14 * fStack_8 < 0.0) {
        local_2c = SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18) +
                   local_2c;
      }
    }
  }
  pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
  fVar8 = *pfVar4;
  fVar2 = 1.0 / SQRT(fVar8 * fVar8 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] + 1e-08);
  local_24 = fVar8 * fVar2 * local_2c * ram0x01571728 + local_24;
  local_20 = pfVar4[1] * fVar2 * local_2c * ram0x01571728 + local_20;
  local_1c = pfVar4[2] * fVar2 * local_2c * ram0x01571728 + local_1c;
  FUN_00c446d0(param_1 + 0x30,&local_24,'\0');
  iVar6 = *param_1;
  uVar5 = FUN_00c0c080(param_1,0x53);
  iVar6 = (**(code **)(iVar6 + 0xb4))(uVar5);
  FUN_00c15dc0(param_1,*(float *)(iVar6 + 0x104));
  if (cVar1 != '\0') {
    param_1[0xac] = 3;
    *(undefined1 *)((int)param_1 + 0x137) = 0;
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      puVar7 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))();
      DAT_0169e3b4 = *puVar7;
      DAT_0169e3b8 = puVar7[1];
      DAT_0169e3bc = puVar7[2];
    }
    FUN_00c12310(param_1,(int *)0x772ff58);
    *(undefined1 *)((int)param_1 + 0xe62) = 1;
    return;
  }
  if (*(int *)(param_1[0x2c8] + 0x698) != 0) {
    FUN_00c12310(param_1,(int *)0x77300ff);
    return;
  }
  FUN_00c12310(param_1,(int *)0x5485a4c);
  return;
#endif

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

// FUN_00c18b40 @ 0x00c18b40 (SporeApp(V2).c:1304285) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
undefined4 FUN_00c18b40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00c19025();
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 unaff_EBP;
  float10 fVar7;
  float fVar8;
  int unaff_retaddr;
  int *piVar9;
  char cVar10;
  char cVar11;
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define afStack_84 GHIDRA_FARR(float, [3], 0x84)
#define aiStack_78 GHIDRA_FARR(int, [30], 0x78)
  
  uVar1 = *(uint *)((int)param_1 + 0xb20);
  if (*(int *)(uVar1 + 0x610) == 0) {
    return uVar1 & 0xffffff00;
  }
  if (*(char *)((int)param_1 + 0x137) == '\0') {
    if ((*(uint *)((int)param_1 + 0x110) & 0x1000) != 0) return uVar1 & 0xffffff00;
    local_bc = *(float *)(uVar1 + 0x550);
  }
  else {
    local_bc = *(float *)(uVar1 + 0x548);
  }
  if (local_bc <= 0.0) return uVar1 & 0xffffff00;
  local_d4 = DAT_0168d910;
  piVar9 = (int *)((int)param_1 + 0xc0);
  fStack_dc = (float)(CONCAT13(*(char *)((int)param_1 + 0x137),
                               CONCAT12((char)(*(uint *)((int)param_1 + 0xb58) >> 9),GHIDRA_PART(ushort, fStack_dc, 0)
                                       )) & 0xff01ffff);
  local_d0 = DAT_0168d914;
  local_cc = DAT_0168d918;
  pfVar3 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  fStack_b8 = *pfVar3;
  fStack_d8 = 1.0 / SQRT(fStack_b8 * fStack_b8 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                         1e-08);
  fStack_b8 = fStack_d8 * fStack_b8;
  fStack_b4 = pfVar3[1] * fStack_d8;
  fStack_b0 = pfVar3[2] * fStack_d8;
  fStack_98 = fStack_b8;
  fStack_94 = fStack_b4;
  fStack_90 = fStack_b0;
  (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), &fStack_8c);
  pfVar4 = (float *)FUN_00d20610((int)piVar9);
  local_cc = *pfVar4;
  fStack_dc = SQRT(local_cc * local_cc + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
  fStack_a8 = fStack_b8 * pfVar4[1] + fStack_b4 * pfVar4[2] + local_bc * local_cc;
  fStack_ac = local_bc * fStack_a8;
  local_cc = local_cc - fStack_ac;
  fStack_a4 = fStack_b4 * fStack_a8;
  fStack_c4 = pfVar4[2] - fStack_a4;
  fStack_a8 = fStack_b8 * fStack_a8;
  fStack_c8 = pfVar4[1] - fStack_a8;
  fStack_a0 = SQRT(fStack_c8 * fStack_c8 + fStack_c4 * fStack_c4 + local_cc * local_cc);
  fVar7 = (float10)(**(code **)(*piVar9 + 200))((void *)(piVar9));
  fStack_b0 = (float)fVar7;
  cVar10 = (char)((uint)unaff_EBP >> 0x10);
  if ((((DAT_01572051 != '\0') && (cVar10 != '\0')) && (DAT_0169e381 != '\0')) &&
     (uVar5 = FUN_004232c0(pfVar4,&DAT_0168d910), (char)uVar5 != '\0')) {
    fStack_d8 = DAT_0169e388 * DAT_0169e384;
    local_d4 = DAT_0169e38c * DAT_0169e384;
    local_d0 = DAT_0169e390 * DAT_0169e384;
  }
  cVar11 = (char)((uint)unaff_EBP >> 0x18);
  if (cVar11 == '\0') {
    if (fStack_b0 <= fStack_a0) {
      pfVar4 = &fStack_9c;
    }
    else {
      local_cc = fStack_90 + local_bc * 3.0;
      fStack_c8 = fStack_8c + fStack_b8 * 3.0;
      fStack_c4 = fStack_88 + fStack_b4 * 3.0;
      pfVar4 = FUN_00449c20(afStack_84,&local_cc);
    }
    fStack_d8 = *pfVar4 * fStack_c0;
    local_d4 = pfVar4[1] * fStack_c0;
    local_d0 = pfVar4[2] * fStack_c0;
    if (((DAT_01572050 != '\0') && (0.0 < fStack_dc)) &&
       (fStack_ac * local_bc + fStack_a4 * fStack_b4 + fStack_a8 * fStack_b8 < 0.0)) {
      fStack_d8 = fStack_d8 - fStack_ac;
      local_d4 = local_d4 - fStack_a8;
      local_d0 = local_d0 - fStack_a4;
    }
  }
  else {
    local_d0 = fStack_b4 * fStack_c0 + pfVar4[2];
    fStack_c4 = local_d0;
    local_d4 = fStack_b8 * fStack_c0 + pfVar4[1];
    fStack_c8 = local_d4;
    fStack_d8 = local_bc * fStack_c0 + *pfVar4;
    local_cc = fStack_d8;
    pfVar6 = &fStack_dc;
    fStack_b0 = SQRT(fStack_d8 * fStack_d8 + local_d4 * local_d4 + local_d0 * local_d0);
    if (fStack_dc <= fStack_c0) {
      pfVar6 = &fStack_c0;
    }
    if (*pfVar6 < fStack_b0) {
      fVar8 = *pfVar6 / fStack_b0;
      fStack_d8 = fStack_d8 * fVar8;
      local_d4 = local_d4 * fVar8;
      local_d0 = local_d0 * fVar8;
    }
    fStack_d8 = fStack_d8 - *pfVar4;
    local_d4 = local_d4 - pfVar4[1];
    local_d0 = local_d0 - pfVar4[2];
  }
  FUN_00c446d0(piVar9,&fStack_d8,'\0');
  if (cVar10 != '\0') {
    iVar2 = *piVar9;
    uVar5 = FUN_00ac9850(aiStack_78);
    (**(code **)(iVar2 + 0xdc))(uVar5);
    if ((aiStack_78[0] != 0) && (*(int *)(aiStack_78[0] + -4) != 0)) {
      FUN_00f47380(aiStack_78[0]);
    }
  }
  FUN_00c15dc0(param_1,(float)unaff_retaddr);
  if (cVar11 == '\0') {
    if (*(int *)(*(int *)((int)param_1 + 0xb20) + 0x698) != 0) {
      uVar5 = FUN_00c12310(param_1,(int *)0x77300ff);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar5 = FUN_00c12310(param_1,(int *)0x5485a4c);
    goto LAB_00c190b8;
  }
  iVar2 = *(int *)((int)param_1 + 0xb20);
  if (*(int *)(iVar2 + 0x61c) == 0) {
    if (*(int *)(iVar2 + 0x6a0) != 0) goto LAB_00c19025;
    piVar9 = (int *)0x25b3bc0;
  }
  else if (*(int *)(iVar2 + 0x6a0) == 0) {
    if (*(int *)(iVar2 + 0x698) == 0) {
      piVar9 = (int *)0x5261d56;
    }
    else {
      piVar9 = (int *)0x77300f2;
    }
  }
  else {
LAB_00c19025: ;
    piVar9 = (int *)0x7995fdc;
  }
  uVar5 = FUN_00c12310(param_1,piVar9);
  *(undefined4 *)((int)param_1 + 0x2b0) = 3;
  *(undefined1 *)((int)param_1 + 0x137) = 0;
  if (cVar10 != '\0') {
    DAT_0169e3b4 = *pfVar3;
    DAT_0169e3b8 = pfVar3[1];
    DAT_0169e3bc = pfVar3[2];
    return CONCAT31((int3)((uint)pfVar3[2] >> 8),1);
  }
LAB_00c190b8: ;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_dc
#undef fStack_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef local_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef afStack_84
#undef aiStack_78
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef DAT_0169e388
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00c190e0 @ 0x00c190e0 (SporeApp(V2).c:1304472) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_0150c900
#undef _DAT_01582fd8
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
#define _DAT_01582fd8 (*(undefined4 *)GIMG(0x1582fd8))
uint FUN_00c190e0_ghidra(void *this, float *param_1, float *param_2, undefined4 param_3, double param_4_, int param_5_)
{
  GHIDRA_FRAME(0xd8);
  float param_4 = (float)param_4_;
  char param_5 = (char)param_5_;
  undefined4 stack0xffffff24;
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int unaff_retaddr;
  int *piVar13;
  int *piVar14;
#define cStack_d5 GHIDRA_FVAR(char, 0xd5)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define cStack_c9 GHIDRA_FVAR(char, 0xc9)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined4, [30], 0x78)
  
  if ((param_5 == '\0') && (*(int *)(*(uint *)((int)this + 0xb20) + 0x610) == 0)) {
    return *(uint *)((int)this + 0xb20) & 0xffffff00;
  }
  piVar13 = (int *)((int)this + 0xc0);
  fVar7 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
  fStack_d0 = (float)fVar7;
  fVar7 = (float10)(**(code **)(*piVar13 + 0x74))((void *)(piVar13));
  fStack_d0 = (float)((float10)param_4 * (float10)param_4 +
                     (float10)_DAT_01582fd8 * (float10)_DAT_01582fd8 + fVar7 * (float10)fStack_d0);
  pfVar3 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
  if ((pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]) +
      (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
      (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) < fStack_d0) {
    return (uint)pfVar3 & 0xffffff00;
  }
  cVar1 = *(char *)((int)this + 0x137);
  pfVar3 = (float *)CONCAT31((int3)((uint)pfVar3 >> 8),cVar1);
  uStack_c8 = (float)CONCAT13(cVar1,(undefined3)uStack_c8);
  if (cVar1 == '\0') {
    if ((*(uint *)((int)this + 0x110) & 0x1000) == 0) {
      fStack_c0 = *(float *)(*(int *)((int)this + 0xb20) + 0x550);
    }
    else {
      fStack_c0 = 0.0;
    }
  }
  else {
    fStack_c0 = *(float *)(*(int *)((int)this + 0xb20) + 0x548);
  }
  if ((param_5 == '\0') || (0.0 < fStack_c0)) {
    if (fStack_c0 <= 0.0) return (uint)pfVar3 & 0xffffff00;
  }
  else {
    fStack_c0 = 5.0;
  }
  if ((*(int *)(*(int *)((int)this + 0xb20) + 0x61c) != 0) ||
     (uStack_d4 = (void *)((uint)uStack_d4 & 0xffffff),
     0.0 < *(float *)(*(int *)((int)this + 0xb20) + 0x550))) {
    uStack_d4 = (void *)CONCAT13(1,(undefined3)uStack_d4);
  }
  fStack_d0 = (float)FUN_00b3d350();
  fVar7 = FUN_00b7e490();
  fStack_bc = (float)fVar7;
  pfVar3 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
  (**(code **)(*piVar13 + 0x5c))((void *)(piVar13), &fStack_80);
  fStack_bc = *pfVar3;
  fStack_b4 = 1.0 / SQRT(fStack_bc * fStack_bc + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                         1e-08);
  fStack_bc = fStack_bc * fStack_b4;
  fStack_b8 = pfVar3[1] * fStack_b4;
  fStack_b4 = pfVar3[2] * fStack_b4;
  pfVar4 = (float *)FUN_00d20610((int)piVar13);
  fStack_a4 = SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2]);
  FUN_00b7ef70((int)uStack_d4,pfVar3);
  fVar8 = *pfVar4 * fStack_bc + fStack_b8 * pfVar4[1] + fStack_b4 * pfVar4[2];
  fStack_b0 = *pfVar4 - fStack_bc * fVar8;
  fStack_a8 = pfVar4[2] - fStack_b4 * fVar8;
  fStack_ac = pfVar4[1] - fStack_b8 * fVar8;
  fStack_d0 = SQRT(fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + fStack_b0 * fStack_b0);
  fVar8 = DAT_01582fc0;
  fStack_94 = fStack_b0;
  fStack_90 = fStack_ac;
  fStack_8c = fStack_a8;
  if (cStack_d5 == '\0') {
    if (*(char *)((int)this + 0xbb0) == '\0') {
      fVar7 = FUN_00c0ce80(this,2.8026e-45,'\0');
    }
    else {
      fVar7 = FUN_00c0ce80(this,2.8026e-45,'\x01');
      fVar7 = fVar7 + (float10)_DAT_0150c900;
    }
    pfVar5 = (float *)&stack0xffffff24;
    if ((float)fVar7 <= fStack_d0) {
      pfVar5 = &fStack_d0;
    }
    fVar8 = *pfVar5;
  }
  if (fStack_d0 <= 0.1) {
    fVar9 = 1.0;
  }
  else {
    pfVar5 = FUN_00449c20(&fStack_b0,&fStack_94);
    fVar9 = pfVar5[1] * fStack_80 + pfVar5[2] * fStack_7c + *pfVar5 * fStack_84;
  }
  uStack_c8 = 0.3;
  fStack_d0 = 1.0;
  fStack_94 = fVar9 + 0.5;
  if (fVar9 + 0.5 <= 0.3) {
    fStack_94 = 0.3;
  }
  if (1.0 <= fStack_94) {
    fStack_94 = 1.0;
  }
  fVar7 = FUN_00b82310(uStack_d4,param_1);
  fVar9 = param_1[1] - pfVar3[1];
  fVar10 = param_1[2] - pfVar3[2];
  fVar12 = *param_1 - *pfVar3;
  fVar11 = fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12;
  pfVar3 = &fStack_c4;
  fStack_d0 = SQRT(fVar11) / fVar8;
  uStack_c8 = 1.0 / SQRT(fVar11 + 1e-08);
  fStack_c0 = ((float)fVar7 - fStack_a4) / fStack_d0 - fStack_d0 * fStack_c0 * 0.5;
  if (fStack_c0 <= fStack_c4) {
    pfVar3 = &fStack_c0;
  }
  fVar11 = *pfVar3;
  fStack_a0 = (fStack_bc * fVar11 + uStack_c8 * fVar12 * fVar8) - *pfVar4;
  fStack_9c = (fStack_b8 * fVar11 + fVar9 * uStack_c8 * fVar8) - pfVar4[1];
  fStack_98 = (fStack_b4 * fVar11 + fVar10 * uStack_c8 * fVar8) - pfVar4[2];
  FUN_00c446d0(piVar13,&fStack_a0,'\0');
  FUN_00c15dc0(this,(float)unaff_retaddr);
  if (cStack_c9 == '\0') {
    if (*(int *)(*(int *)((int)this + 0xb20) + 0x698) == 0) {
      piVar14 = (int *)0x5485a4c;
    }
    else {
      piVar14 = (int *)0x77300ff;
    }
    FUN_00c12310(this,piVar14);
    iVar2 = *piVar13;
    uVar6 = FUN_00ac9850(auStack_78);
    (**(code **)(iVar2 + 0xdc))(uVar6);
    if ((fStack_7c != 0.0) && (*(int *)((int)fStack_7c + -4) != 0)) {
      fStack_7c = (float)FUN_00f47380((int)fStack_7c);
    }
    return CONCAT31((int3)((uint)fStack_7c >> 8),1);
  }
  if (*(int *)(*(int *)((int)this + 0xb20) + 0x698) == 0) {
    piVar13 = (int *)0x5261d56;
  }
  else {
    piVar13 = (int *)0x77300f2;
  }
  uVar6 = FUN_00c12310(this,piVar13);
  *(undefined4 *)((int)this + 0x2b0) = 3;
  *(undefined1 *)((int)this + 0x137) = 0;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef cStack_d5
#undef uStack_d4
#undef fStack_d0
#undef cStack_c9
#undef uStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef auStack_78
#undef _DAT_0150c900
#undef _DAT_01582fd8

// FUN_00c196a0 @ 0x00c196a0 (SporeApp(V2).c:1304658) [ci_lift, vcall_this]
uint FUN_00c196a0_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  
  iVar5 = (int)this + 0xbf8;
  if (param_2 == '\0') {
    iVar5 = (int)this + 0xbec;
  }
  bVar2 = (byte)param_1;
  if (((0x57 < param_1) || ((*(uint *)(iVar5 + (param_1 >> 5) * 4) & 1 << (bVar2 & 0x1f)) == 0)) &&
     (*(int *)((int)this + 0xe8c) == -1)) {
    uVar3 = (**(code **)(*(int *)this + 0xb0))((void *)(this));
    if (param_1 < uVar3) {
      puVar6 = (undefined1 *)(param_1 * 0x10 + *(int *)((int)this + 0xc28));
      iVar4 = (**(code **)(*(int *)this + 0xb4))((void *)(this), param_1);
      if (1.0 <= *(float *)(puVar6 + 4)) {
        if (param_1 < 0x58) {
          puVar1 = (uint *)(iVar5 + (param_1 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
        }
        if ((bVar2 != 0) || (param_2 != '\0')) {
          *(undefined4 *)(puVar6 + 4) = 0;
          FUN_00c15dc0(this,*(float *)(iVar4 + 0x104));
        }
        *puVar6 = 0;
        *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x170) = 0;
        return param_1;
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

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

// FUN_00c19e30 @ 0x00c19e30 (SporeApp(V2).c:1304989) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00c19e30_ghidra(int param_1)
{
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  uint in_EAX;
  void *this;
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  this = (void *)(**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), 0xce9f6639);
  pvVar3 = this;
  if (((this != (void *)0x0) && (param_1 != 0)) && (1 < *(int *)((int)this + 0xeac))) {
    piVar1 = FUN_00c17c80(this,(int *)0x0,DAT_015716d0,DAT_015716d0 + param_1);
    pvVar3 = (void *)0x0;
    if (piVar1 != (int *)0x0) {
      FUN_00434040((undefined2 *)&stack0xffffffc4);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &stack0xffffffc4);
      (**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
      uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &stack0xffffffc0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}

// FUN_00c19ee0 @ 0x00c19ee0 (SporeApp(V2).c:1305019) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c19ee0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  bool bVar2;
  int *in_EAX;
  undefined4 uVar3;
  int *piVar4;
  undefined3 extraout_var;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  uint *puVar13;
  int *this;
  float *pfVar14;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (param_1[0xf] == 0) {
    return (uint)in_EAX & 0xffffff00;
  }
  if ((int *)param_1[0xf] == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    in_EAX = (int *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639);
    this = in_EAX;
  }
  if ((int *)param_1[0x10] == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    in_EAX = (int *)(**(code **)(*(int *)param_1[0x10] + 0xc))(0x17f243b);
    piVar8 = in_EAX;
  }
  if (this == (int *)0x0) return (uint)in_EAX & 0xffffff00;
  if (piVar8 != (int *)0x0) {
    in_EAX = (int *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    if ((char)in_EAX != '\0') return (uint)in_EAX & 0xffffff00;
  }
  uVar7 = *param_1;
  if (uVar7 == 0) return (uint)in_EAX & 0xffffff00;
  uVar3 = FUN_00c0e2c0(this,uVar7);
  if ((char)uVar3 != '\0') {
    piVar4 = FUN_009ff6f0(*(int *)(this[0x2d5] + 0x184),uVar7);
    in_EAX = (int *)0x0;
    if (piVar4 == (int *)0x0) return (uint)in_EAX & 0xffffff00;
    fVar1 = (float)piVar4[0x28];
    in_EAX = (int *)((uint)CONCAT21((short)((uint)piVar4 >> 0x10),
                                    (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0) << 8
                    );
    if (fVar1 != -1.0) return (uint)in_EAX & 0xffffff00;
  }
  bVar2 = FUN_00c0e070(this,uVar7);
  puVar13 = (uint *)CONCAT31(extraout_var,bVar2);
  if (bVar2) {
    if (piVar8 == (int *)0x0) {
      pfVar14 = (float *)(param_1 + 4);
  LAB_00c1a0df: ;
      FUN_00c0d1e0(this,pfVar14);
    }
    else {
      pvVar5 = (void *)FUN_00f19200(piVar8);
      iVar6 = FUN_00b2a390(piVar8);
      in_EAX = (int *)FUN_00b18e00(piVar8);
      if ((in_EAX == (int *)0x0) || (*(char *)((int)in_EAX + 0x75) == '\0')) return (uint)in_EAX & 0xffffff00;
      if (pvVar5 == (void *)0x0) {
        if (iVar6 == 0) {
          iVar6 = FUN_00b18700(piVar8);
          iVar9 = FUN_00b676e0(piVar8);
          iVar10 = FUN_00c0c340(piVar8);
          iVar11 = FUN_00ae6760(piVar8);
          if ((((iVar6 == 0) && (iVar9 == 0)) && (iVar10 == 0)) && (iVar11 == 0)) {
            pfVar12 = (float *)(**(code **)(*in_EAX + 0x6c))((void *)(in_EAX), auStack_18);
            pfVar14 = &fStack_24;
            fStack_24 = (*pfVar12 + pfVar12[3]) * 0.5;
            fStack_20 = (pfVar12[4] + pfVar12[1]) * 0.5;
            fStack_1c = (pfVar12[5] + pfVar12[2]) * 0.5;
          }
          else {
            FUN_00d9a4a0((int)&fStack_24,this,in_EAX);
            pfVar14 = &fStack_24;
          }
          goto LAB_00c1a0df;
        }
        pvVar5 = (void *)this[0x2d5];
        uVar7 = param_1[2];
        if (pvVar5 != (void *)0x0) {
          piVar8 = (int *)FUN_00c3e790(iVar6);
          FUN_00a062a0(pvVar5,piVar8,uVar7);
        }
      }
      else {
        if (param_1[2] == 0xffffffff) {
          uVar7 = FUN_00c17580(pvVar5,2,0);
          param_1[2] = uVar7;
        }
        FUN_00c0d200(this,(int)pvVar5,param_1[2]);
      }
    }
    param_1[1] = 1;
    *(undefined1 *)((int)this + 0xb66) = 1;
    puVar13 = param_1;
  }
  return CONCAT31((int3)((uint)puVar13 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18

// FUN_00c1a110 @ 0x00c1a110 (SporeApp(V2).c:1305136) [code_label, regvars]
uint FUN_00c1a110(int param_1, int param_2, void *param_3, int *param_4, int *param_5)
{
  extern uint LAB_00c1a181();
  extern uint LAB_00c1a19e();
  extern uint LAB_00c1a202();
  extern uint LAB_00c1a21a();
  void *this;
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  this = param_3;
  if (param_3 == (void *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = param_4;
  if (param_4 == (int *)0x0) {
    piVar3 = param_5;
  }
  GHIDRA_PART(uchar, param_3, 0) = 0;
  if (param_1 != 0x25932861) {
    if (param_1 != 0x291b2d3b) {
      if (param_1 == -0x7e2ed8fc) {
        uVar1 = FUN_00c15150(this,(uint)piVar3,'\x01');
        return uVar1;
      }
      goto LAB_00c1a25f;
    }
    if (param_2 == -1) {
      param_2 = FUN_00c17580(this,2,0);
      if (param_2 != -1) goto LAB_00c1a181;
    }
    else {
LAB_00c1a181: ;
      uVar1 = FUN_00c11f50(this,param_2,param_5,param_4,(uint)piVar3);
      GHIDRA_PART(uchar, param_3, 0) = 1;
      if ((char)uVar1 != '\0') goto LAB_00c1a19e;
    }
    GHIDRA_PART(uchar, param_3, 0) = 0;
LAB_00c1a19e: ;
    if (*(int *)((int)this + 0xb54) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),(uint)piVar3);
    }
    uVar1 = FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + param_2 * 700),iVar2);
    return CONCAT31((int3)((uint)uVar1 >> 8),GHIDRA_PART(uchar, param_3, 0));
  }
  if (param_2 == -1) {
    param_2 = FUN_00c17580(this,0xb,0);
    if (param_2 != -1) goto LAB_00c1a202;
LAB_00c1a21a: ;
    GHIDRA_PART(uchar, param_3, 0) = 0;
  }
  else {
LAB_00c1a202: ;
    uVar1 = FUN_00c11f50(this,param_2,param_5,param_4,(uint)piVar3);
    GHIDRA_PART(uchar, param_3, 0) = 1;
    if ((char)uVar1 == '\0') goto LAB_00c1a21a;
  }
  if (*(int *)((int)this + 0xb54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009cab60(*(void **)(*(int *)((int)this + 0xb54) + 0x17c),(uint)piVar3);
  }
  param_1 = FUN_00c0de60(this,*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) +
                                               0x2e4) + param_2 * 700),iVar2);
LAB_00c1a25f: ;
  return CONCAT31((int3)((uint)param_1 >> 8),GHIDRA_PART(uchar, param_3, 0));
}

// FUN_00c1a270 @ 0x00c1a270 (SporeApp(V2).c:1305210) [ci_lift, regvars, vcall_unknown_this]
uint FUN_00c1a270_ghidra(uint *param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  bool bVar8;
  int *in_EAX;
  undefined3 extraout_var;
  int iVar9;
  int *piVar10;
  uint uStack_1c;
  int *piStack_18;
  void *local_14;
  
  iVar9 = 0;
  if (param_1[0xf] != 0) {
    if ((int *)param_1[0xf] == (int *)0x0) {
      local_14 = (void *)0x0;
    }
    else {
      local_14 = (void *)(**(code **)(*(int *)param_1[0xf] + 0xc))(0xce9f6639);
    }
    if ((int *)param_1[0x10] == (int *)0x0) {
      piStack_18 = (int *)0x0;
    }
    else {
      piStack_18 = (int *)(**(code **)(*(int *)param_1[0x10] + 0xc))(0x1186577);
    }
    piVar2 = (int *)param_1[1];
    in_EAX = piVar2;
    if (((local_14 != (void *)0x0) &&
        (((piStack_18 != (int *)0x0 || (piVar2 != (int *)0x0)) && (uVar3 = *param_1, uVar3 != 0))))
       && (in_EAX = (int *)FUN_00c0e2c0(local_14,uVar3), (char)in_EAX == '\0')) {
      bVar8 = FUN_00c0e070(local_14,uVar3);
      uStack_1c = CONCAT31(extraout_var,bVar8);
      if (bVar8) {
        uStack_1c = param_1[2];
        iVar4 = *(int *)((int)local_14 + 0xb54);
        iVar5 = *(int *)(iVar4 + 0x14c);
        do {
          if ((uStack_1c & 1 << ((byte)iVar9 & 0x1f)) == 0) {
            iVar6 = (&DAT_0146a304)[iVar9];
            bVar7 = (byte)iVar9 & 0x1f;
            piVar10 = (int *)(iVar4 + 0x8c);
            for (iVar1 = iVar5; iVar1 != 0; iVar1 = iVar1 + -1) {
              if (*piVar10 == iVar6) {
                uStack_1c = uStack_1c | 1 << bVar7 | 1U >> 0x20 - bVar7;
                FUN_00c1a110(iVar6,piVar10[1],local_14,piStack_18,piVar2);
              }
              piVar10 = piVar10 + 3;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 3);
        param_1[2] = uStack_1c;
      }
      return CONCAT31((int3)(uStack_1c >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00c1a3c0 @ 0x00c1a3c0 (SporeApp(V2).c:1305279) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015716d4
#define DAT_015716d4 (*(undefined4 *)GIMG(0x15716d4))
void FUN_00c1a3c0_ghidra(void *this, int *param_1, uint param_2, int param_3, float *param_4, int *param_5)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c1a88d();
  int *this_00;
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar2 = (**(code **)(*(int *)((int)this + -0x5a8) + 0x2c))((void *)((int)this + -0x5a8));
  if (cVar2 != '\0') {
    return;
  }
  if (((*(uint *)((int)this + 0x5b0) >> 9 & 1) != 0) &&
     (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c05)) {
    return;
  }
  this_00 = (int *)((int)this + -0x4e8);
  cVar2 = (**(code **)(*(int *)((int)this + -0x4e8) + 0x58))((void *)((int)this + -0x4e8));
  if (cVar2 != '\0') {
    iVar4 = FUN_00b3d4d0();
    if (*(int *)(iVar4 + 0x2c) == 1) {
      return;
    }
    if (*(int *)(iVar4 + 0x2c) == 2) {
      return;
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    FUN_00b3d2a0();
    uVar5 = FUN_00ba6650(param_2);
    if (((char)uVar5 != '\0') &&
       ((*(int *)((int)this + 0x8dc) == 0 ||
        (*(char *)(*(int *)((int)this + 0x8dc) + 0x388) == '\0')))) {
      param_1 = (int *)0x461c3c00;
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if ((puVar3 == &DAT_01654c10) && (param_3 != 7)) {
    bVar1 = false;
    if (*(int *)(*(int *)((int)this + 0x578) + 0x668) != 0) {
      fVar10 = FUN_00c0db80(ghidra_p2f((void *)(param_1)),(int)this + -0x5a8);
      piStack_10 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0xf7a8a2b1);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_14,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_14;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_14, piStack_14 != (int *)0x0)) {
            (**(code **)*piStack_14)((void *)(piStack_14));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_10;
    }
    if (0 < *(int *)(*(int *)((int)this + 0x578) + 0x648)) {
      fVar10 = FUN_00c161f0(ghidra_p2f((void *)(param_1)),(void *)((int)this + -0x5a8));
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0x924bae45);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_10,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_10;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_10, piStack_10 != (int *)0x0)) {
            (**(code **)*piStack_10)((void *)(piStack_10));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_14;
    }
    if (*(int *)(*(int *)((int)this + 0x578) + 0x664) != 0) {
      fVar10 = FUN_00c16340(param_1,(void *)((int)this + -0x5a8));
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0xb9716d18);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_10,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_10;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_10, piStack_10 != (int *)0x0)) {
            (**(code **)*piStack_10)((void *)(piStack_10));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_14;
    }
    if (*(int *)(*(int *)((int)this + 0x578) + 0x660) != 0) {
      fVar10 = FUN_00c0dcb0(ghidra_p2f((void *)(param_1)));
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)ghidra_p2f((void *)(param_1))) && (DAT_015716d4 < *(uint *)((int)this + 0x9d8))) {
        piVar6 = FUN_00c11690((int *)0x4c1b2351);
        if (piVar6 != (int *)0x0) {
          FUN_00572660(&piStack_10,piVar6);
          piVar7 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
          piVar6 = piStack_10;
          if (((float *)(piVar7 + 2) != (float *)0x0) &&
             (piVar7[2] = (int)piStack_10, piStack_10 != (int *)0x0)) {
            (**(code **)*piStack_10)((void *)(piStack_10));
          }
          *piVar7 = (int)this + 0x9dc;
          piVar7[1] = *(int *)((int)this + 0x9e0);
          **(undefined4 **)((int)this + 0x9e0) = piVar7;
          *(int **)((int)this + 0x9e0) = piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        bVar1 = true;
      }
      param_1 = piStack_14;
    }
    if (bVar1) {
      *(undefined4 *)((int)this + 0x9d8) = 0;
    }
  }
  FUN_00bfcdd0(this,ghidra_p2f((void *)(param_1)),param_2,param_3,(int *)param_4,param_5);
  iVar4 = FUN_008e7f80((int)this);
  if (iVar4 == 2) {
    *(uint *)((int)this + 0x5b0) = *(uint *)((int)this + 0x5b0) & 0xffffefff;
    piVar6 = (int *)((int)this + -0x5a8);
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      FUN_00c19940(piVar6,'\0');
    }
    iVar4 = (**(code **)(*(int *)((int)this + -0x550) + 0x20))((void *)((int)this + -0x550));
    if (iVar4 == 0) {
LAB_00c1a88d: ;
      if (param_3 == 0) {
        fStack_c = -*param_4;
        fStack_8 = -param_4[1];
        fStack_4 = -param_4[2];
        piVar6 = (int *)FUN_00b3d240();
        iVar4 = *piVar6;
        uVar9 = (**(code **)(*this_00 + 0x2c))((void *)(this_00), &fStack_c);
        (**(code **)(iVar4 + 0x60))(0x1b55d9a,uVar9);
        goto LAB_00c1a8f1;
      }
      if (param_3 == 1) {
        fStack_c = -*param_4;
        fStack_8 = -param_4[1];
        fStack_4 = -param_4[2];
        piVar6 = (int *)FUN_00b3d240();
        iVar4 = *piVar6;
        uVar9 = (**(code **)(*this_00 + 0x2c))((void *)(this_00), &fStack_c);
        (**(code **)(iVar4 + 0x60))(0x1b55d9b,uVar9);
        return;
      }
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)((int)this + -0x550) + 0x20))((void *)((int)this + -0x550));
      iVar4 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
      if (iVar4 != 0x3cdbbe9) goto LAB_00c1a88d;
    }
    puVar3 = (undefined *)FUN_00b5b800();
    if ((((puVar3 != &DAT_01654c01) &&
         (puVar3 = (undefined *)FUN_00b5b800(), puVar3 != &DAT_01654c02)) &&
        (piVar7 = FUN_00ac80d0(piVar6,0x18eb45e), piVar7 == (int *)0x0)) &&
       (puVar3 = (undefined *)FUN_00b5b800(), puVar3 != &DAT_01654c04)) {
      (**(code **)(*piVar6 + 200))((void *)(piVar6), 0);
    }
  }
  if (param_3 != 0) {
    return;
  }
LAB_00c1a8f1: ;
  if (((*(int *)((int)this + 0x8dc) == 0) ||
      (*(char *)(*(int *)((int)this + 0x8dc) + 0x388) == '\0')) &&
     (puVar3 = (undefined *)FUN_00b5b800(), puVar3 != &DAT_01654c10)) {
    pfVar8 = (float *)(**(code **)(*this_00 + 0x2c))((void *)(this_00));
    FUN_00436ce0(&fStack_c,pfVar8);
    fVar11 = fStack_c * 2.0;
    fVar12 = fStack_8 * 2.0;
    fVar13 = fStack_4 * 2.0;
    fStack_c = (fVar11 + *param_4) * 4.0;
    fStack_8 = (fVar12 + param_4[1]) * 4.0;
    fStack_4 = (fVar13 + param_4[2]) * 4.0;
    FUN_00c41d60(this_00,&fStack_c);
    fStack_c = fVar11 + *param_4;
    fStack_8 = fVar12 + param_4[1];
    fStack_4 = fVar13 + param_4[2];
    FUN_00c446d0(this_00,&fStack_c,'\0');
    *(undefined4 *)((int)this + -0x2f8) = 3;
  }
  return;
}
#undef piStack_14
#undef piStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015716d4
#define DAT_015716d4 (*(uint *)GIMG(0x15716d4))

// FUN_00c1aad0 @ 0x00c1aad0 (SporeApp(V2).c:1305514)
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
void FUN_00c1aad0(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  uint uVar3;
  float10 fVar4;
  uint local_8;
  
  if (((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) ||
     ((*(uint *)((int)this + 0xb58) >> 8 & 1) != 0)) {
    uVar3 = *(uint *)((int)this + 0xbb4);
    if (*(char *)((int)this + 0xbb0) != '\0') {
      iVar1 = *(int *)((int)this + 0xb20);
      if ((uVar3 <= *(uint *)(iVar1 + 0x5c8)) &&
         ((*(float *)(iVar1 + 0x6b0) <= 0.0 || (0.0 < *(float *)((int)this + 0xe58))))) {
        fVar2 = (float)param_1;
        if (param_1 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_00c15dc0(this,fVar2 * 0.001 * *(float *)(iVar1 + 0x6b0));
        *(int *)((int)this + 0xbb4) = *(int *)((int)this + 0xbb4) + param_1;
        return;
      }
      *(undefined1 *)((int)this + 0xbb0) = 0;
      *(undefined4 *)((int)this + 0xbb4) = *(undefined4 *)(iVar1 + 0x5c8);
      uVar3 = *(uint *)((int)this + 0xfa4);
      *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) & 0xffffffdf;
      if ((uVar3 >> 5 & 1) != 0) {
        *(int *)((int)this + 4000) =
             *(int *)((int)this + 4000) - *(int *)(*(int *)((int)this + 0xb20) + 0x5d0);
        if (*(char *)((int)this + 0xbb0) == '\0') {
          fVar4 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
        }
        else {
          fVar4 = FUN_00c0ce80(this,2.8026e-45,'\x01');
          fVar4 = fVar4 + (float10)_DAT_0150c900;
        }
        *(float *)((int)this + 0x2a0) = (float)fVar4;
      }
      uVar3 = FUN_00c0c080(this,0x27);
      if (uVar3 == 0xffffffff) {
        uVar3 = FUN_00c0c080(this,0x50);
      }
      FUN_00c197a0(this,uVar3);
      return;
    }
    if (uVar3 != 0) {
      fVar2 = (float)param_1;
      if (param_1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_8 = (uint)(longlong)ROUND(fVar2 * *(float *)(*(int *)((int)this + 0xb20) + 0x5cc));
      if (uVar3 < local_8) {
        *(undefined4 *)((int)this + 0xbb4) = 0;
        return;
      }
      *(uint *)((int)this + 0xbb4) = uVar3 - local_8;
    }
  }
  return;
}
#undef _DAT_0150c900

// FUN_00c1ad10 @ 0x00c1ad10 (SporeApp(V2).c:1305607) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef _DAT_0150c900
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
undefined4 FUN_00c1ad10_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int *piVar4;
  bool bVar5;
  float10 fVar6;
  
  iVar1 = FUN_00c41ec0((int)this + 0xc0);
  bVar5 = *(int *)(iVar1 + 0x5c) == 0;
  uVar2 = *(uint *)((int)this + 0xb58) >> 9;
  if (param_1 == '\0') {
    if ((uVar2 & 1) != 0) {
      uVar2 = FUN_00c0c080(this,0x27);
      if (uVar2 == 0xffffffff) {
        uVar2 = FUN_00c0c080(this,0x50);
      }
      FUN_00c197a0(this,uVar2);
    }
    uVar2 = *(uint *)((int)this + 0xfa4);
    *(undefined1 *)((int)this + 0xbb0) = 0;
    *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) & 0xffffffdf;
    if ((uVar2 >> 5 & 1) != 0) {
      *(int *)((int)this + 4000) =
           *(int *)((int)this + 4000) - *(int *)(*(int *)((int)this + 0xb20) + 0x5d0);
      if (*(char *)((int)this + 0xbb0) == '\0') {
        fVar6 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
      }
      else {
        fVar6 = FUN_00c0ce80(this,2.8026e-45,'\x01');
        fVar6 = fVar6 + (float10)_DAT_0150c900;
      }
      *(float *)((int)this + 0x2a0) = (float)fVar6;
    }
  }
  else {
    if ((uVar2 & 1) != 0) {
      iVar1 = FUN_00b3d320();
      puVar3 = (undefined *)FUN_00a42730(iVar1);
      if (puVar3 == &DAT_01654c10) {
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x7c772b7,0,0);
      }
    }
    uVar2 = *(uint *)((int)this + 0xfa4) >> 5;
    *(undefined1 *)((int)this + 0xbb0) = 1;
    *(uint *)((int)this + 0xfa4) = *(uint *)((int)this + 0xfa4) | 0x20;
    if (((byte)uVar2 & 1) != 1) {
      *(int *)((int)this + 4000) =
           *(int *)((int)this + 4000) +
           *(int *)(*(int *)((int)this + 0xb20) + 0x5d0) * ((uint)((uVar2 & 1) == 0) * 2 + -1);
      if (*(char *)((int)this + 0xbb0) == '\0') {
        fVar6 = FUN_00c0ce80(this,*(float *)((int)this + 0xf98),'\0');
      }
      else {
        fVar6 = FUN_00c0ce80(this,2.8026e-45,'\x01');
        fVar6 = fVar6 + (float10)_DAT_0150c900;
      }
      *(float *)((int)this + 0x2a0) = (float)fVar6;
    }
    if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
      iVar1 = FUN_00b3d320();
      puVar3 = (undefined *)FUN_00a42730(iVar1);
      if (puVar3 == &DAT_01654c01) {
        if (bVar5) {
          DAT_0169e37c = 1;
          return GHIDRA_UNKNOWN_RET;
        }
        goto LAB_00c1aeb0;
      }
    }
  }
  if (bVar5) {
    return GHIDRA_UNKNOWN_RET;
  }
LAB_00c1aeb0: ;
  return (undefined4)FUN_00c0cff0(this,*(float *)((int)this + 0xf98));
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0150c900

// FUN_00c1aed0 @ 0x00c1aed0 (SporeApp(V2).c:1305691) [ci_lift, ret_tailcall, unknown_ret, vcall_this, vcall_this_var]
#undef DAT_0150c8c0
#define DAT_0150c8c0 (*(float *)GIMG(0x150c8c0))
undefined4 FUN_00c1aed0_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xbb1) != '\0') {
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
        *(undefined4 *)((int)this + 0xb80) = DAT_0150c8c0;
      }
      else {
        uVar2 = FUN_00c0c080(this,0xd);
        if (uVar2 == 0xffffffff) {
          uVar2 = FUN_00c0c080(this,0x52);
        }
        FUN_00c197a0(this,uVar2);
      }
      pcVar1 = *(code **)(*(int *)((int)this + 0xc0) + 0x2c);
      *(undefined1 *)((int)this + 0xbb1) = 0;
      (*pcVar1)((void *)((int)this + 0xc0));
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00571f80();
    }
  }
  else if ((((param_2 != '\0') || (uVar2 = FUN_00c0c080(this,0xd), uVar2 != 0xffffffff)) ||
           (uVar2 = FUN_00c0c080(this,0x52), uVar2 != 0xffffffff)) &&
          (*(undefined4 *)((int)this + 0xb80) = 0, *(char *)((int)this + 0xbb1) == '\0')) {
    pcVar1 = *(code **)(*(int *)((int)this + 0xc0) + 0x2c);
    *(undefined1 *)((int)this + 0xbb1) = 1;
    (*pcVar1)((void *)((int)this + 0xc0));
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    return (undefined4)FUN_00571f80();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0150c8c0
#define DAT_0150c8c0 (*(undefined4 *)GIMG(0x150c8c0))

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

// FUN_00c1bbd0 @ 0x00c1bbd0 (SporeApp(V2).c:1306169) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c1bbd0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = param_1[0x2d2];
  *param_1 = &PTR_FUN_0146a5e8;
  param_1[1] = &PTR_LAB_0146a5d4;
  param_1[0xd] = &PTR_LAB_0146a590;
  param_1[0x16] = &PTR_LAB_0146a528;
  param_1[0x30] = &PTR_LAB_0146a428;
  param_1[0x65] = &PTR_LAB_0146a41c;
  param_1[0x164] = &PTR_LAB_0146a400;
  param_1[0x16a] = &PTR_LAB_0146a398;
  param_1[0x19c] = &PTR_LAB_0146a380;
  if (iVar3 != 0) {
    FUN_00bc9fa0(iVar3);
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x2d3];
  if (iVar3 != 0) {
    FUN_00bcae90(iVar3);
    FUN_00f47380(iVar3);
  }
  FUN_0075f3f0(param_1 + 0x3e1);
  iVar3 = 3;
  piVar4 = param_1 + 0x3ec;
  do {
    piVar5 = piVar4 + -0xd;
    piVar4[-0x18] = 0;
    if ((int *)piVar4[-0xe] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[-0xe] + 0xc))(0);
      piVar1 = (int *)piVar4[-0xe];
      if (piVar1 != (int *)0x0) {
        piVar4[-0xe] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = (int *)piVar4[-0xf];
    if (piVar1 != (int *)0x0) {
      piVar4[-0xf] = 0;
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
    if ((int *)piVar4[-0xe] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[-0xe] + 4))();
    }
    if ((int *)piVar4[-0xf] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[-0xf] + 100))();
    }
    iVar3 = iVar3 + -1;
    piVar4 = piVar5;
  } while (-1 < iVar3);
  iVar3 = param_1[0x3a6];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0x39f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39f] + 100))();
  }
  FUN_00c144b0(param_1[0x390],param_1[0x391]);
  iVar3 = param_1[0x390];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x389];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x385]);
  FUN_00a24480(param_1 + 0x35a,param_1[0x35b],param_1[0x35c]);
  puVar2 = (undefined4 *)param_1[0x35b];
  param_1[0x35d] = 0;
  if ((1 < (uint)param_1[0x35c]) && (puVar2 != (undefined4 *)param_1[0x366])) {
    if ((puVar2 < (undefined4 *)param_1[0x363]) || ((undefined4 *)param_1[0x364] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x361];
      param_1[0x361] = puVar2;
    }
  }
  FUN_00a24480(param_1 + 0x332,param_1[0x333],param_1[0x334]);
  puVar2 = (undefined4 *)param_1[0x333];
  param_1[0x335] = 0;
  if ((1 < (uint)param_1[0x334]) && (puVar2 != (undefined4 *)param_1[0x33e])) {
    if ((puVar2 < (undefined4 *)param_1[0x33b]) || ((undefined4 *)param_1[0x33c] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x339];
      param_1[0x339] = puVar2;
    }
  }
  iVar3 = param_1[0x30a];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x2f0];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_00b638b0(param_1 + 0x2e4);
  if ((int *)param_1[0x2d5] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x2d5]);
  }
  if ((int *)param_1[0x2d4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d4] + 4))();
  }
  iVar3 = param_1[0x2ce];
  if ((2 < (int)(param_1[0x2d0] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_00c7d650(param_1 + 0x19c);
  FUN_00bfcd00(param_1 + 0x16a);
  FUN_00ac0520(param_1 + 0x164);
  FUN_00c432e0(param_1 + 0x30);
  FUN_00abfec0(param_1 + 0x16);
  SP_cGameBundleContainer_dtor_cGameBundleContainer(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c1c8e0 @ 0x00c1c8e0 (SporeApp(V2).c:1306634) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c1c8e0_ghidra(int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  (**(code **)(*param_1 + 0xc4))((void *)(param_1));
  FUN_00c43f90(param_1 + 0x30);
  FUN_00c7dba0((int)(param_1 + 0x19c));
  if (((int *)param_1[0x2d5] != (int *)0x0) &&
     (iVar5 = (**(code **)(*(int *)param_1[0x2d5] + 0x70))(), iVar5 != 0)) {
    FUN_00a04af0((void *)param_1[0x2d5],(int *)0x0);
    piVar6 = (int *)(**(code **)(*(int *)param_1[0x2d5] + 0x70))();
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), param_1[0x2d5]);
    piVar6 = (int *)param_1[0x2d5];
    if (piVar6 != (int *)0x0) {
      param_1[0x2d5] = 0;
      FUN_00a05270(piVar6);
    }
  }
  FUN_00bfc720((int)(param_1 + 0x16a));
  piVar6 = (int *)param_1[0xb];
  if (piVar6 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  puVar1 = (undefined4 *)param_1[0x30a];
  puVar2 = (undefined4 *)param_1[0x30b];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[0x30b] = param_1[0x30b] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  piVar6 = param_1 + 0x3e1;
  for (piVar3 = (int *)*piVar6; piVar3 != piVar6; piVar3 = (int *)*piVar3) {
    (**(code **)(*(int *)piVar3[2] + 0xc))(0);
  }
  piVar3 = (int *)*piVar6;
  while (piVar3 != piVar6) {
    piVar4 = (int *)*piVar3;
    if ((int *)piVar3[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[2] + 4))();
    }
    FUN_00f47380((int)piVar3);
    piVar3 = piVar4;
  }
  param_1[0x3e2] = (int)piVar6;
  *piVar6 = (int)piVar6;
  return;
}

// FUN_00c1c9f0 @ 0x00c1c9f0 (SporeApp(V2).c:1306688) [ci_lift, vcall_this]
#undef DAT_0150c8c0
#undef DAT_01687a00
#undef DAT_0168d910
#define DAT_0150c8c0 (*(float *)GIMG(0x150c8c0))
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
void FUN_00c1c9f0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  
  if (param_1 == '\0') {
    (**(code **)(*(int *)((int)this + 0x5a8) + 0x2c))((void *)((int)this + 0x5a8), 1);
    *(undefined4 *)((int)this + 0xbbc) = DAT_01687a00;
    fVar8 = FUN_00c0bb20((int)this);
    *(float *)((int)this + 0xb84) = (float)fVar8;
  }
  *(undefined4 *)((int)this + 0xeac) = 0;
  FUN_00c1aed0(this,'\0','\0');
  FUN_00c1ad10(this,'\0');
  *(undefined4 *)((int)this + 0xbb4) = 0;
  *(undefined4 *)((int)this + 0xb78) = 0;
  *(undefined4 *)((int)this + 0xbec) = 0;
  *(undefined4 *)((int)this + 0xbf0) = 0;
  *(undefined4 *)((int)this + 0xbf4) = 0;
  *(undefined4 *)((int)this + 0xc04) = 0;
  *(undefined4 *)((int)this + 0xc08) = 0;
  *(undefined4 *)((int)this + 0xc0c) = 0;
  if (param_1 == '\0') {
    uVar3 = 0;
    piVar5 = (int *)((int)this + 0xbf8);
    do {
      if (*piVar5 != 0) {
        uVar6 = *(int *)((int)this + 0xc2c) - *(int *)((int)this + 0xc28) >> 4;
        uVar3 = 0;
        if (3 < (int)uVar6) {
          iVar4 = 0;
          iVar7 = (uVar6 - 4 >> 2) + 1;
          uVar3 = iVar7 * 4;
          do {
            *(undefined4 *)(iVar4 + 4 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            *(undefined4 *)(iVar4 + 0x14 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            *(undefined4 *)(iVar4 + 0x24 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            *(undefined4 *)(iVar4 + 0x34 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            iVar4 = iVar4 + 0x40;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (uVar3 < uVar6) {
          iVar4 = uVar3 << 4;
          iVar7 = uVar6 - uVar3;
          do {
            *(undefined4 *)(iVar4 + 4 + *(int *)((int)this + 0xc28)) = 0x3f800000;
            iVar4 = iVar4 + 0x10;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        *(undefined4 *)((int)this + 0xbf8) = 0;
        *(undefined4 *)((int)this + 0xbfc) = 0;
        *(undefined4 *)((int)this + 0xc00) = 0;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < 3);
  }
  *(uint *)((int)this + 0x110) = *(uint *)((int)this + 0x110) & 0xffffff7f;
  *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) & 0xffff778f;
  *(undefined1 *)((int)this + 0xb5f) = 0;
  *(undefined1 *)((int)this + 0xb5c) = 0;
  *(undefined1 *)((int)this + 0xb63) = 0;
  piVar5 = *(int **)((int)this + 0xe7c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe7c) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  *(undefined4 *)((int)this + 0xb74) = 0;
  *(undefined4 *)((int)this + 0xb80) = DAT_0150c8c0;
  FUN_00bc9fe0(*(int *)((int)this + 0xb48));
  if (param_1 == '\0') {
    *(undefined1 *)((int)this + 0xb5e) = 0;
  }
  *(undefined4 *)((int)this + 0xe8c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xe90) = 0xffffffff;
  *(undefined4 *)((int)this + 0xe94) = 0;
  pvVar1 = *(void **)((int)this + 0xe9c);
  pvVar2 = *(void **)((int)this + 0xe98);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0xe9c) = *(int *)((int)this + 0xe9c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)this + 0xe9c);
  pvVar2 = *(void **)((int)this + 0xe98);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0xe9c) = *(int *)((int)this + 0xe9c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined1 *)((int)this + 0x328) = 1;
  FUN_00c41d60((int *)((int)this + 0xc0),&DAT_0168d910);
  if (*(int *)((int)this + 0xb54) != 0) {
    FUN_00c12310(this,(int *)0x2481de5);
  }
  FUN_00c0d3a0((int)this);
  FUN_00bcb660(*(int **)((int)this + 0xb4c),**(int **)((int)this + 0xb4c));
  (**(code **)(*(int *)((int)this + 0xc0) + 0xec))((void *)((int)this + 0xc0));
  return;
}
#undef DAT_0150c8c0
#undef DAT_01687a00
#undef DAT_0168d910
#define DAT_0150c8c0 (*(undefined4 *)GIMG(0x150c8c0))
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0168d910 (*(float *)GIMG(0x168d910))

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

// FUN_00c1cdd0 @ 0x00c1cdd0 (SporeApp(V2).c:1306862) [ci_lift, regvars, vcall_this]
void FUN_00c1cdd0_ghidra(int *param_1)
{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  int unaff_retaddr;
  
  if (param_1[0x2d5] != 0) {
    uVar1 = FUN_00c0c080(param_1,0xd);
    if (uVar1 == 0xffffffff) {
      uVar1 = FUN_00c0c080(param_1,0x52);
    }
    iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar1);
    if ((iVar2 != 0) && (*(char *)((int)param_1 + 0xbb1) != '\0')) {
      fVar4 = (float)unaff_retaddr;
      if (unaff_retaddr < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      FUN_00c15dc0(param_1,fVar4 * 0.001 * *(float *)(iVar2 + 0x104));
      if ((float)param_1[0x396] == 0.0) {
        FUN_00c1aed0(param_1,'\0','\0');
      }
    }
    if ((*(char *)((int)param_1 + 0xb5e) == '\0') && ((param_1[0x2d6] & 0x800U) == 0)) {
      fVar3 = (float10)ghidra_CIpow();
      if (*(char *)((int)param_1 + 0xbb1) == '\0') {
        fVar4 = 1.0;
      }
      else {
        fVar4 = 0.2;
      }
      fVar4 = (1.0 - (float)fVar3) * fVar4 + (float)param_1[0x2df] * (float)fVar3;
      param_1[0x2df] = (int)fVar4;
      if (0.95 < fVar4) {
        param_1[0x2df] = 0x3f800000;
      }
      *(int *)(param_1[0x2d5] + 0x80) = param_1[0x2df];
    }
  }
  return;
}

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

// FUN_00c1d120 @ 0x00c1d120 (SporeApp(V2).c:1307012) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
int * FUN_00c1d120_ghidra(void *this, undefined4 param_1)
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
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_60[0] = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_60[0];
  if (local_60[0] != (int *)0x0) {
    local_60[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,local_60);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_00b76460((void *)((int)this + 0xcc8),&uStack_4);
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
#undef uStack_4
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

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

// FUN_00c1d400 @ 0x00c1d400 (SporeApp(V2).c:1307162) [ci_lift, vcall_this]
int * FUN_00c1d400_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00c1d120(this,param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0);
  }
  return piVar1;
}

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

// FUN_00c1d460 @ 0x00c1d460 (SporeApp(V2).c:1307190) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(int * *)GIMG(0x168d988))
#define DAT_0168d990 (*(int *)GIMG(0x168d990))
int * FUN_00c1d460_ghidra(void *this, undefined4 param_1)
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
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_60[0] = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_60[0];
  if (local_60[0] != (int *)0x0) {
    local_60[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,local_60);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_00b76460((void *)((int)this + 0xd68),&uStack_4);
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
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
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
#undef uStack_4
#undef DAT_0168d988
#undef DAT_0168d990
#define DAT_0168d988 (*(undefined4 *)GIMG(0x168d988))
#define DAT_0168d990 (*(undefined4 *)GIMG(0x168d990))

// FUN_00c1d5e0 @ 0x00c1d5e0 (SporeApp(V2).c:1307266) [ci_lift, vcall_this]
int * FUN_00c1d5e0_ghidra(void *this, int param_1_, undefined4 param_2, undefined4 param_3)
{
  char param_1 = (char)param_1_;
  char cVar1;
  int *piVar2;
  
  if (param_1 == '\0') {
    FUN_00c17350(this,param_3,0);
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00c14e70((int)this);
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2)), cVar1 != '\0')) {
    return (int *)0x0;
  }
  FUN_00c17350(this,param_3,0);
  piVar2 = FUN_00c1d460(this,param_2);
  return piVar2;
}

// FUN_00c1d640 @ 0x00c1d640 (SporeApp(V2).c:1307287) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00c1d640_ghidra(void *this, undefined4 param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x458);
  float fVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int extraout_EDX;
  float unaff_EBX;
  int *piVar11;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar12;
  float fVar13;
  undefined4 unaff_retaddr;
#define local_454 GHIDRA_FVAR(int, 0x454)
#define iStack_444 GHIDRA_FVAR(int, 0x444)
#define local_440 GHIDRA_FVAR(uint, 0x440)
#define local_3fc GHIDRA_FARR(int, [255], 0x3fc)
  
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 == (int *)0x0) {
    return param_3;
  }
  uVar7 = FUN_00c17420((uint)this,param_2,local_3fc,0xff);
  if ((uVar7 == 0) || (param_3 != 0)) {
    param_3 = 0;
  }
  else {
    *(int *)((int)this + 0xf94) = *(int *)((int)this + 0xf94) + 1;
    param_3 = *(uint *)((int)this + 0xf94);
    if (param_3 != 0) {
      puVar2 = *(uint **)((int)this + 0xe28);
      if (puVar2 < *(uint **)((int)this + 0xe2c)) {
        *(uint **)((int)this + 0xe28) = puVar2 + 1;
        if (puVar2 != (uint *)0x0) {
          *puVar2 = param_3;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0xe24),puVar2,&param_3);
      }
    }
  }
  local_440 = 0;
  if (uVar7 != 0) {
    do {
      piVar11 = (int *)(local_3fc[local_440] * 700 +
                       *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
      if (*(int *)(*piVar11 + 0x428) != 0) {
        piVar8 = (int *)EA_Audio_GetSystemAT();
        if (piVar8 == (int *)0x0) {
          local_454 = 0;
        }
        else {
          local_454 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
        }
        iVar3 = local_3fc[local_440];
        puVar5 = *(undefined4 **)((int)this + 0xe14);
        puVar4 = (undefined4 *)((int)this + 0xe0c);
        while (puVar5 != (undefined4 *)0x0) {
          puVar4 = puVar5;
          if (param_3 < (uint)puVar5[4]) {
            puVar5 = (undefined4 *)puVar5[1];
          }
          else {
            puVar5 = (undefined4 *)*puVar5;
          }
        }
        if ((puVar4 == (undefined4 *)((int)this + 0xe0c)) ||
           (iStack_444 = 1, param_3 < (uint)puVar4[4])) {
          iStack_444 = 0;
        }
        piVar8 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
        if ((uint *)(piVar8 + 4) != (uint *)0x0) {
          piVar8[4] = param_3;
          piVar8[5] = local_454;
          piVar8[6] = iVar3;
        }
        eastl_RBTreeInsert(piVar8,puVar4,(undefined4 *)((int)this + 0xe0c),iStack_444);
        *(int *)((int)this + 0xe1c) = *(int *)((int)this + 0xe1c) + 1;
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3475365);
        (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 0x347537e,unaff_retaddr,0);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475385,unaff_EBP);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x39f9e01,*(undefined4 *)(*piVar11 + 0x428));
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x3475391,unaff_ESI);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x3475395,unaff_EDI);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x3475398,unaff_EBX);
        fVar1 = *(float *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x70);
        iVar3 = *piVar11;
        fVar12 = fVar1 * *(float *)(iVar3 + 0x138);
        fVar13 = *(float *)(iVar3 + 0x13c) * fVar1;
        unaff_EBX = *(float *)(iVar3 + 0x140) * fVar1;
        fVar1 = SQRT(unaff_EBX * unaff_EBX + fVar13 * fVar13 + fVar12 * fVar12);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x39f9e0f,fVar1 + fVar1);
        iVar3 = *piVar6;
        uVar9 = (**(code **)(*(int *)this + 0xd8))((void *)(this));
        (**(code **)(iVar3 + 0x40))(0x39f9e08,uVar9);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x44d6399,*(uint *)((int)this + 0xb58) >> 9 & 1);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x44d63a2,*(int *)((int)this + 0xb34) == 1);
        uVar10 = FUN_00c0c0e0((int)this);
        (**(code **)(extraout_EDX + 0x40))(0x48def6d,uVar10 & 0xff);
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475381,0);
        (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
      }
      local_440 = local_440 + 1;
    } while (local_440 < uVar7);
  }
  return param_3;
}
#undef local_454
#undef iStack_444
#undef local_440
#undef local_3fc

// FUN_00c1db40 @ 0x00c1db40 (SporeApp(V2).c:1307407) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
bool FUN_00c1db40_ghidra(void *this, undefined4 param_1, float *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x420);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 unaff_ESI;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 unaff_retaddr;
  undefined4 uVar10;
#define local_41c GHIDRA_FVAR(uint, 0x41c)
#define auStack_414 GHIDRA_FARR(undefined4, [6], 0x414)
#define local_3fc GHIDRA_FARR(int, [255], 0x3fc)
  
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    return false;
  }
  uVar4 = FUN_00c17420((uint)this,2,local_3fc,0xff);
  _Src = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,_Src,0);
  param_3[1] = param_3[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  local_41c = 0;
  if (uVar4 != 0) {
    do {
      piVar6 = (int *)(local_3fc[local_41c] * 700 +
                      *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
      if (*(int *)(*piVar6 + 0x428) != 0) {
        auStack_414[0] = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
        puVar1 = (undefined4 *)param_3[1];
        if (puVar1 < (undefined4 *)param_3[2]) {
          param_3[1] = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = auStack_414[0];
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(param_3,puVar1,auStack_414);
        }
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3475365);
        (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 0x347537e,unaff_retaddr,0);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,unaff_ESI);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x39f9e01,*(undefined4 *)(*piVar6 + 0x428));
        if (((*param_2 == DAT_0168d910) && (param_2[1] == DAT_0168d914)) &&
           (param_2[2] == DAT_0168d918)) {
          pcVar5 = *(code **)(*piVar3 + 0x40);
          fVar9 = 0.0;
          uVar10 = 0x3475389;
        }
        else {
          (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475389,1);
          (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x3475391,*param_2);
          (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x3475395,param_2[1]);
          fVar9 = param_2[2];
          pcVar5 = *(code **)(*piVar3 + 0x3c);
          uVar10 = 0x3475398;
        }
        (*pcVar5)((void *)(piVar3), uVar10,fVar9);
        iVar2 = *piVar6;
        fVar9 = *(float *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x70);
        fVar7 = *(float *)(iVar2 + 0x138) * fVar9;
        fVar8 = *(float *)(iVar2 + 0x13c) * fVar9;
        fVar9 = *(float *)(iVar2 + 0x140) * fVar9;
        fVar9 = SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8);
        (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x39f9e0f,fVar9 + fVar9);
        iVar2 = *piVar3;
        uVar10 = (**(code **)(*(int *)this + 0xd8))((void *)(this));
        (**(code **)(iVar2 + 0x40))(0x39f9e08,uVar10);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x44d6399,0);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x44d63a2,1);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x48def6d,0);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475381,0);
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      }
      local_41c = local_41c + 1;
    } while (local_41c < uVar4);
  }
  return uVar4 != 0;
}
#undef local_41c
#undef auStack_414
#undef local_3fc
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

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

// SP_cSPCreatureBase_UpdateAttack @ 0x00c1e460 (SporeApp(V2).c:1307742) [ci_lift, frame, vcall_this]
#undef _DAT_01582ef0
#undef _DAT_01582ef4
#define _DAT_01582ef0 (*(undefined4 *)GIMG(0x1582ef0))
#define _DAT_01582ef4 (*(undefined4 *)GIMG(0x1582ef4))
int FUN_00c1e460_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x418);
  char cVar1;
  void *this_00;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
#define iStack_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FARR(uint, [4], 0x410)
#define auStack_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  local_410[0] = FUN_00c196a0(this,(uint)param_1,'\x01');
  if (local_410[0] == 0xffffffff) {
    return -1;
  }
  piVar6 = *(int **)((int)this + 0xe7c);
  this_00 = (void *)(**(code **)(*(int *)this + 0xb4))((void *)(this), local_410[0]);
  if ((0.0 < *(float *)((int)this_00 + 0xf4)) && (*(int *)((int)this_00 + 0xf8) != -1)) {
    *(int *)((int)this + 0xe90) = *(int *)((int)this_00 + 0xf8);
    fVar8 = FUN_00d38a30(0,(int)this);
    fVar10 = (*(float *)((int)this_00 + 0xa8) + *(float *)((int)this_00 + 0xf4)) * (float)fVar8;
    *(float *)((int)this + 0xe94) = fVar10;
    fVar10 = fVar10 + _DAT_01582ef0;
    *(float *)((int)this + 0xe94) = fVar10;
    *(float *)((int)this + 0xe94) = fVar10 + _DAT_01582ef4;
    *(undefined1 *)((int)this + 0xb5c) = *(undefined1 *)((int)this_00 + 0x100);
    goto LAB_00c1e62d;
  }
  if (*(int *)((int)this_00 + 8) == 0x2b) {
    if (piVar6 == (int *)0x0) goto LAB_00c1e62d;
    piVar5 = (int *)(**(code **)(*piVar6 + 8))((void *)(piVar6));
    fVar8 = FUN_00d99ac0((int *)((int)this + 0xc0),piVar5,'\x01');
    fVar9 = FUN_00d38a30(0,(int)this);
    if (fVar9 * (float10)*(float *)((int)this_00 + 0xf4) < (float10)(float)fVar8) {
      *(undefined4 *)((int)this + 0xe90) = 0x2c39370;
      goto LAB_00c1e62d;
    }
    uVar4 = *(int *)((int)this_00 + 0x4c) - *(int *)((int)this_00 + 0x48) >> 2;
    if (uVar4 == 0) {
      uVar2 = FUN_004d3cd0(this_00,0);
      *(undefined4 *)((int)this + 0xe90) = uVar2;
    }
    else {
      uVar4 = FUN_00a68fb0(&DAT_01601760,uVar4);
      uVar2 = FUN_004d3cd0(this_00,uVar4);
      *(undefined4 *)((int)this + 0xe90) = uVar2;
    }
LAB_00c1e5ff: ;
    piVar5 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    puVar3 = (undefined *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    if (((puVar3 != &DAT_018c8f0c) && (puVar3 != (undefined *)0x1e4daae)) ||
       (iVar7 = *(int *)((int)this_00 + 0x78), iVar7 == 0)) goto LAB_00c1e62d;
  }
  else {
    if ((*(int *)((int)this + 0xe84) == 0) ||
       (*(char *)(*(int *)((int)this + 0xe84) + 0x388) == '\0')) {
      uVar4 = *(int *)((int)this_00 + 0x4c) - *(int *)((int)this_00 + 0x48) >> 2;
      if (uVar4 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00a68fb0(&DAT_01601760,uVar4);
      }
      uVar2 = FUN_004d3cd0(this_00,uVar4);
      *(undefined4 *)((int)this + 0xe90) = uVar2;
      if (piVar6 == (int *)0x0) goto LAB_00c1e62d;
      goto LAB_00c1e5ff;
    }
    iVar7 = FUN_00c0b380((int)this,this_00);
  }
  *(int *)((int)this + 0xe90) = iVar7;
LAB_00c1e62d: ;
  cVar1 = (**(code **)(*(int *)((int)this + 0xc0) + 0x48))((void *)((int)this + 0xc0));
  if ((cVar1 != '\0') && (*(int *)((int)this + 0xeac) == 2)) {
    if (*(int *)((int)this_00 + 8) == 0x1e) {
      piVar5 = (int *)FUN_004d9030(*(void **)((int)this + 0xb20),*(int *)((int)this + 0xb54));
      FUN_00a68fb0(&DAT_01601760,piVar5[1] - *piVar5 >> 2);
    }
    else if (*(int *)((int)this_00 + 8) == 0x21) {
      local_410[0] = 0;
      local_410[1] = 0x73726b73;
      local_410[2] = 0;
      local_410[3] = 0;
      uVar4 = FUN_009b2340(auStack_400,0xff,**(int **)(*(int *)((int)this + 0xb54) + 0x17c),
                           local_410,0,'\0');
      if (uVar4 != 0) {
        FUN_00a68fb0(&DAT_01601760,uVar4);
      }
    }
  }
  if ((piVar6 == (int *)0x0) ||
     (piVar6 = (int *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0x1186577), piVar6 == (int *)0x0)) {
    iVar7 = FUN_00c12310(this,*(int **)((int)this + 0xe90));
  }
  else {
    iVar7 = FUN_00c149c0(this,*(int **)((int)this + 0xe90),piVar6);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar7;
  }
  FUN_00c073a0(this,iStack_414);
  return iStack_414;
}
#undef iStack_414
#undef local_410
#undef auStack_400
#undef _DAT_01582ef0
#undef _DAT_01582ef4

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

// FUN_00c1f8d0 @ 0x00c1f8d0 (SporeApp(V2).c:1308011) [ci_lift]
#undef DAT_015716d4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef _DAT_015716d8
#undef _DAT_015716dc
#undef _DAT_015716e0
#undef _DAT_015716e4
#define DAT_015716d4 (*(undefined4 *)GIMG(0x15716d4))
#define DAT_0168d910 (*(undefined4 *)GIMG(0x168d910))
#define DAT_0168d914 (*(undefined4 *)GIMG(0x168d914))
#define DAT_0168d918 (*(undefined4 *)GIMG(0x168d918))
#define _DAT_015716d8 (*(undefined4 *)GIMG(0x15716d8))
#define _DAT_015716dc (*(undefined4 *)GIMG(0x15716dc))
#define _DAT_015716e0 (*(undefined4 *)GIMG(0x15716e0))
#define _DAT_015716e4 (*(undefined4 *)GIMG(0x15716e4))
undefined4 * FUN_00c1f8d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  FUN_00b18660(param_1);
  FUN_00cee630(param_1 + 0xd);
  FUN_00abfe50(param_1 + 0x16);
  puVar5 = param_1 + 0x30;
  FUN_00c43860(puVar5);
  FUN_00ac03d0(param_1 + 0x164);
  FUN_00bfd4e0(param_1 + 0x16a);
  FUN_00c7d700(param_1 + 0x19c);
  param_1[0xd] = &PTR_LAB_0146a590;
  param_1[0x16] = &PTR_LAB_0146a528;
  *param_1 = &PTR_FUN_0146a5e8;
  param_1[1] = &PTR_LAB_0146a5d4;
  *puVar5 = &PTR_LAB_0146a428;
  param_1[0x65] = &PTR_LAB_0146a41c;
  param_1[0x164] = &PTR_LAB_0146a400;
  param_1[0x16a] = &PTR_LAB_0146a398;
  param_1[0x19c] = &PTR_LAB_0146a380;
  *(undefined1 *)(param_1 + 0x2c4) = 0;
  *(undefined1 *)(param_1 + 0x2c6) = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = 0;
  param_1[0x2cd] = 1;
  param_1[0x2d0] = &DAT_01667bae;
  param_1[0x2ce] = &_Src_01667bac;
  param_1[0x2cf] = &_Src_01667bac;
  param_1[0x2d2] = 0;
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d5] = 0;
  param_1[0x2df] = 0x3f800000;
  param_1[0x2e0] = 0;
  param_1[0x2d6] = 0;
  *(undefined1 *)(param_1 + 0x2d7) = 0;
  *(undefined1 *)((int)param_1 + 0xb5d) = 0;
  *(undefined1 *)((int)param_1 + 0xb5e) = 0;
  *(undefined1 *)((int)param_1 + 0xb5f) = 0;
  *(undefined1 *)(param_1 + 0x2d8) = 0;
  *(undefined1 *)((int)param_1 + 0xb61) = 0;
  *(undefined1 *)((int)param_1 + 0xb62) = 0;
  *(undefined1 *)((int)param_1 + 0xb63) = 0;
  *(undefined1 *)(param_1 + 0x2d9) = 1;
  *(undefined1 *)((int)param_1 + 0xb65) = 0;
  *(undefined1 *)((int)param_1 + 0xb66) = 0;
  *(undefined1 *)((int)param_1 + 0xb67) = 0;
  *(undefined1 *)(param_1 + 0x2da) = 1;
  *(undefined1 *)((int)param_1 + 0xb69) = 0;
  param_1[0x2db] = 0;
  param_1[0x2dc] = 0;
  param_1[0x2dd] = 0;
  param_1[0x2e1] = 0x42480000;
  param_1[0x2e2] = 5;
  FUN_00b63890(param_1 + 0x2e4);
  param_1[0x2ee] = 0;
  *(undefined1 *)(param_1 + 0x2ec) = 0;
  *(undefined1 *)((int)param_1 + 0xbb1) = 0;
  param_1[0x2ed] = 0;
  param_1[0x2ef] = 0x42c80000;
  param_1[0x2f0] = 0;
  param_1[0x2f1] = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f8] = DAT_0168d910;
  param_1[0x2f9] = DAT_0168d914;
  param_1[0x2fa] = DAT_0168d918;
  param_1[0x2fb] = 0;
  param_1[0x2fc] = 0;
  param_1[0x2fd] = 0;
  param_1[0x2fe] = 0;
  param_1[0x2ff] = 0;
  param_1[0x300] = 0;
  param_1[0x301] = 0;
  param_1[0x302] = 0;
  param_1[0x303] = 0;
  param_1[0x30a] = param_1 + 0x310;
  param_1[0x30b] = param_1 + 0x310;
  param_1[0x30c] = param_1 + 0x330;
  param_1[0x30f] = 0;
  param_1[0x330] = 0;
  param_1[0x331] = 0;
  FUN_00c1f580(param_1 + 0x332);
  FUN_00c1f580(param_1 + 0x35a);
  param_1[900] = 0;
  param_1[0x385] = 0;
  param_1[0x386] = 0;
  param_1[0x385] = 0;
  *(undefined1 *)(param_1 + 0x386) = 0;
  param_1[0x387] = 0;
  puVar1 = param_1 + 899;
  *puVar1 = puVar1;
  param_1[900] = puVar1;
  param_1[0x389] = 0;
  param_1[0x38a] = 0;
  param_1[0x38b] = 0;
  *(undefined1 *)(param_1 + 0x38e) = 0;
  param_1[0x38f] = 0xffffffff;
  param_1[0x390] = 0;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  param_1[0x396] = 0x447a0000;
  param_1[0x397] = 0x447a0000;
  param_1[0x395] = 0;
  *(undefined1 *)(param_1 + 0x398) = 0;
  *(undefined1 *)((int)param_1 + 0xe61) = 0;
  *(undefined1 *)((int)param_1 + 0xe62) = 0;
  *(undefined1 *)((int)param_1 + 0xe63) = 0;
  param_1[0x399] = 0;
  *(undefined1 *)(param_1 + 0x39a) = 0;
  param_1[0x39b] = 0;
  param_1[0x39c] = 0xffffffff;
  param_1[0x39d] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x39e) = 0;
  param_1[0x39f] = 0;
  param_1[0x3a0] = 0;
  param_1[0x3a1] = 0;
  param_1[0x3a2] = 0;
  param_1[0x3a3] = 0xffffffff;
  param_1[0x3a4] = 0xffffffff;
  param_1[0x3a5] = 0;
  param_1[0x3a6] = 0;
  param_1[0x3a7] = 0;
  param_1[0x3a8] = 0;
  param_1[0x3ab] = 0;
  param_1[0x3b6] = 0;
  param_1[0x3b7] = 0;
  param_1[0x3b8] = 0;
  uVar2 = DAT_015716d4;
  param_1[0x3ad] = 0;
  param_1[0x3c3] = 0;
  param_1[0x3c4] = 0;
  param_1[0x3c5] = 0;
  param_1[0x3ba] = 0;
  param_1[0x3d0] = 0;
  param_1[0x3d1] = 0;
  param_1[0x3d2] = 0;
  param_1[0x3c7] = 0;
  param_1[0x3dd] = 0;
  param_1[0x3de] = 0;
  param_1[0x3df] = 0;
  param_1[0x3d4] = 0;
  param_1[0x3e0] = uVar2;
  puVar1 = param_1 + 0x3e1;
  *puVar1 = puVar1;
  param_1[0x3e2] = puVar1;
  *(undefined1 *)(param_1 + 0x3e4) = 1;
  param_1[0x3e5] = 0;
  param_1[0x3e6] = 0;
  param_1[999] = 0;
  param_1[1000] = 0;
  param_1[0x3e9] = 0;
  param_1[0xac] = 0;
  param_1[0x45] = 1;
  EA_Hash_FNV1_String8((byte *)"StandardCreatureHealth",0x811c9dc5,1);
  fVar3 = (float)EA_Hash_FNV1_String8((byte *)"Combat",0x811c9dc5,1);
  fVar6 = FUN_00bcea30(fVar3,(int *)0x0);
  param_1[0x175] = (float)fVar6;
  param_1[0x178] = (float)fVar6;
  _DAT_015716d8 = 0;
  _DAT_015716dc = 0xffffffff;
  _DAT_015716e0 = 0;
  _DAT_015716e4 = 1;
  param_1[0x3ea] = 0;
  fVar6 = FUN_00c0ce80(param_1,1.4013e-45,'\x01');
  param_1[0x3eb] = (float)fVar6;
  fVar6 = FUN_00c0ce80(param_1,2.8026e-45,'\x01');
  param_1[0x3ec] = (float)fVar6;
  fVar6 = FUN_00c0ce80(param_1,4.2039e-45,'\x01');
  param_1[0x3ed] = (float)fVar6;
  param_1[0xa9] = param_1[0x3ec];
  param_1[0x2e3] = 0;
  FUN_00bc3170((int)(param_1 + 0x2e4));
  FUN_00b3d310();
  piVar4 = FUN_00c14350();
  FUN_00c421b0(puVar5,piVar4);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00bcb2a0(puVar5);
  }
  param_1[0x2d3] = puVar5;
  FUN_00c0b5e0((int)param_1);
  param_1[0x44] = param_1[0x44] | 0x200;
  param_1[0x2d6] = param_1[0x2d6] & 0xffff778f;
  return param_1;
}
#undef DAT_015716d4
#undef DAT_0168d910
#undef DAT_0168d914
#undef DAT_0168d918
#undef _DAT_015716d8
#undef _DAT_015716dc
#undef _DAT_015716e0
#undef _DAT_015716e4
#define DAT_015716d4 (*(uint *)GIMG(0x15716d4))
#define DAT_0168d910 (*(float *)GIMG(0x168d910))
#define DAT_0168d914 (*(float *)GIMG(0x168d914))
#define DAT_0168d918 (*(float *)GIMG(0x168d918))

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
