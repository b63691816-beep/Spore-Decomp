/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e8c90 @ 0x011e8c90 (SporeApp(V2).c:2226212) [ci_lift, regvars]
void FUN_011e8c90_ghidra(double param_1)
{
  double dVar1;
  bool bVar2;
  int iVar3;
  int *unaff_ESI;
  double *unaff_EDI;
  
  *unaff_ESI = 0;
  if (param_1 == 0.0) {
    *unaff_EDI = 0.0;
    return;
  }
  bVar2 = param_1 < 0.0;
  dVar1 = param_1;
  if (bVar2) {
    dVar1 = param_1 * -1.0;
  }
  GHIDRA_PART(uint, param_1, 4) = (uint)((ulonglong)dVar1 >> 0x20);
  if (((GHIDRA_PART(uint, param_1, 4) & 0xffe00000) == 0xffe00000) || ((GHIDRA_PART(uint, param_1, 4) & 0x7fe00000) == 0x7fe00000))
  goto LAB_011e8ded;
  if (dVar1 < 1.0) {
    if (dVar1 <= 1e-10) {
      iVar3 = 0;
      do {
        dVar1 = dVar1 * 10000000000.0;
        iVar3 = iVar3 + -10;
      } while (dVar1 <= 1e-10);
      *unaff_ESI = iVar3;
    }
    if (dVar1 < 1.0) {
      iVar3 = *unaff_ESI;
      do {
        dVar1 = dVar1 * 10.0;
        iVar3 = iVar3 + -1;
      } while (dVar1 < 1.0);
      goto LAB_011e8dd5;
    }
  }
  else {
    if (10000000000.0 <= dVar1) {
      iVar3 = 0;
      do {
        dVar1 = dVar1 * 1e-10;
        iVar3 = iVar3 + 10;
      } while (10000000000.0 <= dVar1);
      *unaff_ESI = iVar3;
    }
    if (10.0 <= dVar1) {
      iVar3 = *unaff_ESI;
      do {
        dVar1 = dVar1 * 0.1;
        iVar3 = iVar3 + 1;
      } while (10.0 <= dVar1);
LAB_011e8dd5: ;
      *unaff_ESI = iVar3;
    }
  }
  if (*unaff_ESI != -0x138) {
    if (bVar2) {
      dVar1 = dVar1 * -1.0;
    }
    *unaff_EDI = dVar1;
    return;
  }
LAB_011e8ded: ;
  *unaff_EDI = 0.0;
  *unaff_ESI = 999;
  return;
}

// FUN_011e8f10 @ 0x011e8f10 (SporeApp(V2).c:2226340)
undefined1 * FUN_011e8f10(undefined1 *param_1, double param_2, uint param_3)
{
  double dVar1;
  double dVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar4 = param_3;
  if ((((GHIDRA_PART(uint, param_2, 4) & 0xffe00000) == 0xffe00000) || ((GHIDRA_PART(uint, param_2, 4) & 0x7fe00000) == 0x7fe00000))
     && ((GHIDRA_PART(uint, param_2, 0) != 0 || ((GHIDRA_PART(uint, param_2, 4) != 0xfff00000 && (GHIDRA_PART(uint, param_2, 4) != 0x7ff00000))))))
  {
    *param_1 = 0x23;
    param_1[1] = 0x4e;
    param_1[2] = 0x41;
    param_1[3] = 0x4e;
    param_1[4] = 0;
    return param_1 + 4;
  }
  dVar1 = param_2;
  if (param_2 < 0.0) {
    *param_1 = 0x2d;
    dVar1 = -param_2;
    param_1 = param_1 + 1;
  }
  puVar3 = param_1;
  dVar2 = 1.0;
  for (uVar5 = param_3; uVar5 != 0; uVar5 = uVar5 - 1) {
    dVar2 = dVar2 * 10.0;
  }
  uVar8 = FUN_011e0846();
  uVar9 = __aullrem((uint)uVar8,(uint)(uVar8 >> 0x20),10,0);
  param_2 = (double)((ulonglong)param_2 & 0xffffffff00000000);
  puVar6 = (undefined1 *)
           FUN_011e8e00((int *)&param_1,dVar2 * dVar1,(uint)(4 < (int)uVar9),uVar4,(int *)&param_2);
  if (0x2d < GHIDRA_PART(uint, param_2, 0)) {
    *puVar3 = 0x3f;
    if (0 < (int)uVar4) {
      puVar3[1] = 0x2e;
      puVar7 = (undefined4 *)(puVar3 + 2);
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = 0x3f3f3f3f;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = 0x3f;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      puVar3[uVar4 + 2] = 0;
      *puVar6 = 0;
      return puVar6;
    }
    puVar3[1] = 0;
  }
  *puVar6 = 0;
  return puVar6;
}

// FUN_011e9170 @ 0x011e9170 (SporeApp(V2).c:2226449) [ci_lift, regvars]
void FUN_011e9170_ghidra(void)
{
  char cVar1;
  undefined1 *in_EAX;
  
  cVar1 = in_EAX[-1];
  while (cVar1 == '0') {
    in_EAX[-1] = 0;
    cVar1 = in_EAX[-2];
    in_EAX = in_EAX + -1;
  }
  if (in_EAX[-1] == '.') {
    in_EAX[-1] = 0;
  }
  return;
}

// FUN_011e91a0 @ 0x011e91a0 (SporeApp(V2).c:2226469) [ci_lift, regvars]
void FUN_011e91a0_ghidra(undefined1 *param_1, double param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  char cVar1;
  undefined1 *puVar2;
  uint unaff_EBX;
  uint local_c;
  double local_8;
  
  FUN_011e8c90(param_2);
  if ((-5 < (int)local_c) && ((int)local_c < (int)unaff_EBX)) {
    FUN_011e8f10(param_1,param_2,unaff_EBX);
    FUN_011e9170();
    return;
  }
  puVar2 = FUN_011e8f10(param_1,local_8,unaff_EBX);
  cVar1 = puVar2[-1];
  while (cVar1 == '0') {
    puVar2[-1] = 0;
    cVar1 = puVar2[-2];
    puVar2 = puVar2 + -1;
  }
  if (puVar2[-1] == '.') {
    puVar2 = puVar2 + -1;
    *puVar2 = 0;
  }
  if (param_3 == '\0') {
    *puVar2 = 0x65;
  }
  else {
    *puVar2 = 0x45;
  }
  if (local_c == 999) {
    puVar2[1] = '?';
    puVar2[2] = 0x3f;
    puVar2[3] = 0;
    return;
  }
  ConvertIToA(local_c,puVar2 + 1,10);
  return;
}

// FUN_011e9270 @ 0x011e9270 (SporeApp(V2).c:2226513) [ci_lift, regvars]
undefined1 * FUN_011e9270_ghidra(undefined4 param_1, undefined1 *param_2)
{
  undefined1 *in_EAX;
  undefined1 *unaff_ESI;
  
  *param_2 = 0;
  *unaff_ESI = 1;
  switch(*in_EAX) {
  case 0x2d: ;
    *unaff_ESI = 0;
    return in_EAX + 1;
  case 0x30: ;
    *param_2 = 1;
  case 0x20: ;
  case 0x23: ;
  case 0x2b: ;
    in_EAX = in_EAX + 1;
  default: ;
    return in_EAX;
  }
}

// FUN_011e92c0 @ 0x011e92c0 (SporeApp(V2).c:2226538) [ci_lift, regvars]
void FUN_011e92c0_ghidra(undefined4 param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  char *in_EAX;
  
  *param_2 = 0;
  cVar1 = *in_EAX;
  while (('/' < cVar1 && (cVar1 < ':'))) {
    iVar2 = *param_2;
    *param_2 = iVar2 * 10;
    cVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
    *param_2 = cVar1 + -0x30 + iVar2 * 10;
    cVar1 = *in_EAX;
  }
  return;
}

// FUN_011e9300 @ 0x011e9300 (SporeApp(V2).c:2226560) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011e9300_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  char *in_EAX;
  char *pcVar2;
  char cVar3;
  
  *param_2 = 6;
  if (*in_EAX == '.') {
    pcVar2 = in_EAX + 1;
    *param_2 = 0;
    cVar3 = *pcVar2;
    if ('/' < cVar3) {
      do {
        if ('9' < cVar3) break;
        iVar1 = *param_2;
        *param_2 = iVar1 * 10;
        cVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *param_2 = cVar3 + -0x30 + iVar1 * 10;
        cVar3 = *pcVar2;
      } while ('/' < cVar3);
      if (10 < *param_2) {
        *param_2 = 10;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011e9a10 @ 0x011e9a10 (SporeApp(V2).c:2227106) [ci_lift, frame]
int FUN_011e9a10_ghidra(char *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0xa8);
  double *pdVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  char cVar11;
  ushort *this;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  bool bVar19;
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined2, 0x88)
#define auStack_80 GHIDRA_FARR(undefined1, [124], 0x80)
  
  local_a4 = 0;
  if (param_2 == (char *)0x0) {
    *param_1 = '\0';
    return 0;
  }
  cVar11 = *param_2;
  if (cVar11 == '\0') {
    *param_1 = '\0';
    return 0;
  }
  iVar15 = param_3 + -4;
  iVar17 = param_3 + -8;
  do {
    if (cVar11 != '%') {
      *param_1 = cVar11;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      local_a4 = local_a4 + 1;
      goto LAB_011e9f79;
    }
    pbVar8 = (byte *)(param_2 + 1);
    cVar14 = '\0';
    bVar5 = true;
    cVar11 = '\0';
    switch(param_2[1]) {
    case ' ': ;
    case '#': ;
    case '+': ;
      break;
    default: ;
      goto switchD_011e9a68_caseD_21;
    case '-': ;
      bVar5 = false;
      break;
    case '0': ;
      cVar11 = '\x01';
    }
    cVar14 = cVar11;
    pbVar8 = (byte *)(param_2 + 2);
switchD_011e9a68_caseD_21: ;
    bVar4 = *pbVar8;
    local_a0 = 0;
    uVar12 = (uint)bVar4;
    while (('/' < (char)bVar4 && (cVar11 = (char)uVar12, cVar11 < ':'))) {
      pbVar8 = pbVar8 + 1;
      local_a0 = cVar11 + -0x30 + local_a0 * 10;
      bVar4 = *pbVar8;
      uVar12 = CONCAT31(cVar11 >> 7,bVar4);
    }
    pcVar9 = (char *)FUN_011e9300(uVar12,(int *)&local_98);
    uVar13 = local_94;
    uVar12 = local_9c;
    bVar19 = false;
    param_2 = pcVar9;
    if (((*pcVar9 == 'I') && (param_2 = pcVar9 + 1, pcVar9[1] == '6')) &&
       (param_2 = pcVar9 + 2, pcVar9[2] == '4')) {
      param_2 = pcVar9 + 3;
      bVar19 = true;
    }
    this = (ushort *)0x0;
    bVar6 = true;
    local_9c = local_9c & 0xffffff00;
    uVar7 = local_9c;
    local_94 = local_94 & 0xffffff00;
    GHIDRA_PART(uint3, local_9c, 1) = SUB43(uVar12,1);
    local_9c = uVar7;
    switch(*param_2) {
    case '%': ;
      *param_1 = '%';
      param_1 = param_1 + 1;
      local_a4 = local_a4 + 1;
      bVar6 = false;
      break;
    default: ;
      bVar6 = false;
      goto LAB_011e9ee4;
    case 'E': ;
      pdVar1 = (double *)(iVar17 + 8);
      iVar17 = iVar17 + 8;
      iVar15 = iVar15 + 8;
      FUN_011e9100((undefined1 *)&local_88,*pdVar1,local_98);
      this = &local_88;
      break;
    case 'G': ;
      pdVar1 = (double *)(iVar17 + 8);
      iVar17 = iVar17 + 8;
      iVar15 = iVar15 + 8;
      FUN_011e91a0((undefined1 *)&local_88,*pdVar1,'\x01');
      this = &local_88;
      break;
    case 'S': ;
      local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
      local_94 = CONCAT31(SUB43(uVar13,1),1);
      goto LAB_011e9ee4;
    case 'X': ;
      if (bVar19) {
        puVar2 = (uint *)(iVar17 + 8);
        puVar3 = (uint *)(iVar17 + 0xc);
        iVar17 = iVar17 + 8;
        iVar15 = iVar15 + 8;
        if (*puVar2 == 0 && *puVar3 == 0) {
          GHIDRA_PART(uchar, local_88, 0) = '0';
          GHIDRA_PART(uchar, local_88, 1) = 0;
          this = &local_88;
          local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
        }
        else {
          pcVar9 = FUN_011e9950((char *)&local_88,*puVar2,*puVar3);
          *pcVar9 = '\0';
          this = &local_88;
          local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
        }
      }
      else {
        puVar2 = (uint *)(iVar15 + 4);
        iVar15 = iVar15 + 4;
        iVar17 = iVar17 + 4;
        ConvertXToA(*puVar2,(char *)&local_88,0);
        this = &local_88;
        local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
      }
      break;
    case 'c': ;
      GHIDRA_PART(uchar, local_88, 0) = *(char *)(iVar15 + 4);
      iVar17 = iVar17 + 4;
      iVar15 = iVar15 + 4;
      GHIDRA_PART(uchar, local_88, 1) = 0;
      this = &local_88;
      break;
    case 'd': ;
    case 'i': ;
      if (bVar19) {
        uVar12 = *(uint *)(iVar17 + 8);
        uVar13 = *(uint *)(iVar17 + 0xc);
        iVar17 = iVar17 + 8;
        iVar15 = iVar15 + 8;
        if (((cVar14 != '\0') && (bVar5)) &&
           ((0 < local_a0 && (((int)uVar13 < 1 && ((int)uVar13 < 0)))))) {
          bVar19 = uVar12 != 0;
          uVar12 = -uVar12;
          *param_1 = '-';
          uVar13 = -(uVar13 + bVar19);
          param_1 = param_1 + 1;
          local_a4 = local_a4 + 1;
          local_a0 = local_a0 + -1;
        }
        ConvertI64ToA(uVar12,uVar13,(char *)&local_88,10,0);
        this = &local_88;
        local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
      }
      else {
        uVar12 = *(uint *)(iVar15 + 4);
        iVar15 = iVar15 + 4;
        iVar17 = iVar17 + 4;
        if ((((cVar14 != '\0') && (bVar5)) && (0 < local_a0)) && ((int)uVar12 < 0)) {
          uVar12 = -uVar12;
          *param_1 = '-';
          param_1 = param_1 + 1;
          local_a4 = local_a4 + 1;
          local_a0 = local_a0 + -1;
        }
        ConvertIToA(uVar12,(char *)&local_88,10);
        this = &local_88;
        local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
      }
      break;
    case 'e': ;
      pdVar1 = (double *)(iVar17 + 8);
      iVar17 = iVar17 + 8;
      iVar15 = iVar15 + 8;
      FUN_011e9090((undefined1 *)&local_88,*pdVar1,local_98);
      this = &local_88;
      break;
    case 'f': ;
      pdVar1 = (double *)(iVar17 + 8);
      iVar17 = iVar17 + 8;
      iVar15 = iVar15 + 8;
      FUN_011e8f10((undefined1 *)&local_88,*pdVar1,local_98);
      this = &local_88;
      break;
    case 'g': ;
      pdVar1 = (double *)(iVar17 + 8);
      iVar17 = iVar17 + 8;
      iVar15 = iVar15 + 8;
      FUN_011e91a0((undefined1 *)&local_88,*pdVar1,'\0');
      this = &local_88;
      break;
    case 'n': ;
      puVar18 = (undefined4 *)(iVar15 + 4);
      iVar17 = iVar17 + 4;
      iVar15 = iVar15 + 4;
      *(int *)*puVar18 = local_a4;
      bVar6 = false;
      break;
    case 'o': ;
      puVar2 = (uint *)(iVar15 + 4);
      iVar15 = iVar15 + 4;
      iVar17 = iVar17 + 4;
      ConvertIToA(*puVar2,(char *)&local_88,8);
      this = &local_88;
      local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
      break;
    case 'p': ;
      iVar16 = iVar15 + 4;
      iVar17 = iVar17 + 4;
      local_90 = iVar16;
      local_8c = iVar17;
      ConvertXToA(*(uint *)(iVar15 + 4),(char *)&local_88,0);
      iVar10 = rw_core_stdc_StringLength((char *)&local_88);
      iVar15 = iVar16;
      if (iVar10 < 8) {
        uVar12 = -iVar10 + 8;
        iVar16 = iVar10;
        while (-1 < iVar16) {
          auStack_80[iVar16 + -1 + -iVar10 + 1] = *(undefined1 *)((int)&local_88 + iVar16);
          iVar16 = iVar16 + -1;
        }
        if (0 < (int)uVar12) {
          puVar18 = (undefined4 *)&local_88;
          for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar18 = 0x30303030;
            puVar18 = puVar18 + 1;
          }
          for (uVar12 = uVar12 & 3; iVar15 = local_90, iVar17 = local_8c, uVar12 != 0;
              uVar12 = uVar12 - 1) {
            *(undefined1 *)puVar18 = 0x30;
            puVar18 = (undefined4 *)((int)puVar18 + 1);
          }
        }
      }
      this = &local_88;
      break;
    case 's': ;
      local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
LAB_011e9ee4: ;
      this = *(ushort **)(iVar15 + 4);
      iVar17 = iVar17 + 4;
      iVar15 = iVar15 + 4;
      break;
    case 'u': ;
      if (bVar19) {
        puVar2 = (uint *)(iVar17 + 0xc);
        puVar3 = (uint *)(iVar17 + 8);
        iVar17 = iVar17 + 8;
        local_90 = iVar15 + 8;
        FUN_011e9900(*puVar3,*puVar2);
        this = &local_88;
        local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
        iVar15 = local_90;
      }
      else {
        iVar17 = iVar17 + 4;
        ConvertI64ToA(*(uint *)(iVar15 + 4),0,(char *)&local_88,10,0);
        this = &local_88;
        local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
        iVar15 = iVar15 + 4;
      }
      break;
    case 'x': ;
      if (bVar19) {
        puVar2 = (uint *)(iVar17 + 8);
        puVar3 = (uint *)(iVar17 + 0xc);
        iVar17 = iVar17 + 8;
        if (*puVar2 == 0 && *puVar3 == 0) {
          GHIDRA_PART(uchar, local_88, 0) = '0';
          GHIDRA_PART(uchar, local_88, 1) = 0;
          this = &local_88;
          local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
          iVar15 = iVar15 + 8;
        }
        else {
          pcVar9 = FUN_011e99b0((char *)&local_88,*puVar2,*puVar3);
          *pcVar9 = '\0';
          this = &local_88;
          local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
          iVar15 = iVar15 + 8;
        }
      }
      else {
        iVar17 = iVar17 + 4;
        ConvertXToA(*(uint *)(iVar15 + 4),(char *)&local_88,1);
        this = &local_88;
        local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),cVar14);
        iVar15 = iVar15 + 4;
      }
    }
    if (*param_2 != '\0') {
      param_2 = param_2 + 1;
    }
    if (bVar6) {
      if (local_a0 == 0) {
        param_1 = FUN_011e9630(this,param_1);
      }
      else if (bVar5) {
        param_1 = FUN_011e97a0(this,param_1,&local_a4,(char)local_94,(char)local_9c);
      }
      else {
        param_1 = FUN_011e96d0(this,param_1,local_a0);
      }
    }
LAB_011e9f79: ;
    cVar11 = *param_2;
    if (cVar11 == '\0') {
      *param_1 = '\0';
      return local_a4;
    }
  } while( true );
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef auStack_80

// FUN_011ea070 @ 0x011ea070 (SporeApp(V2).c:2227450) [ci_lift, frame, regvars]
char * FUN_011ea070_ghidra(void *this, char *param_1, int param_2, char *param_3, int param_4)
{
  GHIDRA_FRAME(0xb8);
  double *pdVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  double dVar13;
  char cVar14;
#define local_b1 GHIDRA_FVAR(char, 0xb1)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a5 GHIDRA_FVAR(char, 0xa5)
#define local_a4 GHIDRA_FVAR(char *, 0xa4)
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FARR(char, [8], 0x88)
#define acStack_80 GHIDRA_FARR(char, [124], 0x80)
  
  local_a4 = (char *)0x0;
  local_8c = param_2;
  if (param_2 == 0) {
    return (char *)0xffffffff;
  }
  if (param_3 != (char *)0x0) {
    pcVar6 = (char *)CONCAT31((int3)((uint)this >> 8),*param_3);
    param_2 = param_2 + -1;
    if (*param_3 != '\0') {
      iVar9 = param_4 + -4;
      iVar11 = param_4 + -8;
      local_b0 = iVar9;
      local_ac = iVar11;
      do {
        if (param_2 == 0) break;
        if ((char)pcVar6 != '%') {
          *param_1 = (char)pcVar6;
          param_3 = param_3 + 1;
          local_a4 = local_a4 + 1;
          param_2 = param_2 + -1;
          param_1 = param_1 + 1;
          goto LAB_011ea69b;
        }
        FUN_011e9270(pcVar6,&local_b1);
        FUN_011e92c0(extraout_ECX,&local_98);
        pcVar6 = (char *)FUN_011e9300(extraout_ECX_00,(int *)&local_94);
        uVar8 = local_90;
        uVar7 = local_9c;
        bVar12 = false;
        param_3 = pcVar6;
        if (((*pcVar6 == 'I') && (param_3 = pcVar6 + 1, pcVar6[1] == '6')) &&
           (param_3 = pcVar6 + 2, pcVar6[2] == '4')) {
          param_3 = pcVar6 + 3;
          bVar12 = true;
        }
        pcVar6 = (char *)0x0;
        local_a5 = '\x01';
        local_90 = local_90 & 0xffffff00;
        local_9c = local_9c & 0xffffff00;
        uVar5 = local_9c;
        GHIDRA_PART(uint3, local_9c, 1) = SUB43(uVar7,1);
        local_9c = uVar5;
        switch(*param_3) {
        case '%': ;
          *param_1 = '%';
          param_1 = param_1 + 1;
          local_a4 = local_a4 + 1;
          param_2 = param_2 + -1;
          local_a5 = '\0';
          break;
        default: ;
          local_a5 = '\0';
          goto LAB_011ea5e3;
        case 'E': ;
          pdVar1 = (double *)(iVar11 + 8);
          iVar11 = iVar11 + 8;
          iVar9 = iVar9 + 8;
          local_b0 = iVar9;
          local_ac = iVar11;
          FUN_011e9100(local_88,*pdVar1,local_94);
          pcVar6 = local_88;
          break;
        case 'G': ;
          dVar13 = *(double *)(iVar11 + 8);
          cVar14 = '\x01';
          goto LAB_011ea3b4;
        case 'S': ;
          local_90 = CONCAT31(SUB43(uVar8,1),1);
          local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
          goto LAB_011ea5e3;
        case 'X': ;
          if (bVar12) {
            puVar2 = (uint *)(iVar11 + 8);
            puVar3 = (uint *)(iVar11 + 0xc);
            iVar11 = iVar11 + 8;
            iVar9 = iVar9 + 8;
            local_b0 = iVar9;
            local_ac = iVar11;
            if (*puVar2 == 0 && *puVar3 == 0) {
              local_88[0] = '0';
              local_88[1] = 0;
              pcVar6 = local_88;
              local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            }
            else {
              pcVar6 = FUN_011e9950(local_88,*puVar2,*puVar3);
              *pcVar6 = '\0';
              pcVar6 = local_88;
              local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            }
          }
          else {
            puVar2 = (uint *)(iVar9 + 4);
            iVar9 = iVar9 + 4;
            iVar11 = iVar11 + 4;
            local_b0 = iVar9;
            local_ac = iVar11;
            ConvertXToA(*puVar2,local_88,0);
            pcVar6 = local_88;
            local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
          }
          break;
        case 'c': ;
          local_88[0] = *(char *)(iVar9 + 4);
          local_88[1] = 0;
          pcVar6 = local_88;
          goto LAB_011ea5ec;
        case 'd': ;
        case 'i': ;
          if (bVar12) {
            uVar7 = *(uint *)(iVar11 + 8);
            uVar8 = *(uint *)(iVar11 + 0xc);
            iVar11 = iVar11 + 8;
            if ((((local_b1 != '\0') && (local_9d != '\0')) &&
                ((0 < local_98 && (((int)uVar8 < 1 && ((int)uVar8 < 0)))))) && (param_2 != 0)) {
              bVar12 = uVar7 != 0;
              uVar7 = -uVar7;
              *param_1 = '-';
              uVar8 = -(uVar8 + bVar12);
              param_1 = param_1 + 1;
              local_a4 = local_a4 + 1;
              local_98 = local_98 + -1;
              param_2 = param_2 + -1;
            }
            local_b0 = iVar9 + 8;
            local_ac = iVar11;
            ConvertI64ToA(uVar7,uVar8,local_88,10,0);
            pcVar6 = local_88;
            local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            iVar9 = iVar9 + 8;
          }
          else {
            uVar7 = *(uint *)(iVar9 + 4);
            iVar11 = iVar11 + 4;
            if ((((local_b1 != '\0') && (local_9d != '\0')) && (0 < local_98)) &&
               (((int)uVar7 < 0 && (param_2 != 0)))) {
              *param_1 = '-';
              uVar7 = -uVar7;
              param_1 = param_1 + 1;
              local_a4 = local_a4 + 1;
              local_98 = local_98 + -1;
              param_2 = param_2 + -1;
            }
            local_b0 = iVar9 + 4;
            local_ac = iVar11;
            ConvertIToA(uVar7,local_88,10);
            pcVar6 = local_88;
            local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            iVar9 = iVar9 + 4;
          }
          break;
        case 'e': ;
          pdVar1 = (double *)(iVar11 + 8);
          iVar11 = iVar11 + 8;
          iVar9 = iVar9 + 8;
          local_b0 = iVar9;
          local_ac = iVar11;
          FUN_011e9090(local_88,*pdVar1,local_94);
          pcVar6 = local_88;
          break;
        case 'f': ;
          pdVar1 = (double *)(iVar11 + 8);
          iVar11 = iVar11 + 8;
          iVar9 = iVar9 + 8;
          local_b0 = iVar9;
          local_ac = iVar11;
          FUN_011e8f10(local_88,*pdVar1,local_94);
          pcVar6 = local_88;
          break;
        case 'g': ;
          dVar13 = *(double *)(iVar11 + 8);
          cVar14 = '\0';
LAB_011ea3b4: ;
          iVar11 = iVar11 + 8;
          local_b0 = iVar9 + 8;
          local_ac = iVar11;
          FUN_011e91a0(local_88,dVar13,cVar14);
          pcVar6 = local_88;
          iVar9 = local_b0;
          break;
        case 'n': ;
          **(undefined4 **)(iVar9 + 4) = local_a4;
          local_a5 = '\0';
          goto LAB_011ea5ec;
        case 'o': ;
          iVar11 = iVar11 + 4;
          local_b0 = iVar9 + 4;
          local_ac = iVar11;
          ConvertIToA(*(uint *)(iVar9 + 4),local_88,8);
          pcVar6 = local_88;
          local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
          iVar9 = iVar9 + 4;
          break;
        case 'p': ;
          iVar10 = iVar9 + 4;
          iVar11 = iVar11 + 4;
          local_b0 = iVar10;
          local_ac = iVar11;
          ConvertXToA(*(uint *)(iVar9 + 4),local_88,0);
          iVar9 = rw_core_stdc_StringLength(local_88);
          if (iVar9 < 8) {
            uVar7 = -iVar9 + 8;
            iVar4 = iVar9;
            while (-1 < iVar4) {
              acStack_80[iVar4 + -1 + -iVar9 + 1] = local_88[iVar4];
              iVar4 = iVar4 + -1;
            }
            if (0 < (int)uVar7) {
              uVar8 = uVar7 >> 2;
              pcVar6 = local_88;
              while (uVar8 != 0) {
                uVar8 = uVar8 - 1;
                builtin_strncpy(pcVar6,"0000",4);
                pcVar6 = pcVar6 + 4;
              }
              for (uVar7 = uVar7 & 3; iVar10 = local_b0, iVar11 = local_ac, uVar7 != 0;
                  uVar7 = uVar7 - 1) {
                *pcVar6 = '0';
                pcVar6 = pcVar6 + 1;
              }
            }
          }
          pcVar6 = local_88;
          iVar9 = iVar10;
          break;
        case 's': ;
          local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
LAB_011ea5e3: ;
          pcVar6 = *(char **)(iVar9 + 4);
LAB_011ea5ec: ;
          iVar11 = iVar11 + 4;
          iVar9 = iVar9 + 4;
          local_b0 = iVar9;
          local_ac = iVar11;
          break;
        case 'u': ;
          if (bVar12) {
            puVar2 = (uint *)(iVar11 + 0xc);
            puVar3 = (uint *)(iVar11 + 8);
            iVar11 = iVar11 + 8;
            local_b0 = iVar9 + 8;
            local_ac = iVar11;
            FUN_011e9900(*puVar3,*puVar2);
            pcVar6 = local_88;
            local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            iVar9 = iVar9 + 8;
          }
          else {
            iVar11 = iVar11 + 4;
            local_b0 = iVar9 + 4;
            local_ac = iVar11;
            ConvertI64ToA(*(uint *)(iVar9 + 4),0,local_88,10,0);
            pcVar6 = local_88;
            local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            iVar9 = iVar9 + 4;
          }
          break;
        case 'x': ;
          if (bVar12) {
            puVar2 = (uint *)(iVar11 + 8);
            puVar3 = (uint *)(iVar11 + 0xc);
            iVar11 = iVar11 + 8;
            iVar9 = iVar9 + 8;
            local_b0 = iVar9;
            local_ac = iVar11;
            if (*puVar2 == 0 && *puVar3 == 0) {
              local_88[0] = '0';
              local_88[1] = 0;
              pcVar6 = local_88;
              local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            }
            else {
              pcVar6 = FUN_011e99b0(local_88,*puVar2,*puVar3);
              *pcVar6 = '\0';
              pcVar6 = local_88;
              local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            }
          }
          else {
            iVar11 = iVar11 + 4;
            local_b0 = iVar9 + 4;
            local_ac = iVar11;
            ConvertXToA(*(uint *)(iVar9 + 4),local_88,1);
            pcVar6 = local_88;
            local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),local_b1);
            iVar9 = iVar9 + 4;
          }
        }
        if (*param_3 != '\0') {
          param_3 = param_3 + 1;
        }
        if (local_a5 != '\0') {
          if (local_98 == 0) {
            param_1 = FUN_011e9350(pcVar6,param_1);
          }
          else if (local_9d == '\0') {
            param_1 = FUN_011e9400(pcVar6,param_1,local_98);
          }
          else {
            param_1 = FUN_011e94f0(pcVar6,param_1,(int *)&local_a4,(char)local_90,(char)local_9c);
          }
          pcVar6 = local_a4;
          iVar9 = local_b0;
          iVar11 = local_ac;
          if (local_8c < (int)local_a4) {
            local_a4 = (char *)0xffffffff;
            break;
          }
        }
LAB_011ea69b: ;
        pcVar6 = (char *)CONCAT31((int3)((uint)pcVar6 >> 8),*param_3);
      } while (*param_3 != '\0');
    }
  }
  *param_1 = '\0';
  if ((*param_3 != '\0') && (param_2 == 0)) {
    local_a4 = (char *)0xffffffff;
  }
  return local_a4;
}
#undef local_b1
#undef local_b0
#undef local_ac
#undef local_a5
#undef local_a4
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef acStack_80
