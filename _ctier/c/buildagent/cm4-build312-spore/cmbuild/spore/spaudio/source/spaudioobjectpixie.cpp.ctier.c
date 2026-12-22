/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3e4c0 @ 0x00a3e4c0 (SporeApp(V2).c:1005303) [code_label, frame, regvars, vcall_this]
uint FUN_00a3e4c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_00a3e636();
  extern uint LAB_00a3e7e6();
  extern uint LAB_00a3e7fd();
  extern uint LAB_00a3e8d6();
  extern uint LAB_00a3e8fe();
  extern uint LAB_01219bde();
  wchar_t wVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  wchar_t *pwVar6;
  LPCWSTR pWVar7;
  uint uVar8;
  long lVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int iVar12;
  LPCWSTR pWVar13;
  undefined4 uVar14;
  ushort *puVar15;
  char *pcVar16;
  wchar_t *pwVar17;
  ushort *puVar18;
  bool bVar19;
  double dVar20;
#define pcStack_94 GHIDRA_FVAR(char *, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define aiStack_68 GHIDRA_FARR(int, [2], 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define pcStack_58 GHIDRA_FVAR(char *, 0x58)
#define aiStack_54 GHIDRA_FARR(int, [2], 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define auStack_1c GHIDRA_FARR(uint, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(uint, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219bde;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_84 = this;
  pwVar6 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(param_1,(ushort *)L"number");
  pWVar7 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,&DAT_013f3868);
  uVar8 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  if ((char)uVar8 != '\0') {
    lVar9 = _wtol(pwVar6);
    puVar10 = EA_ConvertToString8(&pcStack_94,pWVar7,0xffffffff);
    uStack_4 = 0;
    puVar11 = FUN_00a3d630(&uStack_44,lVar9,(char *)*puVar10);
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
    FUN_00a3e440((void *)((int)this + 0x20),puVar11);
    if ((1 < iStack_24 - iStack_2c) && (iStack_2c != 0)) {
      FUN_00f47380(iStack_2c);
    }
    FUN_00bdc770(uStack_44,uStack_40);
    if ((uStack_44 != 0) && (*(int *)(uStack_44 - 4) != 0)) {
      FUN_00f47380(uStack_44);
    }
    uStack_4 = 0xffffffff;
    if ((1 < (int)puStack_8c - (int)pcStack_94) && (pcStack_94 != (char *)0x0)) {
      FUN_00f47380((int)pcStack_94);
    }
    iVar3 = *(int *)((int)this + 0x24);
LAB_00a3e5f0: ;
    do {
      while (iVar12 = EA_XML_XmlReader_NodeType((int)param_1), iVar12 == 1) {
        pwVar17 = L"pattr";
        pwVar6 = (wchar_t *)EA_XML_XmlReader_Name((int)param_1);
        do {
          wVar1 = *pwVar6;
          bVar19 = (ushort)wVar1 < (ushort)*pwVar17;
          if (wVar1 != *pwVar17) {
LAB_00a3e636: ;
            uVar8 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_00a3e63b;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar6[1];
          bVar19 = (ushort)wVar1 < (ushort)pwVar17[1];
          if (wVar1 != pwVar17[1]) goto LAB_00a3e636;
          pwVar6 = pwVar6 + 2;
          pwVar17 = pwVar17 + 2;
        } while (wVar1 != L'\0');
        uVar8 = 0;
LAB_00a3e63b: ;
        if (uVar8 != 0) goto LAB_00a3e8fe;
        pWVar7 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,&DAT_013f3868);
        pWVar13 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,(ushort *)L"value");
        FUN_00a3fb00((void *)(iVar3 + -0x28));
        iVar12 = *(int *)(iVar3 + -0x24);
        *(undefined4 *)(iVar12 + -0x20) = 2;
        puVar10 = EA_ConvertToString8(aiStack_54,pWVar7,0xffffffff);
        uStack_4 = 2;
        puVar11 = gensym(auStack_1c,(char *)*puVar10);
        *(uint *)(iVar12 + -0x1c) = *puVar11;
        *(uint *)(iVar12 + -0x18) = puVar11[1];
        uStack_4 = 0xffffffff;
        if ((1 < iStack_4c - aiStack_54[0]) && (aiStack_54[0] != 0)) {
          FUN_00f47380(aiStack_54[0]);
        }
        puVar10 = *(undefined4 **)(iVar12 + -0x10);
        if (puVar10 < *(undefined4 **)(iVar12 + -0xc)) {
          *(undefined4 **)(iVar12 + -0x10) = puVar10 + 3;
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
          }
        }
        else {
          uStack_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          FUN_00a3d6e0((void *)(iVar12 + -0x14),puVar10,&uStack_80);
        }
        iVar4 = *(int *)(iVar12 + -0x10);
        *(undefined4 *)(iVar4 + -0xc) = 2;
        *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(iVar12 + -0x1c);
        *(undefined4 *)(iVar4 + -4) = *(undefined4 *)(iVar12 + -0x18);
        EA_ConvertToString8(aiStack_68,pWVar13,0xffffffff);
        pcStack_94 = &_Src_01667bac;
        puStack_90 = &_Src_01667bac;
        puStack_8c = &DAT_01667bad;
        uStack_4 = 4;
        uVar14 = FUN_00a3d920(aiStack_68,(int *)&pcStack_94);
        cVar5 = (char)uVar14;
        while (cVar5 != '\0') {
          puVar10 = *(undefined4 **)(iVar12 + -0x10);
          if (puVar10 < *(undefined4 **)(iVar12 + -0xc)) {
            *(undefined4 **)(iVar12 + -0x10) = puVar10 + 3;
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
            }
          }
          else {
            uStack_74 = 0;
            uStack_70 = 0;
            uStack_6c = 0;
            FUN_00a3d6e0((void *)(iVar12 + -0x14),puVar10,&uStack_74);
          }
          iVar4 = *(int *)(iVar12 + -0x10);
          bVar19 = true;
          pcVar16 = pcStack_94;
          if (*pcStack_94 == '\0') {
LAB_00a3e7e6: ;
            *(undefined4 *)(iVar4 + -0xc) = 1;
            dVar20 = strtod(pcStack_94,&pcStack_58);
            *(float *)(iVar4 + -8) = (float)dVar20;
          }
          else {
            do {
              if (!bVar19) goto LAB_00a3e7fd;
              cVar5 = *pcVar16;
              if (((cVar5 < '0') || ('9' < cVar5)) && (cVar5 != '.')) {
                bVar19 = false;
              }
              else {
                bVar19 = true;
              }
              pcVar16 = pcVar16 + 1;
            } while (*pcVar16 != '\0');
            if (bVar19) goto LAB_00a3e7e6;
LAB_00a3e7fd: ;
            *(undefined4 *)(iVar4 + -0xc) = 2;
            puVar11 = gensym(auStack_14,pcStack_94);
            *(uint *)(iVar4 + -8) = *puVar11;
            *(uint *)(iVar4 + -4) = puVar11[1];
          }
          uVar14 = FUN_00a3d920(aiStack_68,(int *)&pcStack_94);
          cVar5 = (char)uVar14;
        }
        (**(code **)(*param_1 + 0xc))((void *)(param_1));
        if ((1 < (int)puStack_8c - (int)pcStack_94) && (pcStack_94 != (char *)0x0)) {
          FUN_00f47380((int)pcStack_94);
        }
        uStack_4 = 0xffffffff;
        if ((1 < iStack_60 - aiStack_68[0]) && (aiStack_68[0] != 0)) {
          FUN_00f47380(aiStack_68[0]);
        }
      }
      iVar12 = EA_XML_XmlReader_NodeType((int)param_1);
      if (iVar12 == 2) {
        puVar18 = &DAT_01453a44;
        puVar15 = (ushort *)EA_XML_XmlReader_Name((int)param_1);
        do {
          uVar2 = *puVar15;
          bVar19 = uVar2 < *puVar18;
          if (uVar2 != *puVar18) {
LAB_00a3e8d6: ;
            iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_00a3e8db;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar15[1];
          bVar19 = uVar2 < puVar18[1];
          if (uVar2 != puVar18[1]) goto LAB_00a3e8d6;
          puVar15 = puVar15 + 2;
          puVar18 = puVar18 + 2;
        } while (uVar2 != 0);
        iVar12 = 0;
LAB_00a3e8db: ;
        if (iVar12 == 0) {
          uVar14 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar14 >> 8),1);
        }
        (**(code **)(*param_1 + 0xc))((void *)(param_1));
        goto LAB_00a3e5f0;
      }
      uVar8 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    } while ((char)uVar8 != '\0');
  }
LAB_00a3e8fe: ;
  ExceptionList = pvStack_c;
  return uVar8 & 0xffffff00;
}
#undef pcStack_94
#undef puStack_90
#undef puStack_8c
#undef local_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef aiStack_68
#undef iStack_60
#undef pcStack_58
#undef aiStack_54
#undef iStack_4c
#undef uStack_44
#undef uStack_40
#undef iStack_2c
#undef iStack_24
#undef auStack_1c
#undef auStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a3e930 @ 0x00a3e930 (SporeApp(V2).c:1005536) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a3e930(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00a3eaaa();
  extern uint LAB_00a3eb07();
  extern uint LAB_00a3eb39();
  extern uint LAB_01219c1c();
  wchar_t wVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  wchar_t *pwVar7;
  ushort *puVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  ushort *puVar11;
  bool bVar12;
  short *psVar13;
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
  piVar4 = (int *)FUN_008de1a0();
  if (piVar4 != (int *)0x0) {
    local_b4 = &_Src_01667bac;
    local_b0 = &_Src_01667bac;
    local_ac[0] = &DAT_01667bae;
    local_4 = 0;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), param_1,&local_b4);
    puVar5 = ConvertToString8(local_ac,&uStack_bc);
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (puVar5 != (undefined4 *)((int)param_1 + 0x10)) {
      FUN_00454cb0((undefined4 *)((int)param_1 + 0x10),(void *)*puVar5,(undefined1 *)puVar5[1]);
    }
    local_c = (void *)((uint)GHIDRA_PART(uint3, local_c, 1) << 8);
    if ((1 < iStack_a4 - (int)local_ac[0]) && (local_ac[0] != (undefined2 *)0x0)) {
      FUN_00f47380((int)local_ac[0]);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4), param_1);
    if (piVar4 != (int *)0x0) {
      piStack_b8 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 2;
      cVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), param_1,&piStack_b8,1,6,1,0);
      if (cVar3 == '\0') {
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
        }
      }
      else {
        FUN_00900b30(aiStack_94,0);
        psVar13 = (short *)0x0;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        piVar4 = (int *)(**(code **)(*piStack_b8 + 0x18))((void *)(piStack_b8));
        FUN_00901440(aiStack_94,piVar4,psVar13);
        FUN_009013e0((int)aiStack_94);
        iVar6 = EA_XML_XmlReader_NodeType((int)aiStack_94);
        if (iVar6 == 1) {
          pwVar10 = L"pattrstorage";
          pwVar7 = (wchar_t *)EA_XML_XmlReader_Name((int)aiStack_94);
          do {
            wVar1 = *pwVar7;
            bVar12 = (ushort)wVar1 < (ushort)*pwVar10;
            if (wVar1 != *pwVar10) {
LAB_00a3eaaa: ;
              iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_00a3eaaf;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar7[1];
            bVar12 = (ushort)wVar1 < (ushort)pwVar10[1];
            if (wVar1 != pwVar10[1]) goto LAB_00a3eaaa;
            pwVar7 = pwVar7 + 2;
            pwVar10 = pwVar10 + 2;
          } while (wVar1 != L'\0');
          iVar6 = 0;
LAB_00a3eaaf: ;
          if (iVar6 == 0) {
            FUN_009013e0((int)aiStack_94);
            GHIDRA_PART(uchar, uStack_bc, 3) = 1;
            do {
              iVar6 = EA_XML_XmlReader_NodeType((int)aiStack_94);
              if (iVar6 == 1) {
                puVar11 = &DAT_01453a44;
                puVar8 = (ushort *)EA_XML_XmlReader_Name((int)aiStack_94);
                do {
                  uVar2 = *puVar8;
                  bVar12 = uVar2 < *puVar11;
                  if (uVar2 != *puVar11) {
LAB_00a3eb07: ;
                    iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                    goto LAB_00a3eb0c;
                  }
                  if (uVar2 == 0) break;
                  uVar2 = puVar8[1];
                  bVar12 = uVar2 < puVar11[1];
                  if (uVar2 != puVar11[1]) goto LAB_00a3eb07;
                  puVar8 = puVar8 + 2;
                  puVar11 = puVar11 + 2;
                } while (uVar2 != 0);
                iVar6 = 0;
LAB_00a3eb0c: ;
                if (iVar6 != 0) break;
                uVar9 = FUN_00a3e4c0(param_1,aiStack_94);
                cVar3 = (char)uVar9;
              }
              else {
                iVar6 = EA_XML_XmlReader_NodeType((int)aiStack_94);
                if (iVar6 == 2) goto LAB_00a3eb39;
                uVar9 = FUN_009013e0((int)aiStack_94);
                cVar3 = (char)uVar9;
              }
            } while (cVar3 != '\0');
            GHIDRA_PART(uchar, uStack_bc, 3) = 0;
LAB_00a3eb39: ;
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

// FUN_00a3ec00 @ 0x00a3ec00 (SporeApp(V2).c:1005692) [code_label, frame, regvars, vcall_this]
void FUN_00a3ec00(int param_1, undefined4 param_2, LPCWSTR param_3)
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
      FUN_00a3e930(*(void **)(param_1 + 0x28));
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

// FUN_00a3edb0 @ 0x00a3edb0 (SporeApp(V2).c:1005743) [code_label, frame, reloc_const_func, reloc_const_lab]
undefined4 FUN_00a3edb0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3dbd0();
  extern uint LAB_00a3ed00();
  uint *puVar1;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = gensym(local_8,"list");
  DAT_0166eedc = *puVar1;
  DAT_0166eee0 = puVar1[1];
  puVar1 = gensym(local_8,"pixie");
  DAT_0166eec4 = *puVar1;
  DAT_0166eec8 = (byte *)puVar1[1];
  puVar1 = gensym(local_8,"read");
  DAT_0166eecc = *puVar1;
  DAT_0166eed0 = puVar1[1];
  puVar1 = gensym(local_8,"use");
  DAT_0166eee4 = *puVar1;
  DAT_0166eee8 = puVar1[1];
  puVar1 = gensym(local_8,"list");
  DAT_0166eed4 = *puVar1;
  DAT_0166eed8 = puVar1[1];
  puVar1 = gensym(local_8,"bang");
  DAT_0166eebc = *puVar1;
  DAT_0166eec0 = puVar1[1];
  DAT_0166eeb8 = EA_Audio_Eapd_class_new_m2(DAT_0166eec4,DAT_0166eec8,((int)LAB_00a3ed00),((int)pixie_free),0x38,0,9,0);
  EA_Audio_Eapd_class_addmethod1(DAT_0166eeb8,((int)LAB_00a3dbd0),DAT_0166eecc,DAT_0166eed0,9,0);
  uVar2 = EA_Audio_Eapd_class_addmethod1(DAT_0166eeb8,((int)FUN_00a3ec00),DAT_0166eee4,DAT_0166eee8,2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_8
