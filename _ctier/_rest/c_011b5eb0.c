/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011b5eb0 @ 0x011b5eb0 (SporeApp(V2).c:2194298) [ci_lift, unknown_ret]
undefined4 FUN_011b5eb0_ghidra(void)
{
  FUN_01184200();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b5ee0 @ 0x011b5ee0 (SporeApp(V2).c:2194307)
void FUN_011b5ee0(int param_1, int param_2, undefined4 param_3)
{
  CRYPTO_set_ex_data((int *)(param_1 + 0x6c),param_2,param_3);
  return;
}

// FUN_011b5ef0 @ 0x011b5ef0 (SporeApp(V2).c:2194316) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_011b5ef0_ghidra(int param_1)
{
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(param_1);
  }
  if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) {
    FUN_01194300(*(undefined4 **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
    FUN_011cd700(*(undefined4 **)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    sk_pop_free_1a43b0(*(int **)(param_1 + 0x4c),FUN_0117cf90);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  FUN_011842c0();
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// X509_STORE_CTX_set_default @ 0x011b5f70 (SporeApp(V2).c:2194342)
void X509_STORE_CTX_set_default(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}

// FUN_011b5f80 @ 0x011b5f80 (SporeApp(V2).c:2194351)
void FUN_011b5f80(int param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_01194450(param_2);
  if (iVar1 == 0) {
    return;
  }
  FUN_011944b0(*(int *)(param_1 + 0x14),iVar1);
  return;
}

// FUN_011b5fb0 @ 0x011b5fb0 (SporeApp(V2).c:2194366)
undefined4 FUN_011b5fb0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x14);
}

// FUN_011b5fc0 @ 0x011b5fc0 (SporeApp(V2).c:2194374) [ci_lift]
undefined4 FUN_011b5fc0_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 0x14);
  if ((uVar1 & 4) == 0) {
    return 1;
  }
  if ((uVar1 & 8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ASN1_item_d2i(*(undefined4 **)(param_1 + 0x4c));
    iVar2 = iVar2 + -1;
  }
  iVar4 = 0;
  if (-1 < iVar2) {
    do {
      *(int *)(param_1 + 0x58) = iVar4;
      iVar3 = FUN_011b5ab0();
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar2);
  }
  return 1;
}

// FUN_011b6020 @ 0x011b6020 (SporeApp(V2).c:2194409) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011b6020_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_011b606d();
  extern uint LAB_011b61fe();
  byte *pbVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(byte *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(char, [12], 0x28)
#define local_1c GHIDRA_FARR(byte, [24], 0x1c)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_44;
  puVar3 = (undefined4 *)param_1[2];
  iVar7 = param_1[1];
  if (iVar7 == 0x17) {
    if (6 < *param_1 - 0xbU) goto LAB_011b606d;
    local_34 = *puVar3;
    local_30 = puVar3[1];
    local_2c = CONCAT22(GHIDRA_PART(ushort, local_2c, 2),*(undefined2 *)(puVar3 + 2));
    pcVar9 = (char *)((int)&local_2c + 2);
    pcVar4 = (char *)((int)puVar3 + 10);
  }
  else {
    if (*param_1 < 0xd) goto LAB_011b606d;
    local_34 = *puVar3;
    local_30 = puVar3[1];
    local_2c = puVar3[2];
    pcVar9 = local_28;
    pcVar4 = (char *)(puVar3 + 3);
  }
  cVar2 = *pcVar4;
  if (((cVar2 == 'Z') || (cVar2 == '-')) || (cVar2 == '+')) {
    *pcVar9 = '0';
    pcVar9[1] = '0';
    pcVar5 = pcVar4;
  }
  else {
    *pcVar9 = cVar2;
    pcVar9[1] = pcVar4[1];
    pcVar5 = pcVar4 + 2;
    if (pcVar4[2] == '.') {
      pcVar5 = pcVar4 + 3;
      cVar2 = pcVar4[3];
      while (('/' < cVar2 && (cVar2 < ':'))) {
        pcVar4 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar4;
      }
    }
  }
  cVar2 = *pcVar5;
  pcVar9[2] = 'Z';
  pcVar9[3] = '\0';
  if (cVar2 == 'Z') {
    iVar6 = 0;
  }
  else {
    if ((cVar2 != '+') && (cVar2 != '-')) goto LAB_011b606d;
    iVar6 = pcVar5[4] + -0x7dd0 + ((int)pcVar5[3] + ((int)pcVar5[2] + pcVar5[1] * 10) * 6) * 10;
    if (cVar2 == '-') {
      iVar6 = -iVar6;
    }
  }
  local_3c = local_1c;
  local_44 = 0x18;
  local_40 = iVar7;
  iVar7 = FUN_011b5d40(&local_44,iVar6 * -0x3c,param_2);
  if (iVar7 == 0) {
LAB_011b606d: ;
    return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_44);
  }
  if (param_1[1] == 0x17) {
    iVar7 = GHIDRA_PART(uchar, local_34, 1) + -0x210 + (char)(byte)local_34 * 10;
    if (iVar7 < 0x32) {
      iVar7 = iVar7 + 100;
    }
    iVar6 = (char)local_1c[1] + -0x210 + (char)local_1c[0] * 10;
    if (iVar6 < 0x32) {
      iVar6 = iVar6 + 100;
    }
    if (iVar7 < iVar6) goto LAB_011b61fe;
    if (iVar6 < iVar7) {
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_44);
    }
  }
  pbVar10 = local_1c;
  pbVar8 = (byte *)&local_34;
  do {
    if (((*pbVar8 != *pbVar10) || (*pbVar8 == 0)) || (pbVar1 = pbVar8 + 1, *pbVar1 != pbVar10[1]))
    break;
    pbVar8 = pbVar8 + 2;
    pbVar10 = pbVar10 + 2;
  } while (*pbVar1 != 0);
LAB_011b61fe: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_44);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011b6210 @ 0x011b6210 (SporeApp(V2).c:2194523) [code_label]
undefined4 FUN_011b6210(int param_1, undefined4 *param_2, undefined4 *param_3, int *param_4)
{
  extern uint LAB_011b62fb();
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  
  piVar5 = (int *)0x0;
  iVar4 = 0;
  iVar1 = ASN1_item_d2i(param_4);
  if (0 < iVar1) {
    do {
      piVar2 = (int *)sk_value(param_4,iVar4);
      uVar3 = FUN_0117d880(param_3,*(undefined4 **)(*piVar2 + 8));
      if (uVar3 == 0) {
        *(int **)(param_1 + 0x68) = piVar2;
        if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x14) & 2) == 0) {
          puVar6 = (uint *)0x0;
        }
        else {
          puVar6 = (uint *)(*(int *)(param_1 + 0x14) + 8);
        }
        iVar1 = FUN_011b6020(*(int **)(*piVar2 + 0xc),puVar6);
        piVar5 = piVar2;
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0xf;
        }
        else if (iVar1 < 1) {
          if (*(int **)(*piVar2 + 0x10) == (int *)0x0) {
LAB_011b62fb: ;
            *(undefined4 *)(param_1 + 0x68) = 0;
            *param_2 = piVar2;
            FUN_011815d0(piVar2 + 3,1,3,".\\crypto\\x509\\x509_vfy.c",0x2a8);
            return 1;
          }
          iVar1 = FUN_011b6020(*(int **)(*piVar2 + 0x10),puVar6);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x5c) = 0x10;
          }
          else {
            if (-1 < iVar1) goto LAB_011b62fb;
            *(undefined4 *)(param_1 + 0x5c) = 0xc;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x5c) = 0xb;
        }
      }
      iVar4 = iVar4 + 1;
      iVar1 = ASN1_item_d2i(param_4);
    } while (iVar4 < iVar1);
    if (piVar5 != (int *)0x0) {
      *param_2 = piVar5;
      FUN_011815d0(piVar5 + 3,1,3,".\\crypto\\x509\\x509_vfy.c",0x2b0);
    }
  }
  return 0;
}

// FUN_011b6330 @ 0x011b6330 (SporeApp(V2).c:2194587) [ci_lift, frame]
undefined4 FUN_011b6330_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = 0;
  puVar1 = (undefined4 *)FUN_0117d590(param_3);
  iVar2 = FUN_011b6210((int)param_1,&local_c,puVar1,(int *)param_1[4]);
  if (iVar2 != 0) {
    *param_2 = local_c;
    return 1;
  }
  iVar2 = FUN_01195850(param_1,2,puVar1,&local_8);
  if (iVar2 == 0) {
    if (local_c != 0) {
      *param_2 = local_c;
      return 1;
    }
    return 0;
  }
  *param_2 = local_4;
  if (local_c != 0) {
    FUN_011910e0();
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_011b65c0 @ 0x011b65c0 (SporeApp(V2).c:2194620) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_011b65c0_ghidra(void)
{
  int iVar1;
  uint *puVar2;
  int unaff_ESI;
  int *unaff_EDI;
  
  if ((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0x14) & 2) == 0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = (uint *)(*(int *)(unaff_ESI + 0x14) + 8);
  }
  iVar1 = FUN_011b6020((int *)**(undefined4 **)(*unaff_EDI + 0x10),puVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 0xd;
    *(int **)(unaff_ESI + 0x60) = unaff_EDI;
    iVar1 = (**(code **)(unaff_ESI + 0x20))(0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (0 < iVar1) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 9;
    *(int **)(unaff_ESI + 0x60) = unaff_EDI;
    iVar1 = (**(code **)(unaff_ESI + 0x20))(0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_011b6020(*(int **)(*(int *)(*unaff_EDI + 0x10) + 4),puVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 0xe;
    *(int **)(unaff_ESI + 0x60) = unaff_EDI;
    iVar1 = (**(code **)(unaff_ESI + 0x20))(0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (iVar1 < 0) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 10;
    *(int **)(unaff_ESI + 0x60) = unaff_EDI;
    iVar1 = (**(code **)(unaff_ESI + 0x20))(0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

// FUN_011b6680 @ 0x011b6680 (SporeApp(V2).c:2194673) [ci_lift, vcall_unknown_this]
undefined4 FUN_011b6680_ghidra(int param_1)
{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int local_8;
  
  pcVar1 = *(code **)(param_1 + 0x20);
  iVar2 = ASN1_item_d2i(*(undefined4 **)(param_1 + 0x4c));
  local_8 = iVar2 + -1;
  *(int *)(param_1 + 0x58) = local_8;
  piVar3 = (int *)sk_value(*(int **)(param_1 + 0x4c),local_8);
  iVar4 = (**(code **)(param_1 + 0x28))(param_1,piVar3,piVar3);
  piVar6 = piVar3;
  if (iVar4 == 0) {
    if (local_8 < 1) {
      *(undefined4 *)(param_1 + 0x5c) = 0x15;
      *(int **)(param_1 + 0x60) = piVar3;
      uVar5 = (*pcVar1)(0,param_1);
      return uVar5;
    }
    local_8 = iVar2 + -2;
    *(int *)(param_1 + 0x58) = local_8;
    piVar6 = (int *)sk_value(*(int **)(param_1 + 0x4c),local_8);
  }
  if (-1 < local_8) {
    while( true ) {
      *(int *)(param_1 + 0x58) = local_8;
      if (piVar6[3] == 0) {
        piVar7 = FUN_0117da60(piVar3);
        if (piVar7 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x5c) = 6;
          *(int **)(param_1 + 0x60) = piVar3;
          iVar2 = (*pcVar1)(0,param_1);
          if (iVar2 == 0) {
            return 0;
          }
        }
        else {
          iVar2 = FUN_011b6df0(piVar6,piVar7);
          if (iVar2 < 1) {
            *(undefined4 *)(param_1 + 0x5c) = 7;
            *(int **)(param_1 + 0x60) = piVar6;
            iVar2 = (*pcVar1)(0,param_1);
            if (iVar2 == 0) {
              FUN_01191780(piVar7);
              return 0;
            }
          }
        }
        FUN_01191780(piVar7);
      }
      piVar6[3] = 1;
      iVar2 = FUN_011b65c0();
      if (iVar2 == 0) {
        return 0;
      }
      *(int **)(param_1 + 100) = piVar3;
      *(int **)(param_1 + 0x60) = piVar6;
      iVar2 = (*pcVar1)(1,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      local_8 = local_8 + -1;
      if (local_8 < 0) break;
      piVar7 = (int *)sk_value(*(int **)(param_1 + 0x4c),local_8);
      piVar3 = piVar6;
      piVar6 = piVar7;
    }
  }
  return 1;
}

// FUN_011b67e0 @ 0x011b67e0 (SporeApp(V2).c:2194753) [code_label]
undefined4 FUN_011b67e0(int *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_011b63e0();
  extern uint LAB_011b682d();
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = 0;
  param_1[0x12] = 0;
  param_1[6] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x14] = 0;
  puVar1 = X509_VERIFY_PARAM_new_1da980();
  param_1[5] = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      puVar1[5] = puVar1[5] | 0x11;
      param_1[0x10] = 0;
    }
    else {
      iVar2 = FUN_011944b0((int)puVar1,*(int *)(param_2 + 0xc));
      param_1[8] = *(int *)(param_2 + 0x14);
      param_1[0x10] = *(int *)(param_2 + 0x30);
      if (iVar2 == 0) goto LAB_011b682d;
    }
    iVar2 = FUN_01194450("default");
    iVar2 = FUN_011944b0(param_1[5],iVar2);
    if (iVar2 != 0) {
      if ((param_2 == 0) || (*(int *)(param_2 + 0x1c) == 0)) {
        param_1[10] = (int)FUN_011b5800;
      }
      else {
        param_1[10] = *(int *)(param_2 + 0x1c);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x18) == 0)) {
        param_1[9] = (int)FUN_01195b10;
      }
      else {
        param_1[9] = *(int *)(param_2 + 0x18);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x14) == 0)) {
        param_1[8] = (int)FUN_00e4a9c0;
      }
      else {
        param_1[8] = *(int *)(param_2 + 0x14);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
        param_1[7] = (int)FUN_011b6680;
      }
      else {
        param_1[7] = *(int *)(param_2 + 0x10);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x20) == 0)) {
        param_1[0xb] = (int)FUN_011b5fc0;
      }
      else {
        param_1[0xb] = *(int *)(param_2 + 0x20);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x24) == 0)) {
        param_1[0xc] = (int)FUN_011b6330;
      }
      else {
        param_1[0xc] = *(int *)(param_2 + 0x24);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x28) == 0)) {
        param_1[0xd] = (int)&LAB_011b63e0;
      }
      else {
        param_1[0xd] = *(int *)(param_2 + 0x28);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x2c) == 0)) {
        param_1[0xe] = (int)FUN_011b5b40;
      }
      else {
        param_1[0xe] = *(int *)(param_2 + 0x2c);
      }
      param_1[0xf] = (int)FUN_011b5c50;
      iVar2 = FUN_01184260();
      if (iVar2 == 0) {
        CRYPTO_free_1654c0(param_1);
        FUN_01180d50(0xb,0x8f,0x41,0,0);
        return 0;
      }
      return 1;
    }
  }
LAB_011b682d: ;
  FUN_01180d50(0xb,0x8f,0x41,0,0);
  return 0;
}

// FUN_011b6990 @ 0x011b6990 (SporeApp(V2).c:2194855) [ci_lift, code_label, frame, vcall_unknown_this]
int FUN_011b6990_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011b6a35();
  extern uint LAB_011b6d6a();
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  iVar6 = *(int *)(param_1 + 0x14);
  local_14 = 0;
  local_10 = 0;
  param_1 = 0;
  local_18 = (int *)0x0;
  local_4 = iVar6;
  if (*(int *)(iVar2 + 8) == 0) {
    FUN_01180d50(0xb,0x7f,0x69,0,0);
    return -1;
  }
  local_8 = *(code **)(iVar2 + 0x20);
  if (*(int *)(iVar2 + 0x4c) == 0) {
    piVar4 = (int *)sk_set();
    *(int **)(iVar2 + 0x4c) = piVar4;
    if ((piVar4 != (int *)0x0) &&
       (iVar5 = lh_doall(piVar4,*(undefined4 *)(iVar2 + 8)), iVar5 != 0)) {
      FUN_011815d0((int *)(*(int *)(iVar2 + 8) + 0x10),1,3,".\\crypto\\x509\\x509_vfy.c",0x7d);
      *(undefined4 *)(iVar2 + 0x48) = 1;
      goto LAB_011b6a1d;
    }
LAB_011b6a35: ;
    FUN_01180d50(0xb,0x7f,0x41,0,0);
  }
  else {
LAB_011b6a1d: ;
    if ((*(int **)(iVar2 + 0xc) != (int *)0x0) &&
       (local_18 = FUN_0117de90(*(int **)(iVar2 + 0xc)), local_18 == (int *)0x0)) goto LAB_011b6a35;
    iVar5 = ASN1_item_d2i(*(undefined4 **)(iVar2 + 0x4c));
    piVar4 = (int *)sk_value(*(int **)(iVar2 + 0x4c),iVar5 + -1);
    local_c = *(int *)(iVar6 + 0x20);
    if (iVar5 <= local_c) {
      do {
        FUN_0117d590(piVar4);
        iVar6 = (**(code **)(iVar2 + 0x28))(iVar2,piVar4,piVar4);
        piVar3 = local_18;
        if (((iVar6 != 0) || (*(int *)(iVar2 + 0xc) == 0)) ||
           (piStack_1c = (int *)FUN_011b57b0(iVar2,piVar4), piStack_1c == (int *)0x0)) break;
        iVar6 = lh_doall(*(int **)(iVar2 + 0x4c),piStack_1c);
        if (iVar6 == 0) {
          FUN_01180d50(0xb,0x7f,0x41,0,0);
          goto LAB_011b6d5c;
        }
        FUN_011815d0(piStack_1c + 4,1,3,".\\crypto\\x509\\x509_vfy.c",0xa6);
        FUN_0117df30(piVar3,(int)piStack_1c);
        *(int *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1;
        iVar5 = iVar5 + 1;
        piVar4 = piStack_1c;
      } while (iVar5 <= local_c);
    }
    iVar6 = ASN1_item_d2i(*(undefined4 **)(iVar2 + 0x4c));
    iVar6 = iVar6 + -1;
    piVar4 = (int *)sk_value(*(int **)(iVar2 + 0x4c),iVar6);
    C_03CBFPEBNE_DNS_AA(piVar4);
    iVar7 = (**(code **)(iVar2 + 0x28))(iVar2,piVar4,piVar4);
    iVar8 = local_c;
    if (iVar7 == 0) {
joined_r0x011b6c03: ;
      for (; iVar6 = local_c, bVar1 = iVar5 <= local_c, local_c = iVar8, bVar1; iVar5 = iVar5 + 1) {
        FUN_0117d590(piVar4);
        iVar8 = (**(code **)(iVar2 + 0x28))(iVar2,piVar4,piVar4);
        if (iVar8 != 0) break;
        iVar8 = (**(code **)(iVar2 + 0x24))(&piStack_1c,iVar2,piVar4);
        piVar3 = piStack_1c;
        if (iVar8 < 0) {
          return iVar8;
        }
        if (iVar8 == 0) break;
        iVar8 = lh_doall(*(int **)(iVar2 + 0x4c),piStack_1c);
        if (iVar8 == 0) {
          FUN_0117cf90();
          FUN_01180d50(0xb,0x7f,0x41,0,0);
          return 0;
        }
        piVar4 = piVar3;
        iVar8 = local_c;
        local_c = iVar6;
      }
      FUN_0117d590(piVar4);
      iVar8 = (**(code **)(iVar2 + 0x28))(iVar2,piVar4,piVar4);
      iVar6 = local_14;
      if (iVar8 == 0) {
        if ((local_14 == 0) ||
           (iVar8 = (**(code **)(iVar2 + 0x28))(iVar2,piVar4,local_14), iVar8 == 0)) {
          *(int **)(iVar2 + 0x60) = piVar4;
          *(uint *)(iVar2 + 0x5c) = ((*(int *)(iVar2 + 0x48) < iVar5) - 1 & 0x12) + 2;
        }
        else {
          lh_doall(*(int **)(iVar2 + 0x4c),iVar6);
          iVar5 = iVar5 + 1;
          *(int *)(iVar2 + 0x48) = iVar5;
          *(int *)(iVar2 + 0x60) = iVar6;
          *(undefined4 *)(iVar2 + 0x5c) = 0x13;
          local_14 = 0;
        }
        *(int *)(iVar2 + 0x58) = iVar5 + -1;
        local_10 = 1;
        param_1 = (*local_8)(0,iVar2);
        if (param_1 == 0) goto LAB_011b6d5c;
      }
      param_1 = FUN_011b5850();
      if (param_1 != 0) {
        if (0 < *(int *)(local_4 + 0x1c)) {
          param_1 = FUN_011b5a50();
        }
        if (param_1 != 0) {
          FUN_011b5dc0((int *)0x0,*(int **)(iVar2 + 0x4c));
          param_1 = (**(code **)(iVar2 + 0x2c))(iVar2);
          if (param_1 != 0) {
            if (*(code **)(iVar2 + 0x1c) == (code *)0x0) {
              param_1 = FUN_011b6680(iVar2);
            }
            else {
              param_1 = (**(code **)(iVar2 + 0x1c))();
            }
            if (param_1 != 0) {
              if ((local_10 == 0) && ((*(byte *)(*(int *)(iVar2 + 0x14) + 0x14) & 0x80) != 0)) {
                param_1 = (**(code **)(iVar2 + 0x3c))(iVar2);
              }
              if (param_1 != 0) goto LAB_011b6d6a;
            }
          }
        }
      }
    }
    else {
      iVar8 = ASN1_item_d2i(*(undefined4 **)(iVar2 + 0x4c));
      if (iVar8 != 1) {
        local_14 = FUN_0117dd60(*(int **)(iVar2 + 0x4c));
        *(int *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + -1;
        piVar4 = (int *)sk_value(*(int **)(iVar2 + 0x4c),iVar5 + -2);
        iVar5 = iVar5 + -1;
        iVar8 = local_c;
        goto joined_r0x011b6c03;
      }
      iVar8 = (**(code **)(iVar2 + 0x24))(&piStack_1c,iVar2,piVar4);
      if ((0 < iVar8) && (uVar9 = FUN_0117d5c0((int)piVar4,(int)piStack_1c), uVar9 == 0)) {
        FUN_0117cf90();
        piVar4 = piStack_1c;
        sk_set_1a4160(*(int **)(iVar2 + 0x4c),iVar6,piStack_1c);
        *(undefined4 *)(iVar2 + 0x48) = 0;
        iVar8 = local_c;
        goto joined_r0x011b6c03;
      }
      *(undefined4 *)(iVar2 + 0x5c) = 0x12;
      *(int **)(iVar2 + 0x60) = piVar4;
      *(int *)(iVar2 + 0x58) = iVar6;
      if (iVar8 == 1) {
        FUN_0117cf90();
      }
      local_10 = 1;
      param_1 = (*local_8)(0,iVar2);
      iVar8 = local_c;
      if (param_1 != 0) goto joined_r0x011b6c03;
    }
  }
LAB_011b6d5c: ;
  FUN_011b5dc0((int *)0x0,*(int **)(iVar2 + 0x4c));
LAB_011b6d6a: ;
  if (local_18 != (int *)0x0) {
    OPENSSL_NONPIC_relocated((int)local_18);
  }
  if (local_14 != 0) {
    FUN_0117cf90();
  }
  return param_1;
}
#undef piStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011b6dc0 @ 0x011b6dc0 (SporeApp(V2).c:2195045) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b6dc0_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b6dd0 @ 0x011b6dd0 (SporeApp(V2).c:2195054) [ci_lift]
void FUN_011b6dd0_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011b6df0 @ 0x011b6df0 (SporeApp(V2).c:2195063) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011b6df0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  int *unaff_retaddr;
  
  FUN_011cdba0((uint *)&DAT_014e00a0,(int *)param_1[1],param_1[2],(undefined4 *)*param_1,param_2,
               unaff_retaddr);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b6e20 @ 0x011b6e20 (SporeApp(V2).c:2195075) [ci_lift, regvars]
void FUN_011b6e20_ghidra(undefined4 *param_1, undefined4 param_2)
{
  int *unaff_retaddr;
  
  FUN_011cdba0((uint *)&DAT_014e510c,(int *)param_1[1],param_1[2],(undefined4 *)*param_1,param_2,
               unaff_retaddr);
  return;
}

// FUN_011b6e50 @ 0x011b6e50 (SporeApp(V2).c:2195087) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b6e50_ghidra(int *param_1, uint *param_2)
{
  return (undefined4)FUN_011cdec0("\x01",param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b6e70 @ 0x011b6e70 (SporeApp(V2).c:2195096) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b6e70_ghidra(int *param_1, uint *param_2)
{
  return (undefined4)FUN_011cdec0("\x01",param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b6e90 @ 0x011b6e90 (SporeApp(V2).c:2195105)
void FUN_011b6e90(undefined4 param_1, int *param_2, undefined4 param_3, undefined4 *param_4)
{
  FUN_011cdf20((uint *)&DAT_014e0110,param_2,param_1,param_3,param_4);
  return;
}

// FUN_011b6ee0 @ 0x011b6ee0 (SporeApp(V2).c:2195136)
undefined ** FUN_011b6ee0(void)
{
  return &PTR_s_OpenSSL_DH_Method_015cee58;
}

// FUN_011b6ef0 @ 0x011b6ef0 (SporeApp(V2).c:2195144) [code_label, frame, vcall_this]
undefined4 FUN_011b6ef0(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011b7019();
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar8 = (int *)0x0;
  bVar1 = false;
  local_1c = 0;
  piVar6 = (int *)0x0;
  puVar2 = FUN_01187a80();
  if (puVar2 != (undefined4 *)0x0) {
    piVar8 = *(int **)(param_1 + 0x18);
    if (piVar8 == (int *)0x0) {
      piVar8 = FUN_0117a9d0();
      if (piVar8 == (int *)0x0) goto LAB_011b7019;
      bVar1 = true;
    }
    piVar6 = *(int **)(param_1 + 0x14);
    if (((piVar6 != (int *)0x0) || (piVar6 = FUN_0117a9d0(), piVar6 != (int *)0x0)) &&
       (((*(byte *)(param_1 + 0x1c) & 1) == 0 ||
        (local_1c = FUN_011ac090((int *)(param_1 + 0x20),0x1a,*(int **)(param_1 + 8),(int)puVar2),
        local_1c != 0)))) {
      if (bVar1) {
        pvVar4 = *(void **)(param_1 + 0x10);
        if (pvVar4 == (void *)0x0) {
          iVar3 = FUN_0117a8e0(*(int **)(param_1 + 8));
          pvVar4 = (void *)(iVar3 + -1);
        }
        iVar3 = FUN_011ad9b0(piVar8,pvVar4,0,0);
        if (iVar3 == 0) goto LAB_011b7019;
      }
      piVar5 = piVar8;
      if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
        C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(&local_14);
        local_14 = *piVar8;
        local_10 = piVar8[1];
        local_c = piVar8[2];
        local_8 = piVar8[3];
        local_4 = piVar8[4] & 0xfffffffeU | local_4 & 1 | 6;
        piVar5 = &local_14;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 0x44) + 0xc))
                        ((void *)(param_1 + 0x44), param_1,piVar6,*(undefined4 *)(param_1 + 0xc),piVar5,
                         *(undefined4 *)(param_1 + 8),puVar2,local_1c);
      if (iVar3 != 0) {
        *(int **)(param_1 + 0x14) = piVar6;
        *(int **)(param_1 + 0x18) = piVar8;
        uVar7 = 1;
        goto LAB_011b702f;
      }
    }
  }
LAB_011b7019: ;
  FUN_01180d50(5,0x67,3,0,0);
  uVar7 = 0;
LAB_011b702f: ;
  if ((piVar6 != (int *)0x0) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0117a970(piVar6);
  }
  if ((piVar8 != (int *)0x0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0117a970(piVar8);
  }
  FUN_01187ad0((int)puVar2);
  return uVar7;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011b7070 @ 0x011b7070 (SporeApp(V2).c:2195225) [vcall_this]
uint FUN_011b7070(undefined1 *param_1, int *param_2, uint param_3)
{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint local_8;
  
  uVar6 = param_3;
  iVar5 = 0;
  local_8 = 0xffffffff;
  iVar2 = FUN_0117a8e0(*(int **)(param_3 + 8));
  if (10000 < iVar2) {
    FUN_01180d50(5,0x66,0x67,0,0);
    return 0xffffffff;
  }
  puVar3 = FUN_01187a80();
  if (puVar3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_01187b00((int)puVar3);
  piVar4 = FUN_01187b90((int)puVar3);
  if (*(int *)(uVar6 + 0x18) == 0) {
    uVar6 = 100;
  }
  else {
    if ((*(byte *)(uVar6 + 0x1c) & 1) != 0) {
      iVar5 = FUN_011ac090((int *)(uVar6 + 0x20),0x1a,*(int **)(uVar6 + 8),(int)puVar3);
      if ((*(byte *)(uVar6 + 0x1c) & 2) == 0) {
        puVar1 = (uint *)(*(int *)(uVar6 + 0x18) + 0x10);
        *puVar1 = *puVar1 | 4;
      }
      if (iVar5 == 0) goto LAB_011b7178;
    }
    iVar2 = FUN_011cdf80(uVar6,param_2,&param_3);
    if ((iVar2 == 0) || (param_3 != 0)) {
      uVar6 = 0x66;
    }
    else {
      iVar2 = (**(code **)(*(int *)(uVar6 + 0x44) + 0xc))
                        ((void *)(uVar6 + 0x44), uVar6,piVar4,param_2,*(undefined4 *)(uVar6 + 0x18),
                         *(undefined4 *)(uVar6 + 8),puVar3,iVar5);
      if (iVar2 != 0) {
        local_8 = FUN_0117ada0(piVar4,param_1);
        goto LAB_011b7178;
      }
      uVar6 = 3;
    }
  }
  FUN_01180d50(5,0x66,uVar6,0,0);
LAB_011b7178: ;
  FUN_01187b50((int)puVar3);
  FUN_01187ad0((int)puVar3);
  return local_8;
}

// FUN_011b7230 @ 0x011b7230 (SporeApp(V2).c:2195286) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b7230_ghidra(void)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f21f4,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b7240 @ 0x011b7240 (SporeApp(V2).c:2195295)
undefined4 FUN_011b7240(int param_1)
{
  return *(undefined4 *)(param_1 + 0x10);
}

// FUN_011b7250 @ 0x011b7250 (SporeApp(V2).c:2195303)
undefined ** FUN_011b7250(void)
{
  return &PTR_s_Load_certs_from_files_in_a_direc_015cee7c;
}

// FUN_011b7330 @ 0x011b7330 (SporeApp(V2).c:2195311) [ci_lift, regvars]
undefined4 FUN_011b7330_ghidra(undefined4 param_1)
{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  char *_Str1;
  char *in_EAX;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *_Dst;
  size_t _MaxCount;
  int unaff_ESI;
  int iVar7;
  char *local_8;
  
  if ((in_EAX == (char *)0x0) || (local_8 = in_EAX, *in_EAX == '\0')) {
    FUN_01180d50(0xb,100,0x71,0,0);
    return 0;
  }
  do {
    if ((*in_EAX == ';') || (pcVar1 = local_8, *in_EAX == '\0')) {
      _MaxCount = (int)in_EAX - (int)local_8;
      pcVar1 = in_EAX + 1;
      if (_MaxCount != 0) {
        iVar7 = 0;
        if (0 < *(int *)(unaff_ESI + 4)) {
          iVar7 = 0;
          do {
            _Str1 = *(char **)(*(int *)(unaff_ESI + 8) + iVar7 * 4);
            pcVar4 = _Str1;
            do {
              cVar3 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar3 != '\0');
          } while ((((int)pcVar4 - (int)(_Str1 + 1) != _MaxCount) ||
                   (iVar5 = strncmp(_Str1,local_8,_MaxCount), iVar5 != 0)) &&
                  (iVar7 = iVar7 + 1, iVar7 < *(int *)(unaff_ESI + 4)));
        }
        if (*(int *)(unaff_ESI + 4) <= iVar7) {
          if (*(int *)(unaff_ESI + 0x10) < *(int *)(unaff_ESI + 4) + 1) {
            iVar7 = *(int *)(unaff_ESI + 0x10) + 10;
            *(int *)(unaff_ESI + 0x10) = iVar7;
            puVar6 = ERR_put_error_166c90(iVar7 * 4,".\\crypto\\x509\\by_dir.c",0xd2);
            _Dst = ERR_put_error_166c90(*(int *)(unaff_ESI + 0x10) * 4,".\\crypto\\x509\\by_dir.c",0xd4);
            if ((puVar6 == (undefined1 *)0x0) || (_Dst == (undefined1 *)0x0)) {
              FUN_01180d50(0xb,100,0x41,0,0);
              return 0;
            }
            memcpy(puVar6,*(void **)(unaff_ESI + 8),*(int *)(unaff_ESI + 0x10) * 4 - 0x28);
            memcpy(_Dst,*(void **)(unaff_ESI + 0xc),*(int *)(unaff_ESI + 0x10) * 4 - 0x28);
            if (*(int *)(unaff_ESI + 8) != 0) {
              CRYPTO_free_1654c0(*(int *)(unaff_ESI + 8));
            }
            if (*(int *)(unaff_ESI + 0xc) != 0) {
              CRYPTO_free_1654c0(*(int *)(unaff_ESI + 0xc));
            }
            *(undefined1 **)(unaff_ESI + 8) = puVar6;
            *(undefined1 **)(unaff_ESI + 0xc) = _Dst;
          }
          *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + *(int *)(unaff_ESI + 4) * 4) = param_1;
          puVar6 = ERR_put_error_166c90(_MaxCount + 1,".\\crypto\\x509\\by_dir.c",0xe6);
          *(undefined1 **)(*(int *)(unaff_ESI + 8) + *(int *)(unaff_ESI + 4) * 4) = puVar6;
          piVar2 = (int *)(*(int *)(unaff_ESI + 8) + *(int *)(unaff_ESI + 4) * 4);
          if (*piVar2 == 0) {
            return 0;
          }
          strncpy((char *)*piVar2,local_8,_MaxCount);
          *(undefined1 *)
           (_MaxCount + *(int *)(*(int *)(unaff_ESI + 8) + *(int *)(unaff_ESI + 4) * 4)) = 0;
          *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
          if (*in_EAX == '\0') {
            return 1;
          }
        }
      }
    }
    local_8 = pcVar1;
    in_EAX = in_EAX + 1;
  } while( true );
}

// FUN_011b7810 @ 0x011b7810 (SporeApp(V2).c:2195396)
undefined ** FUN_011b7810(void)
{
  return &PTR_s_Load_file_into_cache_015ceea4;
}

// FUN_011b7820 @ 0x011b7820 (SporeApp(V2).c:2195404) [code_label, regvars]
int FUN_011b7820(int param_1, int param_2, int param_3)
{
  extern uint LAB_011b78dc();
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  uint uVar4;
  undefined3 extraout_var_00;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (param_2 == 0) {
    return 1;
  }
  iVar2 = FUN_0117b250();
  piVar3 = FUN_01177470(iVar2);
  if ((piVar3 == (int *)0x0) || (iVar2 = FUN_01177260(piVar3,0x6c,3,param_2), iVar2 < 1)) {
    FUN_01180d50(0xb,0x6f,2,0,0);
  }
  else {
    if (param_3 == 1) {
      iVar2 = FUN_011ce040(piVar3,0,(undefined *)0x0,(char *)0x0);
      while (iVar2 != 0) {
        bVar1 = FUN_01195970(*(int *)(param_1 + 0x10),iVar2);
        if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_011b78dc;
        iVar5 = iVar5 + 1;
        FUN_0117cf90();
        iVar2 = FUN_011ce040(piVar3,0,(undefined *)0x0,(char *)0x0);
      }
      uVar4 = FUN_01181130();
      if (((uVar4 & 0xfff) == 0x6c) && (0 < iVar5)) {
        FUN_01180e40();
        local_4 = iVar5;
      }
      else {
        FUN_01180d50(0xb,0x6f,9,0,0);
      }
    }
    else {
      if (param_3 != 2) {
        FUN_01180d50(0xb,0x6f,100,0,0);
        goto LAB_011b78e9;
      }
      iVar2 = FUN_011b6e50(piVar3,(uint *)0x0);
      if (iVar2 == 0) {
        FUN_01180d50(0xb,0x6f,0xd,0,0);
      }
      else {
        bVar1 = FUN_01195970(*(int *)(param_1 + 0x10),iVar2);
        if (CONCAT31(extraout_var_00,bVar1) != 0) {
          local_4 = CONCAT31(extraout_var_00,bVar1);
        }
      }
    }
LAB_011b78dc: ;
    if (iVar2 != 0) {
      FUN_0117cf90();
    }
  }
LAB_011b78e9: ;
  if (piVar3 != (int *)0x0) {
    FUN_01176f10(piVar3);
  }
  return local_4;
}

// FUN_011b7980 @ 0x011b7980 (SporeApp(V2).c:2195475) [code_label, regvars]
int FUN_011b7980(int param_1, int param_2, int param_3)
{
  extern uint LAB_011b7a3c();
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  uint uVar4;
  undefined3 extraout_var_00;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (param_2 == 0) {
    return 1;
  }
  iVar2 = FUN_0117b250();
  piVar3 = FUN_01177470(iVar2);
  if ((piVar3 == (int *)0x0) || (iVar2 = FUN_01177260(piVar3,0x6c,3,param_2), iVar2 < 1)) {
    FUN_01180d50(0xb,0x70,2,0,0);
  }
  else {
    if (param_3 == 1) {
      iVar2 = FUN_0117b1e0(piVar3,0,(undefined *)0x0,(char *)0x0);
      while (iVar2 != 0) {
        bVar1 = FUN_01195a40(*(int *)(param_1 + 0x10),iVar2);
        if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_011b7a3c;
        iVar5 = iVar5 + 1;
        FUN_011910e0();
        iVar2 = FUN_0117b1e0(piVar3,0,(undefined *)0x0,(char *)0x0);
      }
      uVar4 = FUN_01181130();
      if (((uVar4 & 0xfff) == 0x6c) && (0 < iVar5)) {
        FUN_01180e40();
        local_4 = iVar5;
      }
      else {
        FUN_01180d50(0xb,0x70,9,0,0);
      }
    }
    else {
      if (param_3 != 2) {
        FUN_01180d50(0xb,0x70,100,0,0);
        goto LAB_011b7a49;
      }
      iVar2 = FUN_011b6e70(piVar3,(uint *)0x0);
      if (iVar2 == 0) {
        FUN_01180d50(0xb,0x70,0xd,0,0);
      }
      else {
        bVar1 = FUN_01195a40(*(int *)(param_1 + 0x10),iVar2);
        if (CONCAT31(extraout_var_00,bVar1) != 0) {
          local_4 = CONCAT31(extraout_var_00,bVar1);
        }
      }
    }
LAB_011b7a3c: ;
    if (iVar2 != 0) {
      FUN_011910e0();
    }
  }
LAB_011b7a49: ;
  if (piVar3 != (int *)0x0) {
    FUN_01176f10(piVar3);
  }
  return local_4;
}

// FUN_011b7ae0 @ 0x011b7ae0 (SporeApp(V2).c:2195546)
int FUN_011b7ae0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_3 != 1) {
    iVar5 = FUN_011b7820(param_1,param_2,param_3);
    return iVar5;
  }
  piVar1 = (int *)FUN_0117b240();
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_011ce130(piVar1,(int *)0x0,(undefined *)0x0,(char *)0x0);
    FUN_01176f10(piVar1);
    if (piVar2 != (int *)0x0) {
      iVar4 = 0;
      iVar3 = ASN1_item_d2i(piVar2);
      if (0 < iVar3) {
        do {
          piVar1 = (int *)sk_value(piVar2,iVar4);
          if (*piVar1 != 0) {
            FUN_01195970(*(int *)(param_1 + 0x10),*piVar1);
            iVar5 = iVar5 + 1;
          }
          if (piVar1[1] != 0) {
            FUN_01195a40(*(int *)(param_1 + 0x10),piVar1[1]);
            iVar5 = iVar5 + 1;
          }
          iVar4 = iVar4 + 1;
          iVar3 = ASN1_item_d2i(piVar2);
        } while (iVar4 < iVar3);
      }
      sk_pop_free_1a43b0(piVar2,FUN_011ce0c0);
      return iVar5;
    }
    FUN_01180d50(0xb,0x84,9,0,0);
    return 0;
  }
  FUN_01180d50(0xb,0x84,2,0,0);
  return 0;
}

// FUN_011b7c90 @ 0x011b7c90 (SporeApp(V2).c:2195594) [code_label]
undefined4 FUN_011b7c90(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_011b7c70();
  undefined4 *puVar1;
  
  if (DAT_016f21f8 == (int *)0x0) {
    DAT_016f21f8 = sk_new_1a3ed0(&LAB_011b7c70);
  }
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x10,".\\crypto\\evp\\evp_pbe.c",0x79);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(6,0x73,0x41,0,0);
    return 0;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  lh_doall(DAT_016f21f8,puVar1);
  return 1;
}

// policy_data_free_22f300 @ 0x011b7d10 (SporeApp(V2).c:2195618) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 policy_data_free_22f300_ghidra(byte *param_1)
{
  extern uint LAB_0119cef0();
  ASN1_BIT_STRING_free(*(int **)(param_1 + 4));
  if ((*param_1 & 4) == 0) {
    sk_pop_free_1a43b0(*(int **)(param_1 + 8),&LAB_0119cef0);
  }
  sk_pop_free_1a43b0(*(int **)(param_1 + 0xc),ASN1_BIT_STRING_free);
  return (undefined4)CRYPTO_free_1654c0(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// policy_node_cmp_new @ 0x011b7d50 (SporeApp(V2).c:2195632)
uint * policy_node_cmp_new(uint *param_1, uint param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  
  if ((param_1 == (uint *)0x0) && (param_2 == 0)) {
    return (uint *)0x0;
  }
  puVar1 = (uint *)ERR_put_error_166c90(0x10,".\\crypto\\x509v3\\pcy_data.c",0x5a);
  if (puVar1 != (uint *)0x0) {
    uVar2 = sk_set();
    puVar1[3] = uVar2;
    if (uVar2 != 0) {
      *puVar1 = -(uint)(param_3 != 0) & 0x10;
      if (param_2 == 0) {
        puVar1[1] = *param_1;
        *param_1 = 0;
      }
      else {
        puVar1[1] = param_2;
      }
      if (param_1 != (uint *)0x0) {
        puVar1[2] = param_1[1];
        param_1[1] = 0;
        return puVar1;
      }
      puVar1[2] = 0;
      return puVar1;
    }
    CRYPTO_free_1654c0(puVar1);
  }
  return (uint *)0x0;
}

// FUN_011b7e00 @ 0x011b7e00 (SporeApp(V2).c:2195669)
void FUN_011b7e00(undefined4 *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
    ASN1_BIT_STRING_free((int *)*param_1);
  }
  CRYPTO_free_1654c0(param_1);
  return;
}

// policy_cache_set_mapping @ 0x011b7e30 (SporeApp(V2).c:2195681) [code_label, frame]
undefined4 policy_cache_set_mapping(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0119b230();
  extern uint LAB_011b7de0();
  extern uint LAB_011b7f5e();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = *(int **)(param_1 + 0x40);
  local_10 = 0;
  iVar2 = ASN1_item_d2i(param_2);
  if (iVar2 == 0) {
LAB_011b7e55: ;
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x400;
    local_10 = 0xffffffff;
LAB_011b7ff0: ;
    sk_pop_free_1a43b0((int *)piVar1[2],FUN_011b7e00);
    piVar1[2] = 0;
  }
  else {
    puVar3 = sk_new_1a3ed0(&LAB_011b7de0);
    piVar1[2] = (int)puVar3;
    local_c = 0;
    iVar2 = ASN1_item_d2i(param_2);
    if (0 < iVar2) {
      do {
        puVar4 = (uint *)sk_value(param_2,local_c);
        iVar2 = FUN_0117fa60(puVar4[1]);
        if ((iVar2 == 0x2ea) || (iVar2 = FUN_0117fa60(*puVar4), iVar2 == 0x2ea)) goto LAB_011b7e55;
        local_8[0] = puVar4[1];
        iVar2 = ECDSA_do_verify(piVar1[2],(int)local_8);
        if ((iVar2 != -1) && (iVar2 = sk_value((int *)piVar1[2],iVar2), iVar2 != 0))
        goto LAB_011b7e55;
        puVar5 = (uint *)X509_policy_tree_level_count((int)piVar1,*puVar4);
        if (puVar5 == (uint *)0x0) {
          if ((uint *)*piVar1 != (uint *)0x0) {
            puVar5 = policy_node_cmp_new((uint *)0x0,*puVar4,*(uint *)*piVar1 & 0x10);
            if (puVar5 != (uint *)0x0) {
              puVar5[2] = *(uint *)(*piVar1 + 8);
              *puVar4 = 0;
              *puVar5 = *puVar5 | 6;
              iVar2 = lh_doall((int *)piVar1[1],puVar5);
              if (iVar2 != 0) goto LAB_011b7f5e;
              policy_data_free_22f300((byte *)puVar5);
            }
            goto LAB_011b7ff0;
          }
        }
        else {
          *puVar5 = *puVar5 | 1;
LAB_011b7f5e: ;
          iVar2 = lh_doall((int *)puVar5[3],puVar4[1]);
          if ((iVar2 == 0) ||
             (puVar6 = (uint *)ERR_put_error_166c90(8,".\\crypto\\x509v3\\pcy_map.c",0x9d),
             puVar6 == (uint *)0x0)) goto LAB_011b7ff0;
          *puVar6 = puVar4[1];
          puVar4[1] = 0;
          puVar6[1] = (uint)puVar5;
          iVar2 = lh_doall((int *)piVar1[2],puVar6);
          if (iVar2 == 0) {
            if (puVar6 != (uint *)0x0) {
              if ((int *)*puVar6 != (int *)0x0) {
                ASN1_BIT_STRING_free((int *)*puVar6);
              }
              CRYPTO_free_1654c0(puVar6);
            }
            goto LAB_011b7ff0;
          }
        }
        local_c = local_c + 1;
        iVar2 = ASN1_item_d2i(param_2);
      } while (local_c < iVar2);
    }
    local_10 = 1;
  }
  sk_pop_free_1a43b0(param_2,&LAB_0119b230);
  return local_10;
}
#undef local_10
#undef local_c
#undef local_8

// OTHERNAME_new_22f6b0 @ 0x011b8030 (SporeApp(V2).c:2195767) [ci_lift, ret_tailcall, unknown_ret]
undefined4 OTHERNAME_new_22f6b0_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b8040 @ 0x011b8040 (SporeApp(V2).c:2195776) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b8040_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b8050 @ 0x011b8050 (SporeApp(V2).c:2195785) [ci_lift]
void FUN_011b8050_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011b8070 @ 0x011b8070 (SporeApp(V2).c:2195794) [ci_lift]
void FUN_011b8070_ghidra(void)
{
  ASN1_item_free();
  return;
}

// FUN_011b8080 @ 0x011b8080 (SporeApp(V2).c:2195803) [ci_lift]
void FUN_011b8080_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011b80a0 @ 0x011b80a0 (SporeApp(V2).c:2195812) [ci_lift, frame, regvars]
int FUN_011b80a0_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int in_EAX;
  int iVar1;
  code *unaff_EBX;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  do {
    if (in_EAX == 0) {
      return 1;
    }
    if (param_1 == 0x1001) {
      local_4 = (void *)(uint)*(byte *)this;
      this = (void *)((int)this + 1);
      in_EAX = in_EAX + -1;
    }
    else if (param_1 == 0x1002) {
      local_4 = (void *)(uint)CONCAT11(*(byte *)this,*(byte *)((int)this + 1));
      this = (void *)((int)this + 2);
      in_EAX = in_EAX + -2;
    }
    else if (param_1 == 0x1004) {
      local_4 = (void *)((uint)*(byte *)this << 0x18 | (uint)*(byte *)((int)this + 1) << 0x10 |
                         (uint)*(byte *)((int)this + 2) << 8 | (uint)*(byte *)((int)this + 3));
      this = (void *)((int)this + 4);
      in_EAX = in_EAX + -4;
    }
    else {
      iVar1 = FUN_011ce6c0(this,in_EAX,(uint *)&local_4);
      if (iVar1 < 0) {
        return -1;
      }
      in_EAX = in_EAX - iVar1;
      this = (void *)((int)this + iVar1);
    }
  } while ((unaff_EBX == (code *)0x0) || (iVar1 = (*unaff_EBX)(local_4,param_2), 0 < iVar1));
  return iVar1;
}
#undef local_4

// FUN_011b8240 @ 0x011b8240 (SporeApp(V2).c:2195855) [ci_lift, regvars]
undefined4 FUN_011b8240_ghidra(void)
{
  uint in_EAX;
  char *pcVar1;
  
  if (0x7f < in_EAX) {
    return 0;
  }
  if ((((((int)in_EAX < 0x61) || (0x7a < (int)in_EAX)) &&
       (((int)in_EAX < 0x41 || (0x5a < (int)in_EAX)))) &&
      ((((int)in_EAX < 0x30 || (0x39 < (int)in_EAX)) && (in_EAX != 0x20)))) &&
     (pcVar1 = strchr("\'()+,-./:=?",in_EAX), pcVar1 == (char *)0x0)) {
    return 0;
  }
  return 1;
}

// FUN_011b86d0 @ 0x011b86d0 (SporeApp(V2).c:2196063) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b86d0_ghidra(undefined4 *param_1, byte *param_2, size_t param_3, uint param_4, uint param_5)
{
  return (undefined4)FUN_011b8300(param_1,param_2,param_3,param_4,param_5,0,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b8700 @ 0x011b8700 (SporeApp(V2).c:2196073) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b8700_ghidra(undefined4 param_1)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f21fc,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b8720 @ 0x011b8720 (SporeApp(V2).c:2196082) [ci_lift, vcall_unknown_this]
int FUN_011b8720_ghidra(int param_1, undefined4 param_2)
{
  int iVar1;
  
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x28))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_01180d50(0x26,0xba,0x93,0,0);
  return 0;
}

// FUN_011b87a0 @ 0x011b87a0 (SporeApp(V2).c:2196099)
void FUN_011b87a0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar6 = param_1[2];
  uVar4 = param_1[1];
  uVar5 = param_1[3];
  if (param_3 != 0) {
    piVar2 = (int *)(param_2 + 0x38);
    do {
      param_3 = param_3 + -1;
      uVar5 = ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + piVar2[-0xe] + -0x28955b88 + *param_1;
      uVar3 = (uVar5 * 0x80 | uVar5 >> 0x19) + uVar4;
      uVar5 = ((uVar6 ^ uVar4) & uVar3 ^ uVar6) + piVar2[-0xd] + -0x173848aa + param_1[3];
      uVar7 = (uVar5 * 0x1000 | uVar5 >> 0x14) + uVar3;
      uVar6 = ((uVar4 ^ uVar3) & uVar7 ^ uVar4) + piVar2[-0xc] + 0x242070db + uVar6;
      uVar8 = (uVar6 * 0x20000 | uVar6 >> 0xf) + uVar7;
      uVar6 = param_1[1] + -0x3e423112 + ((uVar7 ^ uVar3) & uVar8 ^ uVar3) + piVar2[-0xb];
      uVar5 = (uVar6 * 0x400000 | uVar6 >> 10) + uVar8;
      uVar6 = uVar3 + 0xf57c0faf + ((uVar7 ^ uVar8) & uVar5 ^ uVar7) + piVar2[-10];
      uVar4 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar5;
      uVar6 = uVar7 + 0x4787c62a + ((uVar8 ^ uVar5) & uVar4 ^ uVar8) + piVar2[-9];
      uVar3 = (uVar6 * 0x1000 | uVar6 >> 0x14) + uVar4;
      uVar6 = uVar8 + 0xa8304613 + ((uVar5 ^ uVar4) & uVar3 ^ uVar5) + piVar2[-8];
      uVar7 = (uVar6 * 0x20000 | uVar6 >> 0xf) + uVar3;
      uVar6 = uVar5 + 0xfd469501 + ((uVar3 ^ uVar4) & uVar7 ^ uVar4) + piVar2[-7];
      uVar5 = (uVar6 * 0x400000 | uVar6 >> 10) + uVar7;
      uVar6 = uVar4 + 0x698098d8 + ((uVar3 ^ uVar7) & uVar5 ^ uVar3) + piVar2[-6];
      uVar4 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar5;
      uVar6 = uVar3 + 0x8b44f7af + ((uVar7 ^ uVar5) & uVar4 ^ uVar7) + piVar2[-5];
      uVar8 = (uVar6 * 0x1000 | uVar6 >> 0x14) + uVar4;
      uVar6 = (uVar7 - 0xa44f) + ((uVar5 ^ uVar4) & uVar8 ^ uVar5) + piVar2[-4];
      uVar9 = (uVar6 * 0x20000 | uVar6 >> 0xf) + uVar8;
      uVar6 = uVar5 + 0x895cd7be + ((uVar8 ^ uVar4) & uVar9 ^ uVar4) + piVar2[-3];
      uVar7 = (uVar6 * 0x400000 | uVar6 >> 10) + uVar9;
      uVar6 = uVar4 + 0x6b901122 + ((uVar8 ^ uVar9) & uVar7 ^ uVar8) + piVar2[-2];
      uVar3 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar7;
      uVar6 = uVar8 + 0xfd987193 + ((uVar9 ^ uVar7) & uVar3 ^ uVar9) + piVar2[-1];
      uVar4 = (uVar6 * 0x1000 | uVar6 >> 0x14) + uVar3;
      uVar6 = uVar9 + 0xa679438e + ((uVar7 ^ uVar3) & uVar4 ^ uVar7) + *piVar2;
      uVar5 = (uVar6 * 0x20000 | uVar6 >> 0xf) + uVar4;
      uVar6 = uVar7 + 0x49b40821 + ((uVar4 ^ uVar3) & uVar5 ^ uVar3) + piVar2[1];
      uVar7 = (uVar6 * 0x400000 | uVar6 >> 10) + uVar5;
      uVar6 = uVar3 + 0xf61e2562 + ((uVar5 ^ uVar7) & uVar4 ^ uVar5) + piVar2[-0xd];
      uVar3 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar7;
      uVar4 = ((uVar7 ^ uVar3) & uVar5 ^ uVar7) + piVar2[-8] + -0x3fbf4cc0 + uVar4;
      uVar4 = (uVar4 * 0x200 | uVar4 >> 0x17) + uVar3;
      uVar5 = ((uVar4 ^ uVar3) & uVar7 ^ uVar3) + piVar2[-3] + 0x265e5a51 + uVar5;
      uVar5 = (uVar5 * 0x4000 | uVar5 >> 0x12) + uVar4;
      uVar6 = uVar7 + 0xe9b6c7aa + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + piVar2[-0xe];
      uVar6 = (uVar6 * 0x100000 | uVar6 >> 0xc) + uVar5;
      uVar3 = ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + piVar2[-9] + -0x29d0efa3 + uVar3;
      uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar6;
      uVar4 = ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + piVar2[-4] + 0x2441453 + uVar4;
      uVar4 = (uVar4 * 0x200 | uVar4 >> 0x17) + uVar3;
      uVar5 = ((uVar4 ^ uVar3) & uVar6 ^ uVar3) + piVar2[1] + -0x275e197f + uVar5;
      uVar5 = (uVar5 * 0x4000 | uVar5 >> 0x12) + uVar4;
      uVar6 = uVar6 + 0xe7d3fbc8 + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + piVar2[-10];
      uVar6 = (uVar6 * 0x100000 | uVar6 >> 0xc) + uVar5;
      uVar3 = ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + piVar2[-5] + 0x21e1cde6 + uVar3;
      uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar6;
      uVar4 = ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + *piVar2 + -0x3cc8f82a + uVar4;
      uVar4 = (uVar4 * 0x200 | uVar4 >> 0x17) + uVar3;
      uVar5 = ((uVar4 ^ uVar3) & uVar6 ^ uVar3) + piVar2[-0xb] + -0xb2af279 + uVar5;
      uVar5 = (uVar5 * 0x4000 | uVar5 >> 0x12) + uVar4;
      uVar6 = uVar6 + 0x455a14ed + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + piVar2[-6];
      uVar6 = (uVar6 * 0x100000 | uVar6 >> 0xc) + uVar5;
      uVar3 = ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + piVar2[-1] + -0x561c16fb + uVar3;
      uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar6;
      uVar4 = ((uVar6 ^ uVar3) & uVar5 ^ uVar6) + piVar2[-0xc] + -0x3105c08 + uVar4;
      uVar4 = (uVar4 * 0x200 | uVar4 >> 0x17) + uVar3;
      uVar5 = ((uVar4 ^ uVar3) & uVar6 ^ uVar3) + piVar2[-7] + 0x676f02d9 + uVar5;
      uVar5 = (uVar5 * 0x4000 | uVar5 >> 0x12) + uVar4;
      uVar6 = uVar6 + 0x8d2a4c8a + ((uVar4 ^ uVar5) & uVar3 ^ uVar4) + piVar2[-2];
      uVar6 = (uVar6 * 0x100000 | uVar6 >> 0xc) + uVar5;
      uVar3 = (uVar4 ^ uVar5 ^ uVar6) + piVar2[-9] + -0x5c6be + uVar3;
      uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar6;
      uVar4 = (uVar5 ^ uVar6 ^ uVar3) + piVar2[-6] + -0x788e097f + uVar4;
      uVar4 = (uVar4 * 0x800 | uVar4 >> 0x15) + uVar3;
      uVar5 = (uVar4 ^ uVar6 ^ uVar3) + piVar2[-3] + 0x6d9d6122 + uVar5;
      uVar5 = (uVar5 * 0x10000 | uVar5 >> 0x10) + uVar4;
      uVar6 = (uVar4 ^ uVar5 ^ uVar3) + *piVar2 + -0x21ac7f4 + uVar6;
      uVar6 = (uVar6 * 0x800000 | uVar6 >> 9) + uVar5;
      uVar3 = (uVar4 ^ uVar5 ^ uVar6) + piVar2[-0xd] + -0x5b4115bc + uVar3;
      uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar6;
      uVar4 = (uVar5 ^ uVar6 ^ uVar3) + piVar2[-10] + 0x4bdecfa9 + uVar4;
      uVar4 = (uVar4 * 0x800 | uVar4 >> 0x15) + uVar3;
      uVar5 = (uVar4 ^ uVar6 ^ uVar3) + piVar2[-7] + -0x944b4a0 + uVar5;
      uVar5 = (uVar5 * 0x10000 | uVar5 >> 0x10) + uVar4;
      uVar6 = (uVar4 ^ uVar5 ^ uVar3) + piVar2[-4] + -0x41404390 + uVar6;
      uVar6 = (uVar6 * 0x800000 | uVar6 >> 9) + uVar5;
      uVar3 = (uVar4 ^ uVar5 ^ uVar6) + piVar2[-1] + 0x289b7ec6 + uVar3;
      uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar6;
      uVar4 = (uVar5 ^ uVar6 ^ uVar3) + piVar2[-0xe] + -0x155ed806 + uVar4;
      uVar4 = (uVar4 * 0x800 | uVar4 >> 0x15) + uVar3;
      uVar5 = (uVar4 ^ uVar6 ^ uVar3) + piVar2[-0xb] + -0x2b10cf7b + uVar5;
      uVar5 = (uVar5 * 0x10000 | uVar5 >> 0x10) + uVar4;
      uVar6 = (uVar4 ^ uVar5 ^ uVar3) + piVar2[-8] + 0x4881d05 + uVar6;
      uVar6 = (uVar6 * 0x800000 | uVar6 >> 9) + uVar5;
      uVar3 = (uVar4 ^ uVar5 ^ uVar6) + piVar2[-5] + -0x262b2fc7 + uVar3;
      uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar6;
      uVar4 = (uVar5 ^ uVar6 ^ uVar3) + piVar2[-2] + -0x1924661b + uVar4;
      uVar8 = (uVar4 * 0x800 | uVar4 >> 0x15) + uVar3;
      uVar5 = (uVar8 ^ uVar6 ^ uVar3) + piVar2[1] + 0x1fa27cf8 + uVar5;
      uVar5 = (uVar5 * 0x10000 | uVar5 >> 0x10) + uVar8;
      uVar6 = uVar6 + 0xc4ac5665 + (uVar8 ^ uVar5 ^ uVar3) + piVar2[-0xc];
      uVar7 = (uVar6 * 0x800000 | uVar6 >> 9) + uVar5;
      uVar3 = ((~uVar8 | uVar7) ^ uVar5) + piVar2[-0xe] + -0xbd6ddbc + uVar3;
      uVar4 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar7;
      uVar6 = uVar8 + 0x432aff97 + ((~uVar5 | uVar4) ^ uVar7) + piVar2[-7];
      uVar8 = (uVar6 * 0x400 | uVar6 >> 0x16) + uVar4;
      uVar6 = uVar5 + 0xab9423a7 + ((~uVar7 | uVar8) ^ uVar4) + *piVar2;
      uVar5 = (uVar6 * 0x8000 | uVar6 >> 0x11) + uVar8;
      uVar6 = uVar7 + 0xfc93a039 + ((~uVar4 | uVar5) ^ uVar8) + piVar2[-9];
      uVar3 = (uVar6 * 0x200000 | uVar6 >> 0xb) + uVar5;
      uVar6 = uVar4 + 0x655b59c3 + ((~uVar8 | uVar3) ^ uVar5) + piVar2[-2];
      uVar4 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar3;
      uVar6 = uVar8 + 0x8f0ccc92 + ((~uVar5 | uVar4) ^ uVar3) + piVar2[-0xb];
      uVar7 = (uVar6 * 0x400 | uVar6 >> 0x16) + uVar4;
      uVar6 = (uVar5 - 0x100b83) + ((~uVar3 | uVar7) ^ uVar4) + piVar2[-4];
      uVar5 = (uVar6 * 0x8000 | uVar6 >> 0x11) + uVar7;
      uVar6 = uVar3 + 0x85845dd1 + ((~uVar4 | uVar5) ^ uVar7) + piVar2[-0xd];
      uVar3 = (uVar6 * 0x200000 | uVar6 >> 0xb) + uVar5;
      uVar6 = uVar4 + 0x6fa87e4f + ((~uVar7 | uVar3) ^ uVar5) + piVar2[-6];
      uVar4 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar3;
      uVar6 = uVar7 + 0xfe2ce6e0 + ((~uVar5 | uVar4) ^ uVar3) + piVar2[1];
      uVar7 = (uVar6 * 0x400 | uVar6 >> 0x16) + uVar4;
      uVar6 = uVar5 + 0xa3014314 + ((~uVar3 | uVar7) ^ uVar4) + piVar2[-8];
      uVar5 = (uVar6 * 0x8000 | uVar6 >> 0x11) + uVar7;
      uVar6 = uVar3 + 0x4e0811a1 + ((~uVar4 | uVar5) ^ uVar7) + piVar2[-1];
      uVar3 = (uVar6 * 0x200000 | uVar6 >> 0xb) + uVar5;
      uVar6 = uVar4 + 0xf7537e82 + ((~uVar7 | uVar3) ^ uVar5) + piVar2[-10];
      uVar4 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar3;
      uVar6 = uVar7 + 0xbd3af235 + ((~uVar5 | uVar4) ^ uVar3) + piVar2[-3];
      uVar7 = (uVar6 * 0x400 | uVar6 >> 0x16) + uVar4;
      uVar6 = uVar5 + 0x2ad7d2bb + ((~uVar3 | uVar7) ^ uVar4) + piVar2[-0xc];
      uVar5 = (uVar6 * 0x8000 | uVar6 >> 0x11) + uVar7;
      iVar1 = piVar2[-5];
      param_1[2] = param_1[2] + uVar5;
      param_1[3] = param_1[3] + uVar7;
      *param_1 = *param_1 + uVar4;
      uVar6 = uVar3 + 0xeb86d391 + ((~uVar4 | uVar5) ^ uVar7) + iVar1;
      param_1[1] = param_1[1] + (uVar6 * 0x200000 | uVar6 >> 0xb) + uVar5;
      uVar4 = param_1[1];
      uVar6 = param_1[2];
      uVar5 = param_1[3];
      piVar2 = piVar2 + 0x10;
    } while (param_3 != 0);
  }
  return;
}

// FUN_011b90b0 @ 0x011b90b0 (SporeApp(V2).c:2196262) [code_label]
undefined4 FUN_011b90b0(undefined1 *param_1, int *param_2)
{
  extern uint LAB_011b9138();
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  
  uVar2 = (uint)param_2[0x16] >> 2;
  uVar3 = param_2[0x16] & 3;
  pbVar6 = &DAT_014f06c0;
  piVar1 = param_2 + 6;
  if (uVar3 == 0) {
    uVar5 = 0;
switchD_011b90d8_switchD: ;
    switch(uVar3) {
    case 0: ;
      uVar5 = 0x80;
      pbVar6 = &DAT_014f06c1;
    case 1: ;
      uVar5 = uVar5 | (uint)*pbVar6 << 8;
      pbVar6 = pbVar6 + 1;
    case 2: ;
      uVar5 = uVar5 | (uint)*pbVar6 << 0x10;
      pbVar6 = pbVar6 + 1;
    case 3: ;
      uVar5 = uVar5 | (uint)*pbVar6 << 0x18;
    }
  }
  else {
    uVar5 = piVar1[uVar2];
    if (uVar3 < 4) goto switchD_011b90d8_switchD;
  }
  piVar1[uVar2] = uVar5;
  uVar2 = uVar2 + 1;
  if (uVar2 < 0xf) {
    if (0xd < uVar2) goto LAB_011b9138;
  }
  else {
    if (uVar2 < 0x10) {
      piVar1[uVar2] = 0;
    }
    FUN_011b87a0(param_2,(int)piVar1,1);
    uVar2 = 0;
  }
  piVar7 = piVar1 + uVar2;
  for (iVar4 = 0xe - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
LAB_011b9138: ;
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_011b87a0(param_2,(int)piVar1,1);
  iVar4 = *param_2;
  *param_1 = (char)iVar4;
  param_1[1] = (char)((uint)iVar4 >> 8);
  param_1[2] = (char)((uint)iVar4 >> 0x10);
  param_1[3] = (char)((uint)iVar4 >> 0x18);
  iVar4 = param_2[1];
  param_1[4] = (char)iVar4;
  param_1[5] = (char)((uint)iVar4 >> 8);
  param_1[6] = (char)((uint)iVar4 >> 0x10);
  param_1[7] = (char)((uint)iVar4 >> 0x18);
  iVar4 = param_2[2];
  param_1[8] = (char)iVar4;
  param_1[9] = (char)((uint)iVar4 >> 8);
  param_1[10] = (char)((uint)iVar4 >> 0x10);
  param_1[0xb] = (char)((uint)iVar4 >> 0x18);
  iVar4 = param_2[3];
  param_1[0xc] = (char)iVar4;
  param_1[0xd] = (char)((uint)iVar4 >> 8);
  param_1[0xe] = (char)((uint)iVar4 >> 0x10);
  param_1[0xf] = (char)((uint)iVar4 >> 0x18);
  param_2[0x16] = 0;
  return 1;
}

// FUN_011b91f0 @ 0x011b91f0 (SporeApp(V2).c:2196345) [code_label]
undefined4 FUN_011b91f0(char *param_1, char *param_2, int *param_3)
{
  extern uint LAB_011b926f();
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  puVar3 = (undefined4 *)0x0;
  pcVar4 = (char *)0x0;
  pcVar2 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    pcVar4 = FUN_01184a80(param_1);
    if (pcVar4 == (char *)0x0) goto LAB_011b926f;
  }
  if (param_2 != (char *)0x0) {
    pcVar2 = FUN_01184a80(param_2);
    if (pcVar2 == (char *)0x0) goto LAB_011b926f;
  }
  puVar3 = (undefined4 *)ERR_put_error_166c90(0xc,".\\crypto\\x509v3\\v3_utl.c",0x58);
  if (puVar3 != (undefined4 *)0x0) {
    if (*param_3 == 0) {
      iVar1 = sk_set();
      *param_3 = iVar1;
      if (iVar1 == 0) goto LAB_011b926f;
    }
    *puVar3 = 0;
    puVar3[1] = pcVar4;
    puVar3[2] = pcVar2;
    iVar1 = lh_doall((int *)*param_3,puVar3);
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_011b926f: ;
  FUN_01180d50(0x22,0x69,0x41,0,0);
  if (puVar3 != (undefined4 *)0x0) {
    CRYPTO_free_1654c0(puVar3);
  }
  if (pcVar4 != (char *)0x0) {
    CRYPTO_free_1654c0(pcVar4);
  }
  if (pcVar2 != (char *)0x0) {
    CRYPTO_free_1654c0(pcVar2);
  }
  return 0;
}

// thunk_FUN_011b91f0 @ 0x011b92c0 (SporeApp(V2).c:2196395) [code_label]
undefined4 thunk_FUN_011b91f0(char *param_1, char *param_2, int *param_3)
{
  extern uint LAB_011b926f();
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  puVar3 = (undefined4 *)0x0;
  pcVar4 = (char *)0x0;
  pcVar2 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    pcVar4 = FUN_01184a80(param_1);
    if (pcVar4 == (char *)0x0) goto LAB_011b926f;
  }
  if (param_2 != (char *)0x0) {
    pcVar2 = FUN_01184a80(param_2);
    if (pcVar2 == (char *)0x0) goto LAB_011b926f;
  }
  puVar3 = (undefined4 *)ERR_put_error_166c90(0xc,".\\crypto\\x509v3\\v3_utl.c",0x58);
  if (puVar3 != (undefined4 *)0x0) {
    if (*param_3 == 0) {
      iVar1 = sk_set();
      *param_3 = iVar1;
      if (iVar1 == 0) goto LAB_011b926f;
    }
    *puVar3 = 0;
    puVar3[1] = pcVar4;
    puVar3[2] = pcVar2;
    iVar1 = lh_doall((int *)*param_3,puVar3);
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_011b926f: ;
  FUN_01180d50(0x22,0x69,0x41,0,0);
  if (puVar3 != (undefined4 *)0x0) {
    CRYPTO_free_1654c0(puVar3);
  }
  if (pcVar4 != (char *)0x0) {
    CRYPTO_free_1654c0(pcVar4);
  }
  if (pcVar2 != (char *)0x0) {
    CRYPTO_free_1654c0(pcVar2);
  }
  return 0;
}

// FUN_011b92d0 @ 0x011b92d0 (SporeApp(V2).c:2196445)
void FUN_011b92d0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      CRYPTO_free_1654c0(param_1[1]);
    }
    if (param_1[2] != 0) {
      CRYPTO_free_1654c0(param_1[2]);
    }
    if (*param_1 != 0) {
      CRYPTO_free_1654c0(*param_1);
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011b9320 @ 0x011b9320 (SporeApp(V2).c:2196465)
void FUN_011b9320(char *param_1, int param_2, int *param_3)
{
  if (param_2 != 0) {
    FUN_011b91f0(param_1,"TRUE",param_3);
    return;
  }
  FUN_011b91f0(param_1,"FALSE",param_3);
  return;
}

// FUN_011b9350 @ 0x011b9350 (SporeApp(V2).c:2196478) [code_label]
char * FUN_011b9350(undefined4 param_1, int *param_2)
{
  extern uint LAB_011b9390();
  int *piVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if (param_2 == (int *)0x0) {
    return (char *)0x0;
  }
  piVar1 = FUN_011ba680(param_2,(int *)0x0);
  if (piVar1 != (int *)0x0) {
    pcVar2 = FUN_0117a3c0(piVar1);
    if (pcVar2 != (char *)0x0) goto LAB_011b9390;
  }
  FUN_01180d50(0x22,0x79,0x41,0,0);
LAB_011b9390: ;
  FUN_0117a970(piVar1);
  return pcVar2;
}

// FUN_011b93a0 @ 0x011b93a0 (SporeApp(V2).c:2196501) [code_label]
char * FUN_011b93a0(undefined4 param_1, int *param_2)
{
  extern uint LAB_011b93e0();
  int *piVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if (param_2 == (int *)0x0) {
    return (char *)0x0;
  }
  piVar1 = FUN_0119abd0(param_2,(int *)0x0);
  if (piVar1 != (int *)0x0) {
    pcVar2 = FUN_0117a3c0(piVar1);
    if (pcVar2 != (char *)0x0) goto LAB_011b93e0;
  }
  FUN_01180d50(0x22,0x78,0x41,0,0);
LAB_011b93e0: ;
  FUN_0117a970(piVar1);
  return pcVar2;
}

// FUN_011b93f0 @ 0x011b93f0 (SporeApp(V2).c:2196524) [frame]
uint * FUN_011b93f0(undefined4 param_1, byte *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  bool bVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  if (param_2 == (byte *)0x0) {
    FUN_01180d50(0x22,0x6c,0x6d,0,0);
    return (uint *)0x0;
  }
  local_4 = FUN_0117a9d0();
  bVar3 = *param_2 == 0x2d;
  if (bVar3) {
    param_2 = param_2 + 1;
  }
  if ((*param_2 == 0x30) && ((param_2[1] == 0x78 || (param_2[1] == 0x58)))) {
    param_2 = param_2 + 2;
    iVar1 = FUN_0117a590((int *)&local_4,param_2);
  }
  else {
    iVar1 = FUN_0117a720((int *)&local_4,param_2);
  }
  if ((iVar1 != 0) && (param_2[iVar1] == 0)) {
    if ((bVar3) && (local_4[1] == 0)) {
      bVar3 = false;
    }
    puVar2 = FUN_0119ab00(local_4,(uint *)0x0);
    FUN_0117a970(local_4);
    if (puVar2 != (uint *)0x0) {
      if (bVar3) {
        puVar2[1] = puVar2[1] | 0x100;
      }
      return puVar2;
    }
    FUN_01180d50(0x22,0x6c,0x65,0,0);
    return (uint *)0x0;
  }
  FUN_0117a970(local_4);
  FUN_01180d50(0x22,0x6c,100,0,0);
  return (uint *)0x0;
}
#undef local_4

// FUN_011b94e0 @ 0x011b94e0 (SporeApp(V2).c:2196571)
undefined4 FUN_011b94e0(char *param_1, int *param_2, int *param_3)
{
  char *pcVar1;
  undefined4 uVar2;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  pcVar1 = FUN_011b93a0(0,param_2);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  uVar2 = FUN_011b91f0(param_1,pcVar1,param_3);
  CRYPTO_free_1654c0(pcVar1);
  return uVar2;
}

// FUN_011b9530 @ 0x011b9530 (SporeApp(V2).c:2196591) [code_label]
undefined4 FUN_011b9530(int param_1, undefined4 *param_2)
{
  extern uint LAB_011b9568();
  extern uint LAB_011b95a0();
  extern uint LAB_011b95d4();
  extern uint LAB_011b9608();
  extern uint LAB_011b9640();
  extern uint LAB_011b9674();
  extern uint LAB_011b96a8();
  extern uint LAB_011b96e0();
  extern uint LAB_011b9714();
  extern uint LAB_011b9748();
  extern uint LAB_011b9780();
  extern uint LAB_011b97b0();
  extern uint LAB_011b97b9();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  bool bVar7;
  
  pbVar4 = *(byte **)(param_1 + 8);
  if (pbVar4 == (byte *)0x0) {
LAB_011b97b9: ;
    FUN_01180d50(0x22,0x6e,0x68,0,0);
    FUN_01180a70(6);
    return 0;
  }
  pbVar5 = &DAT_014f0724;
  pbVar2 = pbVar4;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_011b9568: ;
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_011b956d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_011b9568;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011b956d: ;
  if (iVar3 != 0) {
    pbVar5 = &DAT_013fb080;
    pbVar2 = pbVar4;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_011b95a0: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_011b95a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_011b95a0;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_011b95a5: ;
    if (iVar3 != 0) {
      pbVar5 = &DAT_01433670;
      pbVar2 = pbVar4;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_011b95d4: ;
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_011b95d9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_011b95d4;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_011b95d9: ;
      if (iVar3 != 0) {
        pbVar5 = &DAT_014335e8;
        pbVar2 = pbVar4;
        do {
          bVar1 = *pbVar2;
          bVar7 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_011b9608: ;
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_011b960d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_011b9608;
          pbVar2 = pbVar2 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_011b960d: ;
        if (iVar3 != 0) {
          pbVar5 = &DAT_014f0730;
          pbVar2 = pbVar4;
          do {
            bVar1 = *pbVar2;
            bVar7 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_011b9640: ;
              iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
              goto LAB_011b9645;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar7 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_011b9640;
            pbVar2 = pbVar2 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_011b9645: ;
          if (iVar3 != 0) {
            pbVar5 = &DAT_0143d49c;
            pbVar2 = pbVar4;
            do {
              bVar1 = *pbVar2;
              bVar7 = bVar1 < *pbVar5;
              if (bVar1 != *pbVar5) {
LAB_011b9674: ;
                iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
                goto LAB_011b9679;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar2[1];
              bVar7 = bVar1 < pbVar5[1];
              if (bVar1 != pbVar5[1]) goto LAB_011b9674;
              pbVar2 = pbVar2 + 2;
              pbVar5 = pbVar5 + 2;
            } while (bVar1 != 0);
            iVar3 = 0;
LAB_011b9679: ;
            if (iVar3 != 0) {
              pcVar6 = "FALSE";
              pbVar2 = pbVar4;
              do {
                bVar1 = *pbVar2;
                bVar7 = bVar1 < (byte)*pcVar6;
                if (bVar1 != *pcVar6) {
LAB_011b96a8: ;
                  iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
                  goto LAB_011b96ad;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar2[1];
                bVar7 = bVar1 < (byte)pcVar6[1];
                if (bVar1 != pcVar6[1]) goto LAB_011b96a8;
                pbVar2 = pbVar2 + 2;
                pcVar6 = pcVar6 + 2;
              } while (bVar1 != 0);
              iVar3 = 0;
LAB_011b96ad: ;
              if (iVar3 != 0) {
                pcVar6 = "false";
                pbVar2 = pbVar4;
                do {
                  bVar1 = *pbVar2;
                  bVar7 = bVar1 < (byte)*pcVar6;
                  if (bVar1 != *pcVar6) {
LAB_011b96e0: ;
                    iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
                    goto LAB_011b96e5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar2[1];
                  bVar7 = bVar1 < (byte)pcVar6[1];
                  if (bVar1 != pcVar6[1]) goto LAB_011b96e0;
                  pbVar2 = pbVar2 + 2;
                  pcVar6 = pcVar6 + 2;
                } while (bVar1 != 0);
                iVar3 = 0;
LAB_011b96e5: ;
                if (iVar3 != 0) {
                  pbVar5 = &DAT_0143369c;
                  pbVar2 = pbVar4;
                  do {
                    bVar1 = *pbVar2;
                    bVar7 = bVar1 < *pbVar5;
                    if (bVar1 != *pbVar5) {
LAB_011b9714: ;
                      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
                      goto LAB_011b9719;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar2[1];
                    bVar7 = bVar1 < pbVar5[1];
                    if (bVar1 != pbVar5[1]) goto LAB_011b9714;
                    pbVar2 = pbVar2 + 2;
                    pbVar5 = pbVar5 + 2;
                  } while (bVar1 != 0);
                  iVar3 = 0;
LAB_011b9719: ;
                  if (iVar3 != 0) {
                    pbVar5 = &DAT_0143360c;
                    pbVar2 = pbVar4;
                    do {
                      bVar1 = *pbVar2;
                      bVar7 = bVar1 < *pbVar5;
                      if (bVar1 != *pbVar5) {
LAB_011b9748: ;
                        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
                        goto LAB_011b974d;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar2[1];
                      bVar7 = bVar1 < pbVar5[1];
                      if (bVar1 != pbVar5[1]) goto LAB_011b9748;
                      pbVar2 = pbVar2 + 2;
                      pbVar5 = pbVar5 + 2;
                    } while (bVar1 != 0);
                    iVar3 = 0;
LAB_011b974d: ;
                    if (iVar3 != 0) {
                      pbVar5 = &DAT_014f072c;
                      pbVar2 = pbVar4;
                      do {
                        bVar1 = *pbVar2;
                        bVar7 = bVar1 < *pbVar5;
                        if (bVar1 != *pbVar5) {
LAB_011b9780: ;
                          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
                          goto LAB_011b9785;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar2[1];
                        bVar7 = bVar1 < pbVar5[1];
                        if (bVar1 != pbVar5[1]) goto LAB_011b9780;
                        pbVar2 = pbVar2 + 2;
                        pbVar5 = pbVar5 + 2;
                      } while (bVar1 != 0);
                      iVar3 = 0;
LAB_011b9785: ;
                      if (iVar3 != 0) {
                        pbVar2 = &DAT_0143d498;
                        do {
                          bVar1 = *pbVar4;
                          bVar7 = bVar1 < *pbVar2;
                          if (bVar1 != *pbVar2) {
LAB_011b97b0: ;
                            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
                            goto LAB_011b97b5;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar4[1];
                          bVar7 = bVar1 < pbVar2[1];
                          if (bVar1 != pbVar2[1]) goto LAB_011b97b0;
                          pbVar4 = pbVar4 + 2;
                          pbVar2 = pbVar2 + 2;
                        } while (bVar1 != 0);
                        iVar3 = 0;
LAB_011b97b5: ;
                        if (iVar3 != 0) goto LAB_011b97b9;
                      }
                    }
                  }
                }
              }
              *param_2 = 0;
              return 1;
            }
          }
        }
      }
    }
  }
  *param_2 = 0xff;
  return 1;
}

// FUN_011b9820 @ 0x011b9820 (SporeApp(V2).c:2196867)
undefined4 FUN_011b9820(int param_1, undefined4 *param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_011b93f0(0,*(byte **)(param_1 + 8));
  if (puVar1 == (uint *)0x0) {
    FUN_01180a70(6);
    return 0;
  }
  *param_2 = puVar1;
  return 1;
}

// FUN_011b9870 @ 0x011b9870 (SporeApp(V2).c:2196883) [ci_lift, regvars]
uint FUN_011b9870_ghidra(void)
{
  byte *pbVar1;
  byte *in_EAX;
  int iVar2;
  byte *pbVar3;
  
  if (*in_EAX != 0) {
    while (iVar2 = isspace((uint)*in_EAX), iVar2 != 0) {
      in_EAX = in_EAX + 1;
      if (*in_EAX == 0) {
        return 0;
      }
    }
    pbVar1 = in_EAX;
    if (*in_EAX != 0) {
      do {
        pbVar3 = pbVar1;
        pbVar1 = pbVar3 + 1;
      } while (*pbVar3 != 0);
      pbVar3 = pbVar3 + -1;
      if (pbVar3 != in_EAX) {
        while (iVar2 = isspace((uint)*pbVar3), iVar2 != 0) {
          pbVar3 = pbVar3 + -1;
          if (pbVar3 == in_EAX) {
            return -(uint)(*in_EAX != 0) & (uint)in_EAX;
          }
        }
        if (in_EAX != pbVar3) {
          pbVar3[1] = 0;
        }
      }
      return -(uint)(*in_EAX != 0) & (uint)in_EAX;
    }
  }
  return 0;
}

// FUN_011b9900 @ 0x011b9900 (SporeApp(V2).c:2196924)
char * FUN_011b9900(byte *param_1, int param_2)
{
  char *pcVar1;
  char *pcVar2;
  
  if ((param_1 != (byte *)0x0) && (param_2 != 0)) {
    pcVar1 = ERR_put_error_166c90(param_2 * 3 + 1,".\\crypto\\x509v3\\v3_utl.c",0x172);
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1;
      if (0 < param_2) {
        do {
          *pcVar2 = "0123456789ABCDEF"[*param_1 >> 4];
          pcVar2[1] = "0123456789ABCDEF"[*param_1 & 0xf];
          pcVar2[2] = ':';
          pcVar2 = pcVar2 + 3;
          param_1 = param_1 + 1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      pcVar2[-1] = '\0';
      return pcVar1;
    }
    FUN_01180d50(0x22,0x6f,0x41,0,0);
    return (char *)0x0;
  }
  return (char *)0x0;
}

// FUN_011b9990 @ 0x011b9990 (SporeApp(V2).c:2196955) [code_label]
byte * FUN_011b9990(byte *param_1, int *param_2)
{
  extern uint LAB_011b9ae3();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (param_1 == (byte *)0x0) {
    FUN_01180d50(0x22,0x71,0x6b,0,0);
    return (byte *)0x0;
  }
  pbVar2 = param_1;
  do {
    bVar5 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar5 != 0);
  pbVar2 = ERR_put_error_166c90((int)pbVar2 - (int)(param_1 + 1) >> 1,".\\crypto\\x509v3\\v3_utl.c",400);
  if (pbVar2 == (byte *)0x0) {
    FUN_01180d50(0x22,0x71,0x41,0,0);
    return (byte *)0x0;
  }
  bVar5 = *param_1;
  pbVar6 = pbVar2;
  do {
    if (bVar5 == 0) {
      if (param_2 != (int *)0x0) {
        *param_2 = (int)pbVar6 - (int)pbVar2;
      }
      return pbVar2;
    }
    bVar5 = *param_1;
    pbVar7 = param_1 + 1;
    if (bVar5 != 0x3a) {
      bVar1 = *pbVar7;
      pbVar7 = param_1 + 2;
      if (bVar1 == 0) {
        FUN_01180d50(0x22,0x71,0x70,0,0);
        CRYPTO_free_1654c0(pbVar2);
        return (byte *)0x0;
      }
      iVar3 = isupper((uint)bVar5);
      if (iVar3 != 0) {
        iVar3 = tolower((uint)bVar5);
        bVar5 = (byte)iVar3;
      }
      iVar3 = isupper((uint)bVar1);
      if (iVar3 != 0) {
        iVar3 = tolower((uint)bVar1);
        bVar1 = (byte)iVar3;
      }
      bVar4 = bVar5 - 0x30;
      if (9 < bVar4) {
        if (5 < (byte)(bVar5 + 0x9f)) goto LAB_011b9ae3;
        bVar4 = bVar5 + 0xa9;
      }
      bVar5 = bVar1 - 0x30;
      if (9 < bVar5) {
        if (5 < (byte)(bVar1 + 0x9f)) {
LAB_011b9ae3: ;
          CRYPTO_free_1654c0(pbVar2);
          FUN_01180d50(0x22,0x71,0x71,0,0);
          return (byte *)0x0;
        }
        bVar5 = bVar1 + 0xa9;
      }
      *pbVar6 = bVar4 << 4 | bVar5;
      pbVar6 = pbVar6 + 1;
    }
    bVar5 = *pbVar7;
    param_1 = pbVar7;
  } while( true );
}

// FUN_011b9b10 @ 0x011b9b10 (SporeApp(V2).c:2197034)
int FUN_011b9b10(char *param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = strncmp(param_1,param_2,(int)pcVar2 - (int)(param_2 + 1));
  if (iVar3 == 0) {
    if ((param_1[(int)pcVar2 - (int)(param_2 + 1)] != '\0') &&
       (param_1[(int)pcVar2 - (int)(param_2 + 1)] != '.')) {
      return 1;
    }
    iVar3 = 0;
  }
  return iVar3;
}

// FUN_011b9b60 @ 0x011b9b60 (SporeApp(V2).c:2197059) [ci_lift, frame, regvars]
undefined4 FUN_011b9b60_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined1 *unaff_ESI;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = sscanf(param_1,"%d.%d.%d.%d",&local_10,&local_c,&local_8,&local_4);
  if (iVar1 != 4) {
    return 0;
  }
  if ((((local_10 < 0x100) && (local_c < 0x100)) && (local_8 < 0x100)) && (local_4 < 0x100)) {
    *unaff_ESI = (char)local_10;
    unaff_ESI[3] = (char)local_4;
    unaff_ESI[1] = (char)local_c;
    unaff_ESI[2] = (char)local_8;
    return 1;
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011b9bf0 @ 0x011b9bf0 (SporeApp(V2).c:2197085) [ci_lift, regvars]
undefined4 FUN_011b9bf0_ghidra(void *this, undefined1 *param_1)
{
  byte bVar1;
  ushort uVar2;
  int in_EAX;
  ushort uVar3;
  
  uVar3 = 0;
  if (4 < in_EAX) {
    return 0;
  }
  do {
    if (in_EAX == 0) {
      *param_1 = (char)(uVar3 >> 8);
      param_1[1] = (char)uVar3;
      return 1;
    }
    bVar1 = *(byte *)this;
    in_EAX = in_EAX + -1;
    this = (void *)((int)this + 1);
    if ((byte)(bVar1 - 0x30) < 10) {
      uVar2 = bVar1 - 0x30;
    }
    else if ((byte)(bVar1 + 0xbf) < 6) {
      uVar2 = bVar1 - 0x37;
    }
    else {
      if (5 < (byte)(bVar1 + 0x9f)) {
        return 0;
      }
      uVar2 = bVar1 - 0x57;
    }
    uVar3 = uVar3 << 4 | uVar2;
  } while( true );
}

// FUN_011b9c70 @ 0x011b9c70 (SporeApp(V2).c:2197124)
undefined4 FUN_011b9c70(undefined4 *param_1, int *param_2, uint param_3)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar7 = 0;
  iVar3 = ASN1_item_d2i(param_2);
  if (0 < iVar3) {
    do {
      iVar3 = sk_value(param_2,iVar7);
      pbVar6 = *(byte **)(iVar3 + 4);
      bVar2 = *pbVar6;
      pbVar5 = pbVar6;
      while (bVar2 != 0) {
        if (((bVar2 == 0x3a) || (bVar2 == 0x2c)) || (bVar2 == 0x2e)) {
          if (pbVar5[1] != 0) {
            pbVar6 = pbVar5 + 1;
          }
          break;
        }
        pbVar1 = pbVar5 + 1;
        pbVar5 = pbVar5 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar6 == 0x2b) {
        iVar4 = -1;
        pbVar6 = pbVar6 + 1;
      }
      else {
        iVar4 = 0;
      }
      iVar3 = lib_openssl_X509_NAME_add_entry_by_NID(param_1,pbVar6,param_3,*(byte **)(iVar3 + 8),0xffffffff,-1,iVar4);
      if (iVar3 == 0) {
        return 0;
      }
      iVar7 = iVar7 + 1;
      iVar3 = ASN1_item_d2i(param_2);
    } while (iVar7 < iVar3);
  }
  return 1;
}

// FUN_011b9d20 @ 0x011b9d20 (SporeApp(V2).c:2197177) [ci_lift, code_label, frame]
int * FUN_011b9d20_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_011b9e04();
  extern uint LAB_011b9e17();
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  pcVar4 = (char *)0x0;
  local_8 = (int *)0x0;
  pcVar2 = FUN_01184a80(param_1);
  cVar1 = *pcVar2;
  iVar5 = 1;
  local_4 = pcVar2;
  if (cVar1 != '\0') {
    do {
      if ((cVar1 == '\r') || (cVar1 == '\n')) break;
      if (iVar5 == 1) {
        if (cVar1 == ':') {
          iVar5 = 2;
          *pcVar2 = '\0';
          pcVar4 = (char *)FUN_011b9870();
          if (pcVar4 == (char *)0x0) goto LAB_011b9e17;
        }
        else if (cVar1 == ',') {
          *pcVar2 = '\0';
          pcVar4 = (char *)FUN_011b9870();
          if (pcVar4 == (char *)0x0) goto LAB_011b9e17;
          FUN_011b91f0(pcVar4,(char *)0x0,(int *)&local_8);
        }
      }
      else if ((iVar5 == 2) && (cVar1 == ',')) {
        *pcVar2 = '\0';
        pcVar3 = (char *)FUN_011b9870();
        if (pcVar3 == (char *)0x0) goto LAB_011b9e04;
        FUN_011b91f0(pcVar4,pcVar3,(int *)&local_8);
        pcVar4 = (char *)0x0;
        iVar5 = 1;
      }
      cVar1 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (iVar5 == 2) {
      pcVar2 = (char *)FUN_011b9870();
      if (pcVar2 == (char *)0x0) {
LAB_011b9e04: ;
        uVar6 = 0x6d;
        goto LAB_011b9e1d;
      }
      goto LAB_011b9e57;
    }
  }
  pcVar4 = (char *)FUN_011b9870();
  if (pcVar4 == (char *)0x0) {
LAB_011b9e17: ;
    uVar6 = 0x6c;
LAB_011b9e1d: ;
    FUN_01180d50(0x22,0x6d,uVar6,0,0);
    CRYPTO_free_1654c0(local_4);
    sk_pop_free_1a43b0(local_8,FUN_011b92d0);
    return (int *)0x0;
  }
  pcVar2 = (char *)0x0;
LAB_011b9e57: ;
  FUN_011b91f0(pcVar4,pcVar2,(int *)&local_8);
  CRYPTO_free_1654c0(local_4);
  return local_8;
}
#undef local_8
#undef local_4

// FUN_011b9e80 @ 0x011b9e80 (SporeApp(V2).c:2197252) [ci_lift]
undefined4 FUN_011b9e80_ghidra(char *param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x10);
  if (iVar1 != 0x10) {
    if (param_2 == 0) {
      if (*(int *)(param_3 + 0x14) == -1) {
        *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
        *(int *)(param_3 + 0x14) = iVar1;
        return 1;
      }
      if (*(int *)(param_3 + 0x14) == iVar1) {
        *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
        return 1;
      }
    }
    else if (param_2 < 5) {
      iVar1 = FUN_011b9bf0(param_1,(undefined1 *)(iVar1 + param_3));
      if (iVar1 != 0) {
        *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
        return 1;
      }
    }
    else if ((iVar1 < 0xd) && (param_1[param_2] == '\0')) {
      iVar1 = FUN_011b9b60(param_1);
      if (iVar1 != 0) {
        *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 4;
        return 1;
      }
    }
  }
  return 0;
}

// FUN_011b9f10 @ 0x011b9f10 (SporeApp(V2).c:2197290) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011b9f10_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011b9f80();
  size_t sVar1;
  size_t sVar2;
  int iVar3;
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(size_t, 0x10)
#define local_c GHIDRA_FVAR(size_t, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_20;
  local_10 = 0;
  local_c = 0xffffffff;
  local_8 = 0;
  iVar3 = FUN_011ceb10(param_1,0x3a,0,FUN_011b9e80,local_20);
  sVar2 = local_c;
  sVar1 = local_10;
  if (iVar3 == 0) {
    return (undefined4)__security_check_cookie(local_4 ^ (uint)local_20);
  }
  if (local_c == 0xffffffff) {
    if (local_10 != 0x10) goto LAB_011b9f80;
    goto LAB_011ba01a;
  }
  if (local_10 == 0x10) {
LAB_011b9f80: ;
    return (undefined4)__security_check_cookie(local_4 ^ (uint)local_20);
  }
  if (3 < local_8) goto LAB_011b9f80;
  if (local_8 == 3) {
    if (0 < (int)local_10) {
      return (undefined4)__security_check_cookie(local_4 ^ (uint)local_20);
    }
LAB_011b9fe9: ;
    if (0 < (int)local_c) {
      memcpy(this,local_20,local_c);
    }
  }
  else {
    if (local_8 != 2) {
      if ((local_c == 0) || (local_c == local_10)) goto LAB_011b9f80;
      goto LAB_011b9fe9;
    }
    if (local_c != 0) {
      if (local_c != local_10) {
        return (undefined4)__security_check_cookie(local_4 ^ (uint)local_20);
      }
      goto LAB_011b9fe9;
    }
  }
  memset((void *)((int)this + sVar2),0,0x10 - sVar1);
LAB_011ba01a: ;
  if (local_10 != local_c) {
    memcpy((void *)((int)this + local_c + (0x10 - local_10)),local_20 + local_c,local_10 - local_c);
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)local_20);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011ba050 @ 0x011ba050 (SporeApp(V2).c:2197357) [ci_lift]
byte FUN_011ba050_ghidra(void *param_1, byte *param_2)
{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = strchr((char *)param_2,0x3a);
  if (pcVar1 != (char *)0x0) {
    iVar2 = FUN_011b9f10(param_1,param_2);
    return -(iVar2 != 0) & 0x10;
  }
  iVar2 = FUN_011b9b60((char *)param_2);
  return -(iVar2 != 0) & 4;
}

// FUN_011ba090 @ 0x011ba090 (SporeApp(V2).c:2197374) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011ba090_ghidra(byte *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011ba108();
  char *pcVar1;
  int iVar2;
  size_t *psVar3;
  size_t sVar4;
#define local_14 GHIDRA_FARR(char, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_14;
  pcVar1 = strchr((char *)param_1,0x3a);
  if (pcVar1 == (char *)0x0) {
    iVar2 = FUN_011b9b60((char *)param_1);
    if (iVar2 == 0) goto LAB_011ba108;
    sVar4 = 4;
  }
  else {
    iVar2 = FUN_011b9f10(local_14,param_1);
    if (iVar2 == 0) goto LAB_011ba108;
    sVar4 = 0x10;
  }
  psVar3 = (size_t *)FUN_01197480();
  if (psVar3 != (size_t *)0x0) {
    iVar2 = thunk_FUN_01199cb0(psVar3,local_14,sVar4);
    if (iVar2 != 0) {
      return (undefined4)__security_check_cookie(local_4 ^ (uint)local_14);
    }
    FUN_01197490();
  }
LAB_011ba108: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)local_14);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011ba130 @ 0x011ba130 (SporeApp(V2).c:2197412) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011ba130_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x28);
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined3 extraout_var;
  int iVar4;
  size_t *psVar5;
  int iVar6;
#define local_24 GHIDRA_FARR(char, [32], 0x24)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  undefined3 extraout_var_00;
  
  local_4 = DAT_015cfe70 ^ (uint)local_24;
  pcVar2 = strchr(param_1,0x2f);
  if (pcVar2 == (char *)0x0) {
    return (undefined4)__security_check_cookie(local_4 ^ (uint)local_24);
  }
  pbVar3 = (byte *)FUN_01184a80(param_1);
  if (pbVar3 != (byte *)0x0) {
    pcVar2[(int)pbVar3 - (int)param_1] = '\0';
    bVar1 = FUN_011ba050(local_24,pbVar3);
    iVar6 = CONCAT31(extraout_var,bVar1);
    if (iVar6 == 0) {
      CRYPTO_free_1654c0(pbVar3);
    }
    else {
      bVar1 = FUN_011ba050(local_24 + iVar6,(byte *)(pcVar2 + ((int)pbVar3 - (int)param_1) + 1));
      iVar4 = CONCAT31(extraout_var_00,bVar1);
      CRYPTO_free_1654c0(pbVar3);
      if (((iVar4 != 0) && (iVar6 == iVar4)) &&
         (psVar5 = (size_t *)FUN_01197480(), psVar5 != (size_t *)0x0)) {
        iVar6 = thunk_FUN_01199cb0(psVar5,local_24,iVar4 + iVar6);
        if (iVar6 != 0) {
          return (undefined4)__security_check_cookie(local_4 ^ (uint)local_24);
        }
        FUN_01197490();
      }
    }
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)local_24);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011ba210 @ 0x011ba210 (SporeApp(V2).c:2197461)
int FUN_011ba210(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_2;
  iVar4 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((param_2[1] & 0x100U) != 0) {
    iVar4 = CRYPTO_pop_info_1b6ab0(param_1,&DAT_01436584,1);
    if (iVar4 != 1) {
      return -1;
    }
    iVar4 = 1;
  }
  if (*piVar1 == 0) {
    iVar2 = CRYPTO_pop_info_1b6ab0(param_1,&DAT_014f0738,2);
    if (iVar2 != 2) {
      return -1;
    }
    iVar4 = iVar4 + 2;
  }
  else {
    iVar2 = 0;
    if (0 < *piVar1) {
      while( true ) {
        if ((iVar2 != 0) && (iVar2 == (iVar2 / 0x23) * 0x23)) {
          iVar3 = CRYPTO_pop_info_1b6ab0(param_1,&DAT_014f0734,2);
          if (iVar3 != 2) {
            return -1;
          }
          iVar4 = iVar4 + 2;
        }
        GHIDRA_PART(ushort, param_2, 0) =
             CONCAT11(PTR_s_0123456789ABCDEF_015ceecc[*(byte *)(piVar1[2] + iVar2) & 0xf],
                      PTR_s_0123456789ABCDEF_015ceecc[*(byte *)(piVar1[2] + iVar2) >> 4]);
        iVar3 = CRYPTO_pop_info_1b6ab0(param_1,&param_2,2);
        if (iVar3 != 2) break;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 2;
        if (*piVar1 <= iVar2) {
          return iVar4;
        }
      }
      return -1;
    }
  }
  return iVar4;
}

// FUN_011ba310 @ 0x011ba310 (SporeApp(V2).c:2197518) [code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011ba310(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_011ba3a5();
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_54 GHIDRA_FARR(char, [80], 0x54)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_54;
  if (param_2 == (int *)0x0) {
    __security_check_cookie(local_4 ^ (uint)local_54);
    return;
  }
  iVar2 = param_2[2];
  iVar3 = 0;
  iVar4 = 0;
  if (0 < *param_2) {
    do {
      cVar1 = *(char *)(iVar4 + iVar2);
      if ((cVar1 == '\x7f') || (((cVar1 < ' ' && (cVar1 != '\n')) && (cVar1 != '\r')))) {
        local_54[iVar3] = '.';
      }
      else {
        local_54[iVar3] = cVar1;
      }
      iVar3 = iVar3 + 1;
      if (0x4f < iVar3) {
        iVar3 = CRYPTO_pop_info_1b6ab0(param_1,local_54,iVar3);
        if (iVar3 < 1) goto LAB_011ba3a5;
        iVar3 = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *param_2);
    if ((0 < iVar3) && (iVar2 = CRYPTO_pop_info_1b6ab0(param_1,local_54,iVar3), iVar2 < 1)) {
LAB_011ba3a5: ;
      __security_check_cookie(local_4 ^ (uint)local_54);
      return;
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_54);
  return;
}
#undef local_54
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011ba3e0 @ 0x011ba3e0 (SporeApp(V2).c:2197565) [ci_lift, code_label]
bool FUN_011ba3e0_ghidra(int *param_1, int *param_2)
{
  extern uint LAB_011ba517();
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[2];
  iVar2 = 0;
  if (0xb < *param_2) {
    do {
      if (('9' < *(char *)(iVar1 + iVar2)) || (*(char *)(iVar1 + iVar2) < '0')) goto LAB_011ba517;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xc);
    if (((int)*(char *)(iVar1 + 5) + *(char *)(iVar1 + 4) * 10) - 0x211U < 0xc) {
      iVar1 = BIO_printf_1b86d0(param_1,"%s %2d %02d:%02d:%02d %d%s");
      return 0 < iVar1;
    }
  }
LAB_011ba517: ;
  CRYPTO_pop_info_1b6ab0(param_1,"Bad time value",0xe);
  return false;
}

// FUN_011ba540 @ 0x011ba540 (SporeApp(V2).c:2197590) [code_label]
undefined4 FUN_011ba540(int *param_1, undefined4 *param_2)
{
  extern uint LAB_011ba5e6();
  extern uint LAB_011ba5e9();
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_8;
  
  local_8 = 0;
  pcVar2 = (char *)X509_CERT_AUX_free_1e1010(param_2,(char *)0x0,0);
  if (*pcVar2 == '\0') {
    CRYPTO_free_1654c0(pcVar2);
    return 1;
  }
  pcVar4 = pcVar2 + 1;
  for (pcVar5 = pcVar4;
      ((((*pcVar5 != '/' || (pcVar5[1] < 'A')) || ('Z' < pcVar5[1])) ||
       ((cVar1 = pcVar5[2], cVar1 != '=' && (((cVar1 < 'A' || ('Z' < cVar1)) || (pcVar5[3] != '=')))
        ))) && (*pcVar5 != '\0')); pcVar5 = pcVar5 + 1) {
LAB_011ba5e6: ;
  }
  iVar6 = (int)pcVar5 - (int)pcVar4;
  iVar3 = CRYPTO_pop_info_1b6ab0(param_1,pcVar4,iVar6);
  if (iVar3 == iVar6) {
    pcVar4 = pcVar4 + iVar6 + 1;
    if (*pcVar5 != '\0') {
      iVar3 = CRYPTO_pop_info_1b6ab0(param_1,&DAT_01409d60,2);
      if (iVar3 != 2) goto LAB_011ba5e9;
      if (*pcVar5 != '\0') goto LAB_011ba5e6;
    }
    local_8 = 1;
  }
  else {
LAB_011ba5e9: ;
    FUN_01180d50(0xb,0x75,7,0,0);
  }
  CRYPTO_free_1654c0(pcVar2);
  return local_8;
}

// FUN_011ba620 @ 0x011ba620 (SporeApp(V2).c:2197635)
uint FUN_011ba620(int *param_1)
{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  
  bVar3 = false;
  uVar4 = 0;
  if (param_1 == (int *)0x0) {
    return uVar4;
  }
  if (param_1[1] == 0x10a) {
    bVar3 = true;
  }
  else if (param_1[1] != 10) {
    return 0xffffffff;
  }
  iVar2 = *param_1;
  if (4 < iVar2) {
    return 0xffffffff;
  }
  if (param_1[2] == 0) {
    return 0;
  }
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      pbVar1 = (byte *)(param_1[2] + iVar5);
      iVar5 = iVar5 + 1;
      uVar4 = uVar4 << 8 | (uint)*pbVar1;
    } while (iVar5 < iVar2);
  }
  if (bVar3) {
    uVar4 = -uVar4;
  }
  return uVar4;
}

// FUN_011ba680 @ 0x011ba680 (SporeApp(V2).c:2197678)
int * FUN_011ba680(int *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = FUN_0117ac80((byte *)param_1[2],*param_1,param_2);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0xd,0x71,0x69,0,0);
    return (int *)0x0;
  }
  if (param_1[1] == 0x10a) {
    BN_set_negative_1e8920((int)piVar1,1);
  }
  return piVar1;
}

// FUN_011ba700 @ 0x011ba700 (SporeApp(V2).c:2197696) [ci_lift, frame, regvars]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011ba700_ghidra(undefined4 param_1, uint param_2_, uint param_3)
{
  GHIDRA_FRAME(0x18);
  byte param_2 = (byte)param_2_;
  int iVar1;
  byte bVar2;
  undefined1 *unaff_EBX;
  code *unaff_ESI;
#define auStack_14 GHIDRA_FARR(undefined1, [3], 0x14)
#define local_11 GHIDRA_FVAR(byte, 0x11)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)auStack_14;
  if (0xffff < param_3) {
    BIO_snprintf(local_10,0xb,"\\W%08lX");
    (*unaff_ESI)();
    __security_check_cookie(local_4 ^ (uint)auStack_14);
    return;
  }
  if (0xff < param_3) {
    BIO_snprintf(local_10,0xb,"\\U%04lX");
    (*unaff_ESI)();
    __security_check_cookie(local_4 ^ (uint)auStack_14);
    return;
  }
  local_11 = (byte)param_3;
  if (local_11 < 0x80) {
    bVar2 = (&DAT_015cef00)[param_3 & 0xff] & param_2;
  }
  else {
    bVar2 = param_2 & 4;
  }
  if ((bVar2 & 0x61) == 0) {
    if ((bVar2 & 6) != 0) {
      BIO_snprintf(local_10,0xb,"\\%02X");
      (*unaff_ESI)();
      __security_check_cookie(local_4 ^ (uint)auStack_14);
      return;
    }
  }
  else {
    if ((bVar2 & 8) == 0) {
      iVar1 = (*unaff_ESI)();
      if (iVar1 != 0) {
        (*unaff_ESI)();
        __security_check_cookie(local_4 ^ (uint)auStack_14);
        return;
      }
      __security_check_cookie(local_4 ^ (uint)auStack_14);
      return;
    }
    if (unaff_EBX != (undefined1 *)0x0) {
      *unaff_EBX = 1;
    }
  }
  (*unaff_ESI)();
  __security_check_cookie(local_4 ^ (uint)auStack_14);
  return;
}
#undef auStack_14
#undef local_11
#undef local_10
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011baa70 @ 0x011baa70 (SporeApp(V2).c:2197869) [ci_lift, regvars]
int FUN_011baa70_ghidra(undefined *param_1, int param_2)
{
  int iVar1;
  int in_EAX;
  int iVar2;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    iVar1 = in_EAX + param_2;
    for (; in_EAX != iVar1; in_EAX = in_EAX + 1) {
      iVar2 = (*(code *)param_1)();
      if (iVar2 == 0) {
        return -1;
      }
    }
  }
  return param_2 * 2;
}

// FUN_011baae0 @ 0x011baae0 (SporeApp(V2).c:2197891) [ci_lift, frame, regvars]
int FUN_011baae0_ghidra(void *this, uint param_1, undefined *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined *puVar1;
  int *in_EAX;
  int iVar2;
  undefined1 *puVar3;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  puVar1 = param_2;
  iVar2 = (*(code *)param_2)(this,&DAT_014f0804,1);
  if (iVar2 != 0) {
    if ((param_1 & 0x200) != 0) {
      aiStack_8[0] = in_EAX[1];
      iVar2 = FUN_011974d0(aiStack_8,(int *)0x0);
      puVar3 = ERR_put_error_166c90(iVar2,".\\crypto\\asn1\\a_strex.c",0x10d);
      if (puVar3 != (undefined1 *)0x0) {
        param_2 = puVar3;
        FUN_011974d0(aiStack_8,(int *)&param_2);
        iVar2 = FUN_011baa70(puVar1,iVar2);
        CRYPTO_free_1654c0(puVar3);
        if (-1 < iVar2) {
          return iVar2 + 1;
        }
      }
      return -1;
    }
    iVar2 = FUN_011baa70(puVar1,*in_EAX);
    if (-1 < iVar2) {
      return iVar2 + 1;
    }
  }
  return -1;
}
#undef aiStack_8

// FUN_011babb0 @ 0x011babb0 (SporeApp(V2).c:2197928) [ci_lift, code_label, regvars]
int FUN_011babb0_ghidra(void *param_1, int *param_2)
{
  extern uint LAB_011bac4e();
  char cVar1;
  int *piVar2;
  uint in_EAX;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  code *unaff_EDI;
  byte bVar7;
  int local_c;
  
  piVar2 = param_2;
  bVar7 = (byte)in_EAX & 0xf;
  uVar6 = param_2[1];
  param_2 = (int *)((uint)param_2 & 0xffffff00);
  local_c = 0;
  if ((in_EAX & 0x40) != 0) {
    pcVar3 = (char *)FUN_011cecf0(uVar6);
    pcVar5 = pcVar3;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = (*unaff_EDI)(param_1,pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
    if (iVar4 == 0) {
      return -1;
    }
    iVar4 = (*unaff_EDI)(param_1,&_SubStr_013fe618,1);
    if (iVar4 == 0) {
      return -1;
    }
    local_c = ((int)pcVar5 - (int)(pcVar3 + 1)) + 1;
  }
  if ((char)(byte)in_EAX < '\0') {
LAB_011bac4e: ;
    iVar4 = FUN_011baae0(param_1,in_EAX,unaff_EDI);
    if (iVar4 < 0) {
      return -1;
    }
    return iVar4 + local_c;
  }
  if ((in_EAX & 0x20) == 0) {
    if ((uVar6 - 1 < 0x1e) && (uVar6 = (uint)(char)(&DAT_014f07b4)[uVar6], uVar6 != 0xffffffff))
    goto LAB_011bac7e;
    if ((in_EAX & 0x100) != 0) goto LAB_011bac4e;
  }
  uVar6 = 1;
LAB_011bac7e: ;
  if ((in_EAX & 0x10) != 0) {
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = uVar6 | 8;
    }
  }
  iVar4 = lib_openssl_do_buf(&param_2,unaff_EDI,(byte *)piVar2[2],*piVar2,uVar6,bVar7,0);
  if (iVar4 < 0) {
    return -1;
  }
  local_c = local_c + iVar4;
  if ((char)param_2 != '\0') {
    local_c = local_c + 2;
  }
  if (param_1 != (void *)0x0) {
    if (((char)param_2 != '\0') && (iVar4 = (*unaff_EDI)(param_1,&DAT_013fb764,1), iVar4 == 0)) {
      return -1;
    }
    iVar4 = lib_openssl_do_buf(0,unaff_EDI,(byte *)piVar2[2],*piVar2,uVar6,bVar7,param_1);
    if (iVar4 < 0) {
      return -1;
    }
    if (((char)param_2 != '\0') && (iVar4 = (*unaff_EDI)(param_1,&DAT_013fb764,1), iVar4 == 0)) {
      return -1;
    }
  }
  return local_c;
}

// FUN_011bad30 @ 0x011bad30 (SporeApp(V2).c:2198012) [ci_lift, regvars]
undefined4 FUN_011bad30_ghidra(undefined *param_1)
{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  if (0 < unaff_EDI) {
    do {
      iVar1 = (*(code *)param_1)();
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EDI);
  }
  return 1;
}

// FUN_011bad70 @ 0x011bad70 (SporeApp(V2).c:2198034) [ci_lift, code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011bad70_ghidra(undefined *param_1, undefined4 *param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_011bb10f();
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  code *pcVar10;
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(code *, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(undefined2 *, 0x84)
#define local_80 GHIDRA_FVAR(LPCSTR *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FARR(char, [80], 0x54)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_98;
  local_90 = (code *)param_1;
  local_64 = param_2;
  local_6c = -1;
  if (param_3 < 0) {
    param_3 = 0;
  }
  local_98 = param_3;
  iVar2 = FUN_011bad30(param_1);
  if (iVar2 == 0) {
    __security_check_cookie(local_4 ^ (uint)&local_98);
    return;
  }
  uVar3 = param_4 & 0xf0000;
  if (uVar3 < 0x30001) {
    if (uVar3 == 0x30000) {
      local_80 = (LPCSTR *)&DAT_013fb20c;
      local_8c = 2;
      param_3 = 0;
      goto LAB_011baea2;
    }
    if (uVar3 != 0x10000) {
      if (uVar3 != 0x20000) goto LAB_011bb10f;
      local_80 = (LPCSTR *)&DAT_01409d60;
      local_8c = 2;
      param_3 = 0;
      goto LAB_011baea2;
    }
    local_80 = (LPCSTR *)&DAT_01436588;
    local_8c = 1;
    local_84 = &DAT_0143658c;
    local_88 = 1;
    param_3 = 0;
  }
  else {
    if (uVar3 != 0x40000) goto LAB_011bb10f;
    local_80 = &_Format_01401b70;
    local_8c = 1;
LAB_011baea2: ;
    local_84 = (undefined2 *)&DAT_014f080c;
    local_88 = 3;
  }
  if ((param_4 & 0x800000) == 0) {
    local_74 = &DAT_013fb210;
    local_70 = 1;
  }
  else {
    local_74 = &DAT_014f0808;
    local_70 = 3;
  }
  local_68 = param_4 & 0x600000;
  local_5c = FUN_0117d010(param_2);
  local_78 = 0;
  if (0 < local_5c) {
    local_58 = param_4 & 0x100000;
    local_7c = local_5c + -1;
    uVar3 = param_4 & 0x600000;
    do {
      iVar2 = local_78;
      if (local_58 != 0) {
        iVar2 = local_7c;
      }
      puVar4 = (undefined4 *)FUN_0117d090(param_2,iVar2);
      iVar2 = local_88;
      pcVar10 = local_90;
      if (local_6c != -1) {
        if (local_6c == puVar4[2]) {
          iVar5 = (*local_90)(local_94,local_84,local_88);
          if (iVar5 == 0) break;
          local_98 = local_98 + iVar2;
        }
        else {
          iVar2 = (*local_90)(local_94,local_80,local_8c);
          if ((iVar2 == 0) || (iVar2 = FUN_011bad30(pcVar10), iVar2 == 0)) break;
          local_98 = local_98 + local_8c + param_3;
          uVar3 = local_68;
        }
      }
      local_6c = puVar4[2];
      iVar2 = X509_EXTENSION_get_object_1a72d0(puVar4);
      local_60 = (int *)FUN_0117d360((int)puVar4);
      uVar6 = FUN_0117fa60(iVar2);
      if (uVar3 != 0x600000) {
        if ((uVar3 == 0x400000) || (uVar6 == 0)) {
          FUN_0117fb10(local_54,0x50,iVar2,1);
          pcVar7 = local_54;
LAB_011bb032: ;
          iVar2 = 0;
        }
        else if (uVar3 == 0) {
          iVar2 = 10;
          pcVar7 = OBJ_nid2sn(uVar6);
        }
        else {
          if (uVar3 != 0x200000) {
            pcVar7 = "";
            goto LAB_011bb032;
          }
          iVar2 = 0x19;
          pcVar7 = FUN_0117f870(uVar6);
        }
        pcVar10 = local_90;
        pcVar8 = pcVar7;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        iVar9 = (int)pcVar8 - (int)(pcVar7 + 1);
        iVar5 = (*local_90)(local_94,pcVar7,iVar9);
        if (iVar5 == 0) break;
        if ((iVar9 < iVar2) && ((param_4 & 0x2000000) != 0)) {
          iVar5 = FUN_011bad30(pcVar10);
          if (iVar5 == 0) break;
          local_98 = local_98 + (iVar2 - iVar9);
          pcVar10 = local_90;
        }
        iVar2 = local_70;
        iVar5 = (*pcVar10)(local_94,local_74,local_70);
        if (iVar5 == 0) break;
        local_98 = local_98 + iVar9 + iVar2;
      }
      iVar2 = FUN_011babb0(local_94,local_60);
      if (iVar2 < 0) break;
      local_98 = local_98 + iVar2;
      local_7c = local_7c + -1;
      local_78 = local_78 + 1;
      uVar3 = local_68;
      param_2 = local_64;
    } while (local_78 < local_5c);
  }
LAB_011bb10f: ;
  __security_check_cookie(local_4 ^ (uint)&local_98);
  return;
}
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011bb130 @ 0x011bb130 (SporeApp(V2).c:2198204) [code_label]
void FUN_011bb130(int *param_1, undefined4 *param_2, int param_3, uint param_4)
{
  extern uint LAB_011ba6d0();
  if (param_4 == 0) {
    FUN_011ba540(param_1,param_2);
    return;
  }
  FUN_011bad70(&LAB_011ba6d0,param_2,param_3,param_4);
  return;
}

// FUN_011bb170 @ 0x011bb170 (SporeApp(V2).c:2198217) [ci_lift, frame, regvars]
undefined4 FUN_011bb170_ghidra(void *this, ulong *param_1)
{
  GHIDRA_FRAME(0x8);
  int in_EAX;
  ulong uVar1;
  undefined4 *unaff_EBX;
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  if ((this != (void *)0x0) &&
     (((uVar1 = strtoul(this,&local_4,10), local_4 == (char *)0x0 || (*local_4 == '\0')) ||
      (local_4 <= (char *)((int)this + in_EAX))))) {
    if (-1 < (int)uVar1) {
      *param_1 = uVar1;
      if ((local_4 != (char *)0x0) && ((int)this + (in_EAX - (int)local_4) != 0)) {
        switch(*local_4) {
        case 'A': ;
          *unaff_EBX = 0x40;
          return 1;
        default: ;
          FUN_01180d50(0xd,0xb6,0xba,0,0);
          FUN_01180a70(2);
          return 0;
        case 'C': ;
          break;
        case 'P': ;
          *unaff_EBX = 0xc0;
          return 1;
        case 'U': ;
          *unaff_EBX = 0;
          return 1;
        }
      }
      *unaff_EBX = 0x80;
      return 1;
    }
    FUN_01180d50(0xd,0xb6,0xbb,0,0);
  }
  return 0;
}
#undef local_4

// FUN_011bb2b0 @ 0x011bb2b0 (SporeApp(V2).c:2198259) [ci_lift, regvars]
undefined4 FUN_011bb2b0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  
  iVar2 = *in_EAX;
  if ((iVar2 != -1) && (param_5 == 0)) {
    FUN_01180d50(0xd,0xb0,0xb3,0,0);
    return 0;
  }
  iVar3 = in_EAX[0x69];
  if (iVar3 == 0x14) {
    FUN_01180d50(0xd,0xb0,0xae,0,0);
    return 0;
  }
  piVar1 = in_EAX + iVar3 * 5 + 5;
  in_EAX[0x69] = iVar3 + 1;
  if (iVar2 != -1) {
    *piVar1 = iVar2;
    piVar1[1] = in_EAX[1];
    *in_EAX = -1;
    in_EAX[1] = -1;
    piVar1[2] = param_3;
    piVar1[3] = param_4;
    return 1;
  }
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  piVar1[3] = param_4;
  return 1;
}

// FUN_011bb360 @ 0x011bb360 (SporeApp(V2).c:2198297) [ci_lift, regvars]
undefined * FUN_011bb360_ghidra(char *param_1)
{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (in_EAX == (char *)0xffffffff) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    in_EAX = pcVar2 + -(int)(param_1 + 1);
  }
  DAT_016f2200 = &PTR_DAT_015cef80;
  uVar4 = 0;
  while ((in_EAX != DAT_016f2200[1] ||
         (iVar3 = strncmp(*DAT_016f2200,param_1,(size_t)in_EAX), iVar3 != 0))) {
    uVar4 = uVar4 + 1;
    DAT_016f2200 = DAT_016f2200 + 3;
    if (0x2e < uVar4) {
      return (undefined *)0xffffffff;
    }
  }
  return DAT_016f2200[2];
}

// FUN_011bb3d0 @ 0x011bb3d0 (SporeApp(V2).c:2198329)
undefined4 FUN_011bb3d0(char *param_1, int param_2, size_t *param_3)
{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  
  pcVar1 = param_1;
  if (param_1 != (char *)0x0) {
    uVar2 = strtoul(param_1,&param_1,10);
    if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_1 == pcVar1 + param_2)) {
      if (-1 < (int)uVar2) {
        iVar3 = FUN_0119adf0(param_3,uVar2,1);
        if (iVar3 == 0) {
          FUN_01180d50(0xd,0xb4,0x41,0,0);
          return 0;
        }
        return 1;
      }
      FUN_01180d50(0xd,0xb4,0xbb,0,0);
    }
  }
  return 0;
}

// FUN_011bb460 @ 0x011bb460 (SporeApp(V2).c:2198356) [ci_lift]
undefined4 FUN_011bb460_ghidra(char *param_1, ulong param_2, ulong *param_3)
{
  ulong *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  char *_Str1;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  pcVar2 = param_1;
  _Str1 = (char *)0x0;
  iVar5 = 0;
  pcVar3 = param_1;
  uVar6 = param_2;
  if (0 < (int)param_2) {
    do {
      if (*pcVar3 == ':') {
        _Str1 = pcVar3 + 1;
        uVar6 = (int)pcVar3 - (int)param_1;
        break;
      }
      iVar5 = iVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (iVar5 < (int)param_2);
  }
  puVar4 = FUN_011bb360(param_1);
  if (puVar4 == (undefined *)0xffffffff) {
    FUN_01180d50(0xd,0xb1,0xc2,0,0);
    FUN_01180a70(2);
    return 0xffffffff;
  }
  if (((uint)puVar4 & 0x10000) == 0) {
    param_3[2] = (ulong)puVar4;
    param_3[4] = (ulong)_Str1;
    if ((_Str1 != (char *)0x0) || (pcVar2[uVar6] == '\0')) {
      return 0;
    }
    uVar7 = 0xbd;
    goto LAB_011bb4f1;
  }
  switch((int)(puVar4)) {
  case 0x10001: ;
    if (*param_3 == 0xffffffff) {
      iVar5 = FUN_011bb170(_Str1,param_3);
      if (iVar5 == 0) {
        return 0xffffffff;
      }
      return 1;
    }
    uVar7 = 0xb5;
    goto LAB_011bb4f1;
  case 0x10002: ;
    iVar5 = FUN_011bb170(_Str1,(ulong *)&param_1);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    if (*param_3 == 0xffffffff) {
      uVar6 = param_3[0x69];
      if (uVar6 != 0x14) {
        puVar1 = param_3 + uVar6 * 5 + 5;
        param_3[0x69] = uVar6 + 1;
        *puVar1 = (ulong)param_1;
        puVar1[1] = param_2;
        puVar1[2] = 1;
        puVar1[3] = 0;
        return 1;
      }
      uVar7 = 0xae;
    }
    else {
      uVar7 = 0xb3;
    }
    FUN_01180d50(0xd,0xb0,uVar7,0,0);
    return 0xffffffff;
  default: ;
    goto switchD_011bb519_caseD_10003;
  case 0x10004: ;
    iVar9 = 1;
    iVar8 = 0;
    iVar5 = 3;
    break;
  case 0x10005: ;
    iVar9 = 0;
    iVar8 = 0;
    iVar5 = 4;
    break;
  case 0x10006: ;
    iVar9 = 0;
    iVar8 = 1;
    iVar5 = 0x10;
    break;
  case 0x10007: ;
    iVar9 = 0;
    iVar8 = 1;
    iVar5 = 0x11;
    break;
  case 0x10008: ;
    iVar5 = strncmp(_Str1,"ASCII",5);
    if (iVar5 == 0) {
      param_3[3] = 1;
      return 1;
    }
    iVar5 = strncmp(_Str1,(char *)&_Str2_014f08f0,4);
    if (iVar5 == 0) {
      param_3[3] = 2;
      return 1;
    }
    iVar5 = strncmp(_Str1,(char *)&_Str2_014f09b4,3);
    if (iVar5 == 0) {
      param_3[3] = 3;
      return 1;
    }
    iVar5 = strncmp(_Str1,"BITLIST",3);
    if (iVar5 == 0) {
      param_3[3] = 4;
      return 1;
    }
    uVar7 = 0xc3;
LAB_011bb4f1: ;
    FUN_01180d50(0xd,0xb1,uVar7,0,0);
    return 0xffffffff;
  }
  iVar5 = FUN_011bb2b0(iVar5,0,iVar8,iVar9,1);
  if (iVar5 == 0) {
    return 0xffffffff;
  }
switchD_011bb519_caseD_10003: ;
  return 1;
}

// FUN_011bb700 @ 0x011bb700 (SporeApp(V2).c:2198495) [ci_lift, frame, regvars]
uint * FUN_011bb700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  byte *in_EAX;
  uint *puVar2;
  uint *puVar3;
  undefined **ppuVar4;
  size_t *psVar5;
  undefined3 extraout_var;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint unaff_EBX;
  uint uVar9;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  puVar2 = (uint *)FUN_011974f0();
  if (puVar2 == (uint *)0x0) {
    FUN_01180d50(0xd,0xb3,0x41,0,0);
    return (uint *)0x0;
  }
  if (in_EAX == (byte *)0x0) {
    in_EAX = &_Source_013ec47c;
  }
  switch(unaff_EBX) {
  case 1: ;
    if (param_1 != 1) {
      FUN_01180d50(0xd,0xb3,0xbe,0,0);
      ASN1_TYPE_free();
      return (uint *)0x0;
    }
    local_10[2] = 0;
    local_10[1] = 0;
    local_4 = in_EAX;
    iVar7 = FUN_011b9530((int)(local_10 + 1),puVar2 + 1);
    if (iVar7 != 0) goto LAB_011bb9dc;
    uVar9 = 0xb0;
    break;
  case 2: ;
  case 10: ;
    if (param_1 != 1) {
      FUN_01180d50(0xd,0xb3,0xb9,0,0);
      ASN1_TYPE_free();
      return (uint *)0x0;
    }
    puVar3 = FUN_011b93f0(0,in_EAX);
    puVar2[1] = (uint)puVar3;
    if (puVar3 != (uint *)0x0) goto LAB_011bb9dc;
    uVar9 = 0xb4;
    break;
  case 3: ;
  case 4: ;
    psVar5 = FUN_0119a180();
    puVar2[1] = (uint)psVar5;
    if (psVar5 == (size_t *)0x0) {
      FUN_01180d50(0xd,0xb3,0x41,0,0);
      ASN1_TYPE_free();
      return (uint *)0x0;
    }
    if (param_1 == 3) {
      pbVar8 = FUN_011b9990(in_EAX,local_10);
      if (pbVar8 == (byte *)0x0) {
        uVar9 = 0xb2;
        break;
      }
      *(byte **)(puVar2[1] + 8) = pbVar8;
      *(int *)puVar2[1] = local_10[0];
      *(uint *)(puVar2[1] + 4) = unaff_EBX;
    }
    else {
      if (param_1 != 1) {
        if ((param_1 != 4) || (unaff_EBX != 3)) {
          FUN_01180d50(0xd,0xb3,0xaf,0,0);
          ASN1_TYPE_free();
          return (uint *)0x0;
        }
        iVar7 = FUN_011ceb10(in_EAX,0x2c,1,FUN_011bb3d0,psVar5);
        if (iVar7 != 0) goto LAB_011bb9dc;
        uVar9 = 0xbc;
        break;
      }
      FUN_01199cb0(psVar5,(char *)in_EAX,0xffffffff);
    }
    if (unaff_EBX == 3) {
      *(uint *)(puVar2[1] + 0xc) = *(uint *)(puVar2[1] + 0xc) & 0xfffffff0;
      *(uint *)(puVar2[1] + 0xc) = *(uint *)(puVar2[1] + 0xc) | 8;
    }
    goto LAB_011bb9dc;
  case 5: ;
    if ((in_EAX != (byte *)0x0) && (*in_EAX != 0)) {
      FUN_01180d50(0xd,0xb3,0xb6,0,0);
      ASN1_TYPE_free();
      return (uint *)0x0;
    }
LAB_011bb9dc: ;
    *puVar2 = unaff_EBX;
    return puVar2;
  case 6: ;
    if (param_1 != 1) {
      FUN_01180d50(0xd,0xb3,0xbf,0,0);
      ASN1_TYPE_free();
      return (uint *)0x0;
    }
    ppuVar4 = OBJ_txt2obj_1a6e80(in_EAX,(undefined1 *)0x0);
    puVar2[1] = (uint)ppuVar4;
    if (ppuVar4 != (undefined **)0x0) goto LAB_011bb9dc;
    uVar9 = 0xb7;
    break;
  default: ;
    uVar9 = 0xc4;
    break;
  case 0xc: ;
  case 0x13: ;
  case 0x14: ;
  case 0x16: ;
  case 0x1a: ;
  case 0x1b: ;
  case 0x1c: ;
  case 0x1e: ;
    if (param_1 == 1) {
      uVar9 = 0x1001;
    }
    else {
      if (param_1 != 2) {
        FUN_01180d50(0xd,0xb3,0xb1,0,0);
        ASN1_TYPE_free();
        return (uint *)0x0;
      }
      uVar9 = 0x1000;
    }
    uVar6 = FUN_0117e080(unaff_EBX);
    iVar7 = FUN_011b86d0(puVar2 + 1,in_EAX,0xffffffff,uVar9,uVar6);
    if (0 < iVar7) goto LAB_011bb9dc;
    goto LAB_011bb92d;
  case 0x17: ;
  case 0x18: ;
    if (param_1 != 1) {
      FUN_01180d50(0xd,0xb3,0xc1,0,0);
      ASN1_TYPE_free();
      return (uint *)0x0;
    }
    psVar5 = FUN_0119a180();
    puVar2[1] = (uint)psVar5;
    if ((psVar5 != (size_t *)0x0) &&
       (iVar7 = FUN_01199cb0(psVar5,(char *)in_EAX,0xffffffff), iVar7 != 0)) {
      *(uint *)(puVar2[1] + 4) = unaff_EBX;
      bVar1 = FUN_011b1cf0((int *)puVar2[1]);
      if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_011bb9dc;
      uVar9 = 0xb8;
      break;
    }
LAB_011bb92d: ;
    uVar9 = 0x41;
  }
  FUN_01180d50(0xd,0xb3,uVar9,0,0);
  FUN_01180a70(2);
  ASN1_TYPE_free();
  return (uint *)0x0;
}
#undef local_10
#undef local_4

// ASN1_generate_v3_234040 @ 0x011bbad0 (SporeApp(V2).c:2198659) [ci_lift, code_label, frame]
uint * ASN1_generate_v3_234040_ghidra(byte *param_1, int param_2)
{
  GHIDRA_FRAME(0x1d0);
  extern uint LAB_011bbd1b();
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
#define local_1cc GHIDRA_FVAR(undefined1 *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(void *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(void *, 0x1c4)
#define local_1c0 GHIDRA_FVAR(uint, 0x1c0)
#define local_1bc GHIDRA_FVAR(uint, 0x1bc)
#define local_1b8 GHIDRA_FVAR(int *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined1 *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define local_1ac GHIDRA_FVAR(uint, 0x1ac)
#define local_1a8 GHIDRA_FARR(int, [9], 0x1a8)
#define local_184 GHIDRA_FARR(int, [96], 0x184)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar5 = (undefined1 *)0x0;
  local_1c8 = (void *)0x0;
  local_1bc = 0;
  local_1a8[0] = -1;
  local_1a8[1] = 0xffffffff;
  local_1a8[3] = 1;
  local_4 = 0;
  iVar1 = FUN_011ceb10(param_1,0x2c,1,FUN_011bb460,local_1a8);
  if (iVar1 != 0) {
    return (uint *)0x0;
  }
  if ((local_1a8[2] == 0x10) || (local_1a8[2] == 0x11)) {
    if (param_2 == 0) {
      FUN_01180d50(0xd,0xb2,0xc0,0,0);
      return (uint *)0x0;
    }
    puVar2 = (uint *)FUN_011bbd50(local_1a8[2],local_1a8[4],param_2);
  }
  else {
    puVar2 = FUN_011bb700(local_1a8[3]);
  }
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((local_1a8[0] == -1) && (local_4 == 0)) {
    return puVar2;
  }
  piVar3 = (int *)FUN_011974d0(puVar2,(int *)&local_1c8);
  local_1b8 = piVar3;
  ASN1_TYPE_free();
  puVar2 = (uint *)0x0;
  local_1c4 = local_1c8;
  if (local_1a8[0] != -1) {
    uVar4 = FUN_01199e70((int *)&local_1c4,&local_1c0,&local_1b0,&local_1ac,(int)piVar3);
    if ((char)uVar4 < '\0') goto LAB_011bbd1b;
    local_1b8 = (int *)((int)piVar3 + ((int)local_1c8 - (int)local_1c4));
    if ((uVar4 & 1) == 0) {
      local_1bc = uVar4 & 0x20;
    }
    else {
      local_1bc = 2;
      local_1c0 = 0;
    }
    piVar3 = (int *)ASN1_object_size_1e1c60(0,local_1c0,local_1a8[0]);
  }
  iVar1 = 0;
  piVar6 = local_1a8 + local_4 * 5;
  if (0 < local_4) {
    do {
      piVar6[4] = (int)piVar3 + piVar6[3];
      piVar3 = (int *)ASN1_object_size_1e1c60(0,(int)piVar3 + piVar6[3],*piVar6);
      iVar1 = iVar1 + 1;
      piVar6 = piVar6 + -5;
    } while (iVar1 < local_4);
  }
  puVar5 = ERR_put_error_166c90((int)piVar3,".\\crypto\\asn1\\asn1_gen.c",0xe5);
  iVar1 = 0;
  local_1cc = puVar5;
  if (0 < local_4) {
    piVar6 = local_184;
    do {
      ASN1_put_object_1e2040((int *)&local_1cc,piVar6[-2],*piVar6,piVar6[-4],(byte)piVar6[-3]);
      if (piVar6[-1] != 0) {
        *local_1cc = 0;
        local_1cc = local_1cc + 1;
      }
      iVar1 = iVar1 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar1 < local_4);
  }
  if (local_1a8[0] != -1) {
    ASN1_put_object_1e2040((int *)&local_1cc,local_1bc,local_1c0,local_1a8[0],(byte)local_1a8[1]);
  }
  memcpy(local_1cc,local_1c4,(size_t)local_1b8);
  local_1b4 = puVar5;
  puVar2 = (uint *)FUN_011974b0((uint *)0x0,(int *)&local_1b4,piVar3);
LAB_011bbd1b: ;
  if (local_1c8 != (void *)0x0) {
    CRYPTO_free_1654c0(local_1c8);
  }
  if (puVar5 != (undefined1 *)0x0) {
    CRYPTO_free_1654c0(puVar5);
  }
  return puVar2;
}
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_184
#undef local_4

// FUN_011bbd50 @ 0x011bbd50 (SporeApp(V2).c:2198771) [ci_lift, frame]
int * FUN_011bbd50_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar8 = (int *)0x0;
  piVar7 = (int *)0x0;
  piVar1 = (int *)sk_set();
  if (param_2 != 0) {
    if ((param_3 == 0) || (piVar7 = (int *)FUN_0119ec80(param_3), piVar7 == (int *)0x0))
    goto LAB_011bbe7b;
    iVar9 = 0;
    iVar2 = ASN1_item_d2i(piVar7);
    if (0 < iVar2) {
      do {
        iVar2 = param_3;
        iVar3 = sk_value(piVar7,iVar9);
        puVar4 = ASN1_generate_v3_234040(*(byte **)(iVar3 + 8),iVar2);
        if (puVar4 == (uint *)0x0) goto LAB_011bbe7b;
        lh_doall(piVar1,puVar4);
        iVar9 = iVar9 + 1;
        iVar2 = ASN1_item_d2i(piVar7);
      } while (iVar9 < iVar2);
    }
  }
  local_4 = FUN_011cac30(piVar1,(undefined4 *)0x0,FUN_011974d0,param_1,0,(uint)(param_1 == 0x11));
  puVar5 = ERR_put_error_166c90(local_4,".\\crypto\\asn1\\asn1_gen.c",0x1dc);
  local_8 = puVar5;
  FUN_011cac30(piVar1,&local_8,FUN_011974d0,param_1,0,(uint)(param_1 == 0x11));
  piVar8 = (int *)FUN_011974f0();
  if (piVar8 != (int *)0x0) {
    puVar6 = ASN1_STRING_type_new_1e1e00(param_1);
    piVar8[1] = (int)puVar6;
    if (puVar6 != (undefined4 *)0x0) {
      *piVar8 = param_1;
      puVar6[2] = puVar5;
      *(int *)piVar8[1] = local_4;
      goto LAB_011bbe7b;
    }
  }
  if (puVar5 != (undefined1 *)0x0) {
    CRYPTO_free_1654c0(puVar5);
  }
LAB_011bbe7b: ;
  if (piVar1 != (int *)0x0) {
    sk_pop_free_1a43b0(piVar1,ASN1_TYPE_free);
  }
  if (piVar7 != (int *)0x0) {
    X509V3_get_section(param_3,(int)piVar7);
  }
  return piVar8;
}
#undef local_8
#undef local_4

// FUN_011bbf10 @ 0x011bbf10 (SporeApp(V2).c:2198836)
char * FUN_011bbf10(int param_1, byte *param_2, char *param_3)
{
  char *pcVar1;
  
  pcVar1 = FUN_011cfa80(param_1,param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    if (param_1 == 0) {
      FUN_01180d50(0xe,0x6d,0x6a,0,0);
      return (char *)0x0;
    }
    FUN_01180d50(0xe,0x6d,0x6c,0,0);
    FUN_01180a70(4);
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

// FUN_011bbfe0 @ 0x011bbfe0 (SporeApp(V2).c:2198856) [frame]
char * FUN_011bbfe0(int param_1, byte *param_2, char *param_3)
{
  GHIDRA_FRAME(0x10);
  char *pcVar1;
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 == 0) {
    pcVar1 = FUN_011cfa80(0,param_2,param_3);
    if (pcVar1 == (char *)0x0) {
      FUN_01180d50(0xe,0x6d,0x6a,0,0);
      return (char *)0x0;
    }
  }
  else {
    if (DAT_016f2204 == (undefined **)0x0) {
      DAT_016f2204 = FUN_011ced20();
    }
    (*(code *)DAT_016f2204[2])(local_c);
    iStack_4 = param_1;
    pcVar1 = FUN_011bbf10((int)local_c,param_2,param_3);
  }
  return pcVar1;
}
#undef local_c
#undef iStack_4

// FUN_011bc060 @ 0x011bc060 (SporeApp(V2).c:2198883) [frame, vcall_this]
void FUN_011bc060(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [2], 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_016f2204 == (undefined **)0x0) {
    DAT_016f2204 = FUN_011ced20();
  }
  (*(code *)DAT_016f2204[2])(local_c);
  uStack_4 = param_1;
  (**(code **)(local_c[0] + 0x10))((void *)(local_c + 0), local_c);
  return;
}
#undef local_c
#undef uStack_4

// FUN_011bc0a0 @ 0x011bc0a0 (SporeApp(V2).c:2198900) [ci_lift, frame, regvars, stackref]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011bc0a0_ghidra(int *param_1, void *param_2, void *param_3, uint param_4, uint param_5, size_t param_6)
{
  GHIDRA_FRAME(0x1c0);
  undefined4 stack0xfffffe3c;
#define local_1c0 GHIDRA_FVAR(void *, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define uStack_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define iStack_1b0 GHIDRA_FVAR(int, 0x1b0)
#define iStack_1ac GHIDRA_FVAR(int, 0x1ac)
#define iStack_1a8 GHIDRA_FVAR(int, 0x1a8)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define iStack_1a0 GHIDRA_FVAR(int, 0x1a0)
#define auStack_19c GHIDRA_FARR(undefined1, [160], 0x19c)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define auStack_f4 GHIDRA_FARR(undefined1, [8], 0xf4)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define auStack_e8 GHIDRA_FARR(undefined1, [168], 0xe8)
#define auStack_40 GHIDRA_FARR(undefined1, [12], 0x40)
#define abStack_34 GHIDRA_FARR(byte, [48], 0x34)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&stack0xfffffe3c;
  local_1c0 = param_3;
  local_1bc = FUN_011874d0((int)param_1);
  FUN_011d0040((int)&local_1b4);
  FUN_011d0040((int)&local_fc);
  FUN_011cfdf0(&local_1b4,local_1c0,param_4,param_1,0);
  FUN_011cfdf0(&local_fc,local_1c0,param_4,param_1,0);
  FUN_011cffb0((int)&local_1b4);
  FUN_011cffc0(&iStack_1b0,auStack_40,&local_1c0);
  FUN_011cfdf0(&iStack_1b0,(void *)0x0,0,(int *)0x0,0);
  FUN_011cfdf0(&uStack_f8,(void *)0x0,0,(int *)0x0,0);
  FUN_011cffb0((int)&iStack_1b0);
  FUN_011cffb0((int)auStack_f4);
  FUN_011cffb0((int)&iStack_1a8);
  if (iStack_1ac < (int)param_6) {
    do {
      FUN_011cffc0(&iStack_1a4,param_2,&iStack_1a8);
      param_2 = (void *)((int)param_2 + iStack_1a8);
      param_6 = param_6 - iStack_1a8;
      FUN_011cffc0(&iStack_ec,abStack_34,&local_1b4);
      FUN_011cfdf0(&iStack_1a4,(void *)0x0,0,(int *)0x0,0);
      FUN_011cfdf0(&iStack_ec,(void *)0x0,0,(int *)0x0,0);
      FUN_011cffb0((int)&iStack_1a4);
      FUN_011cffb0((int)auStack_e8);
      FUN_011cffb0((int)auStack_19c);
    } while (iStack_1a0 < (int)param_6);
  }
  FUN_011cffc0(&iStack_1a4,abStack_34,&local_1b4);
  memcpy(param_2,abStack_34,param_6);
  FUN_011d0070(&iStack_1a4);
  FUN_011d0070(&iStack_ec);
  FUN_01183810(abStack_34,0x40);
  uStack_1b8 = 0x11bc2cc;
  __security_check_cookie(param_5 ^ (uint)&local_1b4);
  return;
}
#undef local_1c0
#undef local_1bc
#undef uStack_1b8
#undef local_1b4
#undef iStack_1b0
#undef iStack_1ac
#undef iStack_1a8
#undef iStack_1a4
#undef iStack_1a0
#undef auStack_19c
#undef local_fc
#undef uStack_f8
#undef auStack_f4
#undef iStack_ec
#undef auStack_e8
#undef auStack_40
#undef abStack_34
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011bc350 @ 0x011bc350 (SporeApp(V2).c:2198988) [ci_lift, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011bc350_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_58 GHIDRA_FARR(char, [13], 0x58)
#define local_4b GHIDRA_FARR(undefined4, [8], 0x4b)
#define local_2b GHIDRA_FARR(undefined4, [9], 0x2b)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_58;
  builtin_strncpy(local_58,"key expa",8);
  local_58[0xc] = 0x6e;
  iVar1 = *(int *)(param_1 + 0x58);
  builtin_strncpy(local_58 + 8,"nsio",4);
  puVar4 = (undefined4 *)(iVar1 + 0x98);
  puVar5 = local_4b;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = *(int *)(param_1 + 0xd8);
  puVar4 = (undefined4 *)(iVar1 + 0xb8);
  puVar5 = local_2b;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  lib_openssl_tls1_PRF(*(void **)(*(int *)(param_1 + 0xbc) + 0x10),*(int **)(iVar2 + 0x8c),
               *(int **)(iVar2 + 0x90),local_58,0x4d,this,param_2);
  __security_check_cookie(local_4 ^ (uint)local_58);
  return;
}
#undef local_58
#undef local_4b
#undef local_2b
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011bcd50 @ 0x011bcd50 (SporeApp(V2).c:2199029) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011bcd50(int param_1, int *param_2, int *param_3, void *param_4, size_t param_5, byte *param_6)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(byte *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(byte *, 0x5c)
#define local_58 GHIDRA_FARR(int, [4], 0x58)
#define local_48 GHIDRA_FARR(byte, [12], 0x48)
#define local_3c GHIDRA_FARR(undefined1, [56], 0x3c)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_68;
  local_68 = param_3;
  memcpy(local_3c,param_4,param_5);
  puVar7 = local_3c + param_5;
  SSL_version(local_58);
  FUN_0119a510(local_58,param_2);
  FUN_0119a400(local_58,puVar7,&local_60);
  puVar7 = puVar7 + local_60;
  FUN_0119a510(local_58,local_68);
  FUN_0119a400(local_58,puVar7,&local_60);
  uVar6 = *(uint *)(*(int *)(param_1 + 0xbc) + 0x10);
  local_5c = *(byte **)(param_1 + 0xd8);
  pvVar4 = (void *)(*(int *)(param_1 + 0xbc) + 0x14);
  local_64 = *(byte **)((int)local_5c + 0x90);
  iVar5 = (int)uVar6 / 2;
  local_68 = (int *)(iVar5 + (int)pvVar4);
  uVar6 = iVar5 + (uVar6 & 1);
  FUN_011bc0a0(*(int **)((int)local_5c + 0x8c),param_6,pvVar4,uVar6,
               (uint)(puVar7 + (local_60 - (int)local_3c)),0xc);
  FUN_011bc0a0((int *)local_64,local_48,local_68,uVar6,(uint)(puVar7 + (local_60 - (int)local_3c)),
               0xc);
  local_64 = local_48 + (4 - (int)param_6);
  iVar5 = -(int)param_6;
  iVar1 = 1 - (int)param_6;
  iVar2 = 2 - (int)param_6;
  iVar3 = 3 - (int)param_6;
  local_5c = local_48 + (5 - (int)param_6);
  iVar8 = 2;
  do {
    *param_6 = *param_6 ^ param_6[(int)(local_48 + iVar5)];
    param_6[1] = param_6[1] ^ param_6[(int)(local_48 + iVar1)];
    param_6[2] = param_6[2] ^ param_6[(int)(local_48 + iVar2)];
    param_6[3] = param_6[3] ^ param_6[(int)(local_48 + iVar3)];
    param_6[4] = param_6[4] ^ param_6[(int)local_64];
    param_6[5] = param_6[5] ^ param_6[(int)local_5c];
    param_6 = param_6 + 6;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  FUN_0119a480(local_58);
  __security_check_cookie(local_4 ^ (uint)&local_68);
  return;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_48
#undef local_3c
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011bd4b0 @ 0x011bd4b0 (SporeApp(V2).c:2199138) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_011bd4b0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_011b3140(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)(puVar1[3] + 8))((void *)(puVar1 + 3), param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011bd570 @ 0x011bd570 (SporeApp(V2).c:2199185) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_011bd570_ghidra(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x011bd57e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x3c) + 8))((void *)(param_1 + 0x3c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011bd580 @ 0x011bd580 (SporeApp(V2).c:2199196) [ci_lift, code_label, regvars]
undefined4 FUN_011bd580_ghidra(void)
{
  extern uint LAB_011bd61f();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  
  iVar2 = FUN_011a2500((int *)0x0,unaff_EDI);
  if (iVar2 < 0) {
    FUN_01180d50(0x14,0xc1,0xf7,0,0);
    return 0;
  }
  puVar1 = unaff_ESI + iVar2 * 2 + 10;
  if ((int *)unaff_ESI[iVar2 * 2 + 10] != (int *)0x0) {
    piVar3 = FUN_0117da60((int *)unaff_ESI[iVar2 * 2 + 10]);
    EVP_PKEY_copy_parameters(piVar3,unaff_EDI);
    FUN_01191780(piVar3);
    FUN_01180e40();
    if (*unaff_EDI == 6) {
      uVar4 = RSA_flags_1d5240(unaff_EDI[3]);
      if ((uVar4 & 1) != 0) goto LAB_011bd61f;
    }
    iVar5 = FUN_0117da80((int *)*puVar1,unaff_EDI);
    if (iVar5 == 0) {
      FUN_0117cf90();
      *puVar1 = 0;
      return 0;
    }
  }
LAB_011bd61f: ;
  if ((int *)unaff_ESI[iVar2 * 2 + 0xb] != (int *)0x0) {
    FUN_01191780((int *)unaff_ESI[iVar2 * 2 + 0xb]);
  }
  FUN_011815d0(unaff_EDI + 2,1,10,".\\ssl\\ssl_rsa.c",0xdb);
  unaff_ESI[iVar2 * 2 + 0xb] = unaff_EDI;
  *unaff_ESI = puVar1;
  unaff_ESI[1] = 0;
  return 1;
}

// FUN_011bd660 @ 0x011bd660 (SporeApp(V2).c:2199242) [ci_lift]
undefined4 FUN_011bd660_ghidra(int param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_01180d50(0x14,0xc9,0x43,0,0);
    return 0;
  }
  iVar1 = FUN_01194c10((int *)(param_1 + 0x94));
  if (iVar1 == 0) {
    FUN_01180d50(0x14,0xc9,0x41,0,0);
    return 0;
  }
  uVar2 = FUN_011bd580();
  return uVar2;
}

// FUN_011bd6c0 @ 0x011bd6c0 (SporeApp(V2).c:2199263) [ci_lift, code_label, regvars]
undefined4 FUN_011bd6c0_ghidra(int *param_1)
{
  extern uint LAB_011bd781();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *unaff_EDI;
  
  piVar1 = FUN_0117da60(param_1);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0x14,0xbf,0x10c,0,0);
    return 0;
  }
  iVar2 = FUN_011a2500(param_1,piVar1);
  if (iVar2 < 0) {
    FUN_01180d50(0x14,0xbf,0xf7,0,0);
    FUN_01191780(piVar1);
    return 0;
  }
  if ((int *)unaff_EDI[iVar2 * 2 + 0xb] != (int *)0x0) {
    EVP_PKEY_copy_parameters(piVar1,(int *)unaff_EDI[iVar2 * 2 + 0xb]);
    FUN_01180e40();
    if (*(int *)unaff_EDI[iVar2 * 2 + 0xb] == 6) {
      uVar3 = RSA_flags_1d5240(((int *)unaff_EDI[iVar2 * 2 + 0xb])[3]);
      if ((uVar3 & 1) != 0) goto LAB_011bd781;
    }
    iVar4 = FUN_0117da80(param_1,(int *)unaff_EDI[iVar2 * 2 + 0xb]);
    if (iVar4 == 0) {
      FUN_01191780((int *)unaff_EDI[iVar2 * 2 + 0xb]);
      unaff_EDI[iVar2 * 2 + 0xb] = 0;
      FUN_01180e40();
    }
  }
LAB_011bd781: ;
  FUN_01191780(piVar1);
  if (unaff_EDI[iVar2 * 2 + 10] != 0) {
    FUN_0117cf90();
  }
  FUN_011815d0(param_1 + 4,1,3,".\\ssl\\ssl_rsa.c",0x1bd);
  unaff_EDI[iVar2 * 2 + 10] = (int)param_1;
  *unaff_EDI = (int)(unaff_EDI + iVar2 * 2 + 10);
  unaff_EDI[1] = 0;
  return 1;
}

// FUN_011bd7d0 @ 0x011bd7d0 (SporeApp(V2).c:2199311) [ci_lift]
undefined4 FUN_011bd7d0_ghidra(int param_1, int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (int *)0x0) {
    FUN_01180d50(0x14,0xc6,0x43,0,0);
    return 0;
  }
  iVar1 = FUN_01194c10((int *)(param_1 + 0x94));
  if (iVar1 == 0) {
    FUN_01180d50(0x14,0xc6,0x41,0,0);
    return 0;
  }
  uVar2 = FUN_011bd6c0(param_2);
  return uVar2;
}

// FUN_011bd830 @ 0x011bd830 (SporeApp(V2).c:2199332)
uint FUN_011bd830(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    piVar1 = FUN_0117da60(param_1);
  }
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (iVar2 < 0x75) {
      if (iVar2 == 0x74) {
        uVar3 = 0x12;
      }
      else if (iVar2 == 6) {
        uVar3 = 0x31;
      }
      else if (iVar2 == 0x1c) {
        uVar3 = 0x44;
      }
    }
    else if (iVar2 == 0x198) {
      uVar3 = 0x58;
    }
    iVar2 = FUN_0117fa60(*(int *)param_1[1]);
    iVar2 = X509_REQ_set_version(iVar2);
    if (iVar2 == 6) {
      uVar3 = uVar3 | 0x100;
    }
    else if (iVar2 == 0x74) {
      uVar3 = uVar3 | 0x200;
    }
    else if (iVar2 == 0x198) {
      uVar3 = uVar3 | 0x400;
    }
    iVar2 = FUN_01191250(piVar1);
    if (iVar2 < 0x81) {
      uVar3 = uVar3 | 0x1000;
    }
    if (param_2 == (int *)0x0) {
      FUN_01191780(piVar1);
    }
    return uVar3;
  }
  return 0;
}

// FUN_011bd900 @ 0x011bd900 (SporeApp(V2).c:2199388) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011bd900_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x58);
  code *pcVar1;
  int *piVar2;
  int iVar3;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_58;
  iVar3 = 0;
  piVar2 = (int *)(*param_1 + 0x2c);
  do {
    if (*piVar2 == 0) break;
    if (*param_4 == *piVar2) {
      SSL_version(local_54);
      FUN_0119a510(local_54,param_1);
      FUN_0119a400(local_54,local_44,&local_58);
      FUN_0119a480(local_54);
      pcVar1 = (code *)((undefined4 *)*param_1)[10];
      if (pcVar1 == (code *)0x0) {
        FUN_01180d50(6,0x6c,0x69,0,0);
        return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
      }
      (*pcVar1)(*(undefined4 *)*param_1,local_44,local_58,param_2,param_3,param_4[3]);
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 4);
  FUN_01180d50(6,0x6c,0x6e,0,0);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_54
#undef local_44
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011bdaf0 @ 0x011bdaf0 (SporeApp(V2).c:2199487) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011bdaf0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3, int *param_4)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_58;
  *param_3 = 0;
  SSL_version(local_54);
  FUN_0119a510(local_54,param_1);
  FUN_0119a400(local_54,local_44,&local_58);
  FUN_0119a480(local_54);
  puVar1 = (undefined4 *)*param_1;
  iVar3 = 0;
  piVar2 = puVar1 + 0xb;
  do {
    if (*piVar2 == 0) break;
    if (*param_4 == *piVar2) {
      if ((code *)puVar1[9] == (code *)0x0) {
        FUN_01180d50(6,0x6b,0x68,0,0);
        return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
      }
      (*(code *)puVar1[9])(*puVar1,local_44,local_58,param_2,param_3,param_4[3]);
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 4);
  FUN_01180d50(6,0x6b,0x6e,0,0);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_58);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_54
#undef local_44
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011bdc20 @ 0x011bdc20 (SporeApp(V2).c:2199529)
undefined * FUN_011bdc20(void)
{
  return &DAT_014f0aa8;
}

// FUN_011bdc30 @ 0x011bdc30 (SporeApp(V2).c:2199537)
undefined * FUN_011bdc30(void)
{
  return &DAT_014f0af0;
}

// FUN_011bdc80 @ 0x011bdc80 (SporeApp(V2).c:2199545)
undefined * FUN_011bdc80(void)
{
  return &DAT_014f0b38;
}

// FUN_011bdf60 @ 0x011bdf60 (SporeApp(V2).c:2199553) [code_label]
void FUN_011bdf60(void)
{
  extern uint LAB_011bdc90();
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  
  puVar3 = &LAB_011bdc90;
  puVar1 = FUN_0119a6f0();
  puVar2 = FUN_011a9cf0();
  FUN_011b7c90(10,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011bdc90;
  puVar1 = FUN_011a93f0();
  puVar2 = FUN_011a9cf0();
  FUN_011b7c90(9,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011bdc90;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_011a9cf0();
  FUN_011b7c90(0xaa,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011bdc90;
  puVar1 = FUN_0119a6f0();
  puVar2 = FUN_011a9540();
  FUN_011b7c90(0xa9,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011bdc90;
  puVar1 = FUN_011a93f0();
  puVar2 = FUN_011a9540();
  FUN_011b7c90(0xa8,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011bdc90;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_011a9540();
  FUN_011b7c90(0x44,puVar2,puVar1,puVar3);
  FUN_011b7c90(0xa1,0,0,FUN_011d7b50);
  return;
}

// FUN_011be1f0 @ 0x011be1f0 (SporeApp(V2).c:2199590) [code_label]
void FUN_011be1f0(void)
{
  extern uint LAB_011be020();
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  
  puVar3 = &LAB_011be020;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_01176e10();
  FUN_011b7c90(0x90,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011be020;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_01176e20();
  FUN_011b7c90(0x91,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011be020;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_011a99e0();
  FUN_011b7c90(0x92,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011be020;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_011a99b0();
  FUN_011b7c90(0x93,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011be020;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_011a9500();
  FUN_011b7c90(0x94,puVar2,puVar1,puVar3);
  puVar3 = &LAB_011be020;
  puVar1 = FUN_011a9000();
  puVar2 = FUN_011a9550();
  FUN_011b7c90(0x95,puVar2,puVar1,puVar3);
  return;
}

// FUN_011be3b0 @ 0x011be3b0 (SporeApp(V2).c:2199626)
undefined * FUN_011be3b0(void)
{
  return &DAT_014f0bf4;
}

// FUN_011be3c0 @ 0x011be3c0 (SporeApp(V2).c:2199634)
undefined * FUN_011be3c0(void)
{
  return &DAT_014f0c28;
}

// FUN_011be3d0 @ 0x011be3d0 (SporeApp(V2).c:2199642)
undefined * FUN_011be3d0(void)
{
  return &DAT_014f0c5c;
}

// FUN_011be3e0 @ 0x011be3e0 (SporeApp(V2).c:2199650)
undefined * FUN_011be3e0(void)
{
  return &DAT_014f0c90;
}

// FUN_011be420 @ 0x011be420 (SporeApp(V2).c:2199658)
undefined * FUN_011be420(void)
{
  return &DAT_014f0cc4;
}

// FUN_011be430 @ 0x011be430 (SporeApp(V2).c:2199666)
undefined4 FUN_011be430(int param_1, uint *param_2)
{
  int iVar1;
  
  DES_set_key_unchecked_23f880(param_2,*(uint **)(param_1 + 0x60));
  iVar1 = *(int *)(param_1 + 0x60);
  *(uint *)(iVar1 + 0x80) = param_2[2];
  *(uint *)(iVar1 + 0x84) = param_2[3];
  iVar1 = *(int *)(param_1 + 0x60);
  *(uint *)(iVar1 + 0x88) = param_2[4];
  *(uint *)(iVar1 + 0x8c) = param_2[5];
  return 1;
}

// FUN_011be580 @ 0x011be580 (SporeApp(V2).c:2199683) [ci_lift, frame, regvars]
void FUN_011be580_ghidra(uint *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x80);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *in_EAX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_40 GHIDRA_FARR(uint, [4], 0x40)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  while (param_2 != 0) {
    uVar9 = param_1[2];
    uVar10 = param_1[5];
    uVar6 = *param_1;
    uVar7 = param_1[1];
    param_2 = param_2 + -1;
    uVar11 = param_1[4];
    uVar8 = param_1[6];
    if (param_3 == 0) {
      local_40[0] = (uint)(byte)*in_EAX << 0x18 | (uint)*(byte *)((int)in_EAX + 1) << 0x10 |
                    (uint)*(byte *)((int)in_EAX + 2) << 8 | (uint)*(byte *)((int)in_EAX + 3);
      iVar15 = param_1[7] + 0x428a2f98 +
               (~uVar11 & uVar8 ^ uVar10 & uVar11) +
               ((uVar11 << 0x1a | uVar11 >> 6) ^ (uVar11 << 0x15 | uVar11 >> 0xb) ^
               (uVar11 << 7 | uVar11 >> 0x19)) + local_40[0];
      uVar12 = param_1[3] + iVar15;
      uVar14 = ((uVar7 ^ uVar6) & uVar9 ^ uVar7 & uVar6) +
               ((uVar6 << 0x1e | uVar6 >> 2) ^ (uVar6 << 0x13 | uVar6 >> 0xd) ^
               (uVar6 << 10 | uVar6 >> 0x16)) + iVar15;
      local_40[1] = (uint)(byte)in_EAX[1] << 0x18 | (uint)*(byte *)((int)in_EAX + 5) << 0x10 |
                    (uint)*(byte *)((int)in_EAX + 6) << 8 | (uint)*(byte *)((int)in_EAX + 7);
      iVar15 = uVar8 + 0x71374491 +
               (~uVar12 & uVar10 ^ uVar11 & uVar12) +
               ((uVar12 * 0x4000000 | uVar12 >> 6) ^ (uVar12 * 0x200000 | uVar12 >> 0xb) ^
               (uVar12 * 0x80 | uVar12 >> 0x19)) + local_40[1];
      uVar9 = uVar9 + iVar15;
      uVar8 = ((uVar7 ^ uVar6) & uVar14 ^ uVar7 & uVar6) +
              ((uVar14 * 0x40000000 | uVar14 >> 2) ^ (uVar14 * 0x80000 | uVar14 >> 0xd) ^
              (uVar14 * 0x400 | uVar14 >> 0x16)) + iVar15;
      local_40[2] = (uint)(byte)in_EAX[2] << 0x18 | (uint)*(byte *)((int)in_EAX + 9) << 0x10 |
                    (uint)*(byte *)((int)in_EAX + 10) << 8 | (uint)*(byte *)((int)in_EAX + 0xb);
      iVar15 = (~uVar9 & uVar11 ^ uVar12 & uVar9) +
               ((uVar9 * 0x4000000 | uVar9 >> 6) ^ (uVar9 * 0x200000 | uVar9 >> 0xb) ^
               (uVar9 * 0x80 | uVar9 >> 0x19)) + local_40[2] + -0x4a3f0431 + uVar10;
      uVar7 = uVar7 + iVar15;
      uVar10 = ((uVar8 ^ uVar6) & uVar14 ^ uVar8 & uVar6) +
               ((uVar8 * 0x40000000 | uVar8 >> 2) ^ (uVar8 * 0x80000 | uVar8 >> 0xd) ^
               (uVar8 * 0x400 | uVar8 >> 0x16)) + iVar15;
      local_40[3] = (uint)(byte)in_EAX[3] << 0x18 | (uint)*(byte *)((int)in_EAX + 0xd) << 0x10 |
                    (uint)*(byte *)((int)in_EAX + 0xe) << 8 | (uint)*(byte *)((int)in_EAX + 0xf);
      iVar15 = uVar11 + 0xe9b5dba5 +
               (~uVar7 & uVar12 ^ uVar9 & uVar7) +
               ((uVar7 * 0x4000000 | uVar7 >> 6) ^ (uVar7 * 0x200000 | uVar7 >> 0xb) ^
               (uVar7 * 0x80 | uVar7 >> 0x19)) + local_40[3];
      uVar6 = uVar6 + iVar15;
      uVar13 = ((uVar8 ^ uVar10) & uVar14 ^ uVar8 & uVar10) +
               ((uVar10 * 0x40000000 | uVar10 >> 2) ^ (uVar10 * 0x80000 | uVar10 >> 0xd) ^
               (uVar10 * 0x400 | uVar10 >> 0x16)) + iVar15;
      local_30 = (uint)(byte)in_EAX[4] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x11) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x12) << 8 | (uint)*(byte *)((int)in_EAX + 0x13);
      iVar15 = (~uVar6 & uVar9 ^ uVar7 & uVar6) +
               ((uVar6 * 0x4000000 | uVar6 >> 6) ^ (uVar6 * 0x200000 | uVar6 >> 0xb) ^
               (uVar6 * 0x80 | uVar6 >> 0x19)) + local_30 + 0x3956c25b + uVar12;
      uVar14 = uVar14 + iVar15;
      uVar11 = ((uVar10 ^ uVar13) & uVar8 ^ uVar10 & uVar13) +
               ((uVar13 * 0x40000000 | uVar13 >> 2) ^ (uVar13 * 0x80000 | uVar13 >> 0xd) ^
               (uVar13 * 0x400 | uVar13 >> 0x16)) + iVar15;
      local_2c = (uint)(byte)in_EAX[5] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x15) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x16) << 8 | (uint)*(byte *)((int)in_EAX + 0x17);
      iVar15 = (~uVar14 & uVar7 ^ uVar14 & uVar6) +
               ((uVar14 * 0x4000000 | uVar14 >> 6) ^ (uVar14 * 0x200000 | uVar14 >> 0xb) ^
               (uVar14 * 0x80 | uVar14 >> 0x19)) + local_2c + 0x59f111f1 + uVar9;
      uVar8 = uVar8 + iVar15;
      uVar12 = ((uVar13 ^ uVar11) & uVar10 ^ uVar13 & uVar11) +
               ((uVar11 * 0x40000000 | uVar11 >> 2) ^ (uVar11 * 0x80000 | uVar11 >> 0xd) ^
               (uVar11 * 0x400 | uVar11 >> 0x16)) + iVar15;
      local_28 = (uint)(byte)in_EAX[6] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x19) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x1a) << 8 | (uint)*(byte *)((int)in_EAX + 0x1b);
      iVar15 = (~uVar8 & uVar6 ^ uVar14 & uVar8) +
               ((uVar8 * 0x4000000 | uVar8 >> 6) ^ (uVar8 * 0x200000 | uVar8 >> 0xb) ^
               (uVar8 * 0x80 | uVar8 >> 0x19)) + local_28 + -0x6dc07d5c + uVar7;
      uVar10 = uVar10 + iVar15;
      uVar9 = ((uVar11 ^ uVar12) & uVar13 ^ uVar11 & uVar12) +
              ((uVar12 * 0x40000000 | uVar12 >> 2) ^ (uVar12 * 0x80000 | uVar12 >> 0xd) ^
              (uVar12 * 0x400 | uVar12 >> 0x16)) + iVar15;
      local_24 = (uint)(byte)in_EAX[7] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x1d) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x1e) << 8 | (uint)*(byte *)((int)in_EAX + 0x1f);
      iVar15 = uVar6 + 0xab1c5ed5 +
               (~uVar10 & uVar14 ^ uVar8 & uVar10) +
               ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
               (uVar10 * 0x80 | uVar10 >> 0x19)) + local_24;
      uVar13 = uVar13 + iVar15;
      local_20 = (uint)(byte)in_EAX[8] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x21) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x22) << 8 | (uint)*(byte *)((int)in_EAX + 0x23);
      uVar6 = ((uVar12 ^ uVar9) & uVar11 ^ uVar12 & uVar9) +
              ((uVar9 * 0x40000000 | uVar9 >> 2) ^ (uVar9 * 0x80000 | uVar9 >> 0xd) ^
              (uVar9 * 0x400 | uVar9 >> 0x16)) + iVar15;
      iVar15 = (~uVar13 & uVar8 ^ uVar10 & uVar13) +
               ((uVar13 * 0x4000000 | uVar13 >> 6) ^ (uVar13 * 0x200000 | uVar13 >> 0xb) ^
               (uVar13 * 0x80 | uVar13 >> 0x19)) + local_20 + -0x27f85568 + uVar14;
      uVar11 = uVar11 + iVar15;
      uVar7 = ((uVar9 ^ uVar6) & uVar12 ^ uVar9 & uVar6) +
              ((uVar6 * 0x40000000 | uVar6 >> 2) ^ (uVar6 * 0x80000 | uVar6 >> 0xd) ^
              (uVar6 * 0x400 | uVar6 >> 0x16)) + iVar15;
      local_1c = (uint)(byte)in_EAX[9] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x25) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x26) << 8 | (uint)*(byte *)((int)in_EAX + 0x27);
      iVar15 = (~uVar11 & uVar10 ^ uVar13 & uVar11) +
               ((uVar11 * 0x4000000 | uVar11 >> 6) ^ (uVar11 * 0x200000 | uVar11 >> 0xb) ^
               (uVar11 * 0x80 | uVar11 >> 0x19)) + local_1c + 0x12835b01 + uVar8;
      uVar12 = uVar12 + iVar15;
      local_74 = ((uVar9 ^ uVar6) & uVar7 ^ uVar9 & uVar6) +
                 ((uVar7 * 0x40000000 | uVar7 >> 2) ^ (uVar7 * 0x80000 | uVar7 >> 0xd) ^
                 (uVar7 * 0x400 | uVar7 >> 0x16)) + iVar15;
      local_18 = (uint)(byte)in_EAX[10] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x29) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x2a) << 8 | (uint)*(byte *)((int)in_EAX + 0x2b);
      iVar15 = uVar10 + 0x243185be +
               (~uVar12 & uVar13 ^ uVar11 & uVar12) +
               ((uVar12 * 0x4000000 | uVar12 >> 6) ^ (uVar12 * 0x200000 | uVar12 >> 0xb) ^
               (uVar12 * 0x80 | uVar12 >> 0x19)) + local_18;
      uVar9 = uVar9 + iVar15;
      local_14 = (uint)(byte)in_EAX[0xb] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x2d) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x2e) << 8 | (uint)*(byte *)((int)in_EAX + 0x2f);
      uVar10 = ((local_74 ^ uVar6) & uVar7 ^ local_74 & uVar6) +
               ((local_74 * 0x40000000 | local_74 >> 2) ^ (local_74 * 0x80000 | local_74 >> 0xd) ^
               (local_74 * 0x400 | local_74 >> 0x16)) + iVar15;
      iVar15 = uVar13 + 0x550c7dc3 +
               (~uVar9 & uVar11 ^ uVar12 & uVar9) +
               ((uVar9 * 0x4000000 | uVar9 >> 6) ^ (uVar9 * 0x200000 | uVar9 >> 0xb) ^
               (uVar9 * 0x80 | uVar9 >> 0x19)) + local_14;
      uVar6 = uVar6 + iVar15;
      local_70 = ((local_74 ^ uVar10) & uVar7 ^ local_74 & uVar10) +
                 ((uVar10 * 0x40000000 | uVar10 >> 2) ^ (uVar10 * 0x80000 | uVar10 >> 0xd) ^
                 (uVar10 * 0x400 | uVar10 >> 0x16)) + iVar15;
      local_10 = (uint)(byte)in_EAX[0xc] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x31) << 0x10 |
                 (uint)*(byte *)((int)in_EAX + 0x32) << 8 | (uint)*(byte *)((int)in_EAX + 0x33);
      iVar15 = uVar11 + 0x72be5d74 +
               (~uVar6 & uVar12 ^ uVar9 & uVar6) +
               ((uVar6 * 0x4000000 | uVar6 >> 6) ^ (uVar6 * 0x200000 | uVar6 >> 0xb) ^
               (uVar6 * 0x80 | uVar6 >> 0x19)) + local_10;
      uVar7 = uVar7 + iVar15;
      local_78 = ((uVar10 ^ local_70) & local_74 ^ uVar10 & local_70) +
                 ((local_70 * 0x40000000 | local_70 >> 2) ^ (local_70 * 0x80000 | local_70 >> 0xd) ^
                 (local_70 * 0x400 | local_70 >> 0x16)) + iVar15;
      local_c = (uint)(byte)in_EAX[0xd] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x35) << 0x10 |
                (uint)*(byte *)((int)in_EAX + 0x36) << 8 | (uint)*(byte *)((int)in_EAX + 0x37);
      iVar15 = (~uVar7 & uVar9 ^ uVar7 & uVar6) +
               ((uVar7 * 0x4000000 | uVar7 >> 6) ^ (uVar7 * 0x200000 | uVar7 >> 0xb) ^
               (uVar7 * 0x80 | uVar7 >> 0x19)) + local_c + -0x7f214e02 + uVar12;
      local_74 = local_74 + iVar15;
      local_80 = ((local_70 ^ local_78) & uVar10 ^ local_70 & local_78) +
                 ((local_78 * 0x40000000 | local_78 >> 2) ^ (local_78 * 0x80000 | local_78 >> 0xd) ^
                 (local_78 * 0x400 | local_78 >> 0x16)) + iVar15;
      local_8 = (uint)(byte)in_EAX[0xe] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x39) << 0x10 |
                (uint)*(byte *)((int)in_EAX + 0x3a) << 8 | (uint)*(byte *)((int)in_EAX + 0x3b);
      iVar15 = uVar9 + 0x9bdc06a7 +
               (~local_74 & uVar6 ^ uVar7 & local_74) +
               ((local_74 * 0x4000000 | local_74 >> 6) ^ (local_74 * 0x200000 | local_74 >> 0xb) ^
               (local_74 * 0x80 | local_74 >> 0x19)) + local_8;
      uVar10 = uVar10 + iVar15;
      local_4 = (uint)(byte)in_EAX[0xf] << 0x18 | (uint)*(byte *)((int)in_EAX + 0x3d) << 0x10 |
                (uint)*(byte *)((int)in_EAX + 0x3e) << 8 | (uint)*(byte *)((int)in_EAX + 0x3f);
      uVar9 = ((local_78 ^ local_80) & local_70 ^ local_78 & local_80) +
              ((local_80 * 0x40000000 | local_80 >> 2) ^ (local_80 * 0x80000 | local_80 >> 0xd) ^
              (local_80 * 0x400 | local_80 >> 0x16)) + iVar15;
      iVar15 = (~uVar10 & uVar7 ^ local_74 & uVar10) +
               ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
               (uVar10 * 0x80 | uVar10 >> 0x19)) + local_4 + -0x3e640e8c + uVar6;
      local_70 = local_70 + iVar15;
      local_64 = ((local_80 ^ uVar9) & local_78 ^ local_80 & uVar9) +
                 ((uVar9 * 0x40000000 | uVar9 >> 2) ^ (uVar9 * 0x80000 | uVar9 >> 0xd) ^
                 (uVar9 * 0x400 | uVar9 >> 0x16)) + iVar15;
    }
    else {
      local_40[0] = *in_EAX;
      iVar15 = param_1[7] + 0x428a2f98 +
               (~uVar11 & uVar8 ^ uVar10 & uVar11) +
               ((uVar11 << 0x1a | uVar11 >> 6) ^ (uVar11 << 0x15 | uVar11 >> 0xb) ^
               (uVar11 << 7 | uVar11 >> 0x19)) + *in_EAX;
      uVar12 = param_1[3] + iVar15;
      uVar14 = ((uVar7 ^ uVar6) & uVar9 ^ uVar7 & uVar6) +
               ((uVar6 << 0x1e | uVar6 >> 2) ^ (uVar6 << 0x13 | uVar6 >> 0xd) ^
               (uVar6 << 10 | uVar6 >> 0x16)) + iVar15;
      local_40[1] = in_EAX[1];
      iVar15 = uVar8 + 0x71374491 +
               (~uVar12 & uVar10 ^ uVar11 & uVar12) +
               ((uVar12 * 0x4000000 | uVar12 >> 6) ^ (uVar12 * 0x200000 | uVar12 >> 0xb) ^
               (uVar12 * 0x80 | uVar12 >> 0x19)) + in_EAX[1];
      uVar9 = uVar9 + iVar15;
      uVar8 = ((uVar7 ^ uVar6) & uVar14 ^ uVar7 & uVar6) +
              ((uVar14 * 0x40000000 | uVar14 >> 2) ^ (uVar14 * 0x80000 | uVar14 >> 0xd) ^
              (uVar14 * 0x400 | uVar14 >> 0x16)) + iVar15;
      local_40[2] = in_EAX[2];
      iVar15 = uVar10 + 0xb5c0fbcf +
               (~uVar9 & uVar11 ^ uVar12 & uVar9) +
               ((uVar9 * 0x4000000 | uVar9 >> 6) ^ (uVar9 * 0x200000 | uVar9 >> 0xb) ^
               (uVar9 * 0x80 | uVar9 >> 0x19)) + in_EAX[2];
      uVar7 = uVar7 + iVar15;
      uVar10 = ((uVar8 ^ uVar6) & uVar14 ^ uVar8 & uVar6) +
               ((uVar8 * 0x40000000 | uVar8 >> 2) ^ (uVar8 * 0x80000 | uVar8 >> 0xd) ^
               (uVar8 * 0x400 | uVar8 >> 0x16)) + iVar15;
      local_40[3] = in_EAX[3];
      iVar15 = (~uVar7 & uVar12 ^ uVar9 & uVar7) +
               ((uVar7 * 0x4000000 | uVar7 >> 6) ^ (uVar7 * 0x200000 | uVar7 >> 0xb) ^
               (uVar7 * 0x80 | uVar7 >> 0x19)) + in_EAX[3] + -0x164a245b + uVar11;
      uVar6 = uVar6 + iVar15;
      uVar11 = ((uVar8 ^ uVar10) & uVar14 ^ uVar8 & uVar10) +
               ((uVar10 * 0x40000000 | uVar10 >> 2) ^ (uVar10 * 0x80000 | uVar10 >> 0xd) ^
               (uVar10 * 0x400 | uVar10 >> 0x16)) + iVar15;
      local_30 = in_EAX[4];
      iVar15 = (~uVar6 & uVar9 ^ uVar7 & uVar6) +
               ((uVar6 * 0x4000000 | uVar6 >> 6) ^ (uVar6 * 0x200000 | uVar6 >> 0xb) ^
               (uVar6 * 0x80 | uVar6 >> 0x19)) + in_EAX[4] + 0x3956c25b + uVar12;
      uVar14 = uVar14 + iVar15;
      uVar12 = ((uVar10 ^ uVar11) & uVar8 ^ uVar10 & uVar11) +
               ((uVar11 * 0x40000000 | uVar11 >> 2) ^ (uVar11 * 0x80000 | uVar11 >> 0xd) ^
               (uVar11 * 0x400 | uVar11 >> 0x16)) + iVar15;
      local_2c = in_EAX[5];
      iVar15 = uVar9 + 0x59f111f1 +
               (~uVar14 & uVar7 ^ uVar14 & uVar6) +
               ((uVar14 * 0x4000000 | uVar14 >> 6) ^ (uVar14 * 0x200000 | uVar14 >> 0xb) ^
               (uVar14 * 0x80 | uVar14 >> 0x19)) + in_EAX[5];
      uVar8 = uVar8 + iVar15;
      uVar9 = ((uVar11 ^ uVar12) & uVar10 ^ uVar11 & uVar12) +
              ((uVar12 * 0x40000000 | uVar12 >> 2) ^ (uVar12 * 0x80000 | uVar12 >> 0xd) ^
              (uVar12 * 0x400 | uVar12 >> 0x16)) + iVar15;
      local_28 = in_EAX[6];
      iVar15 = (~uVar8 & uVar6 ^ uVar14 & uVar8) +
               ((uVar8 * 0x4000000 | uVar8 >> 6) ^ (uVar8 * 0x200000 | uVar8 >> 0xb) ^
               (uVar8 * 0x80 | uVar8 >> 0x19)) + in_EAX[6] + -0x6dc07d5c + uVar7;
      uVar10 = uVar10 + iVar15;
      uVar13 = ((uVar12 ^ uVar9) & uVar11 ^ uVar12 & uVar9) +
               ((uVar9 * 0x40000000 | uVar9 >> 2) ^ (uVar9 * 0x80000 | uVar9 >> 0xd) ^
               (uVar9 * 0x400 | uVar9 >> 0x16)) + iVar15;
      local_24 = in_EAX[7];
      iVar15 = uVar6 + 0xab1c5ed5 +
               (~uVar10 & uVar14 ^ uVar8 & uVar10) +
               ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
               (uVar10 * 0x80 | uVar10 >> 0x19)) + in_EAX[7];
      uVar11 = uVar11 + iVar15;
      uVar6 = ((uVar9 ^ uVar13) & uVar12 ^ uVar9 & uVar13) +
              ((uVar13 * 0x40000000 | uVar13 >> 2) ^ (uVar13 * 0x80000 | uVar13 >> 0xd) ^
              (uVar13 * 0x400 | uVar13 >> 0x16)) + iVar15;
      local_20 = in_EAX[8];
      iVar15 = (~uVar11 & uVar8 ^ uVar10 & uVar11) +
               ((uVar11 * 0x4000000 | uVar11 >> 6) ^ (uVar11 * 0x200000 | uVar11 >> 0xb) ^
               (uVar11 * 0x80 | uVar11 >> 0x19)) + in_EAX[8] + -0x27f85568 + uVar14;
      uVar12 = uVar12 + iVar15;
      uVar7 = ((uVar13 ^ uVar6) & uVar9 ^ uVar13 & uVar6) +
              ((uVar6 * 0x40000000 | uVar6 >> 2) ^ (uVar6 * 0x80000 | uVar6 >> 0xd) ^
              (uVar6 * 0x400 | uVar6 >> 0x16)) + iVar15;
      local_1c = in_EAX[9];
      iVar15 = (~uVar12 & uVar10 ^ uVar11 & uVar12) +
               ((uVar12 * 0x4000000 | uVar12 >> 6) ^ (uVar12 * 0x200000 | uVar12 >> 0xb) ^
               (uVar12 * 0x80 | uVar12 >> 0x19)) + in_EAX[9] + 0x12835b01 + uVar8;
      uVar9 = uVar9 + iVar15;
      local_74 = ((uVar13 ^ uVar6) & uVar7 ^ uVar13 & uVar6) +
                 ((uVar7 * 0x40000000 | uVar7 >> 2) ^ (uVar7 * 0x80000 | uVar7 >> 0xd) ^
                 (uVar7 * 0x400 | uVar7 >> 0x16)) + iVar15;
      local_18 = in_EAX[10];
      iVar15 = uVar10 + 0x243185be +
               (~uVar9 & uVar11 ^ uVar12 & uVar9) +
               ((uVar9 * 0x4000000 | uVar9 >> 6) ^ (uVar9 * 0x200000 | uVar9 >> 0xb) ^
               (uVar9 * 0x80 | uVar9 >> 0x19)) + in_EAX[10];
      uVar13 = uVar13 + iVar15;
      local_14 = in_EAX[0xb];
      uVar10 = ((local_74 ^ uVar6) & uVar7 ^ local_74 & uVar6) +
               ((local_74 * 0x40000000 | local_74 >> 2) ^ (local_74 * 0x80000 | local_74 >> 0xd) ^
               (local_74 * 0x400 | local_74 >> 0x16)) + iVar15;
      iVar15 = (~uVar13 & uVar12 ^ uVar9 & uVar13) +
               ((uVar13 * 0x4000000 | uVar13 >> 6) ^ (uVar13 * 0x200000 | uVar13 >> 0xb) ^
               (uVar13 * 0x80 | uVar13 >> 0x19)) + in_EAX[0xb] + 0x550c7dc3 + uVar11;
      uVar6 = uVar6 + iVar15;
      local_70 = ((local_74 ^ uVar10) & uVar7 ^ local_74 & uVar10) +
                 ((uVar10 * 0x40000000 | uVar10 >> 2) ^ (uVar10 * 0x80000 | uVar10 >> 0xd) ^
                 (uVar10 * 0x400 | uVar10 >> 0x16)) + iVar15;
      local_10 = in_EAX[0xc];
      iVar15 = uVar12 + 0x72be5d74 +
               (~uVar6 & uVar9 ^ uVar13 & uVar6) +
               ((uVar6 * 0x4000000 | uVar6 >> 6) ^ (uVar6 * 0x200000 | uVar6 >> 0xb) ^
               (uVar6 * 0x80 | uVar6 >> 0x19)) + in_EAX[0xc];
      uVar7 = uVar7 + iVar15;
      local_78 = ((uVar10 ^ local_70) & local_74 ^ uVar10 & local_70) +
                 ((local_70 * 0x40000000 | local_70 >> 2) ^ (local_70 * 0x80000 | local_70 >> 0xd) ^
                 (local_70 * 0x400 | local_70 >> 0x16)) + iVar15;
      local_c = in_EAX[0xd];
      iVar15 = (~uVar7 & uVar13 ^ uVar7 & uVar6) +
               ((uVar7 * 0x4000000 | uVar7 >> 6) ^ (uVar7 * 0x200000 | uVar7 >> 0xb) ^
               (uVar7 * 0x80 | uVar7 >> 0x19)) + in_EAX[0xd] + -0x7f214e02 + uVar9;
      local_74 = local_74 + iVar15;
      local_80 = ((local_70 ^ local_78) & uVar10 ^ local_70 & local_78) +
                 ((local_78 * 0x40000000 | local_78 >> 2) ^ (local_78 * 0x80000 | local_78 >> 0xd) ^
                 (local_78 * 0x400 | local_78 >> 0x16)) + iVar15;
      local_8 = in_EAX[0xe];
      iVar15 = uVar13 + 0x9bdc06a7 +
               (~local_74 & uVar6 ^ uVar7 & local_74) +
               ((local_74 * 0x4000000 | local_74 >> 6) ^ (local_74 * 0x200000 | local_74 >> 0xb) ^
               (local_74 * 0x80 | local_74 >> 0x19)) + in_EAX[0xe];
      uVar10 = uVar10 + iVar15;
      local_4 = in_EAX[0xf];
      uVar9 = ((local_78 ^ local_80) & local_70 ^ local_78 & local_80) +
              ((local_80 * 0x40000000 | local_80 >> 2) ^ (local_80 * 0x80000 | local_80 >> 0xd) ^
              (local_80 * 0x400 | local_80 >> 0x16)) + iVar15;
      iVar15 = (~uVar10 & uVar7 ^ local_74 & uVar10) +
               ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
               (uVar10 * 0x80 | uVar10 >> 0x19)) + in_EAX[0xf] + -0x3e640e8c + uVar6;
      local_70 = local_70 + iVar15;
      local_64 = ((local_80 ^ uVar9) & local_78 ^ local_80 & uVar9) +
                 ((uVar9 * 0x40000000 | uVar9 >> 2) ^ (uVar9 * 0x80000 | uVar9 >> 0xd) ^
                 (uVar9 * 0x400 | uVar9 >> 0x16)) + iVar15;
    }
    in_EAX = in_EAX + 0x10;
    local_68 = 0x11;
    local_58 = &DAT_014f0d6c;
    do {
      puVar1 = local_40 + (local_68 & 0xf);
      uVar6 = *puVar1;
      uVar11 = local_40[local_68 - 3 & 0xf];
      puVar2 = local_40 + (local_68 - 1 & 0xf);
      *puVar2 = *puVar2 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + local_40[local_68 - 8 & 0xf];
      iVar15 = ((local_70 << 0x1a | local_70 >> 6) ^ (local_70 << 0x15 | local_70 >> 0xb) ^
               (local_70 << 7 | local_70 >> 0x19)) + (~local_70 & local_74 ^ uVar10 & local_70) +
               local_58[-1] + *puVar2 + uVar7;
      local_78 = local_78 + iVar15;
      uVar7 = ((uVar9 ^ local_64) & local_80 ^ uVar9 & local_64) +
              ((local_64 << 0x1e | local_64 >> 2) ^ (local_64 << 0x13 | local_64 >> 0xd) ^
              (local_64 << 10 | local_64 >> 0x16)) + iVar15;
      puVar3 = local_40 + (local_68 + 1 & 0xf);
      uVar6 = *puVar3;
      uVar11 = local_40[local_68 - 2 & 0xf];
      *puVar1 = *puVar1 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + local_40[local_68 - 7 & 0xf];
      iVar15 = (~local_78 & uVar10 ^ local_70 & local_78) +
               ((local_78 * 0x4000000 | local_78 >> 6) ^ (local_78 * 0x200000 | local_78 >> 0xb) ^
               (local_78 * 0x80 | local_78 >> 0x19)) + *puVar1 + local_74 + *local_58;
      local_80 = local_80 + iVar15;
      local_74 = ((uVar9 ^ local_64) & uVar7 ^ uVar9 & local_64) +
                 ((uVar7 * 0x40000000 | uVar7 >> 2) ^ (uVar7 * 0x80000 | uVar7 >> 0xd) ^
                 (uVar7 * 0x400 | uVar7 >> 0x16)) + iVar15;
      puVar4 = local_40 + (local_68 + 2 & 0xf);
      uVar6 = *puVar4;
      uVar11 = *puVar2;
      *puVar3 = *puVar3 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + local_40[local_68 - 6 & 0xf];
      iVar15 = ((local_80 * 0x4000000 | local_80 >> 6) ^ (local_80 * 0x200000 | local_80 >> 0xb) ^
               (local_80 * 0x80 | local_80 >> 0x19)) + (~local_80 & local_70 ^ local_78 & local_80)
               + local_58[1] + *puVar3 + uVar10;
      uVar9 = uVar9 + iVar15;
      puVar5 = local_40 + (local_68 + 3 & 0xf);
      uVar6 = *puVar5;
      uVar10 = ((local_74 ^ local_64) & uVar7 ^ local_74 & local_64) +
               ((local_74 * 0x40000000 | local_74 >> 2) ^ (local_74 * 0x80000 | local_74 >> 0xd) ^
               (local_74 * 0x400 | local_74 >> 0x16)) + iVar15;
      uVar11 = *puVar1;
      *puVar4 = *puVar4 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + local_40[local_68 - 5 & 0xf];
      iVar15 = ((uVar9 * 0x4000000 | uVar9 >> 6) ^ (uVar9 * 0x200000 | uVar9 >> 0xb) ^
               (uVar9 * 0x80 | uVar9 >> 0x19)) + (~uVar9 & local_78 ^ local_80 & uVar9) +
               local_58[2] + *puVar4 + local_70;
      local_64 = local_64 + iVar15;
      puVar1 = local_40 + (local_68 + 4 & 0xf);
      uVar6 = *puVar1;
      local_70 = ((local_74 ^ uVar10) & uVar7 ^ local_74 & uVar10) +
                 ((uVar10 * 0x40000000 | uVar10 >> 2) ^ (uVar10 * 0x80000 | uVar10 >> 0xd) ^
                 (uVar10 * 0x400 | uVar10 >> 0x16)) + iVar15;
      uVar11 = *puVar3;
      *puVar5 = *puVar5 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + local_40[local_68 - 4 & 0xf];
      iVar15 = ((local_64 * 0x4000000 | local_64 >> 6) ^ (local_64 * 0x200000 | local_64 >> 0xb) ^
               (local_64 * 0x80 | local_64 >> 0x19)) + (~local_64 & local_80 ^ uVar9 & local_64) +
               local_58[3] + *puVar5 + local_78;
      uVar7 = uVar7 + iVar15;
      local_78 = ((uVar10 ^ local_70) & local_74 ^ uVar10 & local_70) +
                 ((local_70 * 0x40000000 | local_70 >> 2) ^ (local_70 * 0x80000 | local_70 >> 0xd) ^
                 (local_70 * 0x400 | local_70 >> 0x16)) + iVar15;
      puVar3 = local_40 + (local_68 + 5 & 0xf);
      uVar6 = *puVar3;
      uVar11 = *puVar4;
      *puVar1 = *puVar1 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + local_40[local_68 - 3 & 0xf];
      iVar15 = ((uVar7 * 0x4000000 | uVar7 >> 6) ^ (uVar7 * 0x200000 | uVar7 >> 0xb) ^
               (uVar7 * 0x80 | uVar7 >> 0x19)) + (~uVar7 & uVar9 ^ uVar7 & local_64) + local_58[4] +
               *puVar1 + local_80;
      local_74 = local_74 + iVar15;
      local_80 = ((local_70 ^ local_78) & uVar10 ^ local_70 & local_78) +
                 ((local_78 * 0x40000000 | local_78 >> 2) ^ (local_78 * 0x80000 | local_78 >> 0xd) ^
                 (local_78 * 0x400 | local_78 >> 0x16)) + iVar15;
      puVar4 = local_40 + (local_68 + 6 & 0xf);
      uVar6 = *puVar4;
      uVar11 = *puVar5;
      *puVar3 = *puVar3 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + local_40[local_68 - 2 & 0xf];
      iVar15 = ((local_74 * 0x4000000 | local_74 >> 6) ^ (local_74 * 0x200000 | local_74 >> 0xb) ^
               (local_74 * 0x80 | local_74 >> 0x19)) + (~local_74 & local_64 ^ uVar7 & local_74) +
               local_58[5] + *puVar3 + uVar9;
      uVar10 = uVar10 + iVar15;
      uVar9 = ((local_78 ^ local_80) & local_70 ^ local_78 & local_80) +
              ((local_80 * 0x40000000 | local_80 >> 2) ^ (local_80 * 0x80000 | local_80 >> 0xd) ^
              (local_80 * 0x400 | local_80 >> 0x16)) + iVar15;
      uVar6 = local_40[local_68 + 7 & 0xf];
      uVar11 = *puVar1;
      *puVar4 = *puVar4 + ((uVar11 << 0xf | uVar11 >> 0x11) ^ (uVar11 << 0xd | uVar11 >> 0x13) ^
                          uVar11 >> 10) +
                          ((uVar6 << 0x19 | uVar6 >> 7) ^ (uVar6 << 0xe | uVar6 >> 0x12) ^
                          uVar6 >> 3) + *puVar2;
      iVar15 = ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
               (uVar10 * 0x80 | uVar10 >> 0x19)) + (~uVar10 & uVar7 ^ local_74 & uVar10) +
               local_58[6] + *puVar4 + local_64;
      local_70 = local_70 + iVar15;
      local_58 = local_58 + 8;
      local_64 = ((uVar9 * 0x40000000 | uVar9 >> 2) ^ (uVar9 * 0x80000 | uVar9 >> 0xd) ^
                 (uVar9 * 0x400 | uVar9 >> 0x16)) + iVar15 +
                 ((local_80 ^ uVar9) & local_78 ^ local_80 & uVar9);
      iVar15 = local_68 + 7;
      local_68 = local_68 + 8;
    } while (iVar15 < 0x40);
    param_1[1] = param_1[1] + uVar9;
    param_1[2] = param_1[2] + local_80;
    param_1[3] = param_1[3] + local_78;
    param_1[4] = param_1[4] + local_70;
    param_1[5] = param_1[5] + uVar10;
    param_1[6] = param_1[6] + local_74;
    *param_1 = *param_1 + local_64;
    param_1[7] = param_1[7] + uVar7;
  }
  return;
}
#undef local_80
#undef local_78
#undef local_74
#undef local_70
#undef local_68
#undef local_64
#undef local_58
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011c0060 @ 0x011c0060 (SporeApp(V2).c:2200157) [ci_lift, code_label, regvars]
undefined4 FUN_011c0060_ghidra(undefined4 param_1, uint *param_2)
{
  extern uint LAB_011c00da();
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined1 *in_stack_0000001c;
  
  uVar1 = param_2[0x1a] >> 2;
  uVar3 = param_2[0x1a] & 3;
  pbVar6 = &DAT_014f0d24;
  if (uVar3 == 0) {
    uVar5 = 0;
switchD_011c0088_switchD: ;
    switch(uVar3) {
    case 0: ;
      uVar5 = 0x80000000;
      pbVar6 = &DAT_014f0d25;
    case 1: ;
      uVar5 = uVar5 | (uint)*pbVar6 << 0x10;
      pbVar6 = pbVar6 + 1;
    case 2: ;
      uVar5 = uVar5 | (uint)*pbVar6 << 8;
      pbVar6 = pbVar6 + 1;
    case 3: ;
      uVar5 = uVar5 | *pbVar6;
    }
  }
  else {
    uVar5 = param_2[uVar1 + 10];
    if (uVar3 < 4) goto switchD_011c0088_switchD;
  }
  param_2[uVar1 + 10] = uVar5;
  uVar3 = uVar1 + 1;
  if (uVar3 < 0xf) {
    if (uVar3 < 0xe) goto LAB_011c00da;
  }
  else {
    if (uVar3 < 0x10) {
      param_2[uVar1 + 0xb] = 0;
    }
    FUN_011be580(param_2,1,1);
    uVar3 = 0;
LAB_011c00da: ;
    puVar7 = param_2 + uVar3 + 10;
    for (iVar4 = 0xe - uVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  param_2[0x18] = param_2[9];
  param_2[0x19] = param_2[8];
  FUN_011be580(param_2,1,1);
  uVar1 = param_2[0x1b];
  if (uVar1 == 0x1c) {
    uVar1 = *param_2;
    *in_stack_0000001c = (char)(uVar1 >> 0x18);
    in_stack_0000001c[1] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[2] = (char)(uVar1 >> 8);
    in_stack_0000001c[3] = (char)uVar1;
    uVar1 = param_2[1];
    in_stack_0000001c[4] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[5] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[6] = (char)(uVar1 >> 8);
    in_stack_0000001c[7] = (char)uVar1;
    uVar1 = param_2[2];
    in_stack_0000001c[8] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[9] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[10] = (char)(uVar1 >> 8);
    in_stack_0000001c[0xb] = (char)uVar1;
    uVar1 = param_2[3];
    in_stack_0000001c[0xc] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[0xd] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[0xe] = (char)(uVar1 >> 8);
    in_stack_0000001c[0xf] = (char)uVar1;
    uVar1 = param_2[4];
    in_stack_0000001c[0x10] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[0x11] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[0x12] = (char)(uVar1 >> 8);
    in_stack_0000001c[0x13] = (char)uVar1;
    uVar1 = param_2[5];
    in_stack_0000001c[0x14] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[0x15] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[0x16] = (char)(uVar1 >> 8);
    puVar2 = in_stack_0000001c + 0x17;
    *puVar2 = (char)uVar1;
    uVar1 = param_2[6];
  }
  else {
    if (uVar1 != 0x20) {
      if (0x20 < uVar1) {
        return 0;
      }
      uVar3 = 0;
      if ((uVar1 & 0xfffffffc) != 0) {
        do {
          uVar1 = param_2[uVar3];
          *in_stack_0000001c = (char)(uVar1 >> 0x18);
          in_stack_0000001c[1] = (char)(uVar1 >> 0x10);
          in_stack_0000001c[2] = (char)(uVar1 >> 8);
          in_stack_0000001c[3] = (char)uVar1;
          uVar3 = uVar3 + 1;
          in_stack_0000001c = in_stack_0000001c + 4;
        } while (uVar3 < param_2[0x1b] >> 2);
        param_2[0x1a] = 0;
        return 1;
      }
      goto LAB_011c032f;
    }
    uVar1 = *param_2;
    *in_stack_0000001c = (char)(uVar1 >> 0x18);
    in_stack_0000001c[1] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[2] = (char)(uVar1 >> 8);
    in_stack_0000001c[3] = (char)uVar1;
    uVar1 = param_2[1];
    in_stack_0000001c[4] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[5] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[6] = (char)(uVar1 >> 8);
    in_stack_0000001c[7] = (char)uVar1;
    uVar1 = param_2[2];
    in_stack_0000001c[8] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[9] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[10] = (char)(uVar1 >> 8);
    in_stack_0000001c[0xb] = (char)uVar1;
    uVar1 = param_2[3];
    in_stack_0000001c[0xc] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[0xd] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[0xe] = (char)(uVar1 >> 8);
    in_stack_0000001c[0xf] = (char)uVar1;
    uVar1 = param_2[4];
    in_stack_0000001c[0x10] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[0x11] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[0x12] = (char)(uVar1 >> 8);
    in_stack_0000001c[0x13] = (char)uVar1;
    uVar1 = param_2[5];
    in_stack_0000001c[0x14] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[0x15] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[0x16] = (char)(uVar1 >> 8);
    in_stack_0000001c[0x17] = (char)uVar1;
    uVar1 = param_2[6];
    in_stack_0000001c[0x18] = (char)(uVar1 >> 0x18);
    in_stack_0000001c[0x19] = (char)(uVar1 >> 0x10);
    in_stack_0000001c[0x1a] = (char)(uVar1 >> 8);
    puVar2 = in_stack_0000001c + 0x1b;
    *puVar2 = (char)uVar1;
    uVar1 = param_2[7];
  }
  puVar2[1] = (char)(uVar1 >> 0x18);
  puVar2[2] = (char)(uVar1 >> 0x10);
  puVar2[3] = (char)(uVar1 >> 8);
  puVar2[4] = (char)uVar1;
LAB_011c032f: ;
  param_2[0x1a] = 0;
  return 1;
}

// FUN_011c0490 @ 0x011c0490 (SporeApp(V2).c:2200319) [ci_lift, frame, regvars]
void FUN_011c0490_ghidra(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x180);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int in_EAX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
#define local_17c GHIDRA_FVAR(uint, 0x17c)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_170 GHIDRA_FVAR(uint, 0x170)
#define local_16c GHIDRA_FVAR(uint, 0x16c)
#define local_168 GHIDRA_FVAR(uint, 0x168)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(uint, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(uint *, 0x124)
#define local_e8 GHIDRA_FARR(uint, [4], 0xe8)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_2 != 0) {
    puVar26 = (undefined1 *)(in_EAX + 2);
    do {
      local_20 = *param_1;
      local_1c = param_1[1];
      local_60 = param_1[2];
      local_58 = param_1[4];
      local_34 = param_1[9];
      local_28 = param_1[10];
      local_18 = param_1[0xc];
      local_5c = param_1[3];
      local_54 = param_1[5];
      local_24 = param_1[0xb];
      local_14 = param_1[0xd];
      local_38 = param_1[8];
      uVar22 = CONCAT31(CONCAT21(CONCAT11(puVar26[-2],puVar26[-1]),*puVar26),puVar26[1]) << 8;
      param_2 = param_2 + -1;
      uVar23 = (uVar22 | (byte)puVar26[2]) << 8;
      uVar24 = (uVar23 | (byte)puVar26[3]) << 8;
      local_e8[1] = (((uint)(byte)puVar26[-2] << 8 | uVar22 >> 0x18) << 8 | uVar23 >> 0x18) << 8 |
                    uVar24 >> 0x18;
      local_e8[0] = (uVar24 | (byte)puVar26[4]) << 8 | (uint)(byte)puVar26[5];
      uVar6 = param_1[0xe];
      uVar7 = param_1[0xf];
      uVar22 = (local_34 >> 9 | local_38 << 0x17) ^ (local_38 >> 0x12 | local_34 << 0xe) ^
               (local_38 >> 0xe | local_34 << 0x12);
      uVar27 = ~local_38 & local_18 ^ local_28 & local_38;
      uVar23 = uVar22 + uVar27;
      local_48 = param_1[6];
      uVar24 = uVar23 + uVar6;
      uVar8 = uVar24 + local_e8[0];
      uVar9 = uVar8 + 0xd728ae22;
      iVar18 = ((local_34 << 0x17 | local_38 >> 9) ^ (local_38 << 0xe | local_34 >> 0x12) ^
               (local_38 << 0x12 | local_34 >> 0xe)) + (~local_34 & local_14 ^ local_24 & local_34)
               + (uint)CARRY4(uVar22,uVar27) + uVar7 + (uint)CARRY4(uVar23,uVar6) + local_e8[1] +
               (uint)CARRY4(uVar24,local_e8[0]) + 0x428a2f98 + (uint)(0x28d751dd < uVar8);
      uVar17 = local_48 + uVar9;
      local_44 = param_1[7];
      uVar28 = param_1[7] + iVar18 + (uint)CARRY4(local_48,uVar9);
      local_30 = (local_20 >> 0x1c | local_1c << 4) ^ (local_1c >> 2 | local_20 << 0x1e);
      local_30 = local_30 ^ (local_1c >> 7 | local_20 << 0x19);
      uVar23 = (local_60 ^ local_20) & local_58 ^ local_60 & local_20;
      uVar22 = local_30 + uVar23;
      uVar19 = uVar22 + uVar9;
      uVar10 = ((local_20 << 4 | local_1c >> 0x1c) ^ (local_1c << 0x1e | local_20 >> 2) ^
               (local_1c << 0x19 | local_20 >> 7)) +
               ((local_5c ^ local_1c) & local_54 ^ local_5c & local_1c) +
               (uint)CARRY4(local_30,uVar23) + iVar18 + (uint)CARRY4(uVar22,uVar9);
      uVar22 = CONCAT31(CONCAT21(CONCAT11(puVar26[6],puVar26[7]),puVar26[8]),puVar26[9]) << 8;
      uVar23 = (uVar22 | (byte)puVar26[10]) << 8;
      uVar24 = (uVar23 | (byte)puVar26[0xb]) << 8;
      local_e8[3] = (((uint)(byte)puVar26[6] << 8 | uVar22 >> 0x18) << 8 | uVar23 >> 0x18) << 8 |
                    uVar24 >> 0x18;
      local_e8[2] = (uVar24 | (byte)puVar26[0xc]) << 8 | (uint)(byte)puVar26[0xd];
      local_4 = (uVar28 * 0x800000 | uVar17 >> 9) ^ (uVar17 * 0x4000 | uVar28 >> 0x12);
      uVar22 = (uVar28 >> 9 | uVar17 * 0x800000) ^ (uVar17 >> 0x12 | uVar28 * 0x4000) ^
               (uVar17 >> 0xe | uVar28 * 0x40000);
      uVar27 = ~uVar17 & local_28 ^ local_38 & uVar17;
      uVar23 = uVar22 + uVar27;
      uVar24 = uVar23 + local_e8[2];
      uVar8 = uVar24 + local_18;
      uVar9 = uVar8 + 0x23ef65cd;
      iVar18 = (local_4 ^ (uVar17 * 0x40000 | uVar28 >> 0xe)) +
               (~uVar28 & local_24 ^ local_34 & uVar28) + (uint)CARRY4(uVar22,uVar27) + local_e8[3]
               + (uint)CARRY4(uVar23,local_e8[2]) + local_14 + (uint)CARRY4(uVar24,local_18) +
               0x71374491 + (uint)(0xdc109a32 < uVar8);
      uVar22 = local_58 + uVar9;
      uVar23 = local_54 + iVar18 + (uint)CARRY4(local_58,uVar9);
      local_68 = (uVar19 >> 0x1c | uVar10 * 0x10) ^ (uVar10 >> 2 | uVar19 * 0x40000000);
      local_68 = local_68 ^ (uVar10 >> 7 | uVar19 * 0x2000000);
      uVar24 = (local_60 ^ local_20) & uVar19 ^ local_60 & local_20;
      uVar8 = local_68 + uVar24;
      uVar25 = uVar8 + uVar9;
      uVar11 = ((uVar19 * 0x10 | uVar10 >> 0x1c) ^ (uVar10 * 0x40000000 | uVar19 >> 2) ^
               (uVar10 * 0x2000000 | uVar19 >> 7)) +
               ((local_5c ^ local_1c) & uVar10 ^ local_5c & local_1c) +
               (uint)CARRY4(local_68,uVar24) + iVar18 + (uint)CARRY4(uVar8,uVar9);
      uVar24 = CONCAT31(CONCAT21(CONCAT11(puVar26[0xe],puVar26[0xf]),puVar26[0x10]),puVar26[0x11])
               << 8;
      uVar8 = (uVar24 | (byte)puVar26[0x12]) << 8;
      uVar9 = (uVar8 | (byte)puVar26[0x13]) << 8;
      local_d4 = (((uint)(byte)puVar26[0xe] << 8 | uVar24 >> 0x18) << 8 | uVar8 >> 0x18) << 8 |
                 uVar9 >> 0x18;
      local_d8 = (uVar9 | (byte)puVar26[0x14]) << 8 | (uint)(byte)puVar26[0x15];
      uVar24 = (uVar23 >> 9 | uVar22 * 0x800000) ^ (uVar22 >> 0x12 | uVar23 * 0x4000) ^
               (uVar22 >> 0xe | uVar23 * 0x40000);
      uVar34 = ~uVar22 & local_38 ^ uVar17 & uVar22;
      uVar8 = uVar24 + uVar34;
      uVar9 = uVar8 + local_d8;
      uVar27 = uVar9 + local_28;
      uVar12 = uVar27 + 0xec4d3b2f;
      iVar18 = ((uVar23 * 0x800000 | uVar22 >> 9) ^ (uVar22 * 0x4000 | uVar23 >> 0x12) ^
               (uVar22 * 0x40000 | uVar23 >> 0xe)) + (~uVar23 & local_34 ^ uVar28 & uVar23) +
               (uint)CARRY4(uVar24,uVar34) + local_d4 + (uint)CARRY4(uVar8,local_d8) + local_24 +
               (uint)CARRY4(uVar9,local_28) + -0x4a3f0431 + (uint)(0x13b2c4d0 < uVar27);
      uVar24 = local_60 + uVar12;
      uVar8 = local_5c + iVar18 + (uint)CARRY4(local_60,uVar12);
      uVar9 = (uVar25 >> 0x1c | uVar11 * 0x10) ^ (uVar11 >> 2 | uVar25 * 0x40000000) ^
              (uVar11 >> 7 | uVar25 * 0x2000000);
      uVar34 = (uVar25 ^ local_20) & uVar19 ^ uVar25 & local_20;
      uVar27 = uVar9 + uVar34;
      uVar20 = uVar27 + uVar12;
      uVar34 = ((uVar25 * 0x10 | uVar11 >> 0x1c) ^ (uVar11 * 0x40000000 | uVar25 >> 2) ^
               (uVar11 * 0x2000000 | uVar25 >> 7)) +
               ((uVar11 ^ local_1c) & uVar10 ^ uVar11 & local_1c) + (uint)CARRY4(uVar9,uVar34) +
               iVar18 + (uint)CARRY4(uVar27,uVar12);
      uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x16],puVar26[0x17]),puVar26[0x18]),puVar26[0x19])
              << 8;
      uVar27 = (uVar9 | (byte)puVar26[0x1a]) << 8;
      uVar12 = (uVar27 | (byte)puVar26[0x1b]) << 8;
      local_cc = (((uint)(byte)puVar26[0x16] << 8 | uVar9 >> 0x18) << 8 | uVar27 >> 0x18) << 8 |
                 uVar12 >> 0x18;
      local_d0 = (uVar12 | (byte)puVar26[0x1c]) << 8 | (uint)(byte)puVar26[0x1d];
      uVar9 = (uVar8 >> 9 | uVar24 * 0x800000) ^ (uVar24 >> 0x12 | uVar8 * 0x4000) ^
              (uVar24 >> 0xe | uVar8 * 0x40000);
      uVar35 = ~uVar24 & uVar17 ^ uVar22 & uVar24;
      uVar27 = uVar9 + uVar35;
      uVar12 = uVar27 + local_d0;
      uVar13 = uVar12 + local_38;
      uVar14 = uVar13 + 0x8189dbbc;
      iVar18 = ((uVar8 * 0x800000 | uVar24 >> 9) ^ (uVar24 * 0x4000 | uVar8 >> 0x12) ^
               (uVar24 * 0x40000 | uVar8 >> 0xe)) + (~uVar8 & uVar28 ^ uVar23 & uVar8) +
               (uint)CARRY4(uVar9,uVar35) + local_cc + (uint)CARRY4(uVar27,local_d0) + local_34 +
               (uint)CARRY4(uVar12,local_38) + -0x164a245b + (uint)(0x7e762443 < uVar13);
      uVar9 = local_20 + uVar14;
      uVar27 = local_1c + iVar18 + (uint)CARRY4(local_20,uVar14);
      uVar12 = (uVar20 >> 0x1c | uVar34 * 0x10) ^ (uVar34 >> 2 | uVar20 * 0x40000000) ^
               (uVar34 >> 7 | uVar20 * 0x2000000);
      uVar35 = (uVar25 ^ uVar20) & uVar19 ^ uVar25 & uVar20;
      uVar13 = uVar12 + uVar35;
      uVar21 = uVar13 + uVar14;
      uVar13 = ((uVar20 * 0x10 | uVar34 >> 0x1c) ^ (uVar34 * 0x40000000 | uVar20 >> 2) ^
               (uVar34 * 0x2000000 | uVar20 >> 7)) + ((uVar11 ^ uVar34) & uVar10 ^ uVar11 & uVar34)
               + (uint)CARRY4(uVar12,uVar35) + iVar18 + (uint)CARRY4(uVar13,uVar14);
      uVar12 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x1e],puVar26[0x1f]),puVar26[0x20]),puVar26[0x21])
               << 8;
      uVar14 = (uVar12 | (byte)puVar26[0x22]) << 8;
      uVar35 = (uVar14 | (byte)puVar26[0x23]) << 8;
      local_c4 = (((uint)(byte)puVar26[0x1e] << 8 | uVar12 >> 0x18) << 8 | uVar14 >> 0x18) << 8 |
                 uVar35 >> 0x18;
      local_c8 = (uVar35 | (byte)puVar26[0x24]) << 8 | (uint)(byte)puVar26[0x25];
      uVar12 = (uVar27 >> 9 | uVar9 * 0x800000) ^ (uVar9 >> 0x12 | uVar27 * 0x4000) ^
               (uVar9 >> 0xe | uVar27 * 0x40000);
      uVar36 = ~uVar9 & uVar22 ^ uVar24 & uVar9;
      uVar14 = uVar12 + uVar36;
      uVar35 = uVar14 + local_c8;
      uVar15 = uVar35 + uVar17;
      uVar16 = uVar15 + 0xf348b538;
      iVar18 = ((uVar27 * 0x800000 | uVar9 >> 9) ^ (uVar9 * 0x4000 | uVar27 >> 0x12) ^
               (uVar9 * 0x40000 | uVar27 >> 0xe)) + (~uVar27 & uVar23 ^ uVar8 & uVar27) +
               (uint)CARRY4(uVar12,uVar36) + local_c4 + (uint)CARRY4(uVar14,local_c8) + uVar28 +
               (uint)CARRY4(uVar35,uVar17) + 0x3956c25b + (uint)(0xcb74ac7 < uVar15);
      uVar12 = uVar19 + uVar16;
      uVar10 = uVar10 + iVar18 + (uint)CARRY4(uVar19,uVar16);
      uVar14 = (uVar21 >> 0x1c | uVar13 * 0x10) ^ (uVar13 >> 2 | uVar21 * 0x40000000) ^
               (uVar13 >> 7 | uVar21 * 0x2000000);
      uVar15 = (uVar20 ^ uVar21) & uVar25 ^ uVar20 & uVar21;
      uVar35 = uVar14 + uVar15;
      uVar28 = uVar35 + uVar16;
      uVar14 = ((uVar21 * 0x10 | uVar13 >> 0x1c) ^ (uVar13 * 0x40000000 | uVar21 >> 2) ^
               (uVar13 * 0x2000000 | uVar21 >> 7)) + ((uVar34 ^ uVar13) & uVar11 ^ uVar34 & uVar13)
               + (uint)CARRY4(uVar14,uVar15) + iVar18 + (uint)CARRY4(uVar35,uVar16);
      uVar35 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x26],puVar26[0x27]),puVar26[0x28]),puVar26[0x29])
               << 8;
      uVar15 = (uVar35 | (byte)puVar26[0x2a]) << 8;
      uVar16 = (uVar15 | (byte)puVar26[0x2b]) << 8;
      local_bc = (((uint)(byte)puVar26[0x26] << 8 | uVar35 >> 0x18) << 8 | uVar15 >> 0x18) << 8 |
                 uVar16 >> 0x18;
      local_c0 = (uVar16 | (byte)puVar26[0x2c]) << 8 | (uint)(byte)puVar26[0x2d];
      uVar35 = (uVar10 >> 9 | uVar12 * 0x800000) ^ (uVar12 >> 0x12 | uVar10 * 0x4000) ^
               (uVar12 >> 0xe | uVar10 * 0x40000);
      uVar36 = ~uVar12 & uVar24 ^ uVar12 & uVar9;
      uVar15 = uVar35 + uVar36;
      uVar16 = uVar15 + local_c0;
      uVar17 = uVar16 + uVar22;
      uVar19 = uVar17 + 0xb605d019;
      iVar18 = ((uVar10 * 0x800000 | uVar12 >> 9) ^ (uVar12 * 0x4000 | uVar10 >> 0x12) ^
               (uVar12 * 0x40000 | uVar10 >> 0xe)) + (~uVar10 & uVar8 ^ uVar10 & uVar27) +
               (uint)CARRY4(uVar35,uVar36) + local_bc + (uint)CARRY4(uVar15,local_c0) + uVar23 +
               (uint)CARRY4(uVar16,uVar22) + 0x59f111f1 + (uint)(0x49fa2fe6 < uVar17);
      uVar22 = uVar25 + uVar19;
      uVar23 = uVar11 + iVar18 + (uint)CARRY4(uVar25,uVar19);
      uVar11 = (uVar28 >> 0x1c | uVar14 * 0x10) ^ (uVar14 >> 2 | uVar28 * 0x40000000) ^
               (uVar14 >> 7 | uVar28 * 0x2000000);
      uVar15 = (uVar21 ^ uVar28) & uVar20 ^ uVar21 & uVar28;
      uVar35 = uVar11 + uVar15;
      uVar25 = uVar35 + uVar19;
      uVar11 = ((uVar28 * 0x10 | uVar14 >> 0x1c) ^ (uVar14 * 0x40000000 | uVar28 >> 2) ^
               (uVar14 * 0x2000000 | uVar28 >> 7)) + ((uVar13 ^ uVar14) & uVar34 ^ uVar13 & uVar14)
               + (uint)CARRY4(uVar11,uVar15) + iVar18 + (uint)CARRY4(uVar35,uVar19);
      uVar35 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x2e],puVar26[0x2f]),puVar26[0x30]),puVar26[0x31])
               << 8;
      uVar15 = (uVar35 | (byte)puVar26[0x32]) << 8;
      uVar16 = (uVar15 | (byte)puVar26[0x33]) << 8;
      local_b4 = (((uint)(byte)puVar26[0x2e] << 8 | uVar35 >> 0x18) << 8 | uVar15 >> 0x18) << 8 |
                 uVar16 >> 0x18;
      local_b8 = (uVar16 | (byte)puVar26[0x34]) << 8 | (uint)(byte)puVar26[0x35];
      uVar35 = (uVar23 >> 9 | uVar22 * 0x800000) ^ (uVar22 >> 0x12 | uVar23 * 0x4000) ^
               (uVar22 >> 0xe | uVar23 * 0x40000);
      uVar36 = ~uVar22 & uVar9 ^ uVar12 & uVar22;
      uVar15 = uVar35 + uVar36;
      uVar16 = uVar15 + local_b8;
      uVar17 = uVar16 + uVar24;
      uVar19 = uVar17 + 0xaf194f9b;
      iVar18 = ((uVar23 * 0x800000 | uVar22 >> 9) ^ (uVar22 * 0x4000 | uVar23 >> 0x12) ^
               (uVar22 * 0x40000 | uVar23 >> 0xe)) + (~uVar23 & uVar27 ^ uVar10 & uVar23) +
               (uint)CARRY4(uVar35,uVar36) + local_b4 + (uint)CARRY4(uVar15,local_b8) + uVar8 +
               (uint)CARRY4(uVar16,uVar24) + -0x6dc07d5c + (uint)(0x50e6b064 < uVar17);
      uVar24 = uVar20 + uVar19;
      uVar8 = uVar34 + iVar18 + (uint)CARRY4(uVar20,uVar19);
      uVar34 = (uVar25 >> 0x1c | uVar11 * 0x10) ^ (uVar11 >> 2 | uVar25 * 0x40000000) ^
               (uVar11 >> 7 | uVar25 * 0x2000000);
      uVar15 = (uVar28 ^ uVar25) & uVar21 ^ uVar28 & uVar25;
      uVar35 = uVar34 + uVar15;
      uVar20 = uVar35 + uVar19;
      uVar34 = ((uVar25 * 0x10 | uVar11 >> 0x1c) ^ (uVar11 * 0x40000000 | uVar25 >> 2) ^
               (uVar11 * 0x2000000 | uVar25 >> 7)) + ((uVar14 ^ uVar11) & uVar13 ^ uVar14 & uVar11)
               + (uint)CARRY4(uVar34,uVar15) + iVar18 + (uint)CARRY4(uVar35,uVar19);
      uVar35 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x36],puVar26[0x37]),puVar26[0x38]),puVar26[0x39])
               << 8;
      uVar15 = (uVar35 | (byte)puVar26[0x3a]) << 8;
      uVar16 = (uVar15 | (byte)puVar26[0x3b]) << 8;
      local_ac = (((uint)(byte)puVar26[0x36] << 8 | uVar35 >> 0x18) << 8 | uVar15 >> 0x18) << 8 |
                 uVar16 >> 0x18;
      local_b0 = (uVar16 | (byte)puVar26[0x3c]) << 8 | (uint)(byte)puVar26[0x3d];
      uVar35 = (uVar8 >> 9 | uVar24 * 0x800000) ^ (uVar24 >> 0x12 | uVar8 * 0x4000) ^
               (uVar24 >> 0xe | uVar8 * 0x40000);
      uVar36 = ~uVar24 & uVar12 ^ uVar22 & uVar24;
      uVar15 = uVar35 + uVar36;
      uVar16 = uVar15 + local_b0;
      uVar17 = uVar16 + uVar9;
      uVar19 = uVar17 + 0xda6d8118;
      iVar18 = ((uVar8 * 0x800000 | uVar24 >> 9) ^ (uVar24 * 0x4000 | uVar8 >> 0x12) ^
               (uVar24 * 0x40000 | uVar8 >> 0xe)) + (~uVar8 & uVar10 ^ uVar23 & uVar8) +
               (uint)CARRY4(uVar35,uVar36) + local_ac + (uint)CARRY4(uVar15,local_b0) + uVar27 +
               (uint)CARRY4(uVar16,uVar9) + -0x54e3a12b + (uint)(0x25927ee7 < uVar17);
      uVar9 = uVar21 + uVar19;
      uVar27 = uVar13 + iVar18 + (uint)CARRY4(uVar21,uVar19);
      uVar13 = (uVar20 >> 0x1c | uVar34 * 0x10) ^ (uVar34 >> 2 | uVar20 * 0x40000000) ^
               (uVar34 >> 7 | uVar20 * 0x2000000);
      uVar15 = (uVar25 ^ uVar20) & uVar28 ^ uVar25 & uVar20;
      uVar35 = uVar13 + uVar15;
      uVar21 = uVar35 + uVar19;
      uVar13 = ((uVar20 * 0x10 | uVar34 >> 0x1c) ^ (uVar34 * 0x40000000 | uVar20 >> 2) ^
               (uVar34 * 0x2000000 | uVar20 >> 7)) + ((uVar11 ^ uVar34) & uVar14 ^ uVar11 & uVar34)
               + (uint)CARRY4(uVar13,uVar15) + iVar18 + (uint)CARRY4(uVar35,uVar19);
      uVar35 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x3e],puVar26[0x3f]),puVar26[0x40]),puVar26[0x41])
               << 8;
      uVar15 = (uVar35 | (byte)puVar26[0x42]) << 8;
      uVar16 = (uVar15 | (byte)puVar26[0x43]) << 8;
      local_a4 = (((uint)(byte)puVar26[0x3e] << 8 | uVar35 >> 0x18) << 8 | uVar15 >> 0x18) << 8 |
                 uVar16 >> 0x18;
      local_a8 = (uVar16 | (byte)puVar26[0x44]) << 8 | (uint)(byte)puVar26[0x45];
      uVar35 = (uVar27 >> 9 | uVar9 * 0x800000) ^ (uVar9 >> 0x12 | uVar27 * 0x4000) ^
               (uVar9 >> 0xe | uVar27 * 0x40000);
      uVar36 = ~uVar9 & uVar22 ^ uVar24 & uVar9;
      uVar15 = uVar35 + uVar36;
      uVar16 = uVar15 + local_a8;
      uVar17 = uVar16 + uVar12;
      uVar19 = uVar17 + 0xa3030242;
      iVar18 = ((uVar27 * 0x800000 | uVar9 >> 9) ^ (uVar9 * 0x4000 | uVar27 >> 0x12) ^
               (uVar9 * 0x40000 | uVar27 >> 0xe)) + (~uVar27 & uVar23 ^ uVar8 & uVar27) +
               (uint)CARRY4(uVar35,uVar36) + local_a4 + (uint)CARRY4(uVar15,local_a8) + uVar10 +
               (uint)CARRY4(uVar16,uVar12) + -0x27f85568 + (uint)(0x5cfcfdbd < uVar17);
      uVar36 = uVar28 + uVar19;
      uVar37 = uVar14 + iVar18 + (uint)CARRY4(uVar28,uVar19);
      local_50 = (uVar21 >> 0x1c | uVar13 * 0x10) ^ (uVar13 >> 2 | uVar21 * 0x40000000);
      local_50 = local_50 ^ (uVar13 >> 7 | uVar21 * 0x2000000);
      uVar10 = (uVar20 ^ uVar21) & uVar25 ^ uVar20 & uVar21;
      uVar12 = local_50 + uVar10;
      uVar17 = uVar12 + uVar19;
      uVar12 = ((uVar21 * 0x10 | uVar13 >> 0x1c) ^ (uVar13 * 0x40000000 | uVar21 >> 2) ^
               (uVar13 * 0x2000000 | uVar21 >> 7)) + ((uVar34 ^ uVar13) & uVar11 ^ uVar34 & uVar13)
               + (uint)CARRY4(local_50,uVar10) + iVar18 + (uint)CARRY4(uVar12,uVar19);
      uVar10 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x46],puVar26[0x47]),puVar26[0x48]),puVar26[0x49])
               << 8;
      uVar14 = (uVar10 | (byte)puVar26[0x4a]) << 8;
      uVar35 = (uVar14 | (byte)puVar26[0x4b]) << 8;
      local_9c = (((uint)(byte)puVar26[0x46] << 8 | uVar10 >> 0x18) << 8 | uVar14 >> 0x18) << 8 |
                 uVar35 >> 0x18;
      local_a0 = (uVar35 | (byte)puVar26[0x4c]) << 8 | (uint)(byte)puVar26[0x4d];
      local_c = (uVar37 * 0x800000 | uVar36 >> 9) ^ (uVar36 * 0x4000 | uVar37 >> 0x12);
      uVar10 = (uVar37 >> 9 | uVar36 * 0x800000) ^ (uVar36 >> 0x12 | uVar37 * 0x4000) ^
               (uVar36 >> 0xe | uVar37 * 0x40000);
      uVar19 = ~uVar36 & uVar24 ^ uVar9 & uVar36;
      uVar14 = uVar10 + uVar19;
      uVar35 = uVar14 + local_a0;
      uVar15 = uVar35 + uVar22;
      uVar16 = uVar15 + 0x45706fbe;
      iVar18 = (local_c ^ (uVar36 * 0x40000 | uVar37 >> 0xe)) + (~uVar37 & uVar8 ^ uVar27 & uVar37)
               + (uint)CARRY4(uVar10,uVar19) + local_9c + (uint)CARRY4(uVar14,local_a0) + uVar23 +
               (uint)CARRY4(uVar35,uVar22) + 0x12835b01 + (uint)(0xba8f9041 < uVar15);
      uVar22 = uVar25 + uVar16;
      uVar23 = uVar11 + iVar18 + (uint)CARRY4(uVar25,uVar16);
      local_40 = (uVar17 >> 0x1c | uVar12 * 0x10) ^ (uVar12 >> 2 | uVar17 * 0x40000000);
      local_40 = local_40 ^ (uVar12 >> 7 | uVar17 * 0x2000000);
      uVar10 = (uVar20 ^ uVar21) & uVar17 ^ uVar20 & uVar21;
      uVar11 = local_40 + uVar10;
      uVar28 = uVar11 + uVar16;
      uVar10 = ((uVar17 * 0x10 | uVar12 >> 0x1c) ^ (uVar12 * 0x40000000 | uVar17 >> 2) ^
               (uVar12 * 0x2000000 | uVar17 >> 7)) + ((uVar34 ^ uVar13) & uVar12 ^ uVar34 & uVar13)
               + (uint)CARRY4(local_40,uVar10) + iVar18 + (uint)CARRY4(uVar11,uVar16);
      uVar11 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x4e],puVar26[0x4f]),puVar26[0x50]),puVar26[0x51])
               << 8;
      uVar14 = (uVar11 | (byte)puVar26[0x52]) << 8;
      uVar35 = (uVar14 | (byte)puVar26[0x53]) << 8;
      local_94 = (((uint)(byte)puVar26[0x4e] << 8 | uVar11 >> 0x18) << 8 | uVar14 >> 0x18) << 8 |
                 uVar35 >> 0x18;
      local_98 = (uVar35 | (byte)puVar26[0x54]) << 8 | (uint)(byte)puVar26[0x55];
      uVar11 = (uVar23 >> 9 | uVar22 * 0x800000) ^ (uVar22 >> 0x12 | uVar23 * 0x4000) ^
               (uVar22 >> 0xe | uVar23 * 0x40000);
      uVar19 = ~uVar22 & uVar9 ^ uVar36 & uVar22;
      uVar14 = uVar11 + uVar19;
      uVar35 = uVar14 + local_98;
      uVar15 = uVar35 + uVar24;
      uVar16 = uVar15 + 0x4ee4b28c;
      iVar18 = ((uVar23 * 0x800000 | uVar22 >> 9) ^ (uVar22 * 0x4000 | uVar23 >> 0x12) ^
               (uVar22 * 0x40000 | uVar23 >> 0xe)) + (~uVar23 & uVar27 ^ uVar37 & uVar23) +
               (uint)CARRY4(uVar11,uVar19) + local_94 + (uint)CARRY4(uVar14,local_98) + uVar8 +
               (uint)CARRY4(uVar35,uVar24) + 0x243185be + (uint)(0xb11b4d73 < uVar15);
      uVar24 = uVar20 + uVar16;
      uVar8 = uVar34 + iVar18 + (uint)CARRY4(uVar20,uVar16);
      uVar11 = (uVar28 >> 0x1c | uVar10 * 0x10) ^ (uVar10 >> 2 | uVar28 * 0x40000000) ^
               (uVar10 >> 7 | uVar28 * 0x2000000);
      uVar14 = (uVar28 ^ uVar21) & uVar17 ^ uVar28 & uVar21;
      uVar34 = uVar11 + uVar14;
      uVar19 = uVar34 + uVar16;
      uVar11 = ((uVar28 * 0x10 | uVar10 >> 0x1c) ^ (uVar10 * 0x40000000 | uVar28 >> 2) ^
               (uVar10 * 0x2000000 | uVar28 >> 7)) + ((uVar10 ^ uVar13) & uVar12 ^ uVar10 & uVar13)
               + (uint)CARRY4(uVar11,uVar14) + iVar18 + (uint)CARRY4(uVar34,uVar16);
      uVar34 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x56],puVar26[0x57]),puVar26[0x58]),puVar26[0x59])
               << 8;
      uVar14 = (uVar34 | (byte)puVar26[0x5a]) << 8;
      uVar35 = (uVar14 | (byte)puVar26[0x5b]) << 8;
      local_8c = (((uint)(byte)puVar26[0x56] << 8 | uVar34 >> 0x18) << 8 | uVar14 >> 0x18) << 8 |
                 uVar35 >> 0x18;
      local_90 = (uVar35 | (byte)puVar26[0x5c]) << 8 | (uint)(byte)puVar26[0x5d];
      uVar34 = (uVar8 >> 9 | uVar24 * 0x800000) ^ (uVar24 >> 0x12 | uVar8 * 0x4000) ^
               (uVar24 >> 0xe | uVar8 * 0x40000);
      uVar20 = ~uVar24 & uVar36 ^ uVar22 & uVar24;
      uVar14 = uVar34 + uVar20;
      uVar35 = uVar14 + local_90;
      uVar15 = uVar35 + uVar9;
      uVar16 = uVar15 + 0xd5ffb4e2;
      iVar18 = ((uVar8 * 0x800000 | uVar24 >> 9) ^ (uVar24 * 0x4000 | uVar8 >> 0x12) ^
               (uVar24 * 0x40000 | uVar8 >> 0xe)) + (~uVar8 & uVar37 ^ uVar23 & uVar8) +
               (uint)CARRY4(uVar34,uVar20) + local_8c + (uint)CARRY4(uVar14,local_90) + uVar27 +
               (uint)CARRY4(uVar35,uVar9) + 0x550c7dc3 + (uint)(0x2a004b1d < uVar15);
      uVar9 = uVar21 + uVar16;
      uVar27 = uVar13 + iVar18 + (uint)CARRY4(uVar21,uVar16);
      uVar34 = (uVar19 >> 0x1c | uVar11 * 0x10) ^ (uVar11 >> 2 | uVar19 * 0x40000000) ^
               (uVar11 >> 7 | uVar19 * 0x2000000);
      uVar14 = (uVar28 ^ uVar19) & uVar17 ^ uVar28 & uVar19;
      uVar13 = uVar34 + uVar14;
      uVar20 = uVar13 + uVar16;
      uVar34 = ((uVar19 * 0x10 | uVar11 >> 0x1c) ^ (uVar11 * 0x40000000 | uVar19 >> 2) ^
               (uVar11 * 0x2000000 | uVar19 >> 7)) + ((uVar10 ^ uVar11) & uVar12 ^ uVar10 & uVar11)
               + (uint)CARRY4(uVar34,uVar14) + iVar18 + (uint)CARRY4(uVar13,uVar16);
      uVar13 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x5e],puVar26[0x5f]),puVar26[0x60]),puVar26[0x61])
               << 8;
      uVar14 = (uVar13 | (byte)puVar26[0x62]) << 8;
      uVar35 = (uVar14 | (byte)puVar26[99]) << 8;
      local_84 = (((uint)(byte)puVar26[0x5e] << 8 | uVar13 >> 0x18) << 8 | uVar14 >> 0x18) << 8 |
                 uVar35 >> 0x18;
      local_88 = (uVar35 | (byte)puVar26[100]) << 8 | (uint)(byte)puVar26[0x65];
      uVar13 = (uVar27 >> 9 | uVar9 * 0x800000) ^ (uVar9 >> 0x12 | uVar27 * 0x4000) ^
               (uVar9 >> 0xe | uVar27 * 0x40000);
      uVar21 = ~uVar9 & uVar22 ^ uVar24 & uVar9;
      uVar14 = uVar13 + uVar21;
      uVar35 = uVar14 + local_88;
      uVar15 = uVar35 + uVar36;
      uVar16 = uVar15 + 0xf27b896f;
      iVar18 = ((uVar27 * 0x800000 | uVar9 >> 9) ^ (uVar9 * 0x4000 | uVar27 >> 0x12) ^
               (uVar9 * 0x40000 | uVar27 >> 0xe)) + (~uVar27 & uVar23 ^ uVar8 & uVar27) +
               (uint)CARRY4(uVar13,uVar21) + local_84 + (uint)CARRY4(uVar14,local_88) + uVar37 +
               (uint)CARRY4(uVar35,uVar36) + 0x72be5d74 + (uint)(0xd847690 < uVar15);
      local_174 = uVar17 + uVar16;
      local_170 = uVar12 + iVar18 + (uint)CARRY4(uVar17,uVar16);
      uVar12 = (uVar20 >> 0x1c | uVar34 * 0x10) ^ (uVar34 >> 2 | uVar20 * 0x40000000) ^
               (uVar34 >> 7 | uVar20 * 0x2000000);
      uVar14 = (uVar19 ^ uVar20) & uVar28 ^ uVar19 & uVar20;
      uVar13 = uVar12 + uVar14;
      local_144 = uVar13 + uVar16;
      local_140 = ((uVar20 * 0x10 | uVar34 >> 0x1c) ^ (uVar34 * 0x40000000 | uVar20 >> 2) ^
                  (uVar34 * 0x2000000 | uVar20 >> 7)) +
                  ((uVar11 ^ uVar34) & uVar10 ^ uVar11 & uVar34) + (uint)CARRY4(uVar12,uVar14) +
                  iVar18 + (uint)CARRY4(uVar13,uVar16);
      uVar12 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x66],puVar26[0x67]),puVar26[0x68]),puVar26[0x69])
               << 8;
      uVar13 = (uVar12 | (byte)puVar26[0x6a]) << 8;
      uVar14 = (uVar13 | (byte)puVar26[0x6b]) << 8;
      local_7c = (((uint)(byte)puVar26[0x66] << 8 | uVar12 >> 0x18) << 8 | uVar13 >> 0x18) << 8 |
                 uVar14 >> 0x18;
      local_80 = (uVar14 | (byte)puVar26[0x6c]) << 8 | (uint)(byte)puVar26[0x6d];
      uVar12 = (local_170 >> 9 | local_174 * 0x800000) ^ (local_174 >> 0x12 | local_170 * 0x4000) ^
               (local_174 >> 0xe | local_170 * 0x40000);
      uVar16 = ~local_174 & uVar24 ^ local_174 & uVar9;
      uVar13 = uVar12 + uVar16;
      uVar14 = uVar13 + local_80;
      uVar35 = uVar14 + uVar22;
      uVar15 = uVar35 + 0x3b1696b1;
      iVar18 = ((local_170 * 0x800000 | local_174 >> 9) ^ (local_174 * 0x4000 | local_170 >> 0x12) ^
               (local_174 * 0x40000 | local_170 >> 0xe)) + (~local_170 & uVar8 ^ local_170 & uVar27)
               + (uint)CARRY4(uVar12,uVar16) + local_7c + (uint)CARRY4(uVar13,local_80) + uVar23 +
               (uint)CARRY4(uVar14,uVar22) + -0x7f214e02 + (uint)(0xc4e9694e < uVar35);
      local_16c = uVar28 + uVar15;
      local_168 = uVar10 + iVar18 + (uint)CARRY4(uVar28,uVar15);
      uVar22 = (local_144 >> 0x1c | local_140 * 0x10) ^ (local_140 >> 2 | local_144 * 0x40000000) ^
               (local_140 >> 7 | local_144 * 0x2000000);
      uVar12 = (uVar20 ^ local_144) & uVar19 ^ uVar20 & local_144;
      uVar23 = uVar22 + uVar12;
      local_17c = uVar23 + uVar15;
      local_178 = ((local_144 * 0x10 | local_140 >> 0x1c) ^
                   (local_140 * 0x40000000 | local_144 >> 2) ^
                  (local_140 * 0x2000000 | local_144 >> 7)) +
                  ((uVar34 ^ local_140) & uVar11 ^ uVar34 & local_140) + (uint)CARRY4(uVar22,uVar12)
                  + iVar18 + (uint)CARRY4(uVar23,uVar15);
      uVar22 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x6e],puVar26[0x6f]),puVar26[0x70]),puVar26[0x71])
               << 8;
      uVar23 = (uVar22 | (byte)puVar26[0x72]) << 8;
      uVar12 = (uVar23 | (byte)puVar26[0x73]) << 8;
      local_74 = (((uint)(byte)puVar26[0x6e] << 8 | uVar22 >> 0x18) << 8 | uVar23 >> 0x18) << 8 |
                 uVar12 >> 0x18;
      local_78 = (uVar12 | (byte)puVar26[0x74]) << 8 | (uint)(byte)puVar26[0x75];
      uVar22 = (local_168 >> 9 | local_16c * 0x800000) ^ (local_16c >> 0x12 | local_168 * 0x4000) ^
               (local_16c >> 0xe | local_168 * 0x40000);
      uVar14 = ~local_16c & uVar9 ^ local_174 & local_16c;
      uVar23 = uVar22 + uVar14;
      uVar12 = uVar23 + local_78;
      uVar10 = uVar12 + uVar24;
      uVar13 = uVar10 + 0x25c71235;
      iVar18 = ((local_168 * 0x800000 | local_16c >> 9) ^ (local_16c * 0x4000 | local_168 >> 0x12) ^
               (local_16c * 0x40000 | local_168 >> 0xe)) +
               (~local_168 & uVar27 ^ local_170 & local_168) + (uint)CARRY4(uVar22,uVar14) +
               local_74 + (uint)CARRY4(uVar23,local_78) + uVar8 + (uint)CARRY4(uVar12,uVar24) +
               -0x6423f959 + (uint)(0xda38edca < uVar10);
      local_164 = uVar19 + uVar13;
      local_160 = uVar11 + iVar18 + (uint)CARRY4(uVar19,uVar13);
      uVar22 = (local_17c >> 0x1c | local_178 * 0x10) ^ (local_178 >> 2 | local_17c * 0x40000000) ^
               (local_178 >> 7 | local_17c * 0x2000000);
      uVar24 = (local_144 ^ local_17c) & uVar20 ^ local_144 & local_17c;
      uVar23 = uVar22 + uVar24;
      local_14c = uVar23 + uVar13;
      local_148 = ((local_17c * 0x10 | local_178 >> 0x1c) ^
                   (local_178 * 0x40000000 | local_17c >> 2) ^
                  (local_178 * 0x2000000 | local_17c >> 7)) +
                  ((local_140 ^ local_178) & uVar34 ^ local_140 & local_178) +
                  (uint)CARRY4(uVar22,uVar24) + iVar18 + (uint)CARRY4(uVar23,uVar13);
      uVar22 = CONCAT31(CONCAT21(CONCAT11(puVar26[0x76],puVar26[0x77]),puVar26[0x78]),puVar26[0x79])
               << 8;
      uVar23 = (uVar22 | (byte)puVar26[0x7a]) << 8;
      uVar24 = (uVar23 | (byte)puVar26[0x7b]) << 8;
      local_6c = (((uint)(byte)puVar26[0x76] << 8 | uVar22 >> 0x18) << 8 | uVar23 >> 0x18) << 8 |
                 uVar24 >> 0x18;
      local_70 = (uVar24 | (byte)puVar26[0x7c]) << 8 | (uint)(byte)puVar26[0x7d];
      uVar22 = (local_160 >> 9 | local_164 * 0x800000) ^ (local_164 >> 0x12 | local_160 * 0x4000) ^
               (local_164 >> 0xe | local_160 * 0x40000);
      uVar10 = ~local_164 & local_174 ^ local_16c & local_164;
      uVar23 = uVar22 + uVar10;
      uVar24 = uVar23 + local_70;
      uVar8 = uVar24 + uVar9;
      uVar12 = uVar8 + 0xcf692694;
      iVar18 = ((local_160 * 0x800000 | local_164 >> 9) ^ (local_164 * 0x4000 | local_160 >> 0x12) ^
               (local_164 * 0x40000 | local_160 >> 0xe)) +
               (~local_160 & local_170 ^ local_168 & local_160) + (uint)CARRY4(uVar22,uVar10) +
               local_6c + (uint)CARRY4(uVar23,local_70) + uVar27 + (uint)CARRY4(uVar24,uVar9) +
               -0x3e640e8c + (uint)(0x3096d96b < uVar8);
      local_15c = uVar20 + uVar12;
      local_158 = uVar34 + iVar18 + (uint)CARRY4(uVar20,uVar12);
      uVar22 = (local_14c >> 0x1c | local_148 * 0x10) ^ (local_148 >> 2 | local_14c * 0x40000000) ^
               (local_148 >> 7 | local_14c * 0x2000000);
      uVar24 = (local_17c ^ local_14c) & local_144 ^ local_17c & local_14c;
      uVar23 = uVar22 + uVar24;
      local_154 = uVar23 + uVar12;
      local_150 = ((local_14c * 0x10 | local_148 >> 0x1c) ^
                   (local_148 * 0x40000000 | local_14c >> 2) ^
                  (local_148 * 0x2000000 | local_14c >> 7)) +
                  ((local_178 ^ local_148) & local_140 ^ local_178 & local_148) +
                  (uint)CARRY4(uVar22,uVar24) + iVar18 + (uint)CARRY4(uVar23,uVar12);
      local_128 = 0x11;
      local_124 = &DAT_014f0ee0;
      do {
        uVar14 = local_128 & 0xf;
        uVar17 = local_128 - 1 & 0xf;
        puVar1 = local_e8 + uVar14 * 2;
        uVar23 = *puVar1;
        uVar24 = local_e8[uVar14 * 2 + 1];
        puVar2 = local_e8 + uVar17 * 2;
        uVar29 = local_128 - 3 & 0xf;
        uVar8 = local_e8[uVar29 * 2];
        uVar9 = local_e8[uVar29 * 2 + 1];
        uVar34 = (uVar8 >> 0x13 | uVar9 << 0xd) ^ (uVar9 >> 0x1d | uVar8 * 8) ^
                 (uVar8 >> 6 | uVar9 << 0x1a);
        uVar13 = (uVar23 >> 8 | uVar24 << 0x18) ^ (uVar23 >> 1 | uVar24 << 0x1f) ^
                 (uVar23 >> 7 | uVar24 << 0x19);
        uVar10 = uVar34 + uVar13;
        uVar22 = local_128 - 8 & 0xf;
        uVar27 = local_e8[uVar22 * 2];
        uVar11 = uVar10 + local_e8[uVar22 * 2];
        uVar12 = local_e8[uVar22 * 2 + 1];
        uVar22 = *puVar2;
        *puVar2 = *puVar2 + uVar11;
        local_e8[uVar17 * 2 + 1] =
             local_e8[uVar17 * 2 + 1] +
             ((uVar8 << 0xd | uVar9 >> 0x13) ^ (uVar9 << 3 | uVar8 >> 0x1d) ^ uVar9 >> 6) +
             ((uVar23 << 0x18 | uVar24 >> 8) ^ (uVar23 << 0x1f | uVar24 >> 1) ^ uVar24 >> 7) +
             (uint)CARRY4(uVar34,uVar13) + uVar12 + (uint)CARRY4(uVar10,uVar27) +
             (uint)CARRY4(uVar22,uVar11);
        uVar22 = (local_158 >> 9 | local_15c << 0x17) ^ (local_15c >> 0x12 | local_158 << 0xe) ^
                 (local_15c >> 0xe | local_158 << 0x12);
        uVar27 = ~local_15c & local_16c ^ local_164 & local_15c;
        uVar23 = uVar22 + uVar27;
        uVar24 = uVar23 + local_124[-2];
        uVar8 = uVar24 + *puVar2;
        uVar9 = uVar8 + local_174;
        iVar18 = ((local_158 << 0x17 | local_15c >> 9) ^ (local_15c << 0xe | local_158 >> 0x12) ^
                 (local_15c << 0x12 | local_158 >> 0xe)) +
                 (~local_158 & local_168 ^ local_160 & local_158) + (uint)CARRY4(uVar22,uVar27) +
                 local_124[-1] + (uint)CARRY4(uVar23,local_124[-2]) + local_e8[uVar17 * 2 + 1] +
                 (uint)CARRY4(uVar24,*puVar2) + local_170 + (uint)CARRY4(uVar8,local_174);
        uVar22 = local_144 + uVar9;
        uVar23 = local_140 + iVar18 + (uint)CARRY4(local_144,uVar9);
        uVar8 = (local_154 >> 0x1c | local_150 << 4) ^ (local_150 >> 2 | local_154 << 0x1e) ^
                (local_150 >> 7 | local_154 << 0x19);
        uVar24 = (local_14c ^ local_154) & local_17c ^ local_14c & local_154;
        uVar27 = uVar8 + uVar24;
        uVar30 = uVar27 + uVar9;
        uVar36 = ((local_154 << 4 | local_150 >> 0x1c) ^ (local_150 << 0x1e | local_154 >> 2) ^
                 (local_150 << 0x19 | local_154 >> 7)) +
                 ((local_148 ^ local_150) & local_178 ^ local_148 & local_150) +
                 (uint)CARRY4(uVar8,uVar24) + iVar18 + (uint)CARRY4(uVar27,uVar9);
        uVar15 = local_128 + 1 & 0xf;
        uVar8 = local_e8[uVar15 * 2];
        puVar3 = local_e8 + uVar15 * 2;
        uVar9 = local_e8[uVar15 * 2 + 1];
        uVar37 = local_128 - 2 & 0xf;
        uVar27 = local_e8[uVar37 * 2];
        uVar12 = local_e8[uVar37 * 2 + 1];
        uVar35 = (uVar27 >> 0x13 | uVar12 << 0xd) ^ (uVar12 >> 0x1d | uVar27 * 8) ^
                 (uVar27 >> 6 | uVar12 << 0x1a);
        uVar16 = (uVar8 >> 8 | uVar9 << 0x18) ^ (uVar8 >> 1 | uVar9 << 0x1f) ^
                 (uVar8 >> 7 | uVar9 << 0x19);
        uVar34 = uVar35 + uVar16;
        uVar24 = local_128 - 7 & 0xf;
        uVar10 = local_e8[uVar24 * 2];
        uVar13 = uVar34 + local_e8[uVar24 * 2];
        uVar11 = local_e8[uVar24 * 2 + 1];
        uVar24 = *puVar1;
        *puVar1 = *puVar1 + uVar13;
        local_e8[uVar14 * 2 + 1] =
             local_e8[uVar14 * 2 + 1] +
             ((uVar27 << 0xd | uVar12 >> 0x13) ^ (uVar12 << 3 | uVar27 >> 0x1d) ^ uVar12 >> 6) +
             ((uVar8 << 0x18 | uVar9 >> 8) ^ (uVar8 << 0x1f | uVar9 >> 1) ^ uVar9 >> 7) +
             (uint)CARRY4(uVar35,uVar16) + uVar11 + (uint)CARRY4(uVar34,uVar10) +
             (uint)CARRY4(uVar24,uVar13);
        uVar24 = (uVar23 >> 9 | uVar22 * 0x800000) ^ (uVar22 >> 0x12 | uVar23 * 0x4000) ^
                 (uVar22 >> 0xe | uVar23 * 0x40000);
        uVar10 = ~uVar22 & local_164 ^ local_15c & uVar22;
        uVar8 = uVar24 + uVar10;
        uVar9 = uVar8 + *local_124;
        uVar27 = uVar9 + *puVar1;
        uVar12 = uVar27 + local_16c;
        iVar18 = ((uVar23 * 0x800000 | uVar22 >> 9) ^ (uVar22 * 0x4000 | uVar23 >> 0x12) ^
                 (uVar22 * 0x40000 | uVar23 >> 0xe)) + (~uVar23 & local_160 ^ local_158 & uVar23) +
                 (uint)CARRY4(uVar24,uVar10) + local_124[1] + (uint)CARRY4(uVar8,*local_124) +
                 local_e8[uVar14 * 2 + 1] + (uint)CARRY4(uVar9,*puVar1) + local_168 +
                 (uint)CARRY4(uVar27,local_16c);
        uVar24 = local_17c + uVar12;
        uVar8 = local_178 + iVar18 + (uint)CARRY4(local_17c,uVar12);
        uVar9 = (local_14c ^ local_154) & uVar30 ^ local_14c & local_154;
        uVar27 = (uVar30 >> 0x1c | uVar36 * 0x10) ^ (uVar36 >> 2 | uVar30 * 0x40000000) ^
                 (uVar36 >> 7 | uVar30 * 0x2000000);
        uVar10 = uVar27 + uVar9;
        uVar38 = uVar10 + uVar12;
        uVar31 = ((uVar30 * 0x10 | uVar36 >> 0x1c) ^ (uVar36 * 0x40000000 | uVar30 >> 2) ^
                 (uVar36 * 0x2000000 | uVar30 >> 7)) +
                 ((local_148 ^ local_150) & uVar36 ^ local_148 & local_150) +
                 (uint)CARRY4(uVar27,uVar9) + iVar18 + (uint)CARRY4(uVar10,uVar12);
        uVar19 = local_128 + 2 & 0xf;
        uVar27 = local_e8[uVar19 * 2];
        puVar4 = local_e8 + uVar19 * 2;
        uVar12 = local_e8[uVar19 * 2 + 1];
        uVar10 = *puVar2;
        uVar11 = local_e8[uVar17 * 2 + 1];
        uVar20 = (uVar10 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x1d | uVar10 * 8) ^
                 (uVar10 >> 6 | uVar11 << 0x1a);
        uVar21 = (uVar27 >> 8 | uVar12 << 0x18) ^ (uVar27 >> 1 | uVar12 << 0x1f) ^
                 (uVar27 >> 7 | uVar12 << 0x19);
        uVar35 = uVar20 + uVar21;
        uVar9 = local_128 - 6 & 0xf;
        uVar34 = local_e8[uVar9 * 2];
        uVar16 = uVar35 + local_e8[uVar9 * 2];
        uVar13 = local_e8[uVar9 * 2 + 1];
        uVar9 = *puVar3;
        *puVar3 = *puVar3 + uVar16;
        local_e8[uVar15 * 2 + 1] =
             local_e8[uVar15 * 2 + 1] +
             ((uVar10 << 0xd | uVar11 >> 0x13) ^ (uVar11 << 3 | uVar10 >> 0x1d) ^ uVar11 >> 6) +
             ((uVar27 << 0x18 | uVar12 >> 8) ^ (uVar27 << 0x1f | uVar12 >> 1) ^ uVar12 >> 7) +
             (uint)CARRY4(uVar20,uVar21) + uVar13 + (uint)CARRY4(uVar35,uVar34) +
             (uint)CARRY4(uVar9,uVar16);
        uVar9 = (uVar8 >> 9 | uVar24 * 0x800000) ^ (uVar24 >> 0x12 | uVar8 * 0x4000) ^
                (uVar24 >> 0xe | uVar8 * 0x40000);
        uVar34 = ~uVar24 & local_15c ^ uVar22 & uVar24;
        uVar27 = uVar9 + uVar34;
        uVar12 = uVar27 + local_124[2];
        uVar10 = uVar12 + local_164;
        uVar11 = uVar10 + *puVar3;
        iVar18 = ((uVar8 * 0x800000 | uVar24 >> 9) ^ (uVar24 * 0x4000 | uVar8 >> 0x12) ^
                 (uVar24 * 0x40000 | uVar8 >> 0xe)) + (~uVar8 & local_158 ^ uVar23 & uVar8) +
                 (uint)CARRY4(uVar9,uVar34) + local_124[3] + (uint)CARRY4(uVar27,local_124[2]) +
                 local_160 + (uint)CARRY4(uVar12,local_164) + local_e8[uVar15 * 2 + 1] +
                 (uint)CARRY4(uVar10,*puVar3);
        uVar9 = local_14c + uVar11;
        uVar27 = local_148 + iVar18 + (uint)CARRY4(local_14c,uVar11);
        uVar10 = (uVar38 >> 0x1c | uVar31 * 0x10) ^ (uVar31 >> 2 | uVar38 * 0x40000000) ^
                 (uVar31 >> 7 | uVar38 * 0x2000000);
        uVar12 = (uVar38 ^ local_154) & uVar30 ^ uVar38 & local_154;
        uVar34 = uVar10 + uVar12;
        uVar39 = uVar34 + uVar11;
        uVar32 = ((uVar38 * 0x10 | uVar31 >> 0x1c) ^ (uVar31 * 0x40000000 | uVar38 >> 2) ^
                 (uVar31 * 0x2000000 | uVar38 >> 7)) +
                 ((uVar31 ^ local_150) & uVar36 ^ uVar31 & local_150) + (uint)CARRY4(uVar10,uVar12)
                 + iVar18 + (uint)CARRY4(uVar34,uVar11);
        uVar20 = local_128 + 3 & 0xf;
        uVar10 = local_e8[uVar20 * 2];
        puVar5 = local_e8 + uVar20 * 2;
        uVar11 = local_e8[uVar20 * 2 + 1];
        uVar34 = *puVar1;
        uVar13 = local_e8[uVar14 * 2 + 1];
        uVar28 = (uVar34 >> 0x13 | uVar13 << 0xd) ^ (uVar13 >> 0x1d | uVar34 * 8) ^
                 (uVar34 >> 6 | uVar13 << 0x1a);
        uVar25 = (uVar10 >> 8 | uVar11 << 0x18) ^ (uVar10 >> 1 | uVar11 << 0x1f) ^
                 (uVar10 >> 7 | uVar11 << 0x19);
        uVar16 = uVar28 + uVar25;
        uVar12 = local_128 - 5 & 0xf;
        uVar14 = local_e8[uVar12 * 2];
        uVar21 = uVar16 + local_e8[uVar12 * 2];
        uVar35 = local_e8[uVar12 * 2 + 1];
        uVar12 = *puVar4;
        *puVar4 = *puVar4 + uVar21;
        local_e8[uVar19 * 2 + 1] =
             local_e8[uVar19 * 2 + 1] +
             ((uVar34 << 0xd | uVar13 >> 0x13) ^ (uVar13 << 3 | uVar34 >> 0x1d) ^ uVar13 >> 6) +
             ((uVar10 << 0x18 | uVar11 >> 8) ^ (uVar10 << 0x1f | uVar11 >> 1) ^ uVar11 >> 7) +
             (uint)CARRY4(uVar28,uVar25) + uVar35 + (uint)CARRY4(uVar16,uVar14) +
             (uint)CARRY4(uVar12,uVar21);
        uVar12 = (uVar27 >> 9 | uVar9 * 0x800000) ^ (uVar9 >> 0x12 | uVar27 * 0x4000) ^
                 (uVar9 >> 0xe | uVar27 * 0x40000);
        uVar14 = ~uVar9 & uVar22 ^ uVar24 & uVar9;
        uVar10 = uVar12 + uVar14;
        uVar11 = uVar10 + local_124[4];
        uVar34 = uVar11 + local_15c;
        uVar13 = uVar34 + *puVar4;
        iVar18 = ((uVar27 * 0x800000 | uVar9 >> 9) ^ (uVar9 * 0x4000 | uVar27 >> 0x12) ^
                 (uVar9 * 0x40000 | uVar27 >> 0xe)) + (~uVar27 & uVar23 ^ uVar8 & uVar27) +
                 (uint)CARRY4(uVar12,uVar14) + local_124[5] + (uint)CARRY4(uVar10,local_124[4]) +
                 local_158 + (uint)CARRY4(uVar11,local_15c) + local_e8[uVar19 * 2 + 1] +
                 (uint)CARRY4(uVar34,*puVar4);
        uVar12 = local_154 + uVar13;
        uVar10 = local_150 + iVar18 + (uint)CARRY4(local_154,uVar13);
        uVar34 = (uVar39 >> 0x1c | uVar32 * 0x10) ^ (uVar32 >> 2 | uVar39 * 0x40000000) ^
                 (uVar32 >> 7 | uVar39 * 0x2000000);
        uVar11 = (uVar38 ^ uVar39) & uVar30 ^ uVar38 & uVar39;
        uVar14 = uVar34 + uVar11;
        uVar40 = uVar14 + uVar13;
        uVar33 = ((uVar39 * 0x10 | uVar32 >> 0x1c) ^ (uVar32 * 0x40000000 | uVar39 >> 2) ^
                 (uVar32 * 0x2000000 | uVar39 >> 7)) +
                 ((uVar31 ^ uVar32) & uVar36 ^ uVar31 & uVar32) + (uint)CARRY4(uVar34,uVar11) +
                 iVar18 + (uint)CARRY4(uVar14,uVar13);
        uVar21 = local_128 + 4 & 0xf;
        uVar34 = local_e8[uVar21 * 2];
        puVar1 = local_e8 + uVar21 * 2;
        uVar13 = local_e8[uVar21 * 2 + 1];
        uVar14 = *puVar3;
        uVar35 = local_e8[uVar15 * 2 + 1];
        uVar41 = (uVar14 >> 0x13 | uVar35 << 0xd) ^ (uVar35 >> 0x1d | uVar14 * 8) ^
                 (uVar14 >> 6 | uVar35 << 0x1a);
        uVar42 = (uVar34 >> 8 | uVar13 << 0x18) ^ (uVar34 >> 1 | uVar13 << 0x1f) ^
                 (uVar34 >> 7 | uVar13 << 0x19);
        uVar28 = uVar41 + uVar42;
        uVar11 = local_128 - 4 & 0xf;
        uVar15 = local_e8[uVar11 * 2];
        uVar25 = uVar28 + local_e8[uVar11 * 2];
        uVar16 = local_e8[uVar11 * 2 + 1];
        uVar11 = *puVar5;
        *puVar5 = *puVar5 + uVar25;
        local_e8[uVar20 * 2 + 1] =
             local_e8[uVar20 * 2 + 1] +
             ((uVar14 << 0xd | uVar35 >> 0x13) ^ (uVar35 << 3 | uVar14 >> 0x1d) ^ uVar35 >> 6) +
             ((uVar34 << 0x18 | uVar13 >> 8) ^ (uVar34 << 0x1f | uVar13 >> 1) ^ uVar13 >> 7) +
             (uint)CARRY4(uVar41,uVar42) + uVar16 + (uint)CARRY4(uVar28,uVar15) +
             (uint)CARRY4(uVar11,uVar25);
        uVar11 = (uVar10 >> 9 | uVar12 * 0x800000) ^ (uVar12 >> 0x12 | uVar10 * 0x4000) ^
                 (uVar12 >> 0xe | uVar10 * 0x40000);
        uVar15 = ~uVar12 & uVar24 ^ uVar9 & uVar12;
        uVar34 = uVar11 + uVar15;
        uVar13 = uVar34 + local_124[6];
        uVar14 = uVar13 + *puVar5;
        uVar35 = uVar14 + uVar22;
        iVar18 = ((uVar10 * 0x800000 | uVar12 >> 9) ^ (uVar12 * 0x4000 | uVar10 >> 0x12) ^
                 (uVar12 * 0x40000 | uVar10 >> 0xe)) + (~uVar10 & uVar8 ^ uVar27 & uVar10) +
                 (uint)CARRY4(uVar11,uVar15) + local_124[7] + (uint)CARRY4(uVar34,local_124[6]) +
                 local_e8[uVar20 * 2 + 1] + (uint)CARRY4(uVar13,*puVar5) + uVar23 +
                 (uint)CARRY4(uVar14,uVar22);
        local_174 = uVar30 + uVar35;
        local_170 = uVar36 + iVar18 + (uint)CARRY4(uVar30,uVar35);
        uVar23 = (uVar40 >> 0x1c | uVar33 * 0x10) ^ (uVar33 >> 2 | uVar40 * 0x40000000) ^
                 (uVar33 >> 7 | uVar40 * 0x2000000);
        uVar22 = (uVar39 ^ uVar40) & uVar38 ^ uVar39 & uVar40;
        uVar11 = uVar23 + uVar22;
        local_144 = uVar11 + uVar35;
        local_140 = ((uVar40 * 0x10 | uVar33 >> 0x1c) ^ (uVar33 * 0x40000000 | uVar40 >> 2) ^
                    (uVar33 * 0x2000000 | uVar40 >> 7)) +
                    ((uVar32 ^ uVar33) & uVar31 ^ uVar32 & uVar33) + (uint)CARRY4(uVar23,uVar22) +
                    iVar18 + (uint)CARRY4(uVar11,uVar35);
        uVar15 = local_128 + 5 & 0xf;
        uVar23 = local_e8[uVar15 * 2];
        puVar3 = local_e8 + uVar15 * 2;
        uVar11 = local_e8[uVar15 * 2 + 1];
        uVar34 = *puVar4;
        uVar13 = local_e8[uVar19 * 2 + 1];
        uVar28 = (uVar34 >> 0x13 | uVar13 << 0xd) ^ (uVar13 >> 0x1d | uVar34 * 8) ^
                 (uVar34 >> 6 | uVar13 << 0x1a);
        uVar25 = (uVar23 >> 8 | uVar11 << 0x18) ^ (uVar23 >> 1 | uVar11 << 0x1f) ^
                 (uVar23 >> 7 | uVar11 << 0x19);
        uVar16 = uVar28 + uVar25;
        uVar14 = local_e8[uVar29 * 2];
        uVar19 = uVar16 + local_e8[uVar29 * 2];
        uVar35 = local_e8[uVar29 * 2 + 1];
        uVar22 = *puVar1;
        *puVar1 = *puVar1 + uVar19;
        local_e8[uVar21 * 2 + 1] =
             local_e8[uVar21 * 2 + 1] +
             ((uVar34 << 0xd | uVar13 >> 0x13) ^ (uVar13 << 3 | uVar34 >> 0x1d) ^ uVar13 >> 6) +
             ((uVar23 << 0x18 | uVar11 >> 8) ^ (uVar23 << 0x1f | uVar11 >> 1) ^ uVar11 >> 7) +
             (uint)CARRY4(uVar28,uVar25) + uVar35 + (uint)CARRY4(uVar16,uVar14) +
             (uint)CARRY4(uVar22,uVar19);
        uVar22 = (local_170 >> 9 | local_174 * 0x800000) ^ (local_174 >> 0x12 | local_170 * 0x4000)
                 ^ (local_174 >> 0xe | local_170 * 0x40000);
        uVar14 = ~local_174 & uVar9 ^ local_174 & uVar12;
        uVar23 = uVar22 + uVar14;
        uVar11 = uVar23 + local_124[8];
        uVar34 = uVar11 + *puVar1;
        uVar13 = uVar34 + uVar24;
        iVar18 = ((local_170 * 0x800000 | local_174 >> 9) ^ (local_174 * 0x4000 | local_170 >> 0x12)
                 ^ (local_174 * 0x40000 | local_170 >> 0xe)) +
                 (~local_170 & uVar27 ^ local_170 & uVar10) + (uint)CARRY4(uVar22,uVar14) +
                 local_124[9] + (uint)CARRY4(uVar23,local_124[8]) + local_e8[uVar21 * 2 + 1] +
                 (uint)CARRY4(uVar11,*puVar1) + uVar8 + (uint)CARRY4(uVar34,uVar24);
        local_16c = uVar38 + uVar13;
        local_168 = uVar31 + iVar18 + (uint)CARRY4(uVar38,uVar13);
        uVar23 = (local_144 >> 0x1c | local_140 * 0x10) ^ (local_140 >> 2 | local_144 * 0x40000000)
                 ^ (local_140 >> 7 | local_144 * 0x2000000);
        uVar22 = (uVar40 ^ local_144) & uVar39 ^ uVar40 & local_144;
        uVar24 = uVar23 + uVar22;
        local_17c = uVar24 + uVar13;
        local_178 = ((local_144 * 0x10 | local_140 >> 0x1c) ^
                     (local_140 * 0x40000000 | local_144 >> 2) ^
                    (local_140 * 0x2000000 | local_144 >> 7)) +
                    ((uVar33 ^ local_140) & uVar32 ^ uVar33 & local_140) +
                    (uint)CARRY4(uVar23,uVar22) + iVar18 + (uint)CARRY4(uVar24,uVar13);
        uVar14 = local_128 + 6 & 0xf;
        uVar23 = local_e8[uVar14 * 2];
        puVar4 = local_e8 + uVar14 * 2;
        uVar24 = local_e8[uVar14 * 2 + 1];
        uVar8 = *puVar5;
        uVar11 = local_e8[uVar20 * 2 + 1];
        uVar19 = (uVar8 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x1d | uVar8 * 8) ^
                 (uVar8 >> 6 | uVar11 << 0x1a);
        uVar20 = (uVar23 >> 8 | uVar24 << 0x18) ^ (uVar23 >> 1 | uVar24 << 0x1f) ^
                 (uVar23 >> 7 | uVar24 << 0x19);
        uVar35 = uVar19 + uVar20;
        uVar34 = local_e8[uVar37 * 2];
        uVar16 = uVar35 + local_e8[uVar37 * 2];
        uVar13 = local_e8[uVar37 * 2 + 1];
        uVar22 = *puVar3;
        *puVar3 = *puVar3 + uVar16;
        local_e8[uVar15 * 2 + 1] =
             local_e8[uVar15 * 2 + 1] +
             ((uVar8 << 0xd | uVar11 >> 0x13) ^ (uVar11 << 3 | uVar8 >> 0x1d) ^ uVar11 >> 6) +
             ((uVar23 << 0x18 | uVar24 >> 8) ^ (uVar23 << 0x1f | uVar24 >> 1) ^ uVar24 >> 7) +
             (uint)CARRY4(uVar19,uVar20) + uVar13 + (uint)CARRY4(uVar35,uVar34) +
             (uint)CARRY4(uVar22,uVar16);
        uVar22 = (local_168 >> 9 | local_16c * 0x800000) ^ (local_16c >> 0x12 | local_168 * 0x4000)
                 ^ (local_16c >> 0xe | local_168 * 0x40000);
        uVar34 = ~local_16c & uVar12 ^ local_174 & local_16c;
        uVar23 = uVar22 + uVar34;
        uVar24 = uVar23 + local_124[10];
        uVar8 = uVar24 + uVar9;
        uVar11 = uVar8 + *puVar3;
        iVar18 = ((local_168 * 0x800000 | local_16c >> 9) ^ (local_16c * 0x4000 | local_168 >> 0x12)
                 ^ (local_16c * 0x40000 | local_168 >> 0xe)) +
                 (~local_168 & uVar10 ^ local_170 & local_168) + (uint)CARRY4(uVar22,uVar34) +
                 local_124[0xb] + (uint)CARRY4(uVar23,local_124[10]) + uVar27 +
                 (uint)CARRY4(uVar24,uVar9) + local_e8[uVar15 * 2 + 1] + (uint)CARRY4(uVar8,*puVar3)
        ;
        local_164 = uVar39 + uVar11;
        local_160 = uVar32 + iVar18 + (uint)CARRY4(uVar39,uVar11);
        uVar23 = (local_17c >> 0x1c | local_178 * 0x10) ^ (local_178 >> 2 | local_17c * 0x40000000)
                 ^ (local_178 >> 7 | local_17c * 0x2000000);
        uVar22 = (local_144 ^ local_17c) & uVar40 ^ local_144 & local_17c;
        uVar24 = uVar23 + uVar22;
        local_14c = uVar24 + uVar11;
        local_148 = ((local_17c * 0x10 | local_178 >> 0x1c) ^
                     (local_178 * 0x40000000 | local_17c >> 2) ^
                    (local_178 * 0x2000000 | local_17c >> 7)) +
                    ((local_140 ^ local_178) & uVar33 ^ local_140 & local_178) +
                    (uint)CARRY4(uVar23,uVar22) + iVar18 + (uint)CARRY4(uVar24,uVar11);
        uVar22 = local_128 + 7 & 0xf;
        uVar23 = local_e8[uVar22 * 2 + 1];
        uVar24 = local_e8[uVar22 * 2];
        uVar8 = *puVar1;
        uVar9 = local_e8[uVar21 * 2 + 1];
        uVar35 = (uVar8 >> 0x13 | uVar9 << 0xd) ^ (uVar9 >> 0x1d | uVar8 * 8) ^
                 (uVar8 >> 6 | uVar9 << 0x1a);
        uVar15 = (uVar24 >> 8 | uVar23 << 0x18) ^ (uVar24 >> 1 | uVar23 << 0x1f) ^
                 (uVar24 >> 7 | uVar23 << 0x19);
        uVar34 = uVar35 + uVar15;
        uVar27 = *puVar2;
        uVar13 = uVar34 + *puVar2;
        uVar11 = local_e8[uVar17 * 2 + 1];
        uVar22 = *puVar4;
        *puVar4 = *puVar4 + uVar13;
        local_e8[uVar14 * 2 + 1] =
             local_e8[uVar14 * 2 + 1] +
             ((uVar8 << 0xd | uVar9 >> 0x13) ^ (uVar9 << 3 | uVar8 >> 0x1d) ^ uVar9 >> 6) +
             ((uVar24 << 0x18 | uVar23 >> 8) ^ (uVar24 << 0x1f | uVar23 >> 1) ^ uVar23 >> 7) +
             (uint)CARRY4(uVar35,uVar15) + uVar11 + (uint)CARRY4(uVar34,uVar27) +
             (uint)CARRY4(uVar22,uVar13);
        uVar22 = (local_160 >> 9 | local_164 * 0x800000) ^ (local_164 >> 0x12 | local_160 * 0x4000)
                 ^ (local_164 >> 0xe | local_160 * 0x40000);
        uVar27 = ~local_164 & local_174 ^ local_16c & local_164;
        uVar23 = uVar22 + uVar27;
        uVar24 = uVar23 + local_124[0xc];
        uVar8 = uVar24 + uVar12;
        uVar9 = uVar8 + *puVar4;
        iVar18 = ((local_160 * 0x800000 | local_164 >> 9) ^ (local_164 * 0x4000 | local_160 >> 0x12)
                 ^ (local_164 * 0x40000 | local_160 >> 0xe)) +
                 (~local_160 & local_170 ^ local_168 & local_160) + (uint)CARRY4(uVar22,uVar27) +
                 local_124[0xd] + (uint)CARRY4(uVar23,local_124[0xc]) + uVar10 +
                 (uint)CARRY4(uVar24,uVar12) + local_e8[uVar14 * 2 + 1] +
                 (uint)CARRY4(uVar8,*puVar4);
        local_15c = uVar40 + uVar9;
        local_158 = uVar33 + iVar18 + (uint)CARRY4(uVar40,uVar9);
        uVar23 = (local_14c >> 0x1c | local_148 * 0x10) ^ (local_148 >> 2 | local_14c * 0x40000000)
                 ^ (local_148 >> 7 | local_14c * 0x2000000);
        uVar22 = (local_17c ^ local_14c) & local_144 ^ local_17c & local_14c;
        uVar24 = uVar23 + uVar22;
        local_154 = uVar24 + uVar9;
        local_150 = ((local_14c * 0x10 | local_148 >> 0x1c) ^
                     (local_148 * 0x40000000 | local_14c >> 2) ^
                    (local_148 * 0x2000000 | local_14c >> 7)) +
                    ((local_178 ^ local_148) & local_140 ^ local_178 & local_148) +
                    (uint)CARRY4(uVar23,uVar22) + iVar18 + (uint)CARRY4(uVar24,uVar9);
        local_124 = local_124 + 0x10;
        iVar18 = local_128 + 7;
        local_128 = local_128 + 8;
      } while (iVar18 < 0x50);
      param_1[1] = local_1c + local_150 + (uint)CARRY4(local_20,local_154);
      *param_1 = local_20 + local_154;
      param_1[2] = local_60 + local_14c;
      param_1[4] = local_58 + local_17c;
      param_1[5] = local_54 + local_178 + (uint)CARRY4(local_58,local_17c);
      param_1[6] = local_48 + local_144;
      param_1[7] = local_44 + local_140 + (uint)CARRY4(local_48,local_144);
      param_1[8] = local_38 + local_15c;
      param_1[9] = local_34 + local_158 + (uint)CARRY4(local_38,local_15c);
      param_1[10] = local_28 + local_164;
      param_1[0xb] = local_24 + local_160 + (uint)CARRY4(local_28,local_164);
      param_1[0xc] = local_18 + local_16c;
      param_1[0xd] = local_14 + local_168 + (uint)CARRY4(local_18,local_16c);
      param_1[3] = local_5c + local_148 + (uint)CARRY4(local_60,local_14c);
      puVar26 = puVar26 + 0x80;
      param_1[0xe] = uVar6 + local_174;
      param_1[0xf] = uVar7 + local_170 + (uint)CARRY4(uVar6,local_174);
    } while (param_2 != 0);
  }
  return;
}
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_128
#undef local_124
#undef local_e8
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_4

// FUN_011c3a70 @ 0x011c3a70 (SporeApp(V2).c:2201479)
undefined4 FUN_011c3a70(undefined4 *param_1)
{
  *param_1 = 0;
  memset(param_1 + 0x15,0,0x40);
  memset(param_1 + 5,0,0x40);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return 1;
}

// FUN_011c3ab0 @ 0x011c3ab0 (SporeApp(V2).c:2201494) [frame]
void FUN_011c3ab0(void *this, int param_1)
{
  GHIDRA_FRAME(0xc8);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c0 GHIDRA_FARR(uint, [48], 0xc0)
  
  puVar7 = (uint *)((int)this + 0x54);
  local_c8 = *(uint *)((int)this + 0x50);
  iVar5 = 0;
  iVar6 = (int)this + (0x14 - (int)puVar7);
  puVar2 = puVar7;
  do {
    uVar4 = *puVar2;
    uVar3 = (uint)*(byte *)(iVar5 + param_1);
    *(uint *)((int)puVar2 + (int)local_c0 + -(int)puVar7) = uVar4;
    *(uint *)((int)puVar2 + (int)local_c0 + -(int)puVar7 + 0x40) = uVar3;
    *(uint *)((int)local_c0 + (0x80 - (int)puVar7) + (int)puVar2) = uVar4 ^ uVar3;
    puVar1 = (uint *)(iVar6 + (int)puVar2);
    *puVar1 = *puVar1 ^ (&DAT_015cf1c8)[uVar3 ^ local_c8];
    local_c8 = *(uint *)(iVar6 + (int)puVar2);
    iVar5 = iVar5 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar5 < 0x10);
  uVar4 = 0;
  iVar5 = 0;
  do {
    iVar6 = 0;
    do {
      local_c0[iVar6] = local_c0[iVar6] ^ (&DAT_015cf1c8)[uVar4];
      local_c0[iVar6 + 1] = local_c0[iVar6 + 1] ^ (&DAT_015cf1c8)[local_c0[iVar6]];
      local_c0[iVar6 + 2] = local_c0[iVar6 + 2] ^ (&DAT_015cf1c8)[local_c0[iVar6 + 1]];
      local_c0[iVar6 + 3] = local_c0[iVar6 + 3] ^ (&DAT_015cf1c8)[local_c0[iVar6 + 2]];
      local_c0[iVar6 + 4] = local_c0[iVar6 + 4] ^ (&DAT_015cf1c8)[local_c0[iVar6 + 3]];
      local_c0[iVar6 + 5] = local_c0[iVar6 + 5] ^ (&DAT_015cf1c8)[local_c0[iVar6 + 4]];
      local_c0[iVar6 + 6] = local_c0[iVar6 + 6] ^ (&DAT_015cf1c8)[local_c0[iVar6 + 5]];
      local_c0[iVar6 + 7] = local_c0[iVar6 + 7] ^ (&DAT_015cf1c8)[local_c0[iVar6 + 6]];
      uVar4 = local_c0[iVar6 + 7];
      iVar6 = iVar6 + 8;
    } while (iVar6 < 0x30);
    uVar4 = uVar4 + iVar5;
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 & 0xff;
  } while (iVar5 < 0x12);
  puVar2 = local_c0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_01183810((byte *)local_c0,0xc0);
  return;
}
#undef local_c8
#undef local_c0

// FUN_011c3bf0 @ 0x011c3bf0 (SporeApp(V2).c:2201556)
undefined4 FUN_011c3bf0(int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  piVar1 = param_2 + 1;
  if (iVar2 < 0x10) {
    memset((void *)(iVar2 + (int)piVar1),0x10 - iVar2,0x10 - iVar2);
  }
  FUN_011c3ab0(param_2,(int)piVar1);
  iVar2 = 0;
  do {
    *(char *)(iVar2 + (int)piVar1) = (char)param_2[iVar2 + 5];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  FUN_011c3ab0(param_2,(int)piVar1);
  iVar2 = 0;
  do {
    *(char *)(iVar2 + param_1) = (char)param_2[iVar2 + 0x15];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}

// FUN_011c3d30 @ 0x011c3d30 (SporeApp(V2).c:2201584)
void FUN_011c3d30(uint *param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int local_8;
  int local_4;
  
  uVar10 = *param_1 & 0xffff;
  uVar7 = *param_1 >> 0x10;
  uVar11 = param_1[1] & 0xffff;
  uVar8 = param_1[1] >> 0x10;
  local_8 = 3;
  local_4 = 5;
  piVar9 = param_2;
  while( true ) {
    do {
      uVar3 = (~uVar8 & uVar7) + (uVar8 & uVar11) + *piVar9 + uVar10 & 0xffff;
      uVar1 = uVar3 * 2;
      uVar3 = uVar3 >> 0xf;
      uVar10 = uVar3 | uVar1;
      uVar7 = (~uVar10 & uVar11) + (uVar8 & uVar10) + piVar9[1] + uVar7 & 0xffff;
      uVar7 = uVar7 >> 0xe | uVar7 * 4;
      uVar4 = (~uVar7 & uVar8) + (uVar7 & uVar10) + piVar9[2] + uVar11 & 0xffff;
      uVar2 = uVar4 * 8;
      uVar4 = uVar4 >> 0xd;
      uVar11 = uVar4 | uVar2;
      uVar5 = (~uVar11 & uVar10) + (uVar11 & uVar7) + piVar9[3] + uVar8 & 0xffff;
      uVar6 = uVar5 << 5;
      uVar5 = uVar5 >> 0xb;
      uVar8 = uVar5 | uVar6;
      piVar9 = piVar9 + 4;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    local_8 = local_8 + -1;
    if (local_8 == 0) break;
    local_4 = (local_8 == 2) + 5;
    uVar10 = uVar10 + param_2[uVar5 | uVar6 & 0x3f];
    uVar7 = uVar7 + param_2[uVar10 & 0x3f];
    uVar11 = uVar11 + param_2[uVar7 & 0x3f];
    uVar8 = uVar8 + param_2[uVar11 & 0x3f];
  }
  *param_1 = uVar7 << 0x10 | uVar3 | uVar1 & 0xffff;
  param_1[1] = uVar8 << 0x10 | uVar4 | uVar2 & 0xffff;
  return;
}

// FUN_011c3e60 @ 0x011c3e60 (SporeApp(V2).c:2201642)
void FUN_011c3e60(uint *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int local_8;
  
  uVar9 = *param_1 & 0xffff;
  uVar8 = param_1[1] & 0xffff;
  uVar2 = *param_1 >> 0x10;
  uVar1 = param_1[1] >> 0x10;
  local_8 = 3;
  iVar3 = 5;
  piVar7 = (int *)(param_2 + 0xfc);
  while( true ) {
    do {
      uVar1 = (((uVar1 << 0xb | uVar1 >> 5) - (~uVar8 & uVar9)) - (uVar8 & uVar2)) - *piVar7 &
              0xffff;
      uVar4 = (((uVar8 << 0xd | uVar8 >> 3) - (~uVar2 & uVar1)) - (uVar2 & uVar9)) - piVar7[-1];
      uVar8 = uVar4 & 0xffff;
      uVar5 = (((uVar2 << 0xe | uVar2 >> 2) - (~uVar9 & uVar8)) - (uVar1 & uVar9)) - piVar7[-2];
      uVar2 = uVar5 & 0xffff;
      uVar6 = (((uVar9 << 0xf | uVar9 >> 1) - (~uVar1 & uVar2)) - (uVar1 & uVar8)) - piVar7[-3];
      piVar7 = piVar7 + -4;
      uVar9 = uVar6 & 0xffff;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_8 = local_8 + -1;
    if (local_8 == 0) break;
    iVar3 = (local_8 == 2) + 5;
    uVar4 = uVar1 - *(int *)(param_2 + (uVar4 & 0x3f) * 4);
    uVar1 = uVar4 & 0xffff;
    uVar8 = uVar8 - *(int *)(param_2 + (uVar5 & 0x3f) * 4) & 0xffff;
    uVar2 = uVar2 - *(int *)(param_2 + (uVar6 & 0x3f) * 4) & 0xffff;
    uVar9 = uVar9 - *(int *)(param_2 + (uVar4 & 0x3f) * 4) & 0xffff;
  }
  *param_1 = uVar2 << 0x10 | uVar9;
  param_1[1] = uVar1 << 0x10 | uVar8;
  return;
}

// FUN_011c3fb0 @ 0x011c3fb0 (SporeApp(V2).c:2201692) [frame]
void FUN_011c3fb0(uint *param_1, undefined1 *param_2, uint param_3, int *param_4, uint *param_5, uint param_6)
{
  GHIDRA_FRAME(0x10);
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_6 == 0) {
    uVar2 = *param_5;
    uVar7 = param_5[1];
    uVar4 = param_3 - 8;
    uVar6 = uVar4;
    if (-1 < (int)uVar4) {
      local_c = param_3 >> 3;
      iVar5 = local_c * -8;
      uVar3 = uVar2;
      param_6 = uVar7;
      do {
        uVar2 = *param_1;
        uVar7 = param_1[1];
        param_1 = param_1 + 2;
        local_8 = uVar2;
        local_4 = uVar7;
        FUN_011c3e60(&local_8,(int)param_4);
        local_4 = param_6 ^ local_4;
        uVar3 = uVar3 ^ local_8;
        *param_2 = (char)uVar3;
        param_2[1] = (char)(uVar3 >> 8);
        param_2[2] = (char)(uVar3 >> 0x10);
        param_2[3] = (char)(uVar3 >> 0x18);
        param_2[4] = (char)local_4;
        param_2[5] = (char)(local_4 >> 8);
        param_2[6] = (char)(local_4 >> 0x10);
        param_2[7] = (char)(local_4 >> 0x18);
        param_2 = param_2 + 8;
        local_c = local_c - 1;
        uVar3 = uVar2;
        uVar6 = uVar4 + iVar5;
        param_6 = uVar7;
      } while (local_c != 0);
    }
    param_3 = uVar6;
    uVar4 = uVar7;
    uVar6 = uVar2;
    if (param_3 != 0xfffffff8) {
      uVar6 = *param_1;
      uVar4 = param_1[1];
      local_8 = uVar6;
      local_4 = uVar4;
      FUN_011c3e60(&local_8,(int)param_4);
      uVar2 = uVar2 ^ local_8;
      uVar7 = uVar7 ^ local_4;
      puVar9 = param_2 + param_3 + 8;
      switch(param_3) {
      case 0: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar7 >> 0x18);
      case 0xffffffff: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar7 >> 0x10);
      case 0xfffffffe: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar7 >> 8);
      case 0xfffffffd: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)uVar7;
      case 0xfffffffc: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar2 >> 0x18);
      case 0xfffffffb: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar2 >> 0x10);
      case 0xfffffffa: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar2 >> 8);
      case 0xfffffff9: ;
        puVar9[-1] = (char)uVar2;
      }
    }
    *(char *)param_5 = (char)uVar6;
    *(char *)((int)param_5 + 1) = (char)(uVar6 >> 8);
    *(char *)((int)param_5 + 2) = (char)(uVar6 >> 0x10);
    *(char *)((int)param_5 + 3) = (char)(uVar6 >> 0x18);
    *(char *)(param_5 + 1) = (char)uVar4;
    *(char *)((int)param_5 + 5) = (char)(uVar4 >> 8);
    *(char *)((int)param_5 + 6) = (char)(uVar4 >> 0x10);
    *(char *)((int)param_5 + 7) = (char)(uVar4 >> 0x18);
    return;
  }
  local_8 = *param_5;
  local_4 = param_5[1];
  iVar5 = param_3 - 8;
  if (-1 < iVar5) {
    local_10 = param_3 >> 3;
    iVar5 = iVar5 + local_10 * -8;
    param_6 = local_4;
    do {
      local_8 = *param_1 ^ local_8;
      local_4 = param_1[1] ^ param_6;
      param_1 = param_1 + 2;
      FUN_011c3d30(&local_8,param_4);
      *param_2 = (char)local_8;
      param_2[1] = (char)(local_8 >> 8);
      param_2[2] = (char)(local_8 >> 0x10);
      param_2[3] = (char)(local_8 >> 0x18);
      param_2[4] = (char)local_4;
      param_2[5] = (char)(local_4 >> 8);
      param_2[6] = (char)(local_4 >> 0x10);
      param_6 = local_4;
      param_2[7] = (char)(local_4 >> 0x18);
      param_2 = param_2 + 8;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  if (iVar5 != -8) {
    iVar8 = (int)param_1 + iVar5 + 8;
    uVar7 = 0;
    uVar2 = 0;
    switch(iVar5) {
    case 0: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar7 = (uint)*pbVar1 << 0x18;
    case -1: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar7 = uVar7 | (uint)*pbVar1 << 0x10;
    case -2: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar7 = uVar7 | (uint)*pbVar1 << 8;
    case -3: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar7 = uVar7 | *pbVar1;
    case -4: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar2 = (uint)*pbVar1 << 0x18;
    case -5: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar2 = uVar2 | (uint)*pbVar1 << 0x10;
    case -6: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar2 = uVar2 | (uint)*pbVar1 << 8;
    case -7: ;
      uVar2 = uVar2 | *(byte *)(iVar8 + -1);
    default: ;
      local_4 = uVar7 ^ local_4;
      local_8 = uVar2 ^ local_8;
      FUN_011c3d30(&local_8,param_4);
      *param_2 = (char)local_8;
      param_2[1] = (char)(local_8 >> 8);
      param_2[2] = (char)(local_8 >> 0x10);
      param_2[3] = (char)(local_8 >> 0x18);
      param_2[4] = (char)local_4;
      param_2[5] = (char)(local_4 >> 8);
      param_2[6] = (char)(local_4 >> 0x10);
      param_2[7] = (char)(local_4 >> 0x18);
    }
  }
  *(char *)param_5 = (char)local_8;
  *(char *)((int)param_5 + 1) = (char)(local_8 >> 8);
  *(char *)((int)param_5 + 2) = (char)(local_8 >> 0x10);
  *(char *)((int)param_5 + 3) = (char)(local_8 >> 0x18);
  *(char *)(param_5 + 1) = (char)local_4;
  *(char *)((int)param_5 + 5) = (char)(local_4 >> 8);
  *(char *)((int)param_5 + 6) = (char)(local_4 >> 0x10);
  *(char *)((int)param_5 + 7) = (char)(local_4 >> 0x18);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011c4680 @ 0x011c4680 (SporeApp(V2).c:2201948) [frame]
void FUN_011c4680(uint *param_1, undefined1 *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = *param_1;
  local_4 = param_1[1];
  if (param_4 == 0) {
    FUN_011c3e60(&local_8,(int)param_3);
  }
  else {
    FUN_011c3d30(&local_8,param_3);
  }
  *param_2 = (char)local_8;
  param_2[1] = (char)(local_8 >> 8);
  param_2[2] = (char)(local_8 >> 0x10);
  param_2[3] = (char)(local_8 >> 0x18);
  param_2[4] = (char)local_4;
  param_2[5] = (char)(local_4 >> 8);
  param_2[6] = (char)(local_4 >> 0x10);
  param_2[7] = (char)(local_4 >> 0x18);
  return;
}
#undef local_8
#undef local_4

// FUN_011c4740 @ 0x011c4740 (SporeApp(V2).c:2201975) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011c4740(byte *param_1, byte *param_2, int param_3, int *param_4, uint *param_5, uint *param_6)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  uint uVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FARR(byte, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_28;
  local_14 = param_4;
  local_24 = param_6;
  uVar2 = *param_6;
  local_20 = param_3;
  local_10 = (undefined1 *)((int)param_5 + 1);
  uVar1 = *param_5;
  local_18 = param_5[1];
  local_c[1] = *(undefined1 *)((int)param_5 + 1);
  local_c[0] = (byte)*param_5;
  local_c[2] = *(undefined1 *)((int)param_5 + 2);
  local_c[3] = *(undefined1 *)((int)param_5 + 3);
  local_8 = (char)(short)param_5[1];
  local_28 = 0;
  local_7 = (char)(local_18 >> 8);
  local_6 = (char)(local_18 >> 0x10);
  local_5 = (char)(local_18 >> 0x18);
  local_1c = uVar1;
  if (param_3 == 0) {
    *param_6 = uVar2;
    __security_check_cookie(local_4 ^ (uint)&local_28);
    return;
  }
  do {
    local_20 = local_20 + -1;
    if (uVar2 == 0) {
      FUN_011c3d30(&local_1c,local_14);
      local_c[1] = (char)(local_1c >> 8);
      local_c[2] = (char)(local_1c >> 0x10);
      local_c[3] = (char)(local_1c >> 0x18);
      local_8 = (char)local_18;
      local_28 = local_28 + 1;
      local_c[0] = (byte)local_1c;
      local_7 = (char)(local_18 >> 8);
      local_6 = (char)(local_18 >> 0x10);
      local_5 = (char)(local_18 >> 0x18);
      uVar1 = local_1c;
    }
    *param_2 = local_c[uVar2] ^ *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar2 = uVar2 + 1 & 7;
  } while (local_20 != 0);
  if (local_28 != 0) {
    *(char *)param_5 = (char)uVar1;
    *local_10 = (char)(uVar1 >> 8);
    local_10[1] = (char)(uVar1 >> 0x10);
    local_10[2] = (char)(uVar1 >> 0x18);
    local_10[3] = (char)local_18;
    local_10[4] = (char)(local_18 >> 8);
    local_10[5] = (char)(local_18 >> 0x10);
    local_10[6] = (char)(local_18 >> 0x18);
    *local_24 = uVar2;
    __security_check_cookie(local_4 ^ (uint)&local_28);
    return;
  }
  *local_24 = uVar2;
  __security_check_cookie(local_4 ^ (uint)&local_28);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011c4920 @ 0x011c4920 (SporeApp(V2).c:2202058)
void FUN_011c4920(undefined1 *param_1, int param_2, int param_3, int param_4)
{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  ushort *puVar4;
  uint *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  
  *param_1 = 0;
  if (0x80 < param_2) {
    param_2 = 0x80;
  }
  if ((param_4 < 1) || (0x400 < param_4)) {
    param_4 = 0x400;
  }
  if (0 < param_2) {
    puVar6 = param_1;
    iVar8 = param_2;
    do {
      *puVar6 = puVar6[param_3 - (int)param_1];
      puVar6 = puVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  cVar2 = param_1[param_2 + -1];
  if (param_2 < 0x80) {
    iVar8 = param_2;
    do {
      cVar2 = (&DAT_015cf5c8)[(byte)(param_1[iVar8 - param_2] + cVar2)];
      param_1[iVar8] = cVar2;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x80);
  }
  iVar7 = param_4 + 7 >> 3;
  iVar8 = 0x80 - iVar7;
  pbVar9 = param_1 + iVar8;
  bVar3 = (&DAT_015cf5c8)[0xff >> (-(char)param_4 & 7U) & (uint)*pbVar9];
  *pbVar9 = bVar3;
  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
    pbVar1 = pbVar9 + iVar7 + -1;
    pbVar9 = pbVar9 + -1;
    bVar3 = (&DAT_015cf5c8)[*pbVar1 ^ bVar3];
    *pbVar9 = bVar3;
  }
  puVar5 = (uint *)(param_1 + 0xfc);
  puVar4 = (ushort *)(param_1 + 0x7e);
  iVar8 = 0x40;
  do {
    *puVar5 = (uint)*puVar4;
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return;
}

// FUN_011c4a20 @ 0x011c4a20 (SporeApp(V2).c:2202121) [frame]
void FUN_011c4a20(uint *param_1, undefined1 *param_2, int param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = *param_1;
  local_4 = param_1[1];
  if (param_6 == 0) {
    FUN_011c57c0(&local_8,param_3,param_4,param_5);
  }
  else {
    FUN_011c56a0(&local_8,param_3,param_4,param_5);
  }
  *param_2 = (char)local_8;
  param_2[1] = (char)(local_8 >> 8);
  param_2[2] = (char)(local_8 >> 0x10);
  param_2[3] = (char)(local_8 >> 0x18);
  param_2[4] = (char)local_4;
  param_2[5] = (char)(local_4 >> 8);
  param_2[6] = (char)(local_4 >> 0x10);
  param_2[7] = (char)(local_4 >> 0x18);
  return;
}
#undef local_8
#undef local_4

// FUN_011c4d10 @ 0x011c4d10 (SporeApp(V2).c:2202244)
void FUN_011c4d10(uint *param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  uVar3 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar2 = *param_1 ^ uVar3;
  uVar3 = param_1[1] ^ uVar3 << 4;
  uVar4 = (uVar2 >> 0x10 ^ uVar3) & 0xffff;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar2 ^ uVar4 << 0x10;
  uVar4 = (uVar3 >> 2 ^ uVar2) & 0x33333333;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 * 4;
  uVar4 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar2 ^ uVar4 << 8;
  uVar4 = (uVar3 >> 1 ^ uVar2) & 0x55555555;
  uVar2 = uVar4 ^ uVar2;
  uVar3 = uVar4 * 2 ^ uVar3;
  uVar4 = uVar2 >> 0x1d | uVar2 << 3;
  uVar2 = uVar3 >> 0x1d | uVar3 << 3;
  if (param_3 == 0) {
    puVar5 = (uint *)(param_2 + 0x70);
    param_2 = 4;
    do {
      uVar6 = puVar5[2] ^ uVar4;
      uVar3 = (puVar5[3] ^ uVar4) >> 4;
      uVar2 = uVar2 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (puVar5[3] ^ uVar4) << 0x1c) >> 0x1a) * 4)
                      ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = *puVar5 ^ uVar2;
      uVar3 = (puVar5[1] ^ uVar2) >> 4;
      uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (puVar5[1] ^ uVar2) << 0x1c) >> 0x1a) * 4)
                      ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = puVar5[-2] ^ uVar4;
      uVar3 = (puVar5[-1] ^ uVar4) >> 4;
      puVar1 = puVar5 + -3;
      uVar2 = uVar2 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (puVar5[-1] ^ uVar4) << 0x1c) >> 0x1a) * 4
                               ) ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = puVar5[-4] ^ uVar2;
      uVar3 = (*puVar1 ^ uVar2) >> 4;
      puVar5 = puVar5 + -8;
      uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (*puVar1 ^ uVar2) << 0x1c) >> 0x1a) * 4) ^
                      *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  else {
    puVar5 = (uint *)(param_2 + 8);
    param_2 = 4;
    do {
      uVar6 = puVar5[-2] ^ uVar4;
      uVar3 = (puVar5[-1] ^ uVar4) >> 4;
      uVar2 = uVar2 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (puVar5[-1] ^ uVar4) << 0x1c) >> 0x1a) * 4
                               ) ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = *puVar5 ^ uVar2;
      uVar3 = (puVar5[1] ^ uVar2) >> 4;
      uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (puVar5[1] ^ uVar2) << 0x1c) >> 0x1a) * 4)
                      ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = puVar5[2] ^ uVar4;
      uVar3 = (puVar5[3] ^ uVar4) >> 4;
      puVar1 = puVar5 + 5;
      uVar2 = uVar2 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (puVar5[3] ^ uVar4) << 0x1c) >> 0x1a) * 4)
                      ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = puVar5[4] ^ uVar2;
      uVar3 = (*puVar1 ^ uVar2) >> 4;
      puVar5 = puVar5 + 8;
      uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar3 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar3 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar3 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar3 | (*puVar1 ^ uVar2) << 0x1c) >> 0x1a) * 4) ^
                      *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  uVar2 = uVar2 >> 3 | uVar2 << 0x1d;
  uVar3 = uVar4 >> 3 | uVar4 << 0x1d;
  uVar4 = (uVar3 >> 1 ^ uVar2) & 0x55555555;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 * 2;
  uVar4 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar2 ^ uVar4 << 8;
  uVar4 = (uVar3 >> 2 ^ uVar2) & 0x33333333;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 * 4;
  uVar4 = (uVar2 >> 0x10 ^ uVar3) & 0xffff;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar2 ^ uVar4 << 0x10;
  uVar4 = (uVar3 >> 4 ^ uVar2) & 0xf0f0f0f;
  *param_1 = uVar4 ^ uVar2;
  param_1[1] = uVar4 << 4 ^ uVar3;
  return;
}

// FUN_011c5230 @ 0x011c5230 (SporeApp(V2).c:2202391)
void FUN_011c5230(uint *param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  uVar4 = *param_1 >> 0x1d | *param_1 << 3;
  uVar3 = param_1[1] >> 0x1d | param_1[1] << 3;
  if (param_3 != 0) {
    puVar5 = (uint *)(param_2 + 8);
    param_2 = 4;
    do {
      uVar6 = puVar5[-2] ^ uVar4;
      uVar2 = (puVar5[-1] ^ uVar4) >> 4;
      uVar3 = uVar3 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar2 | (puVar5[-1] ^ uVar4) << 0x1c) >> 0x1a) * 4
                               ) ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = *puVar5 ^ uVar3;
      uVar2 = (puVar5[1] ^ uVar3) >> 4;
      uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar2 | (puVar5[1] ^ uVar3) << 0x1c) >> 0x1a) * 4)
                      ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = puVar5[2] ^ uVar4;
      uVar2 = (puVar5[3] ^ uVar4) >> 4;
      puVar1 = puVar5 + 5;
      uVar3 = uVar3 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar2 | (puVar5[3] ^ uVar4) << 0x1c) >> 0x1a) * 4)
                      ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      uVar6 = puVar5[4] ^ uVar3;
      uVar2 = (*puVar1 ^ uVar3) >> 4;
      puVar5 = puVar5 + 8;
      uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                      *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                      *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                      *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                      *(uint *)(&DAT_014f21a8 + ((uVar2 | (*puVar1 ^ uVar3) << 0x1c) >> 0x1a) * 4) ^
                      *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    *param_1 = uVar3 >> 3 | uVar3 << 0x1d;
    param_1[1] = uVar4 >> 3 | uVar4 << 0x1d;
    return;
  }
  puVar5 = (uint *)(param_2 + 0x70);
  param_2 = 4;
  do {
    uVar6 = puVar5[2] ^ uVar4;
    uVar2 = (puVar5[3] ^ uVar4) >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                    *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                    *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f21a8 + ((uVar2 | (puVar5[3] ^ uVar4) << 0x1c) >> 0x1a) * 4) ^
                    *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
    uVar6 = *puVar5 ^ uVar3;
    uVar2 = (puVar5[1] ^ uVar3) >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                    *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                    *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f21a8 + ((uVar2 | (puVar5[1] ^ uVar3) << 0x1c) >> 0x1a) * 4) ^
                    *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
    uVar6 = puVar5[-2] ^ uVar4;
    uVar2 = (puVar5[-1] ^ uVar4) >> 4;
    puVar1 = puVar5 + -3;
    uVar3 = uVar3 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                    *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                    *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f21a8 + ((uVar2 | (puVar5[-1] ^ uVar4) << 0x1c) >> 0x1a) * 4)
                    ^ *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
    uVar6 = puVar5[-4] ^ uVar3;
    uVar2 = (*puVar1 ^ uVar3) >> 4;
    puVar5 = puVar5 + -8;
    uVar4 = uVar4 ^ *(uint *)(&DAT_014f1fa8 + ((uVar2 & 0xfc0000) >> 0x12) * 4) ^
                    *(uint *)(&DAT_014f1da8 + ((uVar2 & 0xfc00) >> 10) * 4) ^
                    *(uint *)(&DAT_014f1ba8 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_014f1ea8 + (uVar6 >> 0x12 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1ca8 + (uVar6 >> 10 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f1aa8 + (uVar6 >> 2 & 0x3f) * 4) ^
                    *(uint *)(&DAT_014f21a8 + ((uVar2 | (*puVar1 ^ uVar3) << 0x1c) >> 0x1a) * 4) ^
                    *(uint *)(&DAT_014f20a8 + (uVar6 >> 0x1a) * 4);
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  *param_1 = uVar3 >> 3 | uVar3 << 0x1d;
  param_1[1] = uVar4 >> 3 | uVar4 << 0x1d;
  return;
}

// FUN_011c56a0 @ 0x011c56a0 (SporeApp(V2).c:2202509)
void FUN_011c56a0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar1 = *param_1 ^ uVar2;
  uVar2 = param_1[1] ^ uVar2 << 4;
  uVar3 = (uVar1 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 0x10;
  uVar3 = (uVar2 >> 2 ^ uVar1) & 0x33333333;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 * 4;
  uVar3 = (uVar1 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 8;
  uVar3 = (uVar2 >> 1 ^ uVar1) & 0x55555555;
  *param_1 = uVar3 ^ uVar1;
  param_1[1] = uVar3 * 2 ^ uVar2;
  FUN_011c5230(param_1,param_2,1);
  FUN_011c5230(param_1,param_3,0);
  FUN_011c5230(param_1,param_4,1);
  uVar2 = (param_1[1] >> 1 ^ *param_1) & 0x55555555;
  uVar1 = *param_1 ^ uVar2;
  uVar2 = param_1[1] ^ uVar2 * 2;
  uVar3 = (uVar1 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 8;
  uVar3 = (uVar2 >> 2 ^ uVar1) & 0x33333333;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 * 4;
  uVar3 = (uVar1 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 0x10;
  uVar3 = (uVar2 >> 4 ^ uVar1) & 0xf0f0f0f;
  *param_1 = uVar3 ^ uVar1;
  param_1[1] = uVar3 << 4 ^ uVar2;
  return;
}

// FUN_011c57c0 @ 0x011c57c0 (SporeApp(V2).c:2202554)
void FUN_011c57c0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar1 = *param_1 ^ uVar2;
  uVar2 = param_1[1] ^ uVar2 << 4;
  uVar3 = (uVar1 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 0x10;
  uVar3 = (uVar2 >> 2 ^ uVar1) & 0x33333333;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 * 4;
  uVar3 = (uVar1 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 8;
  uVar3 = (uVar2 >> 1 ^ uVar1) & 0x55555555;
  *param_1 = uVar3 ^ uVar1;
  param_1[1] = uVar3 * 2 ^ uVar2;
  FUN_011c5230(param_1,param_4,0);
  FUN_011c5230(param_1,param_3,1);
  FUN_011c5230(param_1,param_2,0);
  uVar2 = (param_1[1] >> 1 ^ *param_1) & 0x55555555;
  uVar1 = *param_1 ^ uVar2;
  uVar2 = param_1[1] ^ uVar2 * 2;
  uVar3 = (uVar1 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 8;
  uVar3 = (uVar2 >> 2 ^ uVar1) & 0x33333333;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 * 4;
  uVar3 = (uVar1 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 0x10;
  uVar3 = (uVar2 >> 4 ^ uVar1) & 0xf0f0f0f;
  *param_1 = uVar3 ^ uVar1;
  param_1[1] = uVar3 << 4 ^ uVar2;
  return;
}

// FUN_011c58e0 @ 0x011c58e0 (SporeApp(V2).c:2202599) [frame]
void FUN_011c58e0(uint *param_1, undefined1 *param_2, uint param_3, int param_4, uint *param_5, uint param_6)
{
  GHIDRA_FRAME(0x10);
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_6 == 0) {
    uVar2 = *param_5;
    uVar5 = param_5[1];
    uVar3 = param_3 - 8;
    uVar6 = uVar3;
    if (-1 < (int)uVar3) {
      local_c = param_3 >> 3;
      iVar7 = local_c * -8;
      uVar4 = uVar2;
      param_6 = uVar5;
      do {
        uVar2 = *param_1;
        uVar5 = param_1[1];
        param_1 = param_1 + 2;
        local_8 = uVar2;
        local_4 = uVar5;
        FUN_011c4d10(&local_8,param_4,0);
        local_4 = param_6 ^ local_4;
        uVar4 = uVar4 ^ local_8;
        *param_2 = (char)uVar4;
        param_2[1] = (char)(uVar4 >> 8);
        param_2[2] = (char)(uVar4 >> 0x10);
        param_2[3] = (char)(uVar4 >> 0x18);
        param_2[4] = (char)local_4;
        param_2[5] = (char)(local_4 >> 8);
        param_2[6] = (char)(local_4 >> 0x10);
        param_2[7] = (char)(local_4 >> 0x18);
        param_2 = param_2 + 8;
        local_c = local_c - 1;
        uVar4 = uVar2;
        uVar6 = uVar3 + iVar7;
        param_6 = uVar5;
      } while (local_c != 0);
    }
    param_3 = uVar6;
    uVar3 = uVar5;
    uVar6 = uVar2;
    if (param_3 != 0xfffffff8) {
      uVar6 = *param_1;
      uVar3 = param_1[1];
      local_8 = uVar6;
      local_4 = uVar3;
      FUN_011c4d10(&local_8,param_4,0);
      uVar2 = uVar2 ^ local_8;
      uVar5 = uVar5 ^ local_4;
      puVar9 = param_2 + param_3 + 8;
      switch(param_3) {
      case 0: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar5 >> 0x18);
      case 0xffffffff: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar5 >> 0x10);
      case 0xfffffffe: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar5 >> 8);
      case 0xfffffffd: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)uVar5;
      case 0xfffffffc: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar2 >> 0x18);
      case 0xfffffffb: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar2 >> 0x10);
      case 0xfffffffa: ;
        puVar9 = puVar9 + -1;
        *puVar9 = (char)(uVar2 >> 8);
      case 0xfffffff9: ;
        puVar9[-1] = (char)uVar2;
      }
    }
    *(char *)param_5 = (char)uVar6;
    *(char *)((int)param_5 + 1) = (char)(uVar6 >> 8);
    *(char *)((int)param_5 + 2) = (char)(uVar6 >> 0x10);
    *(char *)((int)param_5 + 3) = (char)(uVar6 >> 0x18);
    *(char *)(param_5 + 1) = (char)uVar3;
    *(char *)((int)param_5 + 5) = (char)(uVar3 >> 8);
    *(char *)((int)param_5 + 6) = (char)(uVar3 >> 0x10);
    *(char *)((int)param_5 + 7) = (char)(uVar3 >> 0x18);
    return;
  }
  local_8 = *param_5;
  local_4 = param_5[1];
  iVar7 = param_3 - 8;
  if (-1 < iVar7) {
    param_6 = param_3 >> 3;
    iVar7 = iVar7 + param_6 * -8;
    do {
      local_8 = *param_1 ^ local_8;
      local_4 = param_1[1] ^ local_4;
      param_1 = param_1 + 2;
      FUN_011c4d10(&local_8,param_4,1);
      *param_2 = (char)local_8;
      param_2[1] = (char)(local_8 >> 8);
      param_2[2] = (char)(local_8 >> 0x10);
      param_2[3] = (char)(local_8 >> 0x18);
      param_2[4] = (char)local_4;
      param_2[5] = (char)(local_4 >> 8);
      param_2[6] = (char)(local_4 >> 0x10);
      param_2[7] = (char)(local_4 >> 0x18);
      param_2 = param_2 + 8;
      param_6 = param_6 - 1;
    } while (param_6 != 0);
  }
  if (iVar7 != -8) {
    iVar8 = (int)param_1 + iVar7 + 8;
    uVar5 = 0;
    uVar2 = 0;
    switch(iVar7) {
    case 0: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar5 = (uint)*pbVar1 << 0x18;
    case -1: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar5 = uVar5 | (uint)*pbVar1 << 0x10;
    case -2: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar5 = uVar5 | (uint)*pbVar1 << 8;
    case -3: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar5 = uVar5 | *pbVar1;
    case -4: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar2 = (uint)*pbVar1 << 0x18;
    case -5: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar2 = uVar2 | (uint)*pbVar1 << 0x10;
    case -6: ;
      pbVar1 = (byte *)(iVar8 + -1);
      iVar8 = iVar8 + -1;
      uVar2 = uVar2 | (uint)*pbVar1 << 8;
    case -7: ;
      uVar2 = uVar2 | *(byte *)(iVar8 + -1);
    default: ;
      local_4 = uVar5 ^ local_4;
      local_8 = uVar2 ^ local_8;
      FUN_011c4d10(&local_8,param_4,1);
      *param_2 = (char)local_8;
      param_2[1] = (char)(local_8 >> 8);
      param_2[2] = (char)(local_8 >> 0x10);
      param_2[3] = (char)(local_8 >> 0x18);
      param_2[4] = (char)local_4;
      param_2[5] = (char)(local_4 >> 8);
      param_2[6] = (char)(local_4 >> 0x10);
      param_2[7] = (char)(local_4 >> 0x18);
    }
  }
  *(char *)param_5 = (char)local_8;
  *(char *)((int)param_5 + 1) = (char)(local_8 >> 8);
  *(char *)((int)param_5 + 2) = (char)(local_8 >> 0x10);
  *(char *)((int)param_5 + 3) = (char)(local_8 >> 0x18);
  *(char *)(param_5 + 1) = (char)local_4;
  *(char *)((int)param_5 + 5) = (char)(local_4 >> 8);
  *(char *)((int)param_5 + 6) = (char)(local_4 >> 0x10);
  *(char *)((int)param_5 + 7) = (char)(local_4 >> 0x18);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_011c6bc0 @ 0x011c6bc0 (SporeApp(V2).c:2203366)
void FUN_011c6bc0(byte *param_1)
{
  *param_1 = (&DAT_014f1128)[*param_1];
  param_1[1] = (&DAT_014f1128)[param_1[1]];
  param_1[2] = (&DAT_014f1128)[param_1[2]];
  param_1[3] = (&DAT_014f1128)[param_1[3]];
  param_1[4] = (&DAT_014f1128)[param_1[4]];
  param_1[5] = (&DAT_014f1128)[param_1[5]];
  param_1[6] = (&DAT_014f1128)[param_1[6]];
  param_1[7] = (&DAT_014f1128)[param_1[7]];
  return;
}

// DES_set_key_unchecked_23f880 @ 0x011c6c40 (SporeApp(V2).c:2203382) [reloc_const]
void DES_set_key_unchecked_23f880(uint *param_1, uint *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *local_4;
  
  uVar6 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar3 = *param_1 ^ uVar6;
  uVar6 = param_1[1] ^ uVar6 << 4;
  uVar7 = (uVar3 << 0x12 ^ uVar3) & 0xcccc0000;
  uVar8 = (uVar6 << 0x12 ^ uVar6) & 0xcccc0000;
  uVar3 = uVar3 ^ uVar7 >> 0x12 ^ uVar7;
  uVar6 = uVar6 ^ uVar8 >> 0x12 ^ uVar8;
  uVar7 = (uVar6 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar7;
  uVar6 = uVar6 ^ uVar7 * 2;
  uVar7 = (uVar3 >> 8 ^ uVar6) & 0xff00ff;
  uVar6 = uVar6 ^ uVar7;
  uVar3 = uVar3 ^ uVar7 << 8;
  uVar7 = (uVar6 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar7;
  uVar6 = uVar6 ^ uVar7 * 2;
  uVar6 = (uVar6 >> 0xc & 0xff0 | uVar3 & 0xf000000f) >> 4 | (uVar6 & 0xff) << 0x10 | uVar6 & 0xff00
  ;
  uVar3 = uVar3 & 0xfffffff;
  local_4 = &DAT_015cf6cc;
  do {
    if (local_4[-1] == 0) {
      iVar1 = 0x1b;
      uVar7 = uVar3 >> 1;
      iVar2 = 0x1b;
      uVar8 = uVar6 >> 1;
    }
    else {
      iVar1 = 0x1a;
      uVar7 = uVar3 >> 2;
      iVar2 = 0x1a;
      uVar8 = uVar6 >> 2;
    }
    uVar5 = uVar6 << iVar2 | uVar8;
    uVar9 = uVar3 << iVar1 | uVar7;
    uVar7 = uVar3 << iVar1 & 0xfffffff | uVar7;
    uVar4 = uVar7 >> 1;
    uVar8 = uVar6 << iVar2 & 0xfffffff | uVar8;
    uVar3 = *(uint *)(&DAT_014f15a8 +
                     (((uVar4 & 0x7000000 | uVar9 & 0xc00000) >> 1 | uVar9 & 0x100000) >> 0x14) * 4)
            | *(uint *)(&DAT_014f14a8 + ((uVar4 & 0x60000 | uVar9 & 0x1e000) >> 0xd) * 4) |
            *(uint *)(&DAT_014f13a8 + ((uVar4 & 0xf00 | uVar9 & 0xc0) >> 6) * 4) |
            *(uint *)(&DAT_014f12a8 + (uVar9 & 0x3f) * 4);
    uVar6 = uVar8 >> 1;
    uVar5 = *(uint *)(&DAT_014f19a8 + ((uVar6 & 0x6000000 | uVar5 & 0x1e00000) >> 0x15) * 4) |
            *(uint *)(&DAT_014f17a8 + ((uVar6 & 0x1e00 | uVar5 & 0x180) >> 7) * 4) |
            *(uint *)(&DAT_014f18a8 + (uVar8 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_014f16a8 + (uVar5 & 0x3f) * 4);
    *param_2 = (uVar5 << 0x10) >> 0x1e | (uVar3 & 0xffff | uVar5 << 0x10) << 2;
    param_2[1] = uVar5 >> 0x1a | (uVar3 >> 0x10 | uVar5 & 0xffff0000) << 6;
    if (*local_4 == 0) {
      uVar4 = uVar7 << 0x1b | uVar4;
      uVar6 = uVar8 << 0x1b | uVar6;
    }
    else {
      uVar4 = uVar7 << 0x1a | uVar7 >> 2;
      uVar6 = uVar8 << 0x1a | uVar8 >> 2;
    }
    uVar9 = uVar4 & 0xfffffff;
    uVar7 = uVar9 >> 1;
    uVar5 = uVar6 & 0xfffffff;
    uVar3 = *(uint *)(&DAT_014f15a8 +
                     (((uVar7 & 0x7000000 | uVar4 & 0xc00000) >> 1 | uVar4 & 0x100000) >> 0x14) * 4)
            | *(uint *)(&DAT_014f14a8 + ((uVar7 & 0x60000 | uVar4 & 0x1e000) >> 0xd) * 4) |
            *(uint *)(&DAT_014f13a8 + ((uVar7 & 0xf00 | uVar4 & 0xc0) >> 6) * 4) |
            *(uint *)(&DAT_014f12a8 + (uVar4 & 0x3f) * 4);
    uVar8 = uVar5 >> 1;
    uVar6 = *(uint *)(&DAT_014f19a8 + ((uVar8 & 0x6000000 | uVar6 & 0x1e00000) >> 0x15) * 4) |
            *(uint *)(&DAT_014f17a8 + ((uVar8 & 0x1e00 | uVar6 & 0x180) >> 7) * 4) |
            *(uint *)(&DAT_014f18a8 + (uVar5 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_014f16a8 + (uVar6 & 0x3f) * 4);
    param_2[2] = (uVar6 << 0x10) >> 0x1e | (uVar3 & 0xffff | uVar6 << 0x10) << 2;
    param_2[3] = uVar6 >> 0x1a | (uVar3 >> 0x10 | uVar6 & 0xffff0000) << 6;
    if (local_4[1] == 0) {
      uVar7 = uVar9 << 0x1b | uVar7;
      uVar8 = uVar5 << 0x1b | uVar8;
    }
    else {
      uVar7 = uVar9 << 0x1a | uVar9 >> 2;
      uVar8 = uVar5 << 0x1a | uVar5 >> 2;
    }
    uVar9 = uVar7 & 0xfffffff;
    uVar4 = uVar9 >> 1;
    uVar5 = uVar8 & 0xfffffff;
    uVar3 = *(uint *)(&DAT_014f15a8 +
                     (((uVar4 & 0x7000000 | uVar7 & 0xc00000) >> 1 | uVar7 & 0x100000) >> 0x14) * 4)
            | *(uint *)(&DAT_014f14a8 + ((uVar4 & 0x60000 | uVar7 & 0x1e000) >> 0xd) * 4) |
            *(uint *)(&DAT_014f13a8 + ((uVar4 & 0xf00 | uVar7 & 0xc0) >> 6) * 4) |
            *(uint *)(&DAT_014f12a8 + (uVar7 & 0x3f) * 4);
    uVar7 = uVar5 >> 1;
    uVar6 = *(uint *)(&DAT_014f19a8 + ((uVar7 & 0x6000000 | uVar8 & 0x1e00000) >> 0x15) * 4) |
            *(uint *)(&DAT_014f17a8 + ((uVar7 & 0x1e00 | uVar8 & 0x180) >> 7) * 4) |
            *(uint *)(&DAT_014f18a8 + (uVar5 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_014f16a8 + (uVar8 & 0x3f) * 4);
    param_2[4] = (uVar6 << 0x10) >> 0x1e | (uVar3 & 0xffff | uVar6 << 0x10) << 2;
    param_2[5] = uVar6 >> 0x1a | (uVar3 >> 0x10 | uVar6 & 0xffff0000) << 6;
    if (local_4[2] == 0) {
      uVar4 = uVar9 << 0x1b | uVar4;
      uVar7 = uVar5 << 0x1b | uVar7;
    }
    else {
      uVar4 = uVar9 << 0x1a | uVar9 >> 2;
      uVar7 = uVar5 << 0x1a | uVar5 >> 2;
    }
    uVar3 = uVar4 & 0xfffffff;
    uVar8 = uVar3 >> 1;
    uVar6 = uVar7 & 0xfffffff;
    uVar8 = *(uint *)(&DAT_014f15a8 +
                     (((uVar8 & 0x7000000 | uVar4 & 0xc00000) >> 1 | uVar4 & 0x100000) >> 0x14) * 4)
            | *(uint *)(&DAT_014f14a8 + ((uVar8 & 0x60000 | uVar4 & 0x1e000) >> 0xd) * 4) |
            *(uint *)(&DAT_014f13a8 + ((uVar8 & 0xf00 | uVar4 & 0xc0) >> 6) * 4) |
            *(uint *)(&DAT_014f12a8 + (uVar4 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_014f19a8 + ((uVar6 >> 1 & 0x6000000 | uVar7 & 0x1e00000) >> 0x15) * 4) |
            *(uint *)(&DAT_014f17a8 + ((uVar6 >> 1 & 0x1e00 | uVar7 & 0x180) >> 7) * 4) |
            *(uint *)(&DAT_014f18a8 + (uVar6 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_014f16a8 + (uVar7 & 0x3f) * 4);
    param_2[6] = (uVar7 << 0x10) >> 0x1e | (uVar8 & 0xffff | uVar7 << 0x10) << 2;
    param_2[7] = uVar7 >> 0x1a | (uVar8 >> 0x10 | uVar7 & 0xffff0000) << 6;
    local_4 = local_4 + 4;
    param_2 = param_2 + 8;
  } while ((int)local_4 < ((int)GIMG(0x15cf70c)));
  return;
}

// FUN_011c7210 @ 0x011c7210 (SporeApp(V2).c:2203522) [frame]
void FUN_011c7210(uint *param_1, undefined1 *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = *param_1;
  local_4 = param_1[1];
  FUN_011c4d10(&local_8,param_3,param_4);
  *param_2 = (char)local_8;
  param_2[1] = (char)(local_8 >> 8);
  param_2[2] = (char)(local_8 >> 0x10);
  param_2[3] = (char)(local_8 >> 0x18);
  param_2[4] = (char)local_4;
  param_2[5] = (char)(local_4 >> 8);
  param_2[6] = (char)(local_4 >> 0x10);
  param_2[7] = (char)(local_4 >> 0x18);
  return;
}
#undef local_8
#undef local_4

// FUN_011c72c0 @ 0x011c72c0 (SporeApp(V2).c:2203544) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011c72c0(byte *param_1, byte *param_2, int param_3, int param_4, uint *param_5, uint *param_6)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  uint uVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FARR(byte, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_28;
  local_14 = param_4;
  local_24 = param_6;
  uVar2 = *param_6;
  local_20 = param_3;
  local_10 = (undefined1 *)((int)param_5 + 1);
  uVar1 = *param_5;
  local_18 = param_5[1];
  local_c[1] = *(undefined1 *)((int)param_5 + 1);
  local_c[0] = (byte)*param_5;
  local_c[2] = *(undefined1 *)((int)param_5 + 2);
  local_c[3] = *(undefined1 *)((int)param_5 + 3);
  local_8 = (char)(short)param_5[1];
  local_28 = 0;
  local_7 = (char)(local_18 >> 8);
  local_6 = (char)(local_18 >> 0x10);
  local_5 = (char)(local_18 >> 0x18);
  local_1c = uVar1;
  if (param_3 == 0) {
    *param_6 = uVar2;
    __security_check_cookie(local_4 ^ (uint)&local_28);
    return;
  }
  do {
    local_20 = local_20 + -1;
    if (uVar2 == 0) {
      FUN_011c4d10(&local_1c,local_14,1);
      local_c[1] = (char)(local_1c >> 8);
      local_c[2] = (char)(local_1c >> 0x10);
      local_c[3] = (char)(local_1c >> 0x18);
      local_8 = (char)local_18;
      local_28 = local_28 + 1;
      local_c[0] = (byte)local_1c;
      local_7 = (char)(local_18 >> 8);
      local_6 = (char)(local_18 >> 0x10);
      local_5 = (char)(local_18 >> 0x18);
      uVar1 = local_1c;
    }
    *param_2 = local_c[uVar2] ^ *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar2 = uVar2 + 1 & 7;
  } while (local_20 != 0);
  if (local_28 != 0) {
    *(char *)param_5 = (char)uVar1;
    *local_10 = (char)(uVar1 >> 8);
    local_10[1] = (char)(uVar1 >> 0x10);
    local_10[2] = (char)(uVar1 >> 0x18);
    local_10[3] = (char)local_18;
    local_10[4] = (char)(local_18 >> 8);
    local_10[5] = (char)(local_18 >> 0x10);
    local_10[6] = (char)(local_18 >> 0x18);
    *local_24 = uVar2;
    __security_check_cookie(local_4 ^ (uint)&local_28);
    return;
  }
  *local_24 = uVar2;
  __security_check_cookie(local_4 ^ (uint)&local_28);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011c7fd0 @ 0x011c7fd0 (SporeApp(V2).c:2204105)
int FUN_011c7fd0(size_t *param_1, int *param_2, int param_3, undefined4 param_4)
{
  size_t sVar1;
  size_t *psVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_3;
  psVar2 = param_1;
  if (param_1 == (size_t *)0x0) {
    return 0;
  }
  if (param_3 == 3) {
    iVar4 = FUN_01197420(param_1,param_2);
    return iVar4;
  }
  sVar1 = *param_1;
  iVar5 = ASN1_object_size_1e1c60(0,sVar1,param_3);
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    param_1 = (size_t *)*param_2;
    if ((iVar4 == 0x10) || (iVar4 == 0x11)) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    ASN1_put_object_1e2040((int *)&param_1,iVar6,sVar1,iVar4,(byte)param_4);
    memcpy(param_1,(void *)psVar2[2],*psVar2);
    *piVar3 = *psVar2 + (int)param_1;
  }
  return iVar5;
}

// FUN_011c8070 @ 0x011c8070 (SporeApp(V2).c:2204144)
void FUN_011c8070(uint *param_1, uint *param_2, int param_3, uint *param_4)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  puVar1 = param_1;
  iVar4 = param_3 + -1;
  param_1[param_3 * 2 + -1] = 0;
  *param_1 = 0;
  puVar3 = param_1 + 1;
  puVar5 = param_2;
  if (0 < iVar4) {
    puVar5 = param_2 + 1;
    uVar2 = FUN_011add30(puVar3,puVar5,iVar4,*param_2);
    puVar3[iVar4] = uVar2;
    puVar3 = param_1 + 3;
  }
  if (param_3 != 2 && -1 < param_3 + -2) {
    param_1 = (uint *)(param_3 + -2);
    do {
      uVar2 = *puVar5;
      param_1 = (uint *)((int)param_1 + -1);
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
      uVar2 = FUN_011adb60(puVar3,puVar5,iVar4,uVar2);
      puVar3[iVar4] = uVar2;
      puVar3 = puVar3 + 2;
    } while (0 < (int)param_1);
  }
  FUN_011ae100(puVar1,puVar1,(int *)puVar1,param_3 * 2);
  bn_add_words(param_4,param_2,param_3);
  FUN_011ae100(puVar1,puVar1,(int *)param_4,param_3 * 2);
  return;
}

// FUN_011c8130 @ 0x011c8130 (SporeApp(V2).c:2204185)
void FUN_011c8130(uint *param_1, uint *param_2, int param_3, uint *param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  
  iVar5 = param_3 / 2;
  if (param_3 == 4) {
    FUN_011b1520(param_1,param_2);
    return;
  }
  if (param_3 != 8) {
    if (0xf < param_3) {
      puVar4 = param_2 + iVar5;
      iVar1 = FUN_0117b010((int)param_2,(int)puVar4,iVar5);
      bVar7 = -1 < iVar1;
      if (iVar1 < 1) {
        if (!bVar7) {
          bn_cmp_words((int *)param_4,puVar4,param_2,iVar5);
        }
      }
      else {
        bn_cmp_words((int *)param_4,param_2,puVar4,iVar5);
        bVar7 = false;
      }
      if (bVar7) {
        memset(param_4 + param_3,0,param_3 * 4);
      }
      else {
        FUN_011c8130(param_4 + param_3,param_4,iVar5,param_4 + param_3 * 2);
      }
      puVar6 = param_4 + param_3;
      FUN_011c8130(param_1,param_2,iVar5,param_4 + param_3 * 2);
      FUN_011c8130(param_1 + param_3,puVar4,iVar5,param_4 + param_3 * 2);
      uVar2 = FUN_011ae100(param_4,param_1,(int *)(param_1 + param_3),param_3);
      iVar1 = bn_cmp_words((int *)puVar6,param_4,puVar6,param_3);
      uVar3 = FUN_011ae100(param_1 + iVar5,param_1 + iVar5,(int *)puVar6,param_3);
      uVar3 = (uVar2 - iVar1) + uVar3;
      if (uVar3 != 0) {
        uVar2 = param_1[iVar5 + param_3];
        puVar4 = param_1 + iVar5 + param_3;
        *puVar4 = uVar2 + uVar3;
        if (uVar2 + uVar3 < uVar3) {
          do {
            uVar2 = puVar4[1];
            puVar4 = puVar4 + 1;
            *puVar4 = uVar2 + 1;
          } while (uVar2 + 1 == 0);
        }
      }
      return;
    }
    FUN_011c8070(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_011b0500(param_1,param_2);
  return;
}

// FUN_011c82d0 @ 0x011c82d0 (SporeApp(V2).c:2204251) [code_label, frame]
undefined4 FUN_011c82d0(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_011c8464();
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(uint, [32], 0x80)
  
  uVar1 = param_2[1];
  local_84 = 0;
  if ((int)uVar1 < 1) {
    param_1[1] = 0;
    return 1;
  }
  FUN_01187b00(param_3);
  piVar3 = param_1;
  if (param_2 == param_1) {
    piVar3 = FUN_01187b90(param_3);
  }
  piVar4 = FUN_01187b90(param_3);
  if (!((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0))) {
    iVar2 = uVar1 * 2;
    piVar7 = piVar3;
    if (piVar3[2] < iVar2) {
      piVar7 = FUN_0117ab00(piVar3,iVar2);
    }
    if (piVar7 != (int *)0x0) {
      if (uVar1 == 4) {
        FUN_011b1520((uint *)*piVar3,(uint *)*param_2);
      }
      else if (uVar1 == 8) {
        FUN_011b0500((uint *)*piVar3,(uint *)*param_2);
      }
      else {
        if ((int)uVar1 < 0x10) {
          puVar8 = local_80;
        }
        else {
          iVar5 = FUN_0117a890(uVar1);
          uVar6 = 1 << ((char)iVar5 - 1U & 0x1f);
          if (uVar1 == uVar6) {
            iVar5 = uVar6 << 2;
            piVar7 = piVar4;
            if (piVar4[2] < iVar5) {
              piVar7 = FUN_0117ab00(piVar4,iVar5);
            }
            if (piVar7 == (int *)0x0) goto LAB_011c8464;
            FUN_011c8130((uint *)*piVar3,(uint *)*param_2,uVar1,(uint *)*piVar4);
            goto LAB_011c841e;
          }
          piVar7 = piVar4;
          if (piVar4[2] < iVar2) {
            piVar7 = FUN_0117ab00(piVar4,iVar2);
          }
          if (piVar7 == (int *)0x0) goto LAB_011c8464;
          puVar8 = (uint *)*piVar4;
        }
        FUN_011c8070((uint *)*piVar3,(uint *)*param_2,uVar1,puVar8);
      }
    LAB_011c841e: ;
      piVar3[3] = 0;
      uVar1 = *(uint *)(*param_2 + -4 + uVar1 * 4);
      if (uVar1 == (uVar1 & 0xffff)) {
        piVar3[1] = iVar2 + -1;
      }
      else {
        piVar3[1] = iVar2;
      }
      if (piVar3 != param_1) {
        FUN_0117ab40(param_1,piVar3);
      }
      local_84 = 1;
    }
  }
LAB_011c8464: ;
  FUN_01187b50(param_3);
  return local_84;
}
#undef local_84
#undef local_80

// FUN_011c8490 @ 0x011c8490 (SporeApp(V2).c:2204336)
void FUN_011c8490(undefined4 *param_1)
{
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(param_1);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(param_1 + 5);
  param_1[10] = 0;
  param_1[0xc] = 0;
  return;
}

// FUN_011c84c0 @ 0x011c84c0 (SporeApp(V2).c:2204348)
void FUN_011c84c0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_0117a970(param_1);
    FUN_0117a970(param_1 + 5);
    if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_011c84f0 @ 0x011c84f0 (SporeApp(V2).c:2204363)
undefined4 FUN_011c84f0(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0117ab40(param_1,param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  FUN_0117ac20(param_1 + 5,0);
  iVar2 = FUN_0117a8e0(param_2);
  param_1[10] = iVar2;
  param_1[0xb] = 0;
  return 1;
}

// FUN_011c8540 @ 0x011c8540 (SporeApp(V2).c:2204382)
int FUN_011c8540(int *param_1, uint *param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -1;
  FUN_01187b00(param_4);
  piVar1 = FUN_01187b90(param_4);
  if (((piVar1 != (int *)0x0) && (iVar2 = FUN_0117af10(piVar1,param_3), iVar2 != 0)) &&
     (iVar2 = FUN_011ad110(param_1,(int *)0x0,piVar1,param_2,param_4), iVar2 != 0)) {
    iVar3 = param_3;
  }
  FUN_01187b50(param_4);
  return iVar3;
}

// FUN_011c85a0 @ 0x011c85a0 (SporeApp(V2).c:2204402) [ci_lift]
undefined4 FUN_011c85a0_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_01187b00(param_5);
  piVar1 = FUN_01187b90(param_5);
  piVar2 = FUN_01187b90(param_5);
  if (param_1 == (int *)0x0) {
    param_1 = FUN_01187b90(param_5);
  }
  if (param_2 == (int *)0x0) {
    param_2 = FUN_01187b90(param_5);
  }
  if ((((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) && (param_1 != (int *)0x0)) &&
     (param_2 != (int *)0x0)) {
    iVar3 = BN_CTX_get(param_3,(int *)param_4);
    if (iVar3 < 0) {
      FUN_0117ac20(param_1,0);
      piVar1 = FUN_0117ab40(param_2,param_3);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      FUN_01187b50(param_5);
      return 1;
    }
    uVar4 = FUN_0117a8e0(param_3);
    if ((int)uVar4 < (int)(param_4[10] * 2)) {
      uVar4 = param_4[10] * 2;
    }
    if (uVar4 != param_4[0xb]) {
      uVar5 = FUN_011c8540((int *)(param_4 + 5),param_4,uVar4,param_5);
      param_4[0xb] = uVar5;
    }
    if (((param_4[0xb] != 0xffffffff) &&
        (iVar3 = FUN_0119efc0(piVar1,param_3,param_4[10]), iVar3 != 0)) &&
       ((iVar3 = FUN_01188f90(piVar2,piVar1,(int *)(param_4 + 5),param_5), iVar3 != 0 &&
        (iVar3 = FUN_0119efc0(param_1,piVar2,uVar4 - param_4[10]), iVar3 != 0)))) {
      param_1[3] = 0;
      iVar3 = FUN_01188f90(piVar2,(int *)param_4,param_1,param_5);
      if ((iVar3 != 0) && (iVar3 = FUN_011892f0(param_2,param_3,piVar2), iVar3 != 0)) {
        param_2[3] = 0;
        iVar6 = BN_CTX_get(param_2,(int *)param_4);
        iVar3 = 0;
        while (-1 < iVar6) {
          if (2 < iVar3) {
            FUN_01180d50(3,0x82,0x65,0,0);
            goto LAB_011c87c8;
          }
          iVar6 = FUN_011892f0(param_2,param_2,param_4);
          if ((iVar6 == 0) || (iVar6 = FUN_0118a590(param_1,1), iVar6 == 0)) goto LAB_011c87c8;
          iVar6 = BN_CTX_get(param_2,(int *)param_4);
          iVar3 = iVar3 + 1;
        }
        if (param_2[1] == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = param_3[3];
        }
        param_2[3] = iVar3;
        local_4 = 1;
        param_1[3] = param_3[3] ^ param_4[3];
      }
    }
  }
LAB_011c87c8: ;
  FUN_01187b50(param_5);
  return local_4;
}
