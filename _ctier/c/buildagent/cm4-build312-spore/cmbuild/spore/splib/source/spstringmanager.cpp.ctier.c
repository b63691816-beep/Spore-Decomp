/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0067de50 @ 0x0067de50 (SporeApp(V2).c:348758)
undefined4 FUN_0067de50(void)
{
  return DAT_015fd8fc;
}

// FUN_006b6620 @ 0x006b6620 (SporeApp(V2).c:392467) [vcall_this]
undefined1 FUN_006b6620(int param_1)
{
  uint *puVar1;
  undefined1 uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != *(int *)(param_1 + 0x10)) {
    uVar2 = *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x14));
    *(int *)(param_1 + 0xc) = iVar4 + 1;
    return uVar2;
  }
  puVar1 = (uint *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    puVar3 = puVar1;
    if (0x1ff < *puVar1) {
      puVar3 = &DAT_01400f2c;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))
                      ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x14),*puVar3);
    *puVar1 = *puVar1 - iVar4;
    *(int *)(param_1 + 0x10) = iVar4;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (0 < iVar4) {
      uVar2 = **(undefined1 **)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0xc) = 1;
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *puVar1 = 0;
  }
  return 0;
}

// FUN_006b6a70 @ 0x006b6a70 (SporeApp(V2).c:392741)
void FUN_006b6a70(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,&DAT_013ebc58,0);
    }
    FUN_004554f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 2;
  }
  return;
}

// FUN_006b6d10 @ 0x006b6d10 (SporeApp(V2).c:392887) [ci_lift, code_label, regvars, vcall_this]
undefined4 * FUN_006b6d10_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e7f0();
  int *piVar1;
  int *piVar2;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e7f0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01409c40;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x40000000;
  param_1[3] = 1;
  param_1[2] = &DAT_0154df28;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  local_4 = 1;
  piVar2 = FUN_00926020(0x1c,"UI/SP::cString",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = (int)&PTR_FUN_013effa8;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_LAB_01409bec;
  }
  piVar1 = (int *)param_1[9];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    param_1[9] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,param_1[9],0);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x5c,"App/cStringDetokenizer",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_006b6490(piVar2);
  }
  param_1[10] = piVar2;
  ExceptionList = unaff_EBX;
  return param_1;
}

// FUN_006b7430 @ 0x006b7430 (SporeApp(V2).c:393272) [code_label, frame, regvars, vcall_this]
undefined1 FUN_006b7430(void *this, int *param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x238);
  extern uint LAB_006b75d1();
  extern uint LAB_0120e80b();
  void *pvVar1;
  void *pvVar2;
  LPCWSTR pWVar3;
  LPCWSTR pWVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *this_00;
  int iVar16;
  int *this_01;
#define bStack_235 GHIDRA_FVAR(byte, 0x235)
#define pvStack_234 GHIDRA_FVAR(void *, 0x234)
#define uStack_22d GHIDRA_FVAR(undefined1, 0x22d)
#define pvStack_22c GHIDRA_FVAR(void *, 0x22c)
#define puStack_228 GHIDRA_FVAR(undefined4 *, 0x228)
  LPCWSTR pWStack_224;
  LPCWSTR pWStack_220;
  LPCWSTR pWStack_21c;
#define local_210 GHIDRA_FVAR(void *, 0x210)
#define auStack_20c GHIDRA_FARR(undefined1, [512], 0x20c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e80b;
  local_c = ExceptionList;
  if (param_4 != 0x2fac0b6) {
    return 0;
  }
  ExceptionList = &local_c;
  local_210 = this;
  piVar10 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  this_01 = (int *)(param_2 + 0x18);
  uVar11 = (**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  FUN_006b6af0(this_01,uVar11 >> 1);
  pvVar1 = *(void **)(param_2 + 0x1c);
  puStack_228 = (undefined4 *)*this_01;
  memcpy(puStack_228,pvVar1,0);
  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + ((int)pvVar1 - (int)puStack_228 >> 1) * -2;
  this_00 = (undefined4 *)(param_2 + 0x2c);
  puStack_228 = this_00;
  FUN_006b6a70(this_00,0x10);
  FUN_00530c80(this_00,(undefined4 *)*this_00,*(undefined4 **)(param_2 + 0x30));
  piVar10 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  *(int **)((int)this + 0x18) = piVar10;
  uVar12 = (**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  *(undefined4 *)((int)this + 8) = uVar12;
  *(undefined1 **)((int)this + 0x14) = auStack_20c;
  *(undefined4 *)((int)this + 0xc) = 0x200;
  *(undefined4 *)((int)this + 0x10) = 0x200;
  if (*(int *)((int)this + 0x18) == 0) {
LAB_006b7873: ;
    uVar9 = 0;
  }
  else {
    bVar6 = FUN_006b6620((int)this);
    if (bVar6 == 0xef) {
      bStack_235 = bVar6;
      cVar7 = FUN_006b6620((int)this);
      cVar8 = FUN_006b6620((int)this);
      if ((cVar7 != -0x45) || (cVar8 != -0x41)) {
LAB_006b7844: ;
        pvVar1 = *(void **)(param_2 + 0x1c);
        pvVar2 = (void *)*this_01;
        memcpy(pvVar2,pvVar1,0);
        *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + ((int)pvVar1 - (int)pvVar2 >> 1) * -2;
        FUN_00530c80(puStack_228,(undefined4 *)*puStack_228,(undefined4 *)puStack_228[1]);
        goto LAB_006b7873;
      }
      bVar6 = FUN_006b6620((int)this);
    }
    pWStack_224 = (LPCWSTR)0x0;
    pWStack_220 = (LPCWSTR)0x0;
    pWStack_21c = (LPCWSTR)0x0;
    uStack_4 = 0;
    bStack_235 = bVar6;
    FUN_006b6b70(&pWStack_224,20000);
    pvStack_234 = (void *)0xffffffff;
    pvStack_22c = (void *)0xffffffff;
    cVar7 = '\x02';
    pWVar3 = pWStack_224;
    while (pWStack_224 = pWVar3, bVar6 != 0) {
      if (cVar7 == '\0') {
        if (bVar6 == 0x30) {
          cVar7 = FUN_006b6620((int)this);
          if ((cVar7 != 'x') && (cVar7 != 'X')) {
            if ((pWStack_224 != (LPCWSTR)0x0) && (*(int *)(pWStack_224 + -2) != 0)) {
              FUN_00f47380((int)pWStack_224);
            }
            goto LAB_006b7844;
          }
          iVar16 = 0;
          pvStack_234 = (void *)0x0;
          bVar6 = FUN_006b6620((int)this);
          bStack_235 = bVar6;
          do {
            iVar15 = isxdigit((uint)bVar6);
            bVar5 = bVar6;
            if (iVar15 == 0) break;
            pvStack_234 = (void *)((int)pvStack_234 * 0x10);
            if ((byte)(bVar6 - 0x30) < 10) {
              pvStack_234 = (void *)((int)pvStack_234 + (char)bVar6 + -0x30);
            }
            else if ((byte)(bVar6 + 0x9f) < 6) {
              pvStack_234 = (void *)((int)pvStack_234 + (char)bVar6 + -0x57);
            }
            else if ((byte)(bVar6 + 0xbf) < 6) {
              pvStack_234 = (void *)((int)pvStack_234 + (char)bVar6 + -0x37);
            }
            bVar6 = FUN_006b6620((int)this);
            iVar16 = iVar16 + 1;
            bVar5 = bVar6;
          } while (iVar16 < 8);
        }
        else {
          pvStack_234 = (void *)((int)pvStack_22c + 1);
          bVar5 = bStack_235;
        }
LAB_006b781b: ;
        bStack_235 = bVar5;
        cVar7 = '\x02';
        pWVar3 = pWStack_224;
      }
      else {
        if (cVar7 == '\x01') {
          uVar11 = *(int *)(param_2 + 0x1c) - *this_01 >> 1;
          memcpy(pWVar3,pWStack_220,0);
          pWStack_220 = pWVar3;
          while (((bVar6 != 0 && (bVar6 != 10)) && (bVar6 != 0xd))) {
            if (pWVar3 < pWStack_21c) {
              pWStack_220 = (LPCWSTR)((int)pWVar3 + 1);
              if (pWVar3 != (LPCWSTR)0x0) {
                *(byte *)pWVar3 = bVar6;
              }
            }
            else {
              FUN_006b6e80(&pWStack_224,(undefined1 *)pWVar3,&bStack_235);
            }
            pWVar3 = pWStack_220;
            bStack_235 = FUN_006b6620((int)local_210);
            bVar6 = bStack_235;
          }
          uStack_22d = 0;
          if (pWVar3 < pWStack_21c) {
            pWStack_220 = (LPCWSTR)((int)pWVar3 + 1);
            if (pWVar3 != (LPCWSTR)0x0) {
              *(byte *)pWVar3 = 0;
            }
          }
          else {
            FUN_006b6e80(&pWStack_224,(undefined1 *)pWVar3,&uStack_22d);
          }
          pWVar4 = pWStack_220;
          pWVar3 = pWStack_224;
          FUN_006b7380(this_01,(uint)((int)pWStack_220 + (uVar11 - (int)pWStack_224)));
          uVar13 = StrncpyUTF8ToUTF16((LPWSTR)(*this_01 + uVar11 * 2),
                                (*(int *)(param_2 + 0x1c) - *this_01 >> 1) - uVar11,pWStack_224,
                                (uint)((int)pWVar4 + (-1 - (int)pWVar3)));
          iVar16 = (uVar13 + uVar11) * 2;
          *(undefined2 *)(iVar16 + *this_01) = 0;
          pvVar1 = *(void **)(param_2 + 0x1c);
          pvStack_22c = (void *)(iVar16 + 2 + *this_01);
          memcpy(pvStack_22c,pvVar1,*(int *)(param_2 + 0x1c) - (int)pvVar1);
          pvVar2 = pvStack_234;
          *(int *)(param_2 + 0x1c) =
               *(int *)(param_2 + 0x1c) + ((int)pvVar1 - (int)pvStack_22c >> 1) * -2;
          pvStack_22c = pvStack_234;
          puVar14 = FUN_00564a10(puStack_228,(uint *)&pvStack_22c);
          *puVar14 = uVar11;
          pvStack_22c = pvVar2;
          pvStack_234 = (void *)0xffffffff;
          this = local_210;
          bVar5 = bStack_235;
          goto LAB_006b781b;
        }
        if (cVar7 == '\x02') {
          while( true ) {
            if (bVar6 == 0) goto LAB_006b75d1;
            if ((((char)bVar6 < '\t') || ('\r' < (char)bVar6)) && (bVar6 != 0x20)) break;
            bVar6 = FUN_006b6620((int)this);
            bStack_235 = bVar6;
          }
          if (bVar6 == 0) break;
          if (bVar6 == 0x23) {
            while ((pWVar3 = pWStack_224, bVar6 != 0xd && (bVar6 != 10))) {
              bVar6 = FUN_006b6620((int)this);
              bStack_235 = bVar6;
              if (bVar6 == 0) goto LAB_006b75d1;
            }
          }
          else {
            cVar7 = pvStack_234 != (void *)0xffffffff;
            pWVar3 = pWStack_224;
          }
        }
      }
    }
LAB_006b75d1: ;
    uVar9 = 1;
    if ((pWStack_224 != (LPCWSTR)0x0) && (*(int *)(pWStack_224 + -2) != 0)) {
      FUN_00f47380((int)pWStack_224);
    }
  }
  ExceptionList = local_c;
  return uVar9;
}
#undef bStack_235
#undef pvStack_234
#undef uStack_22d
#undef pvStack_22c
#undef puStack_228
#undef local_210
#undef auStack_20c
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_006b7b90 @ 0x006b7b90
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ local_18 = (LARGE_INTEGER)(lVar5 + CONCAT44(local_18.s.HighPart,local_18.s.LowPart)); */
float10 FUN_006b7b90_ghidra(void)
{
  ghidra_unimplemented("FUN_006b7b90_ghidra");
  return (float10)0;
}
#if 0
  HANDLE hThread;
  HANDLE hProcess;
  int nPriority;
  DWORD dwPriorityClass;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  longlong lVar5;
  undefined8 uVar6;
  DWORD local_1c;
  LARGE_INTEGER local_18;
  LARGE_INTEGER local_10;
  uint local_8;
  uint local_4;
  
  hThread = GetCurrentThread();
  hProcess = GetCurrentProcess();
  nPriority = GetThreadPriority(hThread);
  dwPriorityClass = GetPriorityClass(hProcess);
  SetPriorityClass(hProcess,0x100);
  SetThreadPriority(hThread,0xf);
  local_1c = 100;
  FUN_00921df0(&local_1c);
  QueryPerformanceFrequency(&local_10);
  QueryPerformanceCounter(&local_18);
  lVar5 = __alldiv(local_10.s.LowPart,local_10.s.HighPart,4,0);
  local_18 = (LARGE_INTEGER)(lVar5 + CONCAT44(local_18.s.HighPart,local_18.s.LowPart));
  uVar6 = rdtsc();
  local_4 = (uint)((ulonglong)uVar6 >> 0x20);
  local_8 = (uint)uVar6;
  do {
    QueryPerformanceCounter(&local_10);
  } while (CONCAT44(local_10.s.HighPart,local_10.s.LowPart) < (longlong)local_18);
  uVar6 = rdtsc();
  bVar3 = (uint)uVar6 < local_8;
  local_8 = (uint)uVar6 - local_8;
  local_4 = ((int)((ulonglong)uVar6 >> 0x20) - local_4) - (uint)bVar3;
  SetThreadPriority(hThread,nPriority);
  SetPriorityClass(hProcess,dwPriorityClass);
  uVar6 = __alldiv(local_8,local_4,250000,0);
  uVar2 = (uint)uVar6;
  if (1000 < uVar2) {
    uVar2 = ((uVar2 + 0x32) / 100) * 100;
  }
  uVar1 = uVar2 % 100;
  if (uVar2 < 200) {
    if (0x5f < uVar1) {
      uVar2 = uVar2 + (100 - uVar1);
    }
    if (uVar1 - 0x3e < 9) {
      uVar2 = uVar2 + (0x42 - uVar1);
    }
    if (uVar1 - 0x2e < 9) {
      uVar2 = uVar2 + (0x32 - uVar1);
    }
    if (uVar1 - 0x1d < 9) {
      uVar2 = uVar2 + (0x21 - uVar1);
    }
  }
  else if (uVar1 < 0x55) {
    if (uVar1 < 0x3b) {
      if (uVar1 < 0x2b) {
        if (uVar1 < 0x11) {
          if (uVar1 < 0x10) {
            uVar2 = uVar2 - uVar1;
          }
        }
        else {
          uVar2 = uVar2 + (0x21 - uVar1);
        }
      }
      else {
        uVar2 = uVar2 + (0x32 - uVar1);
      }
    }
    else {
      uVar2 = uVar2 + (0x42 - uVar1);
    }
  }
  else {
    uVar2 = uVar2 + (100 - uVar1);
  }
  fVar4 = (float10)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar4 = fVar4 + (float10)4.2949673e+09;
  }
  return fVar4;
#endif
