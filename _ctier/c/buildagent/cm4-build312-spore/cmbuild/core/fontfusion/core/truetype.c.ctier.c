/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008cb6b0 @ 0x008cb6b0 (SporeApp(V2).c:757937)
int * FUN_008cb6b0(int param_1, int *param_2)
{
  short *psVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  piVar5 = (int *)0x0;
  iVar3 = FUN_008cc0f0(param_2);
  if (iVar3 - 0x10000U < 0x10000) {
    piVar5 = tsi_AllocMem_1c6320(param_1,0x18);
    *piVar5 = param_1;
    piVar5[1] = iVar3;
    iVar6 = FUN_008cc0f0(param_2);
    piVar5[2] = iVar6;
    puVar4 = tsi_AllocMem_1c6320(param_1,iVar6 * 4);
    piVar5[4] = (int)puVar4;
    piVar5[5] = (int)puVar4 + iVar6 * 2;
    uVar2 = FUN_008cc190(param_2);
    *(undefined2 *)(piVar5 + 3) = uVar2;
    uVar2 = FUN_008cc190(param_2);
    iVar3 = 0;
    *(undefined2 *)((int)piVar5 + 0xe) = uVar2;
    if (0 < iVar6) {
      do {
        uVar2 = FUN_008cc190(param_2);
        *(undefined2 *)(piVar5[4] + iVar3 * 2) = uVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
    iVar3 = 0;
    if (0 < iVar6) {
      do {
        uVar2 = FUN_008cc190(param_2);
        *(undefined2 *)(piVar5[5] + iVar3 * 2) = uVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
  }
  *(short *)(piVar5 + 3) = (short)piVar5[3] << 3;
  iVar3 = 0;
  if (0 < iVar6) {
    do {
      psVar1 = (short *)(piVar5[5] + iVar3 * 2);
      *psVar1 = *psVar1 << 3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  return piVar5;
}

// FUN_008cd1b0 @ 0x008cd1b0 (SporeApp(V2).c:759238)
void FUN_008cd1b0(int param_1, uint param_2, undefined2 *param_3)
{
  uint uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1 << 6;
  uVar1 = param_2;
  while (uVar5 = (int)uVar1 >> 1, (param_2 & 1) == 0) {
    param_2 = (int)(uVar1 | uVar4) >> 1;
    uVar4 = (int)uVar4 >> 1;
    uVar1 = uVar5;
  }
  param_3[8] = 2;
  iVar3 = util_FixDiv_204930(uVar4,uVar1);
  *(int *)(param_3 + 6) = iVar3;
  if (uVar4 + 0x7fff < 0xffff) {
    sVar2 = 0;
    *param_3 = (short)uVar4;
    uVar4 = uVar1;
    while ((uVar4 & 1) == 0) {
      sVar2 = sVar2 + 1;
      uVar4 = (int)uVar1 >> ((byte)sVar2 & 0x1f);
    }
    if ((int)uVar1 >> ((byte)sVar2 & 0x1f) == 1) {
      *(uint *)(param_3 + 2) = uVar1;
      *(uint *)(param_3 + 4) = uVar5;
      param_3[8] = 0;
      param_3[1] = sVar2;
      return;
    }
    param_3[8] = 1;
    param_3[1] = sVar2;
    *(uint *)(param_3 + 2) = uVar1;
    *(uint *)(param_3 + 4) = uVar5;
  }
  return;
}

// FUN_008cd520 @ 0x008cd520 (SporeApp(V2).c:759402) [ci_lift, regvars]
void FUN_008cd520_ghidra(void)
{
  int *unaff_ESI;
  int iVar1;
  
  if (unaff_ESI != (int *)0x0) {
    iVar1 = 0;
    if (0 < *(short *)((int)unaff_ESI + 6)) {
      do {
        FUN_008d1440(*unaff_ESI,*(int *)(unaff_ESI[3] + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(short *)((int)unaff_ESI + 6));
    }
    FUN_008d1440(*unaff_ESI,unaff_ESI[3]);
    FUN_008d1440(*unaff_ESI,unaff_ESI[4]);
    FUN_008d1440(*unaff_ESI,(int)unaff_ESI);
  }
  return;
}

// FUN_008cd580 @ 0x008cd580 (SporeApp(V2).c:759425) [ci_lift, regvars]
int * FUN_008cd580_ghidra(void)
{
  undefined2 uVar1;
  int in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *unaff_EBX;
  int iVar5;
  
  piVar2 = tsi_AllocMem_1c6320(in_EAX,0x10);
  *piVar2 = in_EAX;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)(piVar2 + 1) = uVar1;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)((int)piVar2 + 6) = uVar1;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  uVar1 = FUN_008cc190(unaff_EBX);
  *(undefined2 *)((int)piVar2 + 10) = uVar1;
  puVar3 = tsi_AllocMem_1c6320(in_EAX,(uint)*(ushort *)(piVar2 + 1) * 8);
  iVar5 = 0;
  piVar2[3] = (int)puVar3;
  if ((short)piVar2[1] != 0) {
    do {
      uVar4 = FUN_008cc0f0(unaff_EBX);
      *(undefined4 *)(piVar2[3] + iVar5 * 8) = uVar4;
      uVar1 = FUN_008cc190(unaff_EBX);
      *(undefined2 *)(piVar2[3] + 4 + iVar5 * 8) = uVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  return piVar2;
}

// FUN_008cd610 @ 0x008cd610 (SporeApp(V2).c:759463)
undefined2 FUN_008cd610(int param_1, int param_2, uint param_3_)
{
  ushort param_3 = (ushort)param_3_;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = param_2 << 0x10 | (uint)param_3;
  iVar4 = 0;
  iVar5 = *(ushort *)(param_1 + 4) - 1;
  do {
    iVar2 = iVar5 + iVar4 >> 1;
    uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + iVar2 * 8);
    if (uVar1 < uVar3) {
      iVar4 = iVar2 + 1;
    }
    else {
      if (uVar1 <= uVar3) {
        return *(undefined2 *)(*(int *)(param_1 + 0xc) + 4 + iVar2 * 8);
      }
      iVar5 = iVar2 + -1;
    }
  } while (iVar4 <= iVar5);
  return 0;
}

// FUN_008cd660 @ 0x008cd660 (SporeApp(V2).c:759493) [ci_lift, regvars]
int * FUN_008cd660_ghidra(int param_1)
{
  undefined2 uVar1;
  ushort uVar2;
  int *in_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_EDI;
  
  piVar3 = tsi_AllocMem_1c6320(unaff_EDI,0x14);
  *piVar3 = unaff_EDI;
  piVar3[4] = 0;
  if (param_1 == 0) {
    uVar1 = FUN_008cc190(in_EAX);
    *(undefined2 *)(piVar3 + 1) = uVar1;
    uVar2 = FUN_008cc190(in_EAX);
    piVar3[2] = (uint)uVar2;
    uVar1 = FUN_008cc190(in_EAX);
    *(undefined2 *)(piVar3 + 3) = uVar1;
  }
  else {
    iVar4 = FUN_008cc0f0(in_EAX);
    piVar3[2] = iVar4;
    uVar1 = FUN_008cc190(in_EAX);
    *(undefined2 *)(piVar3 + 3) = uVar1;
    FUN_008cc190(in_EAX);
    *(ushort *)(piVar3 + 1) = *(ushort *)(piVar3 + 3) & 0xff;
  }
  if (((short)piVar3[1] == 0) && (0 < piVar3[2])) {
    piVar5 = FUN_008cd580();
    piVar3[4] = (int)piVar5;
  }
  return piVar3;
}

// FUN_008cd6f0 @ 0x008cd6f0 (SporeApp(V2).c:759532) [ci_lift, regvars]
int * FUN_008cd6f0_ghidra(int *param_1)
{
  undefined2 uVar1;
  short sVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int local_4;
  
  local_4 = 0;
  piVar3 = tsi_AllocMem_1c6320(in_EAX,0x10);
  *piVar3 = in_EAX;
  uVar1 = FUN_008cc190(param_1);
  *(undefined2 *)(piVar3 + 1) = uVar1;
  sVar2 = FUN_008cc190(param_1);
  piVar3[2] = (int)sVar2;
  if (((short)piVar3[1] == 1) && (sVar2 == 0)) {
    iVar4 = FUN_008cc0f0(param_1);
    piVar3[2] = iVar4;
    local_4 = 1;
  }
  puVar5 = tsi_AllocMem_1c6320(in_EAX,piVar3[2] * 4);
  iVar4 = 0;
  piVar3[3] = (int)puVar5;
  if (0 < piVar3[2]) {
    do {
      piVar6 = FUN_008cd660(local_4);
      *(int **)(piVar3[3] + iVar4 * 4) = piVar6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar3[2]);
  }
  return piVar3;
}

// FUN_008cd790 @ 0x008cd790 (SporeApp(V2).c:759571)
void FUN_008cd790(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    if (0 < param_1[2]) {
      do {
        piVar1 = *(int **)(param_1[3] + iVar3 * 4);
        if (((short)piVar1[1] == 0) && (piVar2 = (int *)piVar1[4], piVar2 != (int *)0x0)) {
          if (piVar2[3] != 0) {
            FUN_008d1440(*piVar2,piVar2[3]);
          }
          FUN_008d1440(*piVar2,(int)piVar2);
        }
        FUN_008d1440(*piVar1,(int)piVar1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[2]);
    }
    FUN_008d1440(*param_1,param_1[3]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008cd810 @ 0x008cd810 (SporeApp(V2).c:759601)
void FUN_008cd810(int param_1, int param_2, uint param_3_, undefined2 *param_4, undefined2 *param_5)
{
  ushort param_3 = (ushort)param_3_;
  int iVar1;
  undefined2 uVar2;
  
  *param_4 = 0;
  uVar2 = 0;
  *param_5 = 0;
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    if ((0 < *(int *)(iVar1 + 8)) && (*(short *)(**(int **)(iVar1 + 0xc) + 4) == 0)) {
      uVar2 = FUN_008cd610(*(int *)(**(int **)(iVar1 + 0xc) + 0x10),param_2,param_3);
    }
    *param_4 = uVar2;
  }
  return;
}

// FUN_008cd860 @ 0x008cd860 (SporeApp(V2).c:759623)
int * FUN_008cd860(int param_1, int *param_2)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  piVar2 = tsi_AllocMem_1c6320(param_1,0x14);
  *piVar2 = param_1;
  iVar3 = FUN_008cc0f0(param_2);
  piVar2[1] = iVar3;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)((int)piVar2 + 10) = uVar1;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)(piVar2 + 3) = uVar1;
  uVar1 = FUN_008cc190(param_2);
  *(undefined2 *)((int)piVar2 + 0xe) = uVar1;
  puVar4 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(piVar2 + 2) << 4);
  iVar3 = 0;
  piVar2[4] = (int)puVar4;
  if ((short)piVar2[2] != 0) {
    do {
      uVar5 = FUN_008cc0f0(param_2);
      *puVar4 = uVar5;
      uVar5 = FUN_008cc0f0(param_2);
      puVar4[1] = uVar5;
      uVar5 = FUN_008cc0f0(param_2);
      puVar4[2] = uVar5;
      uVar5 = FUN_008cc0f0(param_2);
      puVar4[3] = uVar5;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar2 + 2));
  }
  return piVar2;
}

// FUN_008cd910 @ 0x008cd910 (SporeApp(V2).c:759666)
void FUN_008cd910(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[4]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008cd940 @ 0x008cd940 (SporeApp(V2).c:759678) [ci_lift, regvars]
int * FUN_008cd940_ghidra(void)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EBX,0x28);
  *piVar2 = unaff_EBX;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[1] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 10) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 3) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0xe) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 4) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x12) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 5) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x16) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 6) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x1a) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 7) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x1e) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 8) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x22) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 9) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x26) = uVar1;
  return piVar2;
}

// FUN_008cda00 @ 0x008cda00 (SporeApp(V2).c:759728)
int * FUN_008cda00(int param_1, int param_2, int param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = tsi_AllocMem_1c6320(param_1,0x14);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  if (param_3 < 1) {
    PrimeT2KInputStream(param_1,0x2729);
  }
  if (param_2 < 1) {
    PrimeT2KInputStream(param_1,0x2729);
  }
  puVar2 = tsi_AllocMem_1c6320(param_1,param_2 * 2);
  piVar1[3] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(param_1,param_2 * 2);
  piVar1[4] = (int)puVar2;
  return piVar1;
}

// FUN_008cda70 @ 0x008cda70 (SporeApp(V2).c:759753) [ci_lift, regvars]
int * FUN_008cda70_ghidra(int param_1, int *param_2, int param_3)
{
  undefined2 uVar1;
  undefined2 uVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  
  if (param_3 < in_EAX) {
    in_EAX = param_3;
  }
  piVar3 = FUN_008cda00(param_1,param_3,in_EAX);
  iVar4 = 0;
  if (0 < in_EAX) {
    do {
      uVar1 = FUN_008cc190(param_2);
      *(undefined2 *)(piVar3[4] + iVar4 * 2) = uVar1;
      uVar1 = FUN_008cc190(param_2);
      *(undefined2 *)(piVar3[3] + iVar4 * 2) = uVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_EAX);
    if (0 < iVar4) {
      uVar1 = *(undefined2 *)(piVar3[4] + -2 + iVar4 * 2);
      for (; iVar4 < param_3; iVar4 = iVar4 + 1) {
        *(undefined2 *)(piVar3[4] + iVar4 * 2) = uVar1;
        uVar2 = FUN_008cc190(param_2);
        *(undefined2 *)(piVar3[3] + iVar4 * 2) = uVar2;
      }
    }
  }
  return piVar3;
}

// FUN_008cdb00 @ 0x008cdb00 (SporeApp(V2).c:759789) [ci_lift, regvars]
int * FUN_008cdb00_ghidra(void)
{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_EBX;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  New_T2KTTClass((int)unaff_EBX);
  iVar1 = FUN_008cc0f0(unaff_EBX);
  if (iVar1 == 0x74746366) {
    piVar4 = tsi_AllocMem_1c6320(in_EAX,0x10);
    *piVar4 = in_EAX;
    iVar1 = FUN_008cc0f0(unaff_EBX);
    piVar4[1] = iVar1;
    iVar1 = FUN_008cc0f0(unaff_EBX);
    piVar4[2] = iVar1;
    puVar2 = tsi_AllocMem_1c6320(in_EAX,iVar1 * 4);
    iVar1 = 0;
    piVar4[3] = (int)puVar2;
    if (0 < piVar4[2]) {
      do {
        uVar3 = FUN_008cc0f0(unaff_EBX);
        *(undefined4 *)(piVar4[3] + iVar1 * 4) = uVar3;
        iVar1 = iVar1 + 1;
      } while (iVar1 < piVar4[2]);
    }
  }
  New_T2KTTClass((int)unaff_EBX);
  return piVar4;
}

// FUN_008cdb80 @ 0x008cdb80 (SporeApp(V2).c:759826) [ci_lift, regvars]
int * FUN_008cdb80_ghidra(void)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EBX,0x3c);
  *piVar2 = unaff_EBX;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[1] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[2] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[3] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[4] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 5) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x16) = uVar1;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[6] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[7] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[8] = iVar3;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[9] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 10) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x2a) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xb) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x2e) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xc) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x32) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xd) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)((int)piVar2 + 0x36) = uVar1;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 0xe) = uVar1;
  return piVar2;
}

// FUN_008cdc50 @ 0x008cdc50 (SporeApp(V2).c:759880) [ci_lift, regvars]
int * FUN_008cdc50_ghidra(void)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EDI;
  
  piVar2 = tsi_AllocMem_1c6320(unaff_EBX,0x24);
  *piVar2 = unaff_EBX;
  iVar3 = FUN_008cc0f0(unaff_EDI);
  piVar2[1] = iVar3;
  uVar1 = FUN_008cc190(unaff_EDI);
  *(undefined2 *)(piVar2 + 2) = uVar1;
  if (piVar2[1] == 0x10000) {
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 10) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 3) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0xe) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 4) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x12) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 5) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x16) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 6) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x1a) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 7) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x1e) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)(piVar2 + 8) = uVar1;
    uVar1 = FUN_008cc190(unaff_EDI);
    *(undefined2 *)((int)piVar2 + 0x22) = uVar1;
    return piVar2;
  }
  *(undefined2 *)((int)piVar2 + 10) = 4;
  *(undefined2 *)(piVar2 + 3) = 0;
  *(undefined2 *)(piVar2 + 4) = 0;
  *(undefined2 *)((int)piVar2 + 0x16) = 0;
  *(undefined2 *)(piVar2 + 7) = 1;
  *(undefined2 *)((int)piVar2 + 0x12) = 1;
  *(undefined2 *)(piVar2 + 6) = 1;
  *(undefined2 *)((int)piVar2 + 0x22) = 0;
  *(undefined2 *)((int)piVar2 + 0xe) = 0;
  *(undefined2 *)(piVar2 + 5) = 0;
  *(undefined2 *)((int)piVar2 + 0x1a) = 0;
  *(undefined2 *)((int)piVar2 + 0x1e) = 0;
  *(undefined2 *)(piVar2 + 8) = 0;
  return piVar2;
}

// FUN_008cdd60 @ 0x008cdd60 (SporeApp(V2).c:759942)
int * FUN_008cdd60(int param_1, int *param_2, int param_3_, int param_4)
{
  short param_3 = (short)param_3_;
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = tsi_AllocMem_1c6320(param_1,0x10);
  iVar6 = param_4 >> ((char)param_3 + 1U & 0x1f);
  *(short *)(piVar2 + 3) = param_3;
  *piVar2 = param_1;
  piVar2[2] = iVar6;
  puVar3 = tsi_AllocMem_1c6320(param_1,iVar6 * 4);
  piVar2[1] = (int)puVar3;
  if (param_2 != (int *)0x0) {
    if (param_3 == 1) {
      iVar5 = 0;
      if (0 < iVar6) {
        do {
          uVar4 = FUN_008cc0f0(param_2);
          *(undefined4 *)(piVar2[1] + iVar5 * 4) = uVar4;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
        return piVar2;
      }
    }
    else if (param_3 == 0) {
      if (0 < iVar6) {
        iVar5 = 0;
        do {
          uVar1 = FUN_008cc190(param_2);
          *(uint *)(piVar2[1] + iVar5 * 4) = (uint)uVar1 * 2;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
        return piVar2;
      }
    }
    else {
      PrimeT2KInputStream(param_1,0x2729);
    }
  }
  return piVar2;
}

// FUN_008cde20 @ 0x008cde20 (SporeApp(V2).c:759991)
int * FUN_008cde20(int param_1, int *param_2)
{
  ushort uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  piVar3 = tsi_AllocMem_1c6320(param_1,0x18);
  *piVar3 = param_1;
  iVar4 = FUN_008cc0f0(param_2);
  piVar3[1] = iVar4;
  uVar1 = FUN_008cc190(param_2);
  *(ushort *)(piVar3 + 2) = uVar1;
  puVar5 = tsi_AllocMem_1c6320(param_1,(uint)uVar1 * 8);
  iVar4 = 0;
  piVar3[3] = (int)puVar5;
  if ((short)piVar3[2] != 0) {
    puVar5 = puVar5 + 1;
    do {
      uVar2 = FUN_008cc190(param_2);
      *(undefined2 *)(puVar5 + -1) = uVar2;
      uVar2 = FUN_008cc190(param_2);
      *(undefined2 *)((int)puVar5 + -2) = uVar2;
      uVar6 = FUN_008cc0f0(param_2);
      *puVar5 = uVar6;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar4 < (int)(uint)*(ushort *)(piVar3 + 2));
  }
  iVar4 = FUN_008cc0f0(param_2);
  piVar3[4] = iVar4;
  iVar4 = tsi_DeletePFRClass((int)param_2);
  piVar3[5] = iVar4;
  return piVar3;
}

// FUN_008cdec0 @ 0x008cdec0 (SporeApp(V2).c:760032) [code_label]
int FUN_008cdec0(int param_1, int *param_2, int param_3)
{
  extern uint LAB_008cdfd8();
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar5 = 0;
  Seek_InputStream_1c6d70((int)param_2,*(int *)(param_1 + 0x14) + param_3);
  uVar6 = param_2[0x87];
  if (uVar6 < (uint)param_2[0x88]) {
    if (*param_2 == 0) {
      param_2[0x87] = uVar6 + 1;
      iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,uVar6,1);
      if (iVar2 < 0) {
        PrimeT2KInputStream(param_2[0x8b],0x2728);
        bVar3 = 0;
      }
      else {
        bVar3 = *(byte *)(param_2 + 3);
      }
    }
    else if (param_2[1] == 0) {
      bVar3 = *(byte *)(*param_2 + uVar6);
      param_2[0x87] = uVar6 + 1;
    }
    else {
      if ((uint)param_2[0x85] < (uVar6 - param_2[0x86]) + 1) {
        FUN_008cc0b0(param_2);
      }
      bVar3 = *(byte *)((param_2[0x87] - param_2[0x86]) + *param_2);
      param_2[0x87] = param_2[0x87] + 1;
    }
    param_2 = (int *)(uint)bVar3;
  }
  else {
    param_2 = (int *)0xff;
  }
  uVar6 = 0;
  uVar4 = 0;
  iVar2 = *(ushort *)(param_1 + 8) - 2;
  local_4 = 0;
  if (-1 < iVar2) {
    do {
      iVar5 = iVar2 + 1 + local_4 >> 1;
      uVar4 = *(ushort *)(iVar1 + iVar5 * 8);
      uVar6 = (uint)*(ushort *)(iVar1 + 8 + iVar5 * 8);
      if (param_3 < (int)(uint)uVar4) {
LAB_008cdfd8: ;
        iVar2 = iVar5 + -1;
      }
      else {
        if (param_3 < (int)uVar6) break;
        if (param_3 < (int)(uint)uVar4) goto LAB_008cdfd8;
        local_4 = iVar5 + 1;
      }
    } while (local_4 <= iVar2);
  }
  return ((int)((param_3 - (uint)uVar4) * (uint)*(ushort *)(iVar1 + 2 + iVar5 * 8)) /
          (int)((uVar6 - 1 & 0xffff) - (uint)uVar4) + *(int *)(iVar1 + 4 + iVar5 * 8)) -
         (int)param_2;
}

// FUN_008ce020 @ 0x008ce020 (SporeApp(V2).c:760102) [ci_lift, code_label, regvars]
int * FUN_008ce020_ghidra(void *this, int param_1_, int param_2_, int param_3_, int param_4_, int param_5_)
{
  char param_1 = (char)param_1_;
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  short param_5 = (short)param_5_;
  extern uint LAB_008ce495();
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  int *in_EAX;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int local_14;
  int local_10;
  int local_8;
  int local_4;
  
  piVar9 = FUN_008d14d0((int)this,0x78,0);
  *piVar9 = (int)this;
  piVar9[0x10] = 0;
  piVar9[0xf] = 0;
  piVar9[0x16] = 0;
  piVar9[0x15] = 0;
  piVar9[0x14] = 0;
  sVar4 = FUN_008cc190(in_EAX);
  iVar16 = (int)sVar4;
  *(short *)((int)piVar9 + 0x36) = sVar4;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)(piVar9 + 0x1b) = uVar5;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)((int)piVar9 + 0x6e) = uVar5;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)(piVar9 + 0x1c) = uVar5;
  uVar5 = FUN_008cc190(in_EAX);
  *(undefined2 *)((int)piVar9 + 0x72) = uVar5;
  local_14 = 0;
  piVar9[0x17] = 0;
  piVar9[0x1a] = 0;
  piVar9[0x19] = 0;
  piVar9[3] = 0;
  piVar9[4] = 0;
  *(undefined2 *)(piVar9 + 0xd) = 2;
  *(undefined2 *)(piVar9 + 1) = 0;
  piVar9[2] = 0;
  if (iVar16 < 0) {
    iVar16 = 0;
    piVar9[0x18] = 0x400;
    piVar10 = tsi_AllocMem_1c6320(*piVar9,0x800);
    do {
      iVar11 = piVar9[0x18];
      if (iVar11 + -10 <= iVar16) {
        iVar11 = iVar11 / 2 + iVar11;
        piVar9[0x18] = iVar11;
        piVar10 = tsi_ReAllocMem_1c63f0(*piVar9,(int)piVar10,iVar11 * 2);
      }
      uVar6 = FUN_008cc190(in_EAX);
      *(ushort *)((int)piVar10 + iVar16 * 2) = uVar6;
      uVar5 = FUN_008cc190(in_EAX);
      *(undefined2 *)((int)piVar10 + (iVar16 + 1) * 2) = uVar5;
      iVar11 = iVar16 + 2;
      uVar5 = FUN_008cc190(in_EAX);
      *(undefined2 *)((int)piVar10 + iVar11 * 2) = uVar5;
      if ((uVar6 & 1) != 0) {
        iVar11 = iVar16 + 3;
        uVar5 = FUN_008cc190(in_EAX);
        *(undefined2 *)((int)piVar10 + iVar11 * 2) = uVar5;
      }
      GHIDRA_PART(uchar, local_8, 0) = (char)uVar6;
      iVar16 = iVar11 + 1;
      if ((uVar6 & 8) == 0) {
        if ((uVar6 & 0x40) != 0) {
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + iVar16 * 2) = uVar5;
          iVar16 = iVar11 + 2;
          uVar5 = FUN_008cc190(in_EAX);
          goto LAB_008ce1a7;
        }
        if ((char)local_8 < '\0') {
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + iVar16 * 2) = uVar5;
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + (iVar11 + 2) * 2) = uVar5;
          uVar5 = FUN_008cc190(in_EAX);
          *(undefined2 *)((int)piVar10 + (iVar11 + 3) * 2) = uVar5;
          iVar16 = iVar11 + 4;
          uVar5 = FUN_008cc190(in_EAX);
          goto LAB_008ce1a7;
        }
      }
      else {
        uVar5 = FUN_008cc190(in_EAX);
LAB_008ce1a7: ;
        *(undefined2 *)((int)piVar10 + iVar16 * 2) = uVar5;
        iVar16 = iVar16 + 1;
      }
    } while ((uVar6 & 0x20) != 0);
    piVar9[0x1a] = 0;
    if ((uVar6 & 0x100) != 0) {
      sVar4 = FUN_008cc190(in_EAX);
      uVar12 = (uint)sVar4;
      piVar9[0x1a] = uVar12;
      if (param_1 == '\0') {
        iVar11 = tsi_DeletePFRClass((int)in_EAX);
        Seek_InputStream_1c6d70((int)in_EAX,iVar11 + piVar9[0x1a]);
        piVar9[0x1a] = 0;
      }
      else if (0 < (int)uVar12) {
        puVar13 = FUN_008d14d0(*piVar9,uVar12,3);
        piVar9[0x19] = (int)puVar13;
        ReadSegment_1c6950(in_EAX,puVar13,piVar9[0x1a]);
      }
    }
    FUN_008b0230(piVar9,0);
    local_4 = piVar9[0x11];
    local_8 = piVar9[0x12];
    piVar9[0x17] = iVar16;
    piVar9[0x16] = (int)piVar10;
  }
  else {
    if (iVar16 < 1) {
      *(undefined2 *)(piVar9 + 0xe) = 0;
      return piVar9;
    }
    sVar8 = 0;
    if (iVar16 < 9) {
      piVar9[0xf] = (int)(piVar9 + 5);
      piVar10 = piVar9 + 9;
    }
    else {
      puVar13 = tsi_AllocMem_1c6320(*piVar9,iVar16 * 4);
      piVar9[0xf] = (int)puVar13;
      piVar10 = (int *)((int)puVar13 + iVar16 * 2);
    }
    iVar11 = 0;
    piVar9[0x10] = (int)piVar10;
    if (0 < iVar16) {
      do {
        *(short *)(piVar9[0xf] + iVar11 * 2) = sVar8;
        sVar8 = FUN_008cc190(in_EAX);
        *(short *)(piVar9[0x10] + iVar11 * 2) = sVar8;
        sVar8 = sVar8 + 1;
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar16);
    }
    local_14 = (int)sVar8;
    sVar7 = FUN_008cc190(in_EAX);
    uVar12 = (uint)sVar7;
    piVar9[0x1a] = uVar12;
    if (param_1 == '\0') {
      iVar16 = tsi_DeletePFRClass((int)in_EAX);
      Seek_InputStream_1c6d70((int)in_EAX,iVar16 + piVar9[0x1a]);
      piVar9[0x1a] = 0;
    }
    else if (0 < (int)uVar12) {
      puVar13 = FUN_008d14d0(*piVar9,uVar12,3);
      piVar9[0x19] = (int)puVar13;
      ReadSegment_1c6950(in_EAX,puVar13,piVar9[0x1a]);
    }
    FUN_008b0230(piVar9,local_14);
    local_4 = piVar9[0x11];
    local_8 = piVar9[0x12];
    iVar16 = piVar9[0x13];
    *(short *)(piVar9 + 1) = sVar4;
    iVar11 = 0;
    piVar9[2] = (int)sVar8;
    if (0 < local_14) {
      do {
        iVar14 = in_EAX[0x87];
        if (*in_EAX == 0) {
          in_EAX[0x87] = iVar14 + 1;
          iVar14 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar14,1);
          if (iVar14 < 0) {
            PrimeT2KInputStream(in_EAX[0x8b],0x2728);
            bVar15 = 0;
          }
          else {
            bVar15 = *(byte *)(in_EAX + 3);
          }
        }
        else if (in_EAX[1] == 0) {
          bVar15 = *(byte *)(iVar14 + *in_EAX);
          in_EAX[0x87] = iVar14 + 1;
        }
        else {
          if ((uint)in_EAX[0x85] < (iVar14 - in_EAX[0x86]) + 1U) {
            FUN_008cc0b0(in_EAX);
          }
          bVar15 = *(byte *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
          in_EAX[0x87] = in_EAX[0x87] + 1;
        }
        *(byte *)(iVar16 + iVar11) = bVar15;
        iVar11 = iVar11 + 1;
        if ((bVar15 & 8) != 0) {
          if (*in_EAX == 0) {
            iVar14 = in_EAX[0x87];
            in_EAX[0x87] = iVar14 + 1;
            iVar14 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar14,1);
            if (iVar14 < 0) {
              PrimeT2KInputStream(in_EAX[0x8b],0x2728);
              bVar1 = 0;
            }
            else {
              bVar1 = *(byte *)(in_EAX + 3);
            }
          }
          else {
            iVar14 = in_EAX[0x87];
            if (in_EAX[1] == 0) {
              bVar1 = *(byte *)(iVar14 + *in_EAX);
              in_EAX[0x87] = iVar14 + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (iVar14 - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              bVar1 = *(byte *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
          }
          uVar12 = (uint)bVar1;
          if (uVar12 != 0) {
            do {
              uVar12 = uVar12 - 1;
              if (local_14 <= iVar11) goto LAB_008ce495;
              *(byte *)(iVar16 + iVar11) = bVar15;
              iVar11 = iVar11 + 1;
            } while (0 < (int)uVar12);
          }
        }
      } while (iVar11 < local_14);
    }
LAB_008ce495: ;
    sVar4 = 0;
    local_10 = 0;
    if (0 < local_14) {
      do {
        bVar15 = *(byte *)(iVar16 + local_10);
        if ((bVar15 & 2) == 0) {
          if ((bVar15 & 0x10) == 0) {
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar2 = 0;
              }
              else {
                uVar2 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar2 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar2 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar3 = 0;
              }
              else {
                uVar3 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar3 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            uVar6 = CONCAT11(uVar2,uVar3);
            goto LAB_008ce793;
          }
        }
        else {
          iVar11 = *in_EAX;
          if ((bVar15 & 0x10) == 0) {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
              }
              else {
                sVar4 = sVar4 - (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else if (in_EAX[1] == 0) {
              sVar4 = sVar4 - (ushort)*(byte *)(in_EAX[0x87] + iVar11);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              sVar4 = sVar4 - (ushort)*(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
          }
          else {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar6 = 0;
              }
              else {
                uVar6 = (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else {
              iVar14 = in_EAX[0x87];
              if (in_EAX[1] == 0) {
                bVar15 = *(byte *)(iVar14 + iVar11);
                in_EAX[0x87] = iVar14 + 1;
                uVar6 = (ushort)bVar15;
              }
              else {
                if ((uint)in_EAX[0x85] < (iVar14 - in_EAX[0x86]) + 1U) {
                  FUN_008cc0b0(in_EAX);
                }
                bVar15 = *(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
                in_EAX[0x87] = in_EAX[0x87] + 1;
                uVar6 = (ushort)bVar15;
              }
            }
LAB_008ce793: ;
            sVar4 = sVar4 + uVar6;
          }
        }
        *(short *)(local_4 + local_10 * 2) = sVar4;
        local_10 = local_10 + 1;
      } while (local_10 < local_14);
    }
    sVar4 = 0;
    local_10 = 0;
    if (0 < local_14) {
      do {
        bVar15 = *(byte *)(iVar16 + local_10);
        *(byte *)(iVar16 + local_10) = bVar15 & 1;
        if ((bVar15 & 4) == 0) {
          if ((bVar15 & 0x20) == 0) {
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar2 = 0;
              }
              else {
                uVar2 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar2 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar2 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            if (*in_EAX == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar3 = 0;
              }
              else {
                uVar3 = (undefined1)in_EAX[3];
              }
            }
            else if (in_EAX[1] == 0) {
              uVar3 = *(undefined1 *)(in_EAX[0x87] + *in_EAX);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              uVar3 = *(undefined1 *)((*in_EAX - in_EAX[0x86]) + -1 + in_EAX[0x87] + 1);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            uVar6 = CONCAT11(uVar2,uVar3);
            goto LAB_008ceac1;
          }
        }
        else {
          iVar11 = *in_EAX;
          if ((bVar15 & 0x20) == 0) {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
              }
              else {
                sVar4 = sVar4 - (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else if (in_EAX[1] == 0) {
              sVar4 = sVar4 - (ushort)*(byte *)(in_EAX[0x87] + iVar11);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              sVar4 = sVar4 - (ushort)*(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
              in_EAX[0x87] = in_EAX[0x87] + 1;
            }
          }
          else {
            if (iVar11 == 0) {
              iVar11 = in_EAX[0x87];
              in_EAX[0x87] = iVar11 + 1;
              iVar11 = (*(code *)in_EAX[1])(in_EAX[2],in_EAX + 3,iVar11,1);
              if (iVar11 < 0) {
                PrimeT2KInputStream(in_EAX[0x8b],0x2728);
                uVar6 = 0;
              }
              else {
                uVar6 = (ushort)*(byte *)(in_EAX + 3);
              }
            }
            else if (in_EAX[1] == 0) {
              bVar15 = *(byte *)(in_EAX[0x87] + iVar11);
              in_EAX[0x87] = in_EAX[0x87] + 1;
              uVar6 = (ushort)bVar15;
            }
            else {
              if ((uint)in_EAX[0x85] < (in_EAX[0x87] - in_EAX[0x86]) + 1U) {
                FUN_008cc0b0(in_EAX);
              }
              bVar15 = *(byte *)((*in_EAX - in_EAX[0x86]) + in_EAX[0x87]);
              in_EAX[0x87] = in_EAX[0x87] + 1;
              uVar6 = (ushort)bVar15;
            }
LAB_008ceac1: ;
            sVar4 = sVar4 + uVar6;
          }
        }
        *(short *)(local_8 + local_10 * 2) = sVar4;
        local_10 = local_10 + 1;
      } while (local_10 < local_14);
    }
  }
  *(undefined2 *)(local_8 + local_14 * 2) = 0;
  *(short *)(local_4 + local_14 * 2) = (short)piVar9[0x1b] - param_2;
  *(undefined2 *)(local_8 + 2 + local_14 * 2) = 0;
  sVar4 = *(short *)(local_4 + local_14 * 2);
  sVar8 = param_3 + sVar4;
  *(short *)(local_4 + 2 + local_14 * 2) = sVar8;
  *(short *)(local_8 + 4 + local_14 * 2) = *(short *)((int)piVar9 + 0x72) + param_4;
  uVar5 = (undefined2)((int)sVar8 + (int)sVar4 >> 1);
  *(undefined2 *)(local_4 + 4 + local_14 * 2) = uVar5;
  *(short *)(local_8 + 6 + local_14 * 2) = *(short *)(local_8 + 4 + local_14 * 2) - param_5;
  *(undefined2 *)(local_4 + 6 + local_14 * 2) = uVar5;
  *(short *)(piVar9 + 0xe) = (short)local_14;
  return piVar9;
}

// FUN_008ceb70 @ 0x008ceb70 (SporeApp(V2).c:760599)
undefined2 FUN_008ceb70(int param_1)
{
  undefined2 uVar1;
  
  if (*(short *)(param_1 + 0x1c) == 0) {
    uVar1 = 0x800;
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1e0);
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      return uVar1;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x21c);
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      return uVar1;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x10c);
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      return uVar1;
    }
    if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x50) != 0)) {
      uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x50) + 0x16);
    }
    *(undefined2 *)(param_1 + 0x1c) = uVar1;
  }
  return *(undefined2 *)(param_1 + 0x1c);
}

// FUN_008cebe0 @ 0x008cebe0 (SporeApp(V2).c:760631)
int * FUN_008cebe0(int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(*param_1 + 8);
  iVar2 = 0;
  if (uVar4 != 0) {
    piVar1 = *(int **)(*param_1 + 0x10);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_2) {
        return piVar1 + iVar2 * 4;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < (int)uVar4);
  }
  return (int *)0x0;
}

// FUN_008cec20 @ 0x008cec20 (SporeApp(V2).c:760657) [code_label]
void FUN_008cec20(int *param_1, int param_2_, int param_3_, undefined4 *param_4, undefined4 *param_5)
{
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  extern uint LAB_008cedb3();
  extern uint LAB_008cee50();
  extern uint LAB_008ceea9();
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  undefined2 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  
  iVar18 = param_1[0x22];
  sVar1 = *(short *)((int)param_1 + 0x8a);
  piVar12 = (int *)param_1[0x37];
  *param_4 = 0;
  *param_5 = 0;
  uVar15 = (uint)*(ushort *)(*param_1 + 8);
  iVar10 = 0;
  if (uVar15 == 0) {
    return;
  }
  piVar11 = *(int **)(*param_1 + 0x10);
  piVar19 = piVar11;
  while (*piVar19 != 0x6e616d65) {
    iVar10 = iVar10 + 1;
    piVar19 = piVar19 + 4;
    if ((int)uVar15 <= iVar10) {
      return;
    }
  }
  piVar11 = piVar11 + iVar10 * 4;
  if (piVar11 == (int *)0x0) {
    return;
  }
  bVar2 = false;
  piVar12 = FUN_008cc330(param_1[0x3a],piVar12,piVar11[2],piVar11[3],0,(int *)0x0);
  FUN_008cc190(piVar12);
  uVar5 = FUN_008cc190(piVar12);
  uVar6 = FUN_008cc190(piVar12);
  iVar10 = 0;
  if (uVar5 != 0) {
    while( true ) {
      iVar13 = tsi_DeletePFRClass((int)piVar12);
      sVar7 = FUN_008cc190(piVar12);
      if ((((sVar7 == (short)iVar18) && (sVar7 = FUN_008cc190(piVar12), sVar7 == sVar1)) &&
          (sVar7 = FUN_008cc190(piVar12), sVar7 == param_2)) &&
         (sVar7 = FUN_008cc190(piVar12), sVar7 == param_3)) break;
      Seek_InputStream_1c6d70((int)piVar12,iVar13 + 0xc);
      iVar10 = iVar10 + 1;
      if ((int)(uint)uVar5 <= iVar10) {
        FUN_008cc5d0(piVar12,(int *)0x0);
        return;
      }
    }
    uVar5 = FUN_008cc190(piVar12);
    uVar15 = (uint)uVar5;
    uVar8 = FUN_008cc190(piVar12);
    Seek_InputStream_1c6d70((int)piVar12,(uint)uVar8 + (uint)uVar6);
    puVar14 = tsi_AllocMem_1c6320(param_1[0x3a],uVar15 + 2);
    if ((uVar5 & 1) == 0) {
      if (uVar15 < 0xb) {
        uVar17 = uVar15;
        if (uVar15 != 0) goto LAB_008cedb3;
      }
      else {
        uVar17 = 10;
  LAB_008cedb3: ;
        do {
          uVar17 = uVar17 - 1;
          if (*piVar12 == 0) {
            iVar18 = piVar12[0x87];
            piVar12[0x87] = iVar18 + 1;
            iVar18 = (*(code *)piVar12[1])(piVar12[2],piVar12 + 3,iVar18,1);
            if (-1 < iVar18) {
              cVar3 = (char)piVar12[3];
              goto LAB_008cee2e;
            }
            PrimeT2KInputStream(piVar12[0x8b],0x2728);
  LAB_008cee50: ;
            bVar2 = true;
            break;
          }
          iVar18 = piVar12[0x87];
          if (piVar12[1] == 0) {
            cVar3 = *(char *)(iVar18 + *piVar12);
            piVar12[0x87] = iVar18 + 1;
          }
          else {
            if ((uint)piVar12[0x85] < (iVar18 - piVar12[0x86]) + 1U) {
              FUN_008cc0b0(piVar12);
            }
            cVar3 = *(char *)((piVar12[0x87] - piVar12[0x86]) + *piVar12);
            piVar12[0x87] = piVar12[0x87] + 1;
          }
  LAB_008cee2e: ;
          if (cVar3 == '\0') goto LAB_008cee50;
        } while (0 < (int)uVar17);
      }
      Seek_InputStream_1c6d70((int)piVar12,(uint)uVar8 + (uint)uVar6);
      if (!bVar2) goto LAB_008ceea9;
      *param_5 = puVar14;
      iVar18 = 0;
      if (uVar15 != 0) {
        iVar10 = (uVar15 - 1 >> 1) + 1;
        iVar18 = iVar10 * 2;
        puVar16 = puVar14;
        do {
          uVar9 = FUN_008cc190(piVar12);
          *(undefined2 *)puVar16 = uVar9;
          puVar16 = (undefined4 *)((int)puVar16 + 2);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
    else {
  LAB_008ceea9: ;
      iVar18 = 0;
      *param_4 = puVar14;
      if (uVar15 != 0) {
        do {
          if (*piVar12 == 0) {
            iVar10 = piVar12[0x87];
            piVar12[0x87] = iVar10 + 1;
            iVar10 = (*(code *)piVar12[1])(piVar12[2],piVar12 + 3,iVar10,1);
            if (iVar10 < 0) {
              PrimeT2KInputStream(piVar12[0x8b],0x2728);
              uVar4 = 0;
            }
            else {
              uVar4 = (undefined1)piVar12[3];
            }
          }
          else {
            iVar10 = piVar12[0x87];
            if (piVar12[1] == 0) {
              uVar4 = *(undefined1 *)(iVar10 + *piVar12);
              piVar12[0x87] = iVar10 + 1;
            }
            else {
              if ((uint)piVar12[0x85] < (iVar10 - piVar12[0x86]) + 1U) {
                FUN_008cc0b0(piVar12);
              }
              uVar4 = *(undefined1 *)((piVar12[0x87] - piVar12[0x86]) + *piVar12);
              piVar12[0x87] = piVar12[0x87] + 1;
            }
          }
          *(undefined1 *)((int)puVar14 + iVar18) = uVar4;
          iVar18 = iVar18 + 1;
        } while (iVar18 < (int)uVar15);
      }
    }
    *(undefined1 *)((int)puVar14 + iVar18) = 0;
    *(undefined1 *)((int)puVar14 + iVar18 + 1) = 0;
  }
  FUN_008cc5d0(piVar12,(int *)0x0);
  return;
}

// FUN_008cef90 @ 0x008cef90 (SporeApp(V2).c:760830)
uint FUN_008cef90(int param_1)
{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return (int)*(short *)(*(int *)(param_1 + 0x20) + 0x30);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    return *(uint *)(*(int *)(param_1 + 0x24) + 0xc);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    return (int)*(short *)(*(int *)(param_1 + 0x28) + 0x108);
  }
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x54) + 8);
  if ((*(int *)(param_1 + 0x58) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 8), iVar1 <= (int)uVar2)) {
    uVar2 = iVar1 - 1;
  }
  return uVar2;
}

// FUN_008cefe0 @ 0x008cefe0 (SporeApp(V2).c:760855) [ci_lift]
int * FUN_008cefe0_ghidra(int *param_1, uint param_2, undefined4 param_3, ushort *param_4, ushort *param_5)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  ushort uVar12;
  
  uVar6 = param_2;
  piVar5 = param_1;
  *param_4 = 0;
  *param_5 = 0;
  piVar7 = (int *)param_1[8];
  uVar12 = (ushort)param_2;
  if (piVar7 == (int *)0x0) {
    if ((int *)param_1[9] != (int *)0x0) {
      piVar7 = (int *)FUN_008bdca0((int *)param_1[9],uVar12);
      *(ushort *)((int)piVar7 + 0x76) = uVar12;
      return piVar7;
    }
    piVar7 = (int *)param_1[10];
    if (piVar7 == (int *)0x0) {
      if (*(short *)(param_1[0x14] + 0x38) == 0x7d2) {
        piVar7 = FUN_008cb7f0((int)param_1,(int *)0x0,param_2,param_4,(short *)param_5,0,0);
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
      piVar7 = FUN_008cebe0(param_1,0x676c7966);
      if ((((piVar7 != (int *)0x0) && (uVar9 = 0, param_1[0x16] != 0)) &&
          ((iVar1 = param_1[0x1a], iVar1 != 0 || (param_1[0x1b] != 0)))) &&
         ((-1 < (int)param_2 && ((int)param_2 < param_1[0x3c])))) {
        uVar3 = *(uint *)(*(int *)(param_1[0x16] + 4) + param_2 * 4);
        uVar4 = *(uint *)(*(int *)(param_1[0x16] + 4) + param_2 * 4 + 4);
        if (iVar1 == 0) {
          GHIDRA_PART(ushort, param_2, 0) = 0x800;
          param_1 = (int *)0x0;
        }
        else {
          param_1 = (int *)(uint)*(ushort *)(*(int *)(iVar1 + 0xc) + param_2 * 2);
          GHIDRA_PART(ushort, param_2, 0) = *(ushort *)(*(int *)(iVar1 + 0x10) + param_2 * 2);
        }
        uVar10 = 0;
        if (piVar5[0x1b] == 0) {
          if (piVar5[0x18] != 0) {
            iVar1 = piVar5[0x18];
            uVar9 = (*(short *)(iVar1 + 0xc) - *(short *)(iVar1 + 10)) + *(short *)(iVar1 + 8);
            uVar10 = uVar9 / 10;
          }
        }
        else {
          uVar9 = *(ushort *)(*(int *)(piVar5[0x1b] + 0x10) + uVar6 * 2);
          uVar10 = *(ushort *)(*(int *)(piVar5[0x1b] + 0xc) + uVar6 * 2);
        }
        if (uVar3 < uVar4) {
          piVar8 = FUN_008cc330(piVar5[0x3a],(int *)piVar5[0x37],piVar7[2] + uVar3,uVar4 - uVar3,2,
                                (int *)0x0);
          if (*(short *)(piVar5[0x14] + 0x38) == 2000) {
            piVar7 = FUN_008b0560(piVar5[0x3a],piVar8,param_3,(short)param_1,(ushort)param_2,uVar10,
                                  uVar9);
          }
          else {
            piVar7 = FUN_008ce020((void *)piVar5[0x3a],(char)param_3,(short)param_1,(ushort)param_2,
                                  uVar10,uVar9);
          }
          FUN_008cc5d0(piVar8,(int *)0x0);
        }
        else {
          piVar7 = FUN_008b0480(piVar5[0x3a],param_1,(ushort)param_2,uVar10,uVar9);
        }
        *param_4 = (ushort)param_2;
        *param_5 = uVar9;
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
      piVar7 = FUN_008b0480(param_1[0x3a],0,0,0,0);
    }
    else {
      if ((char)param_3 == '\0') {
        piVar7 = (int *)FUN_008b4cc0(piVar7,param_2,param_4,param_5,(int *)0x0);
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
      piVar7 = (int *)FUN_008b4cc0(piVar7,param_2,param_4,param_5,(int *)param_1[0x12]);
      if ((short)piVar7[0xe] == 0) {
        FUN_008a8ff0(param_1[0x12]);
        *(ushort *)((int)piVar7 + 0x76) = uVar12;
        return piVar7;
      }
    }
  }
  else {
    iVar1 = param_1[0x27];
    iVar11 = 0;
    if (((iVar1 != -1) && (iVar2 = param_1[0x28], iVar2 != -1)) && (iVar11 = iVar1, iVar2 <= iVar1))
    {
      iVar11 = iVar2;
    }
    if ((char)param_3 == '\0') {
      piVar7 = (int *)FUN_008b8230(piVar7,uVar12,param_4,param_5,(int *)0x0,-1);
      *(ushort *)((int)piVar7 + 0x76) = uVar12;
      return piVar7;
    }
    piVar7 = (int *)FUN_008b8230(piVar7,uVar12,param_4,param_5,(int *)param_1[0x12],iVar11);
    if ((short)piVar7[0xe] == 0) {
      FUN_008a8ff0(param_1[0x12]);
      *(ushort *)((int)piVar7 + 0x76) = uVar12;
      return piVar7;
    }
  }
  *(ushort *)((int)piVar7 + 0x76) = uVar12;
  return piVar7;
}

// FUN_008cf3b0 @ 0x008cf3b0 (SporeApp(V2).c:760998) [ci_lift, vcall_unknown_this]
undefined2 FUN_008cf3b0_ghidra(int param_1, uint param_2)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (param_2 & 0xffff) % 0xfb;
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = tsi_AllocMem_1c6320(*(int *)(param_1 + 0xe8),0x3ec);
    *(int *)(param_1 + 0x18) = (int)puVar2 + 0x1f6;
    *(undefined4 **)(param_1 + 0x14) = puVar2;
    for (iVar3 = 0x7d; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0xffff;
  }
  else {
    iVar3 = uVar4 * 2;
    if (*(short *)(*(int *)(param_1 + 0x14) + iVar3) == (short)param_2) {
      return *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x18));
    }
  }
  uVar1 = (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x10),param_2);
  iVar3 = uVar4 * 2;
  *(short *)(iVar3 + *(int *)(param_1 + 0x14)) = (short)param_2;
  *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x18)) = uVar1;
  return uVar1;
}

// FUN_008cf460 @ 0x008cf460 (SporeApp(V2).c:761032)
void FUN_008cf460(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *param_3 = 0;
  *param_2 = 0;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined2 *)((int)param_2 + 0x16) = 0;
  *(undefined2 *)(param_3 + 5) = 0;
  *(undefined2 *)((int)param_3 + 0x16) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    *param_2 = 1;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1e8);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1ec);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1f0);
    *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 500);
    iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x1f8);
    param_2[3] = 0;
    param_2[4] = 0x10000;
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar4 = FUN_008d1730(iVar5);
      param_2[3] = iVar4;
      iVar5 = FUN_008d1730(0x5a0000 - iVar5);
      param_2[4] = iVar5;
    }
    *(undefined2 *)(param_2 + 5) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1fc);
    *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x200);
    return;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *param_2 = 1;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x224);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x228);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x22c);
    *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x230);
    iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
    param_2[3] = 0;
    param_2[4] = 0x10000;
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar4 = FUN_008d1730(iVar5);
      param_2[3] = iVar4;
      iVar5 = FUN_008d1730(0x5a0000 - iVar5);
      param_2[4] = iVar5;
    }
    *(undefined2 *)(param_2 + 5) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x3a4);
    *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x3a8);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined2 *)(param_2 + 5) = *(undefined2 *)(param_1 + 0x8c);
    *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(param_1 + 0x8e);
    if (*(int *)(param_1 + 0x60) != 0) {
      *param_2 = 1;
      *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 8);
      *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 10);
      *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 0xc);
      *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x60) + 0xe);
      param_2[3] = (int)*(short *)(*(int *)(param_1 + 0x60) + 0x18);
      param_2[4] = (int)*(short *)(*(int *)(param_1 + 0x60) + 0x16);
      iVar5 = 0;
      while ((((iVar4 = param_2[3], iVar4 < 0x10000 && (-0x10000 < iVar4)) &&
              (iVar1 = param_2[4], iVar1 < 0x10000)) && (-0x10000 < iVar1))) {
        iVar2 = iVar4 * 2;
        iVar3 = iVar1 * 2;
        param_2[3] = iVar2;
        param_2[4] = iVar3;
        if (((0xffff < iVar2) || (iVar2 < -0xffff)) || ((0xffff < iVar3 || (iVar3 < -0xffff))))
        break;
        iVar2 = iVar4 * 4;
        iVar3 = iVar1 * 4;
        param_2[3] = iVar2;
        param_2[4] = iVar3;
        if (((0xffff < iVar2) || (iVar2 < -0xffff)) || ((0xffff < iVar3 || (iVar3 < -0xffff))))
        break;
        iVar2 = iVar4 * 8;
        iVar3 = iVar1 * 8;
        param_2[3] = iVar2;
        param_2[4] = iVar3;
        if ((((0xffff < iVar2) || (iVar2 < -0xffff)) || (0xffff < iVar3)) || (iVar3 < -0xffff))
        break;
        iVar5 = iVar5 + 4;
        param_2[3] = iVar4 * 0x10;
        param_2[4] = iVar1 * 0x10;
        if (0xf < iVar5) break;
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      *param_3 = 1;
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(*(int *)(param_1 + 100) + 8);
      *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)(*(int *)(param_1 + 100) + 10);
      *(undefined2 *)(param_3 + 2) = *(undefined2 *)(*(int *)(param_1 + 100) + 0xc);
      *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)(*(int *)(param_1 + 100) + 0xe);
      param_3[3] = (int)*(short *)(*(int *)(param_1 + 100) + 0x18);
      param_3[4] = (int)*(short *)(*(int *)(param_1 + 100) + 0x16);
      iVar5 = 0;
      while (((iVar4 = param_3[3], iVar4 < 0x10000 && (-0x10000 < iVar4)) &&
             ((iVar1 = param_3[4], iVar1 < 0x10000 && (-0x10000 < iVar1))))) {
        iVar2 = iVar4 * 2;
        iVar3 = iVar1 * 2;
        param_3[3] = iVar2;
        param_3[4] = iVar3;
        if (0xffff < iVar2) {
          return;
        }
        if (iVar2 < -0xffff) {
          return;
        }
        if (0xffff < iVar3) {
          return;
        }
        if (iVar3 < -0xffff) {
          return;
        }
        iVar2 = iVar4 * 4;
        iVar3 = iVar1 * 4;
        param_3[3] = iVar2;
        param_3[4] = iVar3;
        if (0xffff < iVar2) {
          return;
        }
        if (iVar2 < -0xffff) {
          return;
        }
        if (0xffff < iVar3) {
          return;
        }
        if (iVar3 < -0xffff) {
          return;
        }
        iVar2 = iVar4 * 8;
        iVar3 = iVar1 * 8;
        param_3[3] = iVar2;
        param_3[4] = iVar3;
        if (0xffff < iVar2) {
          return;
        }
        if (iVar2 < -0xffff) {
          return;
        }
        if (0xffff < iVar3) {
          return;
        }
        if (iVar3 < -0xffff) {
          return;
        }
        iVar5 = iVar5 + 4;
        param_3[3] = iVar4 * 0x10;
        param_3[4] = iVar1 * 0x10;
        if (0xf < iVar5) {
          return;
        }
      }
    }
  }
  else {
    *param_2 = 1;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x114);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x118);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x11c);
    *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x120);
    iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x124);
    param_2[3] = 0;
    param_2[4] = 0x10000;
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar4 = FUN_008d1730(iVar5);
      param_2[3] = iVar4;
      iVar5 = FUN_008d1730(0x5a0000 - iVar5);
      param_2[4] = iVar5;
      return;
    }
  }
  return;
}

// FUN_008cf8d0 @ 0x008cf8d0 (SporeApp(V2).c:761222) [ci_lift]
void FUN_008cf8d0_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    iVar2 = setjmp3(param_1[0x3a] + 0x10,0);
    *param_2 = iVar2;
    if (iVar2 != 0) {
      FUN_008d1210(param_1[0x3a]);
      return;
    }
  }
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[4]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x14];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x18];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,piVar1[4]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x1b];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,piVar1[4]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0x16];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[1]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    FUN_008d1440(*piVar1,piVar1[3]);
    FUN_008d1440(*piVar1,(int)piVar1);
  }
  FUN_008cc020((int *)param_1[0xc]);
  FUN_008cd910((int *)param_1[0xd]);
  FUN_008cd520();
  FUN_008cd790((int *)param_1[0x1d]);
  FUN_008b9f20((int *)param_1[8]);
  FUN_008bdb70((int *)param_1[9]);
  FUN_008b1520((int *)param_1[10]);
  FUN_008c4000((int *)param_1[0xe]);
  FUN_008cd910((int *)param_1[0xf]);
  Delete_T2KTTClass((int *)param_1[0x11]);
  FUN_008a90f0((int *)param_1[0x12]);
  FUN_008d1440(param_1[0x3a],param_1[5]);
  FUN_008d1440(param_1[0x3a],(int)param_1);
  return;
}

// Delete_sfnt_OffsetTable @ 0x008cfac0 (SporeApp(V2).c:761302)
void Delete_sfnt_OffsetTable(int param_1, int param_2)
{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int local_c;
  int local_4;
  
  iVar3 = param_2;
  do {
    do {
      iVar3 = iVar3 / 2;
      if (iVar3 < 1) {
        return;
      }
    } while (param_2 <= iVar3);
    puVar6 = (uint *)(param_1 + iVar3 * 8);
    local_4 = param_2 - iVar3;
    local_c = 0;
    iVar4 = local_c;
    puVar5 = puVar6;
joined_r0x008cfb02: ;
    do {
      if (-1 < iVar4) {
        uVar2 = *(uint *)(param_1 + iVar4 * 8);
        if (*puVar6 < uVar2) {
          uVar1 = *(undefined2 *)(param_1 + 4 + iVar4 * 8);
          *(uint *)(param_1 + iVar4 * 8) = *puVar6;
          *(short *)(param_1 + 4 + iVar4 * 8) = (short)puVar6[1];
          *(undefined2 *)(puVar6 + 1) = uVar1;
          *puVar6 = uVar2;
          puVar6 = puVar6 + iVar3 * -2;
          iVar4 = iVar4 - iVar3;
          goto joined_r0x008cfb02;
        }
      }
      iVar4 = local_c + 1;
      puVar6 = puVar5 + 2;
      local_4 = local_4 + -1;
      local_c = iVar4;
      puVar5 = puVar6;
    } while (local_4 != 0);
  } while( true );
}

// FUN_008cfd50 @ 0x008cfd50 (SporeApp(V2).c:761434) [ci_lift, code_label, regvars]
int * FUN_008cfd50_ghidra(int param_1, int param_2_, int param_3_)
{
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  extern uint LAB_008cfea9();
  extern uint LAB_008cfefa();
  int *piVar1;
  undefined2 uVar2;
  short sVar3;
  int *in_EAX;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  byte bVar9;
  int iVar10;
  short *psVar11;
  bool bVar12;
  int local_4;
  
  piVar4 = tsi_AllocMem_1c6320(param_1,0x38);
  *piVar4 = param_1;
  uVar2 = FUN_008cc190(in_EAX);
  *(undefined2 *)(piVar4 + 1) = uVar2;
  sVar3 = FUN_008cc190(in_EAX);
  *(short *)((int)piVar4 + 6) = sVar3;
  piVar4[2] = 0xffffff;
  puVar5 = tsi_AllocMem_1c6320(param_1,sVar3 * 4);
  piVar4[3] = (int)puVar5;
  if (0 < *(short *)((int)piVar4 + 6)) {
    iVar10 = 0;
    do {
      puVar5 = tsi_AllocMem_1c6320(param_1,8);
      *(undefined4 **)(piVar4[3] + iVar10 * 4) = puVar5;
      uVar2 = FUN_008cc190(in_EAX);
      **(undefined2 **)(piVar4[3] + iVar10 * 4) = uVar2;
      uVar2 = FUN_008cc190(in_EAX);
      *(undefined2 *)(*(int *)(piVar4[3] + iVar10 * 4) + 2) = uVar2;
      uVar6 = FUN_008cc0f0(in_EAX);
      *(undefined4 *)(*(int *)(piVar4[3] + iVar10 * 4) + 4) = uVar6;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(short *)((int)piVar4 + 6));
  }
  New_T2KTTClass((int)in_EAX);
  iVar10 = SizeInStream_1c69f0((int)in_EAX);
  piVar4[5] = iVar10;
  puVar5 = tsi_AllocMem_1c6320(param_1,iVar10);
  piVar4[4] = (int)puVar5;
  ReadSegment_1c6950(in_EAX,puVar5,piVar4[5]);
  *(undefined2 *)(piVar4 + 6) = 0;
  iVar10 = 0;
  do {
    local_4 = 0;
    if (0 < *(short *)((int)piVar4 + 6)) {
      puVar5 = (undefined4 *)piVar4[3];
      do {
        psVar11 = (short *)*puVar5;
        sVar3 = CONCAT11(*(undefined1 *)(*(int *)(psVar11 + 2) + piVar4[4]),
                         ((undefined1 *)(*(int *)(psVar11 + 2) + piVar4[4]))[1]);
        if (iVar10 != 0) {
          if (iVar10 == 1) {
            bVar12 = sVar3 == 0;
LAB_008cfef8: ;
            if (!bVar12) goto LAB_008cfefa;
          }
          else {
            if (iVar10 == 2) {
              bVar12 = sVar3 == 2;
              goto LAB_008cfef8;
            }
            if (iVar10 == 3) {
              bVar12 = sVar3 == 4;
              goto LAB_008cfef8;
            }
            if (iVar10 != 4) goto LAB_008cfefa;
            if (sVar3 != 6) {
              bVar12 = sVar3 == 9999;
              goto LAB_008cfef8;
            }
          }
          *(undefined2 *)(piVar4 + 6) = (undefined2)local_4;
LAB_008cff18: ;
          iVar10 = 999;
          break;
        }
        if ((((sVar3 == 0) || (sVar3 == 2)) || (sVar3 == 4)) || ((sVar3 == 6 || (sVar3 == 9999)))) {
          if (*psVar11 != param_2) {
            if ((psVar11[1] != param_3) || (param_2 != -1)) goto LAB_008cfefa;
LAB_008cfea9: ;
            *(undefined2 *)(piVar4 + 6) = (undefined2)local_4;
            goto LAB_008cff18;
          }
          if ((psVar11[1] == param_3) || (param_3 == -1)) goto LAB_008cfea9;
        }
LAB_008cfefa: ;
        local_4 = local_4 + 1;
        puVar5 = puVar5 + 1;
      } while (local_4 < *(short *)((int)piVar4 + 6));
    }
    iVar10 = iVar10 + 1;
    if (4 < iVar10) {
      piVar1 = (int *)(piVar4[3] + (short)piVar4[6] * 4);
      puVar7 = (undefined1 *)(*(int *)(*piVar1 + 4) + piVar4[4]);
      *(ushort *)((int)piVar4 + 0x1a) = CONCAT11(*puVar7,puVar7[1]);
      *(undefined2 *)(piVar4 + 7) = *(undefined2 *)*piVar1;
      iVar10 = *piVar1;
      sVar3 = *(short *)((int)piVar4 + 0x1a);
      *(undefined2 *)((int)piVar4 + 0x1e) = *(undefined2 *)(iVar10 + 2);
      if ((((sVar3 != 0) && (sVar3 != 2)) && (sVar3 != 4)) &&
         ((sVar3 != 6 && (iVar10 = 0, sVar3 != 9999)))) {
        PrimeT2KInputStream(param_1,0x2725);
        iVar10 = extraout_ECX;
      }
      psVar11 = (short *)((int)piVar4 + 0x22);
      bVar9 = 0x30;
      do {
        uVar8 = FUN_008cfcb0(CONCAT22((short)((uint)iVar10 >> 0x10),(ushort)bVar9),(int)piVar4);
        *psVar11 = (short)uVar8;
        if ((short)uVar8 == 0) {
          *psVar11 = -1;
        }
        bVar9 = bVar9 + 1;
        psVar11 = psVar11 + 1;
        iVar10 = extraout_ECX_00;
      } while (bVar9 < 0x3a);
      return piVar4;
    }
  } while( true );
}

// FUN_008cffd0 @ 0x008cffd0 (SporeApp(V2).c:761566) [ci_lift, code_label, regvars]
undefined4 FUN_008cffd0_ghidra(int *param_1, int param_2)
{
  extern uint LAB_008d01e9();
  extern uint LAB_008d07d7();
  extern uint LAB_008d0863();
  short *psVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *unaff_ESI;
  
  piVar4 = (int *)*unaff_ESI;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[4]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x13];
  *unaff_ESI = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x14];
  unaff_ESI[0x13] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x18];
  unaff_ESI[0x14] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x19];
  unaff_ESI[0x18] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x1a];
  unaff_ESI[0x19] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,piVar4[4]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x1b];
  unaff_ESI[0x1a] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,piVar4[4]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x15];
  unaff_ESI[0x1b] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0x16];
  unaff_ESI[0x15] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[1]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  piVar4 = (int *)unaff_ESI[0xb];
  unaff_ESI[0x16] = 0;
  if (piVar4 != (int *)0x0) {
    FUN_008d1440(*piVar4,piVar4[3]);
    FUN_008d1440(*piVar4,(int)piVar4);
  }
  unaff_ESI[0xb] = 0;
  FUN_008cc020((int *)unaff_ESI[0xc]);
  unaff_ESI[0xc] = 0;
  FUN_008cd910((int *)unaff_ESI[0xd]);
  unaff_ESI[0xd] = 0;
  FUN_008cd790((int *)unaff_ESI[0x1d]);
  unaff_ESI[0x1d] = 0;
  FUN_008c4000((int *)unaff_ESI[0xe]);
  unaff_ESI[0xe] = 0;
  FUN_008cd910((int *)unaff_ESI[0xf]);
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x21] = 0;
  piVar4 = FUN_008cdb00();
  unaff_ESI[0x13] = (int)piVar4;
  if (piVar4 != (int *)0x0) {
    unaff_ESI[0x3d] = piVar4[2];
    Seek_InputStream_1c6d70((int)param_1,*(int *)(piVar4[3] + param_2 * 4));
  }
  piVar4 = FUN_008cd860(unaff_ESI[0x3a],param_1);
  *unaff_ESI = (int)piVar4;
  iVar8 = 0;
  if ((short)piVar4[2] != 0) {
    piVar5 = (int *)piVar4[4];
    do {
      if (*piVar5 == 0x68656164) {
        piVar4 = (int *)piVar4[4] + iVar8 * 4;
        if (piVar4 != (int *)0x0) goto LAB_008d01e9;
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  piVar4 = FUN_008cebe0(unaff_ESI,0x62686564);
  if (piVar4 != (int *)0x0) {
LAB_008d01e9: ;
    piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
    piVar5 = FUN_008cdb80();
    unaff_ESI[0x14] = (int)piVar5;
    FUN_008cc5d0(piVar4,(int *)0x0);
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x68686561) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cd940();
          unaff_ESI[0x18] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x76686561) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cd940();
          unaff_ESI[0x19] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  if ((unaff_ESI[0x14] != 0) && (*(short *)(unaff_ESI[0x14] + 0x38) == 0x7d2)) {
    if (unaff_ESI[0x18] != 0) {
      psVar1 = (short *)(unaff_ESI[0x18] + 8);
      *psVar1 = *psVar1 << 3;
      *(short *)(unaff_ESI[0x18] + 10) = *(short *)(unaff_ESI[0x18] + 10) << 3;
      *(short *)(unaff_ESI[0x18] + 0xc) = *(short *)(unaff_ESI[0x18] + 0xc) << 3;
      *(short *)(unaff_ESI[0x18] + 0xe) = *(short *)(unaff_ESI[0x18] + 0xe) << 3;
      *(short *)(unaff_ESI[0x18] + 0x10) = *(short *)(unaff_ESI[0x18] + 0x10) << 3;
      *(short *)(unaff_ESI[0x18] + 0x12) = *(short *)(unaff_ESI[0x18] + 0x12) << 3;
      *(short *)(unaff_ESI[0x18] + 0x14) = *(short *)(unaff_ESI[0x18] + 0x14) << 3;
    }
    if (unaff_ESI[0x19] != 0) {
      psVar1 = (short *)(unaff_ESI[0x19] + 8);
      *psVar1 = *psVar1 << 3;
      *(short *)(unaff_ESI[0x19] + 10) = *(short *)(unaff_ESI[0x19] + 10) << 3;
      *(short *)(unaff_ESI[0x19] + 0xc) = *(short *)(unaff_ESI[0x19] + 0xc) << 3;
      *(short *)(unaff_ESI[0x19] + 0xe) = *(short *)(unaff_ESI[0x19] + 0xe) << 3;
      *(short *)(unaff_ESI[0x19] + 0x10) = *(short *)(unaff_ESI[0x19] + 0x10) << 3;
      *(short *)(unaff_ESI[0x19] + 0x12) = *(short *)(unaff_ESI[0x19] + 0x12) << 3;
      *(short *)(unaff_ESI[0x19] + 0x14) = *(short *)(unaff_ESI[0x19] + 0x14) << 3;
    }
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6d617870) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cdc50();
          unaff_ESI[0x15] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6c6f6361) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar5 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar4 = FUN_008cdd60(unaff_ESI[0x3a],piVar5,*(short *)(unaff_ESI[0x14] + 0x36),piVar4[3])
          ;
          unaff_ESI[0x16] = (int)piVar4;
          FUN_008cc5d0(piVar5,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = *unaff_ESI;
  iVar6 = 0;
  if (*(short *)(iVar8 + 8) != 0) {
    piVar4 = *(int **)(iVar8 + 0x10);
    do {
      if (*piVar4 == 0x43464620) {
        piVar4 = *(int **)(iVar8 + 0x10) + iVar6 * 4;
        if (piVar4 != (int *)0x0) {
          unaff_ESI[0x1e] = piVar4[2];
          unaff_ESI[0x1f] = piVar4[3];
        }
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar6 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar6 = 0;
  if (*(short *)(iVar8 + 8) != 0) {
    piVar4 = *(int **)(iVar8 + 0x10);
    do {
      if (*piVar4 == 0x44534947) {
        piVar4 = *(int **)(iVar8 + 0x10) + iVar6 * 4;
        if (piVar4 != (int *)0x0) {
          unaff_ESI[0x20] = piVar4[2];
          unaff_ESI[0x21] = piVar4[3];
        }
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar6 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar6 = 0;
  if (*(short *)(iVar8 + 8) != 0) {
    piVar4 = *(int **)(iVar8 + 0x10);
    do {
      if (*piVar4 == 0x736c6f63) {
        piVar4 = *(int **)(iVar8 + 0x10) + iVar6 * 4;
        if (piVar4 != (int *)0x0) {
          Seek_InputStream_1c6d70((int)param_1,piVar4[2]);
          piVar4 = FUN_008cde20(unaff_ESI[0x3a],param_1);
          unaff_ESI[0xb] = (int)piVar4;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar6 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x66667374) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar5 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar4 = FUN_008cbf10(unaff_ESI[0x3a],piVar5,piVar4[3]);
          unaff_ESI[0xc] = (int)piVar4;
          FUN_008cc5d0(piVar5,(int *)0x0);
          goto LAB_008d0554;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  if (unaff_ESI[0x1e] == 0) {
    piVar4 = FUN_008cbf10(unaff_ESI[0x3a],(int *)0x0,0);
    unaff_ESI[0xc] = (int)piVar4;
  }
LAB_008d0554: ;
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6666686d) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008cb6b0(unaff_ESI[0x3a],piVar4);
          unaff_ESI[0xd] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x686d7478) {
        piVar4 = piVar4 + iVar8 * 4;
        if (((piVar4 != (int *)0x0) && (unaff_ESI[0x18] != 0)) && (unaff_ESI[0x15] != 0)) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          uVar7 = FUN_008cef90((int)unaff_ESI);
          piVar5 = FUN_008cda70(unaff_ESI[0x3a],piVar4,uVar7);
          unaff_ESI[0x1a] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
          if (unaff_ESI[0x2b] != 0) {
            piVar4 = unaff_ESI + 0x2c;
            uVar3 = FUN_008ceb70((int)unaff_ESI);
            (*(code *)unaff_ESI[0x2b])(unaff_ESI[0x1a],unaff_ESI[0x3a],uVar3,piVar4);
          }
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x766d7478) {
        piVar4 = piVar4 + iVar8 * 4;
        if (((piVar4 != (int *)0x0) && (unaff_ESI[0x19] != 0)) && (unaff_ESI[0x15] != 0)) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          uVar7 = FUN_008cef90((int)unaff_ESI);
          piVar5 = FUN_008cda70(unaff_ESI[0x3a],piVar4,uVar7);
          unaff_ESI[0x1b] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x6b65726e) {
        piVar4 = piVar4 + iVar8 * 4;
        if ((piVar4 == (int *)0x0) ||
           (piVar5 = FUN_008cebe0(unaff_ESI,0x66766172), piVar5 == (int *)0x0)) goto LAB_008d07d7;
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  piVar4 = (int *)0x0;
LAB_008d07d7: ;
  unaff_ESI[0x1d] = 0;
  if ((piVar4 != (int *)0x0) && (8 < (uint)piVar4[3])) {
    piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
    piVar5 = FUN_008cd6f0(piVar4);
    unaff_ESI[0x1d] = (int)piVar5;
    FUN_008cc5d0(piVar4,(int *)0x0);
  }
  unaff_ESI[0x10] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x45424c43) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) goto LAB_008d0863;
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  piVar4 = FUN_008cebe0(unaff_ESI,0x626c6f63);
  if (piVar4 != (int *)0x0) {
LAB_008d0863: ;
    Seek_InputStream_1c6d70((int)param_1,piVar4[2]);
    piVar4 = FUN_008c75f0(unaff_ESI[0x3a],(uint)(unaff_ESI[0x16] == 0),param_1);
    unaff_ESI[0xe] = (int)piVar4;
    piVar4 = FUN_008cebe0(unaff_ESI,0x45424454);
    if ((piVar4 != (int *)0x0) ||
       (piVar4 = FUN_008cebe0(unaff_ESI,0x62646174), piVar4 != (int *)0x0)) {
      Seek_InputStream_1c6d70((int)param_1,piVar4[2]);
      iVar8 = FUN_008cc0f0(param_1);
      if (iVar8 - 0x20000U < 0x10000) {
        unaff_ESI[0x10] = piVar4[2];
      }
    }
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x45425343) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          piVar4 = FUN_008cc330(unaff_ESI[0x3a],param_1,piVar4[2],piVar4[3],0,(int *)0x0);
          piVar5 = FUN_008c4030(unaff_ESI[0x3a],piVar4);
          unaff_ESI[0xf] = (int)piVar5;
          FUN_008cc5d0(piVar4,(int *)0x0);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  if ((unaff_ESI[0x14] != 0) &&
     (((sVar2 = *(short *)(unaff_ESI[0x14] + 0x38), sVar2 < 2000 || (0x7d2 < sVar2)) &&
      (unaff_ESI[0x1e] == 0)))) {
    piVar4 = FUN_008cc770(unaff_ESI[0x3a],param_1,unaff_ESI);
    unaff_ESI[0x11] = (int)piVar4;
  }
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x706f7374) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          Seek_InputStream_1c6d70((int)param_1,piVar4[2] + 8);
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)(unaff_ESI + 0x23) = uVar3;
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)((int)unaff_ESI + 0x8e) = uVar3;
          iVar8 = FUN_008cc0f0(param_1);
          unaff_ESI[0x24] = iVar8;
          goto LAB_008d09af;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  *(undefined2 *)(unaff_ESI + 0x23) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x8e) = 0;
  unaff_ESI[0x24] = 0;
LAB_008d09af: ;
  iVar8 = 0;
  if (*(short *)(*unaff_ESI + 8) != 0) {
    piVar4 = *(int **)(*unaff_ESI + 0x10);
    piVar5 = piVar4;
    do {
      if (*piVar5 == 0x4f532f32) {
        piVar4 = piVar4 + iVar8 * 4;
        if (piVar4 != (int *)0x0) {
          Seek_InputStream_1c6d70((int)param_1,piVar4[2] + 0x40);
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)(unaff_ESI + 0x25) = uVar3;
          uVar3 = FUN_008cc190(param_1);
          *(undefined2 *)((int)unaff_ESI + 0x96) = uVar3;
          return 1;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar8 < (int)(uint)*(ushort *)(*unaff_ESI + 8));
  }
  *(undefined2 *)(unaff_ESI + 0x25) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x96) = 0xffff;
  return 1;
}

// FUN_008d0a80 @ 0x008d0a80 (SporeApp(V2).c:762055)
void FUN_008d0a80(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1[0x1c] == 0) {
    piVar1 = FUN_008cebe0(param_1,0x636d6170);
    if (piVar1 != (int *)0x0) {
      piVar1 = FUN_008cc330(param_1[0x3a],(int *)param_1[0x37],piVar1[2],piVar1[3],0,(int *)0x0);
      piVar2 = FUN_008cfd50(param_1[0x3a],(short)param_1[0x22],*(short *)((int)param_1 + 0x8a));
      param_1[0x1c] = (int)piVar2;
      piVar2[2] = param_1[0x3c];
      FUN_008cc5d0(piVar1,(int *)0x0);
    }
  }
  return;
}

// FUN_008d0b00 @ 0x008d0b00 (SporeApp(V2).c:762076)
uint FUN_008d0b00(int *param_1, uint param_2)
{
  uint uVar1;
  
  if (param_1[8] != 0) {
    uVar1 = FUN_008b81a0(param_1[8],(ushort)param_2);
    return uVar1;
  }
  if ((param_1[9] != 0) && (param_1[0x1f] == 0)) {
    uVar1 = FUN_008bdfe0(param_1[9],(ushort)param_2);
    return uVar1;
  }
  if (param_1[10] != 0) {
    uVar1 = tsi_PFRGetGlyphIndex_20f8e0(param_1[10]);
    return uVar1;
  }
  FUN_008d0a80(param_1);
  if (param_1[0x1c] != 0) {
    uVar1 = FUN_008cfcb0(param_2,param_1[0x1c]);
    return uVar1;
  }
  return 0;
}

// FUN_008d0b60 @ 0x008d0b60 (SporeApp(V2).c:762103)
bool FUN_008d0b60(int *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  
  if (param_1[8] != 0) {
    return (bool)('\x01' - (9 < (ushort)(*(short *)(*(int *)(param_1[8] + 0x34) + (uint)param_2 * 2)
                                        - 0x30U)));
  }
  if ((param_1[9] == 0) || (param_1[0x1f] != 0)) {
    if (param_1[10] != 0) {
      return (bool)('\x01' - (9 < (ushort)(*(short *)(*(int *)(param_1[10] + 0xc) +
                                                     (uint)param_2 * 8) - 0x30U)));
    }
    FUN_008d0a80(param_1);
    if (param_1[0x1c] != 0) {
      iVar2 = 0;
      puVar3 = (ushort *)(param_1[0x1c] + 0x22);
      do {
        if (*puVar3 == param_2) {
          return true;
        }
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < 10);
      return false;
    }
  }
  else {
    uVar1 = 0x30;
    do {
      if (*(ushort *)(param_1[9] + 0x10 + (uint)uVar1 * 2) == param_2) {
        return true;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x3a);
  }
  return false;
}
