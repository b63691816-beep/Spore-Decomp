/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008b6400 @ 0x008b6400 (SporeApp(V2).c:742769) [ci_lift, frame, regvars]
undefined4 FUN_008b6400_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int *unaff_EDI;
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(char, 0xa)
  
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  ReadSegment_1c6950(unaff_EDI,&local_c,10);
  if (((local_c == 'P') && (local_b == 'F')) && (local_a == 'R')) {
    Seek_InputStream_1c6d70((int)unaff_EDI,0);
    return 1;
  }
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  return 0;
}
#undef local_c
#undef local_b
#undef local_a

// FUN_008b6460 @ 0x008b6460 (SporeApp(V2).c:742789) [frame]
bool FUN_008b6460(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(char, 0xa)
#define local_9 GHIDRA_FVAR(char, 0x9)
  
  Seek_InputStream_1c6d70((int)param_1,0);
  ReadSegment_1c6950(param_1,&local_c,10);
  if (local_c == '\0') {
    if (((local_b != '\x01') && (local_b != '\x02')) || ((local_a != '\0' || (local_9 != '\0')))) {
LAB_008b6550: ;
      Seek_InputStream_1c6d70((int)param_1,0);
      return false;
    }
  }
  else if ((((local_c != 'O') || (local_b != 'T')) || (local_a != 'T')) || (local_9 != 'O'))
  goto LAB_008b6550;
  Seek_InputStream_1c6d70((int)param_1,0);
  iVar1 = FUN_008d11f0(&local_10);
  piVar2 = tsi_AllocMem_1c6320(iVar1,0xf8);
  piVar3 = FUN_008cd860(iVar1,param_1);
  *piVar2 = (int)piVar3;
  piVar3 = FUN_008cebe0(piVar2,0x44534947);
  if (piVar3 == (int *)0x0) {
    piVar3 = FUN_008cebe0(piVar2,0x43464620);
  }
  FUN_008cd910((int *)*piVar2);
  FUN_008d1440(iVar1,(int)piVar2);
  FUN_008d1570(iVar1);
  Seek_InputStream_1c6d70((int)param_1,0);
  return piVar3 != (int *)0x0;
}
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9

// FUN_008b6570 @ 0x008b6570 (SporeApp(V2).c:742830) [code_label, frame]
bool FUN_008b6570(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008b66ee();
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(char, 0xa)
#define local_9 GHIDRA_FVAR(char, 0x9)
  
  Seek_InputStream_1c6d70((int)param_1,0);
  ReadSegment_1c6950(param_1,&local_c,10);
  if (local_c == '\0') {
    if (((local_b == '\x01') || (local_b == '\x02')) && (local_a == '\0')) {
      bVar5 = local_9 == '\0';
LAB_008b65de: ;
      if (bVar5) {
        Seek_InputStream_1c6d70((int)param_1,0);
        iVar2 = FUN_008d11f0(&local_10);
        piVar3 = tsi_AllocMem_1c6320(iVar2,0xf8);
        piVar4 = FUN_008cd860(iVar2,param_1);
        *piVar3 = (int)piVar4;
        piVar4 = FUN_008cebe0(piVar3,0x6c6f6361);
        bVar5 = piVar4 != (int *)0x0;
        if (!bVar5) {
          piVar4 = FUN_008cebe0(piVar3,0x736c6f63);
          bVar5 = piVar4 != (int *)0x0;
          if (!bVar5) {
            piVar4 = FUN_008cebe0(piVar3,0x45424454);
            bVar5 = piVar4 != (int *)0x0;
            if (!bVar5) {
              piVar4 = FUN_008cebe0(piVar3,0x626c6f63);
              bVar5 = piVar4 != (int *)0x0;
            }
          }
        }
        FUN_008cd910((int *)*piVar3);
        FUN_008d1440(iVar2,(int)piVar3);
        FUN_008d1570(iVar2);
        bVar1 = true;
        if (bVar5) goto LAB_008b66ee;
        goto LAB_008b6690;
      }
    }
  }
  else if (local_c == 'O') {
    if ((local_b == 'T') && (local_a == 'T')) {
      bVar5 = local_9 == 'O';
      goto LAB_008b65de;
    }
  }
  else {
LAB_008b6690: ;
    if (local_c == 't') {
      if (local_b == 't') {
        if ((local_a == 'c') && (local_9 == 'f')) {
          Seek_InputStream_1c6d70((int)param_1,0);
          return true;
        }
      }
      else if (((local_b == 'r') && (local_a == 'u')) && (local_9 == 'e')) {
        Seek_InputStream_1c6d70((int)param_1,0);
        return true;
      }
    }
  }
  bVar1 = false;
LAB_008b66ee: ;
  Seek_InputStream_1c6d70((int)param_1,0);
  return bVar1;
}
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9

// FUN_008b6710 @ 0x008b6710 (SporeApp(V2).c:742908) [ci_lift, frame, regvars]
undefined4 FUN_008b6710_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *unaff_EDI;
#define local_10 GHIDRA_FARR(char, [16], 0x10)
  
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  ReadSegment_1c6950(unaff_EDI,local_10,0x10);
  cVar1 = '\0';
  while ((local_10[0] != '%' && (cVar1 < '\r'))) {
    cVar1 = cVar1 + '\x01';
    local_10[0] = local_10[cVar1];
  }
  if ((local_10[cVar1] == '%') && (local_10[cVar1 + 1] == '!')) {
    Seek_InputStream_1c6d70((int)unaff_EDI,0);
    return 1;
  }
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  return 0;
}
#undef local_10

// FUN_008b6780 @ 0x008b6780 (SporeApp(V2).c:742932) [ci_lift, frame, regvars]
undefined4 FUN_008b6780_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  byte bVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 uVar3;
#define local_98 GHIDRA_FARR(char, [2], 0x98)
#define local_96 GHIDRA_FVAR(byte, 0x96)
#define abStack_94 GHIDRA_FARR(byte, [148], 0x94)
  
  uVar3 = 1;
  Seek_InputStream_1c6d70((int)unaff_ESI,0);
  ReadSegment_1c6950(unaff_ESI,local_98,0x96);
  if ((((local_98[0] != '\x01') || (uVar2 = (uint)local_96, 0x95 < uVar2 + 4)) ||
      (bVar1 = abStack_94[uVar2], bVar1 == 0)) ||
     (((int)(0x92 - uVar2) <= (int)(uint)bVar1 || (abStack_94[bVar1 + uVar2] != 0)))) {
    uVar3 = 0;
  }
  Seek_InputStream_1c6d70((int)unaff_ESI,0);
  return uVar3;
}
#undef local_98
#undef local_96
#undef abStack_94

// FUN_008b6800 @ 0x008b6800 (SporeApp(V2).c:742957) [ci_lift, regvars]
undefined4 FUN_008b6800_ghidra(int *param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  
  bVar1 = FUN_008b6460(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return 7;
  }
  bVar1 = FUN_008b6570(param_1);
  if (CONCAT31(extraout_var_00,bVar1) != 0) {
    return 2;
  }
  iVar2 = FUN_008b6400();
  if (iVar2 != 0) {
    return 3;
  }
  iVar2 = FUN_008b6780();
  if (iVar2 != 0) {
    return 0x16;
  }
  iVar2 = FUN_008b6710();
  if (iVar2 != 0) {
    return 1;
  }
  return 0xffffffff;
}

// FUN_008b6870 @ 0x008b6870 (SporeApp(V2).c:742990) [regvars]
uint FUN_008b6870(int *param_1, ushort *param_2)
{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  
  iVar1 = setjmp3(param_1[0x8b] + 0x10,0);
  *(int *)param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_008b6800(param_1);
    return uVar2;
  }
  FUN_008d1210(param_1[0x8b]);
  return CONCAT22(extraout_var,*param_2);
}
