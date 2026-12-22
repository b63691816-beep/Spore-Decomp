/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError @ 0x0099a470 (SporeApp(V2).c:898453) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)((int)this + 0x58) = param_1;
  if (*(int *)((int)this + 0x4c) != 0) {
    piVar1 = *(int **)((int)this + 0x94);
    uVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *(undefined4 *)((int)this + 0x50));
    uVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar2);
    uVar3 = EA_XML_XmlReader_SourcePath(*(int *)((int)this + 0x94));
    (**(code **)((int)this + 0x4c))(*(undefined4 *)((int)this + 0x58),uVar3,uVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099a4c0 @ 0x0099a4c0 (SporeApp(V2).c:898475) [code_label, vcall_this]
undefined4 FUN_0099a4c0(void *this, int param_1)
{
  extern uint LAB_0099a51c();
  extern uint LAB_0099a5aa();
  extern uint LAB_0099a626();
  extern uint LAB_0099a6d6();
  extern uint LAB_0099a716();
  extern uint LAB_0099a73e();
  extern uint LAB_0099a74a();
  wchar_t wVar1;
  char cVar2;
  wchar_t *pwVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint uVar12;
  wchar_t *pwVar13;
  bool bVar14;
  
  uVar8 = *(uint *)(param_1 + 0x30);
  uVar12 = 0;
  pwVar3 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
  if ((uVar8 != 1) || (pwVar3 == (wchar_t *)0x0)) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
joined_r0x0099a557: ;
    if (cVar2 == '\0') {
      uVar6 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
      uVar7 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar6);
LAB_0099a73e: ;
      return uVar7 & 0xffffff00;
    }
    while( true ) {
      iVar9 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar9 != 1) break;
      pwVar13 = L"value";
      pwVar3 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
      do {
        wVar1 = *pwVar3;
        bVar14 = (ushort)wVar1 < (ushort)*pwVar13;
        if (wVar1 != *pwVar13) {
LAB_0099a5aa: ;
          iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0099a5af;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar14 = (ushort)wVar1 < (ushort)pwVar13[1];
        if (wVar1 != pwVar13[1]) goto LAB_0099a5aa;
        pwVar3 = pwVar3 + 2;
        pwVar13 = pwVar13 + 2;
      } while (wVar1 != L'\0');
      iVar9 = 0;
LAB_0099a5af: ;
      if (iVar9 != 0) {
        pwVar13 = L"object";
        pwVar3 = (wchar_t *)EA_XML_XmlReader_Name((int)*(void **)((int)this + 0x94));
        goto LAB_0099a6b0;
      }
      pwVar3 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),&DAT_013f36bc);
      pwVar13 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
      iVar9 = EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)&DAT_0141a1b4);
      if (uVar8 <= uVar12) goto LAB_0099a74a;
      pwVar11 = L"object";
      do {
        wVar1 = *pwVar3;
        bVar14 = (ushort)wVar1 < (ushort)*pwVar11;
        if (wVar1 != *pwVar11) {
LAB_0099a626: ;
          iVar10 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0099a62b;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar14 = (ushort)wVar1 < (ushort)pwVar11[1];
        if (wVar1 != pwVar11[1]) goto LAB_0099a626;
        pwVar3 = pwVar3 + 2;
        pwVar11 = pwVar11 + 2;
      } while (wVar1 != L'\0');
      iVar10 = 0;
LAB_0099a62b: ;
      if (iVar10 != 0) {
        uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50005);
        return uVar8 & 0xffffff00;
      }
      if (iVar9 == 0) {
        if ((pwVar13 == (wchar_t *)0x0) &&
           (pwVar13 = (wchar_t *)FUN_009008f0(*(void **)((int)this + 0x94)),
           pwVar13 == (wchar_t *)0x0)) {
          uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50006);
          return uVar8 & 0xffffff00;
        }
        uVar4 = wcstoul(pwVar13,(wchar_t **)0x0,0);
        if (uVar4 != 0) {
          *(ulong *)(*(int *)(param_1 + 0x2c) + uVar12 * 4) = uVar4;
        }
        FUN_009007b0(*(int **)((int)this + 0x94));
        uVar12 = uVar12 + 1;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + uVar12 * 4) = 0;
        FUN_009007b0(*(int **)((int)this + 0x94));
        uVar12 = uVar12 + 1;
      }
    }
    iVar9 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
    if (iVar9 != 2) goto LAB_0099a716;
    pwVar3 = (wchar_t *)0x0;
    if (uVar12 != uVar8) {
LAB_0099a74a: ;
      uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50007);
      return uVar8 & 0xffffff00;
    }
    goto LAB_0099a53c;
  }
  pwVar11 = L"null";
  pwVar13 = pwVar3;
  do {
    wVar1 = *pwVar13;
    bVar14 = (ushort)wVar1 < (ushort)*pwVar11;
    if (wVar1 != *pwVar11) {
LAB_0099a51c: ;
      iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0099a521;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar13[1];
    bVar14 = (ushort)wVar1 < (ushort)pwVar11[1];
    if (wVar1 != pwVar11[1]) goto LAB_0099a51c;
    pwVar13 = pwVar13 + 2;
    pwVar11 = pwVar11 + 2;
  } while (wVar1 != L'\0');
  iVar9 = 0;
LAB_0099a521: ;
  if ((iVar9 != 0) &&
     (pwVar3 = (wchar_t *)wcstoul(pwVar3,(wchar_t **)0x0,0), pwVar3 != (wchar_t *)0x0)) {
    **(undefined4 **)(param_1 + 0x2c) = pwVar3;
  }
LAB_0099a53c: ;
  return CONCAT31((int3)((uint)pwVar3 >> 8),1);
  while( true ) {
    wVar1 = pwVar3[1];
    bVar14 = (ushort)wVar1 < (ushort)pwVar13[1];
    if (wVar1 != pwVar13[1]) goto LAB_0099a6d6;
    pwVar3 = pwVar3 + 2;
    pwVar13 = pwVar13 + 2;
    if (wVar1 == L'\0') break;
LAB_0099a6b0: ;
    wVar1 = *pwVar3;
    bVar14 = (ushort)wVar1 < (ushort)*pwVar13;
    if (wVar1 != *pwVar13) {
LAB_0099a6d6: ;
      iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0099a6db;
    }
    if (wVar1 == L'\0') break;
  }
  iVar9 = 0;
LAB_0099a6db: ;
  if (iVar9 != 0) {
    uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50001);
    return uVar8 & 0xffffff00;
  }
  piVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject(this);
  uVar7 = 0;
  if (piVar5 == (int *)0x0) goto LAB_0099a73e;
  uVar12 = uVar12 + 1;
LAB_0099a716: ;
  cVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  goto joined_r0x0099a557;
}

// FUN_0099a7c0 @ 0x0099a7c0 (SporeApp(V2).c:898647) [code_label, frame, vcall_this]
uint FUN_0099a7c0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0099a846();
  extern uint LAB_0099a8c1();
  wchar_t wVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  wchar_t *pwVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  wchar_t *pwVar9;
  bool bVar10;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar8 = param_1[1];
  iVar2 = *(int *)(*param_1 + 8);
  local_10 = 0;
  cVar3 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  while (cVar3 != '\0') {
    iVar4 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
    if (iVar4 == 1) {
      pwVar9 = L"struct";
      pwVar5 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
      do {
        wVar1 = *pwVar5;
        bVar10 = (ushort)wVar1 < (ushort)*pwVar9;
        if (wVar1 != *pwVar9) {
LAB_0099a846: ;
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0099a84b;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar5[1];
        bVar10 = (ushort)wVar1 < (ushort)pwVar9[1];
        if (wVar1 != pwVar9[1]) goto LAB_0099a846;
        pwVar5 = pwVar5 + 2;
        pwVar9 = pwVar9 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_0099a84b: ;
      if (iVar4 != 0) {
        uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50001);
        return uVar6 & 0xffffff00;
      }
      if ((uint)param_1[2] <= local_10) {
LAB_0099a8cd: ;
        uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50007);
        return uVar6 & 0xffffff00;
      }
      iStack_c = *param_1;
      uStack_4 = 1;
      iStack_8 = iVar8;
      uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(this,&iStack_c,param_2);
      if ((char)uVar6 == '\0') goto LAB_0099a8c1;
      iVar8 = iVar8 + iVar2;
      local_10 = local_10 + 1;
    }
    else {
      iVar4 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar4 == 2) {
        if (local_10 == param_1[2]) {
          return 1;
        }
        goto LAB_0099a8cd;
      }
    }
    cVar3 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  }
  uVar7 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
  uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar7);
LAB_0099a8c1: ;
  return uVar6 & 0xffffff00;
}
#undef local_10
#undef iStack_c
#undef iStack_8
#undef uStack_4

// FUN_0099a940 @ 0x0099a940 (SporeApp(V2).c:898727) [ci_lift, unknown_ret]
undefined4 FUN_0099a940_ghidra(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar5 = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)((int)this + 0xc) - uVar5) - *(int *)((int)this + 0x10)) < 0) {
    uVar3 = AllocateNewBlock((void *)((int)this + 4),uVar5);
    if ((char)uVar3 == '\0') {
      iVar4 = 0;
      goto LAB_0099a98f;
    }
  }
  iVar4 = *(int *)((int)this + 0x10);
  *(uint *)((int)this + 0x10) = iVar4 + uVar5;
  *(uint *)((int)this + 0x14) = iVar4 + uVar5;
LAB_0099a98f: ;
  iVar4 = iVar4 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar4 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099aa20 @ 0x0099aa20 (SporeApp(V2).c:898796) [ci_lift, regvars]
uint FUN_0099aa20_ghidra(void *this, double *param_1, int param_2, wchar_t *param_3)
{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  bool bVar6;
  double dVar7;
  wchar_t *pwVar8;
  
  uVar1 = param_2 - 2;
  switch(uVar1) {
  case 0: ;
    iVar2 = _wcsicmp(param_3,L"true");
    *(bool *)param_1 = iVar2 == 0;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 1: ;
    uVar1 = wcstol(param_3,(wchar_t **)0x0,0);
    *(char *)param_1 = (char)uVar1;
    goto switchD_0099aa33_caseD_d;
  case 2: ;
    lVar3 = wcstol(param_3,(wchar_t **)0x0,0);
    *(short *)param_1 = (short)lVar3;
    return CONCAT31((int3)((uint)lVar3 >> 8),1);
  case 3: ;
    lVar3 = wcstol(param_3,(wchar_t **)0x0,0);
    *(long *)param_1 = lVar3;
    return CONCAT31((int3)((uint)lVar3 >> 8),1);
  case 4: ;
    dVar7 = (double)FUN_0092d6d0((wint_t *)param_3,(undefined4 *)0x0,0);
    *param_1 = dVar7;
    return CONCAT31((int3)((ulonglong)dVar7 >> 8),1);
  case 5: ;
    uVar4 = wcstoul(param_3,(wchar_t **)0x0,0);
    *(char *)param_1 = (char)uVar4;
    return CONCAT31((int3)(uVar4 >> 8),1);
  case 6: ;
    uVar4 = wcstoul(param_3,(wchar_t **)0x0,0);
    *(short *)param_1 = (short)uVar4;
    return CONCAT31((int3)(uVar4 >> 8),1);
  case 7: ;
    uVar4 = wcstoul(param_3,(wchar_t **)0x0,0);
    *(ulong *)param_1 = uVar4;
    return CONCAT31((int3)(uVar4 >> 8),1);
  case 8: ;
    dVar7 = (double)FUN_0092d710((wint_t *)param_3,(undefined4 *)0x0,0);
    *param_1 = dVar7;
    return CONCAT31((int3)((ulonglong)dVar7 >> 8),1);
  case 9: ;
    dVar7 = wcstod(param_3,(wchar_t **)0x0);
    *(float *)param_1 = (float)dVar7;
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  case 10: ;
    dVar7 = wcstod(param_3,(wchar_t **)0x0);
    *param_1 = dVar7;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  case 0xb: ;
    goto switchD_0099aa33_caseD_d;
  case 0xc: ;
    pwVar8 = L"%d,%d,%d,%d";
    break;
  case 0xd: ;
    pwVar8 = L"%d,%d";
    goto LAB_0099ac14;
  case 0xe: ;
    pwVar8 = L"%g,%g,%g,%g";
    break;
  case 0xf: ;
    pwVar8 = L"%g,%g";
LAB_0099ac14: ;
    uVar1 = swscanf(param_3,pwVar8,param_1,(int)param_1 + 4);
    bVar6 = uVar1 == 2;
    goto LAB_0099abcb;
  case 0x10: ;
    uVar5 = FUN_0099a940(this,param_3);
    *(undefined4 *)param_1 = uVar5;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x11: ;
  case 0x12: ;
    goto switchD_0099aa33_caseD_13;
  default: ;
switchD_0099aa33_default: ;
    return uVar1 & 0xffffff00;
  }
  uVar1 = swscanf(param_3,pwVar8,param_1,(int)param_1 + 4,param_1 + 1,(int)param_1 + 0xc);
  bVar6 = uVar1 == 4;
LAB_0099abcb: ;
  if (!bVar6) {
switchD_0099aa33_caseD_13: ;
    *(undefined4 *)((int)this + 0x58) = 0x2fc50006;
    goto switchD_0099aa33_default;
  }
switchD_0099aa33_caseD_d: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_0099ac80 @ 0x0099ac80 (SporeApp(V2).c:898897) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
uint FUN_0099ac80_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0099ad2a();
  extern uint LAB_0099aea7();
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  wchar_t *pwVar8;
  ushort *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  wchar_t *pwVar13;
  undefined4 *puVar14;
  bool bVar15;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_18 GHIDRA_FVAR(ushort *, 0x18)
#define local_14 GHIDRA_FVAR(double *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(ulong, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = (ushort *)*param_1;
  uVar1 = *local_18;
  local_14 = (double *)param_1[1];
  iVar3 = *(int *)(local_18 + 4);
  local_2c = 0;
  local_10 = 1;
  iVar6 = EA_XML_XmlReader_Depth(*(int *)((int)this + 0x94));
  cVar5 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  do {
    if (cVar5 == '\0') {
      pwVar8 = (wchar_t *)EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
      *(wchar_t **)((int)this + 0x58) = pwVar8;
LAB_0099aef7: ;
      if (*(int *)((int)this + 0x4c) != 0) {
        piVar4 = *(int **)((int)this + 0x94);
        uVar10 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), *(undefined4 *)((int)this + 0x50));
        uVar10 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar10);
        uVar11 = EA_XML_XmlReader_SourcePath(*(int *)((int)this + 0x94));
        pwVar8 = (wchar_t *)
                 (**(code **)((int)this + 0x4c))(*(undefined4 *)((int)this + 0x58),uVar11,uVar10);
      }
      return (uint)pwVar8 & 0xffffff00;
    }
    iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
    if (iVar7 == 1) {
      pwVar13 = L"value";
      pwVar8 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
      do {
        wVar2 = *pwVar8;
        bVar15 = (ushort)wVar2 < (ushort)*pwVar13;
        if (wVar2 != *pwVar13) {
LAB_0099ad2a: ;
          pwVar8 = (wchar_t *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
          goto LAB_0099ad2f;
        }
        if (wVar2 == L'\0') break;
        wVar2 = pwVar8[1];
        bVar15 = (ushort)wVar2 < (ushort)pwVar13[1];
        if (wVar2 != pwVar13[1]) goto LAB_0099ad2a;
        pwVar8 = pwVar8 + 2;
        pwVar13 = pwVar13 + 2;
      } while (wVar2 != L'\0');
      pwVar8 = (wchar_t *)0x0;
LAB_0099ad2f: ;
      if (pwVar8 != (wchar_t *)0x0) {
        *(undefined4 *)((int)this + 0x58) = 0x2fc50001;
        goto LAB_0099aef7;
      }
      pwVar13 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
      puVar9 = (ushort *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),&DAT_013f36bc);
      pwVar8 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)&DAT_0141a1b4);
      uVar12 = 0;
      if ((uint)param_1[2] <= local_2c) {
        *(undefined4 *)((int)this + 0x58) = 0x2fc50007;
        goto LAB_0099aef7;
      }
      if (puVar9 != (ushort *)0x0) {
        uVar12 = FUN_0099a380(puVar9);
        if (uVar12 == 0) {
          uVar12 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50004);
          return uVar12 & 0xffffff00;
        }
        bVar15 = FUN_0099a3f0(uVar12);
        if (!bVar15) {
          EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50005);
          param_1 = (undefined4 *)FUN_009007b0(*(int **)((int)this + 0x94));
          goto LAB_0099af77;
        }
      }
      if (pwVar8 == (wchar_t *)0x0) {
        if (pwVar13 == (wchar_t *)0x0) {
          pwVar8 = (wchar_t *)FUN_009008f0(*(void **)((int)this + 0x94));
          if (pwVar8 == (wchar_t *)0x0) {
            pwVar8 = L"";
          }
          uVar10 = FUN_0099aa20(this,local_14,(uint)uVar1,pwVar8);
          if ((char)uVar10 == '\0') {
            EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,*(undefined4 *)((int)this + 0x58));
            uVar10 = FUN_009007b0(*(int **)((int)this + 0x94));
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
        else {
          uVar10 = FUN_0099aa20(this,local_14,(uint)uVar1,pwVar13);
          if ((char)uVar10 == '\0') {
            EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,*(undefined4 *)((int)this + 0x58));
            uVar10 = FUN_009007b0(*(int **)((int)this + 0x94));
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
      }
      else {
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        uVar10 = FUN_008de0c0(pwVar8,&uStack_c);
        if (((char)uVar10 != '\0') &&
           (puVar14 = (undefined4 *)**(int **)((int)this + 0x88),
           puVar14 != (undefined4 *)(*(int **)((int)this + 0x88))[1])) {
          do {
            cVar5 = (**(code **)(*(int *)*puVar14 + 0x10))((void *)(*puVar14), &local_18,uVar12,&uStack_c);
            if (cVar5 != '\0') goto LAB_0099aea7;
            EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50009);
            puVar14 = puVar14 + 1;
          } while (puVar14 != *(undefined4 **)(*(int *)((int)this + 0x88) + 4));
          local_14 = (double *)((int)local_14 + iVar3);
          local_2c = local_2c + 1;
          goto LAB_0099aed4;
        }
      }
LAB_0099aea7: ;
      local_14 = (double *)((int)local_14 + iVar3);
      local_2c = local_2c + 1;
    }
    else {
      iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if ((iVar7 == 2) && (iVar7 = EA_XML_XmlReader_Depth(*(int *)((int)this + 0x94)), iVar7 == iVar6)) {
        if (local_2c != param_1[2]) {
          uVar12 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50007);
          return uVar12 & 0xffffff00;
        }
LAB_0099af77: ;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
    }
LAB_0099aed4: ;
    cVar5 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  } while( true );
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0099b110 @ 0x0099b110 (SporeApp(V2).c:899117) [code_label]
undefined4 * FUN_0099b110(void *this, undefined4 *param_1, undefined4 param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0099b12d();
  undefined4 *puVar1;
  void *_Dst;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((*(int *)((int)this + 0xc) - *(int *)((int)this + 0x10)) + -0x38 < 0) {
    uVar2 = AllocateNewBlock((void *)((int)this + 4),0x38);
    if ((char)uVar2 != '\0') goto LAB_0099b12d;
  }
  else {
LAB_0099b12d: ;
    puVar4 = *(undefined4 **)((int)this + 0x10);
    *(undefined4 **)((int)this + 0x10) = puVar4 + 0xe;
    *(undefined4 **)((int)this + 0x14) = puVar4 + 0xe;
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = puVar4 + 2;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = puVar1;
      *puVar1 = puVar1;
      goto LAB_0099b156;
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_0099b156: ;
  puVar4[4] = *param_1;
  puVar4[5] = param_1[1];
  puVar4[6] = param_1[2];
  puVar4[10] = param_2;
  puVar4[7] = *param_3;
  puVar4[8] = param_3[1];
  puVar4[9] = param_3[2];
  puVar4[0xc] = param_4;
  if (param_4 != 0) {
    uVar3 = param_4 * 4 + 7U & 0xfffffff8;
    if ((int)((*(int *)((int)this + 0xc) - *(int *)((int)this + 0x10)) - uVar3) < 0) {
      uVar2 = AllocateNewBlock((void *)((int)this + 4),uVar3);
      if ((char)uVar2 == '\0') {
        puVar4[0xb] = 0;
        return puVar4;
      }
    }
    _Dst = *(void **)((int)this + 0x10);
    *(uint *)((int)this + 0x10) = (int)_Dst + uVar3;
    *(uint *)((int)this + 0x14) = (int)_Dst + uVar3;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,param_4 * 4);
    }
    puVar4[0xb] = _Dst;
  }
  return puVar4;
}

// FUN_0099b1f0 @ 0x0099b1f0 (SporeApp(V2).c:899177) [code_label, frame, vcall_this]
uint FUN_0099b1f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0099b26e();
  extern uint LAB_0099b566();
  bool bVar1;
  char cVar2;
  wchar_t *_Str;
  ushort *puVar3;
  wchar_t *_Str_00;
  wchar_t *pwVar4;
  uint uVar5;
  ulong uVar6;
  void *this_00;
  undefined4 *puVar7;
  wchar_t ***pppwVar8;
  undefined4 uVar9;
#define local_2c GHIDRA_FVAR(wchar_t **, 0x2c)
#define local_28 GHIDRA_FVAR(wchar_t **, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(double *, 0x1c)
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  _Str = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"propid");
  puVar3 = (ushort *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),&DAT_013f36bc);
  local_2c = (wchar_t **)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"value");
  _Str_00 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)L"count");
  pwVar4 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)this + 0x94),(ushort *)&DAT_0141a1b4);
  if (_Str == (wchar_t *)0x0) {
    uVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50003);
LAB_0099b26e: ;
    return uVar5 & 0xffffff00;
  }
  if ((puVar3 == (ushort *)0x0) || (uVar5 = FUN_0099a380(puVar3), uVar5 == 0)) {
    uVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50004);
    return uVar5 & 0xffffff00;
  }
  uVar6 = wcstoul(_Str,(wchar_t **)0x0,0);
  this_00 = (void *)FUN_0095dd00(param_1,local_14,uVar6,this);
  if (this_00 != (void *)0x0) {
    bVar1 = FUN_0099a3f0(uVar5);
    if (bVar1) {
      if (_Str_00 == (wchar_t *)0x0) {
        uVar6 = 1;
      }
      else {
        uVar6 = wcstoul(_Str_00,(wchar_t **)0x0,0);
      }
      if ((*(short *)((int)this_00 + 0xc) < 0) || (uVar6 == *(ulong *)((int)this_00 + 0x14))) {
        bVar1 = FUN_0095dbd0(this_00,&local_20,(int)local_14,uVar6,this,'\0');
        if (!bVar1) {
          uVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,3);
          return uVar5 & 0xffffff00;
        }
        if (uVar5 == 0x13) {
          puVar7 = FUN_0099b110(this,local_14,this_00,&local_20,uVar6);
          *param_2 = puVar7;
          uVar9 = FUN_0099a4c0(this,(int)puVar7);
          if ((char)uVar9 == '\0') {
            return uVar9;
          }
        }
        else {
          if (uVar5 == 0x14) {
            local_2c = (wchar_t **)&local_2c;
            local_28 = local_2c;
            uVar9 = FUN_0099a7c0(this,&local_20,local_2c);
            if ((char)uVar9 == '\0') {
              pppwVar8 = (wchar_t ***)local_2c;
              if ((wchar_t ***)local_2c != &local_2c) {
                do {
                  pppwVar8 = (wchar_t ***)*local_2c;
                  local_2c[1] = (wchar_t *)0x0;
                  *local_2c = (wchar_t *)0x0;
                  local_2c = (wchar_t **)pppwVar8;
                } while (pppwVar8 != &local_2c);
              }
              return (uint)pppwVar8 & 0xffffff00;
            }
            if ((wchar_t ***)local_28 == &local_2c) {
              uVar9 = FUN_0095dda0(this_00,(int)local_14,&local_20,this);
              if ((char)uVar9 == '\0') {
                EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc5000a);
                FUN_009007b0(*(int **)((int)this + 0x94));
                if ((wchar_t ***)local_2c != &local_2c) {
                  do {
                    pppwVar8 = (wchar_t ***)*local_2c;
                    local_2c[1] = (wchar_t *)0x0;
                    *local_2c = (wchar_t *)0x0;
                    local_2c = (wchar_t **)pppwVar8;
                  } while (pppwVar8 != &local_2c);
                  return CONCAT31((int3)((uint)pppwVar8 >> 8),1);
                }
                goto LAB_0099b593;
              }
            }
            else {
              puVar7 = FUN_0099b110(this,param_1,this_00,&local_20,0);
              *param_2 = puVar7;
              FUN_0099a9d0(&local_2c,puVar7 + 2);
            }
            FUN_009007b0(*(int **)((int)this + 0x94));
            if ((wchar_t ***)local_2c != &local_2c) {
              do {
                pppwVar8 = (wchar_t ***)*local_2c;
                local_2c[1] = (wchar_t *)0x0;
                *local_2c = (wchar_t *)0x0;
                local_2c = (wchar_t **)pppwVar8;
              } while (pppwVar8 != &local_2c);
              return CONCAT31((int3)((uint)pppwVar8 >> 8),1);
            }
            goto LAB_0099b593;
          }
          if (_Str_00 == (wchar_t *)0x0) {
            if (pwVar4 == (wchar_t *)0x0) {
              if ((local_2c != (wchar_t **)0x0) &&
                 (uVar5 = FUN_0099aa20(this,local_1c,uVar5,(wchar_t *)local_2c), (char)uVar5 == '\0'
                 )) goto LAB_0099b26e;
            }
            else {
              local_2c = (wchar_t **)0x0;
              local_28 = (wchar_t **)0x0;
              local_24 = 0;
              uVar9 = FUN_008de0c0(pwVar4,(ulong *)&local_2c);
              if ((char)uVar9 != '\0') {
                puVar7 = (undefined4 *)**(int **)((int)this + 0x88);
                if (puVar7 != (undefined4 *)(*(int **)((int)this + 0x88))[1]) {
                  do {
                    cVar2 = (**(code **)(*(int *)*puVar7 + 0x10))((void *)(*puVar7), &local_20,uVar5,&local_2c);
                    if (cVar2 != '\0') goto LAB_0099b566;
                    puVar7 = puVar7 + 1;
                  } while (puVar7 != *(undefined4 **)(*(int *)((int)this + 0x88) + 4));
                }
                EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50009);
              }
            }
          }
          else {
            uVar9 = FUN_0099ac80(this,&local_20);
            if ((char)uVar9 == '\0') {
              return uVar9;
            }
          }
LAB_0099b566: ;
          uVar9 = FUN_0095dda0(this_00,(int)local_14,&local_20,this);
          if ((char)uVar9 == '\0') {
            uVar9 = 0x2fc5000a;
            goto LAB_0099b581;
          }
        }
        goto LAB_0099b588;
      }
      uVar9 = 0x2fc50007;
    }
    else {
      uVar9 = 0x2fc50005;
    }
LAB_0099b581: ;
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar9);
  }
LAB_0099b588: ;
  local_2c = (wchar_t **)FUN_009007b0(*(int **)((int)this + 0x94));
LAB_0099b593: ;
  return CONCAT31((int3)((uint)local_2c >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14

// FUN_0099b5e0 @ 0x0099b5e0 (SporeApp(V2).c:899368)
void FUN_0099b5e0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01446c34;
  FUN_00693230(param_1[0x1a],param_1[0x1b]);
  param_1[0x1c] = 0;
  if (1 < (uint)param_1[0x1b]) {
    FUN_00f47380(param_1[0x1a]);
  }
  FUN_00620230(param_1 + 0x17);
  FUN_00928dc0(param_1 + 10);
  FUN_00928dc0(param_1 + 1);
  *param_1 = &PTR_purecall_014613b0;
  return;
}

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList @ 0x0099b730 (SporeApp(V2).c:899433) [code_label, vcall_this]
uint EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_0099b7ad();
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  ushort *puVar10;
  bool bVar11;
  
  cVar4 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  piVar3 = param_2;
  if (cVar4 == '\0') {
    uVar5 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
    uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar5);
    return uVar6 & 0xffffff00;
  }
  do {
    while( true ) {
      iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar7 == 1) break;
      iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)this + 0x94));
      if (iVar7 == 2) {
        return 1;
      }
      cVar4 = (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
      if (cVar4 == '\0') {
        uVar5 = EA_XML_XmlReader_GetResultCode(*(int *)((int)this + 0x94));
        uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,uVar5);
        return uVar6 & 0xffffff00;
      }
    }
    puVar10 = &DAT_01402fcc;
    puVar8 = (ushort *)EA_XML_XmlReader_Name(*(int *)((int)this + 0x94));
    do {
      uVar1 = *puVar8;
      bVar11 = uVar1 < *puVar10;
      if (uVar1 != *puVar10) {
LAB_0099b7ad: ;
        piVar9 = (int *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
        goto LAB_0099b7b2;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar8[1];
      bVar11 = uVar1 < puVar10[1];
      if (uVar1 != puVar10[1]) goto LAB_0099b7ad;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + 2;
    } while (uVar1 != 0);
    piVar9 = (int *)0x0;
LAB_0099b7b2: ;
    if (piVar9 != (int *)0x0) {
      uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(this,0x2fc50001);
      return uVar6 & 0xffffff00;
    }
    piVar2 = *(int **)((int)this + 0x34);
    param_2 = piVar9;
    uVar6 = FUN_0099b1f0(this,param_1,&param_2);
    if ((char)uVar6 == '\0') {
      if ((*(int **)((int)this + 0x2c) < piVar2) && (piVar2 < *(int **)((int)this + 0x30))) {
        *(int **)((int)this + 0x34) = piVar2;
        *(int **)((int)this + 0x38) = piVar2;
        return uVar6 & 0xffffff00;
      }
      uVar6 = FUN_00928c40((void *)((int)this + 0x28),piVar2);
      return uVar6 & 0xffffff00;
    }
    if (param_2 == (int *)0x0) {
      if ((*(int **)((int)this + 0x2c) < piVar2) && (piVar2 < *(int **)((int)this + 0x30))) {
        *(int **)((int)this + 0x34) = piVar2;
        *(int **)((int)this + 0x38) = piVar2;
      }
      else {
        FUN_00928c40((void *)((int)this + 0x28),piVar2);
      }
    }
    else {
      param_2[1] = piVar3[1];
      *param_2 = (int)piVar3;
      piVar3[1] = (int)param_2;
      *(int **)param_2[1] = param_2;
    }
  } while( true );
}

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject @ 0x0099b8a0 (SporeApp(V2).c:899525) [ci_lift, code_label, regvars, stackref, vcall_this]
int * EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject_ghidra(void *param_1)
{
  extern uint LAB_0099b992();
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  bool bVar1;
  wchar_t *_Str;
  wchar_t *_Str_00;
  ulong uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puStack_c;
  
  _Str = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)param_1 + 0x94),(ushort *)&_Str2_013f3858);
  _Str_00 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)param_1 + 0x94),(ushort *)L"clsid");
  if (_Str_00 == (wchar_t *)0x0) {
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50002);
    return (int *)0x0;
  }
  uVar2 = wcstoul(_Str_00,(wchar_t **)0x0,0);
  piVar3 = (int *)EA_COM_GetFactoryRegistry();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), uVar2,0xee3f516e);
  if (piVar3 == (int *)0x0) {
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50002);
    return (int *)0x0;
  }
  if (_Str == (wchar_t *)0x0) {
    *puStack_c = *(uint *)((int)param_1 + 0x54);
    *(int *)((int)param_1 + 0x54) = *(int *)((int)param_1 + 0x54) + 1;
  }
  else {
    uVar2 = wcstoul(_Str,(wchar_t **)0x0,0);
    *puStack_c = uVar2;
    if (uVar2 == 0) goto LAB_0099b992;
    if ((0x7fff < uVar2 + 0x10000) &&
       (bVar1 = EA_UTFWinTools_SerCollection_GetFlag(*(void **)((int)param_1 + 0x84),2), bVar1)) {
      EA_UTFWinTools_SerScope_Add((void *)(*(int *)((int)param_1 + 0x84) + 0x3c),*puStack_c,piVar3);
    }
  }
  if (*puStack_c != 0) {
    puVar4 = (undefined4 *)sym_0_operator_0f4250((void *)((int)param_1 + 100),puStack_c);
    *puVar4 = piVar3;
  }
LAB_0099b992: ;
  (**(code **)*piVar3)((void *)(piVar3));
  piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xeec58382);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &stack0xffffffdc);
    uVar6 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(param_1,(undefined4 *)&stack0xffffffd8,(int *)((int)param_1 + 0x5c));
    if ((char)uVar6 == '\0') {
      return (int *)0x0;
    }
  }
  return piVar3;
}

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadBindings @ 0x0099b9e0 (SporeApp(V2).c:899583) [ci_lift, frame, vcall_this, vcall_unknown_this]
bool EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadBindings_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  wchar_t *_Str;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  _Str = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(*(void **)((int)param_1 + 0x94),(ushort *)L"handler");
  if (_Str == (wchar_t *)0x0) {
    EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50008);
    return false;
  }
  uVar3 = wcstoul(_Str,(wchar_t **)0x0,0);
  puVar6 = (undefined4 *)**(int **)((int)param_1 + 0x88);
  if (puVar6 != (undefined4 *)(*(int **)((int)param_1 + 0x88))[1]) {
    do {
      cVar2 = (**(code **)(*(int *)*puVar6 + 0x18))((void *)(*puVar6), uVar3,local_10);
      if (cVar2 != '\0') {
        uVar4 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadPropertyList(param_1,local_10,(int *)((int)param_1 + 0x5c));
        return (char)uVar4 != '\0';
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined4 **)(*(int *)((int)param_1 + 0x88) + 4));
  }
  *(undefined4 *)((int)param_1 + 0x58) = 0x2fc50008;
  if (*(int *)((int)param_1 + 0x4c) != 0) {
    piVar1 = *(int **)((int)param_1 + 0x94);
    uVar4 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x50));
    uVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar4);
    uVar5 = EA_XML_XmlReader_SourcePath(*(int *)((int)param_1 + 0x94));
    (**(code **)((int)param_1 + 0x4c))(*(undefined4 *)((int)param_1 + 0x58),uVar5,uVar4);
  }
  return false;
}
#undef local_10

// EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadGraph @ 0x0099bac0 (SporeApp(V2).c:899625) [code_label, regvars, vcall_this]
uint EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadGraph(void *param_1)
{
  extern uint LAB_0099bb2a();
  extern uint LAB_0099bb96();
  extern uint LAB_0099bbde();
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  wchar_t *pwVar4;
  int *piVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  bool bVar9;
  
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  while (cVar2 != '\0') {
    iVar3 = EA_XML_XmlReader_NodeType(*(int *)((int)param_1 + 0x94));
    if (iVar3 == 1) {
      pwVar8 = L"object";
      pwVar4 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)param_1 + 0x94));
      do {
        wVar1 = *pwVar4;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_0099bb2a: ;
          iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_0099bb2f;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_0099bb2a;
        pwVar4 = pwVar4 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
LAB_0099bb2f: ;
      if (iVar3 == 0) {
        piVar5 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject(param_1);
        uVar7 = 0;
        if (piVar5 == (int *)0x0) goto LAB_0099bbde;
        EA_UTFWinTools_SerCollection_Append(*(void **)((int)param_1 + 0x84),piVar5);
      }
      else {
        pwVar8 = L"prologue";
        pwVar4 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)param_1 + 0x94));
        do {
          wVar1 = *pwVar4;
          bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
          if (wVar1 != *pwVar8) {
LAB_0099bb96: ;
            iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_0099bb9b;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar4[1];
          bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
          if (wVar1 != pwVar8[1]) goto LAB_0099bb96;
          pwVar4 = pwVar4 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_0099bb9b: ;
        if (iVar3 != 0) {
          uVar7 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50001);
          return uVar7 & 0xffffff00;
        }
        bVar9 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadBindings(param_1);
        uVar7 = CONCAT31(extraout_var,bVar9);
        if (!bVar9) goto LAB_0099bbde;
      }
    }
    else {
      iVar3 = EA_XML_XmlReader_NodeType(*(int *)((int)param_1 + 0x94));
      if (iVar3 == 2) {
        return 1;
      }
    }
    cVar2 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  }
  uVar6 = EA_XML_XmlReader_GetResultCode(*(int *)((int)param_1 + 0x94));
  uVar7 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,uVar6);
LAB_0099bbde: ;
  return uVar7 & 0xffffff00;
}

// FUN_0099bc00 @ 0x0099bc00 (SporeApp(V2).c:899713) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_0099bc00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0099bc9e();
  extern uint LAB_0099bcee();
  wchar_t wVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  int *piVar10;
  int *piVar11;
  wchar_t *pwVar12;
  undefined4 *puVar13;
  bool bVar14;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  bVar4 = true;
  FUN_00999000(*(int *)((int)param_1 + 0x84));
  cVar6 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  while (cVar6 != '\0') {
    iVar7 = EA_XML_XmlReader_NodeType(*(int *)((int)param_1 + 0x94));
    if (iVar7 == 1) {
      pwVar12 = L"graph";
      pwVar9 = (wchar_t *)EA_XML_XmlReader_Name((int)*(int **)((int)param_1 + 0x94));
      goto LAB_0099bc78;
    }
    cVar6 = (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)));
  }
  uVar8 = EA_XML_XmlReader_GetResultCode(*(int *)((int)param_1 + 0x94));
  EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,uVar8);
  bVar4 = false;
  goto LAB_0099bd2c;
  while( true ) {
    wVar1 = pwVar9[1];
    bVar14 = (ushort)wVar1 < (ushort)pwVar12[1];
    if (wVar1 != pwVar12[1]) goto LAB_0099bc9e;
    pwVar9 = pwVar9 + 2;
    pwVar12 = pwVar12 + 2;
    if (wVar1 == L'\0') break;
LAB_0099bc78: ;
    wVar1 = *pwVar9;
    bVar14 = (ushort)wVar1 < (ushort)*pwVar12;
    if (wVar1 != *pwVar12) {
LAB_0099bc9e: ;
      iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0099bca3;
    }
    if (wVar1 == L'\0') break;
  }
  iVar7 = 0;
LAB_0099bca3: ;
  if (iVar7 == 0) {
    uVar8 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadGraph(param_1);
    if ((char)uVar8 == '\0') {
      bVar4 = false;
      goto LAB_0099bd2c;
    }
  }
  else {
    pwVar12 = L"object";
    pwVar9 = (wchar_t *)EA_XML_XmlReader_Name(*(int *)((int)param_1 + 0x94));
    do {
      wVar1 = *pwVar9;
      bVar14 = (ushort)wVar1 < (ushort)*pwVar12;
      if (wVar1 != *pwVar12) {
LAB_0099bcee: ;
        iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_0099bcf3;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar9[1];
      bVar14 = (ushort)wVar1 < (ushort)pwVar12[1];
      if (wVar1 != pwVar12[1]) goto LAB_0099bcee;
      pwVar9 = pwVar9 + 2;
      pwVar12 = pwVar12 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0099bcf3: ;
    if (iVar7 != 0) {
      EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReportError(param_1,0x2fc50001);
      return 0;
    }
    piVar10 = EA_UTFWinTools_UTFWinToolsInternal_XmlReaderState_ReadObject(param_1);
    if (piVar10 == (int *)0x0) {
      bVar4 = false;
      goto LAB_0099bd2c;
    }
    EA_UTFWinTools_SerCollection_Append(*(void **)((int)param_1 + 0x84),piVar10);
  }
  FUN_0099afe0(param_1,(undefined4 *)((int)param_1 + 0x5c));
LAB_0099bd2c: ;
  puVar13 = (undefined4 *)((int)param_1 + 0x5c);
  puVar5 = *(undefined4 **)((int)param_1 + 0x5c);
  while (puVar5 != puVar13) {
    puVar2 = (undefined4 *)*puVar5;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5 = puVar2;
  }
  *(undefined4 **)((int)param_1 + 0x60) = puVar13;
  *puVar13 = puVar13;
  puVar13 = (undefined4 *)**(int **)((int)param_1 + 0x88);
  if (puVar13 != (undefined4 *)(*(int **)((int)param_1 + 0x88))[1]) {
    do {
      (**(code **)(*(int *)*puVar13 + 0x14))((void *)(*puVar13));
      puVar13 = puVar13 + 1;
    } while (puVar13 != *(undefined4 **)(*(int *)((int)param_1 + 0x88) + 4));
  }
  iVar7 = *(int *)(*(int *)((int)param_1 + 0x68) + *(int *)((int)param_1 + 0x6c) * 4);
  piVar10 = *(int **)((int)param_1 + 0x68);
  iVar3 = *piVar10;
  if (iVar3 == 0) {
    piVar10 = piVar10 + 1;
    iVar3 = *piVar10;
    while (iVar3 == 0) {
      piVar10 = piVar10 + 1;
      iVar3 = *piVar10;
    }
    iVar3 = *piVar10;
  }
  while (iVar3 != iVar7) {
    if ((*(int **)(iVar3 + 4) != (int *)0x0) &&
       (piVar11 = (int *)(**(code **)(**(int **)(iVar3 + 4) + 0xc))((void *)(*(int *)(iVar3 + 4)), 0xeec58382),
       piVar11 != (int *)0x0)) {
      (**(code **)(*piVar11 + 0x10))((void *)(piVar11), &iStack_10);
      if (*(code **)(iStack_10 + 0x1c) != (code *)0x0) {
        (**(code **)(iStack_10 + 0x1c))(uStack_c);
      }
    }
    (**(code **)(**(int **)(iVar3 + 4) + 4))((void *)(*(int *)(iVar3 + 4)));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar11 = piVar10 + 1;
      piVar10 = piVar10 + 1;
      iVar3 = *piVar11;
    }
  }
  FUN_00693230(*(int *)((int)param_1 + 0x68),*(uint *)((int)param_1 + 0x6c));
  *(undefined4 *)((int)param_1 + 0x70) = 0;
  FUN_00928dc0((void *)((int)param_1 + 4));
  FUN_00928dc0((void *)((int)param_1 + 0x28));
  if (bVar4) {
    return 0;
  }
  return *(undefined4 *)((int)param_1 + 0x58);
}
#undef iStack_10
#undef uStack_c

// FUN_0099be60 @ 0x0099be60 (SporeApp(V2).c:899866) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0099be60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x1e0);
  undefined4 stack0xfffffe34;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  short unaff_DI;
  int *piVar4;
#define puStack_1e0 GHIDRA_FVAR(undefined1 *, 0x1e0)
#define uStack_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1c4 GHIDRA_FARR(int, [27], 0x1c4)
#define auStack_158 GHIDRA_FARR(undefined4, [4], 0x158)
#define aiStack_148 GHIDRA_FARR(int, [3], 0x148)
#define local_13c GHIDRA_FARR(undefined1, [136], 0x13c)
#define auStack_b4 GHIDRA_FARR(undefined4, [41], 0xb4)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_1dc = 0x99be74;
  FUN_00900b30(local_1c4,0);
  uStack_1dc = 0x99be82;
  FUN_009031a0(local_13c,0);
  piVar4 = local_1c4;
  uStack_1dc = 0x99be98;
  uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  uStack_1dc = 2;
  puStack_1e0 = &stack0xfffffe34;
  iVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (iVar3 == -1) {
    FUN_009031d0(aiStack_148);
    FUN_00900b70(piVar4);
    return 0;
  }
  if (unaff_DI == 0) {
    piVar4 = aiStack_148;
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), uVar2,0);
  uVar2 = 0;
  cVar1 = (**(code **)(*piVar4 + 8))((void *)(piVar4), param_1,uStack_c);
  if (cVar1 != '\0') {
    FUN_0099b660(auStack_b4,piVar4,uStack_10,uStack_c,uStack_8,uStack_4);
    uVar2 = FUN_0099bc00(auStack_b4);
    FUN_0099b5e0(auStack_b4);
  }
  FUN_009031d0(auStack_158);
  FUN_00900b70(&puStack_1e0);
  return uVar2;
}
#undef puStack_1e0
#undef uStack_1dc
#undef local_1c4
#undef auStack_158
#undef aiStack_148
#undef local_13c
#undef auStack_b4
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
