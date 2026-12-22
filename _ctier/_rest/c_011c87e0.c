/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011c87e0 @ 0x011c87e0 (SporeApp(V2).c:2204482) [ci_lift, code_label]
undefined4 FUN_011c87e0_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  extern uint LAB_011c8848();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_01187b00(param_5);
  piVar1 = FUN_01187b90(param_5);
  if (piVar1 != (int *)0x0) {
    if (param_3 != (int *)0x0) {
      if (param_2 == param_3) {
        iVar2 = FUN_011c82d0(piVar1,param_2,param_5);
      }
      else {
        iVar2 = FUN_01188f90(piVar1,param_2,param_3,param_5);
      }
      param_2 = piVar1;
      if (iVar2 == 0) goto LAB_011c8848;
    }
    uVar3 = FUN_011c85a0((int *)0x0,param_1,param_2,param_4,param_5);
  }
LAB_011c8848: ;
  FUN_01187b50(param_5);
  return uVar3;
}

// FUN_011c8860 @ 0x011c8860 (SporeApp(V2).c:2204512)
void FUN_011c8860(int *param_1)
{
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    CRYPTO_free_1654c0(param_1[1]);
    if (*param_1 == 3) {
      CRYPTO_free_1654c0(param_1[4]);
      CRYPTO_free_1654c0(param_1[5]);
      CRYPTO_free_1654c0(param_1[6]);
    }
  }
  CRYPTO_free_1654c0(param_1);
  return;
}

// FUN_011c88b0 @ 0x011c88b0 (SporeApp(V2).c:2204529)
void FUN_011c88b0(int param_1)
{
  if (param_1 != 0) {
    sk_pop_free_1a43b0(*(int **)(param_1 + 4),FUN_011c8860);
    FUN_011842c0();
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011c88e0 @ 0x011c88e0 (SporeApp(V2).c:2204542) [ci_lift, regvars]
int * FUN_011c88e0_ghidra(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int unaff_EBX;
  int unaff_ESI;
  
  if (unaff_ESI == 0) {
    FUN_01180d50(0x28,0x6d,0x43,0,0);
    return (int *)0x0;
  }
  if ((((unaff_EBX == 1) || (unaff_EBX == 2)) || (unaff_EBX == 3)) && (param_3 == 0)) {
    FUN_01180d50(0x28,0x6d,0x69,0,0);
    return (int *)0x0;
  }
  piVar1 = (int *)ERR_put_error_166c90(0x20,".\\crypto\\ui\\ui_lib.c",0x99);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = unaff_ESI;
    piVar1[2] = param_2;
    *piVar1 = unaff_EBX;
    piVar1[3] = param_3;
    piVar1[7] = (uint)(param_1 != 0);
  }
  return piVar1;
}

// FUN_011c89e0 @ 0x011c89e0 (SporeApp(V2).c:2204606)
void FUN_011c89e0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, int param_6)
{
  FUN_011c8960(param_3,0,param_1,param_2,1,param_5,param_6,0);
  return;
}

// FUN_011c8a40 @ 0x011c8a40 (SporeApp(V2).c:2204627) [frame, vcall_this_explicit]
undefined4 FUN_011c8a40(undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_20 = 5;
  local_1c = param_1;
  if (*(code **)(*param_3 + 8) != (code *)0x0) {
    iVar1 = (**(code **)(*param_3 + 8))(param_3,&local_20);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011c8aa0 @ 0x011c8aa0 (SporeApp(V2).c:2204659) [ci_lift, code_label, vcall_this_explicit, vcall_unknown_this]
undefined4 FUN_011c8aa0_ghidra(int *param_1)
{
  extern uint LAB_011c8b8a();
  extern uint LAB_011c8b8f();
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(code **)(*param_1 + 4) != (code *)0x0) &&
     (iVar1 = (**(code **)(*param_1 + 4))(param_1), iVar1 == 0)) {
    return 0xffffffff;
  }
  if ((param_1[5] & 0x100U) != 0) {
    ERR_print_errors_cb_25a2f0(FUN_011c8a40,param_1);
  }
  iVar3 = 0;
  iVar1 = ASN1_item_d2i((undefined4 *)param_1[1]);
  if (0 < iVar1) {
    do {
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 8) != 0) {
        uVar2 = sk_value((int *)param_1[1],iVar3);
        iVar1 = (**(code **)(iVar1 + 8))(param_1,uVar2);
        if (iVar1 == 0) goto LAB_011c8b8a;
      }
      iVar3 = iVar3 + 1;
      iVar1 = ASN1_item_d2i((undefined4 *)param_1[1]);
    } while (iVar3 < iVar1);
  }
  if (*(code **)(*param_1 + 0xc) != (code *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    if (iVar1 == -1) {
LAB_011c8b8f: ;
      uVar2 = 0xfffffffe;
      goto LAB_011c8b94;
    }
    if (iVar1 == 0) {
LAB_011c8b8a: ;
      uVar2 = 0xffffffff;
      goto LAB_011c8b94;
    }
  }
  uVar2 = 0;
  iVar3 = 0;
  iVar1 = ASN1_item_d2i((undefined4 *)param_1[1]);
  if (0 < iVar1) {
    do {
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 0x10) != 0) {
        uVar2 = sk_value((int *)param_1[1],iVar3);
        iVar1 = (**(code **)(iVar1 + 0x10))(param_1,uVar2);
        if (iVar1 == -1) goto LAB_011c8b8f;
        if (iVar1 == 0) goto LAB_011c8b8a;
      }
      uVar2 = 0;
      iVar3 = iVar3 + 1;
      iVar1 = ASN1_item_d2i((undefined4 *)param_1[1]);
    } while (iVar3 < iVar1);
  }
LAB_011c8b94: ;
  if ((*(code **)(*param_1 + 0x14) != (code *)0x0) &&
     (iVar1 = (**(code **)(*param_1 + 0x14))(param_1), iVar1 == 0)) {
    return 0xffffffff;
  }
  return uVar2;
}

// UI_get0_action_string @ 0x011c8bc0 (SporeApp(V2).c:2204727)
undefined4 UI_get0_action_string(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 8);
}

// UI_get0_action_string_24c0a0 @ 0x011c8bd0 (SporeApp(V2).c:2204738)
int UI_get0_action_string_24c0a0(int *param_1)
{
  if ((param_1 != (int *)0x0) && ((*param_1 == 1 || (*param_1 == 3)))) {
    return param_1[4];
  }
  return 0;
}

// FUN_011c8bf0 @ 0x011c8bf0 (SporeApp(V2).c:2204749)
int FUN_011c8bf0(int *param_1)
{
  if ((param_1 != (int *)0x0) && (*param_1 - 1U < 2)) {
    return param_1[3];
  }
  return 0;
}

// UI_get0_test_string_24c0e0 @ 0x011c8c10 (SporeApp(V2).c:2204760)
int UI_get0_test_string_24c0e0(int *param_1)
{
  if ((param_1 != (int *)0x0) && (*param_1 == 2)) {
    return param_1[6];
  }
  return 0;
}

// FUN_011c8c30 @ 0x011c8c30 (SporeApp(V2).c:2204771) [ci_lift, code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011c8c30_ghidra(int param_1, int *param_2, char *param_3)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  int iVar2;
  char *pcVar3;
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_24;
  pcVar3 = param_3;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
  if (param_2 != (int *)0x0) {
    iVar2 = *param_2;
    if (iVar2 < 1) goto LAB_011c8dee;
    if (iVar2 < 3) {
      BIO_snprintf(local_14,0xd,(char *)&_Format_013fc740);
      BIO_snprintf(local_24,0xd,(char *)&_Format_013fc740);
      if ((int)pcVar3 - (int)(param_3 + 1) < param_2[4]) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
        FUN_01180d50(0x28,0x69,0x65,0,0);
      }
      else {
        if ((int)pcVar3 - (int)(param_3 + 1) <= param_2[5]) {
          if ((char *)param_2[3] != (char *)0x0) {
            FUN_01184980((char *)param_2[3],param_3,param_2[5] + 1);
            goto LAB_011c8dee;
          }
          goto LAB_011c8dce;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
        FUN_01180d50(0x28,0x69,100,0,0);
      }
      FUN_01180a70(5);
    }
    else {
      if (iVar2 != 3) {
  LAB_011c8dee: ;
        __security_check_cookie(local_4 ^ (uint)local_24);
        return;
      }
      if ((undefined1 *)param_2[3] != (undefined1 *)0x0) {
        *(undefined1 *)param_2[3] = 0;
        if (*param_3 != '\0') {
          while( true ) {
            pcVar3 = strchr((char *)param_2[5],(int)*param_3);
            if (pcVar3 != (char *)0x0) {
              *(undefined1 *)param_2[3] = *(undefined1 *)param_2[5];
              __security_check_cookie(local_4 ^ (uint)local_24);
              return;
            }
            pcVar3 = strchr((char *)param_2[6],(int)*param_3);
            if (pcVar3 != (char *)0x0) break;
            param_3 = param_3 + 1;
            if (*param_3 == '\0') {
              __security_check_cookie(local_4 ^ (uint)local_24);
              return;
            }
          }
          *(undefined1 *)param_2[3] = *(undefined1 *)param_2[6];
          __security_check_cookie(local_4 ^ (uint)local_24);
          return;
        }
        goto LAB_011c8dee;
      }
  LAB_011c8dce: ;
      FUN_01180d50(0x28,0x69,0x69,0,0);
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_24);
  return;
}
#undef local_24
#undef local_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011c8e10 @ 0x011c8e10 (SporeApp(V2).c:2204851) [ci_lift]
int * FUN_011c8e10_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)ERR_put_error_166c90(0x18,".\\crypto\\ui\\ui_lib.c",0x50);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0x28,0x68,0x41,0,0);
    return (int *)0x0;
  }
  if (DAT_016f22d8 == (undefined **)0x0) {
    DAT_016f22d8 = FUN_011daee0();
  }
  *piVar1 = (int)DAT_016f22d8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  FUN_01184260();
  return piVar1;
}

// ASN1_TIME_to_generalizedtime @ 0x011c8e80 (SporeApp(V2).c:2204873)
bool ASN1_TIME_to_generalizedtime(int *param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  
  if (param_1[1] != 0x18) {
    return false;
  }
  iVar3 = *param_1;
  iVar4 = param_1[2];
  iVar5 = 0;
  if (iVar3 < 0xd) {
    return false;
  }
  iVar7 = 0;
  do {
    if ((iVar7 == 6) &&
       (((cVar6 = *(char *)(iVar5 + iVar4), cVar6 == 'Z' || (cVar6 == '+')) || (cVar6 == '-'))))
    break;
    cVar6 = *(char *)(iVar5 + iVar4);
    if (cVar6 < '0') {
      return false;
    }
    if ('9' < cVar6) {
      return false;
    }
    if (iVar3 < iVar5 + 1) {
      return false;
    }
    cVar2 = *(char *)(iVar5 + 1 + iVar4);
    if (cVar2 < '0') {
      return false;
    }
    if ('9' < cVar2) {
      return false;
    }
    iVar5 = iVar5 + 2;
    iVar1 = cVar2 + -0x30 + (cVar6 + -0x30) * 10;
    if (iVar3 < iVar5) {
      return false;
    }
    if (iVar1 < (int)(&DAT_015cf710)[iVar7]) {
      return false;
    }
    if ((int)(&DAT_015cf734)[iVar7] < iVar1) {
      return false;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 7);
  if (*(char *)(iVar5 + iVar4) == '.') {
    iVar7 = iVar5 + 1;
    if (iVar3 < iVar7) {
      return false;
    }
    cVar6 = *(char *)(iVar7 + iVar4);
    iVar5 = iVar7;
    if (cVar6 < '0') {
      return false;
    }
    do {
      if (('9' < cVar6) || (iVar3 < iVar5)) break;
      cVar6 = *(char *)(iVar5 + 1 + iVar4);
      iVar5 = iVar5 + 1;
    } while ('/' < cVar6);
    if (iVar7 == iVar5) {
      return false;
    }
  }
  cVar6 = *(char *)(iVar5 + iVar4);
  if (cVar6 == 'Z') {
    iVar5 = iVar5 + 1;
  }
  else if ((cVar6 == '+') || (cVar6 == '-')) {
    iVar7 = iVar5 + 1;
    if (iVar5 + 5 <= iVar3) {
      iVar5 = 0;
      while ((cVar6 = *(char *)(iVar7 + iVar4), '/' < cVar6 && (cVar6 < ':'))) {
        cVar2 = *(char *)(iVar7 + 1 + iVar4);
        if (cVar2 < '0') {
          return false;
        }
        if ('9' < cVar2) {
          return false;
        }
        iVar1 = cVar2 + -0x30 + (cVar6 + -0x30) * 10;
        if (iVar1 < *(int *)((int)&DAT_015cf72c + iVar5)) {
          return false;
        }
        if (*(int *)((int)&DAT_015cf750 + iVar5) < iVar1) {
          return false;
        }
        iVar5 = iVar5 + 4;
        iVar7 = iVar7 + 2;
        if (7 < iVar5) {
          return iVar7 == iVar3;
        }
      }
    }
    return false;
  }
  return iVar5 == iVar3;
}

// ASN1_UTCTIME_set @ 0x011c8ff0 (SporeApp(V2).c:2204984) [ci_lift, frame, regvars, stackref]
uint * ASN1_UTCTIME_set_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000008;
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  if (param_1 == (uint *)0x0) {
    param_1 = ASN1_STRING_type_new_1e1e00(0x18);
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  iVar3 = FUN_011c9300((__time64_t *)&stack0x00000008,local_24);
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  pcVar4 = (char *)param_1[2];
  if ((pcVar4 == (char *)0x0) || (*param_1 < 0x14)) {
    pcVar4 = ERR_put_error_166c90(0x14,".\\crypto\\asn1\\a_gentm.c",0xe2);
    if (pcVar4 == (char *)0x0) {
      FUN_01180d50(0xd,0xb9,0x41,0,0);
      return (uint *)0x0;
    }
    if (param_1[2] != 0) {
      CRYPTO_free_1654c0(param_1[2]);
    }
    param_1[2] = (uint)pcVar4;
  }
  BIO_snprintf(pcVar4,0x14,"%04d%02d%02d%02d%02d%02dZ");
  pcVar1 = pcVar4 + 1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  *param_1 = (int)pcVar4 - (int)pcVar1;
  param_1[1] = 0x18;
  return param_1;
}
#undef local_24

// ASN1_UTCTIME_check_24c720 @ 0x011c90e0 (SporeApp(V2).c:2205028)
bool ASN1_UTCTIME_check_24c720(int *param_1)
{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1[1] != 0x17) {
    return false;
  }
  iVar4 = *param_1;
  iVar5 = param_1[2];
  iVar6 = 0;
  if (iVar4 < 0xb) {
    return false;
  }
  iVar7 = 0;
  do {
    if ((iVar7 == 5) &&
       (((cVar2 = *(char *)(iVar6 + iVar5), cVar2 == 'Z' || (cVar2 == '+')) || (cVar2 == '-'))))
    break;
    cVar2 = *(char *)(iVar6 + iVar5);
    if (cVar2 < '0') {
      return false;
    }
    if ('9' < cVar2) {
      return false;
    }
    if (iVar4 < iVar6 + 1) {
      return false;
    }
    cVar3 = *(char *)(iVar6 + 1 + iVar5);
    if (cVar3 < '0') {
      return false;
    }
    if ('9' < cVar3) {
      return false;
    }
    iVar6 = iVar6 + 2;
    iVar1 = cVar3 + -0x30 + (cVar2 + -0x30) * 10;
    if (iVar4 < iVar6) {
      return false;
    }
    if (iVar1 < (int)(&DAT_015cf758)[iVar7]) {
      return false;
    }
    if ((int)(&DAT_015cf778)[iVar7] < iVar1) {
      return false;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 6);
  cVar2 = *(char *)(iVar6 + iVar5);
  if (cVar2 == 'Z') {
    iVar6 = iVar6 + 1;
  }
  else if ((cVar2 == '+') || (cVar2 == '-')) {
    iVar7 = iVar6 + 1;
    if (iVar4 < iVar6 + 5) {
      return false;
    }
    iVar6 = 0;
    while( true ) {
      cVar2 = *(char *)(iVar7 + iVar5);
      if (cVar2 < '0') {
        return false;
      }
      if ('9' < cVar2) {
        return false;
      }
      cVar3 = *(char *)(iVar7 + 1 + iVar5);
      if (cVar3 < '0') {
        return false;
      }
      if ('9' < cVar3) break;
      iVar1 = cVar3 + -0x30 + (cVar2 + -0x30) * 10;
      if (iVar1 < *(int *)((int)&DAT_015cf770 + iVar6)) {
        return false;
      }
      if (*(int *)((int)&DAT_015cf790 + iVar6) < iVar1) {
        return false;
      }
      iVar6 = iVar6 + 4;
      iVar7 = iVar7 + 2;
      if (7 < iVar6) {
        return iVar7 == iVar4;
      }
    }
    return false;
  }
  return iVar6 == iVar4;
}

// ASN1_UTCTIME_set_24c8d0 @ 0x011c9210 (SporeApp(V2).c:2205126) [ci_lift, frame, regvars, stackref]
uint * ASN1_UTCTIME_set_24c8d0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000008;
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  if (param_1 == (uint *)0x0) {
    param_1 = ASN1_STRING_type_new_1e1e00(0x17);
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  iVar3 = FUN_011c9300((__time64_t *)&stack0x00000008,local_24);
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  pcVar4 = (char *)param_1[2];
  if ((pcVar4 == (char *)0x0) || (*param_1 < 0x14)) {
    pcVar4 = ERR_put_error_166c90(0x14,".\\crypto\\asn1\\a_utctm.c",0xce);
    if (pcVar4 == (char *)0x0) {
      FUN_01180d50(0xd,0xbb,0x41,0,0);
      return (uint *)0x0;
    }
    if (param_1[2] != 0) {
      CRYPTO_free_1654c0(param_1[2]);
    }
    param_1[2] = (uint)pcVar4;
  }
  BIO_snprintf(pcVar4,0x14,"%02d%02d%02d%02d%02d%02dZ");
  pcVar1 = pcVar4 + 1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  *param_1 = (int)pcVar4 - (int)pcVar1;
  param_1[1] = 0x17;
  return param_1;
}
#undef local_24

// FUN_011c9300 @ 0x011c9300 (SporeApp(V2).c:2205170) [ci_lift, unknown_ret]
undefined4 FUN_011c9300_ghidra(__time64_t *param_1, int *param_2)
{
  tm *ptVar1;
  int iVar2;
  
  ptVar1 = _gmtime64(param_1);
  if (ptVar1 == (tm *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = ptVar1->tm_sec;
    ptVar1 = (tm *)&ptVar1->tm_min;
    param_2 = param_2 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011c9330 @ 0x011c9330 (SporeApp(V2).c:2205190) [ci_lift, regvars]
int * FUN_011c9330_ghidra(void)
{
  int *piVar1;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    piVar1 = (int *)ERR_put_error_166c90(0x1c,".\\crypto\\ec\\ec_mult.c",0x69);
    if (piVar1 != (int *)0x0) {
      *piVar1 = unaff_EDI;
      piVar1[1] = 8;
      piVar1[2] = 0;
      piVar1[3] = 4;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 1;
      return piVar1;
    }
    FUN_01180d50(0x10,0xc4,0x41,0,0);
  }
  return (int *)0x0;
}

// FUN_011c9390 @ 0x011c9390 (SporeApp(V2).c:2205215)
int FUN_011c9390(int param_1)
{
  FUN_011815d0((int *)(param_1 + 0x18),1,0x24,".\\crypto\\ec\\ec_mult.c",0x7f);
  return param_1;
}

// FUN_011c93b0 @ 0x011c93b0 (SporeApp(V2).c:2205224)
void FUN_011c93b0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_1 != 0) &&
     (iVar3 = FUN_011815d0((int *)(param_1 + 0x18),-1,0x24,".\\crypto\\ec\\ec_mult.c",0x8c),
     iVar3 < 1)) {
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar4;
      while (piVar2 != (int *)0x0) {
        FUN_011b21d0(piVar2);
        puVar1 = puVar4 + 1;
        puVar4 = puVar4 + 1;
        piVar2 = (int *)*puVar1;
      }
      CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x10));
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011c9410 @ 0x011c9410 (SporeApp(V2).c:2205253)
void FUN_011c9410(byte *param_1)
{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_1 != (byte *)0x0) &&
     (iVar3 = FUN_011815d0((int *)(param_1 + 0x18),-1,0x24,".\\crypto\\ec\\ec_mult.c",0xa3),
     iVar3 < 1)) {
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      pbVar2 = (byte *)*puVar4;
      while (pbVar2 != (byte *)0x0) {
        FUN_011b2200(pbVar2);
        puVar1 = puVar4 + 1;
        puVar4 = puVar4 + 1;
        pbVar2 = (byte *)*puVar1;
      }
      FUN_01183810(*(byte **)(param_1 + 0x10),4);
      CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x10));
    }
    FUN_01183810(param_1,4);
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011c9490 @ 0x011c9490 (SporeApp(V2).c:2205284) [ci_lift, code_label, regvars]
undefined1 * FUN_011c9490_ghidra(int *param_1, uint *param_2)
{
  extern uint LAB_011c94cc();
  extern uint LAB_011c95e7();
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EDI;
  uint uVar6;
  undefined1 *local_14;
  char local_c;
  
  local_14 = (undefined1 *)0x0;
  local_c = '\x01';
  if (param_1[1] == 0) {
    local_14 = ERR_put_error_166c90(1,".\\crypto\\ec\\ec_mult.c",0xca);
    if (local_14 != (undefined1 *)0x0) {
      *local_14 = 0;
      *param_2 = 1;
      return local_14;
    }
LAB_011c94cc: ;
    uVar6 = 0x41;
  }
  else {
    if (unaff_EDI - 1U < 7) {
      uVar6 = 1 << ((byte)unaff_EDI & 0x1f);
      if (param_1[3] != 0) {
        local_c = -1;
      }
      uVar1 = FUN_0117a8e0(param_1);
      local_14 = ERR_put_error_166c90(uVar1 + 1,".\\crypto\\ec\\ec_mult.c",0xe4);
      if (local_14 == (undefined1 *)0x0) goto LAB_011c94cc;
      if (((uint *)*param_1 != (uint *)0x0) && (param_1[1] != 0)) {
        uVar4 = *(uint *)*param_1 & uVar6 * 2 - 1;
        uVar5 = 0;
        while ((uVar4 != 0 || (uVar5 + 1 + unaff_EDI < uVar1))) {
          uVar2 = 0;
          if ((uVar4 & 1) != 0) {
            uVar2 = uVar4;
            if (((uVar6 & uVar4) != 0) &&
               (uVar2 = uVar4 + uVar6 * -2, uVar1 <= uVar5 + 1 + unaff_EDI)) {
              uVar2 = (int)(uVar6 * 2 + -1) >> 1 & uVar4;
            }
            if (((((int)uVar2 <= (int)-uVar6) || ((int)uVar6 <= (int)uVar2)) || ((uVar2 & 1) == 0))
               || (((uVar4 = uVar4 - uVar2, uVar4 != 0 && (uVar4 != uVar6 * 2)) && (uVar4 != uVar6))
                  )) goto LAB_011c95e7;
          }
          pcVar3 = local_14 + uVar5;
          uVar5 = uVar5 + 1;
          *pcVar3 = local_c * (char)uVar2;
          uVar2 = ec_wNAF_mul(param_1,uVar5 + unaff_EDI);
          uVar4 = ((int)uVar4 >> 1) + uVar2 * uVar6;
          if ((int)(uVar6 * 2) < (int)uVar4) goto LAB_011c95e7;
        }
        if (uVar5 <= uVar1 + 1) {
          *param_2 = uVar5;
          return local_14;
        }
      }
    }
LAB_011c95e7: ;
    uVar6 = 0x44;
  }
  FUN_01180d50(0x10,0x8f,uVar6,0,0);
  CRYPTO_free_1654c0(local_14);
  return (undefined1 *)0x0;
}

// cTrackResourcesEventHandler_cTrackResourcesEventHandler @ 0x011c9fc0 (SporeApp(V2).c:2205797) [ci_lift, code_label, frame, regvars, reloc_const_func]
undefined4 FUN_011c9fc0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_011ca0cc();
  extern uint LAB_011ca328();
  extern uint LAB_011ca365();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined3 extraout_var;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar3 = param_1;
  piVar2 = param_1 + 0x11;
  local_20 = (int *)0x0;
  local_24 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_8 = 0;
  FUN_011b2060(piVar2,((int)FUN_011c9390),((int)FUN_011c93b0),((int)FUN_011c9410));
  piVar5 = FUN_011c9330();
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  piVar6 = (int *)FUN_011922c0((int)param_1);
  if (piVar6 == (int *)0x0) {
    uVar14 = 0x71;
LAB_011ca32e: ;
    FUN_01180d50(0x10,0xbc,uVar14,0,0);
  }
  else {
    if ((param_2 == (undefined4 *)0x0) &&
       (param_2 = FUN_01187a80(), puVar9 = (undefined4 *)0x0, local_c = param_2,
       param_2 == (undefined4 *)0x0)) goto LAB_011ca365;
    FUN_01187b00((int)param_2);
    piVar7 = FUN_01187b90((int)param_2);
    if ((piVar7 != (int *)0x0) &&
       (bVar4 = FUN_011b1de0((int)param_1,piVar7), CONCAT31(extraout_var,bVar4) != 0)) {
      if (piVar7[1] == 0) {
        uVar14 = 0x72;
        goto LAB_011ca32e;
      }
      uVar14 = FUN_0117a8e0(piVar7);
      param_1 = (int *)&DAT_00000004;
      if (uVar14 < 2000) {
        if (uVar14 < 800) {
          if (((uVar14 < 300) && (uVar14 < 0x46)) && (4 < 2 - (uVar14 < 0x14))) {
            if (799 < uVar14) goto LAB_011ca0cc;
            if (uVar14 < 300) {
              if (uVar14 < 0x46) {
                param_1 = (int *)(2 - (uint)(uVar14 < 0x14));
              }
              else {
                param_1 = (int *)0x3;
              }
            }
            else {
              param_1 = (int *)&DAT_00000004;
            }
          }
        }
        else {
LAB_011ca0cc: ;
          param_1 = (int *)0x5;
        }
      }
      else {
        param_1 = (int *)0x6;
      }
      uVar10 = 1 << ((char)param_1 - 1U & 0x1f);
      uVar14 = uVar14 + 7 >> 3;
      uVar11 = uVar10 * uVar14;
      local_28 = (undefined4 *)ERR_put_error_166c90(uVar11 * 4 + 4,".\\crypto\\ec\\ec_mult.c",0x33a);
      if (local_28 != (undefined4 *)0x0) {
        local_28[uVar11] = 0;
        uVar12 = 0;
        if (uVar11 != 0) {
          do {
            piVar7 = FUN_011b2140(piVar3);
            local_28[uVar12] = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_011ca328;
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar11);
        }
        local_20 = FUN_011b2140(piVar3);
        if ((local_20 != (int *)0x0) && (local_24 = FUN_011b2140(piVar3), local_24 != (int *)0x0)) {
          iVar8 = ec_compare_public_key(local_24,piVar6);
          if (iVar8 != 0) {
            local_18 = 0;
            puVar9 = local_28;
            if (uVar14 != 0) {
              do {
                iVar8 = ec_group_op_58(piVar3,local_20,local_24,param_2);
                if (iVar8 == 0) goto LAB_011ca33d;
                iVar8 = ec_compare_public_key((int *)*puVar9,local_24);
                puVar9 = puVar9 + 1;
                if (iVar8 == 0) goto LAB_011ca33d;
                uVar12 = 1;
                if (1 < uVar10) {
                  do {
                    iVar8 = ec_group_op_54(piVar3,(int *)*puVar9,local_20,(int *)puVar9[-1],param_2);
                    if (iVar8 == 0) goto LAB_011ca33d;
                    uVar12 = uVar12 + 1;
                    puVar9 = puVar9 + 1;
                  } while (uVar12 < uVar10);
                }
                if (local_18 < uVar14 - 1) {
                  iVar8 = ec_group_op_58(piVar3,local_24,local_20,param_2);
                  if (iVar8 == 0) goto LAB_011ca33d;
                  uVar12 = 2;
                  do {
                    iVar8 = ec_group_op_58(piVar3,local_24,local_24,param_2);
                    if (iVar8 == 0) goto LAB_011ca33d;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < 8);
                }
                local_18 = local_18 + 1;
              } while (local_18 < uVar14);
            }
            iVar8 = FUN_011b2930(piVar3,uVar11,(int)local_28,param_2);
            if (iVar8 != 0) {
              piVar5[2] = uVar14;
              *piVar5 = (int)piVar3;
              piVar5[1] = 8;
              piVar5[3] = (int)param_1;
              piVar5[4] = (int)local_28;
              local_28 = (undefined4 *)0x0;
              piVar5[5] = uVar11;
              iVar8 = FUN_011b1f80(piVar2,(int)piVar5,((int)FUN_011c9390),((int)FUN_011c93b0),((int)FUN_011c9410));
              if (iVar8 != 0) {
                piVar5 = (int *)0x0;
                local_8 = 1;
              }
            }
          }
          goto LAB_011ca33d;
        }
      }
LAB_011ca328: ;
      uVar14 = 0x41;
      goto LAB_011ca32e;
    }
  }
LAB_011ca33d: ;
  if (param_2 != (undefined4 *)0x0) {
    FUN_01187b50((int)param_2);
  }
  puVar9 = local_28;
  if (local_c != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_c);
  }
LAB_011ca365: ;
  if (piVar5 != (int *)0x0) {
    FUN_011c93b0((int)piVar5);
  }
  if (puVar9 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar9;
    puVar13 = puVar9;
    while (piVar2 != (int *)0x0) {
      FUN_011b21d0(piVar2);
      puVar1 = puVar13 + 1;
      puVar13 = puVar13 + 1;
      piVar2 = (int *)*puVar1;
    }
    CRYPTO_free_1654c0(puVar9);
  }
  if (local_20 != (int *)0x0) {
    FUN_011b21d0(local_20);
  }
  if (local_24 != (int *)0x0) {
    FUN_011b21d0(local_24);
  }
  return local_8;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_c
#undef local_8

// FUN_011ca3d0 @ 0x011ca3d0 (SporeApp(V2).c:2205987) [reloc_const_func]
bool FUN_011ca3d0(int param_1)
{
  int iVar1;
  
  iVar1 = EC_EX_DATA_get_data_226510(*(undefined4 **)(param_1 + 0x44),((int)FUN_011c9390),((int)FUN_011c93b0),((int)FUN_011c9410));
  return iVar1 != 0;
}

// FUN_011ca400 @ 0x011ca400 (SporeApp(V2).c:2205998)
undefined ** FUN_011ca400(void)
{
  return &PTR_s_OpenSSL_ECDSA_method_015cf798;
}

// FUN_011ca410 @ 0x011ca410 (SporeApp(V2).c:2206006) [code_label, regvars]
undefined4 FUN_011ca410(int param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  extern uint LAB_011ca4c6();
  extern uint LAB_011ca59c();
  extern uint LAB_011ca665();
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  undefined3 extraout_var;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *local_8;
  undefined4 local_4;
  
  local_8 = (int *)0x0;
  local_4 = 0;
  if (param_1 == 0) {
LAB_011ca665: ;
    FUN_01180d50(0x2a,0x67,0x43,0,0);
    return 0;
  }
  piVar2 = (int *)FUN_011922c0(param_1);
  if (piVar2 == (int *)0x0) goto LAB_011ca665;
  puVar3 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    puVar3 = FUN_01187a80();
    if (puVar3 == (undefined4 *)0x0) {
      FUN_01180d50(0x2a,0x67,0x41,0,0);
      return 0;
    }
  }
  pbVar4 = (byte *)FUN_0117a9d0();
  pbVar5 = (byte *)FUN_0117a9d0();
  puVar6 = FUN_0117a9d0();
  pbVar7 = (byte *)FUN_0117a9d0();
  if ((((pbVar4 == (byte *)0x0) || (pbVar5 == (byte *)0x0)) || (puVar6 == (uint *)0x0)) ||
     (pbVar7 == (byte *)0x0)) {
    uVar10 = 0x41;
  }
  else {
    local_8 = FUN_011b2140(piVar2);
    if (local_8 == (int *)0x0) {
LAB_011ca4c6: ;
      uVar10 = 0x10;
    }
    else {
      bVar1 = FUN_011b1de0((int)piVar2,(int *)puVar6);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        uVar10 = 0x10;
      }
      else {
        do {
          do {
            iVar8 = FUN_011adb40();
            if (iVar8 == 0) {
              uVar10 = 0x68;
              goto LAB_011ca5ec;
            }
          } while (*(int *)(pbVar4 + 4) == 0);
          iVar8 = FUN_011b29b0(piVar2,local_8,(int *)pbVar4,0,0,puVar3);
          if (iVar8 == 0) goto LAB_011ca4c6;
          puVar9 = (undefined4 *)FUN_011838a0(piVar2);
          iVar8 = FUN_011838a0(puVar9);
          if (iVar8 == 0x196) {
            iVar8 = FUN_011b2470(piVar2,local_8,pbVar7,0,puVar3);
          }
          else {
            iVar8 = FUN_011b24d0(piVar2,local_8,pbVar7,0,puVar3);
          }
          if (iVar8 == 0) goto LAB_011ca4c6;
          iVar8 = FUN_011ad520((int *)pbVar5,(int *)pbVar7,puVar6,(int)puVar3);
          if (iVar8 == 0) goto LAB_011ca59c;
        } while (*(int *)(pbVar5 + 4) == 0);
        piVar2 = FUN_01187e90((int *)pbVar4,(int *)pbVar4,puVar6,(int)puVar3);
        if (piVar2 != (int *)0x0) {
          if ((byte *)*param_4 != (byte *)0x0) {
            FUN_0117a910((byte *)*param_4);
          }
          if ((byte *)*param_3 != (byte *)0x0) {
            FUN_0117a910((byte *)*param_3);
          }
          *param_4 = pbVar5;
          *param_3 = pbVar4;
          local_4 = 1;
          goto LAB_011ca616;
        }
LAB_011ca59c: ;
        uVar10 = 3;
      }
    }
  }
LAB_011ca5ec: ;
  FUN_01180d50(0x2a,0x67,uVar10,0,0);
  if (pbVar4 != (byte *)0x0) {
    FUN_0117a910(pbVar4);
  }
  if (pbVar5 != (byte *)0x0) {
    FUN_0117a910(pbVar5);
  }
LAB_011ca616: ;
  if (param_2 == (undefined4 *)0x0) {
    FUN_01187ad0((int)puVar3);
  }
  if (puVar6 != (uint *)0x0) {
    FUN_0117a970((int *)puVar6);
  }
  if (local_8 != (int *)0x0) {
    FUN_011b21d0(local_8);
  }
  if (pbVar7 != (byte *)0x0) {
    FUN_0117a910(pbVar7);
  }
  return local_4;
}

// FUN_011ca680 @ 0x011ca680 (SporeApp(V2).c:2206127) [code_label, frame, regvars]
undefined4 * FUN_011ca680(byte *param_1, int param_2, byte *param_3, int *param_4, int param_5)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_011ca77a();
  extern uint LAB_011ca7a6();
  extern uint LAB_011ca87a();
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined3 extraout_var;
  int *piVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar7 = (uint *)0x0;
  local_8 = (byte *)0x0;
  local_10 = (byte *)0x0;
  local_c = (byte *)0x0;
  puVar3 = FUN_011b3140(param_5);
  iVar4 = FUN_011922c0(param_5);
  local_4 = (int *)FUN_01192300(param_5);
  if (((iVar4 == 0) || (local_4 == (int *)0x0)) || (puVar3 == (undefined4 *)0x0)) {
    uVar9 = 0x43;
  }
  else {
    puVar3 = (undefined4 *)FUN_011d0370();
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)puVar3[1];
      puVar5 = FUN_01187a80();
      if (((puVar5 == (undefined4 *)0x0) || (puVar7 = FUN_0117a9d0(), puVar7 == (uint *)0x0)) ||
         ((local_c = (byte *)FUN_0117a9d0(), local_c == (byte *)0x0 ||
          (local_10 = (byte *)FUN_0117a9d0(), local_10 == (byte *)0x0)))) {
LAB_011ca7a6: ;
        uVar9 = 0x41;
      }
      else {
        bVar2 = FUN_011b1de0(iVar4,(int *)puVar7);
        if (CONCAT31(extraout_var,bVar2) == 0) {
          uVar9 = 0x10;
        }
        else {
          iVar4 = FUN_0117a8e0((int *)puVar7);
          if ((int)(iVar4 + 7 + (iVar4 + 7 >> 0x1f & 7U)) >> 3 < param_2) {
            uVar9 = 0x65;
          }
          else {
            piVar6 = FUN_0117ac80(param_1,param_2,(int *)local_10);
            if (piVar6 == (int *)0x0) {
LAB_011ca77a: ;
              uVar9 = 3;
            }
            else {
              do {
                if ((param_3 == (byte *)0x0) || (param_4 == (int *)0x0)) {
                  iVar4 = FUN_011bd4b0(param_5,puVar5,&local_8,puVar3);
                  pbVar8 = local_8;
                  if (iVar4 == 0) {
                    uVar9 = 0x2a;
                    goto LAB_011ca7ac;
                  }
                }
                else {
                  piVar6 = FUN_0117ab40((int *)*puVar3,param_4);
                  pbVar8 = param_3;
                  if (piVar6 == (int *)0x0) goto LAB_011ca7a6;
                }
                iVar4 = FUN_011ad640((int *)local_c,local_4,(int *)*puVar3,puVar7,(int)puVar5);
                if (((iVar4 == 0) ||
                    (iVar4 = FUN_011ad5b0(piVar1,(undefined4 *)local_c,(undefined4 *)local_10,
                                          (int *)puVar7), iVar4 == 0)) ||
                   (iVar4 = FUN_011ad640(piVar1,piVar1,(int *)pbVar8,puVar7,(int)puVar5), iVar4 == 0
                   )) goto LAB_011ca77a;
                if (piVar1[1] != 0) goto LAB_011ca87a;
              } while ((param_3 == (byte *)0x0) || (param_4 == (int *)0x0));
              uVar9 = 0x6a;
            }
          }
        }
      }
LAB_011ca7ac: ;
      FUN_01180d50(0x2a,0x65,uVar9,0,0);
      FUN_011d0380();
      puVar3 = (undefined4 *)0x0;
LAB_011ca87a: ;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_01187ad0((int)puVar5);
      }
      if (local_10 != (byte *)0x0) {
        FUN_0117a910(local_10);
      }
      if (local_c != (byte *)0x0) {
        FUN_0117a910(local_c);
      }
      if (puVar7 != (uint *)0x0) {
        FUN_0117a970((int *)puVar7);
      }
      if (local_8 != (byte *)0x0) {
        FUN_0117a910(local_8);
      }
      return puVar3;
    }
    uVar9 = 0x41;
  }
  FUN_01180d50(0x2a,0x65,uVar9,0,0);
  return (undefined4 *)0x0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011ca8f0 @ 0x011ca8f0 (SporeApp(V2).c:2206240) [regvars]
uint FUN_011ca8f0(byte *param_1, int param_2, undefined4 *param_3, int param_4)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined3 extraout_var;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *local_14;
  uint local_10;
  
  local_10 = 0xffffffff;
  local_14 = (int *)0x0;
  if ((((param_4 == 0) || (piVar2 = (int *)FUN_011922c0(param_4), piVar2 == (int *)0x0)) ||
      (iVar3 = FUN_011874d0(param_4), iVar3 == 0)) || (param_3 == (undefined4 *)0x0)) {
    uVar13 = 0x67;
  }
  else {
    puVar4 = FUN_01187a80();
    if (puVar4 != (undefined4 *)0x0) {
      FUN_01187b00((int)puVar4);
      puVar5 = (uint *)FUN_01187b90((int)puVar4);
      piVar6 = FUN_01187b90((int)puVar4);
      piVar7 = FUN_01187b90((int)puVar4);
      piVar8 = FUN_01187b90((int)puVar4);
      piVar9 = FUN_01187b90((int)puVar4);
      if (piVar9 == (int *)0x0) {
        FUN_01180d50(0x2a,0x66,3,0,0);
      }
      else {
        bVar1 = FUN_011b1de0((int)piVar2,(int *)puVar5);
        if (CONCAT31(extraout_var,bVar1) == 0) {
          FUN_01180d50(0x2a,0x66,0x10,0,0);
        }
        else {
          piVar11 = (int *)*param_3;
          if ((((piVar11[1] == 0) || (piVar11[3] != 0)) ||
              ((iVar10 = BN_CTX_get(piVar11,(int *)puVar5), -1 < iVar10 ||
               ((piVar11 = (int *)param_3[1], piVar11[1] == 0 || (piVar11[3] != 0)))))) ||
             (iVar10 = BN_CTX_get(piVar11,(int *)puVar5), -1 < iVar10)) {
            FUN_01180d50(0x2a,0x66,100,0,0);
            local_10 = 0;
          }
          else {
            piVar11 = FUN_01187e90(piVar7,(int *)param_3[1],puVar5,(int)puVar4);
            if (piVar11 == (int *)0x0) {
              FUN_01180d50(0x2a,0x66,3,0,0);
            }
            else {
              piVar11 = FUN_0117ac80(param_1,param_2,piVar8);
              if (piVar11 == (int *)0x0) {
                FUN_01180d50(0x2a,0x66,3,0,0);
              }
              else {
                iVar10 = FUN_011ad640(piVar6,piVar8,piVar7,puVar5,(int)puVar4);
                if (iVar10 == 0) {
                  FUN_01180d50(0x2a,0x66,3,0,0);
                }
                else {
                  iVar10 = FUN_011ad640(piVar7,(int *)*param_3,piVar7,puVar5,(int)puVar4);
                  if (iVar10 == 0) {
                    FUN_01180d50(0x2a,0x66,3,0,0);
                  }
                  else {
                    local_14 = FUN_011b2140(piVar2);
                    if (local_14 == (int *)0x0) {
                      FUN_01180d50(0x2a,0x66,0x41,0,0);
                    }
                    else {
                      iVar3 = FUN_011b29b0(piVar2,local_14,piVar6,iVar3,(int)piVar7,puVar4);
                      if (iVar3 == 0) {
                        FUN_01180d50(0x2a,0x66,0x10,0,0);
                      }
                      else {
                        puVar12 = (undefined4 *)FUN_011838a0(piVar2);
                        iVar3 = FUN_011838a0(puVar12);
                        if (iVar3 == 0x196) {
                          iVar3 = FUN_011b2470(piVar2,local_14,piVar9,0,puVar4);
                        }
                        else {
                          iVar3 = FUN_011b24d0(piVar2,local_14,piVar9,0,puVar4);
                        }
                        if (iVar3 == 0) {
                          FUN_01180d50(0x2a,0x66,0x10,0,0);
                        }
                        else {
                          iVar3 = FUN_011ad520(piVar6,piVar9,puVar5,(int)puVar4);
                          if (iVar3 == 0) {
                            FUN_01180d50(0x2a,0x66,3,0,0);
                          }
                          else {
                            iVar3 = BN_CTX_get(piVar6,(int *)*param_3);
                            local_10 = (uint)(iVar3 == 0);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_01187b50((int)puVar4);
      FUN_01187ad0((int)puVar4);
      if (local_14 != (int *)0x0) {
        FUN_011b21d0(local_14);
      }
      return local_10;
    }
    uVar13 = 0x41;
  }
  FUN_01180d50(0x2a,0x66,uVar13,0,0);
  return 0xffffffff;
}

// FUN_011cac10 @ 0x011cac10 (SporeApp(V2).c:2206368) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011cac10_ghidra(void)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f22dc,1);
  return GHIDRA_UNKNOWN_RET;
}

// X509_REQ_get_attr_by_OBJ @ 0x011cac20 (SporeApp(V2).c:2206377)
undefined4 X509_REQ_get_attr_by_OBJ(int param_1)
{
  return *(undefined4 *)(param_1 + 0x18);
}

// FUN_011cb490 @ 0x011cb490 (SporeApp(V2).c:2206729) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_011cb490_ghidra(int *param_1)
{
  extern uint LAB_011cb565();
  int *in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EDI;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_01187b00(unaff_EDI);
  piVar1 = FUN_01187b90(unaff_EDI);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*in_EAX + 0x84))((void *)(in_EAX));
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*in_EAX + 0x84))((void *)(in_EAX));
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
        if (iVar2 != 0) {
          iVar2 = (**(code **)(*in_EAX + 0x84))((void *)(in_EAX));
          if (iVar2 != 0) {
            iVar2 = (**(code **)(*in_EAX + 0x84))((void *)(in_EAX));
            if (iVar2 != 0) {
              iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
              if (iVar2 != 0) {
                iVar2 = FUN_011cbfb0(param_1,param_1,piVar1);
                uVar3 = 1;
                if (iVar2 != 0) goto LAB_011cb565;
              }
            }
          }
        }
      }
    }
  }
  uVar3 = local_4;
LAB_011cb565: ;
  FUN_01187b50(unaff_EDI);
  return uVar3;
}

// FUN_011cb580 @ 0x011cb580 (SporeApp(V2).c:2206773) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_011cb580_ghidra(int *param_1, int *param_2)
{
  extern uint LAB_011cb67e();
  int *in_EAX;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 uVar4;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_01187b00(unaff_ESI);
  piVar1 = FUN_01187b90(unaff_ESI);
  piVar2 = FUN_01187b90(unaff_ESI);
  if (piVar2 != (int *)0x0) {
    piVar1 = FUN_0117ab40(piVar1,param_1);
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
        if (iVar3 != 0) {
          iVar3 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
          if (iVar3 != 0) {
            iVar3 = FUN_011cbfb0(unaff_EBX,unaff_EBX,param_2);
            if (iVar3 != 0) {
              iVar3 = (**(code **)(*in_EAX + 0x84))((void *)(in_EAX));
              if (iVar3 != 0) {
                iVar3 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
                if (iVar3 != 0) {
                  iVar3 = FUN_011cbfb0(param_2,param_2,piVar2);
                  uVar4 = 1;
                  if (iVar3 != 0) goto LAB_011cb67e;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar4 = local_4;
LAB_011cb67e: ;
  FUN_01187b50(unaff_ESI);
  return uVar4;
}

// FUN_011cb690 @ 0x011cb690 (SporeApp(V2).c:2206823) [ci_lift, code_label, regvars, vcall_this]
byte FUN_011cb690_ghidra(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  extern uint LAB_011cb93c();
  int *in_EAX;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EBX;
  byte bVar4;
  int unaff_EDI;
  
  if (param_4[1] == 0) {
    FUN_0117ac20(param_5,0);
    FUN_0117ac20(unaff_EBX,0);
    return 1;
  }
  if (unaff_EBX[1] == 0) {
    piVar1 = FUN_0117ab40(param_5,param_1);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = FUN_011cbfb0(unaff_EBX,param_1,param_2);
    return -(iVar2 != 0) & 2;
  }
  FUN_01187b00(unaff_EDI);
  FUN_01187b90(unaff_EDI);
  piVar1 = FUN_01187b90(unaff_EDI);
  piVar3 = FUN_01187b90(unaff_EDI);
  if (piVar3 != (int *)0x0) {
    iVar2 = FUN_0117ac20(piVar3,1);
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
        if (iVar2 != 0) {
          iVar2 = FUN_011cbfb0(param_4,param_4,param_3);
          if (iVar2 != 0) {
            iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
            if (iVar2 != 0) {
              iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
              if (iVar2 != 0) {
                iVar2 = FUN_011cbfb0(unaff_EBX,unaff_EBX,param_5);
                if (iVar2 != 0) {
                  iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
                  if (iVar2 != 0) {
                    iVar2 = (**(code **)(*in_EAX + 0x84))((void *)(in_EAX));
                    if (iVar2 != 0) {
                      iVar2 = FUN_011cbfb0(piVar1,piVar1,param_2);
                      if (iVar2 != 0) {
                        iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
                        if (iVar2 != 0) {
                          iVar2 = FUN_011cbfb0(piVar1,piVar1,unaff_EBX);
                          if (iVar2 != 0) {
                            iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
                            if (iVar2 != 0) {
                              iVar2 = (**(code **)(*in_EAX + 0x88))((void *)(in_EAX));
                              if (iVar2 != 0) {
                                iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
                                if (iVar2 != 0) {
                                  iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
                                  if (iVar2 != 0) {
                                    iVar2 = FUN_011cbfb0(unaff_EBX,param_5,param_1);
                                    if (iVar2 != 0) {
                                      iVar2 = (**(code **)(*in_EAX + 0x80))((void *)(in_EAX));
                                      if (iVar2 != 0) {
                                        iVar2 = FUN_011cbfb0(unaff_EBX,unaff_EBX,param_2);
                                        bVar4 = 2;
                                        if (iVar2 != 0) goto LAB_011cb93c;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  bVar4 = 0;
LAB_011cb93c: ;
  FUN_01187b50(unaff_EDI);
  return bVar4;
}

// FUN_011cb950 @ 0x011cb950 (SporeApp(V2).c:2206918) [ci_lift, code_label, frame, regvars, vcall_this_explicit]
undefined4 FUN_011cb950_ghidra(int *param_1, int *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011cbc2b();
  uint uVar1;
  byte bVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined4 uVar8;
  int *piVar9;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  if (param_2 == param_4) {
    FUN_01180d50(0x10,0xd0,0x70,0,0);
  }
  else {
    if ((((param_3 == (int *)0x0) || (param_3[1] == 0)) || (param_4 == (int *)0x0)) ||
       (iVar3 = ec_group_op_60(param_1,param_4), iVar3 != 0)) {
      uVar8 = FUN_011b2300(param_1,param_2);
      return uVar8;
    }
    if (param_4[0x10] != 0) {
      FUN_01187b00(in_EAX);
      piVar4 = FUN_01187b90(in_EAX);
      piVar5 = FUN_01187b90(in_EAX);
      if (piVar5 != (int *)0x0) {
        piVar6 = param_4 + 1;
        iVar3 = FUN_011cc040(piVar4,piVar6,(uint *)(param_1 + 0x17));
        if (((iVar3 != 0) && (iVar3 = FUN_0117ac20(piVar5,1), iVar3 != 0)) &&
           ((iVar3 = (**(code **)(*param_1 + 0x84))(param_1,param_2 + 6,piVar4), iVar3 != 0 &&
            ((iVar3 = (**(code **)(*param_1 + 0x84))(param_1,param_2 + 1,param_2 + 6), iVar3 != 0 &&
             (iVar3 = FUN_011cbfb0(param_2 + 1,param_2 + 1,param_1 + 0x21), iVar3 != 0)))))) {
          iVar3 = param_3[1];
          uVar1 = *(uint *)(*param_3 + -4 + iVar3 * 4);
          iVar7 = iVar3 + -1;
          iStack_1c = 0x1f;
          uStack_18 = 0x80000000;
          if (-1 < (int)uVar1) {
            do {
              iStack_1c = iStack_1c + -1;
              uStack_18 = uStack_18 >> 1;
            } while ((uStack_18 & uVar1) == 0);
          }
          iStack_1c = iStack_1c + -1;
          uStack_18 = uStack_18 >> 1;
          if (uStack_18 == 0) {
            iVar7 = iVar3 + -2;
            uStack_18 = 0x80000000;
            iStack_1c = 0x1f;
          }
          for (; -1 < iVar7; iVar7 = iVar7 + -1) {
            for (; -1 < iStack_1c; iStack_1c = iStack_1c + -1) {
              if ((*(uint *)(*param_3 + iVar7 * 4) & uStack_18) == 0) {
                iVar3 = FUN_011cb580(piVar6,param_2 + 1);
                piVar9 = piVar4;
                if (iVar3 == 0) goto LAB_011cbc2b;
              }
              else {
                iVar3 = FUN_011cb580(piVar6,piVar4);
                if (iVar3 == 0) goto LAB_011cbc2b;
                piVar9 = param_2 + 1;
              }
              iVar3 = FUN_011cb490(piVar9);
              if (iVar3 == 0) goto LAB_011cbc2b;
              uStack_18 = uStack_18 >> 1;
            }
            iStack_1c = 0x1f;
            uStack_18 = 0x80000000;
          }
          bVar2 = FUN_011cb690(piVar6,param_4 + 6,piVar4,piVar5,param_2 + 1);
          if (CONCAT31(extraout_var,bVar2) != 0) {
            if (CONCAT31(extraout_var,bVar2) == 1) {
              iVar3 = FUN_011b2300(param_1,param_2);
              if (iVar3 == 0) goto LAB_011cbc2b;
            }
            else {
              iVar3 = FUN_0117ac20(param_2 + 0xb,1);
              if (iVar3 == 0) goto LAB_011cbc2b;
              param_2[0x10] = 1;
            }
            BN_set_negative_1e8920((int)(param_2 + 1),0);
            BN_set_negative_1e8920((int)(param_2 + 6),0);
            local_4 = 1;
          }
        }
      }
LAB_011cbc2b: ;
      FUN_01187b50(in_EAX);
      return local_4;
    }
  }
  return 0;
}
#undef iStack_1c
#undef uStack_18
#undef local_4

// FUN_011cbe30 @ 0x011cbe30 (SporeApp(V2).c:2207086) [ci_lift, frame, regvars]
void FUN_011cbe30_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint *unaff_EDI;
#define local_20 GHIDRA_FARR(uint, [4], 0x20)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_20[1] = in_EAX & 0x3fffffff;
  local_20[2] = local_20[1] * 2;
  local_20[3] = local_20[2] ^ local_20[1];
  local_10 = local_20[1] << 2;
  local_8 = local_10 ^ local_20[2];
  local_4 = local_10 ^ local_20[2] ^ local_20[1];
  local_c = local_10 ^ local_20[1];
  local_20[0] = 0;
  uVar1 = local_20[(uint)this >> 3 & 7] * 8 ^ local_20[(uint)this & 7] ^
          local_20[(uint)this >> 6 & 7] << 6 ^ local_20[(uint)this >> 9 & 7] << 9 ^
          local_20[(uint)this >> 0xc & 7] << 0xc ^ local_20[(uint)this >> 0xf & 7] << 0xf ^
          local_20[(uint)this >> 0x12 & 7] << 0x12 ^ local_20[(uint)this >> 0x15 & 7] << 0x15 ^
          local_20[(uint)this >> 0x18 & 7] << 0x18 ^ local_20[(uint)this >> 0x1b & 7] << 0x1b ^
          local_20[(uint)this >> 0x1e] << 0x1e;
  uVar2 = local_20[(uint)this >> 3 & 7] >> 0x1d ^ local_20[(uint)this >> 6 & 7] >> 0x1a ^
          local_20[(uint)this >> 9 & 7] >> 0x17 ^ local_20[(uint)this >> 0xc & 7] >> 0x14 ^
          local_20[(uint)this >> 0xf & 7] >> 0x11 ^ local_20[(uint)this >> 0x12 & 7] >> 0xe ^
          local_20[(uint)this >> 0x15 & 7] >> 0xb ^ local_20[(uint)this >> 0x18 & 7] >> 8 ^
          local_20[(uint)this >> 0x1b & 7] >> 5 ^ local_20[(uint)this >> 0x1e] >> 2;
  if ((in_EAX >> 0x1e & 1) != 0) {
    uVar1 = uVar1 ^ (int)this << 0x1e;
    uVar2 = uVar2 ^ (uint)this >> 2;
  }
  if ((in_EAX >> 0x1e & 2) != 0) {
    *param_1 = uVar2 ^ (uint)this >> 1;
    *unaff_EDI = uVar1 ^ (int)this << 0x1f;
    return;
  }
  *param_1 = uVar2;
  *unaff_EDI = uVar1;
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011cbfb0 @ 0x011cbfb0 (SporeApp(V2).c:2207134)
undefined4 FUN_011cbfb0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_3;
  if (param_2[1] < param_3[1]) {
    piVar2 = param_2;
    param_2 = param_3;
  }
  if (param_1[2] < param_2[1]) {
    FUN_0117ab00(param_1,param_2[1]);
  }
  iVar1 = 0;
  if (0 < piVar2[1]) {
    do {
      *(uint *)(*param_1 + iVar1 * 4) =
           *(uint *)(*param_2 + iVar1 * 4) ^ *(uint *)(*piVar2 + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < piVar2[1]);
  }
  if (iVar1 < param_2[1]) {
    do {
      *(undefined4 *)(*param_1 + iVar1 * 4) = *(undefined4 *)(*param_2 + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2[1]);
  }
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if (0 < iVar1) {
    piVar2 = (int *)(*param_1 + -4 + iVar1 * 4);
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + -1;
      if (iVar1 != 0) {
        return 1;
      }
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
  }
  return 1;
}

// FUN_011cc040 @ 0x011cc040 (SporeApp(V2).c:2207180)
undefined4 FUN_011cc040(int *param_1, int *param_2, uint *param_3)
{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  sbyte sVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  int local_8;
  uint *local_4;
  
  if (*param_3 == 0) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  if (param_2 != param_1) {
    piVar3 = param_1;
    if (param_1[2] < param_2[1]) {
      piVar3 = FUN_0117ab00(param_1,param_2[1]);
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar4 = 0;
    if (0 < param_2[1]) {
      do {
        *(undefined4 *)(*param_1 + iVar4 * 4) = *(undefined4 *)(*param_2 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2[1]);
    }
    param_1[1] = param_2[1];
  }
  puVar2 = (uint *)*param_1;
  uVar8 = *param_3 >> 5;
  uVar10 = param_1[1] - 1;
  bVar12 = uVar10 == uVar8;
  if ((int)uVar8 < (int)uVar10) {
    local_4 = puVar2 + (uVar10 - uVar8);
    do {
      uVar5 = puVar2[uVar10];
      if (uVar5 == 0) {
        uVar10 = uVar10 - 1;
        local_4 = local_4 + -1;
      }
      else {
        puVar1 = param_3 + 1;
        puVar2[uVar10] = 0;
        uVar9 = *puVar1;
        local_8 = 1;
        while (uVar9 != 0) {
          uVar9 = *param_3 - *puVar1;
          uVar11 = uVar9 & 0x8000001f;
          if ((int)uVar11 < 0) {
            uVar11 = (uVar11 - 1 | 0xffffffe0) + 1;
          }
          puVar1 = puVar2 + (uVar10 - ((int)(uVar9 + ((int)uVar9 >> 0x1f & 0x1fU)) >> 5));
          *puVar1 = *puVar1 ^ uVar5 >> ((byte)uVar11 & 0x1f);
          if (uVar11 != 0) {
            puVar1[-1] = puVar1[-1] ^ uVar5 << (0x20 - (byte)uVar11 & 0x1f);
          }
          local_8 = local_8 + 1;
          puVar1 = param_3 + local_8;
          uVar9 = param_3[local_8];
        }
        uVar9 = *param_3;
        sVar6 = (sbyte)(uVar9 & 0x1f);
        *local_4 = *local_4 ^ uVar5 >> sVar6;
        if ((uVar9 & 0x1f) != 0) {
          local_4[-1] = local_4[-1] ^ uVar5 << (0x20U - sVar6 & 0x1f);
        }
      }
      bVar12 = uVar10 == uVar8;
    } while (!bVar12 && (int)uVar8 <= (int)uVar10);
  }
  if (bVar12) {
    while( true ) {
      sVar6 = (sbyte)(*param_3 & 0x1f);
      uVar10 = puVar2[uVar8] >> sVar6;
      if (uVar10 == 0) break;
      bVar7 = 0x20 - sVar6;
      if ((*param_3 & 0x1f) != 0) {
        puVar2[uVar8] = (puVar2[uVar8] << (bVar7 & 0x1f)) >> (bVar7 & 0x1f);
      }
      *puVar2 = *puVar2 ^ uVar10;
      puVar1 = param_3 + 1;
      iVar4 = 1;
      uVar5 = param_3[1];
      while (uVar5 != 0) {
        uVar9 = *puVar1 & 0x1f;
        sVar6 = (sbyte)uVar9;
        uVar5 = *puVar1 >> 5;
        puVar2[uVar5] = puVar2[uVar5] ^ uVar10 << sVar6;
        uVar11 = uVar10 >> (0x20U - sVar6 & 0x1f);
        if ((uVar9 != 0) && (uVar11 != 0)) {
          puVar2[uVar5 + 1] = puVar2[uVar5 + 1] ^ uVar11;
        }
        iVar4 = iVar4 + 1;
        puVar1 = param_3 + iVar4;
        uVar5 = param_3[iVar4];
      }
    }
  }
  if (0 < param_1[1]) {
    piVar3 = (int *)(*param_1 + -4 + param_1[1] * 4);
    do {
      iVar4 = *piVar3;
      piVar3 = piVar3 + -1;
      if (iVar4 != 0) {
        return 1;
      }
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
  }
  return 1;
}

// FUN_011cc270 @ 0x011cc270 (SporeApp(V2).c:2207305)
undefined4 FUN_011cc270(int *param_1, int *param_2, uint *param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  FUN_01187b00(param_4);
  piVar3 = FUN_01187b90(param_4);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar4 = piVar3;
  if (piVar3[2] < param_2[1] * 2) {
    piVar4 = FUN_0117ab00(piVar3,param_2[1] * 2);
  }
  if (piVar4 != (int *)0x0) {
    iVar5 = param_2[1] + -1;
    while (-1 < iVar5) {
      uVar1 = *(uint *)(*param_2 + iVar5 * 4);
      *(uint *)(*piVar3 + 4 + iVar5 * 8) =
           ((*(int *)(&DAT_014f23f0 + (uVar1 >> 0x1c) * 4) << 8 |
            *(uint *)(&DAT_014f23f0 + (uVar1 >> 0x18 & 0xf) * 4)) << 8 |
           *(uint *)(&DAT_014f23f0 + (uVar1 >> 0x14 & 0xf) * 4)) << 8 |
           *(uint *)(&DAT_014f23f0 + (uVar1 >> 0x10 & 0xf) * 4);
      uVar1 = *(uint *)(*param_2 + iVar5 * 4);
      iVar5 = iVar5 + -1;
      *(uint *)(*piVar3 + 8 + iVar5 * 8) =
           ((*(int *)(&DAT_014f23f0 + (uVar1 >> 0xc & 0xf) * 4) << 8 |
            *(uint *)(&DAT_014f23f0 + (uVar1 >> 8 & 0xf) * 4)) << 8 |
           *(uint *)(&DAT_014f23f0 + (uVar1 >> 4 & 0xf) * 4)) << 8 |
           *(uint *)(&DAT_014f23f0 + (uVar1 & 0xf) * 4);
    }
    uVar6 = 0;
    iVar5 = param_2[1];
    iVar2 = iVar5 * 2;
    piVar3[1] = iVar2;
    if (0 < iVar2) {
      piVar4 = (int *)(*piVar3 + -4 + iVar5 * 8);
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + -1;
        if (iVar5 != 0) break;
        piVar3[1] = piVar3[1] + -1;
      } while (0 < piVar3[1]);
    }
    iVar5 = FUN_011cc040(param_1,piVar3,param_3);
    if (iVar5 != 0) {
      uVar6 = 1;
    }
  }
  FUN_01187b50(param_4);
  return uVar6;
}

// FUN_011cc3d0 @ 0x011cc3d0 (SporeApp(V2).c:2207366)
int FUN_011cc3d0(int *param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if ((param_1[1] != 0) && (uVar1 = ec_wNAF_mul(param_1,0), uVar1 != 0)) {
    iVar3 = param_1[1] + -1;
    if (-1 < iVar3) {
      iVar5 = iVar3 * 0x20;
      do {
        if (*(int *)(*param_1 + iVar3 * 4) != 0) {
          uVar1 = 0x80000000;
          iVar2 = 0x1f;
          do {
            if ((*(uint *)(*param_1 + iVar3 * 4) & uVar1) != 0) {
              if (iVar4 < param_3) {
                *(int *)(param_2 + iVar4 * 4) = iVar5 + iVar2;
              }
              iVar4 = iVar4 + 1;
            }
            if ((*(uint *)(*param_1 + iVar3 * 4) & uVar1 >> 1) != 0) {
              if (iVar4 < param_3) {
                *(int *)(param_2 + iVar4 * 4) = iVar5 + -1 + iVar2;
              }
              iVar4 = iVar4 + 1;
            }
            if ((*(uint *)(*param_1 + iVar3 * 4) & uVar1 >> 2) != 0) {
              if (iVar4 < param_3) {
                *(int *)(param_2 + iVar4 * 4) = iVar5 + -2 + iVar2;
              }
              iVar4 = iVar4 + 1;
            }
            if ((*(uint *)(*param_1 + iVar3 * 4) & uVar1 >> 3) != 0) {
              if (iVar4 < param_3) {
                *(int *)(param_2 + iVar4 * 4) = iVar5 + -3 + iVar2;
              }
              iVar4 = iVar4 + 1;
            }
            uVar1 = uVar1 >> 4;
            iVar2 = iVar2 + -4;
          } while (-1 < iVar2);
        }
        iVar3 = iVar3 + -1;
        iVar5 = iVar5 + -0x20;
      } while (-1 < iVar3);
    }
    return iVar4;
  }
  return 0;
}

// FUN_011cc4d0 @ 0x011cc4d0 (SporeApp(V2).c:2207424)
int FUN_011cc4d0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = FUN_0117a8e0(param_3);
  puVar2 = (uint *)ERR_put_error_166c90(iVar1 * 4,".\\crypto\\bn\\bn_gf2m.c",0x1a8);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  iVar3 = FUN_011cc3d0(param_3,(int)puVar2,iVar1);
  if ((iVar3 != 0) && (iVar3 <= iVar1)) {
    iVar1 = FUN_011cc040(param_1,param_2,puVar2);
    CRYPTO_free_1654c0(puVar2);
    return iVar1;
  }
  FUN_01180d50(3,0x83,0x6a,0,0);
  CRYPTO_free_1654c0(puVar2);
  return iVar3;
}

// FUN_011cc570 @ 0x011cc570 (SporeApp(V2).c:2207449) [ci_lift, frame]
undefined4 FUN_011cc570_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  void *this;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *this_00;
  int iVar7;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_20 = 0;
  if (param_2 == param_3) {
    uVar2 = FUN_011cc270(param_1,param_2,param_4,param_5);
    return uVar2;
  }
  FUN_01187b00(param_5);
  piVar3 = FUN_01187b90(param_5);
  if (piVar3 != (int *)0x0) {
    iVar6 = param_2[1] + 4 + param_3[1];
    piVar4 = piVar3;
    if (piVar3[2] < iVar6) {
      piVar4 = FUN_0117ab00(piVar3,iVar6);
    }
    if (piVar4 != (int *)0x0) {
      iVar5 = 0;
      piVar3[1] = iVar6;
      if (0 < iVar6) {
        do {
          *(undefined4 *)(*piVar3 + iVar5 * 4) = 0;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
      }
      iVar6 = param_3[1];
      local_24 = 0;
      if (0 < iVar6) {
        iVar5 = param_2[1];
        do {
          iVar7 = local_24 * 4;
          this = *(void **)(iVar7 + *param_3);
          if (local_24 + 1 == iVar6) {
            this_00 = (void *)0x0;
          }
          else {
            this_00 = (void *)((undefined4 *)(iVar7 + *param_3))[1];
          }
          local_28 = 0;
          if (0 < iVar5) {
            do {
              FUN_011cbe30(this_00,&local_4);
              FUN_011cbe30(this,&local_c);
              FUN_011cbe30((void *)((uint)this_00 ^ (uint)this),&local_18);
              local_8 = local_8 ^ local_18 ^ local_4 ^ local_c;
              *(uint *)(*piVar3 + iVar7) = *(uint *)(*piVar3 + iVar7) ^ local_10;
              local_c = local_10 ^ local_18 ^ local_14 ^ local_4 ^ local_8;
              puVar1 = (uint *)(*piVar3 + 4 + iVar7);
              *puVar1 = *puVar1 ^ local_c;
              puVar1 = (uint *)(*piVar3 + 8 + iVar7);
              *puVar1 = *puVar1 ^ local_8;
              puVar1 = (uint *)(*piVar3 + 0xc + iVar7);
              *puVar1 = *puVar1 ^ local_4;
              iVar5 = param_2[1];
              local_28 = local_28 + 2;
              iVar7 = iVar7 + 8;
            } while (local_28 < iVar5);
          }
          iVar6 = param_3[1];
          local_24 = local_24 + 2;
        } while (local_24 < iVar6);
      }
      if (0 < piVar3[1]) {
        piVar4 = (int *)(*piVar3 + -4 + piVar3[1] * 4);
        do {
          iVar6 = *piVar4;
          piVar4 = piVar4 + -1;
          if (iVar6 != 0) break;
          piVar3[1] = piVar3[1] + -1;
        } while (0 < piVar3[1]);
      }
      iVar6 = FUN_011cc040(param_1,piVar3,param_4);
      if (iVar6 != 0) {
        local_20 = 1;
      }
    }
  }
  FUN_01187b50(param_5);
  return local_20;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011cc7b0 @ 0x011cc7b0 (SporeApp(V2).c:2207551)
int FUN_011cc7b0(int *param_1, int *param_2, int *param_3, int *param_4, int param_5)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = FUN_0117a8e0(param_4);
  puVar2 = (uint *)ERR_put_error_166c90(iVar1 * 4,".\\crypto\\bn\\bn_gf2m.c",0x1f7);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  iVar3 = FUN_011cc3d0(param_4,(int)puVar2,iVar1);
  if ((iVar3 != 0) && (iVar3 <= iVar1)) {
    iVar1 = FUN_011cc570(param_1,param_2,param_3,puVar2,param_5);
    CRYPTO_free_1654c0(puVar2);
    return iVar1;
  }
  FUN_01180d50(3,0x85,0x6a,0,0);
  CRYPTO_free_1654c0(puVar2);
  return iVar3;
}

// FUN_011cc860 @ 0x011cc860 (SporeApp(V2).c:2207576) [code_label]
undefined4 FUN_011cc860(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_011cc9e8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_8;
  
  FUN_01187b00(param_4);
  piVar1 = FUN_01187b90(param_4);
  local_8 = FUN_01187b90(param_4);
  piVar2 = FUN_01187b90(param_4);
  piVar3 = FUN_01187b90(param_4);
  if ((((piVar3 != (int *)0x0) && (iVar4 = FUN_0117ac20(piVar1,1), iVar4 != 0)) &&
      (iVar4 = FUN_011cc4d0(piVar2,param_2,param_3), iVar4 != 0)) &&
     ((piVar5 = FUN_0117ab40(piVar3,param_3), piVar5 != (int *)0x0 && (piVar2[1] != 0)))) {
    while( true ) {
      while ((piVar2[1] < 1 || ((*(byte *)*piVar2 & 1) == 0))) {
        iVar4 = FUN_0119edd0(piVar2,piVar2);
        if ((iVar4 == 0) ||
           (((0 < piVar1[1] && ((*(byte *)*piVar1 & 1) != 0)) &&
            (iVar4 = FUN_011cbfb0(piVar1,piVar1,param_3), iVar4 == 0)))) goto LAB_011cc9e8;
        iVar4 = FUN_0119edd0(piVar1,piVar1);
        if (iVar4 == 0) {
          FUN_01187b50(param_4);
          return 0;
        }
      }
      if ((piVar2[1] == 1) && (*(int *)*piVar2 == 1)) break;
      iVar4 = FUN_0117a8e0(piVar3);
      iVar6 = FUN_0117a8e0(piVar2);
      piVar5 = piVar3;
      piVar7 = piVar1;
      if (iVar6 < iVar4) {
        piVar5 = piVar2;
        piVar2 = piVar3;
        piVar7 = local_8;
        local_8 = piVar1;
      }
      iVar4 = FUN_011cbfb0(piVar2,piVar2,piVar5);
      if ((iVar4 == 0) ||
         (iVar4 = FUN_011cbfb0(piVar7,piVar7,local_8), piVar3 = piVar5, piVar1 = piVar7, iVar4 == 0)
         ) goto LAB_011cc9e8;
    }
    piVar3 = FUN_0117ab40(param_1,piVar1);
    if (piVar3 != (int *)0x0) {
      FUN_01187b50(param_4);
      return 1;
    }
  }
LAB_011cc9e8: ;
  FUN_01187b50(param_4);
  return 0;
}

// FUN_011cca00 @ 0x011cca00 (SporeApp(V2).c:2207637)
undefined4 FUN_011cca00(int *param_1, int *param_2, int *param_3, int *param_4, int param_5)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_01187b00(param_5);
  piVar1 = FUN_01187b90(param_5);
  if (((piVar1 != (int *)0x0) && (iVar2 = FUN_011cc860(piVar1,param_3,param_4,param_5), iVar2 != 0))
     && (iVar2 = FUN_011cc7b0(param_1,param_2,piVar1,param_4,param_5), iVar2 != 0)) {
    uVar3 = 1;
  }
  FUN_01187b50(param_5);
  return uVar3;
}

// FUN_011cca70 @ 0x011cca70 (SporeApp(V2).c:2207657)
void FUN_011cca70(int param_1)
{
  FUN_011db460(param_1);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}

// FUN_011cca90 @ 0x011cca90 (SporeApp(V2).c:2207668)
void FUN_011cca90(int param_1)
{
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_011abd90(*(int *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    FUN_0117a970(*(int **)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  FUN_011b4060(param_1);
  return;
}

// FUN_011ccae0 @ 0x011ccae0 (SporeApp(V2).c:2207685)
void FUN_011ccae0(int param_1)
{
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_011abd90(*(int *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(byte **)(param_1 + 0xa0) != (byte *)0x0) {
    FUN_0117a910(*(byte **)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  FUN_011db4a0(param_1);
  return;
}

// FUN_011ccb30 @ 0x011ccb30 (SporeApp(V2).c:2207702) [code_label]
undefined4 FUN_011ccb30(int param_1, int param_2)
{
  extern uint LAB_011ccbcb();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_011abd90(*(int *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(byte **)(param_1 + 0xa0) != (byte *)0x0) {
    FUN_0117a910(*(byte **)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  iVar1 = FUN_011db4d0(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x9c) != 0) {
    puVar2 = FUN_011ac040();
    *(undefined4 **)(param_1 + 0x9c) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = FUN_011abf60(puVar2,*(undefined4 **)(param_2 + 0x9c));
    if (puVar2 == (undefined4 *)0x0) goto LAB_011ccbcb;
  }
  if (*(int **)(param_2 + 0xa0) == (int *)0x0) {
    return 1;
  }
  piVar3 = FUN_0117b100(*(int **)(param_2 + 0xa0));
  *(int **)(param_1 + 0xa0) = piVar3;
  if (piVar3 != (int *)0x0) {
    return 1;
  }
LAB_011ccbcb: ;
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_011abd90(*(int *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return 0;
}

// FUN_011ccc00 @ 0x011ccc00 (SporeApp(V2).c:2207748)
int FUN_011ccc00(int *param_1, uint *param_2, int *param_3, int *param_4, undefined4 *param_5)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  int local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  if (param_1[0x27] != 0) {
    FUN_011abd90(param_1[0x27]);
    param_1[0x27] = 0;
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    FUN_0117a970((int *)param_1[0x28]);
    param_1[0x28] = 0;
  }
  if ((param_5 == (undefined4 *)0x0) &&
     (param_5 = FUN_01187a80(), local_8 = param_5, param_5 == (undefined4 *)0x0)) {
    return 0;
  }
  piVar1 = FUN_011ac040();
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_011abdd0(piVar1,(int *)param_2,(int)param_5);
    if (iVar2 == 0) {
      FUN_01180d50(0x10,0xbd,3,0,0);
    }
    else {
      piVar3 = FUN_0117a9d0();
      if (piVar3 != (int *)0x0) {
        piVar5 = piVar1 + 1;
        piVar6 = piVar1;
        puVar7 = param_5;
        ppuVar4 = FUN_0117a880();
        iVar2 = FUN_011abfc0(piVar3,(int *)ppuVar4,piVar5,piVar6,(int)puVar7);
        if (iVar2 != 0) {
          param_1[0x27] = (int)piVar1;
          piVar1 = (int *)0x0;
          param_1[0x28] = (int)piVar3;
          local_4 = FUN_011db540(param_1,param_2,param_3,param_4,param_5);
          if (local_4 == 0) {
            FUN_011abd90(param_1[0x27]);
            param_1[0x27] = 0;
            FUN_0117a970((int *)param_1[0x28]);
            param_1[0x28] = 0;
          }
        }
      }
    }
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  if (piVar1 != (int *)0x0) {
    FUN_011abd90((int)piVar1);
  }
  return local_4;
}

// FUN_011cceb0 @ 0x011cceb0 (SporeApp(V2).c:2207815)
undefined * FUN_011cceb0(void)
{
  return &DAT_014f2448;
}

// FUN_011cd1a0 @ 0x011cd1a0 (SporeApp(V2).c:2207823)
undefined * FUN_011cd1a0(void)
{
  return &DAT_014f24e0;
}

// FUN_011cd1b0 @ 0x011cd1b0 (SporeApp(V2).c:2207831) [ci_lift, regvars]
undefined4 FUN_011cd1b0_ghidra(int param_1)
{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int unaff_EBX;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = ASN1_item_d2i(*(undefined4 **)(unaff_EBX + 4));
  if (0 < iVar1) {
    do {
      pbVar2 = (byte *)sk_value(*(int **)(unaff_EBX + 4),iVar4);
      if (((((*pbVar2 & 2) == 0) || ((*(uint *)(param_1 + 0xc) & 0x200) != 0)) &&
          ((iVar1 = FUN_011ded60(param_1 + -0x10,*(undefined4 *)(pbVar2 + 4)), iVar1 != 0 ||
           (iVar1 = *(int *)(param_1 + -8), iVar1 != 0)))) &&
         (piVar3 = level_add_node_26f550(param_1,(int)pbVar2,iVar1,0), piVar3 == (int *)0x0)) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      iVar1 = ASN1_item_d2i(*(undefined4 **)(unaff_EBX + 4));
    } while (iVar4 < iVar1);
  }
  return 1;
}

// FUN_011cd240 @ 0x011cd240 (SporeApp(V2).c:2207860) [ci_lift, regvars]
undefined4 FUN_011cd240_ghidra(int *param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int unaff_EDI;
  
  iVar5 = 0;
  iVar2 = ASN1_item_d2i(*(undefined4 **)(unaff_EDI + -0xc));
  if (0 < iVar2) {
    do {
      piVar3 = (int *)sk_value(*(int **)(unaff_EDI + -0xc),iVar5);
      if (piVar3[2] == 0) {
        puVar4 = policy_node_cmp_new((uint *)0x0,((uint *)*piVar3)[1],*(uint *)*piVar3 & 0x10);
        if (puVar4 == (uint *)0x0) {
          return 0;
        }
        uVar1 = *(uint *)(**(int **)(unaff_EDI + 8) + 8);
        *puVar4 = *puVar4 | 4;
        puVar4[2] = uVar1;
        piVar3 = level_add_node_26f550(unaff_EDI,(int)puVar4,(int)piVar3,param_2);
        if (piVar3 == (int *)0x0) {
          policy_data_free_22f300((byte *)puVar4);
          return 0;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = ASN1_item_d2i(*(undefined4 **)(unaff_EDI + -0xc));
    } while (iVar5 < iVar2);
  }
  if ((*(int *)(unaff_EDI + -8) != 0) &&
     (piVar3 = level_add_node_26f550(unaff_EDI,*param_1,*(int *)(unaff_EDI + -8),0), piVar3 == (int *)0x0)) {
    return 0;
  }
  return 1;
}

// FUN_011cd2f0 @ 0x011cd2f0 (SporeApp(V2).c:2207902) [ci_lift, regvars]
int FUN_011cd2f0_ghidra(int *param_1)
{
  int *piVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = ASN1_item_d2i(*(undefined4 **)(in_EAX + 4));
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    puVar3 = (undefined4 *)sk_value(*(int **)(in_EAX + 4),iVar2);
    if ((*(byte *)*puVar3 & 3) != 0) {
      *(int *)(puVar3[1] + 8) = *(int *)(puVar3[1] + 8) + -1;
      CRYPTO_free_1654c0(puVar3);
      X509v3_get_ext_by_NID(*(int **)(in_EAX + 4),iVar2);
    }
  }
  do {
    iVar5 = in_EAX;
    iVar2 = ASN1_item_d2i(*(undefined4 **)(iVar5 + -0xc));
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar4 = sk_value(*(int **)(iVar5 + -0xc),iVar2);
      if (*(int *)(iVar4 + 8) == 0) {
        piVar1 = (int *)(*(int *)(iVar4 + 4) + 8);
        *piVar1 = *piVar1 + -1;
        CRYPTO_free_1654c0(iVar4);
        X509v3_get_ext_by_NID(*(int **)(iVar5 + -0xc),iVar2);
      }
    }
    iVar2 = *(int *)(iVar5 + -8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == 0)) {
      if (*(int *)(iVar2 + 4) != 0) {
        piVar1 = (int *)(*(int *)(iVar2 + 4) + 8);
        *piVar1 = *piVar1 + -1;
      }
      CRYPTO_free_1654c0(*(undefined4 *)(iVar5 + -8));
      *(undefined4 *)(iVar5 + -8) = 0;
    }
    in_EAX = iVar5 + -0x10;
  } while (iVar5 + -0x10 != *param_1);
  return 2 - (uint)(*(int *)(iVar5 + -8) != 0);
}

// FUN_011cd3d0 @ 0x011cd3d0 (SporeApp(V2).c:2207949) [code_label]
undefined4 FUN_011cd3d0(int *param_1, int *param_2)
{
  extern uint LAB_011cd440();
  extern uint LAB_011cd4d4();
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int local_c;
  int *local_8;
  
  iVar3 = *(int *)(param_1[1] * 0x10 + -8 + *param_1);
  if (iVar3 == 0) {
    piVar6 = param_1 + 3;
  }
  else {
    piVar6 = param_2;
    if (param_1[3] == 0) {
      iVar2 = FUN_011ded00();
      param_1[3] = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = ECDSA_do_verify(param_1[3],iVar3);
      if (iVar2 != -1) goto LAB_011cd440;
    }
    iVar3 = lh_doall((int *)param_1[3],iVar3);
    if (iVar3 == 0) {
      return 0;
    }
  }
LAB_011cd440: ;
  local_8 = param_1 + 3;
  local_c = 1;
  if (1 < param_1[1]) {
    puVar7 = (undefined4 *)(*param_1 + 4);
    do {
      iVar3 = puVar7[1];
      if (iVar3 == 0) break;
      puVar1 = puVar7 + 4;
      puVar7 = puVar7 + 4;
      iVar5 = 0;
      iVar2 = ASN1_item_d2i((undefined4 *)*puVar1);
      if (0 < iVar2) {
        do {
          iVar2 = sk_value((int *)*puVar7,iVar5);
          if (*(int *)(iVar2 + 4) == iVar3) {
            if (*piVar6 == 0) {
              iVar4 = FUN_011ded00();
              *piVar6 = iVar4;
              if (iVar4 == 0) {
                return 0;
              }
            }
            else {
              iVar4 = ECDSA_do_verify(*piVar6,iVar2);
              if (iVar4 != -1) goto LAB_011cd4d4;
            }
            iVar2 = lh_doall((int *)*piVar6,iVar2);
            if (iVar2 == 0) {
              return 0;
            }
          }
LAB_011cd4d4: ;
          iVar5 = iVar5 + 1;
          iVar2 = ASN1_item_d2i((undefined4 *)*puVar7);
        } while (iVar5 < iVar2);
      }
      local_c = local_c + 1;
    } while (local_c < param_1[1]);
  }
  if (piVar6 == param_2) {
    return 2;
  }
  *param_2 = *local_8;
  return 1;
}

// FUN_011cd530 @ 0x011cd530 (SporeApp(V2).c:2208033) [ci_lift, regvars]
undefined4 FUN_011cd530_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int *unaff_EBX;
  int iVar6;
  int local_4;
  
  iVar2 = ASN1_item_d2i(unaff_EBX);
  if (iVar2 < 1) {
    return 1;
  }
  piVar1 = *(int **)(param_1[1] * 0x10 + -8 + *param_1);
  iVar6 = 0;
  iVar2 = ASN1_item_d2i(unaff_EBX);
  if (0 < iVar2) {
    do {
      iVar2 = sk_value(unaff_EBX,iVar6);
      iVar2 = FUN_0117fa60(iVar2);
      if (iVar2 == 0x2ea) {
        param_1[5] = param_1[5] | 2;
        return 1;
      }
      iVar6 = iVar6 + 1;
      iVar2 = ASN1_item_d2i(unaff_EBX);
    } while (iVar6 < iVar2);
  }
  local_4 = 0;
  iVar2 = ASN1_item_d2i(unaff_EBX);
  if (iVar2 < 1) {
    return 1;
  }
  do {
    uVar3 = sk_value(unaff_EBX,local_4);
    piVar4 = (int *)FUN_011ded10(param_2,uVar3);
    if (piVar4 == (int *)0x0) {
      if (piVar1 != (int *)0x0) {
        puVar5 = policy_node_cmp_new((uint *)0x0,uVar3,*(uint *)*piVar1 & 0x10);
        if (puVar5 == (uint *)0x0) {
          return 0;
        }
        puVar5[2] = *(uint *)(*piVar1 + 8);
        *puVar5 = 0xc;
        piVar4 = level_add_node_26f550(0,(int)puVar5,piVar1[1],(int)param_1);
        goto LAB_011cd619;
      }
    }
    else {
LAB_011cd619: ;
      if (param_1[4] == 0) {
        iVar2 = sk_set();
        param_1[4] = iVar2;
        if (iVar2 == 0) {
          return 1;
        }
      }
      iVar2 = lh_doall((int *)param_1[4],piVar4);
      if (iVar2 == 0) {
        return 0;
      }
    }
    local_4 = local_4 + 1;
    iVar2 = ASN1_item_d2i(unaff_EBX);
    if (iVar2 <= local_4) {
      return 1;
    }
  } while( true );
}

// FUN_011cd670 @ 0x011cd670 (SporeApp(V2).c:2208108) [ci_lift, regvars]
int FUN_011cd670_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  int *piVar5;
  
  iVar4 = 1;
  piVar1 = (int *)*unaff_ESI;
  if (1 < unaff_ESI[1]) {
    do {
      piVar5 = piVar1 + 4;
      piVar2 = (int *)FUN_01198cb0(*piVar5);
      iVar3 = FUN_011cd1b0((int)piVar5);
      if (iVar3 == 0) {
        return 0;
      }
      if (((piVar1[7] & 0x200U) == 0) && (iVar3 = FUN_011cd240(piVar2,(int)unaff_ESI), iVar3 == 0))
      {
        return 0;
      }
      iVar3 = FUN_011cd2f0(unaff_ESI);
      if (iVar3 != 1) {
        return iVar3;
      }
      iVar4 = iVar4 + 1;
      piVar1 = piVar5;
    } while (iVar4 < unaff_ESI[1]);
  }
  return 1;
}

// FUN_011cd700 @ 0x011cd700 (SporeApp(V2).c:2208145) [ci_lift, code_label]
void FUN_011cd700_ghidra(undefined4 *param_1)
{
  extern uint LAB_011cd6e0();
  int iVar1;
  int *piVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    OPENSSL_NONPIC_relocated(param_1[3]);
    sk_pop_free_1a43b0((int *)param_1[4],&LAB_011cd6e0);
    piVar2 = (int *)*param_1;
    iVar1 = 0;
    if (0 < (int)param_1[1]) {
      do {
        if (*piVar2 != 0) {
          FUN_0117cf90();
        }
        if ((int *)piVar2[1] != (int *)0x0) {
          sk_pop_free_1a43b0((int *)piVar2[1],thunk_FUN_011835c0);
        }
        if (piVar2[2] != 0) {
          thunk_FUN_011835c0(piVar2[2]);
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 4;
      } while (iVar1 < (int)param_1[1]);
    }
    if ((int *)param_1[2] != (int *)0x0) {
      sk_pop_free_1a43b0((int *)param_1[2],policy_data_free_22f300);
    }
    CRYPTO_free_1654c0(*param_1);
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011cd7a0 @ 0x011cd7a0 (SporeApp(V2).c:2208184) [ci_lift, regvars]
int FUN_011cd7a0_ghidra(undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  uint in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 *_Dst;
  undefined **ppuVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 1;
  *param_1 = 0;
  iVar3 = ASN1_item_d2i(param_2);
  if ((in_EAX & 0x100) == 0) {
    local_14 = iVar3 + 1;
  }
  else {
    local_14 = 0;
  }
  if ((in_EAX & 0x200) == 0) {
    local_c = iVar3 + 1;
  }
  else {
    local_c = 0;
  }
  local_8 = 0;
  if (iVar3 == 1) {
    return 1;
  }
  iVar1 = iVar3 + -2;
  iVar10 = local_14;
  iVar11 = iVar1;
  if (-1 < iVar1) {
    do {
      iVar4 = sk_value(param_2,iVar11);
      X509_check_purpose_1ddbe0(iVar4,-1,0xffffffff);
      iVar5 = FUN_01198cb0(iVar4);
      if (iVar5 == 0) {
        return 0;
      }
      if ((*(uint *)(iVar4 + 0x28) & 0x400) == 0) {
        if ((local_10 == 1) && (*(int *)(iVar5 + 4) == 0)) {
          local_10 = 2;
        }
      }
      else {
        local_10 = -1;
      }
      if ((((0 < iVar10) &&
           (iVar10 = iVar10 + -1, local_14 = iVar10, (*(uint *)(iVar4 + 0x28) & 0x20) == 0)) &&
          (iVar4 = *(int *)(iVar5 + 0x10), iVar4 != -1)) && (iVar4 < iVar10)) {
        iVar10 = iVar4;
        local_14 = iVar4;
      }
      iVar11 = iVar11 + -1;
    } while (-1 < iVar11);
    if (local_10 != 1) {
      if (local_10 != 2) {
        return local_10;
      }
      if (iVar10 == 0) {
        return 6;
      }
      return 2;
    }
  }
  piVar6 = (int *)ERR_put_error_166c90(0x18,".\\crypto\\x509v3\\pcy_tree.c",0x97);
  if (piVar6 != (int *)0x0) {
    piVar6[5] = 0;
    _Dst = ERR_put_error_166c90(iVar3 << 4,".\\crypto\\x509v3\\pcy_tree.c",0x9d);
    *piVar6 = (int)_Dst;
    piVar6[2] = 0;
    piVar6[3] = 0;
    piVar6[4] = 0;
    memset(_Dst,0,iVar3 << 4);
    piVar2 = (int *)*piVar6;
    iVar10 = 0;
    piVar6[1] = iVar3;
    ppuVar7 = FUN_0117f770(0x2ea);
    puVar8 = policy_node_cmp_new((uint *)0x0,(uint)ppuVar7,iVar10);
    if ((puVar8 != (uint *)0x0) &&
       (piVar9 = level_add_node_26f550((int)piVar2,(int)puVar8,0,(int)piVar6), piVar9 != (int *)0x0)) {
      for (; -1 < iVar1; iVar1 = iVar1 + -1) {
        iVar3 = sk_value(param_2,iVar1);
        piVar9 = (int *)FUN_01198cb0(iVar3);
        FUN_011815d0((int *)(iVar3 + 0x10),1,3,".\\crypto\\x509v3\\pcy_tree.c",0xbc);
        piVar2[4] = iVar3;
        if (*piVar9 == 0) {
          piVar2[7] = piVar2[7] | 0x200;
        }
        if (local_c == 0) {
          if (((*(byte *)(iVar3 + 0x28) & 0x20) == 0) || (iVar1 == 0)) {
            piVar2[7] = piVar2[7] | 0x200;
          }
        }
        else {
          iVar3 = piVar9[3];
          local_c = local_c + -1;
          if ((0 < iVar3) && (iVar3 < local_c)) {
            local_c = iVar3;
          }
        }
        if (local_8 == 0) {
          piVar2[7] = piVar2[7] | 0x400;
        }
        else {
          iVar3 = piVar9[5];
          local_8 = local_8 + -1;
          if ((0 < iVar3) && (iVar3 < local_8)) {
            local_8 = iVar3;
          }
        }
        piVar2 = piVar2 + 4;
      }
      *param_1 = piVar6;
      return (uint)(local_14 == 0) * 4 + 1;
    }
    FUN_011cd700(piVar6);
  }
  return 0;
}

// FUN_011cda50 @ 0x011cda50 (SporeApp(V2).c:2208319) [ci_lift, frame]
int FUN_011cda50_ghidra(undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  *param_1 = 0;
  local_8 = (int *)0x0;
  local_4 = (int *)0x0;
  *param_2 = 0;
  iVar3 = FUN_011cd7a0(&local_8,param_3);
  piVar1 = local_8;
  switch(iVar3) {
  case 0: ;
    return 0;
  case 1: ;
    if (local_8 == (int *)0x0) {
      return 1;
    }
    goto LAB_011cdaba;
  case 2: ;
    goto LAB_011cdb73;
  case 5: ;
    *param_2 = 1;
    break;
  case 6: ;
    *param_2 = 1;
    return -2;
  }
  if (local_8 != (int *)0x0) {
LAB_011cdaba: ;
    iVar3 = FUN_011cd670();
    if (0 < iVar3) {
      if (iVar3 == 2) {
        FUN_011cd700(piVar1);
        return (-(uint)(*param_2 != 0) & 0xfffffffd) + 1;
      }
      iVar3 = FUN_011cd3d0(piVar1,(int *)&local_4);
      piVar2 = local_4;
      if ((iVar3 != 0) && (iVar4 = FUN_011cd530(piVar1,local_4), iVar4 != 0)) {
        if (iVar3 == 2) {
          OPENSSL_NONPIC_relocated((int)piVar2);
        }
        if (piVar1 != (int *)0x0) {
          *param_1 = piVar1;
        }
        if (*param_2 != 0) {
          puVar5 = (undefined4 *)X509_policy_tree_get0_user_policies_26f660((int)piVar1);
          iVar3 = ASN1_item_d2i(puVar5);
          if (iVar3 < 1) {
            return -2;
          }
        }
LAB_011cdb73: ;
        return 1;
      }
    }
  }
  FUN_011cd700(piVar1);
  return 0;
}
#undef local_8
#undef local_4

// FUN_011cdd10 @ 0x011cdd10 (SporeApp(V2).c:2208439) [code_label, frame]
int FUN_011cdd10(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_011cde8c();
  extern uint LAB_011cde94();
  extern uint LAB_011cdea9();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  iVar5 = 0;
  local_34 = 0;
  iVar4 = 0;
  piVar1 = BUF_MEM_new();
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0xd,0x6b,0x41,0,0);
    return -1;
  }
  FUN_01180e40();
  while (8 < iVar5 - iVar4) {
LAB_011cdda2: ;
    iVar2 = piVar1[1];
    local_2c[0] = iVar2 + iVar4;
    local_20 = FUN_01199e70(local_2c,local_14,&local_1c,&local_18,iVar5 - iVar4);
    if ((char)local_20 < '\0') {
      uVar3 = FUN_01181100();
      if ((uVar3 & 0xfff) != 0x9b) goto LAB_011cdea9;
      FUN_01180e40();
    }
    iVar4 = iVar4 + (local_2c[0] - (iVar2 + iVar4));
    if ((local_20 & 1) == 0) {
      if (((local_34 == 0) || (local_14[0] != 0)) || (local_1c != 0)) {
        if (iVar5 - iVar4 < (int)local_14[0]) {
          iVar2 = (local_14[0] - iVar5) + iVar4;
          iVar6 = BUF_MEM_grow_clean(piVar1,iVar5 + iVar2);
          if (iVar6 == 0) goto LAB_011cde8c;
          for (; 0 < iVar2; iVar2 = iVar2 - iVar6) {
            iVar6 = FUN_01176fc0(param_1,piVar1[1] + iVar5,iVar2);
            if (iVar6 < 1) goto LAB_011cde94;
            iVar5 = iVar5 + iVar6;
          }
        }
        iVar4 = iVar4 + local_14[0];
      }
      else {
        local_34 = local_34 + -1;
      }
      if (local_34 < 1) {
        *param_2 = piVar1;
        return iVar4;
      }
    }
    else {
      local_34 = local_34 + 1;
    }
  }
  iVar6 = (iVar4 - iVar5) + 8;
  iVar2 = BUF_MEM_grow_clean(piVar1,iVar5 + iVar6);
  if (iVar2 == 0) {
LAB_011cde8c: ;
    uVar3 = 0x41;
  }
  else {
    iVar2 = FUN_01176fc0(param_1,piVar1[1] + iVar5,iVar6);
    if ((-1 < iVar2) || (iVar5 != iVar4)) {
      if (0 < iVar2) {
        iVar5 = iVar5 + iVar2;
      }
      goto LAB_011cdda2;
    }
LAB_011cde94: ;
    uVar3 = 0x8e;
  }
  FUN_01180d50(0xd,0x6b,uVar3,0,0);
LAB_011cdea9: ;
  FUN_011847b0((int)piVar1);
  return -1;
}
#undef local_34
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_011cdec0 @ 0x011cdec0 (SporeApp(V2).c:2208526) [frame]
uint FUN_011cdec0(char *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0;
  uVar3 = 0;
  piVar2 = (int *)FUN_011cdd10(param_2,&local_8);
  iVar1 = local_8;
  if (-1 < (int)piVar2) {
    local_4 = *(int *)(local_8 + 4);
    uVar3 = ASN1_item_d2i_1a59b0(param_3,&local_4,piVar2,param_1);
  }
  if (iVar1 != 0) {
    FUN_011847b0(iVar1);
  }
  return uVar3;
}
#undef local_8
#undef local_4

// FUN_011cdf20 @ 0x011cdf20 (SporeApp(V2).c:2208551) [frame]
undefined4 FUN_011cdf20(uint *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  uVar1 = FUN_011980b0(param_3,&local_4,param_1);
  if (local_4 == 0) {
    return 0;
  }
  lib_openssl_EVP_Digest(local_4,uVar1,param_4,param_5,param_2,0);
  CRYPTO_free_1654c0(local_4);
  return 1;
}
#undef local_4

// FUN_011cdf80 @ 0x011cdf80 (SporeApp(V2).c:2208570)
undefined4 FUN_011cdf80(int param_1, int *param_2, uint *param_3)
{
  int *piVar1;
  uint uVar2;
  
  *param_3 = 0;
  piVar1 = FUN_0117a9d0();
  if (piVar1 != (int *)0x0) {
    FUN_0117ac20(piVar1,1);
    uVar2 = BN_add(param_2,piVar1);
    if ((int)uVar2 < 1) {
      *param_3 = *param_3 | 1;
    }
    FUN_0117ab40(piVar1,*(int **)(param_1 + 8));
    FUN_0118a650(piVar1,1);
    uVar2 = BN_add(param_2,piVar1);
    if (-1 < (int)uVar2) {
      *param_3 = *param_3 | 2;
    }
    FUN_0117a970(piVar1);
    return 1;
  }
  return 0;
}

// C_0BF_MONENDDD_1usr_1local_1ssl_1certs_AA @ 0x011ce000 (SporeApp(V2).c:2208598)
char * C_0BF_MONENDDD_1usr_1local_1ssl_1certs_AA(void)
{
  return "/usr/local/ssl/certs";
}

// X509_get_default_cert_file @ 0x011ce010 (SporeApp(V2).c:2208606)
char * X509_get_default_cert_file(void)
{
  return "/usr/local/ssl/cert.pem";
}

// C_0N_GHKHGDAO_SSL_CERT_DIR_AA @ 0x011ce020 (SporeApp(V2).c:2208614)
char * C_0N_GHKHGDAO_SSL_CERT_DIR_AA(void)
{
  return "SSL_CERT_DIR";
}

// X509_get_default_cert_file_env @ 0x011ce030 (SporeApp(V2).c:2208622)
char * X509_get_default_cert_file_env(void)
{
  return "SSL_CERT_FILE";
}

// FUN_011ce040 @ 0x011ce040 (SporeApp(V2).c:2208630) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_011ce040_ghidra(int *param_1, undefined4 param_2, undefined *param_3, char *param_4)
{
  extern uint LAB_0117cfb0();
  return (undefined4)FUN_01190020(&LAB_0117cfb0,"TRUSTED CERTIFICATE",param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ce070 @ 0x011ce070 (SporeApp(V2).c:2208639)
undefined4 * FUN_011ce070(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x2c,".\\crypto\\asn1\\x_info.c",0x45);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0xd,0xaa,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[3] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return puVar1;
}

// FUN_011ce0c0 @ 0x011ce0c0 (SporeApp(V2).c:2208661) [ci_lift]
void FUN_011ce0c0_ghidra(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_011815d0(param_1 + 10,-1,4,".\\crypto\\asn1\\x_info.c",0x5d);
    if (iVar1 < 1) {
      if (*param_1 != 0) {
        FUN_0117cf90();
      }
      if (param_1[1] != 0) {
        FUN_011910e0();
      }
      if (param_1[2] != 0) {
        FUN_011def30(param_1[2]);
      }
      if (param_1[9] != 0) {
        CRYPTO_free_1654c0(param_1[9]);
      }
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_011ce130 @ 0x011ce130 (SporeApp(V2).c:2208689) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011ce130_ghidra(int *param_1, int *param_2, undefined *param_3, char *param_4)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0117cfb0();
  extern uint LAB_011910c0();
  extern uint LAB_01191820();
  extern uint LAB_01191eb0();
  extern uint LAB_01192ae0();
  extern uint LAB_011ce210();
  extern uint LAB_011ce244();
  extern uint LAB_011ce278();
  extern uint LAB_011ce2e0();
  extern uint LAB_011ce322();
  extern uint LAB_011ce3b0();
  extern uint LAB_011ce437();
  extern uint LAB_011ce4a8();
  extern uint LAB_011ce544();
  extern uint LAB_011ce585();
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var_00;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  code *pcVar11;
  bool bVar12;
#define local_48 GHIDRA_FVAR(byte *, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(byte *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FARR(int, [5], 0x18)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_48;
  local_28 = param_1;
  local_20 = param_2;
  local_24 = param_3;
  local_1c = param_4;
  local_40 = (byte *)0x0;
  local_48 = (byte *)0x0;
  local_44 = (void *)0x0;
  local_30 = 0;
  if ((param_2 == (int *)0x0) && (param_2 = (int *)sk_set(), param_2 == (int *)0x0)) {
    local_3c = param_2;
    FUN_01180d50(9,0x74,0x41,0,0);
  }
  else {
    local_3c = param_2;
    piVar2 = FUN_011ce070();
    if (piVar2 != (int *)0x0) {
      local_38 = 0;
      iVar5 = FUN_01190840(param_1,(int *)&local_40,(int *)&local_48,(int *)&local_44,
                           (int *)&local_34);
      if (iVar5 != 0) {
LAB_011ce1e0: ;
        pcVar8 = "CERTIFICATE";
        pbVar3 = local_40;
        do {
          bVar1 = *pbVar3;
          bVar12 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_011ce210: ;
            iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_011ce215;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar12 = bVar1 < (byte)pcVar8[1];
          if (bVar1 != pcVar8[1]) goto LAB_011ce210;
          pbVar3 = pbVar3 + 2;
          pcVar8 = pcVar8 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_011ce215: ;
        if (iVar5 == 0) {
LAB_011ce4a8: ;
          pcVar11 = FUN_0117cf40;
LAB_011ce286: ;
          piVar6 = piVar2;
          if (*piVar2 != 0) {
LAB_011ce28f: ;
            iVar5 = lh_doall(param_2,piVar2);
            if (iVar5 == 0) goto LAB_011ce531;
            piVar2 = FUN_011ce070();
            if (piVar2 == (int *)0x0) goto LAB_011ce544;
            goto LAB_011ce1e0;
          }
LAB_011ce4b4: ;
          param_2 = local_3c;
          if (pcVar11 != (code *)0x0) {
            if (local_38 == 0) {
              bVar12 = PEM_get_EVP_CIPHER_INFO_1d42a0(local_48,local_18);
              if ((CONCAT31(extraout_var,bVar12) == 0) ||
                 (iVar5 = FUN_011905e0(local_18,local_44,&local_34,local_24,local_1c), iVar5 == 0))
              goto LAB_011ce531;
              local_2c = local_44;
              iVar5 = (*pcVar11)(piVar6,&local_2c,local_34);
              param_2 = local_3c;
              if (iVar5 == 0) {
                FUN_01180d50(9,0x74,0xd,0,0);
                goto LAB_011ce531;
              }
            }
            else {
              bVar12 = PEM_get_EVP_CIPHER_INFO_1d42a0(local_48,piVar2 + 3);
              if (CONCAT31(extraout_var_00,bVar12) == 0) goto LAB_011ce531;
              piVar2[9] = (int)local_44;
              piVar2[8] = local_34;
              local_44 = (void *)0x0;
              param_2 = local_3c;
            }
          }
        }
        else {
          pcVar8 = "X509 CERTIFICATE";
          pbVar3 = local_40;
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_011ce244: ;
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_011ce249;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_011ce244;
            pbVar3 = pbVar3 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_011ce249: ;
          if (iVar5 == 0) goto LAB_011ce4a8;
          pcVar8 = "TRUSTED CERTIFICATE";
          pbVar3 = local_40;
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_011ce278: ;
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_011ce27d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_011ce278;
            pbVar3 = pbVar3 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_011ce27d: ;
          if (iVar5 == 0) {
            pcVar11 = (code *)&LAB_0117cfb0;
            goto LAB_011ce286;
          }
          pbVar9 = &DAT_014dfe3c;
          pbVar3 = local_40;
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_011ce2e0: ;
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_011ce2e5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_011ce2e0;
            pbVar3 = pbVar3 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_011ce2e5: ;
          if (iVar5 == 0) {
            pcVar11 = (code *)&LAB_011910c0;
            if (piVar2[1] == 0) {
              piVar6 = piVar2 + 1;
              goto LAB_011ce4b4;
            }
            goto LAB_011ce28f;
          }
          pcVar8 = "RSA PRIVATE KEY";
          pbVar3 = local_40;
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_011ce322: ;
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_011ce327;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_011ce322;
            pbVar3 = pbVar3 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_011ce327: ;
          if (iVar5 == 0) {
            pcVar11 = (code *)&LAB_01191820;
            if (piVar2[2] != 0) goto LAB_011ce28f;
            piVar2[9] = 0;
            piVar2[8] = 0;
            puVar4 = FUN_011deeb0();
            piVar2[2] = (int)puVar4;
            puVar4 = EVP_PKEY_new();
            *(undefined4 **)(piVar2[2] + 0xc) = puVar4;
            if (*(undefined4 **)(piVar2[2] + 0xc) != (undefined4 *)0x0) {
              **(undefined4 **)(piVar2[2] + 0xc) = 6;
              piVar6 = (int *)(*(int *)(piVar2[2] + 0xc) + 0xc);
              pbVar3 = local_48 + 1;
              pbVar9 = local_48;
              do {
                bVar1 = *pbVar9;
                pbVar9 = pbVar9 + 1;
              } while (bVar1 != 0);
LAB_011ce497: ;
              if (10 < (int)pbVar9 - (int)pbVar3) {
                local_38 = 1;
              }
              goto LAB_011ce4b4;
            }
            goto LAB_011ce531;
          }
          pcVar8 = "DSA PRIVATE KEY";
          pbVar3 = local_40;
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_011ce3b0: ;
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_011ce3b5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_011ce3b0;
            pbVar3 = pbVar3 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_011ce3b5: ;
          if (iVar5 == 0) {
            pcVar11 = (code *)&LAB_01191eb0;
            if (piVar2[2] != 0) goto LAB_011ce28f;
            piVar2[9] = 0;
            piVar2[8] = 0;
            puVar4 = FUN_011deeb0();
            piVar2[2] = (int)puVar4;
            puVar4 = EVP_PKEY_new();
            *(undefined4 **)(piVar2[2] + 0xc) = puVar4;
            if (*(undefined4 **)(piVar2[2] + 0xc) != (undefined4 *)0x0) {
              **(undefined4 **)(piVar2[2] + 0xc) = 0x74;
              piVar6 = (int *)(*(int *)(piVar2[2] + 0xc) + 0xc);
              pbVar3 = local_48 + 1;
              pbVar9 = local_48;
              do {
                bVar1 = *pbVar9;
                pbVar9 = pbVar9 + 1;
              } while (bVar1 != 0);
              goto LAB_011ce497;
            }
            goto LAB_011ce531;
          }
          pcVar8 = "EC PRIVATE KEY";
          pbVar3 = local_40;
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_011ce437: ;
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_011ce43c;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_011ce437;
            pbVar3 = pbVar3 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_011ce43c: ;
          if (iVar5 == 0) {
            pcVar11 = (code *)&LAB_01192ae0;
            if (piVar2[2] != 0) goto LAB_011ce28f;
            piVar2[9] = 0;
            piVar2[8] = 0;
            puVar4 = FUN_011deeb0();
            piVar2[2] = (int)puVar4;
            puVar4 = EVP_PKEY_new();
            *(undefined4 **)(piVar2[2] + 0xc) = puVar4;
            if (*(undefined4 **)(piVar2[2] + 0xc) != (undefined4 *)0x0) {
              **(undefined4 **)(piVar2[2] + 0xc) = 0x198;
              piVar6 = (int *)(*(int *)(piVar2[2] + 0xc) + 0xc);
              pbVar3 = local_48 + 1;
              pbVar9 = local_48;
              do {
                bVar1 = *pbVar9;
                pbVar9 = pbVar9 + 1;
              } while (bVar1 != 0);
              goto LAB_011ce497;
            }
            goto LAB_011ce531;
          }
        }
        if (local_40 != (byte *)0x0) {
          CRYPTO_free_1654c0(local_40);
        }
        if (local_48 != (byte *)0x0) {
          CRYPTO_free_1654c0(local_48);
        }
        if (local_44 != (void *)0x0) {
          CRYPTO_free_1654c0(local_44);
        }
        local_40 = (byte *)0x0;
        local_48 = (byte *)0x0;
        local_44 = (void *)0x0;
        local_38 = 0;
        iVar5 = FUN_01190840(local_28,(int *)&local_40,(int *)&local_48,(int *)&local_44,
                             (int *)&local_34);
        if (iVar5 != 0) {
          goto LAB_011ce1e0;
        }
      }
      uVar7 = FUN_01181130();
      if ((uVar7 & 0xfff) == 0x6c) {
        FUN_01180e40();
        if ((((*piVar2 != 0) || (piVar2[1] != 0)) || (piVar2[2] != 0)) || (piVar2[9] != 0)) {
          iVar5 = lh_doall(param_2,piVar2);
          if (iVar5 == 0) goto LAB_011ce531;
          piVar2 = (int *)0x0;
        }
        local_30 = 1;
      }
LAB_011ce531: ;
      if (piVar2 != (int *)0x0) {
        FUN_011ce0c0(piVar2);
      }
      if (local_30 != 0) goto LAB_011ce585;
    }
  }
LAB_011ce544: ;
  piVar2 = local_3c;
  iVar10 = 0;
  iVar5 = ASN1_item_d2i(local_3c);
  if (0 < iVar5) {
    do {
      piVar6 = (int *)sk_value(piVar2,iVar10);
      FUN_011ce0c0(piVar6);
      iVar10 = iVar10 + 1;
      iVar5 = ASN1_item_d2i(piVar2);
    } while (iVar10 < iVar5);
  }
  if (piVar2 != local_20) {
    OPENSSL_NONPIC_relocated((int)piVar2);
  }
  local_3c = (int *)0x0;
LAB_011ce585: ;
  if (local_40 != (byte *)0x0) {
    CRYPTO_free_1654c0(local_40);
  }
  if (local_48 != (byte *)0x0) {
    CRYPTO_free_1654c0(local_48);
  }
  if (local_44 != (void *)0x0) {
    CRYPTO_free_1654c0(local_44);
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011ce6c0 @ 0x011ce6c0 (SporeApp(V2).c:2209068)
undefined4 FUN_011ce6c0(byte *param_1, int param_2, uint *param_3)
{
  byte bVar1;
  uint uVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  bVar1 = *param_1;
  if (-1 < (char)bVar1) {
    *param_3 = bVar1 & 0x7f;
    return 1;
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    if (1 < param_2) {
      if ((param_1[1] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      uVar2 = (bVar1 & 0x1f) << 6 | param_1[1] & 0x3f;
      if (uVar2 < 0x80) {
        return 0xfffffffc;
      }
      *param_3 = uVar2;
      return 2;
    }
  }
  else if ((bVar1 & 0xf0) == 0xe0) {
    if (2 < param_2) {
      if ((param_1[1] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      if ((param_1[2] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      uVar2 = (bVar1 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
      if (uVar2 < 0x800) {
        return 0xfffffffc;
      }
      *param_3 = uVar2;
      return 3;
    }
  }
  else if ((bVar1 & 0xf8) == 0xf0) {
    if (3 < param_2) {
      if ((param_1[1] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      if ((param_1[2] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      if ((param_1[3] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      uVar2 = (bVar1 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc |
              (param_1[2] & 0x3f) << 6 | param_1[3] & 0x3f;
      if (uVar2 < 0x10000) {
        return 0xfffffffc;
      }
      *param_3 = uVar2;
      return 4;
    }
  }
  else if ((bVar1 & 0xfc) == 0xf8) {
    if (4 < param_2) {
      if (((((param_1[1] & 0xc0) == 0x80) && ((param_1[2] & 0xc0) == 0x80)) &&
          ((param_1[3] & 0xc0) == 0x80)) && ((param_1[4] & 0xc0) == 0x80)) {
        uVar2 = (bVar1 & 3) << 0x18 | (param_1[1] & 0x3f) << 0x12 | (param_1[2] & 0x3f) << 0xc |
                (param_1[3] & 0x3f) << 6 | param_1[4] & 0x3f;
        if (uVar2 < 0x200000) {
          return 0xfffffffc;
        }
        *param_3 = uVar2;
        return 5;
      }
      return 0xfffffffd;
    }
  }
  else {
    if ((bVar1 & 0xfe) != 0xfc) {
      return 0xfffffffe;
    }
    if (5 < param_2) {
      if ((param_1[1] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      if ((param_1[2] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      if ((param_1[3] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      if ((param_1[4] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      if ((param_1[5] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      uVar2 = (bVar1 & 1) << 0x1e | (param_1[1] & 0x3f) << 0x18 | (param_1[2] & 0x3f) << 0x12 |
              (param_1[3] & 0x3f) << 0xc | (param_1[4] & 0x3f) << 6 | param_1[5] & 0x3f;
      if (uVar2 < 0x4000000) {
        return 0xfffffffc;
      }
      *param_3 = uVar2;
      return 6;
    }
  }
  return 0xffffffff;
}

// FUN_011ce970 @ 0x011ce970 (SporeApp(V2).c:2209180)
undefined4 FUN_011ce970(byte *param_1, int param_2, uint param_3)
{
  byte bVar1;
  byte bVar2;
  
  if (param_1 == (byte *)0x0) {
    param_2 = 6;
  }
  else if (param_2 < 1) {
    return 0xffffffff;
  }
  bVar1 = (byte)param_3;
  if (0x7f < param_3) {
    if (param_3 < 0x800) {
      if (1 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 6) & 0x1f | 0xc0;
          param_1[1] = bVar1 & 0x3f | 0x80;
        }
        return 2;
      }
    }
    else if (param_3 < 0x10000) {
      if (2 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 0xc) & 0xf | 0xe0;
          param_1[1] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[2] = bVar1 & 0x3f | 0x80;
        }
        return 3;
      }
    }
    else if (param_3 < 0x200000) {
      if (3 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 0x12) & 7 | 0xf0;
          param_1[1] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[3] = bVar1 & 0x3f | 0x80;
        }
        return 4;
      }
    }
    else {
      bVar2 = (byte)(param_3 >> 0x18);
      if (param_3 < 0x4000000) {
        if (4 < param_2) {
          if (param_1 != (byte *)0x0) {
            *param_1 = bVar2 & 3 | 0xf8;
            param_1[1] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
            param_1[2] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
            param_1[3] = (byte)(param_3 >> 6) & 0x3f | 0x80;
            param_1[4] = bVar1 & 0x3f | 0x80;
          }
          return 5;
        }
      }
      else if (5 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = bVar2 >> 6 & 1 | 0xfc;
          param_1[1] = bVar2 & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
          param_1[3] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[4] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[5] = bVar1 & 0x3f | 0x80;
        }
        return 6;
      }
    }
    return 0xffffffff;
  }
  if (param_1 != (byte *)0x0) {
    *param_1 = bVar1;
  }
  return 1;
}

// FUN_011ceb10 @ 0x011ceb10 (SporeApp(V2).c:2209260)
int FUN_011ceb10(byte *param_1, int param_2, int param_3, undefined *param_4, undefined4 param_5)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  while( true ) {
    if (param_3 != 0) {
      bVar2 = *param_1;
      while ((bVar2 != 0 && (iVar3 = isspace((uint)bVar2), iVar3 != 0))) {
        bVar2 = param_1[1];
        param_1 = param_1 + 1;
      }
    }
    pbVar4 = (byte *)strchr((char *)param_1,param_2);
    if ((pbVar4 == param_1) || (*param_1 == 0)) {
      pbVar5 = (byte *)0x0;
      param_1 = (byte *)0x0;
    }
    else {
      pbVar1 = param_1;
      pbVar5 = pbVar4;
      if (pbVar4 == (byte *)0x0) {
        do {
          pbVar5 = pbVar1;
          pbVar1 = pbVar5 + 1;
        } while (*pbVar5 != 0);
      }
      pbVar5 = pbVar5 + -1;
      if (param_3 != 0) {
        iVar3 = isspace((uint)*pbVar5);
        while (iVar3 != 0) {
          pbVar1 = pbVar5 + -1;
          pbVar5 = pbVar5 + -1;
          iVar3 = isspace((uint)*pbVar1);
        }
      }
      pbVar5 = pbVar5 + (1 - (int)param_1);
    }
    iVar3 = (*(code *)param_4)(param_1,pbVar5,param_5);
    if (iVar3 < 1) break;
    if (pbVar4 == (byte *)0x0) {
      return 1;
    }
    param_1 = pbVar4 + 1;
  }
  return iVar3;
}

// ERR_print_errors_cb_25a2f0 @ 0x011cebe0 (SporeApp(V2).c:2209317) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void ERR_print_errors_cb_25a2f0(undefined *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x1118);
  char cVar1;
  uint uVar2;
  char *pcVar3;
#define uStack_1114 GHIDRA_FVAR(undefined4, 0x1114)
#define iStack_1110 GHIDRA_FVAR(int, 0x1110)
#define iStack_110c GHIDRA_FVAR(int, 0x110c)
#define uStack_1108 GHIDRA_FVAR(undefined4, 0x1108)
#define acStack_1104 GHIDRA_FARR(char, [256], 0x1104)
#define acStack_1004 GHIDRA_FARR(char, [4096], 0x1004)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&uStack_1114;
  CRYPTO_thread_id_165830();
  uVar2 = BIO_set(&iStack_1110,&uStack_1114,&iStack_110c,&uStack_1108);
  while (uVar2 != 0) {
    ERR_error_string_n(uVar2,acStack_1104,0x100);
    BIO_snprintf(acStack_1004,0x1000,"%lu:%s:%s:%d:%s\n");
    pcVar3 = acStack_1004;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (*(code *)param_1)(acStack_1004,(int)pcVar3 - (int)(acStack_1004 + 1),param_2);
    uVar2 = BIO_set(&iStack_1110,&uStack_1114,&iStack_110c,&uStack_1108);
  }
  __security_check_cookie(local_4 ^ (uint)&uStack_1114);
  return;
}
#undef uStack_1114
#undef iStack_1110
#undef iStack_110c
#undef uStack_1108
#undef acStack_1104
#undef acStack_1004
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011cecf0 @ 0x011cecf0 (SporeApp(V2).c:2209351)
undefined4 * FUN_011cecf0(uint param_1)
{
  if ((param_1 == 0x102) || (param_1 == 0x10a)) {
    param_1 = param_1 & 0xfffffeff;
  }
  if (param_1 < 0x1f) {
    return (undefined4 *)(&PTR_DAT_015cf7c0)[param_1];
  }
  return (undefined4 *)"(unknown)";
}

// FUN_011ced20 @ 0x011ced20 (SporeApp(V2).c:2209365)
undefined ** FUN_011ced20(void)
{
  return &PTR_s_OpenSSL_default_015cfc40;
}

// FUN_011cedf0 @ 0x011cedf0 (SporeApp(V2).c:2209373) [ci_lift, code_label, regvars]
undefined4 FUN_011cedf0_ghidra(int param_1, byte *param_2, int *param_3)
{
  extern uint LAB_011cf0f5();
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *in_EAX;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *local_14;
  byte *local_10;
  
  iVar13 = 0;
  bVar4 = 0;
  piVar7 = BUF_MEM_new();
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  pbVar8 = in_EAX;
  do {
    bVar6 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar6 != 0);
  iVar9 = BUF_MEM_grow(piVar7,(int)(pbVar8 + (1 - (int)(in_EAX + 1))));
  if (iVar9 == 0) {
LAB_011cf148: ;
    FUN_011847b0((int)piVar7);
    return 0;
  }
LAB_011cee40: ;
  do {
    while( true ) {
      bVar6 = *in_EAX;
      iVar9 = *(int *)(param_1 + 4);
      uVar3 = *(ushort *)(iVar9 + (uint)bVar6 * 2);
      if ((uVar3 & 0x40) == 0) break;
      in_EAX = in_EAX + 1;
      bVar5 = *in_EAX;
      uVar3 = *(ushort *)(iVar9 + (uint)bVar5 * 2);
      while (((uVar3 & 8) == 0 && (bVar5 != bVar6))) {
        if ((uVar3 & 0x20) != 0) {
          bVar5 = in_EAX[1];
          in_EAX = in_EAX + 1;
          if ((*(byte *)(iVar9 + (uint)bVar5 * 2) & 8) != 0) break;
        }
        *(byte *)(iVar13 + piVar7[1]) = bVar5;
        bVar5 = in_EAX[1];
        iVar9 = *(int *)(param_1 + 4);
        in_EAX = in_EAX + 1;
        uVar3 = *(ushort *)(iVar9 + (uint)bVar5 * 2);
        iVar13 = iVar13 + 1;
      }
      if (*in_EAX == bVar6) {
        in_EAX = in_EAX + 1;
      }
    }
    if ((uVar3 & 0x400) == 0) {
      if ((uVar3 & 0x20) == 0) {
        if ((uVar3 & 8) != 0) {
LAB_011cf0f5: ;
          *(undefined1 *)(iVar13 + piVar7[1]) = 0;
          if (*param_3 != 0) {
            CRYPTO_free_1654c0(*param_3);
          }
          *param_3 = piVar7[1];
          CRYPTO_free_1654c0(piVar7);
          return 1;
        }
        if (bVar6 != 0x24) {
          *(byte *)(iVar13 + piVar7[1]) = bVar6;
          iVar13 = iVar13 + 1;
          in_EAX = in_EAX + 1;
          goto LAB_011cee40;
        }
        pbVar8 = in_EAX + 1;
        local_10 = (byte *)0x0;
        if (in_EAX[1] == 0x7b) {
          bVar6 = 0x7d;
LAB_011cef9f: ;
          pbVar8 = in_EAX + 2;
        }
        else {
          if (in_EAX[1] == 0x28) {
            bVar6 = 0x29;
            goto LAB_011cef9f;
          }
          bVar6 = 0;
        }
        uVar3 = *(ushort *)(iVar9 + (uint)*pbVar8 * 2);
        pbVar14 = pbVar8;
        while ((uVar3 & 0x107) != 0) {
          pbVar15 = pbVar14 + 1;
          pbVar14 = pbVar14 + 1;
          uVar3 = *(ushort *)(iVar9 + (uint)*pbVar15 * 2);
        }
        pbVar12 = param_2;
        pbVar15 = pbVar14;
        local_14 = pbVar8;
        if ((*pbVar14 == 0x3a) && (pbVar14[1] == 0x3a)) {
          *pbVar14 = 0;
          bVar4 = 0x3a;
          uVar3 = *(ushort *)(*(int *)(param_1 + 4) + (uint)pbVar14[2] * 2);
          pbVar15 = pbVar14 + 2;
          while (pbVar12 = pbVar8, local_14 = pbVar14 + 2, local_10 = pbVar14, (uVar3 & 0x107) != 0)
          {
            pbVar12 = pbVar15 + 1;
            pbVar15 = pbVar15 + 1;
            uVar3 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*pbVar12 * 2);
          }
        }
        bVar5 = *pbVar15;
        *pbVar15 = 0;
        pbVar8 = pbVar15;
        if (bVar6 == 0) {
LAB_011cf060: ;
          pcVar10 = FUN_011cfa80(param_1,pbVar12,(char *)local_14);
          if (local_10 != (byte *)0x0) {
            *local_10 = bVar4;
          }
          *pbVar15 = bVar5;
          if (pcVar10 != (char *)0x0) {
            pcVar11 = pcVar10;
            do {
              cVar2 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar2 != '\0');
            BUF_MEM_grow_clean(piVar7,(int)(in_EAX + (int)(pcVar11 +
                                                    *piVar7 + (-(int)pbVar8 - (int)(pcVar10 + 1)))))
            ;
            cVar2 = *pcVar10;
            while (cVar2 != '\0') {
              pcVar10 = pcVar10 + 1;
              *(char *)(iVar13 + piVar7[1]) = cVar2;
              iVar13 = iVar13 + 1;
              cVar2 = *pcVar10;
            }
            *pbVar15 = bVar5;
            in_EAX = pbVar8;
            goto LAB_011cee40;
          }
          uVar16 = 0x68;
        }
        else {
          if (bVar5 == bVar6) {
            pbVar8 = pbVar15 + 1;
            goto LAB_011cf060;
          }
          uVar16 = 0x66;
        }
        FUN_01180d50(0xe,0x65,uVar16,0,0);
        goto LAB_011cf148;
      }
      bVar6 = in_EAX[1];
      in_EAX = in_EAX + 2;
      if ((*(byte *)(iVar9 + (uint)bVar6 * 2) & 8) != 0) goto LAB_011cf0f5;
      if (bVar6 == 0x72) {
        *(undefined1 *)(iVar13 + piVar7[1]) = 0xd;
        iVar13 = iVar13 + 1;
      }
      else if (bVar6 == 0x6e) {
        *(undefined1 *)(iVar13 + piVar7[1]) = 10;
        iVar13 = iVar13 + 1;
      }
      else if (bVar6 == 0x62) {
        *(undefined1 *)(iVar13 + piVar7[1]) = 8;
        iVar13 = iVar13 + 1;
      }
      else {
        if (bVar6 == 0x74) {
          bVar6 = 9;
        }
        *(byte *)(iVar13 + piVar7[1]) = bVar6;
        iVar13 = iVar13 + 1;
      }
      goto LAB_011cee40;
    }
    in_EAX = in_EAX + 1;
    bVar5 = *in_EAX;
    bVar1 = *(byte *)(iVar9 + (uint)bVar5 * 2);
    while ((bVar1 & 8) == 0) {
      if (bVar5 == bVar6) {
        if (in_EAX[1] != bVar6) break;
        in_EAX = in_EAX + 1;
      }
      *(byte *)(iVar13 + piVar7[1]) = *in_EAX;
      bVar5 = in_EAX[1];
      in_EAX = in_EAX + 1;
      iVar13 = iVar13 + 1;
      bVar1 = *(byte *)(*(int *)(param_1 + 4) + (uint)bVar5 * 2);
    }
    if (*in_EAX == bVar6) {
      in_EAX = in_EAX + 1;
    }
  } while( true );
}

// FUN_011cf160 @ 0x011cf160 (SporeApp(V2).c:2209582) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011cf160_ghidra(int param_1)
{
  byte *pbVar1;
  ushort uVar2;
  byte *in_EAX;
  
  uVar2 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*in_EAX * 2);
  while (((uVar2 & 0x10) != 0 && ((uVar2 & 8) == 0))) {
    pbVar1 = in_EAX + 1;
    in_EAX = in_EAX + 1;
    uVar2 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*pbVar1 * 2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011cf190 @ 0x011cf190 (SporeApp(V2).c:2209600) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011cf190_ghidra(int param_1)
{
  ushort uVar1;
  byte *in_EAX;
  
  while( true ) {
    while (uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*in_EAX * 2), (uVar1 & 0x20) != 0) {
      if ((*(byte *)(*(int *)(param_1 + 4) + (uint)in_EAX[1] * 2) & 8) == 0) {
        in_EAX = in_EAX + 2;
      }
      else {
        in_EAX = in_EAX + 1;
      }
    }
    if ((uVar1 & 0x307) == 0) break;
    in_EAX = in_EAX + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011cf1c0 @ 0x011cf1c0 (SporeApp(V2).c:2209623) [ci_lift, regvars]
byte * FUN_011cf1c0_ghidra(undefined4 param_1, int param_2)
{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte *in_EAX;
  byte *pbVar4;
  byte *pbVar5;
  
  bVar1 = in_EAX[1];
  iVar3 = *(int *)(param_2 + 4);
  uVar2 = *(ushort *)(iVar3 + (uint)bVar1 * 2);
  pbVar4 = in_EAX;
  while( true ) {
    pbVar5 = pbVar4 + 1;
    if (((uVar2 & 8) != 0) || (bVar1 == *in_EAX)) {
      if (*pbVar5 == *in_EAX) {
        pbVar5 = pbVar4 + 2;
      }
      return pbVar5;
    }
    if (((uVar2 & 0x20) != 0) &&
       (pbVar5 = pbVar4 + 2, (*(byte *)(iVar3 + (uint)pbVar4[2] * 2) & 8) != 0)) break;
    bVar1 = pbVar5[1];
    uVar2 = *(ushort *)(iVar3 + (uint)bVar1 * 2);
    pbVar4 = pbVar5;
  }
  return pbVar5;
}

// FUN_011cf2a0 @ 0x011cf2a0 (SporeApp(V2).c:2209656)
undefined4 FUN_011cf2a0(int param_1)
{
  if (param_1 != 0) {
    FUN_011cfda0(param_1);
    CRYPTO_free_1654c0(param_1);
    return 1;
  }
  return 0;
}

// FUN_011cf2d0 @ 0x011cf2d0 (SporeApp(V2).c:2209669) [ci_lift, code_label, regvars]
void FUN_011cf2d0_ghidra(void)
{
  extern uint LAB_011cf37d();
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  byte *in_EAX;
  int unaff_EDI;
  
  iVar6 = *(int *)(unaff_EDI + 4);
  uVar5 = *(ushort *)(iVar6 + (uint)*in_EAX * 2);
  while( true ) {
    if ((uVar5 & 0x800) != 0) {
      *in_EAX = 0;
      return;
    }
    if ((*(byte *)(iVar6 + (uint)*in_EAX * 2) & 0x10) == 0) break;
    pbVar1 = in_EAX + 1;
    in_EAX = in_EAX + 1;
    uVar5 = *(ushort *)(iVar6 + (uint)*pbVar1 * 2);
  }
  bVar2 = *(byte *)(iVar6 + (uint)*in_EAX * 2);
  do {
    if ((bVar2 & 0x80) != 0) {
      *in_EAX = 0;
      return;
    }
    bVar2 = *in_EAX;
    uVar5 = *(ushort *)(iVar6 + (uint)bVar2 * 2);
    if ((uVar5 & 0x400) == 0) {
      if ((uVar5 & 0x40) == 0) {
        if ((uVar5 & 0x20) == 0) {
          if ((uVar5 & 8) != 0) {
            return;
          }
        }
        else if ((*(byte *)(iVar6 + (uint)in_EAX[1] * 2) & 8) == 0) {
          in_EAX = in_EAX + 2;
          goto LAB_011cf37e;
        }
LAB_011cf37d: ;
        in_EAX = in_EAX + 1;
      }
      else {
        in_EAX = FUN_011cf1c0((uint)bVar2,unaff_EDI);
      }
    }
    else {
      in_EAX = in_EAX + 1;
      bVar3 = *in_EAX;
      bVar4 = *(byte *)(iVar6 + (uint)bVar3 * 2);
      while ((bVar4 & 8) == 0) {
        if (bVar3 == bVar2) {
          if (in_EAX[1] != bVar2) break;
          in_EAX = in_EAX + 1;
        }
        bVar3 = in_EAX[1];
        in_EAX = in_EAX + 1;
        bVar4 = *(byte *)(iVar6 + (uint)bVar3 * 2);
      }
      if (*in_EAX == bVar2) goto LAB_011cf37d;
    }
LAB_011cf37e: ;
    bVar2 = *(byte *)(iVar6 + (uint)*in_EAX * 2);
  } while( true );
}

// FUN_011cf390 @ 0x011cf390 (SporeApp(V2).c:2209741) [ci_lift, code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011cf390_ghidra(int param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_011cf535();
  extern uint LAB_011cf791();
  extern uint LAB_011cf849();
  extern uint LAB_011cf857();
  char cVar1;
  byte bVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  bool bVar13;
  uint uVar14;
#define local_44 GHIDRA_FVAR(byte *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(byte *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_44;
  local_1c = *(int *)(param_1 + 8);
  iVar11 = 0;
  local_18 = param_2;
  local_20 = param_3;
  local_34 = 0;
  local_38 = (undefined4 *)0x0;
  piVar3 = BUF_MEM_new();
  local_40 = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_01180d50(0xe,0x79,7,0,0);
    goto LAB_011cf875;
  }
  pbVar4 = ERR_put_error_166c90(10,".\\crypto\\conf\\conf_def.c",0xe8);
  local_44 = pbVar4;
  if (pbVar4 == (byte *)0x0) {
LAB_011cf849: ;
    uVar14 = 0x41;
  }
  else {
    FUN_01184980((char *)pbVar4,"default",10);
    iVar5 = FUN_011cfd60(param_1);
    if (iVar5 == 0) goto LAB_011cf849;
    local_24 = CONF_new_data(param_1,(char *)pbVar4);
    if (local_24 == (undefined4 *)0x0) {
      uVar14 = 0x67;
    }
    else {
      local_2c = 0;
      iVar5 = BUF_MEM_grow(piVar3,0x200);
      while (iVar5 != 0) {
        pcVar12 = (char *)(local_40[1] + iVar11);
        *pcVar12 = '\0';
        FUN_011771c0(local_18,pcVar12,0x1ff);
        pcVar12[0x1ff] = '\0';
        pcVar6 = pcVar12;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        iVar5 = (int)pcVar6 - (int)(pcVar12 + 1);
        if ((iVar5 == 0) && (local_2c == 0)) {
          FUN_011847b0((int)local_40);
          if (pbVar4 != (byte *)0x0) {
            CRYPTO_free_1654c0(pbVar4);
          }
          __security_check_cookie(local_4 ^ (uint)&local_44);
          return;
        }
        bVar13 = false;
        local_2c = 0;
        for (iVar7 = iVar5;
            (0 < iVar7 && ((pcVar12[iVar7 + -1] == '\r' || (pcVar12[iVar7 + -1] == '\n'))));
            iVar7 = iVar7 + -1) {
        }
        if ((iVar5 == 0) || (iVar7 != iVar5)) {
          local_34 = local_34 + 1;
          pcVar12[iVar7] = '\0';
        }
        else {
          bVar13 = true;
          local_2c = 1;
        }
        iVar11 = iVar11 + iVar7;
        local_38 = (undefined4 *)0x0;
        if (iVar11 < 1) {
LAB_011cf535: ;
          if (!bVar13) {
            pbVar4 = (byte *)local_40[1];
            iVar11 = 0;
            local_28 = 0;
            FUN_011cf2d0();
            iVar5 = *(int *)(param_1 + 4);
            iVar7 = (uint)*pbVar4 * 2;
            bVar2 = *(byte *)(iVar7 + iVar5);
            while (((bVar2 & 0x10) != 0 && ((*(byte *)(iVar7 + iVar5) & 8) == 0))) {
              pbVar8 = pbVar4 + 1;
              pbVar4 = pbVar4 + 1;
              iVar7 = (uint)*pbVar8 * 2;
              bVar2 = *(byte *)(iVar7 + iVar5);
            }
            if ((*(byte *)(iVar5 + (uint)*pbVar4 * 2) & 8) == 0) {
              if (*pbVar4 == 0x5b) {
                FUN_011cf160(param_1);
                while( true ) {
                  pbVar8 = (byte *)FUN_011cf190(param_1);
                  iVar7 = (uint)*pbVar8 * 2;
                  bVar2 = *(byte *)(iVar7 + iVar5);
                  pbVar4 = pbVar8;
                  while (((bVar2 & 0x10) != 0 && ((*(byte *)(iVar7 + iVar5) & 8) == 0))) {
                    pbVar10 = pbVar4 + 1;
                    pbVar4 = pbVar4 + 1;
                    iVar7 = (uint)*pbVar10 * 2;
                    bVar2 = *(byte *)(iVar7 + iVar5);
                    iVar11 = local_28;
                  }
                  if (*pbVar4 == 0x5d) break;
                  if (*pbVar4 == 0) {
                    uVar14 = 100;
                    goto LAB_011cf84b;
                  }
                }
                *pbVar8 = 0;
                iVar5 = FUN_011cedf0(param_1,(byte *)0x0,(int *)&local_44);
                pbVar4 = local_44;
                if (iVar5 == 0) goto LAB_011cf857;
                local_24 = (undefined4 *)FUN_011cf990(param_1,(int)local_44);
                if ((local_24 == (undefined4 *)0x0) &&
                   (local_24 = CONF_new_data(param_1,(char *)pbVar4), local_24 == (undefined4 *)0x0))
                {
LAB_011cf62d: ;
                  uVar14 = 0x67;
                  goto LAB_011cf84b;
                }
              }
              else {
                local_3c = (byte *)0x0;
                local_30 = pbVar4;
                pcVar6 = (char *)FUN_011cf190(param_1);
                if ((*pcVar6 == ':') && (pcVar6[1] == ':')) {
                  *pcVar6 = '\0';
                  local_30 = (byte *)(pcVar6 + 2);
                  local_3c = pbVar4;
                  pcVar6 = (char *)FUN_011cf190(param_1);
                }
                pcVar12 = (char *)FUN_011cf160(param_1);
                if (*pcVar12 != '=') {
                  uVar14 = 0x65;
                  goto LAB_011cf84b;
                }
                pbVar4 = (byte *)(pcVar12 + 1);
                *pcVar6 = '\0';
                pbVar8 = (byte *)FUN_011cf160(param_1);
                iVar11 = *(int *)(param_1 + 4);
                bVar2 = *(byte *)(iVar11 + (uint)*pbVar4 * 2);
                while ((bVar2 & 8) == 0) {
                  pbVar10 = pbVar4 + 1;
                  pbVar4 = pbVar4 + 1;
                  bVar2 = *(byte *)(iVar11 + (uint)*pbVar10 * 2);
                }
                do {
                  pbVar10 = pbVar4;
                  pbVar4 = pbVar10 + -1;
                  if (pbVar4 == pbVar8) break;
                } while ((*(byte *)(iVar11 + (uint)*pbVar4 * 2) & 0x10) != 0);
                *pbVar10 = 0;
                puVar9 = (undefined4 *)ERR_put_error_166c90(0xc,".\\crypto\\conf\\conf_def.c",0x17c);
                local_38 = puVar9;
                if (puVar9 == (undefined4 *)0x0) goto LAB_011cf849;
                if (local_3c == (byte *)0x0) {
                  local_3c = local_44;
                }
                pbVar4 = local_30;
                do {
                  bVar2 = *pbVar4;
                  pbVar4 = pbVar4 + 1;
                } while (bVar2 != 0);
                pcVar6 = ERR_put_error_166c90((int)(pbVar4 + (1 - (int)(local_30 + 1))),
                                      ".\\crypto\\conf\\conf_def.c",0x183);
                puVar9[1] = pcVar6;
                puVar9[2] = 0;
                if (pcVar6 == (char *)0x0) goto LAB_011cf849;
                pbVar4 = local_30;
                do {
                  bVar2 = *pbVar4;
                  pbVar4 = pbVar4 + 1;
                } while (bVar2 != 0);
                FUN_01184980(pcVar6,(char *)local_30,(uint)(pbVar4 + (1 - (int)(local_30 + 1))));
                iVar11 = FUN_011cedf0(param_1,local_3c,puVar9 + 2);
                pbVar4 = local_3c;
                pbVar8 = local_3c;
                pbVar10 = local_44;
                if (iVar11 == 0) goto LAB_011cf857;
                do {
                  bVar2 = *pbVar8;
                  bVar13 = bVar2 < *pbVar10;
                  if (bVar2 != *pbVar10) {
LAB_011cf791: ;
                    iVar11 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                    goto LAB_011cf796;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar8[1];
                  bVar13 = bVar2 < pbVar10[1];
                  if (bVar2 != pbVar10[1]) goto LAB_011cf791;
                  pbVar8 = pbVar8 + 2;
                  pbVar10 = pbVar10 + 2;
                } while (bVar2 != 0);
                iVar11 = 0;
LAB_011cf796: ;
                puVar9 = local_24;
                if (((iVar11 != 0) &&
                    (puVar9 = (undefined4 *)FUN_011cf990(param_1,(int)local_3c),
                    puVar9 == (undefined4 *)0x0)) &&
                   (puVar9 = CONF_new_data(param_1,(char *)pbVar4), puVar9 == (undefined4 *)0x0))
                goto LAB_011cf62d;
                iVar11 = FUN_011cfa10(param_1,puVar9,local_38);
                if (iVar11 == 0) goto LAB_011cf849;
                local_38 = (undefined4 *)0x0;
                iVar11 = local_28;
              }
            }
          }
        }
        else {
          if (((*(byte *)(*(int *)(param_1 + 4) + (uint)*(byte *)(local_40[1] + -1 + iVar11) * 2) &
               0x20) == 0) ||
             ((1 < iVar11 &&
              ((*(byte *)(*(int *)(param_1 + 4) + (uint)*(byte *)(local_40[1] + iVar11 + -2) * 2) &
               0x20) != 0)))) goto LAB_011cf535;
          local_2c = 1;
          iVar11 = iVar11 + -1;
        }
        iVar5 = BUF_MEM_grow(local_40,iVar11 + 0x200);
        pbVar4 = local_44;
      }
      uVar14 = 7;
    }
  }
LAB_011cf84b: ;
  FUN_01180d50(0xe,0x79,uVar14,0,0);
LAB_011cf857: ;
  FUN_011847b0((int)local_40);
  if (local_44 != (byte *)0x0) {
    CRYPTO_free_1654c0(local_44);
  }
LAB_011cf875: ;
  if (local_20 != (int *)0x0) {
    *local_20 = local_34;
  }
  BIO_snprintf(local_14,0xd,"%ld");
  FUN_01180a70(2);
  iVar11 = *(int *)(param_1 + 8);
  if ((local_1c != iVar11) && (iVar11 != 0)) {
    FUN_011bc060(iVar11);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  puVar9 = local_38;
  if (local_38 != (undefined4 *)0x0) {
    if (local_38[1] != 0) {
      CRYPTO_free_1654c0(local_38[1]);
    }
    iVar11 = puVar9[2];
    if (iVar11 != 0) {
      CRYPTO_free_1654c0(iVar11);
    }
    CRYPTO_free_1654c0(puVar9);
  }
  __security_check_cookie(local_4 ^ (uint)&local_44);
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011cf990 @ 0x011cf990 (SporeApp(V2).c:2210027) [frame]
undefined4 FUN_011cf990(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((param_1 != 0) && (param_2 != 0)) {
    local_c[0] = param_2;
    local_c[1] = 0;
    uVar1 = CRYPTO_dbg_free(*(uint *)(param_1 + 8),local_c);
    return uVar1;
  }
  return 0;
}
#undef local_c

// FUN_011cf9d0 @ 0x011cf9d0 (SporeApp(V2).c:2210044) [frame]
undefined4 FUN_011cf9d0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((param_1 != 0) && (param_2 != 0)) {
    local_c[0] = param_2;
    local_c[1] = 0;
    iVar1 = CRYPTO_dbg_free(*(uint *)(param_1 + 8),local_c);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 8);
    }
  }
  return 0;
}
#undef local_c

// FUN_011cfa10 @ 0x011cfa10 (SporeApp(V2).c:2210063)
undefined4 FUN_011cfa10(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[2];
  *param_3 = *param_2;
  iVar2 = lh_doall(piVar1,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = lh_delete(*(uint *)(param_1 + 8),param_3);
  if (iVar2 != 0) {
    FUN_0117df30(piVar1,iVar2);
    CRYPTO_free_1654c0(*(undefined4 *)(iVar2 + 4));
    CRYPTO_free_1654c0(*(undefined4 *)(iVar2 + 8));
    CRYPTO_free_1654c0(iVar2);
  }
  return 1;
}

// FUN_011cfa80 @ 0x011cfa80 (SporeApp(V2).c:2210087) [code_label, frame]
char * FUN_011cfa80(int param_1, byte *param_2, char *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_011cfaf0();
  extern uint LAB_011cfb28();
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  bool bVar5;
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  if (param_3 == (char *)0x0) {
    return (char *)0x0;
  }
  if (param_1 == 0) {
    pcVar3 = getenv(param_3);
    return pcVar3;
  }
  if (param_2 != (byte *)0x0) {
    local_8 = param_3;
    local_c = param_2;
    iVar2 = CRYPTO_dbg_free(*(uint *)(param_1 + 8),&local_c);
    if (iVar2 != 0) goto LAB_011cfb28;
    pbVar4 = &DAT_014f2894;
    do {
      bVar1 = *param_2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_011cfaf0: ;
        iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_011cfaf5;
      }
      if (bVar1 == 0) break;
      bVar1 = param_2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_011cfaf0;
      param_2 = param_2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_011cfaf5: ;
    if ((iVar2 == 0) && (pcVar3 = getenv(param_3), pcVar3 != (char *)0x0)) {
      return pcVar3;
    }
  }
  local_c = (byte *)GIMG(0x13f27a8);
  local_8 = param_3;
  iVar2 = CRYPTO_dbg_free(*(uint *)(param_1 + 8),&local_c);
  if (iVar2 == 0) {
    return (char *)0x0;
  }
LAB_011cfb28: ;
  return *(char **)(iVar2 + 8);
}
#undef local_c
#undef local_8

// FUN_011cfb50 @ 0x011cfb50 (SporeApp(V2).c:2210144)
void FUN_011cfb50(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)param_1[2];
    iVar2 = ASN1_item_d2i(piVar1);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar3 = sk_value(piVar1,iVar2);
      CRYPTO_free_1654c0(*(undefined4 *)(iVar3 + 8));
      CRYPTO_free_1654c0(*(undefined4 *)(iVar3 + 4));
      CRYPTO_free_1654c0(iVar3);
    }
    if (piVar1 != (int *)0x0) {
      OPENSSL_NONPIC_relocated((int)piVar1);
    }
    CRYPTO_free_1654c0(*param_1);
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011cfbc0 @ 0x011cfbc0 (SporeApp(V2).c:2210171)
uint FUN_011cfbc0(undefined4 *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_01194030((byte *)param_1[1]);
  uVar2 = FUN_01194030((byte *)*param_1);
  return uVar2 * 4 ^ uVar1;
}

// FUN_011cfbf0 @ 0x011cfbf0 (SporeApp(V2).c:2210184) [code_label]
int FUN_011cfbf0(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_011cfc22();
  extern uint LAB_011cfc61();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar4 = (byte *)*param_2;
  pbVar2 = (byte *)*param_1;
  if (pbVar2 != pbVar4) {
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_011cfc22: ;
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_011cfc27;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_011cfc22;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_011cfc27: ;
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  pbVar4 = (byte *)param_1[1];
  if ((pbVar4 == (byte *)0x0) || (pbVar2 = (byte *)param_2[1], pbVar2 == (byte *)0x0)) {
    if (pbVar4 != (byte *)param_2[1]) {
      return (uint)(pbVar4 != (byte *)0x0) * 2 + -1;
    }
  }
  else {
    do {
      bVar1 = *pbVar4;
      bVar5 = bVar1 < *pbVar2;
      if (bVar1 != *pbVar2) {
LAB_011cfc61: ;
        return (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      }
      if (bVar1 == 0) {
        return 0;
      }
      bVar1 = pbVar4[1];
      bVar5 = bVar1 < pbVar2[1];
      if (bVar1 != pbVar2[1]) goto LAB_011cfc61;
      pbVar4 = pbVar4 + 2;
      pbVar2 = pbVar2 + 2;
    } while (bVar1 != 0);
  }
  return 0;
}

// CONF_new_data @ 0x011cfc80 (SporeApp(V2).c:2210246)
undefined4 * CONF_new_data(int param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 *_Dst;
  
  iVar2 = sk_set();
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)ERR_put_error_166c90(0xc,".\\crypto\\conf\\conf_api.c",0x11d);
    if (puVar3 != (undefined4 *)0x0) {
      pcVar4 = param_2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _Dst = ERR_put_error_166c90((int)(pcVar4 + (1 - (int)(param_2 + 1))),".\\crypto\\conf\\conf_api.c",
                          0x120);
      *puVar3 = _Dst;
      if (_Dst != (undefined1 *)0x0) {
        memcpy(_Dst,param_2,(size_t)(pcVar4 + (1 - (int)(param_2 + 1))));
        puVar3[1] = 0;
        puVar3[2] = iVar2;
        lh_delete(*(uint *)(param_1 + 8),puVar3);
        return puVar3;
      }
    }
    OPENSSL_NONPIC_relocated(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      CRYPTO_free_1654c0(puVar3);
    }
  }
  return (undefined4 *)0x0;
}

// FUN_011cfd60 @ 0x011cfd60 (SporeApp(V2).c:2210285)
undefined4 FUN_011cfd60(int param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = FUN_01194090(FUN_011cfbc0,FUN_011cfbf0);
    *(int **)(param_1 + 8) = piVar1;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  }
  return 1;
}

// FUN_011cfda0 @ 0x011cfda0 (SporeApp(V2).c:2210305) [code_label]
void FUN_011cfda0(int param_1)
{
  extern uint LAB_011cfd30();
  extern uint LAB_011cfd50();
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
    FUN_01193e20(*(int **)(param_1 + 8),&LAB_011cfd30,*(int **)(param_1 + 8));
    FUN_01193e20(*(int **)(param_1 + 8),&LAB_011cfd50,*(int **)(param_1 + 8));
    FUN_01193d30(*(int **)(param_1 + 8));
    return;
  }
  return;
}

// FUN_011cfdf0 @ 0x011cfdf0 (SporeApp(V2).c:2210320) [code_label, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011cfdf0(undefined4 *param_1, void *param_2, uint param_3, int *param_4, int param_5)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_011cff83();
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define abStack_84 GHIDRA_FARR(byte, [128], 0x84)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_8c;
  local_8c = param_5;
  local_88 = param_2;
  bVar4 = param_4 == (int *)0x0;
  if (bVar4) {
    param_4 = (int *)*param_1;
  }
  else {
    *param_1 = param_4;
  }
  if (param_2 == (void *)0x0) {
    if (bVar4) goto LAB_011cff83;
  }
  else {
    iVar2 = FUN_011838d0((int)param_4);
    if (0x80 < iVar2) {
      EVP_CIPHER_CTX_nid();
    }
    if (iVar2 < (int)param_3) {
      piVar1 = param_1 + 1;
      FUN_0119a2e0(piVar1,param_4,local_8c);
      EVP_DigestInit_ex(piVar1);
      FUN_0119a400(piVar1,param_1 + 0xe,param_1 + 0xd);
    }
    else {
      if (0x80 < param_3) {
        EVP_CIPHER_CTX_nid();
      }
      memcpy(param_1 + 0xe,local_88,param_3);
      param_1[0xd] = param_3;
    }
    iVar2 = param_1[0xd];
    if (iVar2 != 0x80) {
      memset((void *)((int)param_1 + iVar2 + 0x38),0,0x80 - iVar2);
    }
  }
  iVar2 = local_8c;
  iVar3 = 0;
  do {
    abStack_84[iVar3] = *(byte *)((int)param_1 + iVar3 + 0x38) ^ 0x36;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x80);
  FUN_0119a2e0(param_1 + 5,param_4,local_8c);
  FUN_011838d0((int)param_4);
  EVP_DigestInit_ex(param_1 + 5);
  iVar3 = 0;
  do {
    abStack_84[iVar3 + 4] = *(byte *)((int)param_1 + iVar3 + 0x38) ^ 0x5c;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x80);
  FUN_0119a2e0(param_1 + 9,param_4,iVar2);
  FUN_011838d0((int)param_4);
  EVP_DigestInit_ex(param_1 + 9);
LAB_011cff83: ;
  FUN_0119a510(param_1 + 1,param_1 + 5);
  local_88 = (void *)0x11cffa5;
  __security_check_cookie((uint)param_1 ^ (uint)abStack_84);
  return;
}
#undef local_8c
#undef local_88
#undef abStack_84
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011cffb0 @ 0x011cffb0 (SporeApp(V2).c:2210394)
void FUN_011cffb0(int param_1)
{
  EVP_DigestInit_ex((int *)(param_1 + 4));
  return;
}

// FUN_011cffc0 @ 0x011cffc0 (SporeApp(V2).c:2210403) [ci_lift, frame, regvars]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011cffc0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  uint unaff_retaddr;
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_48;
  FUN_011838d0(*param_1);
  piVar1 = param_1 + 1;
  FUN_0119a400(piVar1,local_44,&local_48);
  FUN_0119a510(piVar1,param_1 + 9);
  EVP_DigestInit_ex(piVar1);
  FUN_0119a400(piVar1,param_2,param_3);
  local_48 = 0x11d0030;
  __security_check_cookie(unaff_retaddr ^ (uint)local_44);
  return;
}
#undef local_48
#undef local_44
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011d0040 @ 0x011d0040 (SporeApp(V2).c:2210426)
void FUN_011d0040(int param_1)
{
  SSL_version((undefined4 *)(param_1 + 0x14));
  SSL_version((undefined4 *)(param_1 + 0x24));
  SSL_version((undefined4 *)(param_1 + 4));
  return;
}

// FUN_011d0070 @ 0x011d0070 (SporeApp(V2).c:2210437)
void FUN_011d0070(void *param_1)
{
  FUN_0119a480((int *)((int)param_1 + 0x14));
  FUN_0119a480((int *)((int)param_1 + 0x24));
  FUN_0119a480((int *)((int)param_1 + 4));
  memset(param_1,0,0xb8);
  return;
}

// FUN_011d01c0 @ 0x011d01c0 (SporeApp(V2).c:2210491) [ci_lift, regvars]
undefined4 * FUN_011d01c0_ghidra(void)
{
  undefined4 *puVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EDI;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x18,".\\crypto\\ecdh\\ech_lib.c",0x83);
  ppuVar2 = DAT_016f2328;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0x2b,0x65,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  if (ppuVar2 == (undefined **)0x0) {
    ppuVar2 = FUN_011df070();
    DAT_016f2328 = ppuVar2;
  }
  puVar1[3] = ppuVar2;
  puVar1[1] = unaff_EDI;
  if (unaff_EDI == 0) {
    uVar3 = FUN_011df2f0();
    puVar1[1] = uVar3;
  }
  if (puVar1[1] != 0) {
    iVar4 = FUN_011b5fb0(puVar1[1]);
    puVar1[3] = iVar4;
    if (iVar4 == 0) {
      FUN_01180d50(0x2b,0x65,0x26,0,0);
      FUN_01183740(puVar1[1]);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
  }
  puVar1[2] = *(undefined4 *)(puVar1[3] + 8);
  FUN_01184260();
  return puVar1;
}

// FUN_011d0290 @ 0x011d0290 (SporeApp(V2).c:2210534)
void FUN_011d0290(byte *param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_01183740(*(int *)(param_1 + 4));
  }
  FUN_011842c0();
  FUN_01183810(param_1,0x18);
  CRYPTO_free_1654c0(param_1);
  return;
}

// FUN_011d02d0 @ 0x011d02d0 (SporeApp(V2).c:2210550) [ci_lift, code_label, reloc_const_func, reloc_const_lab]
undefined4 * FUN_011d02d0_ghidra(int param_1)
{
  extern uint LAB_011d0270();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_01192380(param_1,((int)LAB_011d0270),((int)FUN_011d0290),((int)FUN_011d0290));
  if (puVar1 != (undefined4 *)0x0) {
    return puVar1;
  }
  puVar1 = FUN_011d01c0();
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_01192390(param_1,(int)puVar1,((int)LAB_011d0270),((int)FUN_011d0290),((int)FUN_011d0290));
  return puVar1;
}

// FUN_011d0330 @ 0x011d0330 (SporeApp(V2).c:2210569)
void FUN_011d0330(uint *param_1, int *param_2, int *param_3)
{
  ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return;
}

// FUN_011d0350 @ 0x011d0350 (SporeApp(V2).c:2210578)
void FUN_011d0350(undefined4 param_1, int *param_2)
{
  FUN_011980b0(param_1,param_2,(uint *)&DAT_014f2984);
  return;
}

// FUN_011d0370 @ 0x011d0370 (SporeApp(V2).c:2210587) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011d0370_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011d0380 @ 0x011d0380 (SporeApp(V2).c:2210596) [ci_lift]
void FUN_011d0380_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011d03a0 @ 0x011d03a0 (SporeApp(V2).c:2210605)
void FUN_011d03a0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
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
  
  if (param_3 != 0) {
    piVar5 = (int *)(param_2 + 0x3c);
    do {
      uVar7 = param_1[1];
      uVar14 = param_1[3];
      uVar12 = param_1[2];
      param_3 = param_3 + -1;
      iVar1 = piVar5[-0xf];
      uVar6 = (uVar14 ^ uVar12 ^ uVar7) + *param_1 + iVar1;
      uVar6 = (uVar6 * 0x800 | uVar6 >> 0x15) + param_1[4];
      uVar13 = uVar12 << 10 | uVar12 >> 0x16;
      uVar12 = (uVar13 ^ uVar7 ^ uVar6) + piVar5[-0xe] + param_1[4];
      uVar12 = (uVar12 * 0x4000 | uVar12 >> 0x12) + uVar14;
      uVar16 = uVar7 << 10 | uVar7 >> 0x16;
      uVar14 = (uVar12 ^ uVar16 ^ uVar6) + piVar5[-0xd] + uVar14;
      uVar14 = (uVar14 * 0x8000 | uVar14 >> 0x11) + uVar13;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar13 = (uVar12 ^ uVar14 ^ uVar7) + piVar5[-0xc] + uVar13;
      uVar17 = (uVar13 * 0x1000 | uVar13 >> 0x14) + uVar16;
      uVar12 = uVar12 * 0x400 | uVar12 >> 0x16;
      uVar16 = (uVar12 ^ uVar14 ^ uVar17) + piVar5[-0xb] + uVar16;
      uVar6 = (uVar16 * 0x20 | uVar16 >> 0x1b) + uVar7;
      uVar13 = uVar14 * 0x400 | uVar14 >> 0x16;
      uVar7 = (uVar13 ^ uVar17 ^ uVar6) + piVar5[-10] + uVar7;
      uVar7 = (uVar7 * 0x100 | uVar7 >> 0x18) + uVar12;
      uVar14 = uVar17 * 0x400 | uVar17 >> 0x16;
      uVar12 = (uVar14 ^ uVar6 ^ uVar7) + piVar5[-9] + uVar12;
      uVar12 = (uVar12 * 0x80 | uVar12 >> 0x19) + uVar13;
      uVar6 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar13 = (uVar12 ^ uVar6 ^ uVar7) + piVar5[-8] + uVar13;
      uVar13 = (uVar13 * 0x200 | uVar13 >> 0x17) + uVar14;
      uVar7 = uVar7 * 0x400 | uVar7 >> 0x16;
      uVar14 = (uVar12 ^ uVar13 ^ uVar7) + piVar5[-7] + uVar14;
      uVar14 = (uVar14 * 0x800 | uVar14 >> 0x15) + uVar6;
      uVar12 = uVar12 * 0x400 | uVar12 >> 0x16;
      uVar6 = (uVar12 ^ uVar13 ^ uVar14) + piVar5[-6] + uVar6;
      uVar17 = (uVar6 * 0x2000 | uVar6 >> 0x13) + uVar7;
      uVar6 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar7 = (uVar6 ^ uVar14 ^ uVar17) + piVar5[-5] + uVar7;
      uVar16 = (uVar7 * 0x4000 | uVar7 >> 0x12) + uVar12;
      uVar7 = uVar14 * 0x400 | uVar14 >> 0x16;
      uVar12 = (uVar7 ^ uVar17 ^ uVar16) + piVar5[-4] + uVar12;
      uVar14 = (uVar12 * 0x8000 | uVar12 >> 0x11) + uVar6;
      uVar12 = uVar17 * 0x400 | uVar17 >> 0x16;
      uVar6 = (uVar14 ^ uVar12 ^ uVar16) + piVar5[-3] + uVar6;
      uVar13 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar7;
      uVar16 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = (uVar14 ^ uVar13 ^ uVar16) + piVar5[-2] + uVar7;
      uVar17 = (uVar7 * 0x80 | uVar7 >> 0x19) + uVar12;
      uVar7 = uVar14 * 0x400 | uVar14 >> 0x16;
      iVar2 = *piVar5;
      uVar12 = (uVar7 ^ uVar13 ^ uVar17) + piVar5[-1] + uVar12;
      uVar6 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar16;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar16 = (uVar14 ^ uVar17 ^ uVar6) + iVar2 + uVar16;
      uVar16 = (uVar16 * 0x100 | uVar16 >> 0x18) + uVar7;
      uVar12 = uVar17 * 0x400 | uVar17 >> 0x16;
      uVar7 = ((uVar12 ^ uVar6) & uVar16 ^ uVar12) + piVar5[-8] + 0x5a827999 + uVar7;
      uVar13 = (uVar7 * 0x80 | uVar7 >> 0x19) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar7 ^ uVar16) & uVar13 ^ uVar7) + piVar5[-0xb] + 0x5a827999 + uVar14;
      uVar6 = (uVar14 * 0x40 | uVar14 >> 0x1a) + uVar12;
      uVar14 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar12 = ((uVar13 ^ uVar14) & uVar6 ^ uVar14) + piVar5[-2] + 0x5a827999 + uVar12;
      uVar16 = (uVar12 * 0x100 | uVar12 >> 0x18) + uVar7;
      uVar12 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar7 = ((uVar12 ^ uVar6) & uVar16 ^ uVar12) + piVar5[-0xe] + 0x5a827999 + uVar7;
      uVar17 = (uVar7 * 0x2000 | uVar7 >> 0x13) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      iVar3 = piVar5[-5];
      uVar14 = ((uVar7 ^ uVar16) & uVar17 ^ uVar7) + iVar3 + 0x5a827999 + uVar14;
      uVar6 = (uVar14 * 0x800 | uVar14 >> 0x15) + uVar12;
      uVar14 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar12 = ((uVar14 ^ uVar17) & uVar6 ^ uVar14) + piVar5[-9] + 0x5a827999 + uVar12;
      uVar13 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar7;
      uVar12 = uVar17 * 0x400 | uVar17 >> 0x16;
      uVar7 = ((uVar12 ^ uVar6) & uVar13 ^ uVar12) + iVar2 + 0x5a827999 + uVar7;
      uVar16 = (uVar7 * 0x80 | uVar7 >> 0x19) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar13 ^ uVar7) & uVar16 ^ uVar7) + piVar5[-0xc] + 0x5a827999 + uVar14;
      uVar6 = (uVar14 * 0x8000 | uVar14 >> 0x11) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      iVar4 = piVar5[-3];
      uVar12 = ((uVar14 ^ uVar16) & uVar6 ^ uVar14) + iVar4 + 0x5a827999 + uVar12;
      uVar13 = (uVar12 * 0x80 | uVar12 >> 0x19) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar12 ^ uVar6) & uVar13 ^ uVar12) + iVar1 + 0x5a827999 + uVar7;
      uVar16 = (uVar7 * 0x1000 | uVar7 >> 0x14) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar7 ^ uVar13) & uVar16 ^ uVar7) + piVar5[-6] + 0x5a827999 + uVar14;
      uVar6 = (uVar14 * 0x8000 | uVar14 >> 0x11) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar14 ^ uVar16) & uVar6 ^ uVar14) + piVar5[-10] + 0x5a827999 + uVar12;
      uVar13 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar6 ^ uVar12) & uVar13 ^ uVar12) + piVar5[-0xd] + 0x5a827999 + uVar7;
      uVar16 = (uVar7 * 0x800 | uVar7 >> 0x15) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar7 ^ uVar13) & uVar16 ^ uVar7) + piVar5[-1] + 0x5a827999 + uVar14;
      uVar6 = (uVar14 * 0x80 | uVar14 >> 0x19) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar14 ^ uVar16) & uVar6 ^ uVar14) + piVar5[-4] + 0x5a827999 + uVar12;
      uVar13 = (uVar12 * 0x2000 | uVar12 >> 0x13) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar12 ^ uVar6) & uVar13 ^ uVar12) + piVar5[-7] + 0x5a827999 + uVar7;
      uVar16 = (uVar7 * 0x1000 | uVar7 >> 0x14) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar13 | uVar16) ^ uVar7) + piVar5[-0xc] + 0x6ed9eba1 + uVar14;
      uVar6 = (uVar14 * 0x800 | uVar14 >> 0x15) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar16 | uVar6) ^ uVar14) + iVar3 + 0x6ed9eba1 + uVar12;
      uVar13 = (uVar12 * 0x2000 | uVar12 >> 0x13) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar6 | uVar13) ^ uVar12) + piVar5[-1] + 0x6ed9eba1 + uVar7;
      uVar16 = (uVar7 * 0x40 | uVar7 >> 0x1a) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar13 | uVar16) ^ uVar7) + piVar5[-0xb] + 0x6ed9eba1 + uVar14;
      uVar6 = (uVar14 * 0x80 | uVar14 >> 0x19) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar16 | uVar6) ^ uVar14) + piVar5[-6] + 0x6ed9eba1 + uVar12;
      uVar13 = (uVar12 * 0x4000 | uVar12 >> 0x12) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar6 | uVar13) ^ uVar12) + iVar2 + 0x6ed9eba1 + uVar7;
      uVar16 = (uVar7 * 0x200 | uVar7 >> 0x17) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar13 | uVar16) ^ uVar7) + piVar5[-7] + 0x6ed9eba1 + uVar14;
      uVar6 = (uVar14 * 0x2000 | uVar14 >> 0x13) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar16 | uVar6) ^ uVar14) + piVar5[-0xe] + 0x6ed9eba1 + uVar12;
      uVar13 = (uVar12 * 0x8000 | uVar12 >> 0x11) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar6 | uVar13) ^ uVar12) + piVar5[-0xd] + 0x6ed9eba1 + uVar7;
      uVar16 = (uVar7 * 0x4000 | uVar7 >> 0x12) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar13 | uVar16) ^ uVar7) + piVar5[-8] + 0x6ed9eba1 + uVar14;
      uVar6 = (uVar14 * 0x100 | uVar14 >> 0x18) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar16 | uVar6) ^ uVar14) + iVar1 + 0x6ed9eba1 + uVar12;
      uVar13 = (uVar12 * 0x2000 | uVar12 >> 0x13) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar6 | uVar13) ^ uVar12) + piVar5[-9] + 0x6ed9eba1 + uVar7;
      uVar16 = (uVar7 * 0x40 | uVar7 >> 0x1a) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar13 | uVar16) ^ uVar7) + piVar5[-2] + 0x6ed9eba1 + uVar14;
      uVar6 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar16 | uVar6) ^ uVar14) + piVar5[-4] + 0x6ed9eba1 + uVar12;
      uVar13 = (uVar12 * 0x1000 | uVar12 >> 0x14) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar6 | uVar13) ^ uVar12) + piVar5[-10] + 0x6ed9eba1 + uVar7;
      uVar16 = (uVar7 * 0x80 | uVar7 >> 0x19) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar13 | uVar16) ^ uVar7) + iVar4 + 0x6ed9eba1 + uVar14;
      uVar6 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar16 ^ uVar6) & uVar14 ^ uVar16) + piVar5[-0xe] + -0x70e44324 + uVar12;
      uVar13 = (uVar12 * 0x800 | uVar12 >> 0x15) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar6 ^ uVar13) & uVar12 ^ uVar6) + piVar5[-6] + -0x70e44324 + uVar7;
      uVar16 = (uVar7 * 0x1000 | uVar7 >> 0x14) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar13 ^ uVar16) & uVar7 ^ uVar13) + piVar5[-4] + -0x70e44324 + uVar14;
      uVar6 = (uVar14 * 0x4000 | uVar14 >> 0x12) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar16 ^ uVar6) & uVar14 ^ uVar16) + iVar3 + -0x70e44324 + uVar12;
      uVar13 = (uVar12 * 0x8000 | uVar12 >> 0x11) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar13 ^ uVar6) & uVar12 ^ uVar6) + iVar1 + -0x70e44324 + uVar7;
      uVar16 = (uVar7 * 0x4000 | uVar7 >> 0x12) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar13 ^ uVar16) & uVar7 ^ uVar13) + piVar5[-7] + -0x70e44324 + uVar14;
      uVar6 = (uVar14 * 0x8000 | uVar14 >> 0x11) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar16 ^ uVar6) & uVar14 ^ uVar16) + iVar4 + -0x70e44324 + uVar12;
      uVar13 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar6 ^ uVar13) & uVar12 ^ uVar6) + piVar5[-0xb] + -0x70e44324 + uVar7;
      uVar16 = (uVar7 * 0x100 | uVar7 >> 0x18) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar13 ^ uVar16) & uVar7 ^ uVar13) + piVar5[-2] + -0x70e44324 + uVar14;
      uVar6 = (uVar14 * 0x200 | uVar14 >> 0x17) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar6 ^ uVar16) & uVar14 ^ uVar16) + piVar5[-0xc] + -0x70e44324 + uVar12;
      uVar13 = (uVar12 * 0x4000 | uVar12 >> 0x12) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar6 ^ uVar13) & uVar12 ^ uVar6) + piVar5[-8] + -0x70e44324 + uVar7;
      uVar16 = (uVar7 * 0x20 | uVar7 >> 0x1b) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar13 ^ uVar16) & uVar7 ^ uVar13) + iVar2 + -0x70e44324 + uVar14;
      uVar6 = (uVar14 * 0x40 | uVar14 >> 0x1a) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar16 ^ uVar6) & uVar14 ^ uVar16) + piVar5[-1] + -0x70e44324 + uVar12;
      uVar13 = (uVar12 * 0x100 | uVar12 >> 0x18) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((uVar6 ^ uVar13) & uVar12 ^ uVar6) + piVar5[-10] + -0x70e44324 + uVar7;
      uVar16 = (uVar7 * 0x40 | uVar7 >> 0x1a) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((uVar16 ^ uVar13) & uVar7 ^ uVar13) + piVar5[-9] + -0x70e44324 + uVar14;
      uVar6 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar16 ^ uVar6) & uVar14 ^ uVar16) + piVar5[-0xd] + -0x70e44324 + uVar12;
      uVar13 = (uVar12 * 0x1000 | uVar12 >> 0x14) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar12 | uVar6) ^ uVar13) + piVar5[-0xb] + -0x56ac02b2 + uVar7;
      uVar16 = (uVar7 * 0x200 | uVar7 >> 0x17) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar7 | uVar13) ^ uVar16) + iVar1 + -0x56ac02b2 + uVar14;
      uVar6 = (uVar14 * 0x8000 | uVar14 >> 0x11) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar16) ^ uVar6) + piVar5[-10] + -0x56ac02b2 + uVar12;
      uVar13 = (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar12 | uVar6) ^ uVar13) + piVar5[-6] + -0x56ac02b2 + uVar7;
      uVar16 = (uVar7 * 0x800 | uVar7 >> 0x15) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar7 | uVar13) ^ uVar16) + piVar5[-8] + -0x56ac02b2 + uVar14;
      uVar6 = (uVar14 * 0x40 | uVar14 >> 0x1a) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar16) ^ uVar6) + iVar4 + -0x56ac02b2 + uVar12;
      uVar13 = (uVar12 * 0x100 | uVar12 >> 0x18) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar12 | uVar6) ^ uVar13) + piVar5[-0xd] + -0x56ac02b2 + uVar7;
      uVar16 = (uVar7 * 0x2000 | uVar7 >> 0x13) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar7 | uVar13) ^ uVar16) + iVar3 + -0x56ac02b2 + uVar14;
      uVar6 = (uVar14 * 0x1000 | uVar14 >> 0x14) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar16) ^ uVar6) + piVar5[-1] + -0x56ac02b2 + uVar12;
      uVar13 = (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar12 | uVar6) ^ uVar13) + piVar5[-0xe] + -0x56ac02b2 + uVar7;
      uVar16 = (uVar7 * 0x1000 | uVar7 >> 0x14) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar7 | uVar13) ^ uVar16) + piVar5[-0xc] + -0x56ac02b2 + uVar14;
      uVar6 = (uVar14 * 0x2000 | uVar14 >> 0x13) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar16) ^ uVar6) + piVar5[-7] + -0x56ac02b2 + uVar12;
      uVar13 = (uVar12 * 0x4000 | uVar12 >> 0x12) + uVar7;
      uVar12 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar12 | uVar6) ^ uVar13) + piVar5[-4] + -0x56ac02b2 + uVar7;
      uVar16 = (uVar7 * 0x800 | uVar7 >> 0x15) + uVar14;
      uVar7 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = ((~uVar7 | uVar13) ^ uVar16) + piVar5[-9] + -0x56ac02b2 + uVar14;
      uVar17 = (uVar14 * 0x100 | uVar14 >> 0x18) + uVar12;
      uVar8 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar8 | uVar16) ^ uVar17) + iVar2 + -0x56ac02b2 + uVar12;
      uVar9 = (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar7;
      uVar16 = uVar16 * 0x400 | uVar16 >> 0x16;
      uVar7 = ((~uVar16 | uVar17) ^ uVar9) + piVar5[-2] + -0x56ac02b2 + uVar7;
      uVar12 = param_1[3];
      uVar6 = param_1[2];
      uVar13 = param_1[1];
      uVar14 = ((~uVar12 | uVar6) ^ uVar13) + *param_1 + 0x50a28be6 + piVar5[-10];
      uVar10 = (uVar14 * 0x100 | uVar14 >> 0x18) + param_1[4];
      uVar6 = uVar6 << 10 | uVar6 >> 0x16;
      uVar14 = ((~uVar6 | uVar13) ^ uVar10) + piVar5[-1] + 0x50a28be6 + param_1[4];
      uVar11 = (uVar14 * 0x200 | uVar14 >> 0x17) + uVar12;
      uVar14 = uVar13 << 10 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar10) ^ uVar11) + piVar5[-8] + 0x50a28be6 + uVar12;
      uVar13 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar12 | uVar11) ^ uVar13) + iVar1 + 0x50a28be6 + uVar6;
      uVar10 = (uVar6 * 0x800 | uVar6 >> 0x15) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar6 | uVar13) ^ uVar10) + piVar5[-6] + 0x50a28be6 + uVar14;
      uVar11 = (uVar14 * 0x2000 | uVar14 >> 0x13) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar10) ^ uVar11) + piVar5[-0xd] + 0x50a28be6 + uVar12;
      uVar13 = (uVar12 * 0x8000 | uVar12 >> 0x11) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar12 | uVar11) ^ uVar13) + piVar5[-4] + 0x50a28be6 + uVar6;
      uVar10 = (uVar6 * 0x8000 | uVar6 >> 0x11) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar6 | uVar13) ^ uVar10) + piVar5[-0xb] + 0x50a28be6 + uVar14;
      uVar11 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar10) ^ uVar11) + piVar5[-2] + 0x50a28be6 + uVar12;
      uVar13 = (uVar12 * 0x80 | uVar12 >> 0x19) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar12 | uVar11) ^ uVar13) + piVar5[-9] + 0x50a28be6 + uVar6;
      uVar10 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar6 | uVar13) ^ uVar10) + iVar2 + 0x50a28be6 + uVar14;
      uVar11 = (uVar14 * 0x100 | uVar14 >> 0x18) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar10) ^ uVar11) + piVar5[-7] + 0x50a28be6 + uVar12;
      uVar13 = (uVar12 * 0x800 | uVar12 >> 0x15) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar12 | uVar11) ^ uVar13) + piVar5[-0xe] + 0x50a28be6 + uVar6;
      uVar10 = (uVar6 * 0x4000 | uVar6 >> 0x12) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar6 | uVar13) ^ uVar10) + iVar3 + 0x50a28be6 + uVar14;
      uVar11 = (uVar14 * 0x4000 | uVar14 >> 0x12) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar14 | uVar10) ^ uVar11) + piVar5[-0xc] + 0x50a28be6 + uVar12;
      uVar13 = (uVar12 * 0x1000 | uVar12 >> 0x14) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar12 | uVar11) ^ uVar13) + iVar4 + 0x50a28be6 + uVar6;
      uVar10 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar13 ^ uVar10) & uVar6 ^ uVar13) + piVar5[-9] + 0x5c4dd124 + uVar14;
      uVar11 = (uVar14 * 0x200 | uVar14 >> 0x17) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar11 ^ uVar10) & uVar14 ^ uVar10) + piVar5[-4] + 0x5c4dd124 + uVar12;
      uVar13 = (uVar12 * 0x2000 | uVar12 >> 0x13) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar11 ^ uVar13) & uVar12 ^ uVar11) + piVar5[-0xc] + 0x5c4dd124 + uVar6;
      uVar10 = (uVar6 * 0x8000 | uVar6 >> 0x11) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar13 ^ uVar10) & uVar6 ^ uVar13) + piVar5[-8] + 0x5c4dd124 + uVar14;
      uVar11 = (uVar14 * 0x80 | uVar14 >> 0x19) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar10 ^ uVar11) & uVar14 ^ uVar10) + iVar1 + 0x5c4dd124 + uVar12;
      uVar13 = (uVar12 * 0x1000 | uVar12 >> 0x14) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar11 ^ uVar13) & uVar12 ^ uVar11) + piVar5[-2] + 0x5c4dd124 + uVar6;
      uVar10 = (uVar6 * 0x100 | uVar6 >> 0x18) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar10 ^ uVar13) & uVar6 ^ uVar13) + piVar5[-10] + 0x5c4dd124 + uVar14;
      uVar11 = (uVar14 * 0x200 | uVar14 >> 0x17) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar10 ^ uVar11) & uVar14 ^ uVar10) + iVar3 + 0x5c4dd124 + uVar12;
      uVar13 = (uVar12 * 0x800 | uVar12 >> 0x15) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar11 ^ uVar13) & uVar12 ^ uVar11) + piVar5[-1] + 0x5c4dd124 + uVar6;
      uVar10 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar13 ^ uVar10) & uVar6 ^ uVar13) + iVar2 + 0x5c4dd124 + uVar14;
      uVar11 = (uVar14 * 0x80 | uVar14 >> 0x19) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar10 ^ uVar11) & uVar14 ^ uVar10) + piVar5[-7] + 0x5c4dd124 + uVar12;
      uVar13 = (uVar12 * 0x1000 | uVar12 >> 0x14) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar13 ^ uVar11) & uVar12 ^ uVar11) + iVar4 + 0x5c4dd124 + uVar6;
      uVar10 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar13 ^ uVar10) & uVar6 ^ uVar13) + piVar5[-0xb] + 0x5c4dd124 + uVar14;
      uVar11 = (uVar14 * 0x40 | uVar14 >> 0x1a) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar10 ^ uVar11) & uVar14 ^ uVar10) + piVar5[-6] + 0x5c4dd124 + uVar12;
      uVar13 = (uVar12 * 0x8000 | uVar12 >> 0x11) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar11 ^ uVar13) & uVar12 ^ uVar11) + piVar5[-0xe] + 0x5c4dd124 + uVar6;
      uVar10 = (uVar6 * 0x2000 | uVar6 >> 0x13) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar13 ^ uVar10) & uVar6 ^ uVar13) + piVar5[-0xd] + 0x5c4dd124 + uVar14;
      uVar11 = (uVar14 * 0x800 | uVar14 >> 0x15) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar10 | uVar11) ^ uVar14) + iVar2 + 0x6d703ef3 + uVar12;
      uVar13 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar11 | uVar13) ^ uVar12) + piVar5[-10] + 0x6d703ef3 + uVar6;
      uVar10 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar13 | uVar10) ^ uVar6) + piVar5[-0xe] + 0x6d703ef3 + uVar14;
      uVar11 = (uVar14 * 0x8000 | uVar14 >> 0x11) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar10 | uVar11) ^ uVar14) + piVar5[-0xc] + 0x6d703ef3 + uVar12;
      uVar13 = (uVar12 * 0x800 | uVar12 >> 0x15) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar11 | uVar13) ^ uVar12) + piVar5[-8] + 0x6d703ef3 + uVar6;
      uVar10 = (uVar6 * 0x100 | uVar6 >> 0x18) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar13 | uVar10) ^ uVar6) + piVar5[-1] + 0x6d703ef3 + uVar14;
      uVar11 = (uVar14 * 0x40 | uVar14 >> 0x1a) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar10 | uVar11) ^ uVar14) + piVar5[-9] + 0x6d703ef3 + uVar12;
      uVar13 = (uVar12 * 0x40 | uVar12 >> 0x1a) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar11 | uVar13) ^ uVar12) + piVar5[-6] + 0x6d703ef3 + uVar6;
      uVar10 = (uVar6 * 0x4000 | uVar6 >> 0x12) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar13 | uVar10) ^ uVar6) + piVar5[-4] + 0x6d703ef3 + uVar14;
      uVar11 = (uVar14 * 0x1000 | uVar14 >> 0x14) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar10 | uVar11) ^ uVar14) + piVar5[-7] + 0x6d703ef3 + uVar12;
      uVar13 = (uVar12 * 0x2000 | uVar12 >> 0x13) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar11 | uVar13) ^ uVar12) + iVar4 + 0x6d703ef3 + uVar6;
      uVar10 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar13 | uVar10) ^ uVar6) + piVar5[-0xd] + 0x6d703ef3 + uVar14;
      uVar11 = (uVar14 * 0x4000 | uVar14 >> 0x12) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar10 | uVar11) ^ uVar14) + iVar3 + 0x6d703ef3 + uVar12;
      uVar13 = (uVar12 * 0x2000 | uVar12 >> 0x13) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((~uVar11 | uVar13) ^ uVar12) + iVar1 + 0x6d703ef3 + uVar6;
      uVar10 = (uVar6 * 0x2000 | uVar6 >> 0x13) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((~uVar13 | uVar10) ^ uVar6) + piVar5[-0xb] + 0x6d703ef3 + uVar14;
      uVar11 = (uVar14 * 0x80 | uVar14 >> 0x19) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((~uVar10 | uVar11) ^ uVar14) + piVar5[-2] + 0x6d703ef3 + uVar12;
      uVar13 = (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar11 ^ uVar12) & uVar13 ^ uVar12) + piVar5[-7] + 0x7a6d76e9 + uVar6;
      uVar10 = (uVar6 * 0x8000 | uVar6 >> 0x11) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar6 ^ uVar13) & uVar10 ^ uVar6) + piVar5[-9] + 0x7a6d76e9 + uVar14;
      uVar11 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar14 ^ uVar10) & uVar11 ^ uVar14) + piVar5[-0xb] + 0x7a6d76e9 + uVar12;
      uVar13 = (uVar12 * 0x100 | uVar12 >> 0x18) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar12 ^ uVar11) & uVar13 ^ uVar12) + piVar5[-0xe] + 0x7a6d76e9 + uVar6;
      uVar10 = (uVar6 * 0x800 | uVar6 >> 0x15) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar6 ^ uVar13) & uVar10 ^ uVar6) + piVar5[-0xc] + 0x7a6d76e9 + uVar14;
      uVar11 = (uVar14 * 0x4000 | uVar14 >> 0x12) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar10 ^ uVar14) & uVar11 ^ uVar14) + piVar5[-4] + 0x7a6d76e9 + uVar12;
      uVar13 = (uVar12 * 0x4000 | uVar12 >> 0x12) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar12 ^ uVar11) & uVar13 ^ uVar12) + iVar2 + 0x7a6d76e9 + uVar6;
      uVar10 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar6 ^ uVar13) & uVar10 ^ uVar6) + iVar1 + 0x7a6d76e9 + uVar14;
      uVar11 = (uVar14 * 0x4000 | uVar14 >> 0x12) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar14 ^ uVar10) & uVar11 ^ uVar14) + piVar5[-10] + 0x7a6d76e9 + uVar12;
      uVar13 = (uVar12 * 0x40 | uVar12 >> 0x1a) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar12 ^ uVar11) & uVar13 ^ uVar12) + iVar4 + 0x7a6d76e9 + uVar6;
      uVar10 = (uVar6 * 0x200 | uVar6 >> 0x17) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar13 ^ uVar6) & uVar10 ^ uVar6) + piVar5[-0xd] + 0x7a6d76e9 + uVar14;
      uVar11 = (uVar14 * 0x1000 | uVar14 >> 0x14) + uVar12;
      uVar14 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar14 ^ uVar10) & uVar11 ^ uVar14) + piVar5[-2] + 0x7a6d76e9 + uVar12;
      uVar13 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar6;
      uVar12 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar12 ^ uVar11) & uVar13 ^ uVar12) + piVar5[-6] + 0x7a6d76e9 + uVar6;
      uVar10 = (uVar6 * 0x1000 | uVar6 >> 0x14) + uVar14;
      uVar6 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar14 = ((uVar6 ^ uVar13) & uVar10 ^ uVar6) + piVar5[-8] + 0x7a6d76e9 + uVar14;
      uVar14 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar12;
      uVar11 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar12 = ((uVar11 ^ uVar10) & uVar14 ^ uVar11) + iVar3 + 0x7a6d76e9 + uVar12;
      uVar12 = (uVar12 * 0x8000 | uVar12 >> 0x11) + uVar6;
      uVar13 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar6 = ((uVar14 ^ uVar13) & uVar12 ^ uVar13) + piVar5[-1] + 0x7a6d76e9 + uVar6;
      uVar6 = (uVar6 * 0x100 | uVar6 >> 0x18) + uVar11;
      uVar14 = uVar14 * 0x400 | uVar14 >> 0x16;
      uVar11 = (uVar14 ^ uVar12 ^ uVar6) + iVar4 + uVar11;
      uVar10 = (uVar11 * 0x100 | uVar11 >> 0x18) + uVar13;
      uVar12 = uVar12 * 0x400 | uVar12 >> 0x16;
      uVar13 = (uVar12 ^ uVar6 ^ uVar10) + iVar2 + uVar13;
      uVar13 = (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14;
      uVar11 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar14 = (uVar11 ^ uVar10 ^ uVar13) + iVar3 + uVar14;
      uVar15 = (uVar14 * 0x1000 | uVar14 >> 0x14) + uVar12;
      uVar14 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar12 = (uVar15 ^ uVar14 ^ uVar13) + piVar5[-0xb] + uVar12;
      uVar12 = (uVar12 * 0x200 | uVar12 >> 0x17) + uVar11;
      uVar6 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar11 = (uVar15 ^ uVar12 ^ uVar6) + piVar5[-0xe] + uVar11;
      uVar13 = (uVar11 * 0x1000 | uVar11 >> 0x14) + uVar14;
      uVar10 = uVar15 * 0x400 | uVar15 >> 0x16;
      uVar14 = (uVar10 ^ uVar12 ^ uVar13) + piVar5[-10] + uVar14;
      uVar14 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar6;
      uVar12 = uVar12 * 0x400 | uVar12 >> 0x16;
      uVar6 = (uVar12 ^ uVar13 ^ uVar14) + piVar5[-7] + uVar6;
      uVar6 = (uVar6 * 0x4000 | uVar6 >> 0x12) + uVar10;
      uVar13 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar10 = (uVar13 ^ uVar14 ^ uVar6) + piVar5[-8] + uVar10;
      uVar10 = (uVar10 * 0x40 | uVar10 >> 0x1a) + uVar12;
      uVar14 = uVar14 * 0x400 | uVar14 >> 0x16;
      uVar12 = (uVar10 ^ uVar14 ^ uVar6) + piVar5[-9] + uVar12;
      uVar12 = (uVar12 * 0x100 | uVar12 >> 0x18) + uVar13;
      uVar6 = uVar6 * 0x400 | uVar6 >> 0x16;
      uVar13 = (uVar10 ^ uVar12 ^ uVar6) + piVar5[-0xd] + uVar13;
      uVar15 = (uVar13 * 0x2000 | uVar13 >> 0x13) + uVar14;
      uVar11 = uVar10 * 0x400 | uVar10 >> 0x16;
      uVar14 = (uVar11 ^ uVar12 ^ uVar15) + piVar5[-2] + uVar14;
      uVar13 = (uVar14 * 0x40 | uVar14 >> 0x1a) + uVar6;
      uVar14 = uVar12 * 0x400 | uVar12 >> 0x16;
      uVar6 = (uVar14 ^ uVar15 ^ uVar13) + piVar5[-1] + uVar6;
      uVar12 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar11;
      uVar10 = uVar15 * 0x400 | uVar15 >> 0x16;
      uVar11 = (uVar10 ^ uVar13 ^ uVar12) + iVar1 + uVar11;
      uVar11 = (uVar11 * 0x8000 | uVar11 >> 0x11) + uVar14;
      uVar6 = uVar13 * 0x400 | uVar13 >> 0x16;
      uVar14 = (uVar11 ^ uVar6 ^ uVar12) + piVar5[-0xc] + uVar14;
      uVar14 = (uVar14 * 0x2000 | uVar14 >> 0x13) + uVar10;
      uVar12 = uVar12 * 0x400 | uVar12 >> 0x16;
      uVar10 = (uVar11 ^ uVar14 ^ uVar12) + piVar5[-6] + uVar10;
      uVar13 = (uVar10 * 0x800 | uVar10 >> 0x15) + uVar6;
      uVar10 = uVar11 * 0x400 | uVar11 >> 0x16;
      uVar6 = (uVar10 ^ uVar14 ^ uVar13) + piVar5[-4] + uVar6;
      iVar1 = param_1[1];
      param_1[1] = param_1[2] + (uVar17 * 0x400 | uVar17 >> 0x16) + uVar10;
      param_1[2] = param_1[3] + uVar16 + uVar12;
      param_1[3] = param_1[4] + uVar8 + (uVar6 * 0x800 | uVar6 >> 0x15) + uVar12;
      param_1[4] = *param_1 + (uVar7 * 0x40 | uVar7 >> 0x1a) + uVar8 + uVar13;
      *param_1 = (uVar14 * 0x400 | uVar14 >> 0x16) + iVar1 + uVar9;
      piVar5 = piVar5 + 0x10;
    } while (param_3 != 0);
  }
  return;
}

// FUN_011d21d0 @ 0x011d21d0 (SporeApp(V2).c:2211130) [code_label]
undefined4 FUN_011d21d0(undefined1 *param_1, int *param_2)
{
  extern uint LAB_011d2258();
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  
  uVar2 = (uint)param_2[0x17] >> 2;
  uVar3 = param_2[0x17] & 3;
  pbVar6 = &DAT_014f29a0;
  piVar1 = param_2 + 7;
  if (uVar3 == 0) {
    uVar5 = 0;
switchD_011d21f8_switchD: ;
    switch(uVar3) {
    case 0: ;
      uVar5 = 0x80;
      pbVar6 = &DAT_014f29a1;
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
    if (uVar3 < 4) goto switchD_011d21f8_switchD;
  }
  piVar1[uVar2] = uVar5;
  uVar2 = uVar2 + 1;
  if (uVar2 < 0xf) {
    if (0xd < uVar2) goto LAB_011d2258;
  }
  else {
    if (uVar2 < 0x10) {
      piVar1[uVar2] = 0;
    }
    FUN_011d03a0(param_2,(int)piVar1,1);
    uVar2 = 0;
  }
  piVar7 = piVar1 + uVar2;
  for (iVar4 = 0xe - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
LAB_011d2258: ;
  param_2[0x15] = param_2[5];
  param_2[0x16] = param_2[6];
  FUN_011d03a0(param_2,(int)piVar1,1);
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
  iVar4 = param_2[4];
  param_1[0x10] = (char)iVar4;
  param_1[0x11] = (char)((uint)iVar4 >> 8);
  param_1[0x12] = (char)((uint)iVar4 >> 0x10);
  param_1[0x13] = (char)((uint)iVar4 >> 0x18);
  param_2[0x17] = 0;
  return 1;
}

// FUN_011d2330 @ 0x011d2330 (SporeApp(V2).c:2211218)
void FUN_011d2330(uint *param_1, uint *param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  
  uVar14 = *param_1;
  uVar2 = param_1[2];
  uVar1 = ((param_1[3] ^ uVar2) & param_1[1] ^ param_1[3]) +
          (uVar14 << 5 | uVar14 >> 0x1b) + param_1[4] + 0x5a827999 + *param_2;
  uVar4 = param_1[1] << 0x1e | param_1[1] >> 2;
  uVar2 = param_1[3] + 0x5a827999 +
          ((uVar2 ^ uVar4) & uVar14 ^ uVar2) + (uVar1 * 0x20 | uVar1 >> 0x1b) + param_2[1];
  uVar8 = uVar14 << 0x1e | uVar14 >> 2;
  uVar15 = param_2[2];
  uVar14 = ((uVar4 ^ uVar8) & uVar1 ^ uVar4) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar15 + 0x5a827999
           + param_1[2];
  uVar18 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar16 = param_2[3];
  uVar17 = param_2[4];
  uVar1 = uVar4 + 0x5a827999 +
          ((uVar18 ^ uVar8) & uVar2 ^ uVar8) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar16;
  uVar19 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar20 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = uVar8 + 0x5a827999 +
          ((uVar18 ^ uVar19) & uVar14 ^ uVar18) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar17;
  uVar4 = param_2[5];
  uVar8 = param_2[6];
  uVar14 = uVar18 + 0x5a827999 +
           ((uVar19 ^ uVar20) & uVar1 ^ uVar19) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar4;
  uVar5 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar18 = param_2[7];
  uVar1 = uVar19 + 0x5a827999 +
          ((uVar20 ^ uVar5) & uVar2 ^ uVar20) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar8;
  uVar9 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar19 = param_2[8];
  uVar2 = uVar20 + 0x5a827999 +
          ((uVar5 ^ uVar9) & uVar14 ^ uVar5) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar18;
  uVar21 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar20 = param_2[9];
  uVar14 = uVar5 + 0x5a827999 +
           ((uVar9 ^ uVar21) & uVar1 ^ uVar9) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar19;
  uVar6 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar5 = param_2[10];
  uVar1 = uVar9 + 0x5a827999 +
          ((uVar6 ^ uVar21) & uVar2 ^ uVar21) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar20;
  uVar10 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = uVar21 + 0x5a827999 +
          ((uVar6 ^ uVar10) & uVar14 ^ uVar6) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar5;
  uVar9 = param_2[0xb];
  uVar22 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar21 = param_2[0xc];
  uVar14 = uVar6 + 0x5a827999 +
           ((uVar10 ^ uVar22) & uVar1 ^ uVar10) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar9;
  uVar7 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = uVar10 + 0x5a827999 +
          ((uVar22 ^ uVar7) & uVar2 ^ uVar22) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar21;
  uVar6 = param_2[0xd];
  uVar11 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = uVar22 + 0x5a827999 +
          ((uVar7 ^ uVar11) & uVar14 ^ uVar7) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
  uVar10 = param_2[0xe];
  uVar22 = param_2[0xf];
  uVar23 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar14 = uVar7 + 0x5a827999 +
           ((uVar11 ^ uVar23) & uVar1 ^ uVar11) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar10;
  uVar7 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar12 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = uVar11 + 0x5a827999 +
          ((uVar7 ^ uVar23) & uVar2 ^ uVar23) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar22;
  uVar13 = uVar6 ^ uVar19 ^ uVar15 ^ *param_2;
  uVar2 = uVar13 + 0x5a827999 +
          ((uVar7 ^ uVar12) & uVar14 ^ uVar7) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar23;
  uVar11 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar24 = uVar10 ^ uVar20 ^ uVar16 ^ param_2[1];
  uVar14 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = uVar24 + 0x5a827999 +
          ((uVar12 ^ uVar11) & uVar1 ^ uVar12) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar7;
  uVar15 = uVar22 ^ uVar5 ^ uVar17 ^ uVar15;
  uVar23 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = uVar15 + 0x5a827999 +
          ((uVar11 ^ uVar14) & uVar2 ^ uVar11) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar12;
  uVar12 = uVar9 ^ uVar4 ^ uVar16 ^ uVar13;
  uVar16 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar7 = uVar21 ^ uVar8 ^ uVar17 ^ uVar24;
  uVar1 = uVar12 + 0x5a827999 +
          ((uVar14 ^ uVar23) & uVar1 ^ uVar14) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar11;
  uVar14 = uVar7 + 0x6ed9eba1 + (uVar2 ^ uVar23 ^ uVar16) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar14;
  uVar25 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar26 = uVar6 ^ uVar18 ^ uVar4 ^ uVar15;
  uVar2 = uVar26 + 0x6ed9eba1 +
          (uVar25 ^ uVar1 ^ uVar16) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar23;
  uVar17 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar11 = uVar10 ^ uVar19 ^ uVar8 ^ uVar12;
  uVar4 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar1 = uVar11 + 0x6ed9eba1 + (uVar25 ^ uVar17 ^ uVar14) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar16
  ;
  uVar23 = uVar22 ^ uVar20 ^ uVar18 ^ uVar7;
  uVar14 = uVar23 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar2) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar25;
  uVar16 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar18 = uVar5 ^ uVar19 ^ uVar26 ^ uVar13;
  uVar19 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = uVar18 + 0x6ed9eba1 + (uVar4 ^ uVar16 ^ uVar1) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar17
  ;
  uVar27 = uVar9 ^ uVar20 ^ uVar11 ^ uVar24;
  uVar17 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = uVar27 + 0x6ed9eba1 + (uVar16 ^ uVar19 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
  uVar20 = uVar21 ^ uVar5 ^ uVar23 ^ uVar15;
  uVar14 = uVar20 + 0x6ed9eba1 + (uVar1 ^ uVar19 ^ uVar17) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar16
  ;
  uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar28 = uVar6 ^ uVar9 ^ uVar18 ^ uVar12;
  uVar8 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = uVar28 + 0x6ed9eba1 + (uVar4 ^ uVar2 ^ uVar17) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar19
  ;
  uVar9 = uVar10 ^ uVar21 ^ uVar27 ^ uVar7;
  uVar16 = uVar10 ^ uVar28 ^ uVar11 ^ uVar13;
  uVar19 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = uVar9 + 0x6ed9eba1 + (uVar4 ^ uVar8 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar17;
  uVar29 = uVar22 ^ uVar6 ^ uVar20 ^ uVar26;
  uVar14 = uVar29 + 0x6ed9eba1 + (uVar8 ^ uVar19 ^ uVar1) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar4;
  uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar17 = uVar22 ^ uVar9 ^ uVar23 ^ uVar24;
  uVar5 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = (uVar19 ^ uVar4 ^ uVar2) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar8 + 0x6ed9eba1 + uVar16;
  uVar8 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = uVar17 + 0x6ed9eba1 + (uVar4 ^ uVar5 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar19;
  uVar13 = uVar29 ^ uVar18 ^ uVar15 ^ uVar13;
  uVar14 = uVar13 + 0x6ed9eba1 + (uVar1 ^ uVar5 ^ uVar8) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar4;
  uVar19 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar24 = uVar16 ^ uVar27 ^ uVar12 ^ uVar24;
  uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = uVar24 + 0x6ed9eba1 + (uVar19 ^ uVar2 ^ uVar8) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar5;
  uVar15 = uVar17 ^ uVar20 ^ uVar7 ^ uVar15;
  uVar5 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = uVar15 + 0x6ed9eba1 + (uVar19 ^ uVar4 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar8;
  uVar21 = uVar28 ^ uVar26 ^ uVar12 ^ uVar13;
  uVar14 = uVar21 + 0x6ed9eba1 + (uVar4 ^ uVar5 ^ uVar1) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar19;
  uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar19 = uVar9 ^ uVar11 ^ uVar7 ^ uVar24;
  uVar1 = uVar19 + 0x6ed9eba1 + (uVar5 ^ uVar8 ^ uVar2) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar4;
  uVar6 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar12 = uVar29 ^ uVar23 ^ uVar26 ^ uVar15;
  uVar4 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = uVar12 + 0x6ed9eba1 + (uVar8 ^ uVar6 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar5;
  uVar5 = uVar16 ^ uVar18 ^ uVar11 ^ uVar21;
  uVar10 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = uVar5 + 0x6ed9eba1 + (uVar1 ^ uVar6 ^ uVar4) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar8;
  uVar23 = uVar17 ^ uVar27 ^ uVar23 ^ uVar19;
  uVar14 = uVar23 + 0x6ed9eba1 + (uVar10 ^ uVar2 ^ uVar4) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
  uVar22 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar25 = uVar20 ^ uVar18 ^ uVar12 ^ uVar13;
  uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
          ((uVar22 | uVar1) & uVar10 | uVar22 & uVar1) + uVar4 + uVar25;
  uVar6 = uVar28 ^ uVar27 ^ uVar5 ^ uVar24;
  uVar4 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar8 | uVar14) & uVar22 | uVar8 & uVar14) + uVar10 + uVar6;
  uVar10 = uVar9 ^ uVar20 ^ uVar23 ^ uVar15;
  uVar14 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
          ((uVar4 | uVar1) & uVar8 | uVar4 & uVar1) + uVar22 + uVar10;
  uVar22 = uVar29 ^ uVar28 ^ uVar25 ^ uVar21;
  uVar18 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar14 | uVar2) & uVar4 | uVar14 & uVar2) + uVar8 + uVar22;
  uVar7 = uVar16 ^ uVar9 ^ uVar6 ^ uVar19;
  uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
          ((uVar1 | uVar18) & uVar14 | uVar1 & uVar18) + uVar4 + uVar7;
  uVar16 = uVar16 ^ uVar22 ^ uVar5 ^ uVar13;
  uVar11 = uVar17 ^ uVar29 ^ uVar10 ^ uVar12;
  uVar20 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar26 = uVar17 ^ uVar7 ^ uVar23 ^ uVar24;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar8 | uVar2) & uVar18 | uVar8 & uVar2) + uVar14 + uVar11;
  uVar14 = ((uVar20 | uVar1) & uVar8 | uVar20 & uVar1) + uVar18 + uVar16 + -0x70e44324 +
           (uVar2 * 0x20 | uVar2 >> 0x1b);
  uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar18 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
          ((uVar4 | uVar2) & uVar20 | uVar4 & uVar2) + uVar8 + uVar26;
  uVar13 = uVar11 ^ uVar25 ^ uVar15 ^ uVar13;
  uVar17 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = ((uVar18 | uVar14) & uVar4 | uVar18 & uVar14) + uVar20 + uVar13 + -0x70e44324 +
          (uVar1 * 0x20 | uVar1 >> 0x1b);
  uVar24 = uVar16 ^ uVar6 ^ uVar21 ^ uVar24;
  uVar14 = ((uVar17 | uVar1) & uVar18 | uVar17 & uVar1) + uVar4 + uVar24 + -0x70e44324 +
           (uVar2 * 0x20 | uVar2 >> 0x1b);
  uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar15 = uVar26 ^ uVar10 ^ uVar19 ^ uVar15;
  uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
          ((uVar2 | uVar20) & uVar17 | uVar2 & uVar20) + uVar18 + uVar15;
  uVar8 = uVar22 ^ uVar12 ^ uVar21 ^ uVar13;
  uVar18 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar4 | uVar14) & uVar20 | uVar4 & uVar14) + uVar17 + uVar8;
  uVar17 = uVar7 ^ uVar5 ^ uVar19 ^ uVar24;
  uVar14 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
          ((uVar18 | uVar1) & uVar4 | uVar18 & uVar1) + uVar20 + uVar17;
  uVar19 = uVar11 ^ uVar23 ^ uVar12 ^ uVar15;
  uVar20 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar14 | uVar2) & uVar18 | uVar14 & uVar2) + uVar4 + uVar19;
  uVar4 = uVar16 ^ uVar25 ^ uVar5 ^ uVar8;
  uVar5 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
          ((uVar20 | uVar1) & uVar14 | uVar20 & uVar1) + uVar18 + uVar4;
  uVar18 = uVar26 ^ uVar6 ^ uVar23 ^ uVar17;
  uVar9 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar5 | uVar2) & uVar20 | uVar5 & uVar2) + uVar14 + uVar18;
  uVar21 = uVar10 ^ uVar25 ^ uVar19 ^ uVar13;
  uVar14 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
          ((uVar1 | uVar9) & uVar5 | uVar1 & uVar9) + uVar20 + uVar21;
  uVar20 = uVar22 ^ uVar6 ^ uVar4 ^ uVar24;
  uVar6 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar14 | uVar2) & uVar9 | uVar14 & uVar2) + uVar5 + uVar20;
  uVar5 = uVar7 ^ uVar10 ^ uVar18 ^ uVar15;
  uVar10 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
          ((uVar6 | uVar1) & uVar14 | uVar6 & uVar1) + uVar9 + uVar5;
  uVar9 = uVar11 ^ uVar22 ^ uVar21 ^ uVar8;
  uVar22 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
          ((uVar10 | uVar2) & uVar6 | uVar10 & uVar2) + uVar14 + uVar9;
  uVar7 = uVar16 ^ uVar7 ^ uVar20 ^ uVar17;
  uVar12 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar10 ^ uVar22 ^ uVar1) + uVar7 + -0x359d3e2a + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar6;
  uVar6 = uVar26 ^ uVar11 ^ uVar5 ^ uVar19;
  uVar14 = (uVar22 ^ uVar12 ^ uVar2) + uVar6 + -0x359d3e2a + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar10
  ;
  uVar10 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar11 = uVar16 ^ uVar9 ^ uVar4 ^ uVar13;
  uVar2 = (uVar1 ^ uVar12 ^ uVar10) + uVar11 + -0x359d3e2a +
          (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar22;
  uVar16 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar22 = uVar26 ^ uVar7 ^ uVar18 ^ uVar24;
  uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar12 + -0x359d3e2a +
          (uVar16 ^ uVar14 ^ uVar10) + uVar22;
  uVar12 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar13 = uVar13 ^ uVar6 ^ uVar21 ^ uVar15;
  uVar14 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar10 + -0x359d3e2a +
           (uVar16 ^ uVar12 ^ uVar2) + uVar13;
  uVar10 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar24 = uVar24 ^ uVar11 ^ uVar20 ^ uVar8;
  uVar23 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar16 + -0x359d3e2a +
          (uVar12 ^ uVar10 ^ uVar1) + uVar24;
  uVar15 = uVar15 ^ uVar22 ^ uVar5 ^ uVar17;
  uVar2 = (uVar10 ^ uVar23 ^ uVar14) + uVar15 + -0x359d3e2a +
          (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar12;
  uVar16 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar12 = uVar9 ^ uVar19 ^ uVar8 ^ uVar13;
  uVar14 = (uVar23 ^ uVar16 ^ uVar1) + uVar12 + -0x359d3e2a +
           (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar10;
  uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar25 = uVar7 ^ uVar4 ^ uVar17 ^ uVar24;
  uVar1 = (uVar2 ^ uVar16 ^ uVar8) + uVar25 + -0x359d3e2a +
          (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar23;
  uVar17 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar19 = uVar6 ^ uVar18 ^ uVar19 ^ uVar15;
  uVar10 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar16 + -0x359d3e2a + (uVar17 ^ uVar14 ^ uVar8) + uVar19
  ;
  uVar4 = uVar11 ^ uVar21 ^ uVar4 ^ uVar12;
  uVar14 = (uVar17 ^ uVar10 ^ uVar1) + uVar4 + -0x359d3e2a + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar8;
  uVar16 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar8 = uVar22 ^ uVar20 ^ uVar18 ^ uVar25;
  uVar1 = (uVar10 ^ uVar16 ^ uVar2) + uVar8 + -0x359d3e2a +
          (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar17;
  uVar17 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar18 = uVar5 ^ uVar21 ^ uVar19 ^ uVar13;
  uVar2 = (uVar16 ^ uVar17 ^ uVar14) + uVar18 + -0x359d3e2a +
          (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar10;
  uVar21 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar20 = uVar9 ^ uVar20 ^ uVar4 ^ uVar24;
  uVar14 = (uVar17 ^ uVar21 ^ uVar1) + uVar20 + -0x359d3e2a +
           (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar16;
  uVar16 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar15 = uVar7 ^ uVar5 ^ uVar8 ^ uVar15;
  uVar1 = (uVar2 ^ uVar21 ^ uVar16) + uVar15 + -0x359d3e2a +
          (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar17;
  uVar5 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar12 = uVar6 ^ uVar9 ^ uVar18 ^ uVar12;
  uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar21 + -0x359d3e2a + (uVar5 ^ uVar14 ^ uVar16) + uVar12
  ;
  uVar18 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar25 = uVar11 ^ uVar7 ^ uVar20 ^ uVar25;
  uVar14 = (uVar5 ^ uVar18 ^ uVar1) + uVar25 + -0x359d3e2a + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar16
  ;
  uVar16 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar17 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar5 + -0x359d3e2a +
          (uVar22 ^ uVar6 ^ uVar15 ^ uVar19) + (uVar18 ^ uVar16 ^ uVar2);
  uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
  uVar2 = (uVar11 ^ uVar12 ^ uVar4 ^ uVar13) + (uVar16 ^ uVar17 ^ uVar14) + -0x359d3e2a +
          (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar18;
  *param_1 = (uVar17 ^ uVar15 ^ uVar1) + (uVar22 ^ uVar25 ^ uVar8 ^ uVar24) + *param_1 + -0x359d3e2a
             + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar16;
  param_1[1] = param_1[1] + uVar2;
  param_1[3] = param_1[3] + uVar15;
  param_1[2] = (uVar1 * 0x40000000 | uVar1 >> 2) + param_1[2];
  param_1[4] = param_1[4] + uVar17;
  puVar3 = param_2 + 2;
  while (param_3 = param_3 + -1, param_3 != 0) {
    uVar14 = *param_1;
    uVar2 = param_1[1];
    uVar1 = ((param_1[3] ^ param_1[2]) & uVar2 ^ param_1[3]) +
            (uVar14 << 5 | uVar14 >> 0x1b) + puVar3[0xe] + 0x5a827999 + param_1[4];
    uVar18 = uVar2 << 0x1e | uVar2 >> 2;
    uVar17 = puVar3[0x10];
    uVar2 = param_1[3] + 0x5a827999 +
            ((param_1[2] ^ uVar18) & uVar14 ^ param_1[2]) +
            (uVar1 * 0x20 | uVar1 >> 0x1b) + puVar3[0xf];
    uVar15 = uVar14 << 0x1e | uVar14 >> 2;
    uVar4 = puVar3[0x11];
    uVar14 = param_1[2] + 0x5a827999 +
             ((uVar18 ^ uVar15) & uVar1 ^ uVar18) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar17;
    uVar16 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar8 = puVar3[0x12];
    uVar1 = uVar18 + 0x5a827999 +
            ((uVar16 ^ uVar15) & uVar2 ^ uVar15) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar4;
    uVar5 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar18 = puVar3[0x13];
    uVar2 = uVar15 + 0x5a827999 +
            ((uVar16 ^ uVar5) & uVar14 ^ uVar16) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar8;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar19 = puVar3[0x14];
    uVar14 = uVar16 + 0x5a827999 +
             ((uVar5 ^ uVar15) & uVar1 ^ uVar5) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar18;
    uVar16 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar20 = puVar3[0x15];
    uVar1 = uVar5 + 0x5a827999 +
            ((uVar15 ^ uVar16) & uVar2 ^ uVar15) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar19;
    uVar6 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar5 = puVar3[0x16];
    uVar2 = uVar15 + 0x5a827999 +
            ((uVar16 ^ uVar6) & uVar14 ^ uVar16) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar20;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar9 = puVar3[0x17];
    uVar14 = uVar16 + 0x5a827999 +
             ((uVar6 ^ uVar15) & uVar1 ^ uVar6) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar5;
    uVar22 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar21 = puVar3[0x18];
    uVar1 = uVar6 + 0x5a827999 +
            ((uVar22 ^ uVar15) & uVar2 ^ uVar15) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar9;
    uVar7 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar6 = puVar3[0x19];
    uVar16 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar2 = uVar15 + 0x5a827999 +
            ((uVar22 ^ uVar7) & uVar14 ^ uVar22) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar21;
    uVar10 = puVar3[0x1a];
    uVar14 = uVar22 + 0x5a827999 +
             ((uVar7 ^ uVar16) & uVar1 ^ uVar7) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar6;
    uVar11 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar22 = puVar3[0x1b];
    uVar15 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar1 = uVar7 + 0x5a827999 +
            ((uVar16 ^ uVar11) & uVar2 ^ uVar16) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar10;
    uVar2 = uVar16 + 0x5a827999 +
            ((uVar11 ^ uVar15) & uVar14 ^ uVar11) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar22;
    uVar16 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar7 = puVar3[0x1c];
    uVar14 = uVar11 + 0x5a827999 +
             ((uVar15 ^ uVar16) & uVar1 ^ uVar15) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar7;
    uVar12 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar11 = puVar3[0x1d];
    uVar15 = ((uVar12 ^ uVar16) & uVar2 ^ uVar16) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar11 +
             0x5a827999 + uVar15;
    uVar23 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar13 = puVar3[0xe] ^ uVar22 ^ uVar5 ^ uVar17;
    uVar1 = uVar13 + 0x5a827999 +
            ((uVar12 ^ uVar23) & uVar14 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
    uVar25 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar16 = uVar7 ^ uVar9 ^ uVar4 ^ puVar3[0xf];
    uVar2 = uVar16 + 0x5a827999 +
            ((uVar23 ^ uVar25) & uVar15 ^ uVar23) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar12;
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar17 = uVar11 ^ uVar21 ^ uVar8 ^ uVar17;
    uVar14 = uVar17 + 0x5a827999 +
             ((uVar25 ^ uVar15) & uVar1 ^ uVar25) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar23;
    uVar12 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar23 = uVar6 ^ uVar18 ^ uVar4 ^ uVar13;
    uVar1 = uVar23 + 0x5a827999 +
            ((uVar15 ^ uVar12) & uVar2 ^ uVar15) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar25;
    uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar25 = uVar10 ^ uVar19 ^ uVar8 ^ uVar16;
    uVar2 = uVar25 + 0x6ed9eba1 +
            (uVar14 ^ uVar12 ^ uVar4) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar15;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar24 = uVar22 ^ uVar20 ^ uVar18 ^ uVar17;
    uVar14 = uVar24 + 0x6ed9eba1 +
             (uVar15 ^ uVar1 ^ uVar4) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar12;
    uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar26 = uVar7 ^ uVar5 ^ uVar19 ^ uVar23;
    uVar1 = uVar26 + 0x6ed9eba1 +
            (uVar15 ^ uVar8 ^ uVar2) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar4;
    uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar27 = uVar11 ^ uVar9 ^ uVar20 ^ uVar25;
    uVar2 = uVar27 + 0x6ed9eba1 + (uVar8 ^ uVar4 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar15
    ;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar5 = uVar21 ^ uVar5 ^ uVar24 ^ uVar13;
    uVar14 = uVar5 + 0x6ed9eba1 + (uVar4 ^ uVar15 ^ uVar1) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar8;
    uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar9 = uVar6 ^ uVar9 ^ uVar26 ^ uVar16;
    uVar1 = uVar9 + 0x6ed9eba1 + (uVar15 ^ uVar8 ^ uVar2) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar4
    ;
    uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar28 = uVar10 ^ uVar21 ^ uVar27 ^ uVar17;
    uVar2 = uVar28 + 0x6ed9eba1 + (uVar14 ^ uVar8 ^ uVar4) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar15
    ;
    uVar18 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar6 = uVar22 ^ uVar6 ^ uVar5 ^ uVar23;
    uVar14 = uVar6 + 0x6ed9eba1 + (uVar18 ^ uVar1 ^ uVar4) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar8;
    uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar29 = uVar7 ^ uVar10 ^ uVar9 ^ uVar25;
    uVar1 = uVar29 + 0x6ed9eba1 +
            (uVar18 ^ uVar8 ^ uVar2) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar4;
    uVar19 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar30 = uVar11 ^ uVar22 ^ uVar28 ^ uVar24;
    uVar15 = uVar7 ^ uVar6 ^ uVar26 ^ uVar13;
    uVar11 = uVar11 ^ uVar29 ^ uVar27 ^ uVar16;
    uVar2 = uVar30 + 0x6ed9eba1 +
            (uVar8 ^ uVar19 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar18;
    uVar14 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar15 + 0x6ed9eba1 + (uVar19 ^ uVar14 ^ uVar1) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar8
    ;
    uVar8 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar13 = uVar30 ^ uVar5 ^ uVar17 ^ uVar13;
    uVar2 = uVar11 + 0x6ed9eba1 + (uVar14 ^ uVar4 ^ uVar2) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar19
    ;
    uVar14 = uVar13 + 0x6ed9eba1 + (uVar1 ^ uVar4 ^ uVar8) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar14
    ;
    uVar19 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar16 = uVar15 ^ uVar9 ^ uVar23 ^ uVar16;
    uVar1 = uVar16 + 0x6ed9eba1 +
            (uVar19 ^ uVar2 ^ uVar8) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar4;
    uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar17 = uVar11 ^ uVar28 ^ uVar25 ^ uVar17;
    uVar18 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar2 = uVar17 + 0x6ed9eba1 + (uVar19 ^ uVar4 ^ uVar14) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar8
    ;
    uVar8 = uVar6 ^ uVar24 ^ uVar23 ^ uVar13;
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar8 + 0x6ed9eba1 + (uVar4 ^ uVar18 ^ uVar1) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar19;
    uVar12 = uVar29 ^ uVar26 ^ uVar25 ^ uVar16;
    uVar14 = uVar12 + 0x6ed9eba1 +
             (uVar18 ^ uVar20 ^ uVar2) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
    uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar19 = uVar30 ^ uVar27 ^ uVar24 ^ uVar17;
    uVar21 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar19 + 0x6ed9eba1 +
            (uVar20 ^ uVar4 ^ uVar1) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar18;
    uVar23 = uVar15 ^ uVar5 ^ uVar26 ^ uVar8;
    uVar18 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar2 = uVar23 + 0x6ed9eba1 +
            (uVar14 ^ uVar4 ^ uVar21) + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar20;
    uVar20 = uVar11 ^ uVar9 ^ uVar27 ^ uVar12;
    uVar14 = uVar20 + 0x6ed9eba1 +
             (uVar18 ^ uVar1 ^ uVar21) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar4;
    uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar5 = uVar28 ^ uVar5 ^ uVar19 ^ uVar13;
    uVar9 = uVar6 ^ uVar9 ^ uVar23 ^ uVar16;
    uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
            ((uVar4 | uVar2) & uVar18 | uVar4 & uVar2) + uVar21 + uVar5;
    uVar22 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar21 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
            ((uVar22 | uVar14) & uVar4 | uVar22 & uVar14) + uVar18 + uVar9;
    uVar18 = uVar29 ^ uVar28 ^ uVar20 ^ uVar17;
    uVar14 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
             ((uVar21 | uVar1) & uVar22 | uVar21 & uVar1) + uVar4 + uVar18;
    uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar6 = uVar30 ^ uVar6 ^ uVar5 ^ uVar8;
    uVar10 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
            ((uVar4 | uVar2) & uVar21 | uVar4 & uVar2) + uVar22 + uVar6;
    uVar22 = uVar15 ^ uVar29 ^ uVar9 ^ uVar12;
    uVar25 = uVar15 ^ uVar6 ^ uVar23 ^ uVar13;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
            ((uVar14 | uVar10) & uVar4 | uVar14 & uVar10) + uVar21 + uVar22;
    uVar21 = uVar11 ^ uVar30 ^ uVar18 ^ uVar19;
    uVar7 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
            ((uVar15 | uVar1) & uVar10 | uVar15 & uVar1) + uVar4 + uVar21;
    uVar14 = ((uVar7 | uVar2) & uVar15 | uVar7 & uVar2) + uVar10 + uVar25 + -0x70e44324 +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar10 = uVar11 ^ uVar22 ^ uVar20 ^ uVar16;
    uVar11 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
            ((uVar4 | uVar1) & uVar7 | uVar4 & uVar1) + uVar15 + uVar10;
    uVar13 = uVar21 ^ uVar5 ^ uVar17 ^ uVar13;
    uVar2 = ((uVar11 | uVar14) & uVar4 | uVar11 & uVar14) + uVar7 + uVar13 + -0x70e44324 +
            (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar7 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar16 = uVar25 ^ uVar9 ^ uVar8 ^ uVar16;
    uVar14 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
            ((uVar7 | uVar1) & uVar11 | uVar7 & uVar1) + uVar4 + uVar16;
    uVar17 = uVar10 ^ uVar18 ^ uVar12 ^ uVar17;
    uVar15 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
            ((uVar2 | uVar14) & uVar7 | uVar2 & uVar14) + uVar11 + uVar17;
    uVar4 = uVar6 ^ uVar19 ^ uVar8 ^ uVar13;
    uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
            ((uVar15 | uVar1) & uVar14 | uVar15 & uVar1) + uVar7 + uVar4;
    uVar7 = uVar22 ^ uVar23 ^ uVar12 ^ uVar16;
    uVar11 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
            ((uVar8 | uVar2) & uVar15 | uVar8 & uVar2) + uVar14 + uVar7;
    uVar19 = uVar21 ^ uVar20 ^ uVar19 ^ uVar17;
    uVar14 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
            ((uVar11 | uVar1) & uVar8 | uVar11 & uVar1) + uVar15 + uVar19;
    uVar15 = uVar25 ^ uVar5 ^ uVar23 ^ uVar4;
    uVar12 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
            ((uVar14 | uVar2) & uVar11 | uVar14 & uVar2) + uVar8 + uVar15;
    uVar8 = uVar10 ^ uVar9 ^ uVar20 ^ uVar7;
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
            ((uVar12 | uVar1) & uVar14 | uVar12 & uVar1) + uVar11 + uVar8;
    uVar5 = uVar18 ^ uVar5 ^ uVar19 ^ uVar13;
    uVar11 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
            ((uVar2 | uVar20) & uVar12 | uVar2 & uVar20) + uVar14 + uVar5;
    uVar9 = uVar6 ^ uVar9 ^ uVar15 ^ uVar16;
    uVar14 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
            ((uVar11 | uVar1) & uVar20 | uVar11 & uVar1) + uVar12 + uVar9;
    uVar18 = uVar22 ^ uVar18 ^ uVar8 ^ uVar17;
    uVar12 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x8f1bbcdc +
            ((uVar14 | uVar2) & uVar11 | uVar14 & uVar2) + uVar20 + uVar18;
    uVar20 = uVar21 ^ uVar6 ^ uVar5 ^ uVar4;
    uVar6 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
            ((uVar12 | uVar1) & uVar14 | uVar12 & uVar1) + uVar11 + uVar20;
    uVar22 = uVar25 ^ uVar22 ^ uVar9 ^ uVar7;
    uVar11 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = (uVar12 ^ uVar6 ^ uVar2) + uVar22 + -0x359d3e2a +
            (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar14;
    uVar21 = uVar10 ^ uVar21 ^ uVar18 ^ uVar19;
    uVar14 = (uVar6 ^ uVar11 ^ uVar1) + uVar21 + -0x359d3e2a +
             (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar12;
    uVar12 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar23 = uVar25 ^ uVar20 ^ uVar15 ^ uVar13;
    uVar1 = (uVar2 ^ uVar11 ^ uVar12) + uVar23 + -0x359d3e2a +
            (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar6;
    uVar6 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar10 = uVar10 ^ uVar22 ^ uVar8 ^ uVar16;
    uVar2 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar11 + -0x359d3e2a +
            (uVar6 ^ uVar14 ^ uVar12) + uVar10;
    uVar11 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar13 = uVar13 ^ uVar21 ^ uVar5 ^ uVar17;
    uVar25 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar12 + -0x359d3e2a +
            (uVar6 ^ uVar11 ^ uVar1) + uVar13;
    uVar16 = uVar16 ^ uVar23 ^ uVar9 ^ uVar4;
    uVar14 = (uVar11 ^ uVar25 ^ uVar2) + uVar16 + -0x359d3e2a +
             (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
    uVar6 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar17 = uVar17 ^ uVar10 ^ uVar18 ^ uVar7;
    uVar2 = (uVar25 ^ uVar6 ^ uVar1) + uVar17 + -0x359d3e2a +
            (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar11;
    uVar11 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar12 = uVar20 ^ uVar19 ^ uVar4 ^ uVar13;
    uVar1 = (uVar6 ^ uVar11 ^ uVar14) + uVar12 + -0x359d3e2a +
            (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar25;
    uVar4 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar25 = uVar22 ^ uVar15 ^ uVar7 ^ uVar16;
    uVar14 = (uVar2 ^ uVar11 ^ uVar4) + uVar25 + -0x359d3e2a +
             (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar6;
    uVar6 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar19 = uVar21 ^ uVar8 ^ uVar19 ^ uVar17;
    uVar7 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar11 + -0x359d3e2a +
            (uVar6 ^ uVar1 ^ uVar4) + uVar19;
    uVar11 = uVar23 ^ uVar5 ^ uVar15 ^ uVar12;
    uVar2 = (uVar6 ^ uVar7 ^ uVar14) + uVar11 + -0x359d3e2a + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4
    ;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar8 = uVar10 ^ uVar9 ^ uVar8 ^ uVar25;
    uVar14 = (uVar7 ^ uVar15 ^ uVar1) + uVar8 + -0x359d3e2a + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar6
    ;
    uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar5 = uVar18 ^ uVar5 ^ uVar19 ^ uVar13;
    uVar1 = (uVar15 ^ uVar4 ^ uVar2) + uVar5 + -0x359d3e2a +
            (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar7;
    uVar6 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar9 = uVar20 ^ uVar9 ^ uVar11 ^ uVar16;
    uVar2 = (uVar4 ^ uVar6 ^ uVar14) + uVar9 + -0x359d3e2a + (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar15
    ;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar17 = uVar22 ^ uVar18 ^ uVar8 ^ uVar17;
    uVar14 = (uVar1 ^ uVar6 ^ uVar15) + uVar17 + -0x359d3e2a +
             (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar4;
    uVar18 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar12 = uVar21 ^ uVar20 ^ uVar5 ^ uVar12;
    uVar1 = (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar6 + -0x359d3e2a +
            (uVar18 ^ uVar2 ^ uVar15) + uVar12;
    uVar20 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar25 = uVar23 ^ uVar22 ^ uVar9 ^ uVar25;
    uVar2 = (uVar18 ^ uVar20 ^ uVar14) + uVar25 + -0x359d3e2a +
            (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar15;
    uVar15 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar4 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar18 + -0x359d3e2a +
            (uVar10 ^ uVar21 ^ uVar17 ^ uVar19) + (uVar20 ^ uVar15 ^ uVar1);
    uVar14 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = (uVar23 ^ uVar12 ^ uVar11 ^ uVar13) + (uVar15 ^ uVar4 ^ uVar2) + -0x359d3e2a +
            (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar20;
    *param_1 = *param_1 +
               (uVar10 ^ uVar25 ^ uVar8 ^ uVar16) + (uVar4 ^ uVar14 ^ uVar1) + -0x359d3e2a +
               (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar15;
    param_1[1] = param_1[1] + uVar2;
    param_1[2] = param_1[2] + (uVar1 * 0x40000000 | uVar1 >> 2);
    param_1[3] = param_1[3] + uVar14;
    param_1[4] = param_1[4] + uVar4;
    puVar3 = puVar3 + 0x10;
  }
  return;
}

// FUN_011d4a00 @ 0x011d4a00 (SporeApp(V2).c:2211883)
void FUN_011d4a00(uint *param_1, byte *param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  uVar1 = (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
          (uint)param_2[3];
  uVar20 = param_1[2];
  uVar5 = *param_1;
  uVar7 = (uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8 |
          (uint)param_2[7];
  uVar2 = param_1[1];
  uVar3 = ((param_1[3] ^ uVar20) & uVar2 ^ param_1[3]) + (uVar5 << 5 | uVar5 >> 0x1b) + param_1[4] +
          0x5a827999 + uVar1;
  uVar13 = (uint)param_2[8] << 0x18 | (uint)param_2[9] << 0x10 | (uint)param_2[10] << 8 |
           (uint)param_2[0xb];
  uVar2 = uVar2 << 0x1e | uVar2 >> 2;
  uVar20 = ((uVar20 ^ uVar2) & uVar5 ^ uVar20) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar7 + 0x5a827999
           + param_1[3];
  uVar8 = uVar5 << 0x1e | uVar5 >> 2;
  uVar14 = (uint)param_2[0xc] << 0x18 | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xe] << 8 |
           (uint)param_2[0xf];
  uVar5 = param_1[2] + 0x5a827999 +
          ((uVar2 ^ uVar8) & uVar3 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
  uVar15 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar16 = (uint)param_2[0x10] << 0x18 | (uint)param_2[0x11] << 0x10 | (uint)param_2[0x12] << 8 |
           (uint)param_2[0x13];
  uVar2 = ((uVar15 ^ uVar8) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar14 + 0x5a827999
          + uVar2;
  uVar17 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar18 = (uint)param_2[0x14] << 0x18 | (uint)param_2[0x15] << 0x10 | (uint)param_2[0x16] << 8 |
           (uint)param_2[0x17];
  uVar19 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar3 = uVar8 + 0x5a827999 +
          ((uVar15 ^ uVar17) & uVar5 ^ uVar15) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar16;
  uVar4 = (uint)param_2[0x18] << 0x18 | (uint)param_2[0x19] << 0x10 | (uint)param_2[0x1a] << 8 |
          (uint)param_2[0x1b];
  uVar20 = uVar15 + 0x5a827999 +
           ((uVar17 ^ uVar19) & uVar2 ^ uVar17) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar18;
  uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar15 = (uint)param_2[0x1c] << 0x18 | (uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1e] << 8 |
           (uint)param_2[0x1f];
  uVar5 = uVar17 + 0x5a827999 +
          ((uVar19 ^ uVar2) & uVar3 ^ uVar19) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar4;
  uVar8 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar9 = (uint)param_2[0x20] << 0x18 | (uint)param_2[0x21] << 0x10 | (uint)param_2[0x22] << 8 |
          (uint)param_2[0x23];
  uVar3 = uVar19 + 0x5a827999 +
          ((uVar2 ^ uVar8) & uVar20 ^ uVar2) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar15;
  uVar17 = (uint)param_2[0x24] << 0x18 | (uint)param_2[0x25] << 0x10 | (uint)param_2[0x26] << 8 |
           (uint)param_2[0x27];
  uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar2 = ((uVar8 ^ uVar20) & uVar5 ^ uVar8) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar9 + 0x5a827999 +
          uVar2;
  uVar10 = (uint)param_2[0x28] << 0x18 | (uint)param_2[0x29] << 0x10 | (uint)param_2[0x2a] << 8 |
           (uint)param_2[0x2b];
  uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar8 = ((uVar5 ^ uVar20) & uVar3 ^ uVar20) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar17 + 0x5a827999
          + uVar8;
  uVar19 = (uint)param_2[0x2c] << 0x18 | (uint)param_2[0x2d] << 0x10 | (uint)param_2[0x2e] << 8 |
           (uint)param_2[0x2f];
  uVar6 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar20 = ((uVar5 ^ uVar6) & uVar2 ^ uVar5) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar10 + 0x5a827999
           + uVar20;
  uVar11 = (uint)param_2[0x30] << 0x18 | (uint)param_2[0x31] << 0x10 | (uint)param_2[0x32] << 8 |
           (uint)param_2[0x33];
  uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar3 = uVar5 + 0x5a827999 +
          ((uVar6 ^ uVar21) & uVar8 ^ uVar6) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
  uVar12 = (uint)param_2[0x34] << 0x18 | (uint)param_2[0x35] << 0x10 | (uint)param_2[0x36] << 8 |
           (uint)param_2[0x37];
  uVar2 = uVar8 * 0x40000000 | uVar8 >> 2;
  uVar5 = uVar6 + 0x5a827999 +
          ((uVar21 ^ uVar2) & uVar20 ^ uVar21) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar11;
  uVar8 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar6 = (uint)param_2[0x38] << 0x18 | (uint)param_2[0x39] << 0x10 | (uint)param_2[0x3a] << 8 |
          (uint)param_2[0x3b];
  uVar20 = uVar21 + 0x5a827999 +
           ((uVar2 ^ uVar8) & uVar3 ^ uVar2) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar12;
  uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar21 = (uint)param_2[0x3c] << 0x18 | (uint)param_2[0x3d] << 0x10 | (uint)param_2[0x3e] << 8 |
           (uint)param_2[0x3f];
  uVar2 = ((uVar8 ^ uVar3) & uVar5 ^ uVar8) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar6 + 0x5a827999
          + uVar2;
  uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar8 = ((uVar5 ^ uVar3) & uVar20 ^ uVar3) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar21 + 0x5a827999
          + uVar8;
  uVar22 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar1 = uVar12 ^ uVar9 ^ uVar13 ^ uVar1;
  uVar3 = uVar1 + 0x5a827999 +
          ((uVar5 ^ uVar22) & uVar2 ^ uVar5) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar3;
  uVar23 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar7 = uVar6 ^ uVar17 ^ uVar14 ^ uVar7;
  uVar20 = uVar7 + 0x5a827999 +
           ((uVar22 ^ uVar23) & uVar8 ^ uVar22) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar5;
  uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
  uVar2 = uVar10 ^ uVar16 ^ uVar13 ^ uVar21;
  uVar5 = uVar2 + 0x5a827999 +
          ((uVar23 ^ uVar8) & uVar3 ^ uVar23) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar22;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar22 = uVar19 ^ uVar18 ^ uVar14 ^ uVar1;
  uVar3 = uVar22 + 0x5a827999 +
          ((uVar8 ^ uVar13) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar23;
  uVar14 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar23 = uVar11 ^ uVar4 ^ uVar16 ^ uVar7;
  uVar20 = uVar23 + 0x6ed9eba1 + (uVar5 ^ uVar13 ^ uVar14) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar18 = uVar12 ^ uVar15 ^ uVar18 ^ uVar2;
  uVar5 = uVar18 + 0x6ed9eba1 + (uVar8 ^ uVar3 ^ uVar14) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13
  ;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar4 = uVar6 ^ uVar9 ^ uVar4 ^ uVar22;
  uVar3 = uVar4 + 0x6ed9eba1 + (uVar8 ^ uVar13 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar14;
  uVar14 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar24 = uVar17 ^ uVar15 ^ uVar23 ^ uVar21;
  uVar20 = uVar24 + 0x6ed9eba1 + (uVar13 ^ uVar14 ^ uVar5) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar9 = uVar10 ^ uVar9 ^ uVar18 ^ uVar1;
  uVar5 = uVar9 + 0x6ed9eba1 + (uVar14 ^ uVar8 ^ uVar3) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
  uVar15 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar13 = uVar19 ^ uVar17 ^ uVar4 ^ uVar7;
  uVar3 = uVar13 + 0x6ed9eba1 + (uVar8 ^ uVar15 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar14;
  uVar17 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar25 = uVar11 ^ uVar10 ^ uVar24 ^ uVar2;
  uVar20 = uVar25 + 0x6ed9eba1 + (uVar5 ^ uVar15 ^ uVar17) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar26 = uVar12 ^ uVar19 ^ uVar9 ^ uVar22;
  uVar5 = uVar26 + 0x6ed9eba1 + (uVar8 ^ uVar3 ^ uVar17) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar15
  ;
  uVar19 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar14 = uVar12 ^ uVar25 ^ uVar18 ^ uVar21;
  uVar12 = uVar6 ^ uVar11 ^ uVar13 ^ uVar23;
  uVar3 = uVar12 + 0x6ed9eba1 + (uVar8 ^ uVar19 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar17;
  uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar14 + 0x6ed9eba1 + (uVar19 ^ uVar15 ^ uVar5) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
  uVar17 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar16 = uVar6 ^ uVar26 ^ uVar4 ^ uVar1;
  uVar5 = uVar16 + 0x6ed9eba1 +
          (uVar15 ^ uVar17 ^ uVar3) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
  uVar19 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar21 = uVar12 ^ uVar24 ^ uVar7 ^ uVar21;
  uVar8 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar3 = uVar21 + 0x6ed9eba1 + (uVar17 ^ uVar19 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar15
  ;
  uVar1 = uVar14 ^ uVar9 ^ uVar2 ^ uVar1;
  uVar20 = uVar1 + 0x6ed9eba1 + (uVar5 ^ uVar19 ^ uVar8) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar17;
  uVar6 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar7 = uVar16 ^ uVar13 ^ uVar22 ^ uVar7;
  uVar5 = uVar7 + 0x6ed9eba1 + (uVar6 ^ uVar3 ^ uVar8) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
  uVar15 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar2 = uVar21 ^ uVar25 ^ uVar23 ^ uVar2;
  uVar17 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar3 = uVar2 + 0x6ed9eba1 + (uVar6 ^ uVar15 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar8;
  uVar8 = uVar26 ^ uVar18 ^ uVar22 ^ uVar1;
  uVar10 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = uVar8 + 0x6ed9eba1 + (uVar15 ^ uVar17 ^ uVar5) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar6;
  uVar22 = uVar12 ^ uVar4 ^ uVar23 ^ uVar7;
  uVar19 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = uVar22 + 0x6ed9eba1 +
          (uVar17 ^ uVar10 ^ uVar3) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar15;
  uVar15 = uVar14 ^ uVar24 ^ uVar18 ^ uVar2;
  uVar5 = uVar15 + 0x6ed9eba1 + (uVar10 ^ uVar19 ^ uVar20) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar17
  ;
  uVar11 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar23 = uVar16 ^ uVar9 ^ uVar4 ^ uVar8;
  uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = uVar23 + 0x6ed9eba1 + (uVar3 ^ uVar19 ^ uVar11) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
  uVar6 = uVar21 ^ uVar13 ^ uVar24 ^ uVar22;
  uVar20 = uVar6 + 0x6ed9eba1 + (uVar17 ^ uVar5 ^ uVar11) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar19;
  uVar19 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar4 = uVar25 ^ uVar9 ^ uVar15 ^ uVar1;
  uVar5 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar19 | uVar3) & uVar17 | uVar19 & uVar3) + uVar11 + uVar4;
  uVar9 = uVar26 ^ uVar13 ^ uVar23 ^ uVar7;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
          ((uVar13 | uVar20) & uVar19 | uVar13 & uVar20) + uVar17 + uVar9;
  uVar17 = uVar12 ^ uVar25 ^ uVar6 ^ uVar2;
  uVar11 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
           ((uVar10 | uVar5) & uVar13 | uVar10 & uVar5) + uVar19 + uVar17;
  uVar19 = uVar14 ^ uVar26 ^ uVar4 ^ uVar8;
  uVar5 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar11 | uVar3) & uVar10 | uVar11 & uVar3) + uVar13 + uVar19;
  uVar12 = uVar16 ^ uVar12 ^ uVar9 ^ uVar22;
  uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar16 = uVar16 ^ uVar19 ^ uVar23 ^ uVar1;
  uVar14 = uVar21 ^ uVar14 ^ uVar17 ^ uVar15;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
           ((uVar20 | uVar5) & uVar11 | uVar20 & uVar5) + uVar10 + uVar12;
  uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar13 | uVar3) & uVar5 | uVar13 & uVar3) + uVar11 + uVar14;
  uVar5 = ((uVar10 | uVar20) & uVar13 | uVar10 & uVar20) + uVar5 + uVar16 + -0x70e44324 +
          (uVar3 * 0x20 | uVar3 >> 0x1b);
  uVar11 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar21 = uVar21 ^ uVar12 ^ uVar6 ^ uVar7;
  uVar18 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
          ((uVar11 | uVar3) & uVar10 | uVar11 & uVar3) + uVar13 + uVar21;
  uVar1 = uVar14 ^ uVar4 ^ uVar2 ^ uVar1;
  uVar20 = ((uVar18 | uVar5) & uVar11 | uVar18 & uVar5) + uVar10 + uVar1 + -0x70e44324 +
           (uVar3 * 0x20 | uVar3 >> 0x1b);
  uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar7 = uVar16 ^ uVar9 ^ uVar8 ^ uVar7;
  uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar5 | uVar3) & uVar18 | uVar5 & uVar3) + uVar11 + uVar7;
  uVar2 = uVar21 ^ uVar17 ^ uVar22 ^ uVar2;
  uVar11 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
           ((uVar20 | uVar10) & uVar5 | uVar20 & uVar10) + uVar18 + uVar2;
  uVar8 = uVar19 ^ uVar15 ^ uVar8 ^ uVar1;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar11 | uVar3) & uVar10 | uVar11 & uVar3) + uVar5 + uVar8;
  uVar18 = uVar12 ^ uVar23 ^ uVar22 ^ uVar7;
  uVar5 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
           ((uVar13 | uVar20) & uVar11 | uVar13 & uVar20) + uVar10 + uVar18;
  uVar15 = uVar14 ^ uVar6 ^ uVar15 ^ uVar2;
  uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar5 | uVar3) & uVar13 | uVar5 & uVar3) + uVar11 + uVar15;
  uVar11 = uVar16 ^ uVar4 ^ uVar23 ^ uVar8;
  uVar22 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
           ((uVar10 | uVar20) & uVar5 | uVar10 & uVar20) + uVar13 + uVar11;
  uVar6 = uVar21 ^ uVar9 ^ uVar6 ^ uVar18;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar22 | uVar3) & uVar10 | uVar22 & uVar3) + uVar5 + uVar6;
  uVar4 = uVar17 ^ uVar4 ^ uVar15 ^ uVar1;
  uVar5 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
           ((uVar20 | uVar13) & uVar22 | uVar20 & uVar13) + uVar10 + uVar4;
  uVar9 = uVar19 ^ uVar9 ^ uVar11 ^ uVar7;
  uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar5 | uVar3) & uVar13 | uVar5 & uVar3) + uVar22 + uVar9;
  uVar17 = uVar12 ^ uVar17 ^ uVar6 ^ uVar2;
  uVar22 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
           ((uVar10 | uVar20) & uVar5 | uVar10 & uVar20) + uVar13 + uVar17;
  uVar19 = uVar14 ^ uVar19 ^ uVar4 ^ uVar8;
  uVar5 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar22 | uVar3) & uVar10 | uVar22 & uVar3) + uVar5 + uVar19;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar12 = uVar16 ^ uVar12 ^ uVar9 ^ uVar18;
  uVar23 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar3 = (uVar22 ^ uVar13 ^ uVar20) + uVar12 + -0x359d3e2a +
          (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
  uVar10 = uVar21 ^ uVar14 ^ uVar17 ^ uVar15;
  uVar20 = (uVar13 ^ uVar23 ^ uVar5) + uVar10 + -0x359d3e2a +
           (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar22;
  uVar14 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar16 = uVar16 ^ uVar19 ^ uVar11 ^ uVar1;
  uVar5 = (uVar3 ^ uVar23 ^ uVar14) + uVar16 + -0x359d3e2a +
          (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar21 = uVar21 ^ uVar12 ^ uVar6 ^ uVar7;
  uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar23 + -0x359d3e2a +
          (uVar13 ^ uVar20 ^ uVar14) + uVar21;
  uVar22 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar1 = uVar1 ^ uVar10 ^ uVar4 ^ uVar2;
  uVar23 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar14 + -0x359d3e2a + (uVar13 ^ uVar22 ^ uVar5) + uVar1
  ;
  uVar7 = uVar7 ^ uVar16 ^ uVar9 ^ uVar8;
  uVar5 = (uVar22 ^ uVar23 ^ uVar3) + uVar13 + -0x359d3e2a +
          (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar7;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar2 = uVar2 ^ uVar21 ^ uVar17 ^ uVar18;
  uVar3 = (uVar23 ^ uVar13 ^ uVar20) + uVar2 + -0x359d3e2a + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar22
  ;
  uVar14 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar22 = uVar19 ^ uVar15 ^ uVar8 ^ uVar1;
  uVar20 = (uVar13 ^ uVar14 ^ uVar5) + uVar22 + -0x359d3e2a +
           (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar23;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar23 = uVar12 ^ uVar11 ^ uVar18 ^ uVar7;
  uVar5 = (uVar3 ^ uVar14 ^ uVar8) + uVar23 + -0x359d3e2a +
          (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar18 = uVar10 ^ uVar6 ^ uVar15 ^ uVar2;
  uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar14 + -0x359d3e2a + (uVar13 ^ uVar20 ^ uVar8) + uVar18
  ;
  uVar11 = uVar16 ^ uVar4 ^ uVar11 ^ uVar22;
  uVar20 = (uVar13 ^ uVar15 ^ uVar5) + uVar11 + -0x359d3e2a + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8
  ;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar6 = uVar21 ^ uVar9 ^ uVar6 ^ uVar23;
  uVar5 = (uVar15 ^ uVar8 ^ uVar3) + uVar6 + -0x359d3e2a + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13
  ;
  uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar4 = uVar17 ^ uVar4 ^ uVar18 ^ uVar1;
  uVar3 = (uVar8 ^ uVar13 ^ uVar20) + uVar4 + -0x359d3e2a + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar15;
  uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar9 = uVar19 ^ uVar9 ^ uVar11 ^ uVar7;
  uVar20 = (uVar13 ^ uVar15 ^ uVar5) + uVar9 + -0x359d3e2a + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar2 = uVar12 ^ uVar17 ^ uVar6 ^ uVar2;
  uVar5 = (uVar3 ^ uVar15 ^ uVar8) + uVar2 + -0x359d3e2a + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13
  ;
  uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar22 = uVar10 ^ uVar19 ^ uVar4 ^ uVar22;
  uVar19 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar15 + -0x359d3e2a + (uVar17 ^ uVar20 ^ uVar8) + uVar22
  ;
  uVar23 = uVar16 ^ uVar12 ^ uVar9 ^ uVar23;
  uVar20 = (uVar17 ^ uVar19 ^ uVar5) + uVar23 + -0x359d3e2a + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8
  ;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar15 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar17 + -0x359d3e2a +
          (uVar21 ^ uVar10 ^ uVar2 ^ uVar18) + (uVar19 ^ uVar8 ^ uVar3);
  uVar5 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar16 ^ uVar22 ^ uVar11 ^ uVar1) + (uVar8 ^ uVar15 ^ uVar20) + -0x359d3e2a +
           (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar19;
  *param_1 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8 + -0x359d3e2a +
             (uVar15 ^ uVar5 ^ uVar3) + (uVar21 ^ uVar23 ^ uVar6 ^ uVar7) + *param_1;
  param_1[1] = param_1[1] + uVar20;
  param_1[3] = param_1[3] + uVar5;
  param_1[2] = (uVar3 * 0x40000000 | uVar3 >> 2) + param_1[2];
  param_1[4] = param_1[4] + uVar15;
  while (param_3 = param_3 + -1, param_3 != 0) {
    uVar1 = (uint)param_2[0x40] << 0x18 | (uint)param_2[0x41] << 0x10 | (uint)param_2[0x42] << 8 |
            (uint)param_2[0x43];
    uVar5 = *param_1;
    uVar20 = param_1[1];
    uVar7 = (uint)param_2[0x44] << 0x18 | (uint)param_2[0x45] << 0x10 | (uint)param_2[0x46] << 8 |
            (uint)param_2[0x47];
    uVar3 = (uVar5 << 5 | uVar5 >> 0x1b) + ((param_1[3] ^ param_1[2]) & uVar20 ^ param_1[3]) +
            param_1[4] + 0x5a827999 + uVar1;
    uVar15 = (uint)param_2[0x48] << 0x18 | (uint)param_2[0x49] << 0x10 | (uint)param_2[0x4a] << 8 |
             (uint)param_2[0x4b];
    uVar2 = uVar20 << 0x1e | uVar20 >> 2;
    uVar20 = ((param_1[2] ^ uVar2) & uVar5 ^ param_1[2]) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar7 +
             0x5a827999 + param_1[3];
    uVar8 = uVar5 << 0x1e | uVar5 >> 2;
    uVar13 = (uint)param_2[0x4c] << 0x18 | (uint)param_2[0x4d] << 0x10 | (uint)param_2[0x4e] << 8 |
             (uint)param_2[0x4f];
    uVar5 = ((uVar2 ^ uVar8) & uVar3 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar15 +
            0x5a827999 + param_1[2];
    uVar17 = (uint)param_2[0x50] << 0x18 | (uint)param_2[0x51] << 0x10 | (uint)param_2[0x52] << 8 |
             (uint)param_2[0x53];
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar2 = ((uVar3 ^ uVar8) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar13 +
            0x5a827999 + uVar2;
    uVar14 = (uint)param_2[0x54] << 0x18 | (uint)param_2[0x55] << 0x10 | (uint)param_2[0x56] << 8 |
             (uint)param_2[0x57];
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar8 = ((uVar3 ^ uVar20) & uVar5 ^ uVar3) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar17 +
            0x5a827999 + uVar8;
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar19 = (uint)param_2[0x58] << 0x18 | (uint)param_2[0x59] << 0x10 | (uint)param_2[0x5a] << 8 |
             (uint)param_2[0x5b];
    uVar3 = ((uVar20 ^ uVar5) & uVar2 ^ uVar20) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar14 +
            0x5a827999 + uVar3;
    uVar16 = (uint)param_2[0x5c] << 0x18 | (uint)param_2[0x5d] << 0x10 | (uint)param_2[0x5e] << 8 |
             (uint)param_2[0x5f];
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar20 = ((uVar5 ^ uVar2) & uVar8 ^ uVar5) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar19 +
             0x5a827999 + uVar20;
    uVar6 = (uint)param_2[0x60] << 0x18 | (uint)param_2[0x61] << 0x10 | (uint)param_2[0x62] << 8 |
            (uint)param_2[99];
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar5 = ((uVar2 ^ uVar8) & uVar3 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar16 +
            0x5a827999 + uVar5;
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar18 = (uint)param_2[100] << 0x18 | (uint)param_2[0x65] << 0x10 | (uint)param_2[0x66] << 8 |
             (uint)param_2[0x67];
    uVar2 = ((uVar8 ^ uVar3) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar6 + 0x5a827999
            + uVar2;
    uVar21 = (uint)param_2[0x68] << 0x18 | (uint)param_2[0x69] << 0x10 | (uint)param_2[0x6a] << 8 |
             (uint)param_2[0x6b];
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar8 = ((uVar20 ^ uVar3) & uVar5 ^ uVar3) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar18 +
            0x5a827999 + uVar8;
    uVar22 = (uint)param_2[0x6c] << 0x18 | (uint)param_2[0x6d] << 0x10 | (uint)param_2[0x6e] << 8 |
             (uint)param_2[0x6f];
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar3 = ((uVar20 ^ uVar5) & uVar2 ^ uVar20) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar21 +
            0x5a827999 + uVar3;
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar4 = (uint)param_2[0x70] << 0x18 | (uint)param_2[0x71] << 0x10 | (uint)param_2[0x72] << 8 |
            (uint)param_2[0x73];
    uVar20 = ((uVar5 ^ uVar2) & uVar8 ^ uVar5) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar22 +
             0x5a827999 + uVar20;
    uVar12 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar23 = (uint)param_2[0x74] << 0x18 | (uint)param_2[0x75] << 0x10 | (uint)param_2[0x76] << 8 |
             (uint)param_2[0x77];
    uVar5 = ((uVar2 ^ uVar12) & uVar3 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar4 +
            0x5a827999 + uVar5;
    uVar9 = (uint)param_2[0x78] << 0x18 | (uint)param_2[0x79] << 0x10 | (uint)param_2[0x7a] << 8 |
            (uint)param_2[0x7b];
    uVar8 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = ((uVar12 ^ uVar8) & uVar20 ^ uVar12) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar23 +
            0x5a827999 + uVar2;
    uVar11 = (uint)param_2[0x7c] << 0x18 | (uint)param_2[0x7d] << 0x10 | (uint)param_2[0x7e] << 8 |
             (uint)param_2[0x7f];
    uVar3 = uVar12 + 0x5a827999 +
            ((uVar8 ^ uVar10) & uVar5 ^ uVar8) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar9;
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar8 = ((uVar5 ^ uVar10) & uVar2 ^ uVar10) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar11 +
            0x5a827999 + uVar8;
    uVar12 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar1 = uVar23 ^ uVar6 ^ uVar15 ^ uVar1;
    uVar20 = uVar1 + 0x5a827999 +
             ((uVar5 ^ uVar12) & uVar3 ^ uVar5) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar10;
    uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar7 = uVar9 ^ uVar18 ^ uVar13 ^ uVar7;
    uVar3 = uVar7 + 0x5a827999 +
            ((uVar12 ^ uVar10) & uVar8 ^ uVar12) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar5;
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar2 = uVar21 ^ uVar17 ^ uVar15 ^ uVar11;
    uVar5 = uVar2 + 0x5a827999 +
            ((uVar10 ^ uVar8) & uVar20 ^ uVar10) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar12;
    uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar12 = uVar22 ^ uVar14 ^ uVar13 ^ uVar1;
    uVar20 = uVar12 + 0x5a827999 +
             ((uVar8 ^ uVar15) & uVar3 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
    uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar13 = uVar4 ^ uVar19 ^ uVar17 ^ uVar7;
    uVar3 = uVar13 + 0x6ed9eba1 +
            (uVar5 ^ uVar15 ^ uVar10) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar24 = uVar23 ^ uVar16 ^ uVar14 ^ uVar2;
    uVar5 = uVar24 + 0x6ed9eba1 +
            (uVar8 ^ uVar20 ^ uVar10) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar15;
    uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar25 = uVar9 ^ uVar6 ^ uVar19 ^ uVar12;
    uVar20 = uVar25 + 0x6ed9eba1 +
             (uVar8 ^ uVar15 ^ uVar3) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
    uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar10 = uVar18 ^ uVar16 ^ uVar13 ^ uVar11;
    uVar3 = uVar10 + 0x6ed9eba1 +
            (uVar15 ^ uVar17 ^ uVar5) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar26 = uVar21 ^ uVar6 ^ uVar24 ^ uVar1;
    uVar5 = uVar26 + 0x6ed9eba1 +
            (uVar17 ^ uVar8 ^ uVar20) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar15;
    uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar18 = uVar22 ^ uVar18 ^ uVar25 ^ uVar7;
    uVar20 = uVar18 + 0x6ed9eba1 +
             (uVar8 ^ uVar15 ^ uVar3) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar17;
    uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar27 = uVar4 ^ uVar21 ^ uVar10 ^ uVar2;
    uVar3 = uVar27 + 0x6ed9eba1 +
            (uVar5 ^ uVar15 ^ uVar17) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
    uVar19 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar22 = uVar23 ^ uVar22 ^ uVar26 ^ uVar12;
    uVar5 = uVar22 + 0x6ed9eba1 +
            (uVar19 ^ uVar20 ^ uVar17) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar15;
    uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar14 = uVar23 ^ uVar27 ^ uVar24 ^ uVar11;
    uVar23 = uVar9 ^ uVar4 ^ uVar18 ^ uVar13;
    uVar20 = uVar23 + 0x6ed9eba1 +
             (uVar19 ^ uVar15 ^ uVar3) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar17;
    uVar8 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar14 + 0x6ed9eba1 +
            (uVar15 ^ uVar8 ^ uVar5) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
    uVar17 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar16 = uVar9 ^ uVar22 ^ uVar25 ^ uVar1;
    uVar5 = uVar16 + 0x6ed9eba1 +
            (uVar8 ^ uVar17 ^ uVar20) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar15;
    uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar11 = uVar23 ^ uVar10 ^ uVar7 ^ uVar11;
    uVar20 = uVar11 + 0x6ed9eba1 +
             (uVar17 ^ uVar15 ^ uVar3) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar8;
    uVar8 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar1 = uVar14 ^ uVar26 ^ uVar2 ^ uVar1;
    uVar3 = uVar1 + 0x6ed9eba1 +
            (uVar5 ^ uVar15 ^ uVar8) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar17;
    uVar19 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar7 = uVar16 ^ uVar18 ^ uVar12 ^ uVar7;
    uVar5 = uVar7 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar8) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar15
    ;
    uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = uVar11 ^ uVar27 ^ uVar13 ^ uVar2;
    uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar2 + 0x6ed9eba1 + (uVar19 ^ uVar15 ^ uVar3) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar8;
    uVar8 = uVar22 ^ uVar24 ^ uVar12 ^ uVar1;
    uVar6 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = uVar8 + 0x6ed9eba1 +
             (uVar15 ^ uVar17 ^ uVar5) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar19;
    uVar28 = uVar23 ^ uVar25 ^ uVar13 ^ uVar7;
    uVar19 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar28 + 0x6ed9eba1 +
            (uVar17 ^ uVar6 ^ uVar3) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar15;
    uVar15 = uVar14 ^ uVar10 ^ uVar24 ^ uVar2;
    uVar5 = uVar15 + 0x6ed9eba1 +
            (uVar6 ^ uVar19 ^ uVar20) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar17;
    uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar24 = uVar16 ^ uVar26 ^ uVar25 ^ uVar8;
    uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar24 + 0x6ed9eba1 + (uVar3 ^ uVar19 ^ uVar4) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar6;
    uVar6 = uVar11 ^ uVar18 ^ uVar10 ^ uVar28;
    uVar20 = uVar6 + 0x6ed9eba1 + (uVar17 ^ uVar5 ^ uVar4) + (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar19
    ;
    uVar19 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar21 = uVar27 ^ uVar26 ^ uVar15 ^ uVar1;
    uVar5 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar19 | uVar3) & uVar17 | uVar19 & uVar3) + uVar4 + uVar21;
    uVar12 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar4 = uVar22 ^ uVar18 ^ uVar24 ^ uVar7;
    uVar9 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
            ((uVar12 | uVar20) & uVar19 | uVar12 & uVar20) + uVar17 + uVar4;
    uVar17 = uVar23 ^ uVar27 ^ uVar6 ^ uVar2;
    uVar10 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
             ((uVar9 | uVar5) & uVar12 | uVar9 & uVar5) + uVar19 + uVar17;
    uVar19 = uVar14 ^ uVar22 ^ uVar21 ^ uVar8;
    uVar5 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar10 | uVar3) & uVar9 | uVar10 & uVar3) + uVar12 + uVar19;
    uVar12 = uVar16 ^ uVar23 ^ uVar4 ^ uVar28;
    uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
             ((uVar20 | uVar5) & uVar10 | uVar20 & uVar5) + uVar9 + uVar12;
    uVar9 = uVar11 ^ uVar14 ^ uVar17 ^ uVar15;
    uVar16 = uVar16 ^ uVar19 ^ uVar24 ^ uVar1;
    uVar14 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar13 | uVar3) & uVar5 | uVar13 & uVar3) + uVar10 + uVar9;
    uVar5 = ((uVar14 | uVar20) & uVar13 | uVar14 & uVar20) + uVar5 + uVar16 + -0x70e44324 +
            (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar11 = uVar11 ^ uVar12 ^ uVar6 ^ uVar7;
    uVar18 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
            ((uVar10 | uVar3) & uVar14 | uVar10 & uVar3) + uVar13 + uVar11;
    uVar1 = uVar9 ^ uVar21 ^ uVar2 ^ uVar1;
    uVar13 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = ((uVar18 | uVar5) & uVar10 | uVar18 & uVar5) + uVar14 + uVar1 + -0x70e44324 +
             (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar7 = uVar16 ^ uVar4 ^ uVar8 ^ uVar7;
    uVar5 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar13 | uVar3) & uVar18 | uVar13 & uVar3) + uVar10 + uVar7;
    uVar2 = uVar11 ^ uVar17 ^ uVar28 ^ uVar2;
    uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
             ((uVar20 | uVar5) & uVar13 | uVar20 & uVar5) + uVar18 + uVar2;
    uVar8 = uVar19 ^ uVar15 ^ uVar8 ^ uVar1;
    uVar14 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar10 | uVar3) & uVar5 | uVar10 & uVar3) + uVar13 + uVar8;
    uVar13 = uVar12 ^ uVar24 ^ uVar28 ^ uVar7;
    uVar18 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
             ((uVar14 | uVar20) & uVar10 | uVar14 & uVar20) + uVar5 + uVar13;
    uVar15 = uVar9 ^ uVar6 ^ uVar15 ^ uVar2;
    uVar5 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar18 | uVar3) & uVar14 | uVar18 & uVar3) + uVar10 + uVar15;
    uVar10 = uVar16 ^ uVar21 ^ uVar24 ^ uVar8;
    uVar22 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
             ((uVar5 | uVar20) & uVar18 | uVar5 & uVar20) + uVar14 + uVar10;
    uVar6 = uVar11 ^ uVar4 ^ uVar6 ^ uVar13;
    uVar14 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar22 | uVar3) & uVar5 | uVar22 & uVar3) + uVar18 + uVar6;
    uVar21 = uVar17 ^ uVar21 ^ uVar15 ^ uVar1;
    uVar18 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
             ((uVar20 | uVar14) & uVar22 | uVar20 & uVar14) + uVar5 + uVar21;
    uVar4 = uVar19 ^ uVar4 ^ uVar10 ^ uVar7;
    uVar5 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar18 | uVar3) & uVar14 | uVar18 & uVar3) + uVar22 + uVar4;
    uVar17 = uVar12 ^ uVar17 ^ uVar6 ^ uVar2;
    uVar22 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x8f1bbcdc +
             ((uVar5 | uVar20) & uVar18 | uVar5 & uVar20) + uVar14 + uVar17;
    uVar19 = uVar9 ^ uVar19 ^ uVar21 ^ uVar8;
    uVar14 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar22 | uVar3) & uVar5 | uVar22 & uVar3) + uVar18 + uVar19;
    uVar12 = uVar16 ^ uVar12 ^ uVar4 ^ uVar13;
    uVar18 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar22 ^ uVar14 ^ uVar20) + uVar12 + -0x359d3e2a +
             (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar5;
    uVar9 = uVar11 ^ uVar9 ^ uVar17 ^ uVar15;
    uVar5 = (uVar14 ^ uVar18 ^ uVar3) + uVar9 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar22;
    uVar22 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar16 = uVar16 ^ uVar19 ^ uVar10 ^ uVar1;
    uVar3 = (uVar20 ^ uVar18 ^ uVar22) + uVar16 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar14;
    uVar14 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar11 = uVar11 ^ uVar12 ^ uVar6 ^ uVar7;
    uVar20 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar18 + -0x359d3e2a +
             (uVar14 ^ uVar5 ^ uVar22) + uVar11;
    uVar18 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar1 = uVar1 ^ uVar9 ^ uVar21 ^ uVar2;
    uVar23 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar22 + -0x359d3e2a +
            (uVar14 ^ uVar18 ^ uVar3) + uVar1;
    uVar7 = uVar7 ^ uVar16 ^ uVar4 ^ uVar8;
    uVar5 = (uVar18 ^ uVar23 ^ uVar20) + uVar14 + -0x359d3e2a +
            (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar7;
    uVar14 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = uVar2 ^ uVar11 ^ uVar17 ^ uVar13;
    uVar20 = (uVar23 ^ uVar14 ^ uVar3) + uVar2 + -0x359d3e2a +
             (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar18;
    uVar18 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar22 = uVar19 ^ uVar15 ^ uVar8 ^ uVar1;
    uVar3 = (uVar14 ^ uVar18 ^ uVar5) + uVar22 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar23;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar23 = uVar12 ^ uVar10 ^ uVar13 ^ uVar7;
    uVar5 = (uVar20 ^ uVar18 ^ uVar8) + uVar23 + -0x359d3e2a +
            (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar14;
    uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar14 = uVar9 ^ uVar6 ^ uVar15 ^ uVar2;
    uVar15 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar18 + -0x359d3e2a +
            (uVar13 ^ uVar3 ^ uVar8) + uVar14;
    uVar10 = uVar16 ^ uVar21 ^ uVar10 ^ uVar22;
    uVar20 = (uVar13 ^ uVar15 ^ uVar5) + uVar10 + -0x359d3e2a +
             (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar6 = uVar11 ^ uVar4 ^ uVar6 ^ uVar23;
    uVar5 = (uVar15 ^ uVar8 ^ uVar3) + uVar6 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
    uVar13 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar21 = uVar17 ^ uVar21 ^ uVar14 ^ uVar1;
    uVar3 = (uVar8 ^ uVar13 ^ uVar20) + uVar21 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar15;
    uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar4 = uVar19 ^ uVar4 ^ uVar10 ^ uVar7;
    uVar20 = (uVar13 ^ uVar15 ^ uVar5) + uVar4 + -0x359d3e2a +
             (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar2 = uVar12 ^ uVar17 ^ uVar6 ^ uVar2;
    uVar5 = (uVar3 ^ uVar15 ^ uVar8) + uVar2 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
    uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar22 = uVar9 ^ uVar19 ^ uVar21 ^ uVar22;
    uVar19 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar3 = (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar15 + -0x359d3e2a +
            (uVar17 ^ uVar20 ^ uVar8) + uVar22;
    uVar23 = uVar16 ^ uVar12 ^ uVar4 ^ uVar23;
    uVar20 = (uVar17 ^ uVar19 ^ uVar5) + uVar23 + -0x359d3e2a +
             (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar8;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar15 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar17 + -0x359d3e2a +
            (uVar11 ^ uVar9 ^ uVar2 ^ uVar14) + (uVar19 ^ uVar8 ^ uVar3);
    uVar5 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar16 ^ uVar22 ^ uVar10 ^ uVar1) + (uVar8 ^ uVar15 ^ uVar20) + -0x359d3e2a +
             (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar19;
    *param_1 = *param_1 +
               (uVar11 ^ uVar23 ^ uVar6 ^ uVar7) + (uVar15 ^ uVar5 ^ uVar3) + -0x359d3e2a +
               (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
    param_1[1] = param_1[1] + uVar20;
    param_1[2] = param_1[2] + (uVar3 * 0x40000000 | uVar3 >> 2);
    param_1[3] = param_1[3] + uVar5;
    param_1[4] = param_1[4] + uVar15;
    param_2 = param_2 + 0x40;
  }
  return;
}

// FUN_011d77e0 @ 0x011d77e0 (SporeApp(V2).c:2212583) [ci_lift, code_label, regvars]
undefined4 FUN_011d77e0_ghidra(undefined4 param_1, uint *param_2)
{
  extern uint LAB_011d7865();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined1 *in_stack_0000001c;
  
  uVar2 = param_2[0x17] >> 2;
  uVar3 = param_2[0x17] & 3;
  pbVar6 = &DAT_014f29fc;
  puVar1 = param_2 + 7;
  if (uVar3 == 0) {
    uVar5 = 0;
switchD_011d7808_switchD: ;
    switch(uVar3) {
    case 0: ;
      uVar5 = 0x80000000;
      pbVar6 = &DAT_014f29fd;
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
    uVar5 = puVar1[uVar2];
    if (uVar3 < 4) goto switchD_011d7808_switchD;
  }
  puVar1[uVar2] = uVar5;
  uVar2 = uVar2 + 1;
  if (uVar2 < 0xf) {
    if (0xd < uVar2) goto LAB_011d7865;
  }
  else {
    if (uVar2 < 0x10) {
      puVar1[uVar2] = 0;
    }
    FUN_011d2330(param_2,puVar1,1);
    uVar2 = 0;
  }
  puVar7 = puVar1 + uVar2;
  for (iVar4 = 0xe - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
LAB_011d7865: ;
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_011d2330(param_2,puVar1,1);
  uVar2 = *param_2;
  *in_stack_0000001c = (char)(uVar2 >> 0x18);
  in_stack_0000001c[1] = (char)(uVar2 >> 0x10);
  in_stack_0000001c[2] = (char)(uVar2 >> 8);
  in_stack_0000001c[3] = (char)uVar2;
  uVar2 = param_2[1];
  in_stack_0000001c[4] = (char)(uVar2 >> 0x18);
  in_stack_0000001c[5] = (char)(uVar2 >> 0x10);
  in_stack_0000001c[6] = (char)(uVar2 >> 8);
  in_stack_0000001c[7] = (char)uVar2;
  uVar2 = param_2[2];
  in_stack_0000001c[8] = (char)(uVar2 >> 0x18);
  in_stack_0000001c[9] = (char)(uVar2 >> 0x10);
  in_stack_0000001c[10] = (char)(uVar2 >> 8);
  in_stack_0000001c[0xb] = (char)uVar2;
  uVar2 = param_2[3];
  in_stack_0000001c[0xc] = (char)(uVar2 >> 0x18);
  in_stack_0000001c[0xd] = (char)(uVar2 >> 0x10);
  in_stack_0000001c[0xe] = (char)(uVar2 >> 8);
  in_stack_0000001c[0xf] = (char)uVar2;
  uVar2 = param_2[4];
  in_stack_0000001c[0x10] = (char)(uVar2 >> 0x18);
  in_stack_0000001c[0x11] = (char)(uVar2 >> 0x10);
  in_stack_0000001c[0x12] = (char)(uVar2 >> 8);
  in_stack_0000001c[0x13] = (char)uVar2;
  param_2[0x17] = 0;
  return 1;
}

// FUN_011d7940 @ 0x011d7940 (SporeApp(V2).c:2212672)
void FUN_011d7940(uint *param_1, int *param_2, int *param_3)
{
  ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return;
}

// PKCS5_PBKDF2_HMAC_SHA1_264410 @ 0x011d7960 (SporeApp(V2).c:2212681) [ci_lift]
void PKCS5_PBKDF2_HMAC_SHA1_264410_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011d8230 @ 0x011d8230 (SporeApp(V2).c:2213071)
void FUN_011d8230(uint *param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_2 + param_1[1];
  uVar1 = uVar1 << (*(byte *)(param_2 + 1) & 0x1f) | uVar1 >> 0x20 - (*(byte *)(param_2 + 1) & 0x1f)
  ;
  uVar1 = ((*(uint *)(&DAT_014f2ad8 + (uVar1 >> 8 & 0xff) * 4) ^
           *(uint *)(&DAT_014f2ed8 + (uVar1 & 0xff) * 4)) +
          *(int *)(&DAT_014f36d8 + (uVar1 >> 0x10 & 0xff) * 4)) -
          *(int *)(&DAT_014f32d8 + (uVar1 >> 0x18) * 4) ^ *param_1;
  uVar2 = param_2[2] ^ uVar1;
  uVar2 = uVar2 << (*(byte *)(param_2 + 3) & 0x1f) | uVar2 >> 0x20 - (*(byte *)(param_2 + 3) & 0x1f)
  ;
  uVar2 = param_1[1] ^
          (*(int *)(&DAT_014f2ad8 + (uVar2 >> 8 & 0xff) * 4) -
          *(int *)(&DAT_014f2ed8 + (uVar2 & 0xff) * 4)) +
          *(int *)(&DAT_014f32d8 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_014f36d8 + (uVar2 >> 0x10 & 0xff) * 4);
  uVar3 = param_2[4] - uVar2;
  uVar3 = uVar3 << (*(byte *)(param_2 + 5) & 0x1f) | uVar3 >> 0x20 - (*(byte *)(param_2 + 5) & 0x1f)
  ;
  uVar1 = uVar1 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
  uVar3 = param_2[6] + uVar1;
  uVar3 = uVar3 << (*(byte *)(param_2 + 7) & 0x1f) | uVar3 >> 0x20 - (*(byte *)(param_2 + 7) & 0x1f)
  ;
  uVar2 = uVar2 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) ^
                   *(uint *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                  *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4)) -
                  *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4);
  uVar3 = param_2[8] ^ uVar2;
  uVar3 = uVar3 << (*(byte *)(param_2 + 9) & 0x1f) | uVar3 >> 0x20 - (*(byte *)(param_2 + 9) & 0x1f)
  ;
  uVar1 = uVar1 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) -
                  *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                  *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4) ^
                  *(uint *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
  uVar3 = param_2[10] - uVar1;
  uVar3 = uVar3 << (*(byte *)(param_2 + 0xb) & 0x1f) |
          uVar3 >> 0x20 - (*(byte *)(param_2 + 0xb) & 0x1f);
  uVar2 = uVar2 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
  uVar3 = param_2[0xc] + uVar2;
  uVar3 = uVar3 << (*(byte *)(param_2 + 0xd) & 0x1f) |
          uVar3 >> 0x20 - (*(byte *)(param_2 + 0xd) & 0x1f);
  uVar1 = uVar1 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) ^
                   *(uint *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                  *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4)) -
                  *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4);
  uVar3 = param_2[0xe] ^ uVar1;
  uVar3 = uVar3 << (*(byte *)(param_2 + 0xf) & 0x1f) |
          uVar3 >> 0x20 - (*(byte *)(param_2 + 0xf) & 0x1f);
  uVar2 = uVar2 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) -
                  *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                  *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4) ^
                  *(uint *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
  uVar3 = param_2[0x10] - uVar2;
  uVar3 = uVar3 << (*(byte *)(param_2 + 0x11) & 0x1f) |
          uVar3 >> 0x20 - (*(byte *)(param_2 + 0x11) & 0x1f);
  uVar1 = uVar1 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
  uVar3 = param_2[0x12] + uVar1;
  uVar3 = uVar3 << (*(byte *)(param_2 + 0x13) & 0x1f) |
          uVar3 >> 0x20 - (*(byte *)(param_2 + 0x13) & 0x1f);
  uVar2 = uVar2 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) ^
                   *(uint *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                  *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4)) -
                  *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4);
  uVar3 = param_2[0x14] ^ uVar2;
  uVar3 = uVar3 << (*(byte *)(param_2 + 0x15) & 0x1f) |
          uVar3 >> 0x20 - (*(byte *)(param_2 + 0x15) & 0x1f);
  uVar1 = uVar1 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) -
                  *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                  *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4) ^
                  *(uint *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
  uVar3 = param_2[0x16] - uVar1 << (*(byte *)(param_2 + 0x17) & 0x1f) |
          param_2[0x16] - uVar1 >> 0x20 - (*(byte *)(param_2 + 0x17) & 0x1f);
  uVar2 = uVar2 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
  if (param_2[0x20] == 0) {
    uVar3 = param_2[0x18] + uVar2 << (*(byte *)(param_2 + 0x19) & 0x1f) |
            param_2[0x18] + uVar2 >> 0x20 - (*(byte *)(param_2 + 0x19) & 0x1f);
    uVar1 = uVar1 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) ^
                     *(uint *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                    *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4)) -
                    *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4);
    uVar3 = param_2[0x1a] ^ uVar1;
    uVar3 = uVar3 << (*(byte *)(param_2 + 0x1b) & 0x1f) |
            uVar3 >> 0x20 - (*(byte *)(param_2 + 0x1b) & 0x1f);
    uVar2 = uVar2 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) -
                    *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                    *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4) ^
                    *(uint *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
    uVar3 = param_2[0x1c] - uVar2;
    uVar3 = uVar3 << (*(byte *)(param_2 + 0x1d) & 0x1f) |
            uVar3 >> 0x20 - (*(byte *)(param_2 + 0x1d) & 0x1f);
    uVar1 = uVar1 ^ (*(int *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) +
                     *(int *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4) ^
                    *(uint *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4)) -
                    *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4);
    uVar3 = param_2[0x1e] + uVar1 << (*(byte *)(param_2 + 0x1f) & 0x1f) |
            param_2[0x1e] + uVar1 >> 0x20 - (*(byte *)(param_2 + 0x1f) & 0x1f);
    uVar2 = uVar2 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar3 >> 8 & 0xff) * 4) ^
                     *(uint *)(&DAT_014f2ed8 + (uVar3 & 0xff) * 4)) +
                    *(int *)(&DAT_014f36d8 + (uVar3 >> 0x10 & 0xff) * 4)) -
                    *(int *)(&DAT_014f32d8 + (uVar3 >> 0x18) * 4);
  }
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return;
}

// FUN_011d8700 @ 0x011d8700 (SporeApp(V2).c:2213197)
void FUN_011d8700(uint *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = *param_1;
  uVar5 = param_1[1];
  if (param_2[0x20] == 0) {
    uVar6 = param_2[0x1e] + uVar5 << (*(byte *)(param_2 + 0x1f) & 0x1f) |
            param_2[0x1e] + uVar5 >> 0x20 - (*(byte *)(param_2 + 0x1f) & 0x1f);
    uVar4 = uVar4 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) ^
                     *(uint *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                    *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4)) -
                    *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4);
    uVar6 = param_2[0x1c] - uVar4;
    uVar6 = uVar6 << (*(byte *)(param_2 + 0x1d) & 0x1f) |
            uVar6 >> 0x20 - (*(byte *)(param_2 + 0x1d) & 0x1f);
    uVar5 = uVar5 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) +
                     *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4) ^
                    *(uint *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4)) -
                    *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
    uVar6 = param_2[0x1a] ^ uVar5;
    uVar6 = uVar6 << (*(byte *)(param_2 + 0x1b) & 0x1f) |
            uVar6 >> 0x20 - (*(byte *)(param_2 + 0x1b) & 0x1f);
    uVar4 = uVar4 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) -
                    *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                    *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4) ^
                    *(uint *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
    uVar6 = param_2[0x18] + uVar4 << (*(byte *)(param_2 + 0x19) & 0x1f) |
            param_2[0x18] + uVar4 >> 0x20 - (*(byte *)(param_2 + 0x19) & 0x1f);
    uVar5 = uVar5 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) ^
                     *(uint *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                    *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4)) -
                    *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4);
  }
  uVar6 = param_2[0x16] - uVar5 << (*(byte *)(param_2 + 0x17) & 0x1f) |
          param_2[0x16] - uVar5 >> 0x20 - (*(byte *)(param_2 + 0x17) & 0x1f);
  uVar4 = uVar4 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = param_2[0x14] ^ uVar4;
  uVar6 = uVar6 << (*(byte *)(param_2 + 0x15) & 0x1f) |
          uVar6 >> 0x20 - (*(byte *)(param_2 + 0x15) & 0x1f);
  uVar5 = uVar5 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) -
                  *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                  *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4) ^
                  *(uint *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = param_2[0x12] + uVar5;
  uVar6 = uVar6 << (*(byte *)(param_2 + 0x13) & 0x1f) |
          uVar6 >> 0x20 - (*(byte *)(param_2 + 0x13) & 0x1f);
  uVar4 = uVar4 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) ^
                   *(uint *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                  *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4)) -
                  *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4);
  uVar6 = param_2[0x10] - uVar4;
  uVar6 = uVar6 << (*(byte *)(param_2 + 0x11) & 0x1f) |
          uVar6 >> 0x20 - (*(byte *)(param_2 + 0x11) & 0x1f);
  uVar5 = uVar5 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = param_2[0xe] ^ uVar5;
  uVar6 = uVar6 << (*(byte *)(param_2 + 0xf) & 0x1f) |
          uVar6 >> 0x20 - (*(byte *)(param_2 + 0xf) & 0x1f);
  uVar4 = uVar4 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) -
                  *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                  *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4) ^
                  *(uint *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = param_2[0xc] + uVar4;
  uVar6 = uVar6 << (*(byte *)(param_2 + 0xd) & 0x1f) |
          uVar6 >> 0x20 - (*(byte *)(param_2 + 0xd) & 0x1f);
  uVar5 = uVar5 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) ^
                   *(uint *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                  *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4)) -
                  *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4);
  uVar6 = param_2[10] - uVar5;
  uVar6 = uVar6 << (*(byte *)(param_2 + 0xb) & 0x1f) |
          uVar6 >> 0x20 - (*(byte *)(param_2 + 0xb) & 0x1f);
  uVar4 = uVar4 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = param_2[8] ^ uVar4;
  uVar6 = uVar6 << (*(byte *)(param_2 + 9) & 0x1f) | uVar6 >> 0x20 - (*(byte *)(param_2 + 9) & 0x1f)
  ;
  uVar5 = uVar5 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) -
                  *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                  *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4) ^
                  *(uint *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = param_2[6] + uVar5;
  uVar6 = uVar6 << (*(byte *)(param_2 + 7) & 0x1f) | uVar6 >> 0x20 - (*(byte *)(param_2 + 7) & 0x1f)
  ;
  uVar4 = uVar4 ^ ((*(uint *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) ^
                   *(uint *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                  *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4)) -
                  *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4);
  uVar6 = param_2[4] - uVar4;
  uVar6 = uVar6 << (*(byte *)(param_2 + 5) & 0x1f) | uVar6 >> 0x20 - (*(byte *)(param_2 + 5) & 0x1f)
  ;
  uVar5 = uVar5 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) +
                   *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4) ^
                  *(uint *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4)) -
                  *(int *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = param_2[2] ^ uVar5;
  uVar6 = uVar6 << (*(byte *)(param_2 + 3) & 0x1f) | uVar6 >> 0x20 - (*(byte *)(param_2 + 3) & 0x1f)
  ;
  uVar4 = uVar4 ^ (*(int *)(&DAT_014f2ad8 + (uVar6 >> 8 & 0xff) * 4) -
                  *(int *)(&DAT_014f2ed8 + (uVar6 & 0xff) * 4)) +
                  *(int *)(&DAT_014f32d8 + (uVar6 >> 0x18) * 4) ^
                  *(uint *)(&DAT_014f36d8 + (uVar6 >> 0x10 & 0xff) * 4);
  uVar6 = *param_2 + uVar4;
  uVar7 = uVar6 << (*(byte *)(param_2 + 1) & 0x1f) | uVar6 >> 0x20 - (*(byte *)(param_2 + 1) & 0x1f)
  ;
  uVar6 = *(uint *)(&DAT_014f2ad8 + (uVar7 >> 8 & 0xff) * 4);
  uVar1 = *(uint *)(&DAT_014f2ed8 + (uVar7 & 0xff) * 4);
  iVar2 = *(int *)(&DAT_014f32d8 + (uVar7 >> 0x18) * 4);
  iVar3 = *(int *)(&DAT_014f36d8 + (uVar7 >> 0x10 & 0xff) * 4);
  param_1[1] = uVar4;
  *param_1 = ((uVar1 ^ uVar6) - iVar2) + iVar3 ^ uVar5;
  return;
}

// FUN_011d8bd0 @ 0x011d8bd0 (SporeApp(V2).c:2213328) [frame]
void FUN_011d8bd0(byte *param_1, undefined1 *param_2, uint param_3, int *param_4, byte *param_5, uint param_6)
{
  GHIDRA_FRAME(0x10);
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_6 == 0) {
    uVar6 = (uint)*param_5 << 0x18 | (uint)param_5[1] << 0x10 | (uint)param_5[2] << 8 |
            (uint)param_5[3];
    uVar3 = (uint)param_5[4] << 0x18 | (uint)param_5[5] << 0x10 | (uint)param_5[6] << 8 |
            (uint)param_5[7];
    local_10 = param_3 - 8;
    if (-1 < local_10) {
      param_3 = param_3 >> 3;
      local_10 = local_10 + param_3 * -8;
      param_6 = uVar3;
      local_c = uVar6;
      do {
        uVar6 = (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8 |
                (uint)param_1[3];
        uVar3 = (uint)param_1[4] << 0x18 | (uint)param_1[5] << 0x10 | (uint)param_1[6] << 8 |
                (uint)param_1[7];
        param_1 = param_1 + 8;
        local_8 = uVar6;
        local_4 = uVar3;
        FUN_011d8700(&local_8,param_4);
        local_c = local_c ^ local_8;
        local_4 = param_6 ^ local_4;
        *param_2 = (char)(local_c >> 0x18);
        param_2[1] = (char)(local_c >> 0x10);
        param_2[2] = (char)(local_c >> 8);
        param_2[3] = (char)local_c;
        param_2[4] = (char)(local_4 >> 0x18);
        param_2[5] = (char)(local_4 >> 0x10);
        param_2[6] = (char)(local_4 >> 8);
        param_2[7] = (char)local_4;
        param_2 = param_2 + 8;
        param_3 = param_3 - 1;
        param_6 = uVar3;
        local_c = uVar6;
      } while (param_3 != 0);
    }
    uVar4 = uVar3;
    uVar2 = uVar6;
    if (local_10 != -8) {
      uVar2 = (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8 |
              (uint)param_1[3];
      uVar4 = (uint)param_1[4] << 0x18 | (uint)param_1[5] << 0x10 |
              (uint)CONCAT11(param_1[6],param_1[7]);
      local_8 = uVar2;
      local_4 = uVar4;
      FUN_011d8700(&local_8,param_4);
      uVar6 = uVar6 ^ local_8;
      uVar3 = uVar3 ^ local_4;
      puVar8 = param_2 + local_10 + 8;
      switch(local_10) {
      case 0: ;
        puVar8 = puVar8 + -1;
        *puVar8 = (char)uVar3;
      case -1: ;
        puVar8 = puVar8 + -1;
        *puVar8 = (char)(uVar3 >> 8);
      case -2: ;
        puVar8 = puVar8 + -1;
        *puVar8 = (char)(uVar3 >> 0x10);
      case -3: ;
        puVar8 = puVar8 + -1;
        *puVar8 = (char)(uVar3 >> 0x18);
      case -4: ;
        puVar8 = puVar8 + -1;
        *puVar8 = (char)uVar6;
      case -5: ;
        puVar8 = puVar8 + -1;
        *puVar8 = (char)(uVar6 >> 8);
      case -6: ;
        puVar8 = puVar8 + -1;
        *puVar8 = (char)(uVar6 >> 0x10);
      case -7: ;
        puVar8[-1] = (char)(uVar6 >> 0x18);
      }
    }
    *param_5 = (byte)(uVar2 >> 0x18);
    param_5[1] = (byte)(uVar2 >> 0x10);
    param_5[2] = (byte)(uVar2 >> 8);
    param_5[3] = (byte)uVar2;
  }
  else {
    local_8 = (uint)*param_5 << 0x18 | (uint)param_5[1] << 0x10 | (uint)param_5[2] << 8 |
              (uint)param_5[3];
    local_4 = (uint)param_5[4] << 0x18 | (uint)param_5[5] << 0x10 | (uint)param_5[6] << 8 |
              (uint)param_5[7];
    iVar5 = param_3 - 8;
    if (-1 < iVar5) {
      param_3 = param_3 >> 3;
      iVar5 = iVar5 + param_3 * -8;
      param_6 = local_4;
      do {
        local_8 = ((uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8 |
                  (uint)param_1[3]) ^ local_8;
        local_4 = ((uint)param_1[4] << 0x18 | (uint)param_1[5] << 0x10 | (uint)param_1[6] << 8 |
                  (uint)param_1[7]) ^ param_6;
        param_1 = param_1 + 8;
        FUN_011d8230(&local_8,param_4);
        *param_2 = (char)(local_8 >> 0x18);
        param_2[1] = (char)(local_8 >> 0x10);
        param_2[2] = (char)(local_8 >> 8);
        param_2[3] = (char)local_8;
        param_2[4] = (char)(local_4 >> 0x18);
        param_2[5] = (char)(local_4 >> 0x10);
        param_2[6] = (char)(local_4 >> 8);
        param_2[7] = (char)local_4;
        param_2 = param_2 + 8;
        param_3 = param_3 - 1;
        param_6 = local_4;
      } while (param_3 != 0);
    }
    if (iVar5 != -8) {
      pbVar7 = param_1 + iVar5 + 8;
      uVar3 = 0;
      param_3 = 0;
      switch(iVar5) {
      case 0: ;
        param_3 = (uint)pbVar7[-1];
        pbVar7 = pbVar7 + -1;
      case -1: ;
        pbVar1 = pbVar7 + -1;
        pbVar7 = pbVar7 + -1;
        param_3 = param_3 | (uint)*pbVar1 << 8;
      case -2: ;
        pbVar1 = pbVar7 + -1;
        pbVar7 = pbVar7 + -1;
        param_3 = param_3 | (uint)*pbVar1 << 0x10;
      case -3: ;
        pbVar1 = pbVar7 + -1;
        pbVar7 = pbVar7 + -1;
        param_3 = param_3 | (uint)*pbVar1 << 0x18;
      case -4: ;
        uVar3 = (uint)pbVar7[-1];
        pbVar7 = pbVar7 + -1;
      case -5: ;
        pbVar1 = pbVar7 + -1;
        pbVar7 = pbVar7 + -1;
        uVar3 = uVar3 | (uint)*pbVar1 << 8;
      case -6: ;
        pbVar1 = pbVar7 + -1;
        pbVar7 = pbVar7 + -1;
        uVar3 = uVar3 | (uint)*pbVar1 << 0x10;
      case -7: ;
        uVar3 = uVar3 | (uint)pbVar7[-1] << 0x18;
      default: ;
        local_8 = uVar3 ^ local_8;
        local_4 = param_3 ^ local_4;
        FUN_011d8230(&local_8,param_4);
        *param_2 = (char)(local_8 >> 0x18);
        param_2[1] = (char)(local_8 >> 0x10);
        param_2[2] = (char)(local_8 >> 8);
        param_2[3] = (char)local_8;
        param_2[4] = (char)(local_4 >> 0x18);
        param_2[5] = (char)(local_4 >> 0x10);
        param_2[6] = (char)(local_4 >> 8);
        param_2[7] = (char)local_4;
      }
    }
    *param_5 = (byte)(local_8 >> 0x18);
    param_5[1] = (byte)(local_8 >> 0x10);
    param_5[2] = (byte)(local_8 >> 8);
    param_5[3] = (byte)local_8;
    uVar4 = local_4;
  }
  param_5[4] = (byte)(uVar4 >> 0x18);
  param_5[5] = (byte)(uVar4 >> 0x10);
  param_5[6] = (byte)(uVar4 >> 8);
  param_5[7] = (byte)uVar4;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011d92c0 @ 0x011d92c0 (SporeApp(V2).c:2213591) [frame]
void FUN_011d92c0(byte *param_1, undefined1 *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8 |
            (uint)param_1[3];
  local_4 = (uint)CONCAT11(param_1[6],param_1[7]) |
            (uint)param_1[4] << 0x18 | (uint)param_1[5] << 0x10;
  if (param_4 == 0) {
    FUN_011d8700(&local_8,param_3);
  }
  else {
    FUN_011d8230(&local_8,param_3);
  }
  *param_2 = (char)(local_8 >> 0x18);
  param_2[1] = (char)(local_8 >> 0x10);
  param_2[2] = (char)(local_8 >> 8);
  param_2[3] = (char)local_8;
  param_2[4] = (char)(local_4 >> 0x18);
  param_2[5] = (char)(local_4 >> 0x10);
  param_2[6] = (char)(local_4 >> 8);
  param_2[7] = (char)local_4;
  return;
}
#undef local_8
#undef local_4

// FUN_011d9380 @ 0x011d9380 (SporeApp(V2).c:2213620) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011d9380(byte *param_1, byte *param_2, int param_3, int *param_4, byte *param_5, uint *param_6)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FARR(byte, [4], 0xc)
#define local_8 GHIDRA_FVAR(byte, 0x8)
#define local_7 GHIDRA_FVAR(byte, 0x7)
#define local_6 GHIDRA_FVAR(byte, 0x6)
#define local_5 GHIDRA_FVAR(byte, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_28;
  local_14 = param_4;
  local_24 = param_6;
  uVar3 = *param_6;
  local_20 = param_3;
  local_10 = param_5 + 1;
  uVar1 = (uint)*param_5 << 0x18 | (uint)param_5[1] << 0x10 | (uint)param_5[2] << 8 |
          (uint)param_5[3];
  local_c[0] = *param_5;
  local_c[1] = param_5[1];
  uVar2 = (uint)param_5[4] << 0x18 | (uint)param_5[5] << 0x10 |
          (uint)CONCAT11(param_5[6],param_5[7]);
  local_c[2] = param_5[2];
  local_8 = param_5[4];
  local_7 = param_5[5];
  local_28 = 0;
  local_c[3] = param_5[3];
  local_6 = param_5[6];
  local_5 = param_5[7];
  local_1c = uVar1;
  local_18 = uVar2;
  if (param_3 == 0) {
    *param_6 = uVar3;
    __security_check_cookie(local_4 ^ (uint)&local_28);
    return;
  }
  do {
    local_20 = local_20 + -1;
    if (uVar3 == 0) {
      FUN_011d8230(&local_1c,local_14);
      local_c[0] = (byte)(local_1c >> 0x18);
      local_c[2] = (byte)(local_1c >> 8);
      local_c[1] = (byte)(local_1c >> 0x10);
      local_8 = (byte)(local_18 >> 0x18);
      local_7 = (byte)(local_18 >> 0x10);
      local_28 = local_28 + 1;
      local_c[3] = (byte)local_1c;
      local_6 = (byte)(local_18 >> 8);
      local_5 = (byte)local_18;
      uVar1 = local_1c;
      uVar2 = local_18;
    }
    *param_2 = local_c[uVar3] ^ *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    uVar3 = uVar3 + 1 & 7;
  } while (local_20 != 0);
  if (local_28 == 0) {
    *local_24 = uVar3;
    __security_check_cookie(local_4 ^ (uint)&local_28);
    return;
  }
  *param_5 = (byte)(uVar1 >> 0x18);
  *local_10 = (byte)(uVar1 >> 0x10);
  local_10[1] = (byte)(uVar1 >> 8);
  local_10[2] = (byte)uVar1;
  local_10[3] = (byte)(uVar2 >> 0x18);
  local_10[4] = (byte)(uVar2 >> 0x10);
  local_10[5] = (byte)(uVar2 >> 8);
  local_10[6] = (byte)uVar2;
  *local_24 = uVar3;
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

// FUN_011d9570 @ 0x011d9570 (SporeApp(V2).c:2213708) [frame]
void FUN_011d9570(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x118);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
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
#define local_114 GHIDRA_FARR(uint, [37], 0x114)
#define local_80 GHIDRA_FARR(uint, [16], 0x80)
#define local_40 GHIDRA_FARR(uint, [16], 0x40)
  
  local_114[0] = 0;
  local_114[1] = 0;
  local_114[2] = 0;
  local_114[3] = 0;
  local_114[4] = 0;
  local_114[5] = 0;
  local_114[6] = 0;
  local_114[7] = 0;
  local_114[8] = 0;
  local_114[9] = 0;
  local_114[10] = 0;
  local_114[0xb] = 0;
  local_114[0xc] = 0;
  local_114[0xd] = 0;
  local_114[0xe] = 0;
  local_114[0xf] = 0;
  if (0x10 < param_2) {
    param_2 = 0x10;
  }
  iVar6 = 0;
  uVar4 = 0;
  uVar2 = 0;
  uVar14 = 0;
  uVar10 = 0;
  uVar9 = 0;
  if (0 < param_2) {
    do {
      local_114[iVar6] = (uint)*(byte *)(iVar6 + param_3);
      iVar6 = iVar6 + 1;
      uVar4 = local_114[4];
      uVar2 = local_114[0];
      uVar14 = local_114[0xd];
      uVar10 = local_114[0xe];
      uVar9 = local_114[0xf];
    } while (iVar6 < param_2);
  }
  *(uint *)(param_1 + 0x80) = (uint)(param_2 < 0xb);
  uVar1 = *(uint *)(&DAT_014f3ed8 + uVar9 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar10 * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar14 * 4) ^ *(uint *)(&DAT_014f42d8 + local_114[0xc] * 4) ^
          *(uint *)(&DAT_014f42d8 + local_114[8] * 4) ^
          (((uVar2 << 8 | local_114[1]) << 8 | local_114[2]) << 8 | local_114[3]);
  uVar12 = uVar1 & 0xff;
  uVar11 = uVar1 >> 0x10 & 0xff;
  uVar2 = uVar1 >> 0x18;
  uVar15 = uVar1 >> 8 & 0xff;
  uVar5 = *(uint *)(&DAT_014f46d8 + local_114[10] * 4) ^ *(uint *)(&DAT_014f46d8 + uVar12 * 4) ^
          *(uint *)(&DAT_014f3ed8 + uVar15 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar2 * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar11 * 4) ^
          (((local_114[8] << 8 | local_114[9]) << 8 | local_114[10]) << 8 | local_114[0xb]);
  uVar7 = uVar5 & 0xff;
  uVar13 = uVar5 >> 0x10 & 0xff;
  uVar3 = uVar5 >> 8 & 0xff;
  uVar8 = *(uint *)(&DAT_014f3ad8 + local_114[9] * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar7 * 4) ^
          *(uint *)(&DAT_014f3ed8 + uVar3 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar13 * 4) ^
          *(uint *)(&DAT_014f46d8 + (uVar5 >> 0x18) * 4) ^
          (((local_114[0xc] << 8 | uVar14) << 8 | uVar10) << 8 | uVar9);
  uVar14 = uVar8 >> 0x10 & 0xff;
  uVar9 = *(uint *)(&DAT_014f3ed8 + local_114[0xb] * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar8 & 0xff) * 4) ^
          *(uint *)(&DAT_014f46d8 + (uVar8 >> 0x18) * 4) ^
          *(uint *)(&DAT_014f3ad8 + (uVar8 >> 8 & 0xff) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar14 * 4)
          ^ (((uVar4 << 8 | local_114[5]) << 8 | local_114[6]) << 8 | local_114[7]);
  local_80[0] = *(uint *)(&DAT_014f3ad8 + (uVar8 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar15 * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar3 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar14 * 4);
  local_80[1] = *(uint *)(&DAT_014f3ed8 + (uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ad8 + (uVar8 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ed8 + uVar3 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar13 * 4) ^
                *(uint *)(&DAT_014f46d8 + (uVar5 >> 0x18) * 4);
  local_80[2] = *(uint *)(&DAT_014f3ed8 + (uVar9 >> 0x10 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ad8 + (uVar9 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar14 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar12 * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar15 * 4);
  local_80[3] = *(uint *)(&DAT_014f3ad8 + (uVar9 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar9 & 0xff) * 4) ^
                *(uint *)(&DAT_014f46d8 + (uVar9 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar2 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar11 * 4);
  uVar8 = *(uint *)(&DAT_014f3ed8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar13 * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar5 >> 0x18) * 4) ^ *(uint *)(&DAT_014f42d8 + uVar2 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar3 * 4) ^ uVar8;
  uVar7 = uVar8 & 0xff;
  uVar3 = uVar8 >> 0x10 & 0xff;
  uVar1 = *(uint *)(&DAT_014f3ad8 + (uVar8 >> 0x18) * 4) ^ *(uint *)(&DAT_014f42d8 + uVar3 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ed8 + (uVar8 >> 8 & 0xff) * 4)
          ^ *(uint *)(&DAT_014f46d8 + uVar15 * 4) ^ uVar1;
  uVar13 = uVar1 & 0xff;
  uVar10 = uVar1 >> 0x10 & 0xff;
  uVar2 = *(uint *)(&DAT_014f3ad8 + uVar11 * 4) ^ *(uint *)(&DAT_014f46d8 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar10 * 4) ^ uVar5 ^
          *(uint *)(&DAT_014f3ed8 + (uVar1 >> 8 & 0xff) * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar13 * 4)
  ;
  uVar15 = uVar2 & 0xff;
  uVar4 = uVar2 >> 0x18;
  uVar5 = uVar2 >> 0x10 & 0xff;
  uVar14 = uVar2 >> 8 & 0xff;
  uVar9 = *(uint *)(&DAT_014f42d8 + uVar15 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar5 * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar14 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar12 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar4 * 4) ^ uVar9;
  uVar11 = uVar9 >> 8 & 0xff;
  uVar12 = uVar9 >> 0x10 & 0xff;
  local_80[4] = *(uint *)(&DAT_014f3ad8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar4 * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar12 * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar8 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f42d8 + (uVar9 >> 0x18) * 4);
  local_80[5] = *(uint *)(&DAT_014f3ed8 + (uVar8 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar3 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar12 * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar11 * 4) ^
                *(uint *)(&DAT_014f46d8 + (uVar9 & 0xff) * 4);
  local_80[6] = *(uint *)(&DAT_014f42d8 + uVar7 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar5 * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar4 * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar1 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar13 * 4);
  local_80[7] = *(uint *)(&DAT_014f46d8 + uVar15 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar14 * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar10 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar13 * 4);
  uVar8 = *(uint *)(&DAT_014f3ad8 + uVar12 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar11 * 4) ^
          *(uint *)(&DAT_014f3ed8 + (uVar9 & 0xff) * 4) ^ *(uint *)(&DAT_014f42d8 + uVar4 * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar9 >> 0x18) * 4) ^ uVar8;
  uVar11 = uVar8 & 0xff;
  uVar4 = uVar8 >> 0x18;
  uVar7 = uVar8 >> 8 & 0xff;
  uVar16 = uVar8 >> 0x10 & 0xff;
  uVar2 = *(uint *)(&DAT_014f46d8 + uVar14 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar11 * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar16 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar4 * 4) ^
          *(uint *)(&DAT_014f3ed8 + uVar7 * 4) ^ uVar2;
  uVar10 = uVar2 & 0xff;
  uVar14 = uVar2 >> 0x18;
  uVar12 = uVar2 >> 8 & 0xff;
  uVar13 = uVar2 >> 0x10 & 0xff;
  uVar9 = *(uint *)(&DAT_014f3ad8 + uVar5 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar13 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar14 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar10 * 4) ^
          *(uint *)(&DAT_014f3ed8 + uVar12 * 4) ^ uVar9;
  uVar3 = uVar9 >> 8 & 0xff;
  uVar5 = uVar9 >> 0x10 & 0xff;
  uVar1 = *(uint *)(&DAT_014f3ed8 + uVar15 * 4) ^ *(uint *)(&DAT_014f42d8 + (uVar9 & 0xff) * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar3 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar5 * 4) ^
          *(uint *)(&DAT_014f46d8 + (uVar9 >> 0x18) * 4) ^ uVar1;
  local_80[8] = *(uint *)(&DAT_014f46d8 + (uVar1 >> 0x10 & 0xff) * 4) ^
                *(uint *)(&DAT_014f42d8 + (uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar5 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar11 * 4) ^
                *(uint *)(&DAT_014f3ed8 + uVar7 * 4);
  local_80[9] = *(uint *)(&DAT_014f42d8 + (uVar1 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f46d8 + (uVar1 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ed8 + uVar4 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar16 * 4);
  local_80[10] = *(uint *)(&DAT_014f46d8 + uVar5 * 4) ^
                 *(uint *)(&DAT_014f42d8 + (uVar9 >> 0x18) * 4) ^
                 *(uint *)(&DAT_014f42d8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar10 * 4) ^
                 *(uint *)(&DAT_014f3ed8 + uVar12 * 4);
  local_80[0xb] =
       *(uint *)(&DAT_014f46d8 + (uVar9 & 0xff) * 4) ^ *(uint *)(&DAT_014f42d8 + uVar3 * 4) ^
       *(uint *)(&DAT_014f3ed8 + uVar14 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar13 * 4) ^
       *(uint *)(&DAT_014f46d8 + uVar12 * 4);
  uVar9 = *(uint *)(&DAT_014f3ed8 + uVar10 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar14 * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar4 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar13 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar12 * 4) ^ uVar9;
  uVar12 = uVar9 & 0xff;
  uVar15 = uVar9 >> 8 & 0xff;
  uVar8 = *(uint *)(&DAT_014f3ad8 + (uVar9 >> 0x18) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar15 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar12 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar7 * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar9 >> 0x10 & 0xff) * 4) ^ uVar8;
  uVar7 = uVar8 & 0xff;
  uVar5 = uVar8 >> 8 & 0xff;
  uVar4 = *(uint *)(&DAT_014f3ed8 + uVar5 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar7 * 4) ^ uVar2 ^
          *(uint *)(&DAT_014f46d8 + (uVar8 >> 0x18) * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar8 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar16 * 4);
  uVar2 = uVar4 >> 0x18;
  uVar16 = uVar4 >> 8 & 0xff;
  uVar13 = uVar4 >> 0x10 & 0xff;
  uVar3 = *(uint *)(&DAT_014f42d8 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar11 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar2 * 4) ^ uVar1 ^ *(uint *)(&DAT_014f3ed8 + uVar13 * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar16 * 4);
  uVar14 = uVar3 >> 8 & 0xff;
  uVar10 = uVar3 >> 0x10 & 0xff;
  local_80[0xc] =
       *(uint *)(&DAT_014f3ad8 + uVar12 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar2 * 4) ^
       *(uint *)(&DAT_014f46d8 + uVar5 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar7 * 4) ^
       *(uint *)(&DAT_014f3ed8 + uVar13 * 4);
  local_80[0xd] =
       *(uint *)(&DAT_014f3ed8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ed8 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_014f3ad8 + uVar16 * 4) ^ *(uint *)(&DAT_014f46d8 + (uVar8 >> 0x18) * 4) ^
       *(uint *)(&DAT_014f42d8 + (uVar8 >> 0x10 & 0xff) * 4);
  local_80[0xe] =
       *(uint *)(&DAT_014f46d8 + uVar15 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar12 * 4) ^
       *(uint *)(&DAT_014f3ad8 + (uVar3 >> 0x18) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar10 * 4) ^
       *(uint *)(&DAT_014f42d8 + uVar2 * 4);
  local_80[0xf] =
       *(uint *)(&DAT_014f46d8 + (uVar9 >> 0x18) * 4) ^ *(uint *)(&DAT_014f46d8 + uVar10 * 4) ^
       *(uint *)(&DAT_014f3ad8 + uVar14 * 4) ^ *(uint *)(&DAT_014f42d8 + (uVar9 >> 0x10 & 0xff) * 4)
       ^ *(uint *)(&DAT_014f3ed8 + (uVar3 & 0xff) * 4);
  uVar9 = *(uint *)(&DAT_014f42d8 + (uVar3 >> 0x18) * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar10 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar14 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar2 * 4) ^
          *(uint *)(&DAT_014f3ed8 + (uVar3 & 0xff) * 4) ^ uVar9;
  uVar1 = uVar9 & 0xff;
  uVar2 = uVar9 >> 0x18;
  uVar12 = uVar9 >> 0x10 & 0xff;
  uVar15 = uVar9 >> 8 & 0xff;
  uVar14 = *(uint *)(&DAT_014f46d8 + uVar16 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar1 * 4) ^
           *(uint *)(&DAT_014f3ed8 + uVar15 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar2 * 4) ^
           *(uint *)(&DAT_014f42d8 + uVar12 * 4) ^ uVar4;
  uVar5 = uVar14 >> 0x10 & 0xff;
  uVar7 = uVar14 & 0xff;
  uVar16 = uVar14 >> 8 & 0xff;
  uVar10 = uVar14 >> 0x18;
  uVar3 = *(uint *)(&DAT_014f3ad8 + uVar13 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar7 * 4) ^
          *(uint *)(&DAT_014f3ed8 + uVar16 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar5 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar10 * 4) ^ uVar3;
  uVar11 = uVar3 >> 0x10 & 0xff;
  uVar8 = *(uint *)(&DAT_014f42d8 + (uVar3 & 0xff) * 4) ^
          *(uint *)(&DAT_014f46d8 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_014f3ed8 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_014f3ad8 + (uVar3 >> 8 & 0xff) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar11 * 4)
          ^ uVar8;
  local_40[0] = *(uint *)(&DAT_014f3ad8 + (uVar3 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar15 * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar16 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar11 * 4);
  local_40[1] = *(uint *)(&DAT_014f3ed8 + (uVar3 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ad8 + (uVar3 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ed8 + uVar16 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar5 * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar10 * 4);
  local_40[2] = *(uint *)(&DAT_014f3ed8 + (uVar8 >> 0x10 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ad8 + (uVar8 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar11 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar1 * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar15 * 4);
  local_40[3] = *(uint *)(&DAT_014f3ad8 + (uVar8 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f46d8 + (uVar8 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar2 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar12 * 4);
  uVar3 = *(uint *)(&DAT_014f3ed8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar5 * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar10 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar2 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar16 * 4) ^ uVar3;
  uVar11 = uVar3 & 0xff;
  uVar5 = uVar3 >> 0x10 & 0xff;
  uVar9 = *(uint *)(&DAT_014f3ad8 + (uVar3 >> 0x18) * 4) ^ *(uint *)(&DAT_014f42d8 + uVar5 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar11 * 4) ^ *(uint *)(&DAT_014f3ed8 + (uVar3 >> 8 & 0xff) * 4)
          ^ *(uint *)(&DAT_014f46d8 + uVar15 * 4) ^ uVar9;
  uVar7 = uVar9 & 0xff;
  uVar10 = uVar9 >> 0x10 & 0xff;
  uVar2 = *(uint *)(&DAT_014f3ad8 + uVar12 * 4) ^ *(uint *)(&DAT_014f46d8 + (uVar9 >> 0x18) * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar10 * 4) ^ uVar14 ^
          *(uint *)(&DAT_014f3ed8 + (uVar9 >> 8 & 0xff) * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar7 * 4);
  uVar16 = uVar2 & 0xff;
  uVar4 = uVar2 >> 0x18;
  uVar15 = uVar2 >> 0x10 & 0xff;
  uVar14 = uVar2 >> 8 & 0xff;
  uVar8 = *(uint *)(&DAT_014f42d8 + uVar16 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar15 * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar14 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar1 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar4 * 4) ^ uVar8;
  uVar1 = uVar8 >> 8 & 0xff;
  uVar12 = uVar8 >> 0x10 & 0xff;
  local_40[4] = *(uint *)(&DAT_014f3ad8 + uVar11 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar4 * 4) ^
                *(uint *)(&DAT_014f46d8 + uVar12 * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar3 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f42d8 + (uVar8 >> 0x18) * 4);
  local_40[5] = *(uint *)(&DAT_014f3ed8 + (uVar3 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar5 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar12 * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar1 * 4) ^ *(uint *)(&DAT_014f46d8 + (uVar8 & 0xff) * 4)
  ;
  local_40[6] = *(uint *)(&DAT_014f42d8 + uVar11 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar15 * 4) ^
                *(uint *)(&DAT_014f42d8 + uVar4 * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar9 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar7 * 4);
  local_40[7] = *(uint *)(&DAT_014f46d8 + uVar16 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar14 * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar9 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar10 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar7 * 4);
  uVar3 = *(uint *)(&DAT_014f3ad8 + uVar12 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar1 * 4) ^
          *(uint *)(&DAT_014f3ed8 + (uVar8 & 0xff) * 4) ^ *(uint *)(&DAT_014f42d8 + uVar4 * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar8 >> 0x18) * 4) ^ uVar3;
  uVar11 = uVar3 & 0xff;
  uVar4 = uVar3 >> 0x18;
  uVar10 = uVar3 >> 8 & 0xff;
  uVar17 = uVar3 >> 0x10 & 0xff;
  uVar2 = *(uint *)(&DAT_014f46d8 + uVar14 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar11 * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar17 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar4 * 4) ^
          *(uint *)(&DAT_014f3ed8 + uVar10 * 4) ^ uVar2;
  uVar1 = uVar2 & 0xff;
  uVar14 = uVar2 >> 0x18;
  uVar12 = uVar2 >> 8 & 0xff;
  uVar13 = uVar2 >> 0x10 & 0xff;
  uVar8 = *(uint *)(&DAT_014f3ad8 + uVar15 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar13 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar14 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar1 * 4) ^
          *(uint *)(&DAT_014f3ed8 + uVar12 * 4) ^ uVar8;
  uVar5 = uVar8 >> 8 & 0xff;
  uVar7 = uVar8 >> 0x10 & 0xff;
  uVar9 = *(uint *)(&DAT_014f3ed8 + uVar16 * 4) ^ *(uint *)(&DAT_014f42d8 + (uVar8 & 0xff) * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar5 * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar7 * 4) ^
          *(uint *)(&DAT_014f46d8 + (uVar8 >> 0x18) * 4) ^ uVar9;
  local_40[8] = *(uint *)(&DAT_014f46d8 + (uVar9 >> 0x10 & 0xff) * 4) ^
                *(uint *)(&DAT_014f42d8 + (uVar9 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ad8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar11 * 4) ^
                *(uint *)(&DAT_014f3ed8 + uVar10 * 4);
  local_40[9] = *(uint *)(&DAT_014f42d8 + (uVar9 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_014f46d8 + (uVar9 & 0xff) * 4) ^
                *(uint *)(&DAT_014f3ed8 + (uVar9 >> 0x18) * 4) ^
                *(uint *)(&DAT_014f3ed8 + uVar4 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar17 * 4);
  local_40[10] = *(uint *)(&DAT_014f46d8 + uVar7 * 4) ^
                 *(uint *)(&DAT_014f42d8 + (uVar8 >> 0x18) * 4) ^
                 *(uint *)(&DAT_014f42d8 + uVar10 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar1 * 4) ^
                 *(uint *)(&DAT_014f3ed8 + uVar12 * 4);
  local_40[0xb] =
       *(uint *)(&DAT_014f46d8 + (uVar8 & 0xff) * 4) ^ *(uint *)(&DAT_014f42d8 + uVar5 * 4) ^
       *(uint *)(&DAT_014f3ed8 + uVar14 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar13 * 4) ^
       *(uint *)(&DAT_014f46d8 + uVar12 * 4);
  uVar8 = *(uint *)(&DAT_014f3ed8 + uVar1 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar14 * 4) ^
          *(uint *)(&DAT_014f42d8 + uVar4 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar13 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar12 * 4) ^ uVar8;
  uVar7 = uVar8 & 0xff;
  uVar1 = uVar8 >> 8 & 0xff;
  uVar3 = *(uint *)(&DAT_014f3ad8 + (uVar8 >> 0x18) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar1 * 4) ^
          *(uint *)(&DAT_014f46d8 + uVar7 * 4) ^ *(uint *)(&DAT_014f46d8 + uVar10 * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar8 >> 0x10 & 0xff) * 4) ^ uVar3;
  uVar5 = uVar3 & 0xff;
  uVar10 = uVar3 >> 8 & 0xff;
  uVar4 = *(uint *)(&DAT_014f3ed8 + uVar10 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar5 * 4) ^ uVar2 ^
          *(uint *)(&DAT_014f46d8 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_014f42d8 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014f3ad8 + uVar17 * 4);
  uVar2 = uVar4 >> 0x18;
  uVar14 = *(uint *)(&DAT_014f42d8 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar11 * 4) ^
           *(uint *)(&DAT_014f46d8 + uVar2 * 4) ^ uVar9 ^
           *(uint *)(&DAT_014f3ed8 + (uVar4 >> 0x10 & 0xff) * 4) ^
           *(uint *)(&DAT_014f3ad8 + (uVar4 >> 8 & 0xff) * 4);
  uVar9 = uVar14 >> 0x10 & 0xff;
  local_40[0xc] =
       *(uint *)(&DAT_014f3ad8 + uVar7 * 4) ^ *(uint *)(&DAT_014f3ad8 + uVar2 * 4) ^
       *(uint *)(&DAT_014f46d8 + uVar10 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar5 * 4) ^
       *(uint *)(&DAT_014f3ed8 + (uVar4 >> 0x10 & 0xff) * 4);
  local_40[0xd] =
       *(uint *)(&DAT_014f3ed8 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_014f3ed8 + uVar5 * 4) ^
       *(uint *)(&DAT_014f3ad8 + (uVar4 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_014f46d8 + (uVar3 >> 0x18) * 4) ^
       *(uint *)(&DAT_014f42d8 + (uVar3 >> 0x10 & 0xff) * 4);
  local_40[0xe] =
       *(uint *)(&DAT_014f3ad8 + (uVar14 >> 0x18) * 4) ^ *(uint *)(&DAT_014f46d8 + uVar1 * 4) ^
       *(uint *)(&DAT_014f42d8 + uVar7 * 4) ^ *(uint *)(&DAT_014f42d8 + uVar2 * 4) ^
       *(uint *)(&DAT_014f3ed8 + uVar9 * 4);
  local_40[0xf] =
       *(uint *)(&DAT_014f3ed8 + (uVar14 & 0xff) * 4) ^
       *(uint *)(&DAT_014f3ad8 + (uVar14 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_014f46d8 + (uVar8 >> 0x18) * 4) ^ *(uint *)(&DAT_014f46d8 + uVar9 * 4) ^
       *(uint *)(&DAT_014f42d8 + (uVar8 >> 0x10 & 0xff) * 4);
  iVar6 = 0;
  do {
    *(uint *)(param_1 + iVar6 * 8) = local_80[iVar6];
    *(uint *)(param_1 + 4 + iVar6 * 8) = local_40[iVar6] - 0x10 & 0x1f;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x10);
  return;
}
#undef local_114
#undef local_80
#undef local_40

// FUN_011daee0 @ 0x011daee0 (SporeApp(V2).c:2214284)
undefined ** FUN_011daee0(void)
{
  return &PTR_s_OpenSSL_default_user_interface_015cfd90;
}

// FUN_011daef0 @ 0x011daef0 (SporeApp(V2).c:2214292)
undefined4 FUN_011daef0(undefined4 param_1, undefined4 *param_2)
{
  int iVar1;
  char *_Str;
  FILE *_File;
  
  iVar1 = X509_EXTENSION_get_object_1a72d0(param_2);
  if (iVar1 - 4U < 2) {
    _File = DAT_016f2338;
    _Str = (char *)FUN_0117d360((int)param_2);
    fputs(_Str,_File);
    fflush(DAT_016f2338);
  }
  return 1;
}

// FUN_011daf40 @ 0x011daf40 (SporeApp(V2).c:2214311) [ci_lift, frame, regvars]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011daf40_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  char *pcVar1;
  FILE *unaff_EBX;
#define local_c GHIDRA_FARR(char, [8], 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_c;
  do {
    fgets(local_c,4,unaff_EBX);
    pcVar1 = strchr(local_c,10);
  } while (pcVar1 == (char *)0x0);
  __security_check_cookie(local_4 ^ (uint)local_c);
  return;
}
#undef local_c
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011db070 @ 0x011db070 (SporeApp(V2).c:2214330)
void FUN_011db070(void)
{
  signal(0x16);
  signal(8);
  signal(4);
  signal(2);
  signal(0xb);
  signal(0xf);
  return;
}

// FUN_011db0d0 @ 0x011db0d0 (SporeApp(V2).c:2214344) [ci_lift, regvars]
int FUN_011db0d0_ghidra(char *param_1)
{
  char cVar1;
  int in_EAX;
  int iVar2;
  HANDLE hConsoleInput;
  char *pcVar3;
  
  pcVar3 = param_1;
  do {
    if (in_EAX == 0) break;
    in_EAX = in_EAX + -1;
    iVar2 = _getch();
    if (iVar2 == 0xd) {
      iVar2 = 10;
    }
    *pcVar3 = (char)iVar2;
    pcVar3 = pcVar3 + 1;
  } while (iVar2 != 10);
  *pcVar3 = '\0';
  hConsoleInput = GetStdHandle(0xfffffff6);
  FlushConsoleInputBuffer(hConsoleInput);
  pcVar3 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (int)param_1 - (int)pcVar3;
}

// FUN_011db130 @ 0x011db130 (SporeApp(V2).c:2214377) [ci_lift, regvars]
void FUN_011db130_ghidra(void)
{
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 extraout_EAX_01;
  undefined4 extraout_EAX_02;
  undefined4 extraout_EAX_03;
  undefined4 extraout_EAX_04;
  
  signal(0x16);
  DAT_016f23a0 = extraout_EAX;
  signal(8);
  DAT_016f2368 = extraout_EAX_00;
  signal(4);
  DAT_016f2358 = extraout_EAX_01;
  signal(2);
  DAT_016f2350 = extraout_EAX_02;
  signal(0xb);
  DAT_016f2374 = extraout_EAX_03;
  signal(0xf);
  DAT_016f2384 = extraout_EAX_04;
  return;
}

// FUN_011db190 @ 0x011db190 (SporeApp(V2).c:2214404) [ci_lift, code_label, frame, regvars]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011db190_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x208);
  extern uint LAB_011db271();
  int iVar1;
  char *pcVar2;
  int unaff_ESI;
  int *unaff_EDI;
#define local_204 GHIDRA_FARR(byte, [512], 0x204)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_204;
  DAT_016f2340 = 0;
  DAT_016f2334 = 0;
  FUN_011db130();
  DAT_016f2334 = 2;
  local_204[0] = 0;
  if (param_1 == 0) {
    FUN_011db0d0((char *)local_204);
  }
  else {
    pcVar2 = fgets((char *)local_204,0x1ff,DAT_016f233c);
    if (pcVar2 == (char *)0x0) goto LAB_011db271;
  }
  iVar1 = feof(DAT_016f233c);
  if ((iVar1 == 0) && (iVar1 = ferror(DAT_016f233c), iVar1 == 0)) {
    pcVar2 = strchr((char *)local_204,10);
    if (pcVar2 == (char *)0x0) {
      FUN_011daf40();
    }
    else if (param_2 != 0) {
      *pcVar2 = '\0';
    }
    FUN_011c8c30(unaff_ESI,unaff_EDI,(char *)local_204);
  }
LAB_011db271: ;
  if (param_1 == 0) {
    fprintf(DAT_016f2338,(char *)&_Format_01401b70);
  }
  if (0 < DAT_016f2334) {
    FUN_011db070();
  }
  FUN_01183810(local_204,0x200);
  __security_check_cookie(local_4 ^ (uint)local_204);
  return;
}
#undef local_204
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011db460 @ 0x011db460 (SporeApp(V2).c:2214452)
undefined4 FUN_011db460(int param_1)
{
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x48));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x70));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x98) = 0;
  return 1;
}

// FUN_011db4a0 @ 0x011db4a0 (SporeApp(V2).c:2214464)
void FUN_011db4a0(int param_1)
{
  FUN_0117a910((byte *)(param_1 + 0x48));
  FUN_0117a910((byte *)(param_1 + 0x70));
  FUN_0117a910((byte *)(param_1 + 0x84));
  return;
}

// FUN_011db4d0 @ 0x011db4d0 (SporeApp(V2).c:2214475)
undefined4 FUN_011db4d0(int param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = FUN_0117ab40((int *)(param_1 + 0x48),(int *)(param_2 + 0x48));
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0117ab40((int *)(param_1 + 0x70),(int *)(param_2 + 0x70));
    if (piVar1 != (int *)0x0) {
      piVar1 = FUN_0117ab40((int *)(param_1 + 0x84),(int *)(param_2 + 0x84));
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
        return 1;
      }
    }
  }
  return 0;
}

// FUN_011db540 @ 0x011db540 (SporeApp(V2).c:2214496) [code_label, vcall_this_explicit]
undefined4 FUN_011db540(int *param_1, uint *param_2, int *param_3, int *param_4, undefined4 *param_5)
{
  extern uint LAB_011db686();
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = (undefined4 *)0x0;
  iVar1 = FUN_0117a8e0((int *)param_2);
  if (((iVar1 < 3) || ((int)param_2[1] < 1)) || ((*(byte *)*param_2 & 1) == 0)) {
    FUN_01180d50(0x10,0xa6,0x67,0,0);
    return 0;
  }
  if (param_5 == (undefined4 *)0x0) {
    param_5 = FUN_01187a80();
    local_8 = param_5;
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
  }
  FUN_01187b00((int)param_5);
  piVar2 = FUN_01187b90((int)param_5);
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_0117ab40(param_1 + 0x12,(int *)param_2);
    if (piVar3 != (int *)0x0) {
      BN_set_negative_1e8920((int)(param_1 + 0x12),0);
      iVar1 = FUN_011ad520(piVar2,param_3,param_2,(int)param_5);
      if (iVar1 != 0) {
        if (*(code **)(*param_1 + 0x8c) == (code *)0x0) {
          piVar3 = FUN_0117ab40(param_1 + 0x1c,piVar2);
        }
        else {
          piVar3 = (int *)(**(code **)(*param_1 + 0x8c))(param_1,param_1 + 0x1c,piVar2,param_5);
        }
        if (piVar3 != (int *)0x0) {
          piVar3 = param_1 + 0x21;
          iVar1 = FUN_011ad520(piVar3,param_4,param_2,(int)param_5);
          if (iVar1 != 0) {
            if (*(code **)(*param_1 + 0x8c) != (code *)0x0) {
              iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,piVar3,piVar3,param_5);
              if (iVar1 == 0) goto LAB_011db686;
            }
            iVar1 = FUN_0118a590(piVar2,3);
            if (iVar1 != 0) {
              uVar4 = BN_add(piVar2,param_1 + 0x12);
              param_1[0x26] = (uint)(uVar4 == 0);
              local_4 = 1;
            }
          }
        }
      }
    }
  }
LAB_011db686: ;
  FUN_01187b50((int)param_5);
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  return local_4;
}

// FUN_011db6d0 @ 0x011db6d0 (SporeApp(V2).c:2214564) [code_label, vcall_this_explicit]
undefined4 FUN_011db6d0(int *param_1, int *param_2, int *param_3, int *param_4, undefined4 *param_5)
{
  extern uint LAB_011db7b3();
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = (undefined4 *)0x0;
  if ((param_2 != (int *)0x0) &&
     (piVar1 = FUN_0117ab40(param_2,param_1 + 0x12), piVar1 == (int *)0x0)) {
    return 0;
  }
  if ((param_3 != (int *)0x0) || (param_4 != (int *)0x0)) {
    if (*(int *)(*param_1 + 0x90) == 0) {
      if ((param_3 != (int *)0x0) &&
         (piVar1 = FUN_0117ab40(param_3,param_1 + 0x1c), piVar1 == (int *)0x0)) {
        return 0;
      }
      if ((param_4 != (int *)0x0) &&
         (piVar1 = FUN_0117ab40(param_4,param_1 + 0x21), piVar1 == (int *)0x0)) {
        return 0;
      }
    }
    else {
      if ((param_5 == (undefined4 *)0x0) &&
         (param_5 = FUN_01187a80(), local_8 = param_5, param_5 == (undefined4 *)0x0)) {
        return 0;
      }
      if (((param_3 != (int *)0x0) &&
          (iVar2 = (**(code **)(*param_1 + 0x90))(param_1,param_3,param_1 + 0x1c,param_5),
          iVar2 == 0)) ||
         ((param_4 != (int *)0x0 &&
          (iVar2 = (**(code **)(*param_1 + 0x90))(param_1,param_4,param_1 + 0x21,param_5),
          iVar2 == 0)))) goto LAB_011db7b3;
    }
  }
  local_4 = 1;
LAB_011db7b3: ;
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  return local_4;
}

// FUN_011db9b0 @ 0x011db9b0 (SporeApp(V2).c:2214613)
undefined4 FUN_011db9b0(int param_1)
{
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 4));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x18));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x40) = 0;
  return 1;
}

// FUN_011db9f0 @ 0x011db9f0 (SporeApp(V2).c:2214625)
void FUN_011db9f0(int param_1)
{
  FUN_0117a970((int *)(param_1 + 4));
  FUN_0117a970((int *)(param_1 + 0x18));
  FUN_0117a970((int *)(param_1 + 0x2c));
  return;
}

// FUN_011dba20 @ 0x011dba20 (SporeApp(V2).c:2214636) [code_label, vcall_this_explicit]
undefined4 FUN_011dba20(int *param_1, int param_2, int *param_3, int *param_4, int *param_5, undefined4 *param_6)
{
  extern uint LAB_011dbb4c();
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  if (param_6 == (undefined4 *)0x0) {
    param_6 = FUN_01187a80();
    local_8 = param_6;
    if (param_6 == (undefined4 *)0x0) {
      return 0;
    }
  }
  if (param_3 != (int *)0x0) {
    piVar1 = (int *)(param_2 + 4);
    iVar4 = FUN_011ad520(piVar1,param_3,(uint *)(param_1 + 0x12),(int)param_6);
    if (iVar4 == 0) goto LAB_011dbb4c;
    if (*(code **)(*param_1 + 0x8c) != (code *)0x0) {
      iVar4 = (**(code **)(*param_1 + 0x8c))(param_1,piVar1,piVar1,param_6);
      if (iVar4 == 0) goto LAB_011dbb4c;
    }
  }
  if (param_4 != (int *)0x0) {
    piVar1 = (int *)(param_2 + 0x18);
    iVar4 = FUN_011ad520(piVar1,param_4,(uint *)(param_1 + 0x12),(int)param_6);
    if (iVar4 == 0) goto LAB_011dbb4c;
    if (*(code **)(*param_1 + 0x8c) != (code *)0x0) {
      iVar4 = (**(code **)(*param_1 + 0x8c))(param_1,piVar1,piVar1,param_6);
      if (iVar4 == 0) goto LAB_011dbb4c;
    }
  }
  if (param_5 != (int *)0x0) {
    piVar1 = (int *)(param_2 + 0x2c);
    iVar4 = FUN_011ad520(piVar1,param_5,(uint *)(param_1 + 0x12),(int)param_6);
    if (iVar4 == 0) goto LAB_011dbb4c;
    if (((*(int *)(param_2 + 0x30) == 1) && (*(int *)*piVar1 == 1)) &&
       (*(int *)(param_2 + 0x38) == 0)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    pcVar2 = *(code **)(*param_1 + 0x8c);
    if (pcVar2 != (code *)0x0) {
      if ((iVar4 == 0) || (pcVar3 = *(code **)(*param_1 + 0x94), pcVar3 == (code *)0x0)) {
        iVar5 = (*pcVar2)(param_1,piVar1,piVar1,param_6);
      }
      else {
        iVar5 = (*pcVar3)(param_1,piVar1,param_6);
      }
      if (iVar5 == 0) goto LAB_011dbb4c;
    }
    *(int *)(param_2 + 0x40) = iVar4;
  }
  local_4 = 1;
LAB_011dbb4c: ;
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  return local_4;
}

// FUN_011dbcd0 @ 0x011dbcd0 (SporeApp(V2).c:2214708) [ci_lift, vcall_this_explicit]
undefined4 FUN_011dbcd0_ghidra(int *param_1, int *param_2, int *param_3, int *param_4, undefined4 *param_5)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  iVar1 = ec_group_op_60(param_1,param_2);
  if (iVar1 != 0) {
    FUN_01180d50(0x10,0xa7,0x6a,0,0);
    return 0;
  }
  if ((param_5 == (undefined4 *)0x0) &&
     (param_5 = FUN_01187a80(), local_8 = param_5, param_5 == (undefined4 *)0x0)) {
    return 0;
  }
  FUN_01187b00((int)param_5);
  piVar2 = FUN_01187b90((int)param_5);
  piVar3 = FUN_01187b90((int)param_5);
  piVar4 = FUN_01187b90((int)param_5);
  piVar5 = FUN_01187b90((int)param_5);
  if (piVar5 == (int *)0x0) goto LAB_011dbf33;
  if (*(code **)(*param_1 + 0x90) == (code *)0x0) {
    piVar2 = param_2 + 0xb;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x90))(param_1,piVar2,param_2 + 0xb,param_5);
    if (iVar1 == 0) goto LAB_011dbf33;
  }
  if (((piVar2[1] == 1) && (*(int *)*piVar2 == 1)) && (piVar2[3] == 0)) {
    if (*(code **)(*param_1 + 0x90) == (code *)0x0) {
      if ((param_3 != (int *)0x0) &&
         (piVar2 = FUN_0117ab40(param_3,param_2 + 1), piVar2 == (int *)0x0)) goto LAB_011dbf33;
      if (param_4 != (int *)0x0) {
        piVar2 = FUN_0117ab40(param_4,param_2 + 6);
        goto LAB_011dbf27;
      }
    }
    else {
      if ((param_3 != (int *)0x0) &&
         (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_3,param_2 + 1,param_5), iVar1 == 0))
      goto LAB_011dbf33;
      if (param_4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*param_1 + 0x90))(param_1,param_4,param_2 + 6,param_5);
LAB_011dbf27: ;
        if (piVar2 == (int *)0x0) goto LAB_011dbf33;
      }
    }
  }
  else {
    piVar2 = FUN_01187e90(piVar3,piVar2,(uint *)(param_1 + 0x12),(int)param_5);
    if (piVar2 == (int *)0x0) {
      FUN_01180d50(0x10,0xa7,3,0,0);
      goto LAB_011dbf33;
    }
    if (*(int *)(*param_1 + 0x8c) == 0) {
      iVar1 = (**(code **)(*param_1 + 0x84))(param_1,piVar4,piVar3);
    }
    else {
      iVar1 = FUN_011ad6c0(piVar4,piVar3,(uint *)(param_1 + 0x12),(int)param_5);
    }
    if ((iVar1 == 0) ||
       ((param_3 != (int *)0x0 &&
        (iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_3,param_2 + 1,piVar4,param_5),
        iVar1 == 0)))) goto LAB_011dbf33;
    if (param_4 != (int *)0x0) {
      if (*(int *)(*param_1 + 0x8c) == 0) {
        iVar1 = (**(code **)(*param_1 + 0x80))(param_1,piVar5,piVar4,piVar3);
      }
      else {
        iVar1 = FUN_011ad640(piVar5,piVar4,piVar3,(uint *)(param_1 + 0x12),(int)param_5);
      }
      if (iVar1 == 0) goto LAB_011dbf33;
      piVar2 = (int *)(**(code **)(*param_1 + 0x80))(param_1,param_4,param_2 + 6,piVar5,param_5);
      goto LAB_011dbf27;
    }
  }
  local_4 = 1;
LAB_011dbf33: ;
  FUN_01187b50((int)param_5);
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  return local_4;
}

// FUN_011dbf60 @ 0x011dbf60 (SporeApp(V2).c:2214803) [vcall_this_explicit]
undefined4 FUN_011dbf60(int *param_1, int *param_2, int *param_3, int param_4, undefined4 *param_5)
{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_c = (undefined4 *)0x0;
  local_8 = 0;
  FUN_01180e40();
  if ((param_5 == (undefined4 *)0x0) &&
     (param_5 = FUN_01187a80(), local_c = param_5, param_5 == (undefined4 *)0x0)) {
    return 0;
  }
  FUN_01187b00((int)param_5);
  piVar4 = FUN_01187b90((int)param_5);
  piVar5 = FUN_01187b90((int)param_5);
  piVar6 = FUN_01187b90((int)param_5);
  pbVar7 = (byte *)FUN_01187b90((int)param_5);
  if (pbVar7 != (byte *)0x0) {
    puVar1 = (uint *)(param_1 + 0x12);
    iVar8 = FUN_011ad520(piVar6,param_3,puVar1,(int)param_5);
    if (iVar8 != 0) {
      if (*(int *)(*param_1 + 0x90) == 0) {
        iVar8 = (**(code **)(*param_1 + 0x84))(param_1,piVar5,param_3);
        if (iVar8 == 0) goto LAB_011dc298;
        iVar8 = (**(code **)(*param_1 + 0x80))(param_1,piVar4,piVar5,param_3,param_5);
      }
      else {
        iVar8 = FUN_011ad6c0(piVar5,param_3,puVar1,(int)param_5);
        if (iVar8 == 0) goto LAB_011dc298;
        iVar8 = FUN_011ad640(piVar4,piVar5,param_3,puVar1,(int)param_5);
      }
      if (iVar8 != 0) {
        if (param_1[0x26] == 0) {
          pcVar2 = *(code **)(*param_1 + 0x90);
          if (pcVar2 == (code *)0x0) {
            iVar8 = (**(code **)(*param_1 + 0x80))(param_1,piVar5,param_1 + 0x1c,piVar6,param_5);
          }
          else {
            iVar8 = (*pcVar2)(param_1,piVar5,param_1 + 0x1c);
            if (iVar8 == 0) goto LAB_011dc298;
            iVar8 = FUN_011ad640(piVar5,piVar5,piVar6,puVar1,(int)param_5);
          }
          if (iVar8 == 0) goto LAB_011dc298;
          iVar8 = FUN_011ad5b0(piVar4,piVar4,piVar5,(int *)puVar1);
        }
        else {
          iVar8 = FUN_011ad700(piVar5,piVar6,(int *)puVar1);
          if ((iVar8 == 0) || (iVar8 = FUN_011ad5b0(piVar5,piVar5,piVar6,(int *)puVar1), iVar8 == 0))
          goto LAB_011dc298;
          iVar8 = FUN_011ad600(piVar4,piVar4,piVar5,(int *)puVar1);
        }
        if (iVar8 != 0) {
          if (*(code **)(*param_1 + 0x90) == (code *)0x0) {
            iVar8 = FUN_011ad5b0(piVar4,piVar4,param_1 + 0x21,(int *)puVar1);
          }
          else {
            iVar8 = (**(code **)(*param_1 + 0x90))(param_1,piVar5,param_1 + 0x21,param_5);
            if (iVar8 == 0) goto LAB_011dc298;
            iVar8 = FUN_011ad5b0(piVar4,piVar4,piVar5,(int *)puVar1);
          }
          if (iVar8 != 0) {
            pbVar9 = BN_mod_sqrt(pbVar7,piVar4,puVar1,(int)param_5);
            if (pbVar9 == (byte *)0x0) {
              uVar10 = FUN_01181130();
              if (((uVar10 & 0xff000000) != 0x3000000) || ((uVar10 & 0xfff) != 0x6f)) {
                FUN_01180d50(0x10,0xa9,3,0,0);
                goto LAB_011dc298;
              }
              FUN_01180e40();
          LAB_011dc1b3: ;
              FUN_01180d50(0x10,0xa9,0x6e,0,0);
            }
            else {
              if ((*(int *)(pbVar7 + 4) < 1) || ((**(byte **)pbVar7 & 1) == 0)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if ((param_4 != 0) != bVar3) {
                if (*(int *)(pbVar7 + 4) == 0) {
                  iVar8 = FUN_011df400(piVar6,(int *)puVar1,(int)param_5);
                  if (iVar8 == -2) goto LAB_011dc298;
                  if (iVar8 == 1) {
                    FUN_01180d50(0x10,0xa9,0x6d,0,0);
                    goto LAB_011dc298;
                  }
                  goto LAB_011dc1b3;
                }
                iVar8 = FUN_011892f0((int *)pbVar7,puVar1,(undefined4 *)pbVar7);
                if (iVar8 == 0) goto LAB_011dc298;
              }
              if ((*(int *)(pbVar7 + 4) < 1) || ((**(byte **)pbVar7 & 1) == 0)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if ((param_4 != 0) == bVar3) {
                iVar8 = FUN_011b23b0(param_1,param_2,piVar6,pbVar7,param_5);
                if (iVar8 != 0) {
                  local_8 = 1;
                }
              }
              else {
                FUN_01180d50(0x10,0xa9,0x44,0,0);
              }
            }
          }
        }
      }
    }
  }
LAB_011dc298: ;
  FUN_01187b50((int)param_5);
  if (local_c != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_c);
  }
  return local_8;
}

// FUN_011dc2c0 @ 0x011dc2c0 (SporeApp(V2).c:2214933) [code_label]
uint FUN_011dc2c0(int *param_1, int *param_2, int param_3, char *param_4, uint param_5, undefined4 *param_6)
{
  extern uint LAB_011dc4f5();
  extern uint LAB_011dc507();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint _Size;
  uint local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (((param_3 != 2) && (param_3 != 4)) && (param_3 != 6)) {
    FUN_01180d50(0x10,0x68,0x68,0,0);
    return 0;
  }
  iVar1 = ec_group_op_60(param_1,param_2);
  if (iVar1 != 0) {
    if (param_4 != (char *)0x0) {
      if (param_5 == 0) {
        FUN_01180d50(0x10,0x68,100,0,0);
        return 0;
      }
      *param_4 = '\0';
    }
    return 1;
  }
  iVar1 = FUN_0117a8e0(param_1 + 0x12);
  uVar5 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
  local_c = uVar5;
  if (param_3 != 2) {
    local_c = uVar5 * 2;
  }
  local_c = local_c + 1;
  if (param_4 == (char *)0x0) {
    return local_c;
  }
  if (param_5 < local_c) {
    FUN_01180d50(0x10,0x68,100,0,0);
    return 0;
  }
  if ((param_6 == (undefined4 *)0x0) &&
     (param_6 = FUN_01187a80(), local_8 = param_6, param_6 == (undefined4 *)0x0)) {
    return 0;
  }
  FUN_01187b00((int)param_6);
  piVar2 = FUN_01187b90((int)param_6);
  piVar3 = FUN_01187b90((int)param_6);
  if ((piVar3 == (int *)0x0) ||
     (iVar1 = FUN_011b2470(param_1,param_2,piVar2,piVar3,param_6), iVar1 == 0)) goto LAB_011dc507;
  if (((param_3 == 2) || (param_3 == 6)) && ((0 < piVar3[1] && ((*(byte *)*piVar3 & 1) != 0)))) {
    *param_4 = (char)param_3 + '\x01';
  }
  else {
    *param_4 = (char)param_3;
  }
  iVar1 = 1;
  iVar4 = FUN_0117a8e0(piVar2);
  uVar6 = uVar5 - ((int)(iVar4 + 7 + (iVar4 + 7 >> 0x1f & 7U)) >> 3);
  if (uVar6 <= uVar5) {
    if (uVar6 != 0) {
      memset(param_4 + 1,0,uVar6);
      iVar1 = uVar6 + 1;
    }
    uVar6 = FUN_0117ada0(piVar2,param_4 + iVar1);
    uVar6 = iVar1 + uVar6;
    if (uVar6 == uVar5 + 1) {
      if ((param_3 == 4) || (param_3 == 6)) {
        iVar1 = FUN_0117a8e0(piVar3);
        _Size = uVar5 - ((int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3);
        if (uVar5 < _Size) goto LAB_011dc4f5;
        if (_Size != 0) {
          memset(param_4 + uVar6,0,_Size);
          uVar6 = uVar6 + _Size;
        }
        uVar5 = FUN_0117ada0(piVar3,param_4 + uVar6);
        uVar6 = uVar6 + uVar5;
      }
      if (uVar6 == local_c) {
        FUN_01187b50((int)param_6);
        if (local_8 != (undefined4 *)0x0) {
          FUN_01187ad0((int)local_8);
        }
        return local_c;
      }
    }
  }
LAB_011dc4f5: ;
  FUN_01180d50(0x10,0x68,0x44,0,0);
LAB_011dc507: ;
  FUN_01187b50((int)param_6);
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  return 0;
}

// FUN_011dc560 @ 0x011dc560 (SporeApp(V2).c:2215035) [code_label]
undefined4 FUN_011dc560(int *param_1, int *param_2, byte *param_3, int param_4, undefined4 *param_5)
{
  extern uint LAB_011dc5b9();
  extern uint LAB_011dc5c6();
  extern uint LAB_011dc6b0();
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  if (param_4 == 0) {
    FUN_01180d50(0x10,0x67,100,0,0);
    return 0;
  }
  bVar1 = *param_3;
  uVar2 = bVar1 & 1;
  uVar8 = bVar1 & 0xfffffffe;
  if ((bVar1 & 0xfe) == 0) {
LAB_011dc5b9: ;
    if ((bVar1 & 1) != 0) goto LAB_011dc5c6;
  }
  else {
    if (uVar8 != 2) {
      if (uVar8 == 4) goto LAB_011dc5b9;
      if (uVar8 != 6) goto LAB_011dc5c6;
    }
    if (uVar8 == 4) goto LAB_011dc5b9;
  }
  if ((bVar1 & 0xfe) == 0) {
    if (param_4 == 1) {
      uVar3 = FUN_011b2300(param_1,param_2);
      return uVar3;
    }
LAB_011dc5c6: ;
    FUN_01180d50(0x10,0x67,0x66,0,0);
    return 0;
  }
  iVar4 = FUN_0117a8e0(param_1 + 0x12);
  iVar9 = (int)(iVar4 + 7 + (iVar4 + 7 >> 0x1f & 7U)) >> 3;
  iVar4 = iVar9;
  if (uVar8 != 2) {
    iVar4 = iVar9 * 2;
  }
  if (param_4 != iVar4 + 1) {
    FUN_01180d50(0x10,0x67,0x66,0,0);
    return 0;
  }
  if ((param_5 == (undefined4 *)0x0) &&
     (param_5 = FUN_01187a80(), local_8 = param_5, param_5 == (undefined4 *)0x0)) {
    return 0;
  }
  FUN_01187b00((int)param_5);
  piVar5 = FUN_01187b90((int)param_5);
  piVar6 = FUN_01187b90((int)param_5);
  if ((piVar6 == (int *)0x0) ||
     (piVar7 = FUN_0117ac80(param_3 + 1,iVar9,piVar5), piVar7 == (int *)0x0)) goto LAB_011dc786;
  iVar4 = BN_CTX_get(piVar5,param_1 + 0x12);
  if (-1 < iVar4) goto LAB_011dc6b0;
  if (uVar8 == 2) {
    iVar4 = FUN_011b2530(param_1,param_2,piVar5,uVar2,param_5);
  }
  else {
    piVar7 = FUN_0117ac80(param_3 + iVar9 + 1,iVar9,piVar6);
    if (piVar7 == (int *)0x0) goto LAB_011dc786;
    iVar4 = BN_CTX_get(piVar6,param_1 + 0x12);
    if (-1 < iVar4) {
LAB_011dc6b0: ;
      FUN_01180d50(0x10,0x67,0x66,0,0);
      goto LAB_011dc786;
    }
    if (uVar8 == 6) {
      if ((piVar6[1] < 1) || ((*(byte *)*piVar6 & 1) == 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      if (uVar2 != uVar8) goto LAB_011dc6b0;
    }
    iVar4 = FUN_011b23b0(param_1,param_2,piVar5,piVar6,param_5);
  }
  if (iVar4 != 0) {
    iVar4 = ec_group_op_64(param_1,param_2,param_5);
    if (iVar4 == 0) {
      FUN_01180d50(0x10,0x67,0x6b,0,0);
    }
    else {
      local_4 = 1;
    }
  }
LAB_011dc786: ;
  FUN_01187b50((int)param_5);
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  return local_4;
}

// FUN_011dc7b0 @ 0x011dc7b0 (SporeApp(V2).c:2215143) [code_label, vcall_this_explicit]
undefined4 FUN_011dc7b0(int *param_1, int *param_2, int *param_3, int *param_4, undefined4 *param_5)
{
  extern uint LAB_011dcb30();
  extern uint LAB_011dccbe();
  extern uint LAB_011dccc6();
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  local_8 = 0;
  if (param_3 == param_4) {
    uVar4 = ec_group_op_58(param_1,param_2,param_3,param_5);
    return uVar4;
  }
  iVar5 = ec_group_op_60(param_1,param_3);
  if (iVar5 != 0) {
    uVar4 = ec_compare_public_key(param_2,param_4);
    return uVar4;
  }
  iVar5 = ec_group_op_60(param_1,param_4);
  if (iVar5 != 0) {
    uVar4 = ec_compare_public_key(param_2,param_3);
    return uVar4;
  }
  pcVar2 = *(code **)(*param_1 + 0x84);
  pcVar3 = *(code **)(*param_1 + 0x80);
  piVar1 = param_1 + 0x12;
  if (param_5 == (undefined4 *)0x0) {
    param_5 = FUN_01187a80();
    local_4 = param_5;
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
  }
  FUN_01187b00((int)param_5);
  piVar6 = FUN_01187b90((int)param_5);
  piVar7 = FUN_01187b90((int)param_5);
  piVar8 = FUN_01187b90((int)param_5);
  piVar9 = FUN_01187b90((int)param_5);
  piVar10 = FUN_01187b90((int)param_5);
  piVar11 = FUN_01187b90((int)param_5);
  piVar12 = FUN_01187b90((int)param_5);
  if (piVar12 != (int *)0x0) {
    if (param_4[0x10] == 0) {
      iVar5 = (*pcVar2)(param_1,piVar6,param_4 + 0xb,param_5);
      if (iVar5 != 0) {
        iVar5 = (*pcVar3)(param_1,piVar7,param_3 + 1,piVar6,param_5);
        if (iVar5 != 0) {
          iVar5 = (*pcVar3)(param_1,piVar6,piVar6,param_4 + 0xb,param_5);
          if (iVar5 != 0) {
            piVar13 = (int *)(*pcVar3)(param_1,piVar8,param_3 + 6,piVar6,param_5);
            goto LAB_011dc965;
          }
        }
      }
    }
    else {
      piVar13 = FUN_0117ab40(piVar7,param_3 + 1);
      if (piVar13 != (int *)0x0) {
        piVar13 = FUN_0117ab40(piVar8,param_3 + 6);
LAB_011dc965: ;
        if (piVar13 != (int *)0x0) {
          if (param_3[0x10] == 0) {
            iVar5 = (*pcVar2)(param_1,piVar6,param_3 + 0xb,param_5);
            if (iVar5 != 0) {
              iVar5 = (*pcVar3)(param_1,piVar9,param_4 + 1,piVar6,param_5);
              if (iVar5 != 0) {
                iVar5 = (*pcVar3)(param_1,piVar6,piVar6,param_3 + 0xb,param_5);
                if (iVar5 != 0) {
                  piVar13 = (int *)(*pcVar3)(param_1,piVar10,param_4 + 6,piVar6,param_5);
                  goto LAB_011dca0c;
                }
              }
            }
          }
          else {
            piVar13 = FUN_0117ab40(piVar9,param_4 + 1);
            if (piVar13 != (int *)0x0) {
              piVar13 = FUN_0117ab40(piVar10,param_4 + 6);
LAB_011dca0c: ;
              if (piVar13 != (int *)0x0) {
                iVar5 = FUN_011ad600(piVar11,piVar7,piVar9,piVar1);
                if (iVar5 != 0) {
                  iVar5 = FUN_011ad600(piVar12,piVar8,piVar10,piVar1);
                  if (iVar5 != 0) {
                    if (piVar11[1] == 0) {
                      if (piVar12[1] == 0) {
                        FUN_01187b50((int)param_5);
                        local_8 = ec_group_op_58(param_1,param_2,param_3,param_5);
                        goto LAB_011dccd3;
                      }
                      FUN_0117ac20(param_2 + 0xb,0);
                      param_2[0x10] = 0;
LAB_011dccbe: ;
                      local_8 = 1;
                    }
                    else {
                      iVar5 = FUN_011ad5b0(piVar7,piVar7,piVar9,piVar1);
                      if (iVar5 != 0) {
                        iVar5 = FUN_011ad5b0(piVar8,piVar8,piVar10,piVar1);
                        if (iVar5 != 0) {
                          if (param_3[0x10] == 0) {
LAB_011dcb30: ;
                            if (param_4[0x10] == 0) {
                              piVar13 = (int *)(*pcVar3)(param_1,piVar6,param_3 + 0xb,param_4 + 0xb,
                                                         param_5);
                            }
                            else {
                              piVar13 = FUN_0117ab40(piVar6,param_3 + 0xb);
                            }
LAB_011dcb52: ;
                            if (piVar13 == (int *)0x0) goto LAB_011dccc6;
                            piVar13 = (int *)(*pcVar3)(param_1,param_2 + 0xb,piVar6,piVar11,param_5)
                            ;
                          }
                          else {
                            if (param_4[0x10] == 0) {
                              if (param_3[0x10] == 0) goto LAB_011dcb30;
                              piVar13 = FUN_0117ab40(piVar6,param_4 + 0xb);
                              goto LAB_011dcb52;
                            }
                            piVar13 = FUN_0117ab40(param_2 + 0xb,piVar11);
                          }
                          if (piVar13 != (int *)0x0) {
                            param_2[0x10] = 0;
                            iVar5 = (*pcVar2)(param_1,piVar6,piVar12,param_5);
                            if (iVar5 != 0) {
                              iVar5 = (*pcVar2)(param_1,piVar10,piVar11,param_5);
                              if (iVar5 != 0) {
                                iVar5 = (*pcVar3)(param_1,piVar9,piVar7,piVar10,param_5);
                                if (iVar5 != 0) {
                                  iVar5 = FUN_011ad600(param_2 + 1,piVar6,piVar9,piVar1);
                                  if (iVar5 != 0) {
                                    iVar5 = FUN_011ad700(piVar6,param_2 + 1,piVar1);
                                    if (iVar5 != 0) {
                                      iVar5 = FUN_011ad600(piVar6,piVar9,piVar6,piVar1);
                                      if (iVar5 != 0) {
                                        iVar5 = (*pcVar3)(param_1,piVar6,piVar6,piVar12,param_5);
                                        if (iVar5 != 0) {
                                          iVar5 = (*pcVar3)(param_1,piVar11,piVar10,piVar11,param_5)
                                          ;
                                          if (iVar5 != 0) {
                                            iVar5 = (*pcVar3)(param_1,piVar7,piVar8,piVar11,param_5)
                                            ;
                                            if (iVar5 != 0) {
                                              iVar5 = FUN_011ad600(piVar6,piVar6,piVar7,piVar1);
                                              if (iVar5 != 0) {
                                                if ((0 < piVar6[1]) && ((*(byte *)*piVar6 & 1) != 0)
                                                   ) {
                                                  iVar5 = FUN_01189500(piVar6,piVar6,piVar1);
                                                  if (iVar5 == 0) goto LAB_011dccc6;
                                                }
                                                iVar5 = FUN_0119edd0(param_2 + 6,piVar6);
                                                if (iVar5 != 0) goto LAB_011dccbe;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_011dccc6: ;
  if (param_5 != (undefined4 *)0x0) {
    FUN_01187b50((int)param_5);
  }
LAB_011dccd3: ;
  if (local_4 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_4);
  }
  return local_8;
}

// FUN_011dd100 @ 0x011dd100 (SporeApp(V2).c:2215345)
undefined4 FUN_011dd100(int *param_1, int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ec_group_op_60(param_1,param_2);
  if ((iVar1 == 0) && (param_2[7] != 0)) {
    uVar2 = FUN_011892f0(param_2 + 6,param_1 + 0x12,param_2 + 6);
    return uVar2;
  }
  return 1;
}

// FUN_011dd150 @ 0x011dd150 (SporeApp(V2).c:2215361) [vcall_this_explicit]
uint FUN_011dd150(int *param_1, int *param_2, undefined4 *param_3)
{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *local_8;
  uint local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0xffffffff;
  iVar3 = ec_group_op_60(param_1,param_2);
  if (iVar3 != 0) {
    return 1;
  }
  pcVar1 = *(code **)(*param_1 + 0x80);
  pcVar2 = *(code **)(*param_1 + 0x84);
  if ((param_3 == (undefined4 *)0x0) &&
     (param_3 = FUN_01187a80(), local_8 = param_3, param_3 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  FUN_01187b00((int)param_3);
  piVar4 = FUN_01187b90((int)param_3);
  piVar5 = FUN_01187b90((int)param_3);
  piVar6 = FUN_01187b90((int)param_3);
  piVar7 = FUN_01187b90((int)param_3);
  if ((piVar7 == (int *)0x0) || (iVar3 = (*pcVar2)(param_1,piVar4,param_2 + 1,param_3), iVar3 == 0))
  goto LAB_011dd390;
  if (param_2[0x10] == 0) {
    iVar3 = (*pcVar2)(param_1,piVar5,param_2 + 0xb,param_3);
    if (((iVar3 == 0) || (iVar3 = (*pcVar2)(param_1,piVar6,piVar5,param_3), iVar3 == 0)) ||
       (iVar3 = (*pcVar1)(param_1,piVar7,piVar6,piVar5,param_3), iVar3 == 0)) goto LAB_011dd390;
    if (param_1[0x26] == 0) {
      iVar3 = (*pcVar1)(param_1,piVar5,piVar6,param_1 + 0x1c,param_3);
      if (iVar3 == 0) goto LAB_011dd390;
      iVar3 = FUN_011ad5b0(piVar4,piVar4,piVar5,param_1 + 0x12);
    }
    else {
      iVar3 = FUN_011ad700(piVar5,piVar6,param_1 + 0x12);
      if ((iVar3 == 0) || (iVar3 = FUN_011ad5b0(piVar5,piVar5,piVar6,param_1 + 0x12), iVar3 == 0))
      goto LAB_011dd390;
      iVar3 = FUN_011ad600(piVar4,piVar4,piVar5,param_1 + 0x12);
    }
    if (((iVar3 == 0) || (iVar3 = (*pcVar1)(param_1,piVar4,piVar4,param_2 + 1,param_3), iVar3 == 0))
       || (iVar3 = (*pcVar1)(param_1,piVar5,param_1 + 0x21,piVar7,param_3), piVar6 = piVar5,
          iVar3 == 0)) goto LAB_011dd390;
  }
  else {
    iVar3 = FUN_011ad5b0(piVar4,piVar4,param_1 + 0x1c,param_1 + 0x12);
    if ((iVar3 == 0) || (iVar3 = (*pcVar1)(param_1,piVar4,piVar4,param_2 + 1,param_3), iVar3 == 0))
    goto LAB_011dd390;
    piVar6 = param_1 + 0x21;
  }
  iVar3 = FUN_011ad5b0(piVar4,piVar4,piVar6,param_1 + 0x12);
  if ((iVar3 != 0) && (iVar3 = (*pcVar2)(param_1,piVar5,param_2 + 6,param_3), iVar3 != 0)) {
    iVar3 = BN_CTX_get(piVar5,piVar4);
    local_4 = (uint)(iVar3 == 0);
  }
LAB_011dd390: ;
  FUN_01187b50((int)param_3);
  if (local_8 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_8);
  }
  return local_4;
}

// FUN_011dd3c0 @ 0x011dd3c0 (SporeApp(V2).c:2215492) [vcall_this_explicit]
uint FUN_011dd3c0(int *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *local_1c;
  uint local_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  local_8 = 0xffffffff;
  iVar3 = ec_group_op_60(param_1,param_2);
  if (iVar3 != 0) {
    iVar3 = ec_group_op_60(param_1,param_3);
    return (uint)(iVar3 == 0);
  }
  if ((param_2[0x10] != 0) && (param_3[0x10] != 0)) {
    uVar4 = BN_add(param_2 + 1,param_3 + 1);
    if ((uVar4 == 0) && (uVar4 = BN_add(param_2 + 6,param_3 + 6), uVar4 == 0)) {
      return 0;
    }
    return 1;
  }
  pcVar1 = *(code **)(*param_1 + 0x80);
  pcVar2 = *(code **)(*param_1 + 0x84);
  if ((param_4 == (undefined4 *)0x0) &&
     (param_4 = FUN_01187a80(), local_4 = param_4, param_4 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  FUN_01187b00((int)param_4);
  piVar5 = FUN_01187b90((int)param_4);
  piVar6 = FUN_01187b90((int)param_4);
  piVar7 = FUN_01187b90((int)param_4);
  piVar8 = FUN_01187b90((int)param_4);
  if (piVar8 != (int *)0x0) {
    if (param_3[0x10] == 0) {
      iVar3 = (*pcVar2)(param_1,piVar8,param_3 + 0xb,param_4);
      if ((iVar3 == 0) ||
         (iVar3 = (*pcVar1)(param_1,piVar5,param_2 + 1,piVar8,param_4), local_1c = piVar5,
         iVar3 == 0)) goto LAB_011dd627;
    }
    else {
      local_1c = param_2 + 1;
    }
    if (param_2[0x10] == 0) {
      iVar3 = (*pcVar2)(param_1,piVar7,param_2 + 0xb,param_4);
      if ((iVar3 == 0) ||
         (iVar3 = (*pcVar1)(param_1,piVar6,param_3 + 1,piVar7,param_4), piVar9 = piVar6, iVar3 == 0)
         ) goto LAB_011dd627;
    }
    else {
      piVar9 = param_3 + 1;
    }
    uVar4 = BN_add(local_1c,piVar9);
    if (uVar4 == 0) {
      if (param_3[0x10] == 0) {
        iVar3 = (*pcVar1)(param_1,piVar8,piVar8,param_3 + 0xb,param_4);
        if ((iVar3 == 0) ||
           (iVar3 = (*pcVar1)(param_1,piVar5,param_2 + 6,piVar8,param_4), iVar3 == 0))
        goto LAB_011dd627;
      }
      else {
        local_1c = param_2 + 6;
      }
      if (param_2[0x10] == 0) {
        iVar3 = (*pcVar1)(param_1,piVar7,piVar7,param_2 + 0xb,param_4);
        if ((iVar3 == 0) ||
           (iVar3 = (*pcVar1)(param_1,piVar6,param_3 + 6,piVar7,param_4), iVar3 == 0))
        goto LAB_011dd627;
      }
      else {
        piVar9 = param_3 + 6;
      }
      uVar4 = BN_add(local_1c,piVar9);
      local_8 = (uint)(uVar4 != 0);
    }
    else {
      local_8 = 1;
    }
  }
LAB_011dd627: ;
  FUN_01187b50((int)param_4);
  if (local_4 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_4);
  }
  return local_8;
}

// FUN_011dd650 @ 0x011dd650 (SporeApp(V2).c:2215589)
undefined4 FUN_011dd650(int *param_1, int *param_2, undefined4 *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  if (param_2[0x10] == 0) {
    iVar1 = ec_group_op_60(param_1,param_2);
    if (iVar1 == 0) {
      if (param_3 == (undefined4 *)0x0) {
        param_3 = FUN_01187a80();
        local_8 = param_3;
        if (param_3 == (undefined4 *)0x0) {
          return 0;
        }
      }
      FUN_01187b00((int)param_3);
      piVar2 = FUN_01187b90((int)param_3);
      piVar3 = FUN_01187b90((int)param_3);
      if (piVar3 != (int *)0x0) {
        iVar1 = FUN_011b2470(param_1,param_2,piVar2,piVar3,param_3);
        if (iVar1 != 0) {
          iVar1 = FUN_011b23b0(param_1,param_2,piVar2,piVar3,param_3);
          if (iVar1 != 0) {
            if (param_2[0x10] == 0) {
              FUN_01180d50(0x10,0x66,0x44,0,0);
            }
            else {
              local_4 = 1;
            }
          }
        }
      }
      FUN_01187b50((int)param_3);
      if (local_8 != (undefined4 *)0x0) {
        FUN_01187ad0((int)local_8);
      }
      return local_4;
    }
  }
  return 1;
}

// ec_GFp_simple_is_at_infinity @ 0x011dd740 (SporeApp(V2).c:2215639) [vcall_this_explicit]
undefined4 ec_GFp_simple_is_at_infinity(int *param_1, uint param_2, int param_3, undefined4 *param_4)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *local_20;
  uint local_1c;
  uint local_14;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_c = (undefined4 *)0x0;
  local_1c = 0;
  local_20 = (undefined4 *)0x0;
  local_8 = 0;
  if (param_2 == 0) {
    return 1;
  }
  if ((param_4 == (undefined4 *)0x0) &&
     (param_4 = FUN_01187a80(), local_c = param_4, param_4 == (undefined4 *)0x0)) {
    return 0;
  }
  FUN_01187b00((int)param_4);
  piVar1 = FUN_01187b90((int)param_4);
  piVar2 = FUN_01187b90((int)param_4);
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    uVar3 = 1;
    if (1 < param_2) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < param_2);
    }
    local_1c = uVar3 * 2;
    local_20 = (undefined4 *)ERR_put_error_166c90(uVar3 * 8,".\\crypto\\ec\\ecp_smpl.c",0x625);
    if (local_20 != (undefined4 *)0x0) {
      *local_20 = 0;
      uVar3 = uVar3 & 0x7fffffff;
      iVar9 = uVar3 - 1;
      for (iVar4 = iVar9; iVar4 != 0; iVar4 = iVar4 + -1) {
        local_20[iVar4] = 0;
      }
      uVar5 = 0;
      if (param_2 != 0) {
        piVar6 = local_20 + uVar3;
        do {
          *piVar6 = *(int *)(param_3 + uVar5 * 4) + 0x2c;
          uVar5 = uVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar5 < param_2);
      }
      uVar3 = uVar3 + param_2;
      if (uVar3 < local_1c) {
        puVar8 = local_20 + uVar3;
        for (iVar4 = local_1c - uVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
      }
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        piVar6 = FUN_0117a9d0();
        local_20[iVar9] = piVar6;
        if (piVar6 == (int *)0x0) goto LAB_011ddaf9;
        piVar7 = (int *)local_20[iVar9 * 2];
        if (piVar7 != (int *)0x0) {
          piVar11 = (int *)local_20[iVar9 * 2 + 1];
          piVar10 = piVar7;
          if (((piVar11 == (int *)0x0) || (piVar11[1] == 0)) || (piVar10 = piVar11, piVar7[1] == 0))
          {
            piVar6 = FUN_0117ab40(piVar6,piVar10);
          }
          else {
            piVar6 = (int *)(**(code **)(*param_1 + 0x80))(param_1,piVar6,piVar7,piVar11,param_4);
          }
          if (piVar6 == (int *)0x0) goto LAB_011ddaf9;
        }
      }
      piVar6 = (int *)local_20[1];
      if ((piVar6[1] == 0) ||
         (piVar6 = FUN_01187e90(piVar6,piVar6,(uint *)(param_1 + 0x12),(int)param_4),
         piVar6 != (int *)0x0)) {
        if ((*(code **)(*param_1 + 0x8c) == (code *)0x0) ||
           ((iVar9 = (**(code **)(*param_1 + 0x8c))(param_1,local_20[1],local_20[1],param_4),
            iVar9 != 0 &&
            (iVar9 = (**(code **)(*param_1 + 0x8c))(param_1,local_20[1],local_20[1],param_4),
            iVar9 != 0)))) {
          uVar5 = 2;
          if (2 < uVar3) {
            piVar6 = local_20 + 3;
            do {
              iVar9 = *piVar6;
              if ((iVar9 == 0) || (*(int *)(iVar9 + 4) == 0)) {
                piVar11 = (int *)local_20[uVar5 >> 1];
                piVar7 = (int *)piVar6[-1];
              }
              else {
                iVar9 = (**(code **)(*param_1 + 0x80))
                                  (param_1,piVar1,local_20[uVar5 >> 1],iVar9,param_4);
                if (((iVar9 == 0) ||
                    (iVar9 = (**(code **)(*param_1 + 0x80))
                                       (param_1,piVar2,local_20[uVar5 >> 1],piVar6[-1],param_4),
                    iVar9 == 0)) ||
                   (piVar7 = FUN_0117ab40((int *)piVar6[-1],piVar1), piVar7 == (int *)0x0))
                goto LAB_011ddaf9;
                piVar7 = (int *)*piVar6;
                piVar11 = piVar2;
              }
              piVar7 = FUN_0117ab40(piVar7,piVar11);
              if (piVar7 == (int *)0x0) goto LAB_011ddaf9;
              uVar5 = uVar5 + 2;
              piVar6 = piVar6 + 2;
            } while (uVar5 < uVar3);
          }
          local_14 = 0;
          if (param_2 != 0) {
            do {
              iVar9 = *(int *)(param_3 + local_14 * 4);
              if (*(int *)(iVar9 + 0x30) != 0) {
                piVar1 = (int *)(iVar9 + 0x2c);
                iVar4 = (**(code **)(*param_1 + 0x84))(param_1,piVar2,piVar1,param_4);
                if (((iVar4 == 0) ||
                    (iVar4 = (**(code **)(*param_1 + 0x80))
                                       (param_1,iVar9 + 4,iVar9 + 4,piVar2,param_4), iVar4 == 0)) ||
                   ((iVar4 = (**(code **)(*param_1 + 0x80))(param_1,piVar2,piVar2,piVar1,param_4),
                    iVar4 == 0 ||
                    (iVar4 = (**(code **)(*param_1 + 0x80))
                                       (param_1,iVar9 + 0x18,iVar9 + 0x18,piVar2,param_4),
                    iVar4 == 0)))) goto LAB_011ddaf9;
                if (*(code **)(*param_1 + 0x94) == (code *)0x0) {
                  iVar4 = FUN_0117ac20(piVar1,1);
                }
                else {
                  iVar4 = (**(code **)(*param_1 + 0x94))(param_1,piVar1,param_4);
                }
                if (iVar4 == 0) goto LAB_011ddaf9;
                *(undefined4 *)(iVar9 + 0x40) = 1;
              }
              local_14 = local_14 + 1;
            } while (local_14 < param_2);
          }
          local_8 = 1;
        }
      }
      else {
        FUN_01180d50(0x10,0x89,3,0,0);
      }
    }
  }
LAB_011ddaf9: ;
  FUN_01187b50((int)param_4);
  if (local_c != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_c);
  }
  if (local_20 != (undefined4 *)0x0) {
    local_1c = local_1c >> 1;
    while (local_1c = local_1c - 1, local_1c != 0) {
      if ((byte *)local_20[local_1c] != (byte *)0x0) {
        FUN_0117a910((byte *)local_20[local_1c]);
      }
    }
    CRYPTO_free_1654c0(local_20);
  }
  return local_8;
}

// FUN_011ddbb0 @ 0x011ddbb0 (SporeApp(V2).c:2215814)
undefined ** FUN_011ddbb0(void)
{
  return &PTR_DAT_015cfdac;
}

// FUN_011ddbc0 @ 0x011ddbc0 (SporeApp(V2).c:2215822)
undefined ** FUN_011ddbc0(void)
{
  return &PTR_DAT_015cfdc0;
}

// FUN_011ddbd0 @ 0x011ddbd0 (SporeApp(V2).c:2215830)
undefined ** FUN_011ddbd0(void)
{
  return &PTR_DAT_015cfdd4;
}

// FUN_011ddbe0 @ 0x011ddbe0 (SporeApp(V2).c:2215838)
undefined ** FUN_011ddbe0(void)
{
  return &PTR_DAT_015cfde8;
}
