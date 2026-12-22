/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008cc040 @ 0x008cc040 (SporeApp(V2).c:758363)
void FUN_008cc040(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if ((code *)param_1[1] != (code *)0x0) {
    iVar2 = 0x200;
    if (param_2 < 0x200) {
      iVar2 = param_2;
    }
    param_1[0x84] = param_2 - iVar2;
    *param_1 = (int)param_1 + 0xd;
    iVar1 = (*(code *)param_1[1])(param_1[2],(int)param_1 + 0xd,param_1[0x87],iVar2);
    if (iVar1 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
    }
    param_1[0x85] = iVar2;
    param_1[0x86] = param_1[0x87];
  }
  return;
}

// FUN_008cc0b0 @ 0x008cc0b0 (SporeApp(V2).c:758388)
undefined4 FUN_008cc0b0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x88] - param_1[0x87];
  iVar1 = iVar2;
  if (8 < iVar2) {
    iVar1 = 8;
  }
  if (iVar1 < param_1[0x84]) {
    iVar1 = param_1[0x84];
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  FUN_008cc040(param_1,iVar1);
  return 0;
}

// FUN_008cc0f0 @ 0x008cc0f0 (SporeApp(V2).c:758411) [ci_lift]
undefined4 FUN_008cc0f0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  
  piVar2 = param_1;
  iVar4 = *param_1;
  iVar1 = param_1[0x87];
  if (iVar4 == 0) {
    ppiVar5 = &param_1;
    iVar4 = (*(code *)param_1[1])(param_1[2],ppiVar5,iVar1,4);
    if (iVar4 < 0) {
      PrimeT2KInputStream(piVar2[0x8b],0x2728);
    }
  }
  else {
    iVar3 = iVar1;
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (iVar1 - param_1[0x86]) + 4U) {
        FUN_008cc0b0(param_1);
      }
      iVar3 = iVar1 - piVar2[0x86];
    }
    ppiVar5 = (int **)(iVar4 + iVar3);
  }
  piVar2[0x87] = iVar1 + 4;
  return CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)ppiVar5,*(undefined1 *)((int)ppiVar5 + 1)),
                           *(undefined1 *)((int)ppiVar5 + 2)),*(undefined1 *)((int)ppiVar5 + 3));
}

// FUN_008cc190 @ 0x008cc190 (SporeApp(V2).c:758447) [ci_lift]
undefined2 FUN_008cc190_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  
  piVar2 = param_1;
  iVar4 = *param_1;
  iVar1 = param_1[0x87];
  if (iVar4 == 0) {
    ppiVar5 = &param_1;
    iVar4 = (*(code *)param_1[1])(param_1[2],ppiVar5,iVar1,2);
    if (iVar4 < 0) {
      PrimeT2KInputStream(piVar2[0x8b],0x2728);
    }
  }
  else {
    iVar3 = iVar1;
    if (param_1[1] != 0) {
      if ((uint)param_1[0x85] < (iVar1 - param_1[0x86]) + 2U) {
        FUN_008cc0b0(param_1);
      }
      iVar3 = iVar1 - piVar2[0x86];
    }
    ppiVar5 = (int **)(iVar4 + iVar3);
  }
  piVar2[0x87] = iVar1 + 2;
  return CONCAT11(*(undefined1 *)ppiVar5,*(undefined1 *)((int)ppiVar5 + 1));
}

// ReadSegment_1c6950 @ 0x008cc220 (SporeApp(V2).c:758482)
void ReadSegment_1c6950(int *param_1, void *param_2, size_t param_3)
{
  int iVar1;
  int iVar2;
  
  if (0 < (int)param_3) {
    iVar1 = param_1[0x87];
    if ((code *)param_1[1] == (code *)0x0) {
      memcpy(param_2,(void *)(*param_1 + iVar1),param_3);
    }
    else {
      iVar2 = (*(code *)param_1[1])(param_1[2],param_2,iVar1);
      if (iVar2 < 0) {
        PrimeT2KInputStream(param_1[0x8b],0x2728);
      }
    }
    if ((uint)param_1[0x88] < iVar1 + param_3) {
      PrimeT2KInputStream(param_1[0x8b],0x2729);
    }
    param_1[0x87] = iVar1 + param_3;
  }
  return;
}

// SizeInStream_1c69f0 @ 0x008cc2a0 (SporeApp(V2).c:758509)
int SizeInStream_1c69f0(int param_1)
{
  return *(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x224);
}

// FUN_008cc2c0 @ 0x008cc2c0 (SporeApp(V2).c:758517)
int FUN_008cc2c0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if ((*param_1 == 0) && (param_1[1] != 0)) {
    *(undefined1 *)(param_1 + 0x8a) = 1;
    puVar1 = tsi_AllocMem_1c6320(param_1[0x8b],param_1[0x88]);
    *param_1 = (int)puVar1;
    iVar2 = (*(code *)param_1[1])(param_1[2],puVar1,0,param_1[0x88]);
    if (iVar2 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
    }
  }
  return param_1[0x89] + *param_1;
}

// FUN_008cc330 @ 0x008cc330 (SporeApp(V2).c:758537)
int * FUN_008cc330(int param_1, int *param_2, int param_3, int param_4, int param_5, int *param_6)
{
  int iVar1;
  int *piVar2;
  
  if (param_6 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_6 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (int *)0x0;
    }
  }
  if (param_5 == 0) {
    piVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  }
  else {
    piVar2 = FUN_008d14d0(param_1,0x23c,2);
  }
  piVar2[0x8b] = param_1;
  *piVar2 = *param_2;
  piVar2[1] = param_2[1];
  piVar2[2] = param_2[2];
  piVar2[0x85] = 0;
  piVar2[0x86] = 0;
  iVar1 = param_3 + param_2[0x89];
  piVar2[0x89] = iVar1;
  piVar2[0x87] = iVar1;
  piVar2[0x88] = iVar1 + param_4;
  piVar2[0x8c] = 0;
  piVar2[0x8d] = 0;
  *(undefined1 *)(piVar2 + 0x8a) = 2;
  *(undefined1 *)(piVar2 + 0x8e) = 0;
  FUN_008cc040(piVar2,param_4);
  return piVar2;
}

// FUN_008cc410 @ 0x008cc410 (SporeApp(V2).c:758578)
undefined4 * FUN_008cc410(int param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_4 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (undefined4 *)0x0;
    }
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  puVar2[0x8b] = param_1;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[0x85] = 0;
  puVar2[0x86] = 0;
  puVar2[0x87] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8c] = 0;
  puVar2[0x8d] = 0;
  *(undefined1 *)(puVar2 + 0x8e) = 0;
  *puVar2 = param_2;
  puVar2[0x88] = param_3;
  *(undefined1 *)(puVar2 + 0x8a) = 4;
  return puVar2;
}

// FUN_008cc4b0 @ 0x008cc4b0 (SporeApp(V2).c:758611)
undefined4 * FUN_008cc4b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_5 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_5 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (undefined4 *)0x0;
    }
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  puVar2[0x8b] = param_1;
  puVar2[1] = param_3;
  *puVar2 = 0;
  puVar2[0x85] = 0;
  puVar2[0x86] = 0;
  puVar2[0x87] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8c] = 0;
  puVar2[0x8d] = 0;
  *(undefined1 *)(puVar2 + 0x8e) = 0;
  puVar2[2] = param_2;
  puVar2[0x88] = param_4;
  *(undefined1 *)(puVar2 + 0x8a) = 4;
  return puVar2;
}

// New_T2KTTClass @ 0x008cc550 (SporeApp(V2).c:758645)
void New_T2KTTClass(int param_1)
{
  *(uint *)(param_1 + 0x21c) = *(uint *)(param_1 + 0x224);
  if (*(uint *)(param_1 + 0x224) < *(uint *)(param_1 + 0x218)) {
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  return;
}

// Seek_InputStream_1c6d70 @ 0x008cc580 (SporeApp(V2).c:758658) [ci_lift, unknown_ret]
undefined4 Seek_InputStream_1c6d70_ghidra(int param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x224) + param_2;
  *(uint *)(param_1 + 0x21c) = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x218)) {
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// tsi_DeletePFRClass @ 0x008cc5b0 (SporeApp(V2).c:758674)
int tsi_DeletePFRClass(int param_1)
{
  return *(int *)(param_1 + 0x21c) - *(int *)(param_1 + 0x224);
}

// FUN_008cc5d0 @ 0x008cc5d0 (SporeApp(V2).c:758682) [ci_lift, unknown_ret]
undefined4 FUN_008cc5d0_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 != (int *)0x0) {
      iVar1 = setjmp3(param_1[0x8b] + 0x10,0);
      *param_2 = iVar1;
      if (iVar1 != 0) {
        FUN_008d1210(param_1[0x8b]);
        return GHIDRA_UNKNOWN_RET;
      }
    }
    if ((char)param_1[0x8a] == '\x01') {
      FUN_008d1440(param_1[0x8b],*param_1);
      FUN_008d1440(param_1[0x8b],(int)param_1);
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = param_1[0x8b];
    if (param_1 == *(int **)(iVar1 + 0x58)) {
      *(undefined4 *)(iVar1 + 0x90) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_008d1440(iVar1,(int)param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008cc670 @ 0x008cc670 (SporeApp(V2).c:758713)
uint FUN_008cc670(int *param_1)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = 0;
  bVar5 = 0;
  do {
    if (*param_1 == 0) {
      iVar3 = param_1[0x87];
      param_1[0x87] = iVar3 + 1;
      iVar3 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar3,1);
      if (iVar3 < 0) {
        PrimeT2KInputStream(param_1[0x8b],0x2728);
        bVar2 = 0;
      }
      else {
        bVar2 = *(byte *)(param_1 + 3);
      }
    }
    else if (param_1[1] == 0) {
      bVar2 = *(byte *)(param_1[0x87] + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
    }
    else {
      if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
        iVar4 = param_1[0x88] - param_1[0x87];
        iVar3 = iVar4;
        if (8 < iVar4) {
          iVar3 = 8;
        }
        if (iVar3 < param_1[0x84]) {
          iVar3 = param_1[0x84];
        }
        if (iVar4 < iVar3) {
          iVar3 = iVar4;
        }
        FUN_008cc040(param_1,iVar3);
      }
      bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
      param_1[0x87] = param_1[0x87] + 1;
    }
    bVar1 = bVar5 & 0x1f;
    bVar5 = bVar5 + 7;
    uVar6 = uVar6 | (bVar2 & 0x7f) << bVar1;
  } while ((char)bVar2 < '\0');
  return uVar6;
}

// thunk_FUN_008cc410 @ 0x008cc760 (SporeApp(V2).c:758769)
undefined4 * thunk_FUN_008cc410(int param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 != (int *)0x0) {
    iVar1 = setjmp3(param_1 + 0x10,0);
    *param_4 = iVar1;
    if (iVar1 != 0) {
      FUN_008d1210(param_1);
      return (undefined4 *)0x0;
    }
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,0x23c);
  puVar2[0x8b] = param_1;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[0x85] = 0;
  puVar2[0x86] = 0;
  puVar2[0x87] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8c] = 0;
  puVar2[0x8d] = 0;
  *(undefined1 *)(puVar2 + 0x8e) = 0;
  *puVar2 = param_2;
  puVar2[0x88] = param_3;
  *(undefined1 *)(puVar2 + 0x8a) = 4;
  return puVar2;
}
