/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00685770 @ 0x00685770 (SporeApp(V2).c:355089) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00685770_ghidra(undefined4 param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x240);
  extern uint LAB_0120c4ad();
  undefined4 stack0xfffffda4;
  undefined4 stack0xfffffdac;
  bool bVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
#define local_240 GHIDRA_FVAR(undefined4 *, 0x240)
#define local_23c GHIDRA_FVAR(undefined4 *, 0x23c)
#define local_238 GHIDRA_FARR(undefined4, [132], 0x238)
#define pvStack_28 GHIDRA_FVAR(void *, 0x28)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c4ad;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_0FileStream(local_238,param_2);
  piVar7 = (int *)0x0;
  local_4 = 0;
  bVar1 = EA_IO_FileStream_Open(local_238,1,3,1,0);
  if (bVar1) {
    DVar2 = FUN_00931b70((int)local_238);
    if (DVar2 != 0xffffffff) {
      local_240 = FUN_00926020(0x18,"App/DPFMemory/SharedPointer",0);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (local_240 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_0093bca0(local_240,DVar2,"UTF/SharedPointer/Data");
      }
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[2] = puVar3[2] + 1;
        UNLOCK();
      }
      GHIDRA_PART(uchar, local_4, 0) = 2;
      local_240 = puVar3;
      DVar4 = Read_03fa70(local_238,(LPVOID)puVar3[4],DVar2);
      if (DVar4 == DVar2) {
        local_23c = FUN_00926020(0x388,"App/DatabasePackedFile",0);
        GHIDRA_PART(uchar, local_4, 0) = 3;
        if (local_23c != (undefined4 *)0x0) {
          piVar7 = FUN_008d9f80(local_23c,(short *)0x0,0);
        }
        GHIDRA_PART(uchar, local_4, 0) = 2;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        local_23c = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"App/DPFMemory/MemoryStream",0);
        GHIDRA_PART(uchar, local_4, 0) = 4;
        if (local_23c != (void *)0x0) {
          FUN_0093c270(local_23c,(int)puVar3,DVar2);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        (**(code **)(*piVar7 + 0x50))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
        (**(code **)(*local_c + 0x50))((void *)(local_c), 1,piVar7,local_4);
        uStack_20 = uStack_20 & 0xffffff00;
        FUN_006855f0((int *)&stack0xfffffda4);
        uStack_20 = 0xffffffff;
        uVar5 = EA_IO_FileStream_FileStream((undefined4 *)&stack0xfffffdac);
        ExceptionList = pvStack_28;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      FUN_006855f0((int *)&local_240);
    }
    FUN_00931a70((int)local_238);
  }
  local_4 = 0xffffffff;
  uVar6 = EA_IO_FileStream_FileStream(local_238);
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}
#undef local_240
#undef local_23c
#undef local_238
#undef pvStack_28
#undef uStack_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00688fa0 @ 0x00688fa0 (SporeApp(V2).c:357965) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_00688fa0_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120c84c();
  void *_Src;
  int *piVar1;
  short *psVar2;
  LPCWSTR *ppWVar3;
  undefined4 *puVar4;
  undefined4 *this;
  LPCWSTR pWVar5;
  int unaff_ESI;
  int iVar6;
  LPCWSTR pWStack_4c;
  LPCWSTR pWStack_48;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c84c;
  pvStack_c = ExceptionList;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  ExceptionList = &pvStack_c;
  FUN_00579a90(local_2c,param_1);
  local_4 = 0;
  piVar1 = (int *)FUN_006b1f90();
  psVar2 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  pvStack_3c = (void *)0x0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_00579a90(&pvStack_3c,psVar2);
  _Src = pvStack_3c;
  iVar6 = iStack_38 - (int)pvStack_3c >> 1;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  pWStack_4c = (LPCWSTR)0x0;
  pWStack_48 = (LPCWSTR)0x0;
  uStack_44 = 0;
  FUN_00429760(&pWStack_4c,iVar6 + 1);
  pWVar5 = pWStack_4c;
  memcpy(pWStack_4c,_Src,iVar6 * 2);
  pWStack_48 = pWVar5 + iVar6;
  *pWStack_48 = L'\0';
  GHIDRA_PART(uchar, local_4, 0) = 2;
  EnsureExists(pWVar5);
  ppWVar3 = (LPCWSTR *)FUN_00688f00(&iStack_1c,(int *)&pWStack_4c,local_2c);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (ppWVar3 != &pWStack_4c) {
    FUN_00423650(&pWStack_4c,*ppWVar3,ppWVar3[1]);
    pWVar5 = pWStack_4c;
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((2 < (int)(iStack_14 - iStack_1c & 0xfffffffeU)) && (iStack_1c != 0)) {
    FUN_00f47380(iStack_1c);
  }
  FUN_00931fd0(pWVar5);
  puVar4 = FUN_00926020(0x388,"Simulator",0);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_008d9f80(puVar4,(short *)0x0,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)puVar4[1])((void *)(puVar4 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  this = FUN_00926020(0x24,"Simulator",0);
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if (this == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_0069fa60(this,(int)puVar4);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  (**(code **)(piVar1[1] + 4))((void *)(piVar1 + 1));
  (**(code **)(piVar1[1] + 0x2c))((void *)(piVar1 + 1), pWVar5);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0,1);
  uStack_10 = 2;
  if (unaff_ESI != 0) {
    (**(code **)(*(int *)(unaff_ESI + 4) + 4))((void *)(unaff_ESI + 4));
  }
  if ((2 < (int)((int)this - (int)pWVar5 & 0xfffffffeU)) && (pWVar5 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar5);
  }
  if ((2 < (int)(iStack_40 - (int)pWStack_48 & 0xfffffffeU)) && (pWStack_48 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_48);
  }
  if ((2 < (int)(iStack_30 - iStack_38 & 0xfffffffeU)) && (iStack_38 != 0)) {
    FUN_00f47380(iStack_38);
  }
  ExceptionList = pvStack_18;
  return piVar1;
}
#undef uStack_44
#undef iStack_40
#undef pvStack_3c
#undef iStack_38
#undef uStack_34
#undef iStack_30
#undef local_2c
#undef iStack_1c
#undef pvStack_18
#undef iStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00bb4ba0 @ 0x00bb4ba0 (SporeApp(V2).c:1235650) [ci_lift, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
#undef _DAT_01689640
#undef _DAT_01689644
#define _DAT_01689640 (*(undefined4 *)GIMG(0x1689640))
#define _DAT_01689644 (*(undefined4 *)GIMG(0x1689644))
undefined4 FUN_00bb4ba0_ghidra(int *****param_1)
{
  GHIDRA_FRAME(0x14b8);
  undefined4 stack0xffffeb40;
  int *piVar1;
  int *piVar2;
  int iVar3;
  tm *ptVar4;
  int ***pppiVar5;
  undefined **ppuVar6;
  int ****ppppiVar7;
  int *****pppppiVar8;
  int ****ppppiVar9;
  undefined4 *puVar10;
  int *piVar11;
#define auStack_14b8 GHIDRA_FARR(undefined4, [2], 0x14b8)
#define piStack_14b0 GHIDRA_FVAR(int *, 0x14b0)
#define ppppiStack_14ac GHIDRA_FVAR(int ****, 0x14ac)
#define uStack_14a8 GHIDRA_FVAR(undefined4, 0x14a8)
#define ppppiStack_14a4 GHIDRA_FVAR(int ****, 0x14a4)
#define puStack_14a0 GHIDRA_FVAR(undefined *, 0x14a0)
#define puStack_149c GHIDRA_FVAR(undefined2 *, 0x149c)
#define puStack_1494 GHIDRA_FVAR(undefined *, 0x1494)
#define puStack_1490 GHIDRA_FVAR(undefined *, 0x1490)
#define puStack_148c GHIDRA_FVAR(undefined2 *, 0x148c)
#define auStack_1484 GHIDRA_FARR(undefined4, [9], 0x1484)
#define aiStack_1460 GHIDRA_FARR(int, [11], 0x1460)
#define iStack_1434 GHIDRA_FVAR(int, 0x1434)
#define auStack_142c GHIDRA_FARR(undefined1, [2580], 0x142c)
#define auStack_a18 GHIDRA_FARR(undefined1, [2580], 0xa18)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xbb4baa;
  if (*(char *)(param_1 + 0x87) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  BannerList_Match((int)param_1);
  FUN_00bac3a0(param_1);
  FUN_00baf880((int)param_1);
  piVar2 = (int *)FUN_00f48a80();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"PlanetScripts");
  iVar3 = FUN_01021300();
  if (iVar3 != 0) {
    if (param_1[0x77] != (int ****)0x0) {
      _time64((__time64_t *)0x0);
      ptVar4 = _localtime64((__time64_t *)&stack0xffffeb40);
      if (ptVar4 == (tm *)0x0) {
        ppppiVar9 = param_1[0x77];
        ppppiVar9[6] = (int ***)0x0;
        ppppiVar9[7] = (int ***)0x0;
        ppppiVar9[8] = (int ***)0x0;
        ppppiVar9[9] = (int ***)0x0;
        ppppiVar9[10] = (int ***)0x0;
        ppppiVar9[0xb] = (int ***)0x0;
        ppppiVar9[0xc] = (int ***)0x0;
        ppppiVar9[0xd] = (int ***)0x0;
        ppppiVar9[0xe] = (int ***)0x0;
      }
      else {
        ppppiVar9 = param_1[0x77] + 6;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *ppppiVar9 = (int ***)ptVar4->tm_sec;
          ptVar4 = (tm *)&ptVar4->tm_min;
          ppppiVar9 = ppppiVar9 + 1;
        }
      }
      param_1[0x77][4] = (int ***)0x25;
      param_1[0x77][5] = (int ***)0x3;
      FUN_00bb9b00(param_1[0x77],2,'\x01');
      FUN_00bb9b80((int)param_1[0x77]);
    }
    iVar3 = FUN_01021300();
    iVar3 = FUN_00c30c60(iVar3);
    if (iVar3 == 0) {
      pppiVar5 = (int ***)FUN_01021240();
    }
    else {
      iVar3 = FUN_01021300();
      pppiVar5 = (int ***)FUN_00c30c60(iVar3);
    }
    if (pppiVar5 != (int ***)0x0) {
      ppppiVar9 = param_1[0x38];
      ppppiVar7 = param_1[0x37];
      if (ppppiVar7 != ppppiVar9) {
        do {
          if (*ppppiVar7 == pppiVar5) break;
          ppppiVar7 = ppppiVar7 + 1;
        } while (ppppiVar7 != ppppiVar9);
        if (ppppiVar7 != ppppiVar9) {
          FUN_00bf3420(param_1 + 0x37,(int *)ppppiVar7);
        }
      }
    }
    FUN_01021370();
  }
  piVar2 = FUN_00688fa0(L"stars.db.tmp");
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    FUN_00693d60(auStack_14b8,piVar2,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    SP_cPrivateObjectDatabaseOStream_IsOpen((int)auStack_14b8);
    ppppiStack_14a4 = (int ****)&_Src_01667bac;
    puStack_14a0 = &_Src_01667bac;
    puStack_1494 = &_Src_01667bac;
    puStack_1490 = &_Src_01667bac;
    ppppiStack_14ac = param_1[0x1a];
    puStack_149c = &DAT_01667bae;
    puStack_148c = &DAT_01667bae;
    if (param_1 + 0x1b != &ppppiStack_14a4) {
      FUN_00423650(&ppppiStack_14a4,param_1[0x1b],(undefined2 *)param_1[0x1c]);
    }
    pppppiVar8 = param_1 + 0x1f;
    puVar10 = auStack_1484;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *pppppiVar8;
      pppppiVar8 = pppppiVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    uStack_14a8 = 0x250003;
    ppuVar6 = (undefined **)EA_ConvertToString16(aiStack_1460 + 9,(LPCWSTR)"1.3.0.22",0xffffffff);
    if (ppuVar6 != &puStack_1494) {
      FUN_00423650(&puStack_1494,*ppuVar6,(undefined2 *)ppuVar6[1]);
    }
    if ((2 < (int)(iStack_1434 - aiStack_1460[9] & 0xfffffffeU)) && (aiStack_1460[9] != 0)) {
      FUN_00f47380(aiStack_1460[9]);
    }
    _time64((__time64_t *)0x0);
    ptVar4 = _localtime64((__time64_t *)&stack0xffffeb40);
    piVar1 = piStack_14b0;
    if (ptVar4 == (tm *)0x0) {
      aiStack_1460[0] = 0;
      aiStack_1460[1] = 0;
      aiStack_1460[2] = 0;
      aiStack_1460[3] = 0;
      aiStack_1460[4] = 0;
      aiStack_1460[5] = 0;
      aiStack_1460[6] = 0;
      aiStack_1460[7] = 0;
      aiStack_1460[8] = 0;
    }
    else {
      piVar11 = aiStack_1460;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar11 = ptVar4->tm_sec;
        ptVar4 = (tm *)&ptVar4->tm_min;
        piVar11 = piVar11 + 1;
      }
    }
    FUN_00692f90(auStack_142c,&ppppiStack_14ac,((int)GIMG(0x1689c50)),0x1a80d26);
    FUN_00692900(auStack_142c,piVar1);
    _DAT_01689644 = FUN_00b3d380();
    _DAT_01689640 = param_1[0x81];
    iVar3 = FUN_004010a0();
    FUN_00b21da0((void *)(iVar3 + 0x3c0),((int)GIMG(0x156c64c)));
    FUN_00692f90(auStack_a18,param_1,((int)GIMG(0x156c668)),0x1a80d26);
    FUN_00692900(auStack_a18,piStack_14b0);
    iVar3 = FUN_004010a0();
    FUN_00b21da0((void *)(iVar3 + 0x3c0),((int)GIMG(0x156c64c)));
    FUN_00d167e0((int)&ppppiStack_14ac);
    FUN_00693900(auStack_14b8);
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  (**(code **)(piVar2[1] + 0x1c))((void *)(piVar2 + 1));
  (**(code **)(piVar2[1] + 8))((void *)(piVar2 + 1));
  FUN_006891f0(L"stars.db.tmp",L"stars.db");
                    // WARNING: Could not recover jumptable at 0x00bb4f24. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_14b8
#undef piStack_14b0
#undef ppppiStack_14ac
#undef uStack_14a8
#undef ppppiStack_14a4
#undef puStack_14a0
#undef puStack_149c
#undef puStack_1494
#undef puStack_1490
#undef puStack_148c
#undef auStack_1484
#undef aiStack_1460
#undef iStack_1434
#undef auStack_142c
#undef auStack_a18
#undef uStack_4
#undef _DAT_01689640
#undef _DAT_01689644
