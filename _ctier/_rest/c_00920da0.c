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

// FUN_00921d70 @ 0x00921d70 (SporeApp(V2).c:820848) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00921d70_ghidra(void)
{
  HANDLE hThread;
  
  hThread = GetCurrentThread();
  return (undefined4)GetThreadPriority(hThread);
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

// EA_Trace_SetTraceDialogEnabled @ 0x009250c0 (SporeApp(V2).c:823673)
void EA_Trace_SetTraceDialogEnabled(int param_1_)
{
  char param_1 = (char)param_1_;
  *(uint *)(DAT_01668ea0 + 0x10) = (uint)(param_1 != '\0');
  return;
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
