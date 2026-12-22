/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// sk_set @ 0x0117df20 (SporeApp(V2).c:2154990) [ci_lift, ret_tailcall, unknown_ret]
undefined4 sk_set_ghidra(void)
{
  return (undefined4)sk_new_1a3ed0(0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117df30 @ 0x0117df30 (SporeApp(V2).c:2154999)
int FUN_0117df30(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = (int *)param_1[1];
    do {
      if (*piVar4 == param_2) {
        if (iVar3 < 0) {
          return 0;
        }
        if (iVar1 <= iVar3) {
          return 0;
        }
        iVar2 = ((int *)param_1[1])[iVar3];
        for (; iVar3 < iVar1 + -1; iVar3 = iVar3 + 1) {
          *(undefined4 *)(param_1[1] + iVar3 * 4) = *(undefined4 *)(param_1[1] + 4 + iVar3 * 4);
        }
        *param_1 = *param_1 + -1;
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}

// FUN_0117df90 @ 0x0117df90 (SporeApp(V2).c:2155035) [ci_lift, regvars]
int FUN_0117df90_ghidra(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  size_t *unaff_ESI;
  
  if (unaff_ESI != (size_t *)0x0) {
    if ((_PtFuncCompare *)unaff_ESI[4] == (_PtFuncCompare *)0x0) {
      if (0 < (int)*unaff_ESI) {
        piVar2 = (int *)unaff_ESI[1];
        iVar1 = 0;
        do {
          if (*piVar2 == param_1) {
            return iVar1;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < (int)*unaff_ESI);
      }
    }
    else {
      if (unaff_ESI[2] == 0) {
        qsort((void *)unaff_ESI[1],*unaff_ESI,4,(_PtFuncCompare *)unaff_ESI[4]);
        unaff_ESI[2] = 1;
      }
      if ((param_1 != 0) &&
         (iVar1 = FUN_0117f980(&param_1,unaff_ESI[1],*unaff_ESI,4,(undefined *)unaff_ESI[4],
                               (byte)param_2), iVar1 != 0)) {
        return (int)(iVar1 - unaff_ESI[1]) >> 2;
      }
    }
  }
  return -1;
}

// ECDSA_do_verify @ 0x0117e010 (SporeApp(V2).c:2155073) [ci_lift, ret_tailcall, unknown_ret]
undefined4 ECDSA_do_verify_ghidra(undefined4 param_1, int param_2)
{
  return (undefined4)FUN_0117df90(param_2,2);
  return GHIDRA_UNKNOWN_RET;
}

// sk_pop_free_1a43b0 @ 0x0117e030 (SporeApp(V2).c:2155082) [ci_lift, unknown_ret]
undefined4 sk_pop_free_1a43b0_ghidra(int *param_1, undefined *param_2)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = 0;
    if (0 < *param_1) {
      do {
        if (*(int *)(param_1[1] + iVar1 * 4) != 0) {
          (*(code *)param_2)(*(undefined4 *)(param_1[1] + iVar1 * 4));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    if (param_1[1] != 0) {
      CRYPTO_free_1654c0(param_1[1]);
    }
    CRYPTO_free_1654c0(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117e080 @ 0x0117e080 (SporeApp(V2).c:2155107)
undefined4 FUN_0117e080(uint param_1)
{
  if (param_1 < 0x1f) {
    return *(undefined4 *)(&DAT_014e0178 + param_1 * 4);
  }
  return 0;
}

// FUN_0117e0a0 @ 0x0117e0a0 (SporeApp(V2).c:2155118)
undefined4 FUN_0117e0a0(uint *param_1, byte *param_2, size_t param_3, uint param_4, char *param_5, int param_6)
{
  code *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  size_t *psVar4;
  int iVar5;
  uint uVar6;
  uint *local_c;
  uint *local_8;
  
  uVar6 = param_4;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  if ((*(int *)(param_6 + 0x10) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_6 + 0x10) + 0x14), pcVar1 != (code *)0x0)) {
    uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar3;
  }
  if (*(int *)(param_6 + 4) == -4) {
    local_c = (uint *)*param_1;
    if (local_c == (uint *)0x0) {
      local_c = (uint *)FUN_011974f0();
      if (local_c == (uint *)0x0) goto LAB_0117e192;
      *param_1 = (uint)local_c;
    }
    if (uVar6 != *local_c) {
      FUN_01189610(local_c,uVar6,0);
    }
    local_8 = param_1;
    param_1 = local_c + 1;
  }
  if (10 < (int)uVar6) {
    if ((uVar6 != 0x102) && (uVar6 != 0x10a)) {
switchD_0117e153_caseD_4: ;
      psVar4 = (size_t *)*param_1;
      if (psVar4 == (size_t *)0x0) {
        psVar4 = ASN1_STRING_type_new_1e1e00(uVar6);
        if (psVar4 == (size_t *)0x0) {
          uVar6 = 0x41;
          goto LAB_0117e183;
        }
        *param_1 = (uint)psVar4;
      }
      else {
        psVar4[1] = uVar6;
      }
      pcVar2 = param_5;
      if (*param_5 != '\0') {
        if (psVar4[2] != 0) {
          CRYPTO_free_1654c0(psVar4[2]);
        }
        psVar4[2] = (size_t)param_2;
        *psVar4 = param_3;
        *pcVar2 = '\0';
        goto LAB_0117e2c9;
      }
      iVar5 = FUN_01199cb0(psVar4,(char *)param_2,param_3);
      if (iVar5 != 0) goto LAB_0117e2c9;
      FUN_01180d50(0xd,0xcc,0x41,0,0);
      FUN_01199db0((int)psVar4);
      *param_1 = 0;
      goto LAB_0117e192;
    }
switchD_0117e153_caseD_2: ;
    psVar4 = FUN_0119a850((int *)param_1,(int *)&param_2,param_3);
    if (psVar4 != (size_t *)0x0) {
      *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0x100 | uVar6;
      goto LAB_0117e2c9;
    }
    goto LAB_0117e192;
  }
  if (uVar6 == 10) goto switchD_0117e153_caseD_2;
  switch(uVar6) {
  case 1: ;
    if (param_3 == 1) {
      *param_1 = (uint)*param_2;
      goto LAB_0117e2c9;
    }
    uVar6 = 0x6a;
    break;
  case 2: ;
    goto switchD_0117e153_caseD_2;
  case 3: ;
    psVar4 = FUN_0119acf0((int *)param_1,&param_2,param_3);
    goto joined_r0x0117e16f;
  default: ;
    goto switchD_0117e153_caseD_4;
  case 5: ;
    if (param_3 == 0) {
      *param_1 = 1;
      goto LAB_0117e2c9;
    }
    uVar6 = 0x90;
    break;
  case 6: ;
    psVar4 = (size_t *)FUN_01199930((int *)param_1,(int *)&param_2,param_3);
joined_r0x0117e16f: ;
    if (psVar4 != (size_t *)0x0) {
LAB_0117e2c9: ;
      if ((local_c != (uint *)0x0) && (uVar6 == 5)) {
        local_c[1] = 0;
      }
      return 1;
    }
    goto LAB_0117e192;
  }
LAB_0117e183: ;
  FUN_01180d50(0xd,0xcc,uVar6,0,0);
LAB_0117e192: ;
  ASN1_TYPE_free();
  if (local_8 != (uint *)0x0) {
    *local_8 = 0;
  }
  return 0;
}

// FUN_0117e310 @ 0x0117e310 (SporeApp(V2).c:2155239)
undefined4 FUN_0117e310(void *this, int param_1)
{
  char *pcVar1;
  
  if (((1 < param_1) && (pcVar1 = *(char **)this, *pcVar1 == '\0')) && (pcVar1[1] == '\0')) {
    *(char **)this = pcVar1 + 2;
    return 1;
  }
  return 0;
}

// FUN_0117e4e0 @ 0x0117e4e0 (SporeApp(V2).c:2155339) [ci_lift, code_label, frame, regvars]
undefined4 FUN_0117e4e0_ghidra(undefined4 param_1, char *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0117e5f1();
  int *piVar1;
  char *in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *unaff_ESI;
  uint uVar5;
#define local_9 GHIDRA_FVAR(byte, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  piVar1 = param_3;
  if (param_3 == (int *)0x0) {
    return 0;
  }
  local_8 = *param_4;
  if ((*unaff_ESI & 0x10) == 0) {
    uVar4 = FUN_0117f2a0(param_3,param_4,param_2,unaff_ESI,param_1,in_EAX);
    return uVar4;
  }
  iVar2 = FUN_0117e340((uint *)&local_4,(uint *)0x0,(undefined1 *)0x0,&local_9,(byte *)&param_3,
                       &local_8,(int)param_2,unaff_ESI[1],*unaff_ESI & 0xc0,(char)param_1,in_EAX);
  iVar3 = local_8;
  if (iVar2 != 0) {
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if ((char)param_3 == '\0') {
      uVar5 = 0x78;
      goto LAB_0117e57f;
    }
    iVar2 = FUN_0117f2a0(piVar1,&local_8,local_4,unaff_ESI,0,in_EAX);
    if (iVar2 != 0) {
      if (local_9 == 0) {
        if (local_4 + (iVar3 - local_8) == (char *)0x0) goto LAB_0117e5f1;
        uVar5 = 0x77;
      }
      else {
        iVar3 = FUN_0117e310(&local_8,(int)(local_4 + (iVar3 - local_8)));
        if (iVar3 != 0) {
LAB_0117e5f1: ;
          *param_4 = local_8;
          return 1;
        }
        uVar5 = 0x89;
      }
      FUN_01180d50(0xd,0x84,uVar5,0,0);
      FUN_01198850(piVar1,unaff_ESI);
      *piVar1 = 0;
      return 0;
    }
  }
  uVar5 = 0x3a;
LAB_0117e57f: ;
  FUN_01180d50(0xd,0x84,uVar5,0,0);
  return 0;
}
#undef local_9
#undef local_8
#undef local_4

// FUN_0117e620 @ 0x0117e620 (SporeApp(V2).c:2155402) [ci_lift, code_label, frame, regvars]
undefined4 FUN_0117e620_ghidra(undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  extern uint LAB_0117e714();
  int in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pcVar4 = (char *)*param_1;
  if (param_2 == '\0') {
    *param_1 = pcVar4 + in_EAX;
    return 1;
  }
  iVar3 = 1;
  if (0 < in_EAX) {
    do {
      if (((in_EAX < 2) || (*pcVar4 != '\0')) || (pcVar4[1] != '\0')) {
        local_10 = pcVar4;
        uVar1 = FUN_01199e70((int *)&local_10,(uint *)&local_c,&local_4,&local_8,in_EAX);
        if ((char)uVar1 < '\0') {
          FUN_01180d50(0xd,0x68,0x66,0,0);
          FUN_01180d50(0xd,0xbe,0x3a,0,0);
          return 0;
        }
        if ((uVar1 & 1) != 0) {
          local_c = pcVar4 + (in_EAX - (int)local_10);
        }
        if ((uVar1 & 1) == 0) {
          pcVar5 = local_10 + (int)local_c;
        }
        else {
          iVar3 = iVar3 + 1;
          pcVar5 = local_10;
        }
        iVar2 = (int)pcVar4 - (int)pcVar5;
      }
      else {
        pcVar5 = pcVar4 + 2;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) goto LAB_0117e714;
        iVar2 = -2;
      }
      in_EAX = in_EAX + iVar2;
      pcVar4 = pcVar5;
    } while (0 < in_EAX);
    if (iVar3 == 0) {
LAB_0117e714: ;
      *param_1 = pcVar5;
      return 1;
    }
  }
  FUN_01180d50(0xd,0xbe,0x89,0,0);
  return 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0117e730 @ 0x0117e730 (SporeApp(V2).c:2155465) [ci_lift, frame, regvars]
undefined4 FUN_0117e730_ghidra(int *param_1, undefined4 *param_2, uint param_3_, uint param_4, uint param_5)
{
  GHIDRA_FRAME(0x18);
  byte param_3 = (byte)param_3_;
  byte bVar1;
  int iVar2;
  char *_Src;
  char *_Size;
  char *in_EAX;
  uint uVar3;
  int iVar4;
  char *pcVar5;
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  bVar1 = param_3 & 1;
  pcVar5 = (char *)*param_2;
  if ((param_1 == (int *)0x0) && (bVar1 == 0)) {
    *param_2 = pcVar5 + (int)in_EAX;
    return 1;
  }
  do {
    if ((int)in_EAX < 1) {
      if (bVar1 != 0) {
        FUN_01180d50(0xd,0x6a,0x89,0,0);
        return 0;
      }
LAB_0117e90b: ;
      *param_2 = pcVar5;
      return 1;
    }
    local_4 = pcVar5;
    if (((1 < (int)in_EAX) && (*pcVar5 == '\0')) && (pcVar5[1] == '\0')) {
      pcVar5 = pcVar5 + 2;
      if (bVar1 == 0) {
        FUN_01180d50(0xd,0x6a,0x9f,0,0);
        return 0;
      }
      goto LAB_0117e90b;
    }
    local_14 = pcVar5;
    uVar3 = FUN_01199e70((int *)&local_14,(uint *)&local_10,&local_c,&local_8,(int)in_EAX);
    _Src = local_14;
    if ((char)uVar3 < '\0') {
      uVar3 = 0x66;
LAB_0117e89a: ;
      FUN_01180d50(0xd,0x68,uVar3,0,0);
      FUN_01180d50(0xd,0x6a,0x3a,0,0);
      return 0;
    }
    if ((-1 < (int)param_4) && ((param_4 != local_c || (param_5 != local_8)))) {
      uVar3 = 0xa8;
      goto LAB_0117e89a;
    }
    if ((uVar3 & 1) != 0) {
      local_10 = pcVar5 + ((int)in_EAX - (int)local_14);
    }
    _Size = local_10;
    if ((uVar3 & 0x20) != 0) {
      FUN_01180d50(0xd,0x6a,0xc5,0,0);
      return 0;
    }
    pcVar5 = local_14;
    if (local_10 != (char *)0x0) {
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
        iVar4 = BUF_MEM_grow_clean(param_1,(int)(local_10 + iVar2));
        if (iVar4 == 0) {
          FUN_01180d50(0xd,0x8c,0x41,0,0);
          return 0;
        }
        memcpy((void *)(param_1[1] + iVar2),_Src,(size_t)_Size);
      }
      pcVar5 = _Src + (int)_Size;
    }
    in_EAX = local_4 + ((int)in_EAX - (int)pcVar5);
  } while( true );
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// ASN1_item_d2i_1a59b0 @ 0x0117f530 (SporeApp(V2).c:2156111) [frame]
uint ASN1_item_d2i_1a59b0(uint *param_1, int *param_2, int *param_3, char *param_4)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(char, [24], 0x18)
  
  local_1c = 0;
  if (param_1 == (uint *)0x0) {
    param_1 = &local_1c;
  }
  local_18[0] = '\0';
  iVar1 = FUN_0117ec00(param_1,param_2,param_3,param_4,0xffffffff,0,0,local_18);
  if (0 < iVar1) {
    return *param_1;
  }
  return 0;
}
#undef local_1c
#undef local_18

// X509V3_EXT_get_nid_1a5a20 @ 0x0117f580 (SporeApp(V2).c:2156132) [code_label, frame, reloc_const]
undefined4 X509V3_EXT_get_nid_1a5a20(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_011b7c70();
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FARR(int, [14], 0x38)
  
  local_3c = local_38;
  if (-1 < param_1) {
    local_38[0] = param_1;
    puVar1 = (undefined4 *)sslv3_base_method(&local_3c,((int)GIMG(0x15c54e0)),0x1d,4,&LAB_011b7c70);
    if (puVar1 != (undefined4 *)0x0) {
      return *puVar1;
    }
    if (DAT_016f1998 != (int *)0x0) {
      iVar2 = ECDSA_do_verify(DAT_016f1998,(int)local_38);
      if (iVar2 != -1) {
        uVar3 = sk_value(DAT_016f1998,iVar2);
        return uVar3;
      }
    }
  }
  return 0;
}
#undef local_3c
#undef local_38

// C_0P_EOFJHHKD_subjectAltName_AA @ 0x0117f5f0 (SporeApp(V2).c:2156161) [ci_lift, ret_tailcall, unknown_ret]
undefined4 C_0P_EOFJHHKD_subjectAltName_AA_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0117fa60(*param_1);
  if (iVar1 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)X509V3_EXT_get_nid_1a5a20(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117f610 @ 0x0117f610 (SporeApp(V2).c:2156176) [ci_lift, frame, vcall_unknown_this]
uint FUN_0117f610_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = FUN_0117fa60(*param_1);
  if (iVar2 != 0) {
    iVar2 = X509V3_EXT_get_nid_1a5a20(iVar2);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)param_1[2];
      local_4 = puVar1[2];
      if (*(char **)(iVar2 + 8) != (char *)0x0) {
        uVar3 = ASN1_item_d2i_1a59b0((uint *)0x0,&local_4,(int *)*puVar1,*(char **)(iVar2 + 8));
        return uVar3;
      }
      uVar3 = (**(code **)(iVar2 + 0x14))(0,&local_4,*puVar1);
      return uVar3;
    }
  }
  return 0;
}
#undef local_4

// FUN_0117f680 @ 0x0117f680 (SporeApp(V2).c:2156203) [regvars]
uint FUN_0117f680(int *param_1, int param_2, undefined4 *param_3, int *param_4)
{
  int iVar1;
  int *piVar2;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  piVar4 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    if (param_4 != (int *)0x0) {
      *param_4 = -1;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xffffffff;
    }
    return 0;
  }
  if ((param_4 == (int *)0x0) || (iVar5 = *param_4 + 1, iVar5 < 0)) {
    iVar5 = 0;
  }
  iVar1 = ASN1_item_d2i(param_1);
  if (iVar5 < iVar1) {
    do {
      piVar2 = (int *)sk_value(param_1,iVar5);
      iVar1 = FUN_0117fa60(*piVar2);
      if (iVar1 == param_2) {
        if (param_4 != (int *)0x0) {
          *param_4 = iVar5;
          break;
        }
        bVar6 = piVar4 != (int *)0x0;
        piVar4 = piVar2;
        if (bVar6) {
          if (param_3 == (undefined4 *)0x0) {
            return 0;
          }
          *param_3 = 0xfffffffe;
          return 0;
        }
      }
      iVar5 = iVar5 + 1;
      iVar1 = ASN1_item_d2i(param_1);
      piVar2 = piVar4;
    } while (iVar5 < iVar1);
    if (piVar2 != (int *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        bVar6 = X509_EXTENSION_get_critical_1a72f0((int)piVar2);
        *param_3 = CONCAT31(extraout_var,bVar6);
      }
      uVar3 = FUN_0117f610(piVar2);
      return uVar3;
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xffffffff;
  }
  return 0;
}

// FUN_0117f770 @ 0x0117f770 (SporeApp(V2).c:2156271) [frame]
undefined ** FUN_0117f770(uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  if (param_1 < 0x30c) {
    if ((param_1 == 0) || (*(int *)(&DAT_015c6988 + param_1 * 0x18) != 0)) {
      return &PTR_s_UNDEF_015c6980 + param_1 * 6;
    }
  }
  else {
    if (DAT_016f199c == 0) {
      return (undefined **)0x0;
    }
    local_10 = param_1;
    local_1c = local_18;
    local_20 = 3;
    iVar1 = CRYPTO_dbg_free(DAT_016f199c,&local_20);
    if (iVar1 != 0) {
      return *(undefined ***)(iVar1 + 4);
    }
  }
  FUN_01180d50(8,0x67,0x65,0,0);
  return (undefined **)0x0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// OBJ_nid2sn @ 0x0117f7f0 (SporeApp(V2).c:2156303) [frame]
undefined * OBJ_nid2sn(uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  if (param_1 < 0x30c) {
    if ((param_1 == 0) || (*(int *)(&DAT_015c6988 + param_1 * 0x18) != 0)) {
      return (&PTR_s_UNDEF_015c6980)[param_1 * 6];
    }
  }
  else {
    if (DAT_016f199c == 0) {
      return (undefined *)0x0;
    }
    local_10 = param_1;
    local_1c = local_18;
    local_20 = 3;
    iVar1 = CRYPTO_dbg_free(DAT_016f199c,&local_20);
    if (iVar1 != 0) {
      return (undefined *)**(undefined4 **)(iVar1 + 4);
    }
  }
  FUN_01180d50(8,0x68,0x65,0,0);
  return (undefined *)0x0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// FUN_0117f870 @ 0x0117f870 (SporeApp(V2).c:2156335) [frame]
undefined * FUN_0117f870(uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  if (param_1 < 0x30c) {
    if ((param_1 == 0) || (*(int *)(&DAT_015c6988 + param_1 * 0x18) != 0)) {
      return (&PTR_s_undefined_015c6984)[param_1 * 6];
    }
  }
  else {
    if (DAT_016f199c == 0) {
      return (undefined *)0x0;
    }
    local_10 = param_1;
    local_1c = local_18;
    local_20 = 3;
    iVar1 = CRYPTO_dbg_free(DAT_016f199c,&local_20);
    if (iVar1 != 0) {
      return *(undefined **)(*(int *)(iVar1 + 4) + 4);
    }
  }
  FUN_01180d50(8,0x66,0x65,0,0);
  return (undefined *)0x0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// FUN_0117f8f0 @ 0x0117f8f0 (SporeApp(V2).c:2156367) [code_label]
uint FUN_0117f8f0(int *param_1, int *param_2)
{
  extern uint LAB_0117f92b();
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar3 = *(uint *)(*param_1 + 0xc);
  uVar1 = uVar3 - *(int *)(*param_2 + 0xc);
  if (uVar1 == 0) {
    pbVar4 = *(byte **)(*param_2 + 0x10);
    pbVar5 = *(byte **)(*param_1 + 0x10);
    for (; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0117f92b;
      pbVar4 = pbVar4 + 4;
      pbVar5 = pbVar5 + 4;
    }
    if (uVar3 != 0) {
LAB_0117f92b: ;
      iVar2 = (uint)*pbVar5 - (uint)*pbVar4;
      if (iVar2 != 0) goto LAB_0117f966;
      if (1 < uVar3) {
        iVar2 = (uint)pbVar5[1] - (uint)pbVar4[1];
        if (iVar2 != 0) goto LAB_0117f966;
        if (2 < uVar3) {
          iVar2 = (uint)pbVar5[2] - (uint)pbVar4[2];
          if (iVar2 != 0) {
LAB_0117f966: ;
            return iVar2 >> 0x1f | 1;
          }
          if (3 < uVar3) {
            iVar2 = (uint)pbVar5[3] - (uint)pbVar4[3];
            goto LAB_0117f966;
          }
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_0117f980 @ 0x0117f980 (SporeApp(V2).c:2156413)
int FUN_0117f980(undefined4 param_1, int param_2, int param_3, int param_4, undefined *param_5, uint param_6_)
{
  byte param_6 = (byte)param_6_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  if (param_3 == 0) {
    return 0;
  }
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar4 = (iVar2 + param_3) / 2;
      iVar5 = iVar4 * param_4 + param_2;
      iVar1 = (*(code *)param_5)(param_1,iVar5);
      iVar3 = iVar4;
      if (-1 < iVar1) {
        if (iVar1 < 1) break;
        iVar2 = iVar4 + 1;
        iVar3 = param_3;
      }
      param_3 = iVar3;
    } while (iVar2 < iVar3);
    if (iVar1 != 0) {
      if ((param_6 & 1) != 0) {
        return iVar5;
      }
      return 0;
    }
  }
  if ((param_6 & 2) != 0) {
    if (0 < iVar4) {
      iVar5 = (iVar4 + -1) * param_4 + param_2;
      do {
        iVar2 = (*(code *)param_5)(param_1,iVar5);
        if (iVar2 != 0) break;
        iVar4 = iVar4 + -1;
        iVar5 = iVar5 - param_4;
      } while (0 < iVar4);
    }
    iVar5 = iVar4 * param_4 + param_2;
  }
  return iVar5;
}

// sslv3_base_method @ 0x0117fa30 (SporeApp(V2).c:2156466) [ci_lift, ret_tailcall, unknown_ret]
undefined4 sslv3_base_method_ghidra(undefined4 param_1, int param_2, int param_3, int param_4, undefined *param_5)
{
  return (undefined4)FUN_0117f980(param_1,param_2,param_3,param_4,param_5,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117fa60 @ 0x0117fa60 (SporeApp(V2).c:2156475) [frame]
int FUN_0117fa60(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = 0;
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    if (DAT_016f199c != 0) {
      local_4 = param_1;
      local_8 = 0;
      iVar2 = CRYPTO_dbg_free(DAT_016f199c,&local_8);
      if (iVar2 != 0) {
        return *(int *)(*(int *)(iVar2 + 4) + 8);
      }
    }
    iVar2 = 0x2d9;
    do {
      iVar4 = (iVar2 + iVar5) / 2;
      ppuVar1 = &PTR_PTR_015ccad0 + iVar4;
      uVar3 = FUN_0117f8f0(&param_1,(int *)ppuVar1);
      if (-1 < (int)uVar3) {
        if ((int)uVar3 < 1) break;
        iVar5 = iVar4 + 1;
        iVar4 = iVar2;
      }
      iVar2 = iVar4;
    } while (iVar5 < iVar4);
    if ((uVar3 != 0) || (ppuVar1 == (undefined **)0x0)) {
      return 0;
    }
    iVar2 = *(int *)(*ppuVar1 + 8);
  }
  return iVar2;
}
#undef local_8
#undef local_4

// FUN_0117fb10 @ 0x0117fb10 (SporeApp(V2).c:2156522) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_0117fb10_ghidra(char *param_1, uint param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0117fc8b();
  extern uint LAB_0117fe09();
  byte bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  char cVar8;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FARR(char, [28], 0x20)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_38;
  local_34 = param_2;
  local_30 = 0;
  if ((param_3 == 0) || (*(int *)(param_3 + 0x10) == 0)) {
    *param_1 = '\0';
    return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
  }
  if ((param_4 == 0) && (uVar3 = FUN_0117fa60(param_3), uVar3 != 0)) {
    pcVar4 = FUN_0117f870(uVar3);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = OBJ_nid2sn(uVar3);
    }
    if (param_1 != (char *)0x0) {
      FUN_01184980(param_1,pcVar4,param_2);
    }
    do {
      cVar8 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar8 != '\0');
    return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
  }
  local_24 = *(byte **)(param_3 + 0x10);
  local_2c = *(int *)(param_3 + 0xc);
  local_28 = 1;
  local_38 = (int *)0x0;
  if (0 < local_2c) {
LAB_0117fbd6: ;
    uVar3 = 0;
    bVar2 = false;
    piVar6 = local_38;
LAB_0117fbe0: ;
    do {
      bVar1 = *local_24;
      local_24 = local_24 + 1;
      local_2c = local_2c + -1;
      if ((local_2c == 0) && ((char)bVar1 < '\0')) goto LAB_0117fdfc;
      if (bVar2) {
        iVar5 = FUN_0118a590(piVar6,bVar1 & 0x7f);
        piVar6 = local_38;
        if (iVar5 == 0) goto LAB_0117fdfc;
      }
      else {
        uVar3 = uVar3 | bVar1 & 0x7f;
      }
      if (-1 < (char)bVar1) goto LAB_0117fc8b;
      if (!bVar2) {
        if (uVar3 < 0x2000000) {
          uVar3 = uVar3 << 7;
          goto LAB_0117fbe0;
        }
        if ((piVar6 == (int *)0x0) &&
           (piVar6 = FUN_0117a9d0(), local_38 = piVar6, piVar6 == (int *)0x0)) goto LAB_0117fe09;
        iVar5 = FUN_0117ac20(piVar6,uVar3);
        piVar6 = local_38;
        if (iVar5 == 0) goto LAB_0117fdfc;
        bVar2 = true;
      }
      iVar5 = FUN_0119ee80(piVar6,piVar6,7);
      piVar6 = local_38;
      if (iVar5 == 0) goto LAB_0117fdfc;
    } while( true );
  }
LAB_0117fde1: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
LAB_0117fc8b: ;
  if (local_28 != 0) {
    local_28 = 0;
    if (uVar3 < 0x50) {
      cVar8 = (char)(uVar3 / 0x28);
    }
    else {
      cVar8 = '\x02';
      if ((bVar2) && (iVar5 = FUN_0118a650(piVar6,0x50), piVar6 = local_38, iVar5 == 0))
      goto LAB_0117fdfc;
    }
    if ((param_1 != (char *)0x0) && (0 < (int)local_34)) {
      *param_1 = cVar8 + '0';
      param_1 = param_1 + 1;
      local_34 = local_34 - 1;
    }
    local_30 = local_30 + 1;
  }
  if (bVar2) {
    pcVar4 = FUN_0117a3c0(piVar6);
    piVar6 = local_38;
    if (pcVar4 == (char *)0x0) {
LAB_0117fdfc: ;
      if (piVar6 != (int *)0x0) {
        FUN_0117a970(piVar6);
      }
LAB_0117fe09: ;
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_38);
    }
    pcVar7 = pcVar4;
    do {
      cVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar8 != '\0');
    iVar5 = (int)pcVar7 - (int)(pcVar4 + 1);
    if (param_1 != (char *)0x0) {
      uVar3 = local_34;
      if (0 < (int)local_34) {
        *param_1 = '.';
        param_1 = param_1 + 1;
        uVar3 = local_34 - 1;
      }
      FUN_01184980(param_1,pcVar4,uVar3);
      if ((int)uVar3 < iVar5) {
        param_1 = param_1 + uVar3;
        local_34 = 0;
      }
      else {
        param_1 = param_1 + iVar5;
        local_34 = uVar3 - iVar5;
      }
    }
    local_30 = local_30 + 1 + iVar5;
    CRYPTO_free_1654c0(pcVar4);
  }
  else {
    BIO_snprintf(local_20,0x1a,".%lu");
    uVar3 = local_34;
    pcVar4 = local_20;
    do {
      cVar8 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar8 != '\0');
    iVar5 = (int)pcVar4 - (int)(local_20 + 1);
    if ((param_1 != (char *)0x0) && (0 < (int)local_34)) {
      FUN_01184980(param_1,local_20,local_34);
      if ((int)uVar3 < iVar5) {
        param_1 = param_1 + uVar3;
        local_34 = 0;
      }
      else {
        param_1 = param_1 + iVar5;
        local_34 = uVar3 - iVar5;
      }
    }
    local_30 = local_30 + iVar5;
  }
  if (local_2c < 1) goto code_r0x0117fdd0;
  goto LAB_0117fbd6;
code_r0x0117fdd0: ;
  if (local_38 != (int *)0x0) {
    FUN_0117a970(local_38);
  }
  goto LAB_0117fde1;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_0117fe40 @ 0x0117fe40 (SporeApp(V2).c:2156698) [code_label, frame]
undefined4 FUN_0117fe40(byte *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0117fed0();
  undefined **ppuVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(byte *, 0x14)
  
  local_14 = param_1;
  if (DAT_016f199c != 0) {
    local_1c = local_18;
    local_20 = 2;
    iVar3 = CRYPTO_dbg_free(DAT_016f199c,&local_20);
    if (iVar3 != 0) {
      return *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    }
  }
  iVar3 = 0;
  iVar8 = 0x305;
  do {
    iVar4 = (iVar3 + iVar8) / 2;
    pbVar7 = *(byte **)((&PTR_PTR_015cbeb8)[iVar4] + 4);
    ppuVar1 = &PTR_PTR_015cbeb8 + iVar4;
    pbVar5 = local_14;
    do {
      bVar2 = *pbVar5;
      bVar9 = bVar2 < *pbVar7;
      if (bVar2 != *pbVar7) {
LAB_0117fed0: ;
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0117fed5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar9 = bVar2 < pbVar7[1];
      if (bVar2 != pbVar7[1]) goto LAB_0117fed0;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_0117fed5: ;
    if (-1 < iVar6) {
      if (iVar6 < 1) break;
      iVar3 = iVar4 + 1;
      iVar4 = iVar8;
    }
    iVar8 = iVar4;
  } while (iVar3 < iVar4);
  if ((iVar6 == 0) && (ppuVar1 != (undefined **)0x0)) {
    return *(undefined4 *)(*ppuVar1 + 8);
  }
  return 0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_0117fe7f @ 0x0117fe7f (SporeApp(V2).c:2156763) [code_label]
undefined4 FUN_0117fe7f(undefined4 param_1, undefined4 param_2, byte *param_3)
{
  extern uint LAB_0117fed0();
  undefined **ppuVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = 0;
  iVar7 = 0x305;
  do {
    iVar3 = (iVar8 + iVar7) / 2;
    pbVar6 = *(byte **)((&PTR_PTR_015cbeb8)[iVar3] + 4);
    ppuVar1 = &PTR_PTR_015cbeb8 + iVar3;
    pbVar4 = param_3;
    do {
      bVar2 = *pbVar4;
      bVar9 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_0117fed0: ;
        iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0117fed5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar9 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_0117fed0;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_0117fed5: ;
    if (-1 < iVar5) {
      if (iVar5 < 1) break;
      iVar8 = iVar3 + 1;
      iVar3 = iVar7;
    }
    iVar7 = iVar3;
  } while (iVar8 < iVar3);
  if ((iVar5 == 0) && (ppuVar1 != (undefined **)0x0)) {
    return *(undefined4 *)(*ppuVar1 + 8);
  }
  return 0;
}

// FUN_0117ff10 @ 0x0117ff10 (SporeApp(V2).c:2156815) [code_label, frame]
undefined4 FUN_0117ff10(byte *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0117ffa0();
  undefined **ppuVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(byte **, 0x1c)
#define local_18 GHIDRA_FARR(byte *, [6], 0x18)
  
  local_18[0] = param_1;
  if (DAT_016f199c != 0) {
    local_1c = local_18;
    local_20 = 1;
    iVar3 = CRYPTO_dbg_free(DAT_016f199c,&local_20);
    if (iVar3 != 0) {
      return *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    }
  }
  iVar3 = 0;
  iVar8 = 0x305;
  do {
    iVar4 = (iVar3 + iVar8) / 2;
    pbVar7 = *(byte **)(&PTR_PTR_015cb2a0)[iVar4];
    ppuVar1 = &PTR_PTR_015cb2a0 + iVar4;
    pbVar5 = local_18[0];
    do {
      bVar2 = *pbVar5;
      bVar9 = bVar2 < *pbVar7;
      if (bVar2 != *pbVar7) {
LAB_0117ffa0: ;
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0117ffa5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar9 = bVar2 < pbVar7[1];
      if (bVar2 != pbVar7[1]) goto LAB_0117ffa0;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_0117ffa5: ;
    if (-1 < iVar6) {
      if (iVar6 < 1) break;
      iVar3 = iVar4 + 1;
      iVar4 = iVar8;
    }
    iVar8 = iVar4;
  } while (iVar3 < iVar4);
  if ((iVar6 == 0) && (ppuVar1 != (undefined **)0x0)) {
    return *(undefined4 *)(*ppuVar1 + 8);
  }
  return 0;
}
#undef local_20
#undef local_1c
#undef local_18

// FUN_0117ff4f @ 0x0117ff4f (SporeApp(V2).c:2156879) [code_label]
undefined4 FUN_0117ff4f(undefined4 param_1, byte *param_2)
{
  extern uint LAB_0117ffa0();
  undefined **ppuVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = 0;
  iVar7 = 0x305;
  do {
    iVar3 = (iVar8 + iVar7) / 2;
    pbVar6 = *(byte **)(&PTR_PTR_015cb2a0)[iVar3];
    ppuVar1 = &PTR_PTR_015cb2a0 + iVar3;
    pbVar4 = param_2;
    do {
      bVar2 = *pbVar4;
      bVar9 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_0117ffa0: ;
        iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0117ffa5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar9 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_0117ffa0;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_0117ffa5: ;
    if (-1 < iVar5) {
      if (iVar5 < 1) break;
      iVar8 = iVar3 + 1;
      iVar3 = iVar7;
    }
    iVar7 = iVar3;
  } while (iVar8 < iVar3);
  if ((iVar5 == 0) && (ppuVar1 != (undefined **)0x0)) {
    return *(undefined4 *)(*ppuVar1 + 8);
  }
  return 0;
}

// OBJ_txt2obj_1a6e80 @ 0x0117ffe0 (SporeApp(V2).c:2156931) [code_label, frame]
undefined ** OBJ_txt2obj_1a6e80(byte *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_01180013();
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  if (param_2 == (undefined1 *)0x0) {
    uVar1 = FUN_0117ff10(param_1);
    if (uVar1 == 0) {
      uVar1 = FUN_0117fe40(param_1);
      if (uVar1 == 0) goto LAB_01180013;
    }
    ppuVar2 = FUN_0117f770(uVar1);
    return ppuVar2;
  }
LAB_01180013: ;
  iVar3 = FUN_01199390(0,0,(char *)param_1,-1);
  if (iVar3 < 1) {
    return (undefined **)0x0;
  }
  iVar4 = ASN1_object_size_1e1c60(0,iVar3,6);
  puVar5 = ERR_put_error_166c90(iVar4,".\\crypto\\objects\\obj_dat.c",0x1a8);
  if (puVar5 == (undefined1 *)0x0) {
    return (undefined **)0x0;
  }
  param_2 = puVar5;
  ASN1_put_object_1e2040((int *)&param_2,0,iVar3,6,0);
  FUN_01199390((int)param_2,iVar3,(char *)param_1,-1);
  local_4 = puVar5;
  ppuVar2 = (undefined **)FUN_01199a40((int *)0x0,(int *)&local_4,iVar4);
  CRYPTO_free_1654c0(puVar5);
  return ppuVar2;
}
#undef local_4

// X509v3_get_ext_count_1a7020 @ 0x011800b0 (SporeApp(V2).c:2156971)
void X509v3_get_ext_count_1a7020(undefined4 *param_1)
{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  ASN1_item_d2i(param_1);
  return;
}

// FUN_011800d0 @ 0x011800d0 (SporeApp(V2).c:2156983)
int FUN_011800d0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar4 = param_3 + 1;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  iVar1 = ASN1_item_d2i(param_1);
  while( true ) {
    if (iVar1 <= iVar4) {
      return -1;
    }
    piVar2 = (int *)sk_value(param_1,iVar4);
    uVar3 = FUN_01199300(*piVar2,param_2);
    if (uVar3 == 0) break;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}

// X509v3_delete_ext @ 0x01180130 (SporeApp(V2).c:2157013)
undefined4 X509v3_delete_ext(int *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = ASN1_item_d2i(param_1);
    if ((param_2 < iVar1) && (-1 < param_2)) {
      uVar2 = sk_value(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}

// X509_EXTENSION_get_object_1a72d0 @ 0x01180160 (SporeApp(V2).c:2157031)
undefined4 X509_EXTENSION_get_object_1a72d0(undefined4 *param_1)
{
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  return *param_1;
}

// X509_EXTENSION_get_critical_1a72f0 @ 0x01180170 (SporeApp(V2).c:2157042)
bool X509_EXTENSION_get_critical_1a72f0(int param_1)
{
  if (param_1 == 0) {
    return false;
  }
  return 0 < *(int *)(param_1 + 4);
}

// FUN_01180190 @ 0x01180190 (SporeApp(V2).c:2157053)
int FUN_01180190(int *param_1, uint param_2, int param_3)
{
  undefined **ppuVar1;
  int iVar2;
  
  ppuVar1 = FUN_0117f770(param_2);
  if (ppuVar1 == (undefined **)0x0) {
    return -2;
  }
  iVar2 = FUN_011800d0(param_1,(int)ppuVar1,param_3);
  return iVar2;
}

// X509_get_ext_count_1a7560 @ 0x011801b0 (SporeApp(V2).c:2157069) [ci_lift, unknown_ret]
undefined4 X509_get_ext_count_1a7560_ghidra(int *param_1)
{
  X509v3_get_ext_count_1a7020(*(undefined4 **)(*param_1 + 0x24));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011801d0 @ 0x011801d0 (SporeApp(V2).c:2157078) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011801d0_ghidra(int *param_1, uint param_2, int param_3)
{
  return (undefined4)FUN_01180190(*(int **)(*param_1 + 0x24),param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// X509_get_ext_count @ 0x011801f0 (SporeApp(V2).c:2157087) [ci_lift, ret_tailcall, unknown_ret]
undefined4 X509_get_ext_count_ghidra(int *param_1, int param_2)
{
  return (undefined4)X509v3_delete_ext(*(int **)(*param_1 + 0x24),param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01180210 @ 0x01180210 (SporeApp(V2).c:2157096) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01180210_ghidra(int *param_1, int param_2, undefined4 *param_3, int *param_4)
{
  return (undefined4)FUN_0117f680(*(int **)(*param_1 + 0x24),param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01180280 @ 0x01180280 (SporeApp(V2).c:2157105)
undefined4 FUN_01180280(undefined4 param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  if (DAT_016f1c2c == (undefined **)0x0) {
    FUN_01181540(9,1,".\\crypto\\err\\err.c",0x11f);
    if (DAT_016f1c2c == (undefined **)0x0) {
      DAT_016f1c2c = &PTR_FUN_014e46e4;
    }
    FUN_01181540(10,1,".\\crypto\\err\\err.c",0x122);
  }
  uVar1 = (*(code *)*DAT_016f1c2c)(0);
  if (uVar1 == 0) {
    return 0;
  }
  FUN_01181540(5,1,".\\crypto\\err\\err.c",0x174);
  uVar2 = CRYPTO_dbg_free(uVar1,param_1);
  FUN_01181540(6,1,".\\crypto\\err\\err.c",0x176);
  return uVar2;
}

// FUN_01180460 @ 0x01180460 (SporeApp(V2).c:2157130)
#undef DAT_016f1c38
#define DAT_016f1c38 (*(int *)GIMG(0x16f1c38))
void FUN_01180460(int *param_1)
{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar1 = FUN_011815d0(&DAT_016f1c38,-1,1,".\\crypto\\err\\err.c",0x1b8);
    if (iVar1 < 1) {
      *param_1 = 0;
    }
  }
  return;
}
#undef DAT_016f1c38
#define DAT_016f1c38 (*(undefined4 *)GIMG(0x16f1c38))

// FUN_011804a0 @ 0x011804a0 (SporeApp(V2).c:2157146) [frame]
undefined4 FUN_011804a0(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (DAT_016f1c2c == (undefined **)0x0) {
    FUN_01181540(9,1,".\\crypto\\err\\err.c",0x11f);
    if (DAT_016f1c2c == (undefined **)0x0) {
      DAT_016f1c2c = &PTR_FUN_014e46e4;
    }
    FUN_01181540(10,1,".\\crypto\\err\\err.c",0x122);
  }
  local_4 = (*(code *)DAT_016f1c2c[5])(0);
  if (local_4 == 0) {
    return 0;
  }
  FUN_01181540(5,1,".\\crypto\\err\\err.c",0x1d2);
  uVar1 = CRYPTO_dbg_free(local_4,param_1);
  FUN_01181540(6,1,".\\crypto\\err\\err.c",0x1d4);
  (*(code *)DAT_016f1c2c[6])(&local_4);
  return uVar1;
}
#undef local_4

// FUN_01180560 @ 0x01180560 (SporeApp(V2).c:2157172) [frame]
undefined4 FUN_01180560(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (DAT_016f1c2c == (undefined **)0x0) {
    FUN_01181540(9,1,".\\crypto\\err\\err.c",0x11f);
    if (DAT_016f1c2c == (undefined **)0x0) {
      DAT_016f1c2c = &PTR_FUN_014e46e4;
    }
    FUN_01181540(10,1,".\\crypto\\err\\err.c",0x122);
  }
  local_4 = (*(code *)DAT_016f1c2c[5])(1);
  if (local_4 == 0) {
    return 0;
  }
  FUN_01181540(9,1,".\\crypto\\err\\err.c",0x1e4);
  uVar1 = lh_delete(local_4,param_1);
  FUN_01181540(10,1,".\\crypto\\err\\err.c",0x1e6);
  (*(code *)DAT_016f1c2c[6])(&local_4);
  return uVar1;
}
#undef local_4

// FUN_01180660 @ 0x01180660 (SporeApp(V2).c:2157198)
void FUN_01180660(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x84);
    iVar2 = 0x10;
    do {
      if ((*piVar1 != 0) && ((*(byte *)(piVar1 + 0x10) & 1) != 0)) {
        CRYPTO_free_1654c0(*piVar1);
        *piVar1 = 0;
      }
      piVar1[0x10] = 0;
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    CRYPTO_free_1654c0(param_1);
    return;
  }
  return;
}

// ERR_lib_error_string_166410 @ 0x011806b0 (SporeApp(V2).c:2157224) [frame]
undefined4 ERR_lib_error_string_166410(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (DAT_016f1c2c == (undefined **)0x0) {
    FUN_01181540(9,1,".\\crypto\\err\\err.c",0x11f);
    if (DAT_016f1c2c == (undefined **)0x0) {
      DAT_016f1c2c = &PTR_FUN_014e46e4;
    }
    FUN_01181540(10,1,".\\crypto\\err\\err.c",0x122);
  }
  local_8[0] = param_1 & 0xff000000;
  iVar1 = (*(code *)DAT_016f1c2c[2])(local_8);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}
#undef local_8

// ERR_reason_error_string @ 0x01180730 (SporeApp(V2).c:2157247) [frame]
undefined4 ERR_reason_error_string(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (DAT_016f1c2c == (undefined **)0x0) {
    FUN_01181540(9,1,".\\crypto\\err\\err.c",0x11f);
    if (DAT_016f1c2c == (undefined **)0x0) {
      DAT_016f1c2c = &PTR_FUN_014e46e4;
    }
    FUN_01181540(10,1,".\\crypto\\err\\err.c",0x122);
  }
  local_8[0] = (param_1 >> 0xc & 0xfff) << 0xc | param_1 & 0xff000000;
  iVar1 = (*(code *)DAT_016f1c2c[2])(local_8);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}
#undef local_8

// ERR_reason_error_string_166520 @ 0x011807c0 (SporeApp(V2).c:2157270) [frame]
undefined4 ERR_reason_error_string_166520(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (DAT_016f1c2c == (undefined **)0x0) {
    FUN_01181540(9,1,".\\crypto\\err\\err.c",0x11f);
    if (DAT_016f1c2c == (undefined **)0x0) {
      DAT_016f1c2c = &PTR_FUN_014e46e4;
    }
    FUN_01181540(10,1,".\\crypto\\err\\err.c",0x122);
  }
  local_8[0] = param_1 & 0xff000fff;
  iVar1 = (*(code *)DAT_016f1c2c[2])(local_8);
  if (iVar1 == 0) {
    local_8[0] = param_1 & 0xfff;
    iVar1 = (*(code *)DAT_016f1c2c[2])(local_8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 4);
}
#undef local_8

// ERR_get_state_1666a0 @ 0x011808d0 (SporeApp(V2).c:2157297) [frame]
undefined4 * ERR_get_state_1666a0(void)
{
  GHIDRA_FRAME(0x190);
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
#define auStack_18c GHIDRA_FARR(undefined4, [99], 0x18c)
  
  if (DAT_016f1c2c == (undefined **)0x0) {
    FUN_01181540(9,1,".\\crypto\\err\\err.c",0x11f);
    if (DAT_016f1c2c == (undefined **)0x0) {
      DAT_016f1c2c = &PTR_FUN_014e46e4;
    }
    FUN_01181540(10,1,".\\crypto\\err\\err.c",0x122);
  }
  uVar1 = CRYPTO_thread_id_165830();
  auStack_18c[0] = uVar1;
  puVar2 = (undefined4 *)(*(code *)DAT_016f1c2c[7])(auStack_18c);
  if (puVar2 != (undefined4 *)0x0) {
    return puVar2;
  }
  puVar2 = (undefined4 *)ERR_put_error_166c90(0x18c,".\\crypto\\err\\err.c",0x3f4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = uVar1;
    puVar2[0x61] = 0;
    puVar2[0x62] = 0;
    puVar3 = puVar2 + 0x31;
    iVar4 = 0x10;
    do {
      puVar3[-0x10] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = (*(code *)DAT_016f1c2c[8])(puVar2);
    puVar3 = (undefined4 *)(*(code *)DAT_016f1c2c[7])(puVar2);
    if (puVar3 == puVar2) {
      if (iVar4 == 0) {
        return puVar2;
      }
      FUN_01180660(iVar4);
      return puVar2;
    }
    FUN_01180660((int)puVar2);
  }
  return (undefined4 *)&DAT_016f1aa0;
}
#undef auStack_18c

// FUN_011809e0 @ 0x011809e0 (SporeApp(V2).c:2157348)
void FUN_011809e0(undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = ERR_get_state_1666a0();
  iVar2 = puVar1[0x61];
  if (iVar2 == 0) {
    iVar2 = 0xf;
  }
  if (puVar1[iVar2 + 0x21] != 0) {
    if ((*(byte *)(puVar1 + iVar2 + 0x31) & 1) != 0) {
      CRYPTO_free_1654c0(puVar1[iVar2 + 0x21]);
      puVar1[iVar2 + 0x21] = 0;
      puVar1[iVar2 + 0x21] = param_1;
      puVar1[iVar2 + 0x31] = param_2;
      return;
    }
    puVar1[iVar2 + 0x21] = param_1;
    puVar1[iVar2 + 0x31] = param_2;
    return;
  }
  puVar1[iVar2 + 0x21] = param_1;
  puVar1[iVar2 + 0x31] = param_2;
  return;
}

// FUN_01180a70 @ 0x01180a70 (SporeApp(V2).c:2157378) [ci_lift, regvars, ret_tailcall, unknown_ret]
undefined4 FUN_01180a70_ghidra(int param_1)
{
  BADSPACEBASE *register0x00000010 = 0;
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int local_8;
  
  pcVar6 = (char *)0x50;
  pcVar3 = ERR_put_error_166c90(0x51,".\\crypto\\err\\err.c",0x42a);
  pcVar5 = (char *)0x0;
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    local_8 = 0;
    pcVar7 = pcVar3;
    if (0 < param_1) {
      do {
        pcVar2 = *(char **)((int)register0x00000010 + 8);
        pcVar3 = pcVar7;
        if (pcVar2 != (char *)0x0) {
          pcVar4 = pcVar2;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          pcVar5 = pcVar4 + ((int)pcVar5 - (int)(pcVar2 + 1));
          if ((int)pcVar6 < (int)pcVar5) {
            pcVar6 = pcVar5 + 0x14;
            pcVar3 = CRYPTO_realloc_clean((int)pcVar7,(int)(pcVar5 + 0x15),".\\crypto\\err\\err.c",0x43a);
            if (pcVar3 == (char *)0x0) {
              return (undefined4)CRYPTO_free_1654c0(pcVar7);
            }
          }
          FUN_011849c0(pcVar3,pcVar2,(uint)(pcVar6 + 1));
        }
        local_8 = local_8 + 1;
        pcVar7 = pcVar3;
        register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4);
      } while (local_8 < param_1);
    }
    FUN_011809e0(pcVar3,3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01180b40 @ 0x01180b40 (SporeApp(V2).c:2157430) [code_label]
int * FUN_01180b40(int param_1)
{
  extern uint LAB_01180870();
  extern uint LAB_011808b0();
  extern uint LAB_01180ba3();
  int *piVar1;
  
  FUN_01181540(9,1,".\\crypto\\err\\err.c",0x151);
  if (DAT_016f1c30 == (int *)0x0) {
    piVar1 = (int *)0x0;
    if (param_1 == 0) goto LAB_01180ba3;
    lh_new("int_err_get (err.c)",".\\crypto\\err\\err.c",0x154);
    DAT_016f1c30 = FUN_01194090(&LAB_01180870,&LAB_011808b0);
    FUN_0119f510();
    if (DAT_016f1c30 == (int *)0x0) goto LAB_01180ba3;
  }
  piVar1 = DAT_016f1c30;
LAB_01180ba3: ;
  FUN_01181540(10,1,".\\crypto\\err\\err.c",0x15a);
  return piVar1;
}

// FUN_01180bc0 @ 0x01180bc0 (SporeApp(V2).c:2157452) [code_label]
#undef DAT_016f1c38
#define DAT_016f1c38 (*(int *)GIMG(0x16f1c38))
int * FUN_01180bc0(int param_1)
{
  extern uint LAB_011808b0();
  extern uint LAB_011808c0();
  extern uint LAB_01180c29();
  int *piVar1;
  
  FUN_01181540(9,1,".\\crypto\\err\\err.c",0x1a1);
  if (DAT_016f1c34 == (int *)0x0) {
    piVar1 = (int *)0x0;
    if (param_1 == 0) goto LAB_01180c29;
    lh_new("int_thread_get (err.c)",".\\crypto\\err\\err.c",0x1a4);
    DAT_016f1c34 = FUN_01194090(&LAB_011808c0,&LAB_011808b0);
    FUN_0119f510();
    if (DAT_016f1c34 == (int *)0x0) goto LAB_01180c29;
  }
  DAT_016f1c38 = DAT_016f1c38 + 1;
  piVar1 = DAT_016f1c34;
LAB_01180c29: ;
  FUN_01181540(10,1,".\\crypto\\err\\err.c",0x1ad);
  return piVar1;
}
#undef DAT_016f1c38
#define DAT_016f1c38 (*(undefined4 *)GIMG(0x16f1c38))

// FUN_01180d50 @ 0x01180d50 (SporeApp(V2).c:2157475) [ci_lift, unknown_ret]
undefined4 FUN_01180d50_ghidra(uint param_1_, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = ERR_get_state_1666a0();
  uVar3 = puVar2[0x61] + 1 & 0x8000000f;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
  }
  puVar2[0x61] = uVar3;
  if (uVar3 == puVar2[0x62]) {
    uVar4 = puVar2[0x62] + 1 & 0x8000000f;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
    }
    puVar2[0x62] = uVar4;
  }
  puVar2[uVar3 + 1] = 0;
  puVar2[puVar2[0x61] + 0x11] = (param_2 & 0xfff) << 0xc | (uint)param_1 << 0x18 | param_3 & 0xfff;
  puVar2[puVar2[0x61] + 0x41] = param_4;
  puVar2[puVar2[0x61] + 0x51] = param_5;
  iVar1 = puVar2[0x61];
  if (puVar2[iVar1 + 0x21] != 0) {
    if ((*(byte *)(puVar2 + iVar1 + 0x31) & 1) != 0) {
      CRYPTO_free_1654c0(puVar2[iVar1 + 0x21]);
      puVar2[puVar2[0x61] + 0x21] = 0;
      puVar2[puVar2[0x61] + 0x31] = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    puVar2[iVar1 + 0x31] = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  puVar2[iVar1 + 0x31] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01180e40 @ 0x01180e40 (SporeApp(V2).c:2157518) [ci_lift, unknown_ret]
undefined4 FUN_01180e40_ghidra(void)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = ERR_get_state_1666a0();
  piVar3 = puVar1 + 0x21;
  iVar2 = 0x10;
  do {
    piVar3[-0x20] = 0;
    piVar3[-0x10] = 0;
    if ((*piVar3 != 0) && ((*(byte *)(piVar3 + 0x10) & 1) != 0)) {
      CRYPTO_free_1654c0(*piVar3);
      *piVar3 = 0;
    }
    piVar3[0x10] = 0;
    piVar3[0x20] = 0;
    piVar3[0x30] = -1;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// ERR_error_string_n @ 0x01180eb0 (SporeApp(V2).c:2157548) [ci_lift, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void ERR_error_string_n_ghidra(uint param_1, char *param_2, uint param_3)
{
  GHIDRA_FRAME(0xd0);
  char cVar1;
  char *pcVar2;
  int iVar3;
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FARR(undefined1, [64], 0xc4)
#define local_84 GHIDRA_FARR(undefined1, [64], 0x84)
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_d0;
  local_cc = ERR_lib_error_string_166410(param_1);
  local_d0 = ERR_reason_error_string(param_1);
  local_c8 = ERR_reason_error_string_166520(param_1);
  if (local_cc == 0) {
    BIO_snprintf(local_44,0x40,"lib(%lu)");
  }
  if (local_d0 == 0) {
    BIO_snprintf(local_c4,0x40,"func(%lu)");
  }
  if (local_c8 == 0) {
    BIO_snprintf(local_84,0x40,"reason(%lu)");
  }
  BIO_snprintf(param_2,param_3,"error:%08lX:%s:%s:%s");
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (((int)pcVar2 - (int)(param_2 + 1) == param_3 - 1) && (4 < param_3)) {
    iVar3 = 0;
    pcVar2 = param_2;
    do {
      pcVar2 = strchr(pcVar2,0x3a);
      if ((pcVar2 == (char *)0x0) || (param_2 + iVar3 + -5 + param_3 < pcVar2)) {
        pcVar2 = param_2 + iVar3 + -5 + param_3;
        *pcVar2 = ':';
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (iVar3 < 4);
  }
  __security_check_cookie(local_4 ^ (uint)&local_d0);
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_84
#undef local_44
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// BIO_set @ 0x01181010 (SporeApp(V2).c:2157600)
undefined4 BIO_set(int *param_1, undefined4 *param_2, int *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar3 = ERR_get_state_1666a0();
  if (puVar3[0x62] == puVar3[0x61]) {
    return 0;
  }
  uVar4 = puVar3[0x62] + 1 & 0x8000000f;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
  }
  uVar1 = puVar3[uVar4 + 0x11];
  puVar3[0x62] = uVar4;
  puVar3[uVar4 + 0x11] = 0;
  if ((param_1 != (int *)0x0) && (param_2 != (undefined4 *)0x0)) {
    if (puVar3[uVar4 + 0x41] == 0) {
      *param_1 = (int)&DAT_0140a594;
      *param_2 = 0;
    }
    else {
      *param_1 = puVar3[uVar4 + 0x41];
      *param_2 = puVar3[uVar4 + 0x51];
    }
  }
  iVar2 = puVar3[uVar4 + 0x21];
  if (param_3 == (int *)0x0) {
    if ((iVar2 != 0) && ((*(byte *)(puVar3 + uVar4 + 0x31) & 1) != 0)) {
      CRYPTO_free_1654c0(iVar2);
      puVar3[uVar4 + 0x21] = 0;
    }
    puVar3[uVar4 + 0x31] = 0;
    return uVar1;
  }
  if (iVar2 == 0) {
    *param_3 = (int)&_Source_013ec47c;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
      return uVar1;
    }
  }
  else {
    *param_3 = iVar2;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = puVar3[uVar4 + 0x31];
    }
  }
  return uVar1;
}

// FUN_01181100 @ 0x01181100 (SporeApp(V2).c:2157656)
undefined4 FUN_01181100(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = ERR_get_state_1666a0();
  if (puVar1[0x62] == puVar1[0x61]) {
    return 0;
  }
  uVar2 = puVar1[0x62] + 1 & 0x8000000f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
  }
  return puVar1[uVar2 + 0x11];
}

// FUN_01181130 @ 0x01181130 (SporeApp(V2).c:2157675)
undefined4 FUN_01181130(void)
{
  undefined4 *puVar1;
  
  puVar1 = ERR_get_state_1666a0();
  if (puVar1[0x62] == puVar1[0x61]) {
    return 0;
  }
  return puVar1[puVar1[0x61] + 0x11];
}

// SSL_CTX_set_cipher_list @ 0x01181150 (SporeApp(V2).c:2157689)
undefined4 SSL_CTX_set_cipher_list(void)
{
  return 0x27;
}

// FUN_01181160 @ 0x01181160 (SporeApp(V2).c:2157697) [global_type_by_use]
#undef DAT_016f1c64
#define DAT_016f1c64 (*(code * *)GIMG(0x16f1c64))
void FUN_01181160(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = -1 - param_1;
  }
  if (DAT_016f1c64 != (code *)0x0) {
    FUN_01181540(9,0x1d,".\\crypto\\cryptlib.c",0x12d);
    if ((DAT_016f1c4c == (int *)0x0) || (iVar2 = ASN1_item_d2i(DAT_016f1c4c), iVar2 <= iVar1)) {
      FUN_01181540(10,0x1d,".\\crypto\\cryptlib.c",0x131);
      return;
    }
    piVar3 = (int *)sk_value(DAT_016f1c4c,iVar1);
    if (piVar3 != (int *)0x0) {
      *piVar3 = *piVar3 + -1;
      if (*piVar3 < 1) {
        sk_set_1a4160(DAT_016f1c4c,iVar1,0);
      }
      else {
        piVar3 = (int *)0x0;
      }
    }
    FUN_01181540(10,0x1d,".\\crypto\\cryptlib.c",0x147);
    if (piVar3 != (int *)0x0) {
      (*DAT_016f1c64)(piVar3[1],".\\crypto\\cryptlib.c",0x14b);
      CRYPTO_free_1654c0(piVar3);
    }
  }
  return;
}
#undef DAT_016f1c64
#define DAT_016f1c64 (*(undefined * *)GIMG(0x16f1c64))

// FUN_01181230 @ 0x01181230 (SporeApp(V2).c:2157735)
int FUN_01181230(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = -1 - param_1;
  }
  FUN_01181540(9,0x1d,".\\crypto\\cryptlib.c",0x156);
  if (DAT_016f1c4c != (int *)0x0) {
    iVar2 = ASN1_item_d2i(DAT_016f1c4c);
    if (iVar1 < iVar2) {
      piVar3 = (int *)sk_value(DAT_016f1c4c,iVar1);
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar3 + 1;
      }
    }
  }
  FUN_01181540(10,0x1d,".\\crypto\\cryptlib.c",0x15d);
  if (piVar3 != (int *)0x0) {
    return piVar3[1];
  }
  return 0;
}

// FUN_011812b0 @ 0x011812b0 (SporeApp(V2).c:2157768)
#undef _DAT_016f1c5c
#define _DAT_016f1c5c (*(undefined4 *)GIMG(0x16f1c5c))
void FUN_011812b0(undefined4 param_1)
{
  _DAT_016f1c5c = param_1;
  return;
}
#undef _DAT_016f1c5c

// FUN_011812c0 @ 0x011812c0 (SporeApp(V2).c:2157777)
#undef DAT_016f1c60
#define DAT_016f1c60 (*(undefined * *)GIMG(0x16f1c60))
void FUN_011812c0(undefined4 param_1)
{
  DAT_016f1c60 = param_1;
  return;
}
#undef DAT_016f1c60
#define DAT_016f1c60 (*(undefined4 *)GIMG(0x16f1c60))

// FUN_011812d0 @ 0x011812d0 (SporeApp(V2).c:2157786)
#undef DAT_016f1c64
#define DAT_016f1c64 (*(undefined4 *)GIMG(0x16f1c64))
void FUN_011812d0(undefined4 param_1)
{
  DAT_016f1c64 = param_1;
  return;
}
#undef DAT_016f1c64
#define DAT_016f1c64 (*(undefined * *)GIMG(0x16f1c64))

// FUN_011812e0 @ 0x011812e0 (SporeApp(V2).c:2157795)
#undef DAT_016f1c50
#define DAT_016f1c50 (*(undefined * *)GIMG(0x16f1c50))
void FUN_011812e0(undefined4 param_1)
{
  DAT_016f1c50 = param_1;
  return;
}
#undef DAT_016f1c50
#define DAT_016f1c50 (*(undefined4 *)GIMG(0x16f1c50))

// FUN_011812f0 @ 0x011812f0 (SporeApp(V2).c:2157804)
#undef DAT_016f1c58
#define DAT_016f1c58 (*(undefined * *)GIMG(0x16f1c58))
void FUN_011812f0(undefined4 param_1)
{
  DAT_016f1c58 = param_1;
  return;
}
#undef DAT_016f1c58
#define DAT_016f1c58 (*(undefined4 *)GIMG(0x16f1c58))

// CRYPTO_thread_id_165830 @ 0x01181300 (SporeApp(V2).c:2157813) [ci_lift, global_type_by_use, ret_tailcall, unknown_ret]
#undef DAT_016f1c58
#define DAT_016f1c58 (*(code * *)GIMG(0x16f1c58))
undefined4 CRYPTO_thread_id_165830_ghidra(void)
{
  if (DAT_016f1c58 == (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01181309. Too many branches
                    // WARNING: Treating indirect jump as call
    return (undefined4)GetCurrentThreadId();
  }
                    // WARNING: Could not recover jumptable at 0x0118130f. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_016f1c58)();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f1c58
#define DAT_016f1c58 (*(undefined4 *)GIMG(0x16f1c58))

// FUN_01181320 @ 0x01181320 (SporeApp(V2).c:2157833) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_01181320_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  undefined4 stack0xfffffffc;
  int iVar1;
  HWINSTA hObj;
  BOOL BVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 uStackY_30;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = DAT_015cfe70 ^ (uint)&stack0xfffffffc;
  GetDesktopWindow();
  hObj = GetProcessWindowStation();
  if (hObj != (HWINSTA)0x0) {
    uStackY_30 = 0x118135a;
    BVar2 = GetUserObjectInformationW(hObj,2,(PVOID)0x0,0,&local_c);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      if ((DVar3 == 0x7a) && (local_c < 0x201)) {
        uVar4 = local_c + 1 & 0xfffffffe;
        local_c = uVar4;
        iVar1 = -(uVar4 + 2);
        *(uint **)(&stack0xffffffe4 + iVar1) = &local_c;
        *(uint *)(&stack0xffffffe0 + iVar1) = uVar4;
        *(undefined1 **)(&stack0xffffffdc + iVar1) = &stack0xffffffe8 + iVar1;
        *(undefined4 *)(&stack0xffffffd8 + iVar1) = 2;
        *(HWINSTA *)(&stack0xffffffd4 + iVar1) = hObj;
        *(undefined4 *)((int)&uStackY_30 + iVar1) = 0x1181395;
        BVar2 = GetUserObjectInformationW
                          (*(HANDLE *)(&stack0xffffffd4 + iVar1),*(int *)(&stack0xffffffd8 + iVar1),
                           *(PVOID *)(&stack0xffffffdc + iVar1),*(DWORD *)(&stack0xffffffe0 + iVar1)
                           ,*(LPDWORD *)(&stack0xffffffe4 + iVar1));
        if (BVar2 != 0) {
          uVar4 = local_c + 1;
          local_c = uVar4 & 0xfffffffe;
          *(wchar_t **)(&stack0xffffffe4 + iVar1) = L"Service-0x";
          *(undefined1 **)(&stack0xffffffe0 + iVar1) = &stack0xffffffe8 + iVar1;
          *(undefined2 *)(&stack0xffffffe8 + (uVar4 & 0xfffffffe) + iVar1) = 0;
          *(undefined4 *)(&stack0xffffffdc + iVar1) = 0x11813b7;
          wcsstr(*(wchar_t **)(&stack0xffffffe0 + iVar1),*(wchar_t **)(&stack0xffffffe4 + iVar1));
          return (undefined4)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        }
      }
    }
  }
  return (undefined4)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// C_0P_LIPMGDB_OpenSSL_3_5FATAL_AA @ 0x011813f0 (SporeApp(V2).c:2157887) [ci_lift, frame, regvars, stackref]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void C_0P_LIPMGDB_OpenSSL_3_5FATAL_AA_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x108);
  undefined4 stack0x00000008;
  HANDLE pvVar1;
  DWORD DVar2;
  FILE *pFVar3;
  int iVar4;
  va_list _ArgList;
#define local_108 GHIDRA_FVAR(char *, 0x108)
#define local_104 GHIDRA_FARR(char, [255], 0x104)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_108;
  pvVar1 = GetStdHandle(0xfffffff4);
  if (pvVar1 != (HANDLE)0x0) {
    DVar2 = GetFileType(pvVar1);
    if (DVar2 != 0) {
      _ArgList = &stack0x00000008;
      pFVar3 = __iob_func();
      vfprintf(pFVar3 + 2,param_1,_ArgList);
      __security_check_cookie(local_4 ^ (uint)&local_108);
      return;
    }
  }
  _vsnprintf(local_104,0xff,param_1,&stack0x00000008);
  local_5 = 0;
  DVar2 = GetVersion();
  if (DVar2 < 0x80000000) {
    iVar4 = FUN_01181320();
    if (iVar4 != 0) {
      pvVar1 = RegisterEventSourceA((LPCSTR)0x0,"OPENSSL");
      local_108 = local_104;
      ReportEventA(pvVar1,1,0,0,(PSID)0x0,1,0,&local_108,(LPVOID)0x0);
      DeregisterEventSource(pvVar1);
      __security_check_cookie(local_4 ^ (uint)&local_108);
      return;
    }
  }
  MessageBoxA((HWND)0x0,local_104,"OpenSSL: FATAL",0x10);
  __security_check_cookie(local_4 ^ (uint)&local_108);
  return;
}
#undef local_108
#undef local_104
#undef local_5
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01181540 @ 0x01181540 (SporeApp(V2).c:2157946) [ci_lift, global_type_by_use, unknown_ret]
#undef DAT_016f1c50
#undef DAT_016f1c60
#define DAT_016f1c50 (*(code * *)GIMG(0x16f1c50))
#define DAT_016f1c60 (*(code * *)GIMG(0x16f1c60))
undefined4 FUN_01181540_ghidra(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  if (param_2 < 0) {
    if (DAT_016f1c60 != (code *)0x0) {
      iVar1 = FUN_01181230(param_2);
      if (iVar1 == 0) {
        C_0P_LIPMGDB_OpenSSL_3_5FATAL_AA("%s(%d): OpenSSL internal error, assertion failed: %s\n");
                    // WARNING: Subroutine does not return
        abort();
      }
      (*DAT_016f1c60)(param_1,iVar1,param_3,param_4);
      FUN_01181160(param_2);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (DAT_016f1c50 != (code *)0x0) {
    (*DAT_016f1c50)(param_1,param_2,param_3,param_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f1c50
#undef DAT_016f1c60
#define DAT_016f1c50 (*(undefined4 *)GIMG(0x16f1c50))
#define DAT_016f1c60 (*(undefined4 *)GIMG(0x16f1c60))

// FUN_011815d0 @ 0x011815d0 (SporeApp(V2).c:2157972) [global_type_by_use]
#undef DAT_016f1c54
#define DAT_016f1c54 (*(code * *)GIMG(0x16f1c54))
int FUN_011815d0(int *param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  
  if (DAT_016f1c54 != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x011815d9. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = (*DAT_016f1c54)();
    return iVar1;
  }
  FUN_01181540(9,param_3,param_4,param_5);
  iVar1 = *param_1;
  *param_1 = iVar1 + param_2;
  FUN_01181540(10,param_3,param_4,param_5);
  return iVar1 + param_2;
}
#undef DAT_016f1c54
#define DAT_016f1c54 (*(undefined * *)GIMG(0x16f1c54))

// FUN_01181620 @ 0x01181620 (SporeApp(V2).c:2157992)
int FUN_01181620(int param_1)
{
  int iVar1;
  
  FUN_01181540(9,0xe,".\\ssl\\ssl_sess.c",0x51);
  iVar1 = *(int *)(param_1 + 0xbc);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + 1;
  }
  FUN_01181540(10,0xe,".\\ssl\\ssl_sess.c",0x55);
  return iVar1;
}

// FUN_01181660 @ 0x01181660 (SporeApp(V2).c:2158008) [ci_lift]
undefined1 * FUN_01181660_ghidra(void)
{
  undefined1 *_Dst;
  __time64_t _Var1;
  
  _Dst = ERR_put_error_166c90(200,".\\ssl\\ssl_sess.c",0x6e);
  if (_Dst == (undefined1 *)0x0) {
    FUN_01180d50(0x14,0xbd,0x41,0,0);
    return (undefined1 *)0x0;
  }
  memset(_Dst,0,200);
  *(undefined4 *)(_Dst + 0x98) = 1;
  *(undefined4 *)(_Dst + 0x9c) = 1;
  *(undefined4 *)(_Dst + 0xa0) = 0x130;
  _Var1 = _time64((__time64_t *)0x0);
  *(int *)(_Dst + 0xa4) = (int)_Var1;
  *(undefined4 *)(_Dst + 0xc0) = 0;
  *(undefined4 *)(_Dst + 0xc4) = 0;
  *(undefined4 *)(_Dst + 0xa8) = 0;
  FUN_01184260();
  return _Dst;
}

// FUN_01181700 @ 0x01181700 (SporeApp(V2).c:2158034) [ci_lift]
undefined4 FUN_01181700_ghidra(int *param_1, void *param_2, uint *param_3)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = FUN_01178650();
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_0117b260(param_1,param_2,*param_3);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    if (9 < uVar2) {
      return 0;
    }
  }
  if (9 < uVar2) {
    return 0;
  }
  return 1;
}

// FUN_01181750 @ 0x01181750 (SporeApp(V2).c:2158061) [ci_lift, unknown_ret]
undefined4 FUN_01181750_ghidra(byte *param_1)
{
  int iVar1;
  
  if (param_1 != (byte *)0x0) {
    iVar1 = FUN_011815d0((int *)(param_1 + 0x9c),-1,0xe,".\\ssl\\ssl_sess.c",0x23c);
    if (iVar1 < 1) {
      FUN_011842c0();
      FUN_01183810(param_1 + 8,8);
      FUN_01183810(param_1 + 0x14,0x30);
      FUN_01183810(param_1 + 0x48,0x20);
      if (*(undefined4 **)(param_1 + 0x90) != (undefined4 *)0x0) {
        FUN_01194cb0(*(undefined4 **)(param_1 + 0x90));
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_0117cf90();
      }
      if (*(int *)(param_1 + 0xb4) != 0) {
        OPENSSL_NONPIC_relocated(*(int *)(param_1 + 0xb4));
      }
      FUN_01183810(param_1,200);
      CRYPTO_free_1654c0(param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01181810 @ 0x01181810 (SporeApp(V2).c:2158091) [vcall_this]
undefined4 FUN_01181810(int param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xd8) + 0x5c))((void *)(*(int *)(param_1 + 0xd8)), *param_2);
    if ((piVar1 == (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*(int *)(param_1 + 8) + 0x5c))((void *)(param_1 + 8), *param_2), piVar1 == (int *)0x0)
       ) {
      FUN_01180d50(0x14,0xc3,0xf0,0,0);
      return 0;
    }
    if (piVar1 != *(int **)(param_1 + 8)) {
      iVar2 = SSL_SESSION_set_timeout(param_1,piVar1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xd8) + 0x24);
      if (iVar2 == 0) {
        iVar2 = SSL_get_default_timeout_1a07f0(param_1);
      }
      param_2[0x28] = iVar2;
    }
    FUN_011815d0(param_2 + 0x27,1,0xe,".\\ssl\\ssl_sess.c",0x27f);
    if (*(byte **)(param_1 + 0xbc) != (byte *)0x0) {
      FUN_01181750(*(byte **)(param_1 + 0xbc));
    }
    *(undefined4 **)(param_1 + 0xbc) = param_2;
    *(undefined4 *)(param_1 + 0xe0) = param_2[0x26];
    return 1;
  }
  if (*(byte **)(param_1 + 0xbc) != (byte *)0x0) {
    FUN_01181750(*(byte **)(param_1 + 0xbc));
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  if (((int *)**(undefined4 **)(param_1 + 0xd8) != *(int **)(param_1 + 8)) &&
     (iVar2 = SSL_SESSION_set_timeout(param_1,(int *)**(undefined4 **)(param_1 + 0xd8)), iVar2 == 0)) {
    return 0;
  }
  return 1;
}

// FUN_01181930 @ 0x01181930 (SporeApp(V2).c:2158137) [ci_lift, regvars, unknown_ret]
undefined4 FUN_01181930_ghidra(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_EAX;
  int unaff_EDI;
  
  puVar2 = *(undefined4 **)(in_EAX + 0xc4);
  if ((puVar2 != (undefined4 *)0x0) &&
     (puVar3 = *(undefined4 **)(in_EAX + 0xc0), puVar3 != (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)(unaff_EDI + 0x1c);
    if (puVar2 == puVar1) {
      if (puVar3 == (undefined4 *)(unaff_EDI + 0x18)) {
        *(undefined4 *)(unaff_EDI + 0x18) = 0;
        *puVar1 = 0;
      }
      else {
        *puVar1 = puVar3;
        *(undefined4 **)(*(int *)(in_EAX + 0xc0) + 0xc4) = puVar1;
      }
    }
    else {
      puVar1 = (undefined4 *)(unaff_EDI + 0x18);
      if (puVar3 == puVar1) {
        *puVar1 = puVar2;
        *(undefined4 **)(*(int *)(in_EAX + 0xc4) + 0xc0) = puVar1;
      }
      else {
        puVar2[0x30] = puVar3;
        *(undefined4 *)(*(int *)(in_EAX + 0xc0) + 0xc4) = *(undefined4 *)(in_EAX + 0xc4);
      }
    }
    *(undefined4 *)(in_EAX + 0xc4) = 0;
    *(undefined4 *)(in_EAX + 0xc0) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011819c0 @ 0x011819c0 (SporeApp(V2).c:2158179) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011819c0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0xc4) != 0) && (*(int *)(in_EAX + 0xc0) != 0)) {
    in_EAX = FUN_01181930();
  }
  iVar2 = *(int *)(param_1 + 0x18);
  piVar1 = (int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    *piVar1 = in_EAX;
    *(int *)(param_1 + 0x1c) = in_EAX;
    *(int **)(in_EAX + 0xc0) = piVar1;
    *(int **)(in_EAX + 0xc4) = (int *)(param_1 + 0x1c);
    return GHIDRA_UNKNOWN_RET;
  }
  *(int *)(in_EAX + 0xc4) = iVar2;
  *(int *)(iVar2 + 0xc0) = in_EAX;
  *(int **)(in_EAX + 0xc0) = piVar1;
  *piVar1 = in_EAX;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01181a10 @ 0x01181a10 (SporeApp(V2).c:2158207) [frame]
undefined4 FUN_01181a10(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  uint uVar5;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar1 = FUN_01181660();
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  iVar2 = *(int *)(param_1[0x36] + 0x24);
  if (iVar2 == 0) {
    iVar2 = SSL_get_default_timeout_1a07f0((int)param_1);
  }
  *(int *)(pbVar1 + 0xa0) = iVar2;
  if ((byte *)param_1[0x2f] != (byte *)0x0) {
    FUN_01181750((byte *)param_1[0x2f]);
    param_1[0x2f] = 0;
  }
  if (param_2 == 0) {
    pbVar1[0x44] = 0;
    pbVar1[0x45] = 0;
    pbVar1[0x46] = 0;
    pbVar1[0x47] = 0;
LAB_01181b7a: ;
    if ((uint)param_1[0x26] < 0x21) {
      memcpy(pbVar1 + 0x6c,param_1 + 0x27,param_1[0x26]);
      *(int *)(pbVar1 + 0x68) = param_1[0x26];
      param_1[0x2f] = (int)pbVar1;
      *(int *)pbVar1 = *param_1;
      pbVar1[0x98] = 0;
      pbVar1[0x99] = 0;
      pbVar1[0x9a] = 0;
      pbVar1[0x9b] = 0;
      return 1;
    }
    uVar5 = 0x44;
  }
  else {
    iVar2 = *param_1;
    if (iVar2 == 2) {
      pbVar1[0] = 2;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[0x44] = 0x10;
      pbVar1[0x45] = 0;
      pbVar1[0x46] = 0;
      pbVar1[0x47] = 0;
    }
    else {
      if (iVar2 == 0x300) {
        pbVar1[0] = 0;
        pbVar1[1] = 3;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
      else if (iVar2 == 0x301) {
        pbVar1[0] = 1;
        pbVar1[1] = 3;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
      else {
        if (iVar2 != 0xfeff) {
          uVar5 = 0x103;
          goto LAB_01181b89;
        }
        pbVar1[0] = 0xff;
        pbVar1[1] = 0xfe;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
      pbVar1[0x44] = 0x20;
      pbVar1[0x45] = 0;
      pbVar1[0x46] = 0;
      pbVar1[0x47] = 0;
    }
    FUN_01181540(5,0xc,".\\ssl\\ssl_sess.c",0xe7);
    pcVar3 = (code *)param_1[0x30];
    if ((pcVar3 != (code *)0x0) ||
       (pcVar3 = *(code **)(param_1[0x36] + 0xec), pcVar4 = FUN_01181700, pcVar3 != (code *)0x0)) {
      pcVar4 = pcVar3;
    }
    FUN_01181540(6,0xc,".\\ssl\\ssl_sess.c",0xec);
    uStack_4 = *(uint *)(pbVar1 + 0x44);
    iVar2 = (*pcVar4)(param_1,pbVar1 + 0x48,&uStack_4);
    if (iVar2 == 0) {
      uVar5 = 0x12d;
      goto LAB_01181b89;
    }
    if (uStack_4 != 0) {
      uVar5 = *(uint *)(pbVar1 + 0x44);
      if (uStack_4 <= uVar5) {
        if ((uStack_4 < uVar5) && (*param_1 == 2)) {
          memset(pbVar1 + uStack_4 + 0x48,0,uVar5 - uStack_4);
        }
        else {
          *(uint *)(pbVar1 + 0x44) = uStack_4;
        }
        iVar2 = FUN_0117b260(param_1,pbVar1 + 0x48,*(uint *)(pbVar1 + 0x44));
        if (iVar2 != 0) {
          uVar5 = 0x12e;
          goto LAB_01181b89;
        }
        goto LAB_01181b7a;
      }
    }
    uVar5 = 0x12f;
  }
LAB_01181b89: ;
  FUN_01180d50(0x14,0xb5,uVar5,0,0);
  FUN_01181750(pbVar1);
  return 0;
}
#undef uStack_4

// FUN_01181be0 @ 0x01181be0 (SporeApp(V2).c:2158329) [ci_lift, regvars, vcall_unknown_this]
bool FUN_01181be0_ghidra(int param_1)
{
  int in_EAX;
  byte *pbVar1;
  byte *unaff_ESI;
  bool bVar2;
  
  if ((unaff_ESI != (byte *)0x0) && (*(int *)(unaff_ESI + 0x44) != 0)) {
    if (param_1 != 0) {
      FUN_01181540(9,0xc,".\\ssl\\ssl_sess.c",0x21e);
    }
    pbVar1 = (byte *)CRYPTO_dbg_free(*(uint *)(in_EAX + 0x10),unaff_ESI);
    bVar2 = pbVar1 == unaff_ESI;
    if (bVar2) {
      pbVar1 = (byte *)FUN_011941f0(*(uint *)(in_EAX + 0x10),unaff_ESI);
      FUN_01181930();
    }
    if (param_1 != 0) {
      FUN_01181540(10,0xc,".\\ssl\\ssl_sess.c",0x226);
    }
    if (bVar2) {
      pbVar1[0x8c] = 1;
      pbVar1[0x8d] = 0;
      pbVar1[0x8e] = 0;
      pbVar1[0x8f] = 0;
      if (*(code **)(in_EAX + 0x2c) != (code *)0x0) {
        (**(code **)(in_EAX + 0x2c))();
      }
      FUN_01181750(pbVar1);
    }
    return bVar2;
  }
  return false;
}

// FUN_01181c90 @ 0x01181c90 (SporeApp(V2).c:2158367) [ci_lift, regvars, vcall_this_var]
void FUN_01181c90_ghidra(void)
{
  code *pcVar1;
  int *in_EAX;
  byte *unaff_ESI;
  
  if ((in_EAX[1] == 0) || (*(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_ESI + 0xa0) < in_EAX[1])) {
    FUN_011941f0(in_EAX[2],unaff_ESI);
    FUN_01181930();
    unaff_ESI[0x8c] = 1;
    unaff_ESI[0x8d] = 0;
    unaff_ESI[0x8e] = 0;
    unaff_ESI[0x8f] = 0;
    pcVar1 = *(code **)(*in_EAX + 0x2c);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)((void *)(in_EAX), *in_EAX);
    }
    FUN_01181750(unaff_ESI);
  }
  return;
}

// FUN_01181d00 @ 0x01181d00 (SporeApp(V2).c:2158392) [code_label, frame]
void FUN_01181d00(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01181cf0();
  int iVar1;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_c = param_1;
  local_4 = *(int **)(param_1 + 0x10);
  if (local_4 != (int *)0x0) {
    local_8 = param_2;
    FUN_01181540(9,0xc,".\\ssl\\ssl_sess.c",0x2e4);
    iVar1 = local_4[8];
    local_4[8] = 0;
    FUN_01193e20(local_4,&LAB_01181cf0,&local_c);
    local_4[8] = iVar1;
    FUN_01181540(10,0xc,".\\ssl\\ssl_sess.c",0x2e9);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01181d80 @ 0x01181d80 (SporeApp(V2).c:2158416) [ci_lift]
undefined4 FUN_01181d80_ghidra(int *param_1, byte *param_2)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  FUN_011815d0((int *)(param_2 + 0x9c),1,0xe,".\\ssl\\ssl_sess.c",0x1d9);
  FUN_01181540(9,0xc,".\\ssl\\ssl_sess.c",0x1dc);
  pbVar1 = (byte *)lh_delete(param_1[4],param_2);
  if (pbVar1 == (byte *)0x0) {
LAB_01181de4: ;
    FUN_011819c0((int)param_1);
    if (pbVar1 == (byte *)0x0) {
      iVar2 = FUN_0117b500(param_1,0x2b,0,0);
      if (0 < iVar2) {
        iVar2 = FUN_0117b500(param_1,0x2b,0,0);
        iVar3 = FUN_0117b500(param_1,0x14,0,0);
        if (iVar2 < iVar3) {
          do {
            iVar2 = param_1[7];
            if (((iVar2 == 0) || (*(int *)(iVar2 + 0x44) == 0)) ||
               (iVar3 = CRYPTO_dbg_free(param_1[4],iVar2), iVar3 != iVar2)) break;
            pbVar1 = (byte *)FUN_011941f0(param_1[4],iVar2);
            FUN_01181930();
            pbVar1[0x8c] = 1;
            pbVar1[0x8d] = 0;
            pbVar1[0x8e] = 0;
            pbVar1[0x8f] = 0;
            if ((code *)param_1[0xb] != (code *)0x0) {
              (*(code *)param_1[0xb])(param_1,pbVar1);
            }
            FUN_01181750(pbVar1);
            param_1[0x15] = param_1[0x15] + 1;
            iVar2 = FUN_0117b500(param_1,0x2b,0,0);
            iVar3 = FUN_0117b500(param_1,0x14,0,0);
          } while (iVar2 < iVar3);
        }
      }
      goto LAB_01181eb2;
    }
  }
  else if (pbVar1 != param_2) {
    FUN_01181930();
    FUN_01181750(pbVar1);
    pbVar1 = (byte *)0x0;
    goto LAB_01181de4;
  }
  FUN_01181750(pbVar1);
  uVar4 = 0;
LAB_01181eb2: ;
  FUN_01181540(10,0xc,".\\ssl\\ssl_sess.c",0x20e);
  return uVar4;
}

// ssl_clear_bad_session @ 0x01181ed0 (SporeApp(V2).c:2158475) [ci_lift]
void ssl_clear_bad_session_ghidra(void)
{
  FUN_01181be0(1);
  return;
}

// FUN_01181ef0 @ 0x01181ef0 (SporeApp(V2).c:2158484) [ci_lift]
undefined4 FUN_01181ef0_ghidra(int param_1)
{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0xbc) != 0) && ((*(byte *)(param_1 + 0x30) & 1) == 0)) {
    uVar1 = FUN_0117c400(param_1);
    if ((uVar1 & 0x3000) == 0) {
      uVar1 = FUN_0117c400(param_1);
      if ((uVar1 & 0x4000) == 0) {
        FUN_01181be0(1);
        return 1;
      }
    }
  }
  return 0;
}

// FUN_01181f50 @ 0x01181f50 (SporeApp(V2).c:2158504) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_01181f50_ghidra(undefined4 *param_1, void *param_2, size_t param_3)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_0118202a();
  extern uint LAB_0118212a();
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  __time64_t _Var7;
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FARR(undefined4, [17], 0xd4)
#define local_90 GHIDRA_FVAR(size_t, 0x90)
#define local_8c GHIDRA_FARR(undefined1, [128], 0x8c)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_a GHIDRA_FVAR(undefined1, 0xa)
#define uStack_9 GHIDRA_FVAR(undefined1, 0x9)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_dc;
  local_dc = 0;
  if ((0x20 < (int)param_3) || (param_3 == 0)) goto LAB_01182225;
  if ((*(uint *)(param_1[0x36] + 0x20) & 0x100) == 0) {
    local_d4[0] = *param_1;
    local_90 = param_3;
    memcpy(local_8c,param_2,param_3);
    FUN_01181540(5,0xc,".\\ssl\\ssl_sess.c",0x152);
    puVar2 = (uint *)CRYPTO_dbg_free(*(uint *)(param_1[0x36] + 0x10),local_d4);
    if (puVar2 != (uint *)0x0) {
      FUN_011815d0((int *)(puVar2 + 0x27),1,0xe,".\\ssl\\ssl_sess.c",0x156);
    }
    FUN_01181540(6,0xc,".\\ssl\\ssl_sess.c",0x157);
    if (puVar2 == (uint *)0x0) goto LAB_0118202a;
  }
  else {
LAB_0118202a: ;
    local_d8 = 1;
    *(int *)(param_1[0x36] + 0x4c) = *(int *)(param_1[0x36] + 0x4c) + 1;
    if ((*(code **)(param_1[0x36] + 0x30) == (code *)0x0) ||
       (puVar2 = (uint *)(**(code **)(param_1[0x36] + 0x30))((void *)(param_1 + 0x36), param_1,param_2,param_3,&local_d8),
       puVar2 == (uint *)0x0)) goto LAB_01182225;
    *(int *)(param_1[0x36] + 0x5c) = *(int *)(param_1[0x36] + 0x5c) + 1;
    if (local_d8 != 0) {
      FUN_011815d0((int *)(puVar2 + 0x27),1,0xe,".\\ssl\\ssl_sess.c",0x16c);
    }
    if ((((int *)param_1[0x36])[8] & 0x200U) == 0) {
      FUN_01181d80((int *)param_1[0x36],(byte *)puVar2);
    }
  }
  uVar3 = puVar2[0x1a];
  if (uVar3 == param_1[0x26]) {
    puVar4 = param_1 + 0x27;
    puVar6 = puVar2 + 0x1b;
    for (; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*puVar6 != *puVar4) goto LAB_0118212a;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    if ((uVar3 == 0) ||
       (((char)*puVar4 == (char)*puVar6 &&
        ((uVar3 < 2 ||
         ((*(char *)((int)puVar4 + 1) == *(char *)((int)puVar6 + 1) &&
          ((uVar3 < 3 || (*(char *)((int)puVar4 + 2) == *(char *)((int)puVar6 + 2))))))))))) {
      if (((*(byte *)(param_1 + 0x31) & 1) == 0) || (param_1[0x26] != 0)) {
        if (puVar2[0x2b] == 0) {
          uVar3 = puVar2[0x2c];
          uStack_c = (undefined1)(uVar3 >> 0x18);
          uStack_9 = (undefined1)uVar3;
          uStack_b = (undefined1)(uVar3 >> 0x10);
          uStack_a = (undefined1)(uVar3 >> 8);
          puVar5 = &uStack_a;
          if ((*puVar2 & 0xffffff00) != 0x300) {
            puVar5 = &uStack_b;
          }
          uVar3 = (**(code **)(param_1[2] + 0x48))((void *)(param_1 + 2), puVar5);
          puVar2[0x2b] = uVar3;
          if (uVar3 == 0) goto LAB_0118212a;
        }
        _Var7 = _time64((__time64_t *)0x0);
        uStack_8 = (undefined4)((ulonglong)_Var7 >> 0x20);
        if ((int)((int)_Var7 - puVar2[0x29]) <= (int)puVar2[0x28]) {
          piVar1 = (int *)(param_1[0x36] + 0x58);
          *piVar1 = *piVar1 + 1;
          if ((byte *)param_1[0x2f] != (byte *)0x0) {
            FUN_01181750((byte *)param_1[0x2f]);
          }
          param_1[0x2f] = puVar2;
          param_1[0x38] = puVar2[0x26];
          goto LAB_01182225;
        }
        piVar1 = (int *)(param_1[0x36] + 0x50);
        *piVar1 = *piVar1 + 1;
        FUN_01181be0(1);
      }
      else {
        FUN_01180d50(0x14,0xd9,0x115,0,0);
        local_dc = 1;
      }
    }
  }
LAB_0118212a: ;
  FUN_01181750((byte *)puVar2);
LAB_01182225: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_dc);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_90
#undef local_8c
#undef uStack_c
#undef uStack_b
#undef uStack_a
#undef uStack_9
#undef uStack_8
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01182260 @ 0x01182260 (SporeApp(V2).c:2158616) [ci_lift, code_label]
int FUN_01182260_ghidra(int param_1)
{
  extern uint LAB_011823a1();
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  size_t _Size;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  __time64_t _Var11;
  undefined *puVar12;
  code *pcVar13;
  byte local_14;
  byte local_10;
  
  iVar2 = param_1;
  uVar7 = *(uint *)(param_1 + 0xf4);
  uVar10 = ~(uVar7 >> 0x18) & 1;
  param_1 = 0;
  if ((uVar7 & 0x4000000) == 0) {
    param_1 = 0x301;
  }
  else if ((uVar7 & 0x2000000) == 0) {
    param_1 = 0x300;
  }
  else if ((uVar7 & 0x1000000) == 0) {
    param_1 = 2;
  }
  pbVar1 = *(byte **)(*(int *)(iVar2 + 0x3c) + 4);
  if (*(int *)(iVar2 + 0x34) == 0x1210) {
    iVar3 = *(int *)(iVar2 + 0x58);
    _Var11 = _time64((__time64_t *)0x0);
    *(char *)(iVar3 + 0xb8) = (char)((ulonglong)_Var11 >> 0x18);
    *(char *)(iVar3 + 0xb9) = (char)((ulonglong)_Var11 >> 0x10);
    *(char *)(iVar3 + 0xba) = (char)((ulonglong)_Var11 >> 8);
    *(char *)(iVar3 + 0xbb) = (char)_Var11;
    iVar3 = FUN_01178650();
    if (iVar3 < 1) {
      return -1;
    }
    if (param_1 == 0x301) {
      local_14 = 3;
      local_10 = 1;
    }
    else if (param_1 == 0x300) {
      local_14 = 3;
      local_10 = 0;
    }
    else {
      if (param_1 != 2) {
        FUN_01180d50(0x14,0x74,0xbf,0,0);
        return -1;
      }
      local_14 = 0;
      local_10 = 2;
    }
    *(int *)(iVar2 + 0x104) = param_1;
    if (uVar10 == 0) {
      pbVar1[9] = local_14;
      pbVar1[10] = local_10;
      puVar8 = (undefined4 *)(*(int *)(iVar2 + 0x58) + 0xb8);
      pbVar9 = pbVar1 + 0xb;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pbVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        pbVar9 = pbVar9 + 4;
      }
      pbVar1[0x2b] = 0;
      pcVar13 = FUN_0119ff30;
      pbVar9 = pbVar1 + 0x2e;
      piVar4 = (int *)SSL_get_ciphers_1a0bf0(iVar2);
      iVar3 = FUN_0117b7d0(iVar2,piVar4,(int)pbVar9,pcVar13);
      if (iVar3 == 0) goto LAB_011823a1;
      pbVar1[0x2c] = (byte)((uint)iVar3 >> 8);
      pbVar1[0x2d] = (byte)iVar3;
      puVar8 = *(undefined4 **)(*(int *)(iVar2 + 0xd8) + 0x98);
      if (puVar8 == (undefined4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = ASN1_item_d2i(puVar8);
      }
      pbVar1[iVar3 + 0x2e] = (char)iVar5 + 1;
      pbVar9 = pbVar1 + iVar3 + 0x2e + 1;
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          pbVar6 = (byte *)sk_value(*(int **)(*(int *)(iVar2 + 0xd8) + 0x98),iVar3);
          *pbVar9 = *pbVar6;
          iVar3 = iVar3 + 1;
          pbVar9 = pbVar9 + 1;
        } while (iVar3 < iVar5);
      }
      *pbVar9 = 0;
      pbVar9 = pbVar9 + 1;
      iVar3 = (int)pbVar9 - (int)(pbVar1 + 9);
      *pbVar9 = 0x2a;
      pbVar1[5] = 1;
      pbVar1[6] = (byte)((uint)iVar3 >> 0x10);
      pbVar1[8] = (byte)iVar3;
      uVar7 = iVar3 + 4;
      pbVar1[7] = (byte)((uint)iVar3 >> 8);
      if (0x4000 < uVar7) {
        FUN_01180d50(0x14,0x74,0x44,0,0);
        return -1;
      }
      *pbVar1 = 0x16;
      pbVar1[1] = local_14;
      pbVar1[2] = local_10;
      pbVar1[3] = (byte)(uVar7 >> 8);
      pbVar1[4] = (byte)uVar7;
      *(int *)(iVar2 + 0x44) = (int)pbVar9 - (int)pbVar1;
      *(undefined4 *)(iVar2 + 0x48) = 0;
      FUN_011a5950(iVar2);
    }
    else {
      pbVar1[2] = 1;
      pbVar9 = pbVar1 + 0xb;
      pbVar1[3] = local_14;
      puVar12 = (undefined *)0x0;
      pbVar1[4] = local_10;
      pbVar6 = pbVar9;
      piVar4 = (int *)SSL_get_ciphers_1a0bf0(iVar2);
      iVar3 = FUN_0117b7d0(iVar2,piVar4,(int)pbVar6,puVar12);
      if (iVar3 == 0) {
LAB_011823a1: ;
        FUN_01180d50(0x14,0x74,0xb5,0,0);
        return -1;
      }
      pbVar1[6] = (byte)iVar3;
      pbVar1[5] = (byte)((uint)iVar3 >> 8);
      pbVar1[7] = 0;
      pbVar1[8] = 0;
      _Size = (-(uint)((*(byte *)(iVar2 + 0xf4) & 2) != 0) & 0xfffffff0) + 0x20;
      pbVar1[10] = (byte)_Size;
      pbVar1[9] = (byte)(_Size >> 8);
      iVar5 = *(int *)(iVar2 + 0x58);
      *(undefined4 *)(iVar5 + 0xb8) = 0;
      *(undefined4 *)(iVar5 + 0xbc) = 0;
      *(undefined4 *)(iVar5 + 0xc0) = 0;
      *(undefined4 *)(iVar5 + 0xc4) = 0;
      *(undefined4 *)(iVar5 + 200) = 0;
      *(undefined4 *)(iVar5 + 0xcc) = 0;
      *(undefined4 *)(iVar5 + 0xd0) = 0;
      *(undefined4 *)(iVar5 + 0xd4) = 0;
      iVar5 = FUN_01178650();
      if (iVar5 < 1) {
        return -1;
      }
      memcpy(pbVar9 + iVar3,(void *)((*(int *)(iVar2 + 0x58) - _Size) + 0xd8),_Size);
      pbVar9 = pbVar9 + iVar3 + (_Size - (int)pbVar1) + -2;
      *pbVar1 = (byte)((uint)pbVar9 >> 8) | 0x80;
      pbVar1[1] = (byte)pbVar9;
      *(byte **)(iVar2 + 0x44) = pbVar9 + 2;
      *(undefined4 *)(iVar2 + 0x48) = 0;
      FUN_011a5950(iVar2);
    }
    *(undefined4 *)(iVar2 + 0x34) = 0x1211;
    *(undefined4 *)(iVar2 + 0x48) = 0;
  }
  iVar3 = FUN_011a5030(iVar2);
  if ((1 < iVar3) && (pcVar13 = *(code **)(iVar2 + 100), pcVar13 != (code *)0x0)) {
    if (uVar10 != 0) {
      (*pcVar13)(1,2,0,*(int *)(*(int *)(iVar2 + 0x3c) + 4) + 2,iVar3 + -2,iVar2,
                 *(undefined4 *)(iVar2 + 0x68));
      return iVar3;
    }
    (*pcVar13)(1,param_1,0x16,*(int *)(*(int *)(iVar2 + 0x3c) + 4) + 5,iVar3 + -5,iVar2,
               *(undefined4 *)(iVar2 + 0x68));
  }
  return iVar3;
}

// FUN_01182670 @ 0x01182670 (SporeApp(V2).c:2158796) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_01182670_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  code *pcVar9;
  int *unaff_ESI;
#define auStack_c GHIDRA_FARR(undefined1, [6], 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)auStack_c;
  uVar6 = FUN_011a50a0((int)unaff_ESI,7);
  if (uVar6 == 7) {
    pcVar3 = (char *)unaff_ESI[0x13];
    local_6 = pcVar3[6];
    uVar4 = *(undefined4 *)pcVar3;
    uVar2 = *(undefined2 *)(pcVar3 + 4);
    cVar1 = *pcVar3;
    if ((((cVar1 < '\0') && (pcVar3[2] == '\x04')) && (pcVar3[5] == '\0')) && (pcVar3[6] == '\x02')) {
      uVar6 = 0x102;
    }
    else {
      if ((((cVar1 == '\x16') && (pcVar3[1] == '\x03')) &&
          ((pcVar3[2] == '\0' || (pcVar3[2] == '\x01')))) && (pcVar3[5] == '\x02')) {
        iVar7 = ssl_init_wbio_buffer((int)unaff_ESI,1);
        if (iVar7 == 0) goto LAB_01182854;
        unaff_ESI[0xd] = 0x1120;
        unaff_ESI[0xe] = 0xf0;
        unaff_ESI[0x14] = 7;
        puVar5 = *(undefined4 **)(unaff_ESI[0x16] + 0xe0);
        unaff_ESI[0x13] = (int)puVar5;
        *puVar5 = uVar4;
        *(undefined2 *)(puVar5 + 1) = uVar2;
        *(char *)((int)puVar5 + 6) = local_6;
        *(undefined4 *)(unaff_ESI[0x16] + 0xec) = 7;
        *(undefined4 *)(unaff_ESI[0x16] + 0xe8) = 0;
        if ((pcVar3[2] == '\0') && ((unaff_ESI[0x3d] & 0x2000000U) == 0)) {
          *unaff_ESI = 0x300;
          puVar8 = FUN_011a5020();
        }
        else {
          if ((pcVar3[2] != '\x01') || ((unaff_ESI[0x3d] & 0x4000000U) != 0)) {
            uVar6 = 0x102;
            goto LAB_01182842;
          }
          *unaff_ESI = 0x301;
          puVar8 = FUN_011a2750();
        }
        unaff_ESI[2] = (int)puVar8;
        unaff_ESI[8] = *(int *)(puVar8 + 0x14);
        unaff_ESI[0x11] = 0;
        iVar7 = FUN_01181a10(unaff_ESI,0);
        if (iVar7 != 0) {
          FUN_0117ce30((int)unaff_ESI);
          return (undefined4)__security_check_cookie(local_4 ^ (uint)auStack_c);
        }
        goto LAB_01182854;
      }
      if (((cVar1 == '\x15') && (pcVar3[1] == '\x03')) &&
         (((pcVar3[2] == '\0' || (pcVar3[2] == '\x01')) &&
          ((pcVar3[3] == '\0' && (pcVar3[4] == '\x02')))))) {
        pcVar9 = (code *)unaff_ESI[0x33];
        if ((pcVar9 != (code *)0x0) ||
           (pcVar9 = *(code **)(unaff_ESI[0x36] + 0x9c), pcVar9 != (code *)0x0)) {
          (*pcVar9)();
        }
        unaff_ESI[6] = 1;
        uVar6 = (byte)pcVar3[6] + 1000;
      }
      else {
        uVar6 = 0xfc;
      }
    }
  LAB_01182842: ;
    FUN_01180d50(0x14,0x77,uVar6,0,0);
  }
LAB_01182854: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)auStack_c);
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_c
#undef local_6
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01182870 @ 0x01182870 (SporeApp(V2).c:2158886) [ci_lift, code_label, frame]
int FUN_01182870_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_01182a53();
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  __time64_t _Var7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Var7 = _time64((__time64_t *)0x0);
  local_4 = (undefined4)_Var7;
  FUN_01178580(&local_4,4,0);
  FUN_01180e40();
  SetLastError(0);
  pcVar2 = (code *)param_1[0x33];
  if ((pcVar2 != (code *)0x0) ||
     (pcVar2 = *(code **)(param_1[0x36] + 0x9c), pcVar5 = (code *)0x0, pcVar2 != (code *)0x0)) {
    pcVar5 = pcVar2;
  }
  param_1[7] = param_1[7] + 1;
  uVar3 = FUN_0117c400((int)param_1);
  if (((uVar3 & 0x3000) == 0) || (uVar3 = FUN_0117c400((int)param_1), (uVar3 & 0x4000) != 0)) {
    FUN_0117c440(param_1);
  }
  while( true ) {
    local_8 = (int *)0x0;
    iVar1 = param_1[0xd];
    if (0x1221 < iVar1) break;
    if (0x121f < iVar1) {
      iVar4 = FUN_01182670();
      if (-1 < iVar4) {
        pcVar5 = (code *)0x0;
      }
      goto LAB_01182a76;
    }
    if (iVar1 < 0x1004) {
      if (iVar1 != 0x1003) {
        bVar6 = iVar1 == 0x1000;
        goto LAB_01182964;
      }
      goto LAB_0118296a;
    }
    if ((iVar1 < 0x1210) || (0x1211 < iVar1)) goto LAB_01182a53;
    param_1[0xc] = 0;
    iVar4 = FUN_01182260((int)param_1);
    if (iVar4 < 1) goto LAB_01182a76;
    param_1[0xd] = 0x1220;
LAB_011829f7: ;
    param_1[0x11] = 0;
    if (param_1[0x37] != 0) {
      FUN_01177260((int *)param_1[4],0xb,0,0);
    }
    if ((pcVar5 != (code *)0x0) && (iVar4 = param_1[0xd], iVar4 != iVar1)) {
      param_1[0xd] = iVar1;
      (*pcVar5)(param_1,0x1001,1);
      param_1[0xd] = iVar4;
    }
  }
  if (iVar1 == 0x4000) {
LAB_0118296a: ;
    if (param_1[0x2f] == 0) {
      param_1[9] = 0;
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(param_1,0x10,1);
      }
      param_1[1] = 0x1000;
      if (param_1[0xf] == 0) {
        local_8 = BUF_MEM_new();
        if ((local_8 == (int *)0x0) || (iVar4 = BUF_MEM_grow(local_8,0x4000), iVar4 == 0))
        goto LAB_01182a73;
        param_1[0xf] = local_8;
      }
      local_8 = (int *)0x0;
      iVar4 = ssl3_setup_buffers_1ec820((int)param_1);
      if (iVar4 != 0) {
        FUN_011a5900((int)param_1);
        param_1[0xd] = 0x1210;
        *(int *)(param_1[0x36] + 0x34) = *(int *)(param_1[0x36] + 0x34) + 1;
        goto LAB_011829f7;
      }
      goto LAB_01182a73;
    }
    uVar3 = 0xdd;
  }
  else {
    bVar6 = iVar1 == 0x5000;
LAB_01182964: ;
    if (bVar6) goto LAB_0118296a;
LAB_01182a53: ;
    uVar3 = 0xff;
  }
  FUN_01180d50(0x14,0x75,uVar3,0,0);
LAB_01182a73: ;
  iVar4 = -1;
LAB_01182a76: ;
  param_1[7] = param_1[7] + -1;
  if (local_8 != (int *)0x0) {
    FUN_011847b0((int)local_8);
  }
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(param_1,0x1002,iVar4);
  }
  return iVar4;
}
#undef local_8
#undef local_4

// FUN_01182ab0 @ 0x01182ab0 (SporeApp(V2).c:2158997)
undefined * FUN_01182ab0(void)
{
  return &DAT_015cd638;
}

// FUN_01182ae0 @ 0x01182ae0 (SporeApp(V2).c:2159005) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_01182ae0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  char *_Str2;
  byte *pbVar1;
  undefined1 *puVar2;
  void *_Dst;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  short sVar7;
  uint uVar8;
  size_t _Size;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_24;
  local_20 = 0;
  local_24 = 0;
  if (param_1[0xd] != 0x2210) goto LAB_01182d26;
  iVar4 = ssl3_setup_buffers_1ec820((int)param_1);
  if ((iVar4 == 0) || (local_20 = FUN_011a50a0((int)param_1,0xb), local_20 != 0xb))
  goto LAB_01182fe2;
  _Str2 = (char *)param_1[0x13];
  local_10 = *(undefined4 *)_Str2;
  local_c = *(undefined4 *)(_Str2 + 4);
  local_8 = *(undefined2 *)(_Str2 + 8);
  local_6 = _Str2[10];
  if ((*_Str2 < '\0') && (_Str2[2] == '\x01')) {
    if ((_Str2[3] == '\0') && (_Str2[4] == '\x02')) {
      if ((param_1[0x3d] & 0x1000000U) == 0) {
        local_24 = 1;
      }
    }
    else if (_Str2[3] == '\x03') {
      uVar11 = param_1[0x3d];
      if ((_Str2[4] == '\0') || ((uVar11 & 0x4000000) != 0)) {
        if ((uVar11 & 0x2000000) == 0) {
          *param_1 = 0x300;
          param_1[0xd] = 0x2211;
        }
        else if ((uVar11 & 0x1000000) == 0) {
          local_24 = 1;
        }
      }
      else {
        *param_1 = 0x301;
        param_1[0xd] = 0x2211;
      }
    }
LAB_01182d26: ;
    if (param_1[0xd] == 0x2211) {
      pbVar1 = (byte *)param_1[0x13];
      local_18 = (uint)pbVar1[4];
      local_20 = (*pbVar1 & 0x7f) << 8 | (uint)pbVar1[1];
      local_24 = 2;
      if (local_20 < 0x1001) {
        uVar11 = FUN_011a50a0((int)param_1,local_20 + 2);
        if ((int)uVar11 < 1) goto LAB_01182fe2;
        FUN_011a5950((int)param_1);
        if ((code *)param_1[0x19] != (code *)0x0) {
          (*(code *)param_1[0x19])(0,2,0,param_1[0x13] + 2,param_1[0x14] + -2,param_1,param_1[0x1a])
          ;
        }
        iVar4 = param_1[0x13];
        uVar8 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 7),*(undefined1 *)(iVar4 + 8));
        uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 5),*(undefined1 *)(iVar4 + 6));
        uVar11 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 9),*(undefined1 *)(iVar4 + 10));
        puVar2 = *(undefined1 **)(param_1[0xf] + 4);
        iVar4 = iVar4 + 0xb;
        if (uVar11 + uVar8 + 0xb + uVar9 == param_1[0x14]) {
          *puVar2 = 1;
          puStack_14 = puVar2 + 1;
          puVar2[4] = 3;
          puVar2[5] = (undefined1)local_18;
          _Size = 0x20;
          if (uVar11 < 0x21) {
            _Size = uVar11;
          }
          *(undefined4 *)(puVar2 + 6) = 0;
          *(undefined4 *)(puVar2 + 10) = 0;
          *(undefined4 *)(puVar2 + 0xe) = 0;
          *(undefined4 *)(puVar2 + 0x12) = 0;
          *(undefined4 *)(puVar2 + 0x16) = 0;
          *(undefined4 *)(puVar2 + 0x1a) = 0;
          *(undefined4 *)(puVar2 + 0x1e) = 0;
          *(undefined4 *)(puVar2 + 0x22) = 0;
          memcpy((void *)((int)(puVar2 + 6) + (0x20 - _Size)),(void *)(uVar8 + uVar9 + iVar4),_Size)
          ;
          puVar2[0x26] = 0;
          puStack_1c = puVar2 + 0x27;
          sVar7 = 0;
          puVar10 = puVar2 + 0x29;
          uVar11 = 0;
          sVar3 = 0;
          if (uVar9 != 0) {
            do {
              sVar7 = sVar3;
              if (*(char *)(uVar11 + iVar4) == '\0') {
                *puVar10 = *(undefined1 *)(uVar11 + 1 + iVar4);
                puVar10[1] = *(undefined1 *)(uVar11 + 2 + iVar4);
                puVar10 = puVar10 + 2;
                sVar7 = sVar7 + 2;
              }
              uVar11 = uVar11 + 3;
              sVar3 = sVar7;
            } while (uVar11 < uVar9);
          }
          puVar2[0x28] = (char)sVar7;
          *puStack_1c = (char)((ushort)sVar7 >> 8);
          *puVar10 = 1;
          puVar10[1] = 0;
          puVar10 = puVar10 + (-2 - *(int *)(param_1[0xf] + 4));
          *puStack_14 = (char)((uint)puVar10 >> 0x10);
          puStack_14[2] = (char)puVar10;
          puStack_14[1] = (char)((uint)puVar10 >> 8);
          *(undefined4 *)(param_1[0x16] + 0x368) = 1;
          *(undefined4 *)(param_1[0x16] + 0x354) = 1;
          *(undefined1 **)(param_1[0x16] + 0x350) = puVar10;
          goto LAB_01182f15;
        }
        uVar11 = 0xd5;
      }
      else {
        uVar11 = 0xd6;
      }
    }
    else if (local_24 == 1) {
      uVar11 = 0x102;
    }
    else {
      if ((local_24 == 2) || (iVar4 = local_24, local_24 == 3)) {
LAB_01182f15: ;
        iVar5 = ssl_init_wbio_buffer((int)param_1,1);
        uVar11 = local_20;
        iVar4 = local_24;
        if (iVar5 == 0) goto LAB_01182fe2;
        param_1[0xd] = 0x2110;
        if (local_24 == 3) {
          param_1[0xe] = 0xf0;
          param_1[0x14] = local_20;
          _Dst = *(void **)(param_1[0x16] + 0xe0);
          param_1[0x13] = (int)_Dst;
          memcpy(_Dst,&local_10,local_20);
          *(uint *)(param_1[0x16] + 0xec) = uVar11;
          *(undefined4 *)(param_1[0x16] + 0xe8) = 0;
        }
        else {
          param_1[0x14] = 0;
          *(undefined4 *)(param_1[0x16] + 0xec) = 0;
          *(undefined4 *)(param_1[0x16] + 0xe8) = 0;
        }
        if (*param_1 == 0x301) {
          puVar6 = FUN_011a60d0();
        }
        else {
          puVar6 = FUN_011a8a70();
        }
        param_1[2] = (int)puVar6;
        param_1[8] = *(int *)(puVar6 + 0x10);
      }
      if (iVar4 - 1U < 3) {
        param_1[0x11] = 0;
        FUN_0117cdf0((int)param_1);
        __security_check_cookie(local_4 ^ (uint)&local_24);
        return;
      }
      uVar11 = 0xfc;
    }
  }
  else {
    if ((((*_Str2 == '\x16') && (_Str2[1] == '\x03')) && (_Str2[5] == '\x01')) &&
       (((_Str2[3] == '\0' && ((byte)_Str2[4] < 5)) || (_Str2[9] == '\x03')))) {
      if (((_Str2[3] == '\0') && ((byte)_Str2[4] < 6)) || (_Str2[10] != '\0')) {
        if ((param_1[0x3d] & 0x4000000U) == 0) {
          *param_1 = 0x301;
          local_24 = 3;
        }
        else if ((param_1[0x3d] & 0x2000000U) == 0) {
          *param_1 = 0x300;
          local_24 = 3;
        }
      }
      else if ((param_1[0x3d] & 0x2000000U) == 0) {
        *param_1 = 0x300;
        local_24 = 3;
      }
      else if ((param_1[0x3d] & 0x4000000U) == 0) {
        *param_1 = 0x301;
        local_24 = 3;
      }
      goto LAB_01182d26;
    }
    iVar4 = strncmp((char *)&_Str1_014e4a4c,_Str2,4);
    if ((((iVar4 == 0) || (iVar4 = strncmp("POST ",_Str2,5), iVar4 == 0)) ||
        (iVar4 = strncmp("HEAD ",_Str2,5), iVar4 == 0)) ||
       (iVar4 = strncmp((char *)&_Str1_014e4a34,_Str2,4), iVar4 == 0)) {
      uVar11 = 0x9c;
    }
    else {
      iVar4 = strncmp("CONNECT",_Str2,7);
      if (iVar4 != 0) goto LAB_01182d26;
      uVar11 = 0x9b;
    }
  }
  FUN_01180d50(0x14,0x76,uVar11,0,0);
LAB_01182fe2: ;
  __security_check_cookie(local_4 ^ (uint)&local_24);
  return;
}
#undef local_24
#undef local_20
#undef puStack_1c
#undef local_18
#undef puStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_6
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011831a0 @ 0x011831a0 (SporeApp(V2).c:2159230)
undefined * FUN_011831a0(void)
{
  return &DAT_015cd6b0;
}

// FUN_011831d0 @ 0x011831d0 (SporeApp(V2).c:2159238)
undefined * FUN_011831d0(void)
{
  return &DAT_015cd728;
}

// FUN_011831e0 @ 0x011831e0 (SporeApp(V2).c:2159246)
void FUN_011831e0(void)
{
  sys_gui();
  FUN_011a8c30();
  FUN_011a8ae0();
  return;
}

// FUN_011831f0 @ 0x011831f0 (SporeApp(V2).c:2159257) [reloc_const]
undefined4 FUN_011831f0(void)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_011a9cf0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a99e0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01176e10();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a9500();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178240();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011782c0();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_01178390();
  FUN_011972d0(puVar1);
  puVar1 = (uint *)FUN_011a93f0();
  FUN_01197310(puVar1);
  puVar1 = (uint *)FUN_0119a6f0();
  FUN_01197310(puVar1);
  FUN_011a92c0(((int)GIMG(0x14dff48)),0x8001,((int)GIMG(0x14e4658)));
  FUN_011a92c0(((int)GIMG(0x14dff3c)),0x8001,((int)GIMG(0x14e4658)));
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
  SSL_COMP_get_compression_methods_1da820();
  FUN_01192e90();
  return 1;
}

// FUN_01183320 @ 0x01183320 (SporeApp(V2).c:2159300)
void FUN_01183320(undefined4 param_1)
{
  (*(code *)PTR_malloc_015cd7a4)(param_1);
  return;
}

// FUN_01183330 @ 0x01183330 (SporeApp(V2).c:2159309)
void FUN_01183330(undefined4 param_1, undefined4 param_2)
{
  (*(code *)PTR_realloc_015cd7ac)(param_1,param_2);
  return;
}

// FUN_01183360 @ 0x01183360 (SporeApp(V2).c:2159318) [code_label]
#undef DAT_015cd79c
#define DAT_015cd79c (*(undefined4 *)GIMG(0x15cd79c))
undefined4 FUN_01183360(undefined *param_1, undefined *param_2, undefined *param_3)
{
  extern uint LAB_01183350();
  if ((((DAT_015cd79c != 0) && (param_1 != (undefined *)0x0)) && (param_2 != (undefined *)0x0)) &&
     (param_3 != (undefined *)0x0)) {
    PTR_free_015cd7b4 = param_3;
    PTR_free_015cd7c0 = param_3;
    PTR_malloc_015cd7a4 = param_1;
    PTR_FUN_015cd7a8 = FUN_01183320;
    PTR_realloc_015cd7ac = param_2;
    PTR_FUN_015cd7b0 = FUN_01183330;
    PTR_malloc_015cd7b8 = param_1;
    PTR_LAB_015cd7bc = &LAB_01183350;
    return 1;
  }
  return 0;
}
#undef DAT_015cd79c
#define DAT_015cd79c (*(int *)GIMG(0x15cd79c))

// FUN_011833d0 @ 0x011833d0 (SporeApp(V2).c:2159338) [global_type_by_use]
#undef DAT_016f1c78
#define DAT_016f1c78 (*(code * *)GIMG(0x16f1c78))
void FUN_011833d0(undefined4 param_1)
{
  if (DAT_016f1c78 != (code *)0x0) {
    (*DAT_016f1c78)(param_1,0);
  }
  (*(code *)PTR_free_015cd7c0)(param_1);
  if (DAT_016f1c78 != (code *)0x0) {
    (*DAT_016f1c78)(0,1);
  }
  return;
}
#undef DAT_016f1c78
#define DAT_016f1c78 (*(undefined * *)GIMG(0x16f1c78))

// ERR_put_error_166c90 @ 0x01183410 (SporeApp(V2).c:2159355) [global_type_by_use]
#undef DAT_015cd79c
#undef DAT_016f1c70
#undef DAT_016f1c84
#undef _DAT_015cd7a0
#define DAT_015cd79c (*(undefined4 *)GIMG(0x15cd79c))
#define DAT_016f1c70 (*(code * *)GIMG(0x16f1c70))
#define DAT_016f1c84 (*(byte *)GIMG(0x16f1c84))
#define _DAT_015cd7a0 (*(undefined4 *)GIMG(0x15cd7a0))
undefined1 * ERR_put_error_166c90(int param_1, undefined4 param_2, undefined4 param_3)
{
  undefined1 *puVar1;
  
  if (param_1 < 1) {
    return (undefined1 *)0x0;
  }
  DAT_015cd79c = 0;
  if (DAT_016f1c70 != (code *)0x0) {
    _DAT_015cd7a0 = 0;
    (*DAT_016f1c70)(0,param_1,param_2,param_3,0);
  }
  puVar1 = (undefined1 *)(*(code *)PTR_FUN_015cd7a8)(param_1,param_2,param_3);
  if (DAT_016f1c70 != (code *)0x0) {
    (*DAT_016f1c70)(puVar1,param_1,param_2,param_3,1);
  }
  if ((puVar1 != (undefined1 *)0x0) && (0x800 < param_1)) {
    *puVar1 = DAT_016f1c84;
  }
  return puVar1;
}
#undef DAT_015cd79c
#undef DAT_016f1c70
#undef DAT_016f1c84
#undef _DAT_015cd7a0
#define DAT_015cd79c (*(int *)GIMG(0x15cd79c))
#define DAT_016f1c70 (*(undefined * *)GIMG(0x16f1c70))
#define DAT_016f1c84 (*(undefined1 *)GIMG(0x16f1c84))

// CRYPTO_realloc_clean @ 0x01183490 (SporeApp(V2).c:2159380) [global_type_by_use]
#undef DAT_016f1c74
#define DAT_016f1c74 (*(code * *)GIMG(0x16f1c74))
undefined1 * CRYPTO_realloc_clean(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  undefined1 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = ERR_put_error_166c90(param_2,param_3,param_4);
    return puVar1;
  }
  if (param_2 < 1) {
    return (undefined1 *)0x0;
  }
  if (DAT_016f1c74 != (code *)0x0) {
    (*DAT_016f1c74)(param_1,0,param_2,param_3,param_4,0);
  }
  puVar1 = (undefined1 *)(*(code *)PTR_FUN_015cd7b0)(param_1,param_2,param_3,param_4);
  if (DAT_016f1c74 != (code *)0x0) {
    (*DAT_016f1c74)(param_1,puVar1,param_2,param_3,param_4,1);
  }
  return puVar1;
}
#undef DAT_016f1c74
#define DAT_016f1c74 (*(undefined * *)GIMG(0x16f1c74))

// FUN_01183510 @ 0x01183510 (SporeApp(V2).c:2159404) [global_type_by_use]
#undef DAT_016f1c74
#define DAT_016f1c74 (*(code * *)GIMG(0x16f1c74))
undefined1 * FUN_01183510(byte *param_1, size_t param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  undefined1 *puVar1;
  
  if (param_1 == (byte *)0x0) {
    puVar1 = ERR_put_error_166c90(param_3,param_4,param_5);
    return puVar1;
  }
  if (param_3 < 1) {
    return (undefined1 *)0x0;
  }
  if (DAT_016f1c74 != (code *)0x0) {
    (*DAT_016f1c74)(param_1,0,param_3,param_4,param_5,0);
  }
  puVar1 = (undefined1 *)(*(code *)PTR_FUN_015cd7a8)(param_3,param_4,param_5);
  if (puVar1 != (undefined1 *)0x0) {
    memcpy(puVar1,param_1,param_2);
    FUN_01183810(param_1,param_2);
    (*(code *)PTR_free_015cd7b4)(param_1);
  }
  if (DAT_016f1c74 != (code *)0x0) {
    (*DAT_016f1c74)(param_1,puVar1,param_3,param_4,param_5,1);
  }
  return puVar1;
}
#undef DAT_016f1c74
#define DAT_016f1c74 (*(undefined * *)GIMG(0x16f1c74))

// CRYPTO_free_1654c0 @ 0x011835c0 (SporeApp(V2).c:2159434) [ci_lift, global_type_by_use, unknown_ret]
#undef DAT_016f1c78
#define DAT_016f1c78 (*(code * *)GIMG(0x16f1c78))
undefined4 CRYPTO_free_1654c0_ghidra(undefined4 param_1)
{
  if (DAT_016f1c78 != (code *)0x0) {
    (*DAT_016f1c78)(param_1,0);
  }
  (*(code *)PTR_free_015cd7b4)(param_1);
  if (DAT_016f1c78 != (code *)0x0) {
    (*DAT_016f1c78)(0,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f1c78
#define DAT_016f1c78 (*(undefined * *)GIMG(0x16f1c78))

// engine_cleanup_add_first @ 0x01183600 (SporeApp(V2).c:2159449) [ci_lift, vcall_unknown_this]
int engine_cleanup_add_first_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = 1;
  if (((*(int *)(param_1 + 0x50) == 0) && (*(code **)(param_1 + 0x30) != (code *)0x0)) &&
     (iVar1 = (**(code **)(param_1 + 0x30))(param_1), iVar1 == 0)) {
    return 0;
  }
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return iVar1;
}

// FUN_01183630 @ 0x01183630 (SporeApp(V2).c:2159466) [ci_lift, vcall_unknown_this]
int FUN_01183630_ghidra(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x50);
  *piVar1 = *piVar1 + -1;
  iVar3 = 1;
  if ((*piVar1 == 0) && (*(int *)(param_1 + 0x34) != 0)) {
    if (param_2 != 0) {
      FUN_01181540(10,0x1e,".\\crypto\\engine\\eng_init.c",0x61);
    }
    iVar3 = (**(code **)(param_1 + 0x34))(param_1);
    if (param_2 != 0) {
      FUN_01181540(9,0x1e,".\\crypto\\engine\\eng_init.c",100);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_011a9db0(param_1,0);
  if (iVar2 == 0) {
    FUN_01180d50(0x26,0xbf,0x6a,0,0);
    return 0;
  }
  return iVar3;
}

// ENGINE_get_cipher_engine @ 0x011836c0 (SporeApp(V2).c:2159498) [ci_lift, code_label, vcall_unknown_this]
int ENGINE_get_cipher_engine_ghidra(int param_1)
{
  extern uint LAB_01183718();
  int iVar1;
  
  if (param_1 == 0) {
    FUN_01180d50(0x26,0x77,0x43,0,0);
    return 0;
  }
  FUN_01181540(9,0x1e,".\\crypto\\engine\\eng_init.c",0x81);
  iVar1 = 1;
  if ((*(int *)(param_1 + 0x50) == 0) && (*(code **)(param_1 + 0x30) != (code *)0x0)) {
    iVar1 = (**(code **)(param_1 + 0x30))(param_1);
    if (iVar1 == 0) goto LAB_01183718;
  }
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
LAB_01183718: ;
  FUN_01181540(10,0x1e,".\\crypto\\engine\\eng_init.c",0x83);
  return iVar1;
}

// FUN_01183740 @ 0x01183740 (SporeApp(V2).c:2159522) [ci_lift, code_label, vcall_unknown_this]
int FUN_01183740_ghidra(int param_1)
{
  extern uint LAB_011837b4();
  extern uint LAB_011837d8();
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_01180d50(0x26,0x6b,0x43,0,0);
    return 0;
  }
  FUN_01181540(9,0x1e,".\\crypto\\engine\\eng_init.c",0x91);
  piVar1 = (int *)(param_1 + 0x50);
  *piVar1 = *piVar1 + -1;
  iVar3 = 1;
  if ((*piVar1 == 0) && (*(int *)(param_1 + 0x34) != 0)) {
    FUN_01181540(10,0x1e,".\\crypto\\engine\\eng_init.c",0x61);
    iVar3 = (**(code **)(param_1 + 0x34))(param_1);
    FUN_01181540(9,0x1e,".\\crypto\\engine\\eng_init.c",100);
    if (iVar3 != 0) goto LAB_011837b4;
  }
  else {
LAB_011837b4: ;
    iVar2 = FUN_011a9db0(param_1,0);
    if (iVar2 != 0) goto LAB_011837d8;
    FUN_01180d50(0x26,0xbf,0x6a,0,0);
  }
  iVar3 = 0;
LAB_011837d8: ;
  FUN_01181540(10,0x1e,".\\crypto\\engine\\eng_init.c",0x93);
  if (iVar3 == 0) {
    FUN_01180d50(0x26,0x6b,0x6a,0,0);
    return 0;
  }
  return iVar3;
}

// FUN_01183810 @ 0x01183810 (SporeApp(V2).c:2159561) [ci_lift, unknown_ret]
#undef DAT_016f1c84
#define DAT_016f1c84 (*(byte *)GIMG(0x16f1c84))
undefined4 FUN_01183810_ghidra(byte *param_1, size_t param_2)
{
  byte *pbVar1;
  void *pvVar2;
  size_t sVar3;
  byte bVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_016f1c84;
  pbVar1 = param_1;
  for (sVar3 = param_2; bVar4 = (byte)uVar5, sVar3 != 0; sVar3 = sVar3 - 1) {
    *pbVar1 = bVar4;
    pbVar1 = pbVar1 + 1;
    uVar5 = uVar5 + 0x11 + ((uint)pbVar1 & 0xf);
  }
  pvVar2 = memchr(param_1,uVar5 & 0xff,param_2);
  if (pvVar2 != (void *)0x0) {
    DAT_016f1c84 = bVar4 + 0x3f + (char)pvVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  DAT_016f1c84 = bVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f1c84
#define DAT_016f1c84 (*(undefined1 *)GIMG(0x16f1c84))

// EVP_CIPHER_asn1_to_param_1677c0 @ 0x01183870 (SporeApp(V2).c:2159588) [ci_lift, vcall_this]
undefined4 EVP_CIPHER_asn1_to_param_1677c0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  if (*(code **)(*param_1 + 0x28) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01183881. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
    return uVar1;
  }
  return 0xffffffff;
}

// FUN_011838a0 @ 0x011838a0 (SporeApp(V2).c:2159615)
undefined4 FUN_011838a0(undefined4 *param_1)
{
  return *param_1;
}

// EVP_CIPHER_CTX_flags_167830 @ 0x011838b0 (SporeApp(V2).c:2159623)
undefined4 EVP_CIPHER_CTX_flags_167830(int *param_1)
{
  return *(undefined4 *)(*param_1 + 0x10);
}

// FUN_011838c0 @ 0x011838c0 (SporeApp(V2).c:2159631)
undefined4 FUN_011838c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x58);
}

// FUN_011838d0 @ 0x011838d0 (SporeApp(V2).c:2159639)
undefined4 FUN_011838d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x40);
}

// EVP_MD_CTX_set_flags_167910 @ 0x011838e0 (SporeApp(V2).c:2159647)
void EVP_MD_CTX_set_flags_167910(int param_1, uint param_2)
{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_2;
  return;
}

// EVP_MD_CTX_test_flags @ 0x011838f0 (SporeApp(V2).c:2159656)
void EVP_MD_CTX_test_flags(int param_1, uint param_2)
{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~param_2;
  return;
}

// EVP_MD_CTX_test_flags_167950 @ 0x01183900 (SporeApp(V2).c:2159665)
uint EVP_MD_CTX_test_flags_167950(int param_1, uint param_2)
{
  return *(uint *)(param_1 + 8) & param_2;
}

// FUN_01183910 @ 0x01183910 (SporeApp(V2).c:2159673)
size_t FUN_01183910(int *param_1, int *param_2)
{
  uint _Size;
  size_t sVar1;
  
  sVar1 = 0;
  if (param_2 != (int *)0x0) {
    _Size = *(uint *)(*param_1 + 0xc);
    if (0x10 < _Size) {
      EVP_CIPHER_CTX_nid();
    }
    sVar1 = FUN_011a9e70(param_2,param_1 + 4,_Size);
    if (sVar1 != _Size) {
      return 0xffffffff;
    }
    if (0 < (int)sVar1) {
      memcpy(param_1 + 8,param_1 + 4,_Size);
    }
  }
  return sVar1;
}

// FUN_01183980 @ 0x01183980 (SporeApp(V2).c:2159698)
undefined4 FUN_01183980(int *param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(uint *)(*param_1 + 0xc);
    if (0x10 < uVar1) {
      EVP_CIPHER_CTX_nid();
    }
    uVar2 = FUN_011a9e20(param_2,(char *)(param_1 + 4),uVar1);
  }
  return uVar2;
}

// FUN_011839d0 @ 0x011839d0 (SporeApp(V2).c:2159717) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011839d0_ghidra(undefined4 param_1)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f1c88,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// CRYPTO_pop_info @ 0x011839f0 (SporeApp(V2).c:2159726) [ci_lift, vcall_unknown_this]
int CRYPTO_pop_info_ghidra(int param_1, undefined4 param_2)
{
  int iVar1;
  
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x24))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_01180d50(0x26,0xb9,0x92,0,0);
  return 0;
}

// FUN_01183a40 @ 0x01183a40 (SporeApp(V2).c:2159743)
void FUN_01183a40(int *param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  piVar2 = param_1;
  uVar6 = 0;
  uVar7 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  iVar3 = 0;
  do {
    param_1[uVar6 + 2] = uVar6;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x100);
  param_1 = (int *)0x40;
  piVar1 = piVar2;
  do {
    piVar8 = piVar1 + 4;
    iVar5 = piVar1[2];
    iVar4 = iVar3 + 1;
    uVar6 = (uint)*(byte *)(iVar3 + param_3) + iVar5 + uVar7 & 0xff;
    if (iVar4 == param_2) {
      iVar4 = 0;
    }
    piVar1[2] = piVar2[uVar6 + 2];
    piVar2[uVar6 + 2] = iVar5;
    iVar3 = piVar1[3];
    iVar5 = iVar4 + 1;
    uVar6 = (uint)*(byte *)(iVar4 + param_3) + iVar3 + uVar6 & 0xff;
    if (iVar5 == param_2) {
      iVar5 = 0;
    }
    piVar1[3] = piVar2[uVar6 + 2];
    piVar2[uVar6 + 2] = iVar3;
    iVar3 = *piVar8;
    iVar4 = iVar5 + 1;
    uVar6 = (uint)*(byte *)(iVar5 + param_3) + iVar3 + uVar6 & 0xff;
    if (iVar4 == param_2) {
      iVar4 = 0;
    }
    *piVar8 = piVar2[uVar6 + 2];
    piVar2[uVar6 + 2] = iVar3;
    iVar5 = piVar1[5];
    iVar3 = iVar4 + 1;
    uVar7 = (uint)*(byte *)(iVar4 + param_3) + iVar5 + uVar6 & 0xff;
    if (iVar3 == param_2) {
      iVar3 = 0;
    }
    piVar1[5] = piVar2[uVar7 + 2];
    param_1 = (int *)((int)param_1 + -1);
    piVar2[uVar7 + 2] = iVar5;
    piVar1 = piVar8;
  } while (param_1 != (int *)0x0);
  return;
}

// FUN_01183b20 @ 0x01183b20 (SporeApp(V2).c:2159809)
void FUN_01183b20(uint *param_1, uint param_2, byte *param_3, byte *param_4)
{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = param_1[1];
  uVar8 = *param_1;
  for (uVar3 = param_2 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar6 = uVar8 + 1 & 0xff;
    uVar8 = param_1[uVar6 + 2];
    uVar4 = uVar5 + uVar8 & 0xff;
    uVar5 = param_1[uVar4 + 2];
    param_1[uVar6 + 2] = uVar5;
    param_1[uVar4 + 2] = uVar8;
    *param_4 = (byte)param_1[(uVar5 + uVar8 & 0xff) + 2] ^ *param_3;
    uVar6 = uVar6 + 1 & 0xff;
    uVar5 = param_1[uVar6 + 2];
    uVar4 = uVar4 + uVar5 & 0xff;
    uVar8 = param_1[uVar4 + 2];
    param_1[uVar6 + 2] = uVar8;
    param_1[uVar4 + 2] = uVar5;
    param_4[1] = (byte)param_1[(uVar8 + uVar5 & 0xff) + 2] ^ param_3[1];
    uVar6 = uVar6 + 1 & 0xff;
    uVar5 = param_1[uVar6 + 2];
    uVar4 = uVar4 + uVar5 & 0xff;
    uVar8 = param_1[uVar4 + 2];
    param_1[uVar6 + 2] = uVar8;
    param_1[uVar4 + 2] = uVar5;
    param_4[2] = (byte)param_1[(uVar8 + uVar5 & 0xff) + 2] ^ param_3[2];
    uVar6 = uVar6 + 1 & 0xff;
    uVar5 = param_1[uVar6 + 2];
    uVar4 = uVar4 + uVar5 & 0xff;
    uVar8 = param_1[uVar4 + 2];
    param_1[uVar6 + 2] = uVar8;
    param_1[uVar4 + 2] = uVar5;
    param_4[3] = (byte)param_1[(uVar8 + uVar5 & 0xff) + 2] ^ param_3[3];
    uVar6 = uVar6 + 1 & 0xff;
    uVar5 = param_1[uVar6 + 2];
    uVar4 = uVar4 + uVar5 & 0xff;
    uVar8 = param_1[uVar4 + 2];
    param_1[uVar6 + 2] = uVar8;
    param_1[uVar4 + 2] = uVar5;
    param_4[4] = (byte)param_1[(uVar8 + uVar5 & 0xff) + 2] ^ param_3[4];
    uVar6 = uVar6 + 1 & 0xff;
    uVar5 = param_1[uVar6 + 2];
    uVar4 = uVar4 + uVar5 & 0xff;
    uVar8 = param_1[uVar4 + 2];
    param_1[uVar6 + 2] = uVar8;
    param_1[uVar4 + 2] = uVar5;
    param_4[5] = (byte)param_1[(uVar8 + uVar5 & 0xff) + 2] ^ param_3[5];
    uVar7 = uVar6 + 1 & 0xff;
    uVar5 = param_1[uVar7 + 2];
    uVar6 = uVar4 + uVar5 & 0xff;
    uVar8 = param_1[uVar6 + 2];
    param_1[uVar7 + 2] = uVar8;
    param_1[uVar6 + 2] = uVar5;
    param_4[6] = (byte)param_1[(uVar8 + uVar5 & 0xff) + 2] ^ param_3[6];
    uVar8 = uVar7 + 1 & 0xff;
    uVar4 = param_1[uVar8 + 2];
    uVar5 = uVar6 + uVar4 & 0xff;
    uVar6 = param_1[uVar5 + 2];
    param_1[uVar8 + 2] = uVar6;
    param_1[uVar5 + 2] = uVar4;
    param_4[7] = (byte)param_1[(uVar6 + uVar4 & 0xff) + 2] ^ param_3[7];
    param_4 = param_4 + 8;
    param_3 = param_3 + 8;
  }
  if ((param_2 & 7) != 0) {
    uVar8 = uVar8 + 1 & 0xff;
    uVar3 = param_1[uVar8 + 2];
    uVar5 = uVar5 + uVar3 & 0xff;
    uVar4 = param_1[uVar5 + 2];
    param_1[uVar8 + 2] = uVar4;
    param_1[uVar5 + 2] = uVar3;
    *param_4 = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ *param_3;
    pbVar2 = param_4 + 1;
    for (iVar1 = (param_2 & 7) - 1; iVar1 != 0; iVar1 = iVar1 + -7) {
      uVar8 = uVar8 + 1 & 0xff;
      uVar3 = param_1[uVar8 + 2];
      uVar5 = uVar5 + uVar3 & 0xff;
      uVar4 = param_1[uVar5 + 2];
      param_1[uVar8 + 2] = uVar4;
      param_1[uVar5 + 2] = uVar3;
      *pbVar2 = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ param_3[1];
      if (iVar1 == 1) break;
      uVar8 = uVar8 + 1 & 0xff;
      uVar3 = param_1[uVar8 + 2];
      uVar5 = uVar5 + uVar3 & 0xff;
      uVar4 = param_1[uVar5 + 2];
      param_1[uVar8 + 2] = uVar4;
      param_1[uVar5 + 2] = uVar3;
      pbVar2[1] = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ param_3[2];
      if (iVar1 == 2) break;
      uVar8 = uVar8 + 1 & 0xff;
      uVar3 = param_1[uVar8 + 2];
      uVar5 = uVar5 + uVar3 & 0xff;
      uVar4 = param_1[uVar5 + 2];
      param_1[uVar8 + 2] = uVar4;
      param_1[uVar5 + 2] = uVar3;
      pbVar2[2] = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ param_3[3];
      if (iVar1 == 3) break;
      uVar8 = uVar8 + 1 & 0xff;
      uVar3 = param_1[uVar8 + 2];
      uVar5 = uVar5 + uVar3 & 0xff;
      uVar4 = param_1[uVar5 + 2];
      param_1[uVar8 + 2] = uVar4;
      param_1[uVar5 + 2] = uVar3;
      pbVar2[3] = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ param_3[4];
      if (iVar1 == 4) break;
      uVar8 = uVar8 + 1 & 0xff;
      uVar3 = param_1[uVar8 + 2];
      uVar5 = uVar5 + uVar3 & 0xff;
      uVar4 = param_1[uVar5 + 2];
      param_1[uVar8 + 2] = uVar4;
      param_1[uVar5 + 2] = uVar3;
      pbVar2[4] = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ param_3[5];
      if (iVar1 == 5) break;
      uVar8 = uVar8 + 1 & 0xff;
      uVar3 = param_1[uVar8 + 2];
      uVar5 = uVar5 + uVar3 & 0xff;
      uVar4 = param_1[uVar5 + 2];
      param_1[uVar8 + 2] = uVar4;
      param_1[uVar5 + 2] = uVar3;
      pbVar2[5] = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ param_3[6];
      param_3 = param_3 + 7;
      if (iVar1 == 6) break;
      uVar8 = uVar8 + 1 & 0xff;
      uVar3 = param_1[uVar8 + 2];
      uVar5 = uVar5 + uVar3 & 0xff;
      uVar4 = param_1[uVar5 + 2];
      param_1[uVar8 + 2] = uVar4;
      param_1[uVar5 + 2] = uVar3;
      pbVar2[6] = (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ *param_3;
      pbVar2 = pbVar2 + 7;
    }
  }
  *param_1 = uVar8;
  param_1[1] = uVar5;
  return;
}

// FUN_01183ef0 @ 0x01183ef0 (SporeApp(V2).c:2159959) [code_label]
#undef DAT_016f1c90
#define DAT_016f1c90 (*(uint *)GIMG(0x16f1c90))
undefined4 FUN_01183ef0(void)
{
  extern uint LAB_011808b0();
  undefined4 uVar1;
  
  uVar1 = 1;
  FUN_01181540(9,2,".\\crypto\\ex_data.c",0x10b);
  if (DAT_016f1c90 == (int *)0x0) {
    DAT_016f1c90 = FUN_01194090(FUN_011838a0,&LAB_011808b0);
    if (DAT_016f1c90 == (int *)0x0) {
      uVar1 = 0;
    }
  }
  FUN_01181540(10,2,".\\crypto\\ex_data.c",0x10e);
  return uVar1;
}
#undef DAT_016f1c90
#define DAT_016f1c90 (*(int * *)GIMG(0x16f1c90))

// FUN_01183f50 @ 0x01183f50 (SporeApp(V2).c:2159978)
void FUN_01183f50(int param_1)
{
  sk_pop_free_1a43b0(*(int **)(param_1 + 4),thunk_FUN_011835c0);
  CRYPTO_free_1654c0(param_1);
  return;
}

// FUN_01183f70 @ 0x01183f70 (SporeApp(V2).c:2159988) [ci_lift, regvars, stackref]
#undef DAT_016f1c90
#define DAT_016f1c90 (*(uint *)GIMG(0x16f1c90))
undefined4 * FUN_01183f70_ghidra(void)
{
  undefined4 stack0xfffffff4;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  
  if ((DAT_016f1c90 == 0) && (iVar1 = FUN_01183ef0(), iVar1 == 0)) {
    return (undefined4 *)0x0;
  }
  FUN_01181540(9,2,".\\crypto\\ex_data.c",300);
  puVar2 = (undefined4 *)CRYPTO_dbg_free(DAT_016f1c90,&stack0xfffffff4);
  if ((puVar2 == (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)ERR_put_error_166c90(0xc,".\\crypto\\ex_data.c",0x130),
     puVar3 != (undefined4 *)0x0)) {
    *puVar3 = unaff_EBX;
    puVar3[2] = 0;
    iVar1 = sk_set();
    puVar3[1] = iVar1;
    if (iVar1 == 0) {
      CRYPTO_free_1654c0(puVar3);
    }
    else {
      lh_delete(DAT_016f1c90,puVar3);
      puVar2 = puVar3;
    }
  }
  FUN_01181540(10,2,".\\crypto\\ex_data.c",0x141);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_01180d50(0xf,0x69,0x41,0,0);
  }
  return puVar2;
}
#undef DAT_016f1c90
#define DAT_016f1c90 (*(int * *)GIMG(0x16f1c90))

// FUN_01184200 @ 0x01184200 (SporeApp(V2).c:2160069) [ci_lift]
void FUN_01184200_ghidra(void)
{
  if (DAT_016f1c8c == (undefined **)0x0) {
    FUN_01181540(9,2,".\\crypto\\ex_data.c",0xcb);
    if (DAT_016f1c8c == (undefined **)0x0) {
      DAT_016f1c8c = &PTR_LAB_015cd7c4;
    }
    FUN_01181540(10,2,".\\crypto\\ex_data.c",0xce);
  }
                    // WARNING: Could not recover jumptable at 0x01184250. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)DAT_016f1c8c[2])();
  return;
}

// FUN_01184260 @ 0x01184260 (SporeApp(V2).c:2160087) [ci_lift, unknown_ret]
undefined4 FUN_01184260_ghidra(void)
{
  if (DAT_016f1c8c == (undefined **)0x0) {
    FUN_01181540(9,2,".\\crypto\\ex_data.c",0xcb);
    if (DAT_016f1c8c == (undefined **)0x0) {
      DAT_016f1c8c = &PTR_LAB_015cd7c4;
    }
    FUN_01181540(10,2,".\\crypto\\ex_data.c",0xce);
  }
                    // WARNING: Could not recover jumptable at 0x011842b0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)DAT_016f1c8c[3])();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011842c0 @ 0x011842c0 (SporeApp(V2).c:2160105) [ci_lift]
void FUN_011842c0_ghidra(void)
{
  if (DAT_016f1c8c == (undefined **)0x0) {
    FUN_01181540(9,2,".\\crypto\\ex_data.c",0xcb);
    if (DAT_016f1c8c == (undefined **)0x0) {
      DAT_016f1c8c = &PTR_LAB_015cd7c4;
    }
    FUN_01181540(10,2,".\\crypto\\ex_data.c",0xce);
  }
                    // WARNING: Could not recover jumptable at 0x01184310. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)DAT_016f1c8c[5])();
  return;
}

// CRYPTO_set_ex_data @ 0x01184320 (SporeApp(V2).c:2160123)
undefined4 CRYPTO_set_ex_data(int *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    iVar1 = sk_set();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_01180d50(0xf,0x66,0x41,0,0);
      return 0;
    }
  }
  iVar1 = ASN1_item_d2i((undefined4 *)*param_1);
  while( true ) {
    if (param_2 < iVar1) {
      sk_set_1a4160((int *)*param_1,param_2,param_3);
      return 1;
    }
    iVar2 = lh_doall((int *)*param_1,0);
    if (iVar2 == 0) break;
    iVar1 = iVar1 + 1;
  }
  FUN_01180d50(0xf,0x66,0x41,0,0);
  return 0;
}

// BUF_MEM_new @ 0x01184770 (SporeApp(V2).c:2160153)
undefined4 * BUF_MEM_new(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0xc,".\\crypto\\buffer\\buffer.c",0x43);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(7,0x65,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  return puVar1;
}

// FUN_011847b0 @ 0x011847b0 (SporeApp(V2).c:2160171) [ci_lift, unknown_ret]
undefined4 FUN_011847b0_ghidra(int param_1)
{
  if (param_1 != 0) {
    if (*(void **)(param_1 + 4) != (void *)0x0) {
      memset(*(void **)(param_1 + 4),0,*(size_t *)(param_1 + 8));
      CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 4));
    }
    CRYPTO_free_1654c0(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// BUF_MEM_grow @ 0x011847f0 (SporeApp(V2).c:2160186)
int BUF_MEM_grow(int *param_1, int param_2)
{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = *param_1;
  if (iVar1 < param_2) {
    if (param_1[2] < param_2) {
      iVar1 = ((param_2 + 3) / 3) * 4;
      if (param_1[1] == 0) {
        puVar2 = ERR_put_error_166c90(iVar1,".\\crypto\\buffer\\buffer.c",0x6e);
      }
      else {
        puVar2 = CRYPTO_realloc_clean(param_1[1],iVar1,".\\crypto\\buffer\\buffer.c",0x70);
      }
      if (puVar2 == (undefined1 *)0x0) {
        FUN_01180d50(7,100,0x41,0,0);
        return 0;
      }
      param_1[1] = (int)puVar2;
      param_1[2] = iVar1;
      memset(puVar2 + *param_1,0,param_2 - *param_1);
      *param_1 = param_2;
      return param_2;
    }
    memset((void *)(param_1[1] + iVar1),0,param_2 - iVar1);
  }
  *param_1 = param_2;
  return param_2;
}

// BUF_MEM_grow_clean @ 0x011848a0 (SporeApp(V2).c:2160220)
int BUF_MEM_grow_clean(int *param_1, int param_2)
{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = *param_1;
  if (param_2 <= iVar1) {
    memset((void *)(param_1[1] + param_2),0,iVar1 - param_2);
    *param_1 = param_2;
    return param_2;
  }
  if (param_2 <= param_1[2]) {
    memset((void *)(param_1[1] + iVar1),0,param_2 - iVar1);
    *param_1 = param_2;
    return param_2;
  }
  iVar1 = ((param_2 + 3) / 3) * 4;
  if ((byte *)param_1[1] == (byte *)0x0) {
    puVar2 = ERR_put_error_166c90(iVar1,".\\crypto\\buffer\\buffer.c",0x93);
  }
  else {
    puVar2 = FUN_01183510((byte *)param_1[1],param_1[2],iVar1,".\\crypto\\buffer\\buffer.c",0x95);
  }
  if (puVar2 == (undefined1 *)0x0) {
    FUN_01180d50(7,0x69,0x41,0,0);
    return 0;
  }
  param_1[1] = (int)puVar2;
  param_1[2] = iVar1;
  memset(puVar2 + *param_1,0,param_2 - *param_1);
  *param_1 = param_2;
  return param_2;
}

// FUN_01184980 @ 0x01184980 (SporeApp(V2).c:2160257)
char * FUN_01184980(char *param_1, char *param_2, uint param_3)
{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  for (; (1 < param_3 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_3 = param_3 - 1;
    param_1 = param_1 + 1;
    iVar3 = iVar3 + 1;
  }
  if (param_3 != 0) {
    *param_1 = '\0';
  }
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return param_2 + (iVar3 - (int)pcVar1);
}

// FUN_011849c0 @ 0x011849c0 (SporeApp(V2).c:2160284)
char * FUN_011849c0(char *param_1, char *param_2, uint param_3)
{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  for (; (param_3 != 0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    param_3 = param_3 - 1;
    iVar3 = iVar3 + 1;
  }
  iVar4 = 0;
  for (; (1 < param_3 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_3 = param_3 - 1;
    param_1 = param_1 + 1;
    iVar4 = iVar4 + 1;
  }
  if (param_3 != 0) {
    *param_1 = '\0';
  }
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return param_2 + iVar3 + (iVar4 - (int)pcVar1);
}

// BUF_strndup @ 0x01184a20 (SporeApp(V2).c:2160317)
char * BUF_strndup(char *param_1, int param_2)
{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = ERR_put_error_166c90(param_2 + 1U,".\\crypto\\buffer\\buffer.c",0xb1);
  if (pcVar1 == (char *)0x0) {
    FUN_01180d50(7,0x68,0x41,0,0);
    return (char *)0x0;
  }
  FUN_01184980(pcVar1,param_1,param_2 + 1U);
  return pcVar1;
}

// FUN_01184a80 @ 0x01184a80 (SporeApp(V2).c:2160336)
char * FUN_01184a80(char *param_1)
{
  char cVar1;
  char *pcVar2;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = BUF_strndup(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return pcVar2;
}

// PEM_read_bio @ 0x01184ab0 (SporeApp(V2).c:2160356)
void PEM_read_bio(undefined4 *param_1)
{
  param_1[1] = 0x30;
  *param_1 = 0;
  param_1[0x16] = 0;
  return;
}

// FUN_01184ad0 @ 0x01184ad0 (SporeApp(V2).c:2160367) [global_type_by_use]
#undef s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0
#define s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0 (*(undefined4 * *)GIMG(0x15cd7e0))
int FUN_01184ad0(char *param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte bVar2;
  uint3 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  for (; 0 < param_3; param_3 = param_3 + -3) {
    bVar1 = *param_2;
    if (param_3 < 3) {
      uVar5 = (uint)bVar1 << 0x10;
      if (param_3 == 2) {
        uVar5 = uVar5 | (uint)param_2[1] << 8;
      }
      *param_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0[uVar5 >> 0x12];
      param_1[1] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0[uVar5 >> 0xc & 0x3f];
      if (param_3 == 1) {
        cVar4 = '=';
      }
      else {
        cVar4 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0[uVar5 >> 6 & 0x3f];
      }
      param_1[2] = cVar4;
      param_1[3] = '=';
    }
    else {
      bVar2 = param_2[1];
      uVar3 = CONCAT21(CONCAT11(bVar1,bVar2),param_2[2]);
      *param_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0[bVar1 >> 2];
      param_1[1] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0
                   [(ushort)(CONCAT11(bVar1,bVar2) >> 4) & 0x3f];
      param_1[2] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0[uVar3 >> 6 & 0x3f];
      param_1[3] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0[uVar3 & 0x3f];
    }
    param_1 = param_1 + 4;
    iVar6 = iVar6 + 4;
    param_2 = param_2 + 3;
  }
  *param_1 = '\0';
  return iVar6;
}
#undef s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0
#define s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_015cd7e0 (*(string *)GIMG(0x15cd7e0))

// BIO_gets @ 0x01184bc0 (SporeApp(V2).c:2160415)
void BIO_gets(undefined4 *param_1)
{
  param_1[1] = 0x1e;
  *param_1 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}

// FUN_01184be0 @ 0x01184be0 (SporeApp(V2).c:2160427)
int FUN_01184be0(undefined1 *param_1, byte *param_2, uint param_3)
{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_4;
  
  iVar8 = 0;
  local_4 = 0;
  cVar3 = (&DAT_015cd828)[*param_2 & 0x7f];
  for (; (cVar3 == -0x20 && (0 < (int)param_3)); param_3 = param_3 - 1) {
    pbVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    cVar3 = (&DAT_015cd828)[*pbVar1 & 0x7f];
  }
  while ((3 < (int)param_3 && (((&DAT_015cd828)[param_2[param_3 - 1] & 0x7f] | 0x13) == 0xf3))) {
    param_3 = param_3 - 1;
  }
  uVar6 = param_3 & 0x80000003;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  if (uVar6 != 0) {
    return -1;
  }
  if (0 < (int)param_3) {
    do {
      bVar4 = *param_2;
      pbVar1 = param_2 + 1;
      pbVar2 = param_2 + 2;
      bVar5 = (&DAT_015cd828)[param_2[3] & 0x7f];
      param_2 = param_2 + 4;
      if (((((char)(&DAT_015cd828)[bVar4 & 0x7f] < '\0') ||
           ((char)(&DAT_015cd828)[*pbVar1 & 0x7f] < '\0')) ||
          (((&DAT_015cd828)[*pbVar2 & 0x7f] & 0x80) != 0)) || ((char)bVar5 < '\0')) {
        return -1;
      }
      local_4 = local_4 + 3;
      iVar7 = (((uint)(byte)(&DAT_015cd828)[bVar4 & 0x7f] << 6 |
               (uint)(byte)(&DAT_015cd828)[*pbVar1 & 0x7f]) << 6 |
              (uint)(byte)(&DAT_015cd828)[*pbVar2 & 0x7f]) << 6;
      *param_1 = (char)((uint)iVar7 >> 0x10);
      param_1[1] = (char)((uint)iVar7 >> 8);
      param_1[2] = (byte)iVar7 | bVar5;
      iVar8 = iVar8 + 4;
      param_1 = param_1 + 3;
    } while (iVar8 < (int)param_3);
  }
  return local_4;
}

// FUN_01184d00 @ 0x01184d00 (SporeApp(V2).c:2160486)
undefined4 FUN_01184d00(uint *param_1, undefined1 *param_2, int *param_3)
{
  int iVar1;
  
  *param_3 = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_01184be0(param_2,(byte *)(param_1 + 2),*param_1);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    *param_1 = 0;
    *param_3 = iVar1;
  }
  return 1;
}

// FUN_01184d50 @ 0x01184d50 (SporeApp(V2).c:2160505)
void FUN_01184d50(size_t *param_1, char *param_2, int *param_3, byte *param_4, size_t param_5)
{
  size_t sVar1;
  int iVar2;
  size_t _Size;
  int local_4;
  
  local_4 = 0;
  *param_3 = 0;
  if (param_5 != 0) {
    if (0x50 < (int)param_1[1]) {
      EVP_CIPHER_CTX_nid();
    }
    sVar1 = *param_1;
    if ((int)(sVar1 + param_5) < (int)param_1[1]) {
      memcpy((void *)(sVar1 + 8 + (int)param_1),param_4,param_5);
      *param_1 = *param_1 + param_5;
      return;
    }
    if (sVar1 != 0) {
      _Size = param_1[1] - sVar1;
      memcpy((void *)(sVar1 + 8 + (int)param_1),param_4,_Size);
      param_4 = param_4 + _Size;
      param_5 = param_5 - _Size;
      local_4 = FUN_01184ad0(param_2,(byte *)(param_1 + 2),param_1[1]);
      *param_1 = 0;
      param_2[local_4] = '\n';
      param_2 = param_2 + local_4 + 1;
      local_4 = local_4 + 1;
      *param_2 = '\0';
    }
    if ((int)param_1[1] <= (int)param_5) {
      do {
        iVar2 = FUN_01184ad0(param_2,param_4,param_1[1]);
        sVar1 = param_1[1];
        param_2[iVar2] = '\n';
        param_2 = param_2 + iVar2 + 1;
        param_5 = param_5 - sVar1;
        param_4 = param_4 + sVar1;
        *param_2 = '\0';
        local_4 = local_4 + 1 + iVar2;
      } while ((int)param_1[1] <= (int)param_5);
    }
    if (param_5 != 0) {
      memcpy(param_1 + 2,param_4,param_5);
    }
    *param_1 = param_5;
    *param_3 = local_4;
  }
  return;
}

// FUN_01184e60 @ 0x01184e60 (SporeApp(V2).c:2160560)
void FUN_01184e60(int *param_1, char *param_2, int *param_3)
{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = FUN_01184ad0(param_2,(byte *)(param_1 + 2),*param_1);
    param_2[iVar1] = '\n';
    param_2[iVar1 + 1] = '\0';
    *param_1 = 0;
    *param_3 = iVar1 + 1;
    return;
  }
  *param_3 = 0;
  return;
}

// FUN_01184ea0 @ 0x01184ea0 (SporeApp(V2).c:2160579) [code_label]
undefined4 FUN_01184ea0(uint *param_1, undefined1 *param_2, int *param_3, byte *param_4, int param_5)
{
  extern uint LAB_01184f96();
  extern uint LAB_01184feb();
  extern uint LAB_01184ff0();
  extern uint LAB_01185054();
  extern uint LAB_0118506e();
  extern uint LAB_01185073();
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  puVar3 = param_1;
  puVar2 = (uint *)param_1[0x16];
  uVar6 = *param_1;
  local_14 = param_1[0x17];
  uVar8 = 0;
  local_c = 0xffffffff;
  local_4 = 0;
  param_1 = puVar2;
  if ((param_5 == 0) || ((uVar6 == 0 && ((&DAT_015cd828)[*param_4 & 0x7f] == -0xe)))) {
LAB_01185073: ;
    uVar5 = 0;
  }
  else {
    local_8 = 0;
    local_10 = uVar6;
    if (0 < param_5) {
      do {
        if (0x4f < (int)param_1) {
LAB_0118506e: ;
          uVar5 = 0xffffffff;
          goto LAB_01185075;
        }
        bVar1 = *param_4;
        param_4 = param_4 + 1;
        bVar7 = (&DAT_015cd828)[bVar1 & 0x7f];
        if ((bVar7 | 0x13) == 0xf3) {
          if (bVar7 == 0xff) goto LAB_0118506e;
        }
        else {
          if (0x4f < (int)uVar6) {
            EVP_CIPHER_CTX_nid();
            uVar6 = local_10;
          }
          *(byte *)(uVar6 + 8 + (int)puVar3) = bVar1;
          uVar6 = uVar6 + 1;
          param_1 = (uint *)((int)param_1 + 1);
          local_10 = uVar6;
        }
        if (bVar1 == 0x3d) {
          if (local_c == 0xffffffff) {
            local_c = uVar6;
          }
          uVar8 = uVar8 + 1;
        }
        if (bVar7 == 0xf1) {
          param_1 = (uint *)0x0;
          if (local_14 == 0) {
LAB_01184f96: ;
            local_14 = 0;
            if ((local_8 + 1 == param_5) && (((uVar6 & 3) == 0 || (uVar8 != 0)))) {
              bVar7 = 0xf2;
              uVar8 = (uint)(*(char *)(uVar6 + 7 + (int)puVar3) == '=');
              if (*(char *)(uVar6 + 6 + (int)puVar3) == '=') {
                uVar8 = uVar8 + 1;
              }
LAB_01184feb: ;
              if ((uVar6 & 3) != 0) goto LAB_01184ff0;
            }
            else {
              if (bVar7 == 0xf2) goto LAB_01184feb;
LAB_01184ff0: ;
              if ((int)uVar6 < 0x40) goto LAB_01185054;
              if (bVar7 != 0xf2) {
                local_14 = 1;
              }
            }
            if ((int)uVar6 < 1) {
              uVar8 = 1;
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_01184be0(param_2,(byte *)(puVar3 + 2),uVar6);
              local_10 = 0;
              uVar6 = 0;
              if ((int)uVar4 < 0) goto LAB_01185073;
              local_4 = local_4 + (uVar4 - uVar8);
            }
            if ((((int)uVar4 < (int)puVar3[1]) && (uVar8 != 0)) ||
               (puVar3[1] = uVar4, -1 < (int)local_c)) goto LAB_01185073;
            param_2 = param_2 + uVar4;
          }
        }
        else {
          if ((bVar7 != 0xf0) || (param_1 = (uint *)0x0, local_14 == 0)) goto LAB_01184f96;
          local_14 = 0;
        }
LAB_01185054: ;
        local_8 = local_8 + 1;
      } while (local_8 < param_5);
    }
    uVar5 = 1;
  }
LAB_01185075: ;
  *param_3 = local_4;
  *puVar3 = uVar6;
  puVar3[0x16] = (uint)param_1;
  puVar3[0x17] = local_14;
  return uVar5;
}

// FUN_011850a0 @ 0x011850a0 (SporeApp(V2).c:2160699) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011850a0(uint *param_1, uint *param_2, uint param_3, uint *param_4, uint *param_5, int param_6)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_30;
  local_28 = param_4;
  local_2c = param_5;
  local_24 = param_3;
  if (param_6 == 1) {
    if (0xf < param_3) {
      local_30 = param_3 >> 4;
      puVar1 = param_5;
      param_2 = param_2;
      do {
        param_5 = param_2;
        local_18 = (int)param_1 - (int)puVar1;
        local_20 = (byte *)((int)param_1 - (int)param_5);
        local_1c = 4;
        puVar3 = puVar1;
        pbVar5 = (byte *)((int)param_5 + 1);
        pbVar7 = (byte *)((int)param_1 + 3);
        do {
          *(byte *)((int)param_5 + (-4 - (int)puVar1) + (int)(puVar3 + 1)) =
               *(byte *)(local_18 + (int)puVar3) ^ (byte)*puVar3;
          *pbVar5 = local_20[(int)pbVar5] ^ *(byte *)((int)puVar3 + 1);
          pbVar5[1] = *(byte *)((int)puVar3 + 2) ^ pbVar7[-1];
          local_1c = local_1c + -1;
          pbVar5[2] = *(byte *)((int)puVar3 + 3) ^ *pbVar7;
          puVar3 = puVar3 + 1;
          pbVar5 = pbVar5 + 4;
          pbVar7 = pbVar7 + 4;
        } while (local_1c != 0);
        FUN_01178e90(param_5,param_5,local_28);
        local_24 = local_24 - 0x10;
        param_1 = param_1 + 4;
        param_2 = param_5 + 4;
        local_30 = local_30 - 1;
        puVar1 = param_5;
      } while (local_30 != 0);
      local_30 = 0;
    }
    if (local_24 != 0) {
      puVar1 = param_5;
      local_30 = local_24;
      do {
        local_30 = local_30 - 1;
        *(byte *)((int)puVar1 + ((int)param_2 - (int)param_5)) =
             *(byte *)((int)puVar1 + ((int)param_1 - (int)param_5)) ^ (byte)*puVar1;
        puVar1 = (uint *)((int)puVar1 + 1);
      } while (local_30 != 0);
      if (local_24 < 0x10) {
        puVar2 = (undefined1 *)((int)param_2 + local_24);
        iVar4 = 0x10 - local_24;
        do {
          *puVar2 = puVar2[(int)param_5 - (int)param_2];
          puVar2 = puVar2 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      FUN_01178e90(param_2,param_2,local_28);
      param_5 = param_2;
    }
    *local_2c = *param_5;
    local_2c[1] = param_5[1];
    local_2c[2] = param_5[2];
    local_2c[3] = param_5[3];
    __security_check_cookie(local_4 ^ (uint)&local_30);
    return;
  }
  if (param_1 != param_2) {
    if (0xf < param_3) {
      local_30 = param_3 >> 4;
      puVar1 = param_5;
      param_1 = param_1;
      do {
        param_5 = param_1;
        FUN_01179450(param_5,param_2,local_28);
        pbVar5 = (byte *)((int)puVar1 + 2);
        iVar4 = 4;
        puVar3 = param_2;
        do {
          *(byte *)puVar3 = (byte)*puVar3 ^ *(byte *)((int)puVar3 + ((int)puVar1 - (int)param_2));
          *(byte *)((int)puVar3 + 1) = *(byte *)((int)puVar3 + 1) ^ pbVar5[-1];
          *(byte *)((int)puVar3 + 2) = *(byte *)((int)puVar3 + 2) ^ *pbVar5;
          *(byte *)((int)puVar3 + 3) = *(byte *)((int)puVar3 + 3) ^ pbVar5[1];
          puVar3 = puVar3 + 1;
          pbVar5 = pbVar5 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        local_24 = local_24 - 0x10;
        param_1 = param_5 + 4;
        param_2 = param_2 + 4;
        local_30 = local_30 - 1;
        puVar1 = param_5;
      } while (local_30 != 0);
      local_30 = 0;
    }
    uVar9 = local_24;
    puVar1 = param_5;
    if (local_24 != 0) {
      FUN_01179450(param_1,&local_14,local_28);
      uVar6 = 0;
      puVar1 = param_1;
      if (uVar9 != 0) {
        do {
          pbVar5 = (byte *)((int)&local_14 + uVar6);
          uVar6 = uVar6 + 1;
          pbVar5[(int)param_2 - (int)&local_14] = pbVar5[(int)param_5 - (int)&local_14] ^ *pbVar5;
        } while (uVar6 < uVar9);
      }
    }
    *local_2c = *puVar1;
    local_2c[1] = puVar1[1];
    local_2c[2] = puVar1[2];
    local_2c[3] = puVar1[3];
    __security_check_cookie(local_4 ^ (uint)&local_30);
    return;
  }
  if (0xf < param_3) {
    iVar4 = (int)param_5 - (int)param_2;
    local_20 = (byte *)((int)param_5 + 2);
    local_30 = param_3 >> 4;
    do {
      local_10 = param_1[1];
      local_14 = *param_1;
      local_c = param_1[2];
      local_8 = param_1[3];
      FUN_01179450(param_1,param_2,local_28);
      iVar8 = 4;
      pbVar5 = local_20;
      do {
        *(byte *)param_2 = (byte)*param_2 ^ *(byte *)(iVar4 + (int)param_2);
        *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) ^ pbVar5[-1];
        *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) ^ *pbVar5;
        *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) ^ pbVar5[1];
        param_2 = param_2 + 1;
        pbVar5 = pbVar5 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      *local_2c = local_14;
      local_2c[1] = local_10;
      local_2c[2] = local_c;
      param_3 = param_3 - 0x10;
      param_1 = param_1 + 4;
      iVar4 = iVar4 + -0x10;
      local_30 = local_30 - 1;
      local_2c[3] = local_8;
    } while (local_30 != 0);
  }
  if (param_3 != 0) {
    local_10 = param_1[1];
    local_c = param_1[2];
    local_14 = *param_1;
    local_8 = param_1[3];
    FUN_01179450(&local_14,param_2,local_28);
    puVar1 = local_2c;
    if (param_3 != 0) {
      puVar3 = param_2;
      uVar9 = param_3;
      do {
        *(byte *)puVar3 = (byte)*puVar3 ^ *(byte *)((int)puVar3 + ((int)local_2c - (int)param_2));
        puVar3 = (uint *)((int)puVar3 + 1);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    if (param_3 < 0x10) {
      memcpy((void *)((int)param_2 + param_3),(void *)((int)&local_14 + param_3),0x10 - param_3);
    }
    *puVar1 = local_14;
    puVar1[1] = local_10;
    puVar1[2] = local_c;
    puVar1[3] = local_8;
  }
  __security_check_cookie(local_4 ^ (uint)&local_30);
  return;
}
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
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011854f0 @ 0x011854f0 (SporeApp(V2).c:2160947) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011854f0(byte *param_1, uint param_2, uint param_3, uint *param_4, uint *param_5, int param_6)
{
  GHIDRA_FRAME(0x30);
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
#define auStack_30 GHIDRA_FARR(undefined1, [3], 0x30)
#define local_2d GHIDRA_FVAR(byte, 0x2d)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(uint, [3], 0x20)
#define local_14 GHIDRA_FARR(byte, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)auStack_30;
  local_2c = param_2;
  if (param_3 - 1 < 0x80) {
    local_24 = *param_5;
    local_20[0] = param_5[1];
    local_20[1] = param_5[2];
    local_20[2] = param_5[3];
    FUN_01178e90(param_5,param_5,param_4);
    iVar8 = (int)(param_3 + 7 + ((int)(param_3 + 7) >> 0x1f & 7U)) >> 3;
    if (param_6 == 0) {
      iVar9 = 0;
      if (0 < iVar8) {
        local_28 = (int)param_5 - (int)local_14;
        do {
          pbVar7 = local_14 + iVar9;
          bVar6 = pbVar7[(int)param_1 - (int)local_14];
          bVar2 = pbVar7[local_28];
          *pbVar7 = bVar6;
          iVar9 = iVar9 + 1;
          pbVar7[local_2c - (int)local_14] = bVar2 ^ bVar6;
        } while (iVar9 < iVar8);
      }
    }
    else if (0 < iVar8) {
      pbVar7 = param_1;
      do {
        bVar6 = pbVar7[(int)param_5 - (int)param_1];
        bVar2 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        iVar8 = iVar8 + -1;
        pbVar7[(int)(local_14 + (-1 - (int)param_1))] = bVar6 ^ bVar2;
        pbVar7[(local_2c - (int)param_1) + -1] = bVar6 ^ bVar2;
      } while (iVar8 != 0);
    }
    local_2c = param_3 & 0x80000007;
    if ((int)local_2c < 0) {
      local_2c = (local_2c - 1 | 0xfffffff8) + 1;
    }
    iVar8 = (int)(param_3 + ((int)param_3 >> 0x1f & 7U)) >> 3;
    if (local_2c == 0) {
      uVar4 = *(uint *)((int)local_20 + iVar8);
      *param_5 = *(uint *)((int)&local_24 + iVar8);
      uVar5 = *(uint *)((int)local_20 + iVar8 + 4);
      param_5[1] = uVar4;
      uVar4 = *(uint *)(local_14 + iVar8 + -4);
      param_5[2] = uVar5;
      param_5[3] = uVar4;
      __security_check_cookie(local_4 ^ (uint)auStack_30);
      return;
    }
    bVar6 = (byte)local_2c;
    local_2d = 8 - bVar6;
    pbVar7 = (byte *)((int)&local_24 + iVar8 + 1);
    iVar8 = 4;
    pbVar10 = (byte *)((int)param_5 + 1);
    do {
      bVar2 = *pbVar7;
      pbVar10[-1] = pbVar7[-1] << (bVar6 & 0x1f) | bVar2 >> (local_2d & 0x1f);
      bVar3 = pbVar7[1];
      *pbVar10 = bVar2 << (bVar6 & 0x1f) | bVar3 >> (local_2d & 0x1f);
      bVar2 = pbVar7[2];
      pbVar10[1] = bVar3 << (bVar6 & 0x1f) | bVar2 >> (local_2d & 0x1f);
      pbVar1 = pbVar7 + 3;
      pbVar7 = pbVar7 + 4;
      iVar8 = iVar8 + -1;
      pbVar10[2] = *pbVar1 >> (local_2d & 0x1f) | bVar2 << (bVar6 & 0x1f);
      pbVar10 = pbVar10 + 4;
    } while (iVar8 != 0);
  }
  __security_check_cookie(local_4 ^ (uint)auStack_30);
  return;
}
#undef auStack_30
#undef local_2d
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011857b0 @ 0x011857b0 (SporeApp(V2).c:2161098)
void FUN_011857b0(uint *param_1, uint *param_2, uint *param_3, int param_4)
{
  if (param_4 == 1) {
    FUN_01178e90(param_1,param_2,param_3);
    return;
  }
  FUN_01179450(param_1,param_2,param_3);
  return;
}

// FUN_011857e0 @ 0x011857e0 (SporeApp(V2).c:2161111)
void FUN_011857e0(byte *param_1, byte *param_2, int param_3, uint *param_4, uint *param_5, uint *param_6)
{
  uint uVar1;
  
  uVar1 = *param_6;
  while (param_3 != 0) {
    param_3 = param_3 + -1;
    if (uVar1 == 0) {
      FUN_01178e90(param_5,param_5,param_4);
    }
    *param_2 = *(byte *)(uVar1 + (int)param_5) ^ *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    uVar1 = uVar1 + 1 & 0xf;
  }
  *param_6 = uVar1;
  return;
}

// FUN_01185840 @ 0x01185840 (SporeApp(V2).c:2161134)
undefined ** FUN_01185840(void)
{
  return &PTR_LAB_015cd8a8;
}
