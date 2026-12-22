/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01177a10 @ 0x01177a10 (SporeApp(V2).c:2149906) [code_label, frame]
size_t FUN_01177a10(int param_1, void *param_2, size_t param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01177c30();
  extern uint LAB_01177c86();
  extern uint LAB_01177d9d();
  byte bVar1;
  size_t *psVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  byte *pbVar9;
#define local_10 GHIDRA_FVAR(size_t, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(size_t, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_10 = 0;
  if (param_2 == (void *)0x0) {
    return 0;
  }
  psVar2 = *(size_t **)(param_1 + 0x20);
  if ((psVar2 == (size_t *)0x0) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  if (psVar2[4] != 2) {
    psVar2[4] = 2;
    *psVar2 = 0;
    psVar2[1] = 0;
    psVar2[2] = 0;
    BIO_gets(psVar2 + 7);
  }
  if (0 < (int)*psVar2) {
    local_10 = *psVar2 - psVar2[1];
    if ((int)param_3 < (int)local_10) {
      local_10 = param_3;
    }
    if (0x5dd < (int)(psVar2[1] + local_10)) {
      EVP_CIPHER_CTX_nid();
    }
    memcpy(param_2,(void *)(psVar2[1] + 0x7c + (int)psVar2),local_10);
    psVar2[1] = psVar2[1] + local_10;
    param_2 = (void *)((int)param_2 + local_10);
    param_3 = param_3 - local_10;
    if (*psVar2 == psVar2[1]) {
      *psVar2 = 0;
      psVar2[1] = 0;
    }
  }
  local_8 = 0;
  sVar3 = local_8;
joined_r0x01177ae1: ;
  local_8 = sVar3;
  if (((int)param_3 < 1) || ((int)psVar2[6] < 1)) goto LAB_01177d9d;
  local_8 = FUN_01176fc0(*(int **)(param_1 + 0x24),psVar2[2] + 0x65a + (int)psVar2,0x400 - psVar2[2]
                        );
  sVar8 = local_8;
  if ((int)local_8 < 1) {
    uVar4 = BIO_test_flags_0b3260(*(int *)(param_1 + 0x24),8);
    if ((uVar4 != 0) || (psVar2[6] = local_8, psVar2[2] == 0)) goto LAB_01177d9d;
    sVar8 = 0;
    sVar3 = local_8;
  }
  local_8 = sVar3;
  psVar2[2] = psVar2[2] + sVar8;
  uVar4 = psVar2[2];
  sVar3 = local_8;
  if (psVar2[5] == 0) goto LAB_01177c86;
  uVar5 = BIO_test_flags_0b3260(param_1,0xffffffff);
  if ((uVar5 & 0x100) == 0) {
    if (psVar2[5] == 0) goto LAB_01177c86;
    pbVar7 = (byte *)((int)psVar2 + 0x65a);
    uStack_c = 0;
    pbVar9 = pbVar7;
    if (0 < (int)uVar4) {
LAB_01177b97: ;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      if (bVar1 != 10) goto LAB_01177be8;
      if (psVar2[3] != 0) {
        psVar2[3] = 0;
        pbVar9 = pbVar7;
        goto LAB_01177be8;
      }
      iVar6 = FUN_01184ea0(psVar2 + 7,(undefined1 *)(psVar2 + 0x1f),&iStack_4,pbVar9,
                           (int)pbVar7 - (int)pbVar9);
      if (((iVar6 < 1) && (iStack_4 == 0)) && (psVar2[5] != 0)) {
        BIO_gets(psVar2 + 7);
        pbVar9 = pbVar7;
        goto LAB_01177be8;
      }
      if (pbVar9 != (byte *)((int)psVar2 + 0x65a)) {
        uVar4 = (int)psVar2 + ((uVar4 + 0x65a) - (int)pbVar9);
        iVar6 = 0;
        if (0 < (int)uVar4) {
          do {
            ((byte *)((int)psVar2 + 0x65a))[iVar6] = pbVar9[iVar6];
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)uVar4);
        }
      }
      BIO_gets(psVar2 + 7);
      psVar2[5] = 0;
    }
LAB_01177c30: ;
    if (uStack_c == uVar4) {
      if (pbVar9 == (byte *)((int)psVar2 + 0x65a)) {
        if (uVar4 == 0x400) {
          psVar2[3] = 1;
          psVar2[2] = 0;
        }
      }
      else if (pbVar9 != pbVar7) {
        sVar8 = (int)pbVar7 - (int)pbVar9;
        iVar6 = 0;
        if (0 < (int)sVar8) {
          do {
            ((byte *)((int)psVar2 + 0x65a))[iVar6] = pbVar9[iVar6];
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)sVar8);
        }
        psVar2[2] = sVar8;
      }
      goto joined_r0x01177ae1;
    }
  }
  psVar2[2] = 0;
  goto LAB_01177c98;
LAB_01177c86: ;
  if ((0x3ff < (int)uVar4) || ((int)psVar2[6] < 1)) {
LAB_01177c98: ;
    uVar5 = BIO_test_flags_0b3260(param_1,0xffffffff);
    if ((uVar5 & 0x100) == 0) {
      uStack_c = FUN_01184ea0(psVar2 + 7,(undefined1 *)(psVar2 + 0x1f),(int *)psVar2,
                              (byte *)((int)psVar2 + 0x65a),uVar4);
      psVar2[2] = 0;
    }
    else {
      uVar5 = uVar4 & 0xfffffffc;
      pbVar7 = (byte *)((int)psVar2 + 0x65a);
      sVar8 = FUN_01184be0((undefined1 *)(psVar2 + 0x1f),pbVar7,uVar5);
      uStack_c = sVar8;
      if (((2 < (int)uVar5) && (*(char *)(uVar5 + 0x659 + (int)psVar2) == '=')) &&
         (uStack_c = sVar8 - 1, *(char *)(uVar5 + 0x658 + (int)psVar2) == '=')) {
        uStack_c = sVar8 - 2;
      }
      if (uVar5 != uVar4) {
        memcpy(pbVar7,pbVar7 + uVar5,uVar4 - uVar5);
        psVar2[2] = uVar4 - uVar5;
      }
      *psVar2 = 0;
      if (0 < (int)uStack_c) {
        *psVar2 = uStack_c;
        uStack_c = 1;
      }
    }
    psVar2[1] = 0;
    if ((int)uStack_c < 0) {
      local_8 = 0;
      *psVar2 = 0;
LAB_01177d9d: ;
      BIO_clear_flags_0b3240(param_1,0xf);
      BIO_copy_next_retry(param_1);
      if (local_10 != 0) {
        return local_10;
      }
      return local_8;
    }
    sVar8 = *psVar2;
    if ((int)param_3 < (int)*psVar2) {
      sVar8 = param_3;
    }
    memcpy(param_2,psVar2 + 0x1f,sVar8);
    local_10 = local_10 + sVar8;
    psVar2[1] = sVar8;
    if (sVar8 == *psVar2) {
      *psVar2 = 0;
      psVar2[1] = 0;
    }
    param_3 = param_3 - sVar8;
    param_2 = (void *)((int)param_2 + sVar8);
  }
  goto joined_r0x01177ae1;
LAB_01177be8: ;
  uStack_c = uStack_c + 1;
  if ((int)uVar4 <= (int)uStack_c) goto LAB_01177c30;
  goto LAB_01177b97;
}
#undef local_10
#undef uStack_c
#undef local_8
#undef iStack_4

// FUN_01177dd0 @ 0x01177dd0 (SporeApp(V2).c:2150097)
size_t FUN_01177dd0(int param_1, byte *param_2, size_t param_3)
{
  int *piVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  sVar2 = param_3;
  piVar1 = *(int **)(param_1 + 0x20);
  BIO_clear_flags_0b3240(param_1,0xf);
  if (piVar1[4] != 1) {
    piVar1[4] = 1;
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    PEM_read_bio(piVar1 + 7);
  }
  for (iVar6 = *piVar1 - piVar1[1]; 0 < iVar6; iVar6 = iVar6 - sVar3) {
    sVar3 = CRYPTO_pop_info_1b6ab0(*(int **)(param_1 + 0x24),(int)piVar1 + piVar1[1] + 0x7c,iVar6);
    if ((int)sVar3 < 1) {
      BIO_copy_next_retry(param_1);
      return sVar3;
    }
    piVar1[1] = piVar1[1] + sVar3;
  }
  piVar1[1] = 0;
  *piVar1 = 0;
  if ((param_2 != (byte *)0x0) && (0 < (int)param_3)) {
    do {
      sVar3 = param_3;
      if (0x400 < (int)param_3) {
        sVar3 = 0x400;
      }
      uVar4 = BIO_test_flags_0b3260(param_1,0xffffffff);
      if ((uVar4 & 0x100) == 0) {
        FUN_01184d50((size_t *)(piVar1 + 7),(char *)(piVar1 + 0x1f),piVar1,param_2,sVar3);
      }
      else if (piVar1[2] < 1) {
        if ((int)sVar3 < 3) {
          memcpy((void *)((int)piVar1 + 0x65a),param_2,sVar3);
          piVar1[2] = sVar3;
          return sVar2;
        }
        sVar3 = ((int)sVar3 / 3) * 3;
        iVar6 = FUN_01184ad0((char *)(piVar1 + 0x1f),param_2,sVar3);
        *piVar1 = iVar6;
      }
      else {
        sVar3 = 3 - piVar1[2];
        if ((int)param_3 < (int)sVar3) {
          sVar3 = param_3;
        }
        memcpy((void *)(piVar1[2] + 0x65a + (int)piVar1),param_2,sVar3);
        piVar1[2] = piVar1[2] + sVar3;
        if (piVar1[2] < 3) {
          return sVar2;
        }
        iVar6 = FUN_01184ad0((char *)(piVar1 + 0x1f),(byte *)((int)piVar1 + 0x65a),piVar1[2]);
        *piVar1 = iVar6;
        piVar1[2] = 0;
      }
      param_3 = param_3 - sVar3;
      param_2 = param_2 + sVar3;
      iVar6 = *piVar1;
      piVar1[1] = 0;
      for (; 0 < iVar6; iVar6 = iVar6 - iVar5) {
        iVar5 = CRYPTO_pop_info_1b6ab0(*(int **)(param_1 + 0x24),(int)piVar1 + piVar1[1] + 0x7c,iVar6);
        if (iVar5 < 1) {
          BIO_copy_next_retry(param_1);
          return sVar2;
        }
        piVar1[1] = piVar1[1] + iVar5;
      }
      *piVar1 = 0;
      piVar1[1] = 0;
    } while (0 < (int)param_3);
    return sVar2;
  }
  return 0;
}

// FUN_01177fd0 @ 0x01177fd0 (SporeApp(V2).c:2150183)
size_t FUN_01177fd0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  
  piVar1 = *(int **)(param_1 + 0x20);
  sVar4 = 1;
  switch(param_2) {
  case 1: ;
    piVar1[6] = 1;
    piVar1[5] = 1;
    piVar1[4] = 0;
    sVar4 = FUN_01177260(*(int **)(param_1 + 0x24),param_2,param_3,param_4);
    return sVar4;
  case 2: ;
    if (piVar1[6] < 1) {
      return 1;
    }
    sVar4 = FUN_01177260(*(int **)(param_1 + 0x24),param_2,param_3,param_4);
    return sVar4;
  case 10: ;
    sVar4 = *piVar1 - piVar1[1];
    goto LAB_01178072;
  case 0xb: ;
    while( true ) {
      while( true ) {
        if (*piVar1 != piVar1[1]) {
          do {
            sVar4 = FUN_01177dd0(param_1,(byte *)0x0,0);
            if ((int)sVar4 < 0) {
              return sVar4;
            }
          } while (*piVar1 != piVar1[1]);
        }
        uVar2 = BIO_test_flags_0b3260(param_1,0xffffffff);
        if ((uVar2 & 0x100) == 0) break;
        if (piVar1[2] == 0) goto switchD_01177ff9_caseD_3;
        iVar3 = FUN_01184ad0((char *)(piVar1 + 0x1f),(byte *)((int)piVar1 + 0x65a),piVar1[2]);
        *piVar1 = iVar3;
        piVar1[1] = 0;
        piVar1[2] = 0;
      }
      if ((piVar1[4] == 0) || (piVar1[7] == 0)) break;
      piVar1[1] = 0;
      FUN_01184e60(piVar1 + 7,(char *)(piVar1 + 0x1f),piVar1);
    }
  default: ;
switchD_01177ff9_caseD_3: ;
    sVar4 = FUN_01177260(*(int **)(param_1 + 0x24),param_2,param_3,param_4);
    break;
  case 0xc: ;
    break;
  case 0xd: ;
    sVar4 = *piVar1 - piVar1[1];
    if (sVar4 == 0) {
      if ((piVar1[4] != 0) && (piVar1[7] != 0)) {
        return 1;
      }
      goto LAB_0117807a;
    }
LAB_01178072: ;
    if ((int)sVar4 < 1) {
LAB_0117807a: ;
      sVar4 = FUN_01177260(*(int **)(param_1 + 0x24),param_2,param_3,param_4);
      return sVar4;
    }
    break;
  case 0x65: ;
    BIO_clear_flags_0b3240(param_1,0xf);
    sVar4 = FUN_01177260(*(int **)(param_1 + 0x24),param_2,param_3,param_4);
    BIO_copy_next_retry(param_1);
    return sVar4;
  }
  return sVar4;
}

// FUN_01178240 @ 0x01178240 (SporeApp(V2).c:2150264)
undefined * FUN_01178240(void)
{
  return &DAT_014dd730;
}

// FUN_01178250 @ 0x01178250 (SporeApp(V2).c:2150272)
undefined * FUN_01178250(void)
{
  return &DAT_014dd764;
}

// FUN_01178260 @ 0x01178260 (SporeApp(V2).c:2150280)
undefined * FUN_01178260(void)
{
  return &DAT_014dd798;
}

// FUN_01178270 @ 0x01178270 (SporeApp(V2).c:2150288)
undefined * FUN_01178270(void)
{
  return &DAT_014dd7cc;
}

// FUN_011782c0 @ 0x011782c0 (SporeApp(V2).c:2150296)
undefined * FUN_011782c0(void)
{
  return &DAT_014dd800;
}

// FUN_011782d0 @ 0x011782d0 (SporeApp(V2).c:2150304)
undefined * FUN_011782d0(void)
{
  return &DAT_014dd834;
}

// FUN_011782e0 @ 0x011782e0 (SporeApp(V2).c:2150312)
undefined * FUN_011782e0(void)
{
  return &DAT_014dd868;
}

// FUN_011782f0 @ 0x011782f0 (SporeApp(V2).c:2150320)
undefined * FUN_011782f0(void)
{
  return &DAT_014dd89c;
}

// FUN_01178390 @ 0x01178390 (SporeApp(V2).c:2150328)
undefined * FUN_01178390(void)
{
  return &DAT_014dd8d0;
}

// FUN_011783a0 @ 0x011783a0 (SporeApp(V2).c:2150336)
undefined * FUN_011783a0(void)
{
  return &DAT_014dd904;
}

// FUN_011783b0 @ 0x011783b0 (SporeApp(V2).c:2150344)
undefined * FUN_011783b0(void)
{
  return &DAT_014dd938;
}

// FUN_011783c0 @ 0x011783c0 (SporeApp(V2).c:2150352)
undefined * FUN_011783c0(void)
{
  return &DAT_014dd96c;
}

// FUN_011783d0 @ 0x011783d0 (SporeApp(V2).c:2150360)
undefined * FUN_011783d0(void)
{
  return &DAT_014dd9a0;
}

// FUN_011783e0 @ 0x011783e0 (SporeApp(V2).c:2150368)
undefined * FUN_011783e0(void)
{
  return &DAT_014dd9d4;
}

// FUN_01178430 @ 0x01178430 (SporeApp(V2).c:2150376)
undefined * FUN_01178430(void)
{
  return &DAT_014dda08;
}

// FUN_01178480 @ 0x01178480 (SporeApp(V2).c:2150384)
undefined * FUN_01178480(void)
{
  return &DAT_014dda3c;
}

// FUN_01178490 @ 0x01178490 (SporeApp(V2).c:2150392)
undefined * FUN_01178490(void)
{
  return &DAT_014dda70;
}

// FUN_011784a0 @ 0x011784a0 (SporeApp(V2).c:2150400)
undefined * FUN_011784a0(void)
{
  return &DAT_014ddaa4;
}

// FUN_01178530 @ 0x01178530 (SporeApp(V2).c:2150410) [ci_lift, code_label]
#undef _DAT_016f1948
#define _DAT_016f1948 (*(undefined4 *)GIMG(0x16f1948))
void FUN_01178530_ghidra(void)
{
  int iVar1;
  
  if (DAT_016f194c == (undefined **)0x0) {
    iVar1 = FUN_01186180();
    if (iVar1 == 0) {
  LAB_01178560: ;
      DAT_016f194c = FUN_01185840();
      iVar1 = _DAT_016f1948;
    }
    else {
      DAT_016f194c = (undefined **)FUN_01186190(iVar1);
      if (DAT_016f194c == (undefined **)0x0) {
        FUN_01183740(iVar1);
        goto LAB_01178560;
      }
    }
    _DAT_016f1948 = iVar1;
    if (DAT_016f194c == (undefined **)0x0) {
      return;
    }
  }
  if ((code *)*DAT_016f194c == (code *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x01178575. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)*DAT_016f194c)();
  return;
}
#undef _DAT_016f1948

// FUN_01178580 @ 0x01178580 (SporeApp(V2).c:2150447) [code_label]
#undef _DAT_016f1948
#define _DAT_016f1948 (*(undefined4 *)GIMG(0x16f1948))
void FUN_01178580(undefined4 param_1, undefined4 param_2, undefined8 param_3)
{
  int iVar1;
  
  if (DAT_016f194c == (undefined **)0x0) {
    iVar1 = FUN_01186180();
    if (iVar1 == 0) {
  LAB_011785b0: ;
      DAT_016f194c = FUN_01185840();
      iVar1 = _DAT_016f1948;
    }
    else {
      DAT_016f194c = (undefined **)FUN_01186190(iVar1);
      if (DAT_016f194c == (undefined **)0x0) {
        FUN_01183740(iVar1);
        goto LAB_011785b0;
      }
    }
    _DAT_016f1948 = iVar1;
    if (DAT_016f194c == (undefined **)0x0) {
      return;
    }
  }
  if ((code *)DAT_016f194c[3] != (code *)0x0) {
    (*(code *)DAT_016f194c[3])(param_1,param_2,param_3);
  }
  return;
}
#undef _DAT_016f1948

// FUN_011785f0 @ 0x011785f0 (SporeApp(V2).c:2150481) [ci_lift, code_label]
#undef _DAT_016f1948
#define _DAT_016f1948 (*(undefined4 *)GIMG(0x16f1948))
undefined4 FUN_011785f0_ghidra(void)
{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_016f194c == (undefined **)0x0) {
    iVar1 = FUN_01186180();
    if (iVar1 == 0) {
  LAB_01178620: ;
      DAT_016f194c = FUN_01185840();
      iVar1 = _DAT_016f1948;
    }
    else {
      DAT_016f194c = (undefined **)FUN_01186190(iVar1);
      if (DAT_016f194c == (undefined **)0x0) {
        FUN_01183740(iVar1);
        goto LAB_01178620;
      }
    }
    _DAT_016f1948 = iVar1;
    if (DAT_016f194c == (undefined **)0x0) {
      return 0xffffffff;
    }
  }
  if ((code *)DAT_016f194c[1] == (code *)0x0) {
    return 0xffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x01178636. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (*(code *)DAT_016f194c[1])();
  return uVar2;
}
#undef _DAT_016f1948

// FUN_01178650 @ 0x01178650 (SporeApp(V2).c:2150519) [ci_lift, code_label]
#undef _DAT_016f1948
#define _DAT_016f1948 (*(undefined4 *)GIMG(0x16f1948))
undefined4 FUN_01178650_ghidra(void)
{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_016f194c == (undefined **)0x0) {
    iVar1 = FUN_01186180();
    if (iVar1 == 0) {
  LAB_01178680: ;
      DAT_016f194c = FUN_01185840();
      iVar1 = _DAT_016f1948;
    }
    else {
      DAT_016f194c = (undefined **)FUN_01186190(iVar1);
      if (DAT_016f194c == (undefined **)0x0) {
        FUN_01183740(iVar1);
        goto LAB_01178680;
      }
    }
    _DAT_016f1948 = iVar1;
    if (DAT_016f194c == (undefined **)0x0) {
      return 0xffffffff;
    }
  }
  if ((code *)DAT_016f194c[4] == (code *)0x0) {
    return 0xffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x01178696. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (*(code *)DAT_016f194c[4])();
  return uVar2;
}
#undef _DAT_016f1948

// FUN_011786b0 @ 0x011786b0 (SporeApp(V2).c:2150557) [code_label]
#undef _DAT_016f1948
#define _DAT_016f1948 (*(undefined4 *)GIMG(0x16f1948))
undefined4 FUN_011786b0(void)
{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_016f194c == (undefined **)0x0) {
    iVar1 = FUN_01186180();
    if (iVar1 == 0) {
  LAB_011786e0: ;
      DAT_016f194c = FUN_01185840();
      iVar1 = _DAT_016f1948;
    }
    else {
      DAT_016f194c = (undefined **)FUN_01186190(iVar1);
      if (DAT_016f194c == (undefined **)0x0) {
        FUN_01183740(iVar1);
        goto LAB_011786e0;
      }
    }
    _DAT_016f1948 = iVar1;
    if (DAT_016f194c == (undefined **)0x0) {
      return 0;
    }
  }
  if ((code *)DAT_016f194c[5] == (code *)0x0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x011786f6. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (*(code *)DAT_016f194c[5])();
  return uVar2;
}
#undef _DAT_016f1948

// FUN_01178710 @ 0x01178710 (SporeApp(V2).c:2150593)
undefined4 FUN_01178710(uint *param_1, int param_2, uint *param_3)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  
  if ((param_1 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
    return 0xffffffff;
  }
  if (param_2 != 0x80) {
    if ((param_2 != 0xc0) && (param_2 != 0x100)) {
      return 0xfffffffe;
    }
    if (param_2 != 0x80) {
      param_3[0x3c] = (uint)(param_2 != 0xc0) * 2 + 0xc;
      goto LAB_01178775;
    }
  }
  param_3[0x3c] = 10;
LAB_01178775: ;
  uVar2 = *param_1;
  *param_3 = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 0x18;
  uVar2 = param_1[1];
  param_3[1] = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 0x18;
  uVar2 = param_1[2];
  puVar1 = param_3 + 1;
  param_3[2] = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 0x18;
  uVar2 = param_1[3];
  uVar3 = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | uVar2 << 8 & 0xff00ff | uVar2 >> 0x18;
  param_3[3] = uVar3;
  if (param_2 == 0x80) {
    uVar2 = (*(uint *)(&DAT_014de2d8 + ((uVar2 << 8 & 0xff0000) >> 0x10) * 4) ^ 0x1000000) &
            0xff000000 ^ *(uint *)(&DAT_014de6d8 + ((uVar2 >> 8 & 0xff00) >> 8) * 4) & 0xff0000 ^
            (uint)(byte)(&DAT_014dded8)[(uVar2 & 0xff) * 4] ^
            *(uint *)(&DAT_014ddad8 + (uVar2 >> 0x18) * 4) & 0xff00 ^ *param_3;
    uVar6 = *puVar1 ^ uVar2;
    param_3[4] = uVar2;
    uVar2 = param_3[2] ^ uVar6;
    param_3[6] = uVar2;
    param_3[5] = uVar6;
    param_3[7] = uVar2 ^ uVar3;
    puVar5 = &DAT_014dfbdc;
    do {
      uVar2 = puVar1[6];
      puVar4 = puVar5 + 1;
      uVar2 = *(uint *)(&DAT_014de6d8 + (uVar2 >> 8 & 0xff) * 4) & 0xff0000 ^
              *(uint *)(&DAT_014de2d8 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff000000 ^
              (uint)(byte)(&DAT_014dded8)[(uVar2 >> 0x18) * 4] ^
              *(uint *)(&DAT_014ddad8 + (uVar2 & 0xff) * 4) & 0xff00 ^ puVar1[3] ^ *puVar5;
      puVar1[7] = uVar2;
      uVar2 = puVar1[4] ^ uVar2;
      puVar1[8] = uVar2;
      uVar2 = puVar1[5] ^ uVar2;
      puVar1[9] = uVar2;
      puVar1[10] = puVar1[6] ^ uVar2;
      puVar1 = puVar1 + 4;
      puVar5 = puVar4;
    } while (puVar4 != (uint *)GIMG(0x14dfc00));
  }
  else {
    uVar2 = param_1[4];
    param_3[4] = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 0x18;
    uVar2 = param_1[5];
    param_3[5] = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | uVar2 << 8 & 0xff00ff | uVar2 >> 0x18;
    if (param_2 == 0xc0) {
      uVar3 = (*(uint *)(&DAT_014de2d8 + ((uVar2 << 8 & 0xff0000) >> 0x10) * 4) ^ 0x1000000) &
              0xff000000 ^ *(uint *)(&DAT_014de6d8 + ((uVar2 >> 8 & 0xff00) >> 8) * 4) & 0xff0000 ^
              (uint)(byte)(&DAT_014dded8)[(uVar2 & 0xff) * 4] ^
              *(uint *)(&DAT_014ddad8 + (uVar2 >> 0x18) * 4) & 0xff00 ^ *param_3;
      uVar2 = *puVar1 ^ uVar3;
      param_3[6] = uVar3;
      uVar3 = param_3[2] ^ uVar2;
      param_3[7] = uVar2;
      param_3[8] = uVar3;
      param_3[9] = param_3[3] ^ uVar3;
      puVar1 = param_3 + 10;
      puVar5 = &DAT_014dfbdc;
      do {
        *puVar1 = puVar1[-6] ^ puVar1[-1];
        puVar1[1] = puVar1[-5] ^ puVar1[-6] ^ puVar1[-1];
        uVar2 = puVar1[1];
        puVar4 = puVar5 + 1;
        uVar2 = *(uint *)(&DAT_014de6d8 + (uVar2 >> 8 & 0xff) * 4) & 0xff0000 ^
                *(uint *)(&DAT_014de2d8 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff000000 ^
                (uint)(byte)(&DAT_014dded8)[(uVar2 >> 0x18) * 4] ^
                *(uint *)(&DAT_014ddad8 + (uVar2 & 0xff) * 4) & 0xff00 ^ puVar1[-4] ^ *puVar5;
        puVar1[2] = uVar2;
        uVar2 = puVar1[-3] ^ uVar2;
        puVar1[3] = uVar2;
        uVar2 = puVar1[-2] ^ uVar2;
        puVar1[4] = uVar2;
        puVar1[5] = puVar1[-1] ^ uVar2;
        puVar1 = puVar1 + 6;
        puVar5 = puVar4;
      } while (puVar4 != (uint *)&DAT_014dfbf8);
      return 0;
    }
    uVar2 = param_1[6];
    param_3[6] = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 0x18;
    uVar2 = param_1[7];
    param_3[7] = uVar2 >> 8 & 0xff00ff00 | uVar2 << 0x18 | uVar2 << 8 & 0xff00ff | uVar2 >> 0x18;
    if (param_2 == 0x100) {
      uVar3 = (*(uint *)(&DAT_014de2d8 + ((uVar2 << 8 & 0xff0000) >> 0x10) * 4) ^ 0x1000000) &
              0xff000000 ^ *(uint *)(&DAT_014de6d8 + ((uVar2 >> 8 & 0xff00) >> 8) * 4) & 0xff0000 ^
              (uint)(byte)(&DAT_014dded8)[(uVar2 & 0xff) * 4] ^
              *(uint *)(&DAT_014ddad8 + (uVar2 >> 0x18) * 4) & 0xff00 ^ *param_3;
      uVar2 = *puVar1 ^ uVar3;
      param_3[8] = uVar3;
      uVar3 = param_3[2] ^ uVar2;
      param_3[9] = uVar2;
      param_3[10] = uVar3;
      param_3[0xb] = param_3[3] ^ uVar3;
      puVar1 = param_3 + 0xc;
      puVar5 = &DAT_014dfbdc;
      do {
        uVar2 = puVar1[-1];
        uVar2 = *(uint *)(&DAT_014de6d8 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff0000 ^
                *(uint *)(&DAT_014ddad8 + (uVar2 >> 8 & 0xff) * 4) & 0xff00 ^
                *(uint *)(&DAT_014de2d8 + (uVar2 >> 0x18) * 4) & 0xff000000 ^
                (uint)(byte)(&DAT_014dded8)[(uVar2 & 0xff) * 4] ^ puVar1[-8];
        uVar3 = puVar1[-7] ^ uVar2;
        *puVar1 = uVar2;
        uVar2 = puVar1[-6] ^ uVar3;
        puVar1[1] = uVar3;
        puVar1[2] = uVar2;
        puVar1[3] = puVar1[-5] ^ uVar2;
        uVar2 = puVar1[3];
        puVar4 = puVar5 + 1;
        uVar2 = *(uint *)(&DAT_014de6d8 + (uVar2 >> 8 & 0xff) * 4) & 0xff0000 ^
                *(uint *)(&DAT_014de2d8 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff000000 ^
                (uint)(byte)(&DAT_014dded8)[(uVar2 >> 0x18) * 4] ^
                *(uint *)(&DAT_014ddad8 + (uVar2 & 0xff) * 4) & 0xff00 ^ puVar1[-4] ^ *puVar5;
        puVar1[4] = uVar2;
        uVar2 = puVar1[-3] ^ uVar2;
        puVar1[5] = uVar2;
        uVar2 = puVar1[-2] ^ uVar2;
        puVar1[6] = uVar2;
        puVar1[7] = puVar1[-1] ^ uVar2;
        puVar1 = puVar1 + 8;
        puVar5 = puVar4;
      } while (puVar4 != (uint *)&DAT_014dfbf4);
      return 0;
    }
  }
  return 0;
}

// FUN_01178c40 @ 0x01178c40 (SporeApp(V2).c:2150746)
int FUN_01178c40(uint *param_1, int param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  byte *pbVar4;
  uint *puVar5;
  int iVar6;
  
  iVar2 = FUN_01178710(param_1,param_2,param_3);
  if (-1 < iVar2) {
    iVar2 = param_3[0x3c] * 4;
    iVar6 = 0;
    if (0 < iVar2) {
      puVar5 = param_3 + param_3[0x3c] * 4 + 2;
      puVar3 = param_3 + 2;
      do {
        uVar1 = puVar3[-2];
        puVar3[-2] = puVar5[-2];
        puVar5[-2] = uVar1;
        uVar1 = puVar3[-1];
        puVar3[-1] = puVar5[-1];
        puVar5[-1] = uVar1;
        uVar1 = *puVar3;
        *puVar3 = *puVar5;
        *puVar5 = uVar1;
        uVar1 = puVar3[1];
        puVar3[1] = puVar5[1];
        puVar5[1] = uVar1;
        iVar6 = iVar6 + 4;
        iVar2 = iVar2 + -4;
        puVar3 = puVar3 + 4;
        puVar5 = puVar5 + -4;
      } while (iVar6 < iVar2);
    }
    iVar2 = 1;
    if (1 < (int)param_3[0x3c]) {
      pbVar4 = (byte *)((int)param_3 + 2);
      do {
        *(uint *)(pbVar4 + 0xe) =
             *(uint *)(&DAT_014dead8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0xe) >> 0x18) * 4) & 0xff) * 4)
             ^ *(uint *)(&DAT_014df2d8 +
                        (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0xf] * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_014df6d8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0xe) & 0xff) * 4) & 0xff) * 4)
             ^ *(uint *)(&DAT_014deed8 +
                        (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0x10] * 4) & 0xff) * 4);
        *(uint *)(pbVar4 + 0x12) =
             *(uint *)(&DAT_014dead8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0x12) >> 0x18) * 4) & 0xff) * 4
                      ) ^
             *(uint *)(&DAT_014df2d8 +
                      (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0x13] * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_014deed8 +
                      (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0x14] * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_014df6d8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0x12) & 0xff) * 4) & 0xff) * 4)
        ;
        *(uint *)(pbVar4 + 0x16) =
             *(uint *)(&DAT_014dead8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0x16) >> 0x18) * 4) & 0xff) * 4
                      ) ^
             *(uint *)(&DAT_014df2d8 +
                      (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0x17] * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_014deed8 +
                      (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0x18] * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_014df6d8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0x16) & 0xff) * 4) & 0xff) * 4)
        ;
        iVar2 = iVar2 + 1;
        *(uint *)(pbVar4 + 0x1a) =
             *(uint *)(&DAT_014dead8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0x1a) >> 0x18) * 4) & 0xff) * 4
                      ) ^
             *(uint *)(&DAT_014df2d8 +
                      (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0x1b] * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_014deed8 +
                      (*(uint *)(&DAT_014dded8 + (uint)pbVar4[0x1c] * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_014df6d8 +
                      (*(uint *)(&DAT_014dded8 + (*(uint *)(pbVar4 + 0x1a) & 0xff) * 4) & 0xff) * 4)
        ;
        pbVar4 = pbVar4 + 0x10;
      } while (iVar2 < (int)param_3[0x3c]);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_01178e90 @ 0x01178e90 (SporeApp(V2).c:2150839)
void FUN_01178e90(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *param_1;
  uVar3 = (uVar1 >> 8 & 0xff00ff00 | uVar1 << 0x18 | (uVar1 & 0xff00) << 8 | uVar1 >> 0x18) ^
          *param_3;
  uVar1 = param_1[1];
  uVar6 = (uVar1 >> 8 & 0xff00ff00 | uVar1 << 0x18 | (uVar1 & 0xff00) << 8 | uVar1 >> 0x18) ^
          param_3[1];
  uVar1 = param_1[2];
  uVar5 = (uVar1 >> 8 & 0xff00ff00 | uVar1 << 0x18 | (uVar1 & 0xff00) << 8 | uVar1 >> 0x18) ^
          param_3[2];
  uVar1 = param_1[3];
  uVar7 = (uVar1 >> 8 & 0xff00ff00 | uVar1 << 0x18 | (uVar1 & 0xff00) << 8 | uVar1 >> 0x18) ^
          param_3[3];
  uVar1 = *(uint *)(&DAT_014de2d8 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014dded8 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014ddad8 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_014de6d8 + (uVar7 & 0xff) * 4) ^ param_3[4];
  uVar2 = *(uint *)(&DAT_014de2d8 + (uVar7 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014dded8 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014ddad8 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_014de6d8 + (uVar3 & 0xff) * 4) ^ param_3[5];
  uVar8 = *(uint *)(&DAT_014dded8 + (uVar7 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014de2d8 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014ddad8 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_014de6d8 + (uVar6 & 0xff) * 4) ^ param_3[6];
  uVar3 = *(uint *)(&DAT_014de2d8 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014dded8 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014ddad8 + (uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_014de6d8 + (uVar5 & 0xff) * 4) ^ param_3[7];
  iVar4 = (int)param_3[0x3c] >> 1;
  while( true ) {
    iVar4 = iVar4 + -1;
    param_3 = param_3 + 8;
    if (iVar4 == 0) break;
    uVar5 = *(uint *)(&DAT_014de2d8 + (uVar8 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dded8 + (uVar2 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar3 & 0xff) * 4) ^ *param_3;
    uVar7 = *(uint *)(&DAT_014de2d8 + (uVar3 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dded8 + (uVar8 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar1 & 0xff) * 4) ^ param_3[1];
    uVar6 = *(uint *)(&DAT_014dded8 + (uVar3 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014de2d8 + (uVar1 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar2 & 0xff) * 4) ^ param_3[2];
    uVar8 = *(uint *)(&DAT_014de2d8 + (uVar2 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dded8 + (uVar1 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar8 & 0xff) * 4) ^ param_3[3];
    uVar1 = *(uint *)(&DAT_014de2d8 + (uVar6 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dded8 + (uVar7 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar8 & 0xff) * 4) ^ param_3[4];
    uVar2 = *(uint *)(&DAT_014de2d8 + (uVar8 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dded8 + (uVar6 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar5 & 0xff) * 4) ^ param_3[5];
    uVar3 = *(uint *)(&DAT_014de2d8 + (uVar7 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dded8 + (uVar5 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar6 & 0xff) * 4) ^ param_3[7];
    uVar8 = *(uint *)(&DAT_014dded8 + (uVar8 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014de2d8 + (uVar5 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014ddad8 + (uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_014de6d8 + (uVar7 & 0xff) * 4) ^ param_3[6];
  }
  uVar5 = *(uint *)(&DAT_014de6d8 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_014ddad8 + (uVar8 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_014de2d8 + (uVar1 >> 0x18) * 4) & 0xff000000 ^
          (uint)(byte)(&DAT_014dded8)[(uVar3 & 0xff) * 4] ^ *param_3;
  *param_2 = uVar5 >> 8 & 0xff00ff00 | uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 0x18;
  uVar5 = *(uint *)(&DAT_014de6d8 + (uVar8 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_014ddad8 + (uVar3 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_014de2d8 + (uVar2 >> 0x18) * 4) & 0xff000000 ^
          (uint)(byte)(&DAT_014dded8)[(uVar1 & 0xff) * 4] ^ param_3[1];
  param_2[1] = uVar5 >> 8 & 0xff00ff00 | uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 0x18;
  uVar5 = *(uint *)(&DAT_014de6d8 + (uVar3 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_014ddad8 + (uVar1 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_014de2d8 + (uVar8 >> 0x18) * 4) & 0xff000000 ^
          (uint)(byte)(&DAT_014dded8)[(uVar2 & 0xff) * 4] ^ param_3[2];
  param_2[2] = uVar5 >> 8 & 0xff00ff00 | uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 0x18;
  uVar1 = *(uint *)(&DAT_014de6d8 + (uVar1 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_014ddad8 + (uVar2 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_014de2d8 + (uVar3 >> 0x18) * 4) & 0xff000000 ^
          (uint)(byte)(&DAT_014dded8)[(uVar8 & 0xff) * 4] ^ param_3[3];
  param_2[3] = uVar1 >> 8 & 0xff00ff00 | uVar1 << 0x18 | (uVar1 & 0xff00) << 8 | uVar1 >> 0x18;
  return;
}

// FUN_01179450 @ 0x01179450 (SporeApp(V2).c:2150942)
void FUN_01179450(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = *param_1;
  uVar5 = param_1[1];
  uVar6 = (uVar3 >> 8 & 0xff00ff00 | uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 0x18) ^
          *param_3;
  uVar3 = param_1[2];
  uVar1 = (uVar5 >> 8 & 0xff00ff00 | uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 0x18) ^
          param_3[1];
  uVar5 = param_1[3];
  uVar8 = (uVar3 >> 8 & 0xff00ff00 | uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 0x18) ^
          param_3[2];
  uVar4 = (uVar5 >> 8 & 0xff00ff00 | uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 0x18) ^
          param_3[3];
  uVar3 = *(uint *)(&DAT_014deed8 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014df2d8 + (uVar8 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014dead8 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_014df6d8 + (uVar1 & 0xff) * 4) ^ param_3[4];
  uVar5 = *(uint *)(&DAT_014df2d8 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014deed8 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014dead8 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_014df6d8 + (uVar8 & 0xff) * 4) ^ param_3[5];
  uVar7 = *(uint *)(&DAT_014deed8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014df2d8 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014dead8 + (uVar8 >> 0x18) * 4) ^
          *(uint *)(&DAT_014df6d8 + (uVar4 & 0xff) * 4) ^ param_3[6];
  uVar1 = *(uint *)(&DAT_014deed8 + (uVar8 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_014df2d8 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_014dead8 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_014df6d8 + (uVar6 & 0xff) * 4) ^ param_3[7];
  iVar2 = (int)param_3[0x3c] >> 1;
  while( true ) {
    iVar2 = iVar2 + -1;
    param_3 = param_3 + 8;
    if (iVar2 == 0) break;
    uVar8 = *(uint *)(&DAT_014deed8 + (uVar1 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014df2d8 + (uVar7 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar5 & 0xff) * 4) ^ *param_3;
    uVar4 = *(uint *)(&DAT_014df2d8 + (uVar1 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014deed8 + (uVar3 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar7 & 0xff) * 4) ^ param_3[1];
    uVar6 = *(uint *)(&DAT_014deed8 + (uVar5 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014df2d8 + (uVar3 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar1 & 0xff) * 4) ^ param_3[2];
    uVar1 = *(uint *)(&DAT_014deed8 + (uVar7 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014df2d8 + (uVar5 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar3 & 0xff) * 4) ^ param_3[3];
    uVar3 = *(uint *)(&DAT_014deed8 + (uVar1 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014df2d8 + (uVar6 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar4 & 0xff) * 4) ^ param_3[4];
    uVar5 = *(uint *)(&DAT_014df2d8 + (uVar1 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014deed8 + (uVar8 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar6 & 0xff) * 4) ^ param_3[5];
    uVar7 = *(uint *)(&DAT_014deed8 + (uVar4 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014df2d8 + (uVar8 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar1 & 0xff) * 4) ^ param_3[6];
    uVar1 = *(uint *)(&DAT_014deed8 + (uVar6 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_014df2d8 + (uVar4 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_014dead8 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_014df6d8 + (uVar8 & 0xff) * 4) ^ param_3[7];
  }
  uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_014dfad8)[uVar3 >> 0x18],
                                     (&DAT_014dfad8)[uVar1 >> 0x10 & 0xff]),
                            (&DAT_014dfad8)[uVar7 >> 8 & 0xff]),(&DAT_014dfad8)[uVar5 & 0xff]) ^
          *param_3;
  *param_2 = uVar4 >> 8 & 0xff00ff00 | uVar4 << 0x18 | (uVar4 & 0xff00) << 8 | uVar4 >> 0x18;
  uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_014dfad8)[uVar5 >> 0x18],
                                     (&DAT_014dfad8)[uVar3 >> 0x10 & 0xff]),
                            (&DAT_014dfad8)[uVar1 >> 8 & 0xff]),(&DAT_014dfad8)[uVar7 & 0xff]) ^
          param_3[1];
  param_2[1] = uVar4 >> 8 & 0xff00ff00 | uVar4 << 0x18 | (uVar4 & 0xff00) << 8 | uVar4 >> 0x18;
  uVar4 = CONCAT31(CONCAT21(CONCAT11((&DAT_014dfad8)[uVar7 >> 0x18],
                                     (&DAT_014dfad8)[uVar5 >> 0x10 & 0xff]),
                            (&DAT_014dfad8)[uVar3 >> 8 & 0xff]),(&DAT_014dfad8)[uVar1 & 0xff]) ^
          param_3[2];
  param_2[2] = uVar4 >> 8 & 0xff00ff00 | uVar4 << 0x18 | (uVar4 & 0xff00) << 8 | uVar4 >> 0x18;
  uVar3 = CONCAT31(CONCAT21(CONCAT11((&DAT_014dfad8)[uVar1 >> 0x18],
                                     (&DAT_014dfad8)[uVar7 >> 0x10 & 0xff]),
                            (&DAT_014dfad8)[uVar5 >> 8 & 0xff]),(&DAT_014dfad8)[uVar3 & 0xff]) ^
          param_3[3];
  param_2[3] = uVar3 >> 8 & 0xff00ff00 | uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 0x18;
  return;
}

// FUN_011799f0 @ 0x011799f0 (SporeApp(V2).c:2151045) [vcall_this]
undefined4 * FUN_011799f0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x58,".\\crypto\\rsa\\rsa_lib.c",0x84);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(4,0x6a,0x41,0,0);
    return (undefined4 *)0x0;
  }
  if (DAT_016f1950 == (undefined **)0x0) {
    DAT_016f1950 = FUN_011861a0();
  }
  puVar1[2] = DAT_016f1950;
  if (param_1 == 0) {
    uVar3 = FUN_011874c0();
    puVar1[3] = uVar3;
  }
  else {
    iVar2 = ENGINE_get_cipher_engine(param_1);
    if (iVar2 == 0) {
      FUN_01180d50(4,0x6a,0x26,0,0);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
    puVar1[3] = param_1;
  }
  if (puVar1[3] != 0) {
    iVar2 = FUN_011874d0(puVar1[3]);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      FUN_01180d50(4,0x6a,0x26,0,0);
      FUN_01183740(puVar1[3]);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xe] = 1;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = *(undefined4 *)(puVar1[2] + 0x24);
  FUN_01184260();
  if (*(code **)(puVar1[2] + 0x1c) != (code *)0x0) {
    iVar2 = (**(code **)(puVar1[2] + 0x1c))((void *)(puVar1 + 2), puVar1);
    if (iVar2 == 0) {
      if (puVar1[3] != 0) {
        FUN_01183740(puVar1[3]);
      }
      FUN_011842c0();
      CRYPTO_free_1654c0(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}

// FUN_01179b40 @ 0x01179b40 (SporeApp(V2).c:2151119) [ci_lift, unknown_ret, vcall_this_var]
undefined4 FUN_01179b40_ghidra(int param_1)
{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_011815d0((int *)(param_1 + 0x38),-1,9,".\\crypto\\rsa\\rsa_lib.c",0xcd);
    if (iVar2 < 1) {
      pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x20);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)((void *)(param_1 + 8), param_1);
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_01183740(*(int *)(param_1 + 0xc));
      }
      FUN_011842c0();
      if (*(byte **)(param_1 + 0x10) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x10));
      }
      if (*(byte **)(param_1 + 0x14) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x14));
      }
      if (*(byte **)(param_1 + 0x18) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x18));
      }
      if (*(byte **)(param_1 + 0x1c) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x1c));
      }
      if (*(byte **)(param_1 + 0x20) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x20));
      }
      if (*(byte **)(param_1 + 0x24) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x24));
      }
      if (*(byte **)(param_1 + 0x28) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x28));
      }
      if (*(byte **)(param_1 + 0x2c) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0x2c));
      }
      if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
        FUN_011874e0(*(undefined4 **)(param_1 + 0x50));
      }
      if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
        FUN_011874e0(*(undefined4 **)(param_1 + 0x54));
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        FUN_011833d0(*(int *)(param_1 + 0x4c));
      }
      CRYPTO_free_1654c0(param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01179c60 @ 0x01179c60 (SporeApp(V2).c:2151177)
bool FUN_01179c60(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_011815d0((int *)(param_1 + 0x38),1,9,".\\crypto\\rsa\\rsa_lib.c",0xf3);
  return 1 < iVar1;
}

// FUN_01179c90 @ 0x01179c90 (SporeApp(V2).c:2151188)
int FUN_01179c90(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_0117a8e0(*(int **)(param_1 + 0x10));
  return (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
}

// RSA_flags_1d5240 @ 0x01179cf0 (SporeApp(V2).c:2151251)
undefined4 RSA_flags_1d5240(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
}

// FUN_01179d00 @ 0x01179d00 (SporeApp(V2).c:2151262) [ci_lift, regvars]
int * FUN_01179d00_ghidra(int *param_1, int *param_2, int *param_3)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iVar5;
  int unaff_ESI;
  
  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) {
    FUN_01187b00(unaff_ESI);
    puVar1 = (uint *)FUN_01187b90(unaff_ESI);
    piVar2 = FUN_01187b90(unaff_ESI);
    piVar3 = FUN_01187b90(unaff_ESI);
    if (piVar3 != (int *)0x0) {
      ppuVar4 = FUN_0117a880();
      iVar5 = FUN_01189430(piVar2,param_2,(int *)ppuVar4);
      if (iVar5 != 0) {
        ppuVar4 = FUN_0117a880();
        iVar5 = FUN_01189430(piVar3,param_3,(int *)ppuVar4);
        if (iVar5 != 0) {
          iVar5 = FUN_01188f90((int *)puVar1,piVar2,piVar3,unaff_ESI);
          if (iVar5 != 0) {
            piVar2 = FUN_01187e90((int *)0x0,param_1,puVar1,unaff_ESI);
            FUN_01187b50(unaff_ESI);
            return piVar2;
          }
        }
      }
    }
    FUN_01187b50(unaff_ESI);
    return (int *)0x0;
  }
  return (int *)0x0;
}

// FUN_01179dd0 @ 0x01179dd0 (SporeApp(V2).c:2151301) [ci_lift, frame]
int * FUN_01179dd0_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar5 = (int *)0x0;
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = FUN_01187a80();
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
  }
  FUN_01187b00((int)puVar1);
  piVar2 = FUN_01187b90((int)puVar1);
  if (piVar2 == (int *)0x0) {
    FUN_01180d50(4,0x88,0x41,0,0);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 == (int *)0x0) {
      piVar2 = FUN_01179d00(*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c),
                            *(int **)(param_1 + 0x20));
      if (piVar2 == (int *)0x0) {
        FUN_01180d50(4,0x88,0x8c,0,0);
        goto LAB_01179f18;
      }
    }
    iVar3 = FUN_011786b0();
    if (((iVar3 == 0) && (piVar5 = *(int **)(param_1 + 0x18), piVar5 != (int *)0x0)) &&
       (*piVar5 != 0)) {
      FUN_01178580(*piVar5,piVar5[2] * 4,0);
    }
    if ((*(uint *)(param_1 + 0x3c) & 0x100) == 0) {
      piVar5 = *(int **)(param_1 + 0x10);
      local_14 = *piVar5;
      local_10 = piVar5[1];
      local_c = piVar5[2];
      local_8 = piVar5[3];
      local_4 = piVar5[4] & 0xfffffffeU | local_4 & 1 | 6;
      piVar5 = &local_14;
    }
    else {
      piVar5 = *(int **)(param_1 + 0x10);
    }
    piVar5 = FUN_011875c0((int *)0x0,piVar2,piVar5,(int)puVar1,
                          *(int *)(*(int *)(param_1 + 8) + 0x18),*(int *)(param_1 + 0x40));
    if (piVar5 == (int *)0x0) {
      FUN_01180d50(4,0x88,3,0,0);
    }
    else {
      uVar4 = CRYPTO_thread_id_165830();
      BN_BLINDING_create_param_223800((int)piVar5,uVar4);
    }
  }
LAB_01179f18: ;
  FUN_01187b50((int)puVar1);
  if (param_2 == (undefined4 *)0x0) {
    FUN_01187ad0((int)puVar1);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0117a970(piVar2);
  }
  return piVar5;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// ENGINE_get_digest @ 0x01179f50 (SporeApp(V2).c:2151379) [ci_lift, ret_tailcall, unknown_ret]
undefined4 ENGINE_get_digest_ghidra(void)
{
  return (undefined4)FUN_011799f0(0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117a150 @ 0x0117a150 (SporeApp(V2).c:2151470) [code_label, frame]
undefined4 FUN_0117a150(int param_1, int *param_2, uint param_3, undefined4 param_4, size_t param_5, int param_6)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0117a273();
  extern uint LAB_0117a305();
  code *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  FILE *pFVar7;
  uint uVar8;
  int iVar9;
  char *_Format;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define pbStack_4 GHIDRA_FVAR(byte *, 0x4)
  
  local_8 = 0;
  sVar2 = FUN_01179c90(param_6);
  if (param_5 != sVar2) {
    FUN_01180d50(4,0x77,0x77,0,0);
    return 0;
  }
  if (((*(byte *)(param_6 + 0x3c) & 0x40) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_6 + 8) + 0x30), pcVar1 != (code *)0x0)) {
    uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar3;
  }
  pbVar4 = ERR_put_error_166c90(param_5,".\\crypto\\rsa\\rsa_sign.c",0xa4);
  if (pbVar4 == (byte *)0x0) {
    FUN_01180d50(4,0x77,0x41,0,0);
    return 0;
  }
  if ((param_1 == 0x72) && (param_3 != 0x24)) {
    FUN_01180d50(4,0x77,0x83,0,0);
    goto LAB_0117a393;
  }
  piVar5 = (int *)RSA_padding_add_PKCS1_type_1();
  if ((int)piVar5 < 1) goto LAB_0117a393;
  if (param_1 == 0x72) {
    if (piVar5 == (int *)0x24) {
      iVar9 = (int)pbVar4 - (int)param_2;
      uVar8 = 0x24;
      do {
        if (*(int *)(iVar9 + (int)param_2) != *param_2) goto LAB_0117a273;
        uVar8 = uVar8 - 4;
        param_2 = param_2 + 1;
      } while (3 < uVar8);
      local_8 = 1;
    }
    else {
LAB_0117a273: ;
      FUN_01180d50(4,0x77,0x68,0,0);
    }
    goto LAB_0117a393;
  }
  pbStack_4 = pbVar4;
  piVar6 = (int *)FUN_01189590((uint *)0x0,(int *)&pbStack_4,piVar5);
  if (piVar6 == (int *)0x0) goto LAB_0117a393;
  if ((pbStack_4 != (byte *)((int)piVar5 + (int)pbVar4)) ||
     ((*(int **)(*piVar6 + 4) != (int *)0x0 &&
      (iVar9 = FUN_011895f0(*(int **)(*piVar6 + 4)), iVar9 != 5)))) goto LAB_0117a374;
  iVar9 = FUN_0117fa60(*(int *)*piVar6);
  if (iVar9 == param_1) {
LAB_0117a31d: ;
    if (*(uint *)piVar6[1] != param_3) {
LAB_0117a374: ;
      uVar8 = 0x68;
      goto LAB_0117a37a;
    }
    piVar5 = (int *)((uint *)piVar6[1])[2];
    for (; 3 < param_3; param_3 = param_3 - 4) {
      if (*param_2 != *piVar5) goto LAB_0117a374;
      piVar5 = piVar5 + 1;
      param_2 = param_2 + 1;
    }
    if ((param_3 != 0) &&
       (((char)*piVar5 != (char)*param_2 ||
        ((1 < param_3 &&
         ((*(char *)((int)piVar5 + 1) != *(char *)((int)param_2 + 1) ||
          ((2 < param_3 && (*(char *)((int)piVar5 + 2) != *(char *)((int)param_2 + 2)))))))))))
    goto LAB_0117a374;
    local_8 = 1;
  }
  else {
    if (param_1 == 4) {
      if (iVar9 == 8) {
LAB_0117a305: ;
        _Format = "signature has problems, re-make with post SSLeay045\n";
        pFVar7 = __iob_func();
        fprintf(pFVar7 + 2,_Format);
        goto LAB_0117a31d;
      }
    }
    else if ((param_1 == 3) && (iVar9 == 7)) goto LAB_0117a305;
    uVar8 = 100;
LAB_0117a37a: ;
    FUN_01180d50(4,0x77,uVar8,0,0);
  }
  FUN_011895d0();
LAB_0117a393: ;
  FUN_01183810(pbVar4,param_5);
  CRYPTO_free_1654c0(pbVar4);
  return local_8;
}
#undef local_8
#undef pbStack_4

// FUN_0117a3c0 @ 0x0117a3c0 (SporeApp(V2).c:2151578) [ci_lift]
char * FUN_0117a3c0_ghidra(int *param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  int *local_c;
  
  bVar2 = false;
  local_c = (int *)0x0;
  iVar3 = FUN_0117a8e0(param_1);
  iVar8 = (iVar3 * 3) / 1000 + (iVar3 * 3) / 10;
  iVar3 = iVar8 + 2;
  puVar4 = (uint *)ERR_put_error_166c90((iVar3 / 9) * 4 + 4,".\\crypto\\bn\\bn_print.c",0x76);
  pcVar5 = ERR_put_error_166c90(iVar8 + 5,".\\crypto\\bn\\bn_print.c",0x77);
  if ((pcVar5 == (char *)0x0) || (puVar4 == (uint *)0x0)) {
    FUN_01180d50(3,0x68,0x41,0,0);
  }
  else {
    local_c = FUN_0117b100(param_1);
    if (local_c != (int *)0x0) {
      if (local_c[1] == 0) {
        *pcVar5 = '0';
        pcVar5[1] = '\0';
        bVar2 = true;
      }
      else {
        pcVar7 = pcVar5;
        if (local_c[3] != 0) {
          *pcVar5 = '-';
          pcVar7 = pcVar5 + 1;
        }
        iVar8 = local_c[1];
        puVar9 = puVar4;
        while (iVar8 != 0) {
          uVar6 = FUN_0118a4e0(local_c,1000000000);
          *puVar9 = uVar6;
          puVar9 = puVar9 + 1;
          iVar8 = local_c[1];
        }
        BIO_snprintf(pcVar7,(uint)(pcVar5 + (iVar3 - (int)pcVar7) + 3),"%lu");
        cVar1 = *pcVar7;
        while (cVar1 != '\0') {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
        }
        while (puVar9 = puVar9 + -1, puVar9 != puVar4) {
          BIO_snprintf(pcVar7,(uint)(pcVar5 + (iVar3 - (int)pcVar7) + 3),"%09lu");
          cVar1 = *pcVar7;
          while (cVar1 != '\0') {
            pcVar7 = pcVar7 + 1;
            cVar1 = *pcVar7;
          }
        }
        bVar2 = true;
      }
    }
  }
  if (puVar4 != (uint *)0x0) {
    CRYPTO_free_1654c0(puVar4);
  }
  if (local_c != (int *)0x0) {
    FUN_0117a970(local_c);
  }
  if ((!bVar2) && (pcVar5 != (char *)0x0)) {
    CRYPTO_free_1654c0(pcVar5);
    return (char *)0x0;
  }
  return pcVar5;
}

// FUN_0117a590 @ 0x0117a590 (SporeApp(V2).c:2151657)
int FUN_0117a590(int *param_1, byte *param_2)
{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_8;
  
  if ((param_2 == (byte *)0x0) || (bVar1 = *param_2, bVar1 == 0)) {
    return 0;
  }
  if (bVar1 == 0x2d) {
    param_2 = param_2 + 1;
  }
  local_8 = (uint)(bVar1 == 0x2d);
  iVar10 = 0;
  for (iVar2 = isxdigit((uint)*param_2); iVar2 != 0; iVar2 = isxdigit((uint)param_2[iVar2])) {
    iVar2 = iVar10 + 1;
    iVar10 = iVar10 + 1;
  }
  iVar2 = iVar10 + local_8;
  if (param_1 == (int *)0x0) {
    return iVar2;
  }
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    piVar3 = FUN_0117a9d0();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  }
  else {
    FUN_0117ac20(piVar3,0);
  }
  iVar4 = iVar10 * 4 + 0x1f;
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5;
  piVar5 = piVar3;
  if (piVar3[2] < iVar4) {
    piVar5 = FUN_0117ab00(piVar3,iVar4);
  }
  if (piVar5 == (int *)0x0) {
    if (*param_1 != 0) {
      return 0;
    }
    FUN_0117a970(piVar3);
    return 0;
  }
  iVar4 = 0;
  for (; 0 < iVar10; iVar10 = iVar10 + -8) {
    iVar11 = 8;
    if (iVar10 < 8) {
      iVar11 = iVar10;
    }
    uVar9 = 0;
    pbVar6 = param_2 + (iVar10 - iVar11);
    do {
      iVar7 = (int)(char)*pbVar6;
      uVar8 = iVar7 - 0x30;
      if (9 < uVar8) {
        if (iVar7 - 0x61U < 6) {
          uVar8 = iVar7 - 0x57;
        }
        else if (iVar7 - 0x41U < 6) {
          uVar8 = iVar7 - 0x37;
        }
        else {
          uVar8 = 0;
        }
      }
      iVar11 = iVar11 + -1;
      uVar9 = uVar9 << 4 | uVar8;
      pbVar6 = pbVar6 + 1;
    } while (0 < iVar11);
    *(uint *)(*piVar3 + iVar4 * 4) = uVar9;
    iVar4 = iVar4 + 1;
  }
  piVar3[1] = iVar4;
  if (0 < iVar4) {
    piVar5 = (int *)(*piVar3 + -4 + iVar4 * 4);
    do {
      iVar10 = *piVar5;
      piVar5 = piVar5 + -1;
      if (iVar10 != 0) break;
      piVar3[1] = piVar3[1] + -1;
    } while (0 < piVar3[1]);
  }
  piVar3[3] = local_8;
  *param_1 = (int)piVar3;
  return iVar2;
}

// FUN_0117a720 @ 0x0117a720 (SporeApp(V2).c:2151758)
int FUN_0117a720(int *param_1, byte *param_2)
{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if ((param_2 == (byte *)0x0) || (bVar1 = *param_2, bVar1 == 0)) {
    return 0;
  }
  if (bVar1 == 0x2d) {
    param_2 = param_2 + 1;
  }
  uVar6 = (uint)(bVar1 == 0x2d);
  iVar7 = 0;
  for (iVar2 = isdigit((uint)*param_2); iVar2 != 0; iVar2 = isdigit((uint)param_2[iVar2])) {
    iVar2 = iVar7 + 1;
    iVar7 = iVar7 + 1;
  }
  iVar2 = iVar7 + uVar6;
  if (param_1 == (int *)0x0) {
    return iVar2;
  }
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    piVar3 = FUN_0117a9d0();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  }
  else {
    FUN_0117ac20(piVar3,0);
  }
  iVar4 = iVar7 * 4 + 0x1f;
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5;
  piVar5 = piVar3;
  if (piVar3[2] < iVar4) {
    piVar5 = FUN_0117ab00(piVar3,iVar4);
  }
  if (piVar5 == (int *)0x0) {
    if (*param_1 != 0) {
      return 0;
    }
    FUN_0117a970(piVar3);
    return 0;
  }
  iVar7 = (iVar7 / 9 + 1) * 9 - iVar7;
  if (iVar7 == 9) {
    iVar7 = 0;
  }
  uVar8 = 0;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    iVar7 = iVar7 + 1;
    param_2 = param_2 + 1;
    uVar8 = (char)bVar1 + -0x30 + uVar8 * 10;
    if (iVar7 == 9) {
      FUN_0118a720(piVar3,1000000000);
      FUN_0118a590(piVar3,uVar8);
      uVar8 = 0;
      iVar7 = 0;
    }
    bVar1 = *param_2;
  }
  piVar3[3] = uVar6;
  if (0 < piVar3[1]) {
    piVar5 = (int *)(*piVar3 + -4 + piVar3[1] * 4);
    do {
      iVar7 = *piVar5;
      piVar5 = piVar5 + -1;
      if (iVar7 != 0) break;
      piVar3[1] = piVar3[1] + -1;
    } while (0 < piVar3[1]);
  }
  *param_1 = (int)piVar3;
  return iVar2;
}

// FUN_0117a880 @ 0x0117a880 (SporeApp(V2).c:2151843)
undefined ** FUN_0117a880(void)
{
  return &PTR_DAT_015c5484;
}

// FUN_0117a890 @ 0x0117a890 (SporeApp(V2).c:2151851)
int FUN_0117a890(uint param_1)
{
  if ((param_1 & 0xffff0000) == 0) {
    if ((param_1 & 0xff00) != 0) {
      return (char)(&DAT_014dfcf8)[param_1 >> 8] + 8;
    }
    return (int)(char)(&DAT_014dfcf8)[param_1];
  }
  if ((param_1 & 0xff000000) != 0) {
    return (char)(&DAT_014dfcf8)[param_1 >> 0x18] + 0x18;
  }
  return (char)(&DAT_014dfcf8)[param_1 >> 0x10] + 0x10;
}

// FUN_0117a8e0 @ 0x0117a8e0 (SporeApp(V2).c:2151868) [ci_lift, regvars]
int FUN_0117a8e0_ghidra(int *param_1)
{
  int iVar1;
  int extraout_ECX;
  
  if (param_1[1] == 0) {
    return 0;
  }
  iVar1 = FUN_0117a890(*(uint *)(*param_1 + (param_1[1] + -1) * 4));
  return iVar1 + extraout_ECX * 0x20;
}

// FUN_0117a910 @ 0x0117a910 (SporeApp(V2).c:2151883)
void FUN_0117a910(byte *param_1)
{
  uint uVar1;
  
  if (param_1 != (byte *)0x0) {
    if (*(byte **)param_1 != (byte *)0x0) {
      FUN_01183810(*(byte **)param_1,*(int *)(param_1 + 8) * 4);
      if ((param_1[0x10] & 2) == 0) {
        CRYPTO_free_1654c0(*(undefined4 *)param_1);
      }
    }
    uVar1 = *(uint *)(param_1 + 0x10);
    FUN_01183810(param_1,0x14);
    if ((uVar1 & 1) != 0) {
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_0117a970 @ 0x0117a970 (SporeApp(V2).c:2151906) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117a970_ghidra(int *param_1)
{
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && ((*(byte *)(param_1 + 4) & 2) == 0)) {
      CRYPTO_free_1654c0(*param_1);
    }
    if ((param_1[4] & 1U) != 0) {
      return (undefined4)CRYPTO_free_1654c0(param_1);
    }
    param_1[4] = param_1[4] | 0x8000;
    *param_1 = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA @ 0x0117a9b0 (SporeApp(V2).c:2151925)
void C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

// FUN_0117a9d0 @ 0x0117a9d0 (SporeApp(V2).c:2151938)
undefined4 * FUN_0117a9d0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x14,".\\crypto\\bn\\bn_lib.c",0x12e);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(3,0x71,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[4] = 1;
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return puVar1;
}

// FUN_0117aa10 @ 0x0117aa10 (SporeApp(V2).c:2151958) [ci_lift, regvars]
undefined4 * FUN_0117aa10_ghidra(int *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_EAX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  if (0xffffff < in_EAX) {
    FUN_01180d50(3,0x78,0x72,0,0);
    return (undefined4 *)0x0;
  }
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    puVar4 = (undefined4 *)ERR_put_error_166c90(in_EAX * 4,".\\crypto\\bn\\bn_lib.c",0x150);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_01180d50(3,0x78,0x41,0,0);
      return (undefined4 *)0x0;
    }
    puVar6 = (undefined4 *)*param_1;
    if (puVar6 != (undefined4 *)0x0) {
      puVar5 = puVar4;
      for (iVar7 = param_1[1] >> 2; 0 < iVar7; iVar7 = iVar7 + -1) {
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        uVar3 = puVar6[3];
        *puVar5 = *puVar6;
        puVar5[1] = uVar1;
        puVar5[2] = uVar2;
        puVar5[3] = uVar3;
        puVar5 = puVar5 + 4;
        puVar6 = puVar6 + 4;
      }
      uVar8 = param_1[1] & 3;
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            return puVar4;
          }
          puVar5[2] = puVar6[2];
        }
        puVar5[1] = puVar6[1];
      }
      *puVar5 = *puVar6;
    }
    return puVar4;
  }
  FUN_01180d50(3,0x78,0x69,0,0);
  return (undefined4 *)0x0;
}

// FUN_0117ab00 @ 0x0117ab00 (SporeApp(V2).c:2152015) [ci_lift]
int * FUN_0117ab00_ghidra(int *param_1, int param_2)
{
  undefined4 *puVar1;
  
  if (param_1[2] < param_2) {
    puVar1 = FUN_0117aa10(param_1);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    if (*param_1 != 0) {
      CRYPTO_free_1654c0(*param_1);
    }
    *param_1 = (int)puVar1;
    param_1[2] = param_2;
  }
  return param_1;
}

// FUN_0117ab40 @ 0x0117ab40 (SporeApp(V2).c:2152036) [code_label]
int * FUN_0117ab40(int *param_1, int *param_2)
{
  extern uint LAB_0117abd0();
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == param_2) {
    return param_1;
  }
  piVar4 = param_1;
  if (param_1[2] < param_2[1]) {
    piVar4 = FUN_0117ab00(param_1,param_2[1]);
  }
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  puVar5 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)*param_2;
  for (iVar7 = param_2[1] >> 2; 0 < iVar7; iVar7 = iVar7 + -1) {
    uVar1 = puVar6[1];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    *puVar5 = *puVar6;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar5 = puVar5 + 4;
    puVar6 = puVar6 + 4;
  }
  uVar8 = param_2[1] & 3;
  if (uVar8 != 1) {
    if (uVar8 != 2) {
      if (uVar8 != 3) goto LAB_0117abd0;
      puVar5[2] = puVar6[2];
    }
    puVar5[1] = puVar6[1];
  }
  *puVar5 = *puVar6;
LAB_0117abd0: ;
  param_1[1] = param_2[1];
  param_1[3] = param_2[3];
  return param_1;
}

// FUN_0117abf0 @ 0x0117abf0 (SporeApp(V2).c:2152088)
void FUN_0117abf0(undefined4 *param_1)
{
  if ((void *)*param_1 != (void *)0x0) {
    memset((void *)*param_1,0,param_1[2] * 4);
  }
  param_1[3] = 0;
  param_1[1] = 0;
  return;
}

// FUN_0117ac20 @ 0x0117ac20 (SporeApp(V2).c:2152101) [ci_lift]
undefined4 FUN_0117ac20_ghidra(int *param_1, int param_2)
{
  undefined4 *puVar1;
  
  if (param_1[2] < 1) {
    puVar1 = FUN_0117aa10(param_1);
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*param_1 != 0) {
      CRYPTO_free_1654c0(*param_1);
    }
    *param_1 = (int)puVar1;
    param_1[2] = 1;
  }
  param_1[3] = 0;
  *(int *)*param_1 = param_2;
  param_1[1] = (uint)(param_2 != 0);
  return 1;
}

// FUN_0117ac80 @ 0x0117ac80 (SporeApp(V2).c:2152125)
int * FUN_0117ac80(byte *param_1, int param_2, int *param_3)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *local_4;
  
  local_4 = (int *)0x0;
  if (param_3 == (int *)0x0) {
    local_4 = (int *)ERR_put_error_166c90(0x14,".\\crypto\\bn\\bn_lib.c",0x12e);
    if (local_4 == (int *)0x0) {
      FUN_01180d50(3,0x71,0x41,0,0);
      local_4 = (int *)0x0;
    }
    else {
      local_4[4] = 1;
      local_4[1] = 0;
      local_4[3] = 0;
      local_4[2] = 0;
      *local_4 = 0;
    }
    param_3 = local_4;
    if (local_4 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  if (param_2 == 0) {
    param_3[1] = 0;
    return param_3;
  }
  iVar5 = (param_2 - 1U >> 2) + 1;
  piVar1 = param_3;
  if (param_3[2] < iVar5) {
    piVar1 = FUN_0117ab00(param_3,iVar5);
  }
  if (piVar1 != (int *)0x0) {
    param_3[1] = iVar5;
    param_3[3] = 0;
    iVar5 = iVar5 * 4;
    uVar2 = 0;
    uVar3 = param_2 - 1U & 3;
    do {
      uVar2 = uVar2 << 8 | (uint)*param_1;
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
      uVar4 = uVar3 - 1;
      if (uVar3 == 0) {
        iVar5 = iVar5 + -4;
        *(uint *)(iVar5 + *param_3) = uVar2;
        uVar2 = 0;
        uVar4 = 3;
      }
      uVar3 = uVar4;
    } while (param_2 != 0);
    if (0 < param_3[1]) {
      piVar1 = (int *)(*param_3 + -4 + param_3[1] * 4);
      do {
        iVar5 = *piVar1;
        piVar1 = piVar1 + -1;
        if (iVar5 != 0) {
          return param_3;
        }
        param_3[1] = param_3[1] + -1;
      } while (0 < param_3[1]);
    }
    return param_3;
  }
  if (local_4 != (int *)0x0) {
    FUN_0117a970(local_4);
  }
  return (int *)0x0;
}

// FUN_0117ada0 @ 0x0117ada0 (SporeApp(V2).c:2152203) [ci_lift, regvars]
uint FUN_0117ada0_ghidra(int *param_1, undefined1 *param_2)
{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = 0;
  if (param_1[1] != 0) {
    iVar1 = FUN_0117a890(*(uint *)(*param_1 + (param_1[1] + -1) * 4));
    iVar1 = iVar1 + extraout_ECX * 0x20;
  }
  uVar3 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
  uVar4 = uVar3;
  while (uVar4 != 0) {
    uVar4 = uVar4 - 1;
    uVar2 = uVar4 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    *param_2 = (char)(*(uint *)(*param_1 + ((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2) * 4) >>
                     ((char)uVar2 * '\b' & 0x1fU));
    param_2 = param_2 + 1;
  }
  return uVar3;
}

// BN_CTX_get @ 0x0117ae20 (SporeApp(V2).c:2152234)
int BN_CTX_get(int *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = param_1[1] - param_2[1];
  if (iVar2 == 0) {
    iVar2 = param_1[1] + -1;
    if (-1 < iVar2) {
      puVar3 = (uint *)(*param_2 + iVar2 * 4);
      do {
        uVar1 = *(uint *)((*param_1 - *param_2) + (int)puVar3);
        if (*puVar3 != uVar1) {
          return (-(uint)(*puVar3 < uVar1) & 2) - 1;
        }
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
      } while (-1 < iVar2);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// BN_add @ 0x0117ae70 (SporeApp(V2).c:2152262)
uint BN_add(int *param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (int *)0x0) {
    return (uint)(param_2 != (int *)0x0);
  }
  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar5 = param_1[3];
  if (iVar5 != param_2[3]) {
    return (uint)(iVar5 == 0) * 2 - 1;
  }
  if (iVar5 == 0) {
    uVar3 = 1;
    uVar6 = 0xffffffff;
  }
  else {
    uVar3 = 0xffffffff;
    uVar6 = 1;
  }
  iVar5 = param_1[1];
  if (iVar5 <= param_2[1]) {
    if (iVar5 < param_2[1]) {
      return uVar6;
    }
    iVar5 = iVar5 + -1;
    if (-1 < iVar5) {
      puVar4 = (uint *)(*param_2 + iVar5 * 4);
      do {
        uVar1 = *(uint *)((*param_1 - *param_2) + (int)puVar4);
        uVar2 = *puVar4;
        if (uVar1 >= uVar2 && uVar1 != uVar2) {
          return uVar3;
        }
        if (uVar1 < uVar2) {
          return uVar6;
        }
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + -1;
      } while (-1 < iVar5);
    }
    uVar3 = 0;
  }
  return uVar3;
}

// FUN_0117af10 @ 0x0117af10 (SporeApp(V2).c:2152318)
undefined4 FUN_0117af10(int *param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < 0) {
    return 0;
  }
  iVar5 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if (param_1[1] <= iVar5) {
    iVar1 = iVar5 + 1;
    piVar3 = param_1;
    if (param_1[2] < iVar1) {
      piVar3 = FUN_0117ab00(param_1,iVar1);
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    for (iVar4 = param_1[1]; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      *(undefined4 *)(*param_1 + iVar4 * 4) = 0;
    }
    param_1[1] = iVar1;
  }
  puVar2 = (uint *)(*param_1 + iVar5 * 4);
  *puVar2 = *puVar2 | 1 << ((byte)param_2 & 0x1f);
  return 1;
}

// ec_wNAF_mul @ 0x0117afa0 (SporeApp(V2).c:2152352)
uint ec_wNAF_mul(int *param_1, int param_2)
{
  int iVar1;
  
  if ((-1 < param_2) &&
     (iVar1 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5, iVar1 < param_1[1])) {
    return *(uint *)(*param_1 + iVar1 * 4) >> ((byte)param_2 & 0x1f) & 1;
  }
  return 0;
}

// BN_set_negative_1e8920 @ 0x0117afe0 (SporeApp(V2).c:2152366)
void BN_set_negative_1e8920(int param_1, int param_2)
{
  if ((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

// FUN_0117b010 @ 0x0117b010 (SporeApp(V2).c:2152379) [code_label]
int FUN_0117b010(int param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  
  uVar1 = *(uint *)(param_2 + -4 + param_3 * 4);
  uVar2 = *(uint *)(param_1 + -4 + param_3 * 4);
  bVar5 = uVar1 < uVar2;
  if (uVar1 != uVar2) {
    return (-(uint)bVar5 & 2) - 1;
  }
  iVar4 = param_3 + -2;
  if (-1 < iVar4) {
    puVar3 = (uint *)(param_2 + iVar4 * 4);
    do {
      uVar1 = *(uint *)((param_1 - param_2) + (int)puVar3);
      bVar5 = *puVar3 < uVar1;
      if (*puVar3 != uVar1) return (-(uint)bVar5 & 2) - 1;
      iVar4 = iVar4 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar4);
  }
  return 0;
}

// FUN_0117b060 @ 0x0117b060 (SporeApp(V2).c:2152411) [code_label]
int FUN_0117b060(int param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  if (param_4 < 0) {
    piVar5 = (int *)(param_2 + ((param_3 + -1) - param_4) * 4);
    iVar4 = param_4;
    do {
      if (*piVar5 != 0) {
        return -1;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + -1;
    } while (iVar4 < 0);
  }
  if (0 < param_4) {
    piVar5 = (int *)(param_1 + (param_3 + -1 + param_4) * 4);
    do {
      if (*piVar5 != 0) {
        return 1;
      }
      param_4 = param_4 + -1;
      piVar5 = piVar5 + -1;
    } while (0 < param_4);
  }
  uVar1 = *(uint *)(param_1 + -4 + param_3 * 4);
  uVar2 = *(uint *)(param_2 + -4 + param_3 * 4);
  bVar6 = uVar2 < uVar1;
  if (uVar2 != uVar1) {
    return (-(uint)bVar6 & 2) - 1;
  }
  iVar4 = param_3 + -2;
  if (-1 < iVar4) {
    puVar3 = (uint *)(param_2 + iVar4 * 4);
    do {
      uVar1 = *(uint *)((param_1 - param_2) + (int)puVar3);
      bVar6 = *puVar3 < uVar1;
      if (*puVar3 != uVar1) return (-(uint)bVar6 & 2) - 1;
      iVar4 = iVar4 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar4);
  }
  return 0;
}

// FUN_0117b100 @ 0x0117b100 (SporeApp(V2).c:2152465)
int * FUN_0117b100(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = (int *)ERR_put_error_166c90(0x14,".\\crypto\\bn\\bn_lib.c",0x12e);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(3,0x71,0x41,0,0);
    return (int *)0x0;
  }
  piVar1[4] = 1;
  piVar1[1] = 0;
  piVar1[3] = 0;
  piVar1[2] = 0;
  *piVar1 = 0;
  piVar2 = FUN_0117ab40(piVar1,param_1);
  if (piVar2 == (int *)0x0) {
    FUN_0117a970(piVar1);
    return (int *)0x0;
  }
  return piVar1;
}

// FUN_0117b180 @ 0x0117b180 (SporeApp(V2).c:2152494) [ci_lift, frame]
undefined * FUN_0117b180_ghidra(byte *param_1, uint param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
#define local_60 GHIDRA_FARR(uint, [24], 0x60)
  
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_016f1978;
  }
  iVar1 = FUN_0118a790(local_60);
  if (iVar1 == 0) {
    return (undefined *)0x0;
  }
  FUN_0118fc10(local_60,param_1,param_2);
  FUN_0118fec0(param_3,local_60);
  FUN_01183810((byte *)local_60,0x60);
  return param_3;
}
#undef local_60

// FUN_0117b1e0 @ 0x0117b1e0 (SporeApp(V2).c:2152515) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_0117b1e0_ghidra(int *param_1, undefined4 param_2, undefined *param_3, char *param_4)
{
  extern uint LAB_011910c0();
  return (undefined4)FUN_01190020(&LAB_011910c0,&DAT_014dfe3c,param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// BIO_new_file @ 0x0117b210 (SporeApp(V2).c:2152524) [code_label]
void BIO_new_file(int *param_1, undefined4 param_2, undefined *param_3, char *param_4)
{
  extern uint LAB_01192e50();
  FUN_01190020(&LAB_01192e50,"DH PARAMETERS",param_1,param_2,param_3,param_4);
  return;
}

// FUN_0117b240 @ 0x0117b240
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*_DAT_016f198c)(); */
undefined4 FUN_0117b240_ghidra(void)
{
  ghidra_unimplemented("FUN_0117b240_ghidra");
  return (undefined4)0;
}
#if 0
                    // WARNING: Could not recover jumptable at 0x0117b240. Too many branches
                    // WARNING: Treating indirect jump as call
  (*_DAT_016f198c)();
  return;
#endif

// FUN_0117b250 @ 0x0117b250
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*_DAT_016f1994)(); */
undefined4 FUN_0117b250_ghidra(void)
{
  ghidra_unimplemented("FUN_0117b250_ghidra");
  return (undefined4)0;
}
#if 0
                    // WARNING: Could not recover jumptable at 0x0117b250. Too many branches
                    // WARNING: Treating indirect jump as call
  (*_DAT_016f1994)();
  return;
#endif

// FUN_0117b260 @ 0x0117b260 (SporeApp(V2).c:2152559) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_0117b260_ghidra(int *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0xd0);
#define local_cc GHIDRA_FARR(int, [17], 0xcc)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FARR(undefined1, [128], 0x84)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_cc;
  if (0x20 < param_3) {
    return (undefined4)__security_check_cookie(local_4 ^ (uint)local_cc);
  }
  local_cc[0] = *param_1;
  local_88 = param_3;
  memcpy(local_84,param_2,param_3);
  if ((local_cc[0] == 2) && (param_3 < 0x10)) {
    memset(local_84 + param_3,0,0x10 - param_3);
    local_88 = 0x10;
  }
  FUN_01181540(5,0xc,".\\ssl\\ssl_lib.c",0x1a1);
  CRYPTO_dbg_free(*(uint *)(param_1[0x36] + 0x10),local_cc);
  FUN_01181540(6,0xc,".\\ssl\\ssl_lib.c",0x1a3);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)local_cc);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_cc
#undef local_88
#undef local_84
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_0117b350 @ 0x0117b350 (SporeApp(V2).c:2152588)
void FUN_0117b350(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x10) == iVar1)) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24);
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (piVar2 != param_2)) {
    FUN_01177420(piVar2);
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    if ((piVar2 != param_3) && (*(int **)(param_1 + 0xc) != piVar2)) {
      FUN_01177420(piVar2);
    }
    *(int **)(param_1 + 0x10) = param_3;
    *(int **)(param_1 + 0xc) = param_2;
    return;
  }
  *(int **)(param_1 + 0xc) = param_2;
  *(int **)(param_1 + 0x10) = param_3;
  return;
}

// BIO_new_fp_override @ 0x0117b3c0 (SporeApp(V2).c:2152619)
int BIO_new_fp_override(int param_1)
{
  int iVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0xbc) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0x94), iVar1 != 0)) {
    FUN_011815d0((int *)(iVar1 + 0x10),1,3,".\\ssl\\ssl_lib.c",0x2ed);
    return iVar1;
  }
  return 0;
}

// FUN_0117b410 @ 0x0117b410 (SporeApp(V2).c:2152645) [ci_lift, vcall_this]
undefined4 FUN_0117b410_ghidra(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_01180d50(0x14,0xdf,0x114,0,0);
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x30) & 2) != 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x0117b450. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x18))((void *)(param_1 + 8));
  return uVar1;
}

// FUN_0117b460 @ 0x0117b460 (SporeApp(V2).c:2152666) [ci_lift, vcall_this]
undefined4 FUN_0117b460_ghidra(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_01180d50(0x14,0x10e,0x114,0,0);
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x30) & 2) != 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x0117b499. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x1c))((void *)(param_1 + 8));
  return uVar1;
}

// FUN_0117b4a0 @ 0x0117b4a0 (SporeApp(V2).c:2152686) [ci_lift, vcall_this]
undefined4 FUN_0117b4a0_ghidra(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_01180d50(0x14,0xd0,0x114,0,0);
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    FUN_01180d50(0x14,0xd0,0xcf,0,0);
    return 0xffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x0117b4f9. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))((void *)(param_1 + 8));
  return uVar1;
}

// FUN_0117b500 @ 0x0117b500 (SporeApp(V2).c:2152708) [vcall_this_explicit]
int FUN_0117b500(int *param_1, undefined4 param_2, uint param_3, int param_4)
{
  int iVar1;
  
  switch(param_2) {
  case 0x10: ;
    param_1[0x2f] = param_4;
    return 1;
  default: ;
    iVar1 = (**(code **)(*param_1 + 0x44))(param_1,param_2,param_3,param_4);
    return iVar1;
  case 0x14: ;
    return *(int *)(param_1[4] + 0x24);
  case 0x15: ;
    return param_1[0xd];
  case 0x16: ;
    return param_1[0xf];
  case 0x17: ;
    return param_1[0xe];
  case 0x18: ;
    return param_1[0x10];
  case 0x19: ;
    return param_1[0x12];
  case 0x1a: ;
    return param_1[0x11];
  case 0x1b: ;
    return param_1[0x16];
  case 0x1c: ;
    return param_1[0x17];
  case 0x1d: ;
    return param_1[0x13];
  case 0x1e: ;
    return param_1[0x14];
  case 0x1f: ;
    return param_1[0x15];
  case 0x20: ;
    param_1[0x29] = param_1[0x29] | param_3;
    return param_1[0x29];
  case 0x21: ;
    param_1[0x2a] = param_1[0x2a] | param_3;
    return param_1[0x2a];
  case 0x28: ;
    return param_1[0x2d];
  case 0x29: ;
    iVar1 = param_1[0x2d];
    param_1[0x2d] = param_3;
    return iVar1;
  case 0x2a: ;
    iVar1 = param_1[5];
    param_1[5] = param_3;
    return iVar1;
  case 0x2b: ;
    return param_1[5];
  case 0x2c: ;
    iVar1 = param_1[8];
    param_1[8] = param_3;
    return iVar1;
  case 0x2d: ;
    return param_1[8];
  case 0x32: ;
    return param_1[0x2b];
  case 0x33: ;
    iVar1 = param_1[0x2b];
    param_1[0x2b] = param_3;
    return iVar1;
  }
}

// SSL_get_ciphers_1a0bf0 @ 0x0117b720 (SporeApp(V2).c:2152779)
int SSL_get_ciphers_1a0bf0(int param_1)
{
  int iVar1;
  
  if ((param_1 == 0) ||
     ((iVar1 = *(int *)(param_1 + 0x74), iVar1 == 0 &&
      ((*(int *)(param_1 + 0xd8) == 0 ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0xd8) + 4), iVar1 == 0)))))) {
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_0117b750 @ 0x0117b750 (SporeApp(V2).c:2152795)
int FUN_0117b750(int param_1)
{
  int iVar1;
  
  if ((param_1 == 0) ||
     ((iVar1 = *(int *)(param_1 + 0x78), iVar1 == 0 &&
      ((*(int *)(param_1 + 0xd8) == 0 ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0xd8) + 8), iVar1 == 0)))))) {
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_0117b780 @ 0x0117b780 (SporeApp(V2).c:2152811)
undefined4 FUN_0117b780(int *param_1, char *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_01193a90(*param_1,param_1 + 1,param_1 + 2,param_2);
  if (piVar1 != (int *)0x0) {
    iVar2 = ASN1_item_d2i(piVar1);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_01180d50(0x14,0x10d,0xb9,0,0);
  }
  return 0;
}

// FUN_0117b7d0 @ 0x0117b7d0 (SporeApp(V2).c:2152830) [vcall_this]
int FUN_0117b7d0(int param_1, int *param_2, int param_3, undefined *param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (int *)0x0) {
    iVar4 = 0;
    iVar1 = ASN1_item_d2i(param_2);
    iVar3 = param_3;
    if (0 < iVar1) {
      do {
        uVar2 = sk_value(param_2,iVar4);
        if (param_4 == (undefined *)0x0) {
          iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x4c))((void *)(param_1 + 8), uVar2,iVar3);
        }
        else {
          iVar1 = (*(code *)param_4)();
        }
        iVar3 = iVar3 + iVar1;
        iVar4 = iVar4 + 1;
        iVar1 = ASN1_item_d2i(param_2);
      } while (iVar4 < iVar1);
    }
    return iVar3 - param_3;
  }
  return 0;
}

// FUN_0117b840 @ 0x0117b840 (SporeApp(V2).c:2152863) [vcall_this]
int * FUN_0117b840(int *param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(param_1[2] + 0x4c))((void *)(param_1 + 2), 0,0);
  if (param_3 % iVar2 != 0) {
    FUN_01180d50(0x14,0xa1,0x97,0,0);
    return (int *)0x0;
  }
  if ((param_4 == (int *)0x0) || (param_1 = (int *)*param_4, param_1 == (int *)0x0)) {
    param_1 = (int *)sk_set();
  }
  else {
    FUN_0117dd80(param_1);
  }
  iVar4 = 0;
  if (0 < param_3) {
    do {
      iVar3 = (**(code **)(piVar1[2] + 0x48))((void *)(piVar1 + 2), param_2);
      param_2 = param_2 + iVar2;
      if ((iVar3 != 0) && (iVar3 = lh_doall(param_1,iVar3), iVar3 == 0)) {
        FUN_01180d50(0x14,0xa1,0x41,0,0);
        if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
          OPENSSL_NONPIC_relocated((int)param_1);
        }
        return (int *)0x0;
      }
      iVar4 = iVar4 + iVar2;
    } while (iVar4 < param_3);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = (int)param_1;
  }
  return param_1;
}

// FUN_0117ba10 @ 0x0117ba10 (SporeApp(V2).c:2152906)
void FUN_0117ba10(int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_011815d0((int *)(param_1 + 0x60),-1,0xc,".\\ssl\\ssl_lib.c",0x5ee);
    if (iVar1 < 1) {
      if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
        FUN_01194300(*(undefined4 **)(param_1 + 0xf0));
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_01181d00(param_1,0);
      }
      FUN_011842c0();
      if (*(int **)(param_1 + 0x10) != (int *)0x0) {
        FUN_01193d30(*(int **)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_011954f0(*(int *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 4) != 0) {
        OPENSSL_NONPIC_relocated(*(int *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 8) != 0) {
        OPENSSL_NONPIC_relocated(*(int *)(param_1 + 8));
      }
      if (*(int *)(param_1 + 0xb0) != 0) {
        FUN_01194b70(*(int *)(param_1 + 0xb0));
      }
      if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
        sk_pop_free_1a43b0(*(int **)(param_1 + 0xa0),FUN_01194f80);
      }
      if (*(int **)(param_1 + 0x94) != (int *)0x0) {
        sk_pop_free_1a43b0(*(int **)(param_1 + 0x94),FUN_0117cf90);
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// SSL_CTX_set_verify_1a1170 @ 0x0117bb10 (SporeApp(V2).c:2152951)
void SSL_CTX_set_verify_1a1170(int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  *(undefined4 *)(param_1 + 0xe8) = param_3;
  return;
}

// FUN_0117bb30 @ 0x0117bb30 (SporeApp(V2).c:2152961)
void FUN_0117bb30(int param_1, undefined4 param_2)
{
  X509_STORE_CTX_set_default(*(int *)(param_1 + 0xf0),param_2);
  return;
}

// FUN_0117bb50 @ 0x0117bb50 (SporeApp(V2).c:2152970) [code_label, frame]
void FUN_0117bb50(int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0117bc42();
  extern uint LAB_0117bc97();
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  if (param_1 == 0) {
    return;
  }
  iVar21 = (-(uint)((*(uint *)(param_2 + 0x10) & 8) != 0) & 0xfffffe00) + 0x400;
  bVar3 = true;
  if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) {
    bVar9 = false;
    bVar2 = false;
  }
  else {
    bVar9 = true;
    bVar2 = bVar3;
  }
  if ((*(int *)(param_1 + 0x14) != 0) ||
     ((bVar2 && (iVar16 = FUN_01179c90(*(int *)(param_1 + 0x10)), iVar16 * 8 <= iVar21)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    bVar11 = false;
    bVar4 = false;
  }
  else {
    bVar11 = true;
    bVar4 = bVar3;
  }
  if ((*(int *)(param_1 + 0x1c) != 0) ||
     ((bVar4 && (iVar16 = FUN_01196830(*(int *)(param_1 + 0x18)), iVar16 * 8 <= iVar21)))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((*(int *)(param_1 + 0x20) != 0) || (bVar14 = false, *(int *)(param_1 + 0x24) != 0)) {
    bVar14 = true;
  }
  if ((*(int *)(param_1 + 0x28) == 0) || (*(int **)(param_1 + 0x2c) == (int *)0x0)) {
    bVar15 = false;
LAB_0117bc42: ;
    bVar10 = false;
  }
  else {
    bVar15 = true;
    iVar16 = FUN_01191250(*(int **)(param_1 + 0x2c));
    bVar10 = true;
    if (iVar21 < iVar16 * 8) goto LAB_0117bc42;
  }
  if ((*(int *)(param_1 + 0x30) == 0) || (bVar7 = true, *(int *)(param_1 + 0x34) == 0)) {
    bVar7 = false;
  }
  if ((*(int *)(param_1 + 0x38) == 0) || (bVar13 = true, *(int *)(param_1 + 0x3c) == 0)) {
    bVar13 = false;
  }
  if ((*(int *)(param_1 + 0x40) == 0) || (*(int **)(param_1 + 0x44) == (int *)0x0)) {
    bVar3 = false;
LAB_0117bc97: ;
    bVar12 = false;
  }
  else {
    iVar16 = FUN_01191250(*(int **)(param_1 + 0x44));
    bVar12 = true;
    if (iVar21 < iVar16 * 8) goto LAB_0117bc97;
  }
  if ((*(int *)(param_1 + 0x48) == 0) || (*(int **)(param_1 + 0x4c) == (int *)0x0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    iVar16 = FUN_01191250(*(int **)(param_1 + 0x4c));
    if (iVar16 * 8 <= iVar21) {
      bVar6 = true;
      goto LAB_0117bcc7;
    }
  }
  bVar6 = false;
LAB_0117bcc7: ;
  if ((*(int *)(param_1 + 0x50) == 0) || (*(int *)(param_1 + 0x54) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  uVar19 = 0;
  uVar17 = 0;
  if ((bVar15) || ((bVar9 && (bVar7)))) {
    uVar17 = 1;
  }
  if ((bVar10) || ((bVar2 && ((bVar7 || (bVar15)))))) {
    uVar19 = 1;
  }
  if (bVar4) {
    uVar19 = uVar19 | 0x10;
  }
  if (bVar11) {
    uVar17 = uVar17 | 0x10;
  }
  if (bVar3) {
    uVar17 = uVar17 | 2;
  }
  if (bVar12) {
    uVar19 = uVar19 | 2;
  }
  if (bVar5) {
    uVar17 = uVar17 | 4;
  }
  if (bVar6) {
    uVar19 = uVar19 | 4;
  }
  if ((bVar15) || (bVar7)) {
    uVar17 = uVar17 | 0x100;
    uVar19 = uVar19 | 0x100;
  }
  if (bVar13) {
    uVar17 = uVar17 | 0x200;
    uVar19 = uVar19 | 0x200;
  }
  local_2c = uVar17 | 0x800;
  local_28 = uVar19 | 0x800;
  if (bVar8) {
    piVar1 = *(int **)(param_1 + 0x50);
    X509_check_purpose_1ddbe0((int)piVar1,-1,0);
    if ((piVar1[10] & 2U) == 0) {
      uVar20 = 1;
      local_c = 1;
    }
    else {
      uVar20 = piVar1[0xb] & 8;
      local_c = piVar1[0xb] & 0x80;
    }
    piVar18 = FUN_0117da60(piVar1);
    if (piVar18 == (int *)0x0) {
      iVar21 = 0;
    }
    else {
      iVar21 = FUN_011911c0(piVar18);
    }
    FUN_01191780(piVar18);
    piVar1 = (int *)piVar1[1];
    if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
      iVar16 = 0;
    }
    else {
      iVar16 = FUN_0117fa60(*piVar1);
    }
    if (uVar20 != 0) {
      if ((((iVar16 == 8) || (iVar16 == 0x18c)) || (iVar16 == 7)) &&
         (local_2c = uVar17 | 0x940, iVar21 < 0xa4)) {
        local_28 = uVar19 | 0x940;
      }
      if ((iVar16 == 0x1a0) && (local_2c = local_2c | 0x4040, iVar21 < 0xa4)) {
        local_28 = local_28 | 0x4040;
      }
    }
    if (local_c != 0) {
      local_2c = local_2c | 0x4000;
      local_28 = local_28 | 0x4000;
    }
  }
  if (bVar14) {
    local_2c = local_2c | 0x80;
    local_28 = local_28 | 0x80;
  }
  *(uint *)(param_1 + 8) = local_2c;
  *(uint *)(param_1 + 0xc) = local_28;
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}
#undef local_2c
#undef local_28
#undef local_c

// FUN_0117beb0 @ 0x0117beb0 (SporeApp(V2).c:2153170)
undefined4 FUN_0117beb0(int *param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_2 + 0xc);
  iVar4 = 0;
  if ((*(byte *)(param_2 + 0x10) & 2) != 0) {
    piVar2 = FUN_0117da60(param_1);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar3 = FUN_011911c0(piVar2);
    FUN_01191780(piVar2);
    if (0xa3 < iVar3) {
      return 0;
    }
  }
  X509_check_purpose_1ddbe0((int)param_1,-1,0);
  piVar2 = (int *)param_1[1];
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    iVar4 = FUN_0117fa60(*piVar2);
  }
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 0x4000) == 0) {
      return 1;
    }
    if ((*(byte *)(param_1 + 10) & 2) == 0) {
      return 1;
    }
    if ((*(byte *)(param_1 + 0xb) & 0x80) != 0) {
      return 1;
    }
  }
  else if (((((*(byte *)(param_1 + 10) & 2) == 0) || ((*(byte *)(param_1 + 0xb) & 8) != 0)) &&
           (((uVar1 & 0x4000) == 0 || (iVar4 == 0x1a0)))) &&
          (((((uVar1 & 0x100) == 0 || (iVar4 == 8)) || (iVar4 == 0x18c)) || (iVar4 == 7)))) {
    return 1;
  }
  return 0;
}

// FUN_0117bf80 @ 0x0117bf80 (SporeApp(V2).c:2153217)
undefined4 FUN_0117bf80(int param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  FUN_0117bb50(iVar1,*(int *)(*(int *)(param_1 + 0x58) + 0x358));
  uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x358) + 0xc);
  if (((uVar2 & 0x40) != 0) || ((uVar2 & 0x4000) != 0)) {
    return *(undefined4 *)(iVar1 + 0x50);
  }
  if ((uVar2 & 2) != 0) {
    return *(undefined4 *)(iVar1 + 0x40);
  }
  if ((uVar2 & 4) != 0) {
    return *(undefined4 *)(iVar1 + 0x48);
  }
  if ((uVar2 & 0x200) != 0) {
    return *(undefined4 *)(iVar1 + 0x38);
  }
  if ((uVar2 & 0x100) != 0) {
    return *(undefined4 *)(iVar1 + 0x28 + (uint)(*(int *)(iVar1 + 0x28) == 0) * 8);
  }
  if ((uVar2 & 0x2000) == 0) {
    FUN_01180d50(0x14,0xb6,0x44,0,0);
  }
  return 0;
}

// FUN_0117c040 @ 0x0117c040 (SporeApp(V2).c:2153249)
int FUN_0117c040(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_2 + 0xc);
  iVar2 = *(int *)(param_1 + 0x94);
  if (((uVar1 & 0x200) == 0) || (iVar3 = *(int *)(iVar2 + 0x3c), iVar3 == 0)) {
    if ((uVar1 & 0x100) == 0) {
      if (((uVar1 & 0x4000) == 0) || (iVar3 = *(int *)(iVar2 + 0x54), iVar3 == 0)) {
        FUN_01180d50(0x14,0xb7,0x44,0,0);
        iVar3 = 0;
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x34);
      if (iVar3 == 0) {
        return *(int *)(iVar2 + 0x2c);
      }
    }
  }
  return iVar3;
}

// FUN_0117c0a0 @ 0x0117c0a0 (SporeApp(V2).c:2153277) [vcall_this]
void FUN_0117c0a0(int param_1, uint param_2)
{
  uint uVar1;
  char cVar2;
  int iVar3;
  __time64_t _Var4;
  
  if (*(int *)(*(byte **)(param_1 + 0xbc) + 0x44) != 0) {
    uVar1 = (*(int **)(param_1 + 0xd8))[8];
    if (((((uVar1 & param_2) != 0) && (*(int *)(param_1 + 0x6c) == 0)) &&
        (((uVar1 & 0x200) != 0 ||
         (iVar3 = FUN_01181d80(*(int **)(param_1 + 0xd8),*(byte **)(param_1 + 0xbc)), iVar3 != 0))))
       && (*(int *)(*(int *)(param_1 + 0xd8) + 0x28) != 0)) {
      FUN_011815d0((int *)(*(int *)(param_1 + 0xbc) + 0x9c),1,0xe,".\\ssl\\ssl_lib.c",0x78e);
      iVar3 = (**(code **)(*(int *)(param_1 + 0xd8) + 0x28))
                        ((void *)(param_1 + 0xd8), param_1,*(undefined4 *)(param_1 + 0xbc));
      if (iVar3 == 0) {
        FUN_01181750(*(byte **)(param_1 + 0xbc));
      }
    }
    if ((-1 < (char)uVar1) && ((uVar1 & param_2) == param_2)) {
      if ((param_2 & 1) == 0) {
        cVar2 = (char)*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x48);
      }
      else {
        cVar2 = (char)*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x3c);
      }
      if (cVar2 == -1) {
        _Var4 = _time64((__time64_t *)0x0);
        FUN_01181d00(*(int *)(param_1 + 0xd8),(int)_Var4);
      }
    }
  }
  return;
}

// SSL_SESSION_set_timeout @ 0x0117c190 (SporeApp(V2).c:2153316)
undefined4 SSL_SESSION_set_timeout(int param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  uVar3 = 0xffffffff;
  uVar2 = 1;
  if (piVar1 != param_2) {
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar3 = (uint)(*(int *)(param_1 + 0x20) == piVar1[5]);
    }
    if (*piVar1 == *param_2) {
      *(int **)(param_1 + 8) = param_2;
    }
    else {
      (*(code *)piVar1[3])(param_1);
      *(int **)(param_1 + 8) = param_2;
      uVar2 = (*(code *)param_2[1])(param_1);
    }
    if (uVar3 == 1) {
      *(int *)(param_1 + 0x20) = param_2[5];
      return uVar2;
    }
    if (uVar3 == 0) {
      *(int *)(param_1 + 0x20) = param_2[4];
    }
  }
  return uVar2;
}

// FUN_0117c200 @ 0x0117c200 (SporeApp(V2).c:2153351)
undefined4 FUN_0117c200(void)
{
  FUN_01180d50(0x14,0xc5,0x42,0,0);
  return 0;
}

// FUN_0117c280 @ 0x0117c280 (SporeApp(V2).c:2153360)
void FUN_0117c280(int param_1)
{
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    FUN_01176a20(*(int **)(param_1 + 0x7c));
    CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int **)(param_1 + 0x88) != (int *)0x0) {
    FUN_01176a20(*(int **)(param_1 + 0x88));
    CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    FUN_011968c0(*(int **)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    FUN_011968c0(*(int **)(param_1 + 0x90));
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}

// FUN_0117c300 @ 0x0117c300 (SporeApp(V2).c:2153386)
undefined4 FUN_0117c300(int param_1, int param_2)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 == (int *)0x0) {
    puVar1 = FUN_01196970();
    piVar2 = FUN_01177470((int)puVar1);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    *(int **)(param_1 + 0x14) = piVar2;
  }
  else if (piVar2 == *(int **)(param_1 + 0x10)) {
    iVar3 = FUN_011773d0(*(int **)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  FUN_01177260(piVar2,1,0,0);
  iVar3 = FUN_011774c0(piVar2,0x75,1,0);
  if (iVar3 == 0) {
    FUN_01180d50(0x14,0xb8,7,0,0);
    return 0;
  }
  if (param_2 == 0) {
    if (*(int **)(param_1 + 0x10) == piVar2) {
      iVar3 = FUN_011773d0(piVar2);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  else if (*(int **)(param_1 + 0x10) != piVar2) {
    piVar2 = FUN_01177380(piVar2,*(int **)(param_1 + 0x10));
    *(int **)(param_1 + 0x10) = piVar2;
    return 1;
  }
  return 1;
}

// FUN_0117c3b0 @ 0x0117c3b0 (SporeApp(V2).c:2153428)
void FUN_0117c3b0(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    if (*(int **)(param_1 + 0x14) == *(int **)(param_1 + 0x10)) {
      iVar1 = FUN_011773d0(*(int **)(param_1 + 0x10));
      *(int *)(param_1 + 0x10) = iVar1;
    }
    FUN_01176f10(*(int **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

// FUN_0117c3f0 @ 0x0117c3f0 (SporeApp(V2).c:2153446) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117c3f0_ghidra(int param_1, int param_2, int param_3)
{
  return (undefined4)FUN_01197250(*(int *)(param_1 + 0xc),param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117c400 @ 0x0117c400 (SporeApp(V2).c:2153455)
undefined4 FUN_0117c400(int param_1)
{
  return *(undefined4 *)(param_1 + 0x34);
}

// X509_free @ 0x0117c410 (SporeApp(V2).c:2153463)
undefined4 X509_free(int param_1)
{
  return *(undefined4 *)(param_1 + 0xe0);
}

// SSL_CTX_set_verify @ 0x0117c420 (SporeApp(V2).c:2153471) [vcall_this_explicit]
void SSL_CTX_set_verify(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x70))(param_1,6,param_2);
  return;
}

// FUN_0117c440 @ 0x0117c440 (SporeApp(V2).c:2153480) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_0117c440_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1[2] == 0) {
    FUN_01180d50(0x14,0xa4,0xbc,0,0);
    return 0;
  }
  iVar2 = FUN_01181ef0((int)param_1);
  if (iVar2 != 0) {
    FUN_01181750((byte *)param_1[0x2f]);
    param_1[0x2f] = 0;
  }
  param_1[0x34] = 0;
  param_1[0x1b] = 0;
  param_1[0xc] = 0;
  if (param_1[10] != 0) {
    FUN_01180d50(0x14,0xa4,0x44,0,0);
    return 0;
  }
  param_1[1] = 0;
  param_1[0xd] = (-(uint)(param_1[9] != 0) & 0x1000) + 0x1000 | 0x4000;
  uVar1 = *(undefined4 *)param_1[2];
  *param_1 = uVar1;
  param_1[0x41] = uVar1;
  param_1[6] = 1;
  param_1[0xe] = 0xf0;
  if (param_1[0xf] != 0) {
    FUN_011847b0(param_1[0xf]);
    param_1[0xf] = 0;
  }
  FUN_0117c280((int)param_1);
  param_1[0x40] = 0;
  if (((param_1[7] == 0) && (param_1[0x2f] == 0)) && (param_1[2] != *(int *)param_1[0x36])) {
    (**(code **)(param_1[2] + 0xc))((void *)(param_1 + 2), param_1);
    iVar2 = *(int *)param_1[0x36];
    param_1[2] = iVar2;
    iVar2 = (**(code **)(iVar2 + 4))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    (**(code **)(param_1[2] + 8))((void *)(param_1 + 2), param_1);
  }
  return 1;
}

// FUN_0117c560 @ 0x0117c560 (SporeApp(V2).c:2153532) [ci_lift, code_label, vcall_unknown_this]
undefined4 * FUN_0117c560_ghidra(int *param_1)
{
  extern uint LAB_0117c628();
  uint uVar1;
  undefined4 *_Dst;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_01180d50(0x14,0xba,0xc3,0,0);
    return (undefined4 *)0x0;
  }
  if (*param_1 == 0) {
    FUN_01180d50(0x14,0xba,0xe4,0,0);
    return (undefined4 *)0x0;
  }
  _Dst = (undefined4 *)ERR_put_error_166c90(0x108,".\\ssl\\ssl_lib.c",0xfe);
  if (_Dst != (undefined4 *)0x0) {
    memset(_Dst,0,0x108);
    _Dst[0x3d] = param_1[0x29];
    _Dst[0x3e] = param_1[0x2a];
    _Dst[0x3f] = param_1[0x2b];
    if ((int *)param_1[0x2c] == (int *)0x0) {
      _Dst[0x25] = 0;
  LAB_0117c628: ;
      _Dst[0x18] = param_1[0x2d];
      _Dst[0x19] = param_1[0x2e];
      _Dst[0x1a] = param_1[0x2f];
      _Dst[0x31] = param_1[0x30];
      uVar1 = param_1[0x31];
      _Dst[0x26] = uVar1;
      if (0x20 < uVar1) {
        EVP_CIPHER_CTX_nid();
      }
      piVar2 = param_1 + 0x32;
      piVar5 = _Dst + 0x27;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar5 = piVar5 + 1;
      }
      _Dst[0x32] = param_1[0x3a];
      _Dst[0x30] = param_1[0x3b];
      puVar3 = X509_VERIFY_PARAM_new_1da980();
      _Dst[0x1c] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_011944b0((int)puVar3,param_1[0x3c]);
        _Dst[0xb] = param_1[0x3d];
        FUN_011815d0(param_1 + 0x18,1,0xc,".\\ssl\\ssl_lib.c",0x134);
        _Dst[0x36] = param_1;
        _Dst[0x38] = 0;
        iVar4 = *param_1;
        _Dst[2] = iVar4;
        iVar4 = (**(code **)(iVar4 + 4))(_Dst);
        if (iVar4 != 0) {
          _Dst[0x3c] = 1;
          _Dst[9] = (uint)(*(code **)(*param_1 + 0x10) != FUN_0117c200);
          FUN_0117c440(_Dst);
          FUN_01184260();
          return _Dst;
        }
      }
    }
    else {
      piVar2 = FUN_01194940((int *)param_1[0x2c]);
      _Dst[0x25] = piVar2;
      if (piVar2 != (int *)0x0) goto LAB_0117c628;
    }
    if (_Dst[0x25] != 0) {
      FUN_01194b70(_Dst[0x25]);
    }
    if (_Dst[0x36] != 0) {
      FUN_0117ba10(_Dst[0x36]);
    }
    CRYPTO_free_1654c0(_Dst);
  }
  FUN_01180d50(0x14,0xba,0x41,0,0);
  return (undefined4 *)0x0;
}

// FUN_0117c790 @ 0x0117c790 (SporeApp(V2).c:2153616) [vcall_this]
void FUN_0117c790(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_011815d0((int *)(param_1 + 0xf0),-1,0x10,".\\ssl\\ssl_lib.c",0x1c2);
    if (iVar2 < 1) {
      if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
        FUN_01194300(*(undefined4 **)(param_1 + 0x70));
      }
      FUN_011842c0();
      if (*(int **)(param_1 + 0x14) != (int *)0x0) {
        if (*(int **)(param_1 + 0x14) == *(int **)(param_1 + 0x10)) {
          iVar2 = FUN_011773d0(*(int **)(param_1 + 0x10));
          *(int *)(param_1 + 0x10) = iVar2;
        }
        FUN_01176f10(*(int **)(param_1 + 0x14));
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (*(int **)(param_1 + 0xc) != (int *)0x0) {
        FUN_01177420(*(int **)(param_1 + 0xc));
      }
      piVar1 = *(int **)(param_1 + 0x10);
      if ((piVar1 != (int *)0x0) && (piVar1 != *(int **)(param_1 + 0xc))) {
        FUN_01177420(piVar1);
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_011847b0(*(int *)(param_1 + 0x3c));
      }
      if (*(int *)(param_1 + 0x74) != 0) {
        OPENSSL_NONPIC_relocated(*(int *)(param_1 + 0x74));
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        OPENSSL_NONPIC_relocated(*(int *)(param_1 + 0x78));
      }
      if (*(int *)(param_1 + 0xbc) != 0) {
        FUN_01181ef0(param_1);
        FUN_01181750(*(byte **)(param_1 + 0xbc));
      }
      FUN_0117c280(param_1);
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_01194b70(*(int *)(param_1 + 0x94));
      }
      if (*(int *)(param_1 + 0xd8) != 0) {
        FUN_0117ba10(*(int *)(param_1 + 0xd8));
      }
      if (*(int **)(param_1 + 0xec) != (int *)0x0) {
        sk_pop_free_1a43b0(*(int **)(param_1 + 0xec),FUN_01194f80);
      }
      if (*(int *)(param_1 + 8) != 0) {
        (**(code **)(*(int *)(param_1 + 8) + 0xc))((void *)(param_1 + 8), param_1);
      }
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_0117c8f0 @ 0x0117c8f0 (SporeApp(V2).c:2153678) [vcall_this]
undefined4 FUN_0117c8f0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_01180d50(0x14,0xe0,0x114,0,0);
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x34) & 0x3000) == 0) {
                    // WARNING: Could not recover jumptable at 0x0117c929. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x24))((void *)(param_1 + 8));
    return uVar1;
  }
  return 1;
}

// FUN_0117c940 @ 0x0117c940 (SporeApp(V2).c:2153698) [vcall_this]
uint FUN_0117c940(int *param_1, undefined4 param_2, uint param_3, int param_4)
{
  uint uVar1;
  
  switch(param_2) {
  case 0x10: ;
    param_1[0x1a] = param_4;
    return 1;
  case 0x11: ;
    break;
  default: ;
    uVar1 = (**(code **)(param_1[2] + 0x40))((void *)(param_1 + 2), param_1,param_2,param_3,param_4);
    return uVar1;
  case 0x20: ;
    param_1[0x3d] = param_1[0x3d] | param_3;
    return param_1[0x3d];
  case 0x21: ;
    param_1[0x3e] = param_1[0x3e] | param_3;
    return param_1[0x3e];
  case 0x28: ;
    return param_1[0x18];
  case 0x29: ;
    uVar1 = param_1[0x18];
    param_1[0x18] = param_3;
    return uVar1;
  case 0x32: ;
    return param_1[0x3f];
  case 0x33: ;
    uVar1 = param_1[0x3f];
    param_1[0x3f] = param_3;
    return uVar1;
  }
  if (*param_1 == 0xfeff) {
    *(uint *)(param_1[0x17] + 0xc4) = param_3;
    return param_3;
  }
  return 0;
}

// SSLv23_client_method @ 0x0117ca60 (SporeApp(V2).c:2153740) [ci_lift, code_label, reloc_const, vcall_unknown_this]
int * SSLv23_client_method_ghidra(int param_1)
{
  extern uint LAB_0117b9d0();
  extern uint LAB_0117ba00();
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *_Dst;
  uint uVar4;
  
  _Dst = (int *)0x0;
  if (param_1 == 0) {
    FUN_01180d50(0x14,0xa9,0xc4,0,0);
    return (int *)0x0;
  }
  iVar1 = FUN_01194840();
  if (iVar1 < 0) {
    FUN_01180d50(0x14,0xa9,0x10d,0,0);
    uVar4 = 0x41;
    goto LAB_0117cc9f;
  }
  _Dst = (int *)ERR_put_error_166c90(0xf8,".\\ssl\\ssl_lib.c",0x56b);
  if (_Dst != (int *)0x0) {
    memset(_Dst,0,0xf8);
    *_Dst = param_1;
    _Dst[3] = 0;
    _Dst[8] = 2;
    _Dst[5] = 0x5000;
    _Dst[6] = 0;
    _Dst[7] = 0;
    iVar1 = (**(code **)(param_1 + 0x60))();
    _Dst[9] = iVar1;
    _Dst[10] = 0;
    _Dst[0xb] = 0;
    _Dst[0xc] = 0;
    _Dst[0x3b] = 0;
    memset(_Dst + 0xd,0,0x2c);
    _Dst[0x18] = 1;
    _Dst[0x3d] = 0;
    _Dst[0x27] = 0;
    _Dst[0x19] = 0;
    _Dst[0x1a] = 0;
    _Dst[0x2b] = 0x19000;
    _Dst[0x2d] = 0;
    _Dst[0x2e] = 0;
    _Dst[0x2f] = 0;
    _Dst[0x30] = 0;
    _Dst[0x31] = 0;
    _Dst[0x3a] = 0;
    piVar2 = FUN_011948f0();
    _Dst[0x2c] = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      _Dst[0x1b] = 0;
      _Dst[0x1c] = 0;
      _Dst[0x1d] = 0;
      _Dst[0x1e] = 0;
      _Dst[0x1f] = 0;
      piVar2 = FUN_01194090(&LAB_0117b9d0,&LAB_0117ba00);
      _Dst[4] = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        puVar3 = FUN_01195420();
        _Dst[3] = (int)puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_01193a90(*_Dst,_Dst + 1,_Dst + 2,"AES:ALL:!aNULL:!eNULL:+RC4:@STRENGTH");
          puVar3 = (undefined4 *)_Dst[1];
          if (puVar3 != (undefined4 *)0x0) {
            iVar1 = ASN1_item_d2i(puVar3);
            if (0 < iVar1) {
              puVar3 = X509_VERIFY_PARAM_new_1da980();
              _Dst[0x3c] = (int)puVar3;
              if (puVar3 != (undefined4 *)0x0) {
                iVar1 = FUN_011973b0(((int)GIMG(0x14dff48)));
                _Dst[0x22] = iVar1;
                if (iVar1 == 0) {
                  uVar4 = 0xf1;
                  goto LAB_0117cc9f;
                }
                iVar1 = FUN_011973b0(((int)GIMG(0x14dff3c)));
                _Dst[0x23] = iVar1;
                if (iVar1 == 0) {
                  uVar4 = 0xf2;
                  goto LAB_0117cc9f;
                }
                iVar1 = FUN_011973b0(((int)GIMG(0x14dff30)));
                _Dst[0x24] = iVar1;
                if (iVar1 == 0) {
                  uVar4 = 0xf3;
                  goto LAB_0117cc9f;
                }
                iVar1 = sk_set();
                _Dst[0x28] = iVar1;
                if (iVar1 != 0) {
                  FUN_01184260();
                  _Dst[0x25] = 0;
                  iVar1 = SSL_COMP_get_compression_methods_1da820();
                  _Dst[0x26] = iVar1;
                  return _Dst;
                }
              }
              goto LAB_0117cc69;
            }
          }
          uVar4 = 0xa1;
          goto LAB_0117cc9f;
        }
      }
    }
  }
LAB_0117cc69: ;
  uVar4 = 0x41;
LAB_0117cc9f: ;
  FUN_01180d50(0x14,0xa9,uVar4,0,0);
  if (_Dst != (int *)0x0) {
    FUN_0117ba10((int)_Dst);
  }
  return (int *)0x0;
}

// FUN_0117ccd0 @ 0x0117ccd0 (SporeApp(V2).c:2153859) [code_label]
int FUN_0117ccd0(int *param_1, int param_2)
{
  extern uint LAB_0117cd8c();
  uint uVar1;
  int iVar2;
  
  if (0 < param_2) {
    return 0;
  }
  uVar1 = FUN_01181100();
  if (uVar1 != 0) {
    return (uint)((uVar1 & 0xff000000) == 0x2000000) * 4 + 1;
  }
  if (param_2 < 0) {
    if (param_1[6] == 3) {
      iVar2 = param_1[3];
      uVar1 = BIO_test_flags_0b3260(iVar2,1);
      if (uVar1 != 0) {
        return 2;
      }
      uVar1 = BIO_test_flags_0b3260(iVar2,2);
      if (uVar1 != 0) {
        return 3;
      }
      uVar1 = BIO_test_flags_0b3260(iVar2,4);
      if (uVar1 != 0) goto LAB_0117cd8c;
    }
    if (param_1[6] == 2) {
      iVar2 = param_1[4];
      uVar1 = BIO_test_flags_0b3260(iVar2,2);
      if (uVar1 != 0) {
        return 3;
      }
      uVar1 = BIO_test_flags_0b3260(iVar2,1);
      if (uVar1 != 0) {
        return 2;
      }
      uVar1 = BIO_test_flags_0b3260(iVar2,4);
      if (uVar1 != 0) {
LAB_0117cd8c: ;
        iVar2 = X509_REQ_get_attr_by_OBJ(iVar2);
        if (iVar2 == 2) {
          return 7;
        }
        return (-(uint)(iVar2 != 3) & 0xfffffffd) + 8;
      }
    }
    if (param_1[6] == 4) {
      return 4;
    }
  }
  if (param_2 == 0) {
    if (*param_1 == 2) {
      return 6;
    }
    if (((*(byte *)(param_1 + 0xc) & 2) != 0) && (*(int *)(param_1[0x16] + 0x1a8) == 0)) {
      return 6;
    }
  }
  return 5;
}

// FUN_0117cdf0 @ 0x0117cdf0 (SporeApp(V2).c:2153923) [vcall_this]
void FUN_0117cdf0(int param_1)
{
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0x6000;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    FUN_0117c280(param_1);
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x10))((void *)(param_1 + 8), param_1);
  return;
}

// FUN_0117ce30 @ 0x0117ce30 (SporeApp(V2).c:2153939) [vcall_this]
void FUN_0117ce30(int param_1)
{
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0x5000;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    FUN_0117c280(param_1);
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x14))((void *)(param_1 + 8), param_1);
  return;
}

// FUN_0117cf40 @ 0x0117cf40 (SporeApp(V2).c:2153955) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117cf40_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117cf60 @ 0x0117cf60 (SporeApp(V2).c:2153964) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117cf60_ghidra(undefined4 param_1, int *param_2)
{
  return (undefined4)FUN_011980b0(param_1,param_2,(uint *)&DAT_014e0110);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117cf90 @ 0x0117cf90 (SporeApp(V2).c:2153973) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117cf90_ghidra(void)
{
  return (undefined4)ASN1_item_free_1e0b30();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117d010 @ 0x0117d010 (SporeApp(V2).c:2153982) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117d010_ghidra(undefined4 *param_1)
{
  if (param_1 == (undefined4 *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)ASN1_item_d2i((undefined4 *)*param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117d030 @ 0x0117d030 (SporeApp(V2).c:2153994)
int FUN_0117d030(undefined4 *param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_3 < 0) {
    param_3 = -1;
  }
  piVar1 = (int *)*param_1;
  iVar2 = ASN1_item_d2i(piVar1);
  do {
    param_3 = param_3 + 1;
    if (iVar2 <= param_3) {
      return -1;
    }
    piVar3 = (int *)sk_value(piVar1,param_3);
    uVar4 = FUN_01199300(*piVar3,param_2);
  } while (uVar4 != 0);
  return param_3;
}

// FUN_0117d090 @ 0x0117d090 (SporeApp(V2).c:2154023)
undefined4 FUN_0117d090(undefined4 *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = ASN1_item_d2i((undefined4 *)*param_1);
    if ((param_2 < iVar1) && (-1 < param_2)) {
      uVar2 = sk_value((int *)*param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}

// FUN_0117d0d0 @ 0x0117d0d0 (SporeApp(V2).c:2154041)
int FUN_0117d0d0(undefined4 *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar2 = ASN1_item_d2i((undefined4 *)*param_1), param_2 < iVar2)) && (-1 < param_2)) {
    piVar1 = (int *)*param_1;
    iVar2 = X509v3_get_ext_by_NID(piVar1,param_2);
    iVar3 = ASN1_item_d2i(piVar1);
    param_1[1] = 1;
    if (param_2 != iVar3) {
      if (param_2 == 0) {
        iVar4 = *(int *)(iVar2 + 8) + -1;
      }
      else {
        iVar4 = sk_value(piVar1,param_2 + -1);
        iVar4 = *(int *)(iVar4 + 8);
      }
      iVar5 = sk_value(piVar1,param_2);
      if (iVar4 + 1 < *(int *)(iVar5 + 8)) {
        for (; param_2 < iVar3; param_2 = param_2 + 1) {
          iVar4 = sk_value(piVar1,param_2);
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
        }
      }
    }
    return iVar2;
  }
  return 0;
}

// FUN_0117d180 @ 0x0117d180 (SporeApp(V2).c:2154079) [ci_lift]
undefined4 FUN_0117d180_ghidra(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar1 = (int *)*param_1;
  iVar2 = ASN1_item_d2i(piVar1);
  if ((iVar2 < param_3) || (param_3 < 0)) {
    param_3 = iVar2;
  }
  param_1[1] = 1;
  if (param_4 == -1) {
    if (param_3 == 0) {
      iVar2 = 0;
      bVar4 = true;
    }
    else {
      iVar2 = sk_value(piVar1,param_3 + -1);
      iVar2 = *(int *)(iVar2 + 8);
      bVar4 = false;
    }
  }
  else {
    if (param_3 < iVar2) {
      iVar2 = sk_value(piVar1,param_3);
      iVar2 = *(int *)(iVar2 + 8);
    }
    else if (param_3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = sk_value(piVar1,param_3 + -1);
      iVar2 = *(int *)(iVar2 + 8) + 1;
    }
    bVar4 = iVar2 == 0;
  }
  iVar3 = FUN_01194f10(param_2);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar2;
    iVar2 = X509_NAME_ENTRY_dup(piVar1,iVar3,param_3);
    if (iVar2 != 0) {
      if (bVar4) {
        iVar2 = ASN1_item_d2i(piVar1);
        while (param_3 + 1 < iVar2) {
          iVar3 = sk_value(piVar1,param_3);
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
          param_3 = param_3 + 1;
        }
      }
      return 1;
    }
    FUN_01180d50(0xb,0x71,0x41,0,0);
    FUN_01194ef0();
  }
  return 0;
}

// FUN_0117d2a0 @ 0x0117d2a0 (SporeApp(V2).c:2154144)
bool FUN_0117d2a0(int *param_1, uint param_2, byte *param_3, size_t param_4)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    if ((param_3 != (byte *)0x0) || (param_4 == 0)) {
      if ((0 < (int)param_2) && ((param_2 & 0x1000) != 0)) {
        iVar2 = FUN_0117fa60(*param_1);
        iVar2 = FUN_0119a230(param_1 + 1,param_3,param_4,param_2,iVar2);
        return iVar2 != 0;
      }
      if ((int)param_4 < 0) {
        pbVar3 = param_3;
        do {
          bVar1 = *pbVar3;
          pbVar3 = pbVar3 + 1;
        } while (bVar1 != 0);
        param_4 = (int)pbVar3 - (int)(param_3 + 1);
      }
      iVar2 = FUN_01199cb0((size_t *)param_1[1],(char *)param_3,param_4);
      if (iVar2 == 0) {
        return false;
      }
      if (param_2 != 0xffffffff) {
        if (param_2 == 0xfffffffe) {
          uVar4 = ASN1_PRINTABLE_type_1e1970(param_3,param_4);
          *(undefined4 *)(param_1[1] + 4) = uVar4;
          return true;
        }
        *(uint *)(param_1[1] + 4) = param_2;
      }
      return true;
    }
  }
  return false;
}

// FUN_0117d360 @ 0x0117d360 (SporeApp(V2).c:2154187)
undefined4 FUN_0117d360(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 4);
}

// FUN_0117d370 @ 0x0117d370 (SporeApp(V2).c:2154198)
size_t FUN_0117d370(undefined4 *param_1, int param_2, void *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  size_t sVar3;
  size_t *psVar4;
  size_t _Size;
  
  iVar1 = FUN_0117d030(param_1,param_2,-1);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = ASN1_item_d2i((undefined4 *)*param_1);
    if (iVar1 < iVar2) {
      iVar1 = sk_value((int *)*param_1,iVar1);
      if (iVar1 != 0) {
        psVar4 = *(size_t **)(iVar1 + 4);
        goto LAB_0117d3bc;
      }
    }
  }
  psVar4 = (size_t *)0x0;
LAB_0117d3bc: ;
  sVar3 = *psVar4;
  _Size = param_4 - 1U;
  if ((int)sVar3 <= (int)(param_4 - 1U)) {
    _Size = sVar3;
  }
  if (param_3 != (void *)0x0) {
    memcpy(param_3,(void *)psVar4[2],_Size);
    *(undefined1 *)(_Size + (int)param_3) = 0;
    sVar3 = _Size;
  }
  return sVar3;
}

// FUN_0117d3f0 @ 0x0117d3f0 (SporeApp(V2).c:2154238)
int FUN_0117d3f0(undefined4 *param_1, uint param_2, int param_3)
{
  undefined **ppuVar1;
  int iVar2;
  
  ppuVar1 = FUN_0117f770(param_2);
  if (ppuVar1 == (undefined **)0x0) {
    return -2;
  }
  iVar2 = FUN_0117d030(param_1,(int)ppuVar1,param_3);
  return iVar2;
}

// FUN_0117d410 @ 0x0117d410 (SporeApp(V2).c:2154254) [ci_lift, regvars]
int * FUN_0117d410_ghidra(int *param_1, undefined4 *param_2, uint param_3, byte *param_4, size_t param_5)
{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined3 extraout_var;
  
  if ((param_1 == (int *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) {
    piVar2 = (int *)FUN_01194ee0();
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_01180d50(0xb,0x73,0x43,0,0);
  }
  else {
    ASN1_BIT_STRING_free((int *)*piVar2);
    puVar3 = OBJ_dup_1e17c0(param_2);
    *piVar2 = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      bVar1 = FUN_0117d2a0(piVar2,param_3,param_4,param_5);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
          *param_1 = (int)piVar2;
        }
        return piVar2;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (piVar2 != (int *)*param_1)) {
    FUN_01194ef0();
  }
  return (int *)0x0;
}

// FUN_0117d4b0 @ 0x0117d4b0 (SporeApp(V2).c:2154294)
size_t FUN_0117d4b0(undefined4 *param_1, uint param_2, void *param_3, int param_4)
{
  undefined **ppuVar1;
  size_t sVar2;
  
  ppuVar1 = FUN_0117f770(param_2);
  if (ppuVar1 == (undefined **)0x0) {
    return 0xffffffff;
  }
  sVar2 = FUN_0117d370(param_1,(int)ppuVar1,param_3,param_4);
  return sVar2;
}

// FUN_0117d4d0 @ 0x0117d4d0 (SporeApp(V2).c:2154310)
int * FUN_0117d4d0(int *param_1, byte *param_2, uint param_3, byte *param_4, size_t param_5)
{
  undefined **ppuVar1;
  int *piVar2;
  
  ppuVar1 = OBJ_txt2obj_1a6e80(param_2,(undefined1 *)0x0);
  if (ppuVar1 == (undefined **)0x0) {
    FUN_01180d50(0xb,0x83,0x77,0,0);
    FUN_01180a70(2);
    return (int *)0x0;
  }
  piVar2 = FUN_0117d410(param_1,ppuVar1,param_3,param_4,param_5);
  ASN1_BIT_STRING_free((int *)ppuVar1);
  return piVar2;
}

// FUN_0117d590 @ 0x0117d590 (SporeApp(V2).c:2154348)
undefined4 FUN_0117d590(int *param_1)
{
  return *(undefined4 *)(*param_1 + 0xc);
}

// C_03CBFPEBNE_DNS_AA @ 0x0117d5a0 (SporeApp(V2).c:2154356)
undefined4 C_03CBFPEBNE_DNS_AA(int *param_1)
{
  return *(undefined4 *)(*param_1 + 0x14);
}

// FUN_0117d5b0 @ 0x0117d5b0 (SporeApp(V2).c:2154364)
undefined4 FUN_0117d5b0(int *param_1)
{
  return *(undefined4 *)(*param_1 + 4);
}

// FUN_0117d5c0 @ 0x0117d5c0 (SporeApp(V2).c:2154372)
uint FUN_0117d5c0(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  X509_check_purpose_1ddbe0(param_1,-1,0);
  X509_check_purpose_1ddbe0(param_2,-1,0);
  uVar1 = 0x14;
  pbVar3 = (byte *)(param_2 + 0x44);
  pbVar4 = (byte *)(param_1 + 0x44);
  do {
    if (*(int *)pbVar4 != *(int *)pbVar3) {
      iVar2 = (uint)*pbVar4 - (uint)*pbVar3;
      if (((iVar2 == 0) && (iVar2 = (uint)pbVar4[1] - (uint)pbVar3[1], iVar2 == 0)) &&
         (iVar2 = (uint)pbVar4[2] - (uint)pbVar3[2], iVar2 == 0)) {
        iVar2 = (uint)pbVar4[3] - (uint)pbVar3[3];
      }
      return iVar2 >> 0x1f | 1;
    }
    uVar1 = uVar1 - 4;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar1);
  return 0;
}

// FUN_0117d640 @ 0x0117d640 (SporeApp(V2).c:2154403)
int FUN_0117d640(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 != *param_2) {
    return iVar1 - *param_2;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar1 = tolower((uint)*(byte *)(param_1[2] + iVar3));
      iVar2 = tolower((uint)*(byte *)(param_2[2] + iVar3));
      if (iVar1 != iVar2) {
        return iVar1 - iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  return 0;
}

// FUN_0117d6a0 @ 0x0117d6a0 (SporeApp(V2).c:2154430) [ci_lift, code_label, regvars]
int FUN_0117d6a0_ghidra(int *param_1)
{
  extern uint LAB_0117d7d9();
  int *in_EAX;
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  
  pbVar3 = (byte *)in_EAX[2];
  pbVar4 = (byte *)param_1[2];
  iVar5 = *param_1;
  iVar6 = *in_EAX;
  while ((0 < iVar5 && (iVar1 = isspace((uint)*pbVar4), iVar1 != 0))) {
    iVar5 = iVar5 + -1;
    pbVar4 = pbVar4 + 1;
  }
  while ((0 < iVar6 && (iVar1 = isspace((uint)*pbVar3), iVar1 != 0))) {
    iVar6 = iVar6 + -1;
    pbVar3 = pbVar3 + 1;
  }
  while ((0 < iVar5 && (iVar1 = isspace((uint)pbVar4[iVar5 + -1]), iVar1 != 0))) {
    iVar5 = iVar5 + -1;
  }
  while ((0 < iVar6 && (iVar1 = isspace((uint)pbVar3[iVar6 + -1]), iVar1 != 0))) {
    iVar6 = iVar6 + -1;
  }
  do {
    if (iVar5 < 1) {
LAB_0117d7dd: ;
      if (iVar6 < 1) {
        return 0;
      }
      return iVar5 - iVar6;
    }
    if (iVar6 < 1) {
LAB_0117d7d9: ;
      if (0 < iVar5) return iVar5 - iVar6;
      goto LAB_0117d7dd;
    }
    iVar1 = tolower((uint)*pbVar4);
    iVar2 = tolower((uint)*pbVar3);
    if (iVar1 != iVar2) {
      return iVar1 - iVar2;
    }
    iVar5 = iVar5 + -1;
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    iVar6 = iVar6 + -1;
    if (iVar5 < 1) goto LAB_0117d7dd;
    if (iVar6 < 1) goto LAB_0117d7d9;
    iVar1 = isspace((uint)*pbVar4);
    if ((iVar1 != 0) && (iVar1 = isspace((uint)*pbVar3), iVar1 != 0)) {
      do {
        iVar1 = isspace((uint)*pbVar4);
        if (iVar1 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar4 = pbVar4 + 1;
      } while (0 < iVar5);
      do {
        iVar1 = isspace((uint)*pbVar3);
        if (iVar1 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar3 = pbVar3 + 1;
      } while (0 < iVar6);
    }
  } while( true );
}

// FUN_0117d800 @ 0x0117d800 (SporeApp(V2).c:2154504) [ci_lift, code_label, regvars]
uint FUN_0117d800_ghidra(undefined4 param_1, int *param_2)
{
  extern uint LAB_0117d82f();
  uint *in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar3 = *in_EAX;
  uVar1 = uVar3 - *param_2;
  if (uVar1 == 0) {
    pbVar4 = (byte *)param_2[2];
    pbVar5 = (byte *)in_EAX[2];
    for (; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0117d82f;
      pbVar4 = pbVar4 + 4;
      pbVar5 = pbVar5 + 4;
    }
    if (uVar3 != 0) {
LAB_0117d82f: ;
      iVar2 = (uint)*pbVar5 - (uint)*pbVar4;
      if (iVar2 != 0) goto LAB_0117d86a;
      if (1 < uVar3) {
        iVar2 = (uint)pbVar5[1] - (uint)pbVar4[1];
        if (iVar2 != 0) goto LAB_0117d86a;
        if (2 < uVar3) {
          iVar2 = (uint)pbVar5[2] - (uint)pbVar4[2];
          if (iVar2 != 0) {
LAB_0117d86a: ;
            return iVar2 >> 0x1f | 1;
          }
          if (3 < uVar3) {
            iVar2 = (uint)pbVar5[3] - (uint)pbVar4[3];
            goto LAB_0117d86a;
          }
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_0117d880 @ 0x0117d880 (SporeApp(V2).c:2154551) [ci_lift, regvars]
uint FUN_0117d880_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *extraout_ECX;
  int *extraout_ECX_00;
  uint uVar8;
  
  iVar1 = ASN1_item_d2i((undefined4 *)*param_1);
  iVar2 = ASN1_item_d2i((undefined4 *)*param_2);
  if (iVar1 - iVar2 != 0) {
    return iVar1 - iVar2;
  }
  iVar1 = ASN1_item_d2i((undefined4 *)*param_1);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      iVar1 = ASN1_item_d2i((undefined4 *)*param_1);
      do {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
          return 0;
        }
        piVar6 = (int *)sk_value((int *)*param_1,iVar1);
        piVar3 = (int *)sk_value((int *)*param_2,iVar1);
        uVar4 = FUN_01199300(*piVar6,*piVar3);
      } while (uVar4 == 0);
      return uVar4;
    }
    piVar3 = (int *)sk_value((int *)*param_1,iVar1);
    iVar2 = sk_value((int *)*param_2,iVar1);
    piVar6 = (int *)piVar3[1];
    uVar4 = piVar6[1];
    uVar8 = uVar4 - *(int *)(*(int *)(iVar2 + 4) + 4);
    if (uVar8 == 0) {
      if (uVar4 == 0x13) {
        uVar4 = FUN_0117d6a0(piVar6);
      }
      else {
        if ((uVar4 != 0x16) ||
           (iVar7 = FUN_0117fa60(*piVar3), piVar6 = extraout_ECX_00, iVar7 != 0x30))
        goto LAB_0117d925;
        uVar4 = FUN_0117d640((int *)piVar3[1],*(int **)(iVar2 + 4));
      }
    }
    else {
      uVar4 = FUN_0117e080(uVar4);
      uVar5 = FUN_0117e080(*(uint *)(*(int *)(iVar2 + 4) + 4));
      if (((uVar4 & 0x2006) == 0) || (piVar6 = extraout_ECX, (uVar5 & 0x2006) == 0)) {
        return uVar8;
      }
LAB_0117d925: ;
      uVar4 = FUN_0117d800(piVar6,*(int **)(iVar2 + 4));
    }
    if (uVar4 != 0) {
      return uVar4;
    }
    uVar4 = piVar3[2] - *(int *)(iVar2 + 8);
    if (uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}

// FUN_0117d9e0 @ 0x0117d9e0 (SporeApp(V2).c:2154623) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_0117d9e0(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_14;
  FUN_01194f50(param_1,(int *)0x0);
  puVar1 = *(undefined4 **)(param_1 + 8);
  iVar3 = 0;
  piVar2 = (int *)FUN_0119a6f0();
  lib_openssl_EVP_Digest(puVar1[1],*puVar1,local_14,(undefined4 *)0x0,piVar2,iVar3);
  __security_check_cookie(local_4 ^ (uint)local_14);
  return;
}
#undef local_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_0117da60 @ 0x0117da60 (SporeApp(V2).c:2154644)
int * FUN_0117da60(int *param_1)
{
  int *piVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    piVar1 = FUN_011918c0(*(int **)(*param_1 + 0x18));
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_0117da80 @ 0x0117da80 (SporeApp(V2).c:2154658)
undefined4 FUN_0117da80(int *param_1, int *param_2)
{
  int *piVar1;
  uint uVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_011918c0(*(int **)(*param_1 + 0x18));
  }
  uVar2 = FUN_011913a0(piVar1,param_2);
  switch(uVar2) {
  case 0: ;
    uVar2 = 0x74;
    break;
  case 1: ;
    FUN_01191780(piVar1);
    return 1;
  case 0xfffffffe: ;
    if (*param_2 == 0x198) {
      uVar2 = 0x10;
    }
    else if (*param_2 == 0x1c) {
      uVar2 = 0x72;
    }
    else {
      uVar2 = 0x75;
    }
    break;
  case 0xffffffff: ;
    uVar2 = 0x73;
    break;
  default: ;
    goto switchD_0117dabb_default;
  }
  FUN_01180d50(0xb,0x80,uVar2,0,0);
switchD_0117dabb_default: ;
  FUN_01191780(piVar1);
  return 0;
}

// FUN_0117db30 @ 0x0117db30 (SporeApp(V2).c:2154703) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117db30_ghidra(int *param_1, int *param_2)
{
  return (undefined4)FUN_0117d880(*(undefined4 **)(*param_1 + 0x14),*(undefined4 **)(*param_2 + 0x14));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0117db50 @ 0x0117db50 (SporeApp(V2).c:2154712) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0117db50_ghidra(int *param_1, int *param_2)
{
  return (undefined4)FUN_0117d880(*(undefined4 **)(*param_1 + 8),*(undefined4 **)(*param_2 + 8));
  return GHIDRA_UNKNOWN_RET;
}

// sk_set_cmp_func @ 0x0117db70 (SporeApp(V2).c:2154721)
void sk_set_cmp_func(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = param_2;
  if (iVar1 != param_2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

// sk_new_1a3ed0 @ 0x0117db90 (SporeApp(V2).c:2154736)
undefined4 * sk_new_1a3ed0(undefined4 param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x14,".\\crypto\\stack\\stack.c",0x7d);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)ERR_put_error_166c90(0x10,".\\crypto\\stack\\stack.c",0x7f);
    puVar1[1] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar1[1] + 4) = 0;
      *(undefined4 *)(puVar1[1] + 8) = 0;
      *(undefined4 *)(puVar1[1] + 0xc) = 0;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[4] = param_1;
      puVar1[3] = 4;
      return puVar1;
    }
    CRYPTO_free_1654c0(puVar1);
  }
  return (undefined4 *)0x0;
}

// X509_NAME_ENTRY_dup @ 0x0117dc00 (SporeApp(V2).c:2154764)
int X509_NAME_ENTRY_dup(int *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[3] <= *param_1 + 1) {
    puVar3 = CRYPTO_realloc_clean(param_1[1],param_1[3] * 8,".\\crypto\\stack\\stack.c",0x96);
    if (puVar3 == (undefined1 *)0x0) {
      return 0;
    }
    param_1[1] = (int)puVar3;
    param_1[3] = param_1[3] * 2;
  }
  iVar4 = *param_1;
  if ((param_3 < iVar4) && (-1 < param_3)) {
    iVar2 = param_1[1];
    iVar1 = iVar2 + 4;
    if (param_3 <= iVar4) {
      puVar5 = (undefined4 *)(iVar1 + iVar4 * 4);
      iVar4 = (iVar4 - param_3) + 1;
      do {
        *puVar5 = *(undefined4 *)((iVar2 - iVar1) + (int)puVar5);
        puVar5 = puVar5 + -1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(undefined4 *)(param_1[1] + param_3 * 4) = param_2;
    *param_1 = *param_1 + 1;
    param_1[2] = 0;
    return *param_1;
  }
  *(undefined4 *)(param_1[1] + iVar4 * 4) = param_2;
  *param_1 = *param_1 + 1;
  param_1[2] = 0;
  return *param_1;
}

// X509v3_get_ext_by_NID @ 0x0117dcb0 (SporeApp(V2).c:2154810)
undefined4 X509v3_get_ext_by_NID(int *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (iVar1 = *param_1, param_2 < iVar1)) {
    uVar2 = *(undefined4 *)(param_1[1] + param_2 * 4);
    for (; param_2 < iVar1 + -1; param_2 = param_2 + 1) {
      *(undefined4 *)(param_1[1] + param_2 * 4) = *(undefined4 *)(param_1[1] + 4 + param_2 * 4);
    }
    *param_1 = *param_1 + -1;
    return uVar2;
  }
  return 0;
}

// lh_doall @ 0x0117dd00 (SporeApp(V2).c:2154829) [ci_lift, ret_tailcall, unknown_ret]
undefined4 lh_doall_ghidra(int *param_1, undefined4 param_2)
{
  return (undefined4)X509_NAME_ENTRY_dup(param_1,param_2,*param_1);
  return GHIDRA_UNKNOWN_RET;
}

// sk_shift_1a4080 @ 0x0117dd20 (SporeApp(V2).c:2154838)
undefined4 sk_shift_1a4080(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((param_1 != (int *)0x0) && (iVar3 = *param_1, 0 < iVar3)) {
    uVar4 = *(undefined4 *)param_1[1];
    if ((iVar3 != 1) && (iVar5 = 0, 0 < iVar3 + -1)) {
      do {
        iVar2 = iVar5 * 4;
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(param_1[1] + iVar1) = *(undefined4 *)(param_1[1] + 4 + iVar2);
      } while (iVar5 < iVar3 + -1);
    }
    *param_1 = *param_1 + -1;
    return uVar4;
  }
  return 0;
}

// FUN_0117dd60 @ 0x0117dd60 (SporeApp(V2).c:2154865)
undefined4 FUN_0117dd60(int *param_1)
{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    uVar1 = X509v3_get_ext_by_NID(param_1,*param_1 + -1);
    return uVar1;
  }
  return 0;
}

// FUN_0117dd80 @ 0x0117dd80 (SporeApp(V2).c:2154879)
void FUN_0117dd80(int *param_1)
{
  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    memset((void *)param_1[1],0,*param_1 * 4);
    *param_1 = 0;
  }
  return;
}

// OPENSSL_NONPIC_relocated @ 0x0117ddb0 (SporeApp(V2).c:2154891)
void OPENSSL_NONPIC_relocated(int param_1)
{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      CRYPTO_free_1654c0(*(int *)(param_1 + 4));
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// ASN1_item_d2i @ 0x0117dde0 (SporeApp(V2).c:2154905)
undefined4 ASN1_item_d2i(undefined4 *param_1)
{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}

// sk_value @ 0x0117ddf0 (SporeApp(V2).c:2154916)
undefined4 sk_value(int *param_1, int param_2)
{
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *param_1)) {
    return *(undefined4 *)(param_1[1] + param_2 * 4);
  }
  return 0;
}

// sk_set_1a4160 @ 0x0117de10 (SporeApp(V2).c:2154927)
undefined4 sk_set_1a4160(int *param_1, int param_2, undefined4 param_3)
{
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *param_1)) {
    *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
    return param_3;
  }
  return 0;
}

// FUN_0117de40 @ 0x0117de40 (SporeApp(V2).c:2154939)
void FUN_0117de40(size_t *param_1)
{
  if ((param_1 != (size_t *)0x0) && (param_1[2] == 0)) {
    qsort((void *)param_1[1],*param_1,4,(_PtFuncCompare *)param_1[4]);
    param_1[2] = 1;
  }
  return;
}

// sk_is_sorted_1a41c0 @ 0x0117de70 (SporeApp(V2).c:2154951)
undefined4 sk_is_sorted_1a41c0(int param_1)
{
  if (param_1 == 0) {
    return 1;
  }
  return *(undefined4 *)(param_1 + 8);
}

// FUN_0117de90 @ 0x0117de90 (SporeApp(V2).c:2154962)
int * FUN_0117de90(int *param_1)
{
  int *piVar1;
  undefined1 *_Dst;
  
  piVar1 = sk_new_1a3ed0(param_1[4]);
  if (piVar1 != (int *)0x0) {
    _Dst = CRYPTO_realloc_clean(piVar1[1],param_1[3] * 4,".\\crypto\\stack\\stack.c",99);
    if (_Dst != (undefined1 *)0x0) {
      piVar1[1] = (int)_Dst;
      *piVar1 = *param_1;
      memcpy(_Dst,(void *)param_1[1],*param_1 * 4);
      piVar1[2] = param_1[2];
      piVar1[3] = param_1[3];
      piVar1[4] = param_1[4];
      return piVar1;
    }
    if (piVar1[1] != 0) {
      CRYPTO_free_1654c0(piVar1[1]);
    }
    CRYPTO_free_1654c0(piVar1);
  }
  return (int *)0x0;
}
