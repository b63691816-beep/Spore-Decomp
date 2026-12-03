/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009d0a40 @ 0x009d0a40 (SporeApp(V2).c:933258) [ci_lift, frame]
float * FUN_009d0a40_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  uVar4 = iVar1 - iVar2 >> 2;
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      pfVar3 = (float *)FUN_009ce370(*(void **)(*(int *)((int)this + 4) + uVar5 * 4),local_c,this);
      *param_1 = *pfVar3 + *param_1;
      param_1[1] = pfVar3[1] + param_1[1];
      uVar5 = uVar5 + 1;
      param_1[2] = pfVar3[2] + param_1[2];
    } while (uVar5 < uVar4);
  }
  return param_1;
}
#undef local_c

// FUN_009d0b10 @ 0x009d0b10 (SporeApp(V2).c:933289)
void FUN_009d0b10(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  iVar3 = (int)(param_1[2] - param_1[1]) >> 2;
  if (iVar3 != 0) {
    piVar4 = (int *)param_1[1];
    iVar1 = *(int *)*param_1;
    do {
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
      fVar5 = (float10)fpatan((float10)*(float *)(iVar2 + 0x80),(float10)*(float *)(iVar2 + 0x7c));
      *(float *)(iVar2 + 0x9c) = (float)fVar5;
      fVar5 = (float10)fpatan((float10)*(float *)(iVar1 + 0x114),(float10)*(float *)(iVar2 + 0x80));
      *(float *)(iVar2 + 0xa0) = (float)fVar5;
      fVar5 = (float10)fpatan((float10)*(float *)(iVar2 + 0x84),(float10)*(float *)(iVar2 + 0x7c));
      *(float *)(iVar2 + 0xa4) = (float)fVar5;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_009d0b80 @ 0x009d0b80 (SporeApp(V2).c:933321)
#undef _DAT_0155145c
#define _DAT_0155145c (*(undefined4 *)GIMG(0x155145c))
void FUN_009d0b80(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  uVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  if (1 < uVar2) {
    if (uVar2 == 0) {
      fVar6 = (float10)0.0;
      fVar5 = (float10)0.0;
    }
    else {
      piVar3 = *(int **)(param_1 + 4);
      fVar5 = (float10)0.0;
      fVar6 = (float10)0.0;
      uVar4 = uVar2;
      do {
        iVar1 = *piVar3;
        piVar3 = piVar3 + 1;
        uVar4 = uVar4 - 1;
        fVar7 = (float10)*(float *)(iVar1 + 0x6c) * (float10)_DAT_0155145c;
        fVar8 = (float10)fsin(fVar7);
        fVar7 = (float10)fcos(fVar7);
        fVar6 = fVar8 + fVar6;
        fVar5 = fVar7 + fVar5;
      } while (uVar4 != 0);
    }
    fVar7 = (float10)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar7 = fVar7 + (float10)4.2949673e+09;
    }
    *(float *)(param_1 + 0x34) = (float)(SQRT(fVar5 * fVar5 + fVar6 * fVar6) / fVar7);
  }
  return;
}
#undef _DAT_0155145c

// FUN_009d0c10 @ 0x009d0c10 (SporeApp(V2).c:933366)
int FUN_009d0c10(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  int *piVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  if (iVar2 >> 2 != 2) {
    return (uint)(uint3)(iVar2 >> 10) << 8;
  }
  piVar5 = *(int **)(param_1 + 4);
  uVar6 = 0;
  do {
    iVar3 = *(int *)(*piVar5 + 0x58) * 0x468;
    iVar2 = *(int *)(**(int **)(*piVar5 + 200) + 900);
    iVar1 = *(int *)(iVar3 + iVar2 + 0x430);
    uVar4 = (uint3)((uint)iVar1 >> 8);
    if (iVar1 != *(int *)(*(int *)(iVar3 + 0x1fc + iVar2) * 0x468 + 0x1fc + iVar2)) {
      return (uint)uVar4 << 8;
    }
    uVar6 = uVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (uVar6 < 2);
  return CONCAT31(uVar4,1);
}

// FUN_009d0c80 @ 0x009d0c80 (SporeApp(V2).c:933398)
int FUN_009d0c80(int param_1)
{
  return *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
}

// FUN_009d0c90 @ 0x009d0c90 (SporeApp(V2).c:933406)
float10 FUN_009d0c90(int param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float local_4;
  
  fVar7 = 1e-06;
  iVar4 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  iVar5 = 0;
  local_4 = 1e-06;
  if (3 < iVar4) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x24);
    piVar3 = (int *)(*(int *)(param_1 + 0xbc) + 8);
    iVar6 = (iVar4 - 4U >> 2) + 1;
    iVar5 = iVar6 * 4;
    do {
      fVar1 = *(float *)(piVar3[-2] * 0x108 + 0xac + iVar2);
      if (fVar7 < fVar1) {
        fVar7 = fVar1;
      }
      fVar1 = *(float *)(piVar3[-1] * 0x108 + 0xac + iVar2);
      if (fVar7 < fVar1) {
        fVar7 = fVar1;
      }
      fVar1 = *(float *)(*piVar3 * 0x108 + 0xac + iVar2);
      if (fVar7 < fVar1) {
        fVar7 = fVar1;
      }
      fVar1 = *(float *)(piVar3[1] * 0x108 + 0xac + iVar2);
      if (fVar7 < fVar1) {
        fVar7 = fVar1;
      }
      piVar3 = piVar3 + 4;
      iVar6 = iVar6 + -1;
      local_4 = fVar7;
    } while (iVar6 != 0);
  }
  if (iVar5 < iVar4) {
    piVar3 = (int *)(*(int *)(param_1 + 0xbc) + iVar5 * 4);
    iVar4 = iVar4 - iVar5;
    fVar7 = local_4;
    do {
      fVar1 = *(float *)(*piVar3 * 0x108 + 0xac + *(int *)(*(int *)(param_1 + 0x48) + 0x24));
      if (fVar7 < fVar1) {
        fVar7 = fVar1;
        local_4 = fVar1;
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return (float10)local_4;
}

// FUN_009d0db0 @ 0x009d0db0 (SporeApp(V2).c:933468) [frame]
float10 FUN_009d0db0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar8 = 1e+06;
  iVar5 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  iVar6 = 0;
  local_4 = 1e+06;
  if (3 < iVar5) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x24);
    piVar3 = (int *)(*(int *)(param_1 + 0xbc) + 8);
    iVar7 = (iVar5 - 4U >> 2) + 1;
    iVar6 = iVar7 * 4;
    do {
      fVar1 = *(float *)(piVar3[-2] * 0x108 + 0xac + iVar2);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      fVar1 = *(float *)(piVar3[-1] * 0x108 + 0xac + iVar2);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      fVar1 = *(float *)(*piVar3 * 0x108 + 0xac + iVar2);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      fVar1 = *(float *)(piVar3[1] * 0x108 + 0xac + iVar2);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      piVar3 = piVar3 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    local_4 = fVar8;
  }
  if (iVar6 < iVar5) {
    piVar3 = (int *)(*(int *)(param_1 + 0xbc) + iVar6 * 4);
    iVar5 = iVar5 - iVar6;
    do {
      fVar1 = *(float *)(*piVar3 * 0x108 + 0xac + *(int *)(*(int *)(param_1 + 0x48) + 0x24));
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_4 = fVar8;
  }
  pfVar4 = (float *)&DAT_014479a0;
  if (1e-06 <= fVar8) {
    pfVar4 = &local_4;
  }
  return (float10)*pfVar4;
}
#undef local_4

// FUN_009d0ee0 @ 0x009d0ee0 (SporeApp(V2).c:933534)
int FUN_009d0ee0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  int local_8;
  
  fVar8 = 0.0;
  piVar7 = *(int **)(param_1 + 0xbc);
  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x24);
  iVar5 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  iVar4 = 1;
  iVar3 = *piVar7 * 0x108 + iVar1;
  local_8 = -1;
  iVar2 = -1;
  if (1 < iVar5) {
    if (3 < iVar5 + -1) {
      piVar6 = piVar7 + 3;
      do {
        fVar9 = *(float *)(iVar3 + 0xac) - *(float *)(piVar6[-2] * 0x108 + 0xac + iVar1);
        if (fVar8 < fVar9) {
          fVar8 = fVar9;
          local_8 = iVar4;
        }
        fVar9 = *(float *)(piVar6[-2] * 0x108 + iVar1 + 0xac) -
                *(float *)(piVar6[-1] * 0x108 + 0xac + iVar1);
        if (fVar8 < fVar9) {
          local_8 = iVar4 + 1;
          fVar8 = fVar9;
        }
        fVar9 = *(float *)(piVar6[-1] * 0x108 + iVar1 + 0xac) -
                *(float *)(*piVar6 * 0x108 + 0xac + iVar1);
        if (fVar8 < fVar9) {
          local_8 = iVar4 + 2;
          fVar8 = fVar9;
        }
        fVar9 = *(float *)(*piVar6 * 0x108 + iVar1 + 0xac) -
                *(float *)(piVar6[1] * 0x108 + 0xac + iVar1);
        iVar3 = piVar6[1] * 0x108 + iVar1;
        if (fVar8 < fVar9) {
          local_8 = iVar4 + 3;
          fVar8 = fVar9;
        }
        iVar4 = iVar4 + 4;
        piVar6 = piVar6 + 4;
      } while (iVar4 < iVar5 + -3);
    }
    iVar2 = local_8;
    if (iVar4 < iVar5) {
      piVar7 = piVar7 + iVar4;
      do {
        fVar9 = *(float *)(iVar3 + 0xac) - *(float *)(*piVar7 * 0x108 + 0xac + iVar1);
        iVar3 = *piVar7 * 0x108 + iVar1;
        if (fVar8 < fVar9) {
          fVar8 = fVar9;
          local_8 = iVar4;
        }
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 1;
        iVar2 = local_8;
      } while (iVar4 < iVar5);
    }
  }
  return iVar2;
}

// FUN_009d1050 @ 0x009d1050 (SporeApp(V2).c:933609) [ci_lift, unknown_ret]
undefined4 FUN_009d1050_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0x38;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_009d0b80(*(int *)(param_1 + 0x4c) + iVar2);
      iVar2 = iVar2 + 0x38;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009d1090 @ 0x009d1090 (SporeApp(V2).c:933629)
void FUN_009d1090(void *this, int *param_1)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_4;
  
  *(undefined4 *)((int)this + 0xe0) = 0x49742400;
  *(undefined4 *)((int)this + 0xe4) = 0x49742400;
  *(undefined4 *)((int)this + 0xe8) = 0x49742400;
  pfVar1 = (float *)((int)this + 0xe0);
  *(undefined4 *)((int)this + 0xec) = 0xc9742400;
  *(undefined4 *)((int)this + 0xf0) = 0xc9742400;
  *(undefined4 *)((int)this + 0xf4) = 0xc9742400;
  pfVar2 = (float *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  local_4 = 0;
  uVar8 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2;
  if (uVar8 != 0) {
    do {
      iVar7 = *(int *)(*(int *)((int)this + 0xbc) + local_4 * 4) * 0x108 + *param_1;
      *(float *)((int)this + 0xf8) = *(float *)((int)this + 0xf8) + *(float *)(iVar7 + 0x7c);
      pfVar5 = (float *)(iVar7 + 0x7c);
      *(float *)((int)this + 0xfc) = *(float *)(iVar7 + 0x80) + *(float *)((int)this + 0xfc);
      *(float *)((int)this + 0x100) = *(float *)(iVar7 + 0x84) + *(float *)((int)this + 0x100);
      pfVar6 = pfVar5;
      if (*pfVar1 < *pfVar5 || *pfVar1 == *pfVar5) {
        pfVar6 = pfVar1;
      }
      *pfVar1 = *pfVar6;
      if (*pfVar5 < *pfVar2 || *pfVar5 == *pfVar2) {
        pfVar5 = pfVar2;
      }
      *pfVar2 = *pfVar5;
      fVar4 = *(float *)((int)this + 0xe4);
      pfVar5 = (float *)(iVar7 + 0x80);
      pfVar6 = (float *)((int)this + 0xe4);
      if (*(float *)(iVar7 + 0x80) <= fVar4 && fVar4 != *(float *)(iVar7 + 0x80)) {
        pfVar6 = pfVar5;
      }
      pfVar3 = (float *)((int)this + 0xf0);
      *(float *)((int)this + 0xe4) = *pfVar6;
      if (*pfVar5 < *pfVar3 || *pfVar5 == *pfVar3) {
        pfVar5 = pfVar3;
      }
      pfVar6 = (float *)(iVar7 + 0x84);
      *pfVar3 = *pfVar5;
      pfVar5 = pfVar6;
      if (*(float *)((int)this + 0xe8) < *pfVar6 || *(float *)((int)this + 0xe8) == *pfVar6) {
        pfVar5 = (float *)((int)this + 0xe8);
      }
      pfVar3 = (float *)((int)this + 0xf4);
      *(float *)((int)this + 0xe8) = *pfVar5;
      if (*pfVar6 < *pfVar3 || *pfVar6 == *pfVar3) {
        pfVar6 = pfVar3;
      }
      local_4 = local_4 + 1;
      *pfVar3 = *pfVar6;
    } while (local_4 < uVar8);
  }
  if (1 < uVar8) {
    fVar4 = (float)(int)uVar8;
    if ((int)uVar8 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = 1.0 / fVar4;
    *(float *)((int)this + 0xf8) = *(float *)((int)this + 0xf8) * fVar4;
    *(float *)((int)this + 0xfc) = *(float *)((int)this + 0xfc) * fVar4;
    *(float *)((int)this + 0x100) = fVar4 * *(float *)((int)this + 0x100);
  }
  if (ABS(*(float *)((int)this + 0xf8)) < 1e-06) {
    *(undefined4 *)((int)this + 0xf8) = 0;
  }
  if (ABS(*(float *)((int)this + 0xfc)) < 1e-06) {
    *(undefined4 *)((int)this + 0xfc) = 0;
  }
  if (ABS(*(float *)((int)this + 0x100)) < 1e-06) {
    *(undefined4 *)((int)this + 0x100) = 0;
  }
  return;
}

// FUN_009d12c0 @ 0x009d12c0 (SporeApp(V2).c:933721)
void FUN_009d12c0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *(float *)((int)this + 0xe0);
  fVar5 = *(float *)((int)this + 0xec);
  fVar1 = *(float *)((int)this + 0xe4);
  fVar2 = *(float *)((int)this + 0xf0);
  param_2[2] = (*(float *)((int)this + 0xe8) + *(float *)((int)this + 0xf4)) * 0.5;
  *param_2 = (fVar4 + fVar5) * 0.5;
  param_2[1] = (fVar1 + fVar2) * 0.5;
  fVar4 = *(float *)((int)this + 0xec) - *(float *)((int)this + 0xe0);
  fVar5 = *(float *)((int)this + 0xf0) - *(float *)((int)this + 0xe4);
  param_1[2] = *(float *)((int)this + 0xf4) - *(float *)((int)this + 0xe8);
  *param_1 = fVar4;
  param_1[1] = fVar5;
  iVar3 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2;
  if ((fVar4 < 0.01) || ((iVar3 == 2 && (fVar4 < fVar5)))) {
    *param_1 = 0.0;
  }
  if ((fVar5 < 0.01) || ((iVar3 == 2 && (fVar5 < *param_1)))) {
    param_1[1] = 0.0;
  }
  return;
}

// FUN_009d13a0 @ 0x009d13a0 (SporeApp(V2).c:933754) [code_label, frame]
void FUN_009d13a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_009d157a();
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  if (*(int *)(param_1 + 8) != -1) {
    local_8 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
    local_4 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2;
    puVar4 = &local_4;
    if (local_8 <= local_4) {
      puVar4 = &local_8;
    }
    if (*puVar4 != 0) {
      local_4 = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0x38;
      if (0 < (int)local_4) {
        local_8 = 0;
        iVar9 = 0;
        do {
          iVar6 = *(int *)((int)this + 0x4c) + local_8;
          iVar3 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
          iVar7 = *(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2;
          iVar5 = 0;
          iVar8 = iVar9;
          if (3 < iVar7) {
            do {
              iVar8 = iVar9;
              if (iVar3 <= iVar9) goto LAB_009d157a;
              iVar1 = *(int *)(iVar6 + 4);
              iVar2 = *(int *)(iVar1 + iVar5 * 4);
              *(undefined4 *)(iVar2 + 0x6c) = 0;
              *(undefined4 *)(iVar2 + 0x70) = 0;
              iVar8 = iVar9 + 1;
              *(undefined4 *)(iVar2 + 0x74) = 0;
              *(undefined4 *)(iVar2 + 0x78) = 0;
              if (iVar3 <= iVar8) goto LAB_009d157a;
              iVar2 = *(int *)(iVar1 + 4 + iVar5 * 4);
              *(undefined4 *)(iVar2 + 0x6c) = 0;
              *(undefined4 *)(iVar2 + 0x70) = 0;
              iVar8 = iVar9 + 2;
              *(undefined4 *)(iVar2 + 0x74) = 0;
              *(undefined4 *)(iVar2 + 0x78) = 0;
              if (iVar3 <= iVar8) goto LAB_009d157a;
              iVar2 = *(int *)(iVar1 + 8 + iVar5 * 4);
              *(undefined4 *)(iVar2 + 0x6c) = 0;
              *(undefined4 *)(iVar2 + 0x70) = 0;
              iVar8 = iVar9 + 3;
              *(undefined4 *)(iVar2 + 0x74) = 0;
              *(undefined4 *)(iVar2 + 0x78) = 0;
              if (iVar3 <= iVar8) goto LAB_009d157a;
              iVar8 = *(int *)(iVar1 + 0xc + iVar5 * 4);
              *(undefined4 *)(iVar8 + 0x6c) = 0;
              *(undefined4 *)(iVar8 + 0x70) = 0;
              *(undefined4 *)(iVar8 + 0x74) = 0;
              *(undefined4 *)(iVar8 + 0x78) = 0;
              iVar5 = iVar5 + 4;
              iVar9 = iVar9 + 4;
              iVar8 = iVar9;
            } while (iVar5 < iVar7 + -3);
          }
          for (; (iVar5 < iVar7 && (iVar8 < iVar3)); iVar8 = iVar8 + 1) {
            iVar9 = *(int *)(*(int *)(iVar6 + 4) + iVar5 * 4);
            *(undefined4 *)(iVar9 + 0x6c) = 0;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(iVar9 + 0x70) = 0;
            *(undefined4 *)(iVar9 + 0x74) = 0;
            *(undefined4 *)(iVar9 + 0x78) = 0;
          }
LAB_009d157a: ;
          local_8 = local_8 + 0x38;
          local_4 = local_4 - 1;
          iVar9 = iVar8;
        } while (local_4 != 0);
      }
      *(undefined4 *)((int)this + 100) = 0;
    }
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_009d15e0 @ 0x009d15e0 (SporeApp(V2).c:933874) [ci_lift, frame]
#undef _DAT_0155145c
#define _DAT_0155145c (*(undefined4 *)GIMG(0x155145c))
void FUN_009d15e0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = param_2;
  *(float *)((int)this + 0x60) =
       *(float *)((int)param_2 + 4) * param_1 + *(float *)((int)this + 0x60);
  *(float *)((int)this + 0x68) =
       *(float *)((int)param_2 + 0x44) * param_1 + *(float *)((int)this + 0x68);
  *(float *)((int)this + 0x6c) =
       *(float *)((int)param_2 + 0x48) * param_1 + *(float *)((int)this + 0x6c);
  *(float *)((int)this + 0x70) =
       *(float *)((int)param_2 + 0x4c) * param_1 + *(float *)((int)this + 0x70);
  *(float *)((int)this + 0x74) =
       *(float *)((int)param_2 + 0x50) * param_1 + *(float *)((int)this + 0x74);
  *(float *)((int)this + 0x78) =
       *(float *)((int)param_2 + 0x54) * param_1 + *(float *)((int)this + 0x78);
  *(float *)((int)this + 0x7c) =
       *(float *)((int)param_2 + 0x58) * param_1 + *(float *)((int)this + 0x7c);
  *(float *)((int)this + 0x80) =
       *(float *)((int)param_2 + 0x5c) * param_1 + *(float *)((int)this + 0x80);
  *(float *)((int)this + 0x84) =
       (1.0 - *(float *)((int)param_2 + 0x60) * 0.01) * param_1 + *(float *)((int)this + 0x84);
  *(float *)((int)this + 0x88) =
       *(float *)((int)param_2 + 0x34) * param_1 + *(float *)((int)this + 0x88);
  *(float *)((int)this + 0xd4) =
       *(float *)((int)param_2 + 0x38) * param_1 + *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) =
       *(float *)((int)param_2 + 0x3c) * param_1 + *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0x98) =
       *(float *)((int)param_2 + 0x40) * param_1 + *(float *)((int)this + 0x98);
  if (*(int *)((int)param_2 + 8) != -1) {
    local_4 = (float)((*(int *)((int)param_2 + 0x10) - *(int *)((int)param_2 + 0xc)) / 0xc);
    pfVar3 = &param_2;
    if ((uint)local_4 <= (uint)(*(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2)) {
      pfVar3 = &local_4;
    }
    fVar1 = *pfVar3;
    iVar7 = 0;
    if (fVar1 != 0.0) {
      fVar12 = 0.0;
      local_c = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0x38;
      local_4 = 0.0;
      local_10 = 0;
      if (0 < local_c) {
        param_2 = 0.0;
        fVar9 = (float10)_DAT_0155145c;
        do {
          iVar4 = *(int *)((int)this + 0x4c) + (int)param_2;
          iVar8 = 0;
          iVar6 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2;
          if (0 < iVar6) {
            iVar5 = iVar7 * 0xc;
            do {
              if ((int)fVar1 <= iVar7) break;
              fVar10 = (float10)*(float *)(iVar5 + *(int *)((int)fVar2 + 0xc)) * fVar9;
              iVar7 = *(int *)(*(int *)(iVar4 + 4) + iVar8 * 4);
              iVar8 = iVar8 + 1;
              fVar11 = (float10)fsin(fVar10);
              fVar10 = (float10)fcos(fVar10);
              *(float *)(iVar7 + 0x70) =
                   (float)(fVar11 * (float10)param_1 + (float10)*(float *)(iVar7 + 0x70));
              *(float *)(iVar7 + 0x74) =
                   (float)(fVar10 * (float10)param_1 + (float10)*(float *)(iVar7 + 0x74));
              *(float *)(iVar7 + 0x78) =
                   *(float *)(iVar5 + 4 + *(int *)((int)fVar2 + 0xc)) * param_1 +
                   *(float *)(iVar7 + 0x78);
              iVar7 = local_10 + 1;
              fVar12 = *(float *)(iVar5 + 4 + *(int *)((int)fVar2 + 0xc)) * param_1 + fVar12;
              iVar5 = iVar5 + 0xc;
              local_10 = iVar7;
            } while (iVar8 < iVar6);
          }
          param_2 = (float)((int)param_2 + 0x38);
          local_c = local_c + -1;
          local_4 = fVar12;
        } while (local_c != 0);
      }
      fVar12 = (float)(int)fVar1;
      if ((int)fVar1 < 0) {
        fVar12 = fVar12 + 4.2949673e+09;
      }
      *(float *)((int)this + 100) = local_4 / fVar12 + *(float *)((int)this + 100);
    }
  }
  *(float *)((int)this + 0x10) =
       *(float *)((int)fVar2 + 100) * param_1 + *(float *)((int)this + 0x10);
  *(float *)((int)this + 0x14) =
       *(float *)((int)fVar2 + 0x68) * param_1 + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x18) =
       *(float *)((int)fVar2 + 0x6c) * param_1 + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x1c) =
       *(float *)((int)fVar2 + 0x70) * param_1 + *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x20) =
       *(float *)((int)fVar2 + 0x74) * param_1 + *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x24) =
       *(float *)((int)fVar2 + 0x78) * param_1 + *(float *)((int)this + 0x24);
  *(float *)((int)this + 0x28) =
       *(float *)((int)fVar2 + 0x7c) * param_1 + *(float *)((int)this + 0x28);
  *(float *)((int)this + 0x2c) =
       *(float *)((int)fVar2 + 0x80) * param_1 + *(float *)((int)this + 0x2c);
  *(float *)((int)this + 0x30) =
       *(float *)((int)fVar2 + 0x84) * param_1 + *(float *)((int)this + 0x30);
  *(float *)((int)this + 0x34) =
       *(float *)((int)fVar2 + 0x88) * param_1 + *(float *)((int)this + 0x34);
  *(float *)((int)this + 0x38) =
       *(float *)((int)fVar2 + 0x8c) * param_1 + *(float *)((int)this + 0x38);
  *(float *)((int)this + 0x3c) =
       *(float *)((int)fVar2 + 0x90) * param_1 + *(float *)((int)this + 0x3c);
  *(float *)((int)this + 0x40) =
       *(float *)((int)fVar2 + 0x94) * param_1 + *(float *)((int)this + 0x40);
  *(float *)((int)this + 0x44) =
       *(float *)((int)fVar2 + 0x98) * param_1 + *(float *)((int)this + 0x44);
  return;
}
#undef local_10
#undef local_c
#undef local_4
#undef _DAT_0155145c

// FUN_009d19b0 @ 0x009d19b0 (SporeApp(V2).c:934009) [frame]
#undef _DAT_0166c78c
#define _DAT_0166c78c (*(undefined4 *)GIMG(0x166c78c))
void FUN_009d19b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  double dVar8;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
  
  fVar7 = *(float *)((int)this + 100);
  if (*(float *)((int)this + 100) <= DAT_0166c090) {
    fVar7 = DAT_0166c090;
  }
  if (DAT_0166c098 < fVar7) {
    fVar7 = DAT_0166c098;
  }
  *(float *)((int)this + 100) = fVar7;
  if (*(int *)(param_1 + 8) != -1) {
    local_54 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
    local_50 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2;
    puVar3 = &local_50;
    if (local_54 <= local_50) {
      puVar3 = &local_54;
    }
    if (*puVar3 != 0) {
      local_50 = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0x38;
      local_5c = 0;
      if (0 < (int)local_50) {
        local_58 = 0;
        local_4c = this;
        do {
          iVar1 = *(int *)(param_1 + 0x10);
          iVar2 = *(int *)(param_1 + 0xc);
          iVar5 = *(int *)((int)local_4c + 0x4c) + local_58;
          iVar4 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
          local_54 = 0;
          if (0 < iVar4) {
            do {
              if ((iVar1 - iVar2) / 0xc <= local_5c) break;
              local_44 = *(int *)(*(int *)(iVar5 + 4) + local_54 * 4);
              if (*(float *)(local_44 + 0x70) * *(float *)(local_44 + 0x70) +
                  *(float *)(local_44 + 0x74) * *(float *)(local_44 + 0x74) <= 1e-06) {
                *(undefined4 *)(local_44 + 0x6c) = 0;
              }
              else {
                fVar6 = (float10)fpatan((float10)*(float *)(local_44 + 0x70),
                                        (float10)*(float *)(local_44 + 0x74));
                local_48 = (float)(fVar6 * (float10)_DAT_0166c78c);
                dVar8 = floor((double)(fVar6 * (float10)_DAT_0166c78c));
                *(float *)(local_44 + 0x6c) = local_48 - (float)dVar8;
              }
              local_5c = local_5c + 1;
              local_54 = local_54 + 1;
            } while ((int)local_54 < iVar4);
          }
          local_58 = local_58 + 0x38;
          local_50 = local_50 - 1;
        } while (local_50 != 0);
      }
    }
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef _DAT_0166c78c

// FUN_009d1b40 @ 0x009d1b40 (SporeApp(V2).c:934085) [ci_lift, frame]
void FUN_009d1b40_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_1;
  local_c = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc;
  local_8 = this;
  puVar3 = &param_1;
  if (local_c <= (uint)(*(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2)) {
    puVar3 = &local_c;
  }
  local_4 = *puVar3;
  if (local_4 != 0) {
    local_c = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0x38;
    local_18 = 0;
    if (0 < (int)local_c) {
      local_14 = 0;
      do {
        iVar4 = *(int *)((int)local_8 + 0x4c) + local_14;
        iVar7 = 0;
        iVar8 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2;
        if (0 < iVar8) {
          param_1 = 0;
          do {
            if ((int)local_4 <= local_18) break;
            iVar1 = *(int *)(*(int *)(iVar4 + 4) + iVar7 * 4);
            if ((DAT_015515dc == 0) || (uVar5 = FUN_009de630(uVar2), (char)uVar5 == '\0')) {
              iVar6 = 0;
              *(undefined4 *)(iVar1 + 0x60) = 0;
              *(undefined4 *)(iVar1 + 100) = 0;
            }
            else {
              *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(uVar2 + 0xa8);
              iVar6 = *(int *)(param_1 + 8 + *(int *)(uVar2 + 0x14)) * 0x40;
              *(int *)(iVar1 + 100) = *(int *)(*(int *)(uVar2 + 0xac) + 0x20) + iVar6;
              iVar6 = *(int *)(*(int *)(uVar2 + 0xb0) + 0x20) + iVar6;
            }
            param_1 = param_1 + 0xc;
            local_18 = local_18 + 1;
            iVar7 = iVar7 + 1;
            *(int *)(iVar1 + 0x68) = iVar6;
          } while (iVar7 < iVar8);
        }
        local_14 = local_14 + 0x38;
        local_c = local_c - 1;
      } while (local_c != 0);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_009d1c90 @ 0x009d1c90 (SporeApp(V2).c:934153) [frame]
void FUN_009d1c90(void *param_1)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  double dVar9;
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
  
  local_74 = 0.0;
  local_5c = 0;
  local_60 = 0.0;
  local_64 = 0.0;
  local_54 = 0.0;
  local_58 = 0.0;
  FUN_009d12c0(param_1,&local_64,&local_58);
  iVar3 = *(int *)((int)param_1 + 0xc0) - *(int *)((int)param_1 + 0xbc) >> 2;
  fVar7 = (float)iVar3;
  if (iVar3 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = ((fVar7 + 2.0) / fVar7) * local_60;
  uVar4 = DAT_01550b6c;
  if (DAT_01550b6c == 5) {
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x48) + 0x24);
    iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 200) + 0x2e4) + 4 + *(int *)(iVar3 + 0x58) * 700);
    uVar4 = (uint)((*(int *)(iVar3 + 0x2e8) - *(int *)(iVar3 + 0x2e4)) / 700) % 5;
  }
  local_6c = (*(int *)((int)param_1 + 0x50) - *(int *)((int)param_1 + 0x4c)) / 0x38;
  switch(uVar4) {
  case 1: ;
    if (0 < local_6c) {
      iVar3 = 0;
      fVar8 = local_60;
      do {
        iVar6 = *(int *)((int)param_1 + 0x4c);
        iVar2 = *(int *)(iVar6 + 8 + iVar3) - *(int *)(iVar6 + 4 + iVar3) >> 2;
        if (0 < iVar2) {
          piVar5 = *(int **)(iVar6 + iVar3 + 4);
          do {
            iVar6 = *piVar5;
            local_70 = local_74;
            if (*(float *)(iVar6 + 0x7c) <= local_58) {
              local_70 = 0.5;
            }
            if (local_74 < fVar8) {
              local_74 = (*(float *)(iVar6 + 0x80) - (local_54 - fVar8 * 0.5)) / fVar7;
            }
            local_70 = local_74 + local_70;
            dVar9 = floor((double)local_70);
            local_74 = 0.0;
            *(float *)(iVar6 + 0x6c) = local_70 - (float)dVar9;
            piVar5 = piVar5 + 1;
            iVar2 = iVar2 + -1;
            fVar8 = local_60;
          } while (iVar2 != 0);
        }
        iVar3 = iVar3 + 0x38;
        local_6c = local_6c + -1;
      } while (local_6c != 0);
      return;
    }
    break;
  case 2: ;
    local_78 = 0;
    if (0 < local_6c) {
      local_74 = 0.0;
      do {
        iVar3 = *(int *)((int)param_1 + 0x4c) + (int)local_74;
        iVar2 = 0;
        iVar6 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2;
        if (0 < iVar6) {
          piVar5 = *(int **)(iVar3 + 4);
          do {
            iVar3 = *piVar5;
            fVar7 = (float)(iVar2 + local_78) * 0.5;
            dVar9 = floor((double)fVar7);
            iVar2 = iVar2 + 1;
            piVar5 = piVar5 + 1;
            *(float *)(iVar3 + 0x6c) = fVar7 - (float)dVar9;
          } while (iVar2 < iVar6);
        }
        local_74 = (float)((int)local_74 + 0x38);
        local_78 = local_78 + 1;
      } while (local_78 < local_6c);
      return;
    }
    break;
  case 3: ;
    if (0 < local_6c) {
      iVar3 = 0;
      fVar8 = local_60;
      do {
        iVar6 = *(int *)((int)param_1 + 0x4c);
        iVar2 = *(int *)(iVar6 + 8 + iVar3) - *(int *)(iVar6 + 4 + iVar3) >> 2;
        if (0 < iVar2) {
          piVar5 = *(int **)(iVar6 + iVar3 + 4);
          do {
            iVar6 = *piVar5;
            if (local_74 < fVar8) {
              local_74 = (*(float *)(iVar6 + 0x80) - (local_54 - fVar8 * 0.5)) / fVar7;
            }
            dVar9 = floor((double)local_74);
            fVar8 = local_74 - (float)dVar9;
            local_74 = 0.0;
            piVar5 = piVar5 + 1;
            *(float *)(iVar6 + 0x6c) = fVar8;
            iVar2 = iVar2 + -1;
            fVar8 = local_60;
          } while (iVar2 != 0);
        }
        iVar3 = iVar3 + 0x38;
        local_6c = local_6c + -1;
      } while (local_6c != 0);
      return;
    }
    break;
  case 4: ;
    if (0 < local_6c) {
      iVar3 = 0;
      fVar8 = local_60;
      do {
        iVar6 = *(int *)((int)param_1 + 0x4c);
        local_48 = *(float *)(**(int **)(iVar6 + iVar3) + 0x110);
        iVar2 = *(int *)(iVar6 + 8 + iVar3) - *(int *)(iVar6 + 4 + iVar3) >> 2;
        if (0 < iVar2) {
          piVar5 = *(int **)(iVar6 + iVar3 + 4);
          do {
            iVar6 = *piVar5;
            if (local_74 < fVar8) {
              local_74 = (local_48 - (local_54 - fVar8 * 0.5)) / fVar7;
            }
            dVar9 = floor((double)local_74);
            fVar8 = local_74 - (float)dVar9;
            local_74 = 0.0;
            piVar5 = piVar5 + 1;
            *(float *)(iVar6 + 0x6c) = fVar8;
            iVar2 = iVar2 + -1;
            fVar8 = local_60;
          } while (iVar2 != 0);
        }
        iVar3 = iVar3 + 0x38;
        local_6c = local_6c + -1;
      } while (local_6c != 0);
      return;
    }
    break;
  default: ;
    if (0 < local_6c) {
      iVar3 = 0;
      do {
        iVar6 = *(int *)((int)param_1 + 0x4c);
        iVar2 = *(int *)(iVar6 + 8 + iVar3) - *(int *)(iVar6 + 4 + iVar3) >> 2;
        if (0 < iVar2) {
          fVar7 = local_64 * 0.1;
          piVar5 = *(int **)(iVar6 + iVar3 + 4);
          fVar8 = local_58 - fVar7;
          do {
            iVar6 = *piVar5;
            if (fVar8 <= *(float *)(iVar6 + 0x7c)) {
              if (*(float *)(iVar6 + 0x7c) <= fVar7 + local_58) {
                local_74 = 0.25;
              }
              else {
                local_74 = 0.5;
              }
            }
            fVar1 = *(float *)(iVar6 + 0x6c) + local_74;
            dVar9 = floor((double)fVar1);
            local_74 = 0.0;
            piVar5 = piVar5 + 1;
            iVar2 = iVar2 + -1;
            *(float *)(iVar6 + 0x6c) = fVar1 - (float)dVar9;
          } while (iVar2 != 0);
        }
        iVar3 = iVar3 + 0x38;
        local_6c = local_6c + -1;
      } while (local_6c != 0);
    }
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_48

// FUN_009d2160 @ 0x009d2160 (SporeApp(V2).c:934352) [ci_lift, code_label, frame]
void FUN_009d2160_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_009d23fa();
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = param_1;
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 100);
  *(float *)((int)this + 0x84) = 1.0 - *(float *)(param_1 + 0x68) * 0.01;
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x10) != -1) {
    local_4 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc;
    uVar4 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2;
    puVar5 = &param_1;
    if (local_4 <= uVar4) {
      puVar5 = &local_4;
    }
    uVar2 = *puVar5;
    if (uVar2 != 0) {
      *(undefined4 *)((int)this + 100) = 0;
      uVar4 = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0x38;
      if (0 < (int)uVar4) {
        local_c = 0;
        iVar7 = 0;
        local_4 = uVar4;
        do {
          iVar10 = *(int *)((int)this + 0x4c) + local_c;
          iVar9 = 0;
          iVar11 = *(int *)(iVar10 + 8) - *(int *)(iVar10 + 4) >> 2;
          if (3 < iVar11) {
            iVar6 = iVar7 * 0xc;
            do {
              iVar8 = iVar7;
              if ((int)uVar2 <= iVar7) goto LAB_009d23fa;
              iVar8 = *(int *)(*(int *)(iVar10 + 4) + iVar9 * 4);
              *(undefined4 *)(iVar8 + 0x6c) = *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x14));
              fVar1 = *(float *)(iVar6 + 4 + *(int *)(param_1 + 0x14));
              *(float *)(iVar8 + 0x78) = fVar1;
              *(float *)((int)this + 100) = fVar1 + *(float *)((int)this + 100);
              iVar8 = iVar7 + 1;
              if ((int)uVar2 <= iVar7 + 1) goto LAB_009d23fa;
              iVar8 = *(int *)(*(int *)(iVar10 + 4) + 4 + iVar9 * 4);
              *(undefined4 *)(iVar8 + 0x6c) =
                   *(undefined4 *)(iVar6 + 0xc + *(int *)(param_1 + 0x14));
              fVar1 = *(float *)(iVar6 + 0x10 + *(int *)(param_1 + 0x14));
              *(float *)(iVar8 + 0x78) = fVar1;
              *(float *)((int)this + 100) = fVar1 + *(float *)((int)this + 100);
              iVar8 = iVar7 + 2;
              if ((int)uVar2 <= iVar7 + 2) goto LAB_009d23fa;
              iVar8 = *(int *)(*(int *)(iVar10 + 4) + 8 + iVar9 * 4);
              *(undefined4 *)(iVar8 + 0x6c) =
                   *(undefined4 *)(iVar6 + 0x18 + *(int *)(param_1 + 0x14));
              fVar1 = *(float *)(iVar6 + 0x1c + *(int *)(param_1 + 0x14));
              *(float *)(iVar8 + 0x78) = fVar1;
              *(float *)((int)this + 100) = fVar1 + *(float *)((int)this + 100);
              iVar8 = iVar7 + 3;
              if ((int)uVar2 <= iVar7 + 3) goto LAB_009d23fa;
              iVar8 = *(int *)(*(int *)(iVar10 + 4) + 0xc + iVar9 * 4);
              *(undefined4 *)(iVar8 + 0x6c) =
                   *(undefined4 *)(iVar6 + 0x24 + *(int *)(param_1 + 0x14));
              fVar1 = *(float *)(iVar6 + 0x28 + *(int *)(param_1 + 0x14));
              *(float *)(iVar8 + 0x78) = fVar1;
              iVar9 = iVar9 + 4;
              iVar7 = iVar7 + 4;
              iVar6 = iVar6 + 0x30;
              *(float *)((int)this + 100) = fVar1 + *(float *)((int)this + 100);
            } while (iVar9 < iVar11 + -3);
          }
          iVar8 = iVar7;
          if (iVar9 < iVar11) {
            iVar7 = iVar7 * 0xc;
            do {
              if ((int)uVar2 <= iVar8) break;
              iVar6 = *(int *)(*(int *)(iVar10 + 4) + iVar9 * 4);
              *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(iVar7 + *(int *)(param_1 + 0x14));
              fVar1 = *(float *)(iVar7 + 4 + *(int *)(param_1 + 0x14));
              *(float *)(iVar6 + 0x78) = fVar1;
              iVar9 = iVar9 + 1;
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + 0xc;
              *(float *)((int)this + 100) = fVar1 + *(float *)((int)this + 100);
            } while (iVar9 < iVar11);
          }
LAB_009d23fa: ;
          local_c = local_c + 0x38;
          local_4 = local_4 - 1;
          iVar7 = iVar8;
        } while (local_4 != 0);
        local_4 = 0;
      }
      fVar1 = (float)(int)uVar2;
      if ((int)uVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)((int)this + 100) = *(float *)((int)this + 100) / fVar1;
      uVar4 = uVar2;
    }
    param_1 = uVar4;
    FUN_009d1b40(this,uVar3);
  }
  if (*(int *)(uVar3 + 0x10) == 7) {
    FUN_009d1c90(this);
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(uVar3 + 0x6c);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(uVar3 + 0x70);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(uVar3 + 0x74);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(uVar3 + 0x78);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(uVar3 + 0x7c);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(uVar3 + 0x80);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(uVar3 + 0x84);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(uVar3 + 0x88);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(uVar3 + 0x8c);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(uVar3 + 0x90);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(uVar3 + 0x94);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(uVar3 + 0x98);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(uVar3 + 0x9c);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(uVar3 + 0xa0);
  return;
}
#undef local_c
#undef local_4

// FUN_009d24c0 @ 0x009d24c0 (SporeApp(V2).c:934495) [ci_lift, frame]
void FUN_009d24c0_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int *param_5)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int iVar2;
  float fVar3;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (1 < param_1) {
    if (*param_5 != 0) {
      *param_5 = *param_5 + -1;
    }
    FUN_009ce430((int)local_10,param_1);
    FUN_009ce560();
    fVar1 = (float)(param_4 + 8);
    FUN_009d13a0(this,(int)fVar1);
    iVar2 = 0;
    fVar3 = fVar1;
    if (0 < param_1) {
      do {
        if (1e-06 <= ABS(local_10[iVar2])) {
          FUN_009d15e0(this,local_10[iVar2],fVar3);
        }
        iVar2 = iVar2 + 1;
        fVar3 = (float)((int)fVar3 + 0xb4);
      } while (iVar2 < param_1);
    }
    FUN_009d19b0(this,(int)fVar1);
    return;
  }
  FUN_009d2160(this,param_4);
  return;
}
#undef local_10

// FUN_009d25b0 @ 0x009d25b0 (SporeApp(V2).c:934532) [code_label, frame]
float10 FUN_009d25b0(int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  extern uint LAB_009d26ea();
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar5 = 1e+06;
  local_18 = 1e+06;
  local_14 = SQRT(param_2 * param_2 + param_3 * param_3);
  if (local_14 != 0.0) {
    param_3 = (1.0 / local_14) * param_3;
    param_2 = (1.0 / local_14) * param_2;
  }
  iVar1 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  if (0 < iVar1) {
    piVar4 = *(int **)(param_1 + 0xbc);
    do {
      iVar2 = *piVar4 * 0x108 + *(int *)(*(int *)(param_1 + 0x48) + 0x24);
      if (param_3 * param_3 + param_2 * param_2 <= DAT_01551258) {
        local_4 = 1e-06;
      }
      else {
        local_8 = *(float *)(iVar2 + 0xac);
        local_10 = local_8 * param_2;
        local_c = *(float *)(iVar2 + 0xa8);
        local_14 = local_c * param_3;
        local_4 = (local_c / SQRT(local_10 * local_10 + local_14 * local_14)) * local_8;
      }
      if (local_4 < fVar5) {
        fVar5 = local_4;
      }
      piVar4 = piVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    local_18 = fVar5;
    pfVar3 = (float *)&DAT_014479a0;
    if (fVar5 < 1e-06) goto LAB_009d26ea;
  }
  pfVar3 = &local_18;
LAB_009d26ea: ;
  return (float10)*pfVar3;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009d2700 @ 0x009d2700
/* GHIDRA-STUB: body failed to compile as C: '_DAT_015514c8' undeclared (first use in this function); did you mean 'DAT_015514c8'? @@ _DAT_015514c8; */
float10 FUN_009d2700_ghidra(int param_1, double param_2_)
{
  ghidra_unimplemented("FUN_009d2700_ghidra");
  return (float10)0;
}
#if 0
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = param_2;
  iVar2 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  if ((_DAT_0166c688 & 1) == 0) {
    _DAT_0166c688 = _DAT_0166c688 | 1;
    if (iVar2 < 7) {
      DAT_0166c684 = 1.3089969;
    }
    else {
      DAT_0166c684 = 0.5235988;
    }
  }
  local_24 = DAT_0166c684;
  if (0 < iVar2) {
    local_1c = *(float *)(param_1 + 0x84);
    piVar5 = *(int **)(param_1 + 0xbc);
    local_20 = *(float *)(param_1 + 0xf8);
    do {
      iVar4 = *piVar5 * 0x108 + *(int *)(*(int *)(param_1 + 0x48) + 0x24);
      param_2 = local_1c;
      if (DAT_01551256 != '\0') {
        if ((_DAT_0166c688 & 2) == 0) {
          _DAT_0166c688 = _DAT_0166c688 | 2;
          _DAT_0166c680 = DAT_01551458;
        }
        local_20 = ABS(fVar1) / _DAT_0166c680;
        if (local_20 <= 0.0) {
          local_20 = 0.0;
        }
        else if (1.0 < local_20) {
          local_20 = 1.0;
        }
        param_2 = local_1c - *(float *)(iVar4 + 0xc0) * local_20 * local_20 * local_20;
      }
      local_4 = *(float *)(iVar4 + 0x80);
      local_8 = ABS(*(float *)(iVar4 + 0x7c)) +
                (param_2 - 1.0) * ABS(*(float *)(iVar4 + 0x7c) - *(float *)(param_1 + 0xf8)) *
                _DAT_015514c8;
      fVar6 = DAT_0166c684;
      if (DAT_01551258 < local_4 * local_4 + local_8 * local_8) {
        fVar6 = SQRT(local_4 * local_4 + local_8 * local_8);
        local_20 = fVar6;
        if (fVar6 != 0.0) {
          local_4 = (1.0 / fVar6) * local_4;
          local_8 = (1.0 / fVar6) * local_8;
        }
        if (local_8 * local_8 + local_4 * local_4 <= DAT_01551258) {
          local_20 = 1e-06;
        }
        else {
          local_c = *(float *)(iVar4 + 0xac);
          local_14 = local_c * local_4;
          local_10 = *(float *)(iVar4 + 0xa8);
          local_18 = local_10 * local_8;
          local_20 = (local_10 / SQRT(local_14 * local_14 + local_18 * local_18)) * local_c;
        }
        fVar6 = (1.75 - *(float *)(iVar4 + 0xc0) * DAT_015514c4) * (local_20 / fVar6);
      }
      if (fVar6 < local_24) {
        local_24 = fVar6;
      }
      piVar5 = piVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  pfVar3 = (float *)&DAT_014479a0;
  if (1e-06 <= local_24) {
    pfVar3 = &local_24;
  }
  return (float10)*pfVar3;
#endif

// FUN_009d29b0 @ 0x009d29b0 (SporeApp(V2).c:934680) [ci_lift, frame, partial_var, regvars]
float10 FUN_009d29b0_ghidra(int *param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int **ppiVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined3 in_stack_0000000d;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar10 = param_2;
  iVar1 = *param_1;
  iVar2 = (param_1[1] - iVar1) / 0x30;
  iVar5 = ((int)param_2 - iVar1) / 0x30;
  iVar4 = iVar5 + -1;
  fVar8 = 0.0;
  if (-1 < iVar4) {
    piVar6 = (int *)(iVar4 * 0x30 + iVar1);
    do {
      if (((*(char *)(*piVar6 + 4) != '\0') || (iVar4 == 0)) ||
         ((float)piVar6[4] <= *(float *)((int)param_2 + 0x10) &&
          *(float *)((int)param_2 + 0x10) != (float)piVar6[4])) {
        if (param_3 == '\0') {
          fVar8 = *(float *)((int)param_2 + 8) - (float)piVar6[2];
          fVar9 = *(float *)((int)param_2 + 0xc) - (float)piVar6[3];
          param_2 = *(float *)((int)param_2 + 0x10) - (float)piVar6[4];
          fVar8 = SQRT(param_2 * param_2 + fVar9 * fVar9 + fVar8 * fVar8);
        }
        else {
          fVar8 = (float)piVar6[4] * DAT_015514d0;
        }
        break;
      }
      iVar4 = iVar4 + -1;
      piVar6 = piVar6 + -0xc;
    } while (-1 < iVar4);
  }
  iVar5 = iVar5 + 1;
  param_1 = (int *)0x0;
  if (iVar5 < iVar2) {
    piVar6 = (int *)(iVar5 * 0x30 + iVar1);
    do {
      if (((*(char *)(*piVar6 + 4) != '\0') || (iVar5 == iVar2 + -1)) ||
         ((float)piVar6[4] <= *(float *)((int)fVar10 + 0x10) &&
          *(float *)((int)fVar10 + 0x10) != (float)piVar6[4])) {
        if (param_3 == '\0') {
          fVar9 = *(float *)((int)fVar10 + 8) - (float)piVar6[2];
          param_3 = *(float *)((int)fVar10 + 0xc) - (float)piVar6[3];
          fVar10 = *(float *)((int)fVar10 + 0x10) - (float)piVar6[4];
          param_1 = (int *)ghidra_f2p(SQRT(fVar10 * fVar10 + param_3 * param_3 + fVar9 * fVar9));
        }
        else {
          param_1 = (int *)ghidra_f2p(((float)piVar6[4] * DAT_015514d0));
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 0xc;
    } while (iVar5 < iVar2);
  }
  if ((fVar8 <= (float)DAT_015514cc) || (ghidra_p2f((void *)(param_1)) <= (float)DAT_015514cc)) {
    ppiVar3 = &DAT_015514cc;
    if (fVar8 <= (float)DAT_015514cc) {
      if ((float)DAT_015514cc <= ghidra_p2f((void *)(param_1))) {
        return (float10)ghidra_p2f((void *)(param_1));
      }
      goto LAB_009d2b7b;
    }
    bVar7 = (float)DAT_015514cc < fVar8;
    param_1 = DAT_015514cc;
  }
  else {
    bVar7 = fVar8 < ghidra_p2f((void *)(param_1));
    ppiVar3 = &param_1;
  }
  if (bVar7 || fVar8 == ghidra_p2f((void *)(param_1))) {
    ppiVar3 = &local_4;
  }
LAB_009d2b7b: ;
  return (float10)ghidra_p2f((void *)(*ppiVar3));
}
#undef local_4

// FUN_009d2b90 @ 0x009d2b90 (SporeApp(V2).c:934770)
float10 FUN_009d2b90(int param_1, int *param_2, int param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
  fVar6 = (float10)*(float *)(param_3 + 8) - (float10)*(float *)(param_4 + 8);
  fVar7 = (float10)(*(float *)(param_3 + 0xc) - *(float *)(param_4 + 0xc));
  fVar8 = (float10)(*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10));
  uVar1 = *(uint *)(param_1 + 4);
  fVar9 = (float10)0.0;
  if (uVar1 <= *(uint *)(param_1 + 8)) {
    iVar3 = (*(uint *)(param_1 + 8) - uVar1) + 1;
    puVar4 = (undefined4 *)(uVar1 * 0x30 + 4 + *param_2);
    iVar5 = **(int **)(param_3 + 4);
    do {
      iVar2 = *(int *)*puVar4;
      fVar10 = (float10)*(float *)(iVar5 + 0x10c) - (float10)*(float *)(iVar2 + 0x10c);
      fVar11 = (float10)(*(float *)(iVar5 + 0x110) - *(float *)(iVar2 + 0x110));
      puVar4 = puVar4 + 0xc;
      iVar3 = iVar3 + -1;
      fVar12 = (float10)(*(float *)(iVar5 + 0x114) - *(float *)(iVar2 + 0x114));
      fVar9 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10) + fVar9;
      iVar5 = iVar2;
    } while (iVar3 != 0);
  }
  return SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) * (float10)0.375 +
         fVar9 * (float10)0.625;
}

// FUN_009d2c80 @ 0x009d2c80 (SporeApp(V2).c:934812)
void FUN_009d2c80(void *this, int *param_1, int param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)(param_2 + 8) - *(float *)(param_3 + 8);
  fVar2 = *(float *)(param_2 + 0xc) - *(float *)(param_3 + 0xc);
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0x3f800000;
  uVar4 = *(int *)((int)this + 4) + 1;
  if (uVar4 < *(uint *)((int)this + 8)) {
    pfVar3 = (float *)(uVar4 * 0x30 + 8 + *param_1);
    do {
      fVar7 = *pfVar3 - *(float *)(param_2 + 8);
      fVar6 = *pfVar3 - *(float *)(param_3 + 8);
      fVar9 = pfVar3[1] - *(float *)(param_2 + 0xc);
      fVar8 = pfVar3[1] - *(float *)(param_3 + 0xc);
      fVar6 = ((SQRT(fVar7 * fVar7 + fVar9 * fVar9) - SQRT(fVar6 * fVar6 + fVar8 * fVar8)) *
               (1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1)) + 1.0) * 0.5;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      pfVar3[7] = fVar6;
      uVar4 = uVar4 + 1;
      fVar5 = (float10)fsin((float10)fVar6 * (float10)3.1415927);
      pfVar3[8] = (float)fVar5;
      fVar5 = (float10)fcos((float10)fVar6 * (float10)3.1415927);
      pfVar3[9] = (float)fVar5;
      pfVar3 = pfVar3 + 0xc;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  *(undefined4 *)(param_3 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0xbf800000;
  return;
}

// FUN_009d2dd0 @ 0x009d2dd0 (SporeApp(V2).c:934863)
void FUN_009d2dd0(void *this, int *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  fVar8 = param_2;
  iVar2 = *param_1;
  iVar6 = param_1[1] - iVar2 >> 0x1f;
  iVar4 = (param_1[1] - iVar2) / 0x30 + iVar6;
  uVar5 = 0;
  iVar3 = iVar2;
  if (iVar4 != iVar6) {
    do {
      if (*(int *)(**(int **)(iVar3 + 4) + 0x1f8) == 0) {
        *(int *)((int)this + 0xc) = (iVar3 - iVar2) / 0x30;
        break;
      }
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x30;
    } while (uVar5 < (uint)(iVar4 - iVar6));
  }
  *(int *)((int)this + 4) = ((int)param_2 - iVar2) / 0x30;
  *(int *)((int)this + 8) = ((int)param_3 - iVar2) / 0x30;
  iVar2 = *(int *)(*(int *)((int)this + 0x48) + 0x24);
  iVar6 = **(int **)((int)this + 0xbc) * 0x108 + iVar2;
  if (param_2 != param_3) {
    fVar7 = FUN_009d2b90((int)this,param_1,(int)param_2,(int)param_3);
    pfVar1 = (float *)(*(int *)(*(int *)((int)this + 0xbc) + 4) * 0x108 + 0xa8 + iVar2);
    fVar8 = DAT_015514d8 * (float)fVar7;
    pfVar1[1] = DAT_015514d4 * (float)fVar7;
    *pfVar1 = fVar8;
    *(float *)(iVar6 + 0xa8) = fVar8;
    *(float *)(iVar6 + 0xac) = pfVar1[1];
    FUN_009d2c80(this,param_1,(int)param_2,(int)param_3);
    return;
  }
  if (((iVar6 == 0) || (*(int **)(iVar6 + 200) == (int *)0x0)) ||
     (iVar2 = **(int **)(iVar6 + 200), iVar2 == 0)) {
    GHIDRA_PART(uchar, param_2, 0) = '\0';
  }
  else {
    GHIDRA_PART(uchar, param_2, 0) = *(char *)(iVar2 + 0x3f5);
  }
  fVar7 = FUN_009d29b0(param_1,fVar8,GHIDRA_PART(uchar, param_2, 0));
  *(float *)(iVar6 + 0xa8) = (float)fVar7;
  *(float *)(iVar6 + 0xac) = (float)fVar7;
  return;
}

// FUN_009d2f50 @ 0x009d2f50 (SporeApp(V2).c:934921)
void FUN_009d2f50(void *this, float *param_1, float *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x48) + 0x24);
  iVar2 = **(int **)((int)this + 0xbc) * 0x108;
  iVar3 = (*(int **)((int)this + 0xbc))[1] * 0x108;
  fVar5 = *(float *)(iVar2 + iVar1) - *(float *)(iVar3 + iVar1);
  fVar4 = -(*(float *)(iVar2 + 4 + iVar1) - *(float *)(iVar3 + 4 + iVar1));
  param_2[1] = fVar5;
  *param_2 = fVar4;
  param_2[2] = 0.0;
  fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4);
  if (param_1 != (float *)0x0) {
    *param_1 = fVar4;
  }
  if (fVar4 != 0.0) {
    fVar4 = 1.0 / fVar4;
    *param_2 = fVar4 * *param_2;
    param_2[1] = fVar4 * param_2[1];
    param_2[2] = param_2[2] * fVar4;
  }
  return;
}

// FUN_009d3020 @ 0x009d3020 (SporeApp(V2).c:934953)
uint FUN_009d3020(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  iVar4 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
  uVar2 = iVar4 * 0x7e07e07f;
  iVar1 = iVar4 >> 0x1f;
  iVar4 = iVar4 / 0x104 + iVar1;
  uVar6 = 0;
  if (iVar4 != iVar1) {
    piVar7 = (int *)(*(int *)((int)this + 0x10) + 0x4c);
    do {
      uVar2 = (piVar7[1] - *piVar7) / 0x38;
      uVar3 = 0;
      if (uVar2 != 0) {
        piVar5 = (int *)*piVar7;
        do {
          if ((param_1 != piVar5) && (*param_1 == *piVar5)) {
            return uVar2 & 0xffffff00;
          }
          uVar3 = uVar3 + 1;
          piVar5 = piVar5 + 0xe;
        } while (uVar3 < uVar2);
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 0x41;
    } while (uVar6 < (uint)(iVar4 - iVar1));
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_009d30b0 @ 0x009d30b0 (SporeApp(V2).c:934993)
void FUN_009d30b0(void *param_1)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = (*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10)) / 0x104;
  if (local_4 != 0) {
    local_c = 0;
    do {
      iVar6 = *(int *)((int)param_1 + 0x10) + local_c;
      local_8 = (*(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x4c)) / 0x38;
      if (local_8 != 0) {
        iVar4 = 0;
        do {
          piVar5 = (int *)(*(int *)(iVar6 + 0x4c) + iVar4);
          uVar2 = FUN_009d3020(param_1,piVar5);
          if (((char)uVar2 == '\0') || (iVar3 = FUN_009d0c10((int)piVar5), (char)iVar3 == '\0')) {
            cVar1 = '\0';
          }
          else {
            cVar1 = '\x01';
          }
          *(char *)(piVar5 + 9) = cVar1;
          if (cVar1 != '\0') {
            FUN_009d0280((int)piVar5);
          }
          iVar4 = iVar4 + 0x38;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      local_c = local_c + 0x104;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_009d3170 @ 0x009d3170 (SporeApp(V2).c:935040)
int * FUN_009d3170(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x104;
  iVar2 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  piVar1 = (int *)(iVar2 * 0x2aaaaaab);
  if (iVar4 != 0) {
    iVar3 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar3);
      if (iVar2 / 0x30 + (iVar2 >> 0x1f) == iVar2 >> 0x1f) {
        if ((uint)(piVar1[0x30] - piVar1[0x2f] >> 2) < 7) {
          *piVar1 = piVar1[0x30] - piVar1[0x2f] >> 2;
        }
        else {
          *piVar1 = 7;
        }
      }
      else {
        *piVar1 = 0;
      }
      iVar3 = iVar3 + 0x104;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return piVar1;
}

// FUN_009d3200 @ 0x009d3200 (SporeApp(V2).c:935075)
void FUN_009d3200(void *this, undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x4c);
  fVar3 = DAT_015514dc;
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x54);
  fVar2 = 1.0 - fVar3;
  *(undefined4 *)((int)this + 0x4c) = *param_1;
  *(undefined4 *)((int)this + 0x50) = param_1[1];
  *(undefined4 *)((int)this + 0x54) = param_1[2];
  *(undefined4 *)((int)this + 0x54) = 0;
  fVar3 = *(float *)((int)this + 0xc) * fVar3 + fVar2 * param_2;
  *(float *)((int)this + 0xc) = fVar3;
  *(float *)((int)this + 8) =
       *(float *)((int)this + 8) * DAT_015514dc +
       SQRT(*(float *)((int)this + 0x4c) * *(float *)((int)this + 0x4c) +
            *(float *)((int)this + 0x50) * *(float *)((int)this + 0x50) +
            *(float *)((int)this + 0x54) * *(float *)((int)this + 0x54)) * fVar2;
  uVar1 = *(undefined4 *)((int)this + 100);
  *(float *)((int)this + 100) = param_2;
  *(undefined4 *)((int)this + 0x68) = uVar1;
  if (*(float *)((int)this + 8) <= 1e-06 && *(float *)((int)this + 8) != 1e-06) {
    *(undefined4 *)((int)this + 8) = 0;
  }
  if (ABS(fVar3) < 1e-06) {
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  return;
}

// FUN_009d32d0 @ 0x009d32d0 (SporeApp(V2).c:935114)
#undef _DAT_015514bc
#undef _DAT_015514c0
#define _DAT_015514bc (*(undefined4 *)GIMG(0x15514bc))
#define _DAT_015514c0 (*(undefined4 *)GIMG(0x15514c0))
void FUN_009d32d0(int param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  fVar2 = _DAT_015514c0;
  fVar1 = _DAT_015514bc;
  iVar5 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x104;
  if (iVar5 != 0) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x10) + iVar4;
      fVar6 = (ABS(*(float *)(param_1 + 100)) * fVar2) /
              (SQRT(*(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
                    *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
                    *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c)) * fVar1 + 1.0) +
              *(float *)(iVar3 + 0x84);
      *(float *)(iVar3 + 0x84) = fVar6;
      if (0.0 < fVar6) {
        if (2.0 < fVar6) {
          fVar6 = 2.0;
        }
      }
      else {
        fVar6 = 0.0;
      }
      iVar4 = iVar4 + 0x104;
      iVar5 = iVar5 + -1;
      *(float *)(iVar3 + 0x84) = fVar6;
    } while (iVar5 != 0);
  }
  return;
}
#undef _DAT_015514bc
#undef _DAT_015514c0

// FUN_009d33a0 @ 0x009d33a0 (SporeApp(V2).c:935155)
void FUN_009d33a0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((int *)*param_1 != (int *)0x0) {
    piVar1 = param_1 + 0x4f;
    iVar3 = 0;
    piVar4 = param_1 + 0x1f;
    piVar5 = param_1 + 0x50;
    piVar2 = param_1;
    param_1 = (int *)*param_1;
    do {
      piVar2 = piVar2 + 1;
      FUN_009d24c0((void *)(*(int *)((int)this + 0x10) + iVar3),*piVar2,piVar4,piVar4 + 0x18,
                   (uint)piVar5,piVar1);
      piVar5 = piVar5 + 0xb4;
      piVar4 = piVar4 + 4;
      iVar3 = iVar3 + 0x104;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}

// FUN_009d3410 @ 0x009d3410 (SporeApp(V2).c:935186) [ci_lift, regvars]
int FUN_009d3410_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 in_ST1;
  float10 extraout_ST1;
  float10 in_ST3;
  float10 in_ST5;
  float10 in_ST6;
  float fVar5;
  
  uVar1 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x104;
  if (6 < uVar1) {
    return 0;
  }
  iVar3 = 0;
  if (0 < (int)uVar1) {
    fVar5 = 1.0;
    iVar2 = *(int *)(param_1 + 0x10);
    while( true ) {
      FUN_009d0c90(iVar2);
      fVar4 = FUN_009d0db0(iVar2);
      if ((in_ST1 < extraout_ST1 / fVar4) && (fVar5 < (float)(extraout_ST1 / fVar4))) break;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x104;
      in_ST1 = in_ST3;
      in_ST3 = in_ST5;
      in_ST5 = in_ST6;
      if ((int)uVar1 <= iVar3) {
        return 0;
      }
    }
    return iVar2;
  }
  return 0;
}

// FUN_009d34a0 @ 0x009d34a0 (SporeApp(V2).c:935228)
void FUN_009d34a0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  double dVar6;
  
  fVar4 = FUN_009d0db0(*(int *)(param_1 + 0x10));
  iVar2 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x104;
  if (1 < iVar2) {
    iVar1 = 0x104;
    iVar2 = iVar2 + -1;
    do {
      iVar3 = *(int *)(param_1 + 0x10) + iVar1;
      fVar5 = FUN_009d0db0(iVar3);
      *(float *)(iVar3 + 0xd0) = (float)((float10)(float)fVar4 / fVar5);
      if (DAT_0166c048 != 0) {
        dVar6 = ceil((double)((float10)(float)fVar4 / fVar5));
        *(float *)(iVar3 + 0xd0) = (float)dVar6;
      }
      iVar1 = iVar1 + 0x104;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_009d3530 @ 0x009d3530 (SporeApp(V2).c:935262) [frame]
#undef _DAT_015514e0
#define _DAT_015514e0 (*(undefined4 *)GIMG(0x15514e0))
float10 FUN_009d3530(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = &local_8;
  local_8 = ABS(*(float *)(param_1 + 100)) * _DAT_015514e0;
  local_4 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                 *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
                 *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54));
  if (local_8 <= local_4) {
    pfVar1 = &local_4;
  }
  return (float10)*pfVar1;
}
#undef local_8
#undef local_4
#undef _DAT_015514e0

// FUN_009d3580 @ 0x009d3580 (SporeApp(V2).c:935282)
float10 FUN_009d3580(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  fVar5 = (float10)fsin((float10)*(float *)(iVar2 + 0x88) * (float10)1.5707964);
  iVar3 = iVar4 >> 0x1f;
  fVar1 = (float)(fVar5 * (float10)*(float *)(iVar2 + 100));
  if ((iVar4 / 0x108 + iVar3 != iVar3) &&
     (iVar4 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38), iVar3 = iVar4 >> 0x1f,
     iVar4 / 0x30 + iVar3 == iVar3)) {
    fVar5 = FUN_009d2700(iVar2,*(float *)(param_1 + 100));
    return (fVar5 / (float10)fVar1) * (float10)param_2;
  }
  fVar5 = FUN_009d2700(iVar2,*(float *)(param_1 + 100));
  return ((fVar5 * (float10)1.5) / (float10)fVar1) * (float10)param_2;
}

// FUN_009d3610 @ 0x009d3610 (SporeApp(V2).c:935310)
#undef _DAT_015514e8
#undef _DAT_0166c68c
#undef _DAT_0166c698
#define _DAT_015514e8 (*(undefined4 *)GIMG(0x15514e8))
#define _DAT_0166c68c (*(undefined4 *)GIMG(0x166c68c))
#define _DAT_0166c698 (*(undefined4 *)GIMG(0x166c698))
float10 FUN_009d3610(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  if (DAT_01550b70 <= 0.0) {
    return (float10)1;
  }
  fVar1 = (float10)(*(float *)(*param_1 + 0x368) * (float)param_1[0x1c]);
  fVar2 = (float10)(*(float *)(*param_1 + 0x364) * (float)param_1[0x1c]);
  if ((_DAT_0166c698 & 1) == 0) {
    _DAT_0166c698 = _DAT_0166c698 | 1;
    DAT_0166c694 = (int *)0x40fb53d2;
  }
  param_1 = DAT_0166c690;
  if ((float10)ghidra_p2f((void *)(DAT_0166c690)) < ABS((float10)param_2)) {
    param_1 = (int *)ghidra_f2p((float)ABS((float10)param_2));
  }
  if (ghidra_p2f((void *)(DAT_0166c694)) < ghidra_p2f((void *)(param_1))) {
    param_1 = DAT_0166c694;
  }
  return (((float10)_DAT_015514e8 - (float10)_DAT_0166c68c) /
         ((float10)ghidra_p2f((void *)(DAT_0166c694)) - (float10)ghidra_p2f((void *)(DAT_0166c690)))) * (float10)DAT_01550b70 *
         (float10)ghidra_p2f((void *)(param_1)) * SQRT(fVar2 * fVar2 + fVar1 * fVar1) + (float10)1.0;
}
#undef _DAT_015514e8
#undef _DAT_0166c68c
#undef _DAT_0166c698

// FUN_009d3710 @ 0x009d3710 (SporeApp(V2).c:935341)
#undef _DAT_015514ec
#define _DAT_015514ec (*(undefined4 *)GIMG(0x15514ec))
float10 FUN_009d3710(int param_1, int *param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float10 fVar1;
  float10 fVar2;
  
  if (1e-06 < ABS(*(float *)(param_1 + 100))) {
    fVar1 = FUN_009d3580(param_1,param_3);
    if ((float10)1e-06 < fVar1) {
      fVar2 = FUN_009d3610(param_2,param_4);
      return (ABS((float10)*(float *)(param_1 + 100)) / (float10)(float)fVar1) *
             (float10)_DAT_015514ec * fVar2;
    }
  }
  return (float10)0.0;
}
#undef _DAT_015514ec

// FUN_009d3790 @ 0x009d3790 (SporeApp(V2).c:935360)
float10 FUN_009d3790(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  fVar5 = (float10)fsin((float10)*(float *)(iVar2 + 0x88) * (float10)1.5707964);
  iVar3 = iVar4 >> 0x1f;
  fVar1 = (float)(fVar5 * (float10)*(float *)(iVar2 + 100));
  if ((iVar4 / 0x108 + iVar3 != iVar3) &&
     (iVar4 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38), iVar3 = iVar4 >> 0x1f,
     iVar4 / 0x30 + iVar3 == iVar3)) {
    fVar5 = FUN_009d25b0(iVar2,*(float *)(param_1 + 0x4c),*(float *)(param_1 + 0x50));
    return (fVar5 / (float10)fVar1) * (float10)param_2;
  }
  fVar5 = FUN_009d25b0(iVar2,*(float *)(param_1 + 0x4c),*(float *)(param_1 + 0x50));
  return ((fVar5 * (float10)1.5) / (float10)fVar1) * (float10)param_2;
}

// FUN_009d3840 @ 0x009d3840 (SporeApp(V2).c:935388) [ci_lift, regvars]
#undef _DAT_015514f4
#undef _DAT_015514fc
#define _DAT_015514f4 (*(undefined4 *)GIMG(0x15514f4))
#define _DAT_015514fc (*(undefined4 *)GIMG(0x15514fc))
float10 FUN_009d3840_ghidra(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int extraout_ECX;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  unkbyte10 Var8;
  
  fVar1 = *param_2;
  fVar2 = SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar3 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
               *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
               *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54));
  fVar4 = DAT_015514f0;
  if (fVar3 * fVar2 * 0.5 <
      *(float *)(param_1 + 0x50) * param_2[1] + *(float *)(param_1 + 0x54) * param_2[2] +
      fVar1 * *(float *)(param_1 + 0x4c)) {
    fVar4 = _DAT_015514f4;
  }
  fVar5 = FUN_009cdbe0(fVar3,0.0,_DAT_015514fc,DAT_015514f8 * fVar4,0.0);
  fVar5 = fVar5 * (float10)fVar2;
  Var8 = fpatan((float10)*(float *)(extraout_ECX + 0x4c),(float10)*(float *)(extraout_ECX + 0x50));
  fVar6 = (float10)fcos(Var8);
  fVar6 = fVar6 * (fVar5 + (float10)1);
  fVar7 = (float10)fsin(Var8);
  fVar7 = (fVar5 * (float10)1.2 + (float10)1) * fVar7;
  return SQRT(fVar6 * fVar6 + fVar7 * fVar7);
}
#undef _DAT_015514f4
#undef _DAT_015514fc

// FUN_009d3950 @ 0x009d3950 (SporeApp(V2).c:935424) [float_local]
float10 FUN_009d3950(int param_1, int param_2, double param_3_, float *param_4)
{
  float param_3 = (float)param_3_;
  float10 fVar1;
  float10 fVar2;
  float local_4;
  
  local_4 = 0.0;
  if (DAT_01551258 <
      *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
      *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
      *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54)) {
    fVar1 = FUN_009d3790(param_1,param_3);
    if ((float10)1e-06 < fVar1) {
      fVar2 = FUN_009d3840(param_1,param_4);
      if (*(char *)(param_2 + 0x2d5) == '\0') {
        return (SQRT((float10)*(float *)(param_1 + 0x4c) * (float10)*(float *)(param_1 + 0x4c) +
                     (float10)*(float *)(param_1 + 0x50) * (float10)*(float *)(param_1 + 0x50) +
                     (float10)*(float *)(param_1 + 0x54) * (float10)*(float *)(param_1 + 0x54)) /
               (float10)(float)fVar1) * fVar2;
      }
      local_4 = (*(float *)(param_1 + 8) / (float)fVar1) * (float)fVar2 * 1.1;
    }
  }
  return (float10)local_4;
}

// FUN_009d3a20 @ 0x009d3a20 (SporeApp(V2).c:935455) [ci_lift]
#undef _DAT_01551500
#undef _DAT_0166c69c
#undef _DAT_0166c6a0
#define _DAT_01551500 (*(undefined4 *)GIMG(0x1551500))
#define _DAT_0166c69c (*(undefined4 *)GIMG(0x166c69c))
#define _DAT_0166c6a0 (*(undefined4 *)GIMG(0x166c6a0))
float10 FUN_009d3a20_ghidra(int param_1, int *param_2, double param_3_, float *param_4, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  int *piVar3;
  float **ppfVar4;
  int **ppiVar5;
  float10 fVar6;
  
  piVar3 = param_2;
  if ((_DAT_0166c6a0 & 1) == 0) {
    _DAT_0166c6a0 = _DAT_0166c6a0 | 1;
    _DAT_0166c69c = 1.0 / SQRT(_DAT_01551500);
  }
  if (*(char *)((int)param_2 + 0x2d5) == '\0') {
    fVar1 = SQRT((float)param_2[0x1c]) *
            SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                 *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
                 *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54));
    fVar2 = ABS(*(float *)(param_1 + 100) * 0.31830987);
  }
  else {
    fVar1 = ABS(*(float *)(param_1 + 100) * 0.31830987);
    fVar2 = SQRT((float)param_2[0x1c]) * *(float *)(param_1 + 8);
  }
  fVar1 = fVar2 + fVar1 + _DAT_0166c69c;
  param_2 = (int *)ghidra_f2p((1.0 / (fVar1 * fVar1)));
  fVar6 = FUN_009d3950(param_1,(int)piVar3,param_3,param_4);
  param_4 = (float *)ghidra_f2p((float)fVar6);
  fVar6 = FUN_009d3710(param_1,piVar3,param_3,param_5);
  param_3 = (float)fVar6;
  ppfVar4 = (float **)&param_3;
  if (fVar6 <= (float10)ghidra_p2f((void *)(param_4))) {
    ppfVar4 = &param_4;
  }
  param_3 = ghidra_p2f((void *)(*ppfVar4));
  ppiVar5 = &param_2;
  if (ghidra_p2f((void *)(param_2)) <= ghidra_p2f((void *)(*ppfVar4))) {
    ppiVar5 = (int **)&param_3;
  }
  param_3 = *(float *)(param_1 + 0x80) * ghidra_p2f((void *)(*ppiVar5));
  param_2 = (int *)0x3dcccccd;
  ppiVar5 = &param_2;
  if (0.1 <= param_3) {
    ppiVar5 = (int **)&param_3;
  }
  return (float10)ghidra_p2f((void *)(*ppiVar5));
}
#undef _DAT_01551500
#undef _DAT_0166c69c
#undef _DAT_0166c6a0

// FUN_009d3b50 @ 0x009d3b50 (SporeApp(V2).c:935507)
void FUN_009d3b50(void *this, undefined4 param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x78);
  *(undefined4 *)((int)this + 0x78) = param_1;
  uVar5 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x104;
  uVar6 = 0;
  if (3 < (int)uVar5) {
    iVar8 = 0;
    iVar9 = (uVar5 - 4 >> 2) + 1;
    uVar6 = iVar9 * 4;
    do {
      fVar10 = *(float *)(*(int *)((int)this + 0x10) + 0xd0 + iVar8) * *(float *)((int)this + 0x78);
      iVar7 = *(int *)((int)this + 0x10) + iVar8;
      *(float *)(iVar7 + 0xa4) = fVar10;
      if (0.001 <= fVar10) {
        iVar4 = *(int *)(iVar7 + 0x48);
        fVar1 = *(float *)(iVar4 + 0x80);
        fVar2 = *(float *)(iVar4 + 0x50);
        fVar3 = *(float *)(iVar4 + 0x54);
        fVar10 = 1.0 / fVar10;
        *(float *)(iVar7 + 0xa8) = *(float *)(iVar4 + 0x4c) * fVar10 * fVar1;
        *(float *)(iVar7 + 0xac) = fVar2 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb0) = fVar3 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb4) =
             (*(float *)(*(int *)(iVar7 + 0x48) + 100) / *(float *)(iVar7 + 0xa4)) * fVar1;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa8) = 0;
        *(undefined4 *)(iVar7 + 0xac) = 0;
        *(undefined4 *)(iVar7 + 0xb0) = 0;
        *(undefined4 *)(iVar7 + 0xb4) = 0;
      }
      fVar10 = *(float *)(iVar8 + 0x1d4 + *(int *)((int)this + 0x10)) * *(float *)((int)this + 0x78)
      ;
      iVar7 = iVar8 + 0x104 + *(int *)((int)this + 0x10);
      *(float *)(iVar7 + 0xa4) = fVar10;
      if (0.001 <= fVar10) {
        iVar4 = *(int *)(iVar7 + 0x48);
        fVar1 = *(float *)(iVar4 + 0x80);
        fVar2 = *(float *)(iVar4 + 0x50);
        fVar3 = *(float *)(iVar4 + 0x54);
        fVar10 = 1.0 / fVar10;
        *(float *)(iVar7 + 0xa8) = *(float *)(iVar4 + 0x4c) * fVar10 * fVar1;
        *(float *)(iVar7 + 0xac) = fVar2 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb0) = fVar3 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb4) =
             (*(float *)(*(int *)(iVar7 + 0x48) + 100) / *(float *)(iVar7 + 0xa4)) * fVar1;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa8) = 0;
        *(undefined4 *)(iVar7 + 0xac) = 0;
        *(undefined4 *)(iVar7 + 0xb0) = 0;
        *(undefined4 *)(iVar7 + 0xb4) = 0;
      }
      fVar10 = *(float *)(iVar8 + 0x2d8 + *(int *)((int)this + 0x10)) * *(float *)((int)this + 0x78)
      ;
      iVar7 = iVar8 + 0x208 + *(int *)((int)this + 0x10);
      *(float *)(iVar7 + 0xa4) = fVar10;
      if (0.001 <= fVar10) {
        iVar4 = *(int *)(iVar7 + 0x48);
        fVar1 = *(float *)(iVar4 + 0x80);
        fVar2 = *(float *)(iVar4 + 0x50);
        fVar3 = *(float *)(iVar4 + 0x54);
        fVar10 = 1.0 / fVar10;
        *(float *)(iVar7 + 0xa8) = *(float *)(iVar4 + 0x4c) * fVar10 * fVar1;
        *(float *)(iVar7 + 0xac) = fVar2 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb0) = fVar3 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb4) =
             (*(float *)(*(int *)(iVar7 + 0x48) + 100) / *(float *)(iVar7 + 0xa4)) * fVar1;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa8) = 0;
        *(undefined4 *)(iVar7 + 0xac) = 0;
        *(undefined4 *)(iVar7 + 0xb0) = 0;
        *(undefined4 *)(iVar7 + 0xb4) = 0;
      }
      fVar10 = *(float *)(*(int *)((int)this + 0x10) + 0xd0 + iVar8 + 0x30c) *
               *(float *)((int)this + 0x78);
      iVar7 = *(int *)((int)this + 0x10) + iVar8 + 0x30c;
      *(float *)(iVar7 + 0xa4) = fVar10;
      if (0.001 <= fVar10) {
        iVar4 = *(int *)(iVar7 + 0x48);
        fVar1 = *(float *)(iVar4 + 0x80);
        fVar2 = *(float *)(iVar4 + 0x50);
        fVar3 = *(float *)(iVar4 + 0x54);
        fVar10 = 1.0 / fVar10;
        *(float *)(iVar7 + 0xa8) = *(float *)(iVar4 + 0x4c) * fVar10 * fVar1;
        *(float *)(iVar7 + 0xac) = fVar2 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb0) = fVar3 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb4) =
             (*(float *)(*(int *)(iVar7 + 0x48) + 100) / *(float *)(iVar7 + 0xa4)) * fVar1;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa8) = 0;
        *(undefined4 *)(iVar7 + 0xac) = 0;
        *(undefined4 *)(iVar7 + 0xb0) = 0;
        *(undefined4 *)(iVar7 + 0xb4) = 0;
      }
      iVar8 = iVar8 + 0x410;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (uVar6 < uVar5) {
    iVar8 = uVar6 * 0x104;
    iVar9 = uVar5 - uVar6;
    do {
      fVar10 = *(float *)(*(int *)((int)this + 0x10) + 0xd0 + iVar8) * *(float *)((int)this + 0x78);
      iVar7 = *(int *)((int)this + 0x10) + iVar8;
      *(float *)(iVar7 + 0xa4) = fVar10;
      if (0.001 <= fVar10) {
        iVar4 = *(int *)(iVar7 + 0x48);
        fVar1 = *(float *)(iVar4 + 0x80);
        fVar2 = *(float *)(iVar4 + 0x50);
        fVar3 = *(float *)(iVar4 + 0x54);
        fVar10 = 1.0 / fVar10;
        *(float *)(iVar7 + 0xa8) = *(float *)(iVar4 + 0x4c) * fVar10 * fVar1;
        *(float *)(iVar7 + 0xac) = fVar2 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb0) = fVar3 * fVar10 * fVar1;
        *(float *)(iVar7 + 0xb4) =
             (*(float *)(*(int *)(iVar7 + 0x48) + 100) / *(float *)(iVar7 + 0xa4)) * fVar1;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa8) = 0;
        *(undefined4 *)(iVar7 + 0xac) = 0;
        *(undefined4 *)(iVar7 + 0xb0) = 0;
        *(undefined4 *)(iVar7 + 0xb4) = 0;
      }
      iVar8 = iVar8 + 0x104;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}

// FUN_009d3f70 @ 0x009d3f70 (SporeApp(V2).c:935655)
void FUN_009d3f70(void *this, int *param_1)
{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar6 = DAT_01551504;
  fVar1 = *(float *)(*param_1 + 0x3ec);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  iVar7 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38);
  iVar2 = iVar7 >> 0x1f;
  fVar8 = 1.0 - fVar6;
  fVar9 = fVar8 * 0.2;
  if (iVar7 / 0x30 + iVar2 != iVar2) {
    *(undefined4 *)this = 3;
    return;
  }
  fVar10 = *(float *)((int)this + 8) * (float)param_1[0x1c];
  if ((fVar6 * fVar1 < fVar10) || (DAT_01551504 * 0.2 < ABS(*(float *)((int)this + 0xc)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((fVar8 * fVar1 < fVar10) || (fVar9 < ABS(*(float *)((int)this + 0xc)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((param_1[0x5a1] != 0) || (fVar9 < ABS(*(float *)((int)this + 0xc)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  switch(*(undefined4 *)this) {
  case 0: ;
    if ((!bVar3) && (!bVar4)) {
      *(undefined4 *)this = 1;
      return;
    }
    break;
  case 1: ;
    if (!bVar3) {
      if (!bVar5) {
        return;
      }
      if (bVar4) {
        return;
      }
      *(undefined4 *)this = 3;
      return;
    }
    goto LAB_009d40a1;
  case 2: ;
    if ((bVar3) || (bVar4)) {
      *(undefined4 *)this = 0;
      return;
    }
    if (bVar5) {
      *(undefined4 *)this = 1;
      return;
    }
    break;
  case 3: ;
    if ((bVar5) && (!bVar4)) {
      return;
    }
LAB_009d40a1: ;
    *(undefined4 *)this = 2;
  }
  return;
}

// FUN_009d40c0 @ 0x009d40c0 (SporeApp(V2).c:935740) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_009d40c0_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x330);
  undefined4 stack0x00000014;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
#define auStack_32c GHIDRA_FARR(undefined1, [260], 0x32c)
#define uStack_228 GHIDRA_FVAR(undefined4, 0x228)
#define local_210 GHIDRA_FARR(undefined1, [172], 0x210)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_108 GHIDRA_FARR(undefined1, [172], 0x108)
#define local_5c GHIDRA_FVAR(float, 0x5c)
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar3 = iVar2 + 2;
    if (param_3 <= iVar3) break;
    puVar1 = (undefined4 *)(iVar3 * 0x108 + param_1);
    uStack_228 = 0x9d4103;
    FUN_009ce790(local_108,puVar1 + -0x42);
    uStack_228 = 0x9d410d;
    FUN_009ce790(local_210,puVar1);
    if (local_5c < local_164) {
      iVar3 = iVar2 + 1;
    }
    uStack_228 = 0x9d413b;
    FUN_009ce790((void *)(param_4 * 0x108 + param_1),(undefined4 *)(iVar3 * 0x108 + param_1));
    param_4 = iVar3;
  }
  if (iVar3 == param_3) {
    uStack_228 = 0x9d416b;
    FUN_009ce790((void *)(param_4 * 0x108 + param_1),
                 (undefined4 *)(iVar3 * 0x108 + -0x108 + param_1));
    param_4 = iVar2 + 1;
  }
  FUN_009ce790(auStack_32c,(undefined4 *)&stack0x00000014);
  FUN_009ced30(param_1,param_2,param_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_32c
#undef uStack_228
#undef local_210
#undef local_164
#undef local_108
#undef local_5c

// FUN_009d41b0 @ 0x009d41b0 (SporeApp(V2).c:935782)
void FUN_009d41b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 4;
    puVar2 = param_1 + 4;
    do {
      *param_3 = *param_1;
      puVar1[-3] = puVar2[-3];
      puVar1[-2] = puVar2[-2];
      param_1 = param_1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      puVar1[5] = puVar2[5];
      puVar1[6] = puVar2[6];
      puVar1[7] = puVar2[7];
      puVar1 = puVar1 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_009d4230 @ 0x009d4230 (SporeApp(V2).c:935815) [ci_lift, frame]
void FUN_009d4230_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x220);
#define auStack_220 GHIDRA_FARR(undefined1, [260], 0x220)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_108 GHIDRA_FARR(undefined4, [66], 0x108)
  
  uStack_11c = 0x9d4250;
  FUN_009ce790(local_108,(undefined4 *)(param_2 + -0x108));
  uStack_11c = 0x9d425f;
  FUN_009ce790((undefined4 *)(param_2 + -0x108),param_1);
  FUN_009ce790(auStack_220,local_108);
  FUN_009d40c0((int)param_1,0,(param_2 - (int)param_1) / 0x108 + -1,0);
  return;
}
#undef auStack_220
#undef uStack_11c
#undef local_108

// FUN_009d42b0 @ 0x009d42b0 (SporeApp(V2).c:935835) [frame]
#undef _DAT_01551508
#undef _DAT_0155150c
#define _DAT_01551508 (*(undefined4 *)GIMG(0x1551508))
#define _DAT_0155150c (*(undefined4 *)GIMG(0x155150c))
void FUN_009d42b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (((DAT_015515dc == 0) || (*(int *)((int)this + 100) == 0)) || (*(int *)((int)this + 0x68) == 0)
     ) {
    fVar6 = (float10)fcos(((float10)1 - (float10)*(float *)(param_1 + 0x88)) * (float10)1.5707964);
    *(float *)((int)this + 0xf8) = (float)fVar6;
  }
  else {
    *(undefined4 *)((int)this + 0xf8) = 0;
  }
  fVar9 = *(float *)(param_1 + 0xa8);
  fVar12 = *(float *)(param_1 + 0xac);
  fVar8 = *(float *)((int)this + 0xf8) * -0.5;
  fVar14 = *(float *)((int)this + 0x78);
  *(float *)((int)this + 0xe4) = fVar14 * *(float *)(param_1 + 0xb0) * fVar8;
  *(float *)((int)this + 0xdc) = fVar14 * fVar9 * fVar8;
  *(float *)((int)this + 0xe0) = fVar14 * fVar12 * fVar8;
  *(undefined4 *)((int)this + 0xfc) = 0x3f800000;
  *(float *)((int)this + 0xec) = *(float *)(param_1 + 0xb4) * *(float *)((int)this + 0x78) * -0.5;
  if (((DAT_015515dc != 0) && (*(int *)((int)this + 100) != 0)) && (*(int *)((int)this + 0x68) != 0)
     ) {
    fVar9 = *(float *)((int)this + 0x7c);
    local_20 = *(float *)((int)this + 0x80);
    fVar12 = *(float *)((int)this + 0x84);
    FUN_009cede0(this,&local_18,(float *)0x0);
    fVar6 = FUN_009d3530(*(int *)((int)this + 200) + 0x15b8);
    fVar7 = FUN_009cf740((int)this,param_1,(float)fVar6);
    bVar5 = DAT_01551256 != '\0';
    *(float *)((int)this + 0xf4) = (float)fVar7;
    fVar12 = (float)fVar7 * local_10 + fVar12;
    fVar14 = *(float *)(param_1 + 0xf8);
    fVar8 = 1.0;
    fVar13 = fVar12;
    if (bVar5) {
      fVar6 = FUN_009cdbe0((float)fVar6,0.0,_DAT_0155150c,0.0,1.0);
      fVar8 = (float)((float10)1 - fVar6 * (float10)*(float *)((int)this + 0xc0));
    }
    fVar1 = *(float *)(param_1 + 0x84);
    fVar2 = *(float *)((int)this + 0x7c);
    if (1e-06 <= fVar2) {
      if (fVar2 <= 1e-06) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = -1.0;
    }
    piVar3 = *(int **)((int)this + 200);
    if ((piVar3 + 0x577 != (int *)0x0) && ((piVar3[0x578] - piVar3[0x577]) / 0x108 == 2)) {
      iVar4 = *(int *)((int)this + 0x58) * 0x468;
      local_8 = *(float *)(iVar4 + 0x13c + *(int *)(*piVar3 + 900));
      fVar2 = ABS(fVar2) - *(float *)(iVar4 + 0x138 + *(int *)(*piVar3 + 900));
      if ((1e-06 < fVar2) && (local_8 / fVar2 <= 1.0)) {
        fVar11 = fVar2;
        fVar6 = FUN_009a49b0((float *)((int)this + 0xd0));
        fVar13 = fVar12;
        if ((float10)DAT_01551258 < fVar6) {
          fVar13 = *(float *)((int)this + 0xd0);
          FUN_009cddc0();
          if (1e-06 < fVar2) {
            fVar11 = (fVar13 / fVar2) * fVar11;
          }
          fVar2 = -1.0;
          if ((fVar11 <= -1.0) || (fVar2 = 1.0, 1.0 < fVar11)) {
            fVar11 = fVar2;
          }
          local_20 = local_20 -
                     fVar11 * _DAT_01551508 * (float)(ABS((float10)fVar13) / SQRT(fVar6)) * local_8;
          fVar13 = fVar12;
        }
      }
    }
    fVar6 = (float10)fsin((float10)*(float *)((int)this + 0xec));
    fVar9 = *(float *)((int)this + 0xd0) * local_14 +
            fVar10 * (float)fVar7 * local_18 + (fVar9 - fVar14) * fVar1 * fVar8 + fVar14;
    local_20 = *(float *)((int)this + 0xd4) * local_14 + local_20;
    fVar7 = (float10)fcos((float10)*(float *)((int)this + 0xec));
    *(float *)((int)this + 0x18) = *(float *)this - ((float)fVar7 * fVar9 - (float)fVar6 * local_20)
    ;
    *(float *)((int)this + 0x1c) =
         *(float *)((int)this + 4) - ((float)fVar7 * local_20 + (float)fVar6 * fVar9);
    *(float *)((int)this + 0x20) =
         *(float *)((int)this + 8) - (*(float *)((int)this + 0xd8) * local_14 + fVar13);
    return;
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef _DAT_01551508
#undef _DAT_0155150c

// FUN_009d46d0 @ 0x009d46d0 (SporeApp(V2).c:935954) [ci_lift, frame]
#undef _DAT_0155125c
#undef _DAT_015514e0
#define _DAT_0155125c (*(undefined4 *)GIMG(0x155125c))
#define _DAT_015514e0 (*(undefined4 *)GIMG(0x15514e0))
void FUN_009d46d0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar5 = param_1;
  if (((DAT_015515dc != 0) && (*(int *)((int)this + 100) != 0)) && (*(int *)((int)this + 0x68) != 0)
     ) {
    FUN_009cede0(this,&local_c,(float *)ghidra_f2p(((1.0 - *(float *)((int)this + 0x78)) * _DAT_0155125c)));
    local_c = *(float *)((int)this + 0xd0) * local_c;
    fVar6 = *(float *)((int)this + 0xd4) * (local_8 - -1.0);
    *(float *)((int)this + 0x1c) = fVar6;
    *(float *)((int)this + 0x20) = *(float *)((int)this + 0xd8) * local_4;
    *(float *)((int)this + 0x18) = local_c;
    fVar3 = (float10)fsin((float10)*(float *)((int)this + 0xec));
    local_14 = (float)fVar3;
    fVar3 = (float10)fcos((float10)*(float *)((int)this + 0xec));
    local_18 = (float)fVar3;
    *(float *)((int)this + 0x18) = local_c * local_18 + fVar6 * local_14;
    *(float *)((int)this + 0x1c) = fVar6 * local_18 - local_c * local_14;
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x20);
  }
  fVar6 = *(float *)((int)param_1 + 0x94);
  if (1.0 <= ABS(fVar6)) {
    if (0.0 <= fVar6) {
      fVar3 = (float10)ghidra_CIpow();
      param_1 = (float)fVar3;
    }
    else {
      param_1 = 0.0;
    }
  }
  else {
    param_1 = fVar6 + 1.0;
  }
  local_18 = *(float *)((int)fVar5 + 0x90);
  if (1.0 <= ABS(local_18)) {
    if (0.0 <= local_18) {
      fVar3 = (float10)ghidra_CIpow();
      local_18 = (float)fVar3;
    }
    else {
      local_18 = 0.0;
    }
  }
  else {
    local_18 = local_18 + 1.0;
  }
  iVar1 = *(int *)((int)this + 200);
  fVar3 = ((float10)*(float *)((int)fVar5 + 0x88) + (float10)1.0) * (float10)0.5 *
          (float10)3.1415927;
  fVar4 = (float10)fcos(fVar3);
  fVar6 = (float)(fVar4 * (float10)*(float *)((int)fVar5 + 0x88) * (float10)param_1);
  fVar3 = (float10)fsin(fVar3);
  local_10 = (float)-(fVar3 * (float10)*(float *)((int)fVar5 + 0x88) * (float10)local_18);
  local_14 = ABS(*(float *)(iVar1 + 0x161c)) * _DAT_015514e0;
  pfVar2 = &local_14;
  local_18 = SQRT(*(float *)(iVar1 + 0x1604) * *(float *)(iVar1 + 0x1604) +
                  *(float *)(iVar1 + 0x1608) * *(float *)(iVar1 + 0x1608) +
                  *(float *)(iVar1 + 0x160c) * *(float *)(iVar1 + 0x160c));
  if (local_14 <= local_18) {
    pfVar2 = &local_18;
  }
  fVar3 = FUN_009cf740((int)this,(int)fVar5,*pfVar2);
  *(float *)((int)this + 0xf4) = (float)fVar3;
  local_10 = *(float *)((int)fVar5 + 0x98) * fVar6 + local_10;
  fVar4 = (float10)fcos((float10)*(float *)((int)fVar5 + 0x88) * (float10)1.5707964);
  fVar5 = (1.0 / (*(float *)((int)this + 0x104) - *(float *)((int)this + 0x100))) *
          *(float *)((int)fVar5 + 0xa4);
  *(float *)((int)this + 0xb4) = *(float *)((int)this + 0xd0) * local_10 * fVar5;
  *(float *)((int)this + 0xb8) = *(float *)((int)this + 0xd4) * local_10 * fVar5;
  *(float *)((int)this + 0xbc) =
       (*(float *)((int)this + 0xd8) * local_10 +
       (float)((fVar3 / ((float10)1 - fVar4)) * (float10)fVar6)) * fVar5;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0155125c
#undef _DAT_015514e0

// FUN_009d49b0 @ 0x009d49b0 (SporeApp(V2).c:936046) [ci_lift, frame, regvars]
#undef _DAT_0155125c
#undef _DAT_015514e0
#undef _DAT_01551510
#undef _DAT_01551514
#undef _DAT_01551518
#undef _DAT_0155151c
#define _DAT_0155125c (*(undefined4 *)GIMG(0x155125c))
#define _DAT_015514e0 (*(undefined4 *)GIMG(0x15514e0))
#define _DAT_01551510 (*(undefined4 *)GIMG(0x1551510))
#define _DAT_01551514 (*(undefined4 *)GIMG(0x1551514))
#define _DAT_01551518 (*(undefined4 *)GIMG(0x1551518))
#define _DAT_0155151c (*(undefined4 *)GIMG(0x155151c))
float * FUN_009d49b0_ghidra(void *this, double param_1_, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float fVar1;
  int *piVar2;
  float *extraout_EAX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  fVar11 = param_1;
  if (((DAT_015515dc != 0) && (*(int *)((int)this + 100) != 0)) && (*(int *)((int)this + 0x68) != 0)
     ) {
    local_24 = *(float *)((int)this + 0x7c);
    local_20 = *(float *)((int)this + 0x80);
    local_1c = *(float *)((int)this + 0x84);
    FUN_009cede0(this,&local_18,
                 (float *)ghidra_f2p(((1.0 - *(float *)((int)this + 0x78)) * _DAT_0155125c * param_3)));
    fVar6 = FUN_009d3530(*(int *)((int)this + 200) + 0x15b8);
    fVar11 = param_1;
    fVar7 = FUN_009cf740((int)this,(int)param_1,(float)fVar6);
    *(float *)((int)this + 0xf4) = (float)fVar7;
    param_1 = *(float *)((int)this + 0x7c);
    fVar14 = (float)fVar7 * local_10 + local_1c;
    if (1e-06 <= param_1) {
      if (param_1 <= 1e-06) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = 1.0;
      }
    }
    else {
      fVar9 = -1.0;
    }
    fVar10 = fVar9 * (float)fVar7 * local_18 + local_24;
    fVar9 = 1.0;
    local_1c = fVar14;
    if (DAT_01551256 != '\0') {
      fVar6 = FUN_009cdbe0((float)fVar6,0.0,_DAT_0155151c,0.0,1.0);
      fVar9 = (float)((float10)1 - fVar6 * (float10)*(float *)((int)this + 0xc0));
    }
    local_24 = *(float *)((int)fVar11 + 0xf8);
    piVar2 = *(int **)((int)this + 200);
    local_24 = (fVar10 - local_24) * *(float *)((int)fVar11 + 0x84) * fVar9 + local_24;
    pfVar3 = (float *)0x0;
    if ((piVar2 + 0x577 != (int *)0x0) &&
       (iVar4 = piVar2[0x578] - piVar2[0x577], pfVar3 = (float *)(iVar4 * 0x3e0f83e1),
       iVar4 / 0x108 == 2)) {
      iVar4 = *(int *)((int)this + 0x58) * 0x468;
      local_8 = *(float *)(iVar4 + 0x13c + *(int *)(*piVar2 + 900));
      pfVar3 = (float *)(iVar4 + 0x138 + *(int *)(*piVar2 + 900));
      fVar11 = ABS(param_1) - *pfVar3;
      if ((1e-06 < fVar11) && (fVar9 = 1.0, local_8 / fVar11 <= 1.0)) {
        fVar6 = FUN_009a49b0((float *)((int)this + 0xd0));
        pfVar3 = extraout_EAX;
        fVar14 = local_1c;
        if ((float10)DAT_01551258 < fVar6) {
          fVar14 = *(float *)((int)this + 0xd0);
          local_30 = (float)(ABS((float10)fVar14) / SQRT(fVar6));
          pfVar3 = (float *)FUN_009cddc0();
          if (1e-06 < fVar11) {
            fVar9 = (fVar14 / fVar11) * fVar9;
          }
          fVar11 = -1.0;
          if ((fVar9 <= -1.0) || (fVar11 = 1.0, 1.0 < fVar9)) {
            fVar9 = fVar11;
          }
          local_20 = local_20 - fVar9 * _DAT_01551518 * local_30 * local_8;
          fVar14 = local_1c;
        }
      }
    }
    fVar6 = (float10)fcos((float10)param_3 * (float10)3.1415927);
    fVar11 = local_14 - *(float *)((int)this + 0xf8);
    *(float *)((int)this + 0xe0) =
         *(float *)((int)this + 0xd4) * fVar11 + *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xdc) =
         *(float *)((int)this + 0xdc) + fVar11 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xe4) =
         *(float *)((int)this + 0xe4) + *(float *)((int)this + 0xd8) * fVar11;
    *(float *)((int)this + 0xf8) = local_14;
    *(float *)((int)this + 0xec) =
         (float)((fVar6 - (float10)*(float *)((int)this + 0xfc)) *
                 (float10)*(float *)((int)this + 0xe8) + (float10)*(float *)((int)this + 0xec));
    *(float *)((int)this + 0xfc) = (float)fVar6;
    fVar6 = (float10)*(float *)((int)this + 0xec);
    local_24 = *(float *)((int)this + 0xdc) + local_24;
    fVar7 = (float10)fsin(fVar6);
    local_20 = *(float *)((int)this + 0xe0) + local_20;
    fVar6 = (float10)fcos(fVar6);
    fVar11 = 1.0 - param_3;
    *(float *)this =
         *(float *)((int)this + 0x18) * fVar11 + ((float)fVar6 * local_24 - (float)fVar7 * local_20)
    ;
    *(float *)((int)this + 4) =
         *(float *)((int)this + 0x1c) * fVar11 + (float)fVar6 * local_20 + (float)fVar7 * local_24;
    *(float *)((int)this + 8) =
         *(float *)((int)this + 0x20) * fVar11 + *(float *)((int)this + 0xe4) + fVar14;
    *(float *)((int)this + 0xf0) =
         *(float *)((int)this + 0xf0) * fVar11 + *(float *)((int)this + 0xec) * param_3;
    return pfVar3;
  }
  local_24 = *(float *)((int)this + 0x7c);
  local_20 = *(float *)((int)this + 0x80);
  fVar14 = *(float *)((int)this + 0x84);
  local_1c = fVar14;
  FUN_009cdb20(param_3,*(float *)((int)param_1 + 0x90));
  local_30 = *(float *)((int)fVar11 + 0x88);
  fVar9 = fVar14;
  FUN_009cdb20(param_3,*(float *)((int)fVar11 + 0x94));
  fVar6 = (float10)0.5;
  iVar4 = *(int *)((int)this + 200);
  fVar7 = (float10)3.1415927;
  fVar8 = (float10)fsin((((float10)fVar9 - fVar6) * (float10)local_30 + fVar6) * fVar7);
  fVar6 = (float10)fcos((((float10)fVar14 - fVar6) * (float10)local_30 + fVar6) * fVar7);
  local_2c = (float)(fVar6 + (float10)*(float *)((int)fVar11 + 0x98) * fVar8);
  fVar6 = (float10)fcos(fVar7 * (float10)fVar14);
  local_28 = (float)fVar6;
  param_1 = ABS(*(float *)(iVar4 + 0x161c)) * _DAT_015514e0;
  pfVar3 = &param_1;
  local_30 = SQRT(*(float *)(iVar4 + 0x1604) * *(float *)(iVar4 + 0x1604) +
                  *(float *)(iVar4 + 0x1608) * *(float *)(iVar4 + 0x1608) +
                  *(float *)(iVar4 + 0x160c) * *(float *)(iVar4 + 0x160c));
  if (param_1 <= local_30) {
    pfVar3 = &local_30;
  }
  fVar14 = *pfVar3;
  fVar6 = FUN_009cf740((int)this,(int)fVar11,fVar14);
  local_30 = (float)fVar6;
  *(float *)((int)this + 0xf4) = (float)fVar6;
  fVar6 = (float10)fcos((float10)*(float *)((int)fVar11 + 0x88) * (float10)1.5707964);
  fVar9 = (((float)fVar8 - (float)fVar6) / (1.0 - (float)fVar6)) * local_30;
  local_1c = local_1c + fVar9;
  if (1e-06 <= local_24) {
    if (local_24 <= 1e-06) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = 1.0;
    }
  }
  else {
    fVar10 = -1.0;
  }
  param_1 = *(float *)((int)fVar11 + 0x80);
  if (param_1 < param_3) {
    fVar6 = (float10)fcos((((float10)param_3 - (float10)param_1) / ((float10)1 - (float10)param_1))
                          * (float10)DAT_01551458);
  }
  else {
    fVar6 = (float10)fsin(((float10)DAT_01551458 / (float10)param_1) * (float10)param_3);
  }
  fVar13 = (float)fVar6;
  fVar15 = *(float *)((int)fVar11 + 0x7c) * fVar13 * fVar13 * fVar10 * fVar9 + local_24;
  fVar9 = 1.0;
  fVar10 = param_3;
  if (DAT_01551256 != '\0') {
    fVar9 = param_3;
    param_3 = fVar13;
    fVar6 = FUN_009cdbe0(fVar14,0.0,_DAT_01551514,0.0,(float)(float10)1);
    fVar9 = (float)((float10)1 - fVar6 * (float10)*(float *)((int)this + 0xc0));
    fVar10 = param_3;
  }
  fVar13 = 1.0;
  fVar14 = (fVar15 - *(float *)((int)fVar11 + 0xf8)) * *(float *)((int)fVar11 + 0x84) * fVar9 +
           *(float *)((int)fVar11 + 0xf8);
  fVar11 = local_2c - *(float *)((int)this + 0xf8);
  *(float *)((int)this + 0xdc) =
       fVar11 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0xdc);
  *(float *)((int)this + 0xe0) =
       *(float *)((int)this + 0xd4) * fVar11 + *(float *)((int)this + 0xe0);
  *(float *)((int)this + 0xe4) =
       *(float *)((int)this + 0xe4) + *(float *)((int)this + 0xd8) * fVar11;
  piVar2 = *(int **)((int)this + 200);
  *(float *)((int)this + 0xf8) = local_2c;
  pfVar3 = (float *)0x0;
  if ((piVar2 + 0x577 != (int *)0x0) &&
     (pfVar3 = (float *)((piVar2[0x578] - piVar2[0x577]) / 0x108), pfVar3 == (float *)0x2)) {
    iVar5 = *(int *)((int)this + 0x58) * 0x468;
    iVar4 = *(int *)(*piVar2 + 900);
    fVar15 = 1e-06;
    fVar11 = *(float *)(iVar5 + 0x13c + iVar4);
    pfVar3 = (float *)(iVar5 + 0x138 + iVar4);
    param_1 = *(float *)((int)this + 0x7c);
    fVar9 = ABS(param_1) - *(float *)(iVar5 + 0x138 + iVar4);
    if ((1e-06 < fVar9) &&
       ((fVar11 / fVar9 <= 1.0 &&
        (fVar1 = *(float *)((int)this + 0xd0), ABS(*(float *)((int)this + 0xd4)) < ABS(fVar1))))) {
      fVar12 = fVar9;
      param_3 = fVar9;
      pfVar3 = (float *)FUN_009cddc0();
      if (fVar15 < fVar12) {
        fVar9 = (fVar1 / fVar12) * fVar9;
      }
      if (-1.0 < fVar9) {
        if (fVar13 < fVar9) {
          fVar9 = fVar13;
        }
      }
      else {
        fVar9 = -1.0;
      }
      local_20 = local_20 - fVar9 * fVar11 * _DAT_01551510;
    }
  }
  fVar11 = (local_28 - *(float *)((int)this + 0xfc)) * *(float *)((int)this + 0xe8) +
           *(float *)((int)this + 0xec);
  *(float *)((int)this + 0xfc) = local_28;
  *(float *)((int)this + 0xec) = fVar11;
  fVar6 = (float10)fsin((float10)fVar11);
  local_20 = *(float *)((int)this + 0xe0) + local_20;
  fVar14 = *(float *)((int)this + 0xdc) + fVar14;
  fVar7 = (float10)fcos((float10)fVar11);
  fVar9 = 1.0 - fVar10;
  *(float *)((int)this + 8) =
       (*(float *)((int)this + 0xe4) + local_1c) * fVar10 + fVar9 * *(float *)((int)this + 8);
  *(float *)this =
       ((float)fVar7 * fVar14 - (float)fVar6 * local_20) * fVar10 + fVar9 * *(float *)this;
  *(float *)((int)this + 4) =
       ((float)fVar7 * local_20 + (float)fVar6 * fVar14) * fVar10 +
       *(float *)((int)this + 4) * fVar9;
  *(float *)((int)this + 0xf0) = *(float *)((int)this + 0xf0) * fVar9 + fVar11 * fVar10;
  return pfVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef _DAT_0155125c
#undef _DAT_015514e0
#undef _DAT_01551510
#undef _DAT_01551514
#undef _DAT_01551518
#undef _DAT_0155151c

// FUN_009d5600 @ 0x009d5600 (SporeApp(V2).c:936390) [ci_lift, frame]
#undef _DAT_0155125c
#define _DAT_0155125c (*(undefined4 *)GIMG(0x155125c))
void FUN_009d5600_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar11 = param_1;
  pfVar1 = (float *)((int)this + 0x24);
  *pfVar1 = *(float *)((int)this + 0x88);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x90);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x94);
  piVar4 = *(int **)((int)this + 200);
  if ((*(char *)(*piVar4 + 0x3f5) == '\0') &&
     (uVar5 = FUN_009b3050((void *)(*(int *)(*(int *)((int)this + 0x58) * 700 + piVar4[0xb9]) +
                                   0x150),0x74667370,0), (char)uVar5 == '\0')) {
    local_18 = (float)piVar4[0x583];
    fVar9 = *(float *)((int)this + 0x88);
    local_30 = (float)piVar4[0x581] - *(float *)((int)this + 0x80) * (float)piVar4[0x587];
    fVar10 = *(float *)((int)this + 0x90);
    local_2c = *(float *)((int)this + 0x7c) * (float)piVar4[0x587] + (float)piVar4[0x582];
    fVar9 = -((fVar10 * *(float *)((int)this + 0x8c) + *(float *)((int)this + 0x94) * fVar9) * 2.0)
            * local_18 + -(1.0 - (fVar10 * fVar10 + fVar9 * fVar9) * 2.0) * local_2c +
            -((*(float *)((int)this + 0x8c) * fVar9 - fVar10 * *(float *)((int)this + 0x94)) * 2.0)
            * local_30;
    if (fVar9 < 0.0) {
      param_2 = 1.0 - param_2;
    }
    if (((DAT_015515dc != 0) && (*(int *)((int)this + 100) != 0)) &&
       (*(int *)((int)this + 0x68) != 0)) {
      FUN_009ceec0(this,&local_20,(1.0 - *(float *)((int)this + 0x78)) * _DAT_0155125c * param_2);
      if (1e-06 <= *(float *)((int)this + 0x7c)) {
        if (*(float *)((int)this + 0x7c) <= 1e-06) {
          fVar10 = 0.0;
        }
        else {
          fVar10 = 1.0;
        }
      }
      else {
        fVar10 = -1.0;
      }
      FUN_009ce010(fVar10 * local_18 + *(float *)((int)this + 0xf0));
      if (DAT_015509e0 == 0) {
        param_1 = 0.0;
      }
      else {
        fVar10 = local_2c * local_2c + local_30 * local_30;
        if (fVar10 <= 1e-06) {
          fVar9 = 0.0;
        }
        else {
          fVar9 = (fVar9 / fVar10) * fVar9;
        }
        param_1 = *(float *)((int)param_1 + 0xdc) * local_20 * fVar9;
      }
      fVar7 = (float10)fsin((float10)param_1 * (float10)0.5);
      local_2c = 0.0;
      local_28 = 0;
      local_30 = (float)fVar7;
      fVar7 = (float10)fcos((float10)param_1 * (float10)0.5);
      local_24 = (float)fVar7;
      pfVar6 = (float *)FUN_0099c0b0(local_10,pfVar1,&local_30);
      *pfVar1 = *pfVar6;
      *(float *)((int)this + 0x28) = pfVar6[1];
      *(float *)((int)this + 0x2c) = pfVar6[2];
      *(float *)((int)this + 0x30) = pfVar6[3];
      if (DAT_015509e0 != 0) {
        FUN_009cf080(this,fVar11,param_2,param_1);
      }
      if (1e-06 <= *(float *)((int)this + 0x7c)) {
        if (*(float *)((int)this + 0x7c) <= 1e-06) {
          fVar11 = 0.0;
        }
        else {
          fVar11 = 1.0;
        }
      }
      else {
        fVar11 = -1.0;
      }
      fVar7 = (float10)fVar11 * (float10)local_1c * (float10)0.5;
      local_20 = 0.0;
      local_18 = 0.0;
      fVar8 = (float10)fsin(fVar7);
      local_1c = (float)fVar8;
      fVar7 = (float10)fcos(fVar7);
      local_14 = (float)fVar7;
      pfVar6 = (float *)FUN_0099c0b0(local_10,pfVar1,&local_20);
      *pfVar1 = *pfVar6;
      *(float *)((int)this + 0x28) = pfVar6[1];
      *(float *)((int)this + 0x2c) = pfVar6[2];
      *(float *)((int)this + 0x30) = pfVar6[3];
      return;
    }
    FUN_009ce010(*(float *)((int)this + 0xf0));
    if (DAT_015509e0 == 0) {
      param_1 = 0.0;
    }
    else {
      fVar10 = local_2c * local_2c + local_30 * local_30;
      if (fVar10 <= 1e-06) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (fVar9 / fVar10) * fVar9;
      }
      param_1 = (param_2 - *(float *)((int)param_1 + 0x6c)) * (param_2 - 1.0) *
                *(float *)((int)param_1 + 0xdc) * *(float *)((int)param_1 + 0x68) * fVar9 * param_2;
    }
    fVar9 = *(float *)((int)this + 0x28);
    fVar10 = *(float *)((int)this + 0x2c);
    fVar2 = *(float *)((int)this + 0x30);
    fVar3 = *pfVar1;
    fVar7 = (float10)fsin((float10)0.5 * (float10)param_1);
    local_20 = (float)fVar7;
    fVar7 = (float10)fcos((float10)0.5 * (float10)param_1);
    local_14 = (float)fVar7;
    *pfVar1 = ((fVar3 * local_14 + fVar2 * local_20) - fVar10 * 0.0) + fVar9 * 0.0;
    *(float *)((int)this + 0x28) =
         (fVar9 * local_14 + fVar10 * local_20 + fVar2 * 0.0) - fVar3 * 0.0;
    *(float *)((int)this + 0x2c) =
         (fVar10 * local_14 - fVar9 * local_20) + fVar3 * 0.0 + fVar2 * 0.0;
    *(float *)((int)this + 0x30) =
         ((fVar2 * local_14 - fVar3 * local_20) - fVar9 * 0.0) - fVar10 * 0.0;
    if (DAT_015509e0 != 0) {
      FUN_009cf080(this,fVar11,param_2,param_1);
      return;
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef _DAT_0155125c

// FUN_009d5b50 @ 0x009d5b50 (SporeApp(V2).c:936545) [ci_lift, frame]
#undef _DAT_0155125c
#define _DAT_0155125c (*(undefined4 *)GIMG(0x155125c))
void FUN_009d5b50_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x88);
  pfVar1 = (float *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x90);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x94);
  if ((*(char *)(**(int **)((int)this + 200) + 0x3f5) == '\0') &&
     (uVar3 = FUN_009b3050((void *)(*(int *)(*(int *)((int)this + 0x58) * 700 +
                                            (*(int **)((int)this + 200))[0xb9]) + 0x150),0x74667370,
                           0), (char)uVar3 == '\0')) {
    if ((DAT_015515dc != 0) &&
       ((*(int *)((int)this + 100) != 0 && (*(int *)((int)this + 0x68) != 0)))) {
      iVar2 = *(int *)((int)this + 200);
      local_18 = *(float *)(iVar2 + 0x160c);
      fVar9 = *(float *)((int)this + 0x88);
      local_30 = *(float *)(iVar2 + 0x1604) -
                 *(float *)((int)this + 0x80) * *(float *)(iVar2 + 0x161c);
      fVar7 = *(float *)((int)this + 0x90);
      local_2c = *(float *)((int)this + 0x7c) * *(float *)(iVar2 + 0x161c) +
                 *(float *)(iVar2 + 0x1608);
      fVar7 = -((fVar7 * *(float *)((int)this + 0x8c) + *(float *)((int)this + 0x94) * fVar9) * 2.0)
              * local_18 + -(1.0 - (fVar7 * fVar7 + fVar9 * fVar9) * 2.0) * local_2c +
              -((*(float *)((int)this + 0x8c) * fVar9 - fVar7 * *(float *)((int)this + 0x94)) * 2.0)
              * local_30;
      fVar9 = param_2;
      if (fVar7 < 0.0) {
        fVar9 = 1.0 - param_2;
      }
      FUN_009ceec0(this,&local_20,
                   (1.0 - (1.0 - fVar9) * *(float *)((int)this + 0x78)) * _DAT_0155125c);
      if (1e-06 <= *(float *)((int)this + 0x7c)) {
        if (*(float *)((int)this + 0x7c) <= 1e-06) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      FUN_009ce010(fVar8 * local_18 + *(float *)((int)this + 0xf0));
      if (DAT_015509e0 == 0) {
        param_2 = 0.0;
      }
      else {
        fVar8 = local_2c * local_2c + local_30 * local_30;
        if (fVar8 <= 1e-06) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = (fVar7 / fVar8) * fVar7;
        }
        param_2 = *(float *)((int)param_1 + 0xdc) * local_20 * fVar7;
      }
      fVar5 = (float10)fsin((float10)param_2 * (float10)0.5);
      local_2c = 0.0;
      local_28 = 0;
      local_30 = (float)fVar5;
      fVar5 = (float10)fcos((float10)param_2 * (float10)0.5);
      local_24 = (float)fVar5;
      pfVar4 = (float *)FUN_0099c0b0(local_10,pfVar1,&local_30);
      *pfVar1 = *pfVar4;
      *(float *)((int)this + 0x28) = pfVar4[1];
      *(float *)((int)this + 0x2c) = pfVar4[2];
      *(float *)((int)this + 0x30) = pfVar4[3];
      if (DAT_015509e0 != 0) {
        FUN_009cf080(this,param_1,fVar9,param_2);
      }
      if (1e-06 <= *(float *)((int)this + 0x7c)) {
        if (*(float *)((int)this + 0x7c) <= 1e-06) {
          fVar9 = 0.0;
        }
        else {
          fVar9 = 1.0;
        }
      }
      else {
        fVar9 = -1.0;
      }
      fVar5 = (float10)fVar9 * (float10)local_1c * (float10)0.5;
      local_20 = 0.0;
      local_18 = 0.0;
      fVar6 = (float10)fsin(fVar5);
      local_1c = (float)fVar6;
      fVar5 = (float10)fcos(fVar5);
      local_14 = (float)fVar5;
      pfVar4 = (float *)FUN_0099c0b0(local_10,pfVar1,&local_20);
      *pfVar1 = *pfVar4;
      *(float *)((int)this + 0x28) = pfVar4[1];
      *(float *)((int)this + 0x2c) = pfVar4[2];
      *(float *)((int)this + 0x30) = pfVar4[3];
      return;
    }
    FUN_009ce010(*(float *)((int)this + 0xf0));
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef _DAT_0155125c

// FUN_009d5f10 @ 0x009d5f10 (SporeApp(V2).c:936669) [ci_lift, frame]
#undef _DAT_01551520
#define _DAT_01551520 (*(undefined4 *)GIMG(0x1551520))
void FUN_009d5f10_ghidra(void *this, double param_1_, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x70);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
  
  fVar8 = _DAT_01551520;
  if (0.0 < *(float *)((int)param_1 + 0xa4)) {
    fVar7 = *(float *)((int)param_1 + 0x9c);
    fVar6 = *(float *)((int)param_1 + 0xac);
    fVar1 = *(float *)((int)param_1 + 0xb0);
    fVar9 = *(float *)((int)param_1 + 0xa0);
    fVar2 = *(float *)((int)this + 0x78);
    *(float *)((int)this + 0xd0) = fVar2 * *(float *)((int)param_1 + 0xa8) * -0.5;
    *(float *)((int)this + 0xd8) = fVar2 * fVar1 * -0.5;
    *(float *)((int)this + 0xd4) = fVar2 * fVar6 * -0.5;
    *(float *)((int)this + 0xe8) =
         *(float *)((int)param_1 + 0xb4) * *(float *)((int)this + 0x78) * -0.5;
    *(undefined1 *)((int)this + 0x5d) = 0;
    if (fVar8 < fVar9) {
      fVar5 = (float10)ghidra_CIfmod();
      fVar9 = (float)fVar5;
    }
    for (; 0.0 < fVar9; fVar9 = fVar9 - fVar6) {
      fVar8 = *(float *)((int)this + 0x6c) + fVar7;
      dVar10 = floor((double)fVar8);
      fVar8 = fVar8 - (float)dVar10;
      fStack_48 = *(float *)((int)this + 0x100);
      fStack_4c = *(float *)((int)this + 0x104);
      if ((fVar8 < fStack_48) || (fStack_4c <= fVar8)) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      *(char *)((int)this + 0x5c) = cVar4;
      if (fVar8 < fStack_48) {
        fStack_44 = (1.0 - fStack_4c) + fVar8;
      }
      else {
        fStack_44 = fStack_48;
        if (fStack_4c <= fVar8) {
          fStack_44 = fStack_4c;
        }
        fStack_44 = fVar8 - fStack_44;
      }
      if (cVar4 == '\0') {
        fStack_64 = fStack_4c - fStack_48;
      }
      else {
        fStack_64 = (1.0 - fStack_4c) + fStack_48;
      }
      fStack_44 = fStack_64 - fStack_44;
      fVar6 = fStack_44;
      if (fVar9 <= fStack_44) {
        fVar6 = fVar9;
      }
      fVar6 = fVar6 + 1e-05;
      fStack_54 = fVar6 / *(float *)((int)param_1 + 0xa4);
      pfVar3 = (float *)&DAT_014479a0;
      if (1e-06 <= fStack_54) {
        pfVar3 = &fStack_54;
      }
      fVar8 = fVar8 + fVar6;
      fVar1 = *pfVar3;
      dVar10 = floor((double)fVar8);
      fStack_50 = fVar8 - (float)dVar10;
      *(float *)((int)this + 0x98) = fStack_50;
      if (cVar4 == '\0') {
        fStack_64 = (fVar8 - fStack_48) / fStack_64;
        if (0.0 < fStack_64) {
          if (1.0 < fStack_64) {
            fStack_64 = 1.0;
          }
        }
        else {
          fStack_64 = 0.0;
        }
        FUN_009d49b0(this,param_1,fVar1,fStack_64);
        FUN_009d5600(this,param_1,fStack_64);
      }
      else {
        if (fStack_50 <= fStack_4c) {
          fVar8 = (1.0 - fStack_4c) + fStack_50;
        }
        else {
          fVar8 = fStack_50 - fStack_4c;
        }
        fVar8 = fVar8 / fStack_64;
        fStack_6c = 0.0;
        if ((0.0 < fVar8) && (fStack_6c = fVar8, 1.0 < fVar8)) {
          fStack_6c = 1.0;
        }
        FUN_009d52f0(this,(int)param_1,fVar1,fStack_6c,param_2,param_3,param_4,param_5);
        FUN_009d5b50(this,param_1,fStack_6c);
      }
      if ((fVar6 < fVar9) || (fStack_44 <= fVar6)) {
        if (*(char *)((int)this + 0x5c) == '\0') {
          FUN_009d46d0(this,param_1);
        }
        else {
          FUN_009d42b0(this,(int)param_1);
        }
        *(undefined1 *)((int)this + 0x5d) = 1;
      }
      fVar7 = fVar6 + fVar7;
    }
  }
  return;
}
#undef fStack_6c
#undef fStack_64
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef _DAT_01551520

// FUN_009d62a0 @ 0x009d62a0 (SporeApp(V2).c:936800) [ci_lift, frame]
#undef _DAT_015514e4
#undef _DAT_01551524
#define _DAT_015514e4 (*(undefined4 *)GIMG(0x15514e4))
#define _DAT_01551524 (*(undefined4 *)GIMG(0x1551524))
float10 FUN_009d62a0_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)(param_1 + 0x48);
  local_c = ABS(*(float *)(iVar1 + 0xc)) * _DAT_015514e4;
  iVar3 = *(int *)(iVar1 + 0x24);
  pfVar6 = &local_c;
  if (local_c <= *(float *)(iVar1 + 8)) {
    pfVar6 = (float *)(iVar1 + 8);
  }
  iVar1 = *(int *)(**(int **)(iVar3 + 200) + 900);
  iVar5 = *(int *)(**(int **)(param_1 + 0xbc) * 0x108 + iVar3 + 0x58) * 0x468;
  iVar3 = *(int *)((*(int **)(param_1 + 0xbc))[1] * 0x108 + iVar3 + 0x58) * 0x468;
  fVar2 = *(float *)(iVar5 + 0x10c + iVar1) - *(float *)(iVar3 + 0x10c + iVar1);
  local_8 = *(float *)(iVar5 + 0x110 + iVar1) - *(float *)(iVar3 + 0x110 + iVar1);
  local_4 = *(float *)(iVar5 + 0x114 + iVar1) - *(float *)(iVar3 + 0x114 + iVar1);
  pfVar4 = &param_2;
  fVar2 = (*pfVar6 / *(float *)(param_1 + 0xa4)) * *(float *)(*(int *)(param_1 + 0x48) + 0x80) * 0.5
          + SQRT(local_4 * local_4 + local_8 * local_8 + fVar2 * fVar2);
  local_4 = 0.0;
  if (fVar2 * fVar2 - param_2 * param_2 <= 0.0) {
    pfVar4 = &local_4;
  }
  return SQRT((float10)*pfVar4) * (float10)_DAT_01551524;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_015514e4
#undef _DAT_01551524

// FUN_009d63e0 @ 0x009d63e0 (SporeApp(V2).c:936838) [frame]
void FUN_009d63e0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [4], 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((1e-06 < *(float *)((int)this + 0xa4) || *(float *)((int)this + 0xa4) == 1e-06) &&
     (iVar1 = *(int *)((int)this + 8), 1 < (uint)(iVar1 - *(int *)((int)this + 4)))) {
    iVar2 = *(int *)((int)this + 0x48);
    fVar8 = 0.0;
    iVar6 = **(int **)((int)this + 0xbc) * 0x108;
    iVar4 = *(int *)(iVar2 + 0x24);
    local_30 = *(void **)(iVar6 + 200 + iVar4);
    iVar6 = iVar6 + iVar4;
    iVar4 = (*(int **)((int)this + 0xbc))[1] * 0x108 + iVar4;
    local_1c[2] = 0.0;
    local_1c[1] = 0.0;
    local_1c[0] = 0.0;
    FUN_009d2f50(this,&local_34,local_1c);
    fVar7 = FUN_009d62a0((int)this,local_34);
    local_2c = (float)fVar7;
    uVar5 = (uint)(iVar1 + *(int *)((int)this + 4)) >> 1;
    if (*(char *)((int)local_30 + 0x260) != '\0') {
      uVar3 = *(uint *)((int)this + 0xc);
      local_4 = 0x3f800000;
      local_28 = fVar8;
      local_24 = fVar8;
      local_20 = fVar8;
      local_1c[3] = fVar8;
      local_c = fVar8;
      local_8 = fVar8;
      if ((*(uint *)((int)this + 4) < uVar3) && (uVar3 < *(uint *)((int)this + 8))) {
        FUN_009cfb00((void *)(uVar3 * 0x30 + *(int *)(iVar2 + 0x38)),&local_28,local_1c + 3,iVar6,
                     iVar4,(float)fVar7,local_34,local_1c);
        FUN_009cfd40((void *)(*(int *)((int)this + 0xc) * 0x30 + *(int *)(iVar2 + 0x38)),&local_28,
                     local_1c + 3,param_1);
        fVar7 = (float10)local_2c;
      }
      if (uVar5 != *(uint *)((int)this + 0xc)) {
        local_2c = (float)(uVar5 * 0x30);
        FUN_009cfb00((void *)(*(int *)(iVar2 + 0x38) + (int)local_2c),&local_28,local_1c + 3,iVar6,
                     iVar4,(float)fVar7,local_34,local_1c);
        FUN_009cfd40((void *)(*(int *)(iVar2 + 0x38) + (int)local_2c),&local_28,local_1c + 3,param_1
                    );
      }
    }
    if ((DAT_015509f0 != 0) && (*(char *)((int)local_30 + 0x168c) != '\0')) {
      uVar3 = *(uint *)((int)this + 0xc);
      if ((*(uint *)((int)this + 4) < uVar3) && (uVar3 < *(uint *)((int)this + 8))) {
        FUN_009c0860(local_30,uVar3 * 0x30 + *(int *)(iVar2 + 0x38));
      }
      if (uVar5 != *(uint *)((int)this + 0xc)) {
        FUN_009c0860(local_30,uVar5 * 0x30 + *(int *)(iVar2 + 0x38));
        return;
      }
    }
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_009d65f0 @ 0x009d65f0 (SporeApp(V2).c:936918) [ci_lift]
#undef _DAT_015514e0
#define _DAT_015514e0 (*(undefined4 *)GIMG(0x15514e0))
float10 FUN_009d65f0_ghidra(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  
  if (param_2 <= 1e-06) {
    return (float10)*(float *)((int)param_3 + 0xdc);
  }
  fVar3 = (float10)ghidra_CIpow();
  fVar1 = DAT_0166c7d4;
  pfVar2 = &param_2;
  param_2 = ABS(*(float *)(param_1 + 100)) * _DAT_015514e0;
  param_3 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                 *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
                 *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54));
  if (param_2 <= param_3) {
    pfVar2 = &param_3;
  }
  fVar5 = (1.0 - (float)fVar3) * *pfVar2 + *(float *)(param_1 + 0x6c) * (float)fVar3;
  *(float *)(param_1 + 0x6c) = fVar5;
  fVar5 = fVar5 * 1.6651092;
  fVar5 = fVar5 * fVar5;
  if (-fVar1 < fVar5) {
    return (float10)1.0;
  }
  fVar4 = (float10)1.4426950408889634 * -(float10)fVar5;
  fVar3 = ROUND(fVar4);
  fVar4 = (float10)f2xm1(fVar4 - fVar3);
  fVar3 = (float10)fscale((float10)1 + fVar4,fVar3);
  return (float10)1 - fVar3;
}
#undef _DAT_015514e0

// FUN_009d6700 @ 0x009d6700 (SporeApp(V2).c:936956) [ci_lift]
void FUN_009d6700_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  float fVar3;
  float *this_00;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  int local_4c;
  int local_44;
  
  iVar4 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x104;
  if (iVar4 != 0) {
    iVar2 = 0;
    local_4c = iVar4;
    do {
      fVar3 = (float)(*(int *)((int)this + 0x10) + iVar2);
      fVar5 = FUN_009d65f0((int)this,param_1,fVar3);
      *(float *)((int)fVar3 + 0xdc) = (float)fVar5;
      *(float *)((int)fVar3 + 0xa0) = *(float *)((int)fVar3 + 0xa4) * param_1;
      fVar5 = (float10)ghidra_CIpow();
      fVar6 = (float)fVar5;
      fVar5 = (float10)fsin((float10)*(float *)((int)fVar3 + 0x88) * (float10)1.5707964);
      *(float *)((int)fVar3 + 0x90) =
           *(float *)((int)fVar3 + 0xd4) * (1.0 - fVar6) + *(float *)((int)fVar3 + 0x90) * fVar6;
      iVar2 = iVar2 + 0x104;
      local_4c = local_4c + -1;
      *(float *)((int)fVar3 + 0x94) =
           *(float *)((int)fVar3 + 0xd8) * (1.0 - fVar6) + fVar6 * *(float *)((int)fVar3 + 0x94);
      *(float *)((int)fVar3 + 0x8c) = (float)fVar5;
    } while (local_4c != 0);
  }
  local_44 = (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0x108;
  if (local_44 != 0) {
    local_4c = 0;
    do {
      this_00 = (float *)(*(int *)((int)this + 0x24) + local_4c);
      fVar3 = (float)((int)this_00[0x31] * 0x104 + *(int *)((int)this + 0x10));
      fVar6 = *(float *)((int)fVar3 + 0x8c) * this_00[0x1e] * 0.5;
      this_00[0x40] = fVar6;
      this_00[0x41] = 1.0 - fVar6;
      FUN_009cf240(this_00,*(float *)((int)fVar3 + 0x9c));
      fVar6 = this_00[0x32];
      iVar2 = (int)this_00[0x16] * 700 + *(int *)((int)fVar6 + 0x2e4);
      if (0.0 < *(float *)(iVar2 + 0x4c)) {
        FUN_009d5f10(this_00,fVar3,*(float *)((int)this + 100),*(float *)((int)this + 0x4c),
                     *(float *)((int)this + 0x50),*(float *)((int)this + 0x54));
      }
      else {
        pfVar1 = (float *)((int)fVar6 + 0x70);
        if (*(float *)((int)fVar6 + 0x70) <= 1e-06) {
          pfVar1 = (float *)&DAT_014479a0;
        }
        fVar6 = *(float *)(iVar2 + 0x80);
        fVar3 = *(float *)(iVar2 + 0x84);
        fVar7 = 1.0 / *pfVar1;
        *this_00 = fVar7 * *(float *)(iVar2 + 0x7c);
        this_00[1] = fVar6 * fVar7;
        this_00[2] = fVar3 * fVar7;
        this_00[9] = *(float *)(iVar2 + 0x8c);
        this_00[10] = *(float *)(iVar2 + 0x90);
        this_00[0xb] = *(float *)(iVar2 + 0x94);
        this_00[0xc] = *(float *)(iVar2 + 0x98);
      }
      local_4c = local_4c + 0x108;
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  if (iVar4 != 0) {
    iVar2 = 0;
    local_44 = iVar4;
    do {
      iVar4 = *(int *)((int)this + 0x10) + iVar2;
      fVar6 = *(float *)(*(int *)((int)this + 0x10) + 0xa0 + iVar2) + *(float *)(iVar4 + 0x9c);
      dVar8 = floor((double)fVar6);
      iVar2 = iVar2 + 0x104;
      local_44 = local_44 + -1;
      *(float *)(iVar4 + 0x9c) = fVar6 - (float)dVar8;
    } while (local_44 != 0);
  }
  return;
}

// FUN_009d69b0 @ 0x009d69b0 (SporeApp(V2).c:937045)
int * FUN_009d69b0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Anim/gait/untagged",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_009d6a10 @ 0x009d6a10 (SporeApp(V2).c:937065)
int * FUN_009d6a10(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x38,"Anim/gait/untagged",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x38;
  return this;
}

// FUN_009d6a70 @ 0x009d6a70 (SporeApp(V2).c:937084)
void FUN_009d6a70(int param_1, int param_2)
{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_009d6aa0 @ 0x009d6aa0 (SporeApp(V2).c:937100)
int FUN_009d6aa0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x38;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}

// nSPCreatureAnim_gait_record_static_data_ReadFromState @ 0x009d6ae0 (SporeApp(V2).c:937121) [ci_lift, frame]
int FUN_009d6ae0_ghidra(int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x120);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
#define auStack_11c GHIDRA_FARR(undefined1, [264], 0x11c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar2 = (param_2 - param_1) * 0x3e0f83e1;
  iVar1 = (param_2 - param_1) / 0x108;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(iVar3 * 0x108 + param_1);
    do {
      uStack_14 = param_3;
      puVar4 = puVar4 + -0x42;
      iVar3 = iVar3 + -1;
      FUN_009ce790(auStack_11c,puVar4);
      iVar2 = FUN_009d40c0(param_1,iVar3,iVar1,iVar3);
    } while (iVar3 != 0);
  }
  return iVar2;
}
#undef auStack_11c
#undef uStack_14

// FUN_009d6b50 @ 0x009d6b50 (SporeApp(V2).c:937149) [ci_lift]
void FUN_009d6b50_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  
  for (iVar1 = param_2 - (int)param_1; 1 < iVar1 / 0x108; iVar1 = iVar1 + -0x108) {
    FUN_009d4230(param_1,param_2);
    param_2 = param_2 + -0x108;
  }
  return;
}

// FUN_009d6bb0 @ 0x009d6bb0 (SporeApp(V2).c:937163)
void * FUN_009d6bb0(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  float *pfVar1;
  float fVar2;
  void *pvVar3;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    fVar2 = *(float *)(*param_3 + 0x7c);
    pfVar1 = (float *)(*param_1 + 0x7c);
    if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    else {
      *param_5 = *param_3;
      param_3 = param_3 + 1;
    }
    param_5 = param_5 + 1;
  }
  pvVar3 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
  pvVar3 = memcpy((void *)((int)pvVar3 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                  (int)param_4 - (int)param_3);
  return (void *)((int)pvVar3 + ((int)param_4 - (int)param_3 >> 2) * 4);
}

// FUN_009d6c20 @ 0x009d6c20 (SporeApp(V2).c:937191)
void * FUN_009d6c20(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  float *pfVar1;
  float fVar2;
  void *pvVar3;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    fVar2 = *(float *)(*param_3 + 0x80);
    pfVar1 = (float *)(*param_1 + 0x80);
    if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    else {
      *param_5 = *param_3;
      param_3 = param_3 + 1;
    }
    param_5 = param_5 + 1;
  }
  pvVar3 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
  pvVar3 = memcpy((void *)((int)pvVar3 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                  (int)param_4 - (int)param_3);
  return (void *)((int)pvVar3 + ((int)param_4 - (int)param_3 >> 2) * 4);
}

// FUN_009d6ca0 @ 0x009d6ca0 (SporeApp(V2).c:937219) [code_label]
void * FUN_009d6ca0(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  extern uint LAB_009d6ce6();
  extern uint LAB_009d6d24();
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  do {
    if ((param_1 == param_2) || (param_3 == param_4)) {
      pvVar3 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
      pvVar3 = memcpy((void *)((int)pvVar3 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                      (int)param_4 - (int)param_3);
      return (void *)((int)pvVar3 + ((int)param_4 - (int)param_3 >> 2) * 4);
    }
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (*(float *)(iVar2 + 0x80) == *(float *)(iVar1 + 0x80)) {
      if (*(float *)(iVar1 + 0x7c) <= *(float *)(iVar2 + 0x7c) &&
          *(float *)(iVar2 + 0x7c) != *(float *)(iVar1 + 0x7c)) goto LAB_009d6d24;
LAB_009d6ce6: ;
      *param_5 = iVar1;
      param_1 = param_1 + 1;
    }
    else {
      if (*(float *)(iVar2 + 0x80) <= *(float *)(iVar1 + 0x80)) goto LAB_009d6ce6;
LAB_009d6d24: ;
      *param_5 = iVar2;
      param_3 = param_3 + 1;
    }
    param_5 = param_5 + 1;
  } while( true );
}

// FUN_009d6d30 @ 0x009d6d30 (SporeApp(V2).c:937254) [ci_lift, frame, regvars, stackref]
undefined4 * FUN_009d6d30_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0x0000000c;
#define local_210 GHIDRA_FARR(undefined4, [43], 0x210)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_108 GHIDRA_FARR(undefined1, [172], 0x108)
#define local_5c GHIDRA_FVAR(float, 0x5c)
  
  while( true ) {
    while( true ) {
      FUN_009ce790(local_210,(undefined4 *)&stack0x0000000c);
      FUN_009ce790(local_108,param_1);
      if (local_5c <= local_164) break;
      param_1 = param_1 + 0x42;
    }
    do {
      param_2 = param_2 + -0x42;
      FUN_009ce790(local_108,param_2);
      FUN_009ce790(local_210,(undefined4 *)&stack0x0000000c);
    } while (local_5c < local_164);
    if (param_2 <= param_1) break;
    FUN_009ce790(local_210,param_1);
    FUN_009ce790(param_1,param_2);
    FUN_009ce790(param_2,local_210);
    param_1 = param_1 + 0x42;
  }
  return param_1;
}
#undef local_210
#undef local_164
#undef local_108
#undef local_5c

// FUN_009d6e00 @ 0x009d6e00 (SporeApp(V2).c:937285) [ci_lift, frame]
void FUN_009d6e00_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x330);
  undefined4 *this;
#define auStack_32c GHIDRA_FARR(undefined1, [252], 0x32c)
#define uStack_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_210 GHIDRA_FARR(undefined4, [43], 0x210)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_108 GHIDRA_FARR(undefined1, [172], 0x108)
#define local_5c GHIDRA_FVAR(float, 0x5c)
  
  uStack_230 = 0x9d6e24;
  nSPCreatureAnim_gait_record_static_data_ReadFromState((int)param_1,(int)param_2,param_4);
  for (this = param_2; this < param_3; this = this + 0x42) {
    FUN_009ce790(local_210,param_1);
    FUN_009ce790(local_108,this);
    if (local_164 < local_5c) {
      FUN_009ce790(local_210,this);
      FUN_009ce790(this,param_1);
      FUN_009ce790(auStack_32c,local_210);
      FUN_009d40c0((int)param_1,0,((int)param_2 - (int)param_1) / 0x108,0);
    }
  }
  uStack_230 = 0x9d6edc;
  FUN_009d6b50(param_1,(int)param_2);
  return;
}
#undef auStack_32c
#undef uStack_230
#undef local_210
#undef local_164
#undef local_108
#undef local_5c

// FUN_009d6ef0 @ 0x009d6ef0 (SporeApp(V2).c:937316) [ci_lift, unknown_ret]
undefined4 FUN_009d6ef0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_009d6f90;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Anim/gait/untagged",0);
LAB_009d6f90: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009d7000 @ 0x009d7000 (SporeApp(V2).c:937373)
void FUN_009d7000(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x42;
    }
    if (this_00 != (undefined4 *)0x0) {
      FUN_009ce790(this_00,this_00 + -0x42);
    }
    FUN_009cecf0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x108),
                 *(void **)((int)this + 4));
    FUN_009ce790(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x108;
    return;
  }
  iVar4 = ((int)this_00 - *(int *)this) / 0x108;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_009d70ab;
    }
  }
  pvVar2 = (void *)DoAllocateBuckets_e68c90(iVar4 * 0x108,"Anim/gait/untagged",0);
LAB_009d70ab: ;
  pvVar3 = FUN_009cec70(*(undefined4 **)this,param_1,pvVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_009ce790(pvVar3,param_2);
  }
  pvVar3 = FUN_009cec70(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar3 + 0x108));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)this = pvVar2;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(iVar4 * 0x108 + (int)pvVar2);
  return;
}

// FUN_009d7120 @ 0x009d7120 (SporeApp(V2).c:937426)
void FUN_009d7120(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar4) {
    iVar3 = iVar4 - ((int)param_2 - (int)param_1 >> 0x1f);
    iVar5 = iVar3 >> 1;
    piVar1 = param_1 + iVar5;
    if (iVar5 < 2) {
      *param_3 = *param_1;
    }
    else {
      iVar3 = iVar5 - (iVar3 >> 0x1f) >> 1;
      piVar2 = param_1 + iVar3;
      FUN_009d7120(param_1,piVar2,param_3,param_4);
      FUN_009d7120(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_009d6bb0(param_1,piVar2,piVar2,piVar1,param_3);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      FUN_009d7120(piVar1,piVar2,param_3 + iVar5,param_4);
      FUN_009d7120(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_009d6bb0(piVar1,piVar2,piVar2,param_2,param_3 + iVar5);
    }
    FUN_009d6bb0(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1);
  }
  return;
}

// FUN_009d7240 @ 0x009d7240 (SporeApp(V2).c:937467)
void FUN_009d7240(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar4) {
    iVar3 = iVar4 - ((int)param_2 - (int)param_1 >> 0x1f);
    iVar5 = iVar3 >> 1;
    piVar1 = param_1 + iVar5;
    if (iVar5 < 2) {
      *param_3 = *param_1;
    }
    else {
      iVar3 = iVar5 - (iVar3 >> 0x1f) >> 1;
      piVar2 = param_1 + iVar3;
      FUN_009d7240(param_1,piVar2,param_3,param_4);
      FUN_009d7240(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_009d6c20(param_1,piVar2,piVar2,piVar1,param_3);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      FUN_009d7240(piVar1,piVar2,param_3 + iVar5,param_4);
      FUN_009d7240(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_009d6c20(piVar1,piVar2,piVar2,param_2,param_3 + iVar5);
    }
    FUN_009d6c20(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1);
  }
  return;
}

// FUN_009d7360 @ 0x009d7360 (SporeApp(V2).c:937508)
void FUN_009d7360(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar4) {
    iVar3 = iVar4 - ((int)param_2 - (int)param_1 >> 0x1f);
    iVar5 = iVar3 >> 1;
    piVar1 = param_1 + iVar5;
    if (iVar5 < 2) {
      *param_3 = *param_1;
    }
    else {
      iVar3 = iVar5 - (iVar3 >> 0x1f) >> 1;
      piVar2 = param_1 + iVar3;
      FUN_009d7360(param_1,piVar2,param_3,param_4);
      FUN_009d7360(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_009d6ca0(param_1,piVar2,piVar2,piVar1,param_3);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      FUN_009d7360(piVar1,piVar2,param_3 + iVar5,param_4);
      FUN_009d7360(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_009d6ca0(piVar1,piVar2,piVar2,param_2,param_3 + iVar5);
    }
    FUN_009d6ca0(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1);
  }
  return;
}

// nSPCreatureAnim_gait_record_static_data_ReadFromBinary @ 0x009d7480 (SporeApp(V2).c:937549) [ci_lift, frame]
void FUN_009d7480_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x120);
  undefined4 *puVar1;
  int iVar2;
#define auStack_11c GHIDRA_FARR(undefined1, [244], 0x11c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  iVar2 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar2 / 0x108 && (0 < param_3))) {
    uStack_28 = 0x9d74f0;
    puVar1 = FUN_009ceb50(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x210) * 0x42,
                          param_2 + -0x42);
    FUN_009ce790(auStack_11c,puVar1);
    puVar1 = FUN_009d6d30(param_1,param_2);
    param_3 = param_3 + -1;
    nSPCreatureAnim_gait_record_static_data_ReadFromBinary(puVar1,param_2,param_3,param_4);
    iVar2 = (int)puVar1 - (int)param_1;
    param_2 = puVar1;
  }
  if (param_3 == 0) {
    FUN_009d6e00(param_1,param_2,param_2,param_4);
  }
  return;
}
#undef auStack_11c
#undef uStack_28

// FUN_009d7560 @ 0x009d7560 (SporeApp(V2).c:937577)
void * FUN_009d7560(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Anim/gait/untagged",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_009d75b0 @ 0x009d75b0 (SporeApp(V2).c:937594)
void FUN_009d75b0(undefined4 *param_1)
{
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0x3f800000;
  param_1[0x27] = 0;
  *param_1 = 0xffffffff;
  param_1[0x22] = DAT_01550b24;
  param_1[0x24] = DAT_0166c024;
  param_1[0x35] = DAT_0166c024;
  param_1[0x25] = DAT_0166c028;
  param_1[0x36] = DAT_0166c028;
  param_1[0x26] = DAT_0166c02c;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = DAT_01550b28;
  param_1[0x1a] = DAT_01550b2c;
  param_1[0x1b] = DAT_01550b30;
  param_1[0x1c] = DAT_01550b34;
  param_1[0x1d] = DAT_01550b38;
  param_1[0x1e] = DAT_01550b3c;
  param_1[0x1f] = 0;
  param_1[0x20] = 0x3f000000;
  param_1[0x21] = 0x3f800000;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x37] = 0;
  param_1[4] = DAT_01550b44;
  param_1[5] = DAT_0166c038;
  param_1[6] = DAT_01550b48;
  param_1[7] = DAT_01550b4c;
  param_1[8] = DAT_0166c03c;
  param_1[9] = DAT_0166c040;
  param_1[10] = DAT_01550b50;
  param_1[0xb] = DAT_01550b54;
  param_1[0xc] = DAT_01550b58;
  param_1[0xd] = DAT_01550b5c;
  param_1[0xe] = DAT_0166c044;
  param_1[0xf] = DAT_01550b60;
  param_1[0x10] = DAT_01550b64;
  param_1[0x11] = DAT_01550b68;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[3] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[0x2e] = 0xffffffff;
  return;
}

// FUN_009d7840 @ 0x009d7840 (SporeApp(V2).c:937668) [ci_lift, regvars]
bool FUN_009d7840_ghidra(void)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int in_stack_0000004c;
  uint in_stack_00000050;
  uint in_stack_00000054;
  int *in_stack_000000c0;
  int in_stack_00000150;
  uint in_stack_00000154;
  uint in_stack_00000158;
  int *in_stack_000001c4;
  float fVar4;
  
  fVar2 = *(float *)(*in_stack_000000c0 * 0x108 + 0xac + *(int *)(in_stack_0000004c + 0x24));
  pfVar1 = (float *)(*in_stack_000001c4 * 0x108 + 0xac + *(int *)(in_stack_00000150 + 0x24));
  fVar3 = *pfVar1;
  fVar4 = *pfVar1;
  if (in_stack_000000c0[-1] != 0) {
    FUN_00f47380((int)in_stack_000000c0);
  }
  FUN_009c15f0(in_stack_00000050,in_stack_00000054);
  if ((in_stack_00000050 != 0) && (*(int *)(in_stack_00000050 - 4) != 0)) {
    FUN_00f47380(in_stack_00000050);
  }
  if ((in_stack_000001c4 != (int *)0x0) && (in_stack_000001c4[-1] != 0)) {
    FUN_00f47380((int)in_stack_000001c4);
  }
  FUN_009c15f0(in_stack_00000154,in_stack_00000158);
  if ((in_stack_00000154 != 0) && (*(int *)(in_stack_00000154 - 4) != 0)) {
    FUN_00f47380(in_stack_00000154);
  }
  return fVar4 <= fVar2 && fVar2 != fVar3;
}

// FUN_009d7920 @ 0x009d7920 (SporeApp(V2).c:937707) [ci_lift, regvars]
bool FUN_009d7920_ghidra(void)
{
  uint in_stack_00000050;
  uint in_stack_00000054;
  uint in_stack_000000bc;
  int in_stack_000000c0;
  uint in_stack_00000154;
  uint in_stack_00000158;
  uint in_stack_000001c0;
  int in_stack_000001c4;
  
  if ((in_stack_000000c0 != 0) && (*(int *)(in_stack_000000c0 + -4) != 0)) {
    FUN_00f47380(in_stack_000000c0);
  }
  FUN_009c15f0(in_stack_00000050,in_stack_00000054);
  if ((in_stack_00000050 != 0) && (*(int *)(in_stack_00000050 - 4) != 0)) {
    FUN_00f47380(in_stack_00000050);
  }
  if ((in_stack_000001c4 != 0) && (*(int *)(in_stack_000001c4 + -4) != 0)) {
    FUN_00f47380(in_stack_000001c4);
  }
  FUN_009c15f0(in_stack_00000154,in_stack_00000158);
  if ((in_stack_00000154 != 0) && (*(int *)(in_stack_00000154 - 4) != 0)) {
    FUN_00f47380(in_stack_00000154);
  }
  return in_stack_000000bc < in_stack_000001c0;
}

// FUN_009d79d0 @ 0x009d79d0 (SporeApp(V2).c:937738)
void FUN_009d79d0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar1) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(iVar1 * 4,"Anim/gait/untagged",0);
    for (piVar3 = piVar2; piVar3 != piVar2 + iVar1; piVar3 = piVar3 + 1) {
      *piVar3 = 0;
    }
    FUN_009d7120(param_1,param_2,piVar2,param_4);
    FUN_00f47380((int)piVar2);
  }
  return;
}

// FUN_009d7a40 @ 0x009d7a40 (SporeApp(V2).c:937759)
void FUN_009d7a40(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar1) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(iVar1 * 4,"Anim/gait/untagged",0);
    for (piVar3 = piVar2; piVar3 != piVar2 + iVar1; piVar3 = piVar3 + 1) {
      *piVar3 = 0;
    }
    FUN_009d7240(param_1,param_2,piVar2,param_4);
    FUN_00f47380((int)piVar2);
  }
  return;
}

// FUN_009d7ab0 @ 0x009d7ab0 (SporeApp(V2).c:937780)
void FUN_009d7ab0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar1) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(iVar1 * 4,"Anim/gait/untagged",0);
    for (piVar3 = piVar2; piVar3 != piVar2 + iVar1; piVar3 = piVar3 + 1) {
      *piVar3 = 0;
    }
    FUN_009d7360(param_1,param_2,piVar2,param_4);
    FUN_00f47380((int)piVar2);
  }
  return;
}

// FUN_009d7b20 @ 0x009d7b20 (SporeApp(V2).c:937801)
void FUN_009d7b20(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x108;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    nSPCreatureAnim_gait_record_static_data_ReadFromBinary(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_009cea00(param_1,param_1 + 0x738);
      FUN_009ceab0(param_1 + 0x738,param_2);
      return;
    }
    FUN_009cea00(param_1,param_2);
  }
  return;
}

// FUN_009d7bb0 @ 0x009d7bb0 (SporeApp(V2).c:937827)
int * FUN_009d7bb0(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_009d7560(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_009d7c80 @ 0x009d7c80 (SporeApp(V2).c:937868)
int FUN_009d7c80(int param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      iVar1 = *(int *)(param_1 + 0xbc);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      uVar2 = *(uint *)(param_1 + 0x50);
      for (uVar3 = *(uint *)(param_1 + 0x4c); uVar3 < uVar2; uVar3 = uVar3 + 0x38) {
        iVar1 = *(int *)(uVar3 + 4);
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
      }
      iVar1 = *(int *)(param_1 + 0x4c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      param_1 = param_1 + 0x104;
      param_3 = param_3 + 0x104;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009d7d10 @ 0x009d7d10 (SporeApp(V2).c:937902) [frame]
int FUN_009d7d10(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  undefined4 *this_00;
  int iVar1;
#define local_108 GHIDRA_FARR(undefined4, [66], 0x108)
  
  iVar1 = (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0x108;
  FUN_009ce5e0(local_108);
  FUN_009cddf0(local_108,param_1,*param_2,param_2[1],param_2[2],*param_3,param_3[1],param_3[2],
               param_3[3]);
  this_00 = *(undefined4 **)((int)this + 0x28);
  if (this_00 < *(undefined4 **)((int)this + 0x2c)) {
    *(undefined4 **)((int)this + 0x28) = this_00 + 0x42;
    if (this_00 != (undefined4 *)0x0) {
      FUN_009ce790(this_00,local_108);
      return iVar1;
    }
  }
  else {
    FUN_009d7000((int *)((int)this + 0x24),this_00,local_108);
  }
  return iVar1;
}
#undef local_108

// FUN_009d7dd0 @ 0x009d7dd0 (SporeApp(V2).c:937929)
undefined4 * FUN_009d7dd0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_009d69b0((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_009d7e50 @ 0x009d7e50 (SporeApp(V2).c:937953)
undefined4 * FUN_009d7e50(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  FUN_009d7bb0((void *)((int)this + 4),param_1 + 1);
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_009d7ea0 @ 0x009d7ea0 (SporeApp(V2).c:937971)
int * FUN_009d7ea0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_009d7dd0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x38;
  }
  return param_1;
}

// FUN_009d7ee0 @ 0x009d7ee0 (SporeApp(V2).c:937986)
void * FUN_009d7ee0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009d7dd0(param_3,param_1);
    }
    param_1 = param_1 + 0xe;
    param_3 = (void *)((int)param_3 + 0x38);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009d7f20 @ 0x009d7f20 (SporeApp(V2).c:938004)
undefined4 * FUN_009d7f20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 8;
    puVar2 = param_1 + 8;
    do {
      *param_3 = *param_1;
      FUN_009d7bb0(puVar1 + -7,puVar2 + -7);
      puVar1[-2] = puVar2[-2];
      param_1 = param_1 + 0xe;
      param_3 = param_3 + 0xe;
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar2 + 1);
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      puVar1[5] = puVar2[5];
      puVar1 = puVar1 + 0xe;
      puVar2 = puVar2 + 0xe;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009d7fa0 @ 0x009d7fa0 (SporeApp(V2).c:938036)
undefined4 * FUN_009d7fa0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_1) {
    puVar2 = (undefined4 *)(param_2 + 0x20);
    puVar3 = param_3 + 8;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x38);
      param_2 = param_2 + -0x38;
      param_3 = param_3 + -0xe;
      *param_3 = *puVar1;
      FUN_009d7bb0(puVar3 + -0x15,puVar2 + -0x15);
      puVar3[-0x10] = puVar2[-0x10];
      puVar3[-0xf] = puVar2[-0xf];
      puVar3[-0xe] = puVar2[-0xe];
      *(undefined1 *)(puVar3 + -0xd) = *(undefined1 *)(puVar2 + -0xd);
      puVar3[-0xc] = puVar2[-0xc];
      puVar3[-0xb] = puVar2[-0xb];
      puVar3[-10] = puVar2[-10];
      puVar3[-9] = puVar2[-9];
      puVar2 = puVar2 + -0xe;
      puVar3 = puVar3 + -0xe;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_009d8020 @ 0x009d8020 (SporeApp(V2).c:938070) [ci_lift, unknown_ret]
undefined4 FUN_009d8020_ghidra(int *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  
  if ((param_2 < 1e-06) || (100.0 < param_3 / param_2)) {
    piVar2 = (int *)param_1[1];
    piVar7 = (int *)*param_1;
    param_2 = (float)((uint)param_2 & 0xffffff00);
    puVar4 = FUN_00921240();
    FUN_009d7a40(piVar7,piVar2,puVar4,param_2);
  }
  else if ((param_3 < 1e-06) || (100.0 < param_2 / param_3)) {
    piVar2 = (int *)*param_1;
    iVar6 = *piVar2;
    pfVar1 = (float *)(iVar6 + 0x7c);
    if (*pfVar1 <= *(float *)(piVar2[1] + 0x7c) && *(float *)(piVar2[1] + 0x7c) != *pfVar1) {
      *piVar2 = piVar2[1];
      piVar2[1] = iVar6;
    }
    piVar2 = (int *)*param_1;
    iVar6 = *piVar2;
    pfVar1 = (float *)(iVar6 + 0x7c);
    if (*pfVar1 <= *(float *)(piVar2[2] + 0x7c) && *(float *)(piVar2[2] + 0x7c) != *pfVar1) {
      *piVar2 = piVar2[2];
      piVar2[2] = iVar6;
    }
    iVar6 = *param_1;
    iVar3 = *(int *)(iVar6 + 4);
    fVar8 = *(float *)(iVar3 + 0x7c);
    pfVar1 = (float *)(*(int *)(iVar6 + 8) + 0x7c);
    if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + 8);
      *(int *)(iVar6 + 8) = iVar3;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    piVar2 = (int *)*param_1;
    fVar8 = (*(float *)(*piVar2 + 0x80) + *(float *)(piVar2[1] + 0x80) +
            *(float *)(piVar2[2] + 0x80)) * 0.33333334;
    bVar5 = *(float *)(*piVar2 + 0x80) < fVar8;
    if (*(float *)(piVar2[1] + 0x80) < fVar8) {
      bVar5 = bVar5 + 1;
    }
    if (*(float *)(piVar2[2] + 0x80) < fVar8) {
      bVar5 = bVar5 + 1;
    }
    if (bVar5 < 2) {
      iVar6 = 0;
      piVar7 = piVar2;
      do {
        if (*(float *)(*piVar7 + 0x80) <= fVar8 && fVar8 != *(float *)(*piVar7 + 0x80)) {
          iVar3 = piVar2[2];
          piVar2[2] = piVar2[iVar6];
          piVar2[iVar6] = iVar3;
          break;
        }
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar6 < 2);
      piVar2 = (int *)*param_1;
      iVar6 = *piVar2;
      fVar8 = *(float *)(iVar6 + 0x7c);
      pfVar1 = (float *)(piVar2[1] + 0x7c);
      if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
        *piVar2 = piVar2[1];
        piVar2[1] = iVar6;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      iVar6 = 0;
      piVar7 = piVar2;
      do {
        if (fVar8 < *(float *)(*piVar7 + 0x80)) {
          iVar3 = piVar2[2];
          piVar2[2] = piVar2[iVar6];
          piVar2[iVar6] = iVar3;
          break;
        }
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar6 < 2);
      piVar2 = (int *)*param_1;
      iVar6 = *piVar2;
      fVar8 = *(float *)(iVar6 + 0x7c);
      if (*(float *)(piVar2[1] + 0x7c) <= fVar8 && fVar8 != *(float *)(piVar2[1] + 0x7c)) {
        *piVar2 = piVar2[1];
        piVar2[1] = iVar6;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009d84f0 @ 0x009d84f0 (SporeApp(V2).c:938271) [frame]
void FUN_009d84f0(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 *this;
  uint uVar6;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_20 = (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0x38;
  if (0 < local_20) {
    local_24 = 0;
    do {
      this = (undefined4 *)(*(int *)(param_1 + 0x4c) + local_24);
      iVar1 = this[2];
      iVar2 = this[1];
      piVar4 = this + 1;
      FUN_009cfdc0(this,&local_28,&local_2c,&local_8,&local_c,&local_10,&local_14);
      FUN_009d0b10(this);
      switch(iVar1 - iVar2 >> 2) {
      case 0: ;
      case 1: ;
        break;
      case 2: ;
        piVar3 = (int *)this[2];
        piVar4 = (int *)*piVar4;
        if (local_28 <= local_2c) {
          local_18 = local_18 & 0xffffff00;
          uVar6 = local_18;
          puVar5 = FUN_00921240();
          FUN_009d7a40(piVar4,piVar3,puVar5,uVar6);
        }
        else {
          local_1c = local_1c & 0xffffff00;
          uVar6 = local_1c;
          puVar5 = FUN_00921240();
          FUN_009d79d0(piVar4,piVar3,puVar5,uVar6);
        }
        break;
      case 3: ;
        FUN_009d8020(piVar4,local_28,local_2c);
        break;
      case 4: ;
        FUN_009d81f0(piVar4,local_28,local_2c,local_8,local_c,local_10,local_14);
        break;
      default: ;
        piVar3 = (int *)this[2];
        piVar4 = (int *)*piVar4;
        local_4 = local_4 & 0xffffff00;
        uVar6 = local_4;
        puVar5 = FUN_00921240();
        FUN_009d7ab0(piVar4,piVar3,puVar5,uVar6);
      }
      local_24 = local_24 + 0x38;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  return;
}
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

// FUN_009d8660 @ 0x009d8660 (SporeApp(V2).c:938346)
int FUN_009d8660(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x38,"Anim/gait/untagged",0);
  }
  FUN_009d7ea0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_009d86c0 @ 0x009d86c0 (SporeApp(V2).c:938363)
int * FUN_009d86c0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_009d6a10(this,(param_1[1] - *param_1) / 0x38);
  FUN_009d7ea0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_009d8720 @ 0x009d8720 (SporeApp(V2).c:938377)
undefined4 * FUN_009d8720(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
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
  FUN_009d86c0((void *)((int)this + 0x4c),param_1 + 0x13);
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  FUN_00a69430((undefined4 *)((int)this + 0xbc),(int)(param_1[0x30] - param_1[0x2f]) >> 2);
  _Size = param_1[0x30] - (int)param_1[0x2f];
  pvVar1 = memcpy(*(void **)((int)this + 0xbc),(void *)param_1[0x2f],_Size);
  *(void **)((int)this + 0xc0) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  return this;
}

// FUN_009d8be0 @ 0x009d8be0 (SporeApp(V2).c:938571) [ci_lift, frame]
undefined4 * FUN_009d8be0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x218);
  bool bVar1;
#define auStack_214 GHIDRA_FARR(undefined1, [252], 0x214)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define auStack_110 GHIDRA_FARR(undefined1, [260], 0x110)
  
  uStack_118 = 0x9d8bf5;
  FUN_009d8720(auStack_110,param_2);
  FUN_009d8720(auStack_214,param_1);
  bVar1 = FUN_009d7840();
  if (bVar1) {
    uStack_118 = 0x9d8c2c;
    FUN_009d8720(auStack_110,param_3);
    FUN_009d8720(auStack_214,param_2);
    bVar1 = FUN_009d7840();
    if (!bVar1) {
      uStack_118 = 0x9d8c5c;
      FUN_009d8720(auStack_110,param_3);
      FUN_009d8720(auStack_214,param_1);
      bVar1 = FUN_009d7840();
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    uStack_118 = 0x9d8c8b;
    FUN_009d8720(auStack_110,param_3);
    FUN_009d8720(auStack_214,param_1);
    bVar1 = FUN_009d7840();
    if (bVar1) {
      return param_1;
    }
    uStack_118 = 0x9d8cb7;
    FUN_009d8720(auStack_110,param_3);
    FUN_009d8720(auStack_214,param_2);
    bVar1 = FUN_009d7840();
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}
#undef auStack_214
#undef uStack_118
#undef auStack_110

// FUN_009d8ce0 @ 0x009d8ce0 (SporeApp(V2).c:938620) [ci_lift, frame]
undefined4 * FUN_009d8ce0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x218);
  bool bVar1;
#define auStack_214 GHIDRA_FARR(undefined1, [252], 0x214)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define auStack_110 GHIDRA_FARR(undefined1, [260], 0x110)
  
  uStack_118 = 0x9d8cf5;
  FUN_009d8720(auStack_110,param_2);
  FUN_009d8720(auStack_214,param_1);
  bVar1 = FUN_009d7920();
  if (bVar1) {
    uStack_118 = 0x9d8d2c;
    FUN_009d8720(auStack_110,param_3);
    FUN_009d8720(auStack_214,param_2);
    bVar1 = FUN_009d7920();
    if (!bVar1) {
      uStack_118 = 0x9d8d5c;
      FUN_009d8720(auStack_110,param_3);
      FUN_009d8720(auStack_214,param_1);
      bVar1 = FUN_009d7920();
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    uStack_118 = 0x9d8d8b;
    FUN_009d8720(auStack_110,param_3);
    FUN_009d8720(auStack_214,param_1);
    bVar1 = FUN_009d7920();
    if (bVar1) {
      return param_1;
    }
    uStack_118 = 0x9d8db7;
    FUN_009d8720(auStack_110,param_3);
    FUN_009d8720(auStack_214,param_2);
    bVar1 = FUN_009d7920();
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}
#undef auStack_214
#undef uStack_118
#undef auStack_110

// FUN_009d8de0 @ 0x009d8de0 (SporeApp(V2).c:938669)
void * FUN_009d8de0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009d8720(param_3,param_1);
    }
    param_1 = param_1 + 0x41;
    param_3 = (void *)((int)param_3 + 0x104);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009d8e20 @ 0x009d8e20 (SporeApp(V2).c:938687)
undefined4 * FUN_009d8e20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_009d7f20(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_009c15f0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x38;
  return param_1;
}

// FUN_009d8e80 @ 0x009d8e80 (SporeApp(V2).c:938703)
void FUN_009d8e80(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 0xe;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009d7dd0(puVar1,puVar1 + -0xe);
    }
    FUN_009d7fa0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0xe),
                 *(undefined4 **)((int)this + 4));
    FUN_009d7e50(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_009d8f40;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Anim/gait/untagged",0);
LAB_009d8f40: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_009d7ee0(puVar1,param_1,local_8);
  FUN_009d6aa0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_009d7dd0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_009d7ee0(param_1,puVar1,(void *)((int)this_00 + 0x38));
  FUN_009d6aa0((int)param_1,(int)puVar1,(int)this_00 + 0x38);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x38);
  return;
}

// FUN_009d8fd0 @ 0x009d8fd0 (SporeApp(V2).c:938761)
uint * FUN_009d8fd0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_1 != this) {
    puVar7 = (undefined4 *)param_1[1];
    puVar1 = (undefined4 *)*param_1;
    uVar4 = ((int)puVar7 - (int)puVar1) / 0x38;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0x38) < uVar4) {
      iVar6 = FUN_009d8660(uVar4,puVar1,puVar7);
      FUN_009c15f0(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0x38;
    }
    else {
      uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0x38;
      if (uVar5 < uVar4) {
        FUN_009d7f20(puVar1,puVar1 + uVar5 * 0xe,puVar2);
        FUN_009d7ea0((int *)&param_1,
                     (undefined4 *)
                     (*param_1 + ((*(int *)((int)this + 4) - *(int *)this) / 0x38) * 0x38),
                     (undefined4 *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        puVar7 = FUN_009d7f20(puVar1,puVar7,puVar2);
        FUN_009c15f0((uint)puVar7,*(uint *)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x38;
  }
  return this;
}

// FUN_009d9120 @ 0x009d9120 (SporeApp(V2).c:938808)
int FUN_009d9120(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_c;
  
  iVar5 = ((int)param_2 - (int)param_1) * -0x6db6db6d;
  iVar1 = ((int)param_2 - (int)param_1) / 0x38;
  if (1 < iVar1) {
    iVar5 = iVar1 / 2;
    puVar2 = param_1 + iVar5 * 0xe;
    if (iVar5 < 2) {
      FUN_009d7e50(param_3,param_1);
    }
    else {
      puVar4 = param_1 + (iVar5 / 2) * 0xe;
      FUN_009d9120(param_1,puVar4,param_3,param_4);
      FUN_009d9120(puVar4,puVar2,param_3 + (iVar5 / 2) * 0xe,param_4);
      FUN_009d8980(param_1,puVar4,puVar4,puVar2,param_3);
    }
    if (iVar1 - iVar5 < 2) {
      FUN_009d7e50(param_3 + iVar5 * 0xe,puVar2);
    }
    else {
      iVar3 = (iVar5 + iVar1) / 2;
      puVar4 = param_1 + iVar3 * 0xe;
      FUN_009d9120(puVar2,puVar4,param_3 + iVar5 * 0xe,param_4);
      FUN_009d9120(puVar4,param_2,param_3 + iVar3 * 0xe,param_4);
      FUN_009d8980(puVar2,puVar4,puVar4,param_2,param_3 + iVar5 * 0xe);
    }
    local_c = param_3 + iVar5 * 0xe;
    iVar5 = FUN_009d8980(param_3,local_c,local_c,param_3 + iVar1 * 0xe,param_1);
  }
  return iVar5;
}

// FUN_009d92a0 @ 0x009d92a0 (SporeApp(V2).c:938851)
int FUN_009d92a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_c;
  
  iVar5 = ((int)param_2 - (int)param_1) * -0x6db6db6d;
  iVar1 = ((int)param_2 - (int)param_1) / 0x38;
  if (1 < iVar1) {
    iVar5 = iVar1 / 2;
    puVar2 = param_1 + iVar5 * 0xe;
    if (iVar5 < 2) {
      FUN_009d7e50(param_3,param_1);
    }
    else {
      puVar4 = param_1 + (iVar5 / 2) * 0xe;
      FUN_009d92a0(param_1,puVar4,param_3,param_4);
      FUN_009d92a0(puVar4,puVar2,param_3 + (iVar5 / 2) * 0xe,param_4);
      FUN_009d8ab0(param_1,puVar4,puVar4,puVar2,param_3);
    }
    if (iVar1 - iVar5 < 2) {
      FUN_009d7e50(param_3 + iVar5 * 0xe,puVar2);
    }
    else {
      iVar3 = (iVar5 + iVar1) / 2;
      puVar4 = param_1 + iVar3 * 0xe;
      FUN_009d92a0(puVar2,puVar4,param_3 + iVar5 * 0xe,param_4);
      FUN_009d92a0(puVar4,param_2,param_3 + iVar3 * 0xe,param_4);
      FUN_009d8ab0(puVar2,puVar4,puVar4,param_2,param_3 + iVar5 * 0xe);
    }
    local_c = param_3 + iVar5 * 0xe;
    iVar5 = FUN_009d8ab0(param_3,local_c,local_c,param_3 + iVar1 * 0xe,param_1);
  }
  return iVar5;
}

// FUN_009d9420 @ 0x009d9420 (SporeApp(V2).c:938894) [frame]
void FUN_009d9420(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *this;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = ((int)param_2 - (int)param_1) / 0x38;
  if (1 < iVar1) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x38,"Anim/gait/untagged",0);
    local_34 = 0;
    local_2c = 0;
    local_38 = 0;
    memcpy((void *)0x0,(void *)0x0,0);
    local_30 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    iVar2 = 0;
    for (this = puVar3; this != puVar3 + iVar1 * 0xe; this = this + 0xe) {
      if (this != (undefined4 *)0x0) {
        FUN_009d7dd0(this,&local_38);
      }
      iVar2 = local_34;
    }
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_009d9120(param_1,param_2,puVar3,param_4);
    FUN_009d6a70((int)puVar3,(int)(puVar3 + iVar1 * 0xe));
    FUN_00f47380((int)puVar3);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_4

// FUN_009d9520 @ 0x009d9520 (SporeApp(V2).c:938942) [frame]
void FUN_009d9520(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *this;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = ((int)param_2 - (int)param_1) / 0x38;
  if (1 < iVar1) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x38,"Anim/gait/untagged",0);
    local_34 = 0;
    local_2c = 0;
    local_38 = 0;
    memcpy((void *)0x0,(void *)0x0,0);
    local_30 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    iVar2 = 0;
    for (this = puVar3; this != puVar3 + iVar1 * 0xe; this = this + 0xe) {
      if (this != (undefined4 *)0x0) {
        FUN_009d7dd0(this,&local_38);
      }
      iVar2 = local_34;
    }
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_009d92a0(param_1,param_2,puVar3,param_4);
    FUN_009d6a70((int)puVar3,(int)(puVar3 + iVar1 * 0xe));
    FUN_00f47380((int)puVar3);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_4

// FUN_009d9620 @ 0x009d9620 (SporeApp(V2).c:938990)
undefined4 * FUN_009d9620(void *this, undefined4 *param_1)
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
  FUN_009d8fd0((void *)((int)this + 0x4c),param_1 + 0x13);
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  FUN_0050d4e0((void *)((int)this + 0xbc),param_1 + 0x2f);
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  return this;
}

// FUN_009d9840 @ 0x009d9840 (SporeApp(V2).c:939055) [ci_lift, frame]
void FUN_009d9840_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x320);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
#define auStack_31c GHIDRA_FARR(undefined1, [252], 0x31c)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 0x41, puVar3 != param_2) {
      uStack_11c = 0x9d987a;
      FUN_009d8720(local_104,puVar3);
      this = puVar3;
      while (this != param_1) {
        puVar1 = this + -0x41;
        uStack_220 = 0x9d9894;
        FUN_009d8720(auStack_218,puVar1);
        FUN_009d8720(auStack_31c,local_104);
        bVar5 = FUN_009d7840();
        if (!bVar5) break;
        uStack_11c = 0x9d98c1;
        FUN_009d9620(this,puVar1);
        this = puVar1;
      }
      uStack_11c = 0x9d98d3;
      FUN_009d9620(this,local_104);
      if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
        uStack_11c = 0x9d98ea;
        FUN_00f47380(local_48);
      }
      uVar4 = local_b8;
      if (local_b8 < local_b4) {
        iVar6 = ((local_b4 - local_b8) - 1) / 0x38 + 1;
        piVar7 = (int *)(local_b8 + 4);
        do {
          iVar2 = *piVar7;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            uStack_11c = 0x9d9924;
            FUN_00f47380(iVar2);
          }
          piVar7 = piVar7 + 0xe;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if ((uVar4 != 0) && (*(int *)(uVar4 - 4) != 0)) {
        uStack_11c = 0x9d9946;
        FUN_00f47380(uVar4);
      }
    }
  }
  return;
}
#undef auStack_31c
#undef uStack_220
#undef auStack_218
#undef uStack_11c
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009d9970 @ 0x009d9970 (SporeApp(V2).c:939123) [ci_lift, frame]
void FUN_009d9970_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x320);
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *this;
  int *piVar5;
  undefined4 *puVar6;
#define auStack_31c GHIDRA_FARR(undefined1, [252], 0x31c)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  for (; param_1 != param_2; param_1 = param_1 + 0x41) {
    uStack_11c = 0x9d999c;
    FUN_009d8720(local_104,param_1);
    this = param_1;
    puVar6 = param_1;
    while( true ) {
      puVar6 = puVar6 + -0x41;
      uStack_220 = 0x9d99b0;
      FUN_009d8720(auStack_218,puVar6);
      FUN_009d8720(auStack_31c,local_104);
      bVar3 = FUN_009d7840();
      if (!bVar3) break;
      uStack_11c = 0x9d99dd;
      FUN_009d9620(this,puVar6);
      this = this + -0x41;
    }
    uStack_11c = 0x9d99f7;
    FUN_009d9620(this,local_104);
    if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
      uStack_11c = 0x9d9a0e;
      FUN_00f47380(local_48);
    }
    uVar2 = local_b8;
    if (local_b8 < local_b4) {
      iVar4 = ((local_b4 - local_b8) - 1) / 0x38 + 1;
      piVar5 = (int *)(local_b8 + 4);
      do {
        iVar1 = *piVar5;
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          uStack_11c = 0x9d9a48;
          FUN_00f47380(iVar1);
        }
        piVar5 = piVar5 + 0xe;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
      uStack_11c = 0x9d9a63;
      FUN_00f47380(uVar2);
    }
  }
  return;
}
#undef auStack_31c
#undef uStack_220
#undef auStack_218
#undef uStack_11c
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009d9a90 @ 0x009d9a90 (SporeApp(V2).c:939188) [ci_lift, frame]
void FUN_009d9a90_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x320);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
#define auStack_31c GHIDRA_FARR(undefined1, [252], 0x31c)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 0x41, puVar3 != param_2) {
      uStack_11c = 0x9d9aca;
      FUN_009d8720(local_104,puVar3);
      this = puVar3;
      while (this != param_1) {
        puVar1 = this + -0x41;
        uStack_220 = 0x9d9ae4;
        FUN_009d8720(auStack_218,puVar1);
        FUN_009d8720(auStack_31c,local_104);
        bVar5 = FUN_009d7920();
        if (!bVar5) break;
        uStack_11c = 0x9d9b11;
        FUN_009d9620(this,puVar1);
        this = puVar1;
      }
      uStack_11c = 0x9d9b23;
      FUN_009d9620(this,local_104);
      if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
        uStack_11c = 0x9d9b3a;
        FUN_00f47380(local_48);
      }
      uVar4 = local_b8;
      if (local_b8 < local_b4) {
        iVar6 = ((local_b4 - local_b8) - 1) / 0x38 + 1;
        piVar7 = (int *)(local_b8 + 4);
        do {
          iVar2 = *piVar7;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            uStack_11c = 0x9d9b74;
            FUN_00f47380(iVar2);
          }
          piVar7 = piVar7 + 0xe;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if ((uVar4 != 0) && (*(int *)(uVar4 - 4) != 0)) {
        uStack_11c = 0x9d9b96;
        FUN_00f47380(uVar4);
      }
    }
  }
  return;
}
#undef auStack_31c
#undef uStack_220
#undef auStack_218
#undef uStack_11c
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009d9bc0 @ 0x009d9bc0 (SporeApp(V2).c:939256) [ci_lift, frame]
void FUN_009d9bc0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x320);
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *this;
  int *piVar5;
  undefined4 *puVar6;
#define auStack_31c GHIDRA_FARR(undefined1, [252], 0x31c)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  for (; param_1 != param_2; param_1 = param_1 + 0x41) {
    uStack_11c = 0x9d9bec;
    FUN_009d8720(local_104,param_1);
    this = param_1;
    puVar6 = param_1;
    while( true ) {
      puVar6 = puVar6 + -0x41;
      uStack_220 = 0x9d9c00;
      FUN_009d8720(auStack_218,puVar6);
      FUN_009d8720(auStack_31c,local_104);
      bVar3 = FUN_009d7920();
      if (!bVar3) break;
      uStack_11c = 0x9d9c2d;
      FUN_009d9620(this,puVar6);
      this = this + -0x41;
    }
    uStack_11c = 0x9d9c47;
    FUN_009d9620(this,local_104);
    if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
      uStack_11c = 0x9d9c5e;
      FUN_00f47380(local_48);
    }
    uVar2 = local_b8;
    if (local_b8 < local_b4) {
      iVar4 = ((local_b4 - local_b8) - 1) / 0x38 + 1;
      piVar5 = (int *)(local_b8 + 4);
      do {
        iVar1 = *piVar5;
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          uStack_11c = 0x9d9c98;
          FUN_00f47380(iVar1);
        }
        piVar5 = piVar5 + 0xe;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
      uStack_11c = 0x9d9cb3;
      FUN_00f47380(uVar2);
    }
  }
  return;
}
#undef auStack_31c
#undef uStack_220
#undef auStack_218
#undef uStack_11c
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009d9ce0 @ 0x009d9ce0 (SporeApp(V2).c:939321)
void * FUN_009d9ce0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_009d9620(param_3,param_1);
    param_1 = param_1 + 0x41;
    param_3 = (void *)((int)param_3 + 0x104);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009d9d20 @ 0x009d9d20 (SporeApp(V2).c:939337)
void * FUN_009d9d20(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x41;
    param_3 = (void *)((int)param_3 + -0x104);
    FUN_009d9620(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009d9d60 @ 0x009d9d60 (SporeApp(V2).c:939353) [ci_lift, frame, regvars, stackref]
void FUN_009d9d60_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0x00000010;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint in_stack_0000005c;
  uint in_stack_00000060;
  int in_stack_000000cc;
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define auStack_114 GHIDRA_FARR(undefined1, [252], 0x114)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  while (param_2 < param_3) {
    iVar4 = param_3 + -1 >> 1;
    puVar1 = (undefined4 *)(iVar4 * 0x104 + param_1);
    uStack_11c = 0x9d9da0;
    FUN_009d8720(auStack_114,(undefined4 *)&stack0x00000010);
    FUN_009d8720(auStack_218,puVar1);
    bVar3 = FUN_009d7840();
    if (!bVar3) break;
    uStack_18 = 0x9d9dce;
    FUN_009d9620((void *)(param_3 * 0x104 + param_1),puVar1);
    param_3 = iVar4;
  }
  uStack_18 = 0x9d9ded;
  FUN_009d9620((void *)(param_3 * 0x104 + param_1),(undefined4 *)&stack0x00000010);
  if ((in_stack_000000cc != 0) && (*(int *)(in_stack_000000cc + -4) != 0)) {
    uStack_18 = 0x9d9e04;
    FUN_00f47380(in_stack_000000cc);
  }
  if (in_stack_0000005c < in_stack_00000060) {
    piVar5 = (int *)(in_stack_0000005c + 4);
    iVar4 = ((in_stack_00000060 - in_stack_0000005c) - 1) / 0x38 + 1;
    do {
      iVar2 = *piVar5;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        uStack_18 = 0x9d9e42;
        FUN_00f47380(iVar2);
      }
      piVar5 = piVar5 + 0xe;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((in_stack_0000005c != 0) && (*(int *)(in_stack_0000005c - 4) != 0)) {
    uStack_18 = 0x9d9e61;
    FUN_00f47380(in_stack_0000005c);
  }
  return;
}
#undef auStack_218
#undef uStack_11c
#undef auStack_114
#undef uStack_18

// FUN_009d9e70 @ 0x009d9e70 (SporeApp(V2).c:939409) [ci_lift, frame, regvars, stackref]
void FUN_009d9e70_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0x00000010;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint in_stack_0000005c;
  uint in_stack_00000060;
  int in_stack_000000cc;
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define auStack_114 GHIDRA_FARR(undefined1, [252], 0x114)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  while (param_2 < param_3) {
    iVar4 = param_3 + -1 >> 1;
    puVar1 = (undefined4 *)(iVar4 * 0x104 + param_1);
    uStack_11c = 0x9d9eb0;
    FUN_009d8720(auStack_114,(undefined4 *)&stack0x00000010);
    FUN_009d8720(auStack_218,puVar1);
    bVar3 = FUN_009d7920();
    if (!bVar3) break;
    uStack_18 = 0x9d9ede;
    FUN_009d9620((void *)(param_3 * 0x104 + param_1),puVar1);
    param_3 = iVar4;
  }
  uStack_18 = 0x9d9efd;
  FUN_009d9620((void *)(param_3 * 0x104 + param_1),(undefined4 *)&stack0x00000010);
  if ((in_stack_000000cc != 0) && (*(int *)(in_stack_000000cc + -4) != 0)) {
    uStack_18 = 0x9d9f14;
    FUN_00f47380(in_stack_000000cc);
  }
  if (in_stack_0000005c < in_stack_00000060) {
    piVar5 = (int *)(in_stack_0000005c + 4);
    iVar4 = ((in_stack_00000060 - in_stack_0000005c) - 1) / 0x38 + 1;
    do {
      iVar2 = *piVar5;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        uStack_18 = 0x9d9f52;
        FUN_00f47380(iVar2);
      }
      piVar5 = piVar5 + 0xe;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((in_stack_0000005c != 0) && (*(int *)(in_stack_0000005c - 4) != 0)) {
    uStack_18 = 0x9d9f71;
    FUN_00f47380(in_stack_0000005c);
  }
  return;
}
#undef auStack_218
#undef uStack_11c
#undef auStack_114
#undef uStack_18

// FUN_009d9f80 @ 0x009d9f80 (SporeApp(V2).c:939465) [frame]
void FUN_009d9f80(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x108);
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  FUN_009d8720(local_104,param_1);
  FUN_009d9620(param_1,param_2);
  FUN_009d9620(param_2,local_104);
  if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
    FUN_00f47380(local_48);
  }
  FUN_009c15f0(local_b8,local_b4);
  if ((local_b8 != 0) && (*(int *)(local_b8 - 4) != 0)) {
    FUN_00f47380(local_b8);
  }
  return;
}
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009da000 @ 0x009da000 (SporeApp(V2).c:939488) [code_label, frame]
void FUN_009da000(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_009da0d6();
  undefined4 *this_00;
  int *piVar1;
  undefined4 *this_01;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(int, [5], 0x34)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = (undefined4 *)((int)this + 0x4c);
  iVar3 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc) >> 2;
  local_3c = iVar3;
  FUN_009d8e20(this_00,*(undefined4 **)((int)this + 0x4c),*(undefined4 **)((int)this + 0x50));
  local_44 = 0;
  if (0 < iVar3) {
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0xbc) + local_44 * 4) * 0x108 +
              *(int *)(*(int *)((int)this + 0x48) + 0x24);
      iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x58) * 700 + *(int *)(param_1 + 0x2e4)) + 0x430) *
              700 + *(int *)(param_1 + 0x2e4);
      local_34[0] = 0;
      local_34[2] = 0;
      local_40 = iVar3;
      local_38 = iVar4;
      memcpy((void *)0x0,(void *)0x0,0);
      piVar1 = *(int **)((int)this + 0x50);
      piVar2 = (int *)*this_00;
      local_34[1] = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_4 = 0;
      if (piVar2 == piVar1) {
LAB_009da0d6: ;
        FUN_009d6ef0(local_34,(undefined4 *)0x0,&local_40);
        this_01 = *(undefined4 **)((int)this + 0x50);
        if (this_01 < *(undefined4 **)((int)this + 0x54)) {
          *(undefined4 **)((int)this + 0x50) = this_01 + 0xe;
          if (this_01 != (undefined4 *)0x0) {
            FUN_009d7dd0(this_01,&local_38);
          }
        }
        else {
          FUN_009d8e80(this_00,this_01,&local_38);
        }
        if ((local_34[0] != 0) && (*(int *)(local_34[0] + -4) != 0)) {
          FUN_00f47380(local_34[0]);
        }
      }
      else {
        do {
          if (iVar4 == *piVar2) break;
          piVar2 = piVar2 + 0xe;
        } while (piVar2 != piVar1);
        if (piVar2 == piVar1) goto LAB_009da0d6;
        piVar1 = (int *)piVar2[2];
        if (piVar1 < (int *)piVar2[3]) {
          piVar2[2] = (int)(piVar1 + 1);
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar3;
          }
        }
        else {
          FUN_009d6ef0(piVar2 + 1,piVar1,&local_40);
        }
      }
      local_44 = local_44 + 1;
    } while (local_44 < local_3c);
  }
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_20
#undef local_1c
#undef local_18
#undef local_4

// FUN_009da170 @ 0x009da170 (SporeApp(V2).c:939572) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_009da170_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0x00000014;
  undefined4 stack0xfffffee8;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint in_stack_00000060;
  uint in_stack_00000064;
  int in_stack_000000d0;
#define auStack_218 GHIDRA_FARR(undefined1, [240], 0x218)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define auStack_114 GHIDRA_FARR(undefined1, [252], 0x114)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar4 = iVar2 + 2;
    if (param_3 <= iVar4) break;
    puVar1 = (undefined4 *)(iVar4 * 0x104 + param_1);
    FUN_009d8720(auStack_114,puVar1 + -0x41);
    FUN_009d8720(auStack_218,puVar1);
    bVar3 = FUN_009d7840();
    if (bVar3) {
      iVar4 = iVar2 + 1;
    }
    uStack_18 = 0x9da1e8;
    FUN_009d9620((void *)(param_4 * 0x104 + param_1),(undefined4 *)(iVar4 * 0x104 + param_1));
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    uStack_18 = 0x9da215;
    FUN_009d9620((void *)(param_4 * 0x104 + param_1),
                 (undefined4 *)(iVar4 * 0x104 + -0x104 + param_1));
    param_4 = iVar2 + 1;
  }
  FUN_009d8720(&stack0xfffffee8,(undefined4 *)&stack0x00000014);
  uStack_128 = 0x9da244;
  FUN_009d9d60(param_1,param_2,param_4);
  if ((in_stack_000000d0 != 0) && (*(int *)(in_stack_000000d0 + -4) != 0)) {
    uStack_18 = 0x9da261;
    FUN_00f47380(in_stack_000000d0);
  }
  if (in_stack_00000060 < in_stack_00000064) {
    piVar5 = (int *)(in_stack_00000060 + 4);
    iVar4 = ((in_stack_00000064 - in_stack_00000060) - 1) / 0x38 + 1;
    do {
      iVar2 = *piVar5;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        uStack_18 = 0x9da2a2;
        FUN_00f47380(iVar2);
      }
      piVar5 = piVar5 + 0xe;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((in_stack_00000060 != 0) && (*(int *)(in_stack_00000060 - 4) != 0)) {
    uStack_18 = 0x9da2c1;
    FUN_00f47380(in_stack_00000060);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_218
#undef uStack_128
#undef auStack_114
#undef uStack_18

// FUN_009da2d0 @ 0x009da2d0 (SporeApp(V2).c:939638) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_009da2d0_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0x00000014;
  undefined4 stack0xfffffee8;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint in_stack_00000060;
  uint in_stack_00000064;
  int in_stack_000000d0;
#define auStack_218 GHIDRA_FARR(undefined1, [240], 0x218)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define auStack_114 GHIDRA_FARR(undefined1, [252], 0x114)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar4 = iVar2 + 2;
    if (param_3 <= iVar4) break;
    puVar1 = (undefined4 *)(iVar4 * 0x104 + param_1);
    FUN_009d8720(auStack_114,puVar1 + -0x41);
    FUN_009d8720(auStack_218,puVar1);
    bVar3 = FUN_009d7920();
    if (bVar3) {
      iVar4 = iVar2 + 1;
    }
    uStack_18 = 0x9da348;
    FUN_009d9620((void *)(param_4 * 0x104 + param_1),(undefined4 *)(iVar4 * 0x104 + param_1));
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    uStack_18 = 0x9da375;
    FUN_009d9620((void *)(param_4 * 0x104 + param_1),
                 (undefined4 *)(iVar4 * 0x104 + -0x104 + param_1));
    param_4 = iVar2 + 1;
  }
  FUN_009d8720(&stack0xfffffee8,(undefined4 *)&stack0x00000014);
  uStack_128 = 0x9da3a4;
  FUN_009d9e70(param_1,param_2,param_4);
  if ((in_stack_000000d0 != 0) && (*(int *)(in_stack_000000d0 + -4) != 0)) {
    uStack_18 = 0x9da3c1;
    FUN_00f47380(in_stack_000000d0);
  }
  if (in_stack_00000060 < in_stack_00000064) {
    piVar5 = (int *)(in_stack_00000060 + 4);
    iVar4 = ((in_stack_00000064 - in_stack_00000060) - 1) / 0x38 + 1;
    do {
      iVar2 = *piVar5;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        uStack_18 = 0x9da402;
        FUN_00f47380(iVar2);
      }
      piVar5 = piVar5 + 0xe;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((in_stack_00000060 != 0) && (*(int *)(in_stack_00000060 - 4) != 0)) {
    uStack_18 = 0x9da421;
    FUN_00f47380(in_stack_00000060);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_218
#undef uStack_128
#undef auStack_114
#undef uStack_18

// FUN_009da430 @ 0x009da430 (SporeApp(V2).c:939704) [ci_lift, frame]
void FUN_009da430_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x218);
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  FUN_009d8720(local_104,(undefined4 *)(param_2 + -0x104));
  FUN_009d9620((undefined4 *)(param_2 + -0x104),param_1);
  FUN_009d8720(auStack_218,local_104);
  FUN_009da170((int)param_1,0,(param_2 - (int)param_1) / 0x104 + -1,0);
  if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
    FUN_00f47380(local_48);
  }
  uStack_11c = 0x9da4cf;
  FUN_009c15f0(local_b8,local_b4);
  if ((local_b8 != 0) && (*(int *)(local_b8 - 4) != 0)) {
    FUN_00f47380(local_b8);
  }
  return;
}
#undef auStack_218
#undef uStack_11c
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009da4f0 @ 0x009da4f0 (SporeApp(V2).c:939731) [ci_lift, frame]
void FUN_009da4f0_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x218);
#define auStack_218 GHIDRA_FARR(undefined1, [252], 0x218)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  FUN_009d8720(local_104,(undefined4 *)(param_2 + -0x104));
  FUN_009d9620((undefined4 *)(param_2 + -0x104),param_1);
  FUN_009d8720(auStack_218,local_104);
  FUN_009da2d0((int)param_1,0,(param_2 - (int)param_1) / 0x104 + -1,0);
  if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
    FUN_00f47380(local_48);
  }
  uStack_11c = 0x9da58f;
  FUN_009c15f0(local_b8,local_b4);
  if ((local_b8 != 0) && (*(int *)(local_b8 - 4) != 0)) {
    FUN_00f47380(local_b8);
  }
  return;
}
#undef auStack_218
#undef uStack_11c
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009da5b0 @ 0x009da5b0 (SporeApp(V2).c:939758)
void FUN_009da5b0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 local_4;
  
  GHIDRA_PART(uint3, local_4, 1) = (uint3)((uint)param_1 >> 8);
  if (((*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) & 0xfffffffcU) == 0xc) &&
     ((*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0x38 == 2)) {
    puVar1 = *(undefined4 **)(param_1 + 0x50);
    puVar2 = *(undefined4 **)(param_1 + 0x4c);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    puVar3 = FUN_00921240();
    FUN_009d9420(puVar2,puVar1,puVar3,local_4);
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x50);
  puVar2 = *(undefined4 **)(param_1 + 0x4c);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  puVar3 = FUN_00921240();
  FUN_009d9520(puVar2,puVar1,puVar3,local_4);
  return;
}

// FUN_009da640 @ 0x009da640 (SporeApp(V2).c:939786)
void FUN_009da640(void *this, int param_1)
{
  void *this_00;
  int iVar1;
  undefined4 local_4;
  
  local_4 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x104;
  if (local_4 != 0) {
    iVar1 = 0;
    do {
      this_00 = (void *)(*(int *)((int)this + 0x10) + iVar1);
      FUN_009da000(this_00,param_1);
      FUN_009da5b0((int)this_00);
      FUN_009d84f0((int)this_00);
      FUN_009d1090(this_00,(int *)((int)this + 0x24));
      iVar1 = iVar1 + 0x104;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  FUN_009d30b0(this);
  return;
}

// FUN_009da6c0 @ 0x009da6c0 (SporeApp(V2).c:939812) [ci_lift, frame]
int FUN_009da6c0_ghidra(int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x118);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
#define auStack_118 GHIDRA_FARR(undefined1, [260], 0x118)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar2 = (param_2 - param_1) * 0x7e07e07f;
  iVar1 = (param_2 - param_1) / 0x104;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(iVar3 * 0x104 + param_1);
    do {
      uStack_14 = param_3;
      puVar4 = puVar4 + -0x41;
      iVar3 = iVar3 + -1;
      FUN_009d8720(auStack_118,puVar4);
      iVar2 = FUN_009da170(param_1,iVar3,iVar1,iVar3);
    } while (iVar3 != 0);
  }
  return iVar2;
}
#undef auStack_118
#undef uStack_14

// FUN_009da730 @ 0x009da730 (SporeApp(V2).c:939840) [ci_lift]
void FUN_009da730_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  
  for (iVar1 = param_2 - (int)param_1; 1 < iVar1 / 0x104; iVar1 = iVar1 + -0x104) {
    FUN_009da430(param_1,param_2);
    param_2 = param_2 + -0x104;
  }
  return;
}

// FUN_009da790 @ 0x009da790 (SporeApp(V2).c:939854) [ci_lift, frame]
int FUN_009da790_ghidra(int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x118);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
#define auStack_118 GHIDRA_FARR(undefined1, [260], 0x118)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar2 = (param_2 - param_1) * 0x7e07e07f;
  iVar1 = (param_2 - param_1) / 0x104;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(iVar3 * 0x104 + param_1);
    do {
      uStack_14 = param_3;
      puVar4 = puVar4 + -0x41;
      iVar3 = iVar3 + -1;
      FUN_009d8720(auStack_118,puVar4);
      iVar2 = FUN_009da2d0(param_1,iVar3,iVar1,iVar3);
    } while (iVar3 != 0);
  }
  return iVar2;
}
#undef auStack_118
#undef uStack_14

// FUN_009da800 @ 0x009da800 (SporeApp(V2).c:939882) [ci_lift]
void FUN_009da800_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  
  for (iVar1 = param_2 - (int)param_1; 1 < iVar1 / 0x104; iVar1 = iVar1 + -0x104) {
    FUN_009da4f0(param_1,param_2);
    param_2 = param_2 + -0x104;
  }
  return;
}

// FUN_009da860 @ 0x009da860 (SporeApp(V2).c:939896) [ci_lift, frame, regvars, stackref]
undefined4 * FUN_009da860_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0x0000000c;
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint in_stack_00000058;
  uint in_stack_0000005c;
  int in_stack_000000c8;
#define auStack_214 GHIDRA_FARR(undefined1, [252], 0x214)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define auStack_110 GHIDRA_FARR(undefined1, [248], 0x110)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  while( true ) {
    while( true ) {
      uStack_118 = 0x9da885;
      FUN_009d8720(auStack_110,(undefined4 *)&stack0x0000000c);
      FUN_009d8720(auStack_214,param_1);
      bVar2 = FUN_009d7840();
      if (!bVar2) break;
      param_1 = param_1 + 0x41;
    }
    do {
      param_2 = param_2 + -0x41;
      uStack_118 = 0x9da8bf;
      FUN_009d8720(auStack_110,param_2);
      FUN_009d8720(auStack_214,(undefined4 *)&stack0x0000000c);
      bVar2 = FUN_009d7840();
    } while (bVar2);
    if (param_2 <= param_1) break;
    uStack_18 = 0x9da8ef;
    FUN_009d9f80(param_1,param_2);
    param_1 = param_1 + 0x41;
  }
  if ((in_stack_000000c8 != 0) && (*(int *)(in_stack_000000c8 + -4) != 0)) {
    FUN_00f47380(in_stack_000000c8);
  }
  if (in_stack_00000058 < in_stack_0000005c) {
    piVar4 = (int *)(in_stack_00000058 + 4);
    iVar3 = ((in_stack_0000005c - in_stack_00000058) - 1) / 0x38 + 1;
    do {
      iVar1 = *piVar4;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      piVar4 = piVar4 + 0xe;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((in_stack_00000058 != 0) && (*(int *)(in_stack_00000058 - 4) != 0)) {
    FUN_00f47380(in_stack_00000058);
  }
  return param_1;
}
#undef auStack_214
#undef uStack_118
#undef auStack_110
#undef uStack_18

// FUN_009da980 @ 0x009da980 (SporeApp(V2).c:939955) [ci_lift, frame, regvars, stackref]
void FUN_009da980_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x320);
  undefined4 stack0xfffffde0;
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *this;
#define auStack_320 GHIDRA_FARR(undefined1, [236], 0x320)
#define uStack_234 GHIDRA_FVAR(undefined4, 0x234)
#define auStack_21c GHIDRA_FARR(undefined1, [244], 0x21c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  uStack_128 = 0x9da9a7;
  FUN_009da6c0((int)param_1,(int)param_2,param_4);
  for (this = param_2; this < param_3; this = this + 0x41) {
    FUN_009d8720(auStack_21c,param_1);
    FUN_009d8720(auStack_320,this);
    bVar3 = FUN_009d7840();
    if (bVar3) {
      FUN_009d8720(local_104,this);
      FUN_009d9620(this,param_1);
      FUN_009d8720(&stack0xfffffde0,local_104);
      uStack_234 = 0x9daa3f;
      FUN_009da170((int)param_1,0,((int)param_2 - (int)param_1) / 0x104,0);
      if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
        FUN_00f47380(local_48);
      }
      uVar2 = local_b8;
      if (local_b8 < local_b4) {
        iVar4 = ((local_b4 - local_b8) - 1) / 0x38 + 1;
        piVar5 = (int *)(local_b8 + 4);
        do {
          iVar1 = *piVar5;
          if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
            FUN_00f47380(iVar1);
          }
          piVar5 = piVar5 + 0xe;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
        FUN_00f47380(uVar2);
      }
    }
  }
  uStack_128 = 0x9daae5;
  FUN_009da730(param_1,(int)param_2);
  return;
}
#undef auStack_320
#undef uStack_234
#undef auStack_21c
#undef uStack_128
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009dab00 @ 0x009dab00 (SporeApp(V2).c:940014) [ci_lift, frame, regvars, stackref]
undefined4 * FUN_009dab00_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0x0000000c;
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint in_stack_00000058;
  uint in_stack_0000005c;
  int in_stack_000000c8;
#define auStack_214 GHIDRA_FARR(undefined1, [252], 0x214)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define auStack_110 GHIDRA_FARR(undefined1, [248], 0x110)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  while( true ) {
    while( true ) {
      uStack_118 = 0x9dab25;
      FUN_009d8720(auStack_110,(undefined4 *)&stack0x0000000c);
      FUN_009d8720(auStack_214,param_1);
      bVar2 = FUN_009d7920();
      if (!bVar2) break;
      param_1 = param_1 + 0x41;
    }
    do {
      param_2 = param_2 + -0x41;
      uStack_118 = 0x9dab5f;
      FUN_009d8720(auStack_110,param_2);
      FUN_009d8720(auStack_214,(undefined4 *)&stack0x0000000c);
      bVar2 = FUN_009d7920();
    } while (bVar2);
    if (param_2 <= param_1) break;
    uStack_18 = 0x9dab8f;
    FUN_009d9f80(param_1,param_2);
    param_1 = param_1 + 0x41;
  }
  if ((in_stack_000000c8 != 0) && (*(int *)(in_stack_000000c8 + -4) != 0)) {
    FUN_00f47380(in_stack_000000c8);
  }
  if (in_stack_00000058 < in_stack_0000005c) {
    piVar4 = (int *)(in_stack_00000058 + 4);
    iVar3 = ((in_stack_0000005c - in_stack_00000058) - 1) / 0x38 + 1;
    do {
      iVar1 = *piVar4;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      piVar4 = piVar4 + 0xe;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((in_stack_00000058 != 0) && (*(int *)(in_stack_00000058 - 4) != 0)) {
    FUN_00f47380(in_stack_00000058);
  }
  return param_1;
}
#undef auStack_214
#undef uStack_118
#undef auStack_110
#undef uStack_18

// FUN_009dac20 @ 0x009dac20 (SporeApp(V2).c:940073) [ci_lift, frame, regvars, stackref]
void FUN_009dac20_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x320);
  undefined4 stack0xfffffde0;
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *this;
#define auStack_320 GHIDRA_FARR(undefined1, [236], 0x320)
#define uStack_234 GHIDRA_FVAR(undefined4, 0x234)
#define auStack_21c GHIDRA_FARR(undefined1, [244], 0x21c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_104 GHIDRA_FARR(undefined4, [19], 0x104)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  uStack_128 = 0x9dac47;
  FUN_009da790((int)param_1,(int)param_2,param_4);
  for (this = param_2; this < param_3; this = this + 0x41) {
    FUN_009d8720(auStack_21c,param_1);
    FUN_009d8720(auStack_320,this);
    bVar3 = FUN_009d7920();
    if (bVar3) {
      FUN_009d8720(local_104,this);
      FUN_009d9620(this,param_1);
      FUN_009d8720(&stack0xfffffde0,local_104);
      uStack_234 = 0x9dacdf;
      FUN_009da2d0((int)param_1,0,((int)param_2 - (int)param_1) / 0x104,0);
      if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
        FUN_00f47380(local_48);
      }
      uVar2 = local_b8;
      if (local_b8 < local_b4) {
        iVar4 = ((local_b4 - local_b8) - 1) / 0x38 + 1;
        piVar5 = (int *)(local_b8 + 4);
        do {
          iVar1 = *piVar5;
          if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
            FUN_00f47380(iVar1);
          }
          piVar5 = piVar5 + 0xe;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
        FUN_00f47380(uVar2);
      }
    }
  }
  uStack_128 = 0x9dad85;
  FUN_009da800(param_1,(int)param_2);
  return;
}
#undef auStack_320
#undef uStack_234
#undef auStack_21c
#undef uStack_128
#undef local_104
#undef local_b8
#undef local_b4
#undef local_48

// FUN_009dada0 @ 0x009dada0 (SporeApp(V2).c:940132)
void FUN_009dada0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 0x41;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009d8720(puVar1,puVar1 + -0x41);
    }
    FUN_009d9d20(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x104),
                 *(void **)((int)this + 4));
    FUN_009d9620(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x104;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x104;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_009dae60;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x104,"Anim/gait/untagged",0);
LAB_009dae60: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_009d8de0(puVar1,param_1,local_8);
  FUN_009d7c80((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_009d8720(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_009d8de0(param_1,puVar1,(void *)((int)this_00 + 0x104));
  FUN_009d7c80((int)param_1,(int)puVar1,(int)this_00 + 0x104);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x104 + (int)local_8);
  return;
}

// FUN_009daef0 @ 0x009daef0 (SporeApp(V2).c:940190) [ci_lift, frame]
void FUN_009daef0_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x118);
  undefined4 *puVar1;
  int iVar2;
#define auStack_118 GHIDRA_FARR(undefined1, [240], 0x118)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  iVar2 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar2 / 0x104 && (0 < param_3))) {
    uStack_28 = 0x9daf60;
    puVar1 = FUN_009d8be0(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x208) * 0x41,
                          param_2 + -0x41);
    FUN_009d8720(auStack_118,puVar1);
    puVar1 = FUN_009da860(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_009daef0(puVar1,param_2,param_3,param_4);
    iVar2 = (int)puVar1 - (int)param_1;
    param_2 = puVar1;
  }
  if (param_3 == 0) {
    FUN_009da980(param_1,param_2,param_2,param_4);
  }
  return;
}
#undef auStack_118
#undef uStack_28

// FUN_009dafd0 @ 0x009dafd0 (SporeApp(V2).c:940218) [ci_lift, frame]
void FUN_009dafd0_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x118);
  undefined4 *puVar1;
  int iVar2;
#define auStack_118 GHIDRA_FARR(undefined1, [240], 0x118)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  iVar2 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar2 / 0x104 && (0 < param_3))) {
    uStack_28 = 0x9db040;
    puVar1 = FUN_009d8ce0(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x208) * 0x41,
                          param_2 + -0x41);
    FUN_009d8720(auStack_118,puVar1);
    puVar1 = FUN_009dab00(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_009dafd0(puVar1,param_2,param_3,param_4);
    iVar2 = (int)puVar1 - (int)param_1;
    param_2 = puVar1;
  }
  if (param_3 == 0) {
    FUN_009dac20(param_1,param_2,param_2,param_4);
  }
  return;
}
#undef auStack_118
#undef uStack_28

// FUN_009db0b0 @ 0x009db0b0 (SporeApp(V2).c:940246) [ci_lift]
void FUN_009db0b0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x104;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_009daef0(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_009d9840(param_1,param_1 + 0x71c);
      FUN_009d9970(param_1 + 0x71c,param_2);
      return;
    }
    FUN_009d9840(param_1,param_2);
  }
  return;
}

// FUN_009db140 @ 0x009db140 (SporeApp(V2).c:940272) [ci_lift]
void FUN_009db140_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x104;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_009dafd0(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_009d9a90(param_1,param_1 + 0x71c);
      FUN_009d9bc0(param_1 + 0x71c,param_2);
      return;
    }
    FUN_009d9a90(param_1,param_2);
  }
  return;
}

// FUN_009db1d0 @ 0x009db1d0 (SporeApp(V2).c:940298)
void FUN_009db1d0(int param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  
  pvVar1 = *(void **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  pvVar4 = FUN_009d9ce0(puVar2,puVar2,pvVar1);
  FUN_009c3240((uint)pvVar4,*(uint *)(param_1 + 0x14));
  iVar5 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x7e07e07f) >> 0x20);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + ((iVar5 >> 7) - (iVar5 >> 0x1f)) * 0x104;
  pvVar1 = *(void **)(param_1 + 0x24);
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  FUN_009cecb0(puVar2,puVar2,pvVar1);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x3e0f83e1) >> 0x20);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + ((iVar5 >> 6) - (iVar5 >> 0x1f)) * 0x108;
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  puVar3 = *(undefined4 **)(param_1 + 0x3c);
  FUN_009d41b0(puVar3,puVar3,puVar2);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x30;
  return;
}

// FUN_009db270 @ 0x009db270 (SporeApp(V2).c:940328)
void FUN_009db270(undefined4 *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x3f800000;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3dcccccd;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[2] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[3] = 0;
  param_1[0x1d] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x20] = 0x3f800000;
  pvVar1 = (void *)param_1[4];
  puVar2 = (undefined4 *)param_1[5];
  pvVar3 = FUN_009d9ce0(puVar2,puVar2,pvVar1);
  FUN_009c3240((uint)pvVar3,param_1[5]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x7e07e07f) >> 0x20);
  param_1[5] = param_1[5] + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0x104;
  return;
}

// FUN_009db330 @ 0x009db330 (SporeApp(V2).c:940365) [frame]
int FUN_009db330(int param_1)
{
  GHIDRA_FRAME(0x108);
  undefined4 *this;
  int iVar1;
  int iVar2;
#define local_104 GHIDRA_FARR(undefined4, [18], 0x104)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  iVar2 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x104;
  FUN_009d75b0(local_104);
  this = *(undefined4 **)(param_1 + 0x14);
  local_bc = param_1;
  local_4c = iVar2;
  if (this < *(undefined4 **)(param_1 + 0x18)) {
    *(undefined4 **)(param_1 + 0x14) = this + 0x41;
    if (this != (undefined4 *)0x0) {
      FUN_009d8720(this,local_104);
    }
  }
  else {
    FUN_009dada0((int *)(param_1 + 0x10),this,local_104);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
    FUN_00f47380(local_48);
  }
  FUN_009c15f0(local_b8,local_b4);
  if ((local_b8 != 0) && (*(int *)(local_b8 - 4) != 0)) {
    FUN_00f47380(local_b8);
  }
  return iVar2 * 0x104 + iVar1;
}
#undef local_104
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_4c
#undef local_48

// FUN_009db3f0 @ 0x009db3f0 (SporeApp(V2).c:940405)
void FUN_009db3f0(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2;
  iVar4 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
  iVar3 = param_1;
  iVar6 = iVar4;
  while (iVar6 = iVar6 + -1, param_2 <= iVar6) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xbc) + iVar6 * 4);
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + -4;
  }
  param_1 = iVar3;
  iVar3 = FUN_009db330((int)this);
  iVar4 = iVar4 - iVar5;
  param_2 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x104 + -1;
  iVar6 = 0;
  if (0 < iVar4) {
    iVar5 = param_1;
    do {
      piVar2 = *(int **)(iVar3 + 0xc0);
      if (piVar2 < *(int **)(iVar3 + 0xc4)) {
        *(int **)(iVar3 + 0xc0) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar5;
        }
      }
      else {
        param_1 = iVar5;
        eastl_sp_vector_allocator_DoInsertValue_012f30((int *)(iVar3 + 0xbc),piVar2,&param_1);
      }
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 1;
      *(int *)(*(int *)(*(int *)(iVar3 + 0xbc) + iVar1) * 0x108 + 0xc4 + *(int *)((int)this + 0x24))
           = param_2;
    } while (iVar6 < iVar4);
  }
  return;
}

// FUN_009db4d0 @ 0x009db4d0 (SporeApp(V2).c:940454) [ci_lift, frame]
void FUN_009db4d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = (uint)param_1 & 0xffffff00;
  FUN_009d7b20(*(undefined4 **)((int)param_1 + 0x24),*(undefined4 **)((int)param_1 + 0x28),local_4);
  iVar2 = FUN_009db330((int)param_1);
  iVar3 = (*(int *)((int)param_1 + 0x28) - *(int *)((int)param_1 + 0x24)) / 0x108;
  uVar4 = 0;
  if (0 < iVar3) {
    do {
      puVar1 = *(uint **)(iVar2 + 0xc0);
      local_4 = uVar4;
      if (puVar1 < *(uint **)(iVar2 + 0xc4)) {
        *(uint **)(iVar2 + 0xc0) = puVar1 + 1;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar4;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar2 + 0xbc),puVar1,&local_4);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar3);
  }
  iVar3 = FUN_009d3410((int)param_1);
  while (iVar3 != 0) {
    iVar2 = FUN_009d0ee0(iVar3);
    FUN_009db3f0(param_1,iVar3,iVar2);
    iVar3 = FUN_009d3410((int)param_1);
  }
  return;
}
#undef local_4

// FUN_009db590 @ 0x009db590 (SporeApp(V2).c:940495)
undefined4 FUN_009db590(void *this, double param_1_, double param_2_, int param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  
  this_00 = (void *)FUN_009db330((int)this);
  piVar1 = *(int **)((int)this_00 + 0xc0);
  iVar3 = param_3 + 1;
  if (piVar1 < *(int **)((int)this_00 + 0xc4)) {
    *(int **)((int)this_00 + 0xc0) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_3;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this_00 + 0xbc),piVar1,&param_3);
  }
  uVar2 = 1;
  if (param_1 != param_2) {
    piVar1 = *(int **)((int)this_00 + 0xc0);
    param_3 = iVar3;
    if (piVar1 < *(int **)((int)this_00 + 0xc4)) {
      *(int **)((int)this_00 + 0xc0) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar3;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this_00 + 0xbc),piVar1,&param_3);
    }
    uVar2 = 2;
  }
  FUN_009d2dd0(this_00,(int *)((int)this + 0x38),param_1,param_2);
  return uVar2;
}

// FUN_009db630 @ 0x009db630 (SporeApp(V2).c:940536)
undefined4 FUN_009db630(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)*param_3;
  this_00 = (void *)*param_1;
  piVar2 = (int *)*param_2;
  uVar3 = FUN_009b3430((int)piVar2,(int)piVar1);
  if (((char)uVar3 == '\0') || (iVar4 = FUN_009b5700(this_00,piVar2,piVar1), (char)iVar4 != '\0')) {
    iVar4 = FUN_009b57b0(this_00,piVar2,(int)piVar1);
    param_3 = (undefined4 *)(iVar4 * 0x30 + *(int *)((int)this + 0x38));
    param_2 = param_3;
  }
  if (5 < (uint)((*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x104)) {
    return 0;
  }
  uVar3 = FUN_009db590(this,ghidra_p2f((void *)(param_2)),ghidra_p2f((void *)(param_3)),param_4);
  return uVar3;
}

// FUN_009db6d0 @ 0x009db6d0 (SporeApp(V2).c:940564) [regvars]
void FUN_009db6d0(void *this, uint param_1, int *param_2)
{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  uint local_8;
  int local_4;
  
  uVar3 = (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38)) / 0x30;
  piVar7 = (int *)0x0;
  iVar9 = 0;
  piVar10 = (int *)0x0;
  if (*(int *)(*param_2 + 0x3e0) == 0) {
    FUN_009db630(this,param_2,*(undefined4 **)((int)this + 0x38),
                 *(undefined4 **)((int)this + 0x38) + uVar3 * 0xc + -0xc,0);
  }
  else {
    local_8 = 0;
    if (uVar3 != 0) {
      local_4 = 0;
      do {
        piVar4 = (int *)(*(int *)((int)this + 0x38) + local_4);
        if ((*(char *)(*piVar4 + 4) != '\0') && (piVar10 = piVar4, piVar7 == (int *)0x0)) {
          piVar7 = piVar4;
        }
        if (((piVar7 != (int *)0x0) && (piVar10 != (int *)0x0)) &&
           ((*(char *)(*piVar4 + 4) == '\0' || (local_8 == uVar3 - 1)))) {
          iVar5 = FUN_009db630(this,param_2,piVar7,piVar10,iVar9);
          iVar9 = iVar9 + iVar5;
          piVar10 = (int *)0x0;
          piVar7 = (int *)0x0;
        }
        local_4 = local_4 + 0x30;
        local_8 = local_8 + 1;
      } while (local_8 < uVar3);
    }
  }
  param_2 = (int *)((uint)param_2 & 0xffffff00);
  FUN_009db0b0(*(undefined4 **)((int)this + 0x10),*(undefined4 **)((int)this + 0x14),param_2);
  uVar3 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x104;
  if (1 < uVar3) {
    uVar8 = *(uint *)((int)this + 0x10);
    FUN_009d0db0(uVar8);
    uVar11 = 1;
    fVar13 = extraout_ST1;
    uVar6 = uVar8;
    if (1 < uVar3) {
      do {
        fVar12 = FUN_009d0db0(uVar6 + 0x104);
        if (extraout_ST1_00 < fVar13 / fVar12) break;
        uVar11 = uVar11 + 1;
        fVar13 = in_ST2;
        in_ST2 = in_ST3;
        in_ST3 = in_ST4;
        in_ST4 = in_ST5;
        in_ST5 = in_ST6;
        uVar6 = uVar6 + 0x104;
      } while (uVar11 < uVar3);
      if (1 < uVar11) {
        FUN_009d0db0(uVar11 * 0x104 + -0x104 + uVar8);
        local_4 = uVar11 - 1;
        if (local_4 != 0) {
          piVar7 = (int *)(uVar8 + 0xbc);
          do {
            fVar13 = FUN_009d0db0(uVar8);
            uVar6 = 0;
            uVar11 = piVar7[1] - *piVar7 >> 2;
            fVar2 = (float)(extraout_ST1_01 / fVar13);
            if (3 < (int)uVar11) {
              iVar9 = *(int *)((int)this + 0x24);
              do {
                iVar5 = *(int *)(*piVar7 + uVar6 * 4) * 0x108;
                pfVar1 = (float *)(iVar5 + 0xa8 + iVar9);
                *pfVar1 = *(float *)(iVar5 + 0xa8 + iVar9) * fVar2;
                pfVar1[1] = fVar2 * pfVar1[1];
                iVar5 = *(int *)(*piVar7 + 4 + uVar6 * 4) * 0x108;
                pfVar1 = (float *)(iVar5 + 0xa8 + iVar9);
                *pfVar1 = *(float *)(iVar5 + 0xa8 + iVar9) * fVar2;
                pfVar1[1] = fVar2 * pfVar1[1];
                iVar5 = *(int *)(*piVar7 + 8 + uVar6 * 4) * 0x108;
                pfVar1 = (float *)(iVar5 + 0xa8 + iVar9);
                *pfVar1 = *(float *)(iVar5 + 0xa8 + iVar9) * fVar2;
                pfVar1[1] = fVar2 * pfVar1[1];
                iVar5 = *(int *)(*piVar7 + 0xc + uVar6 * 4) * 0x108;
                pfVar1 = (float *)(iVar5 + 0xa8 + iVar9);
                *pfVar1 = *(float *)(iVar5 + 0xa8 + iVar9) * fVar2;
                uVar6 = uVar6 + 4;
                pfVar1[1] = fVar2 * pfVar1[1];
              } while (uVar6 < uVar11 - 3);
            }
            if (uVar6 < uVar11) {
              iVar9 = *(int *)((int)this + 0x24);
              do {
                iVar5 = *(int *)(*piVar7 + uVar6 * 4) * 0x108;
                pfVar1 = (float *)(iVar5 + 0xa8 + iVar9);
                *pfVar1 = *(float *)(iVar5 + 0xa8 + iVar9) * fVar2;
                uVar6 = uVar6 + 1;
                pfVar1[1] = fVar2 * pfVar1[1];
              } while (uVar6 < uVar11);
            }
            uVar8 = uVar8 + 0x104;
            piVar7 = piVar7 + 0x41;
            local_4 = local_4 + -1;
            param_1 = uVar8;
          } while (local_4 != 0);
        }
      }
    }
  }
  param_1 = param_1 & 0xffffff00;
  FUN_009db140(*(undefined4 **)((int)this + 0x10),*(undefined4 **)((int)this + 0x14),param_1);
  uVar8 = 0;
  if (uVar3 != 0) {
    param_1 = 0;
    do {
      piVar7 = (int *)(param_1 + 0xbc + *(int *)((int)this + 0x10));
      uVar11 = 0;
      uVar6 = piVar7[1] - *piVar7 >> 2;
      if (uVar6 != 0) {
        do {
          iVar9 = uVar11 * 4;
          uVar11 = uVar11 + 1;
          *(uint *)(*(int *)(*piVar7 + iVar9) * 0x108 + 0xc4 + *(int *)((int)this + 0x24)) = uVar8;
        } while (uVar11 < uVar6);
      }
      uVar8 = uVar8 + 1;
      param_1 = param_1 + 0x104;
    } while (uVar8 < uVar3);
  }
  return;
}

// FUN_009dba90 @ 0x009dba90 (SporeApp(V2).c:940717)
void FUN_009dba90(void *this, undefined4 *param_1, uint param_2)
{
  *(undefined4 *)this = *param_1;
  if ((DAT_015515dc == 0) && ((param_2 & 1) == 0)) {
    *(undefined4 *)((int)this + 4) = param_1[1];
  }
  *(undefined4 *)((int)this + 8) = param_1[2];
  if ((param_2 & 4) == 0) {
    *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  }
  if ((param_2 & 8) == 0) {
    *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  }
  if ((param_2 & 0x10) == 0) {
    *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  }
  if ((param_2 & 0x20) == 0) {
    *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  }
  if ((param_2 & 0x40) == 0) {
    *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  }
  if (-1 < (char)param_2) {
    *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  }
  if ((param_2 & 0x100) == 0) {
    *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  }
  if ((param_2 & 0x200) == 0) {
    *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  }
  if ((param_2 & 0x400) == 0) {
    *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  }
  if ((param_2 & 0x800) == 0) {
    *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  }
  if ((param_2 & 0x1000) == 0) {
    *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  }
  if ((param_2 & 0x2000000) == 0) {
    *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  }
  if ((param_2 & 0x2000) == 0) {
    *(undefined4 *)((int)this + 100) = param_1[0x19];
  }
  if ((param_2 & 0x4000) == 0) {
    *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  }
  if ((param_2 & 0x8000) == 0) {
    *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  }
  if ((param_2 & 0x10000) == 0) {
    *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  }
  if ((param_2 & 0x8000000) == 0) {
    *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  }
  if ((param_2 & 0x10000000) == 0) {
    *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  }
  if ((param_2 & 0x20000) == 0) {
    *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  }
  if ((param_2 & 0x40000) == 0) {
    *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  }
  if ((param_2 & 0x80000) == 0) {
    *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  }
  if ((param_2 & 0x100000) == 0) {
    *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  }
  if ((param_2 & 0x200000) == 0) {
    *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  }
  if ((param_2 & 0x400000) == 0) {
    *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  }
  if ((param_2 & 0x800000) == 0) {
    *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  }
  if ((param_2 & 0x1000000) == 0) {
    *(undefined4 *)((int)this + 0x98) = param_1[0x26];
    *(undefined1 *)((int)this + 0x9c) = *(undefined1 *)(param_1 + 0x27);
    return;
  }
  *(undefined1 *)((int)this + 0x9c) = *(undefined1 *)(param_1 + 0x27);
  return;
}

// FUN_009dbc60 @ 0x009dbc60 (SporeApp(V2).c:940811)
void FUN_009dbc60(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined1 *)((int)this + 0x9c) = *(undefined1 *)(param_1 + 0x27);
  return;
}

// FUN_009dbd50 @ 0x009dbd50 (SporeApp(V2).c:940849)
float10 FUN_009dbd50(int param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float local_c;
  float local_8;
  float local_4;
  
  fVar8 = 0.0;
  iVar3 = *(int *)(param_1 + 4);
  iVar7 = 0;
  fVar9 = 0.0;
  local_8 = 0.0;
  local_c = 0.0;
  local_4 = 0.0;
  if (1 < iVar3) {
    iVar4 = (iVar3 - 2U >> 1) + 1;
    pfVar6 = (float *)(param_1 + 500);
    pfVar5 = (float *)(param_1 + 0x80);
    iVar7 = iVar4 * 2;
    do {
      fVar8 = pfVar6[-0x2d] * pfVar5[-1] + fVar8;
      fVar1 = *pfVar6;
      fVar2 = *pfVar5;
      pfVar5 = pfVar5 + 2;
      pfVar6 = pfVar6 + 0x5a;
      iVar4 = iVar4 + -1;
      fVar9 = fVar1 * fVar2 + fVar9;
      local_c = fVar9;
      local_8 = fVar8;
    } while (iVar4 != 0);
  }
  if (iVar7 < iVar3) {
    local_4 = *(float *)(param_1 + 0x7c + iVar7 * 4) * *(float *)(iVar7 * 0xb4 + 0x140 + param_1);
  }
  return (float10)local_c + (float10)local_8 + (float10)local_4;
}

// FUN_009dbe10 @ 0x009dbe10 (SporeApp(V2).c:940897) [ci_lift, unknown_ret]
undefined4 FUN_009dbe10_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  *(undefined4 *)((int)this + (param_3 + param_2 * 4) * 4 + 0x1c) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009dbe30 @ 0x009dbe30 (SporeApp(V2).c:940906)
void FUN_009dbe30(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)((int)this + 4) = *puVar2;
  *(undefined ***)this = &PTR_LAB_01447cb0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  puVar2 = (undefined4 *)(param_1 + 0x14);
  puVar3 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// FUN_009dbe80 @ 0x009dbe80 (SporeApp(V2).c:940936)
void FUN_009dbe80(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)((int)this + 4) = *puVar2;
  *(undefined ***)this = &PTR_LAB_01447cb4;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)((int)this + 0x18);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// FUN_009dbed0 @ 0x009dbed0 (SporeApp(V2).c:940967)
void FUN_009dbed0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)((int)this + 4) = *puVar1;
  *(undefined ***)this = &PTR_LAB_01447cb8;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return;
}
