/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01194f10 @ 0x01194f10 (SporeApp(V2).c:2170766) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01194f10_ghidra(int param_1)
{
  return (undefined4)FUN_01199140((uint *)&DAT_014e6e24,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01194f30 @ 0x01194f30 (SporeApp(V2).c:2170775) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01194f30_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x04");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01194f50 @ 0x01194f50 (SporeApp(V2).c:2170784) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01194f50_ghidra(undefined4 param_1, int *param_2)
{
  return (undefined4)FUN_011980b0(param_1,param_2,(uint *)&DAT_014e6eb8);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01194f70 @ 0x01194f70 (SporeApp(V2).c:2170793) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01194f70_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01194f80 @ 0x01194f80 (SporeApp(V2).c:2170802) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01194f80_ghidra(void)
{
  return (undefined4)ASN1_item_free_1e0b30();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01194fa0 @ 0x01194fa0 (SporeApp(V2).c:2170811) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01194fa0_ghidra(int param_1)
{
  return (undefined4)FUN_01199140((uint *)&DAT_014e6eb8,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01194fc0 @ 0x01194fc0 (SporeApp(V2).c:2170820)
undefined4 FUN_01194fc0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)ERR_put_error_166c90(0x10,".\\crypto\\asn1\\x_name.c",0x74);
  if (piVar1 != (int *)0x0) {
    iVar2 = sk_set();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      puVar3 = FUN_01184770();
      piVar1[2] = (int)puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        piVar1[1] = 1;
        *param_1 = piVar1;
        return 1;
      }
    }
  }
  FUN_01180d50(0xd,0xab,0x41,0,0);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      OPENSSL_NONPIC_relocated(*piVar1);
    }
    CRYPTO_free_1654c0(piVar1);
  }
  return 0;
}

// FUN_01195040 @ 0x01195040 (SporeApp(V2).c:2170853)
void FUN_01195040(int *param_1)
{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    FUN_011847b0(puVar1[2]);
    sk_pop_free_1a43b0((int *)*puVar1,FUN_01194ef0);
    CRYPTO_free_1654c0(puVar1);
    *param_1 = 0;
  }
  return;
}

// FUN_01195230 @ 0x01195230 (SporeApp(V2).c:2170942) [ci_lift, code_label, frame, regvars]
size_t FUN_01195230_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01195080();
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_ESI;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = 0;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  iVar4 = -1;
  local_c = (int *)sk_set();
  if (local_c != (int *)0x0) {
    iVar1 = ASN1_item_d2i((undefined4 *)*unaff_ESI);
    if (0 < iVar1) {
      do {
        iVar1 = sk_value((int *)*unaff_ESI,iVar3);
        if (*(int *)(iVar1 + 8) != iVar4) {
          local_8 = (int *)sk_set();
          if ((local_8 == (int *)0x0) || (iVar4 = lh_doall(local_c,local_8), iVar4 == 0))
          goto LAB_011952e6;
          iVar4 = *(int *)(iVar1 + 8);
        }
        iVar1 = lh_doall(local_8,iVar1);
        if (iVar1 == 0) goto LAB_011952e6;
        iVar3 = iVar3 + 1;
        iVar1 = ASN1_item_d2i((undefined4 *)*unaff_ESI);
      } while (iVar3 < iVar1);
    }
    sVar2 = FUN_01197af0((int *)&local_c,(int *)0x0,(uint *)&DAT_014e6e84,-1,0xffffffff);
    iVar4 = FUN_011847f0((int *)unaff_ESI[2],sVar2);
    if (iVar4 != 0) {
      local_4 = *(int *)(unaff_ESI[2] + 4);
      FUN_01197af0((int *)&local_c,&local_4,(uint *)&DAT_014e6e84,-1,0xffffffff);
      sk_pop_free_1a43b0(local_c,&LAB_01195080);
      unaff_ESI[1] = 0;
      return sVar2;
    }
  }
LAB_011952e6: ;
  sk_pop_free_1a43b0(local_c,&LAB_01195080);
  FUN_01180d50(0xd,0xcb,0x41,0,0);
  return 0xffffffff;
}
#undef local_c
#undef local_8
#undef local_4

// X509_LOOKUP_ctrl_1dc4a0 @ 0x011953a0 (SporeApp(V2).c:2170994) [ci_lift, vcall_this_var]
undefined4 X509_LOOKUP_ctrl_1dc4a0_ghidra(int param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0xffffffff;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x14);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x011953ba. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (*UNRECOVERED_JUMPTABLE)((void *)(param_1 + 8));
    return uVar1;
  }
  return 1;
}

// FUN_01195420 @ 0x01195420 (SporeApp(V2).c:2171015) [ci_lift, code_label]
undefined4 * FUN_01195420_ghidra(void)
{
  extern uint LAB_011953d0();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x40,".\\crypto\\x509\\x509_lu.c",0xb6);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = sk_new_1a3ed0(&LAB_011953d0);
    puVar1[1] = puVar2;
    *puVar1 = 1;
    uVar3 = sk_set();
    puVar1[2] = uVar3;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar2 = X509_VERIFY_PARAM_new_1da980();
    puVar1[3] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      FUN_01184260();
      puVar1[0xf] = 1;
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}

// FUN_011954b0 @ 0x011954b0 (SporeApp(V2).c:2171051) [ci_lift]
void FUN_011954b0_ghidra(int *param_1)
{
  if (*param_1 == 1) {
    FUN_0117cf90();
    CRYPTO_free_1654c0(param_1);
    return;
  }
  if (*param_1 == 2) {
    FUN_011910e0();
  }
  CRYPTO_free_1654c0(param_1);
  return;
}

// FUN_011954f0 @ 0x011954f0 (SporeApp(V2).c:2171068)
void FUN_011954f0(int param_1)
{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    iVar4 = 0;
    iVar3 = ASN1_item_d2i(piVar1);
    if (0 < iVar3) {
      do {
        iVar3 = sk_value(piVar1,iVar4);
        if ((*(int *)(iVar3 + 8) != 0) &&
           (pcVar2 = *(code **)(*(int *)(iVar3 + 8) + 0x10), pcVar2 != (code *)0x0)) {
          (*pcVar2)(iVar3);
        }
        if ((*(int *)(iVar3 + 8) != 0) &&
           (pcVar2 = *(code **)(*(int *)(iVar3 + 8) + 8), pcVar2 != (code *)0x0)) {
          (*pcVar2)(iVar3);
        }
        CRYPTO_free_1654c0(iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = ASN1_item_d2i(piVar1);
      } while (iVar4 < iVar3);
    }
    OPENSSL_NONPIC_relocated((int)piVar1);
    sk_pop_free_1a43b0(*(int **)(param_1 + 4),FUN_011954b0);
    FUN_011842c0();
    if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
      FUN_01194300(*(undefined4 **)(param_1 + 0xc));
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011955a0 @ 0x011955a0 (SporeApp(V2).c:2171109) [ci_lift, vcall_unknown_this]
undefined4 * FUN_011955a0_ghidra(int param_1, int param_2)
{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar5 = 0;
  iVar3 = ASN1_item_d2i(piVar1);
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)sk_value(piVar1,iVar5);
      if (param_2 == puVar4[2]) {
        return puVar4;
      }
      iVar5 = iVar5 + 1;
      iVar3 = ASN1_item_d2i(piVar1);
    } while (iVar5 < iVar3);
  }
  puVar4 = (undefined4 *)ERR_put_error_166c90(0x14,".\\crypto\\x509\\x509_lu.c",0x45);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = param_2;
    puVar4[3] = 0;
    puVar4[4] = 0;
    if ((*(code **)(param_2 + 4) == (code *)0x0) ||
       (iVar3 = (**(code **)(param_2 + 4))(puVar4), iVar3 != 0)) {
      puVar4[4] = param_1;
      iVar3 = lh_doall(*(int **)(param_1 + 8),puVar4);
      if (iVar3 != 0) {
        return puVar4;
      }
      if ((puVar4[2] != 0) && (pcVar2 = *(code **)(puVar4[2] + 8), pcVar2 != (code *)0x0)) {
        (*pcVar2)(puVar4);
      }
    }
    CRYPTO_free_1654c0(puVar4);
  }
  return (undefined4 *)0x0;
}

// FUN_01195660 @ 0x01195660 (SporeApp(V2).c:2171156)
void FUN_01195660(int *param_1)
{
  if (*param_1 == 1) {
    FUN_011815d0((int *)(param_1[1] + 0x10),1,3,".\\crypto\\x509\\x509_lu.c",0x18c);
  }
  else if (*param_1 == 2) {
    FUN_011815d0((int *)(param_1[1] + 0xc),1,6,".\\crypto\\x509\\x509_lu.c",399);
    return;
  }
  return;
}

// FUN_011956b0 @ 0x011956b0 (SporeApp(V2).c:2171171)
void FUN_011956b0(int *param_1)
{
  if (*param_1 == 1) {
    FUN_0117cf90();
    return;
  }
  if (*param_1 == 2) {
    FUN_011910e0();
    return;
  }
  return;
}

// FUN_011956e0 @ 0x011956e0 (SporeApp(V2).c:2171187) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011956e0_ghidra(undefined4 param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xc8);
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined1 **, 0xc4)
#define local_c0 GHIDRA_FARR(undefined1 *, [4], 0xc0)
#define local_b0 GHIDRA_FARR(undefined1, [8], 0xb0)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_88 GHIDRA_FARR(undefined1, [20], 0x88)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_60 GHIDRA_FARR(undefined1 *, [23], 0x60)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_c8;
  local_c8 = param_2;
  if (param_2 == 1) {
    local_c4 = local_60;
    local_60[0] = local_88;
    local_74 = param_3;
  }
  else {
    if (param_2 != 2) {
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_c8);
    }
    local_c4 = local_c0;
    local_c0[0] = local_b0;
    local_a8 = param_3;
  }
  ECDSA_do_verify(param_1,(int)&local_c8);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_c8);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b0
#undef local_a8
#undef local_88
#undef local_74
#undef local_60
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01195790 @ 0x01195790 (SporeApp(V2).c:2171223)
int * FUN_01195790(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = ECDSA_do_verify(param_1,(int)param_2);
  if (iVar1 == -1) {
    return (int *)0x0;
  }
  if (*param_2 != 1) {
    piVar2 = (int *)sk_value(param_1,iVar1);
    return piVar2;
  }
  iVar3 = ASN1_item_d2i(param_1);
  if (iVar1 < iVar3) {
    do {
      piVar2 = (int *)sk_value(param_1,iVar1);
      iVar3 = *piVar2;
      if (iVar3 != *param_2) {
        return (int *)0x0;
      }
      if (iVar3 == 1) {
        iVar3 = FUN_0117db30((int *)piVar2[1],(int *)param_2[1]);
LAB_01195812: ;
        if (iVar3 != 0) {
          return (int *)0x0;
        }
      }
      else if (iVar3 == 2) {
        iVar3 = FUN_0117db50((int *)piVar2[1],(int *)param_2[1]);
        goto LAB_01195812;
      }
      if (*param_2 != 1) {
        return piVar2;
      }
      uVar4 = FUN_0117d5c0(piVar2[1],param_2[1]);
      if (uVar4 == 0) {
        return piVar2;
      }
      iVar1 = iVar1 + 1;
      iVar3 = ASN1_item_d2i(param_1);
    } while (iVar1 < iVar3);
  }
  return (int *)0x0;
}

// FUN_01195850 @ 0x01195850 (SporeApp(V2).c:2171274) [code_label, frame]
int FUN_01195850(int *param_1, int param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0119591e();
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = *param_1;
  piVar5 = *(int **)(iVar1 + 4);
  iVar3 = FUN_011956e0(piVar5,param_2,param_3);
  if (iVar3 == -1) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)sk_value(piVar5,iVar3);
    if (piVar5 != (int *)0x0) goto LAB_0119591e;
  }
  iVar3 = param_1[1];
  iVar4 = ASN1_item_d2i(*(undefined4 **)(iVar1 + 8));
  if (iVar3 < iVar4) {
    do {
      iVar4 = sk_value(*(int **)(iVar1 + 8),iVar3);
      if (((*(int *)(iVar4 + 8) != 0) &&
          (pcVar2 = *(code **)(*(int *)(iVar4 + 8) + 0x18), pcVar2 != (code *)0x0)) &&
         (*(int *)(iVar4 + 4) == 0)) {
        iVar4 = (*pcVar2)(iVar4,param_2,param_3,local_8);
        if (iVar4 < 0) {
          param_1[1] = iVar4;
          return iVar4;
        }
        if (iVar4 != 0) {
          piVar5 = local_8;
          break;
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = ASN1_item_d2i(*(undefined4 **)(iVar1 + 8));
    } while (iVar3 < iVar4);
  }
  param_1[1] = 0;
  if (piVar5 == (int *)0x0) {
    return 0;
  }
LAB_0119591e: ;
  *param_4 = *piVar5;
  iVar1 = piVar5[1];
  param_4[1] = iVar1;
  if (*param_4 == 1) {
    uVar6 = 0x18c;
    iVar3 = 3;
    piVar5 = (int *)(iVar1 + 0x10);
  }
  else {
    if (*param_4 != 2) {
      return 1;
    }
    uVar6 = 399;
    iVar3 = 6;
    piVar5 = (int *)(iVar1 + 0xc);
  }
  FUN_011815d0(piVar5,1,iVar3,".\\crypto\\x509\\x509_lu.c",uVar6);
  return 1;
}
#undef local_8

// FUN_01195970 @ 0x01195970 (SporeApp(V2).c:2171344)
bool FUN_01195970(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return false;
  }
  piVar1 = (int *)ERR_put_error_166c90(8,".\\crypto\\x509\\x509_lu.c",0x14a);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0xb,0x7c,0x41,0,0);
    return false;
  }
  *piVar1 = 1;
  piVar1[1] = param_2;
  FUN_01181540(9,0xb,".\\crypto\\x509\\x509_lu.c",0x153);
  FUN_01195660(piVar1);
  piVar2 = FUN_01195790(*(int **)(param_1 + 4),piVar1);
  if (piVar2 == (int *)0x0) {
    lh_doall(*(int **)(param_1 + 4),piVar1);
  }
  else {
    FUN_011956b0(piVar1);
    CRYPTO_free_1654c0(piVar1);
    FUN_01180d50(0xb,0x7c,0x65,0,0);
  }
  FUN_01181540(10,0xb,".\\crypto\\x509\\x509_lu.c",0x161);
  return piVar2 == (int *)0x0;
}

// FUN_01195a40 @ 0x01195a40 (SporeApp(V2).c:2171377)
bool FUN_01195a40(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return false;
  }
  piVar1 = (int *)ERR_put_error_166c90(8,".\\crypto\\x509\\x509_lu.c",0x16c);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0xb,0x7d,0x41,0,0);
    return false;
  }
  *piVar1 = 2;
  piVar1[1] = param_2;
  FUN_01181540(9,0xb,".\\crypto\\x509\\x509_lu.c",0x175);
  FUN_01195660(piVar1);
  piVar2 = FUN_01195790(*(int **)(param_1 + 4),piVar1);
  if (piVar2 == (int *)0x0) {
    lh_doall(*(int **)(param_1 + 4),piVar1);
  }
  else {
    FUN_011956b0(piVar1);
    CRYPTO_free_1654c0(piVar1);
    FUN_01180d50(0xb,0x7d,0x65,0,0);
  }
  FUN_01181540(10,0xb,".\\crypto\\x509\\x509_lu.c",0x182);
  return piVar2 == (int *)0x0;
}

// FUN_01195b10 @ 0x01195b10 (SporeApp(V2).c:2171410) [ci_lift, frame]
undefined4 FUN_01195b10_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = (undefined4 *)FUN_0117d590(param_3);
  iVar2 = FUN_01195850(param_2,1,puVar1,&local_8);
  if (iVar2 != 1) {
    if (iVar2 == -1) {
      if (local_8 == 1) {
        FUN_0117cf90();
      }
      else if (local_8 == 2) {
        FUN_011910e0();
      }
      FUN_01180d50(0xb,0x92,0x6a,0,0);
      return 0xffffffff;
    }
    if (iVar2 == 0) {
      return 0;
    }
    if (local_8 == 1) {
      FUN_0117cf90();
    }
    else if (local_8 == 2) {
      FUN_011910e0();
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  iVar2 = (*(code *)param_2[10])(param_2,param_3,local_4);
  if (iVar2 != 0) {
    *param_1 = local_4;
    return 1;
  }
  if (local_8 == 1) {
    FUN_0117cf90();
  }
  else if (local_8 == 2) {
    FUN_011910e0();
  }
  iVar2 = FUN_011956e0(*(undefined4 *)(*param_2 + 4),1,puVar1);
  if ((iVar2 != -1) && (iVar3 = ASN1_item_d2i(*(undefined4 **)(*param_2 + 4)), iVar2 < iVar3)) {
    do {
      piVar4 = (int *)sk_value(*(int **)(*param_2 + 4),iVar2);
      if (*piVar4 != 1) {
        return 0;
      }
      puVar5 = (undefined4 *)C_03CBFPEBNE_DNS_AA((int *)piVar4[1]);
      uVar6 = FUN_0117d880(puVar1,puVar5);
      if (uVar6 != 0) {
        return 0;
      }
      iVar3 = (*(code *)param_2[10])(param_2,param_3,piVar4[1]);
      if (iVar3 != 0) {
        *param_1 = piVar4[1];
        FUN_01195660(piVar4);
        return 1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = ASN1_item_d2i(*(undefined4 **)(*param_2 + 4));
    } while (iVar2 < iVar3);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_01195cd0 @ 0x01195cd0 (SporeApp(V2).c:2171485) [ci_lift, code_label, frame, regvars, reloc_const]
void FUN_01195cd0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_011808b0();
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined3 extraout_var;
  int iVar8;
  int *unaff_ESI;
  undefined4 *puVar9;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((unaff_ESI[10] & 0x100U) == 0) {
    piVar6 = unaff_ESI + 0x11;
    puVar9 = (undefined4 *)0x0;
    piVar3 = (int *)FUN_011a9000();
    FUN_011b6e90(unaff_ESI,piVar3,piVar6,puVar9);
    puVar9 = (undefined4 *)FUN_0117d590(unaff_ESI);
    puVar4 = (undefined4 *)C_03CBFPEBNE_DNS_AA(unaff_ESI);
    uVar5 = FUN_0117d880(puVar4,puVar9);
    if (uVar5 == 0) {
      unaff_ESI[10] = unaff_ESI[10] | 0x20;
    }
    uVar5 = FUN_0119aaa0(*(int **)*unaff_ESI);
    if (uVar5 == 0) {
      unaff_ESI[10] = unaff_ESI[10] | 0x40;
    }
    piVar6 = (int *)FUN_01180210(unaff_ESI,0x57,(undefined4 *)0x0,(int *)0x0);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        unaff_ESI[10] = unaff_ESI[10] | 0x10;
      }
      piVar3 = (int *)piVar6[1];
      if (piVar3 == (int *)0x0) {
        unaff_ESI[8] = -1;
      }
      else if ((piVar3[1] == 0x102) || (*piVar6 == 0)) {
        unaff_ESI[10] = unaff_ESI[10] | 0x80;
        unaff_ESI[8] = 0;
      }
      else {
        uVar5 = FUN_0119aaa0(piVar3);
        unaff_ESI[8] = uVar5;
      }
      FUN_0119d910();
      unaff_ESI[10] = unaff_ESI[10] | 1;
    }
    puVar9 = (undefined4 *)FUN_01180210(unaff_ESI,0x297,(undefined4 *)0x0,(int *)0x0);
    if (puVar9 != (undefined4 *)0x0) {
      if ((((*(byte *)(unaff_ESI + 10) & 0x10) != 0) ||
          (iVar7 = FUN_011801d0(unaff_ESI,0x55,0), -1 < iVar7)) ||
         (iVar7 = FUN_011801d0(unaff_ESI,0x56,0), -1 < iVar7)) {
        unaff_ESI[10] = unaff_ESI[10] | 0x80;
      }
      if ((int *)*puVar9 == (int *)0x0) {
        unaff_ESI[9] = -1;
      }
      else {
        uVar5 = FUN_0119aaa0((int *)*puVar9);
        unaff_ESI[9] = uVar5;
      }
      FUN_011b6dd0();
      unaff_ESI[10] = unaff_ESI[10] | 0x400;
    }
    piVar6 = (int *)FUN_01180210(unaff_ESI,0x53,(undefined4 *)0x0,(int *)0x0);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 < 1) {
        unaff_ESI[0xb] = 0;
      }
      else {
        bVar1 = *(byte *)piVar6[2];
        unaff_ESI[0xb] = (uint)bVar1;
        if (1 < *piVar6) {
          unaff_ESI[0xb] = (uint)CONCAT11(*(undefined1 *)(piVar6[2] + 1),bVar1);
        }
      }
      unaff_ESI[10] = unaff_ESI[10] | 2;
      FUN_01197440();
    }
    unaff_ESI[0xc] = 0;
    piVar6 = (int *)FUN_01180210(unaff_ESI,0x7e,(undefined4 *)0x0,(int *)0x0);
    if (piVar6 != (int *)0x0) {
      unaff_ESI[10] = unaff_ESI[10] | 4;
      iVar8 = 0;
      iVar7 = ASN1_item_d2i(piVar6);
      if (0 < iVar7) {
        do {
          iVar7 = sk_value(piVar6,iVar8);
          iVar7 = FUN_0117fa60(iVar7);
          switch(iVar7) {
          case 0x81: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 1;
            break;
          case 0x82: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 2;
            break;
          case 0x83: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 8;
            break;
          case 0x84: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 4;
            break;
          case 0x85: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 0x40;
            break;
          case 0x89: ;
          case 0x8b: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 0x10;
            break;
          case 0xb4: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 0x20;
            break;
          case 0x129: ;
            unaff_ESI[0xc] = unaff_ESI[0xc] | 0x80;
          }
          iVar8 = iVar8 + 1;
          iVar7 = ASN1_item_d2i(piVar6);
        } while (iVar8 < iVar7);
      }
      sk_pop_free_1a43b0(piVar6,ASN1_BIT_STRING_free);
    }
    iVar7 = 0;
    piVar6 = (int *)FUN_01180210(unaff_ESI,0x47,(undefined4 *)0x0,(int *)0x0);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 < 1) {
        unaff_ESI[0xd] = 0;
      }
      else {
        unaff_ESI[0xd] = (uint)*(byte *)piVar6[2];
      }
      unaff_ESI[10] = unaff_ESI[10] | 8;
      FUN_01197440();
    }
    iVar8 = FUN_01180210(unaff_ESI,0x52,(undefined4 *)0x0,(int *)0x0);
    unaff_ESI[0xe] = iVar8;
    iVar8 = FUN_01180210(unaff_ESI,0x5a,(undefined4 *)0x0,(int *)0x0);
    unaff_ESI[0xf] = iVar8;
    iVar8 = X509_get_ext_count_1a7560(unaff_ESI);
    if (0 < iVar8) {
      do {
        puVar9 = (undefined4 *)X509_get_ext_count(unaff_ESI,iVar7);
        bVar2 = X509_EXTENSION_get_critical_1a72f0((int)puVar9);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          iVar8 = X509_EXTENSION_get_object_1a72d0(puVar9);
          local_4 = FUN_0117fa60(iVar8);
          if ((local_4 == 0) ||
             (iVar8 = sslv3_base_method(&local_4,((int)GIMG(0x15cda18)),7,4,&LAB_011808b0), iVar8 == 0)) {
            unaff_ESI[10] = unaff_ESI[10] | 0x200;
            break;
          }
        }
        iVar7 = iVar7 + 1;
        iVar8 = X509_get_ext_count_1a7560(unaff_ESI);
        if (iVar8 <= iVar7) {
          unaff_ESI[10] = unaff_ESI[10] | 0x100;
          return;
        }
      } while( true );
    }
    unaff_ESI[10] = unaff_ESI[10] | 0x100;
  }
  return;
}
#undef local_4

// FUN_01196090 @ 0x01196090 (SporeApp(V2).c:2171655) [ci_lift, regvars]
uint FUN_01196090_ghidra(void)
{
  uint uVar1;
  int unaff_ESI;
  
  uVar1 = *(uint *)(unaff_ESI + 0x28);
  if (((uVar1 & 2) == 0) || ((*(byte *)(unaff_ESI + 0x2c) & 4) != 0)) {
    if ((uVar1 & 1) != 0) {
      return (uVar1 & 0xff) >> 4 & 1;
    }
    if (((byte)uVar1 & 0x60) == 0x60) {
      return 3;
    }
    if ((uVar1 & 2) != 0) {
      return 4;
    }
    if (((uVar1 & 8) != 0) && ((*(byte *)(unaff_ESI + 0x34) & 7) != 0)) {
      return 5;
    }
  }
  return 0;
}

// X509_check_issued @ 0x011960e0 (SporeApp(V2).c:2171681) [ci_lift]
uint X509_check_issued_ghidra(int param_1)
{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x28) & 0x100) == 0) {
    FUN_01181540(9,3,".\\crypto\\x509v3\\v3_purp.c",0x1de);
    FUN_01195cd0();
    FUN_01181540(10,3,".\\crypto\\x509v3\\v3_purp.c",0x1e0);
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  if (((uVar1 & 2) == 0) || ((*(byte *)(param_1 + 0x2c) & 4) != 0)) {
    if ((uVar1 & 1) != 0) {
      return (uVar1 & 0xff) >> 4 & 1;
    }
    if (((byte)uVar1 & 0x60) == 0x60) {
      return 3;
    }
    if ((uVar1 & 2) != 0) {
      return 4;
    }
    if (((uVar1 & 8) != 0) && ((*(byte *)(param_1 + 0x34) & 7) != 0)) {
      return 5;
    }
  }
  return 0;
}

// FUN_01196170 @ 0x01196170 (SporeApp(V2).c:2171711) [ci_lift, regvars]
undefined4 FUN_01196170_ghidra(void)
{
  uint uVar1;
  int unaff_ESI;
  
  uVar1 = *(uint *)(unaff_ESI + 0x28);
  if (((uVar1 & 2) == 0) || ((*(byte *)(unaff_ESI + 0x2c) & 4) != 0)) {
    if ((uVar1 & 1) == 0) {
      if (((byte)uVar1 & 0x60) == 0x60) {
        return 3;
      }
      if ((uVar1 & 2) != 0) {
        return 4;
      }
      if ((((uVar1 & 8) != 0) && ((*(uint *)(unaff_ESI + 0x34) & 7) != 0)) &&
         ((*(uint *)(unaff_ESI + 0x34) & 4) != 0)) {
        return 5;
      }
    }
    else if ((uVar1 & 0x10) != 0) {
      return 1;
    }
  }
  return 0;
}

// FUN_011961d0 @ 0x011961d0 (SporeApp(V2).c:2171740) [ci_lift]
undefined4 FUN_011961d0_ghidra(undefined4 param_1, int param_2, int param_3)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x28);
  if (((uVar1 & 4) == 0) || ((*(byte *)(param_2 + 0x30) & 2) != 0)) {
    if (param_3 != 0) {
      uVar2 = FUN_01196170();
      return uVar2;
    }
    if ((((uVar1 & 2) == 0) || ((*(byte *)(param_2 + 0x2c) & 0x80) != 0)) &&
       (((uVar1 & 8) == 0 || ((*(byte *)(param_2 + 0x34) & 0x80) != 0)))) {
      return 1;
    }
  }
  return 0;
}

// FUN_01196210 @ 0x01196210 (SporeApp(V2).c:2171762) [ci_lift]
undefined4 FUN_01196210_ghidra(undefined4 param_1, int param_2, int param_3)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x28);
  if (((uVar1 & 4) == 0) || ((*(byte *)(param_2 + 0x30) & 0x11) != 0)) {
    if (param_3 != 0) {
      uVar2 = FUN_01196170();
      return uVar2;
    }
    if ((((uVar1 & 8) == 0) || ((*(byte *)(param_2 + 0x34) & 0x40) != 0)) &&
       (((uVar1 & 2) == 0 || ((*(byte *)(param_2 + 0x2c) & 0xa0) != 0)))) {
      return 1;
    }
  }
  return 0;
}

// FUN_011963c0 @ 0x011963c0 (SporeApp(V2).c:2171784) [ci_lift]
undefined4 FUN_011963c0_ghidra(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  puVar1 = (undefined4 *)FUN_0117d590(param_2);
  puVar2 = (undefined4 *)C_03CBFPEBNE_DNS_AA(param_1);
  uVar3 = FUN_0117d880(puVar2,puVar1);
  if (uVar3 != 0) {
    return 0x1d;
  }
  FUN_01195cd0();
  FUN_01195cd0();
  piVar8 = (int *)param_2[0xf];
  if (piVar8 != (int *)0x0) {
    if (((*piVar8 != 0) && ((int *)param_1[0xe] != (int *)0x0)) &&
       (uVar3 = thunk_FUN_01199de0((uint *)*piVar8,(int *)param_1[0xe]), uVar3 != 0)) {
      return 0x1e;
    }
    piVar8 = *(int **)(param_2[0xf] + 8);
    if (piVar8 != (int *)0x0) {
      puVar4 = (uint *)FUN_0117d5b0(param_1);
      uVar3 = FUN_0119a700(puVar4,piVar8);
      if (uVar3 != 0) {
        return 0x1f;
      }
    }
    piVar8 = *(int **)(param_2[0xf] + 4);
    if (piVar8 != (int *)0x0) {
      iVar7 = 0;
      iVar5 = ASN1_item_d2i(piVar8);
      if (0 < iVar5) {
        do {
          piVar6 = (int *)sk_value(piVar8,iVar7);
          if (*piVar6 == 4) {
            puVar1 = (undefined4 *)piVar6[1];
            if (puVar1 != (undefined4 *)0x0) {
              puVar2 = (undefined4 *)FUN_0117d590(param_1);
              uVar3 = FUN_0117d880(puVar1,puVar2);
              if (uVar3 != 0) {
                return 0x1f;
              }
            }
            break;
          }
          iVar7 = iVar7 + 1;
          iVar5 = ASN1_item_d2i(piVar8);
        } while (iVar7 < iVar5);
      }
    }
  }
  if ((param_2[10] & 0x400U) == 0) {
    if (((*(byte *)(param_1 + 10) & 2) != 0) && ((*(byte *)(param_1 + 0xb) & 4) == 0)) {
      return 0x20;
    }
  }
  else if (((*(byte *)(param_1 + 10) & 2) != 0) && ((*(byte *)(param_1 + 0xb) & 0x80) == 0)) {
    return 0x27;
  }
  return 0;
}

// X509_check_purpose_1ddbe0 @ 0x011964f0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ uVar2 = (*_DAT_0000000c)(0,param_1,param_3); */
undefined4 X509_check_purpose_1ddbe0_ghidra(int param_1, int param_2, undefined4 param_3)
{
  ghidra_unimplemented("X509_check_purpose_1ddbe0_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  undefined4 uVar2;
  int local_1c [7];
  
  if ((*(uint *)(param_1 + 0x28) & 0x100) == 0) {
    FUN_01181540(9,3,".\\crypto\\x509v3\\v3_purp.c",0x70);
    FUN_01195cd0();
    FUN_01181540(10,3,".\\crypto\\x509v3\\v3_purp.c",0x72);
  }
  if (param_2 == -1) {
    return 1;
  }
  if (param_2 - 1U < 8) {
    iVar1 = param_2 + -1;
  }
  else {
    local_1c[0] = param_2;
    if (DAT_016f2134 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar1 = ECDSA_do_verify(DAT_016f2134,(int)local_1c);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar1 = iVar1 + 8;
  }
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  if (-1 < iVar1) {
    if (7 < iVar1) {
      iVar1 = sk_value(DAT_016f2134,iVar1 + -8);
      uVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,param_3);
      return uVar2;
    }
    uVar2 = (*(code *)(&PTR_FUN_015cd944)[iVar1 * 7])(&DAT_015cd938 + iVar1 * 0x1c,param_1,param_3);
    return uVar2;
  }
  uVar2 = (*_DAT_0000000c)(0,param_1,param_3);
  return uVar2;
#endif

// FUN_011965f0 @ 0x011965f0 (SporeApp(V2).c:2171904) [vcall_this]
undefined4 * FUN_011965f0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x4c,".\\crypto\\dh\\dh_lib.c",0x6f);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(5,0x69,0x41,0,0);
    return (undefined4 *)0x0;
  }
  if (DAT_016f2138 == (undefined **)0x0) {
    DAT_016f2138 = FUN_011b6ee0();
  }
  puVar1[0x11] = DAT_016f2138;
  if (param_1 == 0) {
    uVar3 = FUN_011b7230();
    puVar1[0x12] = uVar3;
  }
  else {
    iVar2 = ENGINE_get_cipher_engine(param_1);
    if (iVar2 == 0) {
      FUN_01180d50(5,0x69,0x26,0,0);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
    puVar1[0x12] = param_1;
  }
  if (puVar1[0x12] != 0) {
    iVar2 = FUN_011b7240(puVar1[0x12]);
    puVar1[0x11] = iVar2;
    if (iVar2 == 0) {
      FUN_01180d50(5,0x69,0x26,0,0);
      FUN_01183740(puVar1[0x12]);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[8] = 0;
  puVar1[0xe] = 1;
  puVar1[7] = *(undefined4 *)(puVar1[0x11] + 0x18);
  FUN_01184260();
  if (*(code **)(puVar1[0x11] + 0x10) != (code *)0x0) {
    iVar2 = (**(code **)(puVar1[0x11] + 0x10))((void *)(puVar1 + 0x11), puVar1);
    if (iVar2 == 0) {
      if (puVar1[0x12] != 0) {
        FUN_01183740(puVar1[0x12]);
      }
      FUN_011842c0();
      CRYPTO_free_1654c0(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}

// FUN_01196740 @ 0x01196740 (SporeApp(V2).c:2171975) [ci_lift, unknown_ret, vcall_this_var]
undefined4 FUN_01196740_ghidra(int param_1)
{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_011815d0((int *)(param_1 + 0x38),-1,0x1a,".\\crypto\\dh\\dh_lib.c",0xb2);
    if (iVar2 < 1) {
      pcVar1 = *(code **)(*(int *)(param_1 + 0x44) + 0x14);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)((void *)(param_1 + 0x44), param_1);
      }
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_01183740(*(int *)(param_1 + 0x48));
      }
      FUN_011842c0();
      if (*(byte **)(param_1 + 8) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 8));
      }
      if (*(byte **)(param_1 + 0xc) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0xc));
      }
      if (*(byte **)(param_1 + 0x24) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x24));
      }
      if (*(byte **)(param_1 + 0x28) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        CRYPTO_free_1654c0(*(int *)(param_1 + 0x2c));
      }
      if (*(byte **)(param_1 + 0x34) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x34));
      }
      if (*(byte **)(param_1 + 0x14) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x14));
      }
      if (*(byte **)(param_1 + 0x18) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x18));
      }
      CRYPTO_free_1654c0(param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01196830 @ 0x01196830 (SporeApp(V2).c:2172024)
int FUN_01196830(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_0117a8e0(*(int **)(param_1 + 8));
  return (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
}

// FUN_01196850 @ 0x01196850 (SporeApp(V2).c:2172035) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01196850_ghidra(void)
{
  return (undefined4)FUN_011965f0(0);
  return GHIDRA_UNKNOWN_RET;
}

// COMP_CTX_new_1de0b0 @ 0x01196860 (SporeApp(V2).c:2172044) [ci_lift, vcall_unknown_this]
int * COMP_CTX_new_1de0b0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)ERR_put_error_166c90(0x1c,".\\crypto\\comp\\comp_lib.c",0xb);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    *piVar1 = param_1;
    piVar3 = piVar1;
    if ((*(code **)(param_1 + 8) != (code *)0x0) &&
       (iVar2 = (**(code **)(param_1 + 8))(piVar1), iVar2 == 0)) {
      CRYPTO_free_1654c0(piVar1);
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}

// FUN_011968c0 @ 0x011968c0 (SporeApp(V2).c:2172073) [vcall_this_explicit]
void FUN_011968c0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    if (*(code **)(*param_1 + 0xc) != (code *)0x0) {
      (**(code **)(*param_1 + 0xc))(param_1);
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011968f0 @ 0x011968f0 (SporeApp(V2).c:2172087) [vcall_this_explicit]
int FUN_011968f0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x10) == (code *)0x0) {
    return -1;
  }
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,param_4,param_5);
  if (0 < iVar1) {
    param_1[1] = param_1[1] + param_5;
    param_1[2] = param_1[2] + iVar1;
  }
  return iVar1;
}

// FUN_01196930 @ 0x01196930 (SporeApp(V2).c:2172106) [vcall_this_explicit]
int FUN_01196930(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x14) == (code *)0x0) {
    return -1;
  }
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4,param_5);
  if (0 < iVar1) {
    param_1[3] = param_1[3] + param_5;
    param_1[4] = param_1[4] + iVar1;
  }
  return iVar1;
}

// FUN_01196970 @ 0x01196970 (SporeApp(V2).c:2172125)
undefined * FUN_01196970(void)
{
  return &DAT_015cda34;
}

// FUN_01196a30 @ 0x01196a30 (SporeApp(V2).c:2172133)
undefined4 FUN_01196a30(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 != 0) {
    CRYPTO_free_1654c0(iVar2);
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 != 0) {
    CRYPTO_free_1654c0(iVar1);
  }
  CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}

// FUN_01196bb0 @ 0x01196bb0 (SporeApp(V2).c:2172160) [code_label]
int FUN_01196bb0(int param_1, void *param_2, size_t param_3)
{
  extern uint LAB_01196cf6();
  int *piVar1;
  int iVar2;
  int iVar3;
  size_t _Size;
  int local_4;
  
  local_4 = 0;
  if ((param_2 == (void *)0x0) || ((int)param_3 < 1)) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  BIO_clear_flags_0b3240(param_1,0xf);
  _Size = (*(int *)(iVar2 + 4) - *(int *)(iVar2 + 0x1c)) - *(int *)(iVar2 + 0x18);
  if ((int)_Size < (int)param_3) {
    do {
      if (*(int *)(iVar2 + 0x18) != 0) {
        if (0 < (int)_Size) {
          memcpy((void *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18)),param_2,_Size);
          param_2 = (void *)((int)param_2 + _Size);
          local_4 = local_4 + _Size;
          param_3 = param_3 - _Size;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + _Size;
        }
        do {
          iVar3 = CRYPTO_pop_info_1b6ab0(*(int **)(param_1 + 0x24),
                               *(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x14),
                               *(undefined4 *)(iVar2 + 0x18));
          if (iVar3 < 1) {
            BIO_copy_next_retry(param_1);
            if (iVar3 < 0) goto LAB_01196cf6;
            if (iVar3 == 0) {
              return local_4;
            }
          }
          *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + iVar3;
          piVar1 = (int *)(iVar2 + 0x18);
          *piVar1 = *piVar1 - iVar3;
        } while (*piVar1 != 0);
      }
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      if (*(int *)(iVar2 + 4) <= (int)param_3) {
        do {
          iVar3 = CRYPTO_pop_info_1b6ab0(*(int **)(param_1 + 0x24),param_2,param_3);
          if (iVar3 < 1) {
            BIO_copy_next_retry(param_1);
            if (iVar3 < 0) {
LAB_01196cf6: ;
              if (0 < local_4) {
                return local_4;
              }
              return iVar3;
            }
            if (iVar3 == 0) {
              return local_4;
            }
          }
          local_4 = local_4 + iVar3;
          param_2 = (void *)((int)param_2 + iVar3);
          param_3 = param_3 - iVar3;
          if (param_3 == 0) {
            return local_4;
          }
        } while (*(int *)(iVar2 + 4) <= (int)param_3);
      }
      _Size = (*(int *)(iVar2 + 4) - *(int *)(iVar2 + 0x1c)) - *(int *)(iVar2 + 0x18);
    } while ((int)_Size < (int)param_3);
  }
  memcpy((void *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18)),param_2,param_3);
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + param_3;
  return local_4 + param_3;
}

// FUN_01197140 @ 0x01197140 (SporeApp(V2).c:2172240)
int FUN_01197140(int param_1, undefined1 *param_2, int param_3)
{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  local_4 = 0;
  iVar5 = param_3 + -1;
  BIO_clear_flags_0b3240(param_1,0xf);
  do {
    while( true ) {
      if (0 < (int)puVar1[3]) break;
      iVar3 = FUN_01176fc0(*(int **)(param_1 + 0x24),puVar1[2],*puVar1);
      if (iVar3 < 1) {
        BIO_copy_next_retry(param_1);
        *param_2 = 0;
        if (iVar3 < 0) {
          if (0 < local_4) {
            return local_4;
          }
          return iVar3;
        }
        if (iVar3 == 0) {
          return local_4;
        }
      }
      puVar1[3] = iVar3;
      puVar1[4] = 0;
    }
    iVar4 = puVar1[2] + puVar1[4];
    bVar2 = false;
    iVar3 = 0;
    if (0 < (int)puVar1[3]) {
      do {
        if (iVar5 <= iVar3) break;
        *param_2 = *(undefined1 *)(iVar3 + iVar4);
        param_2 = param_2 + 1;
        if (*(char *)(iVar3 + iVar4) == '\n') {
          bVar2 = true;
          iVar3 = iVar3 + 1;
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)puVar1[3]);
    }
    local_4 = local_4 + iVar3;
    puVar1[3] = puVar1[3] - iVar3;
    puVar1[4] = puVar1[4] + iVar3;
    iVar5 = iVar5 - iVar3;
    if ((bVar2) || (iVar5 == 0)) {
      *param_2 = 0;
      return local_4;
    }
  } while( true );
}

// FUN_01197250 @ 0x01197250 (SporeApp(V2).c:2172303) [ci_lift]
undefined4 FUN_01197250_ghidra(int param_1, int param_2, int param_3)
{
  undefined **ppuVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 != 0) {
    ppuVar1 = FUN_011b7810();
    puVar2 = FUN_011955a0(param_1,(int)ppuVar1);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = X509_LOOKUP_ctrl_1dc4a0((int)puVar2);
    if (iVar3 != 1) {
      return 0;
    }
  }
  if (param_3 == 0) {
    if (param_2 != 0) {
      return 1;
    }
  }
  else {
    ppuVar1 = FUN_011b7250();
    puVar2 = FUN_011955a0(param_1,(int)ppuVar1);
    if ((puVar2 != (undefined4 *)0x0) && (iVar3 = X509_LOOKUP_ctrl_1dc4a0((int)puVar2), iVar3 == 1)) {
      return 1;
    }
  }
  return 0;
}

// FUN_011972d0 @ 0x011972d0 (SporeApp(V2).c:2172338)
void FUN_011972d0(uint *param_1)
{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = 2;
  puVar4 = param_1;
  puVar1 = OBJ_nid2sn(*param_1);
  iVar2 = FUN_011a92c0((uint)puVar1,uVar3,(uint)puVar4);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = 2;
  puVar1 = FUN_0117f870(*param_1);
  FUN_011a92c0((uint)puVar1,uVar3,(uint)param_1);
  return;
}

// FUN_01197310 @ 0x01197310 (SporeApp(V2).c:2172361)
int FUN_01197310(uint *param_1)
{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  uint *puVar6;
  
  puVar1 = OBJ_nid2sn(*param_1);
  iVar2 = FUN_011a92c0((uint)puVar1,1,(uint)param_1);
  if (iVar2 != 0) {
    uVar5 = 1;
    puVar6 = param_1;
    puVar3 = FUN_0117f870(*param_1);
    iVar2 = FUN_011a92c0((uint)puVar3,uVar5,(uint)puVar6);
    if (iVar2 != 0) {
      if (*param_1 != param_1[1]) {
        uVar5 = 0x8001;
        puVar3 = puVar1;
        puVar4 = OBJ_nid2sn(param_1[1]);
        iVar2 = FUN_011a92c0((uint)puVar4,uVar5,(uint)puVar3);
        if (iVar2 == 0) {
          return 0;
        }
        uVar5 = 0x8001;
        puVar3 = FUN_0117f870(param_1[1]);
        iVar2 = FUN_011a92c0((uint)puVar3,uVar5,(uint)puVar1);
      }
      return iVar2;
    }
  }
  return 0;
}

// FUN_011973a0 @ 0x011973a0 (SporeApp(V2).c:2172399) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011973a0_ghidra(int param_1)
{
  return (undefined4)FUN_011a9210(param_1,2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011973b0 @ 0x011973b0 (SporeApp(V2).c:2172408) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011973b0_ghidra(int param_1)
{
  return (undefined4)FUN_011a9210(param_1,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011973c0 @ 0x011973c0 (SporeApp(V2).c:2172417) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011973c0_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011973e0 @ 0x011973e0 (SporeApp(V2).c:2172426) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011973e0_ghidra(undefined4 param_1, int *param_2)
{
  return (undefined4)FUN_011980b0(param_1,param_2,(uint *)&DAT_014e7288);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01197400 @ 0x01197400 (SporeApp(V2).c:2172435) [ci_lift]
void FUN_01197400_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_01197420 @ 0x01197420 (SporeApp(V2).c:2172444) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01197420_ghidra(undefined4 param_1, int *param_2)
{
  return (undefined4)FUN_011980b0(param_1,param_2,(uint *)&DAT_014e72c0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01197440 @ 0x01197440 (SporeApp(V2).c:2172453) [ci_lift]
void FUN_01197440_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_01197460 @ 0x01197460 (SporeApp(V2).c:2172462) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01197460_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01197480 @ 0x01197480 (SporeApp(V2).c:2172471) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01197480_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01197490 @ 0x01197490 (SporeApp(V2).c:2172480) [ci_lift]
void FUN_01197490_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011974b0 @ 0x011974b0 (SporeApp(V2).c:2172489) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011974b0_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011974d0 @ 0x011974d0 (SporeApp(V2).c:2172498) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011974d0_ghidra(undefined4 param_1, int *param_2)
{
  return (undefined4)FUN_011980b0(param_1,param_2,(uint *)&DAT_014e7448);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011974f0 @ 0x011974f0 (SporeApp(V2).c:2172507) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011974f0_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// ASN1_TYPE_free @ 0x01197500 (SporeApp(V2).c:2172516) [ci_lift, ret_tailcall, unknown_ret]
undefined4 ASN1_TYPE_free_ghidra(void)
{
  return (undefined4)ASN1_item_free_1e0b30();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01197520 @ 0x01197520 (SporeApp(V2).c:2172525) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01197520_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01197530 @ 0x01197530 (SporeApp(V2).c:2172534) [ci_lift]
void FUN_01197530_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_01197550 @ 0x01197550 (SporeApp(V2).c:2172543) [ci_lift, frame, regvars]
int FUN_01197550_ghidra(undefined4 *param_1, int *param_2, uint *param_3, uint param_4)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  uint in_EAX;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar4 = *param_3;
  if ((uVar4 & 0x18) == 0) {
    if (in_EAX == 0xffffffff) {
      local_24 = 0xffffffff;
      local_20 = 0;
    }
    else {
      local_20 = param_4 & 0xc0;
      local_24 = in_EAX;
    }
  }
  else {
    if (in_EAX != 0xffffffff) {
      return -1;
    }
    local_24 = param_3[1];
    local_20 = uVar4 & 0xc0;
  }
  uVar7 = param_4 & 0xffffff3f;
  if (((uVar4 & 0x800) == 0) || (iVar5 = 2, (param_4 & 0x800) == 0)) {
    iVar5 = 1;
  }
  if ((uVar4 & 6) == 0) {
    if ((uVar4 & 0x10) == 0) {
      sVar3 = FUN_01197af0(param_1,param_2,(uint *)param_3[4],local_24,local_20 | uVar7);
      return sVar3;
    }
    sVar3 = FUN_01197af0(param_1,(int *)0x0,(uint *)param_3[4],-1,uVar7);
    if (sVar3 == 0) {
      return 0;
    }
    local_1c = ASN1_object_size_1e1c60(iVar5,sVar3,local_24);
    if (param_2 != (int *)0x0) {
      ASN1_put_object_1e2040(param_2,iVar5,sVar3,local_24,(byte)local_20);
      FUN_01197af0(param_1,param_2,(uint *)param_3[4],-1,uVar7);
      if (iVar5 == 2) {
        asn1_ex_i2c(param_2);
      }
    }
  }
  else {
    piVar1 = (int *)*param_1;
    iVar8 = 0;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((uVar4 & 2) == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
      if ((uVar4 & 4) != 0) {
        local_18 = 2;
      }
    }
    if ((local_24 == 0xffffffff) || (local_14 = local_24, local_10 = local_20, (uVar4 & 0x10) != 0))
    {
      local_10 = 0;
      local_14 = (local_18 != 0) + 0x10;
    }
    iVar6 = 0;
    iVar2 = ASN1_item_d2i(piVar1);
    if (0 < iVar2) {
      do {
        local_8 = sk_value(piVar1,iVar6);
        sVar3 = FUN_01197af0(&local_8,(int *)0x0,(uint *)param_3[4],-1,uVar7);
        iVar8 = iVar8 + sVar3;
        iVar6 = iVar6 + 1;
        iVar2 = ASN1_item_d2i(piVar1);
      } while (iVar6 < iVar2);
    }
    local_1c = ASN1_object_size_1e1c60(iVar5,iVar8,local_14);
    uVar4 = uVar4 & 0x10;
    local_4 = local_1c;
    if (uVar4 != 0) {
      local_1c = ASN1_object_size_1e1c60(iVar5,local_1c,local_24);
    }
    if (param_2 != (int *)0x0) {
      if (uVar4 != 0) {
        ASN1_put_object_1e2040(param_2,iVar5,local_4,local_24,(byte)local_20);
      }
      ASN1_put_object_1e2040(param_2,iVar5,iVar8,local_14,(byte)local_10);
      FUN_01197e30(piVar1,param_2,iVar8,param_3[4],local_18,uVar7);
      if ((iVar5 == 2) && (asn1_ex_i2c(param_2), uVar4 != 0)) {
        asn1_ex_i2c(param_2);
        return local_1c;
      }
    }
  }
  return local_1c;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_01197890 @ 0x01197890 (SporeApp(V2).c:2172658) [ci_lift]
size_t FUN_01197890_ghidra(int *param_1, void *param_2, int *param_3, char *param_4)
{
  code *pcVar1;
  int *piVar2;
  size_t *psVar3;
  size_t sVar4;
  int iVar5;
  char **_Src;
  
  if ((*(int *)(param_4 + 0x10) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_4 + 0x10) + 0x18), pcVar1 != (code *)0x0)) {
    sVar4 = (*pcVar1)(param_1,param_2,param_3,param_4);
    return sVar4;
  }
  if (((*param_4 != '\0') || (*(int *)(param_4 + 4) != 1)) && (*param_1 == 0)) {
    return 0xffffffff;
  }
  if (*param_4 == '\x05') {
    iVar5 = *(int *)(*param_1 + 4);
    *param_3 = iVar5;
  }
  else if (*(int *)(param_4 + 4) == -4) {
    piVar2 = (int *)*param_1;
    iVar5 = *piVar2;
    *param_3 = iVar5;
    param_1 = piVar2 + 1;
  }
  else {
    iVar5 = *param_3;
  }
  if (iVar5 < 0xb) {
    if (iVar5 == 10) {
switchD_01197916_caseD_2: ;
      sVar4 = FUN_0119a740((size_t *)*param_1,
                           (int *)(-(uint)(param_2 != (void *)0x0) & (uint)&param_2));
      return sVar4;
    }
    switch(iVar5) {
    case 1: ;
      iVar5 = *param_1;
      if (iVar5 == -1) {
        return 0xffffffff;
      }
      if (*(int *)(param_4 + 4) != -4) {
        if (iVar5 == 0) {
          if (*(int *)(param_4 + 0x14) == 0) {
            return 0xffffffff;
          }
        }
        else if (0 < *(int *)(param_4 + 0x14)) {
          return 0xffffffff;
        }
      }
      param_4 = (char *)CONCAT31(GHIDRA_PART(uint3, param_4, 1),(char)iVar5);
      _Src = &param_4;
      sVar4 = 1;
      break;
    case 2: ;
      goto switchD_01197916_caseD_2;
    case 3: ;
      sVar4 = FUN_0119ac20((size_t *)*param_1,
                           (int *)(-(uint)(param_2 != (void *)0x0) & (uint)&param_2));
      return sVar4;
    default: ;
      goto switchD_01197916_caseD_4;
    case 5: ;
      _Src = (char **)0x0;
      sVar4 = 0;
      break;
    case 6: ;
      _Src = *(char ***)(*param_1 + 0x10);
      sVar4 = *(size_t *)(*param_1 + 0xc);
    }
  }
  else {
    if ((iVar5 == 0x102) || (iVar5 == 0x10a)) goto switchD_01197916_caseD_2;
switchD_01197916_caseD_4: ;
    psVar3 = (size_t *)*param_1;
    if ((*(int *)(param_4 + 0x14) == 0x800) && ((psVar3[3] & 0x10) != 0)) {
      if (param_2 != (void *)0x0) {
        psVar3[2] = (size_t)param_2;
        *psVar3 = 0;
      }
      return 0xfffffffe;
    }
    _Src = (char **)psVar3[2];
    sVar4 = *psVar3;
  }
  if ((param_2 != (void *)0x0) && (sVar4 != 0)) {
    memcpy(param_2,_Src,sVar4);
  }
  return sVar4;
}

// FUN_01197a10 @ 0x01197a10 (SporeApp(V2).c:2172755) [ci_lift, frame, regvars]
size_t FUN_01197a10_ghidra(int *param_1, int *param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x8);
  byte param_4 = (byte)param_4_;
  size_t sVar1;
  char *unaff_EBX;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = *(int *)(unaff_EBX + 4);
  iVar2 = 0;
  sVar1 = FUN_01197890(param_1,(void *)0x0,&local_8,unaff_EBX);
  if (((local_8 == 0x10) || (local_8 == 0x11)) || (local_4 = 1, local_8 == -3)) {
    local_4 = 0;
  }
  if (sVar1 == 0xffffffff) {
    return 0;
  }
  if (sVar1 == 0xfffffffe) {
    iVar2 = 2;
    sVar1 = 0;
  }
  if (param_3 == -1) {
    param_3 = local_8;
  }
  if (param_2 != (int *)0x0) {
    if (local_4 != 0) {
      ASN1_put_object_1e2040(param_2,iVar2,sVar1,param_3,param_4);
    }
    FUN_01197890(param_1,(void *)*param_2,&local_8,unaff_EBX);
    if (iVar2 == 0) {
      *param_2 = *param_2 + sVar1;
    }
    else {
      asn1_ex_i2c(param_2);
    }
  }
  if (local_4 != 0) {
    sVar1 = ASN1_object_size_1e1c60(iVar2,sVar1,param_3);
    return sVar1;
  }
  return sVar1;
}
#undef local_8
#undef local_4

// FUN_01197af0 @ 0x01197af0 (SporeApp(V2).c:2172801) [ci_lift, frame, vcall_unknown_this]
size_t FUN_01197af0_ghidra(int *param_1, int *param_2, uint *param_3, int param_4, uint param_5)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  size_t sVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
#define local_10 GHIDRA_FVAR(size_t, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  puVar1 = param_3;
  uVar2 = param_3[4];
  local_4 = (byte *)0x0;
  local_c = 1;
  local_8 = (code *)0x0;
  if (((char)*param_3 != '\0') && (*param_1 == 0)) {
    return 0;
  }
  if ((uVar2 != 0) && (*(code **)(uVar2 + 0x10) != (code *)0x0)) {
    local_8 = *(code **)(uVar2 + 0x10);
  }
  pcVar3 = local_8;
  bVar9 = (byte)param_5;
  switch((char)*param_3) {
  case '\0': ;
    if ((uint *)param_3[2] == (uint *)0x0) {
      sVar4 = FUN_01197a10(param_1,param_2,param_4,bVar9);
      return sVar4;
    }
    sVar4 = FUN_01197550(param_1,param_2,(uint *)param_3[2],param_5);
    return sVar4;
  case '\x02': ;
    if ((local_8 == (code *)0x0) || (iVar5 = (*local_8)(6,param_1,param_3), iVar5 != 0)) {
      iVar5 = asn1_set_choice_selector(param_1,(int)param_3);
      if ((-1 < iVar5) && (iVar5 < (int)param_3[3])) {
        puVar1 = (uint *)(param_3[2] + iVar5 * 0x14);
        piVar7 = asn1_get_field_ptr_1e3340(param_1,puVar1);
        sVar4 = FUN_01197550(piVar7,param_2,puVar1,param_5);
        return sVar4;
      }
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(7,param_1,param_3);
      }
    }
    break;
  case '\x03': ;
    if (param_2 != (int *)0x0) {
      local_4 = (byte *)*param_2;
    }
    sVar4 = (**(code **)(uVar2 + 0xc))(*param_1,param_2);
    if (param_2 != (int *)0x0) {
      if (param_4 != -1) {
        *local_4 = *local_4 & 0x20 | bVar9 | (byte)param_4;
        return sVar4;
      }
      return sVar4;
    }
    return sVar4;
  case '\x04': ;
    sVar4 = (**(code **)(uVar2 + 0x14))(param_1,param_2,param_3,param_4,param_5);
    return sVar4;
  case '\x05': ;
    sVar4 = FUN_01197a10(param_1,param_2,-1,bVar9);
    return sVar4;
  case '\x06': ;
    if ((param_5 & 0x800) != 0) {
      local_c = 2;
    }
  case '\x01': ;
    iVar5 = FUN_0119b0f0(&local_10,param_2,param_1,(int)param_3);
    if (-1 < iVar5) {
      if (0 < iVar5) {
        return local_10;
      }
      local_10 = 0;
      if (param_4 == -1) {
        param_5 = param_5 & 0xffffff3f;
        param_4 = 0x10;
      }
      if ((pcVar3 == (code *)0x0) || (iVar5 = (*pcVar3)(6,param_1,param_3), iVar5 != 0)) {
        iVar5 = 0;
        puVar6 = param_3 + 3;
        param_3 = (uint *)param_3[2];
        if (0 < (int)*puVar6) {
          do {
            puVar6 = FUN_0119b180(param_1,param_3,1);
            if (puVar6 == (uint *)0x0) {
              return 0;
            }
            piVar7 = asn1_get_field_ptr_1e3340(param_1,puVar6);
            iVar8 = FUN_01197550(piVar7,(int *)0x0,puVar6,param_5);
            local_10 = local_10 + iVar8;
            param_3 = param_3 + 5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puVar1[3]);
        }
        local_4 = (byte *)ASN1_object_size_1e1c60(local_c,local_10,param_4);
        if (param_2 == (int *)0x0) {
          return (size_t)local_4;
        }
        ASN1_put_object_1e2040(param_2,local_c,local_10,param_4,(byte)param_5);
        param_3 = (uint *)puVar1[2];
        iVar5 = 0;
        if (0 < (int)puVar1[3]) {
          do {
            puVar6 = FUN_0119b180(param_1,param_3,1);
            if (puVar6 == (uint *)0x0) {
              return 0;
            }
            piVar7 = asn1_get_field_ptr_1e3340(param_1,puVar6);
            FUN_01197550(piVar7,param_2,puVar6,param_5);
            param_3 = param_3 + 5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puVar1[3]);
        }
        if (local_c == 2) {
          asn1_ex_i2c(param_2);
        }
        if ((local_8 == (code *)0x0) || (iVar5 = (*local_8)(7,param_1,puVar1), iVar5 != 0)) {
          return (size_t)local_4;
        }
      }
    }
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01197e30 @ 0x01197e30
/* GHIDRA-STUB: body failed to compile as C: expected expression before ')' token @@ _PtFuncCompare = (_PtFuncCompare *)&_PtFuncCompare_01197800; */
undefined4 FUN_01197e30_ghidra(int *param_1, int *param_2, int param_3, uint *param_4, int param_5, uint param_6)
{
  ghidra_unimplemented("FUN_01197e30_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  undefined1 *_Base;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  size_t *psVar6;
  char *pcVar7;
  size_t _SizeOfElements;
  undefined4 uVar8;
  _PtFuncCompare *_PtFuncCompare;
  undefined1 *local_10;
  int local_c;
  undefined1 *local_8;
  undefined1 *local_4;
  
  iVar3 = 0;
  local_10 = (undefined1 *)0x0;
  if ((param_5 == 0) || (iVar1 = ASN1_item_d2i(param_1), iVar1 < 2)) {
    iVar1 = 0;
    iVar3 = ASN1_item_d2i(param_1);
    if (0 < iVar3) {
      do {
        local_c = sk_value(param_1,iVar1);
        FUN_01197af0(&local_c,param_2,param_4,-1,param_6);
        iVar1 = iVar1 + 1;
        iVar3 = ASN1_item_d2i(param_1);
      } while (iVar1 < iVar3);
      return 1;
    }
  }
  else {
    uVar8 = 0x1c7;
    pcVar7 = ".\\crypto\\asn1\\tasn_enc.c";
    iVar1 = ASN1_item_d2i(param_1);
    _Base = ERR_put_error_166c90(iVar1 * 0xc,pcVar7,uVar8);
    local_8 = _Base;
    local_10 = ERR_put_error_166c90(param_3,".\\crypto\\asn1\\tasn_enc.c",0x1c8);
    if ((_Base == (undefined1 *)0x0) || (local_10 == (undefined1 *)0x0)) {
      return 0;
    }
    local_4 = local_10;
    iVar1 = ASN1_item_d2i(param_1);
    if (0 < iVar1) {
      piVar5 = (int *)(_Base + 8);
      do {
        local_c = sk_value(param_1,iVar3);
        piVar5[-2] = (int)local_10;
        sVar2 = FUN_01197af0(&local_c,(int *)&local_10,param_4,-1,param_6);
        piVar5[-1] = sVar2;
        *piVar5 = local_c;
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 3;
        iVar1 = ASN1_item_d2i(param_1);
        _Base = local_8;
      } while (iVar3 < iVar1);
    }
    _PtFuncCompare = (_PtFuncCompare *)&_PtFuncCompare_01197800;
    _SizeOfElements = 0xc;
    sVar2 = ASN1_item_d2i(param_1);
    qsort(_Base,sVar2,_SizeOfElements,_PtFuncCompare);
    local_10 = (undefined1 *)*param_2;
    iVar1 = 0;
    iVar3 = ASN1_item_d2i(param_1);
    if (0 < iVar3) {
      psVar6 = (size_t *)(_Base + 4);
      do {
        memcpy(local_10,(void *)psVar6[-1],*psVar6);
        local_10 = local_10 + *psVar6;
        iVar1 = iVar1 + 1;
        psVar6 = psVar6 + 3;
        iVar3 = ASN1_item_d2i(param_1);
      } while (iVar1 < iVar3);
    }
    *param_2 = (int)local_10;
    if (param_5 == 2) {
      iVar1 = 0;
      iVar3 = ASN1_item_d2i(param_1);
      if (0 < iVar3) {
        puVar4 = (undefined4 *)(_Base + 8);
        do {
          sk_set_1a4160(param_1,iVar1,*puVar4);
          iVar1 = iVar1 + 1;
          puVar4 = puVar4 + 3;
          iVar3 = ASN1_item_d2i(param_1);
        } while (iVar1 < iVar3);
      }
    }
    CRYPTO_free_1654c0(_Base);
    CRYPTO_free_1654c0(local_4);
  }
  return 1;
#endif

// FUN_01198020 @ 0x01198020 (SporeApp(V2).c:2173037) [ci_lift, frame, regvars]
size_t FUN_01198020_ghidra(undefined4 param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  size_t sVar2;
  undefined1 *puVar3;
  uint unaff_EBX;
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  puVar1 = param_3;
  if ((param_2 != (int *)0x0) && (*param_2 == 0)) {
    sVar2 = FUN_01197af0(&param_1,(int *)0x0,param_3,-1,unaff_EBX);
    if (0 < (int)sVar2) {
      puVar3 = ERR_put_error_166c90(sVar2,".\\crypto\\asn1\\tasn_enc.c",0x71);
      if (puVar3 != (undefined1 *)0x0) {
        local_4 = puVar3;
        FUN_01197af0(&param_1,(int *)&local_4,puVar1,-1,unaff_EBX);
        *param_2 = (int)puVar3;
        return sVar2;
      }
      sVar2 = 0xffffffff;
    }
    return sVar2;
  }
  sVar2 = FUN_01197af0(&param_1,param_2,param_3,-1,unaff_EBX);
  return sVar2;
}
#undef local_4

// FUN_011980b0 @ 0x011980b0 (SporeApp(V2).c:2173067) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011980b0_ghidra(undefined4 param_1, int *param_2, uint *param_3)
{
  return (undefined4)FUN_01198020(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011980d0 @ 0x011980d0 (SporeApp(V2).c:2173076)
uint FUN_011980d0(int *param_1, char *param_2)
{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_2 != (char *)0x0) {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 8),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x011980ea. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
    if (*param_2 != '\x05') {
      uVar4 = *(undefined4 *)(param_2 + 4);
      goto LAB_011980f9;
    }
  }
  uVar4 = 0xffffffff;
LAB_011980f9: ;
  switch(uVar4) {
  case 1: ;
    if (param_2 != (char *)0x0) {
      *param_1 = *(int *)(param_2 + 0x14);
      return 1;
    }
    *param_1 = -1;
    return 1;
  case 5: ;
    *param_1 = 1;
    return 1;
  case 6: ;
    ppuVar2 = FUN_0117f770(0);
    *param_1 = (int)ppuVar2;
    return 1;
  case 0xfffffffc: ;
    break;
  default: ;
    puVar3 = ASN1_STRING_type_new_1e1e00(uVar4);
    *param_1 = (int)puVar3;
    return (uint)(*param_1 != 0);
  }
  puVar3 = (undefined4 *)ERR_put_error_166c90(8,".\\crypto\\asn1\\tasn_new.c",0x167);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar3[1] = 0;
  *puVar3 = 0xffffffff;
  *param_1 = (int)puVar3;
  return (uint)(*param_1 != 0);
}

// ASN1_item_ex_free @ 0x011981d0 (SporeApp(V2).c:2173135) [ci_lift, unknown_ret, vcall_this_var]
undefined4 ASN1_item_ex_free_ghidra(undefined4 *param_1, char *param_2)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 != (char *)0x0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      if ((*param_2 != '\x05') && (*(int *)(param_2 + 4) == 1)) {
        *param_1 = *(undefined4 *)(param_2 + 0x14);
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 0x10);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x011981ea. Too many branches
                    // WARNING: Treating indirect jump as call
        (*UNRECOVERED_JUMPTABLE)((void *)(param_2 + 0x10));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01198210 @ 0x01198210 (SporeApp(V2).c:2173163) [ci_lift, code_label, regvars, vcall_unknown_this]
undefined4 FUN_01198210_ghidra(undefined *param_1)
{
  extern uint LAB_011983df();
  code *pcVar1;
  undefined *puVar2;
  char *in_EAX;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint *unaff_EDI;
  
  puVar2 = param_1;
  if ((*(int *)(in_EAX + 0x10) == 0) ||
     (param_1 = *(undefined **)(*(int *)(in_EAX + 0x10) + 0x10), param_1 == (undefined *)0x0)) {
    param_1 = (undefined *)0x0;
  }
  if (puVar2 == (undefined *)0x0) {
    *unaff_EDI = 0;
  }
  switch(*in_EAX) {
  case '\0': ;
    if (*(uint **)(in_EAX + 8) == (uint *)0x0) goto switchD_01198249_caseD_5;
    uVar3 = FUN_011984b0((int *)unaff_EDI,*(uint **)(in_EAX + 8));
    break;
  case '\x01': ;
  case '\x06': ;
    if (param_1 != (undefined *)0x0) {
      iVar4 = (*(code *)param_1)(0);
      if (iVar4 == 0) goto LAB_011983c0;
      if (iVar4 == 2) {
        return 1;
      }
    }
    if (puVar2 == (undefined *)0x0) {
      puVar5 = ERR_put_error_166c90(*(int *)(in_EAX + 0x14),".\\crypto\\asn1\\tasn_new.c",0xbf);
      *unaff_EDI = (uint)puVar5;
      if (puVar5 == (undefined1 *)0x0) goto LAB_011983df;
      memset(puVar5,0,*(size_t *)(in_EAX + 0x14));
      FUN_0119af90((int *)unaff_EDI,0,in_EAX);
      asn1_enc_init((int *)unaff_EDI,(int)in_EAX);
    }
    puVar8 = *(uint **)(in_EAX + 8);
    iVar4 = 0;
    if (0 < *(int *)(in_EAX + 0xc)) {
      do {
        piVar6 = asn1_get_field_ptr_1e3340((int *)unaff_EDI,puVar8);
        iVar7 = FUN_011984b0(piVar6,puVar8);
        if (iVar7 == 0) goto LAB_011983df;
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 5;
      } while (iVar4 < *(int *)(in_EAX + 0xc));
    }
    if (param_1 == (undefined *)0x0) {
      return 1;
    }
    iVar4 = (*(code *)param_1)(1);
    if (iVar4 != 0) {
      return 1;
    }
    goto LAB_011983c0;
  case '\x02': ;
    if (param_1 != (undefined *)0x0) {
      iVar4 = (*(code *)param_1)(0);
      if (iVar4 == 0) goto LAB_011983c0;
      if (iVar4 == 2) {
        return 1;
      }
    }
    if (puVar2 == (undefined *)0x0) {
      puVar5 = ERR_put_error_166c90(*(int *)(in_EAX + 0x14),".\\crypto\\asn1\\tasn_new.c",0xa3);
      *unaff_EDI = (uint)puVar5;
      if (puVar5 == (undefined1 *)0x0) goto LAB_011983df;
      memset(puVar5,0,*(size_t *)(in_EAX + 0x14));
    }
    asn1_set_choice_selector_1e3100((int *)unaff_EDI,0xffffffff,(int)in_EAX);
    if (param_1 == (undefined *)0x0) {
      return 1;
    }
    iVar4 = (*(code *)param_1)(1);
    if (iVar4 != 0) {
      return 1;
    }
LAB_011983c0: ;
    FUN_01180d50(0xd,0x79,100,0,0);
    FUN_01198900();
    return 0;
  case '\x03': ;
    if (*(undefined4 **)(in_EAX + 0x10) == (undefined4 *)0x0) {
      return 1;
    }
    pcVar1 = (code *)**(undefined4 **)(in_EAX + 0x10);
    if (pcVar1 == (code *)0x0) {
      return 1;
    }
    uVar3 = (*pcVar1)();
    *unaff_EDI = uVar3;
    break;
  case '\x04': ;
    if (*(int *)(in_EAX + 0x10) == 0) {
      return 1;
    }
    pcVar1 = *(code **)(*(int *)(in_EAX + 0x10) + 4);
    if (pcVar1 == (code *)0x0) {
      return 1;
    }
    uVar3 = (*pcVar1)();
    break;
  case '\x05': ;
switchD_01198249_caseD_5: ;
    uVar3 = FUN_011980d0((int *)unaff_EDI,in_EAX);
    break;
  default: ;
    goto switchD_01198249_default;
  }
  if (uVar3 == 0) {
LAB_011983df: ;
    FUN_01180d50(0xd,0x79,0x41,0,0);
    return 0;
  }
switchD_01198249_default: ;
  return 1;
}

// FUN_01198420 @ 0x01198420
/* GHIDRA-STUB: body failed to compile as C: expected ')' before '::' token @@ switch((&switchD_01198428::switchdataD_01198474)[uVar3]) { */
void FUN_01198420_ghidra(undefined4 param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_01198420_ghidra");
}
#if 0
  uint *puVar1;
  code *pcVar2;
  char *in_EAX;
  uint uVar3;
  
  uVar3 = (uint)*in_EAX;
  if (6 < uVar3) {
    return;
  }
  do {
    switch((&switchD_01198428::switchdataD_01198474)[uVar3]) {
    case (undefined *)0x119842f:
      puVar1 = *(uint **)(in_EAX + 8);
      if (puVar1 == (uint *)0x0) goto switchD_01198428_caseD_1198460;
      break;
    case (undefined *)0x119844a:
      if ((*(int *)(in_EAX + 0x10) != 0) &&
         (pcVar2 = *(code **)(*(int *)(in_EAX + 0x10) + 0xc), pcVar2 != (code *)0x0)) {
        (*pcVar2)(param_2,in_EAX);
        return;
      }
    case (undefined *)0x119846b:
switchD_01198428_caseD_119846b:
      *param_2 = 0;
      return;
    case (undefined *)0x1198460:
switchD_01198428_caseD_1198460:
      ASN1_item_ex_free(param_2,in_EAX);
      return;
    }
    if ((*puVar1 & 0x306) != 0) goto switchD_01198428_caseD_119846b;
    in_EAX = (char *)puVar1[4];
    uVar3 = (uint)*in_EAX;
    if (6 < uVar3) {
      return;
    }
  } while( true );
#endif

// FUN_01198490 @ 0x01198490 (SporeApp(V2).c:2173335) [ci_lift]
void FUN_01198490_ghidra(void)
{
  FUN_01198210((undefined *)0x0);
  return;
}

// FUN_011984b0 @ 0x011984b0 (SporeApp(V2).c:2173344) [ci_lift]
undefined4 FUN_011984b0_ghidra(int *param_1, uint *param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *param_2;
  if ((uVar1 & 1) != 0) {
    if ((uVar1 & 0x306) != 0) {
      *param_1 = 0;
      return 1;
    }
    FUN_01198420(uVar1,param_1);
    return 1;
  }
  if ((uVar1 & 0x300) != 0) {
    *param_1 = 0;
    return 1;
  }
  if ((uVar1 & 6) != 0) {
    iVar2 = sk_set();
    if (iVar2 == 0) {
      FUN_01180d50(0xd,0x85,0x41,0,0);
      return 0;
    }
    *param_1 = iVar2;
    return 1;
  }
  uVar3 = FUN_01198210((undefined *)(uVar1 & 0x400));
  return uVar3;
}

// ASN1_item_free @ 0x01198550 (SporeApp(V2).c:2173379) [ci_lift]
undefined4 ASN1_item_free_ghidra(void)
{
  FUN_01198210((undefined *)0x0);
  return 0;
}

// FUN_01198580 @ 0x01198580 (SporeApp(V2).c:2173388) [ci_lift, code_label, unknown_ret]
undefined4 FUN_01198580_ghidra(int *param_1, char *param_2)
{
  extern uint LAB_011985c6();
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  
  if (param_2 == (char *)0x0) {
    iVar1 = *(int *)*param_1;
    param_1 = (int *)*param_1 + 1;
  }
  else {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 0xc),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0119859c. Too many branches
                    // WARNING: Treating indirect jump as call
      (*UNRECOVERED_JUMPTABLE)();
      return GHIDRA_UNKNOWN_RET;
    }
    if (*param_2 == '\x05') {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(param_2 + 4);
      if (iVar1 == 1) goto LAB_011985c6;
    }
  }
  if (*param_1 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
LAB_011985c6: ;
  switch(iVar1) {
  case 1: ;
    break;
  case 6: ;
    ASN1_BIT_STRING_free((int *)*param_1);
    *param_1 = 0;
    return GHIDRA_UNKNOWN_RET;
  case -4: ;
    FUN_01198580(param_1,(char *)0x0);
    CRYPTO_free_1654c0(*param_1);
    *param_1 = 0;
    return GHIDRA_UNKNOWN_RET;
  default: ;
    FUN_01199db0(*param_1);
    *param_1 = 0;
  case 5: ;
    *param_1 = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_2 == (char *)0x0) {
    *param_1 = -1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *(int *)(param_2 + 0x14);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01198660 @ 0x01198660 (SporeApp(V2).c:2173448) [ci_lift, regvars, vcall_unknown_this]
void FUN_01198660_ghidra(int param_1)
{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  char *unaff_ESI;
  int *unaff_EDI;
  code *local_8;
  int iStack_4;
  
  iVar1 = *(int *)(unaff_ESI + 0x10);
  if (unaff_EDI == (int *)0x0) {
    return;
  }
  if ((*unaff_ESI != '\0') && (*unaff_EDI == 0)) {
    return;
  }
  if ((iVar1 == 0) || (local_8 = *(code **)(iVar1 + 0x10), local_8 == (code *)0x0)) {
    local_8 = (code *)0x0;
  }
  switch(*unaff_ESI) {
  case '\0': ;
    if (*(uint **)(unaff_ESI + 8) != (uint *)0x0) {
      FUN_01198850(unaff_EDI,*(uint **)(unaff_ESI + 8));
      return;
    }
  case '\x05': ;
    FUN_01198580(unaff_EDI,unaff_ESI);
    return;
  case '\x01': ;
  case '\x06': ;
    iVar1 = FUN_0119af90(unaff_EDI,-1,unaff_ESI);
    if (0 < iVar1) {
      return;
    }
    if ((local_8 != (code *)0x0) && (iVar1 = (*local_8)(2), iVar1 == 2)) {
      return;
    }
    FUN_0119b020(unaff_EDI,(int)unaff_ESI);
    puVar4 = (uint *)(*(int *)(unaff_ESI + 8) + -0x14 + *(int *)(unaff_ESI + 0xc) * 0x14);
    iStack_4 = 0;
    if (0 < *(int *)(unaff_ESI + 0xc)) {
      do {
        puVar2 = FUN_0119b180(unaff_EDI,puVar4,0);
        if (puVar2 != (uint *)0x0) {
          piVar3 = asn1_get_field_ptr_1e3340(unaff_EDI,puVar2);
          FUN_01198850(piVar3,puVar2);
        }
        iStack_4 = iStack_4 + 1;
        puVar4 = puVar4 + -5;
      } while (iStack_4 < *(int *)(unaff_ESI + 0xc));
    }
    goto LAB_011987fb;
  case '\x02': ;
    if ((local_8 != (code *)0x0) && (iVar1 = (*local_8)(2), iVar1 == 2)) {
      return;
    }
    iVar1 = asn1_set_choice_selector(unaff_EDI,(int)unaff_ESI);
    if (local_8 != (code *)0x0) {
      (*local_8)(2);
    }
    if ((-1 < iVar1) && (iVar1 < *(int *)(unaff_ESI + 0xc))) {
      puVar4 = (uint *)(*(int *)(unaff_ESI + 8) + iVar1 * 0x14);
      piVar3 = asn1_get_field_ptr_1e3340(unaff_EDI,puVar4);
      FUN_01198850(piVar3,puVar4);
    }
LAB_011987fb: ;
    if (local_8 != (code *)0x0) {
      (*local_8)(3);
    }
    if (param_1 == 0) {
      CRYPTO_free_1654c0(*unaff_EDI);
      *unaff_EDI = 0;
    }
    break;
  case '\x03': ;
    if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x01198754. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(iVar1 + 4))();
      return;
    }
    break;
  case '\x04': ;
    if ((iVar1 != 0) && (*(code **)(iVar1 + 8) != (code *)0x0)) {
      (**(code **)(iVar1 + 8))();
      return;
    }
  }
  return;
}

// FUN_01198850 @ 0x01198850 (SporeApp(V2).c:2173544) [ci_lift]
void FUN_01198850_ghidra(undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((*param_2 & 6) == 0) {
    FUN_01198660(*param_2 & 0x400);
    return;
  }
  piVar1 = (int *)*param_1;
  iVar3 = 0;
  iVar2 = ASN1_item_d2i(piVar1);
  if (0 < iVar2) {
    do {
      sk_value(piVar1,iVar3);
      FUN_01198660(0);
      iVar3 = iVar3 + 1;
      iVar2 = ASN1_item_d2i(piVar1);
    } while (iVar3 < iVar2);
  }
  OPENSSL_NONPIC_relocated((int)piVar1);
  *param_1 = 0;
  return;
}

// ASN1_item_free_1e0b30 @ 0x011988e0 (SporeApp(V2).c:2173573) [ci_lift, unknown_ret]
undefined4 ASN1_item_free_1e0b30_ghidra(void)
{
  FUN_01198660(0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01198900 @ 0x01198900 (SporeApp(V2).c:2173582) [ci_lift]
void FUN_01198900_ghidra(void)
{
  FUN_01198660(0);
  return;
}

// FUN_01198920 @ 0x01198920 (SporeApp(V2).c:2173591)
void FUN_01198920(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    if ((byte *)*param_1 != (byte *)0x0) {
      policy_data_free_22f300((byte *)*param_1);
    }
    if ((int *)param_1[1] != (int *)0x0) {
      sk_pop_free_1a43b0((int *)param_1[1],policy_data_free_22f300);
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// X509_policy_tree_level_count @ 0x01198960 (SporeApp(V2).c:2173608) [frame]
undefined4 X509_policy_tree_level_count(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = param_2;
  iVar1 = ECDSA_do_verify(*(undefined4 *)(param_1 + 4),(int)local_10);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = sk_value(*(int **)(param_1 + 4),iVar1);
  return uVar2;
}
#undef local_10
#undef local_c

// FUN_011989c0 @ 0x011989c0 (SporeApp(V2).c:2173627) [ci_lift, regvars]
undefined4 FUN_011989c0_ghidra(uint *param_1)
{
  int *in_EAX;
  uint uVar1;
  
  if (in_EAX != (int *)0x0) {
    if (in_EAX[1] == 0x102) {
      return 0;
    }
    uVar1 = FUN_0119aaa0(in_EAX);
    *param_1 = uVar1;
  }
  return 1;
}

// FUN_011989f0 @ 0x011989f0 (SporeApp(V2).c:2173645) [ci_lift, code_label, regvars]
int FUN_011989f0_ghidra(int param_1, int param_2)
{
  extern uint LAB_01198a95();
  extern uint LAB_01198aad();
  extern uint LAB_0119ced0();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *unaff_EBX;
  int iVar5;
  int local_4;
  
  piVar1 = *(int **)(param_1 + 0x40);
  iVar5 = 0;
  local_4 = 0;
  iVar2 = ASN1_item_d2i(unaff_EBX);
  if (iVar2 != 0) {
    puVar3 = sk_new_1a3ed0(&DAT_011989a0);
    piVar1[1] = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      iVar2 = ASN1_item_d2i(unaff_EBX);
      if (0 < iVar2) {
        do {
          puVar4 = (uint *)sk_value(unaff_EBX,iVar5);
          puVar4 = policy_node_cmp_new(puVar4,0,param_2);
          if (puVar4 == (uint *)0x0) goto LAB_01198ac9;
          iVar2 = FUN_0117fa60(puVar4[1]);
          if (iVar2 != 0x2ea) {
            iVar2 = ECDSA_do_verify(piVar1[1],(int)puVar4);
            if (iVar2 != -1) goto LAB_01198aad;
            iVar2 = lh_doall((int *)piVar1[1],puVar4);
            if (iVar2 != 0) goto LAB_01198a95;
LAB_01198ac0: ;
            policy_data_free_22f300((byte *)puVar4);
            goto LAB_01198ac9;
          }
          if (*piVar1 != 0) {
LAB_01198aad: ;
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x400;
            local_4 = -1;
            goto LAB_01198ac0;
          }
          *piVar1 = (int)puVar4;
LAB_01198a95: ;
          iVar5 = iVar5 + 1;
          iVar2 = ASN1_item_d2i(unaff_EBX);
        } while (iVar5 < iVar2);
      }
      local_4 = 1;
    }
  }
LAB_01198ac9: ;
  sk_pop_free_1a43b0(unaff_EBX,&LAB_0119ced0);
  if (local_4 < 1) {
    sk_pop_free_1a43b0((int *)piVar1[1],policy_data_free_22f300);
    piVar1[1] = 0;
  }
  return local_4;
}

// FUN_01198b00 @ 0x01198b00 (SporeApp(V2).c:2173706) [ci_lift, code_label, frame, regvars]
int FUN_01198b00_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01198b7d();
  extern uint LAB_01198b84();
  extern uint LAB_01198be2();
  extern uint LAB_01198c65();
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EDI;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  local_8 = 0;
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x18,".\\crypto\\x509v3\\pcy_cache.c",0x89);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  local_4 = puVar1 + 3;
  *local_4 = 0xffffffff;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  unaff_EDI[0x10] = (int)puVar1;
  puVar2 = (undefined4 *)FUN_01180210(unaff_EDI,0x191,&local_c,(int *)0x0);
  iVar4 = local_8;
  if (puVar2 == (undefined4 *)0x0) {
    if (local_c != -1) goto LAB_01198b7d;
LAB_01198be2: ;
    iVar4 = FUN_01180210(unaff_EDI,0x59,&local_c,(int *)0x0);
    if (iVar4 == 0) {
      iVar4 = local_8;
      if (local_c == -1) {
        return 1;
      }
    }
    else {
      local_c = FUN_011989f0((int)unaff_EDI,local_c);
      if (local_c < 1) {
        return local_c;
      }
      piVar5 = (int *)FUN_01180210(unaff_EDI,0x2eb,&local_c,(int *)0x0);
      if (piVar5 == (int *)0x0) {
        iVar4 = local_8;
        if (local_c == -1) {
LAB_01198c65: ;
          iVar4 = FUN_01180210(unaff_EDI,0x2ec,&local_c,(int *)0x0);
          if (iVar4 == 0) {
            if (local_c == -1) goto LAB_01198b84;
          }
          else {
            iVar6 = FUN_011989c0(local_4);
            if (iVar6 != 0) goto LAB_01198b84;
          }
        }
      }
      else {
        local_c = policy_cache_set_mapping((int)unaff_EDI,piVar5);
        iVar4 = local_8;
        if (0 < local_c) goto LAB_01198c65;
      }
    }
  }
  else {
    piVar5 = (int *)*puVar2;
    if (piVar5 == (int *)0x0) {
      if (puVar2[1] != 0) {
LAB_01198bcf: ;
        iVar6 = FUN_011989c0(puVar1 + 5);
        iVar4 = local_8;
        if (iVar6 != 0) goto LAB_01198be2;
      }
    }
    else if (piVar5[1] != 0x102) {
      uVar3 = FUN_0119aaa0(piVar5);
      puVar1[4] = uVar3;
      goto LAB_01198bcf;
    }
  }
LAB_01198b7d: ;
  unaff_EDI[10] = unaff_EDI[10] | 0x400;
LAB_01198b84: ;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0119bf70();
  }
  if (iVar4 != 0) {
    FUN_01197400();
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01198cb0 @ 0x01198cb0 (SporeApp(V2).c:2173802) [ci_lift]
undefined4 FUN_01198cb0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x40) == 0) {
    FUN_01181540(9,3,".\\crypto\\x509v3\\pcy_cache.c",0xfc);
    FUN_01198b00();
    FUN_01181540(10,3,".\\crypto\\x509v3\\pcy_cache.c",0xfe);
  }
  return *(undefined4 *)(param_1 + 0x40);
}

// FUN_01198cf0 @ 0x01198cf0 (SporeApp(V2).c:2173815) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01198cf0_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01198d00 @ 0x01198d00 (SporeApp(V2).c:2173824) [ci_lift]
void FUN_01198d00_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_01198d20 @ 0x01198d20 (SporeApp(V2).c:2173833)
void FUN_01198d20(uint *param_1, int *param_2, int *param_3)
{
  ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return;
}

// FUN_01198d40 @ 0x01198d40 (SporeApp(V2).c:2173842) [ci_lift]
void FUN_01198d40_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// X509_CERT_AUX_free_1e1010 @ 0x01198d60 (SporeApp(V2).c:2173851) [ci_lift, code_label, frame, global_type_by_use, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#undef s_0123456789ABCDEF_015cda5c
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
#define s_0123456789ABCDEF_015cda5c (*(undefined4 * *)GIMG(0x15cda5c))
undefined4 X509_CERT_AUX_free_1e1010_ghidra(undefined4 *param_1, char *param_2, size_t param_3)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01198e8c();
  extern uint LAB_01198f43();
  extern uint LAB_01199066();
  extern uint LAB_0119908d();
  char cVar1;
  uint *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  size_t _Size;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FARR(int, [4], 0x7c)
#define local_6c GHIDRA_FVAR(char *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(char *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FARR(char, [80], 0x54)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_80;
  piVar11 = (int *)0x0;
  local_5c = param_1;
  local_6c = param_2;
  local_80 = (int *)0x0;
  if (param_2 == (char *)0x0) {
    piVar11 = FUN_01184770();
    local_80 = piVar11;
    if ((piVar11 == (int *)0x0) || (iVar4 = FUN_011847f0(piVar11,200), iVar4 == 0)) {
LAB_01199066: ;
      FUN_01180d50(0xb,0x74,0x41,0,0);
      if (piVar11 != (int *)0x0) {
        FUN_011847b0((int)piVar11);
      }
      goto LAB_01199099;
    }
    *(undefined1 *)piVar11[1] = 0;
    param_3 = 200;
  }
  if (param_1 == (undefined4 *)0x0) {
    if (piVar11 != (int *)0x0) {
      local_6c = (char *)piVar11[1];
      CRYPTO_free_1654c0(piVar11);
    }
    pcVar6 = local_6c;
    strncpy(local_6c,"NO X509_NAME",param_3);
    pcVar6[param_3 - 1] = '\0';
  }
  else {
    local_60 = 0;
    local_68 = 0;
    iVar4 = ASN1_item_d2i((undefined4 *)*param_1);
    if (0 < iVar4) {
      do {
        piVar11 = (int *)sk_value((int *)*param_1,local_68);
        local_58 = piVar11;
        uVar5 = FUN_0117fa60(*piVar11);
        if (uVar5 == 0) {
LAB_01198e8c: ;
          FUN_01199740(local_54,0x50,*piVar11);
          local_64 = local_54;
        }
        else {
          local_64 = OBJ_nid2sn(uVar5);
          if (local_64 == (char *)0x0) goto LAB_01198e8c;
        }
        pcVar6 = local_64;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        _Size = (int)pcVar6 - (int)(local_64 + 1);
        puVar2 = (uint *)piVar11[1];
        uVar5 = *puVar2;
        uVar8 = puVar2[2];
        if (puVar2[1] == 0x1b) {
          uVar7 = uVar5 & 0x80000003;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
          }
          if (uVar7 != 0) goto LAB_01198f43;
          uVar7 = 0;
          local_7c[2] = 0;
          local_7c[1] = 0;
          local_7c[0] = 0;
          iVar4 = 0;
          if (0 < (int)uVar5) {
            do {
              if (*(char *)(uVar7 + uVar8) != '\0') {
                local_7c[uVar7 & 3] = 1;
              }
              uVar7 = uVar7 + 1;
              iVar4 = local_7c[0];
            } while ((int)uVar7 < (int)uVar5);
          }
          if ((iVar4 == 0 && local_7c[1] == 0) && local_7c[2] == 0) {
            local_7c[2] = 0;
            local_7c[1] = 0;
            local_7c[0] = 0;
            local_7c[3] = 1;
          }
          else {
            local_7c[3] = 1;
            local_7c[2] = 1;
            local_7c[1] = 1;
            local_7c[0] = 1;
          }
        }
        else {
LAB_01198f43: ;
          local_7c[3] = 1;
          local_7c[2] = 1;
          local_7c[1] = 1;
          local_7c[0] = 1;
        }
        iVar4 = local_60;
        local_7c[3] = 1;
        uVar7 = 0;
        iVar9 = 0;
        iVar10 = iVar9;
        if (0 < (int)uVar5) {
          do {
            iVar9 = iVar10;
            if (local_7c[uVar7 & 3] != 0) {
              bVar3 = *(byte *)(uVar7 + uVar8);
              iVar9 = iVar10 + 1;
              if ((bVar3 < 0x20) || (0x7e < bVar3)) {
                iVar9 = iVar10 + 4;
              }
            }
            uVar7 = uVar7 + 1;
            iVar10 = iVar9;
          } while ((int)uVar7 < (int)uVar5);
        }
        local_60 = local_60 + 2 + iVar9 + _Size;
        if (local_80 == (int *)0x0) {
          pcVar6 = local_6c;
          if ((int)(param_3 - 1) < local_60) goto LAB_0119908d;
        }
        else {
          iVar9 = FUN_011847f0(local_80,local_60 + 1);
          piVar11 = local_80;
          if (iVar9 == 0) goto LAB_01199066;
          pcVar6 = (char *)local_80[1];
        }
        pcVar6 = pcVar6 + iVar4;
        *pcVar6 = '/';
        pcVar6 = pcVar6 + 1;
        memcpy(pcVar6,local_64,_Size);
        pcVar6[_Size] = '=';
        iVar4 = *(int *)(local_58[1] + 8);
        pbVar12 = (byte *)(pcVar6 + _Size + 1);
        uVar8 = 0;
        if (0 < (int)uVar5) {
          do {
            if (local_7c[uVar8 & 3] != 0) {
              bVar3 = *(byte *)(uVar8 + iVar4);
              uVar7 = (uint)bVar3;
              if (0x5e < uVar7 - 0x20) {
                *pbVar12 = 0x5c;
                pbVar12[1] = 0x78;
                pbVar12[2] = s_0123456789ABCDEF_015cda5c[(int)uVar7 >> 4];
                pbVar12 = pbVar12 + 3;
                bVar3 = s_0123456789ABCDEF_015cda5c[uVar7 & 0xf];
              }
              *pbVar12 = bVar3;
              pbVar12 = pbVar12 + 1;
            }
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar5);
        }
        *pbVar12 = 0;
        iVar9 = local_68 + 1;
        local_68 = iVar9;
        iVar4 = ASN1_item_d2i((undefined4 *)*local_5c);
        param_1 = local_5c;
        piVar11 = local_80;
      } while (iVar9 < iVar4);
    }
    pcVar6 = local_6c;
    if (piVar11 != (int *)0x0) {
      pcVar6 = (char *)piVar11[1];
      CRYPTO_free_1654c0(piVar11);
    }
LAB_0119908d: ;
    if (local_68 == 0) {
      *pcVar6 = '\0';
    }
  }
LAB_01199099: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_80);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_80
#undef local_7c
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_4
#undef DAT_015cfe70
#undef s_0123456789ABCDEF_015cda5c
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))
#define s_0123456789ABCDEF_015cda5c (*(string *)GIMG(0x15cda5c))

// FUN_011990c0 @ 0x011990c0 (SporeApp(V2).c:2174054) [frame]
undefined4 FUN_011990c0(undefined *param_1, undefined *param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
#define puStack_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  puVar1 = param_3;
  if (param_3 == (undefined1 *)0x0) {
    return 0;
  }
  iVar2 = (*(code *)param_1)(param_3,0);
  puVar3 = ERR_put_error_166c90(iVar2 + 10,".\\crypto\\asn1\\a_dup.c",0x4b);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_01180d50(0xd,0x6f,0x41,0,0);
    return 0;
  }
  param_3 = puVar3;
  uVar4 = (*(code *)param_1)(puVar1,&param_3);
  puStack_4 = puVar3;
  uVar4 = (*(code *)param_2)(0,&puStack_4,uVar4);
  CRYPTO_free_1654c0(puVar3);
  return uVar4;
}
#undef puStack_4

// FUN_01199140 @ 0x01199140 (SporeApp(V2).c:2174083) [frame]
uint FUN_01199140(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  if (param_2 == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_011980b0(param_2,&local_4,param_1);
  if (local_4 == 0) {
    FUN_01180d50(0xd,0xbf,0x41,0,0);
    return 0;
  }
  param_2 = local_4;
  uVar2 = ASN1_item_d2i_1a59b0((uint *)0x0,&param_2,piVar1,(char *)param_1);
  CRYPTO_free_1654c0(local_4);
  return uVar2;
}
#undef local_4

// OBJ_dup_1e17c0 @ 0x011991b0 (SporeApp(V2).c:2174107) [code_label]
undefined4 * OBJ_dup_1e17c0(undefined4 *param_1)
{
  extern uint LAB_011992a2();
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *_Dst;
  
  _Dst = (undefined1 *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    return param_1;
  }
  puVar3 = FUN_01199870();
  if (puVar3 == (undefined4 *)0x0) {
    FUN_01180d50(8,0x65,0xd,0,0);
    return (undefined4 *)0x0;
  }
  puVar4 = ERR_put_error_166c90(param_1[3],".\\crypto\\objects\\obj_lib.c",0x52);
  puVar3[4] = puVar4;
  if (puVar4 != (undefined1 *)0x0) {
    if ((void *)param_1[4] != (void *)0x0) {
      memcpy(puVar4,(void *)param_1[4],param_1[3]);
    }
    puVar3[3] = param_1[3];
    puVar3[2] = param_1[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    pcVar5 = (char *)param_1[1];
    if (pcVar5 != (char *)0x0) {
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      _Dst = ERR_put_error_166c90((int)(pcVar5 + (1 - (int)pcVar1)),".\\crypto\\objects\\obj_lib.c",0x5d);
      puVar3[1] = _Dst;
      if (_Dst == (undefined1 *)0x0) goto LAB_011992a2;
      memcpy(_Dst,(void *)param_1[1],(size_t)(pcVar5 + (1 - (int)pcVar1)));
    }
    pcVar5 = (char *)*param_1;
    if (pcVar5 != (char *)0x0) {
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      puVar4 = ERR_put_error_166c90((int)(pcVar5 + (1 - (int)pcVar1)),".\\crypto\\objects\\obj_lib.c",0x67);
      *puVar3 = puVar4;
      if (puVar4 == (undefined1 *)0x0) goto LAB_011992a2;
      memcpy(puVar4,(void *)*param_1,(size_t)(pcVar5 + (1 - (int)pcVar1)));
    }
    puVar3[5] = param_1[5] | 0xd;
    return puVar3;
  }
LAB_011992a2: ;
  FUN_01180d50(8,0x65,0x41,0,0);
  if (_Dst != (undefined1 *)0x0) {
    CRYPTO_free_1654c0(_Dst);
  }
  if (puVar3[4] != 0) {
    CRYPTO_free_1654c0(puVar3[4]);
  }
  CRYPTO_free_1654c0(puVar3);
  return (undefined4 *)0x0;
}

// FUN_01199300 @ 0x01199300 (SporeApp(V2).c:2174180) [code_label]
uint FUN_01199300(int param_1, int param_2)
{
  extern uint LAB_01199338();
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar1 = uVar3 - *(int *)(param_2 + 0xc);
  if (uVar1 == 0) {
    pbVar4 = *(byte **)(param_2 + 0x10);
    pbVar5 = *(byte **)(param_1 + 0x10);
    for (; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_01199338;
      pbVar4 = pbVar4 + 4;
      pbVar5 = pbVar5 + 4;
    }
    if (uVar3 != 0) {
LAB_01199338: ;
      iVar2 = (uint)*pbVar5 - (uint)*pbVar4;
      if (iVar2 != 0) goto LAB_01199373;
      if (1 < uVar3) {
        iVar2 = (uint)pbVar5[1] - (uint)pbVar4[1];
        if (iVar2 != 0) goto LAB_01199373;
        if (2 < uVar3) {
          iVar2 = (uint)pbVar5[2] - (uint)pbVar4[2];
          if (iVar2 != 0) {
LAB_01199373: ;
            return iVar2 >> 0x1f | 1;
          }
          if (3 < uVar3) {
            iVar2 = (uint)pbVar5[3] - (uint)pbVar4[3];
            goto LAB_01199373;
          }
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_01199390 @ 0x01199390 (SporeApp(V2).c:2174226) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_01199390_ghidra(int param_1, int param_2, char *param_3, int param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_011994fc();
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [24], 0x1c)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_38;
  local_20 = param_1;
  local_34 = 0;
  puVar7 = local_1c;
  local_28 = 0x18;
  local_38 = (int *)0x0;
  if (param_4 == 0) {
    return (undefined4)__security_check_cookie(DAT_015cfe70 ^ (uint)&local_38 ^ (uint)&local_38);
  }
  if (param_4 == -1) {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    param_4 = (int)pcVar4 - (int)(param_3 + 1);
  }
  local_24 = (int)*param_3 - 0x30;
  if (2 < local_24) {
    FUN_01180d50(0xd,100,0x7a,0,0);
    return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
  }
  if (param_4 + -1 < 1) {
    FUN_01180d50(0xd,100,0x8a,0,0);
    return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
  }
  local_30 = (int)param_3[1];
  iVar8 = param_4 + -2;
  local_2c = param_3 + 2;
  param_4 = iVar8;
  if (0 < iVar8) {
    do {
      if ((local_30 != 0x2e) && (local_30 != 0x20)) {
        uVar9 = 0x83;
LAB_011996ba: ;
        FUN_01180d50(0xd,100,uVar9,0,0);
LAB_011996c6: ;
        if (puVar7 != local_1c) {
          CRYPTO_free_1654c0(puVar7);
        }
        if (local_38 != (int *)0x0) {
          FUN_0117a970(local_38);
        }
        return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
      }
      uVar9 = 0;
      bVar2 = false;
      uVar3 = local_24;
      while (0 < iVar8) {
        iVar5 = (int)*local_2c;
        iVar8 = iVar8 + -1;
        local_2c = local_2c + 1;
        param_4 = iVar8;
        local_30 = iVar5;
        if ((iVar5 == 0x20) || (iVar5 == 0x2e)) break;
        if ((iVar5 < 0x30) || (0x39 < iVar5)) {
          uVar9 = 0x82;
          goto LAB_011996ba;
        }
        if (bVar2) {
LAB_011994fc: ;
          iVar6 = FUN_0118a720(local_38,10);
          if ((iVar6 == 0) ||
             (iVar5 = FUN_0118a590(local_38,iVar5 - 0x30), uVar3 = local_24, iVar5 == 0))
          goto LAB_011996c6;
        }
        else {
          if (0x19999999 < uVar9) {
            bVar2 = true;
            if (((local_38 != (int *)0x0) || (local_38 = FUN_0117a9d0(), local_38 != (int *)0x0)) &&
               (iVar6 = FUN_0117ac20(local_38,uVar9), iVar6 != 0)) goto LAB_011994fc;
            goto LAB_011996c6;
          }
          uVar9 = iVar5 + -0x30 + uVar9 * 10;
        }
      }
      if (local_34 == 0) {
        if (((int)uVar3 < 2) && (0x27 < uVar9)) {
          uVar9 = 0x93;
          goto LAB_011996ba;
        }
        if (bVar2) {
          iVar5 = FUN_0118a590(local_38,uVar3 * 0x28);
          iVar8 = param_4;
          if (iVar5 == 0) goto LAB_011996c6;
        }
        else {
          uVar9 = uVar9 + uVar3 * 0x28;
        }
      }
      iVar5 = 0;
      if (bVar2) {
        iVar8 = FUN_0117a8e0(local_38);
        iVar6 = (iVar8 + 6) / 7;
        if (local_28 < iVar6) {
          if (puVar7 != local_1c) {
            CRYPTO_free_1654c0(puVar7);
          }
          local_28 = iVar6 + 0x20;
          puVar7 = ERR_put_error_166c90(local_28,".\\crypto\\asn1\\a_object.c",0xb8);
          if (puVar7 == (undefined1 *)0x0) goto LAB_011996c6;
        }
        for (; iVar8 = param_4, iVar6 != 0; iVar6 = iVar6 + -1) {
          uVar9 = FUN_0118a4e0(local_38,0x80);
          puVar7[iVar5] = (char)uVar9;
          iVar5 = iVar5 + 1;
        }
      }
      else {
        do {
          puVar7[iVar5] = (byte)uVar9 & 0x7f;
          uVar9 = uVar9 >> 7;
          iVar5 = iVar5 + 1;
        } while (uVar9 != 0);
      }
      if (local_20 == 0) {
        local_34 = local_34 + iVar5;
      }
      else {
        if (param_2 < iVar5 + local_34) {
          uVar9 = 0x6b;
          goto LAB_011996ba;
        }
        while (iVar5 = iVar5 + -1, 0 < iVar5) {
          *(byte *)(local_20 + local_34) = puVar7[iVar5] | 0x80;
          local_34 = local_34 + 1;
        }
        *(undefined1 *)(local_20 + local_34) = *puVar7;
        local_34 = local_34 + 1;
      }
    } while (0 < iVar8);
    if (puVar7 != local_1c) {
      CRYPTO_free_1654c0(puVar7);
    }
    if (local_38 != (int *)0x0) {
      FUN_0117a970(local_38);
    }
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01199740 @ 0x01199740 (SporeApp(V2).c:2174396) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01199740_ghidra(char *param_1, uint param_2, int param_3)
{
  return (undefined4)FUN_0117fb10(param_1,param_2,param_3,0);
  return GHIDRA_UNKNOWN_RET;
}

// i2a_ASN1_OBJECT @ 0x01199760 (SporeApp(V2).c:2174405) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void i2a_ASN1_OBJECT(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  char *pcVar2;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FARR(char, [80], 0x54)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_58;
  local_58 = param_1;
  pcVar2 = local_54;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    CRYPTO_pop_info_1b6ab0(param_1,&DAT_014e225c,4);
    __security_check_cookie(local_4 ^ (uint)&local_58);
    return;
  }
  iVar1 = FUN_0117fb10(pcVar2,0x50,param_2,0);
  if (0x4f < iVar1) {
    pcVar2 = ERR_put_error_166c90(iVar1 + 1U,".\\crypto\\asn1\\a_object.c",0xf4);
    if (pcVar2 == (char *)0x0) {
      __security_check_cookie(local_4 ^ (uint)&local_58);
      return;
    }
    FUN_0117fb10(pcVar2,iVar1 + 1U,param_2,0);
    param_1 = local_58;
  }
  if (iVar1 < 1) {
    CRYPTO_pop_info_1b6ab0(param_1,"<INVALID>",9);
    __security_check_cookie(local_4 ^ (uint)&local_58);
    return;
  }
  CRYPTO_pop_info_1b6ab0(param_1,pcVar2,iVar1);
  if (pcVar2 != local_54) {
    CRYPTO_free_1654c0(pcVar2);
  }
  __security_check_cookie(local_4 ^ (uint)&local_58);
  return;
}
#undef local_58
#undef local_54
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01199870 @ 0x01199870 (SporeApp(V2).c:2174447)
undefined4 * FUN_01199870(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x18,".\\crypto\\asn1\\a_object.c",0x14d);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0xd,0x7b,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[5] = 1;
  return puVar1;
}

// ASN1_BIT_STRING_free @ 0x011998c0 (SporeApp(V2).c:2174468) [ci_lift, unknown_ret]
undefined4 ASN1_BIT_STRING_free_ghidra(int *param_1)
{
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 5) & 4) != 0) {
      if (*param_1 != 0) {
        CRYPTO_free_1654c0(*param_1);
      }
      if (param_1[1] != 0) {
        CRYPTO_free_1654c0(param_1[1]);
      }
      param_1[1] = 0;
      *param_1 = 0;
    }
    if ((*(byte *)(param_1 + 5) & 8) != 0) {
      if (param_1[4] != 0) {
        CRYPTO_free_1654c0(param_1[4]);
      }
      param_1[4] = 0;
      param_1[3] = 0;
    }
    if ((*(byte *)(param_1 + 5) & 1) != 0) {
      CRYPTO_free_1654c0(param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01199930 @ 0x01199930 (SporeApp(V2).c:2174498) [code_label]
int * FUN_01199930(int *param_1, int *param_2, size_t param_3)
{
  extern uint LAB_01199a09();
  void *_Src;
  int iVar1;
  int *piVar2;
  size_t sVar3;
  undefined1 *puVar4;
  
  if (((param_1 == (int *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) ||
     ((*(byte *)(piVar2 + 5) & 1) == 0)) {
    piVar2 = (int *)ERR_put_error_166c90(0x18,".\\crypto\\asn1\\a_object.c",0x14d);
    if (piVar2 == (int *)0x0) {
      FUN_01180d50(0xd,0x7b,0x41,0,0);
      return (int *)0x0;
    }
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[2] = 0;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[5] = 1;
  }
  _Src = (void *)*param_2;
  iVar1 = piVar2[4];
  if (iVar1 != 0) {
    if ((int)param_3 <= piVar2[3]) goto LAB_01199a09;
    if (iVar1 != 0) {
      CRYPTO_free_1654c0(iVar1);
    }
  }
  sVar3 = param_3;
  if (param_3 == 0) {
    sVar3 = 1;
  }
  puVar4 = ERR_put_error_166c90(sVar3,".\\crypto\\asn1\\a_object.c",0x133);
  piVar2[5] = piVar2[5] | 8;
  piVar2[4] = (int)puVar4;
  if (puVar4 == (undefined1 *)0x0) {
    FUN_01180d50(0xd,0xc4,0x41,0,0);
    if ((param_1 == (int *)0x0) || ((int *)*param_1 != piVar2)) {
      ASN1_BIT_STRING_free(piVar2);
    }
    return (int *)0x0;
  }
LAB_01199a09: ;
  memcpy((void *)piVar2[4],_Src,param_3);
  piVar2[3] = param_3;
  *piVar2 = 0;
  piVar2[1] = 0;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)piVar2;
  }
  *param_2 = (int)_Src + param_3;
  return piVar2;
}

// FUN_01199a40 @ 0x01199a40 (SporeApp(V2).c:2174557) [frame]
int * FUN_01199a40(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  int *piVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(size_t, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_2;
  param_2 = (int *)*param_2;
  uVar2 = FUN_01199e70((int *)&param_2,&local_8,&local_c,&local_4,param_3);
  if ((char)uVar2 < '\0') {
    uVar2 = 0x66;
  }
  else {
    if (local_c == 6) {
      piVar3 = FUN_01199930(param_1,(int *)&param_2,local_8);
      if (piVar3 != (int *)0x0) {
        *piVar1 = (int)param_2;
      }
      return piVar3;
    }
    uVar2 = 0x74;
  }
  FUN_01180d50(0xd,0x93,uVar2,0,0);
  return (int *)0x0;
}
#undef local_c
#undef local_8
#undef local_4

// ASN1_PRINTABLE_type_1e1970 @ 0x01199ad0 (SporeApp(V2).c:2174589)
undefined4 ASN1_PRINTABLE_type_1e1970(byte *param_1, int param_2)
{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  
  bVar2 = false;
  bVar1 = false;
  if (param_2 < 1) {
    param_2 = -1;
  }
  if ((param_1 != (byte *)0x0) && (bVar3 = *param_1, bVar3 != 0)) {
    do {
      if (param_2 == 0) break;
      param_1 = param_1 + 1;
      if ((((((bVar3 < 0x61) || (0x7a < bVar3)) && ((bVar3 < 0x41 || (0x5a < bVar3)))) &&
           (bVar3 != 0x20)) &&
          ((((bVar3 < 0x30 || (0x39 < bVar3)) && (bVar3 != 0x27)) &&
           ((bVar3 != 0x28 && (bVar3 != 0x29)))))) &&
         ((((bVar3 != 0x2b && ((bVar3 != 0x2c && (bVar3 != 0x2d)))) &&
           ((bVar3 != 0x2e && (((bVar3 != 0x2f && (bVar3 != 0x3a)) && (bVar3 != 0x3d)))))) &&
          (bVar3 != 0x3f)))) {
        bVar2 = true;
      }
      if ((char)bVar3 < '\0') {
        bVar1 = true;
      }
      bVar3 = *param_1;
      param_2 = param_2 + -1;
    } while (bVar3 != 0);
    if (bVar1) {
      return 0x14;
    }
    if (bVar2) {
      return 0x16;
    }
  }
  return 0x13;
}

// ASN1_const_check_infinite_end_1e1b30 @ 0x01199b90 (SporeApp(V2).c:2174632)
undefined4 ASN1_const_check_infinite_end_1e1b30(undefined4 *param_1, int param_2)
{
  char *pcVar1;
  
  if (param_2 < 1) {
    return 1;
  }
  if (((1 < param_2) && (pcVar1 = (char *)*param_1, *pcVar1 == '\0')) && (pcVar1[1] == '\0')) {
    *param_1 = pcVar1 + 2;
    return 1;
  }
  return 0;
}

// FUN_01199bc0 @ 0x01199bc0 (SporeApp(V2).c:2174649) [ci_lift, code_label, regvars]
undefined4 FUN_01199bc0_ghidra(void *this, uint *param_1)
{
  extern uint LAB_01199c34();
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  uint uVar3;
  undefined4 *unaff_EBX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  pbVar2 = (byte *)*unaff_EBX;
  uVar4 = 0;
  if (0 < in_EAX) {
    if (*pbVar2 == 0x80) {
      *(undefined4 *)this = 1;
      *unaff_EBX = pbVar2 + 1;
      *param_1 = 0;
      return 1;
    }
    *(undefined4 *)this = 0;
    bVar1 = *pbVar2;
    uVar3 = bVar1 & 0x7f;
    pbVar2 = pbVar2 + 1;
    uVar5 = uVar3;
    if ((bVar1 & 0x80) != 0) {
      if (4 < uVar3) {
        return 0;
      }
      if (in_EAX == 1) {
        return 0;
      }
      uVar5 = uVar4;
      iVar6 = in_EAX + -2;
      if ((bVar1 & 0x7f) == 0) goto LAB_01199c34;
      do {
        uVar4 = uVar4 << 8 | (uint)*pbVar2;
        uVar3 = uVar3 - 1;
        pbVar2 = pbVar2 + 1;
        if (iVar6 == 0) {
          return 0;
        }
        uVar5 = uVar4;
        iVar6 = iVar6 + -1;
      } while (uVar3 != 0);
    }
    if (uVar5 < 0x80000000) {
LAB_01199c34: ;
      *unaff_EBX = pbVar2;
      *param_1 = uVar5;
      return 1;
    }
  }
  return 0;
}

// asn1_ex_i2c @ 0x01199c50 (SporeApp(V2).c:2174708)
undefined4 asn1_ex_i2c(undefined4 *param_1)
{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *puVar1 = 0;
  puVar1[1] = 0;
  *param_1 = puVar1 + 2;
  return 2;
}

// ASN1_object_size_1e1c60 @ 0x01199c70 (SporeApp(V2).c:2174722)
int ASN1_object_size_1e1c60(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = param_2 + 1;
  if (0x1e < param_3) {
    for (; 0 < param_3; param_3 = param_3 >> 7) {
      iVar1 = iVar1 + 1;
    }
  }
  if (param_1 == 2) {
    return iVar1 + 3;
  }
  iVar1 = iVar1 + 1;
  if (0x7f < param_2) {
    for (; 0 < param_2; param_2 = param_2 >> 8) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

// FUN_01199cb0 @ 0x01199cb0 (SporeApp(V2).c:2174747)
undefined4 FUN_01199cb0(size_t *param_1, char *param_2, size_t param_3)
{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  undefined1 *_Dst;
  
  if ((int)param_3 < 0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar3 - (int)(param_2 + 1);
  }
  if (((int)*param_1 < (int)param_3) || (_Dst = (undefined1 *)param_1[2], _Dst == (undefined1 *)0x0)
     ) {
    sVar2 = param_1[2];
    if (sVar2 == 0) {
      _Dst = ERR_put_error_166c90(param_3 + 1,".\\crypto\\asn1\\asn1_lib.c",0x177);
    }
    else {
      _Dst = CRYPTO_realloc_clean(sVar2,param_3 + 1,".\\crypto\\asn1\\asn1_lib.c",0x179);
    }
    param_1[2] = (size_t)_Dst;
    if (_Dst == (undefined1 *)0x0) {
      FUN_01180d50(0xd,0xba,0x41,0,0);
      param_1[2] = sVar2;
      return 0;
    }
  }
  *param_1 = param_3;
  if (param_2 != (char *)0x0) {
    memcpy(_Dst,param_2,param_3);
    *(undefined1 *)(param_3 + param_1[2]) = 0;
  }
  return 1;
}

// ASN1_STRING_type_new_1e1e00 @ 0x01199d70 (SporeApp(V2).c:2174792)
undefined4 * ASN1_STRING_type_new_1e1e00(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x10,".\\crypto\\asn1\\asn1_lib.c",0x196);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0xd,0x82,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = param_1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}

// FUN_01199db0 @ 0x01199db0 (SporeApp(V2).c:2174811) [ci_lift, unknown_ret]
undefined4 FUN_01199db0_ghidra(int param_1)
{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      CRYPTO_free_1654c0(*(int *)(param_1 + 8));
    }
    CRYPTO_free_1654c0(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01199de0 @ 0x01199de0 (SporeApp(V2).c:2174825) [code_label]
uint FUN_01199de0(uint *param_1, int *param_2)
{
  extern uint LAB_01199e18();
  extern uint LAB_01199e5b();
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  uVar2 = *param_1;
  if (uVar2 - *param_2 != 0) {
    return uVar2 - *param_2;
  }
  pbVar3 = (byte *)param_2[2];
  pbVar4 = (byte *)param_1[2];
  for (; 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar4 != *(int *)pbVar3) goto LAB_01199e18;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  }
  if (uVar2 == 0) {
LAB_01199e5b: ;
    uVar2 = 0;
  }
  else {
LAB_01199e18: ;
    iVar1 = (uint)*pbVar4 - (uint)*pbVar3;
    if (iVar1 == 0) {
      if (uVar2 < 2) goto LAB_01199e5b;
      iVar1 = (uint)pbVar4[1] - (uint)pbVar3[1];
      if (iVar1 == 0) {
        if (uVar2 < 3) goto LAB_01199e5b;
        iVar1 = (uint)pbVar4[2] - (uint)pbVar3[2];
        if (iVar1 == 0) {
          if (uVar2 < 4) goto LAB_01199e5b;
          iVar1 = (uint)pbVar4[3] - (uint)pbVar3[3];
        }
      }
    }
    uVar2 = iVar1 >> 0x1f | 1;
  }
  if (uVar2 == 0) {
    uVar2 = param_1[1] - param_2[1];
  }
  return uVar2;
}

// FUN_01199e70 @ 0x01199e70 (SporeApp(V2).c:2174873) [ci_lift, code_label, frame]
uint FUN_01199e70_ghidra(int *param_1, uint *param_2, uint *param_3, uint *param_4, int param_5)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_01199f14();
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_5 != 0) {
    uVar2 = (uint)*(byte *)*param_1;
    local_8 = uVar2 & 0x20;
    uVar3 = uVar2 & 0x1f;
    pbVar4 = (byte *)*param_1 + 1;
    iVar5 = param_5 + -1;
    if (uVar3 == 0x1f) {
      if (iVar5 == 0) goto LAB_01199f14;
      uVar3 = 0;
      bVar1 = *pbVar4;
      while ((char)bVar1 < '\0') {
        uVar3 = uVar3 << 7 | bVar1 & 0x7f;
        pbVar4 = pbVar4 + 1;
        iVar5 = iVar5 + -1;
        if ((iVar5 == 0) || (0xffffff < (int)uVar3)) goto LAB_01199f14;
        bVar1 = *pbVar4;
      }
      uVar3 = *pbVar4 & 0x7f | uVar3 << 7;
      pbVar4 = pbVar4 + 1;
      bVar6 = iVar5 == 1;
    }
    else {
      bVar6 = iVar5 == 0;
    }
    if (!bVar6) {
      *param_3 = uVar3;
      *param_4 = uVar2 & 0xc0;
      iVar5 = FUN_01199bc0(&local_4,param_2);
      if (iVar5 != 0) {
        if ((*param_1 - (int)pbVar4) + param_5 < (int)*param_2) {
          FUN_01180d50(0xd,0x72,0x9b,0,0);
          local_8 = local_8 | 0x80;
        }
        *param_1 = (int)pbVar4;
        return local_4 | local_8;
      }
    }
  }
LAB_01199f14: ;
  FUN_01180d50(0xd,0x72,0x7b,0,0);
  return 0x80;
}
#undef local_8
#undef local_4

// ASN1_put_object_1e2040 @ 0x01199f80 (SporeApp(V2).c:2174930)
void ASN1_put_object_1e2040(int *param_1, int param_2, int param_3, int param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  
  pbVar3 = (byte *)*param_1;
  bVar4 = -(param_2 != 0) & 0x20U | param_5 & 0xc0;
  if (param_4 < 0x1f) {
    *pbVar3 = (byte)param_4 & 0x1f | bVar4;
    pbVar3 = pbVar3 + 1;
  }
  else {
    *pbVar3 = bVar4 | 0x1f;
    iVar2 = 0;
    for (iVar5 = param_4; 0 < iVar5; iVar5 = iVar5 >> 7) {
      iVar2 = iVar2 + 1;
    }
    if (0 < iVar2) {
      iVar5 = iVar2;
      do {
        iVar1 = iVar5 + -1;
        bVar4 = (byte)param_4 & 0x7f;
        pbVar3[iVar5] = bVar4;
        if (iVar1 != iVar2 + -1) {
          pbVar3[iVar5] = bVar4 | 0x80;
        }
        param_4 = param_4 >> 7;
        iVar5 = iVar1;
      } while (0 < iVar1);
    }
    pbVar3 = pbVar3 + iVar2 + 1;
  }
  if (param_2 != 2) {
    if (0x7f < param_3) {
      iVar2 = 0;
      for (iVar5 = param_3; 0 < iVar5; iVar5 = iVar5 >> 8) {
        iVar2 = iVar2 + 1;
      }
      *pbVar3 = (byte)iVar2 | 0x80;
      for (iVar5 = iVar2; 0 < iVar5; iVar5 = iVar5 + -1) {
        pbVar3[iVar5] = (byte)param_3;
        param_3 = param_3 >> 8;
      }
      *param_1 = (int)(pbVar3 + iVar2 + 1);
      return;
    }
    *pbVar3 = (byte)param_3;
    *param_1 = (int)(pbVar3 + 1);
    return;
  }
  *pbVar3 = 0x80;
  *param_1 = (int)(pbVar3 + 1);
  return;
}

// FUN_0119a050 @ 0x0119a050 (SporeApp(V2).c:2174991)
undefined4 FUN_0119a050(int *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  uVar2 = FUN_01199e70(param_1,(uint *)(param_1 + 6),(uint *)(param_1 + 4),(uint *)(param_1 + 5),
                       *param_2);
  param_1[3] = uVar2;
  if ((char)uVar2 < '\0') {
    param_1[2] = 0x3c;
    return 0;
  }
  if (param_1[4] != 0x10) {
    param_1[2] = 0x3d;
    return 0;
  }
  *param_2 = *param_2 + (iVar1 - *param_1);
  if ((param_1[7] != 0) && (*param_2 < 0)) {
    param_1[2] = 0x3e;
    return 0;
  }
  if (param_1[3] == 0x21) {
    param_1[6] = (*(int *)param_1[9] - *param_1) + *param_2;
  }
  param_1[1] = 0;
  return 1;
}

// FUN_0119a0e0 @ 0x0119a0e0 (SporeApp(V2).c:2175023)
size_t * FUN_0119a0e0(size_t *param_1)
{
  size_t sVar1;
  size_t *psVar2;
  int iVar3;
  
  if (param_1 == (size_t *)0x0) {
    return (size_t *)0x0;
  }
  sVar1 = param_1[1];
  psVar2 = (size_t *)ERR_put_error_166c90(0x10,".\\crypto\\asn1\\asn1_lib.c",0x196);
  if (psVar2 == (size_t *)0x0) {
    FUN_01180d50(0xd,0x82,0x41,0,0);
    return (size_t *)0x0;
  }
  *psVar2 = 0;
  psVar2[1] = sVar1;
  psVar2[2] = 0;
  psVar2[3] = 0;
  iVar3 = FUN_01199cb0(psVar2,(char *)param_1[2],*param_1);
  if (iVar3 == 0) {
    if (psVar2[2] != 0) {
      CRYPTO_free_1654c0(psVar2[2]);
    }
    CRYPTO_free_1654c0(psVar2);
    return (size_t *)0x0;
  }
  psVar2[3] = param_1[3];
  return psVar2;
}

// FUN_0119a180 @ 0x0119a180 (SporeApp(V2).c:2175057)
undefined4 * FUN_0119a180(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x10,".\\crypto\\asn1\\asn1_lib.c",0x196);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0xd,0x82,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = 4;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}

// FUN_0119a1d0 @ 0x0119a1d0 (SporeApp(V2).c:2175076) [code_label, frame, reloc_const]
int FUN_0119a1d0(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011808b0();
  int iVar1;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_14[0] = param_1;
  iVar1 = sslv3_base_method(local_14,((int)GIMG(0x15cda78)),0x13,0x14,&LAB_011808b0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((DAT_016f213c != (int *)0x0) && (iVar1 = ECDSA_do_verify(DAT_016f213c,(int)local_14), -1 < iVar1)
     ) {
    iVar1 = sk_value(DAT_016f213c,iVar1);
    return iVar1;
  }
  return 0;
}
#undef local_14

// FUN_0119a230 @ 0x0119a230 (SporeApp(V2).c:2175097) [frame]
undefined4 FUN_0119a230(undefined4 *param_1, byte *param_2, size_t param_3, uint param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &local_4;
  }
  iVar1 = FUN_0119a1d0(param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_011b86d0(param_1,param_2,param_3,param_4,DAT_015cda70 & 0x2806);
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0xc);
    if ((*(byte *)(iVar1 + 0x10) & 2) == 0) {
      uVar2 = uVar2 & DAT_015cda70;
    }
    iVar1 = FUN_011b8300(param_1,param_2,param_3,param_4,uVar2,*(int *)(iVar1 + 4),
                         *(int *)(iVar1 + 8));
  }
  if (iVar1 < 1) {
    return 0;
  }
  return *param_1;
}
#undef local_4

// SSL_version @ 0x0119a2c0 (SporeApp(V2).c:2175129)
void SSL_version(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_0119a2e0 @ 0x0119a2e0 (SporeApp(V2).c:2175141) [code_label, vcall_this_explicit]
undefined4 FUN_0119a2e0(int *param_1, int *param_2, int param_3)
{
  extern uint LAB_0119a33f();
  extern uint LAB_0119a36a();
  extern uint LAB_0119a3be();
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  EVP_MD_CTX_test_flags((int)param_1,2);
  iVar2 = param_1[1];
  if (((iVar2 != 0) && ((int *)*param_1 != (int *)0x0)) &&
     ((param_2 == (int *)0x0 || (*param_2 == *(int *)*param_1)))) goto LAB_0119a3be;
  if (param_2 == (int *)0x0) {
    if (*param_1 == 0) {
      uVar5 = 0x8b;
      goto LAB_0119a348;
    }
  }
  else {
    if (iVar2 != 0) {
      FUN_01183740(iVar2);
    }
    if (param_3 != 0) {
      iVar2 = ENGINE_get_cipher_engine(param_3);
      if (iVar2 != 0) goto LAB_0119a36a;
LAB_0119a33f: ;
      uVar5 = 0x86;
LAB_0119a348: ;
      FUN_01180d50(6,0x80,uVar5,0,0);
      return 0;
    }
    param_3 = FUN_011b8700(*param_2);
LAB_0119a36a: ;
    if (param_3 == 0) {
      param_1[1] = 0;
    }
    else {
      param_2 = (int *)FUN_011b8720(param_3,*param_2);
      if (param_2 == (int *)0x0) goto LAB_0119a33f;
      param_1[1] = param_3;
    }
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != param_2) {
    if ((piVar1 != (int *)0x0) && (piVar1[0x11] != 0)) {
      CRYPTO_free_1654c0(param_1[3]);
    }
    *param_1 = (int)param_2;
    if (param_2[0x11] != 0) {
      puVar3 = ERR_put_error_166c90(param_2[0x11],".\\crypto\\evp\\digest.c",0xca);
      param_1[3] = (int)puVar3;
    }
  }
LAB_0119a3be: ;
  uVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  return uVar4;
}

// FUN_0119a400 @ 0x0119a400 (SporeApp(V2).c:2175213) [vcall_this_explicit]
undefined4 FUN_0119a400(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (0x40 < *(int *)(*param_1 + 8)) {
    EVP_CIPHER_CTX_nid();
  }
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*param_1 + 8);
  }
  if (*(code **)(*param_1 + 0x20) != (code *)0x0) {
    (**(code **)(*param_1 + 0x20))(param_1);
    EVP_MD_CTX_set_flags_167910((int)param_1,2);
  }
  memset((void *)param_1[3],0,*(size_t *)(*param_1 + 0x44));
  return uVar1;
}

// FUN_0119a480 @ 0x0119a480 (SporeApp(V2).c:2175235) [vcall_this_explicit]
undefined4 FUN_0119a480(int *param_1)
{
  uint uVar1;
  
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + 0x20) != 0) {
      uVar1 = EVP_MD_CTX_test_flags_167950((int)param_1,2);
      if (uVar1 == 0) {
        (**(code **)(*param_1 + 0x20))(param_1);
      }
    }
    if (((*param_1 != 0) && (*(int *)(*param_1 + 0x44) != 0)) && (param_1[3] != 0)) {
      uVar1 = EVP_MD_CTX_test_flags_167950((int)param_1,4);
      if (uVar1 == 0) {
        FUN_01183810((byte *)param_1[3],*(size_t *)(*param_1 + 0x44));
        CRYPTO_free_1654c0(param_1[3]);
      }
    }
  }
  if (param_1[1] != 0) {
    FUN_01183740(param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return 1;
}

// FUN_0119a510 @ 0x0119a510 (SporeApp(V2).c:2175267) [vcall_this_explicit]
undefined4 FUN_0119a510(int *param_1, int *param_2)
{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_01180d50(6,0x6e,0x6f,0,0);
    return 0;
  }
  if (param_2[1] != 0) {
    iVar1 = ENGINE_get_cipher_engine(param_2[1]);
    if (iVar1 == 0) {
      FUN_01180d50(6,0x6e,0x26,0,0);
      return 0;
    }
  }
  if (*param_1 == *param_2) {
    iVar1 = param_1[3];
    EVP_MD_CTX_set_flags_167910((int)param_1,4);
  }
  else {
    iVar1 = 0;
  }
  FUN_0119a480(param_1);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  if (*(int *)(*param_1 + 0x44) != 0) {
    if (iVar1 == 0) {
      puVar2 = ERR_put_error_166c90(*(int *)(*param_1 + 0x44),".\\crypto\\evp\\digest.c",0x116);
      param_1[3] = (int)puVar2;
    }
    else {
      param_1[3] = iVar1;
    }
    memcpy((void *)param_1[3],(void *)param_2[3],*(size_t *)(*param_1 + 0x44));
  }
  if (*(code **)(*param_1 + 0x1c) != (code *)0x0) {
    uVar3 = (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    return uVar3;
  }
  return 1;
}

// FUN_0119a6f0 @ 0x0119a6f0 (SporeApp(V2).c:2175346)
undefined * FUN_0119a6f0(void)
{
  return &DAT_014e78b8;
}

// FUN_0119a700 @ 0x0119a700 (SporeApp(V2).c:2175354)
uint FUN_0119a700(uint *param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[1] & 0x100;
  if (uVar2 != (param_2[1] & 0x100U)) {
    return (uint)(uVar2 == 0) * 2 - 1;
  }
  uVar1 = FUN_01199de0(param_1,param_2);
  if (uVar2 != 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

// FUN_0119a740 @ 0x0119a740 (SporeApp(V2).c:2175373) [code_label]
int FUN_0119a740(size_t *param_1, int *param_2)
{
  extern uint LAB_0119a7ad();
  byte bVar1;
  uint uVar2;
  void *_Src;
  size_t *psVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *_Dst;
  byte *pbVar6;
  undefined1 uVar7;
  int iVar9;
  size_t sVar10;
  undefined1 uVar8;
  
  psVar3 = param_1;
  iVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  if ((param_1 == (size_t *)0x0) || (pbVar5 = (byte *)param_1[2], pbVar5 == (byte *)0x0)) {
    return 0;
  }
  sVar10 = *param_1;
  uVar2 = param_1[1];
  if (sVar10 == 0) {
    param_1 = (size_t *)&DAT_00000001;
    goto LAB_0119a7b9;
  }
  bVar1 = *pbVar5;
  uVar7 = uVar8;
  if ((uVar2 & 0x100) == 0) {
    if (0x7f < bVar1) {
      uVar7 = 0;
LAB_0119a7b0: ;
      iVar9 = 1;
    }
  }
  else {
    if (0x80 < bVar1) {
LAB_0119a7ad: ;
      uVar7 = 0xff;
      goto LAB_0119a7b0;
    }
    if ((bVar1 == 0x80) && (iVar4 = 1, 1 < (int)sVar10)) {
      do {
        if (pbVar5[iVar4] != 0) goto LAB_0119a7ad;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)sVar10);
    }
  }
  param_1 = (size_t *)(sVar10 + iVar9);
LAB_0119a7b9: ;
  if (param_2 == (int *)0x0) {
    return (int)param_1;
  }
  _Dst = (undefined1 *)*param_2;
  if (iVar9 != 0) {
    *_Dst = uVar7;
    _Dst = _Dst + 1;
  }
  sVar10 = *psVar3;
  if (sVar10 == 0) {
    *_Dst = 0;
    *param_2 = *param_2 + (int)param_1;
    return (int)param_1;
  }
  _Src = (void *)psVar3[2];
  if ((uVar2 & 0x100) == 0) {
    memcpy(_Dst,_Src,sVar10);
    *param_2 = *param_2 + (int)param_1;
    return (int)param_1;
  }
  pbVar5 = (byte *)((int)_Src + (sVar10 - 1));
  pbVar6 = _Dst + (sVar10 - 1);
  bVar1 = *(byte *)((int)_Src + (sVar10 - 1));
  while (bVar1 == 0) {
    *pbVar6 = 0;
    pbVar5 = pbVar5 + -1;
    pbVar6 = pbVar6 + -1;
    sVar10 = sVar10 - 1;
    bVar1 = *pbVar5;
  }
  *pbVar6 = ~*pbVar5 + 1;
  while (sVar10 = sVar10 - 1, 0 < (int)sVar10) {
    pbVar6 = pbVar6 + -1;
    pbVar5 = pbVar5 + -1;
    *pbVar6 = ~*pbVar5;
  }
  *param_2 = *param_2 + (int)param_1;
  return (int)param_1;
}

// FUN_0119a850 @ 0x0119a850 (SporeApp(V2).c:2175468) [code_label]
size_t * FUN_0119a850(int *param_1, int *param_2, size_t param_3)
{
  extern uint LAB_0119a934();
  byte *pbVar1;
  byte bVar2;
  size_t *psVar3;
  undefined1 *_Dst;
  byte *pbVar4;
  byte *pbVar5;
  byte *_Src;
  size_t sVar6;
  
  if ((param_1 == (int *)0x0) || (psVar3 = (size_t *)*param_1, psVar3 == (size_t *)0x0)) {
    psVar3 = ASN1_STRING_type_new_1e1e00(2);
    if (psVar3 == (size_t *)0x0) {
      return (size_t *)0x0;
    }
    psVar3[1] = 2;
  }
  _Src = (byte *)*param_2;
  pbVar1 = _Src + param_3;
  _Dst = ERR_put_error_166c90(param_3 + 1,".\\crypto\\asn1\\a_int.c",199);
  if (_Dst == (undefined1 *)0x0) {
    FUN_01180d50(0xd,0xc2,0x41,0,0);
    if ((psVar3 != (size_t *)0x0) && ((param_1 == (int *)0x0 || ((size_t *)*param_1 != psVar3)))) {
      FUN_01199db0((int)psVar3);
    }
    return (size_t *)0x0;
  }
  if (param_3 == 0) {
    psVar3[1] = 2;
  }
  else if ((*_Src & 0x80) == 0) {
    psVar3[1] = 2;
    if ((*_Src == 0) && (param_3 != 1)) {
      _Src = _Src + 1;
      param_3 = param_3 - 1;
    }
    memcpy(_Dst,_Src,param_3);
  }
  else {
    psVar3[1] = 0x102;
    if ((*_Src == 0xff) && (param_3 != 1)) {
      _Src = _Src + 1;
      param_3 = param_3 - 1;
    }
    pbVar4 = _Src + (param_3 - 1);
    pbVar5 = _Dst + (param_3 - 1);
    bVar2 = _Src[param_3 - 1];
    sVar6 = param_3;
    while (bVar2 == 0) {
      if (sVar6 == 0) goto LAB_0119a934;
      *pbVar5 = 0;
      pbVar4 = pbVar4 + -1;
      pbVar5 = pbVar5 + -1;
      sVar6 = sVar6 - 1;
      bVar2 = *pbVar4;
    }
    if (sVar6 == 0) {
LAB_0119a934: ;
      *_Dst = 1;
      _Dst[param_3] = 0;
      param_3 = param_3 + 1;
    }
    else {
      *pbVar5 = ~*pbVar4 + 1;
      while (sVar6 = sVar6 - 1, 0 < (int)sVar6) {
        pbVar5 = pbVar5 + -1;
        pbVar4 = pbVar4 + -1;
        *pbVar5 = ~*pbVar4;
      }
    }
  }
  if (psVar3[2] != 0) {
    CRYPTO_free_1654c0(psVar3[2]);
  }
  psVar3[2] = (size_t)_Dst;
  *psVar3 = param_3;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)psVar3;
  }
  *param_2 = (int)pbVar1;
  return psVar3;
}

// FUN_0119a9c0 @ 0x0119a9c0 (SporeApp(V2).c:2175555) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_0119a9c0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
#define auStack_c GHIDRA_FARR(undefined1, [8], 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)auStack_c;
  param_1[1] = 2;
  if (*param_1 < 5) {
    if (param_1[2] != 0) {
      CRYPTO_free_1654c0(param_1[2]);
    }
    puVar1 = (undefined4 *)ERR_put_error_166c90(5,".\\crypto\\asn1\\a_int.c",0x15c);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
    }
  }
  if (param_1[2] == 0) {
    FUN_01180d50(0xd,0x76,0x41,0,0);
    return (undefined4)__security_check_cookie(local_4 ^ (uint)auStack_c);
  }
  if (param_2 < 0) {
    param_2 = -param_2;
    param_1[1] = 0x102;
  }
  uVar2 = 0;
  do {
    if (param_2 == 0) break;
    auStack_c[uVar2] = (char)param_2;
    uVar2 = uVar2 + 1;
    param_2 = param_2 >> 8;
  } while (uVar2 < 4);
  iVar3 = 0;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    *(undefined1 *)(iVar3 + param_1[2]) = auStack_c[uVar2];
    iVar3 = iVar3 + 1;
  }
  *param_1 = iVar3;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)auStack_c);
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_c
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_0119aaa0 @ 0x0119aaa0 (SporeApp(V2).c:2175605)
uint FUN_0119aaa0(int *param_1)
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
  if (param_1[1] == 0x102) {
    bVar3 = true;
  }
  else if (param_1[1] != 2) {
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

// FUN_0119ab00 @ 0x0119ab00 (SporeApp(V2).c:2175648)
uint * FUN_0119ab00(int *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  puVar1 = param_2;
  if (param_2 == (uint *)0x0) {
    puVar1 = ASN1_STRING_type_new_1e1e00(2);
  }
  if (puVar1 != (uint *)0x0) {
    puVar1[1] = (-(uint)(param_1[3] != 0) & 0x100) + 2;
    iVar2 = FUN_0117a8e0(param_1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 1;
    }
    if ((int)*puVar1 < iVar3 + 4) {
      puVar4 = CRYPTO_realloc_clean(puVar1[2],iVar3 + 4,".\\crypto\\asn1\\a_int.c",0x1aa);
      if (puVar4 == (undefined1 *)0x0) {
        uVar5 = 0x41;
        goto LAB_0119ab78;
      }
      puVar1[2] = (uint)puVar4;
    }
    uVar5 = FUN_0117ada0(param_1,(undefined1 *)puVar1[2]);
    *puVar1 = uVar5;
    if (uVar5 == 0) {
      *(undefined1 *)puVar1[2] = 0;
      *puVar1 = 1;
    }
    return puVar1;
  }
  uVar5 = 0x3a;
LAB_0119ab78: ;
  FUN_01180d50(0xd,0x8b,uVar5,0,0);
  if (puVar1 != param_2) {
    FUN_01199db0((int)puVar1);
  }
  return (uint *)0x0;
}

// FUN_0119abd0 @ 0x0119abd0 (SporeApp(V2).c:2175695)
int * FUN_0119abd0(int *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = FUN_0117ac80((byte *)param_1[2],*param_1,param_2);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0xd,0x77,0x69,0,0);
    return (int *)0x0;
  }
  if (param_1[1] == 0x102) {
    BN_set_negative_1e8920((int)piVar1,1);
  }
  return piVar1;
}

// FUN_0119ac20 @ 0x0119ac20 (SporeApp(V2).c:2175713)
int FUN_0119ac20(size_t *param_1, int *param_2)
{
  char *pcVar1;
  byte bVar2;
  byte *pbVar3;
  size_t _Size;
  
  if (param_1 == (size_t *)0x0) {
    return 0;
  }
  _Size = *param_1;
  if (0 < (int)_Size) {
    if ((param_1[3] & 8) != 0) {
      bVar2 = (byte)param_1[3] & 7;
      goto LAB_0119acad;
    }
    pcVar1 = (char *)((param_1[2] - 1) + _Size);
    do {
      if (*pcVar1 != '\0') break;
      _Size = _Size - 1;
      pcVar1 = pcVar1 + -1;
    } while (0 < (int)_Size);
    bVar2 = *(byte *)((param_1[2] - 1) + _Size);
    if ((bVar2 & 1) == 0) {
      if ((bVar2 & 2) == 0) {
        if ((bVar2 & 4) == 0) {
          if ((bVar2 & 8) == 0) {
            if ((bVar2 & 0x10) == 0) {
              if ((bVar2 & 0x20) == 0) {
                if ((bVar2 & 0x40) == 0) {
                  bVar2 = -((bVar2 & 0x80) != 0) & 7;
                }
                else {
                  bVar2 = 6;
                }
              }
              else {
                bVar2 = 5;
              }
            }
            else {
              bVar2 = 4;
            }
          }
          else {
            bVar2 = 3;
          }
        }
        else {
          bVar2 = 2;
        }
      }
      else {
        bVar2 = 1;
      }
      goto LAB_0119acad;
    }
  }
  bVar2 = 0;
LAB_0119acad: ;
  if (param_2 != (int *)0x0) {
    pbVar3 = (byte *)*param_2;
    *pbVar3 = bVar2;
    pbVar3 = pbVar3 + 1;
    memcpy(pbVar3,(void *)param_1[2],_Size);
    pbVar3 = pbVar3 + _Size;
    if (0 < (int)_Size) {
      pbVar3[-1] = pbVar3[-1] & -1 << bVar2;
    }
    *param_2 = (int)pbVar3;
  }
  return _Size + 1;
}

// FUN_0119acf0 @ 0x0119acf0 (SporeApp(V2).c:2175790)
size_t * FUN_0119acf0(int *param_1, undefined4 *param_2, int param_3)
{
  byte bVar1;
  uint uVar2;
  undefined1 *_Dst;
  byte *_Src;
  size_t *psVar3;
  size_t _Size;
  
  psVar3 = (size_t *)0x0;
  if (param_3 < 1) {
    uVar2 = 0x98;
LAB_0119ad6a: ;
    FUN_01180d50(0xd,0xbd,uVar2,0,0);
    if ((psVar3 != (size_t *)0x0) && ((param_1 == (int *)0x0 || ((size_t *)*param_1 != psVar3)))) {
      FUN_01199db0((int)psVar3);
    }
    return (size_t *)0x0;
  }
  if (((param_1 == (int *)0x0) || (psVar3 = (size_t *)*param_1, psVar3 == (size_t *)0x0)) &&
     (psVar3 = ASN1_STRING_type_new_1e1e00(3), psVar3 == (size_t *)0x0)) {
    return (size_t *)0x0;
  }
  bVar1 = *(byte *)*param_2;
  _Src = (byte *)*param_2 + 1;
  _Size = param_3 - 1;
  psVar3[3] = bVar1 & 7 | psVar3[3] & 0xfffffff8 | 8;
  if (param_3 < 2) {
    _Dst = (undefined1 *)0x0;
  }
  else {
    _Dst = ERR_put_error_166c90(_Size,".\\crypto\\asn1\\a_bitstr.c",0x93);
    if (_Dst == (undefined1 *)0x0) {
      uVar2 = 0x41;
      goto LAB_0119ad6a;
    }
    memcpy(_Dst,_Src,_Size);
    _Dst[param_3 + -2] = _Dst[param_3 + -2] & -1 << (bVar1 & 0x1f);
    _Src = _Src + _Size;
  }
  *psVar3 = _Size;
  if (psVar3[2] != 0) {
    CRYPTO_free_1654c0(psVar3[2]);
  }
  psVar3[2] = (size_t)_Dst;
  psVar3[1] = 3;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)psVar3;
  }
  *param_2 = _Src;
  return psVar3;
}

// FUN_0119adf0 @ 0x0119adf0 (SporeApp(V2).c:2175846)
undefined4 FUN_0119adf0(size_t *param_1, int param_2, int param_3)
{
  int iVar1;
  byte bVar2;
  undefined1 *puVar3;
  size_t sVar4;
  byte bVar5;
  int iVar6;
  
  iVar6 = (int)(param_2 + (param_2 >> 0x1f & 7U)) >> 3;
  bVar2 = (byte)(1 << (7 - ((byte)param_2 & 7) & 0x1f));
  bVar5 = ~bVar2;
  if (param_3 == 0) {
    bVar2 = 0;
  }
  if (param_1 == (size_t *)0x0) {
    return 0;
  }
  param_1[3] = param_1[3] & 0xfffffff0;
  iVar1 = iVar6 + 1;
  if (((int)*param_1 < iVar1) || (param_1[2] == 0)) {
    if (param_3 == 0) {
      return 1;
    }
    if ((byte *)param_1[2] == (byte *)0x0) {
      puVar3 = ERR_put_error_166c90(iVar1,".\\crypto\\asn1\\a_bitstr.c",0xc3);
    }
    else {
      puVar3 = FUN_01183510((byte *)param_1[2],*param_1,iVar1,".\\crypto\\asn1\\a_bitstr.c",199);
    }
    if (puVar3 == (undefined1 *)0x0) {
      FUN_01180d50(0xd,0xb7,0x41,0,0);
      return 0;
    }
    sVar4 = (iVar6 - *param_1) + 1;
    if (0 < (int)sVar4) {
      memset(puVar3 + *param_1,0,sVar4);
    }
    *param_1 = iVar6 + 1;
    param_1[2] = (size_t)puVar3;
  }
  *(byte *)(param_1[2] + iVar6) = bVar5 & *(byte *)(param_1[2] + iVar6) | bVar2;
  if (0 < (int)*param_1) {
    do {
      if (*(char *)((param_1[2] - 1) + *param_1) != '\0') {
        return 1;
      }
      sVar4 = *param_1 - 1;
      *param_1 = sVar4;
    } while (0 < (int)sVar4);
  }
  return 1;
}

// FUN_0119af00 @ 0x0119af00 (SporeApp(V2).c:2175903)
bool FUN_0119af00(int *param_1, int param_2)
{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 7U)) >> 3;
  if (((param_1 != (int *)0x0) && (iVar1 + 1 <= *param_1)) && (param_1[2] != 0)) {
    return (*(byte *)(param_1[2] + iVar1) & (byte)(1 << (7 - ((byte)param_2 & 7) & 0x1f))) != 0;
  }
  return false;
}

// asn1_set_choice_selector @ 0x0119af50 (SporeApp(V2).c:2175917)
undefined4 asn1_set_choice_selector(int *param_1, int param_2)
{
  return *(undefined4 *)(*(int *)(param_2 + 4) + *param_1);
}

// asn1_set_choice_selector_1e3100 @ 0x0119af70 (SporeApp(V2).c:2175925)
undefined4 asn1_set_choice_selector_1e3100(int *param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)(param_3 + 4) + *param_1);
  uVar1 = *puVar2;
  *puVar2 = param_2;
  return uVar1;
}

// FUN_0119af90 @ 0x0119af90 (SporeApp(V2).c:2175939)
int FUN_0119af90(int *param_1, int param_2, char *param_3)
{
  int *piVar1;
  int iVar2;
  
  if ((((*param_3 == '\x01') || (*param_3 == '\x06')) &&
      (iVar2 = *(int *)(param_3 + 0x10), iVar2 != 0)) && ((*(byte *)(iVar2 + 4) & 1) != 0)) {
    piVar1 = (int *)(*(int *)(iVar2 + 8) + *param_1);
    if (param_2 == 0) {
      *piVar1 = 1;
      return 1;
    }
    iVar2 = FUN_011815d0(piVar1,param_2,*(int *)(iVar2 + 0xc),".\\crypto\\asn1\\tasn_utl.c",0x75);
    return iVar2;
  }
  return 0;
}

// asn1_enc_init @ 0x0119afe0 (SporeApp(V2).c:2175960)
void asn1_enc_init(int *param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) &&
      (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) &&
     (((*(byte *)(iVar1 + 4) & 2) != 0 &&
      (puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + *param_1), puVar2 != (undefined4 *)0x0)))) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 1;
  }
  return;
}

// FUN_0119b020 @ 0x0119b020 (SporeApp(V2).c:2175979)
void FUN_0119b020(int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) &&
      (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) &&
     (((*(byte *)(iVar1 + 4) & 2) != 0 &&
      (piVar2 = (int *)(*(int *)(iVar1 + 0x14) + *param_1), piVar2 != (int *)0x0)))) {
    if (*piVar2 != 0) {
      CRYPTO_free_1654c0(*piVar2);
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 1;
  }
  return;
}

// FUN_0119b070 @ 0x0119b070 (SporeApp(V2).c:2176001)
undefined4 FUN_0119b070(int *param_1, void *param_2, size_t param_3, int param_4)
{
  int iVar1;
  undefined1 *_Dst;
  int *piVar2;
  
  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) ||
      (iVar1 = *(int *)(param_4 + 0x10), iVar1 == 0)) ||
     (((*(byte *)(iVar1 + 4) & 2) == 0 ||
      (piVar2 = (int *)(*(int *)(iVar1 + 0x14) + *param_1), piVar2 == (int *)0x0)))) {
    return 1;
  }
  if (*piVar2 != 0) {
    CRYPTO_free_1654c0(*piVar2);
  }
  _Dst = ERR_put_error_166c90(param_3,".\\crypto\\asn1\\tasn_utl.c",0xaf);
  *piVar2 = (int)_Dst;
  if (_Dst == (undefined1 *)0x0) {
    return 0;
  }
  memcpy(_Dst,param_2,param_3);
  piVar2[1] = param_3;
  piVar2[2] = 0;
  return 1;
}

// FUN_0119b0f0 @ 0x0119b0f0 (SporeApp(V2).c:2176030)
undefined4 FUN_0119b0f0(undefined4 *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((((param_3 != (int *)0x0) && (*param_3 != 0)) &&
      (iVar1 = *(int *)(param_4 + 0x10), iVar1 != 0)) &&
     ((((*(byte *)(iVar1 + 4) & 2) != 0 &&
       (puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + *param_3), puVar2 != (undefined4 *)0x0)) &&
      (puVar2[2] == 0)))) {
    if (param_2 != (int *)0x0) {
      memcpy((void *)*param_2,(void *)*puVar2,puVar2[1]);
      *param_2 = *param_2 + puVar2[1];
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar2[1];
    }
    return 1;
  }
  return 0;
}

// asn1_get_field_ptr_1e3340 @ 0x0119b160 (SporeApp(V2).c:2176055)
int * asn1_get_field_ptr_1e3340(int *param_1, uint *param_2)
{
  if ((*param_2 & 0x400) != 0) {
    return param_1;
  }
  return (int *)(param_2[2] + *param_1);
}

// FUN_0119b180 @ 0x0119b180 (SporeApp(V2).c:2176066)
uint * FUN_0119b180(int *param_1, uint *param_2, int param_3)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  if ((*param_2 & 0x300) != 0) {
    uVar1 = param_2[4];
    piVar2 = (int *)(*(int *)(uVar1 + 4) + *param_1);
    if (piVar2 == (int *)0x0) {
      if (*(uint **)(uVar1 + 0x18) != (uint *)0x0) {
        return *(uint **)(uVar1 + 0x18);
      }
    }
    else {
      if ((*param_2 & 0x100) == 0) {
        uVar3 = FUN_0119aaa0((int *)*piVar2);
      }
      else {
        uVar3 = FUN_0117fa60(*piVar2);
      }
      puVar5 = *(uint **)(uVar1 + 0xc);
      iVar4 = 0;
      if (0 < *(int *)(uVar1 + 0x10)) {
        do {
          if (*puVar5 == uVar3) {
            return puVar5 + 1;
          }
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 6;
        } while (iVar4 < *(int *)(uVar1 + 0x10));
      }
      if (*(uint **)(uVar1 + 0x14) != (uint *)0x0) {
        return *(uint **)(uVar1 + 0x14);
      }
    }
    if (param_3 != 0) {
      FUN_01180d50(0xd,0x6e,0xa4,0,0);
    }
    param_2 = (uint *)0x0;
  }
  return param_2;
}

// FUN_0119b480 @ 0x0119b480 (SporeApp(V2).c:2176115) [code_label, frame]
int * FUN_0119b480(undefined4 param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0119b5a3();
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar5 = (undefined4 *)0x0;
  piVar1 = (int *)ASN1_item_free();
  if (piVar1 == (int *)0x0) {
LAB_0119b5a3: ;
    FUN_01180d50(0x22,0x93,0x41,0,0);
LAB_0119b5d8: ;
    if (piVar1 != (int *)0x0) {
      ASN1_item_free_1e0b30();
    }
    if (puVar5 != (undefined4 *)0x0) {
      ASN1_item_free_1e0b30();
    }
    return (int *)0x0;
  }
  iVar6 = 0;
  iVar2 = ASN1_item_d2i(param_3);
  if (0 < iVar2) {
    do {
      puVar5 = (undefined4 *)0x0;
      iVar2 = sk_value(param_3,iVar6);
      iVar3 = strncmp(*(char **)(iVar2 + 4),"permitted",9);
      if ((iVar3 == 0) && (*(char *)(*(int *)(iVar2 + 4) + 9) != '\0')) {
        local_8 = *(int *)(iVar2 + 4) + 10;
        piVar7 = piVar1;
      }
      else {
        iVar3 = strncmp(*(char **)(iVar2 + 4),"excluded",8);
        if ((iVar3 != 0) || (*(char *)(*(int *)(iVar2 + 4) + 8) == '\0')) {
          FUN_01180d50(0x22,0x93,0x8f,0,0);
          goto LAB_0119b5d8;
        }
        piVar7 = piVar1 + 1;
        local_8 = *(int *)(iVar2 + 4) + 9;
      }
      local_4 = *(undefined4 *)(iVar2 + 8);
      puVar5 = (undefined4 *)ASN1_item_free();
      puVar4 = FUN_0119e2a0((undefined4 *)*puVar5,param_1,param_2,(int)local_c,1);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0119b5d8;
      if (*piVar7 == 0) {
        iVar2 = sk_set();
        *piVar7 = iVar2;
        if (iVar2 == 0) goto LAB_0119b5a3;
      }
      iVar2 = lh_doall((int *)*piVar7,puVar5);
      if (iVar2 == 0) goto LAB_0119b5a3;
      iVar6 = iVar6 + 1;
      iVar2 = ASN1_item_d2i(param_3);
    } while (iVar6 < iVar2);
  }
  return piVar1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0119b610 @ 0x0119b610 (SporeApp(V2).c:2176183) [ci_lift, regvars]
undefined4 FUN_0119b610_ghidra(void)
{
  int *in_EAX;
  int *unaff_EBX;
  int iVar1;
  char **ppcVar2;
  
  iVar1 = *in_EAX;
  C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(unaff_EBX,&DAT_014e7c84);
  if (iVar1 == 8) {
    BIO_printf_1b86d0(unaff_EBX,"%d.%d.%d.%d/%d.%d.%d.%d");
    return 1;
  }
  if (iVar1 != 0x20) {
    BIO_printf_1b86d0(unaff_EBX,"IP Address:<invalid>");
    return 1;
  }
  iVar1 = 0;
  do {
    BIO_printf_1b86d0(unaff_EBX,"%X");
    if (iVar1 == 7) {
      ppcVar2 = &_SubStr_013ffec4;
LAB_0119b6a4: ;
      C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(unaff_EBX,ppcVar2);
    }
    else if (iVar1 != 0xf) {
      ppcVar2 = &_SubStr_013fe618;
      goto LAB_0119b6a4;
    }
    iVar1 = iVar1 + 1;
    if (0xf < iVar1) {
      return 1;
    }
  } while( true );
}

// FUN_0119b6e0 @ 0x0119b6e0 (SporeApp(V2).c:2176222) [ci_lift]
undefined4 FUN_0119b6e0_ghidra(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = ASN1_item_d2i(param_1);
  if (0 < iVar1) {
    BIO_printf_1b86d0(this,"%*s%s:\n");
  }
  iVar3 = 0;
  iVar1 = ASN1_item_d2i(param_1);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)sk_value(param_1,iVar3);
      BIO_printf_1b86d0(this,"%*s");
      if (*(int *)*puVar2 == 7) {
        FUN_0119b610();
      }
      else {
        GENERAL_NAME_print(this,(int *)*puVar2);
      }
      sk_value(param_1,iVar3);
      C_0BK_MHANPPFK_number_DN_CFd_0_5address_DN_CF08lX_6_AA(this,&_Format_01401b70);
      iVar3 = iVar3 + 1;
      iVar1 = ASN1_item_d2i(param_1);
    } while (iVar3 < iVar1);
  }
  return 1;
}

// FUN_0119b7a0 @ 0x0119b7a0 (SporeApp(V2).c:2176256) [ci_lift]
undefined4 FUN_0119b7a0_ghidra(undefined4 param_1, undefined4 *param_2, void *param_3)
{
  FUN_0119b6e0(param_3,(int *)*param_2);
  FUN_0119b6e0(param_3,(int *)param_2[1]);
  return 1;
}

// process_pci_value @ 0x0119b890 (SporeApp(V2).c:2176266) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_0119b890_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x810);
  extern uint LAB_0119b8f0();
  extern uint LAB_0119b9b8();
  extern uint LAB_0119ba20();
  extern uint LAB_0119bbae();
  extern uint LAB_0119bcaf();
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  undefined **ppuVar5;
  byte *pbVar6;
  size_t _Size;
  char *pcVar7;
  int *unaff_ESI;
  undefined1 *puVar8;
  bool bVar9;
  uint uVar10;
#define local_810 GHIDRA_FVAR(size_t, 0x810)
#define local_80c GHIDRA_FVAR(int *, 0x80c)
#define local_808 GHIDRA_FVAR(int, 0x808)
#define auStack_804 GHIDRA_FARR(undefined1, [2048], 0x804)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_810;
  pbVar6 = *(byte **)(param_1 + 4);
  local_80c = param_2;
  local_808 = 0;
  pcVar7 = "language";
  pbVar3 = pbVar6;
  do {
    bVar1 = *pbVar3;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_0119b8f0: ;
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0119b8f5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_0119b8f0;
    pbVar3 = pbVar3 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0119b8f5: ;
  if (iVar4 == 0) {
    if (*(int *)this == 0) {
      ppuVar5 = OBJ_txt2obj_1a6e80(*(byte **)(param_1 + 8),(undefined1 *)0x0);
      *(undefined ***)this = ppuVar5;
      if (ppuVar5 != (undefined **)0x0) goto LAB_0119bcaf;
      uVar10 = 0x6e;
      goto LAB_0119b96d;
    }
    FUN_01180d50(0x22,0x96,0x9b,0,0);
  }
  else {
    pcVar7 = "pathlen";
    pbVar3 = pbVar6;
    do {
      bVar1 = *pbVar3;
      bVar9 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_0119b9b8: ;
        iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0119b9bd;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar9 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_0119b9b8;
      pbVar3 = pbVar3 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_0119b9bd: ;
    if (iVar4 != 0) {
      pcVar7 = "policy";
      do {
        bVar1 = *pbVar6;
        bVar9 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_0119ba20: ;
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_0119ba25;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar9 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_0119ba20;
        pbVar6 = pbVar6 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0119ba25: ;
      if (iVar4 != 0) goto LAB_0119bcaf;
      puVar8 = (undefined1 *)0x0;
      if (*unaff_ESI == 0) {
        iVar4 = FUN_01197480();
        *unaff_ESI = iVar4;
        if (iVar4 == 0) {
          uVar10 = 0x41;
          goto LAB_0119b96d;
        }
        local_808 = 1;
      }
      iVar4 = strncmp(*(char **)(param_1 + 8),(char *)&_Str2_014e7d64,4);
      if (iVar4 == 0) {
        pbVar6 = FUN_011b9990((byte *)(*(int *)(param_1 + 8) + 4),(int *)&local_810);
        if (pbVar6 != (byte *)0x0) {
          puVar8 = CRYPTO_realloc_clean(((int *)*unaff_ESI)[2],local_810 + 1 + *(int *)*unaff_ESI,
                                ".\\crypto\\x509v3\\v3_pci.c",0x86);
          if (puVar8 != (undefined1 *)0x0) {
            *(undefined1 **)(*unaff_ESI + 8) = puVar8;
LAB_0119bc25: ;
            memcpy((void *)(((int *)*unaff_ESI)[2] + *(int *)*unaff_ESI),pbVar6,local_810);
            *(int *)*unaff_ESI = *(int *)*unaff_ESI + local_810;
            *(undefined1 *)(((int *)*unaff_ESI)[2] + *(int *)*unaff_ESI) = 0;
LAB_0119bc48: ;
            if (puVar8 != (undefined1 *)0x0) {
LAB_0119bcaf: ;
              return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_810);
            }
          }
LAB_0119bc4c: ;
          uVar10 = 0x41;
LAB_0119bc5d: ;
          FUN_01180d50(0x22,0x96,uVar10,0,0);
          goto LAB_0119bc7f;
        }
      }
      else {
        iVar4 = strncmp(*(char **)(param_1 + 8),"file:",5);
        if (iVar4 != 0) {
          iVar4 = strncmp(*(char **)(param_1 + 8),"text:",5);
          if (iVar4 == 0) {
            pcVar7 = (char *)(*(int *)(param_1 + 8) + 5);
            do {
              cVar2 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar2 != '\0');
            local_810 = (int)pcVar7 - (*(int *)(param_1 + 8) + 6);
            puVar8 = CRYPTO_realloc_clean(((int *)*unaff_ESI)[2],local_810 + 1 + *(int *)*unaff_ESI,
                                  ".\\crypto\\x509v3\\v3_pci.c",0xb8);
            if (puVar8 != (undefined1 *)0x0) {
              *(undefined1 **)(*unaff_ESI + 8) = puVar8;
              pbVar6 = (byte *)(*(int *)(param_1 + 8) + 5);
              goto LAB_0119bc25;
            }
            goto LAB_0119bc4c;
          }
          uVar10 = 0x98;
          goto LAB_0119bc5d;
        }
        local_80c = (int *)FUN_0117b240();
        if (local_80c != (int *)0x0) {
          do {
            while( true ) {
              _Size = FUN_01176fc0(local_80c,auStack_804,0x800);
              if ((int)_Size < 1) break;
              puVar8 = CRYPTO_realloc_clean(((int *)*unaff_ESI)[2],_Size + 1 + *(int *)*unaff_ESI,
                                    ".\\crypto\\x509v3\\v3_pci.c",0xa1);
              if (puVar8 == (undefined1 *)0x0) {
LAB_0119bbae: ;
                if ((int)_Size < 0) {
                  uVar10 = 0x20;
                  goto LAB_0119bc5d;
                }
                goto LAB_0119bc48;
              }
              *(undefined1 **)(*unaff_ESI + 8) = puVar8;
              memcpy((void *)(((int *)*unaff_ESI)[2] + *(int *)*unaff_ESI),auStack_804,_Size);
              *(int *)*unaff_ESI = *(int *)*unaff_ESI + _Size;
              *(undefined1 *)(((int *)*unaff_ESI)[2] + *(int *)*unaff_ESI) = 0;
            }
            if (_Size != 0) goto LAB_0119bbae;
            uVar10 = BIO_test_flags_0b3260((int)local_80c,8);
          } while (uVar10 != 0);
          goto LAB_0119bc48;
        }
        FUN_01180d50(0x22,0x96,0x20,0,0);
LAB_0119bc7f: ;
        FUN_01180a70(6);
      }
      if (local_808 != 0) {
        FUN_01197490();
        *unaff_ESI = 0;
      }
      goto LAB_0119b939;
    }
    if (*param_2 == 0) {
      iVar4 = FUN_011b9820(param_1,param_2);
      if (iVar4 != 0) goto LAB_0119bcaf;
      uVar10 = 0x9c;
    }
    else {
      uVar10 = 0x9d;
    }
LAB_0119b96d: ;
    FUN_01180d50(0x22,0x96,uVar10,0,0);
  }
  FUN_01180a70(6);
LAB_0119b939: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_810);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_810
#undef local_80c
#undef local_808
#undef auStack_804
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// r2i_pci @ 0x0119bcd0 (SporeApp(V2).c:2176474) [ci_lift, code_label, frame]
int * FUN_0119bcd0_ghidra(undefined4 param_1, int param_2, char *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0119bd3d();
  extern uint LAB_0119bde8();
  extern uint LAB_0119be70();
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar6 = 0;
  local_4 = (int *)0x0;
  local_10 = (int *)0x0;
  local_14 = 0;
  local_c = 0;
  piVar2 = FUN_011b9d20(param_3);
  local_8 = piVar2;
  iVar3 = ASN1_item_d2i(piVar2);
  if (iVar3 < 1) {
LAB_0119bde8: ;
    FUN_01180d50(0x22,0x9b,0x9a,0,0);
  }
  else {
    do {
      iVar3 = sk_value(piVar2,iVar6);
      if (*(char **)(iVar3 + 4) == (char *)0x0) {
LAB_0119be70: ;
        FUN_01180d50(0x22,0x9b,0x99,0,0);
        FUN_01180a70(6);
        goto LAB_0119bef5;
      }
      cVar1 = **(char **)(iVar3 + 4);
      if (cVar1 == '@') {
LAB_0119bd3d: ;
        iVar3 = 1;
        piVar2 = (int *)FUN_0119ec80(param_2);
        if (piVar2 == (int *)0x0) {
          FUN_01180d50(0x22,0x9b,0x87,0,0);
          FUN_01180a70(6);
          piVar2 = local_8;
          goto LAB_0119bef5;
        }
        iVar5 = 0;
        do {
          iVar4 = ASN1_item_d2i(piVar2);
          if (iVar4 <= iVar5) break;
          piVar8 = &local_14;
          iVar3 = sk_value(piVar2,iVar5);
          iVar3 = process_pci_value(&local_10,iVar3,piVar8);
          iVar5 = iVar5 + 1;
        } while (iVar3 != 0);
        X509V3_get_section(param_2,(int)piVar2);
        piVar2 = local_8;
        if (iVar3 == 0) goto LAB_0119bef5;
      }
      else {
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0119be70;
        if (cVar1 == '@') goto LAB_0119bd3d;
        iVar3 = process_pci_value(&local_10,iVar3,&local_14);
        if (iVar3 == 0) {
          FUN_01180a70(6);
          goto LAB_0119bef5;
        }
      }
      iVar6 = iVar6 + 1;
      iVar3 = ASN1_item_d2i(piVar2);
      piVar8 = local_10;
    } while (iVar6 < iVar3);
    if (local_10 == (int *)0x0) goto LAB_0119bde8;
    iVar6 = FUN_0117fa60((int)local_10);
    iVar3 = local_c;
    if (((iVar6 == 0x29b) || (iVar6 == 0x299)) && (local_c != 0)) {
      uVar7 = 0x9f;
    }
    else {
      local_4 = (int *)FUN_011b6dc0();
      if (local_4 != (int *)0x0) {
        *(int **)local_4[1] = piVar8;
        *(int *)(local_4[1] + 4) = iVar3;
        *local_4 = local_14;
        local_14 = 0;
        goto LAB_0119bf4b;
      }
      uVar7 = 0x41;
    }
    FUN_01180d50(0x22,0x9b,uVar7,0,0);
LAB_0119bef5: ;
    if (local_10 != (int *)0x0) {
      ASN1_BIT_STRING_free(local_10);
    }
  }
  if (local_14 != 0) {
    FUN_01197400();
    local_14 = 0;
  }
  if (local_c != 0) {
    FUN_01197490();
  }
LAB_0119bf4b: ;
  sk_pop_free_1a43b0(piVar2,FUN_011b92d0);
  return local_4;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
