/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0119bf70 @ 0x0119bf70 (SporeApp(V2).c:2176586) [ci_lift]
void FUN_0119bf70_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_0119bf90 @ 0x0119bf90 (SporeApp(V2).c:2176595)
int FUN_0119bf90(undefined4 param_1, undefined4 *param_2, int param_3)
{
  FUN_011b94e0("Require Explicit Policy",(int *)*param_2,&param_3);
  FUN_011b94e0("Inhibit Policy Mapping",(int *)param_2[1],&param_3);
  return param_3;
}

// i2v_AUTHORITY_INFO_ACCESS @ 0x0119c170 (SporeApp(V2).c:2176605) [code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void i2v_AUTHORITY_INFO_ACCESS(undefined4 param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_0119c1ad();
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(char, [80], 0x54)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_60;
  local_58 = param_1;
  local_5c = param_2;
  iVar7 = 0;
  iVar2 = ASN1_item_d2i(param_2);
  if (0 < iVar2) {
    do {
      piVar3 = (int *)sk_value(param_2,iVar7);
      local_60 = (int *)FUN_0119dac0(local_58,(undefined4 *)piVar3[1],(int)param_3);
      if (local_60 == (int *)0x0) goto LAB_0119c1ad;
      iVar2 = sk_value(local_60,iVar7);
      FUN_01199740(local_54,0x50,*piVar3);
      pcVar4 = local_54;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar5 = *(char **)(iVar2 + 4);
      pcVar6 = pcVar5 + 1;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar4 = pcVar4 + (int)(pcVar5 + ((5 - (int)pcVar6) - (int)(local_54 + 1)));
      pcVar6 = ERR_put_error_166c90((int)pcVar4,".\\crypto\\x509v3\\v3_info.c",0x76);
      if (pcVar6 == (char *)0x0) {
        FUN_01180d50(0x22,0x8a,0x41,0,0);
        __security_check_cookie(local_4 ^ (uint)&local_60);
        return;
      }
      FUN_01184980(pcVar6,local_54,(uint)pcVar4);
      FUN_011849c0(pcVar6," - ",(uint)pcVar4);
      FUN_011849c0(pcVar6,*(char **)(iVar2 + 4),(uint)pcVar4);
      CRYPTO_free_1654c0(*(undefined4 *)(iVar2 + 4));
      *(char **)(iVar2 + 4) = pcVar6;
      iVar7 = iVar7 + 1;
      iVar2 = ASN1_item_d2i(local_5c);
      param_2 = local_5c;
      param_3 = local_60;
    } while (iVar7 < iVar2);
  }
  if (param_3 != (int *)0x0) {
    __security_check_cookie(local_4 ^ (uint)&local_60);
    return;
  }
LAB_0119c1ad: ;
  sk_set();
  __security_check_cookie(local_4 ^ (uint)&local_60);
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// v2i_AUTHORITY_INFO_ACCESS @ 0x0119c2e0 (SporeApp(V2).c:2176674) [code_label, frame]
int * v2i_AUTHORITY_INFO_ACCESS(undefined4 param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0119c150();
  extern uint LAB_0119c460();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  byte *_Dest;
  undefined **ppuVar7;
  size_t _Count;
  uint uVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)sk_set();
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0x22,0x8b,0x41,0,0);
    return (int *)0x0;
  }
  local_14 = 0;
  iVar2 = ASN1_item_d2i(param_3);
  if (0 < iVar2) {
    do {
      iVar2 = sk_value(param_3,local_14);
      puVar3 = (undefined4 *)ASN1_item_free();
      if ((puVar3 == (undefined4 *)0x0) || (iVar4 = lh_doall(piVar1,puVar3), iVar4 == 0)) {
LAB_0119c460: ;
        uVar8 = 0x41;
LAB_0119c466: ;
        FUN_01180d50(0x22,0x8b,uVar8,0,0);
LAB_0119c475: ;
        sk_pop_free_1a43b0(piVar1,&LAB_0119c150);
        return (int *)0x0;
      }
      pcVar5 = strchr(*(char **)(iVar2 + 4),0x3b);
      if (pcVar5 == (char *)0x0) {
        uVar8 = 0x8f;
        goto LAB_0119c466;
      }
      _Count = (int)pcVar5 - *(int *)(iVar2 + 4);
      local_8 = pcVar5 + 1;
      local_4 = *(undefined4 *)(iVar2 + 8);
      puVar6 = FUN_0119e2a0((undefined4 *)puVar3[1],param_1,param_2,(int)local_c,0);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0119c475;
      _Dest = ERR_put_error_166c90(_Count + 1,".\\crypto\\x509v3\\v3_info.c",0xa4);
      if (_Dest == (byte *)0x0) goto LAB_0119c460;
      strncpy((char *)_Dest,*(char **)(iVar2 + 4),_Count);
      _Dest[_Count] = 0;
      ppuVar7 = OBJ_txt2obj_1a6e80(_Dest,(undefined1 *)0x0);
      *puVar3 = ppuVar7;
      if (ppuVar7 == (undefined **)0x0) {
        FUN_01180d50(0x22,0x8b,0x77,0,0);
        FUN_01180a70(2);
        CRYPTO_free_1654c0(_Dest);
        goto LAB_0119c475;
      }
      CRYPTO_free_1654c0(_Dest);
      local_14 = local_14 + 1;
      iVar2 = ASN1_item_d2i(param_3);
    } while (local_14 < iVar2);
  }
  return piVar1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0119c4a0 @ 0x0119c4a0 (SporeApp(V2).c:2176744) [ci_lift]
undefined4 FUN_0119c4a0_ghidra(undefined4 param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  
  FUN_0119aaa0((int *)*param_2);
  BIO_printf_1b86d0(param_3,"%*sVersion: %ld (0x%lX)");
  iVar4 = 0;
  iVar1 = ASN1_item_d2i((undefined4 *)param_2[1]);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)sk_value((int *)param_2[1],iVar4);
      pcVar3 = FUN_011b93a0(0,(int *)*puVar2);
      BIO_printf_1b86d0(param_3,"\n%*sZone: %s, User: ");
      CRYPTO_free_1654c0(pcVar3);
      FUN_011ba310(param_3,(int *)puVar2[1]);
      iVar4 = iVar4 + 1;
      iVar1 = ASN1_item_d2i((undefined4 *)param_2[1]);
    } while (iVar4 < iVar1);
  }
  return 1;
}

// FUN_0119c550 @ 0x0119c550 (SporeApp(V2).c:2176772)
undefined4 FUN_0119c550(int param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = ASN1_item_d2i(*(undefined4 **)(param_1 + 4));
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)sk_value(*(int **)(param_1 + 4),iVar4);
      uVar3 = FUN_01199de0((uint *)*puVar2,param_2);
      if (uVar3 == 0) {
        return puVar2[1];
      }
      iVar4 = iVar4 + 1;
      iVar1 = ASN1_item_d2i(*(undefined4 **)(param_1 + 4));
    } while (iVar4 < iVar1);
  }
  return 0;
}

// SXNET_add_id_INTEGER @ 0x0119c5b0 (SporeApp(V2).c:2176798) [code_label]
undefined4 SXNET_add_id_INTEGER(int *param_1, int *param_2, char *param_3, size_t param_4)
{
  extern uint LAB_0119c6c4();
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_3 == (char *)0x0)) {
    FUN_01180d50(0x22,0x7e,0x6b,0,0);
    return 0;
  }
  if (param_4 == 0xffffffff) {
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_4 = (int)pcVar2 - (int)(param_3 + 1);
  }
  if (0x40 < (int)param_4) {
    FUN_01180d50(0x22,0x7e,0x84,0,0);
    return 0;
  }
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)ASN1_item_free();
    if (puVar3 == (undefined4 *)0x0) goto LAB_0119c6c4;
    iVar4 = FUN_0119a9c0((int *)*puVar3,0);
    if (iVar4 == 0) goto LAB_0119c6c4;
    *param_1 = (int)puVar3;
  }
  iVar4 = FUN_0119c550((int)puVar3,param_2);
  if (iVar4 != 0) {
    FUN_01180d50(0x22,0x7e,0x85,0,0);
    return 0;
  }
  puVar5 = (undefined4 *)ASN1_item_free();
  if (puVar5 != (undefined4 *)0x0) {
    if (param_4 == 0xffffffff) {
      pcVar2 = param_3;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      param_4 = (int)pcVar2 - (int)(param_3 + 1);
    }
    iVar4 = FUN_01199cb0((size_t *)puVar5[1],param_3,param_4);
    if (iVar4 != 0) {
      iVar4 = lh_doall((int *)puVar3[1],puVar5);
      if (iVar4 != 0) {
        *puVar5 = param_2;
        return 1;
      }
    }
  }
LAB_0119c6c4: ;
  FUN_01180d50(0x22,0x7e,0x41,0,0);
  ASN1_item_free_1e0b30();
  ASN1_item_free_1e0b30();
  *param_1 = 0;
  return 0;
}

// FUN_0119c810 @ 0x0119c810 (SporeApp(V2).c:2176865) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_0119c810(undefined4 param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int iVar2;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FARR(char, [80], 0x54)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_58;
  local_58 = param_3;
  iVar2 = 0;
  iVar1 = ASN1_item_d2i(param_2);
  if (0 < iVar1) {
    do {
      iVar1 = sk_value(param_2,iVar2);
      FUN_01199740(local_54,0x50,iVar1);
      FUN_011b91f0((char *)0x0,local_54,&local_58);
      iVar2 = iVar2 + 1;
      iVar1 = ASN1_item_d2i(param_2);
    } while (iVar2 < iVar1);
  }
  __security_check_cookie(local_4 ^ (uint)&local_58);
  return;
}
#undef local_58
#undef local_54
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_0119cbf0 @ 0x0119cbf0 (SporeApp(V2).c:2176893) [code_label, frame]
uint * FUN_0119cbf0(undefined4 param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0119cc60();
  extern uint LAB_0119cca0();
  extern uint LAB_0119ccd7();
  extern uint LAB_0119cd12();
  extern uint LAB_0119ce03();
  extern uint LAB_0119ce79();
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  size_t *psVar8;
  uint *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  char *pcVar12;
  char cVar13;
  char cVar14;
  int iVar15;
  bool bVar16;
  uint uVar17;
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(size_t *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar15 = 0;
  local_11 = '\0';
  cVar13 = '\0';
  local_10 = 0;
  local_c = 0;
  local_4 = (int *)0x0;
  local_8 = (size_t *)0x0;
  iVar3 = ASN1_item_d2i(param_3);
  cVar14 = '\0';
  if (0 < iVar3) {
    do {
      iVar3 = sk_value(param_3,iVar15);
      pbVar6 = *(byte **)(iVar3 + 4);
      pbVar11 = &DAT_014e766c;
      pbVar4 = pbVar6;
      do {
        bVar1 = *pbVar4;
        bVar16 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_0119cc60: ;
          iVar5 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
          goto LAB_0119cc65;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar16 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_0119cc60;
        pbVar4 = pbVar4 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0119cc65: ;
      if (iVar5 == 0) {
        pbVar6 = *(byte **)(iVar3 + 8);
        local_11 = '\x01';
        cVar13 = cVar14;
        if (pbVar6 != (byte *)0x0) {
          pbVar4 = &DAT_01411944;
          do {
            bVar1 = *pbVar6;
            bVar16 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_0119cca0: ;
              iVar3 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
              goto LAB_0119cca5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar16 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_0119cca0;
            pbVar6 = pbVar6 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_0119cca5: ;
          if (iVar3 == 0) {
            local_11 = '\x02';
          }
        }
      }
      else {
        pcVar12 = "issuer";
        do {
          bVar1 = *pbVar6;
          bVar16 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_0119ccd7: ;
            iVar5 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
            goto LAB_0119ccdc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar16 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_0119ccd7;
          pbVar6 = pbVar6 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_0119ccdc: ;
        if (iVar5 != 0) {
          FUN_01180d50(0x22,0x77,0x78,0,0);
          FUN_01180a70(2);
          return (uint *)0x0;
        }
        pbVar6 = *(byte **)(iVar3 + 8);
        cVar13 = '\x01';
        if (pbVar6 != (byte *)0x0) {
          pbVar4 = &DAT_01411944;
          do {
            bVar1 = *pbVar6;
            bVar16 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_0119cd12: ;
              iVar3 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
              goto LAB_0119cd17;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar16 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_0119cd12;
            pbVar6 = pbVar6 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_0119cd17: ;
          if (iVar3 == 0) {
            cVar13 = '\x02';
          }
        }
      }
      iVar15 = iVar15 + 1;
      iVar3 = ASN1_item_d2i(param_3);
      cVar14 = cVar13;
    } while (iVar15 < iVar3);
  }
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)param_2[1];
    if (piVar2 != (int *)0x0) {
      if (local_11 != '\0') {
        iVar3 = FUN_011801d0(piVar2,0x52,-1);
        if ((-1 < iVar3) && (piVar7 = (int *)X509_get_ext_count(piVar2,iVar3), piVar7 != (int *)0x0)) {
          local_10 = FUN_0117f610(piVar7);
        }
        if ((local_11 == '\x02') && (local_10 == 0)) {
          uVar17 = 0x7b;
          goto LAB_0119ceb9;
        }
      }
      if (((cVar13 == '\0') || (local_10 != 0)) && (cVar13 != '\x02')) {
LAB_0119ce03: ;
        puVar9 = (uint *)FUN_01198cf0();
        if (puVar9 == (uint *)0x0) goto LAB_0119ce79;
        if (local_c == 0) {
LAB_0119ce49: ;
          puVar9[2] = (uint)local_8;
          puVar9[1] = (uint)local_4;
          *puVar9 = local_10;
          return puVar9;
        }
        local_4 = (int *)sk_set();
        if (((local_4 != (int *)0x0) &&
            (puVar10 = (undefined4 *)FUN_011b8040(), puVar10 != (undefined4 *)0x0)) &&
           (iVar3 = lh_doall(local_4,puVar10), iVar3 != 0)) {
          *puVar10 = 4;
          puVar10[1] = local_c;
          goto LAB_0119ce49;
        }
        uVar17 = 0x41;
      }
      else {
        iVar3 = FUN_0117d590(piVar2);
        local_c = FUN_01194fa0(iVar3);
        psVar8 = (size_t *)FUN_0117d5b0(piVar2);
        local_8 = FUN_0119a0e0(psVar8);
        if ((local_c != 0) && (local_8 != (size_t *)0x0)) goto LAB_0119ce03;
        uVar17 = 0x7a;
      }
      FUN_01180d50(0x22,0x77,uVar17,0,0);
LAB_0119ce79: ;
      FUN_01194f80();
      FUN_01199db0((int)local_8);
      FUN_01199db0(local_10);
      return (uint *)0x0;
    }
    if (*param_2 == 1) {
      puVar9 = (uint *)FUN_01198cf0();
      return puVar9;
    }
  }
  uVar17 = 0x79;
LAB_0119ceb9: ;
  FUN_01180d50(0x22,0x77,uVar17,0,0);
  return (uint *)0x0;
}
#undef local_11
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0119cf10 @ 0x0119cf10 (SporeApp(V2).c:2177096) [ci_lift, regvars]
undefined4 FUN_0119cf10_ghidra(void)
{
  int iVar1;
  uint *puVar2;
  int *unaff_EBX;
  int iVar3;
  int *unaff_EDI;
  uint uVar4;
  
  iVar3 = 0;
  iVar1 = ASN1_item_d2i(unaff_EDI);
  if (0 < iVar1) {
    do {
      iVar1 = sk_value(unaff_EDI,iVar3);
      puVar2 = FUN_011b93f0(0,*(byte **)(iVar1 + 4));
      if (puVar2 == (uint *)0x0) {
        uVar4 = 0x8c;
LAB_0119cf6d: ;
        FUN_01180d50(0x22,0x85,uVar4,0,0);
        sk_pop_free_1a43b0(unaff_EBX,FUN_01199db0);
        return 0;
      }
      iVar1 = lh_doall(unaff_EBX,puVar2);
      if (iVar1 == 0) {
        uVar4 = 0x41;
        goto LAB_0119cf6d;
      }
      iVar3 = iVar3 + 1;
      iVar1 = ASN1_item_d2i(unaff_EDI);
    } while (iVar3 < iVar1);
  }
  return 1;
}

// FUN_0119cf90 @ 0x0119cf90 (SporeApp(V2).c:2177133) [ci_lift]
void FUN_0119cf90_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    BIO_printf_1b86d0(param_1,"%*sOrganization: %s\n");
    ASN1_item_d2i(*(undefined4 **)(iVar1 + 4));
    BIO_printf_1b86d0(param_1,"%*sNumber%s: ");
    iVar5 = 0;
    iVar2 = ASN1_item_d2i(*(undefined4 **)(iVar1 + 4));
    if (0 < iVar2) {
      do {
        piVar3 = (int *)sk_value(*(int **)(iVar1 + 4),iVar5);
        if (iVar5 != 0) {
          C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(param_1,&DAT_01409d60);
        }
        pcVar4 = FUN_011b93a0(0,piVar3);
        C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(param_1,pcVar4);
        CRYPTO_free_1654c0(pcVar4);
        iVar5 = iVar5 + 1;
        iVar2 = ASN1_item_d2i(*(undefined4 **)(iVar1 + 4));
      } while (iVar5 < iVar2);
    }
    C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(param_1,&_Format_01401b70);
  }
  if (param_2[1] != 0) {
    BIO_printf_1b86d0(param_1,"%*sExplicit Text: %s\n");
  }
  return;
}

// FUN_0119d090 @ 0x0119d090 (SporeApp(V2).c:2177172) [ci_lift, code_label]
undefined4 * FUN_0119d090_ghidra(int *param_1, int param_2)
{
  extern uint LAB_0119d133();
  extern uint LAB_0119d184();
  extern uint LAB_0119d1ee();
  extern uint LAB_0119d220();
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  size_t *psVar9;
  int *piVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  uint uVar15;
  int local_8;
  
  puVar3 = (undefined4 *)ASN1_item_free();
  if (puVar3 != (undefined4 *)0x0) {
    ppuVar4 = FUN_0117f770(0xa5);
    *puVar3 = ppuVar4;
    piVar5 = (int *)ASN1_item_free();
    if (piVar5 != (int *)0x0) {
      puVar3[1] = piVar5;
      local_8 = 0;
      iVar6 = ASN1_item_d2i(param_1);
      if (0 < iVar6) {
        do {
          iVar6 = sk_value(param_1,local_8);
          pbVar11 = *(byte **)(iVar6 + 4);
          pcVar12 = "explicitText";
          pbVar7 = pbVar11;
          do {
            bVar1 = *pbVar7;
            bVar14 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_0119d133: ;
              iVar8 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0119d138;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar14 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_0119d133;
            pbVar7 = pbVar7 + 2;
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          iVar8 = 0;
LAB_0119d138: ;
          if (iVar8 == 0) {
            psVar9 = ASN1_STRING_type_new_1e1e00(0x1a);
            piVar5[1] = (int)psVar9;
            pcVar12 = *(char **)(iVar6 + 8);
            pcVar13 = pcVar12;
            do {
              cVar2 = *pcVar13;
              pcVar13 = pcVar13 + 1;
            } while (cVar2 != '\0');
LAB_0119d1d9: ;
            iVar6 = FUN_01199cb0(psVar9,pcVar12,(int)pcVar13 - (int)(pcVar12 + 1));
            if (iVar6 == 0) goto LAB_0119d1ee;
          }
          else {
            pcVar12 = "organization";
            pbVar7 = pbVar11;
            do {
              bVar1 = *pbVar7;
              bVar14 = bVar1 < (byte)*pcVar12;
              if (bVar1 != *pcVar12) {
LAB_0119d184: ;
                iVar8 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                goto LAB_0119d189;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar14 = bVar1 < (byte)pcVar12[1];
              if (bVar1 != pcVar12[1]) goto LAB_0119d184;
              pbVar7 = pbVar7 + 2;
              pcVar12 = pcVar12 + 2;
            } while (bVar1 != 0);
            iVar8 = 0;
LAB_0119d189: ;
            if (iVar8 == 0) {
              piVar10 = (int *)*piVar5;
              if (piVar10 == (int *)0x0) {
                piVar10 = (int *)ASN1_item_free();
                if (piVar10 == (int *)0x0) goto LAB_0119d1ee;
                *piVar5 = (int)piVar10;
              }
              if (param_2 == 0) {
                *(undefined4 *)(*piVar10 + 4) = 0x1a;
              }
              else {
                *(undefined4 *)(*piVar10 + 4) = 0x16;
              }
              pcVar12 = *(char **)(iVar6 + 8);
              pcVar13 = pcVar12;
              do {
                cVar2 = *pcVar13;
                pcVar13 = pcVar13 + 1;
              } while (cVar2 != '\0');
              psVar9 = (size_t *)*piVar10;
              goto LAB_0119d1d9;
            }
            pcVar12 = "noticeNumbers";
            do {
              bVar1 = *pbVar11;
              bVar14 = bVar1 < (byte)*pcVar12;
              if (bVar1 != *pcVar12) {
LAB_0119d220: ;
                iVar8 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                goto LAB_0119d225;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar11[1];
              bVar14 = bVar1 < (byte)pcVar12[1];
              if (bVar1 != pcVar12[1]) goto LAB_0119d220;
              pbVar11 = pbVar11 + 2;
              pcVar12 = pcVar12 + 2;
            } while (bVar1 != 0);
            iVar8 = 0;
LAB_0119d225: ;
            if (iVar8 != 0) {
              uVar15 = 0x8a;
LAB_0119d302: ;
              FUN_01180d50(0x22,0x84,uVar15,0,0);
              FUN_01180a70(6);
              goto LAB_0119d2dd;
            }
            if (*piVar5 == 0) {
              iVar8 = ASN1_item_free();
              if (iVar8 == 0) goto LAB_0119d1ee;
              *piVar5 = iVar8;
            }
            piVar10 = FUN_011b9d20(*(char **)(iVar6 + 8));
            if ((piVar10 == (int *)0x0) || (iVar6 = ASN1_item_d2i(piVar10), iVar6 == 0)) {
              uVar15 = 0x8d;
              goto LAB_0119d302;
            }
            iVar6 = FUN_0119cf10();
            sk_pop_free_1a43b0(piVar10,FUN_011b92d0);
            if (iVar6 == 0) goto LAB_0119d2dd;
          }
          local_8 = local_8 + 1;
          iVar6 = ASN1_item_d2i(param_1);
        } while (local_8 < iVar6);
      }
      piVar5 = (int *)*piVar5;
      if ((piVar5 == (int *)0x0) || ((piVar5[1] != 0 && (*piVar5 != 0)))) {
        return puVar3;
      }
      uVar15 = 0x8e;
      goto LAB_0119d2ce;
    }
  }
LAB_0119d1ee: ;
  uVar15 = 0x41;
LAB_0119d2ce: ;
  FUN_01180d50(0x22,0x84,uVar15,0,0);
LAB_0119d2dd: ;
  ASN1_item_free_1e0b30();
  return (undefined4 *)0x0;
}

// FUN_0119d350 @ 0x0119d350 (SporeApp(V2).c:2177341) [ci_lift, regvars]
void FUN_0119d350_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
  
  iVar3 = 0;
  iVar1 = ASN1_item_d2i(param_1);
  if (0 < iVar1) {
    do {
      piVar2 = (int *)sk_value(param_1,iVar3);
      iVar1 = FUN_0117fa60(*piVar2);
      if (iVar1 == 0xa4) {
        BIO_printf_1b86d0(unaff_ESI,"%*sCPS: %s\n");
      }
      else if (iVar1 == 0xa5) {
        BIO_printf_1b86d0(unaff_ESI,"%*sUser Notice:\n");
        FUN_0119cf90(unaff_ESI,(int *)piVar2[1]);
      }
      else {
        BIO_printf_1b86d0(unaff_ESI,"%*sUnknown Qualifier: ");
        i2a_ASN1_OBJECT(unaff_ESI,*piVar2);
        C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(unaff_ESI,&_Format_01401b70);
      }
      iVar3 = iVar3 + 1;
      iVar1 = ASN1_item_d2i(param_1);
    } while (iVar3 < iVar1);
  }
  return;
}

// FUN_0119d420 @ 0x0119d420 (SporeApp(V2).c:2177376) [code_label]
int * FUN_0119d420(int param_1, int *param_2, int param_3)
{
  extern uint LAB_0119d490();
  extern uint LAB_0119d5cd();
  extern uint LAB_0119d651();
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  size_t *psVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  bool bVar14;
  uint uVar15;
  
  piVar3 = (int *)ASN1_item_free();
  if (piVar3 == (int *)0x0) {
LAB_0119d651: ;
    uVar15 = 0x41;
  }
  else {
    iVar13 = 0;
    iVar4 = ASN1_item_d2i(param_2);
    if (0 < iVar4) {
while (true) {
        iVar4 = sk_value(param_2,iVar13);
        pcVar11 = "policyIdentifier";
        pbVar5 = *(byte **)(iVar4 + 4);
        do {
          bVar1 = *pbVar5;
          bVar14 = bVar1 < (byte)*pcVar11;
          if (bVar1 != *pcVar11) {
  LAB_0119d490: ;
            iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0119d495;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar14 = bVar1 < (byte)pcVar11[1];
          if (bVar1 != pcVar11[1]) goto LAB_0119d490;
          pbVar5 = pbVar5 + 2;
          pcVar11 = pcVar11 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
  LAB_0119d495: ;
        if (iVar6 == 0) {
          ppuVar7 = OBJ_txt2obj_1a6e80(*(byte **)(iVar4 + 8),(undefined1 *)0x0);
          if (ppuVar7 == (undefined **)0x0) {
            uVar15 = 0x6e;
  LAB_0119d609: ;
            FUN_01180d50(0x22,0x83,uVar15,0,0);
            FUN_01180a70(6);
            goto LAB_0119d5ee;
          }
          *piVar3 = (int)ppuVar7;
        }
        else {
          iVar6 = FUN_011b9b10((char *)*(byte **)(iVar4 + 4),"CPS");
          if (iVar6 != 0) {
            iVar6 = FUN_011b9b10(*(char **)(iVar4 + 4),"userNotice");
            if (iVar6 == 0) {
              if (**(char **)(iVar4 + 8) == '@') {
                piVar10 = (int *)FUN_0119ec80(param_1);
                if (piVar10 == (int *)0x0) {
                  uVar15 = 0x87;
                  goto LAB_0119d609;
                }
                puVar8 = FUN_0119d090(piVar10,param_3);
                X509V3_get_section(param_1,(int)piVar10);
                if (puVar8 != (undefined4 *)0x0) {
                  if (piVar3[1] == 0) {
                    iVar4 = sk_set();
                    piVar3[1] = iVar4;
                  }
                  iVar4 = lh_doall((int *)piVar3[1],puVar8);
                  goto LAB_0119d5af;
                }
                goto LAB_0119d5ee;
              }
              uVar15 = 0x89;
            }
            else {
              uVar15 = 0x8a;
            }
            goto LAB_0119d609;
          }
          if (piVar3[1] == 0) {
            iVar6 = sk_set();
            piVar3[1] = iVar6;
          }
          puVar8 = (undefined4 *)ASN1_item_free();
          if (puVar8 == (undefined4 *)0x0) goto LAB_0119d651;
          iVar6 = lh_doall((int *)piVar3[1],puVar8);
          if (iVar6 == 0) goto LAB_0119d651;
          ppuVar7 = FUN_0117f770(0xa4);
          *puVar8 = ppuVar7;
          psVar9 = ASN1_STRING_type_new_1e1e00(0x16);
          puVar8[1] = psVar9;
          pcVar11 = *(char **)(iVar4 + 8);
          pcVar12 = pcVar11;
          do {
            cVar2 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar2 != '\0');
          iVar4 = FUN_01199cb0(psVar9,pcVar11,(int)pcVar12 - (int)(pcVar11 + 1));
  LAB_0119d5af: ;
          if (iVar4 == 0) goto LAB_0119d651;
        }
        iVar13 = iVar13 + 1;
        iVar4 = ASN1_item_d2i(param_2);
        if (iVar4 <= iVar13) goto LAB_0119d5cd;
}
    }
LAB_0119d5cd: ;
    if (*piVar3 != 0) {
      return piVar3;
    }
    uVar15 = 0x8b;
  }
  FUN_01180d50(0x22,0x83,uVar15,0,0);
LAB_0119d5ee: ;
  ASN1_item_free_1e0b30();
  return (int *)0x0;
}

// FUN_0119d700 @ 0x0119d700 (SporeApp(V2).c:2177507) [code_label]
int * FUN_0119d700(undefined4 param_1, int param_2, char *param_3)
{
  extern uint LAB_0119ced0();
  extern uint LAB_0119d7d0();
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  undefined **ppuVar9;
  byte *pbVar10;
  bool bVar11;
  uint uVar12;
  int local_8;
  int local_4;
  
  piVar3 = (int *)sk_set();
  if (piVar3 == (int *)0x0) {
    FUN_01180d50(0x22,0x82,0x41,0,0);
    return (int *)0x0;
  }
  piVar4 = FUN_011b9d20(param_3);
  if (piVar4 != (int *)0x0) {
    local_8 = 0;
    local_4 = 0;
    iVar5 = ASN1_item_d2i(piVar4);
    if (0 < iVar5) {
      do {
        iVar5 = sk_value(piVar4,local_4);
        if ((*(int *)(iVar5 + 8) != 0) || (pbVar2 = *(byte **)(iVar5 + 4), pbVar2 == (byte *)0x0)) {
          uVar12 = 0x86;
          goto LAB_0119d8a7;
        }
        pbVar10 = &DAT_014e880c;
        pbVar6 = pbVar2;
        do {
          bVar1 = *pbVar6;
          bVar11 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_0119d7d0: ;
            iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0119d7d5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar11 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_0119d7d0;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_0119d7d5: ;
        if (iVar5 == 0) {
          local_8 = 1;
        }
        else {
          if (*pbVar2 == 0x40) {
            piVar7 = (int *)FUN_0119ec80(param_2);
            if (piVar7 == (int *)0x0) {
              uVar12 = 0x87;
LAB_0119d8a7: ;
              FUN_01180d50(0x22,0x82,uVar12,0,0);
              FUN_01180a70(6);
              goto LAB_0119d8d7;
            }
            piVar8 = FUN_0119d420(param_2,piVar7,local_8);
            X509V3_get_section(param_2,(int)piVar7);
            if (piVar8 == (int *)0x0) goto LAB_0119d8d7;
          }
          else {
            ppuVar9 = OBJ_txt2obj_1a6e80(pbVar2,(undefined1 *)0x0);
            if (ppuVar9 == (undefined **)0x0) {
              uVar12 = 0x6e;
              goto LAB_0119d8a7;
            }
            piVar8 = (int *)ASN1_item_free();
            *piVar8 = (int)ppuVar9;
          }
          lh_doall(piVar3,piVar8);
        }
        local_4 = local_4 + 1;
        iVar5 = ASN1_item_d2i(piVar4);
      } while (local_4 < iVar5);
    }
    sk_pop_free_1a43b0(piVar4,FUN_011b92d0);
    return piVar3;
  }
  FUN_01180d50(0x22,0x82,0x22,0,0);
LAB_0119d8d7: ;
  sk_pop_free_1a43b0(piVar4,FUN_011b92d0);
  sk_pop_free_1a43b0(piVar3,&LAB_0119ced0);
  return (int *)0x0;
}

// FUN_0119d910 @ 0x0119d910 (SporeApp(V2).c:2177605) [ci_lift]
void FUN_0119d910_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_0119d930 @ 0x0119d930 (SporeApp(V2).c:2177614)
int FUN_0119d930(undefined4 param_1, int *param_2, int param_3)
{
  FUN_011b9320("CA",*param_2,&param_3);
  FUN_011b94e0("pathlen",(int *)param_2[1],&param_3);
  return param_3;
}

// FUN_0119dac0 @ 0x0119dac0 (SporeApp(V2).c:2177624) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_0119dac0_ghidra(undefined4 param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x110);
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FARR(char, [7], 0x10c)
#define acStack_105 GHIDRA_FARR(char, [257], 0x105)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_110;
  local_110 = param_3;
  switch(*param_2) {
  case 0: ;
    FUN_011b91f0("othername","<unsupported>",&local_110);
    break;
  case 1: ;
    thunk_FUN_011b91f0("email",*(char **)(param_2[1] + 8),&local_110);
    break;
  case 2: ;
    thunk_FUN_011b91f0("DNS",*(char **)(param_2[1] + 8),&local_110);
    break;
  case 3: ;
    FUN_011b91f0("X400Name","<unsupported>",&local_110);
    break;
  case 4: ;
    X509_CERT_AUX_free_1e1010((undefined4 *)param_2[1],acStack_105 + 1,0x100);
    pcVar6 = "DirName";
    goto LAB_0119dcee;
  case 5: ;
    FUN_011b91f0("EdiPartyName","<unsupported>",&local_110);
    break;
  case 6: ;
    thunk_FUN_011b91f0("URI",*(char **)(param_2[1] + 8),&local_110);
    break;
  case 7: ;
    if (*(int *)param_2[1] == 4) {
      BIO_snprintf(acStack_105 + 1,0x100,"%d.%d.%d.%d");
    }
    else {
      if (*(int *)param_2[1] != 0x10) {
        FUN_011b91f0("IP Address","<invalid>",&local_110);
        break;
      }
      acStack_105[1] = 0;
      iVar4 = 0;
      do {
        BIO_snprintf(local_10c,5,"%X");
        pcVar6 = local_10c;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uVar2 = (int)pcVar6 - (int)local_10c;
        pcVar6 = acStack_105;
        do {
          pcVar5 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        } while (*pcVar5 != '\0');
        pcVar5 = local_10c;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar6 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        if (iVar4 != 7) {
          pcVar6 = acStack_105;
          do {
            pcVar5 = pcVar6 + 1;
            pcVar6 = pcVar6 + 1;
          } while (*pcVar5 != '\0');
          pcVar6[0] = ':';
          pcVar6[1] = '\0';
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 8);
    }
    FUN_011b91f0("IP Address",acStack_105 + 1,&local_110);
    break;
  case 8: ;
    FUN_01199740(acStack_105 + 1,0x100,param_2[1]);
    pcVar6 = "Registered ID";
LAB_0119dcee: ;
    FUN_011b91f0(pcVar6,acStack_105 + 1,&local_110);
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_110);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_110
#undef local_10c
#undef acStack_105
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// GENERAL_NAME_print @ 0x0119dd40 (SporeApp(V2).c:2177724) [ci_lift]
undefined4 GENERAL_NAME_print_ghidra(int *param_1, undefined4 *param_2)
{
  int iVar1;
  
  switch(*param_2) {
  case 0: ;
    BIO_printf_1b86d0(param_1,"othername:<unsupported>");
    return 1;
  case 1: ;
    BIO_printf_1b86d0(param_1,"email:%s");
    return 1;
  case 2: ;
    BIO_printf_1b86d0(param_1,"DNS:%s");
    return 1;
  case 3: ;
    BIO_printf_1b86d0(param_1,"X400Name:<unsupported>");
    return 1;
  case 4: ;
    BIO_printf_1b86d0(param_1,"DirName: ");
    FUN_011bb130(param_1,(undefined4 *)param_2[1],0,0x82031f);
    return 1;
  case 5: ;
    BIO_printf_1b86d0(param_1,"EdiPartyName:<unsupported>");
    return 1;
  case 6: ;
    BIO_printf_1b86d0(param_1,"URI:%s");
    return 1;
  case 7: ;
    break;
  case 8: ;
    BIO_printf_1b86d0(param_1,"Registered ID");
    i2a_ASN1_OBJECT(param_1,param_2[1]);
  default: ;
    return 1;
  }
  if (*(int *)param_2[1] == 4) {
    BIO_printf_1b86d0(param_1,"IP Address:%d.%d.%d.%d");
    return 1;
  }
  if (*(int *)param_2[1] != 0x10) {
    BIO_printf_1b86d0(param_1,"IP Address:<invalid>");
    return 1;
  }
  BIO_printf_1b86d0(param_1,"IP Address");
  iVar1 = 8;
  do {
    BIO_printf_1b86d0(param_1,":%X");
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(param_1,&_Format_01401b70);
  return 1;
}

// FUN_0119df30 @ 0x0119df30 (SporeApp(V2).c:2177780) [ci_lift, code_label, regvars]
undefined4 FUN_0119df30_ghidra(void)
{
  extern uint LAB_0119dff2();
  int *in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *unaff_EBX;
  int iVar4;
  
  if (in_EAX == (int *)0x0) {
LAB_0119dff2: ;
    FUN_01180d50(0x22,0x7b,0x7f,0,0);
    return 0;
  }
  if (*in_EAX != 1) {
    if ((int *)in_EAX[1] == (int *)0x0) goto LAB_0119dff2;
    iVar1 = FUN_011801d0((int *)in_EAX[1],0x55,-1);
    if (-1 < iVar1) {
      piVar2 = (int *)X509_get_ext_count((int *)in_EAX[1],iVar1);
      if ((piVar2 == (int *)0x0) || (piVar2 = (int *)FUN_0117f610(piVar2), piVar2 == (int *)0x0)) {
        FUN_01180d50(0x22,0x7b,0x7e,0,0);
        return 0;
      }
      iVar4 = 0;
      iVar1 = ASN1_item_d2i(piVar2);
      if (0 < iVar1) {
        do {
          uVar3 = sk_value(piVar2,iVar4);
          iVar1 = lh_doall(unaff_EBX,uVar3);
          if (iVar1 == 0) {
            FUN_01180d50(0x22,0x7b,0x41,0,0);
            return 0;
          }
          iVar4 = iVar4 + 1;
          iVar1 = ASN1_item_d2i(piVar2);
        } while (iVar4 < iVar1);
      }
      OPENSSL_NONPIC_relocated((int)piVar2);
    }
  }
  return 1;
}

// FUN_0119e010 @ 0x0119e010 (SporeApp(V2).c:2177826) [ci_lift, code_label, regvars]
undefined4 FUN_0119e010_ghidra(int *param_1, int param_2)
{
  extern uint LAB_0119e0ea();
  int *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t *psVar5;
  uint uVar6;
  
  psVar5 = (size_t *)0x0;
  if (in_EAX == (int *)0x0) {
LAB_0119e0ea: ;
    uVar6 = 0x7d;
  }
  else {
    if (*in_EAX == 1) {
      return 1;
    }
    if ((int *)in_EAX[2] == (int *)0x0) {
      if (in_EAX[3] == 0) goto LAB_0119e0ea;
      puVar1 = *(undefined4 **)(*(int *)in_EAX[3] + 0x10);
    }
    else {
      puVar1 = (undefined4 *)C_03CBFPEBNE_DNS_AA((int *)in_EAX[2]);
    }
    iVar2 = FUN_0117d3f0(puVar1,0x30,-1);
    if (iVar2 < 0) {
      return 1;
    }
    while( true ) {
      iVar3 = FUN_0117d090(puVar1,iVar2);
      psVar5 = (size_t *)FUN_0117d360(iVar3);
      psVar5 = FUN_0119a0e0(psVar5);
      if (param_2 != 0) {
        FUN_0117d0d0(puVar1,iVar2);
        iVar2 = iVar2 + -1;
      }
      if ((psVar5 == (size_t *)0x0) ||
         (puVar4 = (undefined4 *)FUN_011b8040(), puVar4 == (undefined4 *)0x0)) break;
      puVar4[1] = psVar5;
      psVar5 = (size_t *)0x0;
      *puVar4 = 1;
      iVar3 = lh_doall(param_1,puVar4);
      if (iVar3 == 0) break;
      iVar2 = FUN_0117d3f0(puVar1,0x30,iVar2);
      if (iVar2 < 0) {
        return 1;
      }
    }
    uVar6 = 0x41;
  }
  FUN_01180d50(0x22,0x7a,uVar6,0,0);
  FUN_011b8050();
  FUN_01199db0((int)psVar5);
  return 0;
}

// FUN_0119e120 @ 0x0119e120 (SporeApp(V2).c:2177887) [ci_lift, regvars]
bool FUN_0119e120_ghidra(char *param_1, int param_2)
{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  byte *_Dest;
  undefined **ppuVar4;
  int unaff_EBX;
  size_t _Count;
  
  pcVar1 = strchr(param_1,0x3b);
  if (pcVar1 != (char *)0x0) {
    iVar2 = OTHERNAME_new_22f6b0();
    *(int *)(unaff_EBX + 4) = iVar2;
    if (iVar2 != 0) {
      ASN1_TYPE_free();
      puVar3 = ASN1_generate_v3_234040((byte *)(pcVar1 + 1),param_2);
      *(uint **)(*(int *)(unaff_EBX + 4) + 4) = puVar3;
      if (*(int *)(*(int *)(unaff_EBX + 4) + 4) != 0) {
        _Count = (int)pcVar1 - (int)param_1;
        _Dest = ERR_put_error_166c90(_Count + 1,".\\crypto\\x509v3\\v3_alt.c",0x225);
        strncpy((char *)_Dest,param_1,_Count);
        _Dest[_Count] = 0;
        ppuVar4 = OBJ_txt2obj_1a6e80(_Dest,(undefined1 *)0x0);
        **(undefined4 **)(unaff_EBX + 4) = ppuVar4;
        CRYPTO_free_1654c0(_Dest);
        return **(int **)(unaff_EBX + 4) != 0;
      }
    }
  }
  return false;
}

// FUN_0119e1c0 @ 0x0119e1c0 (SporeApp(V2).c:2177923) [ci_lift]
int FUN_0119e1c0_ghidra(int param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_01194f70();
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)FUN_0119ec80(param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_011b9c70(puVar1,piVar2,0x1001);
      if (iVar3 == 0) {
        FUN_01194f80();
      }
      *(undefined4 **)(param_1 + 4) = puVar1;
      return iVar3;
    }
    FUN_01180d50(0x22,0x90,0x96,0,0);
    FUN_01180a70(2);
    FUN_01194f80();
  }
  return 0;
}

// FUN_0119e240 @ 0x0119e240 (SporeApp(V2).c:2177950)
int FUN_0119e240(undefined4 param_1, int *param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = ASN1_item_d2i(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)sk_value(param_2,iVar3);
      param_3 = FUN_0119dac0(param_1,puVar2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = ASN1_item_d2i(param_2);
    } while (iVar3 < iVar1);
  }
  if (param_3 != 0) {
    return param_3;
  }
  iVar1 = sk_set();
  return iVar1;
}

// FUN_0119e2a0 @ 0x0119e2a0 (SporeApp(V2).c:2177976) [ci_lift, regvars]
undefined4 * FUN_0119e2a0_ghidra(undefined4 *param_1, undefined4 param_2, int param_3, int param_4, int param_5)
{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  size_t *psVar6;
  undefined **ppuVar7;
  undefined3 extraout_var;
  byte *pbVar8;
  undefined4 uVar9;
  
  pbVar2 = *(byte **)(param_4 + 8);
  pcVar3 = *(char **)(param_4 + 4);
  if (pbVar2 == (byte *)0x0) {
    FUN_01180d50(0x22,0x75,0x7c,0,0);
    return (undefined4 *)0x0;
  }
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)FUN_011b8040();
    if (param_1 == (undefined4 *)0x0) {
      FUN_01180d50(0x22,0x75,0x41,0,0);
      return (undefined4 *)0x0;
    }
  }
  iVar5 = FUN_011b9b10(pcVar3,"email");
  if (iVar5 == 0) {
    uVar9 = 1;
  }
  else {
    iVar5 = FUN_011b9b10(pcVar3,"URI");
    if (iVar5 == 0) {
      uVar9 = 6;
    }
    else {
      iVar5 = FUN_011b9b10(pcVar3,"DNS");
      if (iVar5 != 0) {
        iVar5 = FUN_011b9b10(pcVar3,"RID");
        if (iVar5 != 0) {
          iVar5 = FUN_011b9b10(pcVar3,"IP");
          if (iVar5 == 0) {
            if (param_5 == 0) {
              iVar5 = FUN_011ba090(pbVar2);
            }
            else {
              iVar5 = FUN_011ba130((char *)pbVar2);
            }
            param_1[1] = iVar5;
            if (iVar5 != 0) {
              *param_1 = 7;
              return param_1;
            }
            FUN_01180d50(0x22,0x75,0x76,0,0);
          }
          else {
            iVar5 = FUN_011b9b10(pcVar3,"dirName");
            if (iVar5 == 0) {
              uVar9 = 4;
              iVar5 = FUN_0119e1c0((int)param_1,param_3);
              if (iVar5 == 0) {
                FUN_01180d50(0x22,0x75,0x95,0,0);
                FUN_011b8050();
                return (undefined4 *)0x0;
              }
              goto LAB_0119e3cf;
            }
            iVar5 = FUN_011b9b10(pcVar3,"otherName");
            if (iVar5 == 0) {
              bVar4 = FUN_0119e120((char *)pbVar2,param_3);
              if (CONCAT31(extraout_var,bVar4) == 0) {
                FUN_01180d50(0x22,0x75,0x93,0,0);
                FUN_011b8050();
                return (undefined4 *)0x0;
              }
              *param_1 = 0;
              return param_1;
            }
            FUN_01180d50(0x22,0x75,0x75,0,0);
          }
LAB_0119e4df: ;
          FUN_01180a70(2);
          FUN_011b8050();
          return (undefined4 *)0x0;
        }
        ppuVar7 = OBJ_txt2obj_1a6e80(pbVar2,(undefined1 *)0x0);
        if (ppuVar7 == (undefined **)0x0) {
          FUN_01180d50(0x22,0x75,0x77,0,0);
          goto LAB_0119e4df;
        }
        param_1[1] = ppuVar7;
        uVar9 = 8;
        goto LAB_0119e3cf;
      }
      uVar9 = 2;
    }
  }
  psVar6 = ASN1_STRING_type_new_1e1e00(0x16);
  param_1[1] = psVar6;
  if (psVar6 != (size_t *)0x0) {
    pbVar8 = pbVar2;
    do {
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    iVar5 = FUN_01199cb0(psVar6,(char *)pbVar2,(int)pbVar8 - (int)(pbVar2 + 1));
    if (iVar5 != 0) {
LAB_0119e3cf: ;
      *param_1 = uVar9;
      return param_1;
    }
  }
  FUN_01180d50(0x22,0x75,0x41,0,0);
  FUN_011b8050();
  return (undefined4 *)0x0;
}

// FUN_0119e500 @ 0x0119e500 (SporeApp(V2).c:2178097)
void FUN_0119e500(undefined4 param_1, int param_2, int param_3)
{
  FUN_0119e2a0((undefined4 *)0x0,param_1,param_2,param_3,0);
  return;
}

// FUN_0119e850 @ 0x0119e850 (SporeApp(V2).c:2178106) [code_label]
size_t * FUN_0119e850(int param_1, undefined4 param_2, int *param_3)
{
  extern uint LAB_0119e8e6();
  extern uint LAB_0119e911();
  extern uint LAB_0119e926();
  byte bVar1;
  size_t *psVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  bool bVar9;
  int local_4;
  
  psVar2 = ASN1_STRING_type_new_1e1e00(3);
  if (psVar2 == (size_t *)0x0) {
    FUN_01180d50(0x22,0x65,0x41,0,0);
    return (size_t *)0x0;
  }
  local_4 = 0;
  iVar3 = ASN1_item_d2i(param_3);
  if (0 < iVar3) {
    do {
      iVar3 = sk_value(param_3,local_4);
      piVar8 = *(int **)(param_1 + 0x34);
      pbVar4 = (byte *)piVar8[1];
      if (pbVar4 != (byte *)0x0) {
        do {
          pbVar5 = (byte *)piVar8[2];
          pbVar7 = *(byte **)(iVar3 + 4);
          do {
            bVar1 = *pbVar5;
            bVar9 = bVar1 < *pbVar7;
            if (bVar1 != *pbVar7) {
LAB_0119e8e6: ;
              iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_0119e8eb;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar9 = bVar1 < pbVar7[1];
            if (bVar1 != pbVar7[1]) goto LAB_0119e8e6;
            pbVar5 = pbVar5 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_0119e8eb: ;
          pbVar5 = *(byte **)(iVar3 + 4);
          if (iVar6 == 0) {
LAB_0119e926: ;
            iVar3 = FUN_0119adf0(psVar2,*piVar8,1);
            if (iVar3 == 0) {
              FUN_01180d50(0x22,0x65,0x41,0,0);
              FUN_01199db0((int)psVar2);
              return (size_t *)0x0;
            }
            break;
          }
          do {
            bVar1 = *pbVar4;
            bVar9 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_0119e911: ;
              iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_0119e916;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar9 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_0119e911;
            pbVar4 = pbVar4 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_0119e916: ;
          if (iVar6 == 0) goto LAB_0119e926;
          pbVar4 = (byte *)piVar8[4];
          piVar8 = piVar8 + 3;
        } while (pbVar4 != (byte *)0x0);
      }
      if (piVar8[1] == 0) {
        FUN_01180d50(0x22,0x65,0x6f,0,0);
        FUN_01180a70(6);
        FUN_01199db0((int)psVar2);
        return (size_t *)0x0;
      }
      local_4 = local_4 + 1;
      iVar3 = ASN1_item_d2i(param_3);
    } while (local_4 < iVar3);
  }
  return psVar2;
}

// FUN_0119ea00 @ 0x0119ea00 (SporeApp(V2).c:2178201) [frame]
undefined4 * FUN_0119ea00(undefined4 param_1, undefined4 param_2, byte *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  byte *pbVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = ASN1_STRING_type_new_1e1e00(4);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0x22,0x70,0x41,0,0);
    return (undefined4 *)0x0;
  }
  pbVar2 = FUN_011b9990(param_3,&local_4);
  piVar1[2] = (int)pbVar2;
  if (pbVar2 == (byte *)0x0) {
    FUN_01199db0((int)piVar1);
    return (undefined4 *)0x0;
  }
  *piVar1 = local_4;
  return piVar1;
}
#undef local_4

// FUN_0119ea60 @ 0x0119ea60 (SporeApp(V2).c:2178225) [code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_0119ea60(undefined4 param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0119eaa0();
  extern uint LAB_0119eb7f();
  extern uint LAB_0119eb9a();
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  size_t *psVar5;
  int *piVar6;
  byte *pbVar7;
  bool bVar8;
  uint uVar9;
#define local_48 GHIDRA_FVAR(size_t, 0x48)
#define local_44 GHIDRA_FARR(char, [64], 0x44)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_48;
  pbVar7 = &DAT_014090ec;
  pbVar3 = param_3;
  do {
    bVar1 = *pbVar3;
    bVar8 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_0119eaa0: ;
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_0119eaa5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar8 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_0119eaa0;
    pbVar3 = pbVar3 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0119eaa5: ;
  if (iVar4 != 0) {
    FUN_0119ea00(param_1,param_2,param_3);
    __security_check_cookie(local_4 ^ (uint)&local_48);
    return;
  }
  psVar5 = ASN1_STRING_type_new_1e1e00(4);
  if (psVar5 == (size_t *)0x0) {
    FUN_01180d50(0x22,0x73,0x41,0,0);
    __security_check_cookie(local_4 ^ (uint)&local_48);
    return;
  }
  if (param_2 == (int *)0x0) {
LAB_0119eb7f: ;
    uVar9 = 0x72;
  }
  else {
    if (*param_2 == 1) goto LAB_0119eb9a;
    if ((int *)param_2[3] == (int *)0x0) {
      if (param_2[2] == 0) goto LAB_0119eb7f;
      iVar4 = *(int *)(*(int *)param_2[2] + 0x18);
    }
    else {
      iVar4 = *(int *)(*(int *)param_2[3] + 0x14);
    }
    puVar2 = *(undefined4 **)(iVar4 + 4);
    iVar4 = 0;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0119eb7f;
    piVar6 = (int *)FUN_011a9000();
    lib_openssl_EVP_Digest(puVar2[2],*puVar2,local_44,&local_48,piVar6,iVar4);
    iVar4 = FUN_01199cb0(psVar5,local_44,local_48);
    if (iVar4 != 0) {
      __security_check_cookie(local_4 ^ (uint)&local_48);
      return;
    }
    uVar9 = 0x41;
  }
  FUN_01180d50(0x22,0x73,uVar9,0,0);
  FUN_01199db0((int)psVar5);
LAB_0119eb9a: ;
  __security_check_cookie(local_4 ^ (uint)&local_48);
  return;
}
#undef local_48
#undef local_44
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_0119ebb0 @ 0x0119ebb0 (SporeApp(V2).c:2178306)
undefined1 * FUN_0119ebb0(undefined4 param_1, size_t *param_2)
{
  undefined1 *_Dst;
  
  if ((param_2 != (size_t *)0x0) && (*param_2 != 0)) {
    _Dst = ERR_put_error_166c90(*param_2 + 1,".\\crypto\\x509v3\\v3_ia5.c",0x55);
    if (_Dst == (undefined1 *)0x0) {
      FUN_01180d50(0x22,0x95,0x41,0,0);
      return (undefined1 *)0x0;
    }
    memcpy(_Dst,(void *)param_2[2],*param_2);
    _Dst[*param_2] = 0;
    return _Dst;
  }
  return (undefined1 *)0x0;
}

// FUN_0119ec80 @ 0x0119ec80 (SporeApp(V2).c:2178326) [ci_lift]
undefined4 FUN_0119ec80_ghidra(int param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if (((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x14) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 4),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0119ec9d. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  FUN_01180d50(0x22,0x8e,0x94,0,0);
  return 0;
}

// X509V3_get_section @ 0x0119ecc0 (SporeApp(V2).c:2178346) [vcall_this_var]
void X509V3_get_section(int param_1, int param_2)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0xc);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0119ece1. Too many branches
                    // WARNING: Treating indirect jump as call
      (*UNRECOVERED_JUMPTABLE)((void *)(param_1 + 0x14));
      return;
    }
  }
  return;
}

// FUN_0119ed30 @ 0x0119ed30 (SporeApp(V2).c:2178365) [code_label]
undefined4 FUN_0119ed30(int *param_1, int *param_2)
{
  extern uint LAB_0119ed87();
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 == param_2) {
    piVar2 = param_1;
    if (param_1[2] < param_2[1] + 1) {
      piVar2 = FUN_0117ab00(param_1,param_2[1] + 1);
    }
    if (piVar2 != (int *)0x0) goto LAB_0119ed87;
  }
  else {
    param_1[3] = param_2[3];
    piVar2 = param_1;
    if (param_1[2] < param_2[1] + 1) {
      piVar2 = FUN_0117ab00(param_1,param_2[1] + 1);
    }
    if (piVar2 != (int *)0x0) {
      param_1[1] = param_2[1];
LAB_0119ed87: ;
      puVar3 = (uint *)*param_1;
      uVar4 = 0;
      iVar5 = 0;
      piVar2 = (int *)*param_2;
      if (0 < param_2[1]) {
        do {
          iVar1 = *piVar2;
          *puVar3 = iVar1 * 2 | uVar4;
          uVar4 = -(iVar1 >> 0x1f);
          iVar5 = iVar5 + 1;
          piVar2 = piVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar5 < param_2[1]);
        if (uVar4 != 0) {
          *puVar3 = 1;
          param_1[1] = param_1[1] + 1;
        }
      }
      return 1;
    }
  }
  return 0;
}

// FUN_0119edd0 @ 0x0119edd0 (SporeApp(V2).c:2178416)
undefined4 FUN_0119edd0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar1 = param_2[1];
  if (iVar1 == 0) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  if (param_2 != param_1) {
    piVar4 = param_1;
    if (param_1[2] < iVar1) {
      piVar4 = FUN_0117ab00(param_1,iVar1);
    }
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    param_1[1] = param_2[1];
    param_1[3] = param_2[3];
  }
  iVar1 = *param_1;
  iVar2 = *param_2;
  uVar7 = 0;
  iVar5 = param_2[1] + -1;
  if (-1 < iVar5) {
    puVar6 = (uint *)(iVar1 + iVar5 * 4);
    do {
      uVar3 = *(uint *)((iVar2 - iVar1) + (int)puVar6);
      *puVar6 = uVar3 >> 1 | uVar7;
      uVar7 = uVar3 << 0x1f;
      iVar5 = iVar5 + -1;
      puVar6 = puVar6 + -1;
    } while (-1 < iVar5);
  }
  if (0 < param_1[1]) {
    piVar4 = (int *)(*param_1 + -4 + param_1[1] * 4);
    do {
      iVar1 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar1 != 0) {
        return 1;
      }
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
  }
  return 1;
}

// FUN_0119ee80 @ 0x0119ee80 (SporeApp(V2).c:2178473)
undefined4 FUN_0119ee80(int *param_1, int *param_2, uint param_3)
{
  int iVar1;
  void *_Dst;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  param_1[3] = param_2[3];
  iVar6 = (int)(param_3 + ((int)param_3 >> 0x1f & 0x1fU)) >> 5;
  iVar1 = param_2[1] + 1 + iVar6;
  piVar3 = param_1;
  if (param_1[2] < iVar1) {
    piVar3 = FUN_0117ab00(param_1,iVar1);
  }
  if (piVar3 != (int *)0x0) {
    uVar7 = param_3 & 0x8000001f;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xffffffe0) + 1;
    }
    iVar1 = *param_2;
    _Dst = (void *)*param_1;
    *(undefined4 *)((int)_Dst + (param_2[1] + iVar6) * 4) = 0;
    if (uVar7 == 0) {
      iVar4 = param_2[1] + -1;
      if (-1 < iVar4) {
        puVar8 = (undefined4 *)((int)_Dst + (iVar4 + iVar6) * 4);
        do {
          *puVar8 = *(undefined4 *)(iVar1 + iVar4 * 4);
          iVar4 = iVar4 + -1;
          puVar8 = puVar8 + -1;
        } while (-1 < iVar4);
      }
    }
    else {
      iVar4 = param_2[1] + -1;
      if (-1 < iVar4) {
        puVar5 = (uint *)((int)_Dst + (iVar6 + iVar4) * 4 + 4);
        do {
          uVar2 = *(uint *)(iVar1 + iVar4 * 4);
          iVar4 = iVar4 + -1;
          *puVar5 = *puVar5 | uVar2 >> (0x20 - (byte)uVar7 & 0x1f);
          puVar5 = puVar5 + -1;
          *puVar5 = uVar2 << ((byte)uVar7 & 0x1f);
        } while (-1 < iVar4);
      }
    }
    memset(_Dst,0,iVar6 * 4);
    iVar6 = param_2[1] + 1 + iVar6;
    param_1[1] = iVar6;
    if (0 < iVar6) {
      piVar3 = (int *)(*param_1 + -4 + iVar6 * 4);
      do {
        iVar1 = *piVar3;
        piVar3 = piVar3 + -1;
        if (iVar1 != 0) {
          return 1;
        }
        param_1[1] = param_1[1] + -1;
      } while (0 < param_1[1]);
    }
    return 1;
  }
  return 0;
}

// FUN_0119efc0 @ 0x0119efc0 (SporeApp(V2).c:2178546)
undefined4 FUN_0119efc0(int *param_1, int *param_2, uint param_3)
{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 0x1fU)) >> 5;
  uVar6 = param_3 & 0x8000001f;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xffffffe0) + 1;
  }
  bVar2 = (byte)uVar6;
  if ((param_2[1] < iVar7) || (param_2[1] == 0)) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  if (param_1 == param_2) {
    if (param_3 == 0) {
      return 1;
    }
  }
  else {
    param_1[3] = param_2[3];
    iVar3 = (param_2[1] - iVar7) + 1;
    piVar4 = param_1;
    if (param_1[2] < iVar3) {
      piVar4 = FUN_0117ab00(param_1,iVar3);
    }
    if (piVar4 == (int *)0x0) {
      return 0;
    }
  }
  puVar8 = (uint *)*param_1;
  iVar3 = param_2[1] - iVar7;
  puVar5 = (uint *)(*param_2 + iVar7 * 4);
  param_1[1] = iVar3;
  if (uVar6 == 0) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar5;
      puVar8 = puVar8 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    uVar6 = *puVar5;
    while (iVar3 = iVar3 + -1, iVar3 != 0) {
      puVar5 = puVar5 + 1;
      uVar1 = *puVar5;
      *puVar8 = uVar1 << (0x20 - bVar2 & 0x1f) | uVar6 >> (bVar2 & 0x1f);
      puVar8 = puVar8 + 1;
      uVar6 = uVar1;
    }
    *puVar8 = uVar6 >> (bVar2 & 0x1f);
  }
  if (0 < param_1[1]) {
    piVar4 = (int *)(*param_1 + -4 + param_1[1] * 4);
    do {
      iVar7 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar7 != 0) {
        return 1;
      }
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
  }
  return 1;
}

// FUN_0119f100 @ 0x0119f100 (SporeApp(V2).c:2178622)
#undef DAT_016f2140
#define DAT_016f2140 (*(undefined *)GIMG(0x16f2140))
uint FUN_0119f100(undefined4 param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_016f2140;
  FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xa1);
  switch(param_1) {
  case 0: ;
    DAT_016f2140 = 0;
    DAT_016f2154 = 0;
    break;
  case 1: ;
    DAT_016f2140 = 3;
    DAT_016f2154 = 0;
    break;
  case 2: ;
    if ((((DAT_016f2140 & 1) != 0) && (DAT_016f2154 != 0)) &&
       (DAT_016f2154 = DAT_016f2154 + -1, DAT_016f2154 == 0)) {
      DAT_016f2140 = DAT_016f2140 | 2;
      FUN_01181540(10,0x1b,".\\crypto\\mem_dbg.c",0xd4);
    }
    break;
  case 3: ;
    if ((DAT_016f2140 & 1) != 0) {
      if ((DAT_016f2154 == 0) || (iVar2 = CRYPTO_thread_id_165830(), DAT_016f2158 != iVar2)) {
        FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xbd);
        FUN_01181540(9,0x1b,".\\crypto\\mem_dbg.c",0xc3);
        FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xc4);
        DAT_016f2140 = DAT_016f2140 & 0xfffffffd;
        DAT_016f2158 = CRYPTO_thread_id_165830();
      }
      DAT_016f2154 = DAT_016f2154 + 1;
    }
  }
  FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xdd);
  return uVar1;
}
#undef DAT_016f2140
#define DAT_016f2140 (*(uint *)GIMG(0x16f2140))

// FUN_0119f240 @ 0x0119f240 (SporeApp(V2).c:2178664)
#undef DAT_016f2140
#define DAT_016f2140 (*(undefined *)GIMG(0x16f2140))
undefined4 FUN_0119f240(void)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((byte)DAT_016f2140 & 1) != 0) {
    FUN_01181540(5,0x14,".\\crypto\\mem_dbg.c",0xe7);
    if ((((byte)DAT_016f2140 & 2) == 0) && (iVar1 = CRYPTO_thread_id_165830(), DAT_016f2158 == iVar1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    FUN_01181540(6,0x14,".\\crypto\\mem_dbg.c",0xec);
    return uVar2;
  }
  return 0;
}
#undef DAT_016f2140
#define DAT_016f2140 (*(uint *)GIMG(0x16f2140))

// FUN_0119f2f0 @ 0x0119f2f0 (SporeApp(V2).c:2178686) [frame]
#undef DAT_016f214c
#define DAT_016f214c (*(int * *)GIMG(0x16f214c))
int FUN_0119f2f0(void)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  int iVar3;
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  iVar3 = 0;
  if (DAT_016f214c != 0) {
    auStack_18[0] = CRYPTO_thread_id_165830();
    iVar3 = FUN_011941f0(DAT_016f214c,auStack_18);
    uVar2 = DAT_016f214c;
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 0x10);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        lh_delete(uVar2,iVar1);
      }
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      if (*(int *)(iVar3 + 0x14) < 1) {
        *(undefined4 *)(iVar3 + 0x10) = 0;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
        }
        CRYPTO_free_1654c0(iVar3);
      }
    }
  }
  return iVar3;
}
#undef auStack_18
#undef DAT_016f214c
#define DAT_016f214c (*(uint *)GIMG(0x16f214c))

// lh_new @ 0x0119f370 (SporeApp(V2).c:2178720) [code_label]
#undef DAT_016f2140
#undef DAT_016f214c
#define DAT_016f2140 (*(undefined *)GIMG(0x16f2140))
#define DAT_016f214c (*(int * *)GIMG(0x16f214c))
undefined4 lh_new(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_0119f2a0();
  extern uint LAB_0119f2c0();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0119f240();
  if (iVar2 != 0) {
    FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xa1);
    if ((DAT_016f2140 & 1) != 0) {
      if ((DAT_016f2154 == 0) || (iVar2 = CRYPTO_thread_id_165830(), DAT_016f2158 != iVar2)) {
        FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xbd);
        FUN_01181540(9,0x1b,".\\crypto\\mem_dbg.c",0xc3);
        FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xc4);
        DAT_016f2140 = DAT_016f2140 & 0xfffffffd;
        DAT_016f2158 = CRYPTO_thread_id_165830();
      }
      DAT_016f2154 = DAT_016f2154 + 1;
    }
    FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xdd);
    puVar3 = (undefined4 *)ERR_put_error_166c90(0x18,".\\crypto\\mem_dbg.c",0x156);
    if (puVar3 != (undefined4 *)0x0) {
      if ((DAT_016f214c == (int *)0x0) &&
         (DAT_016f214c = FUN_01194090(&LAB_0119f2c0,&LAB_0119f2a0), DAT_016f214c == (int *)0x0)) {
        CRYPTO_free_1654c0(puVar3);
      }
      else {
        uVar4 = CRYPTO_thread_id_165830();
        *puVar3 = uVar4;
        puVar3[1] = param_2;
        piVar1 = DAT_016f214c;
        puVar3[2] = param_3;
        puVar3[3] = param_1;
        puVar3[5] = 1;
        puVar3[4] = 0;
        iVar2 = lh_delete((uint)piVar1,puVar3);
        if (iVar2 != 0) {
          puVar3[4] = iVar2;
        }
      }
    }
    FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xa1);
    if ((((DAT_016f2140 & 1) != 0) && (DAT_016f2154 != 0)) &&
       (DAT_016f2154 = DAT_016f2154 + -1, DAT_016f2154 == 0)) {
      DAT_016f2140 = DAT_016f2140 | 2;
      FUN_01181540(10,0x1b,".\\crypto\\mem_dbg.c",0xd4);
    }
    FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xdd);
    return 0;
  }
  return 0;
}
#undef DAT_016f2140
#undef DAT_016f214c
#define DAT_016f2140 (*(uint *)GIMG(0x16f2140))
#define DAT_016f214c (*(uint *)GIMG(0x16f214c))

// FUN_0119f510 @ 0x0119f510 (SporeApp(V2).c:2178777)
#undef DAT_016f2140
#define DAT_016f2140 (*(undefined *)GIMG(0x16f2140))
bool FUN_0119f510(void)
{
  int iVar1;
  
  iVar1 = FUN_0119f240();
  if (iVar1 != 0) {
    FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xa1);
    if ((DAT_016f2140 & 1) != 0) {
      if ((DAT_016f2154 == 0) || (iVar1 = CRYPTO_thread_id_165830(), DAT_016f2158 != iVar1)) {
        FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xbd);
        FUN_01181540(9,0x1b,".\\crypto\\mem_dbg.c",0xc3);
        FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xc4);
        DAT_016f2140 = DAT_016f2140 & 0xfffffffd;
        DAT_016f2158 = CRYPTO_thread_id_165830();
      }
      DAT_016f2154 = DAT_016f2154 + 1;
    }
    FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xdd);
    iVar1 = FUN_0119f2f0();
    FUN_01181540(9,0x14,".\\crypto\\mem_dbg.c",0xa1);
    if ((((DAT_016f2140 & 1) != 0) && (DAT_016f2154 != 0)) &&
       (DAT_016f2154 = DAT_016f2154 + -1, DAT_016f2154 == 0)) {
      DAT_016f2140 = DAT_016f2140 | 2;
      FUN_01181540(10,0x1b,".\\crypto\\mem_dbg.c",0xd4);
    }
    FUN_01181540(10,0x14,".\\crypto\\mem_dbg.c",0xdd);
    return iVar1 != 0;
  }
  return false;
}
#undef DAT_016f2140
#define DAT_016f2140 (*(uint *)GIMG(0x16f2140))

// ssl3_get_cipher_1e9880 @ 0x0119f650 (SporeApp(V2).c:2178811)
undefined * ssl3_get_cipher_1e9880(uint param_1)
{
  if (param_1 < 0x41) {
    return &DAT_015ce770 + param_1 * -0x28;
  }
  return (undefined *)0x0;
}

// ssl3_free @ 0x0119f6a0 (SporeApp(V2).c:2178822) [vcall_this]
undefined4 ssl3_free(int param_1)
{
  undefined1 *_Dst;
  
  _Dst = ERR_put_error_166c90(0x39c,".\\ssl\\s3_lib.c",0x67d);
  if (_Dst == (undefined1 *)0x0) {
    return 0;
  }
  memset(_Dst,0,0x39c);
  SSL_version((undefined4 *)(_Dst + 0x184));
  SSL_version((undefined4 *)(_Dst + 0x194));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(_Dst + 0x11c));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(_Dst + 0x14c));
  *(undefined1 **)(param_1 + 0x58) = _Dst;
  (**(code **)(*(int *)(param_1 + 8) + 8))((void *)(param_1 + 8), param_1);
  return 1;
}

// FUN_0119f720 @ 0x0119f720 (SporeApp(V2).c:2178843)
void FUN_0119f720(int param_1)
{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    FUN_011a5760(param_1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0xe0);
    if (iVar1 != 0) {
      CRYPTO_free_1654c0(iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0xf0);
    if (iVar1 != 0) {
      CRYPTO_free_1654c0(iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0x114);
    if (iVar1 != 0) {
      CRYPTO_free_1654c0(iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0x35c);
    if (iVar1 != 0) {
      FUN_01196740(iVar1);
    }
    pbVar2 = *(byte **)(*(int *)(param_1 + 0x58) + 0x360);
    if (pbVar2 != (byte *)0x0) {
      FUN_01191f70(pbVar2);
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x58) + 0x37c);
    if (piVar3 != (int *)0x0) {
      sk_pop_free_1a43b0(piVar3,FUN_01194f80);
    }
    FUN_0119a480((int *)(*(int *)(param_1 + 0x58) + 0x184));
    FUN_0119a480((int *)(*(int *)(param_1 + 0x58) + 0x194));
    FUN_0117a970((int *)(*(int *)(param_1 + 0x58) + 0x11c));
    FUN_0117a970((int *)(*(int *)(param_1 + 0x58) + 0x14c));
    FUN_01183810(*(byte **)(param_1 + 0x58),0x39c);
    CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}

// FUN_0119f820 @ 0x0119f820 (SporeApp(V2).c:2178889)
void FUN_0119f820(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_011a5760((int)param_1);
  if (*(int **)(param_1[0x16] + 0x37c) != (int *)0x0) {
    sk_pop_free_1a43b0(*(int **)(param_1[0x16] + 0x37c),FUN_01194f80);
  }
  if (*(int *)(param_1[0x16] + 0x114) != 0) {
    CRYPTO_free_1654c0(*(int *)(param_1[0x16] + 0x114));
    *(undefined4 *)(param_1[0x16] + 0x114) = 0;
  }
  if (*(int *)(param_1[0x16] + 0x35c) != 0) {
    FUN_01196740(*(int *)(param_1[0x16] + 0x35c));
  }
  if (*(byte **)(param_1[0x16] + 0x360) != (byte *)0x0) {
    FUN_01191f70(*(byte **)(param_1[0x16] + 0x360));
  }
  iVar1 = param_1[0x16];
  uVar2 = *(undefined4 *)(iVar1 + 0xe4);
  uVar3 = *(undefined4 *)(iVar1 + 0xf4);
  uVar4 = *(undefined4 *)(iVar1 + 0xe0);
  uVar5 = *(undefined4 *)(iVar1 + 0xf0);
  FUN_0119a480((int *)(iVar1 + 0x184));
  FUN_0119a480((int *)(param_1[0x16] + 0x194));
  memset((void *)param_1[0x16],0,0x39c);
  *(undefined4 *)(param_1[0x16] + 0xe0) = uVar4;
  *(undefined4 *)(param_1[0x16] + 0xf0) = uVar5;
  *(undefined4 *)(param_1[0x16] + 0xe4) = uVar2;
  *(undefined4 *)(param_1[0x16] + 0xf4) = uVar3;
  FUN_0117c3b0((int)param_1);
  param_1[0x14] = 0;
  *(undefined4 *)(param_1[0x16] + 0x1b8) = 0;
  *(undefined4 *)(param_1[0x16] + 0x1bc) = 0;
  *(undefined4 *)(param_1[0x16] + 0x1c0) = 0;
  *(undefined4 *)(param_1[0x16] + 0x1c4) = 0;
  *param_1 = 0x300;
  return;
}

// FUN_0119f950 @ 0x0119f950 (SporeApp(V2).c:2178936) [code_label, regvars]
undefined4 FUN_0119f950(int param_1, int param_2, undefined4 param_3, byte *param_4)
{
  extern uint LAB_01192e50();
  extern uint LAB_01192e70();
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  uint uVar6;
  
  uVar5 = 0;
  if (((((param_2 == 2) || (param_2 == 5)) || (param_2 == 3)) || (param_2 == 6)) &&
     (iVar3 = FUN_01194c10((int *)(param_1 + 0x94)), iVar3 == 0)) {
    uVar6 = 0x41;
    goto LAB_0119f988;
  }
  switch(param_2) {
  case 1: ;
    iVar3 = *(int *)(param_1 + 0x94);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      return 0;
    }
    if (*(int **)(iVar3 + 0x2c) != (int *)0x0) {
      iVar3 = FUN_01191250(*(int **)(iVar3 + 0x2c));
      if (iVar3 < 0x41) {
        return 0;
      }
      return 1;
    }
    break;
  case 2: ;
    if (param_4 != (byte *)0x0) {
      iVar3 = FUN_01191880((int)param_4);
      if (iVar3 != 0) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x10);
        if (iVar4 != 0) {
          FUN_01179b40(iVar4);
        }
        *(int *)(*(int *)(param_1 + 0x94) + 0x10) = iVar3;
        return 1;
      }
      uVar6 = 4;
      goto LAB_0119f988;
    }
    goto LAB_0119fa42;
  case 3: ;
    if (param_4 != (byte *)0x0) {
      iVar3 = FUN_011990c0(&LAB_01192e70,&LAB_01192e50,param_4);
      if (iVar3 != 0) {
        if (((*(uint *)(param_1 + 0xf4) & 0x100000) == 0) &&
           (iVar4 = ssl3_setup_buffers(iVar3), iVar4 == 0)) {
          FUN_01196740(iVar3);
          FUN_01180d50(0x14,0xd5,5,0,0);
          return 0;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x18);
        if (iVar4 != 0) {
          FUN_01196740(iVar4);
        }
        *(int *)(*(int *)(param_1 + 0x94) + 0x18) = iVar3;
        return 1;
      }
      uVar6 = 5;
      goto LAB_0119f988;
    }
LAB_0119fa42: ;
    uVar6 = 0x43;
LAB_0119f988: ;
    FUN_01180d50(0x14,0xd5,uVar6,0,0);
    return 0;
  case 4: ;
    if (param_4 == (byte *)0x0) goto LAB_0119fa42;
    bVar2 = FUN_01192160((int)param_4);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      uVar6 = 0x2b;
      goto LAB_0119f988;
    }
    if (((*(uint *)(param_1 + 0xf4) & 0x80000) == 0) &&
       (iVar3 = FUN_01192190((int)param_4), iVar3 == 0)) {
      FUN_01191f70(param_4);
      FUN_01180d50(0x14,0xd5,0x2b,0,0);
      return 0;
    }
    pbVar1 = *(byte **)(*(int *)(param_1 + 0x94) + 0x20);
    if (pbVar1 != (byte *)0x0) {
      FUN_01191f70(pbVar1);
    }
    *(byte **)(*(int *)(param_1 + 0x94) + 0x20) = param_4;
    break;
  case 5: ;
  case 6: ;
  case 7: ;
    uVar6 = 0x42;
    goto LAB_0119f988;
  case 8: ;
    return *(undefined4 *)(param_1 + 0x6c);
  default: ;
    goto switchD_0119f9a9_caseD_9;
  case 10: ;
    return *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1c0);
  case 0xb: ;
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1c0);
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1c0) = 0;
    return uVar5;
  case 0xc: ;
    return *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1bc);
  case 0xd: ;
    return **(undefined4 **)(param_1 + 0x58);
  }
  uVar5 = 1;
switchD_0119f9a9_caseD_9: ;
  return uVar5;
}

// FUN_0119fbf0 @ 0x0119fbf0 (SporeApp(V2).c:2179056)
undefined4 FUN_0119fbf0(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  
  if ((param_2 == 5) || (param_2 == 6)) {
    iVar1 = FUN_01194c10((int *)(param_1 + 0x94));
    if (iVar1 == 0) {
      FUN_01180d50(0x14,0xe9,0x41,0,0);
      return 0;
    }
  }
  if (param_2 == 5) {
    *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x14) = param_3;
  }
  else {
    if (param_2 == 6) {
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x1c) = param_3;
      return 0;
    }
    if (param_2 == 7) {
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x24) = param_3;
      return 0;
    }
  }
  return 0;
}

// FUN_0119fee0 @ 0x0119fee0 (SporeApp(V2).c:2179086) [code_label, frame, reloc_const]
int * FUN_0119fee0(byte *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0117b6d0();
  int *piVar1;
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
  
  local_20 = (*param_1 | 0x30000) << 8 | (uint)param_1[1];
  piVar1 = (int *)sslv3_base_method(local_28,((int)GIMG(0x15cdd70)),0x41,0x28,&LAB_0117b6d0);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
#undef local_28
#undef local_20

// FUN_0119ff30 @ 0x0119ff30 (SporeApp(V2).c:2179103)
undefined4 FUN_0119ff30(int param_1, undefined1 *param_2)
{
  uint uVar1;
  
  if (param_2 != (undefined1 *)0x0) {
    uVar1 = *(uint *)(param_1 + 8);
    if ((uVar1 & 0xff000000) != 0x3000000) {
      return 0;
    }
    *param_2 = (char)(uVar1 >> 8);
    param_2[1] = (char)uVar1;
  }
  return 2;
}

// FUN_0119ff70 @ 0x0119ff70 (SporeApp(V2).c:2179121)
undefined4 FUN_0119ff70(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = param_1[0x25];
  if ((param_1[0x3d] & 0x400000U) == 0) {
    param_1 = param_3;
    param_3 = param_2;
  }
  else {
    param_1 = param_2;
  }
  iVar6 = 0;
  iVar2 = ASN1_item_d2i(param_3);
  if (0 < iVar2) {
    do {
      iVar2 = sk_value(param_3,iVar6);
      FUN_0117bb50(iVar1,iVar2);
      uVar3 = *(uint *)(iVar2 + 0xc) & 0x7fff;
      if ((*(byte *)(iVar2 + 0x10) & 2) == 0) {
        uVar5 = *(uint *)(iVar1 + 8);
      }
      else {
        uVar5 = *(uint *)(iVar1 + 0xc);
      }
      if ((uVar5 & uVar3) == uVar3) {
        iVar2 = ECDSA_do_verify(param_1,iVar2);
        if (-1 < iVar2) {
          uVar4 = sk_value(param_1,iVar2);
          return uVar4;
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = ASN1_item_d2i(param_3);
    } while (iVar6 < iVar2);
    return 0;
  }
  return 0;
}

// ssl3_get_req_cert_type_1ea250 @ 0x011a0030 (SporeApp(V2).c:2179169)
int ssl3_get_req_cert_type_1ea250(int *param_1, undefined1 *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1[0x16] + 0x358) + 0xc);
  iVar2 = 0;
  if ((uVar1 & 0x12) != 0) {
    *param_2 = 3;
    param_2[1] = 4;
    iVar2 = 2;
  }
  if ((*param_1 == 0x300) && ((uVar1 & 0x16) != 0)) {
    param_2[iVar2] = 5;
    param_2[iVar2 + 1] = 6;
    iVar2 = iVar2 + 2;
  }
  param_2[iVar2] = 1;
  param_2[iVar2 + 1] = 2;
  iVar3 = iVar2 + 2;
  if ((uVar1 & 0x40) != 0) {
    if (*param_1 < 0x301) {
      return iVar3;
    }
    param_2[iVar3] = 0x41;
    param_2[iVar2 + 3] = 0x42;
    iVar3 = iVar2 + 4;
  }
  if (0x300 < *param_1) {
    param_2[iVar3] = 0x40;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// FUN_011a00a0 @ 0x011a00a0 (SporeApp(V2).c:2179208) [vcall_this]
undefined4 FUN_011a00a0(int *param_1)
{
  uint uVar1;
  
  if ((param_1[0xb] == 0) && (param_1[0xd] != 0x4000)) {
    uVar1 = param_1[0xc];
    if ((uVar1 & 1) == 0) {
      param_1[0xc] = uVar1 | 1;
      FUN_011a0930(param_1,1,0);
    }
    else if (*(int *)(param_1[0x16] + 0x1b0) == 0) {
      if ((uVar1 & 2) == 0) {
        (**(code **)(param_1[2] + 0x34))((void *)(param_1 + 2), param_1,0,0,0,0);
      }
    }
    else {
      (**(code **)(param_1[2] + 0x3c))((void *)(param_1 + 2), param_1);
    }
    if ((param_1[0xc] != 3) || (*(int *)(param_1[0x16] + 0x1b0) != 0)) {
      return 0;
    }
  }
  else {
    param_1[0xc] = 3;
  }
  return 1;
}

// ssl3_renegotiate_1ea350 @ 0x011a0130 (SporeApp(V2).c:2179239)
undefined4 ssl3_renegotiate_1ea350(int param_1)
{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x58);
    if ((*pbVar1 & 1) != 0) {
      return 0;
    }
    pbVar1[0x1b8] = 1;
    pbVar1[0x1b9] = 0;
    pbVar1[0x1ba] = 0;
    pbVar1[0x1bb] = 0;
  }
  return 1;
}

// FUN_011a0160 @ 0x011a0160 (SporeApp(V2).c:2179259)
undefined4 FUN_011a0160(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x58);
  if (((*(int *)(iVar2 + 0x1b8) != 0) && (*(int *)(iVar2 + 0xec) == 0)) &&
     (*(int *)(iVar2 + 0xfc) == 0)) {
    uVar3 = FUN_0117c400(param_1);
    if ((uVar3 & 0x3000) == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0x3004;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1b8) = 0;
      piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0x1c0);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0x1bc);
      *piVar1 = *piVar1 + 1;
      return 1;
    }
  }
  return 0;
}

// FUN_011a0290 @ 0x011a0290 (SporeApp(V2).c:2179285) [ci_lift, regvars, vcall_this]
void FUN_011a0290_ghidra(void)
{
  int iVar1;
  int unaff_ESI;
  
  SetLastError(0);
  if (*(int *)(*(int *)(unaff_ESI + 0x58) + 0x1b8) != 0) {
    FUN_011a0160(unaff_ESI);
  }
  *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + 0x1c4) = 1;
  iVar1 = (**(code **)(*(int *)(unaff_ESI + 8) + 0x34))((void *)(unaff_ESI + 8));
  if ((iVar1 == -1) && (*(int *)(*(int *)(unaff_ESI + 0x58) + 0x1c4) == 2)) {
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + 1;
    (**(code **)(*(int *)(unaff_ESI + 8) + 0x34))((void *)(unaff_ESI + 8));
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + -1;
    return;
  }
  *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + 0x1c4) = 0;
  return;
}

// FUN_011a0540 @ 0x011a0540 (SporeApp(V2).c:2179309) [code_label]
int FUN_011a0540(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_011a06c0();
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_4 == 0) {
    if (*(int *)(param_1[0x16] + 0xec) == 0) {
      *(undefined4 *)(param_1[0x16] + 0xe8) = 0;
    }
    iVar2 = *(int *)(param_1[0x16] + 0xe8);
    iVar4 = *(int *)(param_1[0x16] + 0xe0);
    param_1[0x14] = 0;
    param_1[0x13] = iVar2 + iVar4;
  }
  iVar2 = FUN_011838a0(param_1);
  if ((((iVar2 == 0xfeff) && (param_4 != 0)) && (iVar2 = *(int *)(param_1[0x16] + 0xec), 0 < iVar2))
     && (iVar2 < param_2)) {
    param_2 = iVar2;
  }
  iVar2 = param_1[0x16];
  iVar4 = *(int *)(iVar2 + 0xec);
  if (param_2 <= iVar4) {
    param_1[0x14] = param_1[0x14] + param_2;
    *(int *)(iVar2 + 0xec) = *(int *)(iVar2 + 0xec) - param_2;
    *(int *)(param_1[0x16] + 0xe8) = *(int *)(param_1[0x16] + 0xe8) + param_2;
    return param_2;
  }
  if (param_1[0x18] == 0) {
    param_3 = param_2;
  }
  iVar1 = param_1[0x14];
  iVar3 = *(int *)(iVar2 + 0xe4) - iVar1;
  if (iVar3 < param_3) {
    param_3 = iVar3;
  }
  if (param_3 < param_2) {
    FUN_01180d50(0x14,0x95,0x44,0,0);
    return -1;
  }
  if ((void *)param_1[0x13] != *(void **)(iVar2 + 0xe0)) {
    memmove(*(void **)(iVar2 + 0xe0),(void *)param_1[0x13],iVar4 + iVar1);
    param_1[0x13] = *(undefined4 *)(param_1[0x16] + 0xe0);
  }
  while( true ) {
    if (param_2 <= iVar4) {
      *(int *)(param_1[0x16] + 0xe8) = iVar1 + param_2;
      *(int *)(param_1[0x16] + 0xec) = iVar4 - param_2;
      param_1[0x14] = param_1[0x14] + param_2;
      param_1[6] = 1;
      return param_2;
    }
    SetLastError(0);
    if ((int *)param_1[3] == (int *)0x0) break;
    param_1[6] = 3;
    iVar2 = FUN_01176fc0((int *)param_1[3],*(int *)(param_1[0x16] + 0xe0) + iVar4 + iVar1,
                         param_3 - iVar4);
    if (iVar2 < 1) goto LAB_011a06c0;
    iVar4 = iVar4 + iVar2;
  }
  FUN_01180d50(0x14,0x95,0xd3,0,0);
  iVar2 = -1;
LAB_011a06c0: ;
  *(int *)(param_1[0x16] + 0xec) = iVar4;
  return iVar2;
}

// FUN_011a06d0 @ 0x011a06d0 (SporeApp(V2).c:2179380)
undefined4 FUN_011a06d0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar2 = FUN_01196930(*(int **)(param_1 + 0x84),*(undefined4 *)(iVar1 + 0x114),0x4000,
                       *(undefined4 *)(iVar1 + 0x10c),*(int *)(iVar1 + 0x104));
  if (iVar2 < 0) {
    return 0;
  }
  *(int *)(iVar1 + 0x104) = iVar2;
  *(undefined4 *)(iVar1 + 0x10c) = *(undefined4 *)(iVar1 + 0x114);
  return 1;
}

// FUN_011a0720 @ 0x011a0720 (SporeApp(V2).c:2179399)
undefined4 FUN_011a0720(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar2 = FUN_011968f0(*(int **)(param_1 + 0x90),*(undefined4 *)(iVar1 + 0x13c),0x4400,
                       *(undefined4 *)(iVar1 + 0x140),*(int *)(iVar1 + 0x134));
  if (iVar2 < 0) {
    return 0;
  }
  *(int *)(iVar1 + 0x134) = iVar2;
  *(undefined4 *)(iVar1 + 0x140) = *(undefined4 *)(iVar1 + 0x13c);
  return 1;
}

// FUN_011a0770 @ 0x011a0770 (SporeApp(V2).c:2179418)
int FUN_011a0770(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x58);
  if ((*(int *)(iVar3 + 0x174) <= param_4) &&
     (((*(int *)(iVar3 + 0x180) == param_3 || ((*(byte *)(param_1 + 0xf8) & 2) != 0)) &&
      (*(int *)(iVar3 + 0x178) == param_2)))) {
    while( true ) {
      SetLastError(0);
      if (*(int **)(param_1 + 0x10) == (int *)0x0) {
        FUN_01180d50(0x14,0x9f,0x80,0,0);
        iVar3 = -1;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x18) = 2;
        iVar3 = CRYPTO_pop_info_1b6ab0(*(int **)(param_1 + 0x10),
                             *(int *)(iVar3 + 0xf8) + *(int *)(iVar3 + 0xf0),
                             *(undefined4 *)(iVar3 + 0xfc));
      }
      iVar2 = *(int *)(param_1 + 0x58);
      if (iVar3 == *(int *)(iVar2 + 0xfc)) break;
      if (iVar3 < 1) {
        return iVar3;
      }
      *(int *)(iVar2 + 0xf8) = *(int *)(iVar2 + 0xf8) + iVar3;
      piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0xfc);
      *piVar1 = *piVar1 - iVar3;
    }
    *(undefined4 *)(iVar2 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    return *(int *)(*(int *)(param_1 + 0x58) + 0x17c);
  }
  FUN_01180d50(0x14,0x9f,0x7f,0,0);
  return -1;
}

// C_0BC_PCIPMNJJ_SSL_5alert_5number_5_AA @ 0x011a0860 (SporeApp(V2).c:2179461) [vcall_this]
undefined4 C_0BC_PCIPMNJJ_SSL_5alert_5number_5_AA(int param_1)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x388) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xac) =
         *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x358);
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 8))((void *)(*(int *)(param_1 + 8) + 100), param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x10))
                    ((void *)(*(int *)(param_1 + 8) + 100), param_1,(-((uVar1 & 0x2000) != 0) & 0x10U) + 0x11);
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x34) & 0x1000) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 100);
    uVar3 = *(undefined4 *)(iVar2 + 0x20);
    uVar4 = *(undefined4 *)(iVar2 + 0x24);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 100);
    uVar3 = *(undefined4 *)(iVar2 + 0x28);
    uVar4 = *(undefined4 *)(iVar2 + 0x2c);
  }
  iVar2 = *(int *)(param_1 + 0x58);
  uVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x14))
                    ((void *)(*(int *)(param_1 + 8) + 100), param_1,iVar2 + 0x184,iVar2 + 0x194,uVar3,uVar4,iVar2 + 0x2cc);
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x34c) = uVar3;
  return 1;
}

// FUN_011a0930 @ 0x011a0930 (SporeApp(V2).c:2179502) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_011a0930_ghidra(int *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1[2] + 100) + 0x30))((void *)(param_1[2] + 100), param_3);
  if ((*param_1 == 0x300) && (iVar1 == 0x46)) {
    iVar1 = 0x28;
  }
  else if (iVar1 < 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((param_2 == 2) && (param_1[0x2f] != 0)) {
    ssl_clear_bad_session();
  }
  *(undefined4 *)(param_1[0x16] + 0x1b0) = 1;
  *(undefined1 *)(param_1[0x16] + 0x1b4) = (undefined1)param_2;
  *(char *)(param_1[0x16] + 0x1b5) = (char)iVar1;
  if (*(int *)(param_1[0x16] + 0xfc) == 0) {
    (**(code **)(param_1[2] + 0x3c))((void *)(param_1 + 2), param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011a09c0 @ 0x011a09c0 (SporeApp(V2).c:2179528) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011a09c0_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_011a0ad0();
  extern uint LAB_011a0d18();
  extern uint LAB_011a0d63();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *unaff_ESI;
  undefined4 uVar12;
  uint uVar13;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_58;
  local_48 = unaff_ESI[0x2f];
  iVar4 = unaff_ESI[0x16];
  iVar10 = (*(byte *)(unaff_ESI + 0x3d) & 0x20) * 0x200;
  local_50 = 0;
  local_58 = 0;
  local_4c = (int *)0x0;
  local_54 = iVar10;
  if (iVar10 != *(int *)(iVar4 + 0xe4) + -0x4805) {
    FUN_01180d50(0x14,0x8f,0x44,0,0);
    return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
  }
  do {
    if ((unaff_ESI[0xe] != 0xf1) || ((uint)unaff_ESI[0x14] < 5)) {
      iVar7 = FUN_011a0540(unaff_ESI,5,*(int *)(unaff_ESI[0x16] + 0xe4),0);
      if (0 < iVar7) {
        pbVar5 = (byte *)unaff_ESI[0x13];
        unaff_ESI[0xe] = 0xf1;
        *(uint *)(iVar4 + 0x100) = (uint)*pbVar5;
        bVar1 = pbVar5[1];
        sVar6 = CONCAT11(bVar1,pbVar5[2]);
        bVar2 = pbVar5[3];
        bVar3 = pbVar5[4];
        *(uint *)(iVar4 + 0x104) = (uint)CONCAT11(bVar2,bVar3);
        if ((unaff_ESI[0x40] != 0) || ((int)sVar6 == *unaff_ESI)) {
          if (bVar1 != 3) {
            FUN_01180d50(0x14,0x8f,0x10b,0,0);
            return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
          }
          if ((uint)CONCAT11(bVar2,bVar3) <= iVar10 + 0x4800U) goto LAB_011a0ad0;
          uVar13 = 0xc6;
          goto LAB_011a0d43;
        }
        FUN_01180d50(0x14,0x8f,0x10b,0,0);
        *unaff_ESI = (int)sVar6;
        uVar12 = 0x46;
LAB_011a0d54: ;
        FUN_011a0930(unaff_ESI,2,uVar12);
LAB_011a0d63: ;
        return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
      }
      break;
    }
LAB_011a0ad0: ;
    uVar13 = *(uint *)(iVar4 + 0x104);
    if ((unaff_ESI[0x14] - 5U < uVar13) &&
       (iVar7 = FUN_011a0540(unaff_ESI,uVar13,uVar13,1), iVar7 < 1)) break;
    iVar7 = unaff_ESI[0x13];
    unaff_ESI[0xe] = 0xf0;
    *(int *)(iVar4 + 0x110) = iVar7 + 5;
    if (iVar10 + 0x4800U < *(uint *)(iVar4 + 0x104)) {
      uVar13 = 0x96;
LAB_011a0d43: ;
      uVar12 = 0x16;
LAB_011a0d48: ;
      FUN_01180d50(0x14,0x8f,uVar13,0,0);
      goto LAB_011a0d54;
    }
    *(int *)(iVar4 + 0x10c) = iVar7 + 5;
    iVar7 = (*(code *)**(undefined4 **)(unaff_ESI[2] + 100))((void *)(unaff_ESI[2] + 100));
    if (iVar7 < 1) {
      if (iVar7 == 0) goto LAB_011a0d63;
      local_58 = 1;
    }
    if (((local_48 != 0) && (unaff_ESI[0x1f] != 0)) && (unaff_ESI[0x20] != 0)) {
      if (local_50 != 0) goto LAB_011a0c3e;
      uVar8 = FUN_011874d0(unaff_ESI[0x20]);
      uVar13 = *(uint *)(iVar4 + 0x104);
      if (uVar8 + 0x4400 + iVar10 < uVar13) {
        local_58 = 1;
      }
      if (uVar13 < uVar8) {
        local_58 = 1;
        *(undefined4 *)(iVar4 + 0x104) = 0;
      }
      else {
        local_4c = (int *)(*(int *)(iVar4 + 0x10c) + (uVar13 - uVar8));
        *(uint *)(iVar4 + 0x104) = uVar13 - uVar8;
      }
      (**(code **)(*(int *)(unaff_ESI[2] + 100) + 4))((void *)(unaff_ESI[2] + 100));
      if (local_4c != (int *)0x0) {
        piVar11 = &uStack_44;
        piVar9 = local_4c;
        for (; 3 < uVar8; uVar8 = uVar8 - 4) {
          if (*piVar11 != *piVar9) goto LAB_011a0d18;
          piVar9 = piVar9 + 1;
          piVar11 = piVar11 + 1;
        }
        iVar10 = local_54;
        if ((uVar8 == 0) ||
           (((char)*piVar9 == (char)*piVar11 &&
            ((uVar8 < 2 ||
             ((*(char *)((int)piVar9 + 1) == *(char *)((int)piVar11 + 1) &&
              ((uVar8 < 3 || (*(char *)((int)piVar9 + 2) == *(char *)((int)piVar11 + 2)))))))))))
        goto LAB_011a0c3e;
      }
LAB_011a0d18: ;
      uVar12 = 0x14;
      uVar13 = 0x119;
      goto LAB_011a0d48;
    }
    local_50 = 1;
LAB_011a0c3e: ;
    if (local_58 != 0) goto LAB_011a0d18;
    if (unaff_ESI[0x21] != 0) {
      if (iVar10 + 0x4400U < *(uint *)(iVar4 + 0x104)) {
        uVar13 = 0x8c;
        goto LAB_011a0d43;
      }
      iVar7 = FUN_011a06d0((int)unaff_ESI);
      if (iVar7 == 0) {
        uVar12 = 0x1e;
        uVar13 = 0x6b;
        goto LAB_011a0d48;
      }
    }
    if (iVar10 + 0x4000U < *(uint *)(iVar4 + 0x104)) {
      uVar13 = 0x92;
      goto LAB_011a0d43;
    }
    *(undefined4 *)(iVar4 + 0x108) = 0;
    unaff_ESI[0x14] = 0;
  } while (*(int *)(iVar4 + 0x104) == 0);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef uStack_44
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a0d80 @ 0x011a0d80 (SporeApp(V2).c:2179685) [vcall_this]
int FUN_011a0d80(undefined4 *param_1, int param_2, void *param_3, size_t param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *_Dst;
  int local_8;
  
  puVar2 = param_1;
  local_8 = 0;
  if (*(int *)(param_1[0x16] + 0xfc) != 0) {
    iVar3 = FUN_011a0770((int)param_1,param_2,(int)param_3,param_4);
    return iVar3;
  }
  if ((*(int *)(param_1[0x16] + 0x1b0) == 0) ||
     (iVar3 = (**(code **)(param_1[2] + 0x3c))((void *)(param_1 + 2), param_1), 0 < iVar3)) {
    if ((param_4 == 0) && (param_5 == 0)) {
      return 0;
    }
    iVar1 = param_1[0x16];
    if (((param_1[0x2f] == 0) || (param_1[0x22] == 0)) || (param_1[0x23] == 0)) {
      param_1 = (undefined4 *)0x0;
      puVar4 = param_1;
    }
    else {
      puVar4 = (undefined4 *)FUN_011874d0(param_1[0x23]);
      if ((param_5 == 0) && (iVar3 = param_1[0x16], *(int *)(iVar3 + 0xdc) == 0)) {
        if ((*(int *)(iVar3 + 0xd8) != 0) && (param_2 == 0x17)) {
          local_8 = FUN_011a0d80(param_1,0x17,param_3,0,1);
          if (local_8 < 1) {
            return -1;
          }
          iVar3 = param_1[0x16];
          if (*(uint *)(iVar3 + 0xf4) < local_8 + 0x4805U) {
            FUN_01180d50(0x14,0x68,0x44,0,0);
            return -1;
          }
        }
        *(undefined4 *)(iVar3 + 0xdc) = 1;
      }
    }
    param_1 = puVar4;
    puVar5 = (undefined1 *)(*(int *)(iVar1 + 0xf0) + local_8);
    *puVar5 = (char)param_2;
    *(int *)(iVar1 + 0x130) = param_2;
    puVar5[1] = (char)((uint)*puVar2 >> 8);
    puVar5[2] = *(undefined1 *)puVar2;
    _Dst = puVar5 + 5;
    *(undefined1 **)(iVar1 + 0x13c) = _Dst;
    *(size_t *)(iVar1 + 0x134) = param_4;
    *(void **)(iVar1 + 0x140) = param_3;
    if (puVar2[0x24] == 0) {
      memcpy(_Dst,param_3,param_4);
      *(undefined4 *)(iVar1 + 0x140) = *(undefined4 *)(iVar1 + 0x13c);
    }
    else {
      iVar3 = FUN_011a0720((int)puVar2);
      if (iVar3 == 0) {
        FUN_01180d50(0x14,0x68,0x8d,0,0);
        return -1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)(*(int *)(puVar2[2] + 100) + 4))((void *)(puVar2[2] + 100), puVar2,_Dst + *(int *)(iVar1 + 0x134),1);
      *(int *)(iVar1 + 0x134) = *(int *)(iVar1 + 0x134) + (int)param_1;
      *(undefined1 **)(iVar1 + 0x140) = _Dst;
      *(undefined1 **)(iVar1 + 0x13c) = _Dst;
    }
    (*(code *)**(undefined4 **)(puVar2[2] + 100))((void *)(puVar2[2] + 100), puVar2,1);
    puVar5[3] = *(undefined1 *)(iVar1 + 0x135);
    puVar5[4] = *(undefined1 *)(iVar1 + 0x134);
    *(int *)(iVar1 + 0x134) = *(int *)(iVar1 + 0x134) + 5;
    iVar3 = *(int *)(iVar1 + 0x134);
    *(int *)(iVar1 + 0x130) = param_2;
    if (param_5 == 0) {
      *(undefined4 *)(iVar1 + 0xf8) = 0;
      *(int *)(iVar1 + 0xfc) = iVar3 + local_8;
      *(size_t *)(puVar2[0x16] + 0x174) = param_4;
      *(void **)(puVar2[0x16] + 0x180) = param_3;
      *(int *)(puVar2[0x16] + 0x178) = param_2;
      *(size_t *)(puVar2[0x16] + 0x17c) = param_4;
      iVar3 = FUN_011a0770((int)puVar2,param_2,(int)param_3,param_4);
    }
  }
  return iVar3;
}

// FUN_011a0ff0 @ 0x011a0ff0 (SporeApp(V2).c:2179777) [ci_lift, code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011a0ff0_ghidra(int *param_1, int param_2, void *param_3, uint param_4, int param_5)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_011a1134();
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  code *pcVar8;
  undefined1 *puVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
#define local_24 GHIDRA_FVAR(code *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_24;
  local_1c = param_3;
  local_24 = (code *)0x0;
  if ((*(int *)(param_1[0x16] + 0xe0) != 0) || (iVar5 = ssl3_setup_buffers_1ec820((int)param_1), iVar5 != 0)) {
    if (((param_2 == 0) || ((param_2 == 0x17 || (param_2 == 0x16)))) &&
       ((param_5 == 0 || (param_2 == 0x17)))) {
      if ((param_2 == 0x16) && (*(int *)(param_1[0x16] + 0x16c) != 0)) {
        puVar9 = (undefined1 *)(param_1[0x16] + 0x168);
        iVar5 = 0;
        while ((0 < (int)param_4 && (*(int *)(param_1[0x16] + 0x16c) != 0))) {
          *(undefined1 *)((int)local_1c + iVar5) = *puVar9;
          *(int *)(param_1[0x16] + 0x16c) = *(int *)(param_1[0x16] + 0x16c) + -1;
          param_4 = param_4 - 1;
          puVar9 = puVar9 + 1;
          iVar5 = iVar5 + 1;
        }
        uVar10 = 0;
        if (*(int *)(param_1[0x16] + 0x16c) != 0) {
          do {
            *(undefined1 *)(uVar10 + 0x168 + param_1[0x16]) = *puVar9;
            uVar10 = uVar10 + 1;
            puVar9 = puVar9 + 1;
          } while (uVar10 < *(uint *)(param_1[0x16] + 0x16c));
          __security_check_cookie(local_4 ^ (uint)&local_24);
          return;
        }
      }
      else {
        if ((param_1[7] != 0) || (uVar10 = FUN_0117c400((int)param_1), (uVar10 & 0x3000) == 0)) {
LAB_011a1160: ;
          iVar5 = param_1[0x16];
          piVar11 = (int *)(iVar5 + 0x100);
          param_1[6] = 1;
          if (((*(int *)(iVar5 + 0x104) == 0) || (param_1[0xe] == 0xf1)) &&
             (iVar6 = FUN_011a09c0(), iVar6 < 1)) goto LAB_011a16e1;
          iVar6 = param_1[0x16];
          if ((*(int *)(iVar6 + 0x1a4) == 0) || (*piVar11 == 0x16)) {
            if ((*(byte *)(param_1 + 0xc) & 2) != 0) {
              *(undefined4 *)(iVar5 + 0x104) = 0;
              param_1[6] = 1;
              __security_check_cookie(local_4 ^ (uint)&local_24);
              return;
            }
            iVar3 = *piVar11;
            if (param_2 == iVar3) {
              uVar10 = FUN_0117c400((int)param_1);
              if ((((uVar10 & 0x3000) != 0) && (param_2 == 0x17)) && (param_1[0x1f] == 0)) {
                uVar10 = 100;
                goto LAB_011a16be;
              }
              if (0 < (int)param_4) {
                uVar10 = *(uint *)(iVar5 + 0x104);
                if (param_4 <= *(uint *)(iVar5 + 0x104)) {
                  uVar10 = param_4;
                }
                memcpy(local_1c,(void *)(*(int *)(iVar5 + 0x10c) + *(int *)(iVar5 + 0x108)),uVar10);
                if (param_5 == 0) {
                  *(int *)(iVar5 + 0x104) = *(int *)(iVar5 + 0x104) - uVar10;
                  *(int *)(iVar5 + 0x108) = *(int *)(iVar5 + 0x108) + uVar10;
                  if (*(int *)(iVar5 + 0x104) == 0) {
                    param_1[0xe] = 0xf0;
                    *(undefined4 *)(iVar5 + 0x108) = 0;
                  }
                }
                __security_check_cookie(local_4 ^ (uint)&local_24);
                return;
              }
              goto LAB_011a16e1;
            }
            if (iVar3 == 0x16) {
              uStack_20 = 4;
              iStack_18 = iVar6 + 0x168;
              puVar7 = (uint *)(iVar6 + 0x16c);
LAB_011a11db: ;
              uVar10 = uStack_20 - *puVar7;
              if (*(uint *)(iVar5 + 0x104) < uStack_20 - *puVar7) {
                uVar10 = *(uint *)(iVar5 + 0x104);
              }
              for (; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(undefined1 *)(iStack_18 + *puVar7) =
                     *(undefined1 *)(*(int *)(iVar5 + 0x108) + *(int *)(iVar5 + 0x10c));
                *puVar7 = *puVar7 + 1;
                *(int *)(iVar5 + 0x108) = *(int *)(iVar5 + 0x108) + 1;
                *(int *)(iVar5 + 0x104) = *(int *)(iVar5 + 0x104) + -1;
              }
              if (*puVar7 < uStack_20) goto LAB_011a1160;
            }
            else if (iVar3 == 0x15) {
              iStack_18 = iVar6 + 0x160;
              uStack_20 = 2;
              puVar7 = (uint *)(iVar6 + 0x164);
              goto LAB_011a11db;
            }
            if ((((param_1[9] == 0) && (iVar6 = param_1[0x16], 3 < *(uint *)(iVar6 + 0x16c))) &&
                (*(char *)(iVar6 + 0x168) == '\0')) &&
               ((param_1[0x2f] != 0 && (*(int *)(param_1[0x2f] + 0xac) != 0)))) {
              *(undefined4 *)(iVar6 + 0x16c) = 0;
              iVar5 = param_1[0x16];
              if ((*(char *)(iVar5 + 0x169) != '\0') ||
                 ((*(char *)(iVar5 + 0x16a) != '\0' || (*(char *)(iVar5 + 0x16b) != '\0')))) {
                uVar12 = 0x32;
                uVar10 = 0x69;
                goto LAB_011a16c3;
              }
              if ((code *)param_1[0x19] != (code *)0x0) {
                (*(code *)param_1[0x19])(0,*param_1,0x16,iVar5 + 0x168,4,param_1,param_1[0x1a]);
              }
              iVar5 = FUN_0117c400((int)param_1);
              if (((iVar5 == 3) && ((*(byte *)param_1[0x16] & 1) == 0)) &&
                 (*(int *)((byte *)param_1[0x16] + 0x1b8) == 0)) {
                ssl3_renegotiate_1ea350((int)param_1);
                iVar5 = FUN_011a0160((int)param_1);
                if (iVar5 != 0) {
                  iVar5 = (*(code *)param_1[8])(param_1);
                  if (iVar5 < 0) goto LAB_011a16e1;
                  if (iVar5 == 0) goto LAB_011a1134;
                  if ((*(byte *)(param_1 + 0x3e) & 4) == 0) {
                    iVar5 = *(int *)(param_1[0x16] + 0xec);
LAB_011a1320: ;
                    if (iVar5 == 0) {
                      param_1[6] = 3;
                      iVar5 = FUN_01192300((int)param_1);
                      BIO_clear_flags_0b3240(iVar5,0xf);
                      BIO_s_mem(iVar5,9);
                      goto LAB_011a16e1;
                    }
                  }
                }
              }
              goto LAB_011a1160;
            }
            pbVar4 = (byte *)param_1[0x16];
            if (1 < *(uint *)(pbVar4 + 0x164)) {
              bVar1 = pbVar4[0x160];
              bVar2 = pbVar4[0x161];
              uVar10 = (uint)bVar2;
              pbVar4[0x164] = 0;
              pbVar4[0x165] = 0;
              pbVar4[0x166] = 0;
              pbVar4[0x167] = 0;
              if ((code *)param_1[0x19] != (code *)0x0) {
                (*(code *)param_1[0x19])
                          (0,*param_1,0x15,param_1[0x16] + 0x160,2,param_1,param_1[0x1a]);
              }
              pcVar8 = (code *)param_1[0x33];
              if ((pcVar8 != (code *)0x0) ||
                 (pcVar8 = *(code **)(param_1[0x36] + 0x9c), pcVar8 != (code *)0x0)) {
                local_24 = pcVar8;
              }
              if (local_24 != (code *)0x0) {
                (*local_24)(param_1,0x4004,CONCAT11(bVar1,bVar2));
              }
              if (bVar1 != 1) {
                if (bVar1 == 2) {
                  param_1[6] = 1;
                  *(uint *)(param_1[0x16] + 0x1ac) = uVar10;
                  FUN_01180d50(0x14,0x94,uVar10 + 1000,0,0);
                  BIO_snprintf(auStack_14,0x10,(char *)&_Format_013fc740);
                  FUN_01180a70(2);
                  param_1[0xc] = param_1[0xc] | 2;
                  ssl_clear_bad_session();
                  __security_check_cookie(local_4 ^ (uint)&local_24);
                  return;
                }
                uVar12 = 0x2f;
                uVar10 = 0xf6;
                goto LAB_011a16c3;
              }
              *(uint *)(param_1[0x16] + 0x1a8) = uVar10;
              if (uVar10 == 0) {
                param_1[0xc] = param_1[0xc] | 2;
                __security_check_cookie(local_4 ^ (uint)&local_24);
                return;
              }
              goto LAB_011a1160;
            }
            if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
              param_1[6] = 1;
              *(undefined4 *)(iVar5 + 0x104) = 0;
              __security_check_cookie(local_4 ^ (uint)&local_24);
              return;
            }
            if (*piVar11 == 0x14) {
              if (((*(int *)(iVar5 + 0x104) != 1) || (*(int *)(iVar5 + 0x108) != 0)) ||
                 (**(char **)(iVar5 + 0x10c) != '\x01')) {
                uVar12 = 0x2f;
                uVar10 = 0x67;
                goto LAB_011a16c3;
              }
              if (*(int *)(pbVar4 + 0x358) == 0) {
                uVar10 = 0x85;
                goto LAB_011a16be;
              }
              *(undefined4 *)(iVar5 + 0x104) = 0;
              if ((code *)param_1[0x19] != (code *)0x0) {
                (*(code *)param_1[0x19])
                          (0,*param_1,0x14,*(char **)(iVar5 + 0x10c),1,param_1,param_1[0x1a]);
              }
              *(undefined4 *)(param_1[0x16] + 0x1a4) = 1;
              iVar5 = C_0BC_PCIPMNJJ_SSL_5alert_5number_5_AA((int)param_1);
              if (iVar5 == 0) goto LAB_011a16e1;
              goto LAB_011a1160;
            }
            if ((3 < *(uint *)(pbVar4 + 0x16c)) && (param_1[7] == 0)) {
              if (((param_1[0xd] & 0xfffU) == 3) && ((*pbVar4 & 1) == 0)) {
                param_1[0xd] = (-(uint)(param_1[9] != 0) & 0x1000) + 0x1000;
                param_1[10] = 1;
              }
              iVar5 = (*(code *)param_1[8])(param_1);
              if (iVar5 < 0) goto LAB_011a16e1;
              if (iVar5 == 0) goto LAB_011a1134;
              if ((*(byte *)(param_1 + 0x3e) & 4) == 0) {
                iVar5 = *(int *)(param_1[0x16] + 0xec);
                goto LAB_011a1320;
              }
              goto LAB_011a1160;
            }
            iVar5 = *piVar11;
            if (0x13 < iVar5) {
              if (iVar5 < 0x17) {
                uVar10 = 0x44;
                goto LAB_011a16be;
              }
              if ((((iVar5 == 0x17) && (iVar5 = param_1[0x16], *(int *)(iVar5 + 0x1c4) != 0)) &&
                  (*(int *)(iVar5 + 0x1bc) != 0)) &&
                 ((((uVar10 = param_1[0xd], (uVar10 & 0x1000) != 0 && (0x110f < (int)uVar10)) &&
                   ((int)uVar10 < 0x1121)) ||
                  ((((uVar10 & 0x2000) != 0 && ((int)uVar10 < 0x2121)) && (0x210f < (int)uVar10)))))
                 ) {
                *(undefined4 *)(iVar5 + 0x1c4) = 2;
                goto LAB_011a16e1;
              }
            }
            uVar10 = 0xf5;
          }
          else {
            uVar10 = 0x91;
          }
LAB_011a16be: ;
          uVar12 = 10;
LAB_011a16c3: ;
          FUN_01180d50(0x14,0x94,uVar10,0,0);
          FUN_011a0930(param_1,2,uVar12);
          goto LAB_011a16e1;
        }
        iVar5 = (*(code *)param_1[8])(param_1);
        if (-1 < iVar5) {
          if (iVar5 != 0) goto LAB_011a1160;
LAB_011a1134: ;
          FUN_01180d50(0x14,0x94,0xe5,0,0);
        }
      }
LAB_011a16e1: ;
      __security_check_cookie(local_4 ^ (uint)&local_24);
      return;
    }
    FUN_01180d50(0x14,0x94,0x44,0,0);
  }
  __security_check_cookie(local_4 ^ (uint)&local_24);
  return;
}
#undef local_24
#undef uStack_20
#undef local_1c
#undef iStack_18
#undef auStack_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a1990 @ 0x011a1990 (SporeApp(V2).c:2180063) [code_label, vcall_this]
uint FUN_011a1990(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_011a1b9e();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *_Src;
  undefined1 *puVar8;
  undefined1 *_Dst;
  size_t local_1c;
  int iStack_18;
  int iStack_14;
  
  puVar3 = param_1;
  param_1[6] = 1;
  puVar1 = *(undefined4 **)(param_1[0x16] + 0x170);
  *(undefined4 *)(param_1[0x16] + 0x170) = 0;
  uVar4 = FUN_0117c400((int)param_1);
  if (((uVar4 & 0x3000) != 0) && (param_1[7] == 0)) {
    uVar4 = (*(code *)param_1[8])(param_1);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if (uVar4 == 0) {
      FUN_01180d50(0x14,0x9e,0xe5,0,0);
      return 0xffffffff;
    }
  }
  uVar4 = param_4 - (int)puVar1;
  param_1 = puVar1;
  do {
    local_1c = uVar4;
    if (0x4000 < uVar4) {
      local_1c = 0x4000;
    }
    _Src = (void *)((int)param_1 + param_3);
    iStack_14 = 0;
    if (*(int *)(puVar3[0x16] + 0xfc) == 0) {
      if ((*(int *)(puVar3[0x16] + 0x1b0) != 0) &&
         (uVar5 = (**(code **)(puVar3[2] + 0x3c))((void *)(puVar3 + 2), puVar3), (int)uVar5 < 1)) goto LAB_011a1cbd;
      if (local_1c == 0) {
        *(undefined4 **)(puVar3[0x16] + 0x170) = param_1;
        return 0;
      }
      iVar2 = puVar3[0x16];
      if (((puVar3[0x2f] != 0) && (puVar3[0x22] != 0)) && (puVar3[0x23] != 0)) {
        iStack_18 = FUN_011874d0(puVar3[0x23]);
        iVar7 = puVar3[0x16];
        if (*(int *)(iVar7 + 0xdc) != 0) goto LAB_011a1abc;
        if ((*(int *)(iVar7 + 0xd8) == 0) || (param_2 != 0x17)) {
LAB_011a1b9e: ;
          *(undefined4 *)(iVar7 + 0xdc) = 1;
          goto LAB_011a1abc;
        }
        iStack_14 = FUN_011a0d80(puVar3,0x17,_Src,0,1);
        if (0 < iStack_14) {
          iVar7 = puVar3[0x16];
          if (iStack_14 + 0x4805U <= *(uint *)(iVar7 + 0xf4)) goto LAB_011a1b9e;
          uVar4 = 0x44;
          goto LAB_011a1cae;
        }
LAB_011a1cba: ;
        uVar5 = 0xffffffff;
        goto LAB_011a1cbd;
      }
      iStack_18 = 0;
LAB_011a1abc: ;
      puVar8 = (undefined1 *)(*(int *)(iVar2 + 0xf0) + iStack_14);
      *puVar8 = (char)param_2;
      *(int *)(iVar2 + 0x130) = param_2;
      puVar8[1] = (char)((uint)*puVar3 >> 8);
      puVar8[2] = *(undefined1 *)puVar3;
      _Dst = puVar8 + 5;
      *(undefined1 **)(iVar2 + 0x13c) = _Dst;
      *(size_t *)(iVar2 + 0x134) = local_1c;
      *(void **)(iVar2 + 0x140) = _Src;
      if ((int *)puVar3[0x24] == (int *)0x0) {
        memcpy(_Dst,_Src,local_1c);
        *(undefined4 *)(iVar2 + 0x140) = *(undefined4 *)(iVar2 + 0x13c);
      }
      else {
        iVar7 = puVar3[0x16];
        iVar6 = FUN_011968f0((int *)puVar3[0x24],*(undefined4 *)(iVar7 + 0x13c),0x4400,
                             *(undefined4 *)(iVar7 + 0x140),*(int *)(iVar7 + 0x134));
        if (iVar6 < 0) {
          uVar4 = 0x8d;
LAB_011a1cae: ;
          FUN_01180d50(0x14,0x68,uVar4,0,0);
          goto LAB_011a1cba;
        }
        *(int *)(iVar7 + 0x134) = iVar6;
        *(undefined4 *)(iVar7 + 0x140) = *(undefined4 *)(iVar7 + 0x13c);
      }
      if (iStack_18 != 0) {
        (**(code **)(*(int *)(puVar3[2] + 100) + 4))((void *)(puVar3[2] + 100), puVar3,_Dst + *(int *)(iVar2 + 0x134),1);
        *(int *)(iVar2 + 0x134) = *(int *)(iVar2 + 0x134) + iStack_18;
        *(undefined1 **)(iVar2 + 0x140) = _Dst;
        *(undefined1 **)(iVar2 + 0x13c) = _Dst;
      }
      (*(code *)**(undefined4 **)(puVar3[2] + 100))((void *)(puVar3[2] + 100), puVar3,1);
      puVar8[3] = *(undefined1 *)(iVar2 + 0x135);
      puVar8[4] = *(undefined1 *)(iVar2 + 0x134);
      *(int *)(iVar2 + 0x134) = *(int *)(iVar2 + 0x134) + 5;
      *(int *)(iVar2 + 0x130) = param_2;
      *(int *)(iVar2 + 0xfc) = *(int *)(iVar2 + 0x134) + iStack_14;
      *(undefined4 *)(iVar2 + 0xf8) = 0;
      *(size_t *)(puVar3[0x16] + 0x174) = local_1c;
      *(void **)(puVar3[0x16] + 0x180) = _Src;
      *(int *)(puVar3[0x16] + 0x178) = param_2;
      *(size_t *)(puVar3[0x16] + 0x17c) = local_1c;
      uVar5 = FUN_011a0770((int)puVar3,param_2,(int)_Src,local_1c);
    }
    else {
      uVar5 = FUN_011a0770((int)puVar3,param_2,(int)_Src,local_1c);
    }
    if ((int)uVar5 < 1) {
LAB_011a1cbd: ;
      *(undefined4 **)(puVar3[0x16] + 0x170) = param_1;
      return uVar5;
    }
    if ((uVar5 == uVar4) || ((param_2 == 0x17 && ((*(byte *)(puVar3 + 0x3e) & 1) != 0)))) {
      *(undefined4 *)(puVar3[0x16] + 0xdc) = 0;
      return uVar5 + (int)param_1;
    }
    uVar4 = uVar4 - uVar5;
    param_1 = (undefined4 *)((int)param_1 + uVar5);
  } while( true );
}

// FUN_011a1cf0 @ 0x011a1cf0 (SporeApp(V2).c:2180198)
undefined4 FUN_011a1cf0(undefined4 *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = FUN_011a1990(param_1,param_2,*(int *)(param_1[0xf] + 4) + param_1[0x12],param_1[0x11]);
  if ((int)uVar2 < 0) {
    return 0xffffffff;
  }
  if (param_2 == 0x16) {
    FUN_011a5950((int)param_1);
  }
  uVar1 = param_1[0x11];
  if (uVar2 == uVar1) {
    if ((code *)param_1[0x19] != (code *)0x0) {
      (*(code *)param_1[0x19])
                (1,*param_1,param_2,*(undefined4 *)(param_1[0xf] + 4),param_1[0x12] + uVar1,param_1,
                 param_1[0x1a]);
    }
    return 1;
  }
  param_1[0x12] = param_1[0x12] + uVar2;
  param_1[0x11] = uVar1 - uVar2;
  return 0;
}

// FUN_011a1e30 @ 0x011a1e30 (SporeApp(V2).c:2180257) [code_label, vcall_this]
uint FUN_011a1e30(int *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_011a1eea();
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,param_2,param_3,0x14,0x40,&param_1);
  if (param_1 == (int *)0x0) {
    return uVar2;
  }
  if (*(int *)(piVar1[0x16] + 0x1a4) == 0) {
    uVar5 = 10;
    uVar2 = 0x9a;
  }
  else {
    *(undefined4 *)(piVar1[0x16] + 0x1a4) = 0;
    uVar4 = *(uint *)(piVar1[0x16] + 0x34c);
    piVar6 = (int *)piVar1[0x10];
    if (uVar4 == uVar2) {
      piVar3 = (int *)(piVar1[0x16] + 0x2cc);
      for (; 3 < uVar4; uVar4 = uVar4 - 4) {
        if (*piVar6 != *piVar3) goto LAB_011a1eea;
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 1;
      }
      if ((uVar4 == 0) ||
         (((char)*piVar3 == (char)*piVar6 &&
          ((uVar4 < 2 ||
           ((*(char *)((int)piVar3 + 1) == *(char *)((int)piVar6 + 1) &&
            ((uVar4 < 3 || (*(char *)((int)piVar3 + 2) == *(char *)((int)piVar6 + 2))))))))))) {
        return 1;
      }
LAB_011a1eea: ;
      uVar5 = 0x33;
      uVar2 = 0x95;
    }
    else {
      uVar5 = 0x32;
      uVar2 = 0x6f;
    }
  }
  FUN_01180d50(0x14,0x8c,uVar2,0,0);
  FUN_011a0930(piVar1,2,uVar5);
  return 0;
}

// FUN_011a1f20 @ 0x011a1f20 (SporeApp(V2).c:2180310) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011a1f20_ghidra(undefined4 *param_1, int param_2, undefined4 param_3)
{
  if (param_1[0xd] == param_2) {
    **(undefined1 **)(param_1[0xf] + 4) = 1;
    param_1[0x11] = 1;
    param_1[0x12] = 0;
    param_1[0xd] = param_3;
  }
  return (undefined4)FUN_011a1cf0(param_1,0x14);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011a1f60 @ 0x011a1f60 (SporeApp(V2).c:2180325) [code_label, frame]
int FUN_011a1f60(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_011a20dd();
  extern uint LAB_011a20ff();
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
#define local_88 GHIDRA_FVAR(undefined1 *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FARR(int, [29], 0x74)
  
  iVar7 = 7;
  if (((*(byte *)(param_1 + 0xf8) & 8) == 0) && (*(int *)(*(int *)(param_1 + 0xd8) + 0x94) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  iVar3 = BUF_MEM_grow_clean(piVar1,10);
  if (iVar3 == 0) {
    FUN_01180d50(0x14,0x93,7,0,0);
    return 0;
  }
  if (param_2 == (int *)0x0) {
LAB_011a210c: ;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xd8) + 0x94);
    if (puVar4 != (undefined4 *)0x0) {
      iVar9 = 0;
      iVar3 = ASN1_item_d2i(puVar4);
      if (0 < iVar3) {
        do {
          uVar6 = sk_value(*(int **)(*(int *)(param_1 + 0xd8) + 0x94),iVar9);
          local_84 = FUN_0117cf60(uVar6,(int *)0x0);
          local_80 = local_84 + 3 + iVar7;
          iVar3 = BUF_MEM_grow_clean(piVar1,local_80);
          if (iVar3 == 0) goto LAB_011a20dd;
          local_88 = (undefined1 *)(piVar1[1] + iVar7);
          *local_88 = (char)((uint)local_84 >> 0x10);
          local_88[1] = (char)((uint)local_84 >> 8);
          local_88[2] = (char)local_84;
          local_88 = local_88 + 3;
          FUN_0117cf60(uVar6,(int *)&local_88);
          iVar7 = local_80;
          iVar9 = iVar9 + 1;
          iVar3 = ASN1_item_d2i(*(undefined4 **)(*(int *)(param_1 + 0xd8) + 0x94));
        } while (iVar9 < iVar3);
      }
    }
    iVar3 = piVar1[1];
    iVar9 = iVar7 + -7;
    *(char *)(iVar3 + 4) = (char)((uint)iVar9 >> 0x10);
    *(char *)(iVar3 + 5) = (char)((uint)iVar9 >> 8);
    *(char *)(iVar3 + 6) = (char)iVar9;
    puVar2 = (undefined1 *)piVar1[1];
    iVar3 = iVar7 + -4;
    *puVar2 = 0xb;
    puVar2[1] = (char)((uint)iVar3 >> 0x10);
    puVar2[2] = (char)((uint)iVar3 >> 8);
    puVar2[3] = (char)iVar3;
    return iVar7;
  }
  if ((bVar8) ||
     (iVar3 = FUN_011b67e0(local_74,*(int *)(*(int *)(param_1 + 0xd8) + 0xc),0,0), iVar3 != 0)) {
    local_84 = FUN_0117cf60(param_2,(int *)0x0);
    iVar3 = BUF_MEM_grow_clean(piVar1,local_84 + 10);
    while (iVar3 != 0) {
      local_88 = (undefined1 *)(piVar1[1] + iVar7);
      *local_88 = (char)((uint)local_84 >> 0x10);
      local_88[1] = (char)((uint)local_84 >> 8);
      local_88[2] = (char)local_84;
      local_88 = local_88 + 3;
      FUN_0117cf60(param_2,(int *)&local_88);
      iVar7 = iVar7 + 3 + local_84;
      if (bVar8) goto LAB_011a210c;
      puVar4 = (undefined4 *)FUN_0117d590(param_2);
      puVar5 = (undefined4 *)C_03CBFPEBNE_DNS_AA(param_2);
      uVar10 = FUN_0117d880(puVar5,puVar4);
      if (uVar10 == 0) {
LAB_011a20ff: ;
        FUN_011b5ef0((int)local_74);
        goto LAB_011a210c;
      }
      piVar11 = &local_7c;
      uVar6 = FUN_0117d590(param_2);
      iVar3 = FUN_01195850(local_74,1,uVar6,piVar11);
      param_2 = local_78;
      if (iVar3 < 1) goto LAB_011a20ff;
      FUN_0117cf90();
      local_84 = FUN_0117cf60(param_2,(int *)0x0);
      iVar3 = BUF_MEM_grow_clean(piVar1,local_84 + 3 + iVar7);
    }
LAB_011a20dd: ;
    uVar10 = 7;
  }
  else {
    uVar10 = 0xb;
  }
  FUN_01180d50(0x14,0x93,uVar10,0,0);
  return 0;
}
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74

// FUN_011a2250 @ 0x011a2250 (SporeApp(V2).c:2180439) [code_label, vcall_this]
int FUN_011a2250(int *param_1, int param_2, int param_3, uint param_4, uint param_5, undefined4 *param_6)
{
  extern uint LAB_011a2360();
  extern uint LAB_011a2455();
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1[0x16] + 0x368) == 0) {
    pbVar1 = *(byte **)(param_1[0xf] + 4);
    if (param_1[0xd] != param_2) goto LAB_011a2455;
    while( true ) {
      iVar2 = param_1[0x11];
      while (iVar2 < 4) {
        iVar2 = (**(code **)(param_1[2] + 0x34))
                          ((void *)(param_1 + 2), param_1,0x16,pbVar1 + param_1[0x11],4 - param_1[0x11],0);
        if (iVar2 < 1) {
          param_1[6] = 3;
          *param_6 = 0;
          return iVar2;
        }
        param_1[0x11] = param_1[0x11] + iVar2;
        iVar2 = param_1[0x11];
      }
      if ((((param_1[9] != 0) || (*pbVar1 != 0)) || (pbVar1[1] != 0)) ||
         ((pbVar1[2] != 0 || (pbVar1[3] != 0)))) break;
      param_1[0x11] = 0;
      if ((code *)param_1[0x19] != (code *)0x0) {
        (*(code *)param_1[0x19])(0,*param_1,0x16,pbVar1,4,param_1,param_1[0x1a]);
      }
    }
    if ((int)param_4 < 0) {
      if (((*pbVar1 == 1) && (param_2 == 0x2180)) && (param_3 == 0x2181)) {
        FUN_011a5900((int)param_1);
      }
    }
    else if (*pbVar1 != param_4) goto LAB_011a2360;
    *(uint *)(param_1[0x16] + 0x354) = (uint)*pbVar1;
    uVar6 = (uint)CONCAT21(CONCAT11(pbVar1[1],pbVar1[2]),pbVar1[3]);
    if ((uVar6 <= param_5) && (uVar6 < 0x7ffffffc)) {
      if ((uVar6 != 0) && (iVar2 = BUF_MEM_grow_clean((int *)param_1[0xf],uVar6 + 4), iVar2 == 0)) {
        FUN_01180d50(0x14,0x8e,7,0,0);
        *param_6 = 0;
        return -1;
      }
      *(uint *)(param_1[0x16] + 0x350) = uVar6;
      param_1[0xd] = param_3;
      param_1[0x10] = *(int *)(param_1[0xf] + 4) + 4;
      param_1[0x11] = 0;
LAB_011a2455: ;
      iVar5 = *(int *)(param_1[0x16] + 0x350) - param_1[0x11];
      iVar2 = param_1[0x10];
      while( true ) {
        if (iVar5 < 1) {
          FUN_011a5950((int)param_1);
          if ((code *)param_1[0x19] != (code *)0x0) {
            (*(code *)param_1[0x19])
                      (0,*param_1,0x16,*(undefined4 *)(param_1[0xf] + 4),param_1[0x11] + 4,param_1,
                       param_1[0x1a]);
          }
          *param_6 = 1;
          return param_1[0x11];
        }
        iVar3 = (**(code **)(param_1[2] + 0x34))((void *)(param_1 + 2), param_1,0x16,param_1[0x11] + iVar2,iVar5,0);
        if (iVar3 < 1) break;
        param_1[0x11] = param_1[0x11] + iVar3;
        iVar5 = iVar5 - iVar3;
      }
      param_1[6] = 3;
      *param_6 = 0;
      return iVar3;
    }
    uVar6 = 0x98;
    uVar4 = 0x2f;
  }
  else {
    *(undefined4 *)(param_1[0x16] + 0x368) = 0;
    if (((int)param_4 < 0) || (*(uint *)(param_1[0x16] + 0x354) == param_4)) {
      *param_6 = 1;
      param_1[0x10] = *(int *)(param_1[0xf] + 4) + 4;
      iVar2 = *(int *)(param_1[0x16] + 0x350);
      param_1[0x11] = iVar2;
      return iVar2;
    }
LAB_011a2360: ;
    uVar4 = 10;
    uVar6 = 0xf4;
  }
  FUN_01180d50(0x14,0x8e,uVar6,0,0);
  FUN_011a0930(param_1,2,uVar4);
  *param_6 = 0;
  return -1;
}

// FUN_011a2500 @ 0x011a2500 (SporeApp(V2).c:2180538)
undefined4 FUN_011a2500(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
    piVar2 = FUN_0117da60(param_1);
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (iVar1 == 6) {
      uVar3 = 0;
    }
    else if (iVar1 == 0x74) {
      uVar3 = 2;
    }
    else if (iVar1 == 0x198) {
      uVar3 = 5;
    }
  }
  if (param_2 == (int *)0x0) {
    FUN_01191780(piVar2);
  }
  return uVar3;
}

// ssl3_send_server_certificate @ 0x011a2560 (SporeApp(V2).c:2180570)
undefined4 ssl3_send_server_certificate(undefined4 param_1)
{
  switch(param_1) {
  case 2: ;
  case 3: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x18: ;
  case 0x19: ;
  case 0x21: ;
    return 0x30;
  case 4: ;
  case 5: ;
  case 6: ;
  case 9: ;
  case 0xb: ;
  case 0xd: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
  case 0x1b: ;
  case 0x1c: ;
    return 0x2a;
  case 7: ;
  case 8: ;
    return 0x33;
  case 10: ;
  case 0xc: ;
    return 0x2d;
  case 0x11: ;
    return 0x50;
  case 0x17: ;
    return 0x2c;
  case 0x1a: ;
    return 0x2b;
  default: ;
    return 0x2e;
  case 0x32: ;
    return 0x28;
  }
}

// ssl3_setup_buffers_1ec820 @ 0x011a2610 (SporeApp(V2).c:2180618) [code_label]
undefined4 ssl3_setup_buffers_1ec820(int param_1)
{
  extern uint LAB_011a2685();
  int iVar1;
  undefined1 *puVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x58) + 0xe0) == 0) {
    iVar1 = (*(byte *)(param_1 + 0xf4) & 0x20) * 0x200 + 0x4805;
    puVar2 = ERR_put_error_166c90(iVar1,".\\ssl\\s3_both.c",0x25a);
    if (puVar2 == (undefined1 *)0x0) goto LAB_011a2685;
    *(undefined1 **)(*(int *)(param_1 + 0x58) + 0xe0) = puVar2;
    *(int *)(*(int *)(param_1 + 0x58) + 0xe4) = iVar1;
  }
  if (*(int *)(*(int *)(param_1 + 0x58) + 0xf0) == 0) {
    puVar2 = ERR_put_error_166c90(0x490a,".\\ssl\\s3_both.c",0x264);
    if (puVar2 == (undefined1 *)0x0) {
LAB_011a2685: ;
      FUN_01180d50(0x14,0x9c,0x41,0,0);
      return 0;
    }
    *(undefined1 **)(*(int *)(param_1 + 0x58) + 0xf0) = puVar2;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xf4) = 0x490a;
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xe0);
  return 1;
}

// FUN_011a26d0 @ 0x011a26d0 (SporeApp(V2).c:2180647) [vcall_this]
undefined4 FUN_011a26d0(int param_1)
{
  int iVar1;
  
  iVar1 = ssl3_free(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 8) + 8))((void *)(param_1 + 8), param_1);
  return 1;
}

// FUN_011a2710 @ 0x011a2710 (SporeApp(V2).c:2180662)
void FUN_011a2710(undefined4 *param_1)
{
  FUN_0119f820(param_1);
  *param_1 = 0x301;
  return;
}

// FUN_011a2750 @ 0x011a2750 (SporeApp(V2).c:2180672)
undefined * FUN_011a2750(void)
{
  return &DAT_015ce970;
}

// FUN_011a2780 @ 0x011a2780 (SporeApp(V2).c:2180680) [ci_lift]
undefined4 FUN_011a2780_ghidra(int *param_1)
{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 *_Dst;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  __time64_t _Var11;
  uint uVar12;
  undefined1 *puVar13;
  undefined *puVar14;
  
  piVar2 = param_1;
  puVar1 = *(undefined1 **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1110) {
    piVar4 = (int *)param_1[0x2f];
    if ((((piVar4 == (int *)0x0) || (*piVar4 != *param_1)) || (piVar4[0x23] != 0)) &&
       (iVar3 = FUN_01181a10(param_1,0), iVar3 == 0)) {
      return 0xffffffff;
    }
    iVar3 = param_1[0x16];
    _Var11 = _time64((__time64_t *)0x0);
    *(char *)(iVar3 + 0xb8) = (char)((ulonglong)_Var11 >> 0x18);
    *(char *)(iVar3 + 0xb9) = (char)((ulonglong)_Var11 >> 0x10);
    *(char *)(iVar3 + 0xba) = (char)((ulonglong)_Var11 >> 8);
    *(char *)(iVar3 + 0xbb) = (char)_Var11;
    iVar3 = FUN_01178650();
    if (iVar3 < 1) {
      return 0xffffffff;
    }
    puVar1[4] = (char)((uint)*param_1 >> 8);
    puVar1[5] = (char)*param_1;
    param_1[0x41] = *param_1;
    puVar8 = (undefined4 *)(param_1[0x16] + 0xb8);
    puVar10 = (undefined4 *)(puVar1 + 6);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    if (param_1[10] == 0) {
      param_1 = *(int **)(param_1[0x2f] + 0x44);
    }
    else {
      param_1 = (int *)0x0;
    }
    puVar1[0x26] = (char)param_1;
    _Dst = puVar1 + 0x27;
    if (param_1 != (int *)0x0) {
      if (0x20 < (int)param_1) {
        uVar12 = 0x44;
        goto LAB_011a28b0;
      }
      memcpy(_Dst,(void *)(piVar2[0x2f] + 0x48),(size_t)param_1);
      _Dst = _Dst + (int)param_1;
    }
    puVar14 = (undefined *)0x0;
    puVar13 = _Dst + 2;
    piVar4 = (int *)SSL_get_ciphers_1a0bf0((int)piVar2);
    iVar3 = FUN_0117b7d0((int)piVar2,piVar4,(int)puVar13,puVar14);
    if (iVar3 == 0) {
      uVar12 = 0xb5;
LAB_011a28b0: ;
      FUN_01180d50(0x14,0x83,uVar12,0,0);
      return 0xffffffff;
    }
    *_Dst = (char)((uint)iVar3 >> 8);
    _Dst[1] = (char)iVar3;
    if (*(undefined4 **)(piVar2[0x36] + 0x98) == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = ASN1_item_d2i(*(undefined4 **)(piVar2[0x36] + 0x98));
    }
    _Dst[iVar3 + 2] = (char)iVar7 + '\x01';
    pcVar9 = _Dst + iVar3 + 2 + 1;
    iVar3 = 0;
    if (0 < iVar7) {
      do {
        pcVar5 = (char *)sk_value(*(int **)(piVar2[0x36] + 0x98),iVar3);
        *pcVar9 = *pcVar5;
        iVar3 = iVar3 + 1;
        pcVar9 = pcVar9 + 1;
      } while (iVar3 < iVar7);
    }
    *pcVar9 = '\0';
    pcVar5 = pcVar9 + (1 - (int)(puVar1 + 4));
    *puVar1 = 1;
    puVar1[1] = (char)((uint)pcVar5 >> 0x10);
    puVar1[2] = (char)((uint)pcVar5 >> 8);
    puVar1[3] = (char)pcVar5;
    piVar2[0xd] = 0x1111;
    piVar2[0x11] = (int)(pcVar9 + (1 - (int)puVar1));
    piVar2[0x12] = 0;
  }
  uVar6 = FUN_011a1cf0(piVar2,0x16);
  return uVar6;
}

// FUN_011a2980 @ 0x011a2980 (SporeApp(V2).c:2180788) [code_label, vcall_this]
int FUN_011a2980(uint *param_1)
{
  extern uint LAB_011a2b5e();
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint *puVar16;
  
  puVar2 = param_1;
  iVar3 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x1120,0x1121,0xffffffff,20000,&param_1);
  if (param_1 == (uint *)0x0) {
    return iVar3;
  }
  iVar4 = FUN_011838a0(puVar2);
  if ((iVar4 == 0xfeff) && (*(int *)(puVar2[0x16] + 0x354) == 3)) {
    if (*(int *)puVar2[0x17] == 0) {
      *(undefined4 *)(puVar2[0x16] + 0x368) = 1;
      return 1;
    }
  }
  else if (*(int *)(puVar2[0x16] + 0x354) == 2) {
    pbVar1 = (byte *)puVar2[0x10];
    if (((uint)*pbVar1 != (int)*puVar2 >> 8) || (pbVar1[1] != (byte)*puVar2)) {
      FUN_01180d50(0x14,0x92,0x10a,0,0);
      *puVar2 = (uint)pbVar1[1] | *puVar2 & 0xff00;
      uVar11 = 0x46;
      goto LAB_011a2d42;
    }
    pbVar10 = pbVar1 + 2;
    puVar14 = (undefined4 *)(puVar2[0x16] + 0x98);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar14 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      puVar14 = puVar14 + 1;
    }
    uVar12 = (uint)pbVar1[0x22];
    pbVar10 = pbVar1 + 0x23;
    if (0x20 < uVar12) {
      uVar11 = 0x2f;
      FUN_01180d50(0x14,0x92,300,0,0);
      goto LAB_011a2d42;
    }
    if ((uVar12 == 0) || (uVar12 != *(uint *)(puVar2[0x2f] + 0x44))) {
LAB_011a2b5e: ;
      puVar2[0x1b] = 0;
      if ((*(int *)(puVar2[0x2f] + 0x44) != 0) &&
         (iVar4 = FUN_01181a10((int *)puVar2,0), iVar4 == 0)) {
        uVar11 = 0x50;
        goto LAB_011a2d42;
      }
      *(uint *)(puVar2[0x2f] + 0x44) = uVar12;
      memcpy((void *)(puVar2[0x2f] + 0x48),pbVar10,uVar12);
    }
    else {
      pbVar15 = (byte *)(puVar2[0x2f] + 0x48);
      pbVar9 = pbVar10;
      for (uVar5 = uVar12; 3 < uVar5; uVar5 = uVar5 - 4) {
        if (*(int *)pbVar9 != *(int *)pbVar15) goto LAB_011a2b5e;
        pbVar15 = pbVar15 + 4;
        pbVar9 = pbVar9 + 4;
      }
      if ((uVar5 != 0) &&
         ((*pbVar15 != *pbVar9 ||
          ((1 < uVar5 && ((pbVar15[1] != pbVar9[1] || ((2 < uVar5 && (pbVar15[2] != pbVar9[2])))))))
          ))) goto LAB_011a2b5e;
      uVar5 = puVar2[0x26];
      if (uVar5 != *(uint *)(puVar2[0x2f] + 0x68)) {
LAB_011a2b3c: ;
        uVar11 = 0x2f;
        FUN_01180d50(0x14,0x92,0x110,0,0);
        goto LAB_011a2d42;
      }
      puVar16 = (uint *)(puVar2[0x2f] + 0x6c);
      puVar13 = puVar2 + 0x27;
      for (; 3 < uVar5; uVar5 = uVar5 - 4) {
        if (*puVar16 != *puVar13) goto LAB_011a2b3c;
        puVar13 = puVar13 + 1;
        puVar16 = puVar16 + 1;
      }
      if ((uVar5 != 0) &&
         (((char)*puVar13 != (char)*puVar16 ||
          ((1 < uVar5 &&
           ((*(char *)((int)puVar13 + 1) != *(char *)((int)puVar16 + 1) ||
            ((2 < uVar5 && (*(char *)((int)puVar13 + 2) != *(char *)((int)puVar16 + 2)))))))))))
      goto LAB_011a2b3c;
      puVar2[0x1b] = 1;
    }
    pbVar10 = pbVar10 + uVar12;
    iVar4 = (**(code **)(puVar2[2] + 0x48))((void *)(puVar2 + 2), pbVar10);
    if (iVar4 == 0) {
      uVar11 = 0x2f;
      FUN_01180d50(0x14,0x92,0xf8,0,0);
    }
    else {
      iVar6 = (**(code **)(puVar2[2] + 0x4c))((void *)(puVar2 + 2));
      iVar7 = FUN_0117b750((int)puVar2);
      iVar7 = ECDSA_do_verify(iVar7,iVar4);
      if (iVar7 < 0) {
        uVar11 = 0x2f;
        FUN_01180d50(0x14,0x92,0x105,0,0);
      }
      else {
        iVar7 = *(int *)(puVar2[0x2f] + 0xac);
        if (iVar7 != 0) {
          *(undefined4 *)(puVar2[0x2f] + 0xb0) = *(undefined4 *)(iVar7 + 8);
        }
        if (((puVar2[0x1b] == 0) || (*(int *)(puVar2[0x2f] + 0xb0) == *(int *)(iVar4 + 8))) ||
           ((puVar2[0x3d] & 8) != 0)) {
          *(int *)(puVar2[0x16] + 0x358) = iVar4;
          uVar12 = (uint)pbVar10[iVar6];
          piVar8 = (int *)0x0;
          if ((uVar12 == 0) ||
             (piVar8 = FUN_01193cd0(*(int **)(puVar2[0x36] + 0x98),uVar12), piVar8 != (int *)0x0)) {
            *(int **)(puVar2[0x16] + 0x394) = piVar8;
            if (pbVar10 + iVar6 + 1 == pbVar1 + iVar3) {
              return 1;
            }
            FUN_01180d50(0x14,0x92,0x73,0,0);
            return -1;
          }
          uVar11 = 0x2f;
          FUN_01180d50(0x14,0x92,0x101,0,0);
        }
        else {
          uVar11 = 0x2f;
          FUN_01180d50(0x14,0x92,0xc5,0,0);
        }
      }
    }
    goto LAB_011a2d42;
  }
  uVar11 = 10;
  FUN_01180d50(0x14,0x92,0x72,0,0);
LAB_011a2d42: ;
  FUN_011a0930((int *)puVar2,2,uVar11);
  return -1;
}

// FUN_011a2d60 @ 0x011a2d60 (SporeApp(V2).c:2180940) [code_label, frame, vcall_this]
int FUN_011a2d60(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011a2e00();
  extern uint LAB_011a2f1e();
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar4 = param_1;
  local_c = -1;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  iVar5 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x1130,0x1131,0xffffffff,param_1[0x3f],&local_8);
  if (local_8 == 0) {
    return iVar5;
  }
  iVar1 = piVar4[0x16];
  iVar2 = *(int *)(iVar1 + 0x354);
  if ((iVar2 == 0xc) ||
     (((*(uint *)(*(int *)(iVar1 + 0x358) + 0xc) & 0x2000) != 0 && (iVar2 == 0xe)))) {
    *(undefined4 *)(iVar1 + 0x368) = 1;
    return 1;
  }
  if (iVar2 == 0xb) {
    puVar3 = (undefined1 *)piVar4[0x10];
    local_14 = (int *)sk_set();
    if (local_14 == (int *)0x0) {
LAB_011a2e00: ;
      FUN_01180d50(0x14,0x90,0x41,0,0);
      goto LAB_011a3104;
    }
    uVar11 = (uint)CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]);
    if (uVar11 + 3 == iVar5) {
      uVar8 = 0;
      piVar7 = (int *)(puVar3 + 3);
      if (uVar11 != 0) {
        do {
          piVar10 = (int *)(uint)CONCAT21(CONCAT11((char)*piVar7,*(undefined1 *)((int)piVar7 + 1)),
                                          *(undefined1 *)((int)piVar7 + 2));
          uStack_4 = (int)piVar10 + uVar8 + 3;
          if (uVar11 < uStack_4) {
LAB_011a2f1e: ;
            uVar9 = 0x32;
            uVar11 = 0x87;
            goto LAB_011a301f;
          }
          param_1 = (int *)((int)piVar7 + 3);
          iVar5 = FUN_0117cf40((uint *)0x0,(int *)&param_1,piVar10);
          if (iVar5 == 0) {
            uVar9 = 0x2a;
            uVar11 = 0xd;
            goto LAB_011a301f;
          }
          if (param_1 != (int *)((int)piVar10 + (int)piVar7 + 3)) goto LAB_011a2f1e;
          iVar5 = lh_doall(local_14,iVar5);
          if (iVar5 == 0) goto LAB_011a2e00;
          uVar8 = uStack_4;
          piVar7 = param_1;
        } while (uStack_4 < uVar11);
      }
      iVar5 = FUN_01194d60((int)piVar4,local_14);
      if ((piVar4[0x31] != 0) && (iVar5 == 0)) {
        uVar9 = ssl3_send_server_certificate(piVar4[0x38]);
        FUN_01180d50(0x14,0x90,0x86,0,0);
        FUN_011a0930(piVar4,2,uVar9);
        goto LAB_011a3104;
      }
      FUN_01180e40();
      puVar6 = (undefined4 *)FUN_01194c60();
      if (puVar6 == (undefined4 *)0x0) goto LAB_011a3104;
      if (*(undefined4 **)(piVar4[0x2f] + 0x90) != (undefined4 *)0x0) {
        FUN_01194cb0(*(undefined4 **)(piVar4[0x2f] + 0x90));
      }
      *(undefined4 **)(piVar4[0x2f] + 0x90) = puVar6;
      *puVar6 = local_14;
      piVar7 = (int *)sk_value(local_14,0);
      local_14 = (int *)0x0;
      local_10 = FUN_0117da60(piVar7);
      uStack_4 = (uint)((*(uint *)(*(int *)(piVar4[0x16] + 0x358) + 0xc) & 0x7fff) != 0x2020);
      if ((uStack_4 == 0) ||
         ((local_10 != (int *)0x0 && (iVar5 = FUN_011912a0(local_10), iVar5 == 0)))) {
        iVar5 = FUN_011a2500(piVar7,local_10);
        if (uStack_4 == 0) {
          puVar6[1] = iVar5;
          puVar6[2] = 0;
          if (*(int *)(piVar4[0x2f] + 0x94) != 0) {
            FUN_0117cf90();
          }
          *(undefined4 *)(piVar4[0x2f] + 0x94) = 0;
        }
        else {
          if (iVar5 < 0) {
            uVar11 = 0xf7;
            goto LAB_011a301a;
          }
          puVar6[1] = iVar5;
          FUN_011815d0(piVar7 + 4,1,3,".\\ssl\\s3_clnt.c",0x3ed);
          if (puVar6[iVar5 * 2 + 3] != 0) {
            FUN_0117cf90();
          }
          puVar6[iVar5 * 2 + 3] = piVar7;
          puVar6[2] = puVar6 + iVar5 * 2 + 3;
          if (*(int *)(piVar4[0x2f] + 0x94) != 0) {
            FUN_0117cf90();
          }
          FUN_011815d0(piVar7 + 4,1,3,".\\ssl\\s3_clnt.c",0x3f7);
          *(int **)(piVar4[0x2f] + 0x94) = piVar7;
        }
        *(int *)(piVar4[0x2f] + 0x98) = piVar4[0x38];
        local_c = 1;
        goto LAB_011a3104;
      }
      uVar11 = 0xef;
LAB_011a301a: ;
      uVar9 = 2;
    }
    else {
      uVar9 = 0x32;
      uVar11 = 0x9f;
    }
  }
  else {
    uVar9 = 10;
    uVar11 = 0x72;
  }
LAB_011a301f: ;
  FUN_01180d50(0x14,0x90,uVar11,0,0);
  FUN_011a0930(piVar4,2,uVar9);
LAB_011a3104: ;
  FUN_01191780(local_10);
  FUN_0117cf90();
  sk_pop_free_1a43b0(local_14,FUN_0117cf90);
  return local_c;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_011a3170 @ 0x011a3170 (SporeApp(V2).c:2181089) [vcall_this]
int FUN_011a3170(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x1160,0x1161,0xe,0x1e,&param_1);
  if (param_1 != (int *)0x0) {
    if (0 < iVar2) {
      FUN_011a0930(piVar1,2,0x32);
      FUN_01180d50(0x14,0x91,0x9f,0,0);
      return -1;
    }
    iVar2 = 1;
  }
  return iVar2;
}

// FUN_011a31d0 @ 0x011a31d0 (SporeApp(V2).c:2181110) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011a31d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01192e50();
  extern uint LAB_01192e70();
  extern uint LAB_011a3673();
  extern uint LAB_011a3695();
  undefined1 *puVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  undefined3 extraout_var;
  undefined4 *puVar9;
  undefined1 *_Dst;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
#define local_50 GHIDRA_FVAR(byte *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(byte, 0x34)
#define local_33 GHIDRA_FVAR(undefined1, 0x33)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_50;
  local_50 = (byte *)0x0;
  local_48 = (int *)0x0;
  local_40 = (undefined1 *)0x0;
  local_4c = (undefined4 *)0x0;
  if (param_1[0xd] != 0x1180) goto LAB_011a3673;
  puVar1 = *(undefined1 **)(param_1[0xf] + 4);
  uVar2 = *(uint *)(*(int *)(param_1[0x16] + 0x358) + 0xc);
  _Dst = puVar1 + 4;
  local_38 = puVar1;
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 0x16) == 0) {
      if ((uVar2 & 0xc0) == 0) {
        FUN_011a0930(param_1,2,0x28);
        FUN_01180d50(0x14,0x98,0x44,0,0);
        goto LAB_011a36a6;
      }
      iVar5 = *(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x44);
      if ((iVar5 != 0) ||
         (((local_48 = FUN_0117da60(*(int **)(*(int *)(param_1[0x2f] + 0x90) + 0x34)),
           local_48 != (int *)0x0 && (*local_48 == 0x198)) && (iVar5 = local_48[3], iVar5 != 0)))) {
        piVar4 = (int *)FUN_011922c0(iVar5);
        local_44 = piVar4;
        local_3c = FUN_011874d0(iVar5);
        if ((piVar4 != (int *)0x0) && (local_3c != 0)) {
          pbVar8 = (byte *)EC_KEY_new();
          local_50 = pbVar8;
          if (pbVar8 == (byte *)0x0) {
LAB_011a34f9: ;
            uVar14 = 0;
            puVar10 = (undefined1 *)0x0;
            puVar11 = (undefined1 *)0x41;
          }
          else {
            bVar3 = FUN_011922d0((int)pbVar8,piVar4);
            if (CONCAT31(extraout_var,bVar3) == 0) {
              puVar11 = (undefined1 *)0x10;
              puVar10 = (undefined1 *)0x0;
              uVar14 = 0;
            }
            else {
              iVar5 = FUN_01192190((int)pbVar8);
              if (iVar5 == 0) {
                puVar11 = (undefined1 *)0x2b;
                puVar10 = (undefined1 *)0x0;
                uVar14 = 0;
              }
              else {
                iVar5 = FUN_011b1f50(piVar4);
                uVar14 = 0;
                if (iVar5 < 1) {
                  puVar10 = (undefined1 *)0x0;
                  puVar11 = (undefined1 *)0x2b;
                }
                else {
                  sVar7 = lib_openssl_ECDH_compute_key(_Dst,(int)(iVar5 + 7 + (iVar5 + 7 >> 0x1f & 7U)) >> 3,
                                       local_3c,(int)pbVar8,0);
                  if (0 < (int)sVar7) {
                    uVar14 = (**(code **)(*(int *)(param_1[2] + 100) + 0xc))
                                       ((void *)(param_1[2] + 100), param_1,param_1[0x2f] + 0x14,_Dst,sVar7);
                    *(undefined4 *)(param_1[0x2f] + 0x10) = uVar14;
                    memset(_Dst,0,sVar7);
                    uVar15 = 0;
                    uVar13 = 0;
                    uVar12 = 0;
                    uVar14 = 4;
                    piVar4 = (int *)FUN_011874d0((int)pbVar8);
                    iVar5 = ec_group_op_4c(local_44,piVar4,uVar14,uVar12,uVar13,uVar15);
                    puVar10 = ERR_put_error_166c90(iVar5,".\\ssl\\s3_clnt.c",0x87f);
                    local_40 = puVar10;
                    puVar9 = FUN_01187a80();
                    local_4c = puVar9;
                    if ((puVar10 != (undefined1 *)0x0) && (puVar9 != (undefined4 *)0x0)) {
                      uVar14 = 4;
                      puVar11 = puVar10;
                      piVar4 = (int *)FUN_011874d0((int)local_50);
                      sVar7 = ec_group_op_4c(local_44,piVar4,uVar14,puVar11,iVar5,puVar9);
                      *_Dst = (char)sVar7;
                      memcpy(puVar1 + 5,puVar10,sVar7);
                      iVar5 = sVar7 + 1;
                      FUN_01187ad0((int)local_4c);
                      CRYPTO_free_1654c0(puVar10);
                      FUN_01191f70(local_50);
                      FUN_01191780(local_48);
                      goto LAB_011a3645;
                    }
                    goto LAB_011a34f9;
                  }
                  uVar14 = 0;
                  puVar10 = (undefined1 *)0x0;
                  puVar11 = (undefined1 *)0x2b;
                }
              }
            }
          }
          goto LAB_011a3697;
        }
      }
LAB_011a3695: ;
      uVar14 = 0;
      puVar10 = (undefined1 *)0x0;
      puVar11 = (undefined1 *)0x44;
    }
    else {
      puVar10 = *(undefined1 **)(*(int *)(param_1[0x2f] + 0x90) + 0x40);
      if (puVar10 == (undefined1 *)0x0) {
        FUN_011a0930(param_1,2,0x28);
        FUN_01180d50(0x14,0x98,0xee,0,0);
        goto LAB_011a36a6;
      }
      puVar11 = &LAB_01192e70;
      iVar6 = FUN_011990c0(&LAB_01192e70,&LAB_01192e50,puVar10);
      if (iVar6 == 0) {
        puVar11 = (undefined1 *)0x5;
        puVar10 = (undefined1 *)0x0;
        uVar14 = 0;
      }
      else {
        iVar5 = ssl3_setup_buffers(iVar6);
        if (iVar5 == 0) {
          puVar10 = (undefined1 *)0x5;
          uVar14 = 0;
        }
        else {
          uVar14 = *(undefined4 *)(puVar10 + 0x14);
          puVar11 = (undefined1 *)0x11a33b5;
          puVar10 = _Dst;
          sVar7 = RSA_private_decrypt(_Dst,uVar14,iVar6);
          if (0 < (int)sVar7) {
            uVar14 = (**(code **)(*(int *)(param_1[2] + 100) + 0xc))
                               ((void *)(param_1[2] + 100), param_1,param_1[0x2f] + 0x14,_Dst,sVar7);
            *(undefined4 *)(param_1[0x2f] + 0x10) = uVar14;
            memset(_Dst,0,sVar7);
            iVar5 = FUN_0117a8e0(*(int **)(iVar6 + 0x14));
            iVar5 = (int)(iVar5 + 7 + (iVar5 + 7 >> 0x1f & 7U)) >> 3;
            *_Dst = (char)((uint)iVar5 >> 8);
            puVar1[5] = (char)iVar5;
            FUN_0117ada0(*(int **)(iVar6 + 0x14),puVar1 + 6);
            iVar5 = iVar5 + 2;
            FUN_01196740(iVar6);
            goto LAB_011a3645;
          }
        }
      }
    }
  }
  else {
    if (*(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x3c) == 0) {
      piVar4 = FUN_0117da60(*(int **)(*(int *)(param_1[0x2f] + 0x90) + 0xc));
      if (((piVar4 == (int *)0x0) || (*piVar4 != 6)) || (piVar4[3] == 0)) goto LAB_011a3695;
      FUN_01191780(piVar4);
    }
    local_33 = (undefined1)param_1[0x41];
    local_34 = (byte)((uint)param_1[0x41] >> 8);
    iVar5 = FUN_011785f0();
    if (iVar5 < 1) goto LAB_011a36a6;
    *(undefined4 *)(param_1[0x2f] + 0x10) = 0x30;
    puVar10 = _Dst;
    if (0x300 < *param_1) {
      puVar10 = puVar1 + 6;
    }
    iVar5 = RSA_public_encrypt_1d5200();
    if ((param_1[0x3d] & 0x8000000U) != 0) {
      puVar10[1] = puVar10[1] + '\x01';
    }
    if ((param_1[0x3d] & 0x10000000U) != 0) {
      local_34 = 0x70;
    }
    if (0 < iVar5) {
      if (0x300 < *param_1) {
        puVar1[5] = (char)iVar5;
        *_Dst = (char)((uint)iVar5 >> 8);
        iVar5 = iVar5 + 2;
      }
      uVar14 = (**(code **)(*(int *)(param_1[2] + 100) + 0xc))
                         ((void *)(param_1[2] + 100), param_1,param_1[0x2f] + 0x14,&local_34,0x30);
      *(undefined4 *)(param_1[0x2f] + 0x10) = uVar14;
      FUN_01183810(&local_34,0x30);
LAB_011a3645: ;
      *local_38 = 0x10;
      local_38[3] = (char)iVar5;
      local_38[1] = (char)((uint)iVar5 >> 0x10);
      local_38[2] = (char)((uint)iVar5 >> 8);
      param_1[0xd] = 0x1181;
      param_1[0x11] = iVar5 + 4;
      param_1[0x12] = 0;
LAB_011a3673: ;
      FUN_011a1cf0(param_1,0x16);
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_50);
    }
    uVar14 = 0;
    puVar10 = (undefined1 *)0x0;
    puVar11 = (undefined1 *)0x77;
  }
LAB_011a3697: ;
  FUN_01180d50(0x14,0x98,(uint)puVar11,puVar10,uVar14);
LAB_011a36a6: ;
  FUN_01187ad0((int)local_4c);
  if (local_40 != (undefined1 *)0x0) {
    CRYPTO_free_1654c0(local_40);
  }
  if (local_50 != (byte *)0x0) {
    FUN_01191f70(local_50);
  }
  FUN_01191780(local_48);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_50);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_33
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a3700 @ 0x011a3700 (SporeApp(V2).c:2181353) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011a3700_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define local_18 GHIDRA_FARR(undefined1, [20], 0x18)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&iStack_30;
  local_2c = 0;
  if (param_1[0xd] == 0x1190) {
    puVar1 = *(undefined1 **)(param_1[0xf] + 4);
    piVar2 = *(int **)(*(int *)param_1[0x25] + 4);
    (**(code **)(*(int *)(param_1[2] + 100) + 0x1c))((void *)(param_1[2] + 100), param_1,param_1[0x16] + 0x194,local_18);
    iVar4 = *piVar2;
    if (iVar4 == 6) {
      (**(code **)(*(int *)(param_1[2] + 100) + 0x1c))((void *)(param_1[2] + 100), param_1,param_1[0x16] + 0x184,auStack_28);
      uVar3 = FUN_01179f60(0x72,auStack_28,0x24,puVar1 + 6,&local_2c,(byte *)piVar2[3]);
      if ((int)uVar3 < 1) {
        uVar3 = 4;
        goto LAB_011a38a0;
      }
      puVar1[4] = (char)((uint)local_2c >> 8);
      puVar1[5] = (undefined1)local_2c;
      iStack_30 = local_2c;
    }
    else if (iVar4 == 0x74) {
      iVar4 = lib_openssl_DSA_sign(piVar2[1],local_18,0x14,puVar1 + 6,&iStack_30,piVar2[3]);
      if (iVar4 == 0) {
        uVar3 = 10;
        goto LAB_011a38a0;
      }
      puVar1[4] = (char)((uint)iStack_30 >> 8);
      puVar1[5] = (undefined1)iStack_30;
    }
    else {
      if (iVar4 != 0x198) {
        uVar3 = 0x44;
LAB_011a38a0: ;
        FUN_01180d50(0x14,0x99,uVar3,0,0);
        return (undefined4)__security_check_cookie(local_4 ^ (uint)&iStack_30);
      }
      iVar4 = lib_openssl_ECDSA_sign(piVar2[1],local_18,0x14,puVar1 + 6,&iStack_30,piVar2[3]);
      if (iVar4 == 0) {
        uVar3 = 0x2a;
        goto LAB_011a38a0;
      }
      puVar1[4] = (char)((uint)iStack_30 >> 8);
      puVar1[5] = (undefined1)iStack_30;
    }
    *puVar1 = 0xf;
    iVar4 = iStack_30 + 2;
    puVar1[3] = (char)iVar4;
    puVar1[1] = (char)((uint)iVar4 >> 0x10);
    puVar1[2] = (char)((uint)iVar4 >> 8);
    param_1[0xd] = 0x1191;
    param_1[0x11] = iStack_30 + 6;
    param_1[0x12] = 0;
  }
  FUN_011a1cf0(param_1,0x16);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&iStack_30);
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_30
#undef local_2c
#undef auStack_28
#undef local_18
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a38d0 @ 0x011a38d0 (SporeApp(V2).c:2181425) [code_label, frame, vcall_this]
undefined4 FUN_011a38d0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_011a39af();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_1[0xd] == 0x1170) {
    if ((((int *)param_1[0x25] == (int *)0x0) || (piVar2 = *(int **)param_1[0x25], *piVar2 == 0)) ||
       (piVar2[1] == 0)) {
      param_1[0xd] = 0x1171;
    }
    else {
      param_1[0xd] = 0x1172;
    }
  }
  if (param_1[0xd] == 0x1171) {
    iVar4 = 0;
    if (*(code **)(param_1[0x36] + 0x74) != (code *)0x0) {
      iVar4 = (**(code **)(param_1[0x36] + 0x74))((void *)(param_1 + 0x36), param_1,&local_4,&local_8);
      if (iVar4 < 0) {
        param_1[6] = 4;
        return 0xffffffff;
      }
    }
    param_1[6] = 1;
    if (iVar4 == 1) {
      if ((local_8 == (int *)0x0) || (local_4 == (int *)0x0)) {
        iVar4 = 0;
        FUN_01180d50(0x14,0x97,0x6a,0,0);
      }
      else {
        param_1[0xd] = 0x1171;
        iVar1 = FUN_011bd7d0((int)param_1,local_4);
        if (iVar1 != 0) {
          iVar1 = FUN_011bd660((int)param_1,(int)local_8);
          if (iVar1 != 0) goto LAB_011a39af;
        }
        iVar4 = 0;
      }
    }
  LAB_011a39af: ;
    if (local_4 != (int *)0x0) {
      FUN_0117cf90();
    }
    if (local_8 != (int *)0x0) {
      FUN_01191780(local_8);
    }
    if (iVar4 == 0) {
      if (*param_1 == 0x300) {
        *(undefined4 *)(param_1[0x16] + 0x36c) = 0;
        FUN_011a0930(param_1,1,0x29);
        return 1;
      }
      *(undefined4 *)(param_1[0x16] + 0x36c) = 2;
    }
    param_1[0xd] = 0x1172;
  }
  if (param_1[0xd] == 0x1172) {
    param_1[0xd] = 0x1173;
    if (*(int *)(param_1[0x16] + 0x36c) == 2) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)**(undefined4 **)param_1[0x25];
    }
    iVar4 = FUN_011a1f60((int)param_1,piVar2);
    param_1[0x11] = iVar4;
    param_1[0x12] = 0;
  }
  uVar3 = FUN_011a1cf0(param_1,0x16);
  return uVar3;
}
#undef local_8
#undef local_4

// FUN_011a3a60 @ 0x011a3a60 (SporeApp(V2).c:2181506)
undefined4 FUN_011a3a60(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_1[0x2f] + 0x90);
  uVar8 = *(uint *)(*(int *)(param_1[0x16] + 0x358) + 0xc);
  if ((uVar8 & 0x3800) != 0) {
    return 1;
  }
  if (iVar5 != 0) {
    iVar1 = *(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x3c);
    iVar2 = *(int *)(iVar5 + 4);
    iVar3 = *(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x40);
    if (iVar2 == 5) {
      iVar5 = FUN_0117beb0(*(int **)(iVar5 + 0x34),*(int *)(param_1[0x16] + 0x358));
      if (iVar5 != 0) {
        return 1;
      }
      uVar8 = 0x130;
    }
    else {
      piVar6 = FUN_0117da60(*(int **)(iVar5 + 0xc + iVar2 * 8));
      uVar7 = FUN_011bd830(*(int **)(iVar5 + 0xc + iVar2 * 8),piVar6);
      FUN_01191780(piVar6);
      bVar4 = (byte)uVar7;
      if (((uVar8 & 0x100) == 0) || ((bVar4 & 0x11) == 0x11)) {
        if (((uVar8 & 0x200) == 0) || ((bVar4 & 0x12) == 0x12)) {
          if ((((uVar8 & 1) == 0) || ((bVar4 & 0x21) == 0x21)) || (iVar1 != 0)) {
            if ((((uVar8 & 0x10) == 0) || ((bVar4 & 0x44) == 0x44)) || (iVar3 != 0)) {
              if (((uVar8 & 2) == 0) || ((uVar7 & 0x104) == 0x104)) {
                if (((uVar8 & 4) == 0) || ((uVar7 & 0x204) == 0x204)) {
                  if (((*(byte *)(*(int *)(param_1[0x16] + 0x358) + 0x10) & 2) == 0) ||
                     ((uVar7 & 0x1000) != 0)) {
                    return 1;
                  }
                  if ((uVar8 & 1) == 0) {
                    if ((uVar8 & 0x16) == 0) {
                      uVar8 = 0xfa;
                    }
                    else {
                      if ((iVar3 != 0) &&
                         (iVar5 = FUN_01196830(iVar3),
                         iVar5 * 8 <=
                         (int)((-(uint)((*(uint *)(*(int *)(param_1[0x16] + 0x358) + 0x10) & 8) != 0
                                       ) & 0xfffffe00) + 0x400))) {
                        return 1;
                      }
                      uVar8 = 0xa6;
                    }
                  }
                  else {
                    if ((iVar1 != 0) &&
                       (iVar5 = FUN_01179c90(iVar1),
                       iVar5 * 8 <=
                       (int)((-(uint)((*(uint *)(*(int *)(param_1[0x16] + 0x358) + 0x10) & 8) != 0)
                             & 0xfffffe00) + 0x400))) {
                      return 1;
                    }
                    uVar8 = 0xa7;
                  }
                }
                else {
                  uVar8 = 0xa2;
                }
              }
              else {
                uVar8 = 0xa4;
              }
            }
            else {
              uVar8 = 0xa3;
            }
          }
          else {
            uVar8 = 0xa9;
          }
        }
        else {
          uVar8 = 0xa5;
        }
      }
      else {
        uVar8 = 0xaa;
      }
    }
    FUN_01180d50(0x14,0x82,uVar8,0,0);
    FUN_011a0930(param_1,2,0x28);
    return 0;
  }
  FUN_01180d50(0x14,0x82,0x44,0,0);
  return 0;
}

// SP_PLAY_ANIMATION_Tick @ 0x011a3cf0 (SporeApp(V2).c:2181609) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011a3cf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_011a3ec2();
  extern uint LAB_011a4500();
  extern uint LAB_011a4529();
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(byte *, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define pbStack_90 GHIDRA_FVAR(byte *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define aiStack_84 GHIDRA_FARR(int, [32], 0x84)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&piStack_c4;
  local_c0 = (int *)0x0;
  local_b8 = 0;
  local_b4 = (int *)0x0;
  local_b0 = (byte *)0x0;
  local_a4 = (undefined4 *)0x0;
  local_ac = (int *)0x0;
  iVar2 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x1140,0x1141,0xffffffff,param_1[0x3f],&local_88)
  ;
  if (local_88 != 0) {
    if (*(int *)(param_1[0x16] + 0x354) != 0xc) {
      *(undefined4 *)(param_1[0x16] + 0x368) = 1;
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&piStack_c4);
    }
    pbVar9 = (byte *)param_1[0x10];
    pbStack_90 = pbVar9;
    if (*(int *)(param_1[0x2f] + 0x90) == 0) {
      puVar3 = FUN_01194c60();
      *(undefined1 **)(param_1[0x2f] + 0x90) = puVar3;
    }
    else {
      iVar11 = *(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x3c);
      if (iVar11 != 0) {
        FUN_01179b40(iVar11);
        *(undefined4 *)(*(int *)(param_1[0x2f] + 0x90) + 0x3c) = 0;
      }
      iVar11 = *(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x40);
      if (iVar11 != 0) {
        FUN_01196740(iVar11);
        *(undefined4 *)(*(int *)(param_1[0x2f] + 0x90) + 0x40) = 0;
      }
      pbVar6 = *(byte **)(*(int *)(param_1[0x2f] + 0x90) + 0x44);
      if (pbVar6 != (byte *)0x0) {
        FUN_01191f70(pbVar6);
        *(undefined4 *)(*(int *)(param_1[0x2f] + 0x90) + 0x44) = 0;
      }
    }
    piStack_bc = *(int **)(*(int *)(param_1[0x16] + 0x358) + 0xc);
    SSL_version(&iStack_a0);
    if (((uint)piStack_bc & 1) != 0) {
      local_b8 = ENGINE_get_digest();
      if (local_b8 == 0) {
  LAB_011a3e61: ;
        FUN_01180d50(0x14,0x8d,0x41,0,0);
        goto LAB_011a4573;
      }
      piVar4 = (int *)(uint)CONCAT11(*pbVar9,pbVar9[1]);
      piStack_c4 = piVar4;
      if ((int)((int)piVar4 + 2U) <= iVar2) {
        piVar5 = FUN_0117ac80(pbVar9 + 2,(int)piVar4,*(int **)(local_b8 + 0x10));
        *(int **)(local_b8 + 0x10) = piVar5;
        if (piVar5 != (int *)0x0) {
          pbVar9 = pbVar9 + 2 + (int)piStack_c4;
          piStack_c4 = (int *)(uint)CONCAT11(*pbVar9,pbVar9[1]);
          iVar11 = (int)piStack_c4 + (int)(piVar4 + 1);
          if (iVar2 < iVar11) {
            uVar8 = 0x32;
            uVar10 = 0x78;
            goto LAB_011a4558;
          }
          piVar4 = FUN_0117ac80(pbVar9 + 2,(int)piStack_c4,*(int **)(local_b8 + 0x14));
          *(int **)(local_b8 + 0x14) = piVar4;
          if (piVar4 != (int *)0x0) {
            pbVar9 = pbVar9 + 2 + (int)piStack_c4;
            iVar2 = iVar2 - iVar11;
            if (((uint)piStack_bc & 0x100) != 0) {
              local_c0 = FUN_0117da60(*(int **)(*(int *)(param_1[0x2f] + 0x90) + 0xc));
              *(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x3c) = local_b8;
              local_b8 = 0;
              goto LAB_011a3f73;
            }
            FUN_01180d50(0x14,0x8d,0x44,0,0);
            goto LAB_011a4573;
          }
        }
  LAB_011a3ec2: ;
        FUN_01180d50(0x14,0x8d,3,0,0);
        goto LAB_011a4573;
      }
      uVar8 = 0x32;
      uVar10 = 0x79;
      goto LAB_011a4558;
    }
    if (((uint)piStack_bc & 0x10) == 0) {
      if (((uint)piStack_bc & 6) != 0) {
        uVar8 = 0x2f;
        goto LAB_011a454f;
      }
      if (-1 < (char)piStack_bc) {
        if (((uint)piStack_bc & 0x40) != 0) {
          uVar8 = 10;
          uVar10 = 0xf4;
          goto LAB_011a4558;
        }
        goto LAB_011a3f73;
      }
      local_b0 = (byte *)EC_KEY_new();
      if (local_b0 == (byte *)0x0) goto LAB_011a3e61;
      if ((((iVar2 < 3) || (*pbVar9 != 3)) || (0x18 < pbVar9[2] - 1)) ||
         (*(int *)(&DAT_015cea60 + (uint)pbVar9[2] * 4) == 0)) {
        uVar8 = 0x50;
        uVar10 = 0x13a;
        goto LAB_011a4558;
      }
      pbVar6 = FUN_011b3870(*(int *)(&DAT_015cea60 + (uint)pbVar9[2] * 4));
      if (pbVar6 == (byte *)0x0) {
        FUN_01180d50(0x14,0x8d,0x10,0,0);
      }
      else {
        bVar1 = FUN_011922d0((int)local_b0,(int *)pbVar6);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          FUN_011b2a60((int *)pbVar6);
          piVar4 = (int *)FUN_011922c0((int)local_b0);
          piStack_8c = piVar4;
          if (((*(byte *)(*(int *)(param_1[0x16] + 0x358) + 0x10) & 2) != 0) &&
             (iVar11 = FUN_011b1f50(piVar4), 0xa3 < iVar11)) {
            uVar8 = 0x3c;
            uVar10 = 0x136;
            goto LAB_011a4558;
          }
          local_ac = FUN_011b2140(piVar4);
          if ((local_ac == (int *)0x0) || (local_a4 = FUN_01187a80(), local_a4 == (undefined4 *)0x0))
          goto LAB_011a3e61;
          uStack_a8 = (uint)pbVar9[3];
          iVar11 = uStack_a8 + 4;
          if ((iVar2 < iVar11) ||
             (iVar7 = FUN_011b2650(piStack_8c,local_ac,pbVar9 + 4,uStack_a8,local_a4), iVar7 == 0)) {
            uVar8 = 0x32;
            uVar10 = 0x132;
            goto LAB_011a4558;
          }
          pbVar9 = pbVar9 + 4 + uStack_a8;
          iVar2 = iVar2 - iVar11;
          if (((uint)piStack_bc & 0x100) == 0) {
            if (((uint)piStack_bc & 0x4000) != 0) {
              piVar4 = *(int **)(*(int *)(param_1[0x2f] + 0x90) + 0x34);
              goto LAB_011a4289;
            }
          }
          else {
            piVar4 = *(int **)(*(int *)(param_1[0x2f] + 0x90) + 0xc);
  LAB_011a4289: ;
            local_c0 = FUN_0117da60(piVar4);
          }
          FUN_01192340((int)local_b0,local_ac);
          *(byte **)(*(int *)(param_1[0x2f] + 0x90) + 0x44) = local_b0;
          local_b0 = (byte *)0x0;
          FUN_01187ad0((int)local_a4);
          FUN_011b21d0(local_ac);
          local_ac = (int *)0x0;
          goto LAB_011a3f73;
        }
        FUN_01180d50(0x14,0x8d,0x10,0,0);
      }
    }
    else {
      local_b4 = (int *)FUN_01196850();
      if (local_b4 == (int *)0x0) {
        FUN_01180d50(0x14,0x8d,5,0,0);
        goto LAB_011a4573;
      }
      piVar4 = (int *)(uint)CONCAT11(*pbVar9,pbVar9[1]);
      piStack_c4 = piVar4;
      if (iVar2 < (int)((int)piVar4 + 2U)) {
        uVar8 = 0x32;
        uVar10 = 0x6e;
        goto LAB_011a4558;
      }
      piVar5 = FUN_0117ac80(pbVar9 + 2,(int)piVar4,(int *)0x0);
      local_b4[2] = (int)piVar5;
      if (piVar5 == (int *)0x0) goto LAB_011a3ec2;
      pbVar9 = pbVar9 + 2 + (int)piStack_c4;
      piStack_c4 = (int *)(uint)CONCAT11(*pbVar9,pbVar9[1]);
      iVar11 = (int)piStack_c4 + (int)(piVar4 + 1);
      if (iVar2 < iVar11) {
        uVar8 = 0x32;
        uVar10 = 0x6c;
        goto LAB_011a4558;
      }
      piVar4 = FUN_0117ac80(pbVar9 + 2,(int)piStack_c4,(int *)0x0);
      local_b4[3] = (int)piVar4;
      if (piVar4 == (int *)0x0) goto LAB_011a3ec2;
      pbVar9 = pbVar9 + 2 + (int)piStack_c4;
      piStack_c4 = (int *)(uint)CONCAT11(*pbVar9,pbVar9[1]);
      iVar11 = (int)piStack_c4 + iVar11 + 2;
      if (iVar2 < iVar11) {
        uVar8 = 0x32;
        uVar10 = 0x6d;
        goto LAB_011a4558;
      }
      piVar4 = FUN_0117ac80(pbVar9 + 2,(int)piStack_c4,(int *)0x0);
      local_b4[5] = (int)piVar4;
      if (piVar4 == (int *)0x0) goto LAB_011a3ec2;
      pbVar9 = pbVar9 + 2 + (int)piStack_c4;
      iVar2 = iVar2 - iVar11;
      if (((uint)piStack_bc & 0x100) == 0) {
        if (((uint)piStack_bc & 0x200) != 0) {
          piVar4 = *(int **)(*(int *)(param_1[0x2f] + 0x90) + 0x1c);
          goto LAB_011a40d9;
        }
      }
      else {
        piVar4 = *(int **)(*(int *)(param_1[0x2f] + 0x90) + 0xc);
  LAB_011a40d9: ;
        local_c0 = FUN_0117da60(piVar4);
      }
      *(int **)(*(int *)(param_1[0x2f] + 0x90) + 0x40) = local_b4;
      local_b4 = (int *)0x0;
  LAB_011a3f73: ;
      if (((uint)piStack_bc & 0x400) == 0) {
        if (local_c0 == (int *)0x0) {
          if (((uint)piStack_bc & 0x800) == 0) {
  LAB_011a4500: ;
            FUN_01180d50(0x14,0x8d,0x44,0,0);
            goto LAB_011a4573;
          }
          if (iVar2 != 0) {
            uVar8 = 0x32;
            uVar10 = 0x99;
            goto LAB_011a4558;
          }
  LAB_011a4529: ;
          FUN_01191780(local_c0);
          FUN_0119a480(&iStack_a0);
          goto LAB_011a45db;
        }
        piStack_c4 = (int *)(uint)CONCAT11(*pbVar9,pbVar9[1]);
        piVar4 = (int *)(iVar2 - 2);
        piStack_8c = piVar4;
        iVar2 = FUN_01191250(local_c0);
        if (((piStack_c4 == piVar4) && ((int)piVar4 <= iVar2)) && (0 < (int)piVar4)) {
          iVar2 = *local_c0;
          if (iVar2 == 6) {
            piStack_bc = aiStack_84;
            uStack_a8 = 0;
            iVar2 = 2;
            do {
              if (iVar2 == 2) {
                piVar4 = *(int **)(param_1[0x36] + 0x8c);
              }
              else {
                piVar4 = *(int **)(param_1[0x36] + 0x90);
              }
              FUN_0119a2e0((int *)&local_ac,piVar4,0);
              EVP_DigestInit_ex((int *)&local_ac);
              EVP_DigestInit_ex((int *)&uStack_a8);
              EVP_DigestInit_ex((int *)&local_a4);
              FUN_0119a400(&iStack_a0,piStack_bc,&piStack_c4);
              piStack_bc = (int *)((int)piStack_bc + (int)piStack_c4);
              uStack_a8 = uStack_a8 + (int)piStack_c4;
              iVar2 = iVar2 + -1;
            } while (0 < iVar2);
            piVar4 = (int *)FUN_0117a150(0x72,aiStack_84,uStack_a8,pbVar9 + 2,(size_t)piStack_8c,
                                         local_c0[3]);
            piStack_c4 = piVar4;
            if ((int)piVar4 < 0) {
              uVar8 = 0x33;
              uVar10 = 0x76;
              goto LAB_011a4558;
            }
          }
          else {
            iVar11 = 0;
            if (iVar2 == 0x74) {
              piVar5 = (int *)FUN_011a8ff0();
            }
            else {
              if (iVar2 != 0x198) goto LAB_011a4500;
              piVar5 = (int *)FUN_011a8fe0();
            }
            FUN_0119a2e0(&iStack_a0,piVar5,iVar11);
            EVP_DigestInit_ex(&iStack_a0);
            EVP_DigestInit_ex(&iStack_9c);
            EVP_DigestInit_ex(&iStack_98);
            piVar4 = (int *)FUN_011bd900(&iStack_94,pbVar9 + 2,piVar4,local_b4);
          }
          if (piVar4 != (int *)0x0) goto LAB_011a4529;
          uVar8 = 0x33;
          uVar10 = 0x7b;
        }
        else {
          uVar8 = 0x32;
          uVar10 = 0x108;
        }
      }
      else {
        uVar8 = 0x28;
  LAB_011a454f: ;
        uVar10 = 0xeb;
      }
  LAB_011a4558: ;
      FUN_01180d50(0x14,0x8d,uVar10,0,0);
      FUN_011a0930(param_1,2,uVar8);
    }
  LAB_011a4573: ;
    FUN_01191780(local_c0);
    if (local_b8 != 0) {
      FUN_01179b40(local_b8);
    }
    if (local_b4 != (int *)0x0) {
      FUN_01196740((int)local_b4);
    }
    FUN_01187ad0((int)local_a4);
    FUN_011b21d0(local_ac);
    if (local_b0 != (byte *)0x0) {
      FUN_01191f70(local_b0);
    }
    FUN_0119a480(&iStack_a0);
  }
LAB_011a45db: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&piStack_c4);
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_c4
#undef local_c0
#undef piStack_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef uStack_a8
#undef local_a4
#undef iStack_a0
#undef iStack_9c
#undef iStack_98
#undef iStack_94
#undef pbStack_90
#undef piStack_8c
#undef local_88
#undef aiStack_84
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a4600 @ 0x011a4600 (SporeApp(V2).c:2181959) [code_label, frame, vcall_this]
uint FUN_011a4600(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_011a3150();
  extern uint LAB_011a46fb();
  extern uint LAB_011a48a2();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
#define pbStack_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  local_c = 0;
  uStack_4 = (**(code **)(param_1[2] + 0x30))
                       ((void *)(param_1 + 2), param_1,0x1150,0x1151,0xffffffff,param_1[0x3f],&local_8);
  uVar6 = uStack_4;
  if (local_8 != 0) {
    *(undefined4 *)(param_1[0x16] + 0x36c) = 0;
    iVar5 = param_1[0x16];
    if (*(int *)(iVar5 + 0x354) == 0xe) {
      *(undefined4 *)(iVar5 + 0x368) = 1;
      return 1;
    }
    if (*(int *)(iVar5 + 0x354) != 0xd) {
      FUN_011a0930(param_1,2,10);
      FUN_01180d50(0x14,0x87,0x106,0,0);
      return local_c;
    }
    if ((0x300 < *param_1) && ((*(uint *)(*(int *)(iVar5 + 0x358) + 0xc) & 0x800) != 0)) {
      FUN_011a0930(param_1,2,10);
      FUN_01180d50(0x14,0x87,0xe8,0,0);
      return local_c;
    }
    pbVar8 = (byte *)param_1[0x10];
    piVar2 = sk_new_1a3ed0(&LAB_011a3150);
    if (piVar2 == (int *)0x0) {
LAB_011a46fb: ;
      FUN_01180d50(0x14,0x87,0x41,0,0);
    }
    else {
      param_1 = (int *)(uint)*pbVar8;
      pbVar7 = pbVar8 + 1;
      if (&DAT_00000007 < param_1) {
        param_1 = (int *)&DAT_00000007;
      }
      piVar3 = (int *)0x0;
      if (param_1 != (int *)0x0) {
        do {
          *(byte *)(piVar1[0x16] + 0x374 + (int)piVar3) = *(byte *)((int)piVar3 + (int)pbVar7);
          piVar3 = (int *)((int)piVar3 + 1);
        } while (piVar3 < param_1);
      }
      uVar6 = (uint)CONCAT11(pbVar7[(int)param_1],(pbVar8 + 2)[(int)param_1]);
      pbVar8 = pbVar7 + (int)param_1 + 2;
      if ((int)param_1 + uVar6 + 3 == uStack_4) {
        uVar4 = 0;
        if (uVar6 != 0) {
          do {
            piVar3 = (int *)(uint)CONCAT11(*pbVar8,pbVar8[1]);
            uStack_4 = uVar4 + 2 + (int)piVar3;
            if (uVar6 < uStack_4) {
              if ((piVar1[0x3d] & 0x20000000U) == 0) {
                FUN_011a0930(piVar1,2,0x32);
                uVar6 = 0x84;
                goto LAB_011a4772;
              }
LAB_011a48a2: ;
              FUN_01180e40();
              break;
            }
            pbStack_10 = pbVar8 + 2;
            iVar5 = FUN_01194f30((uint *)0x0,(int *)&pbStack_10,piVar3);
            if (iVar5 == 0) {
              if ((piVar1[0x3d] & 0x20000000U) != 0) goto LAB_011a48a2;
              FUN_011a0930(piVar1,2,0x32);
              uVar6 = 0xd;
              goto LAB_011a4772;
            }
            pbVar8 = pbVar8 + 2 + (int)piVar3;
            if (pbStack_10 != pbVar8) {
              FUN_011a0930(piVar1,2,0x32);
              uVar6 = 0x83;
              goto LAB_011a4772;
            }
            iVar5 = lh_doall(piVar2,iVar5);
            if (iVar5 == 0) goto LAB_011a46fb;
            uVar4 = uStack_4;
          } while (uStack_4 < uVar6);
        }
        *(undefined4 *)(piVar1[0x16] + 0x36c) = 1;
        *(int **)(piVar1[0x16] + 0x370) = param_1;
        if (*(int *)(piVar1[0x16] + 0x37c) != 0) {
          sk_pop_free_1a43b0(*(int **)(piVar1[0x16] + 0x37c),FUN_01194f80);
        }
        *(int **)(piVar1[0x16] + 0x37c) = piVar2;
        return 1;
      }
      FUN_011a0930(piVar1,2,0x32);
      uVar6 = 0x9f;
LAB_011a4772: ;
      FUN_01180d50(0x14,0x87,uVar6,0,0);
    }
    uVar6 = local_c;
    if (piVar2 != (int *)0x0) {
      sk_pop_free_1a43b0(piVar2,FUN_01194f80);
      uVar6 = local_c;
    }
  }
  return uVar6;
}
#undef pbStack_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_011a48f0 @ 0x011a48f0 (SporeApp(V2).c:2182077) [frame, vcall_this]
uint FUN_011a48f0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  __time64_t _Var9;
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Var9 = _time64((__time64_t *)0x0);
  local_4 = (undefined4)_Var9;
  local_10 = (code *)0x0;
  FUN_01178580(&local_4,4,0);
  FUN_01180e40();
  SetLastError(0);
  pcVar3 = (code *)param_1[0x33];
  if (((code *)param_1[0x33] == (code *)0x0) &&
     (pcVar3 = local_10, *(code **)(param_1[0x36] + 0x9c) != (code *)0x0)) {
    pcVar3 = *(code **)(param_1[0x36] + 0x9c);
  }
  local_10 = pcVar3;
  param_1[7] = param_1[7] + 1;
  uVar4 = FUN_0117c400((int)param_1);
  if (((uVar4 & 0x3000) == 0) || (uVar4 = FUN_0117c400((int)param_1), (uVar4 & 0x4000) != 0)) {
    FUN_0117c440(param_1);
  }
  while( true ) {
    local_8 = (int *)0x0;
    bVar2 = false;
    uVar4 = param_1[0xd];
    if ((int)uVar4 < 0x1101) break;
    if (0x3004 < (int)uVar4) {
      if (uVar4 != 0x4000) {
        bVar8 = uVar4 == 0x5000;
LAB_011a4d56: ;
        if (!bVar8) goto switchD_011a4a2d_caseD_1112;
      }
      goto LAB_011a4d5c;
    }
    if (uVar4 == 0x3004) {
      param_1[10] = 1;
      param_1[0xd] = 0x1000;
      *(int *)(param_1[0x36] + 0x38) = *(int *)(param_1[0x36] + 0x38) + 1;
      goto LAB_011a4d5c;
    }
    switch(uVar4) {
    case 0x1110: ;
    case 0x1111: ;
      param_1[0xc] = 0;
      uVar7 = FUN_011a2780((int *)param_1);
      if (0 < (int)uVar7) {
        param_1[0xd] = 0x1120;
        param_1[0x11] = 0;
        if ((int *)param_1[5] != (int *)param_1[4]) {
          piVar5 = FUN_01177380((int *)param_1[5],(int *)param_1[4]);
          param_1[4] = (uint)piVar5;
        }
        goto LAB_011a4dfc;
      }
      goto LAB_011a4ef1;
    default: ;
switchD_011a4a2d_caseD_1112: ;
      uVar4 = 0xff;
      goto LAB_011a4edf;
    case 0x1120: ;
    case 0x1121: ;
      uVar7 = FUN_011a2980(param_1);
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      param_1[0xd] = (-(uint)(param_1[0x1b] != 0) & 0xa0) + 0x1130;
      break;
    case 0x1130: ;
    case 0x1131: ;
      if ((*(uint *)(*(int *)(param_1[0x16] + 0x358) + 0xc) & 0x800) == 0) {
        uVar7 = FUN_011a2d60((int *)param_1);
        if ((int)uVar7 < 1) goto LAB_011a4ef1;
        param_1[0xd] = 0x1140;
      }
      else {
        bVar2 = true;
        param_1[0xd] = 0x1140;
      }
      break;
    case 0x1140: ;
    case 0x1141: ;
      uVar7 = SP_PLAY_ANIMATION_Tick((int *)param_1);
      if (0 < (int)uVar7) {
        param_1[0xd] = 0x1150;
        param_1[0x11] = 0;
        iVar6 = FUN_011a3a60((int *)param_1);
        goto joined_r0x011a4c7c;
      }
      goto LAB_011a4ef1;
    case 0x1150: ;
    case 0x1151: ;
      uVar7 = FUN_011a4600((int *)param_1);
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      param_1[0xd] = 0x1160;
      break;
    case 0x1160: ;
    case 0x1161: ;
      uVar7 = FUN_011a3170((int *)param_1);
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      param_1[0xd] = (-(uint)(*(int *)(param_1[0x16] + 0x36c) != 0) & 0xfffffff0) + 0x1180;
      break;
    case 0x1170: ;
    case 0x1171: ;
    case 0x1172: ;
    case 0x1173: ;
      uVar7 = FUN_011a38d0((int *)param_1);
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      param_1[0xd] = 0x1180;
      break;
    case 0x1180: ;
    case 0x1181: ;
      uVar7 = FUN_011a31d0((int *)param_1);
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      if (*(int *)(param_1[0x16] + 0x36c) == 1) {
        param_1[0xd] = 0x1190;
      }
      else {
        param_1[0xd] = 0x11a0;
        *(undefined4 *)(param_1[0x16] + 0x1a4) = 0;
      }
      break;
    case 0x1190: ;
    case 0x1191: ;
      uVar7 = FUN_011a3700(param_1);
      if (0 < (int)uVar7) {
        param_1[0xd] = 0x11a0;
        param_1[0x11] = 0;
        *(undefined4 *)(param_1[0x16] + 0x1a4) = 0;
        goto LAB_011a4dfc;
      }
      goto LAB_011a4ef1;
    case 0x11a0: ;
    case 0x11a1: ;
      uVar7 = FUN_011a1f20(param_1,0x11a0,0x11a1);
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      param_1[0xd] = 0x11b0;
      param_1[0x11] = 0;
      *(undefined4 *)(param_1[0x2f] + 0xac) = *(undefined4 *)(param_1[0x16] + 0x358);
      if (*(undefined4 **)(param_1[0x16] + 0x394) == (undefined4 *)0x0) {
        *(undefined4 *)(param_1[0x2f] + 0xa8) = 0;
      }
      else {
        *(undefined4 *)(param_1[0x2f] + 0xa8) = **(undefined4 **)(param_1[0x16] + 0x394);
      }
      iVar6 = (**(code **)(*(int *)(param_1[2] + 100) + 8))((void *)(param_1[2] + 100), param_1);
      if (iVar6 != 0) {
        iVar6 = (**(code **)(*(int *)(param_1[2] + 100) + 0x10))((void *)(param_1[2] + 100), param_1,0x12);
joined_r0x011a4c7c: ;
        if (iVar6 != 0) goto LAB_011a4dfc;
      }
      goto LAB_011a4eee;
    case 0x11b0: ;
    case 0x11b1: ;
      uVar7 = FUN_011a1d80(param_1,0x11b0,0x11b1,*(undefined4 *)(*(int *)(param_1[2] + 100) + 0x20),
                           *(undefined4 *)(*(int *)(param_1[2] + 100) + 0x24));
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      param_1[0xd] = 0x1100;
      *(uint *)param_1[0x16] = *(uint *)param_1[0x16] & 0xfffffffb;
      if (param_1[0x1b] == 0) {
        *(undefined4 *)(param_1[0x16] + 0x364) = 0x11d0;
      }
      else {
        *(undefined4 *)(param_1[0x16] + 0x364) = 3;
        puVar1 = (uint *)param_1[0x16];
        if ((*puVar1 & 2) != 0) {
          param_1[0xd] = 3;
          *puVar1 = *puVar1 | 4;
          *(undefined4 *)(param_1[0x16] + 4) = 0;
        }
      }
      break;
    case 0x11d0: ;
    case 0x11d1: ;
      uVar7 = FUN_011a1e30((int *)param_1,0x11d0,0x11d1);
      if ((int)uVar7 < 1) goto LAB_011a4ef1;
      param_1[0xd] = (-(uint)(param_1[0x1b] != 0) & 0x119d) + 3;
    }
LAB_011a4df9: ;
    param_1[0x11] = 0;
LAB_011a4dfc: ;
    local_8 = (int *)0x0;
    if ((*(int *)(param_1[0x16] + 0x368) == 0) && (!bVar2)) {
      if ((param_1[0x37] != 0) && (uVar7 = FUN_01177260((int *)param_1[4],0xb,0,0), (int)uVar7 < 1))
      goto LAB_011a4ef1;
      if ((local_10 != (code *)0x0) && (uVar7 = param_1[0xd], uVar7 != uVar4)) {
        param_1[0xd] = uVar4;
        (*local_10)(param_1,0x1001,1);
        param_1[0xd] = uVar7;
      }
    }
  }
  if (uVar4 == 0x1100) {
    iVar6 = FUN_01177260((int *)param_1[4],3,0,0);
    if (0 < iVar6) {
      param_1[6] = 2;
      iVar6 = FUN_01177260((int *)param_1[4],0xb,0,0);
      if (iVar6 < 1) goto LAB_011a4eee;
      param_1[6] = 1;
    }
    param_1[0xd] = *(uint *)(param_1[0x16] + 0x364);
    goto LAB_011a4dfc;
  }
  if (uVar4 == 3) {
    FUN_011a5760((int)param_1);
    if (param_1[0xf] != 0) {
      FUN_011847b0(param_1[0xf]);
      param_1[0xf] = 0;
    }
    if ((*(byte *)param_1[0x16] & 4) == 0) {
      FUN_0117c3b0((int)param_1);
    }
    param_1[0x11] = 0;
    param_1[10] = 0;
    FUN_0117c0a0((int)param_1,1);
    if (param_1[0x1b] != 0) {
      *(int *)(param_1[0x36] + 0x58) = *(int *)(param_1[0x36] + 0x58) + 1;
    }
    uVar7 = 1;
    param_1[8] = (uint)FUN_011a48f0;
    *(int *)(param_1[0x36] + 0x3c) = *(int *)(param_1[0x36] + 0x3c) + 1;
    if (local_10 != (code *)0x0) {
      (*local_10)(param_1,0x20,1);
    }
    goto LAB_011a4ef1;
  }
  if (uVar4 != 0x1000) {
    bVar8 = uVar4 == 0x1003;
    goto LAB_011a4d56;
  }
LAB_011a4d5c: ;
  param_1[9] = 0;
  if (local_10 != (code *)0x0) {
    (*local_10)(param_1,0x10,1);
  }
  if ((*param_1 & 0xff00) == 0x300) {
    param_1[1] = 0x1000;
    if (param_1[0xf] == 0) {
      local_8 = BUF_MEM_new();
      if ((local_8 == (int *)0x0) || (iVar6 = BUF_MEM_grow(local_8,0x4000), iVar6 == 0))
      goto LAB_011a4eee;
      param_1[0xf] = (uint)local_8;
    }
    local_8 = (int *)0x0;
    iVar6 = ssl3_setup_buffers_1ec820((int)param_1);
    if ((iVar6 != 0) && (iVar6 = ssl_init_wbio_buffer((int)param_1,0), iVar6 != 0)) {
      FUN_011a5900((int)param_1);
      param_1[0xd] = 0x1110;
      *(int *)(param_1[0x36] + 0x34) = *(int *)(param_1[0x36] + 0x34) + 1;
      goto LAB_011a4df9;
    }
  }
  else {
    uVar4 = 0x44;
LAB_011a4edf: ;
    FUN_01180d50(0x14,0x84,uVar4,0,0);
  }
LAB_011a4eee: ;
  uVar7 = 0xffffffff;
LAB_011a4ef1: ;
  param_1[7] = param_1[7] - 1;
  if (local_8 != (int *)0x0) {
    FUN_011847b0((int)local_8);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(param_1,0x1002,uVar7);
  }
  return uVar7;
}
#undef local_10
#undef local_8
#undef local_4

// FUN_011a5020 @ 0x011a5020 (SporeApp(V2).c:2182358)
undefined * FUN_011a5020(void)
{
  return &DAT_015ce9e8;
}

// FUN_011a5030 @ 0x011a5030 (SporeApp(V2).c:2182366)
int FUN_011a5030(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 4);
  iVar3 = *(int *)(param_1 + 0x48);
  iVar4 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x18) = 2;
  iVar2 = CRYPTO_pop_info_1b6ab0(*(int **)(param_1 + 0x10),iVar3 + iVar1,iVar4);
  while( true ) {
    if (iVar2 < 1) {
      *(int *)(param_1 + 0x44) = iVar4;
      *(int *)(param_1 + 0x48) = iVar3;
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
    if (iVar2 == iVar4) break;
    iVar4 = iVar4 - iVar2;
    iVar3 = iVar3 + iVar2;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar2 = CRYPTO_pop_info_1b6ab0(*(int **)(param_1 + 0x10),iVar3 + iVar1,iVar4);
  }
  return iVar2 + iVar3;
}

// FUN_011a50a0 @ 0x011a50a0 (SporeApp(V2).c:2182397)
uint FUN_011a50a0(int param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x50);
  if (param_2 <= uVar2) {
    return param_2;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x18) = 3;
  uVar2 = FUN_01176fc0(*(int **)(param_1 + 0xc),uVar2 + iVar1,param_2 - uVar2);
  while( true ) {
    if ((int)uVar2 < 1) {
      return uVar2;
    }
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uVar2;
    *(undefined4 *)(param_1 + 0x18) = 1;
    if (param_2 <= *(uint *)(param_1 + 0x50)) break;
    *(undefined4 *)(param_1 + 0x18) = 3;
    uVar2 = FUN_01176fc0(*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x50) + iVar1,
                         param_2 - *(int *)(param_1 + 0x50));
  }
  return *(uint *)(param_1 + 0x50);
}

// FUN_011a5120 @ 0x011a5120 (SporeApp(V2).c:2182426) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011a5120_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb4;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_ffffffb0;
  undefined1 *_Val;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FARR(byte, [4], 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [12], 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&stack0xffffffac;
  _Val = (undefined1 *)CONCAT31((int3)((uint)in_stack_ffffffb0 >> 8),0x41);
  SSL_version(local_38);
  SSL_version((undefined4 *)&stack0xffffffb4);
  iVar3 = 0;
  iVar4 = 0;
  if (0 < param_2) {
    do {
      local_3c = (undefined1 *)(iVar4 + 1);
      if ((undefined1 *)0x10 < local_3c) {
        FUN_01180d50(0x14,0xee,0x44,0,0);
        return (undefined4)__security_check_cookie(local_4 ^ (uint)&stack0xffffffac);
      }
      if (local_3c != (undefined1 *)0x0) {
        memset(local_14,(int)_Val,(size_t)local_3c);
      }
      iVar4 = 0;
      piVar2 = (int *)FUN_011a9000();
      FUN_0119a2e0((int *)&stack0xffffffb4,piVar2,iVar4);
      EVP_DigestInit_ex((int *)&stack0xffffffb4);
      EVP_DigestInit_ex(&iStack_48);
      EVP_DigestInit_ex(&iStack_44);
      EVP_DigestInit_ex(&iStack_40);
      FUN_0119a400((int *)&local_3c,auStack_18,(undefined4 *)0x0);
      iVar4 = 0;
      piVar2 = (int *)FUN_0119a6f0();
      FUN_0119a2e0((int *)local_28,piVar2,iVar4);
      EVP_DigestInit_ex((int *)local_28);
      EVP_DigestInit_ex(&iStack_24);
      iVar1 = iVar3 + 0x10;
      if (param_2 < iVar1) {
        _Val = auStack_10;
        FUN_0119a400(aiStack_20,_Val,(undefined4 *)0x0);
        memcpy(local_3c,auStack_10,param_2 - iVar3);
      }
      else {
        _Val = local_3c;
        FUN_0119a400(aiStack_20,local_3c,(undefined4 *)0x0);
      }
      local_3c = local_3c + 0x10;
      iVar3 = iVar1;
      iVar4 = iStack_24;
    } while (iVar1 < param_2);
  }
  FUN_01183810(local_28,0x14);
  FUN_0119a480(local_38);
  FUN_0119a480((int *)&stack0xffffffb4);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&stack0xffffffac);
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef local_3c
#undef local_38
#undef local_28
#undef iStack_24
#undef aiStack_20
#undef auStack_18
#undef local_14
#undef auStack_10
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a5760 @ 0x011a5760 (SporeApp(V2).c:2182694)
void FUN_011a5760(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar1 + 0x388) != 0) {
    FUN_01183810(*(byte **)(iVar1 + 0x388),*(size_t *)(iVar1 + 900));
    CRYPTO_free_1654c0(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x388));
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x388) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 900) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 900) = 0;
  return;
}

// FUN_011a5900 @ 0x011a5900 (SporeApp(V2).c:2182713)
void FUN_011a5900(int param_1)
{
  FUN_0119a2e0((int *)(*(int *)(param_1 + 0x58) + 0x184),*(int **)(*(int *)(param_1 + 0xd8) + 0x8c),
               0);
  FUN_0119a2e0((int *)(*(int *)(param_1 + 0x58) + 0x194),*(int **)(*(int *)(param_1 + 0xd8) + 0x90),
               0);
  return;
}

// FUN_011a5950 @ 0x011a5950 (SporeApp(V2).c:2182725)
void FUN_011a5950(int param_1)
{
  EVP_DigestInit_ex((int *)(*(int *)(param_1 + 0x58) + 0x184));
  EVP_DigestInit_ex((int *)(*(int *)(param_1 + 0x58) + 0x194));
  return;
}

// FUN_011a5ad0 @ 0x011a5ad0 (SporeApp(V2).c:2182779) [frame, reloc_const]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011a5ad0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, uint param_5)
{
  GHIDRA_FRAME(0x60);
  char cVar1;
  char *pcVar2;
  undefined **ppuVar3;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define aiStack_50 GHIDRA_FARR(int, [2], 0x50)
#define local_48 GHIDRA_FVAR(char *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [3], 0x40)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_60;
  local_60 = 0;
  SSL_version(&local_58);
  ppuVar3 = &PTR_DAT_015ceb28;
  do {
    FUN_0119a2e0(&local_58,*(int **)(*(int *)(param_1 + 0xd8) + 0x90),0);
    pcVar2 = *ppuVar3;
    local_48 = pcVar2 + 1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    EVP_DigestInit_ex(&local_58);
    EVP_DigestInit_ex(&iStack_54);
    EVP_DigestInit_ex(aiStack_50);
    EVP_DigestInit_ex(aiStack_50 + 1);
    FUN_0119a400((int *)&local_48,auStack_34,aiStack_50 + 1);
    FUN_0119a2e0((int *)&local_48,*(int **)(*(int *)(param_1 + 0xd8) + 0x8c),0);
    EVP_DigestInit_ex((int *)&local_48);
    EVP_DigestInit_ex(&iStack_44);
    FUN_0119a400(aiStack_40,param_2,&iStack_44);
    local_48 = local_48 + iStack_44;
    ppuVar3 = ppuVar3 + 1;
    param_2 = param_2 + iStack_44;
  } while ((int)ppuVar3 < ((int)GIMG(0x15ceb34)));
  local_60 = 0x11a5c19;
  FUN_0119a480(aiStack_40);
  aiStack_50[1] = 0x11a5c2f;
  __security_check_cookie(param_5 ^ (uint)&local_48);
  return;
}
#undef local_60
#undef local_58
#undef iStack_54
#undef aiStack_50
#undef local_48
#undef iStack_44
#undef aiStack_40
#undef auStack_34
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a5d40 @ 0x011a5d40 (SporeApp(V2).c:2182830) [frame]
undefined4 FUN_011a5d40(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = param_1;
  if (*(int *)(*(int *)(param_1 + 0x58) + 900) != 0) {
    return 1;
  }
  iVar2 = FUN_01193050(*(int *)(param_1 + 0xbc),&param_1,&local_8,&local_4);
  if (iVar2 == 0) {
    FUN_01180d50(0x14,0x9d,0x8a,0,0);
    return 0;
  }
  *(int *)(*(int *)(iVar1 + 0x58) + 0x38c) = param_1;
  *(int *)(*(int *)(iVar1 + 0x58) + 0x390) = local_8;
  *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x394) = local_4;
  iVar2 = FUN_011874d0(param_1);
  iVar3 = FUN_01192300(param_1);
  iVar4 = FUN_011874d0(local_8);
  iVar2 = (iVar4 + iVar2 + iVar3) * 2;
  FUN_011a5760(iVar1);
  puVar5 = ERR_put_error_166c90(iVar2,".\\ssl\\s3_enc.c",0x186);
  if (puVar5 == (undefined1 *)0x0) {
    FUN_01180d50(0x14,0x9d,0x41,0,0);
    return 0;
  }
  *(int *)(*(int *)(iVar1 + 0x58) + 900) = iVar2;
  *(undefined1 **)(*(int *)(iVar1 + 0x58) + 0x388) = puVar5;
  uVar6 = FUN_011a5120(puVar5,iVar2);
  if ((*(uint *)(iVar1 + 0xf4) & 0x800) == 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0xd8) = 1;
    iVar2 = *(int *)(*(int *)(iVar1 + 0xbc) + 0xac);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0xc) & 0x1c3f8000) == 0x200000) {
        *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0xd8) = 0;
      }
      if ((*(uint *)(*(int *)(*(int *)(iVar1 + 0xbc) + 0xac) + 0xc) & 0x1c3f8000) == 0x20000) {
        *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0xd8) = 0;
      }
    }
  }
  return uVar6;
}
#undef local_8
#undef local_4

// FUN_011a60d0 @ 0x011a60d0 (SporeApp(V2).c:2182884)
undefined * FUN_011a60d0(void)
{
  return &DAT_015ceb38;
}

// FUN_011a6100 @ 0x011a6100 (SporeApp(V2).c:2182892)
void FUN_011a6100(undefined4 *param_1)
{
  undefined1 *puVar1;
  
  if (param_1[0xd] == 0x2120) {
    puVar1 = *(undefined1 **)(param_1[0xf] + 4);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    param_1[0xd] = 0x2121;
    param_1[0x11] = 4;
    param_1[0x12] = 0;
  }
  FUN_011a1cf0(param_1,0x16);
  return;
}

// FUN_011a6140 @ 0x011a6140 (SporeApp(V2).c:2182913) [vcall_this]
undefined4 FUN_011a6140(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1;
  uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x30))
                    ((void *)(param_1 + 8), param_1,0x2180,0x2181,0xffffffff,*(undefined4 *)(param_1 + 0xfc),&param_1);
  if (param_1 != 0) {
    uVar3 = 1;
    *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0x368) = 1;
    if (*(int *)(*(int *)(iVar2 + 0x58) + 0x354) == 1) {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x58) + 0x35c);
      if (iVar1 != 0) {
        FUN_01196740(iVar1);
        *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0x35c) = 0;
      }
      uVar3 = 2;
    }
  }
  return uVar3;
}

// FUN_011a61c0 @ 0x011a61c0 (SporeApp(V2).c:2182940) [code_label, frame, vcall_this]
int FUN_011a61c0(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011a625b();
  extern uint LAB_011a641c();
  extern uint LAB_011a642a();
  extern uint LAB_011a652d();
  extern uint LAB_011a6759();
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int *piVar17;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define pbStack_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  puVar2 = param_1;
  local_10 = -1;
  local_4 = (uint *)0x0;
  local_1c = (int *)0x0;
  if (param_1[0xd] == 0x2110) {
    param_1[0xd] = 0x2111;
  }
  param_1[0x40] = 1;
  iStack_14 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x2111,0x2112,1,0x4000,&local_c);
  if (local_c == 0) {
    return iStack_14;
  }
  puStack_18 = (undefined1 *)param_1[0x10];
  param_1[0x40] = 0;
  param_1[0x41] = (uint)CONCAT11(*puStack_18,puStack_18[1]);
  if (*param_1 == 0xfeff) {
    if ((int)param_1[0x41] < 0xff00) {
LAB_011a625b: ;
      puVar12 = (undefined4 *)(puStack_18 + 2);
      puVar16 = (undefined4 *)(param_1[0x16] + 0xb8);
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar16 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar16 = puVar16 + 1;
      }
      uVar3 = (uint)(byte)puStack_18[0x22];
      puVar9 = puStack_18 + 0x23;
      param_1[0x1b] = 0;
      if ((param_1[10] == 0) || ((param_1[0x3d] & 0x10000) == 0)) {
        iVar8 = FUN_01181f50(param_1,puVar9,uVar3);
        if (iVar8 != 1) {
          if (iVar8 == -1) goto LAB_011a6781;
          goto LAB_011a6307;
        }
        param_1[0x1b] = 1;
      }
      else {
LAB_011a6307: ;
        iVar8 = FUN_01181a10((int *)param_1,1);
        if (iVar8 == 0) goto LAB_011a6781;
      }
      pbVar10 = puVar9 + uVar3;
      if (*param_1 == 0xfeff) {
        pbVar13 = (byte *)(uint)*pbVar10;
        pbStack_8 = pbVar13;
        uVar4 = FUN_0117c940((int *)param_1,0x20,0,0);
        if ((((uVar4 & 0x2000) != 0) && (*(int *)param_1[0x17] == 0)) &&
           (pbVar13 != (byte *)((int *)param_1[0x17])[0x11])) {
          uVar3 = 0x134;
          goto LAB_011a66c6;
        }
        if ((byte *)0x20 < pbVar13) {
          uVar15 = 0x32;
          uVar3 = 0x134;
          goto LAB_011a66cb;
        }
        uVar4 = FUN_0117c940((int *)param_1,0x20,0,0);
        if (((uVar4 & 0x2000) != 0) && (pbVar13 != (byte *)0x0)) {
          memcpy((void *)(param_1[0x17] + 0x24),pbVar10 + 1,(size_t)pbVar13);
          piVar5 = (int *)param_1[0x17];
          if (*(code **)(param_1[0x36] + 0x7c) == (code *)0x0) {
            piVar17 = piVar5 + 9;
            uVar4 = piVar5[0x11];
            for (; piVar1 = piVar5 + 1, 3 < uVar4; uVar4 = uVar4 - 4) {
              if (*piVar17 != *piVar1) goto LAB_011a641c;
              piVar17 = piVar17 + 1;
              piVar5 = piVar1;
            }
            if ((uVar4 == 0) ||
               (((char)*piVar1 == (char)*piVar17 &&
                ((uVar4 < 2 ||
                 ((*(char *)((int)piVar5 + 5) == *(char *)((int)piVar17 + 1) &&
                  ((uVar4 < 3 || (*(char *)((int)piVar5 + 6) == *(char *)((int)piVar17 + 2))))))))))
               ) goto LAB_011a642a;
LAB_011a641c: ;
            uVar3 = 0x134;
          }
          else {
            iVar8 = (**(code **)(param_1[0x36] + 0x7c))((void *)(param_1 + 0x36), param_1,piVar5 + 9,pbVar13);
            if (iVar8 != 0) goto LAB_011a642a;
            uVar3 = 0x134;
          }
LAB_011a66c6: ;
          uVar15 = 0x28;
          goto LAB_011a66cb;
        }
LAB_011a642a: ;
        pbVar10 = pbVar10 + 1 + (int)pbStack_8;
      }
      uVar4 = (uint)CONCAT11(*pbVar10,pbVar10[1]);
      if ((uVar4 == 0) && (uVar3 != 0)) {
        uVar15 = 0x2f;
        uVar3 = 0xb7;
      }
      else {
        pbStack_8 = puStack_18 + iStack_14;
        pbVar13 = pbVar10 + 2 + uVar4;
        if (pbVar13 < pbStack_8) {
          if ((uVar4 != 0) &&
             (piVar5 = FUN_0117b840((int *)param_1,(int)(pbVar10 + 2),uVar4,(int *)&local_1c),
             piVar5 == (int *)0x0)) goto LAB_011a6781;
          if ((param_1[0x1b] != 0) && (uVar4 != 0)) {
            iVar8 = *(int *)(*(int *)(param_1[0x2f] + 0xac) + 8);
            iVar14 = 0;
            iVar6 = ASN1_item_d2i(local_1c);
            if (0 < iVar6) {
              do {
                iVar6 = sk_value(local_1c,iVar14);
                if (*(int *)(iVar6 + 8) == iVar8) goto LAB_011a652d;
                iVar14 = iVar14 + 1;
                iVar6 = ASN1_item_d2i(local_1c);
              } while (iVar14 < iVar6);
            }
            if (((param_1[0x3d] & 8) == 0) || (iVar8 = ASN1_item_d2i(local_1c), iVar8 != 1)) {
              uVar15 = 0x2f;
              uVar3 = 0xd7;
              goto LAB_011a66cb;
            }
            uVar15 = sk_value(local_1c,0);
            *(undefined4 *)(param_1[0x2f] + 0xac) = uVar15;
          }
LAB_011a652d: ;
          uVar3 = (uint)*pbVar13;
          if (pbStack_8 < pbVar13 + uVar3 + 1) {
            uVar15 = 0x32;
            uVar3 = 0x9f;
          }
          else {
            iVar8 = 0;
            if (uVar3 != 0) {
LAB_011a6570: ;
              if (pbVar13[iVar8 + 1] != 0) goto code_r0x011a6576;
              if (iVar8 < (int)uVar3) {
                *(undefined4 *)(param_1[0x16] + 0x394) = 0;
                puVar7 = local_4;
                if (*(undefined4 **)(param_1[0x36] + 0x98) != (undefined4 *)0x0) {
                  pbStack_8 = (byte *)ASN1_item_d2i(*(undefined4 **)(param_1[0x36] + 0x98));
                  iVar8 = 0;
                  if (0 < (int)pbStack_8) {
                    do {
                      puVar7 = (uint *)sk_value(*(int **)(param_1[0x36] + 0x98),iVar8);
                      iVar6 = 0;
                      do {
                        if (*puVar7 == (uint)pbVar13[iVar6 + 1]) {
                          *(uint **)(param_1[0x16] + 0x394) = puVar7;
                          goto LAB_011a6631;
                        }
                        iVar6 = iVar6 + 1;
                      } while (iVar6 < (int)uVar3);
                      iVar8 = iVar8 + 1;
                    } while (iVar8 < (int)pbStack_8);
                  }
                  puVar7 = (uint *)0x0;
                }
LAB_011a6631: ;
                puVar11 = (uint *)0x0;
                if (param_1[0x1b] != 0) {
                  puVar7 = param_1 + 0x3d;
                  uVar3 = param_1[0x2f];
                  param_1 = (uint *)0x0;
                  if ((*puVar7 & 0x40000000) != 0) {
                    piVar5 = *(int **)(uVar3 + 0xb4);
                    iVar6 = 0;
                    iVar8 = ASN1_item_d2i(piVar5);
                    if (0 < iVar8) {
                      do {
                        puVar7 = (uint *)sk_value(piVar5,iVar6);
                        if ((puVar7[3] & 0x200000) != 0) {
                          puVar11 = puVar7;
                        }
                        if ((puVar7[4] & 2) != 0) {
                          param_1 = puVar7;
                        }
                        iVar6 = iVar6 + 1;
                        iVar8 = ASN1_item_d2i(piVar5);
                      } while (iVar6 < iVar8);
                      if (puVar11 != (uint *)0x0) {
                        *(uint **)(puVar2[0x16] + 0x358) = puVar11;
                        goto LAB_011a6779;
                      }
                      puVar7 = param_1;
                      if (param_1 != (uint *)0x0) goto LAB_011a6759;
                    }
                    uVar3 = puVar2[0x2f];
                  }
                  *(undefined4 *)(puVar2[0x16] + 0x358) = *(undefined4 *)(uVar3 + 0xac);
LAB_011a6779: ;
                  local_10 = 1;
                  goto LAB_011a6781;
                }
                if (puVar7 == (uint *)0x0) {
                  uVar3 = 0;
                }
                else {
                  uVar3 = *puVar7;
                }
                *(uint *)(param_1[0x2f] + 0xa8) = uVar3;
                if (*(int *)(param_1[0x2f] + 0xb4) != 0) {
                  OPENSSL_NONPIC_relocated(*(int *)(param_1[0x2f] + 0xb4));
                }
                *(int **)(param_1[0x2f] + 0xb4) = local_1c;
                if (local_1c != (int *)0x0) {
                  local_1c = (int *)0x0;
                  piVar5 = (int *)SSL_get_ciphers_1a0bf0((int)param_1);
                  puVar7 = (uint *)FUN_0119ff70((int *)param_1,*(int **)(param_1[0x2f] + 0xb4),
                                                piVar5);
                  if (puVar7 != (uint *)0x0) {
LAB_011a6759: ;
                    *(uint **)(puVar2[0x16] + 0x358) = puVar7;
                    goto LAB_011a6779;
                  }
                  uVar3 = 0xc1;
                  goto LAB_011a66c6;
                }
                uVar15 = 0x2f;
                uVar3 = 0xb6;
                goto LAB_011a66cb;
              }
            }
            uVar15 = 0x32;
            uVar3 = 0xbb;
          }
        }
        else {
          uVar15 = 0x32;
          uVar3 = 0x9f;
        }
      }
      goto LAB_011a66cb;
    }
  }
  else if ((int)*param_1 <= (int)param_1[0x41]) goto LAB_011a625b;
  FUN_01180d50(0x14,0x8a,0x10b,0,0);
  if ((param_1[0x41] & 0xffffff00) == 0x300) {
    *param_1 = param_1[0x41];
  }
  FUN_011a0930((int *)param_1,2,0x46);
LAB_011a6781: ;
  if (local_1c != (int *)0x0) {
    OPENSSL_NONPIC_relocated((int)local_1c);
  }
  return local_10;
code_r0x011a6576: ;
  iVar8 = iVar8 + 1;
  if ((int)uVar3 <= iVar8) goto code_r0x011a657b;
  goto LAB_011a6570;
code_r0x011a657b: ;
  uVar15 = 0x32;
  uVar3 = 0xbb;
LAB_011a66cb: ;
  FUN_01180d50(0x14,0x8a,uVar3,0,0);
  FUN_011a0930((int *)param_1,2,uVar15);
  goto LAB_011a6781;
}
#undef local_1c
#undef puStack_18
#undef iStack_14
#undef local_10
#undef local_c
#undef pbStack_8
#undef local_4

// FUN_011a67a0 @ 0x011a67a0 (SporeApp(V2).c:2183225) [ci_lift]
undefined4 FUN_011a67a0_ghidra(undefined4 *param_1)
{
  undefined1 *puVar1;
  size_t _Size;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  __time64_t _Var8;
  
  if (param_1[0xd] != 0x2130) {
LAB_011a68ec: ;
    uVar4 = FUN_011a1cf0(param_1,0x16);
    return uVar4;
  }
  puVar1 = *(undefined1 **)(param_1[0xf] + 4);
  iVar2 = param_1[0x16];
  _Var8 = _time64((__time64_t *)0x0);
  *(char *)(iVar2 + 0x98) = (char)((ulonglong)_Var8 >> 0x18);
  *(char *)(iVar2 + 0x99) = (char)((ulonglong)_Var8 >> 0x10);
  *(char *)(iVar2 + 0x9a) = (char)((ulonglong)_Var8 >> 8);
  *(char *)(iVar2 + 0x9b) = (char)_Var8;
  iVar2 = FUN_01178650();
  if (0 < iVar2) {
    puVar1[4] = (char)((uint)*param_1 >> 8);
    puVar1[5] = *(undefined1 *)param_1;
    puVar6 = (undefined4 *)(param_1[0x16] + 0x98);
    puVar7 = (undefined4 *)(puVar1 + 6);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((*(byte *)(param_1[0x36] + 0x20) & 2) == 0) {
      *(undefined4 *)(param_1[0x2f] + 0x44) = 0;
    }
    _Size = *(size_t *)(param_1[0x2f] + 0x44);
    if ((int)_Size < 0x21) {
      puVar1[0x26] = (char)_Size;
      puVar5 = puVar1 + 0x27;
      memcpy(puVar5,(void *)(param_1[0x2f] + 0x48),_Size);
      iVar2 = FUN_0119ff30(*(int *)(param_1[0x16] + 0x358),puVar5 + _Size);
      puVar5 = puVar5 + _Size + iVar2;
      if (*(undefined1 **)(param_1[0x16] + 0x394) == (undefined1 *)0x0) {
        *puVar5 = 0;
      }
      else {
        *puVar5 = **(undefined1 **)(param_1[0x16] + 0x394);
      }
      puVar3 = puVar5 + (1 - (int)(puVar1 + 4));
      *puVar1 = 2;
      puVar1[1] = (char)((uint)puVar3 >> 0x10);
      puVar1[2] = (char)((uint)puVar3 >> 8);
      puVar1[3] = (char)puVar3;
      param_1[0xd] = 0x1111;
      param_1[0x11] = puVar5 + (1 - (int)puVar1);
      param_1[0x12] = 0;
      goto LAB_011a68ec;
    }
    FUN_01180d50(0x14,0xf2,0x44,0,0);
  }
  return 0xffffffff;
}

// FUN_011a6900 @ 0x011a6900 (SporeApp(V2).c:2183294)
void FUN_011a6900(undefined4 *param_1)
{
  undefined1 *puVar1;
  
  if (param_1[0xd] == 0x2170) {
    puVar1 = *(undefined1 **)(param_1[0xf] + 4);
    *puVar1 = 0xe;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    param_1[0xd] = 0x2171;
    param_1[0x11] = 4;
    param_1[0x12] = 0;
  }
  FUN_011a1cf0(param_1,0x16);
  return;
}

// FUN_011a6940 @ 0x011a6940 (SporeApp(V2).c:2183315)
undefined4 FUN_011a6940(uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int local_18;
  int local_10;
  
  puVar3 = param_1;
  if (param_1[0xd] == 0x2160) {
    piVar2 = (int *)param_1[0xf];
    iVar10 = piVar2[1];
    param_1 = (uint *)(iVar10 + 5);
    iVar4 = ssl3_get_req_cert_type_1ea250((int *)puVar3,(undefined1 *)param_1);
    *(char *)(iVar10 + 4) = (char)iVar4;
    param_1 = (uint *)((int)param_1 + iVar4 + 2);
    iVar10 = iVar4 + 3;
    piVar5 = (int *)SSL_get_client_CA_list_1db9a0(puVar3);
    local_18 = 0;
    GHIDRA_PART(ushort, local_18, 0) = 0;
    if (piVar5 != (int *)0x0) {
      local_10 = 0;
      iVar6 = ASN1_item_d2i(piVar5);
      if (0 < iVar6) {
        do {
          uVar8 = sk_value(piVar5,local_10);
          iVar6 = FUN_01194f50(uVar8,(int *)0x0);
          iVar9 = BUF_MEM_grow_clean(piVar2,iVar6 + 6 + iVar10);
          if (iVar9 == 0) {
            FUN_01180d50(0x14,0x96,7,0,0);
            return 0xffffffff;
          }
          puVar1 = (uint *)(piVar2[1] + 4 + iVar10);
          if ((puVar3[0x3d] & 0x20000000) == 0) {
            *(char *)puVar1 = (char)((uint)iVar6 >> 8);
            *(char *)((int)puVar1 + 1) = (char)iVar6;
            param_1 = (uint *)((int)puVar1 + 2);
            FUN_01194f50(uVar8,(int *)&param_1);
            local_18 = local_18 + 2;
            iVar9 = iVar6 + 2;
          }
          else {
            param_1 = puVar1;
            FUN_01194f50(uVar8,(int *)&param_1);
            *(char *)((int)puVar1 + 1) = (char)(iVar6 + -2);
            *(char *)puVar1 = (char)((uint)(iVar6 + -2) >> 8);
            iVar9 = iVar6;
          }
          local_18 = local_18 + iVar6;
          iVar10 = iVar9 + iVar10;
          local_10 = local_10 + 1;
          iVar6 = ASN1_item_d2i(piVar5);
        } while (local_10 < iVar6);
      }
    }
    puVar7 = (undefined1 *)(piVar2[1] + iVar4 + 5);
    *puVar7 = (char)((ushort)(undefined2)local_18 >> 8);
    puVar7[1] = (char)(undefined2)local_18;
    puVar7 = (undefined1 *)piVar2[1];
    *puVar7 = 0xd;
    puVar7[3] = (char)iVar10;
    puVar7[1] = (char)((uint)iVar10 >> 0x10);
    puVar7[2] = (char)((uint)iVar10 >> 8);
    puVar3[0x11] = iVar10 + 4U;
    puVar3[0x12] = 0;
    puVar7 = (undefined1 *)(*(int *)(puVar3[0xf] + 4) + iVar10 + 4U);
    *puVar7 = 0xe;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    param_1 = (uint *)(puVar7 + 4);
    puVar3[0x11] = puVar3[0x11] + 4;
    puVar3[0xd] = 0x2161;
  }
  uVar8 = FUN_011a1cf0(puVar3,0x16);
  return uVar8;
}

// FUN_011a6b60 @ 0x011a6b60 (SporeApp(V2).c:2183403) [code_label, frame, regvars, vcall_this]
uint FUN_011a6b60(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011a6c14();
  extern uint LAB_011a7013();
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  size_t sVar5;
  int *piVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_1c = (byte *)0x0;
  local_18 = (int *)0x0;
  local_c = (int *)0x0;
  local_14 = (undefined4 *)0x0;
  uVar2 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x2190,0x2191,0x10,0x800,&local_8);
  if (local_8 == 0) {
    return uVar2;
  }
  iVar13 = param_1[0x16];
  uStack_4 = *(uint *)(*(int *)(iVar13 + 0x358) + 0xc);
  pbVar12 = (byte *)param_1[0x10];
  if ((uStack_4 & 1) == 0) {
    if ((uStack_4 & 0x16) == 0) {
      uVar9 = uStack_4 & 0x40;
      if ((uVar9 == 0) && (-1 < (char)uStack_4)) {
        uVar2 = 0xf9;
        goto LAB_011a6f20;
      }
      uStack_10 = 1;
      local_1c = (byte *)EC_KEY_new();
      if (local_1c == (byte *)0x0) {
        iVar13 = 0;
        pbVar12 = (byte *)0x0;
        pbVar11 = (byte *)0x41;
      }
      else {
        if (uVar9 == 0) {
          iVar13 = *(int *)(param_1[0x16] + 0x360);
        }
        else {
          iVar13 = *(int *)(*(int *)(param_1[0x25] + 0x54) + 0xc);
        }
        piVar6 = (int *)FUN_011922c0(iVar13);
        piVar7 = (int *)FUN_01192300(iVar13);
        bVar1 = FUN_011922d0((int)local_1c,piVar6);
        if ((CONCAT31(extraout_var,bVar1) == 0) ||
           (bVar1 = FUN_01192310((int)local_1c,piVar7), CONCAT31(extraout_var_00,bVar1) == 0)) {
LAB_011a7013: ;
          iVar13 = 0;
          pbVar12 = (byte *)0x0;
          pbVar11 = (byte *)0x10;
        }
        else {
          local_c = FUN_011b2140(piVar6);
          if (local_c == (int *)0x0) {
            pbVar11 = (byte *)0x41;
            pbVar12 = (byte *)0x0;
            iVar13 = 0;
          }
          else {
            if (uVar2 == 0) {
              if ((uStack_4 & 0x80) == 0) {
                local_18 = FUN_0117da60(*(int **)(param_1[0x2f] + 0x94));
                if ((local_18 != (int *)0x0) && (*local_18 == 0x198)) {
                  piVar7 = (int *)FUN_011874d0(local_18[3]);
                  iVar13 = ec_compare_public_key(local_c,piVar7);
                  if (iVar13 == 0) goto LAB_011a7013;
                  uStack_10 = 2;
                  goto LAB_011a6f76;
                }
                uVar2 = 0x139;
              }
              else {
                uVar2 = 0x137;
              }
              goto LAB_011a6f20;
            }
            local_14 = FUN_01187a80();
            if (local_14 == (undefined4 *)0x0) {
              pbVar11 = (byte *)0x41;
              pbVar12 = (byte *)0x0;
              iVar13 = 0;
            }
            else {
              iVar13 = FUN_011b2650(piVar6,local_c,pbVar12 + 1,(uint)*pbVar12,local_14);
              if (iVar13 == 0) goto LAB_011a7013;
              pbVar12 = *(byte **)(param_1[0xf] + 4);
LAB_011a6f76: ;
              iVar8 = FUN_011b1f50(piVar6);
              iVar13 = 0;
              if (iVar8 < 1) {
                pbVar12 = (byte *)0x0;
                pbVar11 = (byte *)0x2b;
              }
              else {
                sVar5 = lib_openssl_ECDH_compute_key(pbVar12,(int)(iVar8 + 7 + (iVar8 + 7 >> 0x1f & 7U)) >> 3,
                                     local_c,(int)local_1c,0);
                if (0 < (int)sVar5) {
                  FUN_01191780(local_18);
                  FUN_011b21d0(local_c);
                  FUN_01191f70(local_1c);
                  FUN_01187ad0((int)local_14);
                  uVar3 = (**(code **)(*(int *)(param_1[2] + 100) + 0xc))
                                    ((void *)(param_1[2] + 100), param_1,param_1[0x2f] + 0x14,pbVar12,sVar5);
                  *(undefined4 *)(param_1[0x2f] + 0x10) = uVar3;
                  FUN_01183810(pbVar12,sVar5);
                  return uStack_10;
                }
                iVar13 = 0;
                pbVar12 = (byte *)0x0;
                pbVar11 = (byte *)0x2b;
              }
            }
          }
        }
      }
    }
    else {
      uVar9 = (uint)CONCAT11(*pbVar12,pbVar12[1]);
      pbVar10 = pbVar12 + 2;
      if ((uVar2 == CONCAT11(*pbVar12,pbVar12[1]) + 2) ||
         (uVar9 = uVar2, pbVar10 = pbVar12, (*(byte *)(param_1 + 0x3d) & 0x80) != 0)) {
        if (uVar2 == 0) {
          uVar2 = 0xec;
        }
        else {
          iVar13 = *(int *)(iVar13 + 0x35c);
          if (iVar13 != 0) {
            pbVar4 = (byte *)FUN_0117ac80(pbVar10,uVar9,(int *)0x0);
            pbVar12 = pbVar4;
            if (pbVar4 == (byte *)0x0) {
              pbVar11 = (byte *)0x82;
              iVar13 = 0;
            }
            else {
              pbVar11 = pbVar10;
              sVar5 = RSA_private_decrypt(pbVar10,pbVar4,iVar13);
              if (0 < (int)sVar5) {
                FUN_01196740(*(int *)(param_1[0x16] + 0x35c));
                *(undefined4 *)(param_1[0x16] + 0x35c) = 0;
                FUN_0117a910(pbVar4);
                uVar3 = (**(code **)(*(int *)(param_1[2] + 100) + 0xc))
                                  ((void *)(param_1[2] + 100), param_1,param_1[0x2f] + 0x14,pbVar10,sVar5);
                *(undefined4 *)(param_1[0x2f] + 0x10) = uVar3;
                FUN_01183810(pbVar10,sVar5);
                return 1;
              }
            }
            goto LAB_011a7019;
          }
          uVar2 = 0xab;
        }
        goto LAB_011a6f20;
      }
      iVar13 = 0;
      pbVar11 = (byte *)0x94;
      pbVar12 = (byte *)0x0;
    }
LAB_011a7019: ;
    FUN_01180d50(0x14,0x8b,(uint)pbVar11,pbVar12,iVar13);
  }
  else {
    if (*(int *)(iVar13 + 0x380) == 0) {
      piVar6 = *(int **)(param_1[0x25] + 0x2c);
      if (((piVar6 != (int *)0x0) && (*piVar6 == 6)) && (piVar6[3] != 0)) goto LAB_011a6c14;
      uVar2 = 0xa8;
    }
    else {
      if ((param_1[0x25] != 0) && (*(int *)(param_1[0x25] + 0x10) != 0)) {
LAB_011a6c14: ;
        pbVar11 = pbVar12;
        if (((*param_1 < 0x301) ||
            ((param_1[0x41] == 0x100 ||
             (pbVar11 = pbVar12 + 2, uVar2 == CONCAT11(*pbVar12,pbVar12[1]) + 2)))) ||
           (pbVar11 = pbVar12, (param_1[0x3d] & 0x100U) != 0)) {
          iVar13 = RSA_private_decrypt_1d5220();
          if (iVar13 == 0x30) {
            if ((((uint)*pbVar11 == param_1[0x41] >> 8) && (pbVar11[1] == (byte)param_1[0x41])) ||
               (((param_1[0x3d] & 0x800000U) != 0 &&
                (((uint)*pbVar11 == *param_1 >> 8 && (pbVar11[1] == (byte)*param_1))))))
            goto LAB_011a6cd3;
          }
          FUN_01180e40();
          *pbVar11 = (byte)((uint)param_1[0x41] >> 8);
          pbVar11[1] = *(byte *)(param_1 + 0x41);
          iVar13 = FUN_01178650();
          if (0 < iVar13) {
LAB_011a6cd3: ;
            uVar3 = (**(code **)(*(int *)(param_1[2] + 100) + 0xc))
                              ((void *)(param_1[2] + 100), param_1,param_1[0x2f] + 0x14,pbVar11,0x30);
            *(undefined4 *)(param_1[0x2f] + 0x10) = uVar3;
            FUN_01183810(pbVar11,0x30);
            return 1;
          }
          goto LAB_011a7028;
        }
        iVar13 = 0;
        pbVar11 = (byte *)0xea;
        pbVar12 = (byte *)0x0;
        goto LAB_011a7019;
      }
      uVar2 = 0xad;
    }
LAB_011a6f20: ;
    FUN_01180d50(0x14,0x8b,uVar2,0,0);
    FUN_011a0930(param_1,2,0x28);
  }
LAB_011a7028: ;
  FUN_01191780(local_18);
  FUN_011b21d0(local_c);
  if (local_1c != (byte *)0x0) {
    FUN_01191f70(local_1c);
  }
  FUN_01187ad0((int)local_14);
  return 0xffffffff;
}
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_011a7070 @ 0x011a7070 (SporeApp(V2).c:2183638) [code_label, frame, vcall_this]
int FUN_011a7070(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_011a72c9();
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 *puVar7;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0;
  iVar1 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x21a0,0x21a1,0xffffffff,0x202,&local_8);
  if (local_8 == 0) {
    return iVar1;
  }
  piVar6 = *(int **)(param_1[0x2f] + 0x94);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
    piVar2 = (int *)0x0;
    uVar3 = local_4;
  }
  else {
    piVar2 = FUN_0117da60(piVar6);
    uVar3 = FUN_011bd830(piVar6,piVar2);
  }
  iVar4 = param_1[0x16];
  if (*(int *)(iVar4 + 0x354) != 0xf) {
    *(undefined4 *)(iVar4 + 0x368) = 1;
    if ((piVar6 == (int *)0x0) || ((uVar3 | 0x10) == 0)) {
      FUN_01191780(piVar2);
      return 1;
    }
    uVar5 = 10;
    FUN_01180d50(0x14,0x88,0xae,0,0);
    goto LAB_011a7319;
  }
  if (piVar6 == (int *)0x0) {
    uVar3 = 0xba;
  }
  else {
    if ((uVar3 & 0x10) == 0) {
      FUN_01180d50(0x14,0x88,0xdc,0,0);
      uVar5 = 0x2f;
      goto LAB_011a7319;
    }
    if (*(int *)(iVar4 + 0x1a4) == 0) {
      puVar7 = (undefined1 *)param_1[0x10];
      iVar1 = iVar1 + -2;
      piVar6 = (int *)(uint)CONCAT11(*puVar7,puVar7[1]);
      puVar7 = puVar7 + 2;
      if (iVar1 < (int)piVar6) {
        uVar3 = 0x9f;
      }
      else {
        iVar4 = FUN_01191250(piVar2);
        if ((((int)piVar6 <= iVar4) && (iVar1 <= iVar4)) && (0 < iVar1)) {
          iVar1 = *piVar2;
          if (iVar1 == 6) {
            iVar1 = FUN_0117a150(0x72,(int *)(param_1[0x16] + 0x1c8),0x24,puVar7,(size_t)piVar6,
                                 piVar2[3]);
            if (iVar1 < 0) {
              uVar5 = 0x33;
              FUN_01180d50(0x14,0x88,0x76,0,0);
            }
            else {
              if (iVar1 != 0) goto LAB_011a72c9;
              uVar5 = 0x33;
              FUN_01180d50(0x14,0x88,0x7a,0,0);
            }
          }
          else if (iVar1 == 0x74) {
            iVar1 = lib_openssl_DSA_verify(piVar2[1],param_1[0x16] + 0x1d8,0x14,puVar7,piVar6,piVar2[3]);
            if (0 < iVar1) {
LAB_011a72c9: ;
              FUN_01191780(piVar2);
              return 1;
            }
            uVar5 = 0x33;
            FUN_01180d50(0x14,0x88,0x70,0,0);
          }
          else if (iVar1 == 0x198) {
            iVar1 = lib_openssl_ECDSA_verify(piVar2[1],param_1[0x16] + 0x1d8,0x14,puVar7,piVar6,piVar2[3]);
            if (0 < iVar1) goto LAB_011a72c9;
            uVar5 = 0x33;
            FUN_01180d50(0x14,0x88,0x131,0,0);
          }
          else {
            FUN_01180d50(0x14,0x88,0x44,0,0);
            uVar5 = 0x2b;
          }
          goto LAB_011a7319;
        }
        uVar3 = 0x109;
      }
      FUN_01180d50(0x14,0x88,uVar3,0,0);
      uVar5 = 0x32;
      goto LAB_011a7319;
    }
    uVar3 = 0x85;
  }
  FUN_01180d50(0x14,0x88,uVar3,0,0);
  uVar5 = 10;
LAB_011a7319: ;
  FUN_011a0930(param_1,2,uVar5);
  FUN_01191780(piVar2);
  return 0;
}
#undef local_8
#undef local_4

// FUN_011a7340 @ 0x011a7340 (SporeApp(V2).c:2183751) [code_label, frame, vcall_this]
int FUN_011a7340(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011a75b0();
  extern uint LAB_011a76a9();
  extern uint LAB_011a7721();
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  int iVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  iVar9 = -1;
  local_10 = 0;
  local_14 = (int *)0x0;
  iVar3 = (**(code **)(param_1[2] + 0x30))((void *)(param_1 + 2), param_1,0x2180,0x2181,0xffffffff,param_1[0x3f],&local_8);
  if (local_8 == 0) {
    return iVar9;
  }
  iVar1 = piVar2[0x16];
  if (*(int *)(iVar1 + 0x354) == 0x10) {
    if (((piVar2[0x31] & 1U) == 0) || ((piVar2[0x31] & 2U) == 0)) {
      if ((*piVar2 < 0x301) || (*(int *)(iVar1 + 0x398) == 0)) {
        *(undefined4 *)(iVar1 + 0x368) = 1;
        return iVar9;
      }
      FUN_01180d50(0x14,0x89,0xe9,0,0);
      FUN_011a0930(piVar2,2,10);
    }
    else {
      FUN_01180d50(0x14,0x89,199,0,0);
      FUN_011a0930(piVar2,2,0x28);
    }
  }
  else if (*(int *)(iVar1 + 0x354) == 0xb) {
    param_1 = (int *)piVar2[0x10];
    local_14 = (int *)sk_set();
    if (local_14 == (int *)0x0) {
LAB_011a7477: ;
      FUN_01180d50(0x14,0x89,0x41,0,0);
      goto LAB_011a7601;
    }
    uVar8 = (uint)CONCAT21(CONCAT11((char)*param_1,*(undefined1 *)((int)param_1 + 1)),
                           *(undefined1 *)((int)param_1 + 2));
    param_1 = (int *)((int)param_1 + 3);
    if (uVar8 + 3 == iVar3) {
      uVar6 = 0;
      if (uVar8 != 0) {
        do {
          local_10 = 0;
          piVar7 = (int *)(uint)CONCAT21(CONCAT11((char)*param_1,*(undefined1 *)((int)param_1 + 1)),
                                         *(undefined1 *)((int)param_1 + 2));
          param_1 = (int *)((int)param_1 + 3);
          uVar6 = (int)piVar7 + uVar6 + 3;
          if (uVar8 < uVar6) {
LAB_011a75b0: ;
            FUN_01180d50(0x14,0x89,0x87,0,0);
            FUN_011a0930(piVar2,2,0x32);
            goto LAB_011a75f0;
          }
          piStack_4 = param_1;
          local_10 = FUN_0117cf40((uint *)0x0,(int *)&param_1,piVar7);
          if (local_10 == 0) {
            uVar8 = 0xd;
LAB_011a75e1: ;
            FUN_01180d50(0x14,0x89,uVar8,0,0);
            goto LAB_011a75f0;
          }
          if (param_1 != (int *)((int)piStack_4 + (int)piVar7)) goto LAB_011a75b0;
          iVar3 = lh_doall(local_14,local_10);
          if (iVar3 == 0) {
            uVar8 = 0x41;
            goto LAB_011a75e1;
          }
        } while (uVar6 < uVar8);
      }
      local_10 = 0;
      iVar3 = ASN1_item_d2i(local_14);
      if (iVar3 < 1) {
        if (*piVar2 == 0x300) {
          FUN_01180d50(0x14,0x89,0xb0,0,0);
          FUN_011a0930(piVar2,2,0x28);
        }
        else {
          if (((piVar2[0x31] & 1U) == 0) || ((piVar2[0x31] & 2U) == 0)) goto LAB_011a76a9;
          FUN_01180d50(0x14,0x89,199,0,0);
          FUN_011a0930(piVar2,2,0x28);
        }
      }
      else {
        iVar3 = FUN_01194d60((int)piVar2,local_14);
        if (iVar3 != 0) {
LAB_011a76a9: ;
          if (*(int *)(piVar2[0x2f] + 0x94) != 0) {
            FUN_0117cf90();
          }
          uVar4 = sk_shift_1a4080(local_14);
          *(undefined4 *)(piVar2[0x2f] + 0x94) = uVar4;
          *(int *)(piVar2[0x2f] + 0x98) = piVar2[0x38];
          if (*(int *)(piVar2[0x2f] + 0x90) != 0) {
LAB_011a7721: ;
            if (**(int **)(piVar2[0x2f] + 0x90) != 0) {
              sk_pop_free_1a43b0((int *)**(int **)(piVar2[0x2f] + 0x90),FUN_0117cf90);
            }
            **(undefined4 **)(piVar2[0x2f] + 0x90) = local_14;
            return 1;
          }
          puVar5 = FUN_01194c60();
          *(undefined1 **)(piVar2[0x2f] + 0x90) = puVar5;
          if (*(int *)(piVar2[0x2f] + 0x90) != 0) goto LAB_011a7721;
          goto LAB_011a7477;
        }
        uVar4 = ssl3_send_server_certificate(piVar2[0x38]);
        FUN_01180d50(0x14,0x89,0xb2,0,0);
        FUN_011a0930(piVar2,2,uVar4);
      }
    }
    else {
      FUN_01180d50(0x14,0x89,0x9f,0,0);
      FUN_011a0930(piVar2,2,0x32);
    }
  }
  else {
    FUN_01180d50(0x14,0x89,0x106,0,0);
    FUN_011a0930(piVar2,2,10);
  }
LAB_011a75f0: ;
  if (local_10 != 0) {
    FUN_0117cf90();
  }
LAB_011a7601: ;
  if (local_14 != (int *)0x0) {
    sk_pop_free_1a43b0(local_14,FUN_0117cf90);
  }
  return iVar9;
}
#undef local_14
#undef local_10
#undef local_8
#undef piStack_4

// FUN_011a7770 @ 0x011a7770 (SporeApp(V2).c:2183896)
undefined4 FUN_011a7770(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1[0xd] == 0x2140) {
    piVar1 = (int *)FUN_0117bf80((int)param_1);
    if ((piVar1 == (int *)0x0) &&
       ((*(uint *)(*(int *)(param_1[0x16] + 0x358) + 0xc) & 0x7fff) != 0x2020)) {
      FUN_01180d50(0x14,0x9a,0x44,0,0);
      return 0;
    }
    iVar2 = FUN_011a1f60((int)param_1,piVar1);
    param_1[0xd] = 0x2141;
    param_1[0x11] = iVar2;
    param_1[0x12] = 0;
  }
  uVar3 = FUN_011a1cf0(param_1,0x16);
  return uVar3;
}

// FUN_011a77f0 @ 0x011a77f0 (SporeApp(V2).c:2183921) [ci_lift, regvars]
undefined4 FUN_011a77f0_ghidra(void)
{
  int in_EAX;
  
  if (in_EAX < 0x2c5) {
    if (in_EAX == 0x2c4) {
      return 0xf;
    }
    if (in_EAX == 0x199) {
      return 0x13;
    }
    if (in_EAX == 0x19f) {
      return 0x17;
    }
  }
  else {
    switch(in_EAX) {
    case 0x2c5: ;
      return 0x10;
    case 0x2c6: ;
      return 0x11;
    case 0x2c7: ;
      return 0x12;
    case 0x2c8: ;
      return 0x14;
    case 0x2c9: ;
      return 0x15;
    case 0x2ca: ;
      return 0x16;
    case 0x2cb: ;
      return 0x18;
    case 0x2cc: ;
      return 0x19;
    case 0x2d1: ;
      return 1;
    case 0x2d2: ;
      return 2;
    case 0x2d3: ;
      return 3;
    case 0x2d4: ;
      return 4;
    case 0x2d5: ;
      return 5;
    case 0x2d6: ;
      return 6;
    case 0x2d7: ;
      return 7;
    case 0x2d8: ;
      return 8;
    case 0x2d9: ;
      return 9;
    case 0x2da: ;
      return 10;
    case 0x2db: ;
      return 0xb;
    case 0x2dc: ;
      return 0xc;
    case 0x2dd: ;
      return 0xd;
    case 0x2de: ;
      return 0xe;
    }
  }
  return 0;
}

// FUN_011a7920 @ 0x011a7920 (SporeApp(V2).c:2183990) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011a7920_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01192e50();
  extern uint LAB_01192e70();
  extern uint LAB_011a7aec();
  extern uint LAB_011a7b93();
  extern uint LAB_011a7fda();
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined1 *, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FARR(int *, [4], 0x50)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [4], 0x38)
#define auStack_28 GHIDRA_FARR(undefined1, [36], 0x28)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&iStack_7c;
  puVar9 = (undefined1 *)0x0;
  local_70 = (undefined1 *)0x0;
  local_78 = (undefined1 *)0x0;
  local_74 = 0;
  local_68 = (undefined4 *)0x0;
  SSL_version(&local_60);
  if (param_1[0xd] != 0x2150) goto LAB_011a7fda;
  iVar7 = *(int *)(param_1[0x16] + 0x358);
  bVar1 = *(byte *)(iVar7 + 0xc);
  local_3c = (uint)bVar1;
  local_64 = (int *)param_1[0xf];
  iVar16 = param_1[0x25];
  local_50[3] = (int *)0x0;
  local_50[2] = (int *)0x0;
  local_50[1] = (int *)0x0;
  local_50[0] = (int *)0x0;
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 0x10) == 0) {
      if ((char)bVar1 < '\0') {
        iVar3 = *(int *)(iVar16 + 0x20);
        if ((iVar3 != 0) ||
           ((*(code **)(iVar16 + 0x24) != (code *)0x0 &&
            (iVar3 = (**(code **)(iVar16 + 0x24))
                               (param_1,*(uint *)(iVar7 + 0x10) & 2,
                                (-(uint)((*(uint *)(iVar7 + 0x10) & 8) != 0) & 0xfffffe00) + 0x400),
            iVar3 != 0)))) {
          if (*(byte **)(param_1[0x16] + 0x360) != (byte *)0x0) {
            FUN_01191f70(*(byte **)(param_1[0x16] + 0x360));
            goto LAB_011a7a77;
          }
          if ((iVar3 == 0) || (bVar2 = FUN_01192160(iVar3), CONCAT31(extraout_var,bVar2) == 0)) {
LAB_011a7b93: ;
            FUN_01180d50(0x14,0x9b,0x2b,0,0);
            goto LAB_011a81b0;
          }
          *(int *)(param_1[0x16] + 0x360) = iVar3;
          iVar7 = FUN_011874d0(iVar3);
          if ((((iVar7 == 0) ||
               ((iVar7 = FUN_01192300(iVar3), iVar7 == 0 || ((param_1[0x3d] & 0x80000U) != 0)))) &&
              (iVar7 = FUN_01192190(iVar3), iVar7 == 0)) ||
             (((piVar10 = (int *)FUN_011922c0(iVar3), piVar10 == (int *)0x0 ||
               (iVar7 = FUN_011874d0(iVar3), iVar7 == 0)) ||
              (iVar7 = FUN_01192300(iVar3), iVar7 == 0)))) goto LAB_011a7b93;
          if (((*(byte *)(*(int *)(param_1[0x16] + 0x358) + 0x10) & 2) != 0) &&
             (iVar7 = FUN_011b1f50(piVar10), 0xa3 < iVar7)) {
            FUN_01180d50(0x14,0x9b,0x136,0,0);
            goto LAB_011a81b0;
          }
          FUN_011b1e50((int)piVar10);
          local_74 = FUN_011a77f0();
          uVar15 = 0;
          uVar11 = 0;
          if (local_74 == 0) {
            FUN_01180d50(0x14,0x9b,0x13b,0,0);
            goto LAB_011a81b0;
          }
          uVar14 = 0;
          uVar12 = 4;
          piVar5 = (int *)FUN_011874d0(iVar3);
          iVar7 = ec_group_op_4c(piVar10,piVar5,uVar12,uVar14,uVar11,uVar15);
          local_70 = ERR_put_error_166c90(iVar7,".\\ssl\\s3_srvr.c",0x569);
          puVar6 = FUN_01187a80();
          local_68 = puVar6;
          if ((local_70 == (undefined1 *)0x0) || (puVar6 == (undefined4 *)0x0)) {
            FUN_01180d50(0x14,0x9b,0x41,0,0);
          }
          else {
            uVar11 = 4;
            puVar9 = local_70;
            piVar5 = (int *)FUN_011874d0(iVar3);
            local_78 = (undefined1 *)ec_group_op_4c(piVar10,piVar5,uVar11,puVar9,iVar7,puVar6);
            if (local_78 != (undefined1 *)0x0) {
              FUN_01187ad0((int)local_68);
              piVar10 = (int *)0x0;
              local_68 = (undefined4 *)0x0;
              puVar9 = local_78 + 4;
              local_50[1] = (int *)0x0;
              local_50[2] = (int *)0x0;
              local_50[3] = (int *)0x0;
              goto LAB_011a7d3f;
            }
            FUN_01180d50(0x14,0x9b,0x2b,0,0);
          }
          goto LAB_011a819f;
        }
        uVar13 = 0x137;
      }
      else {
        uVar13 = 0xfa;
      }
    }
    else {
      puVar4 = *(undefined1 **)(iVar16 + 0x18);
      if ((puVar4 != (undefined1 *)0x0) ||
         ((*(code **)(iVar16 + 0x1c) != (code *)0x0 &&
          (puVar4 = (undefined1 *)
                    (**(code **)(iVar16 + 0x1c))
                              (param_1,*(uint *)(iVar7 + 0x10) & 2,
                               (-(uint)((*(uint *)(iVar7 + 0x10) & 8) != 0) & 0xfffffe00) + 0x400),
          puVar4 != (undefined1 *)0x0)))) {
        if (*(int *)(param_1[0x16] + 0x35c) != 0) {
          FUN_01196740(0);
LAB_011a7a77: ;
          FUN_01180d50(0x14,0x9b,0x44,0,0);
          goto LAB_011a81b0;
        }
        iVar7 = FUN_011990c0(&LAB_01192e70,&LAB_01192e50,puVar4);
        if (iVar7 != 0) {
          *(int *)(param_1[0x16] + 0x35c) = iVar7;
          if (((*(int **)(puVar4 + 0x14) == (int *)0x0) || (*(int *)(puVar4 + 0x18) == 0)) ||
             ((param_1[0x3d] & 0x100000U) != 0)) {
            piVar10 = (int *)ssl3_setup_buffers(iVar7);
          }
          else {
            piVar10 = FUN_0117b100(*(int **)(puVar4 + 0x14));
            *(int **)(iVar7 + 0x14) = piVar10;
            piVar10 = FUN_0117b100(*(int **)(puVar4 + 0x18));
            *(int **)(iVar7 + 0x18) = piVar10;
            if (*(int *)(iVar7 + 0x14) == 0) goto LAB_011a7aec;
          }
          if (piVar10 != (int *)0x0) {
            local_50[1] = *(int **)(iVar7 + 0xc);
            local_50[2] = *(int **)(iVar7 + 0x14);
            piVar10 = *(int **)(iVar7 + 8);
            goto LAB_011a7d3f;
          }
        }
LAB_011a7aec: ;
        FUN_01180d50(0x14,0x9b,5,0,0);
        goto LAB_011a81b0;
      }
      uVar13 = 0xab;
    }
LAB_011a817f: ;
    uVar11 = 0x28;
    FUN_01180d50(0x14,0x9b,uVar13,0,0);
LAB_011a8193: ;
    FUN_011a0930(param_1,2,uVar11);
  }
  else {
    iVar3 = *(int *)(iVar16 + 0x10);
    if (iVar3 == 0) {
      if (*(code **)(iVar16 + 0x14) == (code *)0x0) {
        uVar13 = 0xac;
      }
      else {
        iVar3 = (**(code **)(iVar16 + 0x14))
                          (param_1,*(uint *)(iVar7 + 0x10) & 2,
                           (-(uint)((*(uint *)(iVar7 + 0x10) & 8) != 0) & 0xfffffe00) + 0x400);
        if (iVar3 != 0) {
          FUN_01179c60(iVar3);
          *(int *)(iVar16 + 0x10) = iVar3;
          goto LAB_011a79ea;
        }
        uVar13 = 0x11a;
      }
      goto LAB_011a817f;
    }
LAB_011a79ea: ;
    local_50[1] = *(int **)(iVar3 + 0x14);
    piVar10 = *(int **)(iVar3 + 0x10);
    *(undefined4 *)(param_1[0x16] + 0x380) = 1;
LAB_011a7d3f: ;
    iStack_7c = 0;
    local_50[0] = piVar10;
    while (piVar10 != (int *)0x0) {
      iVar7 = FUN_0117a8e0(piVar10);
      iVar7 = (int)(iVar7 + 7 + (iVar7 + 7 >> 0x1f & 7U)) >> 3;
      aiStack_38[iStack_7c] = iVar7;
      iStack_7c = iStack_7c + 1;
      puVar9 = puVar9 + iVar7 + 2;
      piVar10 = local_50[iStack_7c];
    }
    if ((*(uint *)(*(int *)(param_1[0x16] + 0x358) + 0xc) & 0x800) == 0) {
      piStack_6c = (int *)FUN_0117c040((int)param_1,*(int *)(param_1[0x16] + 0x358));
      if (piStack_6c != (int *)0x0) {
        iVar7 = FUN_01191250(piStack_6c);
        goto LAB_011a7dbd;
      }
      uVar11 = 0x32;
      goto LAB_011a8193;
    }
    piStack_6c = (int *)0x0;
    iVar7 = 0;
LAB_011a7dbd: ;
    iVar7 = BUF_MEM_grow_clean(local_64,(int)(puVar9 + iVar7 + 4));
    if (iVar7 == 0) {
      FUN_01180d50(0x14,0x9b,7,0,0);
    }
    else {
      piVar5 = *(int **)(param_1[0xf] + 4);
      piVar10 = piVar5 + 1;
      iStack_7c = 0;
      local_64 = piVar5;
      if (local_50[0] != (int *)0x0) {
        iVar7 = 0;
        do {
          *(char *)piVar10 = (char)((uint)*(undefined4 *)((int)aiStack_38 + iVar7) >> 8);
          *(char *)((int)piVar10 + 1) = (char)aiStack_38[iStack_7c];
          FUN_0117ada0(local_50[iStack_7c],(undefined1 *)((int)piVar10 + 2));
          piVar10 = (int *)((undefined1 *)((int)piVar10 + 2) + aiStack_38[iStack_7c]);
          iStack_7c = iStack_7c + 1;
          iVar7 = iStack_7c * 4;
        } while (local_50[iStack_7c] != (int *)0x0);
      }
      if ((local_3c & 0x80) != 0) {
        *(undefined1 *)piVar10 = 3;
        *(undefined1 *)((int)piVar10 + 1) = 0;
        *(undefined1 *)((int)piVar10 + 2) = (undefined1)local_74;
        *(char *)((int)piVar10 + 3) = (char)local_78;
        memcpy(piVar10 + 1,local_70,(size_t)local_78);
        CRYPTO_free_1654c0(local_70);
        piVar10 = (int *)((int)(piVar10 + 1) + (int)local_78);
      }
      if (piStack_6c == (int *)0x0) {
LAB_011a7fb5: ;
        *(undefined1 *)piVar5 = 0xc;
        *(char *)((int)piVar5 + 3) = (char)puVar9;
        *(char *)((int)piVar5 + 1) = (char)((uint)puVar9 >> 0x10);
        *(char *)((int)piVar5 + 2) = (char)((uint)puVar9 >> 8);
        param_1[0x11] = (int)(puVar9 + 4);
        param_1[0x12] = 0;
LAB_011a7fda: ;
        param_1[0xd] = 0x2151;
        FUN_0119a480((int *)&local_60);
        FUN_011a1cf0(param_1,0x16);
        __security_check_cookie(local_4 ^ (uint)&iStack_7c);
        return;
      }
      iVar7 = *piStack_6c;
      if (iVar7 == 6) {
        local_78 = auStack_28;
        local_74 = 0;
        iVar7 = 2;
        do {
          if (iVar7 == 2) {
            piVar5 = *(int **)(param_1[0x36] + 0x8c);
          }
          else {
            piVar5 = *(int **)(param_1[0x36] + 0x90);
          }
          FUN_0119a2e0((int *)&piStack_6c,piVar5,0);
          EVP_DigestInit_ex((int *)&piStack_6c);
          EVP_DigestInit_ex((int *)&local_68);
          EVP_DigestInit_ex((int *)&local_64);
          FUN_0119a400((int *)&local_60,local_78,&iStack_7c);
          local_78 = local_78 + iStack_7c;
          local_74 = local_74 + iStack_7c;
          iVar7 = iVar7 + -1;
        } while (0 < iVar7);
        uVar13 = FUN_01179f60(0x72,auStack_28,local_74,(undefined1 *)((int)piVar10 + 2),&iStack_40,
                              (byte *)piStack_6c[3]);
        if (0 < (int)uVar13) {
          *(char *)piVar10 = (char)((uint)iStack_40 >> 8);
          *(undefined1 *)((int)piVar10 + 1) = (undefined1)iStack_40;
          puVar9 = puVar9 + iStack_40 + 2;
          piVar5 = local_64;
          goto LAB_011a7fb5;
        }
        FUN_01180d50(0x14,0x9b,4,0,0);
      }
      else {
        iVar16 = 0;
        if (iVar7 == 0x74) {
          piVar8 = (int *)FUN_011a8ff0();
          FUN_0119a2e0((int *)&local_60,piVar8,iVar16);
          EVP_DigestInit_ex((int *)&local_60);
          EVP_DigestInit_ex(&iStack_5c);
          EVP_DigestInit_ex(&iStack_58);
          iVar7 = FUN_011bdaf0(&iStack_54,(undefined1 *)((int)piVar10 + 2),&local_70,local_60);
          if (iVar7 != 0) {
            *(char *)piVar10 = (char)((uint)local_70 >> 8);
            *(undefined1 *)((int)piVar10 + 1) = GHIDRA_PART(uchar, local_70, 0);
            puVar9 = puVar9 + 2 + (int)local_70;
            goto LAB_011a7fb5;
          }
          FUN_01180d50(0x14,0x9b,10,0,0);
        }
        else {
          if (iVar7 != 0x198) {
            uVar13 = 0xfb;
            goto LAB_011a817f;
          }
          piVar8 = (int *)FUN_011a8fe0();
          FUN_0119a2e0((int *)&local_60,piVar8,iVar16);
          EVP_DigestInit_ex((int *)&local_60);
          EVP_DigestInit_ex(&iStack_5c);
          EVP_DigestInit_ex(&iStack_58);
          iVar7 = FUN_011bdaf0(&iStack_54,(undefined1 *)((int)piVar10 + 2),&local_70,local_60);
          if (iVar7 != 0) {
            *(char *)piVar10 = (char)((uint)local_70 >> 8);
            *(undefined1 *)((int)piVar10 + 1) = GHIDRA_PART(uchar, local_70, 0);
            puVar9 = puVar9 + 2 + (int)local_70;
            goto LAB_011a7fb5;
          }
          FUN_01180d50(0x14,0x9b,0x2a,0,0);
        }
      }
    }
  }
LAB_011a819f: ;
  if (local_70 != (undefined1 *)0x0) {
    CRYPTO_free_1654c0(local_70);
  }
LAB_011a81b0: ;
  FUN_01187ad0((int)local_68);
  FUN_0119a480((int *)&local_60);
  __security_check_cookie(local_4 ^ (uint)&iStack_7c);
  return;
}
#undef iStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef piStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef local_50
#undef iStack_40
#undef local_3c
#undef aiStack_38
#undef auStack_28
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a8a70 @ 0x011a8a70 (SporeApp(V2).c:2184342)
undefined * FUN_011a8a70(void)
{
  return &DAT_015cebb0;
}

// FUN_011a8ae0 @ 0x011a8ae0 (SporeApp(V2).c:2184350) [reloc_const]
void FUN_011a8ae0(void)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_011a93f0();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_0119a6f0();
  FUN_01197310(puVar1);
  FUN_011a92c0(((int)GIMG(0x14dff48)),0x8001,((int)GIMG(0x14e4658)));
  FUN_011a92c0(((int)GIMG(0x14dff3c)),0x8001,((int)GIMG(0x14e4658)));
  puVar1 = (uint *)FUN_011bdc80();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_011bdc30();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_011a9000();
  FUN_01197310(puVar1);
  FUN_011a92c0(((int)GIMG(0x14dff30)),0x8001,((int)GIMG(0x14e4170)));
  FUN_011a92c0(((int)GIMG(0x14e3be4)),0x8001,((int)GIMG(0x14e415c)));
  puVar1 = (uint *)FUN_011a8ff0();
  FUN_01197310(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e40d4)),0x8001,((int)GIMG(0x14e3c14)));
  FUN_011a92c0(((int)GIMG(0x14e4a5c)),0x8001,((int)GIMG(0x14e3c14)));
  FUN_011a92c0(((int)GIMG(0x14e4a54)),0x8001,((int)GIMG(0x14e3c14)));
  puVar1 = (uint *)FUN_011a8fe0();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_011bdc20();
  FUN_01197310(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e953c)),0x8001,((int)GIMG(0x14e3bb8)));
  FUN_011a92c0(((int)GIMG(0x14e9534)),0x8001,((int)GIMG(0x14e3bb8)));
  puVar1 = (uint *)FUN_011a9060();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_011a9070();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_011a90d0();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_011a90e0();
  FUN_01197310(puVar1);
  return;
}

// FUN_011a8c30 @ 0x011a8c30 (SporeApp(V2).c:2184393) [reloc_const]
void FUN_011a8c30(void)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_011a9d00();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9d30();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9d40();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a99c0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a99f0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9d10();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a99d0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9a00();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011be420();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e95bc)),0x8002,((int)GIMG(0x14e3f54)));
  FUN_011a92c0(((int)GIMG(0x14e95b4)),0x8002,((int)GIMG(0x14e3f54)));
  puVar1 = (uint *)FUN_011a9cf0();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e646c)),0x8002,((int)GIMG(0x14e4450)));
  FUN_011a92c0(((int)GIMG(0x14e95b0)),0x8002,((int)GIMG(0x14e4450)));
  puVar1 = (uint *)FUN_011a99b0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a99e0();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e95a8)),0x8002,((int)GIMG(0x14e4348)));
  FUN_011a92c0(((int)GIMG(0x14e95a0)),0x8002,((int)GIMG(0x14e4348)));
  puVar1 = (uint *)FUN_011a9d20();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9b00();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9b10();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01176e10();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01176e20();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9530();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9510();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9520();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9500();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9550();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9540();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e6460)),0x8002,((int)GIMG(0x14e43d0)));
  FUN_011a92c0(((int)GIMG(0x14e959c)),0x8002,((int)GIMG(0x14e43d0)));
  puVar1 = (uint *)FUN_011be3e0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011be3c0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011be3d0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011be3b0();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e9594)),0x8002,((int)GIMG(0x14e3c8c)));
  FUN_011a92c0(((int)GIMG(0x14e958c)),0x8002,((int)GIMG(0x14e3c8c)));
  FUN_011a92c0(((int)GIMG(0x14e9580)),0x8002,((int)GIMG(0x14e3c8c)));
  FUN_011a92c0(((int)GIMG(0x14e9574)),0x8002,((int)GIMG(0x14e3c8c)));
  puVar1 = (uint *)FUN_01178270();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178240();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178250();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011783d0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178480();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178260();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e956c)),0x8002,((int)GIMG(0x14e202c)));
  FUN_011a92c0(((int)GIMG(0x14e9564)),0x8002,((int)GIMG(0x14e202c)));
  puVar1 = (uint *)FUN_011782f0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011782c0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011782d0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011783e0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178490();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011782e0();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e955c)),0x8002,((int)GIMG(0x14e1fcc)));
  FUN_011a92c0(((int)GIMG(0x14e9554)),0x8002,((int)GIMG(0x14e1fcc)));
  puVar1 = (uint *)FUN_011783c0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178390();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011783a0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178430();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011784a0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011783b0();
  FUN_011972d0(puVar1);
  FUN_011a92c0(((int)GIMG(0x14e954c)),0x8002,((int)GIMG(0x14e1f6c)));
  FUN_011a92c0(((int)GIMG(0x14e9544)),0x8002,((int)GIMG(0x14e1f6c)));
  FUN_011be1f0();
  FUN_011bdf60();
  return;
}

// FUN_011a8fe0 @ 0x011a8fe0 (SporeApp(V2).c:2184513)
undefined * FUN_011a8fe0(void)
{
  return &DAT_014e95c8;
}

// FUN_011a8ff0 @ 0x011a8ff0 (SporeApp(V2).c:2184521)
undefined * FUN_011a8ff0(void)
{
  return &DAT_014e9610;
}

// FUN_011a9000 @ 0x011a9000 (SporeApp(V2).c:2184529)
undefined * FUN_011a9000(void)
{
  return &DAT_014e9658;
}

// FUN_011a9060 @ 0x011a9060 (SporeApp(V2).c:2184537)
undefined * FUN_011a9060(void)
{
  return &DAT_014e96a0;
}

// FUN_011a9070 @ 0x011a9070 (SporeApp(V2).c:2184545)
undefined * FUN_011a9070(void)
{
  return &DAT_014e96e8;
}

// FUN_011a90d0 @ 0x011a90d0 (SporeApp(V2).c:2184553)
undefined * FUN_011a90d0(void)
{
  return &DAT_014e9730;
}

// FUN_011a90e0 @ 0x011a90e0 (SporeApp(V2).c:2184561)
undefined * FUN_011a90e0(void)
{
  return &DAT_014e9778;
}

// FUN_011a90f0 @ 0x011a90f0 (SporeApp(V2).c:2184569) [ci_lift, vcall_unknown_this]
int FUN_011a90f0_ghidra(int *param_1, int *param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (*param_1 - *param_2 != 0) {
    return *param_1 - *param_2;
  }
  if (DAT_016f2160 != (int *)0x0) {
    iVar3 = *param_1;
    iVar2 = ASN1_item_d2i(DAT_016f2160);
    if (iVar3 < iVar2) {
      iVar3 = sk_value(DAT_016f2160,iVar3);
      iVar3 = (**(code **)(iVar3 + 4))(param_1[2],param_2[2]);
      return iVar3;
    }
  }
  pbVar5 = (byte *)param_2[2];
  pbVar4 = (byte *)param_1[2];
  while( true ) {
    bVar1 = *pbVar4;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = pbVar4[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) break;
    pbVar4 = pbVar4 + 2;
    pbVar5 = pbVar5 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar6) - (uint)(bVar6 != 0);
}

// FUN_011a91d0 @ 0x011a91d0 (SporeApp(V2).c:2184614) [code_label]
#undef DAT_016f2168
#define DAT_016f2168 (*(uint *)GIMG(0x16f2168))
bool FUN_011a91d0(void)
{
  extern uint LAB_011a9170();
  if (DAT_016f2168 != (int *)0x0) {
    return true;
  }
  FUN_0119f100(3);
  DAT_016f2168 = FUN_01194090(&LAB_011a9170,FUN_011a90f0);
  FUN_0119f100(2);
  return DAT_016f2168 != (int *)0x0;
}
#undef DAT_016f2168
#define DAT_016f2168 (*(int * *)GIMG(0x16f2168))

// FUN_011a9210 @ 0x011a9210 (SporeApp(V2).c:2184628) [frame, regvars]
#undef DAT_016f2168
#define DAT_016f2168 (*(uint *)GIMG(0x16f2168))
undefined4 FUN_011a9210(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 == 0) {
    return 0;
  }
  if ((DAT_016f2168 == 0) && (bVar1 = FUN_011a91d0(), CONCAT31(extraout_var,bVar1) == 0)) {
    return 0;
  }
  local_10[0] = param_2 & 0xffff7fff;
  local_8 = param_1;
  iVar2 = CRYPTO_dbg_free(DAT_016f2168,local_10);
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      if ((*(int *)(iVar2 + 4) == 0) || ((param_2 & 0x8000) != 0)) {
        return *(undefined4 *)(iVar2 + 0xc);
      }
      iVar3 = iVar3 + 1;
      if (10 < iVar3) {
        return 0;
      }
      local_8 = *(undefined4 *)(iVar2 + 0xc);
      iVar2 = CRYPTO_dbg_free(DAT_016f2168,local_10);
    } while (iVar2 != 0);
  }
  return 0;
}
#undef local_10
#undef local_8
#undef DAT_016f2168
#define DAT_016f2168 (*(int * *)GIMG(0x16f2168))

// FUN_011a92c0 @ 0x011a92c0 (SporeApp(V2).c:2184666) [ci_lift, code_label, global_type_by_use, vcall_unknown_this]
undefined4 FUN_011a92c0_ghidra(uint param_1, uint param_2, uint param_3)
{
  extern uint LAB_011a9170();
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_016f2168 == (int *)0x0) {
    FUN_0119f100(3);
    DAT_016f2168 = FUN_01194090(&LAB_011a9170,FUN_011a90f0);
    FUN_0119f100(2);
    if (DAT_016f2168 == (int *)0x0) {
      return 0;
    }
  }
  puVar1 = (uint *)ERR_put_error_166c90(0x10,".\\crypto\\objects\\o_names.c",0xbf);
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  puVar1[2] = param_1;
  puVar1[1] = param_2 & 0x8000;
  piVar2 = DAT_016f2168;
  *puVar1 = param_2 & 0xffff7fff;
  puVar1[3] = param_3;
  piVar2 = (int *)lh_delete((uint)piVar2,puVar1);
  if (piVar2 == (int *)0x0) {
    if (DAT_016f2168[0x17] != 0) {
      return 0;
    }
  }
  else {
    if (DAT_016f2160 != (int *)0x0) {
      iVar4 = *piVar2;
      iVar3 = ASN1_item_d2i(DAT_016f2160);
      if (iVar4 < iVar3) {
        iVar4 = sk_value(DAT_016f2160,iVar4);
        (**(code **)(iVar4 + 8))(piVar2[2],*piVar2,piVar2[3]);
      }
    }
    CRYPTO_free_1654c0(piVar2);
  }
  return 1;
}

// FUN_011a93f0 @ 0x011a93f0 (SporeApp(V2).c:2184713)
undefined * FUN_011a93f0(void)
{
  return &DAT_014e97e0;
}

// FUN_011a9500 @ 0x011a9500 (SporeApp(V2).c:2184721)
undefined * FUN_011a9500(void)
{
  return &DAT_014e9828;
}

// FUN_011a9510 @ 0x011a9510 (SporeApp(V2).c:2184729)
undefined * FUN_011a9510(void)
{
  return &DAT_014e985c;
}

// FUN_011a9520 @ 0x011a9520 (SporeApp(V2).c:2184737)
undefined * FUN_011a9520(void)
{
  return &DAT_014e9890;
}

// FUN_011a9530 @ 0x011a9530 (SporeApp(V2).c:2184745)
undefined * FUN_011a9530(void)
{
  return &DAT_014e98c4;
}

// FUN_011a9540 @ 0x011a9540 (SporeApp(V2).c:2184753)
undefined * FUN_011a9540(void)
{
  return &DAT_014e98f8;
}

// FUN_011a9550 @ 0x011a9550 (SporeApp(V2).c:2184761)
undefined * FUN_011a9550(void)
{
  return &DAT_014e992c;
}

// FUN_011a9590 @ 0x011a9590 (SporeApp(V2).c:2184769) [ci_lift, regvars]
undefined4 FUN_011a9590_ghidra(void)
{
  int in_EAX;
  
  if (in_EAX == 0x3a) {
    return 0x80;
  }
  if (in_EAX == 0x78) {
    return 0x40;
  }
  if (in_EAX == 0xa0) {
    return 0x28;
  }
  FUN_01180d50(6,0x6d,0x6c,0,0);
  return 0;
}

// FUN_011a95d0 @ 0x011a95d0 (SporeApp(V2).c:2184789) [ci_lift, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011a95d0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  size_t sVar2;
  int iVar3;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_18;
  local_18 = 0;
  if (param_2 == (int *)0x0) {
LAB_011a9698: ;
    __security_check_cookie(local_4 ^ (uint)&local_18);
    return;
  }
  uVar1 = FUN_0117d590(param_1);
  if (0x10 < uVar1) {
    EVP_CIPHER_CTX_nid();
  }
  sVar2 = FUN_011a9fe0(param_2,&local_18,local_14,uVar1);
  if (sVar2 == uVar1) {
    iVar3 = FUN_011a9590();
    if (iVar3 != 0) {
      if (0 < (int)sVar2) {
        FUN_01176b00(param_1,(int *)0x0,0,0,local_14,-1);
      }
      EVP_CIPHER_CTX_rand_key(param_1,3,iVar3,0);
      FUN_01176db0(param_1,(int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3);
      goto LAB_011a9698;
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_18);
  return;
}
#undef local_18
#undef local_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a96b0 @ 0x011a96b0 (SporeApp(V2).c:2184828)
undefined4 FUN_011a96b0(int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  
  puVar1 = param_2;
  uVar2 = 0;
  if (param_2 != (undefined4 *)0x0) {
    EVP_CIPHER_CTX_rand_key(param_1,2,0,&param_2);
    if (param_2 == (undefined4 *)0x80) {
      uVar4 = 0x3a;
    }
    else if (param_2 == (undefined4 *)0x40) {
      uVar4 = 0x78;
    }
    else {
      uVar4 = (param_2 != (undefined4 *)0x28) - 1 & 0xa0;
    }
    sVar3 = FUN_0117d590(param_1);
    uVar2 = FUN_011a9ec0(puVar1,uVar4,param_1 + 4,sVar3);
  }
  return uVar2;
}

// FUN_011a99b0 @ 0x011a99b0 (SporeApp(V2).c:2184857)
undefined * FUN_011a99b0(void)
{
  return &DAT_014e9988;
}

// FUN_011a99c0 @ 0x011a99c0 (SporeApp(V2).c:2184865)
undefined * FUN_011a99c0(void)
{
  return &DAT_014e99bc;
}

// FUN_011a99d0 @ 0x011a99d0 (SporeApp(V2).c:2184873)
undefined * FUN_011a99d0(void)
{
  return &DAT_014e99f0;
}

// FUN_011a99e0 @ 0x011a99e0 (SporeApp(V2).c:2184881)
undefined * FUN_011a99e0(void)
{
  return &DAT_014e9a58;
}

// FUN_011a99f0 @ 0x011a99f0 (SporeApp(V2).c:2184889)
undefined * FUN_011a99f0(void)
{
  return &DAT_014e9a8c;
}

// FUN_011a9a00 @ 0x011a9a00 (SporeApp(V2).c:2184897)
undefined * FUN_011a9a00(void)
{
  return &DAT_014e9ac0;
}

// FUN_011a9a10 @ 0x011a9a10 (SporeApp(V2).c:2184905)
undefined4 FUN_011a9a10(int param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DES_set_key_unchecked_23f880(param_2,*(uint **)(param_1 + 0x60));
  DES_set_key_unchecked_23f880(param_2 + 2,(uint *)(*(int *)(param_1 + 0x60) + 0x80));
  puVar2 = *(undefined4 **)(param_1 + 0x60);
  puVar3 = *(undefined4 **)(param_1 + 0x60) + 0x40;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return 1;
}

// FUN_011a9b00 @ 0x011a9b00 (SporeApp(V2).c:2184926)
undefined * FUN_011a9b00(void)
{
  return &DAT_014e9a24;
}

// FUN_011a9b10 @ 0x011a9b10 (SporeApp(V2).c:2184934)
undefined * FUN_011a9b10(void)
{
  return &DAT_014e9af4;
}

// FUN_011a9cf0 @ 0x011a9cf0 (SporeApp(V2).c:2184942)
undefined * FUN_011a9cf0(void)
{
  return &DAT_014e9b90;
}

// FUN_011a9d00 @ 0x011a9d00 (SporeApp(V2).c:2184950)
undefined * FUN_011a9d00(void)
{
  return &DAT_014e9bc4;
}

// FUN_011a9d10 @ 0x011a9d10 (SporeApp(V2).c:2184958)
undefined * FUN_011a9d10(void)
{
  return &DAT_014e9bf8;
}

// FUN_011a9d20 @ 0x011a9d20 (SporeApp(V2).c:2184966)
undefined * FUN_011a9d20(void)
{
  return &DAT_014e9c2c;
}

// FUN_011a9d30 @ 0x011a9d30 (SporeApp(V2).c:2184974)
undefined * FUN_011a9d30(void)
{
  return &DAT_014e9c60;
}

// FUN_011a9d40 @ 0x011a9d40 (SporeApp(V2).c:2184982)
undefined * FUN_011a9d40(void)
{
  return &DAT_014e9c94;
}

// FUN_011a9db0 @ 0x011a9db0 (SporeApp(V2).c:2184990) [ci_lift, vcall_unknown_this]
undefined4 FUN_011a9db0_ghidra(int param_1, int param_2)
{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_01180d50(0x26,0x6c,0x43,0,0);
    return 0;
  }
  if (param_2 == 0) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar1 = FUN_011815d0((int *)(param_1 + 0x4c),-1,0x1e,".\\crypto\\engine\\eng_lib.c",0x74);
  }
  if (iVar1 < 1) {
    if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
      (**(code **)(param_1 + 0x2c))(param_1);
    }
    FUN_011842c0();
    CRYPTO_free_1654c0(param_1);
  }
  return 1;
}

// FUN_011a9e20 @ 0x011a9e20 (SporeApp(V2).c:2185018)
undefined4 FUN_011a9e20(undefined4 *param_1, char *param_2, size_t param_3)
{
  size_t *psVar1;
  int iVar2;
  
  psVar1 = ASN1_STRING_type_new_1e1e00(4);
  if (psVar1 != (size_t *)0x0) {
    iVar2 = FUN_01199cb0(psVar1,param_2,param_3);
    if (iVar2 != 0) {
      FUN_01189610(param_1,4,psVar1);
      return 1;
    }
  }
  return 0;
}
