/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00920da0 @ 0x00920da0 (SporeApp(V2).c:819714)
short * FUN_00920da0(short *param_1, short *param_2, int param_3)
{
  short *psVar1;
  int iVar2;
  
  if (-1 < param_3) {
    psVar1 = param_1;
    for (iVar2 = param_3 + 1; (psVar1 < param_2 && (0 < iVar2)); iVar2 = iVar2 + -1) {
      psVar1 = EA_IO_Path_FindComponentFwd(psVar1,param_2);
    }
    if (((iVar2 == 0) && (param_1 < psVar1)) && ((psVar1[-1] == 0x5c || (psVar1[-1] == 0x2f)))) {
      psVar1 = psVar1 + -1;
    }
    return psVar1;
  }
  if (param_1 < param_2) {
    while (param_3 = param_3 + 1, param_3 < 0) {
      param_2 = EA_IO_Path_FindComponentRvs(param_1,param_2);
      if (param_2 <= param_1) {
        return param_2;
      }
    }
    if ((param_1 < param_2) && ((param_2[-1] == 0x5c || (param_2[-1] == 0x2f)))) {
      param_2 = param_2 + -1;
    }
  }
  return param_2;
}

// FUN_00920e30 @ 0x00920e30 (SporeApp(V2).c:819746) [regvars]
#undef DAT_01667b88
#define DAT_01667b88 (*(ushort * *)GIMG(0x1667b88))
short * FUN_00920e30(short *param_1, short *param_2)
{
  short sVar1;
  short *psVar2;
  short *unaff_EDI;
  
  if (param_2 == DAT_01667b88) {
    sVar1 = *param_1;
    param_2 = param_1;
    while (sVar1 != 0) {
      param_2 = param_2 + 1;
      sVar1 = *param_2;
    }
  }
  if ((param_2 <= param_1) || ((param_2[-1] != 0x5c && (param_2[-1] != 0x2f)))) {
    if ((param_1 + 2 <= param_2) &&
       (((*param_1 == 0x5c || (*param_1 == 0x2f)) && ((param_1[1] == 0x5c || (param_1[1] == 0x2f))))
       )) {
      param_1 = EA_IO_Path_FindComponentFwd(param_1,param_2);
    }
    psVar2 = param_2 + -1;
    if (param_1 <= psVar2) {
      while (((sVar1 = *psVar2, sVar1 != 0x5c && (sVar1 != 0x2f)) && (sVar1 != 0x3a))) {
        if (sVar1 == 0x2e) {
          return unaff_EDI;
        }
        psVar2 = psVar2 + -1;
        if (psVar2 < param_1) {
          return unaff_EDI;
        }
      }
    }
  }
  return unaff_EDI;
}
#undef DAT_01667b88
#define DAT_01667b88 (*(short * *)GIMG(0x1667b88))

// FUN_00920ee0 @ 0x00920ee0 (SporeApp(V2).c:819785)
void FUN_00920ee0(undefined4 *param_1)
{
  FUN_00920e30((short *)*param_1,(short *)param_1[1]);
  return;
}

// EA_IO_Path_Canonicalize @ 0x00920f00 (SporeApp(V2).c:819794) [ci_lift, unknown_ret]
undefined4 EA_IO_Path_Canonicalize_ghidra(undefined4 *param_1)
{
  short *psVar1;
  
  psVar1 = (short *)*param_1;
  if (psVar1 != (short *)param_1[1]) {
    do {
      if ((*psVar1 == 0x2f) || (*psVar1 == 0x5c)) {
        *psVar1 = 0x5c;
      }
      psVar1 = psVar1 + 1;
    } while (psVar1 != (short *)param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00920f30 @ 0x00920f30 (SporeApp(V2).c:819813) [code_label]
undefined4 * FUN_00920f30(undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00920f79();
  ushort *_Src;
  ushort *puVar1;
  bool bVar2;
  uint uVar3;
  ushort *puVar4;
  ushort uVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  puVar7 = (ushort *)*param_1;
  _Src = (ushort *)param_1[1];
  puVar4 = puVar7;
  if (((_Src < puVar7 + 2) || ((*puVar7 != 0x5c && (*puVar7 != 0x2f)))) ||
     ((puVar7[1] != 0x5c && (puVar7[1] != 0x2f)))) {
    uVar3 = FUN_00920c20(puVar7,_Src);
    bVar2 = false;
    if ((char)uVar3 != '\0') goto LAB_00920f79;
  }
  else {
LAB_00920f79: ;
    bVar2 = true;
  }
  for (; puVar7 < _Src; puVar7 = puVar7 + 1) {
    uVar5 = *puVar7;
    if ((uVar5 != 0x5c) && (uVar5 != 0x2f)) goto joined_r0x00920fb9;
    if (param_2 != '\0') {
      uVar5 = 0x5c;
    }
    *puVar4 = uVar5;
    puVar4 = puVar4 + 1;
  }
LAB_00921073: ;
  if (puVar4 != _Src) {
    memmove(puVar4,_Src,(param_1[1] - (int)_Src >> 1) * 2 + 2);
    param_1[1] = param_1[1] + ((int)_Src - (int)puVar4 >> 1) * -2;
  }
  return param_1;
joined_r0x00920fb9: ;
  puVar6 = puVar4;
  puVar4 = puVar6;
  if (puVar7 < _Src) {
    puVar1 = puVar7 + 1;
    if (((puVar1 < _Src) && (*puVar7 == 0x2e)) && ((*puVar1 == 0x5c || (*puVar1 == 0x2f)))) {
      puVar7 = puVar7 + 2;
      while( true ) {
        if (_Src <= puVar7) goto LAB_00921073;
        if ((*puVar7 != 0x5c) && (*puVar7 != 0x2f)) break;
        puVar7 = puVar7 + 1;
      }
    }
    else if ((((((_Src <= puVar7 + 2) || (*puVar7 != 0x2e)) || (*puVar1 != 0x2e)) ||
              ((uVar5 = puVar7[2], uVar5 != 0x5c && (uVar5 != 0x2f)))) ||
             (puVar1 = (ushort *)*param_1, puVar6 <= puVar1)) ||
            ((puVar4 = (ushort *)EA_IO_Path_FindComponentRvs((short *)puVar1,(short *)puVar6), puVar4 <= puVar1 &&
             (bVar2)))) {
      while( true ) {
        uVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        if ((uVar5 == 0x5c) || (uVar5 == 0x2f)) break;
        if (uVar5 == 0x3a) {
          *puVar6 = 0x3a;
          puVar4 = puVar6 + 1;
          if (_Src <= puVar7) goto LAB_00921073;
          if ((*puVar4 != 0x5c) && (*puVar4 != 0x2f)) goto joined_r0x00920fb9;
        }
        else {
          *puVar6 = uVar5;
        }
        puVar4 = puVar6 + 1;
        puVar6 = puVar4;
        if (_Src <= puVar7) goto LAB_00921073;
      }
      if (param_2 != '\0') {
        uVar5 = 0x5c;
      }
      *puVar6 = uVar5;
      puVar4 = puVar6 + 1;
      while( true ) {
        if (_Src <= puVar7) goto LAB_00921073;
        if ((*puVar7 != 0x5c) && (*puVar7 != 0x2f)) break;
        puVar7 = puVar7 + 1;
      }
    }
    else {
      puVar7 = puVar7 + 3;
      while( true ) {
        if (_Src <= puVar7) goto LAB_00921073;
        if ((*puVar7 != 0x5c) && (*puVar7 != 0x2f)) break;
        puVar7 = puVar7 + 1;
      }
    }
    goto joined_r0x00920fb9;
  }
  goto LAB_00921073;
}

// FUN_00921140 @ 0x00921140 (SporeApp(V2).c:819914)
void FUN_00921140(undefined4 *param_1)
{
  FUN_00920f30(param_1,'\0');
  return;
}

// FUN_00921150 @ 0x00921150 (SporeApp(V2).c:819923)
#undef DAT_01667b88
#define DAT_01667b88 (*(ushort * *)GIMG(0x1667b88))
int * FUN_00921150(int *param_1, ushort *param_2, ushort *param_3)
{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  
  if (param_3 == DAT_01667b88) {
    uVar1 = *param_2;
    param_3 = param_2;
    while (uVar1 != 0) {
      param_3 = param_3 + 1;
      uVar1 = *param_3;
    }
  }
  if (param_2 == param_3) {
    return param_1;
  }
  if ((param_2 < param_3) &&
     ((uVar3 = FUN_00920c20(param_2,param_3), (char)uVar3 != '\0' ||
      ((param_2 < param_3 && ((*param_2 == 0x5c || (*param_2 == 0x2f)))))))) {
    if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
      *(undefined2 *)*param_1 = 0;
      param_1[1] = *param_1;
      FUN_00672750(param_1,(int *)param_2,(int *)param_3);
      return param_1;
    }
  }
  else if ((*param_1 == param_1[1]) ||
          ((sVar2 = *(short *)(param_1[1] + -2), sVar2 != 0x5c && (sVar2 != 0x2f)))) {
    FUN_008e3f10(param_1,0x5c);
  }
  FUN_00672750(param_1,(int *)param_2,(int *)param_3);
  return param_1;
}
#undef DAT_01667b88
#define DAT_01667b88 (*(short * *)GIMG(0x1667b88))

// FUN_00921210 @ 0x00921210 (SporeApp(V2).c:819961)
void FUN_00921210(int *param_1, undefined4 *param_2)
{
  FUN_00921150(param_1,(ushort *)*param_2,(ushort *)param_2[1]);
  FUN_00920f30(param_1,'\x01');
  return;
}

// FUN_00921240 @ 0x00921240 (SporeApp(V2).c:819971)
undefined * FUN_00921240(void)
{
  return PTR_DAT_0154df14;
}

// eastl_fixed_pool_base_init @ 0x00921260 (SporeApp(V2).c:819979)
void eastl_fixed_pool_base_init(void *this, int param_1, uint param_2, uint param_3, int param_4)
{
  undefined4 *puVar1;
  
  if (param_4 == 0) {
    param_4 = 1;
  }
  if (param_3 < 4) {
    param_3 = ~(param_4 - 1U) & param_4 + 3U;
  }
  puVar1 = (undefined4 *)(param_1 + -1 + param_4 & ~(param_4 - 1U));
  *(undefined4 **)this = puVar1;
  while (puVar1 < (undefined4 *)((param_2 / param_3 - 1) * param_3 + param_1)) {
    *puVar1 = (undefined4 *)((int)puVar1 + param_3);
    puVar1 = (undefined4 *)((int)puVar1 + param_3);
  }
  *puVar1 = 0;
  return;
}

// int_01db40 @ 0x009212c0 (SporeApp(V2).c:820002) [ci_lift, unknown_ret]
undefined4 int_01db40_ghidra(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 4) <= *param_3) {
        param_1 = param_1 + 4 + iVar1 * 4;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00921300 @ 0x00921300 (SporeApp(V2).c:820024) [ci_lift, unknown_ret]
undefined4 FUN_00921300_ghidra(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 4) < *param_3) {
        param_1 = param_1 + 4 + iVar1 * 4;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// eastl_prime_rehash_policy_GetPrevBucketCountOnly @ 0x00921340 (SporeApp(V2).c:820046) [ci_lift, regvars, reloc_const, stackref]
undefined4 eastl_prime_rehash_policy_GetPrevBucketCountOnly_ghidra(void)
{
  undefined4 stack0x00000004;
  int iVar1;
  
  iVar1 = int_01db40(((int)GIMG(0x143d850)),((int)GIMG(0x143dc50)),(uint *)&stack0x00000004);
  return *(undefined4 *)(iVar1 + -4);
}

// eastl_prime_rehash_policy_GetNextBucketCount @ 0x00921360 (SporeApp(V2).c:820057) [reloc_const]
int eastl_prime_rehash_policy_GetNextBucketCount(void *this, uint param_1)
{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)FUN_00921300(((int)GIMG(0x143d850)),((int)GIMG(0x143dc50)),&param_1);
  iVar1 = *piVar3;
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar4 = (int)ROUND(fVar2 * *(float *)this);
  if ((float)iVar4 < fVar2 * *(float *)this) {
    iVar4 = iVar4 + 1;
  }
  *(int *)((int)this + 8) = iVar4;
  return iVar1;
}

// eastl_prime_rehash_policy_GetBucketCount @ 0x009213c0 (SporeApp(V2).c:820081) [reloc_const]
int eastl_prime_rehash_policy_GetBucketCount(void *this, uint param_1)
{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  fVar2 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1 = (uint)(fVar2 / *(float *)this);
  piVar3 = (int *)FUN_00921300(((int)GIMG(0x143d850)),((int)GIMG(0x143dc50)),&param_1);
  iVar1 = *piVar3;
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar4 = (int)ROUND(fVar2 * *(float *)this);
  if ((float)iVar4 < fVar2 * *(float *)this) {
    iVar4 = iVar4 + 1;
  }
  *(int *)((int)this + 8) = iVar4;
  return iVar1;
}

// eastl_prime_rehash_policy_GetRehashRequired @ 0x00921440 (SporeApp(V2).c:820110) [ci_lift, reloc_const, unknown_ret]
undefined4 eastl_prime_rehash_policy_GetRehashRequired_ghidra(void *this, undefined1 *param_1, int param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  uVar1 = (int)param_4 + (int)param_3;
  if (*(uint *)((int)this + 8) < uVar1) {
    if (param_2 == 1) {
      param_2 = 0;
    }
    fVar6 = (float)(int)uVar1;
    if ((int)uVar1 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    param_4 = fVar6 / *(float *)this;
    fVar6 = (float)param_2;
    if (param_2 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    if (fVar6 < param_4) {
      param_3 = *(float *)((int)this + 4) * fVar6;
      pfVar2 = &param_3;
      if (param_3 <= param_4) {
        pfVar2 = &param_4;
      }
      param_4 = (float)(int)*pfVar2;
      piVar3 = (int *)FUN_00921300(((int)GIMG(0x143d850)),((int)GIMG(0x143dc50)),(uint *)&param_4);
      iVar5 = *piVar3;
      fVar6 = (float)iVar5;
      if (iVar5 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      iVar4 = (int)ROUND(fVar6 * *(float *)this);
      if ((float)iVar4 < fVar6 * *(float *)this) {
        iVar4 = iVar4 + 1;
      }
      *(int *)((int)this + 8) = iVar4;
      *param_1 = 1;
      *(int *)(param_1 + 4) = iVar5;
      return GHIDRA_UNKNOWN_RET;
    }
    fVar6 = fVar6 * *(float *)this;
    iVar5 = (int)ROUND(fVar6);
    if ((float)iVar5 < fVar6) {
      iVar5 = iVar5 + 1;
    }
    *(int *)((int)this + 8) = iVar5;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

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

// eastl_RBTreeRotateLeft @ 0x00921600 (SporeApp(V2).c:820243)
int * eastl_RBTreeRotateLeft(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  *param_1 = piVar1[1];
  if (piVar1[1] != 0) {
    *(int **)(piVar1[1] + 8) = param_1;
  }
  piVar1[2] = param_1[2];
  if (param_1 == param_2) {
    piVar1[1] = (int)param_1;
    param_1[2] = (int)piVar1;
    return piVar1;
  }
  piVar2 = (int *)param_1[2];
  if (param_1 == (int *)piVar2[1]) {
    piVar2[1] = (int)piVar1;
    piVar1[1] = (int)param_1;
    param_1[2] = (int)piVar1;
    return param_2;
  }
  *piVar2 = (int)piVar1;
  piVar1[1] = (int)param_1;
  param_1[2] = (int)piVar1;
  return param_2;
}

// eastl_RBTreeRotateRight @ 0x00921650 (SporeApp(V2).c:820275)
int * eastl_RBTreeRotateRight(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  param_1[1] = *piVar1;
  if (*piVar1 != 0) {
    *(int **)(*piVar1 + 8) = param_1;
  }
  piVar1[2] = param_1[2];
  if (param_1 == param_2) {
    *piVar1 = (int)param_1;
    param_1[2] = (int)piVar1;
    return piVar1;
  }
  piVar2 = (int *)param_1[2];
  if (param_1 == (int *)*piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = (int)param_1;
    param_1[2] = (int)piVar1;
    return param_2;
  }
  piVar2[1] = (int)piVar1;
  *piVar1 = (int)param_1;
  param_1[2] = (int)piVar1;
  return param_2;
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

// FUN_00921b40 @ 0x00921b40 (SporeApp(V2).c:820691) [code_label, frame]
void FUN_00921b40(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  extern uint LAB_00921b9d();
  HANDLE hThread;
  BOOL BVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(DWORD, 0x8)
#define local_4 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x4)
  
  local_4 = (LPCRITICAL_SECTION)((int)this + 0x40);
  EnterCriticalSection(local_4);
  uVar2 = 0;
  do {
    hThread = *(HANDLE *)((int)this + uVar2 * 4);
    if (hThread != (HANDLE)0x0) {
      local_8 = 0;
      if (param_1 == '\0') {
        BVar1 = GetExitCodeThread(hThread,&local_8);
        if ((BVar1 != 0) && (local_8 == 0x103)) goto LAB_00921b9d;
      }
      CloseHandle(*(HANDLE *)((int)this + uVar2 * 4));
      *(undefined4 *)((int)this + uVar2 * 4) = 0;
    }
LAB_00921b9d: ;
    uVar2 = uVar2 + 1;
    if (0xf < uVar2) {
                    // WARNING: Could not recover jumptable at 0x00921bb1. Too many branches
                    // WARNING: Treating indirect jump as call
      LeaveCriticalSection(local_4);
      return;
    }
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00921bc0 @ 0x00921bc0 (SporeApp(V2).c:820727)
void FUN_00921bc0(void *this, HANDLE param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  
  if (param_1 != (HANDLE)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x40);
    EnterCriticalSection(lpCriticalSection);
    if (param_2 != '\0') {
      uVar1 = 0;
      do {
        if (*(int *)((int)this + uVar1 * 4) == 0) {
          *(HANDLE *)((int)this + uVar1 * 4) = param_1;
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 0x10);
      CloseHandle(param_1);
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    uVar1 = 0;
    while (*(HANDLE *)((int)this + uVar1 * 4) != param_1) {
      uVar1 = uVar1 + 1;
      if (0xf < uVar1) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    CloseHandle(param_1);
    *(undefined4 *)((int)this + uVar1 * 4) = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

// FUN_00921c50 @ 0x00921c50 (SporeApp(V2).c:820767) [code_label]
void FUN_00921c50(LPVOID param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00921ca7();
  LPVOID pvVar1;
  char cVar2;
  
  if ((DAT_0154df38 == 0xffffffff) && (DAT_0154df38 = TlsAlloc(), DAT_0154df38 == 0xffffffff)) {
    return;
  }
  FUN_00921b40(&DAT_01667bc0,'\0');
  if (param_2 != '\0') {
    if (param_1 == (LPVOID)0x0) {
      pvVar1 = TlsGetValue(DAT_0154df38);
      if (pvVar1 == (LPVOID)0x0) goto LAB_00921ca7;
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
      pvVar1 = param_1;
    }
    FUN_00921bc0(&DAT_01667bc0,pvVar1,cVar2);
  }
LAB_00921ca7: ;
  TlsSetValue(DAT_0154df38,param_1);
  return;
}

// FUN_00921cc0 @ 0x00921cc0 (SporeApp(V2).c:820796) [code_label, frame]
LPVOID FUN_00921cc0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00921d55();
  LPVOID pvVar1;
  HANDLE hSourceHandle;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  LPVOID pvVar2;
  LPVOID *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar3;
  char cVar4;
  DWORD dwOptions;
#define local_4 GHIDRA_FVAR(LPVOID, 0x4)
  
  if ((DAT_0154df38 != 0xffffffff) && (pvVar1 = TlsGetValue(DAT_0154df38), pvVar1 != (LPVOID)0x0)) {
    return pvVar1;
  }
  hSourceHandle = GetCurrentThread();
  dwOptions = 2;
  BVar3 = 1;
  dwDesiredAccess = 0;
  lpTargetHandle = &local_4;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceProcessHandle = GetCurrentProcess();
  BVar3 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                          dwDesiredAccess,BVar3,dwOptions);
  pvVar1 = local_4;
  if (BVar3 == 0) {
    return local_4;
  }
  if ((DAT_0154df38 == 0xffffffff) && (DAT_0154df38 = TlsAlloc(), DAT_0154df38 == 0xffffffff)) {
    return local_4;
  }
  FUN_00921b40(&DAT_01667bc0,'\0');
  if (pvVar1 == (LPVOID)0x0) {
    pvVar2 = TlsGetValue(DAT_0154df38);
    if (pvVar2 == (LPVOID)0x0) goto LAB_00921d55;
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
    pvVar2 = pvVar1;
  }
  FUN_00921bc0(&DAT_01667bc0,pvVar2,cVar4);
LAB_00921d55: ;
  TlsSetValue(DAT_0154df38,pvVar1);
  return local_4;
}
#undef local_4

// FUN_00921d70 @ 0x00921d70 (SporeApp(V2).c:820848) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00921d70_ghidra(void)
{
  HANDLE hThread;
  
  hThread = GetCurrentThread();
  return (undefined4)GetThreadPriority(hThread);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00921df0 @ 0x00921df0 (SporeApp(V2).c:820860) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00921df0_ghidra(DWORD *param_1)
{
  return (undefined4)SleepEx(*param_1,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00921e00 @ 0x00921e00 (SporeApp(V2).c:820869)
undefined1 * FUN_00921e00(void *this, uint param_1_, char *param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)this = param_1;
  if (param_2 != (char *)0x0) {
    strncpy((char *)((int)this + 1),param_2,0xf);
    *(undefined1 *)((int)this + 0x10) = 0;
    return this;
  }
  *(undefined1 *)((int)this + 1) = 0;
  return this;
}

// EA_Thread_Condition_dtor_Condition @ 0x00921e40 (SporeApp(V2).c:820884)
void EA_Thread_Condition_dtor_Condition(int param_1)
{
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x30));
  FUN_00922610((undefined4 *)(param_1 + 0x1c));
  FUN_00922610((undefined4 *)(param_1 + 0xc));
  return;
}

// FUN_00921e60 @ 0x00921e60 (SporeApp(V2).c:820895) [frame, regvars]
undefined4 FUN_00921e60(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined1 uVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  char *pcVar3;
#define local_44 GHIDRA_FARR(char, [20], 0x44)
#define local_30 GHIDRA_FARR(int, [6], 0x30)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  if (param_1 != (undefined1 *)0x0) {
    pcVar3 = (char *)(-(uint)(param_1[1] != '\0') & (uint)(param_1 + 1));
    uVar1 = *param_1;
    FUN_009225d0(local_30,0,uVar1,pcVar3);
    FUN_009225d0(local_18,1,uVar1,pcVar3);
    FUN_00921e00(local_44,uVar1,pcVar3);
    in_EAX = Init_052ea0((void *)((int)this + 0xc),local_30);
    if ((char)in_EAX != '\0') {
      in_EAX = Init_052ea0((void *)((int)this + 0x1c),local_18);
      if ((char)in_EAX != '\0') {
        bVar2 = EA_Thread_Mutex_Init((void *)((int)this + 0x30),local_44);
        in_EAX = CONCAT31(extraout_var,bVar2);
        if (bVar2) {
          return CONCAT31(extraout_var,1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_44
#undef local_30
#undef local_18

// FUN_00921f00 @ 0x00921f00 (SporeApp(V2).c:820930) [frame]
undefined4 * FUN_00921f00(void *this, undefined1 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
  
  LOCK();
  *(undefined4 *)this = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00922820((void *)((int)this + 0xc),(int *)0x0,'\0');
  FUN_00922820((void *)((int)this + 0x1c),(int *)0x0,'\0');
  sym_0Mutex((void *)((int)this + 0x30),(char *)0x0,'\0');
  if ((param_1 == (undefined1 *)0x0) && (param_2 != '\0')) {
    local_14 = 1;
    local_13 = 0;
    FUN_00921e60(this,&local_14);
    return this;
  }
  FUN_00921e60(this,param_1);
  return this;
}
#undef local_14
#undef local_13

// FUN_00921f80 @ 0x00921f80 (SporeApp(V2).c:820956)
uint FUN_00921f80(void *this, LPCRITICAL_SECTION param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  
  LOCK();
  *(int *)this = *(int *)this + 1;
  UNLOCK();
  uVar2 = FUN_00922270(param_1);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_00922690((void *)((int)this + 0xc),param_2);
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x30),(uint *)&DAT_0143dc58);
    iVar1 = *(int *)((int)this + 4);
    if (iVar1 == 0) {
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
      if (*(int *)((int)this + 8) == 0x3fffffff) {
        FUN_00922690((void *)((int)this + 0x1c),(uint *)&DAT_0143dc58);
        LOCK();
        *(int *)this = *(int *)this - *(int *)((int)this + 8);
        UNLOCK();
        FUN_00922740((void *)((int)this + 0x1c),1);
        *(undefined4 *)((int)this + 8) = 0;
      }
    }
    else {
      *(int *)((int)this + 4) = iVar1 + -1;
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x30));
    if (iVar1 == 1) {
      FUN_00922740((void *)((int)this + 0x1c),1);
    }
    LVar3 = FUN_009221b0(param_1,(uint *)&DAT_0143dc58);
    if (LVar3 == -1) {
      return 0xffffffff;
    }
  }
  return uVar2;
}

// FUN_00922050 @ 0x00922050 (SporeApp(V2).c:820999) [code_label]
uint FUN_00922050(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_0092211a();
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x30);
  uVar1 = FUN_009221b0(this_00,(uint *)&DAT_0143dc58);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  if (*(int *)((int)this + 4) == 0) {
    LOCK();
    iVar3 = *(int *)this;
    *(undefined4 *)this = *(undefined4 *)this;
    UNLOCK();
    if (iVar3 <= *(int *)((int)this + 8)) goto LAB_0092211a;
    uVar1 = FUN_00922690((void *)((int)this + 0x1c),(uint *)&DAT_0143dc58);
    if (uVar1 == 0xffffffff) {
      uVar1 = FUN_00922270(this_00);
      return uVar1 & 0xffffff00;
    }
    if (*(int *)((int)this + 8) != 0) {
      LOCK();
      *(int *)this = *(int *)this - *(int *)((int)this + 8);
      UNLOCK();
      *(undefined4 *)((int)this + 8) = 0;
    }
    if (param_1 != '\0') {
      LOCK();
      iVar3 = *(int *)this;
      *(undefined4 *)this = 0;
      UNLOCK();
      *(int *)((int)this + 4) = iVar3;
      goto LAB_00922102;
    }
    *(undefined4 *)((int)this + 4) = 1;
  }
  else {
    LOCK();
    iVar3 = *(int *)this;
    *(undefined4 *)this = *(undefined4 *)this;
    UNLOCK();
    if (iVar3 == 0) {
LAB_0092211a: ;
      LVar2 = FUN_00922270(this_00);
      return CONCAT31((int3)((uint)LVar2 >> 8),1);
    }
    if (param_1 != '\0') {
      LOCK();
      iVar3 = *(int *)this;
      *(undefined4 *)this = 0;
      UNLOCK();
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar3;
      goto LAB_00922102;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  }
  iVar3 = 1;
  LOCK();
  *(int *)this = *(int *)this + -1;
  UNLOCK();
LAB_00922102: ;
  FUN_00922270(this_00);
  uVar1 = FUN_00922740((void *)((int)this + 0xc),iVar3);
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00922130 @ 0x00922130 (SporeApp(V2).c:821071)
void FUN_00922130(LPCRITICAL_SECTION param_1)
{
  if (*(char *)&param_1[1].OwningThread != '\0') {
    DeleteCriticalSection(param_1);
    return;
  }
  CloseHandle(param_1->DebugInfo);
  return;
}

// EA_Thread_Mutex_Init @ 0x00922150 (SporeApp(V2).c:821084)
bool EA_Thread_Mutex_Init(void *this, char *param_1)
{
  char cVar1;
  HANDLE pvVar2;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  cVar1 = *param_1;
  *(char *)((int)this + 0x24) = cVar1;
  if (cVar1 != '\0') {
    InitializeCriticalSection(this);
    return true;
  }
  pvVar2 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,
                        (LPCSTR)(-(uint)(param_1[1] != '\0') & (uint)(param_1 + 1)));
  *(HANDLE *)this = pvVar2;
  return pvVar2 != (HANDLE)0x0;
}

// FUN_009221b0 @ 0x009221b0 (SporeApp(V2).c:821108)
LONG FUN_009221b0(void *this, uint *param_1)
{
  uint uVar1;
  uint *puVar2;
  BOOL BVar3;
  DWORD DVar4;
  
  puVar2 = param_1;
  if (*(char *)((int)this + 0x24) == '\0') {
    DVar4 = *param_1;
    if ((DVar4 != 0xffffffff) && (DVar4 != 0)) {
      DVar4 = GetTickCount();
      uVar1 = *puVar2;
      if (DVar4 < uVar1) {
        DVar4 = uVar1 - DVar4;
      }
      else {
        DVar4 = 0;
      }
    }
    DVar4 = WaitForSingleObject(*(HANDLE *)this,DVar4);
    if (DVar4 == 0x102) {
      return -2;
    }
    if (DVar4 != 0) {
      return -1;
    }
  }
  else if (*param_1 == 0xffffffff) {
    EnterCriticalSection(this);
  }
  else {
    BVar3 = TryEnterCriticalSection(this);
    if (BVar3 == 0) {
      do {
        DVar4 = GetTickCount();
        if (*puVar2 <= DVar4) {
          return -2;
        }
        param_1 = (uint *)&DAT_00000001;
        FUN_00921df0((DWORD *)&param_1);
        BVar3 = TryEnterCriticalSection(this);
      } while (BVar3 == 0);
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
      return *(LONG *)((int)this + 0x20);
    }
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  return *(LONG *)((int)this + 0x20);
}

// FUN_00922270 @ 0x00922270 (SporeApp(V2).c:821162)
LONG FUN_00922270(LPCRITICAL_SECTION param_1)
{
  LONG LVar1;
  
  param_1[1].RecursionCount = param_1[1].RecursionCount + -1;
  LVar1 = param_1[1].RecursionCount;
  if (*(char *)&param_1[1].OwningThread != '\0') {
    LeaveCriticalSection(param_1);
    return LVar1;
  }
  ReleaseMutex(param_1->DebugInfo);
  return LVar1;
}

// sym_0Mutex @ 0x009222a0 (SporeApp(V2).c:821179) [frame]
undefined4 * sym_0Mutex(void *this, char *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
#define local_14 GHIDRA_FARR(char, [20], 0x14)
  
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x24) = 1;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  if ((param_1 == (char *)0x0) && (param_2 != '\0')) {
    local_14[1] = 0;
    local_14[0] = '\x01';
    EA_Thread_Mutex_Init(this,local_14);
    return this;
  }
  EA_Thread_Mutex_Init(this,param_1);
  return this;
}
#undef local_14

// FUN_00922310 @ 0x00922310 (SporeApp(V2).c:821207)
void FUN_00922310(int param_1)
{
  EA_Thread_Condition_dtor_Condition(param_1 + 0xa0);
  EA_Thread_Condition_dtor_Condition(param_1 + 0x40);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

// FUN_00922330 @ 0x00922330 (SporeApp(V2).c:821218) [frame, regvars]
undefined4 FUN_00922330(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x28);
  uint in_EAX;
  undefined4 uVar1;
#define local_28 GHIDRA_FARR(undefined1, [20], 0x28)
#define local_14 GHIDRA_FARR(char, [20], 0x14)
  
  if (param_1 != (undefined1 *)0x0) {
    FUN_00921e00(local_14,*param_1,(char *)0x0);
    EA_Thread_Mutex_Init((void *)((int)this + 0x10),local_14);
    FUN_00921e00(local_28,*param_1,(char *)0x0);
    FUN_00921e60((void *)((int)this + 0x40),local_28);
    uVar1 = FUN_00921e60((void *)((int)this + 0xa0),local_28);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_28
#undef local_14

// FUN_009223a0 @ 0x009223a0 (SporeApp(V2).c:821239)
int FUN_009223a0(void *this, int param_1, uint *param_2)
{
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  iVar3 = 0;
  FUN_009221b0(this_00,(uint *)&DAT_0143dc64);
  if (param_1 != 1) {
    if (param_1 == 2) {
      while ((0 < *(int *)((int)this + 8) || (*(int *)((int)this + 0xc) != 0))) {
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
        uVar1 = FUN_00921f80((void *)((int)this + 0xa0),this_00,param_2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
        if (uVar1 == 0xfffffffe) {
          FUN_00922270(this_00);
          return -2;
        }
      }
      iVar3 = 1;
      pvVar2 = FUN_00921cc0();
      *(LPVOID *)((int)this + 0xc) = pvVar2;
    }
    FUN_00922270(this_00);
    return iVar3;
  }
  if (*(int *)((int)this + 0xc) != 0) {
    do {
      *(int *)this = *(int *)this + 1;
      uVar1 = FUN_00921f80((void *)((int)this + 0x40),this_00,param_2);
      *(int *)this = *(int *)this + -1;
      if (uVar1 == 0xfffffffe) {
        FUN_00922270(this_00);
        return -2;
      }
    } while (*(int *)((int)this + 0xc) != 0);
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  iVar3 = *(int *)((int)this + 8);
  FUN_00922270(this_00);
  return iVar3;
}

// FUN_00922480 @ 0x00922480 (SporeApp(V2).c:821287)
int FUN_00922480(int *param_1)
{
  LPCRITICAL_SECTION this;
  int iVar1;
  
  this = (LPCRITICAL_SECTION)(param_1 + 4);
  FUN_009221b0(this,(uint *)&DAT_0143dc64);
  if (param_1[3] == 0) {
    param_1[2] = param_1[2] + -1;
    iVar1 = param_1[2];
    if (0 < iVar1) {
      FUN_00922270(this);
      return iVar1;
    }
  }
  else {
    param_1[3] = 0;
  }
  if (0 < param_1[1]) {
    FUN_00922050(param_1 + 0x28,'\0');
    FUN_00922270(this);
    return 0;
  }
  if (0 < *param_1) {
    FUN_00922050(param_1 + 0x10,'\x01');
  }
  FUN_00922270(this);
  return 0;
}

// FUN_00922500 @ 0x00922500 (SporeApp(V2).c:821320) [frame]
undefined4 * FUN_00922500(void *this, undefined1 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  sym_0Mutex((void *)((int)this + 0x10),(char *)0x0,'\x01');
  FUN_00921f00((void *)((int)this + 0x40),(undefined1 *)0x0,'\x01');
  FUN_00921f00((void *)((int)this + 0xa0),(undefined1 *)0x0,'\x01');
  if ((param_1 == (undefined1 *)0x0) && (param_2 != '\0')) {
    local_14 = 1;
    local_13 = 0;
    param_1 = &local_14;
  }
  FUN_00922330(this,param_1);
  return this;
}
#undef local_14
#undef local_13

// FUN_00922570 @ 0x00922570 (SporeApp(V2).c:821344) [code_label]
void FUN_00922570(void *this, int param_1)
{
  extern uint LAB_009225b4();
  int Comperand;
  LONG LVar1;
  int Exchange;
  bool bVar2;
  
  if (0 < param_1) {
    Comperand = *(int *)((int)this + 4);
    do {
      if (-1 < Comperand) goto LAB_009225b4;
      Exchange = Comperand + param_1;
      if (0 < Exchange) {
        Exchange = 0;
      }
      LVar1 = InterlockedCompareExchange((LONG *)((int)this + 4),Exchange,Comperand);
      bVar2 = LVar1 != Comperand;
      Comperand = LVar1;
    } while (bVar2);
    param_1 = param_1 + (LVar1 - Exchange);
LAB_009225b4: ;
    if (0 < param_1) {
      InterlockedExchangeAdd((LONG *)((int)this + 8),param_1);
    }
  }
  return;
}

// FUN_009225d0 @ 0x009225d0 (SporeApp(V2).c:821375)
undefined4 * FUN_009225d0(void *this, undefined4 param_1, uint param_2_, char *param_3)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined4 *)this = param_1;
  *(undefined1 *)((int)this + 4) = param_2;
  if (param_3 != (char *)0x0) {
    strncpy((char *)((int)this + 5),param_3,0xf);
    *(undefined1 *)((int)this + 0x14) = 0;
    return this;
  }
  *(undefined1 *)((int)this + 5) = 0;
  return this;
}

// FUN_00922610 @ 0x00922610 (SporeApp(V2).c:821391)
void FUN_00922610(undefined4 *param_1)
{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
  }
  return;
}

// Init_052ea0 @ 0x00922620 (SporeApp(V2).c:821402)
uint Init_052ea0(void *this, int *param_1)
{
  int iVar1;
  HANDLE pvVar2;
  LONG lInitialCount;
  LPCSTR lpName;
  
  if ((param_1 != (int *)0x0) && (*(int *)this == 0)) {
    iVar1 = *param_1;
    *(int *)((int)this + 4) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)((int)this + 4) = 0;
    }
    iVar1 = param_1[1];
    *(char *)((int)this + 0xc) = (char)iVar1;
    if ((char)iVar1 == '\0') {
      lpName = (LPCSTR)(-(uint)(*(char *)((int)param_1 + 5U) != '\0') & (int)param_1 + 5U);
      lInitialCount = *(LONG *)((int)this + 4);
    }
    else {
      lpName = (LPCSTR)0x0;
      lInitialCount = 0;
    }
    pvVar2 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,lInitialCount,0x3fffffff,lpName);
    *(HANDLE *)this = pvVar2;
    return (uint)(*(int *)this != 0);
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_00922690 @ 0x00922690 (SporeApp(V2).c:821435)
uint FUN_00922690(void *this, uint *param_1)
{
  DWORD DVar1;
  LONG LVar2;
  uint uVar3;
  
  DVar1 = *param_1;
  if ((DVar1 != 0xffffffff) && (DVar1 != 0)) {
    DVar1 = GetTickCount();
    if (DVar1 < *param_1) {
      DVar1 = *param_1 - DVar1;
    }
    else {
      DVar1 = 0;
    }
  }
  if (*(char *)((int)this + 0xc) == '\0') {
    DVar1 = WaitForSingleObject(*(HANDLE *)this,DVar1);
    if (DVar1 != 0) {
      return (DVar1 != 0x102) - 2;
    }
    uVar3 = InterlockedDecrement((LONG *)((int)this + 4));
    return uVar3;
  }
  LVar2 = InterlockedDecrement((LONG *)((int)this + 4));
  if ((LVar2 < 0) && (DVar1 = WaitForSingleObject(*(HANDLE *)this,DVar1), DVar1 != 0)) {
    FUN_00922570(this,1);
    return 0xfffffffe;
  }
  uVar3 = *(uint *)((int)this + 4);
  return uVar3 & ((int)uVar3 < 1) - 1;
}

// FUN_00922740 @ 0x00922740 (SporeApp(V2).c:821471)
uint FUN_00922740(void *this, int param_1)
{
  uint uVar1;
  LONG LVar2;
  BOOL BVar3;
  
  if (0 < param_1) {
    if (*(char *)((int)this + 0xc) != '\0') {
      if ((0 < *(int *)((int)this + 8)) && (*(int *)((int)this + 4) < 0)) {
        LVar2 = InterlockedExchange((LONG *)((int)this + 8),0);
        FUN_00922570(this,LVar2);
      }
      LVar2 = InterlockedExchangeAdd((LONG *)((int)this + 4),param_1);
      if (LVar2 < 0) {
        if (-LVar2 <= param_1) {
          param_1 = -LVar2;
        }
        ReleaseSemaphore(*(HANDLE *)this,param_1,(LPLONG)0x0);
      }
      uVar1 = *(uint *)((int)this + 4);
      return uVar1 & ((int)uVar1 < 1) - 1;
    }
    InterlockedExchangeAdd((LONG *)((int)this + 4),param_1);
    BVar3 = ReleaseSemaphore(*(HANDLE *)this,param_1,(LPLONG)0x0);
    if (BVar3 == 0) {
      InterlockedExchangeAdd((LONG *)((int)this + 4),-param_1);
      return 0xffffffff;
    }
  }
  return *(uint *)((int)this + 4);
}

// EA_Thread_SemaphoreFactory_GetSemaphoreSize @ 0x009227f0 (SporeApp(V2).c:821506)
undefined4 EA_Thread_SemaphoreFactory_GetSemaphoreSize(void)
{
  return 0x10;
}

// FUN_00922800 @ 0x00922800 (SporeApp(V2).c:821514)
void FUN_00922800(undefined4 *param_1)
{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
  }
  return;
}

// FUN_00922820 @ 0x00922820 (SporeApp(V2).c:821525) [frame]
undefined4 * FUN_00922820(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0xc) = 1;
  if ((param_1 == (int *)0x0) && (param_2 != '\0')) {
    local_18 = 0;
    local_13 = 0;
    local_14 = 1;
    Init_052ea0(this,&local_18);
    return this;
  }
  Init_052ea0(this,param_1);
  return this;
}
#undef local_18
#undef local_14
#undef local_13

// FUN_00922880 @ 0x00922880 (SporeApp(V2).c:821549) [frame]
undefined4 * FUN_00922880(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_13 = 0;
  *(undefined1 *)((int)this + 0xc) = 1;
  local_14 = 1;
  local_18 = param_1;
  Init_052ea0(this,&local_18);
  return this;
}
#undef local_18
#undef local_14
#undef local_13

// EA_Thread_SemaphoreFactory_ConstructSemaphore @ 0x009228c0 (SporeApp(V2).c:821569) [frame]
undefined4 * EA_Thread_SemaphoreFactory_ConstructSemaphore(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    local_18 = 0;
    local_13 = 0;
    *(undefined1 *)(param_1 + 3) = 1;
    local_14 = 1;
    Init_052ea0(param_1,&local_18);
    puVar1 = param_1;
  }
  return puVar1;
}
#undef local_18
#undef local_14
#undef local_13

// FUN_00922900 @ 0x00922900 (SporeApp(V2).c:821594)
void FUN_00922900(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = &_Source_013ec47c;
  return;
}

// FUN_00922920 @ 0x00922920 (SporeApp(V2).c:821608)
undefined4 FUN_00922920(void)
{
  return DAT_01668898;
}

// FUN_00922930 @ 0x00922930 (SporeApp(V2).c:821616)
undefined4 FUN_00922930(void)
{
  return DAT_0166889c;
}

// FUN_00922940 @ 0x00922940 (SporeApp(V2).c:821624)
undefined4 FUN_00922940(void *this, uint *param_1, undefined4 *param_2)
{
  int iVar1;
  uint *puVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  iVar1 = *(int *)this;
  puVar4 = param_2;
  while (iVar1 == 0) {
    while (((*(int **)this == (int *)0x0 || (**(int **)this == 0)) &&
           (DVar3 = GetTickCount(), DVar3 < *puVar2))) {
      param_1 = (uint *)&DAT_00000001;
      FUN_00921df0((DWORD *)&param_1);
    }
    if (*(int *)this == 0) {
      return 0;
    }
    puVar4 = (undefined4 *)0x0;
    iVar1 = *(int *)this;
  }
  if (**(int **)this != 0) {
    DVar3 = *puVar2;
    if ((DVar3 != 0xffffffff) && (DVar3 != 0)) {
      DVar3 = GetTickCount();
      if (DVar3 < *puVar2) {
        DVar3 = *puVar2 - DVar3;
      }
      else {
        DVar3 = 0;
      }
    }
    DVar3 = WaitForSingleObject((HANDLE)**(undefined4 **)this,DVar3);
    if (DVar3 == 0x102) {
      return 1;
    }
    CloseHandle((HANDLE)**(undefined4 **)this);
    **(undefined4 **)this = 0;
    *(undefined4 *)(*(int *)this + 8) = 2;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *(undefined4 *)(*(int *)this + 0xc);
  }
  return 2;
}

// FUN_00922a10 @ 0x00922a10 (SporeApp(V2).c:821674) [frame]
undefined4 FUN_00922a10(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  BOOL BVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = *(int **)this;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*piVar1 != 0) {
    local_4 = this;
    BVar2 = GetExitCodeThread((HANDLE)*piVar1,(LPDWORD)&local_4);
    if (BVar2 != 0) {
      if (local_4 == (void *)0x103) {
        return 1;
      }
      CloseHandle((HANDLE)**(undefined4 **)this);
      **(undefined4 **)this = 0;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(*(int *)this + 0xc);
  }
  *(undefined4 *)(*(int *)this + 8) = 2;
  return 2;
}
#undef local_4

// EA_Thread_Thread_GetId @ 0x00922a80 (SporeApp(V2).c:821705)
undefined4 EA_Thread_Thread_GetId(int *param_1)
{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    return *(undefined4 *)*param_1;
  }
  return 0;
}

// FUN_00922a90 @ 0x00922a90 (SporeApp(V2).c:821716)
int FUN_00922a90(int *param_1)
{
  int iVar1;
  
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    iVar1 = GetThreadPriority(*(HANDLE *)*param_1);
    return iVar1;
  }
  return -0x80000000;
}

// FUN_00922ab0 @ 0x00922ab0 (SporeApp(V2).c:821730)
bool FUN_00922ab0(void *this, int param_1)
{
  BOOL BVar1;
  bool bVar2;
  
  if (*(undefined4 **)this == (undefined4 *)0x0) {
    return false;
  }
  BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,param_1);
  bVar2 = BVar1 != 0;
  if (!bVar2) {
    while (param_1 < 0xf) {
      if (param_1 < -0xe) {
        BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,-0xf);
        return BVar1 != 0;
      }
      BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,param_1);
      param_1 = param_1 + 1;
      if (BVar1 != 0) {
        return true;
      }
    }
    BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,0xf);
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}

// FUN_00922b30 @ 0x00922b30 (SporeApp(V2).c:821761) [ci_lift, frame, regvars, stackref]
void FUN_00922b30_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  int *piVar1;
#define local_2c GHIDRA_FVAR(ULONG_PTR, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_01505c70;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  if ((*(int *)this != 0) && (param_1 != (char *)0x0)) {
    ExceptionList = &local_14;
    strncpy((char *)(*(int *)this + 0x24),param_1,0x40);
    *(undefined1 *)(*(int *)this + 99) = 0;
    piVar1 = *(int **)this;
    if (*piVar1 != 0) {
      local_2c = 0x1000;
      local_28 = piVar1 + 9;
      local_24 = piVar1[1];
      local_20 = 0;
      local_8 = 0;
      RaiseException(0x406d1388,0,4,&local_2c);
    }
  }
  ExceptionList = local_14;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_00922bd0 @ 0x00922bd0 (SporeApp(V2).c:821800)
undefined4 * FUN_00922bd0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// EA_Thread_ThreadFactory_GetThreadSize @ 0x00922bf0 (SporeApp(V2).c:821815)
undefined4 EA_Thread_ThreadFactory_GetThreadSize(void)
{
  return 4;
}

// EA_Thread_ThreadFactory_ConstructThread @ 0x00922c00 (SporeApp(V2).c:821823)
undefined4 * EA_Thread_ThreadFactory_ConstructThread(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  return (undefined4 *)0x0;
}

// sym_4Thread @ 0x00922c20 (SporeApp(V2).c:821835)
void sym_4Thread(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  piVar2 = (int *)(iVar1 + 0x20);
  LOCK();
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return;
}

// FUN_00922c40 @ 0x00922c40 (SporeApp(V2).c:821854) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef _DAT_0166892c
#define _DAT_0166892c (*(undefined4 *)GIMG(0x166892c))
undefined4 FUN_00922c40_ghidra(void *this, DWORD param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(_union_530, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)this != 0) {
    if ((_DAT_0166892c & 1) == 0) {
      _DAT_0166892c = _DAT_0166892c | 1;
      LOCK();
      DAT_01668928 = 0;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    if (DAT_01668928 == 0) {
      local_24.dwOemId = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      GetSystemInfo((LPSYSTEM_INFO)&local_24.s);
      LOCK();
      DAT_01668928 = local_10;
      UNLOCK();
    }
    if ((int)param_1 < 0) {
      return (undefined4)SetThreadIdealProcessor((HANDLE)**(undefined4 **)this,0x20);
    }
    LOCK();
    UNLOCK();
    if (DAT_01668928 <= (int)param_1) {
      LOCK();
      UNLOCK();
      param_1 = (int)param_1 % DAT_01668928;
    }
    SetThreadIdealProcessor((HANDLE)**(undefined4 **)this,param_1);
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
#undef local_8
#undef local_4
#undef _DAT_0166892c

// FUN_00922d10 @ 0x00922d10 (SporeApp(V2).c:821909)
void FUN_00922d10(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    QueueUserAPC(pfnAPC_010829f0,(HANDLE)*piVar1,0);
  }
  return;
}

// FUN_00922d30 @ 0x00922d30 (SporeApp(V2).c:821923)
undefined4 * FUN_00922d30(void)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  piVar4 = &DAT_016688a8;
  while( true ) {
    LOCK();
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      *piVar4 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
    if (0x1f < uVar3) {
      puVar2 = (undefined4 *)SP_cRegistry_GetCacheType(100);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[7] = 0;
      LOCK();
      puVar2[8] = 0;
      UNLOCK();
      return puVar2;
    }
  }
  return (undefined4 *)(&DAT_01667c18 + uVar3 * 100);
}

// FUN_00922da0 @ 0x00922da0 (SporeApp(V2).c:821965) [reloc_const_scaled]
void FUN_00922da0(undefined4 *param_1)
{
  if ((param_1 < &DAT_01667c18) || ((undefined4 *)GIMG(0x1668897) < param_1)) {
    if (param_1 != (undefined4 *)0x0) {
      if ((HANDLE)*param_1 != (HANDLE)0x0) {
        CloseHandle((HANDLE)*param_1);
      }
      FUN_00f47380((int)param_1);
    }
  }
  else {
    LOCK();
    (&DAT_016688a8)[(int)(param_1 + -(int)((uint)GIMG(0x1667c18) / 4u)) / 100] = 0;
    UNLOCK();
    if ((HANDLE)*param_1 != (HANDLE)0x0) {
      CloseHandle((HANDLE)*param_1);
      return;
    }
  }
  return;
}

// FUN_00922e10 @ 0x00922e10 (SporeApp(V2).c:821990) [ci_lift, unknown_ret]
undefined4 FUN_00922e10_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    LOCK();
    iVar2 = puVar1[8] + -1;
    puVar1[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(puVar1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// _StartAddress_00922e30 @ 0x00922e30 (SporeApp(V2).c:822014) [ci_lift, frame, regvars, stackref]
undefined4 _StartAddress_00922e30_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
#define local_34 GHIDRA_FVAR(ULONG_PTR, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(code *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_01505c80;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc0;
  pcVar1 = (code *)param_1[4];
  uVar3 = param_1[5];
  ExceptionList = &local_14;
  local_24 = uVar3;
  local_20 = pcVar1;
  FUN_00921c50((LPVOID)param_1[6],'\0');
  param_1[2] = 1;
  if (*(char *)(param_1 + 9) != '\0') {
    local_34 = 0x1000;
    local_2c = param_1[1];
    local_28 = 0;
    local_8 = 0;
    local_30 = (char *)(param_1 + 9);
    RaiseException(0x406d1388,0,4,&local_34);
    local_8 = 0xffffffff;
  }
  if ((code *)param_1[7] == (code *)0x0) {
    uVar3 = (*pcVar1)(uVar3);
  }
  else {
    uVar3 = (*(code *)param_1[7])(pcVar1);
  }
  param_1[3] = uVar3;
  FUN_00921c50((LPVOID)0x0,'\0');
  param_1[2] = 2;
  LOCK();
  iVar2 = param_1[8] + -1;
  param_1[8] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    FUN_00922da0(param_1);
  }
  ExceptionList = local_14;
  return uVar3;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_00922f30 @ 0x00922f30 (SporeApp(V2).c:822075)
undefined4 FUN_00922f30(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uintptr_t uVar4;
  DWORD DVar5;
  uint _StackSize;
  
  puVar3 = *(undefined4 **)this;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    iVar2 = puVar3[8] + -1;
    puVar3[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(puVar3);
    }
  }
  puVar3 = FUN_00922d30();
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[7] = 0;
    LOCK();
    puVar3[8] = 0;
    UNLOCK();
  }
  *(undefined4 **)this = puVar3;
  LOCK();
  puVar3[8] = puVar3[8] + 1;
  UNLOCK();
  LOCK();
  *(int *)(*(int *)this + 0x20) = *(int *)(*(int *)this + 0x20) + 1;
  UNLOCK();
  **(undefined4 **)this = 0;
  *(undefined4 *)(*(int *)this + 0x10) = param_1;
  *(undefined4 *)(*(int *)this + 0x14) = param_2;
  *(undefined4 *)(*(int *)this + 0x1c) = param_4;
  if (param_3 == 0) {
    _StackSize = 0;
  }
  else {
    _StackSize = *(uint *)(param_3 + 4);
  }
  uVar4 = _beginthreadex((void *)0x0,_StackSize,_StartAddress_00922e30,*(void **)this,4,
                         (uint *)((int)*(void **)this + 4));
  **(uintptr_t **)this = uVar4;
  piVar1 = *(int **)this;
  if (*piVar1 == 0) {
    LOCK();
    iVar2 = piVar1[8] + -1;
    piVar1[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(piVar1);
    }
    puVar3 = *(undefined4 **)this;
    piVar1 = puVar3 + 8;
    LOCK();
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(puVar3);
    }
    *(undefined4 *)this = 0;
    return 0;
  }
  if (param_3 != 0) {
    FUN_00922b30(this,*(char **)(param_3 + 0x14));
  }
  (*(undefined4 **)this)[6] = **(undefined4 **)this;
  if (param_3 != 0) {
    if (*(int *)(param_3 + 8) != 0) {
      FUN_00922ab0(this,*(int *)(param_3 + 8));
    }
    DVar5 = *(DWORD *)(param_3 + 0xc);
    if (-1 < (int)DVar5) {
      LOCK();
      UNLOCK();
      if (DVar5 == DAT_016688a0) {
        LOCK();
        UNLOCK();
        DAT_016688a0 = DAT_016688a0 + 1;
      }
      goto LAB_00923049;
    }
  }
  DVar5 = DAT_0154df60;
  if ((int)DAT_0154df60 < 0) {
    LOCK();
    UNLOCK();
    DVar5 = DAT_016688a0 + 1;
    DAT_016688a0 = DAT_016688a0 + 1;
  }
LAB_00923049: ;
  FUN_00922c40(this,DVar5);
  ResumeThread((HANDLE)**(undefined4 **)this);
  return **(undefined4 **)this;
}

// _StartAddress_009230a0 @ 0x009230a0 (SporeApp(V2).c:822189) [ci_lift, frame, regvars, stackref, vcall_this]
int _StartAddress_009230a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_34 GHIDRA_FVAR(ULONG_PTR, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_01505c90;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc0;
  piVar1 = (int *)param_1[4];
  iVar3 = param_1[5];
  ExceptionList = &local_14;
  local_24 = iVar3;
  local_20 = piVar1;
  FUN_00921c50((LPVOID)param_1[6],'\0');
  param_1[2] = 1;
  if (((char)param_1[9] != '\0') && (*param_1 != 0)) {
    local_34 = 0x1000;
    local_2c = param_1[1];
    local_28 = 0;
    local_8 = 0;
    local_30 = param_1 + 9;
    RaiseException(0x406d1388,0,4,&local_34);
    local_8 = 0xffffffff;
  }
  if ((code *)param_1[7] == (code *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1), iVar3);
  }
  else {
    iVar3 = (*(code *)param_1[7])(piVar1);
  }
  param_1[3] = iVar3;
  FUN_00921c50((LPVOID)0x0,'\0');
  param_1[2] = 2;
  LOCK();
  iVar2 = param_1[8] + -1;
  param_1[8] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    FUN_00922da0(param_1);
  }
  ExceptionList = local_14;
  return iVar3;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_009231a0 @ 0x009231a0 (SporeApp(V2).c:822250)
undefined4 FUN_009231a0(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uintptr_t uVar4;
  DWORD DVar5;
  uint _StackSize;
  
  puVar3 = *(undefined4 **)this;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    iVar2 = puVar3[8] + -1;
    puVar3[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(puVar3);
    }
  }
  puVar3 = FUN_00922d30();
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[7] = 0;
    LOCK();
    puVar3[8] = 0;
    UNLOCK();
  }
  *(undefined4 **)this = puVar3;
  LOCK();
  puVar3[8] = puVar3[8] + 1;
  UNLOCK();
  LOCK();
  *(int *)(*(int *)this + 0x20) = *(int *)(*(int *)this + 0x20) + 1;
  UNLOCK();
  **(undefined4 **)this = 0;
  *(undefined4 *)(*(int *)this + 0x10) = param_1;
  *(undefined4 *)(*(int *)this + 0x14) = param_2;
  *(undefined4 *)(*(int *)this + 0x1c) = param_4;
  if (param_3 == 0) {
    _StackSize = 0;
  }
  else {
    _StackSize = *(uint *)(param_3 + 4);
  }
  uVar4 = _beginthreadex((void *)0x0,_StackSize,_StartAddress_009230a0,*(void **)this,4,
                         (uint *)((int)*(void **)this + 4));
  **(uintptr_t **)this = uVar4;
  piVar1 = *(int **)this;
  if (*piVar1 == 0) {
    LOCK();
    iVar2 = piVar1[8] + -1;
    piVar1[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(piVar1);
    }
    puVar3 = *(undefined4 **)this;
    piVar1 = puVar3 + 8;
    LOCK();
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(puVar3);
    }
    *(undefined4 *)this = 0;
    return 0;
  }
  if (param_3 != 0) {
    FUN_00922b30(this,*(char **)(param_3 + 0x14));
  }
  (*(undefined4 **)this)[6] = **(undefined4 **)this;
  if (param_3 != 0) {
    if (*(int *)(param_3 + 8) != 0) {
      FUN_00922ab0(this,*(int *)(param_3 + 8));
    }
    DVar5 = *(DWORD *)(param_3 + 0xc);
    if (-1 < (int)DVar5) {
      LOCK();
      UNLOCK();
      if (DVar5 == DAT_016688a0) {
        LOCK();
        UNLOCK();
        DAT_016688a0 = DAT_016688a0 + 1;
      }
      goto LAB_009232b9;
    }
  }
  DVar5 = DAT_0154df60;
  if ((int)DAT_0154df60 < 0) {
    LOCK();
    UNLOCK();
    DVar5 = DAT_016688a0 + 1;
    DAT_016688a0 = DAT_016688a0 + 1;
  }
LAB_009232b9: ;
  FUN_00922c40(this,DVar5);
  ResumeThread((HANDLE)**(undefined4 **)this);
  return **(undefined4 **)this;
}

// FUN_00923310 @ 0x00923310 (SporeApp(V2).c:822361)
void FUN_00923310(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    LOCK();
    iVar2 = puVar1[8] + -1;
    puVar1[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_00922da0(puVar1);
      return;
    }
  }
  return;
}

// EA_Trace_LogFormatterSimple_AsInterface @ 0x00923330 (SporeApp(V2).c:822383)
void EA_Trace_LogFormatterSimple_AsInterface(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      iVar2 = puVar1[8] + -1;
      puVar1[8] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        FUN_00922da0(puVar1);
      }
    }
    FUN_00f47380((int)param_1);
  }
  return;
}

// SetFlags @ 0x009233e0 (SporeApp(V2).c:822407)
void SetFlags(void *this, uint param_1_)
{
  undefined2 param_1 = (undefined2)param_1_;
  *(undefined2 *)((int)this + 0x21c) = param_1;
  return;
}

// FUN_009234c0 @ 0x009234c0 (SporeApp(V2).c:822416) [vcall_this]
undefined4 FUN_009234c0(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_009250f0();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x23ab34a1);
    return uVar2;
  }
  return 0;
}

// EA_Trace_Server_GetLevelName @ 0x00923630 (SporeApp(V2).c:822432)
char * EA_Trace_Server_GetLevelName(int param_1)
{
  char *pcVar1;
  
  if (param_1 < 0xb) {
    return "Private";
  }
  if (param_1 < 0x1a) {
    return "Debug";
  }
  if (param_1 < 0x33) {
    return "Info";
  }
  if (param_1 < 0x65) {
    return "Warn";
  }
  pcVar1 = "Error";
  if (0x96 < param_1) {
    pcVar1 = "Fatal";
  }
  return pcVar1;
}

// IsFiltered_0c9060 @ 0x00923700 (SporeApp(V2).c:822458) [vcall_this]
undefined4 IsFiltered_0c9060(void *this, undefined4 param_1)
{
  char cVar1;
  
  if (((*(char *)((int)this + 0xc) != '\0') && (*(int **)((int)this + 4) != (int *)0x0)) &&
     (*(int *)((int)this + 8) != 0)) {
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x14))((void *)(*(int *)((int)this + 4)), param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// IsFiltered_0c90a0 @ 0x00923740 (SporeApp(V2).c:822475) [vcall_this]
undefined4 IsFiltered_0c90a0(void *this, undefined4 param_1)
{
  char cVar1;
  
  if (((*(char *)((int)this + 0xc) != '\0') && (*(int **)((int)this + 4) != (int *)0x0)) &&
     (*(int *)((int)this + 8) != 0)) {
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x10))((void *)(*(int *)((int)this + 4)), param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_009237c0 @ 0x009237c0 (SporeApp(V2).c:822492) [vcall_this]
bool FUN_009237c0(void *this, char *param_1, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  char *_Str1;
  int iVar3;
  undefined4 *puVar4;
  char *_Str2;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x38),(uint *)&DAT_0143dc78);
  *param_2 = 0;
  puVar4 = *(undefined4 **)((int)this + 0x18);
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  do {
    if (puVar4 == puVar1) {
LAB_00923825: ;
      iVar3 = *param_2;
      FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x38));
      return iVar3 != 0;
    }
    piVar2 = (int *)*puVar4;
    _Str2 = param_1;
    _Str1 = (char *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    iVar3 = _stricmp(_Str1,_Str2);
    if (iVar3 == 0) {
      (**(code **)*piVar2)((void *)(piVar2));
      *param_2 = (int)piVar2;
      goto LAB_00923825;
    }
    puVar4 = puVar4 + 1;
  } while( true );
}

// FUN_00923930 @ 0x00923930 (SporeApp(V2).c:822528) [vcall_this]
undefined4 FUN_00923930(void *this, undefined4 param_1)
{
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  char cVar2;
  LONG LVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x34);
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  puVar5 = *(undefined4 **)((int)this + 0x14);
  puVar1 = *(undefined4 **)((int)this + 0x18);
  while( true ) {
    if (puVar5 == puVar1) {
      LVar3 = FUN_00922270(this_00);
      return CONCAT31((int3)((uint)LVar3 >> 8),1);
    }
    cVar2 = (**(code **)(*(int *)*puVar5 + 0x14))((void *)(*puVar5), param_1);
    if (cVar2 == '\0') break;
    puVar5 = puVar5 + 1;
  }
  uVar4 = FUN_00922270(this_00);
  return uVar4 & 0xffffff00;
}

// FUN_00923990 @ 0x00923990 (SporeApp(V2).c:822557) [frame, vcall_this]
uint FUN_00923990(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  local_1c = 0;
  if (param_2 != 0) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x34),(uint *)&DAT_0143dc78);
    if (*(char *)((int)this + 4) == '\0') {
      local_10 = *(int *)((int)this + 0x10);
      *(undefined1 *)((int)this + 4) = 1;
      *(int *)((int)this + 0x10) = local_10 + 1;
      local_c = param_1;
      local_18 = &PTR_LAB_0143dc7c;
      local_14 = 0;
      local_8 = param_2;
      local_4 = EA_Trace_Server_GetLevelName(*(int *)(param_1 + 0xc));
      puVar1 = *(undefined4 **)((int)this + 0x18);
      for (puVar5 = *(undefined4 **)((int)this + 0x14); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        piVar2 = (int *)*puVar5;
        cVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &local_18);
        if (cVar3 == '\0') {
          uVar4 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &local_18);
          local_1c = local_1c | uVar4;
        }
      }
      *(undefined1 *)((int)this + 4) = 0;
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x34));
  }
  return local_1c;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00923ac0 @ 0x00923ac0 (SporeApp(V2).c:822603) [ci_lift, unknown_ret]
undefined4 FUN_00923ac0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)((int)this + 4);
  puVar3 = *(undefined4 **)((int)this + 0xc);
  puVar2 = puVar5;
  while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
    iVar4 = _stricmp((char *)puVar1[4],(char *)*param_2);
    if (iVar4 < 0) {
      puVar3 = (undefined4 *)*puVar1;
    }
    else {
      puVar3 = (undefined4 *)puVar1[1];
      puVar2 = puVar1;
    }
  }
  if ((puVar2 != puVar5) && (iVar4 = _stricmp((char *)*param_2,(char *)puVar2[4]), -1 < iVar4)) {
    *param_1 = puVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = puVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// sym_1_DoNukeSubtree_0c9720 @ 0x00923b40 (SporeApp(V2).c:822635) [vcall_this]
void sym_1_DoNukeSubtree_0c9720(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_0c9720(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x18);
    param_1 = puVar1;
  }
  return;
}

// FUN_00923b80 @ 0x00923b80 (SporeApp(V2).c:822651) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00923b80_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  undefined4 *unaff_EBX;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_2,0x18);
  *unaff_EBX = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00923bc0 @ 0x00923bc0 (SporeApp(V2).c:822667) [ci_lift, frame, vcall_this]
undefined4 FUN_00923bc0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    for (piVar5 = *(int **)((int)this + 0x24); piVar5 != (int *)((int)this + 0x20);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      FUN_00f47380(piVar5[4]);
    }
    puVar2 = *(undefined4 **)((int)this + 0x28);
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_0c9720((void *)((int)this + 0x1c),(undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      (**(code **)(**(int **)((int)this + 0x34) + 0xc))((void *)(*(int *)((int)this + 0x34)), puVar2,0x18);
      puVar2 = puVar1;
    }
    uVar3 = (int)this + 0x20;
    *(uint *)uVar3 = uVar3;
    *(uint *)((int)this + 0x24) = uVar3;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined1 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
  }
  else {
    uVar3 = FUN_00923ac0((void *)((int)this + 0x1c),&local_4,&param_1);
    piVar5 = local_4;
    if (local_4 != (int *)((int)this + 0x20)) {
      FUN_00f47380(local_4[4]);
      uVar4 = FUN_00923b80((void *)((int)this + 0x1c),&param_1,piVar5);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_00923cf0 @ 0x00923cf0 (SporeApp(V2).c:822711) [ci_lift, vcall_unknown_this]
void FUN_00923cf0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_0143dcc8;
  iVar1 = param_1[5];
  if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00923d40 @ 0x00923d40 (SporeApp(V2).c:822733)
undefined4 * FUN_00923d40(undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = &PTR_purecall_01442690;
  *param_1 = &PTR_LAB_0143dd20;
  param_1[1] = &PTR_LAB_0143dd04;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar1 = DoAllocateBuckets_e68c90(0x1000,"EATrace/Server/HeapBuffer/char[]",0);
  param_1[3] = uVar1;
  param_1[4] = 0x1000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  LOCK();
  param_1[0xd] = 0;
  UNLOCK();
  sym_0Mutex(param_1 + 0xe,(char *)0x0,'\x01');
  return param_1;
}

// FUN_00923dc0 @ 0x00923dc0 (SporeApp(V2).c:822760) [ci_lift, regvars, stackref]
void * FUN_00923dc0_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  FUN_0091a530(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_00923de0 @ 0x00923de0 (SporeApp(V2).c:822769) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00923de0_ghidra(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  int *piVar2;
  undefined4 *unaff_EBP;
  int *unaff_retaddr;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    iVar1 = _stricmp((char *)*param_3,(char *)param_2[4]);
    if (-1 < iVar1) {
      iVar1 = 1;
      goto LAB_00923e19;
    }
  }
  iVar1 = 0;
LAB_00923e19: ;
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x18,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar2 + 4 != (int *)0x0) {
    piVar2[4] = *unaff_retaddr;
    piVar2[5] = unaff_retaddr[1];
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar1);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00923e70 @ 0x00923e70 (SporeApp(V2).c:822801)
void FUN_00923e70(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143dd5c;
  iVar1 = param_1[0x207];
  if (((1 < param_1[0x209] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x20b])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if (((1 < param_1[4] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00923ed0 @ 0x00923ed0 (SporeApp(V2).c:822821)
void FUN_00923ed0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143dd7c;
  iVar1 = param_1[0x90];
  if (((1 < param_1[0x92] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x94])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if (((1 < param_1[4] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00923f30 @ 0x00923f30 (SporeApp(V2).c:822841)
undefined4 * FUN_00923f30(void *this, char *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_0143dd9c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 8),param_1);
  *(undefined4 *)((int)this + 0x18) = 1;
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  iVar1 = (int)this + 0x20;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = uVar2;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  return this;
}

// FUN_00923f90 @ 0x00923f90 (SporeApp(V2).c:822871) [frame]
void FUN_00923f90(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *param_1 = &PTR_FUN_0143dd9c;
  param_1[6] = 1;
  uStack_4 = (uint)param_1 & 0xffffff;
  FUN_00923bc0(param_1,(char *)((int)&uStack_4 + 3));
  sym_1_DoNukeSubtree_0c9720(param_1 + 7,(undefined4 *)param_1[10]);
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef uStack_4

// FUN_00923fe0 @ 0x00923fe0 (SporeApp(V2).c:822892)
void FUN_00923fe0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 8),param_1,pcVar2);
  return;
}

// FUN_00924010 @ 0x00924010 (SporeApp(V2).c:822909) [vcall_this]
void FUN_00924010(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x14),param_1,pcVar2);
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), param_1);
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0x14))((void *)(*(int *)((int)this + 8)), param_1);
  }
  return;
}

// FUN_00924060 @ 0x00924060 (SporeApp(V2).c:822932) [code_label]
void FUN_00924060(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_009240dc();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  puVar2 = param_2;
  bVar5 = true;
  piVar4 = *(int **)((int)this + 0xc);
  piVar1 = (int *)((int)this + 4);
  while (piVar4 != (int *)0x0) {
    iVar3 = _stricmp((char *)*puVar2,(char *)piVar4[4]);
    bVar5 = iVar3 < 0;
    piVar1 = piVar4;
    if (bVar5) {
      piVar4 = (int *)piVar4[1];
    }
    else {
      piVar4 = (int *)*piVar4;
    }
  }
  piVar4 = piVar1;
  if (bVar5) {
    if (piVar1 == *(int **)((int)this + 8)) goto LAB_009240dc;
    piVar4 = eastl_RBTreeDecrement(piVar1);
  }
  iVar3 = _stricmp((char *)piVar4[4],(char *)*puVar2);
  if (-1 < iVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_009240dc: ;
  FUN_00923de0(this,&param_2,piVar1,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// FUN_00924110 @ 0x00924110 (SporeApp(V2).c:822976)
undefined4 * FUN_00924110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00923e70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00924130 @ 0x00924130 (SporeApp(V2).c:822988)
undefined4 * FUN_00924130(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00923ed0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00924150 @ 0x00924150 (SporeApp(V2).c:823000)
undefined4 * FUN_00924150(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00923f90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00924170 @ 0x00924170 (SporeApp(V2).c:823012) [vcall_this]
undefined4 * FUN_00924170(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  *(undefined ***)this = &PTR_LAB_0143dcc8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &_Src_01667bac;
  *(undefined **)((int)this + 0x1c) = &DAT_01667bad;
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((undefined4 *)((int)this + 0x14),param_1,pcVar2);
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), param_1);
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0x14))((void *)(*(int *)((int)this + 8)), param_1);
  }
  return this;
}

// FUN_009241f0 @ 0x009241f0 (SporeApp(V2).c:823043) [ci_lift, vcall_unknown_this]
uint FUN_009241f0_ghidra(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  uint uVar2;
  LONG LVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x38);
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  piVar1 = *(int **)((int)this + 0x18);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x1c)) {
      uVar2 = FUN_00922270(this_00);
      return uVar2 & 0xffffff00;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  if (piVar1 + 1 < *(int **)((int)this + 0x1c)) {
    FUN_006782c0(piVar1 + 1,*(int **)((int)this + 0x1c),piVar1);
  }
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -4;
  if ((int *)**(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 0x1c) + 4))();
  }
  LVar3 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}

// FUN_009242f0 @ 0x009242f0 (SporeApp(V2).c:823075) [vcall_this]
undefined4 * FUN_009242f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_0143dcc8;
  iVar1 = *(int *)((int)this + 0x14);
  if ((1 < *(int *)((int)this + 0x1c) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009243d0 @ 0x009243d0 (SporeApp(V2).c:823100)
undefined4 * FUN_009243d0(void *this, char *param_1)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  
  puVar1 = (undefined1 *)((int)this + 0x1c);
  *(undefined ***)this = &PTR_FUN_0143dd5c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 **)((int)this + 0x18) = puVar1;
  *(undefined1 **)((int)this + 0xc) = puVar1;
  *(undefined4 *)((int)this + 8) = puVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x81c;
  *puVar1 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  sym_1_append_0ca1c0((undefined4 *)((int)this + 8),param_1,pcVar3);
  puVar1 = (undefined1 *)((int)this + 0x830);
  *(undefined1 **)((int)this + 0x82c) = puVar1;
  *(undefined1 **)((int)this + 0x820) = puVar1;
  *(undefined1 **)((int)this + 0x81c) = puVar1;
  *(int *)((int)this + 0x824) = (int)this + 0x1030;
  *puVar1 = 0;
  return this;
}

// FUN_009244d0 @ 0x009244d0 (SporeApp(V2).c:823132)
undefined4 * FUN_009244d0(void *this, char *param_1)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  
  puVar1 = (undefined1 *)((int)this + 0x1c);
  *(undefined ***)this = &PTR_FUN_0143dd7c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 **)((int)this + 0x18) = puVar1;
  *(undefined1 **)((int)this + 0xc) = puVar1;
  *(undefined4 *)((int)this + 8) = puVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x21c;
  *puVar1 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  eastl_fixed_string_base_append((undefined4 *)((int)this + 8),param_1,pcVar3);
  *(undefined2 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 100;
  FUN_0093a560((void *)((int)this + 0x228),4,'\x01');
  puVar1 = (undefined1 *)((int)this + 0x254);
  *(undefined1 **)((int)this + 0x250) = puVar1;
  *(undefined1 **)((int)this + 0x244) = puVar1;
  *(undefined1 **)((int)this + 0x240) = puVar1;
  *(int *)((int)this + 0x248) = (int)this + 0xa54;
  *puVar1 = 0;
  return this;
}

// FUN_00924600 @ 0x00924600 (SporeApp(V2).c:823167) [frame]
void FUN_00924600(void *this, char *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  pcVar3 = param_1;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_00923ac0((void *)((int)this + 0x1c),&local_10,&param_1);
    if (local_10 == (int)this + 0x20) {
      pcVar2 = pcVar3;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_10 = DoAllocateBuckets_e68c90((uint)(pcVar2 + (1 - (int)(pcVar3 + 1))),
                              "EATrace/LogFilterGroupLevels/GroupContainer/char[]",0);
      local_c = param_2;
      iVar4 = local_10 - (int)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar4] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      param_2 = param_2 & 0xffffff00;
      FUN_00924060((void *)((int)this + 0x1c),local_8,&local_10);
      return;
    }
    *(uint *)(local_10 + 0x14) = param_2;
    return;
  }
  *(uint *)((int)this + 0x18) = param_2;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00924790 @ 0x00924790 (SporeApp(V2).c:823209) [vcall_this]
void FUN_00924790(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xe),(uint *)&DAT_0143dc78);
  if (param_1[0xb] == 0) {
    pvVar2 = (void *)DoAllocateBuckets_e68c90(0x3c,"EATrace/Server/DefaultFilter/LogFilterGroupLevels",0);
    if (pvVar2 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00923f30(pvVar2,"DefaultFilter");
    }
    piVar1 = (int *)param_1[0xb];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      param_1[0xb] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (param_1[0xc] == 0) {
    pvVar2 = (void *)DoAllocateBuckets_e68c90(0x1030,"EATrace/Server/DefaultFormatter/LogFormatterSimple",0);
    if (pvVar2 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_009243d0(pvVar2,"DefaultFormatter");
    }
    piVar1 = (int *)param_1[0xc];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      param_1[0xc] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (param_1[6] == param_1[7]) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"EATrace/Server/LogReporterDebugger",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00924170(puVar4,"AppDebugger");
      *puVar4 = &PTR_LAB_0143ddc0;
    }
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), puVar4);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"EATrace/Server/LogReporterDialog",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00924170(puVar4,"AppAlertDialog");
      *puVar4 = &PTR_LAB_0143ddfc;
    }
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), puVar4);
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
  return;
}

// FUN_009248f0 @ 0x009248f0 (SporeApp(V2).c:823283) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_009248f0_ghidra(void *this, LPCRITICAL_SECTION param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00924a2a();
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  LPCRITICAL_SECTION unaff_EBX;
  LPCRITICAL_SECTION unaff_EBP;
  LPCRITICAL_SECTION this_00;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x38);
  local_4 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  iVar3 = *(int *)this;
  local_8 = 0;
  uVar2 = (**(code **)&param_1->DebugInfo->CreatorBackTraceIndexHigh)(&local_8);
  cVar1 = (**(code **)(iVar3 + 0x2c))(uVar2);
  if (cVar1 != '\0') {
    if (unaff_EBP == param_1) goto LAB_00924a2a;
    (**(code **)(*(int *)this + 0x20))((void *)(this), unaff_EBP);
    if (unaff_EBP != (LPCRITICAL_SECTION)0x0) {
      (*(code *)unaff_EBP->DebugInfo->CriticalSection)();
      unaff_EBP = (LPCRITICAL_SECTION)0x0;
    }
  }
  iVar3 = (*(code *)param_1->DebugInfo[1].Flags)();
  if ((iVar3 == 0) && (*(int **)((int)this + 0x30) != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x30) + 0x1c))((void *)(*(int *)((int)this + 0x30)));
    iVar3 = *piVar4;
    uVar2 = (**(code **)&param_1->DebugInfo->CreatorBackTraceIndexHigh)();
    (**(code **)(iVar3 + 0x14))(uVar2);
    (*(code *)param_1->DebugInfo[1].ContentionCount)(piVar4);
    this_00 = unaff_EBX;
  }
  iVar3 = (*(code *)param_1->DebugInfo[1].EntryCount)();
  if ((iVar3 == 0) && (*(int **)((int)this + 0x2c) != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0x20))((void *)(*(int *)((int)this + 0x2c)));
    iVar3 = *piVar4;
    uVar2 = (**(code **)&param_1->DebugInfo->CreatorBackTraceIndexHigh)();
    (**(code **)(iVar3 + 0x18))(uVar2);
    (*(code *)param_1->DebugInfo[1].ProcessLocksList.Blink)(piVar4);
    this_00 = unaff_EBX;
  }
  local_4 = param_1;
  (**(code **)param_1->DebugInfo)();
  piVar4 = *(int **)((int)this + 0x1c);
  if (piVar4 < *(int **)((int)this + 0x20)) {
    *(int **)((int)this + 0x1c) = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)param_1;
      (**(code **)param_1->DebugInfo)();
    }
  }
  else {
    FUN_00a0a360((void *)((int)this + 0x18),piVar4,(int *)&local_4);
    param_1 = local_4;
  }
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    (*(code *)param_1->DebugInfo->CriticalSection)();
  }
LAB_00924a2a: ;
  if (unaff_EBP != (LPCRITICAL_SECTION)0x0) {
    (*(code *)unaff_EBP->DebugInfo->CriticalSection)();
  }
  LVar5 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00924a50 @ 0x00924a50 (SporeApp(V2).c:823357)
void FUN_00924a50(int param_1)
{
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x38),(uint *)&DAT_0143dc78);
  FUN_00e25bd0((void *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x38));
  return;
}

// FUN_00924a80 @ 0x00924a80 (SporeApp(V2).c:823368) [vcall_this]
undefined1 FUN_00924a80(void *this, int *param_1, char *param_2, uint param_3)
{
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined1 local_5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x38);
  FUN_009221b0(this_00,(uint *)&DAT_0143dc78);
  uVar3 = param_3;
  pcVar2 = param_2;
  piVar5 = param_1;
  local_5 = 1;
  if (param_1 == (int *)0x0) {
    if ((*(int **)((int)this + 0x2c) != (int *)0x0) &&
       (pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0x2c) + 0xc))((void *)(*(int *)((int)this + 0x2c)), 0x2e9e25fe),
       pvVar6 != (void *)0x0)) {
      if (uVar3 == 0) {
        FUN_00923bc0(pvVar6,pcVar2);
      }
      else {
        FUN_00924600(pvVar6,pcVar2,uVar3);
      }
    }
    puVar1 = *(undefined4 **)((int)this + 0x1c);
    for (puVar7 = *(undefined4 **)((int)this + 0x18); puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar5 = (int *)(**(code **)(*(int *)*puVar7 + 0x30))((void *)(*puVar7));
      if ((piVar5 != (int *)0x0) &&
         (pvVar6 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x2e9e25fe), pvVar6 != (void *)0x0)) {
        if (uVar3 == 0) {
          FUN_00923bc0(pvVar6,pcVar2);
        }
        else {
          FUN_00924600(pvVar6,pcVar2,uVar3);
        }
      }
    }
  }
  else {
    param_1 = (int *)0x0;
    cVar4 = (**(code **)(*(int *)this + 0x2c))((void *)(this), piVar5,&param_1);
    if (cVar4 == '\0') {
      local_5 = 0;
    }
    else {
      piVar5 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
      if ((piVar5 != (int *)0x0) &&
         (pvVar6 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x2e9e25fe), pvVar6 != (void *)0x0)) {
        if (param_3 == 0) {
          FUN_00923bc0(pvVar6,param_2);
        }
        else {
          FUN_00924600(pvVar6,param_2,param_3);
        }
      }
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      FUN_00922270(this_00);
      return local_5;
    }
  }
  FUN_00922270(this_00);
  return local_5;
}

// FUN_00924bd0 @ 0x00924bd0 (SporeApp(V2).c:823442) [ci_lift, vcall_unknown_this]
void FUN_00924bd0_ghidra(undefined4 *param_1)
{
  LPCRITICAL_SECTION this;
  
  *param_1 = &PTR_LAB_0143dd20;
  param_1[1] = &PTR_LAB_0143dd04;
  FUN_00f47380(param_1[3]);
  this = (LPCRITICAL_SECTION)(param_1 + 0xe);
  FUN_009221b0(this,(uint *)&DAT_0143dc78);
  FUN_00e25bd0(param_1 + 6,(int *)param_1[6],(int *)param_1[7]);
  FUN_00922270(this);
  FUN_00922130(this);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  FUN_00ae6970(param_1 + 6);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// sym_1_push_back_0cc040 @ 0x00924c60 (SporeApp(V2).c:823469) [ci_lift, frame, unknown_ret]
undefined4 sym_1_push_back_0cc040_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_1 = (undefined1)param_1_;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 4) + 1 == *(int *)((int)this + 8)) {
    uVar3 = *(int *)((int)this + 4) - *(int *)this;
    uVar4 = *(int *)((int)this + 8) - *(int *)this;
    local_8 = uVar4 - 1;
    local_4 = uVar3 + 1;
    if (local_8 < 9) {
      local_8 = 8;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar1 = &local_4;
    if (uVar3 + 1 <= local_8) {
      puVar1 = &local_8;
    }
    local_8 = *puVar1;
    local_4 = uVar3;
    puVar2 = &local_4;
    if (uVar3 <= *puVar1) {
      puVar2 = &local_8;
    }
    if (uVar4 < *puVar2 + 1) {
      sym_1_set_capacity_0cb390(this,*puVar2 + 1);
    }
  }
  **(undefined1 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  **(undefined1 **)((int)this + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00924cf0 @ 0x00924cf0 (SporeApp(V2).c:823512)
undefined4 * FUN_00924cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00924bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00924d10 @ 0x00924d10 (SporeApp(V2).c:823524) [ci_lift, vcall_this]
int FUN_00924d10_ghidra(void *this, int *param_1)
{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *this_00;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  pcVar1 = pcVar2;
  do {
    pcVar4 = pcVar1;
    pcVar1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  this_00 = (int *)((int)this + 0x81c);
  FUN_009199c0(this_00,pcVar2,pcVar4);
  iVar3 = *(int *)((int)this + 0x820) - *this_00;
  if ((iVar3 == 0) || (*(char *)(*this_00 + -1 + iVar3) != '\n')) {
    sym_1_push_back_0cc040(this_00,10);
  }
  if (99 < *(int *)(param_1[3] + 0xc)) {
    FUN_00923dc0(this_00,"%s(%d): %s\n");
  }
  return *this_00;
}

// EA_Trace_LogFormatterFancy_FormatRecord @ 0x00924d90 (SporeApp(V2).c:823553) [ci_lift, frame, vcall_this]
char * EA_Trace_LogFormatterFancy_FormatRecord_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *this_00;
  char cVar1;
  int iVar2;
  char *pcVar3;
  tm *ptVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  ulonglong uVar10;
  __time64_t _Stack_28;
#define acStack_20 GHIDRA_FARR(char, [32], 0x20)
  
  iVar2 = param_1[3];
  pcVar3 = (char *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  if ((*(short *)((int)this + 0x21c) != 0) || (*(int *)((int)this + 0x220) <= *(int *)(iVar2 + 0xc))
     ) {
    this_00 = (int *)((int)this + 0x240);
    if (*(undefined1 **)((int)this + 0x240) != *(undefined1 **)((int)this + 0x244)) {
      **(undefined1 **)((int)this + 0x240) = 0;
      *(int *)((int)this + 0x244) = *this_00;
    }
    if ((*(byte *)((int)this + 0x21c) & 3) != 0) {
      uVar10 = FUN_0093a5e0((uint *)((int)this + 0x228));
      _Stack_28 = __aulldvrm((uint)uVar10,(uint)(uVar10 >> 0x20),1000,0);
      ptVar4 = _gmtime64(&_Stack_28);
      if ((*(byte *)((int)this + 0x21c) & 4) == 0) {
        strftime(acStack_20,0x20,"%H:%M:%S ",ptVar4);
      }
      else {
        sVar5 = strftime(acStack_20,0x20,"%H:%M:%S",ptVar4);
        sprintf(acStack_20 + sVar5,":%03d ");
      }
      pcVar7 = acStack_20;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      sym_1_append_0ca1c0(this_00,acStack_20,pcVar6);
      if ((*(byte *)((int)this + 0x21c) & 2) != 0) {
        FUN_00571e80((uint *)((int)this + 0x228));
      }
    }
    if ((*(byte *)((int)this + 0x21c) & 8) != 0) {
      _Stack_28 = _time64((__time64_t *)0x0);
      ptVar4 = _localtime64(&_Stack_28);
      strftime(acStack_20,0x20,"%b %d %H:%M:%S ",ptVar4);
      pcVar7 = acStack_20;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      sym_1_append_0ca1c0(this_00,acStack_20,pcVar6);
    }
    if ((*(byte *)((int)this + 0x21c) & 0x10) != 0) {
      pcVar7 = *(char **)(iVar2 + 0x10);
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      sym_1_append_0ca1c0(this_00,*(char **)(iVar2 + 0x10),pcVar6);
      sym_1_push_back_0cc040(this_00,0x20);
    }
    if ((*(byte *)((int)this + 0x21c) & 0x20) != 0) {
      pcVar6 = (char *)(**(code **)(*param_1 + 8))((void *)(param_1));
      pcVar7 = pcVar6;
      do {
        pcVar9 = pcVar7;
        pcVar7 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      sym_1_append_0ca1c0(this_00,pcVar6,pcVar9);
      sym_1_push_back_0cc040(this_00,0x20);
    }
    pcVar7 = pcVar3;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    sym_1_append_0ca1c0(this_00,pcVar3,pcVar3 + ((int)pcVar7 - (int)(pcVar3 + 1)));
    iVar8 = *(int *)((int)this + 0x244) - *this_00;
    if ((iVar8 == 0) || (*(char *)(*this_00 + -1 + iVar8) != '\n')) {
      sym_1_push_back_0cc040(this_00,10);
    }
    if (*(int *)((int)this + 0x220) <= *(int *)(iVar2 + 0xc)) {
      FUN_00923dc0(this_00,"%s(%d): %s\n");
    }
    pcVar3 = (char *)*this_00;
  }
  return pcVar3;
}
#undef acStack_20

// lpStartAddress_00925000 @ 0x00925000 (SporeApp(V2).c:823653)
undefined4 lpStartAddress_00925000(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = MessageBoxA((HWND)0x0,(LPCSTR)*param_1,(LPCSTR)param_1[1],0x12132);
  if (iVar1 == 3) {
    param_1[2] = 1;
    return 0;
  }
  if (iVar1 != 5) {
    param_1[2] = 0;
    return 0;
  }
  param_1[2] = 2;
  return 0;
}

// EA_Trace_SetTraceDialogEnabled @ 0x009250c0 (SporeApp(V2).c:823673)
void EA_Trace_SetTraceDialogEnabled(int param_1_)
{
  char param_1 = (char)param_1_;
  *(uint *)(DAT_01668ea0 + 0x10) = (uint)(param_1 != '\0');
  return;
}

// FUN_009250e0 @ 0x009250e0 (SporeApp(V2).c:823682)
undefined4 FUN_009250e0(void)
{
  return *(undefined4 *)(DAT_01668e9c + 0x10);
}

// FUN_009250f0 @ 0x009250f0 (SporeApp(V2).c:823690)
undefined4 FUN_009250f0(void)
{
  return *(undefined4 *)(DAT_01668ea4 + 0x10);
}

// EA_Trace_DisplayTraceDialog @ 0x00925100 (SporeApp(V2).c:823698) [frame]
undefined4 EA_Trace_DisplayTraceDialog(undefined4 param_1, char *param_2)
{
  GHIDRA_FRAME(0x210);
  char cVar1;
  char *pcVar2;
  HANDLE hHandle;
  int iVar3;
  char *pcVar4;
#define local_20c GHIDRA_FVAR(char *, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FARR(char, [511], 0x200)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  if (*(int *)(DAT_01668ea0 + 0x10) == 1) {
    strncpy(local_200,param_2,0x200);
    pcVar2 = local_200;
    local_1 = 0;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (0x44 < 0x200U - ((int)pcVar2 - (int)(local_200 + 1))) {
      pcVar4 = "\n\nSelect Abort to break, Retry to continue, Ignore to remove assert.";
      pcVar2 = local_200 + ((int)pcVar2 - (int)(local_200 + 1));
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar2 = pcVar2 + 4;
      }
      *pcVar2 = *pcVar4;
    }
    local_20c = local_200;
    local_208 = param_1;
    local_204 = 0;
    hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x10000,lpStartAddress_00925000,&local_20c,0,
                           (LPDWORD)0x0);
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
      CloseHandle(hHandle);
    }
    return local_204;
  }
  return 0;
}
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1

// FUN_009251d0 @ 0x009251d0 (SporeApp(V2).c:823746)
void FUN_009251d0(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143dffc);
  piVar3 = *(int **)((int)this + 8);
  piVar1 = *(int **)((int)this + 0xc);
  *(undefined4 *)((int)this + 4) = param_1;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)((int)this + 4);
    *(undefined1 *)(iVar2 + 1) = 1;
    *(undefined1 *)(iVar2 + 2) = 0;
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}

// FUN_00925220 @ 0x00925220 (SporeApp(V2).c:823769) [vcall_this]
undefined1 * FUN_00925220(void *this, undefined4 param_1, int param_2, int param_3, undefined4 *param_4)
{
  *(undefined1 *)this = 1;
  *(undefined1 *)((int)this + 1) = 1;
  *(undefined1 *)((int)this + 2) = 0;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0xc) = param_3;
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = *param_4;
  *(undefined4 *)((int)this + 0x18) = param_4[1];
  *(undefined4 *)((int)this + 0x1c) = param_4[2];
  *(undefined4 *)((int)this + 0x20) = 0;
  switch(param_1) {
  case 0: ;
  case 1: ;
    *(undefined4 *)((int)this + 8) = 3;
    if (param_3 == 0) {
      *(undefined4 *)((int)this + 0xc) = 0x96;
    }
    break;
  case 2: ;
    *(undefined4 *)((int)this + 8) = 1;
    if (param_3 == 0) {
      *(undefined4 *)((int)this + 0xc) = 0x19;
    }
    break;
  case 3: ;
    *(undefined4 *)((int)this + 8) = 3;
    *(undefined4 *)((int)this + 0xc) = 0x96;
    break;
  default: ;
    *(undefined4 *)((int)this + 8) = 1;
  }
  if (param_2 == 0) {
    *(char **)((int)this + 0x10) = "Assert";
  }
  if (*(int **)(DAT_01668e9c + 0x10) == (int *)0x0) {
    *(undefined1 *)this = 0;
    *(undefined1 *)((int)this + 2) = 1;
    return this;
  }
  (**(code **)(**(int **)(DAT_01668e9c + 0x10) + 0x18))((void *)(*(int *)(DAT_01668e9c + 0x10)), this);
  return this;
}

// FUN_00925300 @ 0x00925300 (SporeApp(V2).c:823819)
undefined4 * FUN_00925300(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 8) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EATrace",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00925370 @ 0x00925370 (SporeApp(V2).c:823843)
void FUN_00925370(void *this, uint param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  puVar3 = FUN_00925300(this,param_1);
  uVar6 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 4) + uVar6 * 4);
      while (piVar1 != (int *)0x0) {
        if ((int *)piVar1[1] == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)piVar1[1];
        }
        uVar5 = (uint)(*piVar1 + iVar4) % param_1;
        *(int *)(*(int *)((int)this + 4) + uVar6 * 4) = piVar1[2];
        piVar1[2] = puVar3[uVar5];
        puVar3[uVar5] = piVar1;
        piVar1 = *(int **)(*(int *)((int)this + 4) + uVar6 * 4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00925490 @ 0x00925490 (SporeApp(V2).c:823893) [ci_lift, regvars]
void * FUN_00925490_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x2f4,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x2f4;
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
  puVar2 = FUN_00925300(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00925540 @ 0x00925540 (SporeApp(V2).c:823928) [vcall_this]
undefined4 * FUN_00925540(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  piVar2 = (int *)FUN_00697fa0();
  piVar1 = (int *)param_1[4];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[4] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(DAT_01668e9c + 0x10) + 0x10))((void *)(*(int *)(DAT_01668e9c + 0x10)), param_1[4]);
  return param_1;
}

// FUN_009255a0 @ 0x009255a0 (SporeApp(V2).c:823954)
undefined4 * FUN_009255a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_0143e050;
  FUN_00922130((LPCRITICAL_SECTION)((int)this + 0x20));
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009255f0 @ 0x009255f0 (SporeApp(V2).c:823974) [vcall_this]
void FUN_009255f0(LPCRITICAL_SECTION param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  FUN_009221b0(param_1,(uint *)&DAT_0143dffc);
  piVar5 = (int *)param_1[2].LockCount;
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
  iVar2 = *(int *)(param_1[2].LockCount + param_1[2].RecursionCount * 4);
  while (iVar4 != iVar2) {
    iVar3 = *(int *)(iVar4 + 0xc);
    if (iVar3 != 0) {
      if (*(int **)(DAT_01668e9c + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(DAT_01668e9c + 0x10) + 0x1c))((void *)(*(int *)(DAT_01668e9c + 0x10)), iVar3);
      }
      FUN_00f47380(iVar3);
    }
    iVar4 = *(int *)(iVar4 + 0x10);
    while (iVar4 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar4 = *piVar1;
    }
  }
  FUN_007611f0(param_1[2].LockCount,param_1[2].RecursionCount);
  param_1[2].OwningThread = (HANDLE)0x0;
  *(undefined1 *)&param_1[3].RecursionCount = 0;
  FUN_00922270(param_1);
  return;
}

// FUN_009256a0 @ 0x009256a0 (SporeApp(V2).c:824020)
void FUN_009256a0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"EATrace",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_009257a0 @ 0x009257a0 (SporeApp(V2).c:824048)
void FUN_009257a0(LPCRITICAL_SECTION param_1)
{
  FUN_009255f0(param_1);
  FUN_007611f0(param_1[2].LockCount,param_1[2].RecursionCount);
  param_1[2].OwningThread = (HANDLE)0x0;
  if (1 < (uint)param_1[2].RecursionCount) {
    FUN_00f47380(param_1[2].LockCount);
  }
  FUN_00922130(param_1);
  return;
}

// FUN_009257e0 @ 0x009257e0 (SporeApp(V2).c:824063)
void FUN_009257e0(void *this, undefined4 *param_1, undefined4 *param_2)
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
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00925880;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EATrace",0);
LAB_00925880: ;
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
  return;
}

// FUN_009258f0 @ 0x009258f0 (SporeApp(V2).c:824120)
undefined4 * FUN_009258f0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"EATrace/TraceHelperTable",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_0143e050;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    sym_0Mutex(puVar1 + 8,(char *)0x0,'\x01');
    LOCK();
    puVar1[0x14] = 0;
    UNLOCK();
    FUN_009256a0(puVar1 + 2,0x1000);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00925960 @ 0x00925960 (SporeApp(V2).c:824144)
void FUN_00925960(void *this, int param_1)
{
  int *piVar1;
  int *_Dst;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143dffc);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  piVar1 = *(int **)((int)this + 0xc);
  _Dst = *(int **)((int)this + 8);
  if (_Dst != piVar1) {
    do {
      if (*_Dst == param_1) break;
      _Dst = _Dst + 1;
    } while (_Dst != piVar1);
    if (_Dst != piVar1) {
      piVar1 = _Dst + 1;
      if (piVar1 < *(int **)((int)this + 0xc)) {
        memcpy(_Dst,piVar1,(int)*(int **)((int)this + 0xc) - (int)piVar1);
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}

// FUN_009259d0 @ 0x009259d0 (SporeApp(V2).c:824175)
void * FUN_009259d0(void *param_1)
{
  sym_0Mutex(param_1,(char *)0x0,'\x01');
  *(undefined4 *)((int)param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x44) = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0x38) = 1;
  *(undefined4 **)((int)param_1 + 0x34) = &DAT_0154df28;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x50) = 1;
  return param_1;
}

// FUN_00925a30 @ 0x00925a30 (SporeApp(V2).c:824192) [ci_lift, frame]
void * FUN_00925a30_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x138,0x2f4,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x42c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x138;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00925490(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00925370(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00925b00 @ 0x00925b00 (SporeApp(V2).c:824226) [vcall_this]
undefined4 * FUN_00925b00(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  piVar2 = FUN_009258f0();
  piVar1 = (int *)param_1[4];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[4] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00925b50 @ 0x00925b50 (SporeApp(V2).c:824251)
void FUN_00925b50(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0143dffc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((int)this + 4);
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 < *(int **)((int)this + 0x10)) {
    *(int **)((int)this + 0xc) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      FUN_00922270(this_00);
      return;
    }
  }
  else {
    FUN_009257e0((void *)((int)this + 8),piVar1,&param_1);
  }
  FUN_00922270(this_00);
  return;
}

// EA_Allocator_ICoreAllocator_GetDefaultAllocator @ 0x00925cb0 (SporeApp(V2).c:824280) [ci_lift, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 EA_Allocator_ICoreAllocator_GetDefaultAllocator_ghidra(void)
{
  if (DAT_01668eac == (undefined **)0x0) {
    if (DAT_0154df84 == 0) {
      DAT_0154df84 = DAT_016c8b44;
      DAT_0154df88 = 0;
      DAT_0154df8c = 0;
      DAT_0154df90 = 0;
    }
    DAT_01668eac = &PTR_PTR_0154df80;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// EA_Trace_C25cf0_F @ 0x00925cf0 (SporeApp(V2).c:824297)
void EA_Trace_C25cf0_F(undefined4 *param_1)
{
  char *pcVar1;
  
  *param_1 = &PTR_FUN_0143e0e4;
  if (*(char *)(param_1 + 2) != '\0') {
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(param_1,param_1[1],param_1[4]);
      *param_1 = &PTR_LAB_01403934;
      return;
    }
    pcVar1 = (char *)param_1[1];
    if (pcVar1 != (char *)0x0) {
      thunk_FUN_00927a50(pcVar1);
      FUN_00f47380((int)pcVar1);
    }
  }
  *param_1 = &PTR_LAB_01403934;
  return;
}

// FUN_00925d40 @ 0x00925d40 (SporeApp(V2).c:824321)
undefined4 * FUN_00925d40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  EA_Trace_C25cf0_F(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_Trace_C25d60_F @ 0x00925d60 (SporeApp(V2).c:824333) [ci_lift, vcall_unknown_this]
void FUN_00925d60_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[3];
  *param_1 = &PTR_FUN_0143e0f4;
  while (puVar1 != (undefined4 *)0x0) {
    param_1[3] = *puVar1;
    (**(code **)(*(int *)param_1[1] + 0xc))(puVar1,0);
    puVar1 = (undefined4 *)param_1[3];
  }
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_01403934;
  return;
}

// sym_1TraceHelper @ 0x00925e60 (SporeApp(V2).c:824391)
void sym_1TraceHelper(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e104;
  EA_Trace_C25d60_F(param_1);
  return;
}

// FUN_00925f10 @ 0x00925f10 (SporeApp(V2).c:824401)
undefined4 * FUN_00925f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  EA_Trace_C25d60_F(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00925f30 @ 0x00925f30 (SporeApp(V2).c:824413)
void FUN_00925f30(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined ***)this = &PTR_FUN_0143e104;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_00925f60 @ 0x00925f60 (SporeApp(V2).c:824429)
undefined4 * FUN_00925f60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143e104;
  EA_Trace_C25d60_F(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
