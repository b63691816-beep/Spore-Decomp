/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a404d0 @ 0x00a404d0 (SporeApp(V2).c:1006778) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a404d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00a405c6();
  extern uint LAB_00a4060e();
  extern uint LAB_00a40806();
  extern uint LAB_00a40958();
  extern uint LAB_00a409b6();
  extern uint LAB_01219cd8();
  void *this_00;
  wchar_t wVar1;
  ushort uVar2;
  WCHAR WVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  LPCWSTR pWVar7;
  undefined4 *puVar8;
  int iVar9;
  wchar_t *pwVar10;
  ushort *puVar11;
  int iVar12;
  LPCWSTR pWVar13;
  uint *puVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  wchar_t *pwVar18;
  ushort *puVar19;
  bool bVar20;
  undefined4 uVar21;
  double dVar22;
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define auStack_70 GHIDRA_FARR(uint, [2], 0x70)
#define auStack_68 GHIDRA_FARR(uint, [2], 0x68)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define aiStack_3c GHIDRA_FARR(int, [4], 0x3c)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219cd8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pWVar7 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,&DAT_013f3868);
  cVar6 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (cVar6 == '\0') {
    ExceptionList = pvStack_c;
    return 0;
  }
  FUN_00a40410((void *)((int)this + 0x20));
  iVar4 = *(int *)((int)this + 0x24);
  puVar8 = EA_ConvertToString8(aiStack_3c,pWVar7,0xffffffff);
  uStack_4 = 0;
  if (puVar8 != (undefined4 *)(iVar4 + -0x38)) {
    FUN_00454cb0((undefined4 *)(iVar4 + -0x38),(void *)*puVar8,(undefined1 *)puVar8[1]);
  }
  uStack_4 = 0xffffffff;
  if ((1 < aiStack_3c[2] - aiStack_3c[0]) && (aiStack_3c[0] != 0)) {
    FUN_00f47380(aiStack_3c[0]);
  }
LAB_00a40580: ;
  do {
    while (iVar9 = EA_XML_XmlReader_NodeType((int)param_1), iVar9 == 1) {
      pwVar18 = L"shuffler";
      pwVar10 = (wchar_t *)EA_XML_XmlReader_Name((int)param_1);
      do {
        wVar1 = *pwVar10;
        bVar20 = (ushort)wVar1 < (ushort)*pwVar18;
        if (wVar1 != *pwVar18) {
LAB_00a405c6: ;
          iVar9 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
          goto LAB_00a405cb;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar10[1];
        bVar20 = (ushort)wVar1 < (ushort)pwVar18[1];
        if (wVar1 != pwVar18[1]) goto LAB_00a405c6;
        pwVar10 = pwVar10 + 2;
        pwVar18 = pwVar18 + 2;
      } while (wVar1 != L'\0');
      iVar9 = 0;
LAB_00a405cb: ;
      if (iVar9 == 0) {
        FUN_00a400f0((void *)(iVar4 + -0x28));
        iVar9 = *(int *)(iVar4 + -0x24);
      }
      else {
        puVar19 = &DAT_01453b2c;
        puVar11 = (ushort *)EA_XML_XmlReader_Name((int)param_1);
        do {
          uVar2 = *puVar11;
          bVar20 = uVar2 < *puVar19;
          if (uVar2 != *puVar19) {
LAB_00a4060e: ;
            iVar9 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
            goto LAB_00a40613;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar11[1];
          bVar20 = uVar2 < puVar19[1];
          if (uVar2 != puVar19[1]) goto LAB_00a4060e;
          puVar11 = puVar11 + 2;
          puVar19 = puVar19 + 2;
        } while (uVar2 != 0);
        iVar9 = 0;
LAB_00a40613: ;
        if (iVar9 != 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        FUN_00a400f0((void *)(iVar4 + -0x14));
        iVar9 = *(int *)(iVar4 + -0x10);
      }
      iVar12 = EA_XML_XmlReader_AttributeCount((int)param_1);
      iStack_88 = 0;
      if (0 < iVar12) {
LAB_00a40650: ;
        pWVar7 = (LPCWSTR)EA_XML_XmlReader_AttributeName(param_1,iStack_88);
        pWVar13 = (LPCWSTR)EA_XML_XmlReader_GetAttribute(param_1,iStack_88);
        FUN_00a3fb00((void *)(iVar9 + -0x14));
        iVar5 = *(int *)(iVar9 + -0x10);
        *(undefined4 *)(iVar5 + -0x20) = 2;
        puVar8 = EA_ConvertToString8(aiStack_1c,pWVar7,0xffffffff);
        uStack_4 = 1;
        puVar14 = gensym(auStack_70,(char *)*puVar8);
        *(uint *)(iVar5 + -0x1c) = *puVar14;
        *(uint *)(iVar5 + -0x18) = puVar14[1];
        uStack_4 = 0xffffffff;
        if ((1 < iStack_14 - aiStack_1c[0]) && (aiStack_1c[0] != 0)) {
          FUN_00f47380(aiStack_1c[0]);
        }
        EA_ConvertToString8(&pcStack_2c,pWVar13,0xffffffff);
        puVar8 = *(undefined4 **)(iVar5 + -0x10);
        this_00 = (void *)(iVar5 + -0x14);
        uStack_4 = 2;
        if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
          *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
          }
        }
        else {
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          FUN_00a3d6e0(this_00,puVar8,&uStack_60);
        }
        iVar15 = *(int *)(iVar5 + -0x10);
        *(undefined4 *)(iVar15 + -0xc) = *(undefined4 *)(iVar5 + -0x20);
        *(undefined4 *)(iVar15 + -8) = *(undefined4 *)(iVar5 + -0x1c);
        *(undefined4 *)(iVar15 + -4) = *(undefined4 *)(iVar5 + -0x18);
        cVar6 = *pcStack_2c;
        pcVar17 = pcStack_2c;
        while (cVar6 != '\0') {
          if (((cVar6 != '.') && (cVar6 != '-')) && ((cVar6 < '0' || ('9' < cVar6)))) {
            pwVar10 = L"beats";
            goto LAB_00a407e0;
          }
          pcVar16 = pcVar17 + 1;
          pcVar17 = pcVar17 + 1;
          cVar6 = *pcVar16;
        }
        puVar8 = *(undefined4 **)(iVar5 + -0x10);
        if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
          *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
          }
        }
        else {
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          FUN_00a3d6e0(this_00,puVar8,&uStack_54);
        }
        iVar5 = *(int *)(iVar5 + -0x10);
        *(undefined4 *)(iVar5 + -0xc) = 1;
        dVar22 = atof(pcStack_2c);
        *(float *)(iVar5 + -8) = (float)dVar22;
        goto LAB_00a4091e;
      }
LAB_00a40958: ;
      cVar6 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
      if (cVar6 == '\0') {
        ExceptionList = pvStack_c;
        return 0;
      }
    }
    iVar9 = EA_XML_XmlReader_NodeType((int)param_1);
    if (iVar9 == 2) {
      pwVar18 = L"track";
      pwVar10 = (wchar_t *)EA_XML_XmlReader_Name((int)param_1);
      do {
        wVar1 = *pwVar10;
        bVar20 = (ushort)wVar1 < (ushort)*pwVar18;
        if (wVar1 != *pwVar18) {
LAB_00a409b6: ;
          iVar9 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
          goto LAB_00a409bb;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar10[1];
        bVar20 = (ushort)wVar1 < (ushort)pwVar18[1];
        if (wVar1 != pwVar18[1]) goto LAB_00a409b6;
        pwVar10 = pwVar10 + 2;
        pwVar18 = pwVar18 + 2;
      } while (wVar1 != L'\0');
      iVar9 = 0;
LAB_00a409bb: ;
      if (iVar9 == 0) {
        (**(code **)(*param_1 + 0xc))((void *)(param_1));
        ExceptionList = pvStack_c;
        return 1;
      }
      (**(code **)(*param_1 + 0xc))((void *)(param_1));
      goto LAB_00a40580;
    }
    cVar6 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (cVar6 == '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
  } while( true );
  while( true ) {
    WVar3 = pwVar10[1];
    bVar20 = (ushort)WVar3 < (ushort)pWVar7[1];
    if (WVar3 != pWVar7[1]) goto LAB_00a40806;
    pwVar10 = pwVar10 + 2;
    pWVar7 = pWVar7 + 2;
    if (WVar3 == L'\0') break;
LAB_00a407e0: ;
    WVar3 = *pwVar10;
    bVar20 = (ushort)WVar3 < (ushort)*pWVar7;
    if (WVar3 != *pWVar7) {
LAB_00a40806: ;
      iVar15 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
      goto LAB_00a4080b;
    }
    if (WVar3 == L'\0') break;
  }
  iVar15 = 0;
LAB_00a4080b: ;
  pcVar17 = pcStack_2c;
  if (iVar15 == 0) {
    do {
      puVar8 = *(undefined4 **)(iVar5 + -0x10);
      if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
        *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
        }
      }
      else {
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        FUN_00a3d6e0(this_00,puVar8,&uStack_48);
      }
      iVar15 = *(int *)(iVar5 + -0x10);
      *(undefined4 *)(iVar15 + -0xc) = 1;
      if (*pcVar17 == '.') {
        uVar21 = 0;
      }
      else {
        uVar21 = 0x3f800000;
      }
      pcVar17 = pcVar17 + 1;
      *(undefined4 *)(iVar15 + -8) = uVar21;
    } while (*pcVar17 != '\0');
  }
  else {
    if (iStack_28 - (int)pcStack_2c != 0) {
      for (pcVar16 = pcStack_2c + (iStack_28 - (int)pcStack_2c); pcStack_2c < pcVar16;
          pcVar16 = pcVar16 + -1) {
        if (pcVar16[-1] == '/') {
          if ((pcVar16 != pcStack_2c) && ((int)pcVar16 - (int)pcStack_2c != 0)) {
            pcVar17 = pcStack_2c + ((int)pcVar16 - (int)pcStack_2c);
          }
          break;
        }
      }
    }
    puVar8 = *(undefined4 **)(iVar5 + -0x10);
    if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
      *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
      }
    }
    else {
      aiStack_3c[0] = 0;
      aiStack_3c[1] = 0;
      aiStack_3c[2] = 0;
      FUN_00a3d6e0(this_00,puVar8,aiStack_3c);
    }
    iVar5 = *(int *)(iVar5 + -0x10);
    *(undefined4 *)(iVar5 + -0xc) = 2;
    puVar14 = gensym(auStack_68,pcVar17);
    *(uint *)(iVar5 + -8) = *puVar14;
    *(uint *)(iVar5 + -4) = puVar14[1];
  }
LAB_00a4091e: ;
  uStack_4 = 0xffffffff;
  if ((1 < iStack_24 - (int)pcStack_2c) && (pcStack_2c != (char *)0x0)) {
    FUN_00f47380((int)pcStack_2c);
  }
  iStack_88 = iStack_88 + 1;
  if (iVar12 <= iStack_88) goto LAB_00a40958;
  goto LAB_00a40650;
}
#undef iStack_88
#undef auStack_70
#undef auStack_68
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef aiStack_3c
#undef pcStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_1c
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a40a00 @ 0x00a40a00 (SporeApp(V2).c:1007108) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a40a00(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00a40b7a();
  extern uint LAB_00a40bd7();
  extern uint LAB_00a40c09();
  extern uint LAB_01219c1c();
  wchar_t wVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  bool bVar9;
  short *psVar10;
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define local_ac GHIDRA_FARR(undefined2 *, [2], 0xac)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define aiStack_94 GHIDRA_FARR(int, [34], 0x94)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c1c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_008de1a0();
  if (piVar3 != (int *)0x0) {
    local_b4 = &_Src_01667bac;
    local_b0 = &_Src_01667bac;
    local_ac[0] = &DAT_01667bae;
    local_4 = 0;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), param_1,&local_b4);
    puVar4 = ConvertToString8(local_ac,&uStack_bc);
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (puVar4 != (undefined4 *)((int)param_1 + 0x10)) {
      FUN_00454cb0((undefined4 *)((int)param_1 + 0x10),(void *)*puVar4,(undefined1 *)puVar4[1]);
    }
    local_c = (void *)((uint)GHIDRA_PART(uint3, local_c, 1) << 8);
    if ((1 < iStack_a4 - (int)local_ac[0]) && (local_ac[0] != (undefined2 *)0x0)) {
      FUN_00f47380((int)local_ac[0]);
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), param_1);
    if (piVar3 != (int *)0x0) {
      piStack_b8 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 2;
      cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), param_1,&piStack_b8,1,6,1,0);
      if (cVar2 == '\0') {
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
        }
      }
      else {
        FUN_00900b30(aiStack_94,0);
        psVar10 = (short *)0x0;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        piVar3 = (int *)(**(code **)(*piStack_b8 + 0x18))((void *)(piStack_b8));
        FUN_00901440(aiStack_94,piVar3,psVar10);
        FUN_009013e0((int)aiStack_94);
        iVar5 = EA_XML_XmlReader_NodeType((int)aiStack_94);
        if (iVar5 == 1) {
          pwVar8 = L"tracks";
          pwVar6 = (wchar_t *)EA_XML_XmlReader_Name((int)aiStack_94);
          do {
            wVar1 = *pwVar6;
            bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
            if (wVar1 != *pwVar8) {
LAB_00a40b7a: ;
              iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_00a40b7f;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar6[1];
            bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
            if (wVar1 != pwVar8[1]) goto LAB_00a40b7a;
            pwVar6 = pwVar6 + 2;
            pwVar8 = pwVar8 + 2;
          } while (wVar1 != L'\0');
          iVar5 = 0;
LAB_00a40b7f: ;
          if (iVar5 == 0) {
            FUN_009013e0((int)aiStack_94);
            GHIDRA_PART(uchar, uStack_bc, 3) = 1;
            do {
              iVar5 = EA_XML_XmlReader_NodeType((int)aiStack_94);
              if (iVar5 == 1) {
                pwVar6 = (wchar_t *)EA_XML_XmlReader_Name((int)aiStack_94);
                pwVar8 = L"track";
                do {
                  wVar1 = *pwVar8;
                  bVar9 = (ushort)wVar1 < (ushort)*pwVar6;
                  if (wVar1 != *pwVar6) {
LAB_00a40bd7: ;
                    iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                    goto LAB_00a40bdc;
                  }
                  if (wVar1 == L'\0') break;
                  wVar1 = pwVar8[1];
                  bVar9 = (ushort)wVar1 < (ushort)pwVar6[1];
                  if (wVar1 != pwVar6[1]) goto LAB_00a40bd7;
                  pwVar8 = pwVar8 + 2;
                  pwVar6 = pwVar6 + 2;
                } while (wVar1 != L'\0');
                iVar5 = 0;
LAB_00a40bdc: ;
                if (iVar5 != 0) break;
                cVar2 = FUN_00a404d0(param_1,aiStack_94);
              }
              else {
                iVar5 = EA_XML_XmlReader_NodeType((int)aiStack_94);
                if (iVar5 == 2) goto LAB_00a40c09;
                uVar7 = FUN_009013e0((int)aiStack_94);
                cVar2 = (char)uVar7;
              }
            } while (cVar2 != '\0');
            GHIDRA_PART(uchar, uStack_bc, 3) = 0;
LAB_00a40c09: ;
            (**(code **)(*piStack_b8 + 0x24))((void *)(piStack_b8));
            GHIDRA_PART(uchar, local_4, 0) = 2;
            FUN_00900b70(aiStack_94);
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if (piStack_b8 != (int *)0x0) {
              (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
            }
            FUN_00933960((int *)&local_b4);
            ExceptionList = local_c;
            return GHIDRA_PART(uchar, uStack_bc, 3);
          }
        }
        (**(code **)(*piStack_b8 + 0x24))((void *)(piStack_b8));
        GHIDRA_PART(uchar, local_4, 0) = 2;
        FUN_00900b70(aiStack_94);
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
        }
      }
    }
    if ((2 < (int)((int)local_ac[0] - (int)local_b4 & 0xfffffffeU)) &&
       (local_b4 != (undefined *)0x0)) {
      FUN_00f47380((int)local_b4);
    }
  }
  ExceptionList = local_c;
  return 0;
}
#undef uStack_bc
#undef piStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef iStack_a4
#undef aiStack_94
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a40cd0 @ 0x00a40cd0 (SporeApp(V2).c:1007260) [code_label, frame, regvars, vcall_this]
void FUN_00a40cd0(int param_1, undefined4 param_2, LPCWSTR param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_012152f8();
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_008de1a0();
  if (piVar2 != (int *)0x0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    puVar3 = EA_ConvertToString16(local_1c,param_3,0xffffffff);
    local_4 = 0;
    cVar1 = (**(code **)(*piVar2 + 0x78))((void *)(piVar2), &local_28,*puVar3,0,0);
    local_4 = 0xffffffff;
    if ((2 < (int)(iStack_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    if (cVar1 != '\0') {
      if ((local_20 == 0) || (local_20 == -1)) {
        local_20 = 0x21407ee;
      }
      if ((local_24 == 0) || (local_24 == -1)) {
        local_24 = 0x330a65e;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      *puVar3 = local_28;
      puVar3[1] = local_24;
      puVar3[2] = local_20;
      FUN_00a40a00(*(void **)(param_1 + 0x28));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef iStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a40e80 @ 0x00a40e80 (SporeApp(V2).c:1007313) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef _DAT_0166ef08
#undef _DAT_0166ef38
#define _DAT_0166ef08 (*(undefined4 *)GIMG(0x166ef08))
#define _DAT_0166ef38 (*(undefined4 *)GIMG(0x166ef38))
undefined4 FUN_00a40e80(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3f090();
  extern uint LAB_00a40dd0();
  uint *puVar1;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = gensym(local_8,"list");
  DAT_0166ef2c = *puVar1;
  DAT_0166ef30 = puVar1[1];
  puVar1 = gensym(local_8,"trixie");
  DAT_0166ef0c = *puVar1;
  DAT_0166ef10 = (byte *)puVar1[1];
  puVar1 = gensym(local_8,"read");
  DAT_0166ef1c = *puVar1;
  DAT_0166ef20 = puVar1[1];
  puVar1 = gensym(local_8,"use");
  DAT_0166ef3c = *puVar1;
  DAT_0166ef40 = puVar1[1];
  puVar1 = gensym(local_8,"list");
  DAT_0166ef24 = *puVar1;
  DAT_0166ef28 = puVar1[1];
  puVar1 = gensym(local_8,"bang");
  DAT_0166ef14 = *puVar1;
  DAT_0166ef18 = puVar1[1];
  puVar1 = gensym(local_8,"shuffler");
  DAT_0166ef04 = *puVar1;
  _DAT_0166ef08 = puVar1[1];
  puVar1 = gensym(local_8,"rhythm");
  DAT_0166ef34 = *puVar1;
  _DAT_0166ef38 = puVar1[1];
  DAT_0166ef44 = EA_Audio_Eapd_class_new_m2(DAT_0166ef0c,DAT_0166ef10,((int)LAB_00a40dd0),((int)FUN_00a3fdc0),0x38,0,9,0);
  EA_Audio_Eapd_class_addmethod1(DAT_0166ef44,((int)LAB_00a3f090),DAT_0166ef1c,DAT_0166ef20,9,0);
  uVar2 = EA_Audio_Eapd_class_addmethod1(DAT_0166ef44,((int)FUN_00a40cd0),DAT_0166ef3c,DAT_0166ef40,2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_8
#undef _DAT_0166ef08
#undef _DAT_0166ef38
