/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011858a0 @ 0x011858a0 (SporeApp(V2).c:2161144) [ci_lift, code_label, frame, regvars, stackref]
#undef DAT_015cfe70
#undef DAT_016f20cc
#undef DAT_016f20dc
#undef DAT_016f20e0
#undef _DAT_016f20d0
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
#define DAT_016f20cc (*(undefined4 *)GIMG(0x16f20cc))
#define DAT_016f20dc (*(undefined4 *)GIMG(0x16f20dc))
#define DAT_016f20e0 (*(undefined4 *)GIMG(0x16f20e0))
#define _DAT_016f20d0 (*(undefined4 *)GIMG(0x16f20d0))
void FUN_011858a0_ghidra(undefined4 param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0118591b();
  undefined4 stack0xffffffc4;
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  double in_stack_0000001c;
  int iVar6;
  uint uVar7;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&stack0xffffffc4;
  if (DAT_016f20dc == 0) {
    uVar7 = 0;
  }
  else {
    FUN_01181540(5,0x13,".\\crypto\\rand\\md_rand.c",0xd8);
    iVar3 = CRYPTO_thread_id_165830();
    uVar7 = (uint)(DAT_016f20e0 == iVar3);
    FUN_01181540(6,0x13,".\\crypto\\rand\\md_rand.c",0xda);
    if (uVar7 != 0) goto LAB_0118591b;
  }
  FUN_01181540(9,0x12,".\\crypto\\rand\\md_rand.c",0xdf);
LAB_0118591b: ;
  iVar3 = DAT_016f20c4;
  uStack_2c = DAT_016f20cc;
  iStack_18 = DAT_016f20ac;
  DAT_016f20c4 = DAT_016f20c4 + param_2;
  uStack_14 = DAT_016f20b0;
  uStack_10 = DAT_016f20b4;
  uStack_c = DAT_016f20b8;
  uStack_8 = DAT_016f20bc;
  if (DAT_016f20c4 < 0x3ff) {
    if ((DAT_016f20c0 < 0x3ff) && (DAT_016f20c0 < DAT_016f20c4)) {
      DAT_016f20c0 = DAT_016f20c4;
    }
  }
  else {
    iVar5 = (int)((ulonglong)((longlong)DAT_016f20c4 * 0x7fdff7fd) >> 0x20) - DAT_016f20c4;
    DAT_016f20c4 = DAT_016f20c4 + ((iVar5 >> 9) - (iVar5 >> 0x1f)) * 0x3ff;
    DAT_016f20c0 = 0x3ff;
  }
  DAT_016f20cc = DAT_016f20cc + (uint)(0 < param_2 % 0x14) + param_2 / 0x14;
  if (uVar7 == 0) {
    FUN_01181540(10,0x12,".\\crypto\\rand\\md_rand.c",0xff);
  }
  SSL_version(&iStack_28);
  if (0 < param_2) {
    do {
      iVar5 = param_2;
      if (0x14 < param_2) {
        iVar5 = 0x14;
      }
      iVar6 = 0;
      piVar4 = (int *)FUN_011a9000();
      FUN_0119a2e0(&iStack_28,piVar4,iVar6);
      EVP_DigestInit_ex(&iStack_28);
      if (iVar5 + -0x3ff + iVar3 < 1) {
        EVP_DigestInit_ex(&iStack_24);
      }
      else {
        EVP_DigestInit_ex(&iStack_24);
        EVP_DigestInit_ex(&iStack_20);
      }
      uVar7 = uStack_2c;
      EVP_DigestInit_ex(&iStack_20);
      EVP_DigestInit_ex(&iStack_1c);
      FUN_0119a400(&iStack_18,&uStack_8,(undefined4 *)0x0);
      iStack_1c = iStack_1c + 1;
      iStack_24 = uVar7 + iVar5;
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          (&DAT_016f1c98)[iVar3] = (&DAT_016f1c98)[iVar3] ^ *(byte *)((int)&uStack_8 + iVar6);
          iVar3 = iVar3 + 1;
          if (0x3fe < iVar3) {
            iVar3 = 0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      param_2 = param_2 + -0x14;
      iStack_28 = iStack_28 + -1;
    } while (iStack_28 != 0);
    iStack_28 = 0;
    uVar7 = uStack_2c;
  }
  FUN_0119a480(&iStack_18);
  if (uVar7 == 0) {
    FUN_01181540(9,0x12,".\\crypto\\rand\\md_rand.c",0x12a);
  }
  iVar3 = 0;
  do {
    *(byte *)((int)&DAT_016f20ac + iVar3) =
         *(byte *)((int)&DAT_016f20ac + iVar3) ^ *(byte *)((int)&uStack_8 + iVar3);
    bVar2 = *(byte *)((int)&uStack_8 + iVar3 + 2);
    pbVar1 = (byte *)((int)&DAT_016f20ac + iVar3 + 1);
    *pbVar1 = *pbVar1 ^ *(byte *)((int)&uStack_8 + iVar3 + 1);
    pbVar1 = (byte *)((int)&DAT_016f20ac + iVar3 + 2);
    *pbVar1 = *pbVar1 ^ bVar2;
    bVar2 = *(byte *)((int)&local_4 + iVar3);
    pbVar1 = (byte *)((int)&DAT_016f20ac + iVar3 + 3);
    *pbVar1 = *pbVar1 ^ *(byte *)((int)&uStack_8 + iVar3 + 3);
    *(byte *)((int)&DAT_016f20b0 + iVar3) = *(byte *)((int)&DAT_016f20b0 + iVar3) ^ bVar2;
    iVar3 = iVar3 + 5;
  } while (iVar3 < 0x14);
  if (_DAT_016f20d0 < 32.0) {
    _DAT_016f20d0 = _DAT_016f20d0 + in_stack_0000001c;
  }
  if (uVar7 == 0) {
    FUN_01181540(10,0x12,".\\crypto\\rand\\md_rand.c",0x135);
  }
  __security_check_cookie(param_3 ^ (uint)&uStack_2c);
  return;
}
#undef uStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef local_4
#undef DAT_015cfe70
#undef DAT_016f20cc
#undef DAT_016f20dc
#undef DAT_016f20e0
#undef _DAT_016f20d0
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))
#define DAT_016f20cc (*(uint *)GIMG(0x16f20cc))
#define DAT_016f20dc (*(int *)GIMG(0x16f20dc))
#define DAT_016f20e0 (*(int *)GIMG(0x16f20e0))

// RAND_SSLeay_16ab40 @ 0x01185c10 (SporeApp(V2).c:2161276) [ci_lift, frame, regvars, stackref]
#undef DAT_015cfe70
#undef DAT_016f20c8
#undef DAT_016f20cc
#undef DAT_016f20dc
#undef DAT_016f20e0
#undef _DAT_016f20d0
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
#define DAT_016f20c8 (*(int *)GIMG(0x16f20c8))
#define DAT_016f20cc (*(undefined4 *)GIMG(0x16f20cc))
#define DAT_016f20dc (*(undefined4 *)GIMG(0x16f20dc))
#define DAT_016f20e0 (*(undefined4 *)GIMG(0x16f20e0))
#define _DAT_016f20d0 (*(undefined4 *)GIMG(0x16f20d0))
void RAND_SSLeay_16ab40_ghidra(undefined1 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc8;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&stack0xffffffc8;
  iVar5 = 0;
  if (0 < (int)param_2) {
    SSL_version(&local_30);
    FUN_01181540(9,0x12,".\\crypto\\rand\\md_rand.c",0x173);
    FUN_01181540(9,0x13,".\\crypto\\rand\\md_rand.c",0x176);
    DAT_016f20e0 = CRYPTO_thread_id_165830();
    FUN_01181540(10,0x13,".\\crypto\\rand\\md_rand.c",0x178);
    DAT_016f20dc = 1;
    if (DAT_016f20d8 == 0) {
      FUN_011aa2e0();
      DAT_016f20d8 = 1;
    }
    iVar4 = 1;
    if (DAT_016f20e4 != 0) {
      iVar4 = iVar5;
    }
    if (_DAT_016f20d0 < 32.0) {
      iVar5 = 0;
      _DAT_016f20d0 = _DAT_016f20d0 - (double)(int)param_2;
      if (_DAT_016f20d0 < 0.0) {
        _DAT_016f20d0 = 0.0;
      }
    }
    else {
      iVar5 = 1;
    }
    if (iVar4 != 0) {
      iVar4 = 0x34;
      do {
        FUN_011858a0("....................",0x14,0);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (iVar5 != 0) {
        DAT_016f20e4 = 1;
      }
    }
    iVar4 = DAT_016f20c4;
    iVar5 = DAT_016f20c0;
    iStack_20 = DAT_016f20c8;
    uStack_1c = DAT_016f20cc;
    uStack_18 = DAT_016f20ac;
    uStack_14 = DAT_016f20b0;
    uStack_10 = DAT_016f20b4;
    DAT_016f20c4 = DAT_016f20c4 + ((int)(param_2 - 1) / 10 + 1) * 10;
    uStack_c = DAT_016f20b8;
    uStack_8 = DAT_016f20bc;
    if (DAT_016f20c0 < DAT_016f20c4) {
      DAT_016f20c4 = DAT_016f20c4 % DAT_016f20c0;
    }
    DAT_016f20c8 = DAT_016f20c8 + 1;
    DAT_016f20dc = 0;
    FUN_01181540(10,0x12,".\\crypto\\rand\\md_rand.c",0x1c2);
    do {
      if ((int)param_2 < 10) {
        uStack_34 = param_2;
      }
      else {
        uStack_34 = 10;
      }
      param_2 = param_2 - uStack_34;
      iVar2 = 0;
      piVar1 = (int *)FUN_011a9000();
      FUN_0119a2e0(&local_30,piVar1,iVar2);
      EVP_DigestInit_ex(&local_30);
      EVP_DigestInit_ex(&iStack_2c);
      EVP_DigestInit_ex(&iStack_28);
      if ((iVar4 - iVar5) + 10 < 1) {
        EVP_DigestInit_ex(&iStack_24);
      }
      else {
        EVP_DigestInit_ex(&iStack_24);
        EVP_DigestInit_ex(&iStack_20);
      }
      FUN_0119a400(&local_30,&uStack_18,(undefined4 *)0x0);
      iVar3 = 0;
      iVar2 = 2;
      do {
        (&DAT_016f1c98)[iVar4] = (&DAT_016f1c98)[iVar4] ^ *(byte *)((int)&uStack_18 + iVar3);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) {
          iVar4 = 0;
        }
        if (iVar3 < (int)uStack_34) {
          *param_1 = *(undefined1 *)((int)&uStack_10 + iVar3 + 2);
          param_1 = param_1 + 1;
        }
        (&DAT_016f1c98)[iVar4] = (&DAT_016f1c98)[iVar4] ^ *(byte *)((int)&uStack_18 + iVar3 + 1);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) {
          iVar4 = 0;
        }
        if (iVar2 + -1 < (int)uStack_34) {
          *param_1 = *(undefined1 *)((int)&uStack_10 + iVar3 + 3);
          param_1 = param_1 + 1;
        }
        (&DAT_016f1c98)[iVar4] = (&DAT_016f1c98)[iVar4] ^ *(byte *)((int)&uStack_18 + iVar3 + 2);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) {
          iVar4 = 0;
        }
        if (iVar2 < (int)uStack_34) {
          *param_1 = *(undefined1 *)((int)&uStack_c + iVar3);
          param_1 = param_1 + 1;
        }
        (&DAT_016f1c98)[iVar4] = (&DAT_016f1c98)[iVar4] ^ *(byte *)((int)&uStack_18 + iVar3 + 3);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) {
          iVar4 = 0;
        }
        if (iVar2 + 1 < (int)uStack_34) {
          *param_1 = *(undefined1 *)((int)&uStack_c + iVar3 + 1);
          param_1 = param_1 + 1;
        }
        (&DAT_016f1c98)[iVar4] = (&DAT_016f1c98)[iVar4] ^ *(byte *)((int)&uStack_14 + iVar3);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) {
          iVar4 = 0;
        }
        if (iVar2 + 2 < (int)uStack_34) {
          *param_1 = *(undefined1 *)((int)&uStack_c + iVar3 + 2);
          param_1 = param_1 + 1;
        }
        iVar2 = iVar2 + 5;
        iVar3 = iVar3 + 5;
      } while (iVar2 < 0xc);
    } while (0 < (int)param_2);
    iVar5 = 0;
    piVar1 = (int *)FUN_011a9000();
    FUN_0119a2e0(&local_30,piVar1,iVar5);
    EVP_DigestInit_ex(&local_30);
    EVP_DigestInit_ex(&iStack_2c);
    FUN_01181540(9,0x12,".\\crypto\\rand\\md_rand.c",0x1ed);
    EVP_DigestInit_ex(&iStack_28);
    FUN_0119a400(&iStack_24,&DAT_016f20ac,(undefined4 *)0x0);
    FUN_01181540(10,0x12,".\\crypto\\rand\\md_rand.c",0x1f0);
    FUN_0119a480(&iStack_24);
    if (iStack_2c == 0) {
      FUN_01180d50(0x24,100,100,0,0);
      FUN_01180a70(1);
      local_30 = 0x118602a;
      __security_check_cookie(param_2 ^ (uint)&iStack_2c);
      return;
    }
  }
  local_30 = 0x1185c46;
  __security_check_cookie(param_2 ^ (uint)&iStack_2c);
  return;
}
#undef uStack_34
#undef local_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef local_4
#undef DAT_015cfe70
#undef DAT_016f20c8
#undef DAT_016f20cc
#undef DAT_016f20dc
#undef DAT_016f20e0
#undef _DAT_016f20d0
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))
#define DAT_016f20c8 (*(undefined4 *)GIMG(0x16f20c8))
#define DAT_016f20cc (*(uint *)GIMG(0x16f20cc))
#define DAT_016f20dc (*(int *)GIMG(0x16f20dc))
#define DAT_016f20e0 (*(int *)GIMG(0x16f20e0))

// FUN_01186180 @ 0x01186180 (SporeApp(V2).c:2161450) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01186180_ghidra(void)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f20e8,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01186190 @ 0x01186190 (SporeApp(V2).c:2161459)
undefined4 FUN_01186190(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1c);
}

// FUN_011861a0 @ 0x011861a0 (SporeApp(V2).c:2161467)
#undef PTR_s_Eric_Young_s_PKCS_1_RSA_015cd8c0
#define PTR_s_Eric_Young_s_PKCS_1_RSA_015cd8c0 (*(undefined4 *)GIMG(0x15cd8c0))
undefined ** FUN_011861a0(void)
{
  return &PTR_s_Eric_Young_s_PKCS_1_RSA_015cd8c0;
}
#undef PTR_s_Eric_Young_s_PKCS_1_RSA_015cd8c0

// FUN_011861b0 @ 0x011861b0 (SporeApp(V2).c:2161475) [vcall_this]
size_t FUN_011861b0(size_t param_1, void *param_2, void *param_3, int param_4, undefined4 param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  int *piVar6;
  size_t sVar7;
  uint uVar8;
  size_t local_4;
  
  local_4 = 0xffffffff;
  iVar1 = FUN_0117a8e0(*(int **)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    FUN_01180d50(4,0x68,0x69,0,0);
    return 0xffffffff;
  }
  iVar1 = BN_CTX_get(*(int **)(param_4 + 0x10),*(int **)(param_4 + 0x14));
  if ((iVar1 < 1) ||
     ((iVar1 = FUN_0117a8e0(*(int **)(param_4 + 0x10)), 0xc00 < iVar1 &&
      (iVar1 = FUN_0117a8e0(*(int **)(param_4 + 0x14)), 0x40 < iVar1)))) {
    FUN_01180d50(4,0x68,0x65,0,0);
    return 0xffffffff;
  }
  puVar2 = FUN_01187a80();
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_01187b00((int)puVar2);
  piVar3 = FUN_01187b90((int)puVar2);
  piVar4 = FUN_01187b90((int)puVar2);
  iVar1 = FUN_0117a8e0(*(int **)(param_4 + 0x10));
  sVar7 = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
  pbVar5 = ERR_put_error_166c90(sVar7,".\\crypto\\rsa\\rsa_eay.c",0xc6);
  if (((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0)) || (pbVar5 == (byte *)0x0)) {
    uVar8 = 0x41;
  }
  else {
    switch(param_5) {
    case 1: ;
      iVar1 = FUN_011aca60(pbVar5,sVar7,param_2,param_1);
      break;
    case 2: ;
      iVar1 = RSA_version(pbVar5,sVar7,param_2,param_1);
      break;
    case 3: ;
      iVar1 = FUN_011ac160(pbVar5,sVar7,param_2,param_1);
      break;
    case 4: ;
      iVar1 = FUN_011ac500(pbVar5,sVar7,param_2,param_1,0,0);
      break;
    default: ;
      uVar8 = 0x76;
      goto LAB_011863fd;
    }
    if ((iVar1 < 1) || (piVar6 = FUN_0117ac80(pbVar5,sVar7,piVar3), piVar6 == (int *)0x0))
    goto LAB_01186409;
    iVar1 = BN_CTX_get(piVar3,*(int **)(param_4 + 0x10));
    if (iVar1 < 0) {
      if (((((*(byte *)(param_4 + 0x3c) & 2) == 0) || (*(int *)(param_4 + 0x40) != 0)) ||
          (iVar1 = FUN_011ac090((int *)(param_4 + 0x40),9,*(int **)(param_4 + 0x10),(int)puVar2),
          iVar1 != 0)) &&
         (iVar1 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            ((void *)(param_4 + 8), piVar4,piVar3,*(undefined4 *)(param_4 + 0x14),
                             *(undefined4 *)(param_4 + 0x10),puVar2,*(undefined4 *)(param_4 + 0x40))
         , iVar1 != 0)) {
        iVar1 = FUN_0117a8e0(piVar4);
        uVar8 = FUN_0117ada0(piVar4,(undefined1 *)
                                    ((sVar7 - ((int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3)) +
                                    (int)param_3));
        local_4 = sVar7;
        if (0 < (int)(sVar7 - uVar8)) {
          memset(param_3,0,sVar7 - uVar8);
        }
      }
      goto LAB_01186409;
    }
    uVar8 = 0x84;
  }
LAB_011863fd: ;
  FUN_01180d50(4,0x68,uVar8,0,0);
LAB_01186409: ;
  FUN_01187b50((int)puVar2);
  FUN_01187ad0((int)puVar2);
  if (pbVar5 != (byte *)0x0) {
    FUN_01183810(pbVar5,sVar7);
    CRYPTO_free_1654c0(pbVar5);
  }
  return local_4;
}

// FUN_01186450 @ 0x01186450 (SporeApp(V2).c:2161571) [ci_lift, regvars]
int FUN_01186450_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  
  bVar1 = false;
  FUN_01181540(5,9,".\\crypto\\rsa\\rsa_eay.c",0x10c);
  if (*(int *)(unaff_ESI + 0x50) == 0) {
    FUN_01181540(6,9,".\\crypto\\rsa\\rsa_eay.c",0x110);
    FUN_01181540(9,9,".\\crypto\\rsa\\rsa_eay.c",0x111);
    bVar1 = true;
    if (*(int *)(unaff_ESI + 0x50) == 0) {
      piVar2 = FUN_01179dd0(unaff_ESI,param_2);
      *(int **)(unaff_ESI + 0x50) = piVar2;
    }
  }
  iVar5 = *(int *)(unaff_ESI + 0x50);
  if (iVar5 != 0) {
    iVar3 = FUN_011b7240(iVar5);
    iVar4 = CRYPTO_thread_id_165830();
    if (iVar3 == iVar4) {
      *param_1 = 1;
    }
    else {
      *param_1 = 0;
      if (*(int *)(unaff_ESI + 0x54) == 0) {
        if (!bVar1) {
          FUN_01181540(6,9,".\\crypto\\rsa\\rsa_eay.c",0x130);
          FUN_01181540(9,9,".\\crypto\\rsa\\rsa_eay.c",0x131);
          bVar1 = true;
        }
        if (*(int *)(unaff_ESI + 0x54) == 0) {
          piVar2 = FUN_01179dd0(unaff_ESI,param_2);
          *(int **)(unaff_ESI + 0x54) = piVar2;
        }
      }
      iVar5 = *(int *)(unaff_ESI + 0x54);
    }
  }
  if (bVar1) {
    FUN_01181540(10,9,".\\crypto\\rsa\\rsa_eay.c",0x13d);
    return iVar5;
  }
  FUN_01181540(6,9,".\\crypto\\rsa\\rsa_eay.c",0x13f);
  return iVar5;
}

// FUN_01186580 @ 0x01186580 (SporeApp(V2).c:2161625) [ci_lift, regvars]
undefined4 FUN_01186580_ghidra(int param_1, int *param_2)
{
  int in_EAX;
  undefined4 uVar1;
  int *unaff_EBX;
  int *unaff_EDI;
  
  if (param_1 != 0) {
    uVar1 = FUN_01187540(unaff_EDI,(int *)0x0,unaff_EBX,in_EAX);
    return uVar1;
  }
  FUN_01181540(5,0x19,".\\crypto\\rsa\\rsa_eay.c",0x14b);
  uVar1 = FUN_01187540(unaff_EDI,param_2,unaff_EBX,in_EAX);
  FUN_01181540(6,0x19,".\\crypto\\rsa\\rsa_eay.c",0x14d);
  return uVar1;
}

// FUN_011865e0 @ 0x011865e0 (SporeApp(V2).c:2161645) [ci_lift, regvars]
int FUN_011865e0_ghidra(int param_1, int *param_2)
{
  int in_EAX;
  int iVar1;
  int *unaff_EBX;
  int *unaff_EDI;
  
  if (param_1 != 0) {
    iVar1 = FUN_01187840(unaff_EDI,(int *)0x0,unaff_EBX,in_EAX);
    return iVar1;
  }
  FUN_01181540(9,0x19,".\\crypto\\rsa\\rsa_eay.c",0x15a);
  iVar1 = FUN_01187840(unaff_EDI,param_2,unaff_EBX,in_EAX);
  FUN_01181540(10,0x19,".\\crypto\\rsa\\rsa_eay.c",0x15c);
  return iVar1;
}

// FUN_01186640 @ 0x01186640 (SporeApp(V2).c:2161665) [ci_lift, frame, vcall_this]
size_t FUN_01186640_ghidra(size_t param_1, void *param_2, void *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  byte *pbVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  size_t sVar10;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(size_t, 0x30)
#define local_2c GHIDRA_FVAR(size_t, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_2c = 0xffffffff;
  local_34 = 0;
  local_24 = 0;
  puVar4 = FUN_01187a80();
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_01187b00((int)puVar4);
  piVar5 = FUN_01187b90((int)puVar4);
  local_1c = piVar5;
  local_20 = FUN_01187b90((int)puVar4);
  piVar6 = FUN_01187b90((int)puVar4);
  iVar7 = FUN_0117a8e0(*(int **)(param_4 + 0x10));
  sVar10 = (int)(iVar7 + 7 + (iVar7 + 7 >> 0x1f & 7U)) >> 3;
  local_30 = sVar10;
  local_18 = ERR_put_error_166c90(sVar10,".\\crypto\\rsa\\rsa_eay.c",0x172);
  if (((piVar5 == (int *)0x0) || (piVar6 == (int *)0x0)) || (local_18 == (byte *)0x0)) {
    FUN_01180d50(4,0x66,0x41,0,0);
    sVar3 = local_2c;
  }
  else {
    if (param_5 == 1) {
      iVar7 = FUN_011ac910(local_18,sVar10,param_2,param_1);
    }
    else if (param_5 == 3) {
      iVar7 = FUN_011ac160(local_18,sVar10,param_2,param_1);
    }
    else {
      if (param_5 != 5) {
        FUN_01180d50(4,0x66,0x76,0,0);
        sVar3 = local_2c;
        goto LAB_01186991;
      }
      iVar7 = FUN_011acbc0(local_18,sVar10,param_2,param_1);
    }
    sVar3 = local_2c;
    if ((0 < iVar7) &&
       (piVar8 = FUN_0117ac80(local_18,sVar10,piVar5), sVar3 = local_2c, piVar8 != (int *)0x0)) {
      iVar7 = BN_CTX_get(piVar5,*(int **)(param_4 + 0x10));
      if (iVar7 < 0) {
        if ((*(byte *)(param_4 + 0x3c) & 0x80) == 0) {
          local_24 = FUN_01186450(&local_34,puVar4);
          if (local_24 == 0) {
            FUN_01180d50(4,0x66,0x44,0,0);
            sVar3 = local_2c;
            goto LAB_01186991;
          }
          iVar7 = FUN_01186580(local_34,local_20);
          piVar5 = local_1c;
          sVar10 = local_30;
          sVar3 = local_2c;
          if (iVar7 == 0) goto LAB_01186991;
        }
        if (((*(uint *)(param_4 + 0x3c) & 0x20) == 0) &&
           (((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
            ((*(int *)(param_4 + 0x24) == 0 ||
             ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))))) {
          if ((*(uint *)(param_4 + 0x3c) & 0x100) == 0) {
            C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(&local_14);
            puVar1 = *(undefined4 **)(param_4 + 0x18);
            local_14 = *puVar1;
            local_28 = &local_14;
            local_10 = puVar1[1];
            local_c = puVar1[2];
            local_8 = puVar1[3];
            local_4 = puVar1[4] & 0xfffffffe | local_4 & 1 | 6;
          }
          else {
            local_28 = *(undefined4 **)(param_4 + 0x18);
          }
          if ((((*(byte *)(param_4 + 0x3c) & 2) != 0) && (*(int *)(param_4 + 0x40) == 0)) &&
             (iVar7 = FUN_011ac090((int *)(param_4 + 0x40),9,*(int **)(param_4 + 0x10),(int)puVar4),
             sVar3 = local_2c, iVar7 == 0)) goto LAB_01186991;
          iVar7 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            ((void *)(param_4 + 8), piVar6,piVar5,local_28,*(undefined4 *)(param_4 + 0x10),puVar4,
                             *(undefined4 *)(param_4 + 0x40));
        }
        else {
          iVar7 = (**(code **)(*(int *)(param_4 + 8) + 0x14))((void *)(param_4 + 8), piVar6,piVar5,param_4,puVar4);
        }
        sVar3 = local_2c;
        if ((iVar7 != 0) &&
           ((local_24 == 0 ||
            (iVar7 = FUN_011865e0(local_34,local_20), piVar5 = local_1c, sVar10 = local_30,
            sVar3 = local_2c, iVar7 != 0)))) {
          if (param_5 == 5) {
            FUN_01189430(piVar5,*(int **)(param_4 + 0x10),piVar6);
            uVar9 = BN_add(piVar6,piVar5);
            if (uVar9 != 0) {
              piVar6 = piVar5;
            }
          }
          iVar7 = FUN_0117a8e0(piVar6);
          uVar9 = FUN_0117ada0(piVar6,(undefined1 *)
                                      ((sVar10 - ((int)(iVar7 + 7 + (iVar7 + 7 >> 0x1f & 7U)) >> 3))
                                      + (int)param_3));
          sVar3 = sVar10;
          if (0 < (int)(sVar10 - uVar9)) {
            memset(param_3,0,sVar10 - uVar9);
          }
        }
      }
      else {
        FUN_01180d50(4,0x66,0x84,0,0);
        sVar3 = local_2c;
      }
    }
  }
LAB_01186991: ;
  local_2c = sVar3;
  FUN_01187b50((int)puVar4);
  FUN_01187ad0((int)puVar4);
  pbVar2 = local_18;
  if (local_18 != (byte *)0x0) {
    FUN_01183810(local_18,sVar10);
    CRYPTO_free_1654c0(pbVar2);
  }
  return local_2c;
}
#undef local_34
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

// FUN_011869d0 @ 0x011869d0 (SporeApp(V2).c:2161814) [ci_lift, frame, vcall_this]
size_t FUN_011869d0_ghidra(int param_1, byte *param_2, void *param_3, int param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x38);
  byte *pbVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  size_t sVar8;
#define local_34 GHIDRA_FVAR(size_t, 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(size_t, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_34 = 0xffffffff;
  local_2c = 0;
  local_28 = 0;
  puVar2 = FUN_01187a80();
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_01187b00((int)puVar2);
  piVar3 = FUN_01187b90((int)puVar2);
  local_1c = FUN_01187b90((int)puVar2);
  piVar4 = FUN_01187b90((int)puVar2);
  iVar5 = FUN_0117a8e0(*(int **)(param_4 + 0x10));
  sVar8 = (int)(iVar5 + 7 + (iVar5 + 7 >> 0x1f & 7U)) >> 3;
  local_24 = sVar8;
  local_18 = ERR_put_error_166c90(sVar8,".\\crypto\\rsa\\rsa_eay.c",0x1f5);
  if (((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0)) || (local_18 == (byte *)0x0)) {
    FUN_01180d50(4,0x65,0x41,0,0);
  }
  else if ((int)sVar8 < param_1) {
    FUN_01180d50(4,0x65,0x6c,0,0);
  }
  else {
    piVar6 = FUN_0117ac80(param_2,param_1,piVar3);
    if (piVar6 != (int *)0x0) {
      iVar5 = BN_CTX_get(piVar3,*(int **)(param_4 + 0x10));
      if (iVar5 < 0) {
        if ((*(byte *)(param_4 + 0x3c) & 0x80) == 0) {
          local_28 = FUN_01186450(&local_2c,puVar2);
          if (local_28 == 0) {
            FUN_01180d50(4,0x65,0x44,0,0);
            goto LAB_01186ce3;
          }
          iVar5 = FUN_01186580(local_2c,local_1c);
          sVar8 = local_24;
          if (iVar5 == 0) goto LAB_01186ce3;
        }
        uVar7 = *(uint *)(param_4 + 0x3c);
        if (((uVar7 & 0x20) == 0) &&
           (((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
            ((*(int *)(param_4 + 0x24) == 0 ||
             ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))))) {
          local_20 = *(undefined4 **)(param_4 + 0x18);
          if ((uVar7 & 0x100) == 0) {
            local_14 = *local_20;
            local_10 = local_20[1];
            local_c = local_20[2];
            local_8 = local_20[3];
            local_4 = local_20[4] & 0xfffffffe | local_4 & 1 | 6;
            local_20 = &local_14;
          }
          if ((((uVar7 & 2) != 0) && (*(int *)(param_4 + 0x40) == 0)) &&
             (iVar5 = FUN_011ac090((int *)(param_4 + 0x40),9,*(int **)(param_4 + 0x10),(int)puVar2),
             iVar5 == 0)) goto LAB_01186ce3;
          iVar5 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            ((void *)(param_4 + 8), piVar4,piVar3,local_20,*(undefined4 *)(param_4 + 0x10),puVar2,
                             *(undefined4 *)(param_4 + 0x40));
        }
        else {
          iVar5 = (**(code **)(*(int *)(param_4 + 8) + 0x14))((void *)(param_4 + 8), piVar4,piVar3,param_4,puVar2);
        }
        if ((iVar5 != 0) &&
           ((local_28 == 0 ||
            (iVar5 = FUN_011865e0(local_2c,local_1c), sVar8 = local_24, iVar5 != 0)))) {
          pbVar1 = local_18;
          uVar7 = FUN_0117ada0(piVar4,local_18);
          switch(param_5) {
          case 1: ;
            local_34 = FUN_011acb00(param_3,sVar8,(char *)pbVar1,uVar7,sVar8);
            break;
          case 2: ;
            local_34 = RSA_padding_add_PKCS1_OAEP_24ec10(param_3,sVar8,(char *)pbVar1,uVar7,sVar8);
            break;
          case 3: ;
            local_34 = FUN_011ac1c0(param_3,sVar8,pbVar1,uVar7);
            break;
          case 4: ;
            local_34 = FUN_011ac710(param_3,sVar8,(int)pbVar1,uVar7,sVar8,0,0);
            break;
          default: ;
            FUN_01180d50(4,0x65,0x76,0,0);
            goto LAB_01186ce3;
          }
          if ((int)local_34 < 0) {
            FUN_01180d50(4,0x65,0x72,0,0);
          }
        }
      }
      else {
        FUN_01180d50(4,0x65,0x84,0,0);
      }
    }
  }
LAB_01186ce3: ;
  FUN_01187b50((int)puVar2);
  FUN_01187ad0((int)puVar2);
  pbVar1 = local_18;
  if (local_18 != (byte *)0x0) {
    FUN_01183810(local_18,sVar8);
    CRYPTO_free_1654c0(pbVar1);
  }
  return local_34;
}
#undef local_34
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

// FUN_01186fc0 @ 0x01186fc0 (SporeApp(V2).c:2161943) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_01186fc0_ghidra(int *param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01187459();
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_6c = 0;
  FUN_01187b00(param_4);
  piVar2 = FUN_01187b90(param_4);
  piVar3 = FUN_01187b90(param_4);
  piVar4 = FUN_01187b90(param_4);
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x1c) + 0x10);
  if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
    puVar8 = (uint *)(*(int *)(param_3 + 0x1c) + 0x10);
    *puVar8 = *puVar8 | 4;
  }
  if ((((*(byte *)(param_3 + 0x3c) & 4) == 0) || (*(int *)(param_3 + 0x44) != 0)) ||
     (iVar5 = FUN_011ac090((int *)(param_3 + 0x44),9,*(int **)(param_3 + 0x1c),param_4), iVar5 != 0)
     ) {
    *(undefined4 *)(*(int *)(param_3 + 0x1c) + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x20) + 0x10);
    if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
      puVar8 = (uint *)(*(int *)(param_3 + 0x20) + 0x10);
      *puVar8 = *puVar8 | 4;
    }
    if (((((*(byte *)(param_3 + 0x3c) & 4) == 0) || (*(int *)(param_3 + 0x48) != 0)) ||
        (iVar5 = FUN_011ac090((int *)(param_3 + 0x48),9,*(int **)(param_3 + 0x20),param_4),
        iVar5 != 0)) &&
       (((*(undefined4 *)(*(int *)(param_3 + 0x20) + 0x10) = uVar1,
         (*(byte *)(param_3 + 0x3c) & 2) == 0 || (*(int *)(param_3 + 0x40) != 0)) ||
        (iVar5 = FUN_011ac090((int *)(param_3 + 0x40),9,*(int **)(param_3 + 0x10),param_4),
        iVar5 != 0)))) {
      if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
        local_60 = param_2[1];
        local_5c = param_2[2];
        local_64 = *param_2;
        local_58 = param_2[3];
        local_54 = param_2[4] & 0xfffffffeU | local_54 & 1 | 6;
        puVar8 = *(uint **)(param_3 + 0x20);
        piVar6 = &local_64;
      }
      else {
        puVar8 = *(uint **)(param_3 + 0x20);
        piVar6 = param_2;
      }
      iVar5 = FUN_011ad110((int *)0x0,piVar2,piVar6,puVar8,param_4);
      if (iVar5 != 0) {
        if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
          puVar7 = *(undefined4 **)(param_3 + 0x28);
          local_50 = *puVar7;
          local_4c = puVar7[1];
          local_48 = puVar7[2];
          local_44 = puVar7[3];
          local_40 = puVar7[4] & 0xfffffffe | local_40 & 1 | 6;
          puVar7 = &local_50;
        }
        else {
          puVar7 = *(undefined4 **)(param_3 + 0x28);
        }
        iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                          ((void *)(param_3 + 8), piVar3,piVar2,puVar7,*(undefined4 *)(param_3 + 0x20),param_4,
                           *(undefined4 *)(param_3 + 0x48));
        if (iVar5 != 0) {
          if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
            local_60 = param_2[1];
            local_5c = param_2[2];
            local_64 = *param_2;
            local_58 = param_2[3];
            local_54 = param_2[4] & 0xfffffffeU | local_54 & 1 | 6;
            puVar8 = *(uint **)(param_3 + 0x1c);
            piVar6 = &local_64;
          }
          else {
            puVar8 = *(uint **)(param_3 + 0x1c);
            piVar6 = param_2;
          }
          iVar5 = FUN_011ad110((int *)0x0,piVar2,piVar6,puVar8,param_4);
          if (iVar5 != 0) {
            if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
              puVar7 = *(undefined4 **)(param_3 + 0x24);
              uStack_3c = *puVar7;
              uStack_38 = puVar7[1];
              uStack_34 = puVar7[2];
              uStack_30 = puVar7[3];
              uStack_2c = puVar7[4] & 0xfffffffe | uStack_2c & 1 | 6;
              puVar7 = &uStack_3c;
            }
            else {
              puVar7 = *(undefined4 **)(param_3 + 0x24);
            }
            iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                              ((void *)(param_3 + 8), param_1,piVar2,puVar7,*(undefined4 *)(param_3 + 0x1c),param_4,
                               *(undefined4 *)(param_3 + 0x44));
            if (((iVar5 != 0) && (iVar5 = FUN_01189430(param_1,param_1,piVar3), iVar5 != 0)) &&
               (((param_1[3] == 0 ||
                 (iVar5 = FUN_01189500(param_1,param_1,*(int **)(param_3 + 0x1c)), iVar5 != 0)) &&
                (iVar5 = FUN_01188f90(piVar2,param_1,*(int **)(param_3 + 0x2c),param_4), iVar5 != 0)
                ))) {
              piVar6 = piVar2;
              if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
                iStack_28 = *piVar2;
                iStack_24 = piVar2[1];
                iStack_20 = piVar2[2];
                iStack_1c = piVar2[3];
                uStack_18 = piVar2[4] & 0xfffffffeU | uStack_18 & 1 | 6;
                piVar6 = &iStack_28;
              }
              iVar5 = FUN_011ad110((int *)0x0,param_1,piVar6,*(uint **)(param_3 + 0x1c),param_4);
              if ((iVar5 != 0) &&
                 ((((param_1[3] == 0 ||
                    (iVar5 = FUN_01189500(param_1,param_1,*(int **)(param_3 + 0x1c)), iVar5 != 0))
                   && (iVar5 = FUN_01188f90(piVar2,param_1,*(int **)(param_3 + 0x20),param_4),
                      iVar5 != 0)) && (iVar5 = FUN_01189500(param_1,piVar2,piVar3), iVar5 != 0)))) {
                if ((*(int *)(param_3 + 0x14) != 0) && (*(int *)(param_3 + 0x10) != 0)) {
                  iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                    ((void *)(param_3 + 8), piVar4,param_1,*(int *)(param_3 + 0x14),
                                     *(int *)(param_3 + 0x10),param_4,
                                     *(undefined4 *)(param_3 + 0x40));
                  if ((iVar5 == 0) ||
                     (((iVar5 = FUN_01189430(piVar4,piVar4,param_2), iVar5 == 0 ||
                       (iVar5 = FUN_011ad110((int *)0x0,piVar4,piVar4,*(uint **)(param_3 + 0x10),
                                             param_4), iVar5 == 0)) ||
                      ((piVar4[3] != 0 &&
                       (iVar5 = FUN_01189500(piVar4,piVar4,*(int **)(param_3 + 0x10)), iVar5 == 0)))
                      ))) goto LAB_01187459;
                  if (piVar4[1] != 0) {
                    if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
                      puVar7 = *(undefined4 **)(param_3 + 0x18);
                      uStack_14 = *puVar7;
                      uStack_10 = puVar7[1];
                      uStack_c = puVar7[2];
                      uStack_8 = puVar7[3];
                      uStack_4 = puVar7[4] & 0xfffffffe | uStack_4 & 1 | 6;
                      puVar7 = &uStack_14;
                    }
                    else {
                      puVar7 = *(undefined4 **)(param_3 + 0x18);
                    }
                    iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                      ((void *)(param_3 + 8), param_1,param_2,puVar7,*(undefined4 *)(param_3 + 0x10),
                                       param_4,*(undefined4 *)(param_3 + 0x40));
                    if (iVar5 == 0) goto LAB_01187459;
                  }
                }
                local_6c = 1;
              }
            }
          }
        }
      }
    }
  }
LAB_01187459: ;
  FUN_01187b50(param_4);
  return local_6c;
}
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01187480 @ 0x01187480 (SporeApp(V2).c:2162134)
undefined4 FUN_01187480(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_011abd90(*(int *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_011abd90(*(int *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_011abd90(*(int *)(param_1 + 0x48));
  }
  return 1;
}

// FUN_011874c0 @ 0x011874c0 (SporeApp(V2).c:2162151) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011874c0_ghidra(void)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f20ec,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011874d0 @ 0x011874d0 (SporeApp(V2).c:2162160)
undefined4 FUN_011874d0(int param_1)
{
  return *(undefined4 *)(param_1 + 8);
}

// FUN_011874e0 @ 0x011874e0 (SporeApp(V2).c:2162168) [ci_lift, unknown_ret]
undefined4 FUN_011874e0_ghidra(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    if ((int *)*param_1 != (int *)0x0) {
      FUN_0117a970((int *)*param_1);
    }
    if ((int *)param_1[1] != (int *)0x0) {
      FUN_0117a970((int *)param_1[1]);
    }
    if ((int *)param_1[2] != (int *)0x0) {
      FUN_0117a970((int *)param_1[2]);
    }
    if ((int *)param_1[3] != (int *)0x0) {
      FUN_0117a970((int *)param_1[3]);
    }
    CRYPTO_free_1654c0(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01187540 @ 0x01187540 (SporeApp(V2).c:2162191)
undefined4 FUN_01187540(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if ((*param_3 != 0) && ((int *)param_3[1] != (int *)0x0)) {
    if (param_2 != (int *)0x0) {
      piVar1 = FUN_0117ab40(param_2,(int *)param_3[1]);
      if (piVar1 == (int *)0x0) {
        uVar3 = 0;
      }
    }
    iVar2 = FUN_011ad640(param_1,param_1,(int *)*param_3,(uint *)param_3[3],param_4);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    return uVar3;
  }
  FUN_01180d50(3,100,0x6b,0,0);
  return 0;
}

// BN_BLINDING_create_param_223800 @ 0x011875b0 (SporeApp(V2).c:2162218)
void BN_BLINDING_create_param_223800(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

// FUN_011875c0 @ 0x011875c0 (SporeApp(V2).c:2162227) [ci_lift, code_label]
int * FUN_011875c0_ghidra(int *param_1, int *param_2, int *param_3, int param_4, int param_5, int param_6)
{
  extern uint LAB_01187784();
  extern uint LAB_0118778c();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)ERR_put_error_166c90(0x24,".\\crypto\\bn\\bn_blind.c",0x8c);
    if (piVar1 == (int *)0x0) {
      FUN_01180d50(3,0x66,0x41,0,0);
      return (int *)0x0;
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar2 = FUN_0117b100(param_3);
    piVar1[3] = (int)piVar2;
    if (piVar2 == (int *)0x0) goto LAB_0118778c;
    if ((*(byte *)(param_3 + 4) & 4) != 0) {
      piVar2[4] = piVar2[4] | 4;
    }
    piVar1[5] = 0x20;
  }
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      puVar3 = FUN_0117a9d0();
      *piVar1 = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_01187784;
    }
    if (piVar1[1] == 0) {
      puVar3 = FUN_0117a9d0();
      piVar1[1] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_01187784;
    }
    if (param_2 != (int *)0x0) {
      if ((int *)piVar1[2] != (int *)0x0) {
        FUN_0117a970((int *)piVar1[2]);
      }
      piVar2 = FUN_0117b100(param_2);
      piVar1[2] = (int)piVar2;
    }
    if (piVar1[2] != 0) {
      if (param_5 != 0) {
        piVar1[8] = param_5;
      }
      if (param_6 != 0) {
        piVar1[7] = param_6;
      }
      iVar4 = FUN_011adb40();
      iVar6 = 0x20;
      while (iVar4 != 0) {
        piVar2 = FUN_01187e90((int *)piVar1[1],(int *)*piVar1,(uint *)piVar1[3],param_4);
        if (piVar2 != (int *)0x0) {
          if (((code *)piVar1[8] == (code *)0x0) || (piVar1[7] == 0)) {
            iVar6 = FUN_011ab9d0((int *)*piVar1,(int *)*piVar1,(int *)piVar1[2],(uint *)piVar1[3],
                                 param_4);
            if (iVar6 != 0) {
              return piVar1;
            }
          }
          else {
            iVar6 = (*(code *)piVar1[8])(*piVar1,*piVar1,piVar1[2],piVar1[3],param_4,piVar1[7]);
            if (iVar6 != 0) {
              return piVar1;
            }
          }
          break;
        }
        uVar5 = FUN_01181130();
        if ((uVar5 & 0xfff) != 0x6c) break;
        if (iVar6 == 0) {
          FUN_01180d50(3,0x80,0x71,0,0);
          break;
        }
        FUN_01180e40();
        iVar4 = FUN_011adb40();
        iVar6 = iVar6 + -1;
      }
    }
  }
LAB_01187784: ;
  if (param_1 != (int *)0x0) {
    return piVar1;
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_0118778c: ;
  FUN_011874e0(piVar1);
  return (int *)0x0;
}

// FUN_011877a0 @ 0x011877a0 (SporeApp(V2).c:2162333)
undefined4 FUN_011877a0(int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)*param_1;
  uVar4 = 0;
  if ((piVar2 == (int *)0x0) || (param_1[1] == 0)) {
    FUN_01180d50(3,0x67,0x6b,0,0);
    goto LAB_01187827;
  }
  piVar1 = param_1 + 5;
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (param_1[2] != 0)) && ((*(byte *)(param_1 + 6) & 2) == 0)) {
    piVar2 = FUN_011875c0(param_1,(int *)0x0,(int *)0x0,param_2,0,0);
LAB_0118780a: ;
    if (piVar2 == (int *)0x0) goto LAB_01187827;
  }
  else if ((*(byte *)(param_1 + 6) & 1) == 0) {
    iVar3 = FUN_011ad640(piVar2,piVar2,piVar2,(uint *)param_1[3],param_2);
    if (iVar3 == 0) goto LAB_01187827;
    piVar2 = (int *)param_1[1];
    piVar2 = (int *)FUN_011ad640(piVar2,piVar2,piVar2,(uint *)param_1[3],param_2);
    goto LAB_0118780a;
  }
  uVar4 = 1;
LAB_01187827: ;
  if (param_1[5] == 0) {
    param_1[5] = 0x20;
  }
  return uVar4;
}

// FUN_01187840 @ 0x01187840 (SporeApp(V2).c:2162371)
int FUN_01187840(int *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  
  if ((*param_3 != 0) && (piVar3 = (int *)param_3[1], piVar3 != (int *)0x0)) {
    if (param_2 == (int *)0x0) {
      puVar4 = (uint *)param_3[3];
    }
    else {
      puVar4 = (uint *)param_3[3];
      piVar3 = param_2;
    }
    iVar1 = FUN_011ad640(param_1,param_1,piVar3,puVar4,param_4);
    if (-1 < iVar1) {
      iVar2 = FUN_011877a0(param_3,param_4);
      if (iVar2 == 0) {
        return 0;
      }
    }
    return iVar1;
  }
  FUN_01180d50(3,0x65,0x6b,0,0);
  return 0;
}

// FUN_011878b0 @ 0x011878b0 (SporeApp(V2).c:2162402) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011878b0_ghidra(undefined4 param_1)
{
  int iVar1;
  undefined1 *_Dst;
  uint uVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1) {
    if (iVar1 == 0) {
      uVar2 = 0x20;
    }
    else {
      uVar2 = (uint)(iVar1 * 3) >> 1;
    }
    _Dst = ERR_put_error_166c90(uVar2 * 4,".\\crypto\\bn\\bn_ctx.c",0x152);
    if (_Dst == (undefined1 *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    if (unaff_ESI[1] != 0) {
      memcpy(_Dst,(void *)*unaff_ESI,unaff_ESI[1] * 4);
    }
    if (unaff_ESI[2] != 0) {
      CRYPTO_free_1654c0(*unaff_ESI);
    }
    *unaff_ESI = (int)_Dst;
    unaff_ESI[2] = uVar2;
  }
  *(undefined4 *)(*unaff_ESI + unaff_ESI[1] * 4) = param_1;
  unaff_ESI[1] = unaff_ESI[1] + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01187940 @ 0x01187940 (SporeApp(V2).c:2162438) [ci_lift, regvars]
void FUN_01187940_ghidra(void)
{
  int iVar1;
  byte *pbVar2;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  while (iVar1 != 0) {
    pbVar2 = (byte *)*unaff_EDI;
    iVar1 = 0x10;
    do {
      if (*(int *)pbVar2 != 0) {
        FUN_0117a910(pbVar2);
      }
      pbVar2 = pbVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *(int *)(*unaff_EDI + 0x144);
    CRYPTO_free_1654c0(*unaff_EDI);
    iVar1 = unaff_EDI[1];
    *unaff_EDI = iVar1;
  }
  return;
}

// FUN_01187990 @ 0x01187990 (SporeApp(V2).c:2162466) [ci_lift, code_label, regvars]
undefined4 * FUN_01187990_ghidra(void)
{
  extern uint LAB_01187a2e();
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_ESI;
  
  uVar1 = unaff_ESI[3];
  if (uVar1 == unaff_ESI[4]) {
    puVar2 = (undefined4 *)ERR_put_error_166c90(0x148,".\\crypto\\bn\\bn_ctx.c",0x199);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar4 = 0x10;
    puVar3 = puVar2;
    do {
      C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(puVar3);
      puVar3 = puVar3 + 5;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = unaff_ESI[2];
    puVar2[0x51] = 0;
    puVar2[0x50] = iVar4;
    if (*unaff_ESI == 0) {
      unaff_ESI[4] = unaff_ESI[4] + 0x10;
      unaff_ESI[3] = unaff_ESI[3] + 1;
      *unaff_ESI = (int)puVar2;
      unaff_ESI[1] = (int)puVar2;
      unaff_ESI[2] = (int)puVar2;
      return puVar2;
    }
    *(undefined4 **)(unaff_ESI[2] + 0x144) = puVar2;
    unaff_ESI[4] = unaff_ESI[4] + 0x10;
    unaff_ESI[3] = unaff_ESI[3] + 1;
    unaff_ESI[1] = (int)puVar2;
    unaff_ESI[2] = (int)puVar2;
    return puVar2;
  }
  if (uVar1 == 0) {
    iVar4 = *unaff_ESI;
  }
  else {
    if ((uVar1 & 0xf) != 0) goto LAB_01187a2e;
    iVar4 = *(int *)(unaff_ESI[1] + 0x144);
  }
  unaff_ESI[1] = iVar4;
LAB_01187a2e: ;
  unaff_ESI[3] = uVar1 + 1;
  return (undefined4 *)(unaff_ESI[1] + (uVar1 & 0xf) * 0x14);
}

// FUN_01187a50 @ 0x01187a50 (SporeApp(V2).c:2162521) [ci_lift, regvars]
void FUN_01187a50_ghidra(undefined4 param_1, int param_2)
{
  uint uVar1;
  int unaff_ESI;
  
  uVar1 = *(int *)(unaff_ESI + 0xc) - 1U & 0xf;
  *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) - param_2;
  while (param_2 != 0) {
    param_2 = param_2 + -1;
    if (uVar1 == 0) {
      uVar1 = 0xf;
      *(undefined4 *)(unaff_ESI + 4) = *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x140);
    }
    else {
      uVar1 = uVar1 - 1;
    }
  }
  return;
}

// FUN_01187a80 @ 0x01187a80 (SporeApp(V2).c:2162544)
undefined4 * FUN_01187a80(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x2c,".\\crypto\\bn\\bn_ctx.c",0xd8);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(3,0x6a,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  return puVar1;
}

// FUN_01187ad0 @ 0x01187ad0 (SporeApp(V2).c:2162570) [ci_lift, unknown_ret]
undefined4 FUN_01187ad0_ghidra(int param_1)
{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_01187940();
    CRYPTO_free_1654c0(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01187b00 @ 0x01187b00 (SporeApp(V2).c:2162585) [ci_lift]
void FUN_01187b00_ghidra(int param_1)
{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_011878b0(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      FUN_01180d50(3,0x81,0x6d,0,0);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  return;
}

// FUN_01187b50 @ 0x01187b50 (SporeApp(V2).c:2162606) [ci_lift, unknown_ret]
undefined4 FUN_01187b50_ghidra(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4);
  if (uVar1 < *(uint *)(param_1 + 0x20)) {
    FUN_01187a50(*(int *)(param_1 + 0x14),*(uint *)(param_1 + 0x20) - uVar1);
  }
  *(uint *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01187b90 @ 0x01187b90 (SporeApp(V2).c:2162627) [ci_lift]
int * FUN_01187b90_ghidra(int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    piVar1 = FUN_01187990();
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 1;
      FUN_01180d50(3,0x74,0x6d,0,0);
      return (int *)0x0;
    }
    FUN_0117ac20(piVar1,0);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_01187be0 @ 0x01187be0 (SporeApp(V2).c:2162648) [ci_lift, code_label, frame, regvars]
int * FUN_01187be0_ghidra(int *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01187dcb();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBX;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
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
  
  local_44 = (int *)0x0;
  FUN_01187b00(unaff_EBX);
  puVar3 = (uint *)FUN_01187b90(unaff_EBX);
  puVar4 = (uint *)FUN_01187b90(unaff_EBX);
  puVar5 = (uint *)FUN_01187b90(unaff_EBX);
  piVar6 = FUN_01187b90(unaff_EBX);
  local_38 = (uint *)FUN_01187b90(unaff_EBX);
  local_3c = (uint *)FUN_01187b90(unaff_EBX);
  piVar7 = FUN_01187b90(unaff_EBX);
  if (piVar7 == (int *)0x0) goto LAB_01187e64;
  local_44 = param_1;
  if (param_1 == (int *)0x0) {
    local_44 = FUN_0117a9d0();
  }
  if (local_44 == (int *)0x0) goto LAB_01187e64;
  FUN_0117ac20((int *)puVar5,1);
  FUN_0117ac20((int *)local_3c,0);
  piVar7 = FUN_0117ab40((int *)puVar4,param_2);
  if ((piVar7 == (int *)0x0) ||
     (piVar7 = FUN_0117ab40((int *)puVar3,(int *)param_3), piVar7 == (int *)0x0)) goto LAB_01187e64;
  puVar3[3] = 0;
  if ((puVar4[3] != 0) || (iVar8 = BN_CTX_get((int *)puVar4,(int *)puVar3), -1 < iVar8)) {
    local_28 = *puVar4;
    local_24 = puVar4[1];
    local_20 = puVar4[2];
    local_1c = puVar4[3];
    local_18 = puVar4[4] & 0xfffffffe | local_18 & 1 | 6;
    iVar8 = FUN_011ad520((int *)puVar4,(int *)&local_28,puVar3,unaff_EBX);
    if (iVar8 == 0) goto LAB_01187e64;
  }
  local_34 = -1;
  puVar2 = puVar3;
  local_40 = local_3c;
  if (puVar4[1] == 0) {
LAB_01187dcb: ;
    iVar8 = FUN_01189430((int *)local_3c,(int *)param_3,(int *)local_3c);
    if (iVar8 == 0) goto LAB_01187e64;
  }
  else {
    do {
      local_3c = puVar5;
      puVar3 = puVar4;
      puVar5 = puVar2;
      puVar4 = local_38;
      local_14 = *puVar5;
      local_10 = puVar5[1];
      local_c = puVar5[2];
      local_8 = puVar5[3];
      local_4 = puVar5[4] & 0xfffffffe | local_4 & 1 | 6;
      iVar8 = FUN_011ad110(piVar6,(int *)local_38,(int *)&local_14,puVar3,unaff_EBX);
      if (((iVar8 == 0) ||
          (iVar8 = FUN_01188f90((int *)puVar5,piVar6,(int *)local_3c,unaff_EBX), iVar8 == 0)) ||
         (iVar8 = FUN_01189500((int *)puVar5,(int *)puVar5,(int *)local_40), iVar8 == 0))
      goto LAB_01187e64;
      local_34 = -local_34;
      puVar1 = local_38 + 1;
      local_38 = local_40;
      local_40 = local_3c;
      puVar2 = puVar3;
    } while (*puVar1 != 0);
    if (local_34 < 0) goto LAB_01187dcb;
  }
  if (((puVar3[1] == 1) && (*(int *)*puVar3 == 1)) && (puVar3[3] == 0)) {
    if ((local_3c[3] == 0) && (iVar8 = BN_CTX_get((int *)local_3c,(int *)param_3), iVar8 < 0)) {
      piVar6 = FUN_0117ab40(local_44,(int *)local_3c);
    }
    else {
      piVar6 = (int *)FUN_011ad520(local_44,(int *)local_3c,param_3,unaff_EBX);
    }
    if (piVar6 != (int *)0x0) {
      FUN_01187b50(unaff_EBX);
      return local_44;
    }
  }
  else {
    FUN_01180d50(3,0x8b,0x6c,0,0);
  }
LAB_01187e64: ;
  if (param_1 == (int *)0x0) {
    FUN_0117a970(local_44);
  }
  FUN_01187b50(unaff_EBX);
  return (int *)0x0;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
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

// FUN_01187e90 @ 0x01187e90 (SporeApp(V2).c:2162763) [ci_lift, code_label, frame]
int * FUN_01187e90_ghidra(int *param_1, int *param_2, uint *param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01188331();
  extern uint LAB_01188416();
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
  if (((*(byte *)(param_2 + 4) & 4) != 0) || ((param_3[4] & 4) != 0)) {
    piVar2 = FUN_01187be0(param_1,param_2,param_3);
    return piVar2;
  }
  FUN_01187b00(param_4);
  local_1c = (uint *)FUN_01187b90(param_4);
  puVar1 = (uint *)FUN_01187b90(param_4);
  local_14 = (uint *)FUN_01187b90(param_4);
  piVar2 = FUN_01187b90(param_4);
  puVar3 = (uint *)FUN_01187b90(param_4);
  local_18 = (uint *)FUN_01187b90(param_4);
  piVar4 = FUN_01187b90(param_4);
  if (piVar4 != (int *)0x0) {
    local_10 = param_1;
    if (param_1 == (int *)0x0) {
      local_10 = FUN_0117a9d0();
    }
    if (local_10 != (int *)0x0) {
      FUN_0117ac20((int *)local_14,1);
      FUN_0117ac20((int *)local_18,0);
      piVar5 = FUN_0117ab40((int *)puVar1,param_2);
      if (((piVar5 != (int *)0x0) &&
          (piVar5 = FUN_0117ab40((int *)local_1c,(int *)param_3), piVar5 != (int *)0x0)) &&
         (((local_1c[3] = 0, puVar1[3] == 0 &&
           (iVar6 = BN_CTX_get((int *)puVar1,(int *)local_1c), iVar6 < 0)) ||
          (iVar6 = FUN_011ad520((int *)puVar1,(int *)puVar1,local_1c,param_4), iVar6 != 0)))) {
        param_2 = (int *)0xffffffff;
        if ((((int)param_3[1] < 1) || ((*(byte *)*param_3 & 1) == 0)) ||
           (iVar6 = FUN_0117a8e0((int *)param_3), 0x800 < iVar6)) {
          if (puVar1[1] != 0) {
while (true) {
              puVar10 = puVar1;
              puVar1 = puVar3;
              puVar3 = local_18;
              iVar6 = FUN_0117a8e0((int *)puVar10);
              iVar8 = FUN_0117a8e0((int *)local_1c);
              if (iVar8 == iVar6) {
                iVar6 = FUN_0117ac20(piVar2,1);
                if (iVar6 == 0) goto LAB_01188402;
                iVar6 = FUN_01189430((int *)puVar1,(int *)local_1c,(int *)puVar10);
              }
              else {
                iVar6 = FUN_0117a8e0((int *)puVar10);
                iVar8 = FUN_0117a8e0((int *)local_1c);
                if (iVar8 == iVar6 + 1) {
                  iVar6 = FUN_0119ed30(piVar4,(int *)puVar10);
                  if (iVar6 == 0) goto LAB_01188402;
                  iVar6 = BN_CTX_get((int *)local_1c,piVar4);
                  if (iVar6 < 0) {
                    iVar6 = FUN_0117ac20(piVar2,1);
                    if (iVar6 == 0) goto LAB_01188402;
                    iVar6 = FUN_01189430((int *)puVar1,(int *)local_1c,(int *)puVar10);
                  }
                  else {
                    iVar6 = FUN_01189430((int *)puVar1,(int *)local_1c,piVar4);
                    if ((iVar6 == 0) ||
                       (iVar6 = FUN_01189500(piVar2,piVar4,(int *)puVar10), iVar6 == 0))
                    goto LAB_01188402;
                    iVar6 = BN_CTX_get((int *)local_1c,piVar2);
                    if (iVar6 < 0) {
                      iVar6 = FUN_0117ac20(piVar2,2);
                    }
                    else {
                      iVar6 = FUN_0117ac20(piVar2,3);
                      if (iVar6 == 0) goto LAB_01188402;
                      iVar6 = FUN_01189430((int *)puVar1,(int *)puVar1,(int *)puVar10);
                    }
                  }
                }
                else {
                  iVar6 = FUN_011ad110(piVar2,(int *)puVar1,(int *)local_1c,puVar10,param_4);
                }
              }
              if (iVar6 == 0) goto LAB_01188402;
              if (piVar2[1] == 1) {
                if ((*(int *)*piVar2 == 1) && (puVar11 = local_14, piVar2[3] == 0)) goto LAB_01188331;
                if ((*(int *)*piVar2 == 2) && (piVar2[3] == 0)) {
                  iVar6 = FUN_0119ed30((int *)local_1c,(int *)local_14);
                  goto LAB_01188323;
                }
                if ((*(int *)*piVar2 == 4) && (piVar2[3] == 0)) {
                  iVar6 = FUN_0119ee80((int *)local_1c,(int *)local_14,2);
                }
                else {
                  piVar5 = FUN_0117ab40((int *)local_1c,(int *)local_14);
                  if (piVar5 == (int *)0x0) goto LAB_01188402;
                  iVar6 = FUN_0118a720((int *)local_1c,*(uint *)*piVar2);
                }
              }
              else {
                iVar6 = FUN_01188f90((int *)local_1c,piVar2,(int *)local_14,param_4);
              }
  LAB_01188323: ;
              puVar11 = local_1c;
              if (iVar6 == 0) goto LAB_01188402;
  LAB_01188331: ;
              iVar6 = FUN_01189500((int *)local_1c,(int *)puVar11,(int *)local_18);
              if (iVar6 == 0) goto LAB_01188402;
              param_2 = (int *)-(int)param_2;
              local_18 = local_14;
              local_14 = local_1c;
              local_1c = puVar10;
              if (puVar1[1] == 0) goto code_r0x01188366;
}
          }
        }
        else {
          uVar7 = puVar1[1];
          while (uVar7 != 0) {
            uVar9 = 0;
            uVar7 = ec_wNAF_mul((int *)puVar1,0);
            if (uVar7 == 0) {
              do {
                uVar9 = uVar9 + 1;
                if ((((0 < (int)local_14[1]) && ((*(byte *)*local_14 & 1) != 0)) &&
                    (iVar6 = FUN_01189220((int *)local_14,local_14,param_3), iVar6 == 0)) ||
                   (iVar6 = FUN_0119edd0((int *)local_14,(int *)local_14), iVar6 == 0))
                goto LAB_01188402;
                uVar7 = ec_wNAF_mul((int *)puVar1,uVar9);
              } while (uVar7 == 0);
              if ((0 < (int)uVar9) &&
                 (iVar6 = FUN_0119efc0((int *)puVar1,(int *)puVar1,uVar9), iVar6 == 0))
              goto LAB_01188402;
            }
            uVar9 = 0;
            uVar7 = ec_wNAF_mul((int *)local_1c,0);
            if (uVar7 == 0) {
              do {
                uVar9 = uVar9 + 1;
                if ((((0 < (int)local_18[1]) && ((*(byte *)*local_18 & 1) != 0)) &&
                    (iVar6 = FUN_01189220((int *)local_18,local_18,param_3), iVar6 == 0)) ||
                   (iVar6 = FUN_0119edd0((int *)local_18,(int *)local_18), iVar6 == 0))
                goto LAB_01188402;
                uVar7 = ec_wNAF_mul((int *)local_1c,uVar9);
              } while (uVar7 == 0);
              if ((0 < (int)uVar9) &&
                 (iVar6 = FUN_0119efc0((int *)local_1c,(int *)local_1c,uVar9), iVar6 == 0))
              goto LAB_01188402;
            }
            iVar6 = BN_CTX_get((int *)puVar1,(int *)local_1c);
            if (iVar6 < 0) {
              iVar6 = FUN_01189220((int *)local_18,local_18,local_14);
              puVar3 = local_1c;
              puVar10 = puVar1;
            }
            else {
              iVar6 = FUN_01189220((int *)local_14,local_14,local_18);
              puVar3 = puVar1;
              puVar10 = local_1c;
            }
            if ((iVar6 == 0) || (iVar6 = FUN_011892f0((int *)puVar3,puVar3,puVar10), iVar6 == 0))
            goto LAB_01188402;
            uVar7 = puVar1[1];
          }
        }
        goto LAB_0118836a;
      }
    }
  }
LAB_01188402: ;
  piVar4 = local_8;
  if (param_1 == (int *)0x0) {
    FUN_0117a970(local_10);
  }
LAB_01188416: ;
  local_8 = piVar4;
  FUN_01187b50(param_4);
  return local_8;
code_r0x01188366: ;
  if ((int)param_2 < 0) {
LAB_0118836a: ;
    iVar6 = FUN_01189430((int *)local_18,(int *)param_3,(int *)local_18);
    if (iVar6 == 0) goto LAB_01188402;
  }
  if (((local_1c[1] == 1) && (*(int *)*local_1c == 1)) && (local_1c[3] == 0)) {
    if ((local_18[3] == 0) && (iVar6 = BN_CTX_get((int *)local_18,(int *)param_3), iVar6 < 0)) {
      piVar2 = FUN_0117ab40(local_10,(int *)local_18);
    }
    else {
      piVar2 = (int *)FUN_011ad520(local_10,(int *)local_18,param_3,param_4);
    }
    piVar4 = local_10;
    if (piVar2 != (int *)0x0) goto LAB_01188416;
  }
  else {
    FUN_01180d50(3,0x6e,0x6c,0,0);
  }
  goto LAB_01188402;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_01188450 @ 0x01188450 (SporeApp(V2).c:2162977)
void FUN_01188450(int *param_1, uint *param_2, uint *param_3, int param_4, int param_5)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  iVar2 = bn_cmp_words(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    puVar4 = (uint *)(param_1 + param_4);
    puVar5 = param_2 + param_4;
    puVar3 = param_3 + param_4;
    if (param_5 < 0) {
      while( true ) {
        uVar1 = *puVar3;
        *puVar4 = -(uVar1 + iVar2);
        if (uVar1 != 0) {
          iVar2 = 1;
        }
        if (-1 < param_5 + 1) break;
        uVar1 = puVar3[1];
        puVar4[1] = -(uVar1 + iVar2);
        if (uVar1 != 0) {
          iVar2 = 1;
        }
        if (-1 < param_5 + 2) {
          return;
        }
        uVar1 = puVar3[2];
        puVar4[2] = -(uVar1 + iVar2);
        if (uVar1 != 0) {
          iVar2 = 1;
        }
        if (-1 < param_5 + 3) {
          return;
        }
        uVar1 = puVar3[3];
        puVar4[3] = -(uVar1 + iVar2);
        if (uVar1 != 0) {
          iVar2 = 1;
        }
        param_5 = param_5 + 4;
        if (-1 < param_5) {
          return;
        }
        puVar3 = puVar3 + 4;
        puVar4 = puVar4 + 4;
      }
    }
    else {
      while (iVar2 != 0) {
        uVar1 = *puVar5;
        *puVar4 = uVar1 - iVar2;
        if (uVar1 != 0) {
          iVar2 = 0;
        }
        if (param_5 + -1 < 1) {
          return;
        }
        uVar1 = puVar5[1];
        puVar4[1] = uVar1 - iVar2;
        if (uVar1 != 0) {
          iVar2 = 0;
        }
        if (param_5 + -2 < 1) {
          return;
        }
        uVar1 = puVar5[2];
        puVar4[2] = uVar1 - iVar2;
        if (uVar1 != 0) {
          iVar2 = 0;
        }
        if (param_5 + -3 < 1) {
          return;
        }
        uVar1 = puVar5[3];
        puVar4[3] = uVar1 - iVar2;
        if (uVar1 != 0) {
          iVar2 = 0;
        }
        param_5 = param_5 + -4;
        if (param_5 < 1) {
          return;
        }
        puVar5 = puVar5 + 4;
        puVar4 = puVar4 + 4;
      }
      if (0 < param_5) {
        *puVar4 = *puVar5;
        for (iVar2 = param_5 + -1;
            (((0 < iVar2 && (puVar4[1] = puVar5[1], 0 < iVar2 + -1)) &&
             (puVar4[2] = puVar5[2], 0 < iVar2 + -2)) && (puVar4[3] = puVar5[3], 0 < iVar2 + -3));
            iVar2 = iVar2 + -4) {
          puVar3 = puVar5 + 4;
          puVar5 = puVar5 + 4;
          puVar4 = puVar4 + 4;
          *puVar4 = *puVar3;
        }
      }
    }
  }
  return;
}

// FUN_011885c0 @ 0x011885c0 (SporeApp(V2).c:2163085)
void FUN_011885c0(uint *param_1, uint *param_2, uint *param_3, uint *param_4, int param_5)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  puVar2 = param_2;
  puVar3 = (uint *)param_5;
  puVar5 = param_3;
  if ((int)param_3 < param_5) {
    param_2 = param_4;
    param_4 = puVar2;
    puVar3 = param_3;
    puVar5 = (uint *)param_5;
  }
  if ((int)puVar3 < 1) {
    FUN_011add30(param_1,param_2,(int)puVar5,0);
    return;
  }
  uVar1 = FUN_011add30(param_1,param_2,(int)puVar5,*param_4);
  iVar4 = (int)puVar3 + -1;
  param_1[(int)puVar5] = uVar1;
  if (0 < iVar4) {
    puVar2 = param_1 + (int)puVar5 + 2;
    puVar3 = param_1 + 2;
    param_3 = param_4 + 2;
    do {
      uVar1 = FUN_011adb60(puVar3 + -1,param_2,(int)puVar5,param_3[-1]);
      puVar2[-1] = uVar1;
      if (iVar4 + -1 < 1) {
        return;
      }
      uVar1 = FUN_011adb60(puVar3,param_2,(int)puVar5,*param_3);
      *puVar2 = uVar1;
      if (iVar4 + -2 < 1) {
        return;
      }
      uVar1 = FUN_011adb60(puVar3 + 1,param_2,(int)puVar5,param_3[1]);
      puVar2[1] = uVar1;
      if (iVar4 + -3 < 1) {
        return;
      }
      uVar1 = FUN_011adb60(puVar3 + 2,param_2,(int)puVar5,param_3[2]);
      param_3 = param_3 + 4;
      puVar2[2] = uVar1;
      iVar4 = iVar4 + -4;
      puVar2 = puVar2 + 4;
      puVar3 = puVar3 + 4;
    } while (0 < iVar4);
  }
  return;
}

// FUN_01188f90 @ 0x01188f90 (SporeApp(V2).c:2163454) [ci_lift, code_label, regvars]
undefined4 FUN_01188f90_ghidra(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_011891eb();
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iVar7;
  char local_c;
  undefined4 local_4;
  
  uVar2 = param_3[1];
  puVar3 = (uint *)param_2[1];
  local_4 = 0;
  local_c = '\0';
  if ((puVar3 == (uint *)0x0) || (uVar2 == 0)) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  iVar1 = (int)puVar3 + uVar2;
  FUN_01187b00(param_4);
  if (((param_1 != param_2) && (piVar4 = param_1, param_1 != param_3)) ||
     (piVar4 = FUN_01187b90(param_4), piVar4 != (int *)0x0)) {
    iVar7 = (int)puVar3 - uVar2;
    piVar4[3] = param_2[3] ^ param_3[3];
    if ((iVar7 == 0) && (puVar3 == (uint *)&DAT_00000008)) {
      piVar5 = piVar4;
      if (piVar4[2] < 0x10) {
        piVar5 = FUN_0117ab00(piVar4,0x10);
      }
      if (piVar5 == (int *)0x0) goto LAB_011891eb;
      piVar4[1] = 0x10;
      FUN_011ae2b0((uint *)*piVar4,(ushort *)*param_2,(ushort *)*param_3);
    }
    else if (((int)puVar3 < 0x10) || (((int)uVar2 < 0x10 || (2 < iVar7 + 1U)))) {
      piVar5 = piVar4;
      if (piVar4[2] < iVar1) {
        piVar5 = FUN_0117ab00(piVar4,iVar1);
      }
      if (piVar5 == (int *)0x0) goto LAB_011891eb;
      piVar4[1] = iVar1;
      FUN_011885c0((uint *)*piVar4,(uint *)*param_2,puVar3,(uint *)*param_3,uVar2);
    }
    else {
      if (-1 < iVar7) {
        iVar6 = FUN_0117a890((uint)puVar3);
        local_c = (char)iVar6;
      }
      if (iVar7 == -1) {
        iVar7 = FUN_0117a890(uVar2);
        local_c = (char)iVar7;
      }
      iVar7 = 1 << (local_c - 1U & 0x1f);
      piVar5 = FUN_01187b90(param_4);
      if ((iVar7 < (int)puVar3) || (iVar7 < (int)uVar2)) {
        iVar6 = iVar7 * 8;
        if (piVar5[2] < iVar6) {
          FUN_0117ab00(piVar5,iVar6);
        }
        if (piVar4[2] < iVar6) {
          FUN_0117ab00(piVar4,iVar6);
        }
        lib_openssl_bn_mul_part_recursive((uint *)*piVar4,(uint *)*param_2,(uint *)*param_3,iVar7,
                     (uint *)((int)puVar3 - iVar7),(uint *)(uVar2 - iVar7),(uint *)*piVar5,unaff_ESI
                     ,unaff_EDI);
        piVar4[1] = iVar1;
      }
      else {
        iVar6 = iVar7 * 4;
        if (piVar5[2] < iVar6) {
          FUN_0117ab00(piVar5,iVar6);
        }
        if (piVar4[2] < iVar6) {
          FUN_0117ab00(piVar4,iVar6);
        }
        lib_openssl_bn_mul_recursive((uint *)*piVar4,(uint *)*param_2,(uint *)*param_3,iVar7,(int)puVar3 - iVar7,
                     uVar2 - iVar7,(uint *)*piVar5,unaff_ESI,unaff_EDI,unaff_EBP);
        piVar4[1] = iVar1;
      }
    }
    if (0 < piVar4[1]) {
      piVar5 = (int *)(*piVar4 + -4 + piVar4[1] * 4);
      do {
        iVar1 = *piVar5;
        piVar5 = piVar5 + -1;
        if (iVar1 != 0) break;
        piVar4[1] = piVar4[1] + -1;
      } while (0 < piVar4[1]);
    }
    if (param_1 != piVar4) {
      FUN_0117ab40(param_1,piVar4);
    }
    local_4 = 1;
  }
LAB_011891eb: ;
  FUN_01187b50(param_4);
  return local_4;
}

// FUN_01189220 @ 0x01189220 (SporeApp(V2).c:2163560)
undefined4 FUN_01189220(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  
  puVar3 = param_2;
  if ((int)param_2[1] < (int)param_3[1]) {
    param_2 = param_3;
    param_3 = puVar3;
  }
  iVar1 = param_3[1];
  iVar2 = param_2[1];
  iVar6 = iVar2 - iVar1;
  piVar4 = param_1;
  if (param_1[2] < iVar2 + 1) {
    piVar4 = FUN_0117ab00(param_1,iVar2 + 1);
  }
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  param_1[1] = iVar2;
  puVar8 = (uint *)*param_2;
  puVar7 = (uint *)*param_1;
  uVar5 = FUN_011ae100(puVar7,puVar8,(int *)*param_3,iVar1);
  puVar7 = puVar7 + iVar1;
  puVar8 = puVar8 + iVar1;
  if (uVar5 != 0) {
    do {
      if (iVar6 == 0) {
        *puVar7 = 1;
        param_1[1] = param_1[1] + 1;
        iVar6 = 0;
        break;
      }
      uVar5 = *puVar8;
      *puVar7 = uVar5 + 1;
      iVar6 = iVar6 + -1;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar5 + 1 == 0);
  }
  if ((iVar6 != 0) && (puVar7 != puVar8)) {
    do {
      iVar6 = iVar6 + -1;
      *puVar7 = *puVar8;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar6 != 0);
  }
  param_1[3] = 0;
  return 1;
}

// FUN_011892f0 @ 0x011892f0 (SporeApp(V2).c:2163622)
undefined4 FUN_011892f0(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  
  iVar1 = param_2[1];
  puVar2 = (undefined4 *)param_3[1];
  iVar10 = iVar1 - (int)puVar2;
  if (iVar10 < 0) {
    FUN_01180d50(3,0x73,100,0,0);
    return 0;
  }
  piVar5 = param_1;
  if (param_1[2] < iVar1) {
    piVar5 = FUN_0117ab00(param_1,iVar1);
  }
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  puVar6 = (uint *)*param_2;
  puVar9 = (uint *)*param_3;
  puVar7 = (uint *)*param_1;
  bVar11 = false;
  param_3 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      uVar3 = *puVar9;
      uVar4 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
      if (bVar11) {
        bVar11 = uVar4 <= uVar3;
        iVar8 = -1 - uVar3;
      }
      else {
        bVar11 = uVar4 < uVar3;
        iVar8 = -uVar3;
      }
      *puVar7 = uVar4 + iVar8;
      puVar7 = puVar7 + 1;
      param_3 = (undefined4 *)((int)param_3 + -1);
    } while (param_3 != (undefined4 *)0x0);
    if (bVar11) {
      if (iVar10 == 0) {
        return 0;
      }
      do {
        uVar3 = *puVar6;
        *puVar7 = uVar3 - 1;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
        if (uVar3 != 0) break;
      } while (iVar10 != 0);
    }
  }
  if (puVar7 != puVar6) {
    while (((iVar10 != 0 && (*puVar7 = *puVar6, iVar10 != 1)) &&
           (puVar7[1] = puVar6[1], iVar10 != 2))) {
      puVar7[2] = puVar6[2];
      if (iVar10 == 3) break;
      puVar7[3] = puVar6[3];
      puVar7 = puVar7 + 4;
      puVar6 = puVar6 + 4;
      iVar10 = iVar10 + -4;
    }
  }
  param_1[1] = iVar1;
  param_1[3] = 0;
  if (0 < iVar1) {
    piVar5 = (int *)(*param_1 + -4 + iVar1 * 4);
    do {
      iVar1 = *piVar5;
      piVar5 = piVar5 + -1;
      if (iVar1 != 0) {
        return 1;
      }
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
  }
  return 1;
}

// FUN_01189430 @ 0x01189430 (SporeApp(V2).c:2163717)
undefined4 FUN_01189430(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2[3] == 0) {
    piVar4 = param_2;
    piVar5 = param_3;
    if (param_3[3] != 0) {
      iVar3 = 0;
      goto LAB_01189475;
    }
  }
  else {
    piVar4 = param_3;
    piVar5 = param_2;
    if (param_3[3] == 0) {
      iVar3 = 1;
LAB_01189475: ;
      iVar1 = FUN_01189220(param_1,param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
      param_1[3] = iVar3;
      return 1;
    }
  }
  iVar3 = piVar4[1];
  if (piVar4[1] <= piVar5[1]) {
    iVar3 = piVar5[1];
  }
  piVar2 = param_1;
  if (param_1[2] < iVar3) {
    piVar2 = FUN_0117ab00(param_1,iVar3);
  }
  if (piVar2 != (int *)0x0) {
    iVar3 = BN_CTX_get(piVar4,piVar5);
    if (iVar3 < 0) {
      iVar3 = FUN_011892f0(param_1,piVar5,piVar4);
      if (iVar3 != 0) {
        param_1[3] = 1;
        return 1;
      }
    }
    else {
      iVar3 = FUN_011892f0(param_1,piVar4,piVar5);
      if (iVar3 != 0) {
        param_1[3] = 0;
        return 1;
      }
    }
  }
  return 0;
}

// FUN_01189500 @ 0x01189500 (SporeApp(V2).c:2163778)
undefined4 FUN_01189500(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = param_2[3];
  if (param_3[3] == iVar1) {
    uVar2 = FUN_01189220(param_1,param_2,param_3);
    param_1[3] = iVar1;
    return uVar2;
  }
  piVar3 = param_2;
  if (iVar1 != 0) {
    piVar3 = param_3;
    param_3 = param_2;
  }
  iVar1 = BN_CTX_get(piVar3,param_3);
  if (iVar1 < 0) {
    iVar1 = FUN_011892f0(param_1,param_3,piVar3);
    if (iVar1 != 0) {
      param_1[3] = 1;
      return 1;
    }
  }
  else {
    iVar1 = FUN_011892f0(param_1,piVar3,param_3);
    if (iVar1 != 0) {
      param_1[3] = 0;
      return 1;
    }
  }
  return 0;
}

// FUN_01189590 @ 0x01189590 (SporeApp(V2).c:2163816) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01189590_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011895b0 @ 0x011895b0 (SporeApp(V2).c:2163825)
void FUN_011895b0(undefined4 param_1, int *param_2)
{
  FUN_011980b0(param_1,param_2,(uint *)&DAT_014e4cd0);
  return;
}

// FUN_011895d0 @ 0x011895d0 (SporeApp(V2).c:2163834) [ci_lift]
void FUN_011895d0_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011895f0 @ 0x011895f0 (SporeApp(V2).c:2163843)
int FUN_011895f0(int *param_1)
{
  if ((param_1[1] == 0) && (*param_1 != 5)) {
    return 0;
  }
  return *param_1;
}

// FUN_01189610 @ 0x01189610 (SporeApp(V2).c:2163854)
void FUN_01189610(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1[1] != 0) {
    FUN_01198580((int *)&param_1,(char *)0x0);
    *param_1 = param_2;
    param_1[1] = param_3;
    return;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}

// FUN_01189660 @ 0x01189660 (SporeApp(V2).c:2163870) [ci_lift, regvars, unknown_ret]
undefined4 FUN_01189660_ghidra(uint *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  undefined1 *puVar2;
  int *unaff_EBX;
  uint *unaff_ESI;
  int *unaff_EDI;
  
  if ((unaff_EDI != (int *)0x0) && (*unaff_ESI <= *param_1)) {
    do {
      if (*unaff_EDI == 0) {
        if (*unaff_ESI == 0) {
          *unaff_ESI = 0x400;
        }
        puVar2 = ERR_put_error_166c90(*unaff_ESI,".\\crypto\\bio\\b_print.c",0x2e5);
        *unaff_EDI = (int)puVar2;
        if (*param_1 != 0) {
          memcpy(puVar2,(void *)*unaff_EBX,*param_1);
        }
        *unaff_EBX = 0;
      }
      else {
        *unaff_ESI = *unaff_ESI + 0x400;
        puVar2 = CRYPTO_realloc_clean(*unaff_EDI,*unaff_ESI,".\\crypto\\bio\\b_print.c",0x2ed);
        *unaff_EDI = (int)puVar2;
      }
    } while (*unaff_ESI <= *param_1);
  }
  uVar1 = *param_1;
  if (uVar1 < *unaff_ESI) {
    if (*unaff_EBX != 0) {
      *(undefined1 *)(*unaff_EBX + uVar1) = param_2;
      *param_1 = *param_1 + 1;
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined1 *)(uVar1 + *unaff_EDI) = param_2;
    *param_1 = *param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01189700 @ 0x01189700 (SporeApp(V2).c:2163914) [ci_lift]
void FUN_01189700_ghidra(uint *param_1, char *param_2, uint param_3_, int param_4, int param_5)
{
  byte param_3 = (byte)param_3_;
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_4;
  param_4 = 0;
  if (param_2 == (char *)0x0) {
    param_2 = "<NULL>";
  }
  iVar2 = 0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
    cVar1 = param_2[iVar2];
  }
  iVar3 = iVar3 - iVar2;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if ((param_3 & 1) != 0) {
    iVar3 = -iVar3;
  }
  for (; (0 < iVar3 && (param_4 < param_5)); param_4 = param_4 + 1) {
    FUN_01189660(param_1,0x20);
    iVar3 = iVar3 + -1;
  }
  cVar1 = *param_2;
  for (; (cVar1 != '\0' && (param_4 < param_5)); param_4 = param_4 + 1) {
    FUN_01189660(param_1,cVar1);
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  }
  for (; (iVar3 < 0 && (param_4 < param_5)); param_4 = param_4 + 1) {
    FUN_01189660(param_1,0x20);
    iVar3 = iVar3 + 1;
  }
  return;
}

// FUN_011897e0 @ 0x011897e0 (SporeApp(V2).c:2163958) [ci_lift, frame, regvars]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011897e0_ghidra(undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  byte in_stack_00000020;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(char, [16], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_28;
  local_18 = 0;
  local_20 = "";
  bVar2 = false;
  if (in_stack_0000001c < 0) {
    in_stack_0000001c = 0;
  }
  if ((in_stack_00000020 & 0x40) == 0) {
    if ((int)in_stack_00000010 < 0) {
      local_18 = 0x2d;
      in_stack_00000010 = -in_stack_00000010;
    }
    else if ((in_stack_00000020 & 2) == 0) {
      if ((in_stack_00000020 & 4) != 0) {
        local_18 = 0x20;
      }
    }
    else {
      local_18 = 0x2b;
    }
  }
  if ((in_stack_00000020 & 8) != 0) {
    if (in_stack_00000014 == 8) {
      local_20 = "0";
    }
    else if (in_stack_00000014 == 0x10) {
      local_20 = "0x";
    }
  }
  iVar4 = 0;
  if ((in_stack_00000020 & 0x20) != 0) {
    bVar2 = true;
  }
  do {
    pcVar3 = "0123456789ABCDEF";
    if (!bVar2) {
      pcVar3 = "0123456789abcdef";
    }
    iVar5 = iVar4 + 1;
    local_14[iVar4] = pcVar3[in_stack_00000010 % in_stack_00000014];
  } while ((in_stack_00000010 / in_stack_00000014 != 0) &&
          (in_stack_00000010 = in_stack_00000010 / in_stack_00000014, iVar4 = iVar5, iVar5 < 0xf));
  if (iVar5 == 0xf) {
    iVar5 = 0xe;
  }
  local_24 = in_stack_0000001c - iVar5;
  local_14[iVar5] = '\0';
  local_28 = in_stack_0000001c;
  if (in_stack_0000001c < iVar5) {
    local_28 = iVar5;
  }
  pcVar3 = local_20;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_28 = ((in_stack_00000018 - (uint)(local_18 != 0)) - ((int)pcVar3 - (int)(local_20 + 1))) -
             local_28;
  if (local_24 < 0) {
    local_24 = 0;
  }
  if (local_28 < 0) {
    local_28 = 0;
  }
  if ((in_stack_00000020 & 0x10) != 0) {
    if (local_24 < local_28) {
      local_24 = local_28;
    }
    local_28 = 0;
  }
  local_1c = param_2;
  if ((in_stack_00000020 & 1) != 0) {
    local_28 = -local_28;
  }
  for (; 0 < local_28; local_28 = local_28 + -1) {
    FUN_01189660(local_1c,0x20);
  }
  if (local_18 != 0) {
    FUN_01189660(local_1c,(char)local_18);
  }
  cVar1 = *local_20;
  while (cVar1 != '\0') {
    FUN_01189660(local_1c,cVar1);
    local_20 = local_20 + 1;
    cVar1 = *local_20;
  }
  for (; 0 < local_24; local_24 = local_24 + -1) {
    FUN_01189660(local_1c,0x30);
  }
  for (; 0 < iVar5; iVar5 = iVar5 + -1) {
    FUN_01189660(local_1c,local_14[iVar5 + -1]);
  }
  if (local_28 < 0) {
    iVar4 = -local_28;
    do {
      FUN_01189660(local_1c,0x20);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  __security_check_cookie(local_4 ^ (uint)&local_28);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01189d60 @ 0x01189d60 (SporeApp(V2).c:2164236) [ci_lift, code_label, frame, regvars]
void FUN_01189d60_ghidra(undefined4 param_1, int param_2, uint *param_3, int *param_4, uint *param_5, char *param_6)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01189f6f();
  double *pdVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  cVar4 = *param_6;
  uVar6 = 0;
  pcVar7 = param_6 + 1;
  puVar5 = (undefined4 *)(in_EAX + -4);
  local_1c = in_EAX + -8;
  local_10 = 0;
  local_4 = 0;
  local_c = 0;
  local_18 = 0;
  local_14 = 0xffffffff;
  param_6 = pcVar7;
  local_8 = uVar6;
LAB_01189da0: ;
  while ((cVar4 != '\0' && ((param_2 != 0 || (local_18 < *param_3))))) {
    switch(local_10) {
    case 0: ;
      if (cVar4 == '%') {
        local_10 = 1;
        param_6 = pcVar7;
      }
      else {
        FUN_01189660(&local_18,cVar4);
        uVar6 = local_8;
      }
      cVar4 = *param_6;
      pcVar7 = param_6 + 1;
      param_6 = pcVar7;
      goto switchD_01189dc3_default;
    case 1: ;
      switch(cVar4) {
      case ' ': ;
        cVar4 = *pcVar7;
        uVar6 = uVar6 | 4;
        pcVar7 = pcVar7 + 1;
        param_6 = pcVar7;
        local_8 = uVar6;
        break;
      default: ;
        local_10 = 2;
        break;
      case '#': ;
        cVar4 = *pcVar7;
        uVar6 = uVar6 | 8;
        pcVar7 = pcVar7 + 1;
        param_6 = pcVar7;
        local_8 = uVar6;
        break;
      case '+': ;
        cVar4 = *pcVar7;
        uVar6 = uVar6 | 2;
        pcVar7 = pcVar7 + 1;
        param_6 = pcVar7;
        local_8 = uVar6;
        break;
      case '-': ;
        cVar4 = *pcVar7;
        uVar6 = uVar6 | 1;
        pcVar7 = pcVar7 + 1;
        param_6 = pcVar7;
        local_8 = uVar6;
        break;
      case '0': ;
        cVar4 = *pcVar7;
        uVar6 = uVar6 | 0x10;
        pcVar7 = pcVar7 + 1;
        param_6 = pcVar7;
        local_8 = uVar6;
      }
      break;
    case 2: ;
      iVar3 = isdigit(cVar4);
      if (iVar3 == 0) {
        if (cVar4 == '*') {
          local_1c = local_1c + 4;
          cVar4 = *pcVar7;
          local_4 = puVar5[1];
          puVar5 = puVar5 + 1;
          pcVar7 = pcVar7 + 1;
          param_6 = pcVar7;
        }
        local_10 = 3;
      }
      else {
        iVar3 = (int)cVar4;
        cVar4 = *pcVar7;
        local_4 = iVar3 + -0x30 + local_4 * 10;
        pcVar7 = pcVar7 + 1;
        param_6 = pcVar7;
      }
      break;
    case 3: ;
      if (cVar4 != '.') goto LAB_01189f6f;
      cVar4 = *pcVar7;
      local_10 = 4;
      pcVar7 = pcVar7 + 1;
      param_6 = pcVar7;
      break;
    case 4: ;
      iVar3 = isdigit(cVar4);
      if (iVar3 == 0) {
        if (cVar4 == '*') {
          local_1c = local_1c + 4;
          cVar4 = *pcVar7;
          local_14 = puVar5[1];
          puVar5 = puVar5 + 1;
          pcVar7 = pcVar7 + 1;
          param_6 = pcVar7;
        }
LAB_01189f6f: ;
        local_10 = 5;
      }
      else {
        if ((int)local_14 < 0) {
          local_14 = 0;
        }
        iVar3 = (int)cVar4;
        cVar4 = *pcVar7;
        local_14 = iVar3 + -0x30 + local_14 * 10;
        pcVar7 = pcVar7 + 1;
        param_6 = pcVar7;
      }
      break;
    case 5: ;
      switch(cVar4) {
      case 'L': ;
        cVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        local_c = 3;
        param_6 = pcVar7;
      default: ;
        local_10 = 6;
        break;
      case 'h': ;
        cVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        local_c = 1;
        local_10 = 6;
        param_6 = pcVar7;
        break;
      case 'l': ;
        if (*pcVar7 == 'l') {
          cVar4 = pcVar7[1];
          pcVar7 = pcVar7 + 2;
          local_c = 4;
          local_10 = 6;
          param_6 = pcVar7;
        }
        else {
          cVar4 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          local_c = 2;
          local_10 = 6;
          param_6 = pcVar7;
        }
        break;
      case 'q': ;
        cVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        local_c = 4;
        local_10 = 6;
        param_6 = pcVar7;
      }
      break;
    case 6: ;
      local_8 = (uint)cVar4;
      switch(local_8) {
      case 0x25: ;
        FUN_01189660(&local_18,cVar4);
        pcVar7 = param_6;
        break;
      case 0x45: ;
      case 0x47: ;
      case 0x65: ;
      case 0x67: ;
        local_1c = local_1c + 8;
        puVar5 = puVar5 + 2;
        break;
      case 0x58: ;
        uVar6 = uVar6 | 0x20;
      case 0x6f: ;
      case 0x75: ;
      case 0x78: ;
        local_8 = uVar6 | 0x40;
        goto LAB_0118a07e;
      case 99: ;
        puVar2 = puVar5 + 1;
        local_1c = local_1c + 4;
        puVar5 = puVar5 + 1;
        FUN_01189660(&local_18,(char)*puVar2);
        pcVar7 = param_6;
        break;
      case 100: ;
      case 0x69: ;
        goto LAB_0118a07e;
      case 0x66: ;
        pdVar1 = (double *)(local_1c + 8);
        local_1c = local_1c + 8;
        puVar5 = puVar5 + 2;
        FUN_01189a30(param_1,param_2,&local_18,param_3,*pdVar1,local_4,local_14,(byte)uVar6);
        break;
      case 0x6e: ;
        if (local_c == 1) {
          local_1c = local_1c + 4;
          puVar2 = puVar5 + 1;
          puVar5 = puVar5 + 1;
          *(undefined2 *)*puVar2 = (undefined2)local_18;
        }
        else if (local_c == 2) {
          local_1c = local_1c + 4;
          puVar2 = puVar5 + 1;
          puVar5 = puVar5 + 1;
          *(uint *)*puVar2 = local_18;
        }
        else {
          local_1c = local_1c + 4;
          puVar5 = puVar5 + 1;
          if (local_c == 4) {
            *(uint *)*puVar5 = local_18;
          }
          else {
            *(uint *)*puVar5 = local_18;
          }
        }
        break;
      case 0x70: ;
LAB_0118a07e: ;
        local_1c = local_1c + 4;
        puVar5 = puVar5 + 1;
        FUN_011897e0(param_1,&local_18);
        break;
      case 0x73: ;
        local_1c = local_1c + 4;
        puVar2 = puVar5 + 1;
        puVar5 = puVar5 + 1;
        if ((int)local_14 < 0) {
          if (param_2 == 0) {
            local_14 = *param_3;
          }
          else {
            local_14 = 0x7fffffff;
          }
        }
        FUN_01189700(&local_18,(char *)*puVar2,(byte)uVar6,local_4,local_14);
        break;
      case 0x77: ;
        pcVar7 = pcVar7 + 1;
      }
      cVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      uVar6 = 0;
      local_10 = 0;
      local_4 = 0;
      local_c = 0;
      local_8 = 0;
      local_14 = 0xffffffff;
      param_6 = pcVar7;
      break;
    default: ;
      goto switchD_01189dc3_default;
    }
  }
  goto LAB_01189e10;
switchD_01189dc3_default: ;
  if (local_10 == 7) {
LAB_01189e10: ;
    uVar6 = (uint)(*param_3 - 1 < local_18);
    *param_5 = uVar6;
    if (uVar6 != 0) {
      local_18 = *param_3 - 1;
    }
    FUN_01189660(&local_18,0);
    *param_4 = local_18 - 1;
    return;
  }
  goto LAB_01189da0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// C_07DKNGGOEP_doapr_CI_CJ_AA @ 0x0118a380 (SporeApp(V2).c:2164535) [ci_lift, frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void C_07DKNGGOEP_doapr_CI_CJ_AA_ghidra(int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x818);
  int iVar1;
#define local_818 GHIDRA_FVAR(int, 0x818)
#define local_814 GHIDRA_FARR(int, [2], 0x814)
#define local_80c GHIDRA_FVAR(undefined1 *, 0x80c)
#define local_808 GHIDRA_FVAR(uint, 0x808)
#define local_804 GHIDRA_FARR(undefined1, [2048], 0x804)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_818;
  local_80c = local_804;
  local_814[1] = 0x800;
  local_818 = 0;
  lh_new("doapr()",".\\crypto\\bio\\b_print.c",0x31a);
  FUN_01189d60(&local_80c,(int)&local_818,(uint *)(local_814 + 1),local_814,&local_808,param_2);
  iVar1 = local_818;
  if (local_818 == 0) {
    CRYPTO_pop_info_1b6ab0(param_1,local_804,local_814[0]);
  }
  else {
    CRYPTO_pop_info_1b6ab0(param_1,local_818,local_814[0]);
    CRYPTO_free_1654c0(iVar1);
  }
  FUN_0119f510();
  __security_check_cookie(local_4 ^ (uint)&local_818);
  return;
}
#undef local_818
#undef local_814
#undef local_80c
#undef local_808
#undef local_804
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// BIO_printf_1b86d0 @ 0x0118a460 (SporeApp(V2).c:2164567) [ci_lift, unknown_ret]
undefined4 BIO_printf_1b86d0_ghidra(int *param_1, char *param_2)
{
  C_07DKNGGOEP_doapr_CI_CJ_AA(param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// BIO_snprintf @ 0x0118a480 (SporeApp(V2).c:2164576) [ci_lift, frame]
uint BIO_snprintf_ghidra(undefined4 param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_01189d60(&param_1,0,&param_2,(int *)&local_4,&local_8,param_3);
  if ((local_8 != 0) || (0x7fffffff < local_4)) {
    local_4 = 0xffffffff;
  }
  return local_4;
}
#undef local_8
#undef local_4

// FUN_0118a4e0 @ 0x0118a4e0 (SporeApp(V2).c:2164591)
uint FUN_0118a4e0(int *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint local_4;
  
  local_4 = 0;
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_1[1] == 0) {
    return 0;
  }
  iVar2 = FUN_0117a890(param_2);
  bVar4 = (byte)(0x20U - iVar2);
  uVar5 = param_2 << (bVar4 & 0x1f);
  iVar2 = FUN_0119ee80(param_1,param_1,0x20U - iVar2);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = param_1[1] + -1;
  while (-1 < iVar2) {
    uVar1 = *(uint *)(*param_1 + iVar2 * 4);
    uVar3 = FUN_011adfd0(local_4,uVar1,uVar5);
    local_4 = uVar1 - uVar3 * uVar5;
    iVar2 = iVar2 + -1;
    *(uint *)(*param_1 + 4 + iVar2 * 4) = uVar3;
  }
  iVar2 = param_1[1];
  if ((0 < iVar2) && (*(int *)(*param_1 + -4 + iVar2 * 4) == 0)) {
    param_1[1] = iVar2 + -1;
  }
  return local_4 >> (bVar4 & 0x1f);
}

// FUN_0118a590 @ 0x0118a590 (SporeApp(V2).c:2164632)
int FUN_0118a590(int *param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return 1;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (param_1[3] == 0) {
      if (*(int *)(*param_1 + -4 + iVar1 * 4) == -1) {
        piVar2 = param_1;
        if (param_1[2] < iVar1 + 1) {
          piVar2 = FUN_0117ab00(param_1,iVar1 + 1);
        }
        if (piVar2 == (int *)0x0) {
          return 0;
        }
      }
      iVar1 = 0;
      while( true ) {
        uVar3 = param_2;
        if (iVar1 < param_1[1]) {
          uVar3 = *(int *)(*param_1 + iVar1 * 4) + param_2;
        }
        *(uint *)(*param_1 + iVar1 * 4) = uVar3;
        if (param_2 <= uVar3) break;
        param_2 = 1;
        iVar1 = iVar1 + 1;
      }
      if (param_1[1] <= iVar1) {
        param_1[1] = param_1[1] + 1;
      }
      iVar1 = 1;
    }
    else {
      param_1[3] = 0;
      iVar1 = FUN_0118a650(param_1,param_2);
      if (param_1[1] != 0) {
        param_1[3] = (uint)(param_1[3] == 0);
        return iVar1;
      }
    }
    return iVar1;
  }
  iVar1 = FUN_0117ac20(param_1,param_2);
  return iVar1;
}

// FUN_0118a650 @ 0x0118a650 (SporeApp(V2).c:2164686)
int FUN_0118a650(int *param_1, uint param_2)
{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return 1;
  }
  if (param_1[1] == 0) {
    iVar3 = FUN_0117ac20(param_1,param_2);
    if (iVar3 != 0) {
      BN_set_negative_1e8920((int)param_1,1);
    }
    return iVar3;
  }
  if (param_1[3] != 0) {
    param_1[3] = 0;
    iVar3 = FUN_0118a590(param_1,param_2);
    param_1[3] = 1;
    return iVar3;
  }
  if ((param_1[1] == 1) && (puVar2 = (uint *)*param_1, *puVar2 < param_2)) {
    *puVar2 = param_2 - *puVar2;
    param_1[3] = 1;
    return 1;
  }
  iVar3 = 0;
  if (*(uint *)*param_1 < param_2) {
    iVar4 = 0;
    do {
      *(int *)(iVar4 + *param_1) = *(int *)(iVar4 + *param_1) - param_2;
      iVar3 = iVar3 + 1;
      param_2 = 1;
      iVar4 = iVar3 * 4;
    } while (*(int *)(iVar4 + *param_1) == 0);
  }
  piVar1 = (int *)(*param_1 + iVar3 * 4);
  *piVar1 = *piVar1 - param_2;
  if ((*(int *)(*param_1 + iVar3 * 4) == 0) && (iVar3 == param_1[1] + -1)) {
    param_1[1] = param_1[1] + -1;
  }
  return 1;
}

// FUN_0118a720 @ 0x0118a720 (SporeApp(V2).c:2164735)
undefined4 FUN_0118a720(int *param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  
  if (param_1[1] != 0) {
    if (param_2 == 0) {
      FUN_0117ac20(param_1,0);
      return 1;
    }
    uVar1 = FUN_011add30((uint *)*param_1,(uint *)*param_1,param_1[1],param_2);
    if (uVar1 != 0) {
      piVar2 = param_1;
      if (param_1[2] < param_1[1] + 1) {
        piVar2 = FUN_0117ab00(param_1,param_1[1] + 1);
      }
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      *(uint *)(*param_1 + param_1[1] * 4) = uVar1;
      param_1[1] = param_1[1] + 1;
    }
  }
  return 1;
}

// FUN_0118a790 @ 0x0118a790 (SporeApp(V2).c:2164764)
undefined4 FUN_0118a790(undefined4 *param_1)
{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x17] = 0;
  return 1;
}

// FUN_0118a7d0 @ 0x0118a7d0 (SporeApp(V2).c:2164780)
void FUN_0118a7d0(uint *param_1, uint *param_2, int param_3)
{
  uint *puVar1;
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
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  
  uVar12 = *param_1;
  uVar21 = param_1[2];
  uVar15 = ((param_1[3] ^ uVar21) & param_1[1] ^ param_1[3]) +
           (uVar12 << 5 | uVar12 >> 0x1b) + param_1[4] + 0x5a827999 + *param_2;
  uVar2 = param_1[1] << 0x1e | param_1[1] >> 2;
  uVar21 = param_1[3] + 0x5a827999 +
           ((uVar21 ^ uVar2) & uVar12 ^ uVar21) + (uVar15 * 0x20 | uVar15 >> 0x1b) + param_2[1];
  uVar14 = param_2[3];
  uVar7 = uVar12 << 0x1e | uVar12 >> 2;
  uVar13 = param_2[2];
  uVar12 = ((uVar2 ^ uVar7) & uVar15 ^ uVar2) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar13 +
           0x5a827999 + param_1[2];
  uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar25 = param_2[4];
  uVar2 = ((uVar16 ^ uVar7) & uVar21 ^ uVar7) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar14 +
          0x5a827999 + uVar2;
  uVar17 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar27 = param_2[5];
  uVar18 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar15 = uVar7 + 0x5a827999 +
           ((uVar16 ^ uVar17) & uVar12 ^ uVar16) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar25;
  uVar7 = param_2[6];
  uVar21 = uVar16 + 0x5a827999 +
           ((uVar17 ^ uVar18) & uVar2 ^ uVar17) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar27;
  uVar3 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar2 = param_2[7];
  uVar12 = uVar17 + 0x5a827999 +
           ((uVar18 ^ uVar3) & uVar15 ^ uVar18) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar7;
  uVar8 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar16 = param_2[8];
  uVar15 = uVar18 + 0x5a827999 +
           ((uVar3 ^ uVar8) & uVar21 ^ uVar3) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar2;
  uVar18 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar17 = param_2[9];
  uVar21 = uVar3 + 0x5a827999 +
           ((uVar8 ^ uVar18) & uVar12 ^ uVar8) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
  uVar4 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar3 = param_2[10];
  uVar12 = uVar8 + 0x5a827999 +
           ((uVar4 ^ uVar18) & uVar15 ^ uVar18) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar17;
  uVar9 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar18 + 0x5a827999 +
           ((uVar4 ^ uVar9) & uVar21 ^ uVar4) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar3;
  uVar8 = param_2[0xb];
  uVar19 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar18 = param_2[0xc];
  uVar21 = uVar4 + 0x5a827999 +
           ((uVar9 ^ uVar19) & uVar12 ^ uVar9) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar8;
  uVar5 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar12 = uVar9 + 0x5a827999 +
           ((uVar19 ^ uVar5) & uVar15 ^ uVar19) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar18;
  uVar4 = param_2[0xd];
  uVar10 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar19 + 0x5a827999 +
           ((uVar5 ^ uVar10) & uVar21 ^ uVar5) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar4;
  uVar9 = param_2[0xe];
  uVar19 = param_2[0xf];
  uVar20 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar5 + 0x5a827999 +
           ((uVar10 ^ uVar20) & uVar12 ^ uVar10) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar9;
  uVar6 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar11 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar10 + 0x5a827999 +
           ((uVar6 ^ uVar20) & uVar15 ^ uVar20) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar19;
  uVar12 = uVar4 ^ uVar16 ^ uVar13 ^ *param_2;
  uVar5 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = uVar5 + 0x5a827999 +
           ((uVar6 ^ uVar11) & uVar21 ^ uVar6) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar20;
  uVar20 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar9 ^ uVar17 ^ uVar14 ^ param_2[1];
  uVar22 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar10 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar22 + 0x5a827999 +
           ((uVar11 ^ uVar20) & uVar15 ^ uVar11) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar6;
  uVar13 = uVar19 ^ uVar3 ^ uVar25 ^ uVar13;
  uVar6 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  uVar23 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar21 = uVar6 + 0x5a827999 +
           ((uVar20 ^ uVar10) & uVar12 ^ uVar20) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar11;
  uVar12 = uVar8 ^ uVar27 ^ uVar14 ^ uVar5;
  uVar24 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar14 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar12 = uVar18 ^ uVar7 ^ uVar25 ^ uVar22;
  uVar15 = uVar24 + 0x5a827999 +
           ((uVar10 ^ uVar23) & uVar15 ^ uVar10) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar20;
  uVar11 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = uVar11 + 0x6ed9eba1 +
           (uVar21 ^ uVar23 ^ uVar14) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar10;
  uVar25 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar4 ^ uVar2 ^ uVar27 ^ uVar6;
  uVar26 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar13 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar26 + 0x6ed9eba1 +
           (uVar25 ^ uVar15 ^ uVar14) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar23;
  uVar21 = uVar9 ^ uVar16 ^ uVar7 ^ uVar24;
  uVar10 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar27 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar21 = uVar10 + 0x6ed9eba1 +
           (uVar25 ^ uVar13 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar14;
  uVar12 = uVar19 ^ uVar17 ^ uVar2 ^ uVar11;
  uVar28 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = uVar28 + 0x6ed9eba1 +
           (uVar13 ^ uVar27 ^ uVar15) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar25;
  uVar2 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar3 ^ uVar16 ^ uVar26 ^ uVar5;
  uVar20 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  uVar15 = uVar20 + 0x6ed9eba1 +
           (uVar27 ^ uVar2 ^ uVar21) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar13;
  uVar25 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar8 ^ uVar17 ^ uVar10 ^ uVar22;
  uVar29 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar14 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar21 = uVar29 + 0x6ed9eba1 +
           (uVar2 ^ uVar25 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar27;
  uVar12 = uVar18 ^ uVar3 ^ uVar28 ^ uVar6;
  uVar17 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar27 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar17 + 0x6ed9eba1 +
           (uVar15 ^ uVar25 ^ uVar14) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar2;
  uVar12 = uVar4 ^ uVar8 ^ uVar20 ^ uVar24;
  uVar30 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar13 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar30 + 0x6ed9eba1 +
           (uVar27 ^ uVar21 ^ uVar14) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar25;
  uVar12 = uVar9 ^ uVar18 ^ uVar29 ^ uVar11;
  uVar23 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar23 + 0x6ed9eba1 +
           (uVar27 ^ uVar13 ^ uVar15) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar14;
  uVar12 = uVar19 ^ uVar4 ^ uVar17 ^ uVar26;
  uVar4 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar2 = uVar9 ^ uVar30 ^ uVar10 ^ uVar5;
  uVar14 = uVar19 ^ uVar23 ^ uVar28 ^ uVar22;
  uVar12 = uVar4 + 0x6ed9eba1 +
           (uVar13 ^ uVar16 ^ uVar21) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar27;
  uVar25 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  uVar7 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  uVar15 = uVar2 + 0x6ed9eba1 +
           (uVar16 ^ uVar25 ^ uVar15) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar13;
  uVar3 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar21 = uVar14 + 0x6ed9eba1 +
           (uVar25 ^ uVar7 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
  uVar5 = uVar4 ^ uVar20 ^ uVar6 ^ uVar5;
  uVar13 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar12 = uVar13 + 0x6ed9eba1 +
           (uVar15 ^ uVar7 ^ uVar3) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar25;
  uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar22 = uVar2 ^ uVar29 ^ uVar24 ^ uVar22;
  uVar27 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  uVar25 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar15 = uVar27 + 0x6ed9eba1 +
           (uVar16 ^ uVar21 ^ uVar3) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar7;
  uVar6 = uVar14 ^ uVar17 ^ uVar11 ^ uVar6;
  uVar7 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar8 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar21 = uVar7 + 0x6ed9eba1 +
           (uVar16 ^ uVar25 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar3;
  uVar12 = uVar30 ^ uVar26 ^ uVar24 ^ uVar13;
  uVar24 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = uVar24 + 0x6ed9eba1 +
           (uVar25 ^ uVar8 ^ uVar15) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar16;
  uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar23 ^ uVar10 ^ uVar11 ^ uVar27;
  uVar3 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  uVar15 = uVar3 + 0x6ed9eba1 +
           (uVar8 ^ uVar16 ^ uVar21) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar25;
  uVar9 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar4 ^ uVar28 ^ uVar26 ^ uVar7;
  uVar26 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar25 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar21 = uVar26 + 0x6ed9eba1 +
           (uVar16 ^ uVar9 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar8;
  uVar12 = uVar2 ^ uVar20 ^ uVar10 ^ uVar24;
  uVar18 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = uVar18 + 0x6ed9eba1 +
           (uVar15 ^ uVar9 ^ uVar25) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar16;
  uVar5 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar14 ^ uVar29 ^ uVar28 ^ uVar3;
  uVar28 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  uVar15 = uVar28 + 0x6ed9eba1 +
           (uVar5 ^ uVar21 ^ uVar25) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar9;
  uVar16 = uVar17 ^ uVar20 ^ uVar26 ^ uVar13;
  uVar8 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar9 = uVar16 << 1 | (uint)((int)uVar16 < 0);
  uVar16 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar8 | uVar12) & uVar5 | uVar8 & uVar12) + uVar25 + uVar9;
  uVar12 = uVar30 ^ uVar29 ^ uVar18 ^ uVar27;
  uVar19 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar16 | uVar15) & uVar8 | uVar16 & uVar15) + uVar5 + uVar19;
  uVar12 = uVar23 ^ uVar17 ^ uVar28 ^ uVar7;
  uVar5 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar17 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar25 | uVar21) & uVar16 | uVar25 & uVar21) + uVar8 + uVar5;
  uVar12 = uVar4 ^ uVar30 ^ uVar9 ^ uVar24;
  uVar6 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar8 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar17 | uVar15) & uVar25 | uVar17 & uVar15) + uVar16 + uVar6;
  uVar12 = uVar2 ^ uVar23 ^ uVar19 ^ uVar3;
  uVar10 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar16 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar12 = uVar2 ^ uVar6 ^ uVar18 ^ uVar13;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar21 | uVar8) & uVar17 | uVar21 & uVar8) + uVar25 + uVar10;
  uVar2 = uVar14 ^ uVar4 ^ uVar5 ^ uVar26;
  uVar11 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  uVar4 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar16 | uVar15) & uVar8 | uVar16 & uVar15) + uVar17 + uVar11;
  uVar2 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar25 = uVar14 ^ uVar10 ^ uVar28 ^ uVar27;
  uVar12 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar4 | uVar21) & uVar16 | uVar4 & uVar21) + uVar8 + uVar2;
  uVar14 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar20 = uVar25 << 1 | (uint)((int)uVar25 < 0);
  uVar21 = ((uVar14 | uVar15) & uVar4 | uVar14 & uVar15) + uVar16 + uVar20 + -0x70e44324 +
           (uVar12 * 0x20 | uVar12 >> 0x1b);
  uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar13 = uVar11 ^ uVar9 ^ uVar7 ^ uVar13;
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  uVar25 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar16 | uVar12) & uVar14 | uVar16 & uVar12) + uVar4 + uVar13;
  uVar27 = uVar2 ^ uVar19 ^ uVar24 ^ uVar27;
  uVar27 = uVar27 << 1 | (uint)((int)uVar27 < 0);
  uVar12 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar25 | uVar21) & uVar16 | uVar25 & uVar21) + uVar14 + uVar27;
  uVar7 = uVar20 ^ uVar5 ^ uVar3 ^ uVar7;
  uVar14 = uVar7 << 1 | (uint)((int)uVar7 < 0);
  uVar7 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar15 | uVar12) & uVar25 | uVar15 & uVar12) + uVar16 + uVar14;
  uVar16 = uVar6 ^ uVar26 ^ uVar24 ^ uVar13;
  uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
  uVar17 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar7 | uVar21) & uVar12 | uVar7 & uVar21) + uVar25 + uVar16;
  uVar25 = uVar10 ^ uVar18 ^ uVar3 ^ uVar27;
  uVar25 = uVar25 << 1 | (uint)((int)uVar25 < 0);
  uVar3 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar17 | uVar15) & uVar7 | uVar17 & uVar15) + uVar12 + uVar25;
  uVar12 = uVar11 ^ uVar28 ^ uVar26 ^ uVar14;
  uVar8 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar3 | uVar21) & uVar17 | uVar3 & uVar21) + uVar7 + uVar8;
  uVar7 = uVar2 ^ uVar9 ^ uVar18 ^ uVar16;
  uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
  uVar18 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar12 | uVar15) & uVar3 | uVar12 & uVar15) + uVar17 + uVar7;
  uVar17 = uVar20 ^ uVar19 ^ uVar28 ^ uVar25;
  uVar17 = uVar17 << 1 | (uint)((int)uVar17 < 0);
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar18 | uVar21) & uVar12 | uVar18 & uVar21) + uVar3 + uVar17;
  uVar3 = uVar5 ^ uVar9 ^ uVar8 ^ uVar13;
  uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  uVar9 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar15 | uVar4) & uVar18 | uVar15 & uVar4) + uVar12 + uVar3;
  uVar12 = uVar6 ^ uVar19 ^ uVar7 ^ uVar27;
  uVar19 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar9 | uVar21) & uVar4 | uVar9 & uVar21) + uVar18 + uVar19;
  uVar18 = uVar10 ^ uVar5 ^ uVar17 ^ uVar14;
  uVar18 = uVar18 << 1 | (uint)((int)uVar18 < 0);
  uVar5 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
           ((uVar12 | uVar15) & uVar9 | uVar12 & uVar15) + uVar4 + uVar18;
  uVar4 = uVar11 ^ uVar6 ^ uVar3 ^ uVar16;
  uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
  uVar6 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar5 | uVar21) & uVar12 | uVar5 & uVar21) + uVar9 + uVar4;
  uVar9 = uVar2 ^ uVar10 ^ uVar19 ^ uVar25;
  uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
  uVar12 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar12 + -0x359d3e2a +
           (uVar5 ^ uVar6 ^ uVar15) + uVar9;
  uVar10 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar2 = uVar2 ^ uVar4 ^ uVar7 ^ uVar13;
  uVar15 = uVar20 ^ uVar11 ^ uVar18 ^ uVar8;
  uVar11 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  uVar15 = (uVar6 ^ uVar10 ^ uVar21) + uVar11 + -0x359d3e2a +
           (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar5;
  uVar23 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  uVar21 = (uVar12 ^ uVar10 ^ uVar23) + uVar2 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar6;
  uVar6 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar12 = uVar20 ^ uVar9 ^ uVar17 ^ uVar27;
  uVar5 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = (uVar6 ^ uVar15 ^ uVar23) + uVar5 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar10;
  uVar10 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar13 = uVar11 ^ uVar3 ^ uVar14 ^ uVar13;
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  uVar15 = (uVar6 ^ uVar10 ^ uVar21) + uVar13 + -0x359d3e2a +
           (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar23;
  uVar20 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar27 = uVar2 ^ uVar19 ^ uVar16 ^ uVar27;
  uVar27 = uVar27 << 1 | (uint)((int)uVar27 < 0);
  uVar21 = (uVar10 ^ uVar20 ^ uVar12) + uVar27 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar6;
  uVar6 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar14 = uVar5 ^ uVar18 ^ uVar25 ^ uVar14;
  uVar23 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  uVar12 = (uVar20 ^ uVar6 ^ uVar15) + uVar23 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar10;
  uVar10 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar4 ^ uVar8 ^ uVar16 ^ uVar13;
  uVar24 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  uVar15 = (uVar6 ^ uVar10 ^ uVar21) + uVar24 + -0x359d3e2a +
           (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar20;
  uVar16 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar9 ^ uVar7 ^ uVar25 ^ uVar27;
  uVar20 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar21 = (uVar12 ^ uVar10 ^ uVar16) + uVar20 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar6;
  uVar25 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar12 = uVar11 ^ uVar17 ^ uVar8 ^ uVar23;
  uVar14 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar8 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar10 + -0x359d3e2a +
           (uVar25 ^ uVar15 ^ uVar16) + uVar14;
  uVar12 = uVar2 ^ uVar3 ^ uVar7 ^ uVar24;
  uVar7 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = (uVar25 ^ uVar8 ^ uVar21) + uVar7 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
  uVar16 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar5 ^ uVar19 ^ uVar17 ^ uVar20;
  uVar17 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar21 = (uVar8 ^ uVar16 ^ uVar15) + uVar17 + -0x359d3e2a +
           (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar25;
  uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar15 = uVar18 ^ uVar3 ^ uVar14 ^ uVar13;
  uVar3 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  uVar15 = (uVar16 ^ uVar25 ^ uVar12) + uVar3 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar8;
  uVar8 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar12 = uVar4 ^ uVar19 ^ uVar7 ^ uVar27;
  uVar19 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  uVar12 = (uVar25 ^ uVar8 ^ uVar21) + uVar19 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
  uVar16 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar23 = uVar9 ^ uVar18 ^ uVar17 ^ uVar23;
  uVar18 = uVar23 << 1 | (uint)((int)uVar23 < 0);
  uVar21 = (uVar15 ^ uVar8 ^ uVar16) + uVar18 + -0x359d3e2a +
           (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar25;
  uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar24 = uVar11 ^ uVar4 ^ uVar3 ^ uVar24;
  uVar3 = uVar24 << 1 | (uint)((int)uVar24 < 0);
  uVar4 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar8 + -0x359d3e2a +
           (uVar25 ^ uVar12 ^ uVar16) + uVar3;
  uVar20 = uVar2 ^ uVar9 ^ uVar19 ^ uVar20;
  uVar8 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar12 = (uVar25 ^ uVar4 ^ uVar21) + uVar8 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
  uVar13 = uVar2 ^ uVar3 ^ uVar7 ^ uVar13;
  uVar2 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar14 = uVar5 ^ uVar11 ^ uVar18 ^ uVar14;
  uVar27 = uVar5 ^ uVar8 ^ uVar17 ^ uVar27;
  uVar21 = (uVar4 ^ uVar2 ^ uVar15) + 0xca62c1d6 +
           (uVar12 * 0x20 | uVar12 >> 0x1b) + (uVar14 << 1 | (uint)((int)uVar14 < 0)) + uVar25;
  uVar14 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar25 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + (uVar13 << 1 | (uint)((int)uVar13 < 0)) + uVar4 +
           -0x359d3e2a + (uVar2 ^ uVar14 ^ uVar12);
  *param_1 = (uVar15 * 0x20 | uVar15 >> 0x1b) + (uVar27 << 1 | (uint)((int)uVar27 < 0)) + uVar2 +
             -0x359d3e2a + (uVar14 ^ uVar25 ^ uVar21) + *param_1;
  param_1[1] = param_1[1] + uVar15;
  param_1[2] = (uVar21 * 0x40000000 | uVar21 >> 2) + param_1[2];
  param_1[3] = param_1[3] + uVar25;
  param_1[4] = param_1[4] + uVar14;
  puVar1 = param_2 + 2;
  while (param_3 = param_3 + -1, param_3 != 0) {
    uVar12 = *param_1;
    uVar21 = param_1[1];
    uVar15 = ((param_1[3] ^ param_1[2]) & uVar21 ^ param_1[3]) +
             (uVar12 << 5 | uVar12 >> 0x1b) + puVar1[0xe] + 0x5a827999 + param_1[4];
    uVar27 = uVar21 << 0x1e | uVar21 >> 2;
    uVar14 = puVar1[0x10];
    uVar21 = param_1[3] + 0x5a827999 +
             ((param_1[2] ^ uVar27) & uVar12 ^ param_1[2]) +
             (uVar15 * 0x20 | uVar15 >> 0x1b) + puVar1[0xf];
    uVar2 = uVar12 << 0x1e | uVar12 >> 2;
    uVar13 = puVar1[0x11];
    uVar12 = param_1[2] + 0x5a827999 +
             ((uVar27 ^ uVar2) & uVar15 ^ uVar27) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar14;
    uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar25 = puVar1[0x12];
    uVar15 = uVar27 + 0x5a827999 +
             ((uVar16 ^ uVar2) & uVar21 ^ uVar2) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar13;
    uVar17 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar27 = puVar1[0x13];
    uVar21 = uVar2 + 0x5a827999 +
             ((uVar16 ^ uVar17) & uVar12 ^ uVar16) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar25;
    uVar2 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar7 = puVar1[0x14];
    uVar12 = uVar16 + 0x5a827999 +
             ((uVar17 ^ uVar2) & uVar15 ^ uVar17) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar27;
    uVar8 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar16 = puVar1[0x15];
    uVar15 = uVar17 + 0x5a827999 +
             ((uVar2 ^ uVar8) & uVar21 ^ uVar2) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar7;
    uVar18 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar17 = puVar1[0x16];
    uVar21 = uVar2 + 0x5a827999 +
             ((uVar8 ^ uVar18) & uVar12 ^ uVar8) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
    uVar2 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar3 = puVar1[0x17];
    uVar12 = uVar8 + 0x5a827999 +
             ((uVar18 ^ uVar2) & uVar15 ^ uVar18) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar17;
    uVar9 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar8 = puVar1[0x18];
    uVar15 = uVar18 + 0x5a827999 +
             ((uVar9 ^ uVar2) & uVar21 ^ uVar2) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar3;
    uVar6 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar18 = puVar1[0x19];
    uVar19 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar21 = uVar2 + 0x5a827999 +
             ((uVar9 ^ uVar6) & uVar12 ^ uVar9) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar8;
    uVar4 = puVar1[0x1a];
    uVar12 = uVar9 + 0x5a827999 +
             ((uVar6 ^ uVar19) & uVar15 ^ uVar6) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar18;
    uVar5 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar9 = puVar1[0x1b];
    uVar2 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar15 = uVar6 + 0x5a827999 +
             ((uVar19 ^ uVar5) & uVar21 ^ uVar19) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar4;
    uVar21 = uVar19 + 0x5a827999 +
             ((uVar5 ^ uVar2) & uVar12 ^ uVar5) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar9;
    uVar6 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar19 = puVar1[0x1c];
    uVar12 = uVar5 + 0x5a827999 +
             ((uVar2 ^ uVar6) & uVar15 ^ uVar2) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar19;
    uVar10 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar5 = puVar1[0x1d];
    uVar2 = ((uVar10 ^ uVar6) & uVar21 ^ uVar6) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar5 +
            0x5a827999 + uVar2;
    uVar20 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar15 = uVar14 ^ puVar1[0xe] ^ uVar9 ^ uVar17;
    uVar11 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = uVar11 + 0x5a827999 +
             ((uVar10 ^ uVar20) & uVar12 ^ uVar10) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar6;
    uVar6 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar21 = uVar19 ^ uVar3 ^ uVar13 ^ puVar1[0xf];
    uVar31 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar31 + 0x5a827999 +
             ((uVar20 ^ uVar6) & uVar2 ^ uVar20) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar10;
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar12 = uVar14 ^ uVar5 ^ uVar8 ^ uVar25;
    uVar14 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar14 + 0x5a827999 +
             ((uVar6 ^ uVar2) & uVar15 ^ uVar6) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar20;
    uVar10 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar18 ^ uVar27 ^ uVar13 ^ uVar11;
    uVar20 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = uVar20 + 0x5a827999 +
             ((uVar2 ^ uVar10) & uVar21 ^ uVar2) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar6;
    uVar13 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar4 ^ uVar7 ^ uVar25 ^ uVar31;
    uVar23 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar23 + 0x6ed9eba1 +
             (uVar12 ^ uVar10 ^ uVar13) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar2;
    uVar2 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar9 ^ uVar16 ^ uVar27 ^ uVar14;
    uVar24 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar24 + 0x6ed9eba1 +
             (uVar2 ^ uVar15 ^ uVar13) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar10;
    uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar19 ^ uVar17 ^ uVar7 ^ uVar20;
    uVar26 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = uVar26 + 0x6ed9eba1 +
             (uVar2 ^ uVar25 ^ uVar21) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar13;
    uVar13 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar5 ^ uVar3 ^ uVar16 ^ uVar23;
    uVar28 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar28 + 0x6ed9eba1 +
             (uVar25 ^ uVar13 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar2;
    uVar2 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar8 ^ uVar17 ^ uVar24 ^ uVar11;
    uVar29 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar29 + 0x6ed9eba1 +
             (uVar13 ^ uVar2 ^ uVar15) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar25;
    uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar18 ^ uVar3 ^ uVar26 ^ uVar31;
    uVar30 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = uVar30 + 0x6ed9eba1 +
             (uVar2 ^ uVar25 ^ uVar21) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar13;
    uVar13 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar4 ^ uVar8 ^ uVar28 ^ uVar14;
    uVar22 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar22 + 0x6ed9eba1 +
             (uVar12 ^ uVar25 ^ uVar13) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar2;
    uVar27 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar9 ^ uVar18 ^ uVar29 ^ uVar20;
    uVar32 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar32 + 0x6ed9eba1 +
             (uVar27 ^ uVar15 ^ uVar13) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar25;
    uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar19 ^ uVar4 ^ uVar30 ^ uVar23;
    uVar33 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = uVar33 + 0x6ed9eba1 +
             (uVar27 ^ uVar25 ^ uVar21) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar13;
    uVar7 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar5 ^ uVar9 ^ uVar22 ^ uVar24;
    uVar2 = uVar19 ^ uVar32 ^ uVar26 ^ uVar11;
    uVar34 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar13 = uVar5 ^ uVar33 ^ uVar28 ^ uVar31;
    uVar21 = uVar34 + 0x6ed9eba1 +
             (uVar25 ^ uVar7 ^ uVar12) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar27;
    uVar27 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
    uVar15 = uVar2 + 0x6ed9eba1 +
             (uVar7 ^ uVar27 ^ uVar15) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar25;
    uVar12 = uVar13 + 0x6ed9eba1 +
             (uVar27 ^ uVar16 ^ uVar21) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar7;
    uVar7 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar11 = uVar34 ^ uVar29 ^ uVar14 ^ uVar11;
    uVar6 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar17 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar6 + 0x6ed9eba1 +
             (uVar15 ^ uVar16 ^ uVar7) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar27;
    uVar31 = uVar2 ^ uVar30 ^ uVar20 ^ uVar31;
    uVar10 = uVar31 << 1 | (uint)((int)uVar31 < 0);
    uVar21 = uVar10 + 0x6ed9eba1 +
             (uVar17 ^ uVar12 ^ uVar7) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar14 = uVar13 ^ uVar22 ^ uVar23 ^ uVar14;
    uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar14 + 0x6ed9eba1 +
             (uVar17 ^ uVar12 ^ uVar15) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar7;
    uVar27 = uVar32 ^ uVar24 ^ uVar20 ^ uVar6;
    uVar27 = uVar27 << 1 | (uint)((int)uVar27 < 0);
    uVar3 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar27 + 0x6ed9eba1 +
             (uVar12 ^ uVar25 ^ uVar21) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar17;
    uVar7 = uVar33 ^ uVar26 ^ uVar23 ^ uVar10;
    uVar11 = uVar7 << 1 | (uint)((int)uVar7 < 0);
    uVar7 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar11 + 0x6ed9eba1 +
             (uVar25 ^ uVar3 ^ uVar15) + (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar12;
    uVar12 = uVar34 ^ uVar28 ^ uVar24 ^ uVar14;
    uVar16 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar16 + 0x6ed9eba1 +
             (uVar3 ^ uVar7 ^ uVar21) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar25;
    uVar8 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar2 ^ uVar29 ^ uVar26 ^ uVar27;
    uVar20 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar20 + 0x6ed9eba1 +
             (uVar15 ^ uVar7 ^ uVar8) + (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar3;
    uVar21 = uVar13 ^ uVar30 ^ uVar28 ^ uVar11;
    uVar17 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar17 + 0x6ed9eba1 +
             (uVar25 ^ uVar12 ^ uVar8) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar7;
    uVar9 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar22 ^ uVar29 ^ uVar16 ^ uVar6;
    uVar7 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar3 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar9 | uVar15) & uVar25 | uVar9 & uVar15) + uVar8 + uVar7;
    uVar12 = uVar32 ^ uVar30 ^ uVar20 ^ uVar10;
    uVar8 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar3 | uVar21) & uVar9 | uVar3 & uVar21) + uVar25 + uVar8;
    uVar25 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar33 ^ uVar22 ^ uVar17 ^ uVar14;
    uVar18 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar4 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar12 * 0x20 | uVar12 >> 0x1b) + 0x8f1bbcdc +
             ((uVar25 | uVar15) & uVar3 | uVar25 & uVar15) + uVar9 + uVar18;
    uVar21 = uVar34 ^ uVar32 ^ uVar7 ^ uVar27;
    uVar9 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar19 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar4 | uVar12) & uVar25 | uVar4 & uVar12) + uVar3 + uVar9;
    uVar12 = uVar2 ^ uVar33 ^ uVar8 ^ uVar11;
    uVar3 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar5 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar15 | uVar19) & uVar4 | uVar15 & uVar19) + uVar25 + uVar3;
    uVar12 = uVar13 ^ uVar34 ^ uVar18 ^ uVar16;
    uVar25 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar5 | uVar21) & uVar19 | uVar5 & uVar21) + uVar4 + uVar25;
    uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar2 ^ uVar9 ^ uVar20 ^ uVar6;
    uVar2 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar13 = uVar13 ^ uVar3 ^ uVar17 ^ uVar10;
    uVar21 = (uVar12 * 0x20 | uVar12 >> 0x1b) + 0x8f1bbcdc +
             ((uVar4 | uVar15) & uVar5 | uVar4 & uVar15) + uVar19 + uVar2;
    uVar23 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
    uVar19 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar23 | uVar12) & uVar4 | uVar23 & uVar12) + uVar5 + uVar13;
    uVar6 = uVar25 ^ uVar7 ^ uVar14 ^ uVar6;
    uVar5 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar12 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar19 | uVar21) & uVar23 | uVar19 & uVar21) + uVar4 + uVar5;
    uVar10 = uVar2 ^ uVar8 ^ uVar27 ^ uVar10;
    uVar4 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar6 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar12 | uVar15) & uVar19 | uVar12 & uVar15) + uVar23 + uVar4;
    uVar14 = uVar13 ^ uVar18 ^ uVar11 ^ uVar14;
    uVar10 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar14 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar21 | uVar6) & uVar12 | uVar21 & uVar6) + uVar19 + uVar10;
    uVar27 = uVar9 ^ uVar16 ^ uVar27 ^ uVar5;
    uVar27 = uVar27 << 1 | (uint)((int)uVar27 < 0);
    uVar19 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar14 | uVar15) & uVar6 | uVar14 & uVar15) + uVar12 + uVar27;
    uVar12 = uVar3 ^ uVar20 ^ uVar11 ^ uVar4;
    uVar11 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar19 | uVar21) & uVar14 | uVar19 & uVar21) + uVar6 + uVar11;
    uVar16 = uVar25 ^ uVar17 ^ uVar16 ^ uVar10;
    uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
    uVar6 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar12 | uVar15) & uVar19 | uVar12 & uVar15) + uVar14 + uVar16;
    uVar14 = uVar2 ^ uVar7 ^ uVar20 ^ uVar27;
    uVar20 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar14 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar6 | uVar21) & uVar12 | uVar6 & uVar21) + uVar19 + uVar20;
    uVar17 = uVar13 ^ uVar8 ^ uVar17 ^ uVar11;
    uVar17 = uVar17 << 1 | (uint)((int)uVar17 < 0);
    uVar19 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar14 | uVar15) & uVar6 | uVar14 & uVar15) + uVar12 + uVar17;
    uVar12 = uVar18 ^ uVar7 ^ uVar16 ^ uVar5;
    uVar7 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar21 | uVar19) & uVar14 | uVar21 & uVar19) + uVar6 + uVar7;
    uVar8 = uVar9 ^ uVar8 ^ uVar20 ^ uVar4;
    uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
    uVar6 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar12 | uVar15) & uVar19 | uVar12 & uVar15) + uVar14 + uVar8;
    uVar14 = uVar3 ^ uVar18 ^ uVar17 ^ uVar10;
    uVar18 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar14 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
             ((uVar6 | uVar21) & uVar12 | uVar6 & uVar21) + uVar19 + uVar18;
    uVar9 = uVar25 ^ uVar9 ^ uVar7 ^ uVar27;
    uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar19 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
             ((uVar14 | uVar15) & uVar6 | uVar14 & uVar15) + uVar12 + uVar9;
    uVar12 = uVar2 ^ uVar3 ^ uVar8 ^ uVar11;
    uVar3 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar6 + -0x359d3e2a +
             (uVar14 ^ uVar19 ^ uVar21) + uVar3;
    uVar6 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar13 ^ uVar25 ^ uVar18 ^ uVar16;
    uVar23 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = (uVar19 ^ uVar6 ^ uVar15) + uVar23 + -0x359d3e2a +
             (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar14;
    uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar2 ^ uVar9 ^ uVar20 ^ uVar5;
    uVar2 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = (uVar12 ^ uVar6 ^ uVar25) + uVar2 + -0x359d3e2a +
             (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar19;
    uVar19 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar13 ^ uVar3 ^ uVar17 ^ uVar4;
    uVar24 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar26 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar6 + -0x359d3e2a +
             (uVar19 ^ uVar21 ^ uVar25) + uVar24;
    uVar5 = uVar23 ^ uVar7 ^ uVar10 ^ uVar5;
    uVar14 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar12 = (uVar19 ^ uVar26 ^ uVar15) + uVar14 + -0x359d3e2a +
             (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar25;
    uVar25 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar4 = uVar2 ^ uVar8 ^ uVar27 ^ uVar4;
    uVar13 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar15 = (uVar26 ^ uVar25 ^ uVar21) + uVar13 + -0x359d3e2a +
             (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar19;
    uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar10 = uVar24 ^ uVar18 ^ uVar11 ^ uVar10;
    uVar5 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar21 = (uVar25 ^ uVar4 ^ uVar12) + uVar5 + -0x359d3e2a +
             (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar26;
    uVar19 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar9 ^ uVar16 ^ uVar27 ^ uVar14;
    uVar6 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = (uVar4 ^ uVar19 ^ uVar15) + uVar6 + -0x359d3e2a +
             (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar25;
    uVar27 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar3 ^ uVar20 ^ uVar11 ^ uVar13;
    uVar10 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = (uVar21 ^ uVar19 ^ uVar27) + uVar10 + -0x359d3e2a +
             (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar4;
    uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar23 ^ uVar17 ^ uVar16 ^ uVar5;
    uVar25 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar16 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar19 + -0x359d3e2a +
             (uVar4 ^ uVar12 ^ uVar27) + uVar25;
    uVar12 = uVar2 ^ uVar7 ^ uVar20 ^ uVar6;
    uVar19 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = (uVar4 ^ uVar16 ^ uVar15) + uVar19 + -0x359d3e2a +
             (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar27;
    uVar27 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar24 ^ uVar8 ^ uVar17 ^ uVar10;
    uVar17 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar15 = (uVar16 ^ uVar27 ^ uVar21) + uVar17 + -0x359d3e2a +
             (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar4;
    uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar21 = uVar18 ^ uVar7 ^ uVar25 ^ uVar14;
    uVar7 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = (uVar27 ^ uVar4 ^ uVar12) + uVar7 + -0x359d3e2a +
             (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16;
    uVar16 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar9 ^ uVar8 ^ uVar19 ^ uVar13;
    uVar8 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = (uVar4 ^ uVar16 ^ uVar15) + uVar8 + -0x359d3e2a +
             (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar27;
    uVar27 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar5 = uVar3 ^ uVar18 ^ uVar17 ^ uVar5;
    uVar18 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar15 = (uVar21 ^ uVar16 ^ uVar27) + uVar18 + -0x359d3e2a +
             (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar4;
    uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar6 = uVar23 ^ uVar9 ^ uVar7 ^ uVar6;
    uVar7 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar16 + -0x359d3e2a +
             (uVar4 ^ uVar12 ^ uVar27) + uVar7;
    uVar16 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar10 = uVar2 ^ uVar3 ^ uVar8 ^ uVar10;
    uVar3 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar14 = uVar2 ^ uVar7 ^ uVar19 ^ uVar14;
    uVar12 = (uVar4 ^ uVar16 ^ uVar15) + uVar3 + -0x359d3e2a +
             (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar27;
    uVar2 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar25 = uVar24 ^ uVar23 ^ uVar18 ^ uVar25;
    uVar27 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar15 = (uVar16 ^ uVar2 ^ uVar21) + 0xca62c1d6 +
             (uVar12 * 0x20 | uVar12 >> 0x1b) + (uVar25 << 1 | (uint)((int)uVar25 < 0)) + uVar4;
    uVar13 = uVar24 ^ uVar3 ^ uVar17 ^ uVar13;
    uVar21 = (uVar15 * 0x20 | uVar15 >> 0x1b) + (uVar14 << 1 | (uint)((int)uVar14 < 0)) + uVar16 +
             -0x359d3e2a + (uVar2 ^ uVar27 ^ uVar12);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    *param_1 = *param_1 +
               (uVar21 * 0x20 | uVar21 >> 0x1b) + (uVar13 << 1 | (uint)((int)uVar13 < 0)) + uVar2 +
               -0x359d3e2a + (uVar27 ^ uVar12 ^ uVar15);
    param_1[1] = param_1[1] + uVar21;
    param_1[2] = param_1[2] + (uVar15 * 0x40000000 | uVar15 >> 2);
    param_1[3] = param_1[3] + uVar12;
    param_1[4] = param_1[4] + uVar27;
    puVar1 = puVar1 + 0x10;
  }
  return;
}

// FUN_0118cfb0 @ 0x0118cfb0 (SporeApp(V2).c:2165597)
void FUN_0118cfb0(uint *param_1, byte *param_2, int param_3)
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
  uint uVar29;
  uint uVar30;
  
  uVar1 = (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
          (uint)param_2[3];
  uVar20 = param_1[2];
  uVar5 = *param_1;
  uVar7 = (uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8 |
          (uint)param_2[7];
  uVar2 = param_1[1];
  uVar6 = ((param_1[3] ^ uVar20) & uVar2 ^ param_1[3]) + (uVar5 << 5 | uVar5 >> 0x1b) + param_1[4] +
          0x5a827999 + uVar1;
  uVar13 = (uint)param_2[8] << 0x18 | (uint)param_2[9] << 0x10 | (uint)param_2[10] << 8 |
           (uint)param_2[0xb];
  uVar2 = uVar2 << 0x1e | uVar2 >> 2;
  uVar20 = ((uVar20 ^ uVar2) & uVar5 ^ uVar20) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar7 + 0x5a827999
           + param_1[3];
  uVar8 = uVar5 << 0x1e | uVar5 >> 2;
  uVar14 = (uint)param_2[0xc] << 0x18 | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xe] << 8 |
           (uint)param_2[0xf];
  uVar5 = param_1[2] + 0x5a827999 +
          ((uVar2 ^ uVar8) & uVar6 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
  uVar15 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar16 = (uint)param_2[0x10] << 0x18 | (uint)param_2[0x11] << 0x10 | (uint)param_2[0x12] << 8 |
           (uint)param_2[0x13];
  uVar2 = ((uVar15 ^ uVar8) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar14 + 0x5a827999
          + uVar2;
  uVar17 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar18 = (uint)param_2[0x14] << 0x18 | (uint)param_2[0x15] << 0x10 | (uint)param_2[0x16] << 8 |
           (uint)param_2[0x17];
  uVar19 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar6 = uVar8 + 0x5a827999 +
          ((uVar15 ^ uVar17) & uVar5 ^ uVar15) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar16;
  uVar4 = (uint)param_2[0x18] << 0x18 | (uint)param_2[0x19] << 0x10 | (uint)param_2[0x1a] << 8 |
          (uint)param_2[0x1b];
  uVar20 = uVar15 + 0x5a827999 +
           ((uVar17 ^ uVar19) & uVar2 ^ uVar17) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar18;
  uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar15 = (uint)param_2[0x1c] << 0x18 | (uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1e] << 8 |
           (uint)param_2[0x1f];
  uVar5 = uVar17 + 0x5a827999 +
          ((uVar19 ^ uVar2) & uVar6 ^ uVar19) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar4;
  uVar8 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar9 = (uint)param_2[0x20] << 0x18 | (uint)param_2[0x21] << 0x10 | (uint)param_2[0x22] << 8 |
          (uint)param_2[0x23];
  uVar6 = uVar19 + 0x5a827999 +
          ((uVar2 ^ uVar8) & uVar20 ^ uVar2) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar15;
  uVar17 = (uint)param_2[0x24] << 0x18 | (uint)param_2[0x25] << 0x10 | (uint)param_2[0x26] << 8 |
           (uint)param_2[0x27];
  uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar2 = ((uVar8 ^ uVar20) & uVar5 ^ uVar8) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar9 + 0x5a827999 +
          uVar2;
  uVar10 = (uint)param_2[0x28] << 0x18 | (uint)param_2[0x29] << 0x10 | (uint)param_2[0x2a] << 8 |
           (uint)param_2[0x2b];
  uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar8 = ((uVar5 ^ uVar20) & uVar6 ^ uVar20) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar17 + 0x5a827999
          + uVar8;
  uVar19 = (uint)param_2[0x2c] << 0x18 | (uint)param_2[0x2d] << 0x10 | (uint)param_2[0x2e] << 8 |
           (uint)param_2[0x2f];
  uVar6 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar20 = ((uVar5 ^ uVar6) & uVar2 ^ uVar5) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar10 + 0x5a827999
           + uVar20;
  uVar11 = (uint)param_2[0x30] << 0x18 | (uint)param_2[0x31] << 0x10 | (uint)param_2[0x32] << 8 |
           (uint)param_2[0x33];
  uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar5 = ((uVar6 ^ uVar2) & uVar8 ^ uVar6) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19 + 0x5a827999
          + uVar5;
  uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
  uVar3 = (uint)param_2[0x34] << 0x18 | (uint)param_2[0x35] << 0x10 | (uint)param_2[0x36] << 8 |
          (uint)param_2[0x37];
  uVar6 = ((uVar2 ^ uVar8) & uVar20 ^ uVar2) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar11 + 0x5a827999
          + uVar6;
  uVar12 = (uint)param_2[0x38] << 0x18 | (uint)param_2[0x39] << 0x10 | (uint)param_2[0x3a] << 8 |
           (uint)param_2[0x3b];
  uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar2 = ((uVar8 ^ uVar20) & uVar5 ^ uVar8) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar3 + 0x5a827999 +
          uVar2;
  uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar21 = (uint)param_2[0x3c] << 0x18 | (uint)param_2[0x3d] << 0x10 | (uint)param_2[0x3e] << 8 |
           (uint)param_2[0x3f];
  uVar8 = ((uVar20 ^ uVar5) & uVar6 ^ uVar20) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar12 + 0x5a827999
          + uVar8;
  uVar22 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar20 = ((uVar22 ^ uVar5) & uVar2 ^ uVar5) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar21 + 0x5a827999
           + uVar20;
  uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar1 = uVar3 ^ uVar9 ^ uVar13 ^ uVar1;
  uVar23 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  uVar6 = uVar23 + 0x5a827999 +
          ((uVar22 ^ uVar2) & uVar8 ^ uVar22) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar5;
  uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
  uVar7 = uVar12 ^ uVar17 ^ uVar14 ^ uVar7;
  uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
  uVar5 = uVar7 + 0x5a827999 +
          ((uVar2 ^ uVar8) & uVar20 ^ uVar2) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar22;
  uVar1 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar10 ^ uVar16 ^ uVar13 ^ uVar21;
  uVar24 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar20 = uVar24 + 0x5a827999 +
           ((uVar8 ^ uVar1) & uVar6 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar2;
  uVar2 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar19 ^ uVar18 ^ uVar14 ^ uVar23;
  uVar22 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar6 = uVar22 + 0x5a827999 +
          ((uVar1 ^ uVar2) & uVar5 ^ uVar1) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar5 = uVar11 ^ uVar4 ^ uVar16 ^ uVar7;
  uVar25 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = uVar25 + 0x6ed9eba1 + (uVar20 ^ uVar2 ^ uVar8) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
  uVar1 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar3 ^ uVar15 ^ uVar18 ^ uVar24;
  uVar18 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar20 = uVar18 + 0x6ed9eba1 + (uVar1 ^ uVar6 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar2;
  uVar2 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar12 ^ uVar9 ^ uVar4 ^ uVar22;
  uVar4 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar6 = uVar4 + 0x6ed9eba1 + (uVar1 ^ uVar2 ^ uVar5) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar5 = uVar17 ^ uVar15 ^ uVar25 ^ uVar21;
  uVar26 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = uVar26 + 0x6ed9eba1 + (uVar2 ^ uVar8 ^ uVar20) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
  uVar1 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar10 ^ uVar9 ^ uVar18 ^ uVar23;
  uVar9 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar20 = uVar9 + 0x6ed9eba1 + (uVar8 ^ uVar1 ^ uVar6) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar2;
  uVar2 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar19 ^ uVar17 ^ uVar4 ^ uVar7;
  uVar27 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar6 = uVar27 + 0x6ed9eba1 + (uVar1 ^ uVar2 ^ uVar5) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar5 = uVar11 ^ uVar10 ^ uVar26 ^ uVar24;
  uVar28 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = uVar28 + 0x6ed9eba1 + (uVar20 ^ uVar2 ^ uVar8) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
  uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar3 ^ uVar19 ^ uVar9 ^ uVar22;
  uVar29 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar20 = uVar29 + 0x6ed9eba1 + (uVar15 ^ uVar6 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar2;
  uVar17 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar2 = uVar3 ^ uVar28 ^ uVar18 ^ uVar21;
  uVar6 = uVar12 ^ uVar11 ^ uVar27 ^ uVar25;
  uVar30 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar1 = uVar12 ^ uVar29 ^ uVar4 ^ uVar23;
  uVar6 = uVar30 + 0x6ed9eba1 + (uVar15 ^ uVar17 ^ uVar5) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8
  ;
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  uVar5 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar17 ^ uVar8 ^ uVar20) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar15 + 0x6ed9eba1 + uVar2;
  uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  uVar19 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar1 + 0x6ed9eba1 + (uVar8 ^ uVar5 ^ uVar6) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar17;
  uVar21 = uVar30 ^ uVar26 ^ uVar7 ^ uVar21;
  uVar15 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar15 + 0x6ed9eba1 + (uVar5 ^ uVar19 ^ uVar20) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8;
  uVar23 = uVar2 ^ uVar9 ^ uVar24 ^ uVar23;
  uVar13 = uVar23 << 1 | (uint)((int)uVar23 < 0);
  uVar5 = uVar13 + 0x6ed9eba1 + (uVar6 ^ uVar19 ^ uVar3) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar5;
  uVar8 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar7 = uVar1 ^ uVar27 ^ uVar22 ^ uVar7;
  uVar14 = uVar7 << 1 | (uint)((int)uVar7 < 0);
  uVar7 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar6 = uVar14 + 0x6ed9eba1 + (uVar8 ^ uVar20 ^ uVar3) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar19;
  uVar24 = uVar15 ^ uVar28 ^ uVar25 ^ uVar24;
  uVar16 = uVar24 << 1 | (uint)((int)uVar24 < 0);
  uVar17 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = uVar16 + 0x6ed9eba1 + (uVar8 ^ uVar7 ^ uVar5) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar3;
  uVar5 = uVar29 ^ uVar18 ^ uVar22 ^ uVar13;
  uVar19 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = uVar19 + 0x6ed9eba1 + (uVar7 ^ uVar17 ^ uVar6) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
  uVar10 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar30 ^ uVar4 ^ uVar25 ^ uVar14;
  uVar22 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar6 = uVar22 + 0x6ed9eba1 + (uVar17 ^ uVar10 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar7;
  uVar8 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar2 ^ uVar26 ^ uVar18 ^ uVar16;
  uVar3 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar11 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = uVar3 + 0x6ed9eba1 + (uVar10 ^ uVar8 ^ uVar5) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar17;
  uVar5 = uVar1 ^ uVar9 ^ uVar4 ^ uVar19;
  uVar25 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar17 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar25 + 0x6ed9eba1 + (uVar6 ^ uVar8 ^ uVar11) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar10
  ;
  uVar5 = uVar15 ^ uVar27 ^ uVar26 ^ uVar22;
  uVar4 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = uVar4 + 0x6ed9eba1 + (uVar17 ^ uVar20 ^ uVar11) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8;
  uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar28 ^ uVar9 ^ uVar3 ^ uVar13;
  uVar8 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar7 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
          ((uVar12 | uVar6) & uVar17 | uVar12 & uVar6) + uVar11 + uVar8;
  uVar20 = uVar29 ^ uVar27 ^ uVar25 ^ uVar14;
  uVar9 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar10 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar7 | uVar5) & uVar12 | uVar7 & uVar5) + uVar17 + uVar9;
  uVar5 = uVar30 ^ uVar28 ^ uVar4 ^ uVar16;
  uVar17 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar10 | uVar6) & uVar7 | uVar10 & uVar6) + uVar12 + uVar17;
  uVar11 = uVar2 ^ uVar29 ^ uVar8 ^ uVar19;
  uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
  uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar5 | uVar20) & uVar10 | uVar5 & uVar20) + uVar7 + uVar11;
  uVar7 = uVar1 ^ uVar30 ^ uVar9 ^ uVar22;
  uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
  uVar21 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar6 | uVar12) & uVar5 | uVar6 & uVar12) + uVar10 + uVar7;
  uVar10 = uVar15 ^ uVar2 ^ uVar17 ^ uVar3;
  uVar2 = uVar1 ^ uVar11 ^ uVar25 ^ uVar13;
  uVar1 = uVar10 << 1 | (uint)((int)uVar10 < 0);
  uVar5 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
          ((uVar21 | uVar20) & uVar12 | uVar21 & uVar20) + uVar5 + uVar1;
  uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  uVar18 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar20 = uVar15 ^ uVar7 ^ uVar4 ^ uVar14;
  uVar6 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
          ((uVar10 | uVar6) & uVar21 | uVar10 & uVar6) + uVar12 + uVar2;
  uVar15 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar12 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar18 | uVar5) & uVar10 | uVar18 & uVar5) + uVar21 + uVar15;
  uVar13 = uVar1 ^ uVar8 ^ uVar16 ^ uVar13;
  uVar21 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar12 | uVar6) & uVar18 | uVar12 & uVar6) + uVar10 + uVar21;
  uVar14 = uVar2 ^ uVar9 ^ uVar19 ^ uVar14;
  uVar10 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar5 | uVar20) & uVar12 | uVar5 & uVar20) + uVar18 + uVar10;
  uVar16 = uVar15 ^ uVar17 ^ uVar22 ^ uVar16;
  uVar14 = uVar16 << 1 | (uint)((int)uVar16 < 0);
  uVar16 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar6 | uVar13) & uVar5 | uVar6 & uVar13) + uVar12 + uVar14;
  uVar19 = uVar11 ^ uVar3 ^ uVar19 ^ uVar21;
  uVar19 = uVar19 << 1 | (uint)((int)uVar19 < 0);
  uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar16 | uVar20) & uVar13 | uVar16 & uVar20) + uVar5 + uVar19;
  uVar5 = uVar7 ^ uVar25 ^ uVar22 ^ uVar10;
  uVar18 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar22 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar12 | uVar6) & uVar16 | uVar12 & uVar6) + uVar13 + uVar18;
  uVar5 = uVar1 ^ uVar4 ^ uVar3 ^ uVar14;
  uVar3 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar22 | uVar20) & uVar12 | uVar22 & uVar20) + uVar16 + uVar3;
  uVar5 = uVar2 ^ uVar8 ^ uVar25 ^ uVar19;
  uVar16 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar13 | uVar6) & uVar22 | uVar13 & uVar6) + uVar12 + uVar16;
  uVar12 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar15 ^ uVar9 ^ uVar4 ^ uVar18;
  uVar4 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar25 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar6 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
          ((uVar12 | uVar20) & uVar13 | uVar12 & uVar20) + uVar22 + uVar4;
  uVar20 = uVar17 ^ uVar8 ^ uVar3 ^ uVar21;
  uVar22 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar5 | uVar25) & uVar12 | uVar5 & uVar25) + uVar13 + uVar22;
  uVar5 = uVar11 ^ uVar9 ^ uVar16 ^ uVar10;
  uVar9 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar8 | uVar6) & uVar25 | uVar8 & uVar6) + uVar12 + uVar9;
  uVar17 = uVar7 ^ uVar17 ^ uVar4 ^ uVar14;
  uVar17 = uVar17 << 1 | (uint)((int)uVar17 < 0);
  uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
           ((uVar5 | uVar20) & uVar8 | uVar5 & uVar20) + uVar25 + uVar17;
  uVar11 = uVar1 ^ uVar11 ^ uVar22 ^ uVar19;
  uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
  uVar13 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
          ((uVar12 | uVar6) & uVar5 | uVar12 & uVar6) + uVar8 + uVar11;
  uVar8 = uVar2 ^ uVar7 ^ uVar9 ^ uVar18;
  uVar7 = uVar8 << 1 | (uint)((int)uVar8 < 0);
  uVar5 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar5 + -0x359d3e2a + (uVar12 ^ uVar13 ^ uVar20) + uVar7;
  uVar8 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar2 = uVar2 ^ uVar11 ^ uVar16 ^ uVar21;
  uVar20 = uVar15 ^ uVar1 ^ uVar17 ^ uVar3;
  uVar25 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar20 = (uVar13 ^ uVar8 ^ uVar6) + uVar25 + -0x359d3e2a + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar12
  ;
  uVar1 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  uVar6 = (uVar5 ^ uVar8 ^ uVar1) + uVar2 + -0x359d3e2a + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar13;
  uVar12 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar5 = uVar15 ^ uVar7 ^ uVar4 ^ uVar10;
  uVar13 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8 + -0x359d3e2a + (uVar12 ^ uVar20 ^ uVar1) + uVar13
  ;
  uVar21 = uVar25 ^ uVar22 ^ uVar14 ^ uVar21;
  uVar8 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  uVar5 = (uVar12 ^ uVar15 ^ uVar6) + uVar8 + -0x359d3e2a + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar1
  ;
  uVar21 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar10 = uVar2 ^ uVar9 ^ uVar19 ^ uVar10;
  uVar1 = uVar10 << 1 | (uint)((int)uVar10 < 0);
  uVar6 = (uVar15 ^ uVar21 ^ uVar20) + uVar12 + -0x359d3e2a + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar1
  ;
  uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar14 = uVar13 ^ uVar17 ^ uVar18 ^ uVar14;
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  uVar20 = (uVar21 ^ uVar10 ^ uVar5) + uVar14 + -0x359d3e2a +
           (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar15;
  uVar12 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar5 = uVar11 ^ uVar3 ^ uVar19 ^ uVar8;
  uVar26 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = (uVar10 ^ uVar12 ^ uVar6) + uVar26 + -0x359d3e2a +
          (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar21;
  uVar19 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar7 ^ uVar16 ^ uVar18 ^ uVar1;
  uVar18 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar6 = (uVar20 ^ uVar12 ^ uVar19) + uVar18 + -0x359d3e2a +
          (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
  uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar25 ^ uVar4 ^ uVar3 ^ uVar14;
  uVar15 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar3 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar12 + -0x359d3e2a +
           (uVar10 ^ uVar5 ^ uVar19) + uVar15;
  uVar5 = uVar2 ^ uVar22 ^ uVar16 ^ uVar26;
  uVar12 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = (uVar10 ^ uVar3 ^ uVar6) + uVar12 + -0x359d3e2a +
          (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
  uVar19 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar13 ^ uVar9 ^ uVar4 ^ uVar18;
  uVar4 = uVar6 << 1 | (uint)((int)uVar6 < 0);
  uVar6 = (uVar3 ^ uVar19 ^ uVar20) + uVar4 + -0x359d3e2a + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
  uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar17 ^ uVar22 ^ uVar15 ^ uVar8;
  uVar21 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  uVar20 = (uVar19 ^ uVar10 ^ uVar5) + uVar21 + -0x359d3e2a + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar3
  ;
  uVar3 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar5 = uVar11 ^ uVar9 ^ uVar12 ^ uVar1;
  uVar9 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  uVar5 = (uVar10 ^ uVar3 ^ uVar6) + uVar9 + -0x359d3e2a + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19
  ;
  uVar19 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar14 = uVar7 ^ uVar17 ^ uVar4 ^ uVar14;
  uVar17 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  uVar6 = (uVar20 ^ uVar3 ^ uVar19) + uVar17 + -0x359d3e2a + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10
  ;
  uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar26 = uVar25 ^ uVar11 ^ uVar21 ^ uVar26;
  uVar11 = uVar26 << 1 | (uint)((int)uVar26 < 0);
  uVar21 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar3 + -0x359d3e2a + (uVar10 ^ uVar5 ^ uVar19) + uVar11
  ;
  uVar18 = uVar2 ^ uVar7 ^ uVar9 ^ uVar18;
  uVar3 = uVar18 << 1 | (uint)((int)uVar18 < 0);
  uVar5 = (uVar10 ^ uVar21 ^ uVar6) + uVar3 + -0x359d3e2a +
          (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
  uVar8 = uVar2 ^ uVar11 ^ uVar12 ^ uVar8;
  uVar15 = uVar13 ^ uVar25 ^ uVar17 ^ uVar15;
  uVar2 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = (uVar21 ^ uVar2 ^ uVar20) + 0xca62c1d6 +
          (uVar5 * 0x20 | uVar5 >> 0x1b) + (uVar15 << 1 | (uint)((int)uVar15 < 0)) + uVar10;
  uVar15 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar1 = uVar13 ^ uVar3 ^ uVar4 ^ uVar1;
  uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + (uVar8 << 1 | (uint)((int)uVar8 < 0)) + uVar21 +
           -0x359d3e2a + (uVar2 ^ uVar15 ^ uVar5);
  uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
  *param_1 = (uVar20 * 0x20 | uVar20 >> 0x1b) + (uVar1 << 1 | (uint)((int)uVar1 < 0)) + uVar2 +
             -0x359d3e2a + (uVar15 ^ uVar5 ^ uVar6) + *param_1;
  param_1[1] = param_1[1] + uVar20;
  param_1[3] = param_1[3] + uVar5;
  param_1[2] = (uVar6 * 0x40000000 | uVar6 >> 2) + param_1[2];
  param_1[4] = param_1[4] + uVar15;
  while (param_3 = param_3 + -1, param_3 != 0) {
    uVar1 = (uint)param_2[0x40] << 0x18 | (uint)param_2[0x41] << 0x10 | (uint)param_2[0x42] << 8 |
            (uint)param_2[0x43];
    uVar5 = *param_1;
    uVar20 = param_1[1];
    uVar10 = (uint)param_2[0x44] << 0x18 | (uint)param_2[0x45] << 0x10 | (uint)param_2[0x46] << 8 |
             (uint)param_2[0x47];
    uVar6 = (uVar5 << 5 | uVar5 >> 0x1b) + ((param_1[3] ^ param_1[2]) & uVar20 ^ param_1[3]) +
            param_1[4] + 0x5a827999 + uVar1;
    uVar15 = (uint)param_2[0x48] << 0x18 | (uint)param_2[0x49] << 0x10 | (uint)param_2[0x4a] << 8 |
             (uint)param_2[0x4b];
    uVar2 = uVar20 << 0x1e | uVar20 >> 2;
    uVar20 = ((param_1[2] ^ uVar2) & uVar5 ^ param_1[2]) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar10 +
             0x5a827999 + param_1[3];
    uVar8 = uVar5 << 0x1e | uVar5 >> 2;
    uVar11 = (uint)param_2[0x4c] << 0x18 | (uint)param_2[0x4d] << 0x10 | (uint)param_2[0x4e] << 8 |
             (uint)param_2[0x4f];
    uVar5 = ((uVar2 ^ uVar8) & uVar6 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar15 +
            0x5a827999 + param_1[2];
    uVar17 = (uint)param_2[0x50] << 0x18 | (uint)param_2[0x51] << 0x10 | (uint)param_2[0x52] << 8 |
             (uint)param_2[0x53];
    uVar6 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar2 = ((uVar6 ^ uVar8) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar11 +
            0x5a827999 + uVar2;
    uVar12 = (uint)param_2[0x54] << 0x18 | (uint)param_2[0x55] << 0x10 | (uint)param_2[0x56] << 8 |
             (uint)param_2[0x57];
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar8 = ((uVar6 ^ uVar20) & uVar5 ^ uVar6) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar17 +
            0x5a827999 + uVar8;
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar19 = (uint)param_2[0x58] << 0x18 | (uint)param_2[0x59] << 0x10 | (uint)param_2[0x5a] << 8 |
             (uint)param_2[0x5b];
    uVar6 = ((uVar20 ^ uVar5) & uVar2 ^ uVar20) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar12 +
            0x5a827999 + uVar6;
    uVar21 = (uint)param_2[0x5c] << 0x18 | (uint)param_2[0x5d] << 0x10 | (uint)param_2[0x5e] << 8 |
             (uint)param_2[0x5f];
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar20 = ((uVar5 ^ uVar2) & uVar8 ^ uVar5) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar19 +
             0x5a827999 + uVar20;
    uVar3 = (uint)param_2[0x60] << 0x18 | (uint)param_2[0x61] << 0x10 | (uint)param_2[0x62] << 8 |
            (uint)param_2[99];
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar5 = ((uVar2 ^ uVar8) & uVar6 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar21 +
            0x5a827999 + uVar5;
    uVar6 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar13 = (uint)param_2[100] << 0x18 | (uint)param_2[0x65] << 0x10 | (uint)param_2[0x66] << 8 |
             (uint)param_2[0x67];
    uVar2 = ((uVar8 ^ uVar6) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar3 + 0x5a827999
            + uVar2;
    uVar4 = (uint)param_2[0x68] << 0x18 | (uint)param_2[0x69] << 0x10 | (uint)param_2[0x6a] << 8 |
            (uint)param_2[0x6b];
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar8 = ((uVar20 ^ uVar6) & uVar5 ^ uVar6) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar13 +
            0x5a827999 + uVar8;
    uVar14 = (uint)param_2[0x6c] << 0x18 | (uint)param_2[0x6d] << 0x10 | (uint)param_2[0x6e] << 8 |
             (uint)param_2[0x6f];
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar6 = ((uVar20 ^ uVar5) & uVar2 ^ uVar20) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar4 +
            0x5a827999 + uVar6;
    uVar18 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar7 = (uint)param_2[0x70] << 0x18 | (uint)param_2[0x71] << 0x10 | (uint)param_2[0x72] << 8 |
            (uint)param_2[0x73];
    uVar20 = uVar20 + 0x5a827999 +
             ((uVar5 ^ uVar18) & uVar8 ^ uVar5) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar14;
    uVar9 = (uint)param_2[0x74] << 0x18 | (uint)param_2[0x75] << 0x10 | (uint)param_2[0x76] << 8 |
            (uint)param_2[0x77];
    uVar2 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar5 = uVar5 + 0x5a827999 +
            ((uVar18 ^ uVar2) & uVar6 ^ uVar18) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar7;
    uVar8 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar16 = (uint)param_2[0x78] << 0x18 | (uint)param_2[0x79] << 0x10 | (uint)param_2[0x7a] << 8 |
             (uint)param_2[0x7b];
    uVar6 = uVar18 + 0x5a827999 +
            ((uVar2 ^ uVar8) & uVar20 ^ uVar2) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar9;
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar18 = (uint)param_2[0x7c] << 0x18 | (uint)param_2[0x7d] << 0x10 | (uint)param_2[0x7e] << 8 |
             (uint)param_2[0x7f];
    uVar2 = ((uVar8 ^ uVar20) & uVar5 ^ uVar8) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar16 +
            0x5a827999 + uVar2;
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar8 = ((uVar5 ^ uVar20) & uVar6 ^ uVar20) + (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar18 +
            0x5a827999 + uVar8;
    uVar22 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar1 = uVar9 ^ uVar3 ^ uVar15 ^ uVar1;
    uVar23 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar6 = uVar23 + 0x5a827999 +
            ((uVar5 ^ uVar22) & uVar2 ^ uVar5) + (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar20;
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar10 = uVar16 ^ uVar13 ^ uVar11 ^ uVar10;
    uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar20 = uVar10 + 0x5a827999 +
             ((uVar22 ^ uVar2) & uVar8 ^ uVar22) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar5;
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar5 = uVar4 ^ uVar17 ^ uVar15 ^ uVar18;
    uVar24 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar24 + 0x5a827999 +
            ((uVar2 ^ uVar8) & uVar6 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar22;
    uVar1 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar14 ^ uVar12 ^ uVar11 ^ uVar23;
    uVar11 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar6 = uVar11 + 0x5a827999 +
            ((uVar8 ^ uVar1) & uVar20 ^ uVar8) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar2;
    uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar7 ^ uVar19 ^ uVar17 ^ uVar10;
    uVar22 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar22 + 0x6ed9eba1 + (uVar5 ^ uVar1 ^ uVar2) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar5 = uVar9 ^ uVar21 ^ uVar12 ^ uVar24;
    uVar12 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar12 + 0x6ed9eba1 + (uVar8 ^ uVar6 ^ uVar2) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar1
    ;
    uVar1 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar16 ^ uVar3 ^ uVar19 ^ uVar11;
    uVar25 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar6 = uVar25 + 0x6ed9eba1 + (uVar8 ^ uVar1 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar2;
    uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar13 ^ uVar21 ^ uVar22 ^ uVar18;
    uVar21 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar21 + 0x6ed9eba1 + (uVar1 ^ uVar2 ^ uVar5) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8;
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar5 = uVar4 ^ uVar3 ^ uVar12 ^ uVar23;
    uVar26 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar26 + 0x6ed9eba1 + (uVar2 ^ uVar8 ^ uVar6) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar1
    ;
    uVar1 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar14 ^ uVar13 ^ uVar25 ^ uVar10;
    uVar27 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar6 = uVar27 + 0x6ed9eba1 + (uVar8 ^ uVar1 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar2;
    uVar17 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar7 ^ uVar4 ^ uVar21 ^ uVar24;
    uVar28 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar28 + 0x6ed9eba1 + (uVar5 ^ uVar1 ^ uVar17) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8
    ;
    uVar19 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar5 = uVar9 ^ uVar14 ^ uVar26 ^ uVar11;
    uVar29 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar29 + 0x6ed9eba1 +
            (uVar19 ^ uVar6 ^ uVar17) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar1;
    uVar3 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar2 = uVar9 ^ uVar28 ^ uVar12 ^ uVar18;
    uVar6 = uVar16 ^ uVar7 ^ uVar27 ^ uVar22;
    uVar30 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar15 = uVar16 ^ uVar29 ^ uVar25 ^ uVar23;
    uVar6 = uVar30 + 0x6ed9eba1 +
            (uVar19 ^ uVar3 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar17;
    uVar1 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar20 = (uVar3 ^ uVar1 ^ uVar5) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar19 + 0x6ed9eba1 + uVar2;
    uVar5 = uVar15 + 0x6ed9eba1 + (uVar1 ^ uVar8 ^ uVar6) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar3
    ;
    uVar19 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar18 = uVar30 ^ uVar21 ^ uVar10 ^ uVar18;
    uVar17 = uVar18 << 1 | (uint)((int)uVar18 < 0);
    uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar6 = uVar17 + 0x6ed9eba1 + (uVar8 ^ uVar19 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar1
    ;
    uVar23 = uVar2 ^ uVar26 ^ uVar24 ^ uVar23;
    uVar13 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar1 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = uVar13 + 0x6ed9eba1 + (uVar5 ^ uVar19 ^ uVar3) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8
    ;
    uVar10 = uVar15 ^ uVar27 ^ uVar11 ^ uVar10;
    uVar14 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar4 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar14 + 0x6ed9eba1 +
            (uVar1 ^ uVar6 ^ uVar3) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
    uVar24 = uVar17 ^ uVar28 ^ uVar22 ^ uVar24;
    uVar16 = uVar24 << 1 | (uint)((int)uVar24 < 0);
    uVar8 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar16 + 0x6ed9eba1 + (uVar1 ^ uVar4 ^ uVar20) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar3
    ;
    uVar5 = uVar29 ^ uVar12 ^ uVar11 ^ uVar13;
    uVar19 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 + 0x6ed9eba1 + (uVar4 ^ uVar8 ^ uVar6) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar1
    ;
    uVar7 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar30 ^ uVar25 ^ uVar22 ^ uVar14;
    uVar18 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar6 = uVar18 + 0x6ed9eba1 + (uVar8 ^ uVar7 ^ uVar20) + (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar4;
    uVar1 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar2 ^ uVar21 ^ uVar12 ^ uVar16;
    uVar3 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar9 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = uVar3 + 0x6ed9eba1 + (uVar7 ^ uVar1 ^ uVar5) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar8;
    uVar5 = uVar15 ^ uVar26 ^ uVar25 ^ uVar19;
    uVar22 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar8 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar22 + 0x6ed9eba1 + (uVar6 ^ uVar1 ^ uVar9) + (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar7
    ;
    uVar5 = uVar17 ^ uVar27 ^ uVar21 ^ uVar18;
    uVar4 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar4 + 0x6ed9eba1 + (uVar8 ^ uVar20 ^ uVar9) + (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
    uVar11 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar28 ^ uVar26 ^ uVar3 ^ uVar13;
    uVar1 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar7 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
            ((uVar11 | uVar6) & uVar8 | uVar11 & uVar6) + uVar9 + uVar1;
    uVar20 = uVar29 ^ uVar27 ^ uVar22 ^ uVar14;
    uVar9 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar10 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar7 | uVar5) & uVar11 | uVar7 & uVar5) + uVar8 + uVar9;
    uVar5 = uVar30 ^ uVar28 ^ uVar4 ^ uVar16;
    uVar8 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar10 | uVar6) & uVar7 | uVar10 & uVar6) + uVar11 + uVar8;
    uVar11 = uVar2 ^ uVar29 ^ uVar1 ^ uVar19;
    uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar5 | uVar20) & uVar10 | uVar5 & uVar20) + uVar7 + uVar11;
    uVar7 = uVar15 ^ uVar30 ^ uVar9 ^ uVar18;
    uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
    uVar21 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar6 | uVar12) & uVar5 | uVar6 & uVar12) + uVar10 + uVar7;
    uVar10 = uVar17 ^ uVar2 ^ uVar8 ^ uVar3;
    uVar2 = uVar15 ^ uVar11 ^ uVar22 ^ uVar13;
    uVar15 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar5 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
            ((uVar21 | uVar20) & uVar12 | uVar21 & uVar20) + uVar5 + uVar15;
    uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar17 ^ uVar7 ^ uVar4 ^ uVar14;
    uVar25 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar17 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar6 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
            ((uVar10 | uVar6) & uVar21 | uVar10 & uVar6) + uVar12 + uVar2;
    uVar12 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar25 | uVar5) & uVar10 | uVar25 & uVar5) + uVar21 + uVar17;
    uVar13 = uVar15 ^ uVar1 ^ uVar16 ^ uVar13;
    uVar21 = uVar13 << 1 | (uint)((int)uVar13 < 0);
    uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar12 | uVar6) & uVar25 | uVar12 & uVar6) + uVar10 + uVar21;
    uVar14 = uVar2 ^ uVar9 ^ uVar19 ^ uVar14;
    uVar10 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar5 | uVar20) & uVar12 | uVar5 & uVar20) + uVar25 + uVar10;
    uVar16 = uVar17 ^ uVar8 ^ uVar18 ^ uVar16;
    uVar14 = uVar16 << 1 | (uint)((int)uVar16 < 0);
    uVar16 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar6 | uVar13) & uVar5 | uVar6 & uVar13) + uVar12 + uVar14;
    uVar19 = uVar11 ^ uVar3 ^ uVar19 ^ uVar21;
    uVar19 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar16 | uVar20) & uVar13 | uVar16 & uVar20) + uVar5 + uVar19;
    uVar5 = uVar7 ^ uVar22 ^ uVar18 ^ uVar10;
    uVar18 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar12 | uVar6) & uVar16 | uVar12 & uVar6) + uVar13 + uVar18;
    uVar3 = uVar15 ^ uVar4 ^ uVar3 ^ uVar14;
    uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
    uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar5 | uVar20) & uVar12 | uVar5 & uVar20) + uVar16 + uVar3;
    uVar16 = uVar2 ^ uVar1 ^ uVar22 ^ uVar19;
    uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
    uVar22 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar13 | uVar6) & uVar5 | uVar13 & uVar6) + uVar12 + uVar16;
    uVar4 = uVar17 ^ uVar9 ^ uVar4 ^ uVar18;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar22 | uVar20) & uVar13 | uVar22 & uVar20) + uVar5 + uVar4;
    uVar5 = uVar8 ^ uVar1 ^ uVar3 ^ uVar21;
    uVar25 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar1 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar6 | uVar12) & uVar22 | uVar6 & uVar12) + uVar13 + uVar25;
    uVar5 = uVar11 ^ uVar9 ^ uVar16 ^ uVar10;
    uVar9 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar13 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x8f1bbcdc +
             ((uVar1 | uVar20) & uVar12 | uVar1 & uVar20) + uVar22 + uVar9;
    uVar5 = uVar7 ^ uVar8 ^ uVar4 ^ uVar14;
    uVar22 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
            ((uVar13 | uVar6) & uVar1 | uVar13 & uVar6) + uVar12 + uVar22;
    uVar8 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar15 ^ uVar11 ^ uVar25 ^ uVar19;
    uVar11 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar6 = (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
            ((uVar8 | uVar20) & uVar13 | uVar8 & uVar20) + uVar1 + uVar11;
    uVar20 = uVar2 ^ uVar7 ^ uVar9 ^ uVar18;
    uVar7 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar13 + -0x359d3e2a +
             (uVar8 ^ uVar12 ^ uVar5) + uVar7;
    uVar1 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar2 = uVar2 ^ uVar11 ^ uVar16 ^ uVar21;
    uVar5 = uVar17 ^ uVar15 ^ uVar22 ^ uVar3;
    uVar13 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = (uVar12 ^ uVar1 ^ uVar6) + uVar13 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar8;
    uVar15 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar6 = (uVar20 ^ uVar1 ^ uVar15) + uVar2 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar12;
    uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar17 ^ uVar7 ^ uVar4 ^ uVar10;
    uVar26 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar17 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1 + -0x359d3e2a +
             (uVar12 ^ uVar5 ^ uVar15) + uVar26;
    uVar21 = uVar13 ^ uVar25 ^ uVar14 ^ uVar21;
    uVar8 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar5 = (uVar12 ^ uVar17 ^ uVar6) + uVar8 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar15;
    uVar15 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar10 = uVar2 ^ uVar9 ^ uVar19 ^ uVar10;
    uVar1 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar6 = (uVar17 ^ uVar15 ^ uVar20) + uVar12 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar1;
    uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar14 = uVar26 ^ uVar22 ^ uVar18 ^ uVar14;
    uVar21 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar20 = (uVar15 ^ uVar10 ^ uVar5) + uVar21 + -0x359d3e2a +
             (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar17;
    uVar17 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar5 = uVar11 ^ uVar3 ^ uVar19 ^ uVar8;
    uVar14 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = (uVar10 ^ uVar17 ^ uVar6) + uVar14 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar15;
    uVar19 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar7 ^ uVar16 ^ uVar18 ^ uVar1;
    uVar18 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar6 = (uVar20 ^ uVar17 ^ uVar19) + uVar18 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
    uVar10 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar13 ^ uVar4 ^ uVar3 ^ uVar21;
    uVar15 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar3 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar17 + -0x359d3e2a +
             (uVar10 ^ uVar5 ^ uVar19) + uVar15;
    uVar5 = uVar2 ^ uVar25 ^ uVar16 ^ uVar14;
    uVar12 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = (uVar10 ^ uVar3 ^ uVar6) + uVar12 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar19;
    uVar17 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar26 ^ uVar9 ^ uVar4 ^ uVar18;
    uVar19 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar6 = (uVar3 ^ uVar17 ^ uVar20) + uVar19 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar10;
    uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar22 ^ uVar25 ^ uVar15 ^ uVar8;
    uVar10 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = (uVar17 ^ uVar4 ^ uVar5) + uVar10 + -0x359d3e2a +
             (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar3;
    uVar3 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar5 = uVar11 ^ uVar9 ^ uVar12 ^ uVar1;
    uVar9 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = (uVar4 ^ uVar3 ^ uVar6) + uVar9 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar17;
    uVar17 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar21 = uVar7 ^ uVar22 ^ uVar19 ^ uVar21;
    uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar6 = (uVar20 ^ uVar3 ^ uVar17) + uVar21 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + uVar4;
    uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar14 = uVar13 ^ uVar11 ^ uVar10 ^ uVar14;
    uVar10 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar3 + -0x359d3e2a +
             (uVar4 ^ uVar5 ^ uVar17) + uVar10;
    uVar3 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar18 = uVar2 ^ uVar7 ^ uVar9 ^ uVar18;
    uVar7 = uVar18 << 1 | (uint)((int)uVar18 < 0);
    uVar5 = (uVar4 ^ uVar3 ^ uVar6) + uVar7 + -0x359d3e2a +
            (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar17;
    uVar17 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar15 = uVar26 ^ uVar13 ^ uVar21 ^ uVar15;
    uVar8 = uVar2 ^ uVar10 ^ uVar12 ^ uVar8;
    uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar6 = (uVar3 ^ uVar17 ^ uVar20) + 0xca62c1d6 +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + (uVar15 << 1 | (uint)((int)uVar15 < 0)) + uVar4;
    uVar1 = uVar26 ^ uVar7 ^ uVar19 ^ uVar1;
    uVar15 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = (uVar6 * 0x20 | uVar6 >> 0x1b) + (uVar8 << 1 | (uint)((int)uVar8 < 0)) + uVar3 +
             -0x359d3e2a + (uVar17 ^ uVar2 ^ uVar5);
    *param_1 = *param_1 +
               (uVar20 * 0x20 | uVar20 >> 0x1b) + (uVar1 << 1 | (uint)((int)uVar1 < 0)) + uVar17 +
               -0x359d3e2a + (uVar2 ^ uVar15 ^ uVar6);
    param_1[1] = param_1[1] + uVar20;
    param_1[2] = param_1[2] + (uVar6 * 0x40000000 | uVar6 >> 2);
    param_1[3] = param_1[3] + uVar15;
    param_1[4] = param_1[4] + uVar2;
    param_2 = param_2 + 0x40;
  }
  return;
}

// FUN_0118fc10 @ 0x0118fc10 (SporeApp(V2).c:2166416) [code_label]
undefined4 FUN_0118fc10(uint *param_1, byte *param_2, uint param_3)
{
  extern uint LAB_0118fd7b();
  extern uint LAB_0118fdc1();
  extern uint LAB_0118fdd7();
  extern uint LAB_0118fe85();
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  if (param_3 == 0) {
    return 1;
  }
  uVar7 = param_1[5] + param_3 * 8;
  if (uVar7 < param_1[5]) {
    param_1[6] = param_1[6] + 1;
  }
  uVar3 = param_1[0x17];
  param_1[6] = param_1[6] + (param_3 >> 0x1d);
  param_1[5] = uVar7;
  if (uVar3 != 0) {
    puVar5 = param_1 + 7;
    uVar4 = uVar3 + param_3;
    uVar2 = uVar3 >> 2;
    uVar3 = uVar3 & 3;
    if (uVar4 < 0x40) {
      param_1[0x17] = uVar4;
      if (3 < uVar3 + param_3) {
        uVar6 = uVar4 & 3;
        if (uVar3 != 0) {
          uVar7 = puVar5[uVar2];
        }
        switch(uVar3) {
        case 0: ;
          uVar7 = (uint)*param_2 << 0x18;
          param_2 = param_2 + 1;
        case 1: ;
          uVar7 = uVar7 | (uint)*param_2 << 0x10;
          param_2 = param_2 + 1;
        case 2: ;
          uVar7 = uVar7 | (uint)*param_2 << 8;
          param_2 = param_2 + 1;
        case 3: ;
          uVar7 = uVar7 | *param_2;
          param_2 = param_2 + 1;
        }
        puVar5[uVar2] = uVar7;
        while (uVar2 = uVar2 + 1, uVar2 < uVar4 >> 2) {
          puVar5[uVar2] =
               (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
               (uint)param_2[3];
          param_2 = param_2 + 4;
        }
        if (uVar6 == 0) {
          return 1;
        }
        uVar7 = 0;
        pbVar8 = param_2 + uVar6;
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) goto LAB_0118fe85;
            pbVar1 = pbVar8 + -1;
            pbVar8 = pbVar8 + -1;
            uVar7 = (uint)*pbVar1 << 8;
          }
          pbVar1 = pbVar8 + -1;
          pbVar8 = pbVar8 + -1;
          uVar7 = uVar7 | (uint)*pbVar1 << 0x10;
        }
        uVar7 = uVar7 | (uint)pbVar8[-1] << 0x18;
LAB_0118fe85: ;
        puVar5[uVar2] = uVar7;
        return 1;
      }
      uVar7 = puVar5[uVar2];
      if (uVar3 == 0) {
        uVar7 = (uint)*param_2 << 0x18;
        param_2 = param_2 + 1;
        param_3 = param_3 - 1;
        if (param_3 == 0) goto LAB_0118fdd7;
LAB_0118fdc1: ;
        uVar7 = uVar7 | (uint)*param_2 << 0x10;
        param_2 = param_2 + 1;
        if (param_3 == 1) goto LAB_0118fdd7;
      }
      else {
        if (uVar3 == 1) goto LAB_0118fdc1;
        if (uVar3 != 2) {
          puVar5[uVar2] = uVar7;
          return 1;
        }
      }
      uVar7 = uVar7 | (uint)*param_2 << 8;
LAB_0118fdd7: ;
      puVar5[uVar2] = uVar7;
      return 1;
    }
    uVar7 = puVar5[uVar2];
    switch(uVar3) {
    case 0: ;
      uVar7 = (uint)*param_2 << 0x18;
      param_2 = param_2 + 1;
    case 1: ;
      uVar7 = uVar7 | (uint)*param_2 << 0x10;
      param_2 = param_2 + 1;
    case 2: ;
      uVar7 = uVar7 | (uint)*param_2 << 8;
      param_2 = param_2 + 1;
    case 3: ;
      uVar7 = uVar7 | *param_2;
      param_2 = param_2 + 1;
    default: ;
      puVar5[uVar2] = uVar7;
      while (uVar2 = uVar2 + 1, uVar2 < 0x10) {
        puVar5[uVar2] =
             (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
             (uint)param_2[3];
        param_2 = param_2 + 4;
      }
      FUN_0118a7d0(param_1,puVar5,1);
      param_3 = (param_3 - 0x40) + param_1[0x17];
      param_1[0x17] = 0;
    }
  }
  uVar7 = param_3 >> 6;
  if (uVar7 != 0) {
    FUN_0118cfb0(param_1,param_2,uVar7);
    param_2 = param_2 + uVar7 * 0x40;
    param_3 = param_3 + uVar7 * -0x40;
  }
  if (param_3 == 0) {
    return 1;
  }
  param_1[0x17] = param_3;
  uVar3 = param_3 & 3;
  puVar5 = param_1 + 7;
  for (uVar7 = param_3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar5 = (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
              (uint)param_2[3];
    param_2 = param_2 + 4;
    puVar5 = puVar5 + 1;
  }
  uVar7 = 0;
  pbVar8 = param_2 + uVar3;
  if (uVar3 != 1) {
    if (uVar3 != 2) {
      if (uVar3 != 3) goto LAB_0118fd7b;
      pbVar1 = pbVar8 + -1;
      pbVar8 = pbVar8 + -1;
      uVar7 = (uint)*pbVar1 << 8;
    }
    pbVar1 = pbVar8 + -1;
    pbVar8 = pbVar8 + -1;
    uVar7 = uVar7 | (uint)*pbVar1 << 0x10;
  }
  uVar7 = uVar7 | (uint)pbVar8[-1] << 0x18;
LAB_0118fd7b: ;
  *puVar5 = uVar7;
  return 1;
}

// FUN_0118fec0 @ 0x0118fec0 (SporeApp(V2).c:2166581) [ci_lift, code_label, regvars]
undefined4 FUN_0118fec0_ghidra(undefined4 param_1, uint *param_2)
{
  extern uint LAB_0118ff45();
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
  pbVar6 = &DAT_014e4d48;
  puVar1 = param_2 + 7;
  if (uVar3 == 0) {
    uVar5 = 0;
switchD_0118fee8_switchD: ;
    switch(uVar3) {
    case 0: ;
      uVar5 = 0x80000000;
      pbVar6 = &DAT_014e4d49;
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
    if (uVar3 < 4) goto switchD_0118fee8_switchD;
  }
  puVar1[uVar2] = uVar5;
  uVar2 = uVar2 + 1;
  if (uVar2 < 0xf) {
    if (0xd < uVar2) goto LAB_0118ff45;
  }
  else {
    if (uVar2 < 0x10) {
      puVar1[uVar2] = 0;
    }
    FUN_0118a7d0(param_2,puVar1,1);
    uVar2 = 0;
  }
  puVar7 = puVar1 + uVar2;
  for (iVar4 = 0xe - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
LAB_0118ff45: ;
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_0118a7d0(param_2,puVar1,1);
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

// C_0BG_OLFPLKDJ_ENCRYPTED_5PRIVATE_5KEY_AA @ 0x011900e0 (SporeApp(V2).c:2166697)
size_t C_0BG_OLFPLKDJ_ENCRYPTED_5PRIVATE_5KEY_AA(char *param_1, size_t param_2, int param_3, char *param_4)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  FILE *pFVar5;
  size_t _Size;
  undefined4 uVar6;
  
  if (param_4 != (char *)0x0) {
    pcVar2 = param_4;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Size = (int)pcVar2 - (int)(param_4 + 1);
    if ((int)param_2 < (int)pcVar2 - (int)(param_4 + 1)) {
      _Size = param_2;
    }
    memcpy(param_1,param_4,_Size);
    return _Size;
  }
  pcVar2 = (char *)PEM_proc_type();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "Enter PEM pass phrase:";
  }
  iVar3 = FUN_011b1960((int)param_1,param_2,pcVar2,param_3);
  while( true ) {
    if (iVar3 != 0) {
      FUN_01180d50(9,100,0x6d,0,0);
      memset(param_1,0,param_2);
      return 0xffffffff;
    }
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (3 < (int)pcVar4 - (int)(param_1 + 1)) break;
    uVar6 = 4;
    pcVar4 = "phrase is too short, needs to be at least %d chars\n";
    pFVar5 = __iob_func();
    fprintf(pFVar5 + 2,pcVar4,uVar6);
    iVar3 = FUN_011b1960((int)param_1,param_2,pcVar2,param_3);
  }
  return (int)pcVar4 - (int)(param_1 + 1);
}

// FUN_011901b0 @ 0x011901b0 (SporeApp(V2).c:2166749) [ci_lift, code_label, regvars]
undefined4 FUN_011901b0_ghidra(void)
{
  extern uint LAB_011901d4();
  extern uint LAB_01190210();
  extern uint LAB_01190240();
  extern uint LAB_01190270();
  extern uint LAB_011902a0();
  extern uint LAB_011902d4();
  extern uint LAB_01190304();
  extern uint LAB_01190338();
  extern uint LAB_01190368();
  extern uint LAB_011903a0();
  extern uint LAB_011903d0();
  extern uint LAB_01190404();
  extern uint LAB_01190434();
  extern uint LAB_01190468();
  extern uint LAB_01190498();
  extern uint LAB_011904d0();
  extern uint LAB_01190500();
  extern uint LAB_01190534();
  extern uint LAB_01190564();
  extern uint LAB_01190598();
  extern uint LAB_011905c8();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *unaff_ESI;
  byte *unaff_EDI;
  bool bVar6;
  
  pbVar2 = unaff_ESI;
  pbVar4 = unaff_EDI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_011901d4: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_011901d9;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_011901d4;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011901d9: ;
  if (iVar3 == 0) {
    return 1;
  }
  pcVar5 = "ENCRYPTED PRIVATE KEY";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_01190210: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_01190215;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_01190210;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_01190215: ;
  if (iVar3 == 0) {
    pcVar5 = "ANY PRIVATE KEY";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_01190240: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_01190245;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_01190240;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_01190245: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "PRIVATE KEY";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_01190270: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_01190275;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_01190270;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_01190275: ;
  if (iVar3 == 0) {
    pcVar5 = "ANY PRIVATE KEY";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_011902a0: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_011902a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_011902a0;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_011902a5: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "RSA PRIVATE KEY";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_011902d4: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_011902d9;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_011902d4;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011902d9: ;
  if (iVar3 == 0) {
    pcVar5 = "ANY PRIVATE KEY";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_01190304: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_01190309;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_01190304;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_01190309: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "DSA PRIVATE KEY";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_01190338: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_0119033d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_01190338;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0119033d: ;
  if (iVar3 == 0) {
    pcVar5 = "ANY PRIVATE KEY";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_01190368: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0119036d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_01190368;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0119036d: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "EC PRIVATE KEY";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_011903a0: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_011903a5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_011903a0;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011903a5: ;
  if (iVar3 == 0) {
    pcVar5 = "ANY PRIVATE KEY";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_011903d0: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_011903d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_011903d0;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_011903d5: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "X509 CERTIFICATE";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_01190404: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_01190409;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_01190404;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_01190409: ;
  if (iVar3 == 0) {
    pcVar5 = "CERTIFICATE";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_01190434: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_01190439;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_01190434;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_01190439: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "NEW CERTIFICATE REQUEST";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_01190468: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_0119046d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_01190468;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0119046d: ;
  if (iVar3 == 0) {
    pcVar5 = "CERTIFICATE REQUEST";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_01190498: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0119049d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_01190498;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0119049d: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "CERTIFICATE";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_011904d0: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_011904d5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_011904d0;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011904d5: ;
  if (iVar3 == 0) {
    pcVar5 = "TRUSTED CERTIFICATE";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_01190500: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_01190505;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_01190500;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_01190505: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "X509 CERTIFICATE";
  pbVar2 = unaff_ESI;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_01190534: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_01190539;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_01190534;
    pbVar2 = pbVar2 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_01190539: ;
  if (iVar3 == 0) {
    pcVar5 = "TRUSTED CERTIFICATE";
    pbVar2 = unaff_EDI;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_01190564: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_01190569;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_01190564;
      pbVar2 = pbVar2 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_01190569: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  pcVar5 = "CERTIFICATE";
  do {
    bVar1 = *unaff_ESI;
    bVar6 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_01190598: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_0119059d;
    }
    if (bVar1 == 0) break;
    bVar1 = unaff_ESI[1];
    bVar6 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_01190598;
    unaff_ESI = unaff_ESI + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0119059d: ;
  if (iVar3 == 0) {
    pbVar2 = &DAT_014dfe48;
    do {
      bVar1 = *unaff_EDI;
      bVar6 = bVar1 < *pbVar2;
      if (bVar1 != *pbVar2) {
LAB_011905c8: ;
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_011905cd;
      }
      if (bVar1 == 0) break;
      bVar1 = unaff_EDI[1];
      bVar6 = bVar1 < pbVar2[1];
      if (bVar1 != pbVar2[1]) goto LAB_011905c8;
      unaff_EDI = unaff_EDI + 2;
      pbVar2 = pbVar2 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_011905cd: ;
    if (iVar3 == 0) {
      return 1;
    }
  }
  return 0;
}

// FUN_011905e0 @ 0x011905e0 (SporeApp(V2).c:2167216) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011905e0_ghidra(int *param_1, void *param_2, uint *param_3, undefined *param_4, char *param_5)
{
  GHIDRA_FRAME(0x4c0);
  uint uVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
#define local_4bc GHIDRA_FVAR(uint, 0x4bc)
#define local_4b8 GHIDRA_FVAR(uint, 0x4b8)
#define local_4b4 GHIDRA_FVAR(uint *, 0x4b4)
#define local_4b0 GHIDRA_FARR(int, [35], 0x4b0)
#define local_424 GHIDRA_FARR(byte, [32], 0x424)
#define local_404 GHIDRA_FARR(byte, [1024], 0x404)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_4bc;
  uVar1 = *param_3;
  local_4b4 = param_3;
  if (*param_1 != 0) {
    if (param_4 == (undefined *)0x0) {
      sVar2 = C_0BG_OLFPLKDJ_ENCRYPTED_5PRIVATE_5KEY_AA((char *)local_404,0x400,0,param_5);
    }
    else {
      sVar2 = (*(code *)param_4)(local_404);
    }
    if ((int)sVar2 < 1) {
      FUN_01180d50(9,0x6a,0x68,0,0);
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_4bc);
    }
    pbVar9 = (byte *)0x0;
    pbVar8 = local_424;
    uVar7 = 1;
    pbVar6 = local_404;
    piVar5 = param_1 + 1;
    piVar3 = (int *)FUN_0119a6f0();
    lib_openssl_EVP_BytesToKey(*param_1,piVar3,piVar5,(int)pbVar6,sVar2,uVar7,pbVar8,pbVar9);
    local_4bc = uVar1;
    FUN_011765f0(local_4b0);
    FUN_01176d80(local_4b0,(int *)*param_1,0,(int)local_424,param_1 + 1);
    FUN_01176820(local_4b0,param_2,&local_4b8,param_2,local_4bc);
    iVar4 = FUN_01176910(local_4b0,(int)param_2 + local_4b8,(int *)&local_4bc);
    FUN_01176a20(local_4b0);
    FUN_01183810(local_404,0x400);
    FUN_01183810(local_424,0x20);
    local_4bc = local_4bc + local_4b8;
    if (iVar4 == 0) {
      FUN_01180d50(9,0x6a,0x65,0,0);
      return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_4bc);
    }
    *local_4b4 = local_4bc;
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_4bc);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4bc
#undef local_4b8
#undef local_4b4
#undef local_4b0
#undef local_424
#undef local_404
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_01190790 @ 0x01190790 (SporeApp(V2).c:2167280) [ci_lift, regvars]
undefined4 FUN_01190790_ghidra(undefined4 *param_1, void *param_2)
{
  byte bVar1;
  size_t in_EAX;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)*param_1;
  if (0 < (int)in_EAX) {
    memset(param_2,0,in_EAX);
  }
  iVar4 = 0;
  if (0 < (int)(in_EAX * 2)) {
    do {
      cVar3 = *pcVar5;
      if ((cVar3 < '0') || ('9' < cVar3)) {
        if ((cVar3 < 'A') || ('F' < cVar3)) {
          if ((cVar3 < 'a') || ('f' < cVar3)) {
            FUN_01180d50(9,0x65,0x67,0,0);
            return 0;
          }
          cVar3 = cVar3 + -0x57;
        }
        else {
          cVar3 = cVar3 + -0x37;
        }
      }
      else {
        cVar3 = cVar3 + -0x30;
      }
      bVar1 = (byte)iVar4;
      pbVar2 = (byte *)(iVar4 / 2 + (int)param_2);
      iVar4 = iVar4 + 1;
      *pbVar2 = *pbVar2 | cVar3 << (~bVar1 & 1) * '\x04';
      pcVar5 = pcVar5 + 1;
    } while (iVar4 < (int)(in_EAX * 2));
  }
  *param_1 = pcVar5;
  return 1;
}

// FUN_01190840 @ 0x01190840 (SporeApp(V2).c:2167326) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_01190840_ghidra(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x190);
  extern uint LAB_0119099f();
  extern uint LAB_01190be4();
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
#define local_190 GHIDRA_FVAR(int, 0x190)
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_188 GHIDRA_FVAR(int *, 0x188)
#define local_184 GHIDRA_FVAR(int *, 0x184)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(int, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FVAR(int *, 0x174)
#define local_170 GHIDRA_FVAR(int *, 0x170)
#define local_16c GHIDRA_FVAR(int *, 0x16c)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_164 GHIDRA_FARR(uint, [24], 0x164)
#define local_104 GHIDRA_FARR(char, [6], 0x104)
#define acStack_fe GHIDRA_FARR(char, [4], 0xfe)
#define acStack_fa GHIDRA_FARR(char, [244], 0xfa)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_190;
  local_168 = param_2;
  local_16c = param_3;
  local_174 = param_4;
  local_170 = param_5;
  local_17c = 0;
  local_190 = 0;
  local_180 = 0;
  piVar3 = FUN_01184770();
  local_184 = piVar3;
  piVar4 = FUN_01184770();
  local_188 = piVar4;
  local_18c = FUN_01184770();
  if (((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0)) || (local_18c == (int *)0x0)) {
    FUN_011847b0((int)piVar3);
    FUN_011847b0((int)piVar4);
    FUN_011847b0((int)local_18c);
    FUN_01180d50(9,0x6d,0x41,0,0);
    goto LAB_01190d8e;
  }
  local_6 = 0;
  iVar5 = FUN_011771c0(param_1,local_104,0xfe);
  while (0 < iVar5) {
    do {
      if (' ' < local_104[iVar5]) break;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
    local_104[iVar5 + 1] = '\n';
    local_104[iVar5 + 2] = '\0';
    iVar5 = strncmp(local_104,"-----BEGIN ",0xb);
    if (iVar5 == 0) {
      pcVar6 = acStack_fa + 1;
      pcVar1 = acStack_fa + 2;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      iVar5 = strncmp(pcVar6 + (int)(local_104 + (5 - (int)pcVar1)),"-----\n",6);
      piVar3 = local_184;
      if (iVar5 == 0) {
        iVar5 = FUN_011847f0(local_184,(int)(pcVar6 + (9 - (int)pcVar1)));
        if (iVar5 == 0) goto LAB_0119099f;
        memcpy((void *)piVar3[1],acStack_fa + 1,(size_t)(pcVar6 + (-6 - (int)pcVar1)));
        piVar4 = local_188;
        pcVar6[(piVar3[1] + -6) - (int)pcVar1] = '\0';
        iVar5 = 0;
        iVar7 = FUN_011847f0(local_188,0x100);
        if (iVar7 == 0) goto LAB_0119099f;
        *(undefined1 *)piVar4[1] = 0;
        iVar7 = FUN_011771c0(param_1,local_104,0xfe);
        goto joined_r0x011909fb;
      }
    }
    iVar5 = FUN_011771c0(param_1,local_104,0xfe);
  }
  uVar9 = 0x6c;
LAB_01190d37: ;
  FUN_01180d50(9,0x6d,uVar9,0,0);
LAB_01190d43: ;
  FUN_011847b0((int)local_184);
  FUN_011847b0((int)local_188);
  FUN_011847b0((int)local_18c);
LAB_01190d8e: ;
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_190);
joined_r0x011909fb: ;
  if (!(iVar7 < 1)) {
    do {
      if (' ' < local_104[iVar7]) break;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    local_104[iVar7 + 1] = '\n';
    sVar8 = iVar7 + 2;
    local_104[iVar7 + 2] = '\0';
    if (local_104[0] != '\n') {
      iVar7 = FUN_011847f0(local_188,iVar7 + 0xb + iVar5);
      if (iVar7 == 0) goto LAB_0119099f;
      iVar7 = strncmp(local_104,"-----END ",9);
      if (iVar7 == 0) {
        local_180 = 1;
        goto LAB_01190ab5;
      }
      memcpy((void *)(local_188[1] + iVar5),local_104,sVar8);
      *(undefined1 *)(local_188[1] + sVar8 + iVar5) = 0;
      iVar5 = iVar5 + sVar8;
      iVar7 = FUN_011771c0(param_1,local_104,0xfe);
      goto joined_r0x011909fb;
    }
  }
LAB_01190ab5: ;
  piVar4 = local_18c;
  local_190 = 0;
  iVar7 = FUN_011847f0(local_18c,0x400);
  piVar3 = local_188;
  if (iVar7 != 0) {
    *(undefined1 *)piVar4[1] = 0;
    if (local_180 == 0) {
      iVar5 = FUN_011771c0(param_1,local_104,0xfe);
      piVar3 = local_18c;
      while (0 < iVar5) {
        do {
          if (' ' < local_104[iVar5]) break;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        local_104[iVar5 + 1] = '\n';
        sVar8 = iVar5 + 2;
        local_104[iVar5 + 2] = '\0';
        if (sVar8 != 0x41) {
          local_17c = 1;
        }
        iVar7 = strncmp(local_104,"-----END ",9);
        piVar3 = local_18c;
        if ((iVar7 == 0) || (0x41 < (int)sVar8)) break;
        iVar5 = FUN_011848a0(local_18c,iVar5 + 0xb + local_190);
        if (iVar5 == 0) goto LAB_0119099f;
        memcpy((void *)(piVar3[1] + local_190),local_104,sVar8);
        *(undefined1 *)(sVar8 + local_190 + piVar3[1]) = 0;
        local_190 = local_190 + sVar8;
        if (local_17c != 0) {
          local_104[0] = '\0';
          iVar5 = FUN_011771c0(param_1,local_104,0xfe);
          if (0 < iVar5) goto LAB_01190be4;
          break;
        }
        iVar5 = FUN_011771c0(param_1,local_104,0xfe);
      }
    }
    else {
      local_188 = piVar4;
      local_18c = piVar3;
      local_190 = iVar5;
    }
    goto LAB_01190c1d;
  }
LAB_0119099f: ;
  uVar9 = 0x41;
  goto LAB_01190d37;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
LAB_01190be4: ;
    if (' ' < local_104[iVar5]) break;
  }
  local_104[iVar5 + 1] = '\n';
  local_104[iVar5 + 2] = '\0';
LAB_01190c1d: ;
  pcVar6 = (char *)local_184[1];
  pcVar1 = pcVar6 + 1;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  iVar5 = strncmp(local_104,"-----END ",9);
  if (((iVar5 != 0) ||
      (iVar5 = strncmp((char *)local_184[1],acStack_fe + 3,(int)pcVar6 - (int)pcVar1), iVar5 != 0))
     || (iVar5 = strncmp(acStack_fe + ((int)pcVar6 - (int)pcVar1) + 3,"-----\n",6), iVar5 != 0)) {
    uVar9 = 0x66;
    goto LAB_01190d37;
  }
  BIO_gets(local_164);
  iVar5 = FUN_01184ea0(local_164,(undefined1 *)piVar3[1],&local_190,(undefined1 *)piVar3[1],
                       local_190);
  if ((iVar5 < 0) ||
     (iVar5 = FUN_01184d00(local_164,(undefined1 *)(piVar3[1] + local_190),&local_178),
     piVar4 = local_188, piVar3 = local_18c, iVar5 < 0)) {
    uVar9 = 100;
    goto LAB_01190d37;
  }
  local_190 = local_190 + local_178;
  if (local_190 != 0) {
    *local_168 = local_184[1];
    *local_16c = local_188[1];
    *local_174 = local_18c[1];
    *local_170 = local_190;
    CRYPTO_free_1654c0(local_184);
    CRYPTO_free_1654c0(piVar4);
    CRYPTO_free_1654c0(piVar3);
    goto LAB_01190d8e;
  }
  goto LAB_01190d43;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_104
#undef acStack_fe
#undef acStack_fa
#undef local_6
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// PEM_get_EVP_CIPHER_INFO_1d42a0 @ 0x01190db0 (SporeApp(V2).c:2167536) [code_label]
bool PEM_get_EVP_CIPHER_INFO_1d42a0(byte *param_1, int *param_2)
{
  extern uint LAB_01190e61();
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  piVar2 = param_2;
  pbVar4 = param_1;
  *param_2 = 0;
  if (((param_1 == (byte *)0x0) || (*param_1 == 0)) || (*param_1 == 10)) {
    return true;
  }
  iVar3 = strncmp((char *)param_1,"Proc-Type: ",0xb);
  if (iVar3 == 0) {
    if ((pbVar4[0xb] == 0x34) && (pbVar4[0xc] == 0x2c)) {
      pbVar4 = pbVar4 + 0xd;
      iVar3 = strncmp((char *)pbVar4,"ENCRYPTED",9);
      if (iVar3 != 0) {
        FUN_01180d50(9,0x6b,0x6a,0,0);
        return false;
      }
      bVar1 = *pbVar4;
      while (bVar1 != 10) {
        if (bVar1 == 0) goto LAB_01190e61;
        pbVar5 = pbVar4 + 1;
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar5;
      }
      if (*pbVar4 != 0) {
        iVar3 = strncmp((char *)(pbVar4 + 1),"DEK-Info: ",10);
        if (iVar3 != 0) {
          FUN_01180d50(9,0x6b,0x69,0,0);
          return false;
        }
        pbVar4 = pbVar4 + 0xb;
        for (pbVar5 = pbVar4;
            ((bVar1 = *pbVar5, '@' < (char)bVar1 && ((char)bVar1 < '[')) ||
            ((bVar1 == 0x2d || ((byte)(bVar1 - 0x30) < 10)))); pbVar5 = pbVar5 + 1) {
        }
        *pbVar5 = 0;
        FUN_0117ff10(pbVar4);
        iVar3 = FUN_011973a0((int)pbVar4);
        *piVar2 = iVar3;
        *pbVar5 = bVar1;
        param_1 = pbVar5 + 1;
        if (iVar3 == 0) {
          FUN_01180d50(9,0x6b,0x72,0,0);
          return false;
        }
        iVar3 = FUN_01190790(&param_1,piVar2 + 1);
        return iVar3 != 0;
      }
LAB_01190e61: ;
      FUN_01180d50(9,0x6b,0x70,0,0);
      return false;
    }
  }
  else {
    FUN_01180d50(9,0x6b,0x6b,0,0);
  }
  return false;
}

// FUN_011910e0 @ 0x011910e0 (SporeApp(V2).c:2167683) [ci_lift]
void FUN_011910e0_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011911c0 @ 0x011911c0 (SporeApp(V2).c:2167692) [regvars]
int FUN_011911c0(int *param_1)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  
  iVar2 = *param_1;
  if (iVar2 == 6) {
    iVar2 = FUN_0117a8e0(*(int **)(param_1[3] + 0x10));
    return iVar2;
  }
  if (iVar2 == 0x74) {
    iVar2 = FUN_0117a8e0(*(int **)(param_1[3] + 0xc));
    return iVar2;
  }
  if (iVar2 != 0x198) {
    return 0;
  }
  piVar3 = FUN_0117a9d0();
  if (piVar3 != (int *)0x0) {
    iVar2 = FUN_011922c0(param_1[3]);
    bVar1 = FUN_011b1de0(iVar2,piVar3);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = FUN_0117a8e0(piVar3);
      FUN_0117a970(piVar3);
      return iVar2;
    }
  }
  FUN_01180e40();
  return 0;
}

// FUN_01191250 @ 0x01191250 (SporeApp(V2).c:2167728)
int FUN_01191250(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 == 6) {
      iVar1 = FUN_01179c90(param_1[3]);
      return iVar1;
    }
    if (iVar1 == 0x74) {
      iVar1 = FUN_01191d40(param_1[3]);
      return iVar1;
    }
    if (iVar1 == 0x198) {
      iVar1 = FUN_011b31a0(param_1[3]);
      return iVar1;
    }
  }
  return 0;
}

// FUN_011912a0 @ 0x011912a0 (SporeApp(V2).c:2167753)
undefined4 FUN_011912a0(int *param_1)
{
  int iVar1;
  
  if ((*param_1 == 0x74) &&
     (((iVar1 = param_1[3], *(int *)(iVar1 + 0xc) == 0 || (*(int *)(iVar1 + 0x10) == 0)) ||
      (*(int *)(iVar1 + 0x14) == 0)))) {
    return 1;
  }
  if ((*param_1 == 0x198) && (iVar1 = FUN_011922c0(param_1[3]), iVar1 == 0)) {
    return 1;
  }
  return 0;
}

// FUN_011912f0 @ 0x011912f0 (SporeApp(V2).c:2167771)
uint FUN_011912f0(int *param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if ((*param_1 == 0x74) && (*param_2 == 0x74)) {
    uVar1 = BN_add(*(int **)(param_1[3] + 0xc),*(int **)(param_2[3] + 0xc));
    if (uVar1 == 0) {
      uVar1 = BN_add(*(int **)(param_1[3] + 0x10),*(int **)(param_2[3] + 0x10));
      if (uVar1 == 0) {
        uVar1 = BN_add(*(int **)(param_1[3] + 0x14),*(int **)(param_2[3] + 0x14));
        if (uVar1 == 0) {
          return 1;
        }
      }
    }
    return 0;
  }
  if ((*param_1 == 0x198) && (*param_2 == 0x198)) {
    piVar2 = (int *)FUN_011922c0(param_1[3]);
    piVar3 = (int *)FUN_011922c0(param_2[3]);
    iVar4 = FUN_011b2e10(piVar2,piVar3,(undefined4 *)0x0);
    return (uint)(iVar4 == 0);
  }
  return 0xffffffff;
}

// FUN_011913a0 @ 0x011913a0 (SporeApp(V2).c:2167803)
uint FUN_011913a0(int *param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (*param_1 != *param_2) {
    return 0xffffffff;
  }
  uVar1 = FUN_011912f0(param_1,param_2);
  if (uVar1 == 0) {
    return 0;
  }
  iVar5 = *param_1;
  if (iVar5 < 0x75) {
    if (iVar5 == 0x74) {
      piVar2 = *(int **)(param_1[3] + 0x18);
      piVar3 = *(int **)(param_2[3] + 0x18);
    }
    else {
      if (iVar5 != 6) {
        return 0xfffffffe;
      }
      uVar1 = BN_add(*(int **)(param_2[3] + 0x10),*(int **)(param_1[3] + 0x10));
      if (uVar1 != 0) {
        return 0;
      }
      piVar2 = *(int **)(param_1[3] + 0x14);
      piVar3 = *(int **)(param_2[3] + 0x14);
    }
    uVar1 = BN_add(piVar3,piVar2);
    if (uVar1 != 0) {
      return 0;
    }
  }
  else {
    if (iVar5 != 0x198) {
      return 0xfffffffe;
    }
    piVar2 = (int *)FUN_011922c0(param_2[3]);
    piVar3 = (int *)FUN_011874d0(param_1[3]);
    piVar4 = (int *)FUN_011874d0(param_2[3]);
    iVar5 = FUN_011b2880(piVar2,piVar3,piVar4,0);
    if (iVar5 != 0) {
      return -(uint)(iVar5 != 1) & 0xfffffffe;
    }
  }
  return 1;
}

// FUN_01191470 @ 0x01191470 (SporeApp(V2).c:2167858)
undefined4 * FUN_01191470(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x18,".\\crypto\\evp\\p_lib.c",0x13d);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(6,0x6a,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[2] = 1;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[4] = 1;
  return puVar1;
}

// X509_REQ_set_version @ 0x011914c0 (SporeApp(V2).c:2167878)
undefined4 X509_REQ_set_version(int param_1)
{
  if (param_1 < 0x47) {
    if (param_1 != 0x46) {
      switch(param_1) {
      case 6: ;
      case 0x13: ;
        return 6;
      default: ;
        goto switchD_011914da_caseD_7;
      case 0x1c: ;
        return 0x1c;
      case 0x42: ;
      case 0x43: ;
        break;
      }
    }
  }
  else if ((param_1 != 0x71) && (param_1 != 0x74)) {
    if (param_1 == 0x198) {
      return 0x198;
    }
switchD_011914da_caseD_7: ;
    return 0;
  }
  return 0x74;
}

// FUN_01191560 @ 0x01191560 (SporeApp(V2).c:2167909)
void FUN_01191560(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < 0x47) {
    if (iVar1 != 0x46) {
      switch(iVar1) {
      case 6: ;
      case 0x13: ;
        FUN_01179b40(param_1[3]);
        return;
      default: ;
        goto switchD_01191578_caseD_7;
      case 0x1c: ;
        FUN_01196740(param_1[3]);
        return;
      case 0x42: ;
        break;
      }
    }
  }
  else if ((iVar1 != 0x71) && (iVar1 != 0x74)) {
    if (iVar1 != 0x198) {
      return;
    }
    FUN_01191f70((byte *)param_1[3]);
    return;
  }
  FUN_01191c60(param_1[3]);
switchD_01191578_caseD_7: ;
  return;
}

// FUN_01191620 @ 0x01191620 (SporeApp(V2).c:2167946) [regvars]
undefined4 FUN_01191620(int *param_1, int *param_2)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  
  iVar3 = *param_2;
  if (*param_1 != iVar3) {
    FUN_01180d50(6,0x67,0x65,0,0);
    return 0;
  }
  if (((iVar3 == 0x74) &&
      (((iVar1 = param_2[3], *(int *)(iVar1 + 0xc) == 0 || (*(int *)(iVar1 + 0x10) == 0)) ||
       (*(int *)(iVar1 + 0x14) == 0)))) ||
     ((iVar3 == 0x198 && (iVar3 = FUN_011922c0(param_2[3]), iVar3 == 0)))) {
    FUN_01180d50(6,0x67,0x67,0,0);
    return 0;
  }
  if (*param_1 == 0x74) {
    piVar4 = FUN_0117b100(*(int **)(param_2[3] + 0xc));
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (*(int **)(param_1[3] + 0xc) != (int *)0x0) {
      FUN_0117a970(*(int **)(param_1[3] + 0xc));
    }
    *(int **)(param_1[3] + 0xc) = piVar4;
    piVar4 = FUN_0117b100(*(int **)(param_2[3] + 0x10));
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (*(int **)(param_1[3] + 0x10) != (int *)0x0) {
      FUN_0117a970(*(int **)(param_1[3] + 0x10));
    }
    *(int **)(param_1[3] + 0x10) = piVar4;
    piVar4 = FUN_0117b100(*(int **)(param_2[3] + 0x14));
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (*(int **)(param_1[3] + 0x14) != (int *)0x0) {
      FUN_0117a970(*(int **)(param_1[3] + 0x14));
    }
    *(int **)(param_1[3] + 0x14) = piVar4;
  }
  if (*param_1 != 0x198) {
    return 1;
  }
  piVar4 = (int *)FUN_011922c0(param_2[3]);
  piVar4 = FUN_011b2d20(piVar4);
  if ((piVar4 != (int *)0x0) &&
     (bVar2 = FUN_011922d0(param_1[3],piVar4), CONCAT31(extraout_var,bVar2) != 0)) {
    FUN_011b2a60(piVar4);
    return 1;
  }
  return 0;
}

// FUN_01191780 @ 0x01191780 (SporeApp(V2).c:2168008) [ci_lift, code_label, unknown_ret]
undefined4 FUN_01191780_ghidra(int *param_1)
{
  extern uint LAB_011b1920();
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_011815d0(param_1 + 2,-1,10,".\\crypto\\evp\\p_lib.c",0x1c6);
    if (iVar1 < 1) {
      FUN_01191560(param_1);
      if ((int *)param_1[5] != (int *)0x0) {
        sk_pop_free_1a43b0((int *)param_1[5],&LAB_011b1920);
      }
      CRYPTO_free_1654c0(param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01191860 @ 0x01191860 (SporeApp(V2).c:2168028) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01191860_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01191880 @ 0x01191880 (SporeApp(V2).c:2168037) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01191880_ghidra(int param_1)
{
  return (undefined4)FUN_01199140((uint *)&DAT_014e5a94,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011918c0 @ 0x011918c0 (SporeApp(V2).c:2168046) [code_label, frame, regvars]
int * FUN_011918c0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_01191ad4();
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined3 extraout_var;
  int *piVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_8 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_1[2] != 0) {
    FUN_011815d0((int *)(param_1[2] + 8),1,10,".\\crypto\\asn1\\x_pubkey.c",0x111);
    return (int *)piVar1[2];
  }
  if (param_1[1] == 0) {
    return (int *)0x0;
  }
  iVar3 = FUN_0117fa60(*(int *)*param_1);
  local_8 = FUN_01191470();
  if (local_8 == (int *)0x0) {
    uVar9 = 0x41;
    goto LAB_01191ac8;
  }
  iVar4 = X509_REQ_set_version(iVar3);
  *local_8 = iVar4;
  iVar4 = *piVar1;
  if (*local_8 == 0x74) {
    if ((*(int **)(iVar4 + 4) != (int *)0x0) && (**(int **)(iVar4 + 4) == 0x10)) {
      iVar5 = FUN_01191da0();
      local_8[3] = iVar5;
      if (local_8[3] == 0) {
        uVar9 = 0x41;
        goto LAB_01191ac8;
      }
      *(undefined4 *)(local_8[3] + 8) = 0;
      param_1 = *(int **)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8);
      local_4 = param_1;
      iVar4 = FUN_01191ed0((uint *)(local_8 + 3),(int *)&param_1,
                           (int *)**(undefined4 **)(*(int *)(iVar4 + 4) + 4));
      if (iVar4 == 0) goto LAB_01191ad4;
    }
    local_8[4] = 1;
LAB_01191aa0: ;
    local_4 = (int *)((undefined4 *)piVar1[1])[2];
    piVar8 = FUN_011b34f0(iVar3,(int *)&local_8,(int *)&local_4,*(int **)piVar1[1]);
    if (piVar8 != (int *)0x0) {
      piVar1[2] = (int)local_8;
      FUN_011815d0(local_8 + 2,1,10,".\\crypto\\asn1\\x_pubkey.c",0x173);
      return local_8;
    }
    uVar9 = 0x66;
  }
  else {
    if (*local_8 != 0x198) goto LAB_01191aa0;
    piVar8 = *(int **)(iVar4 + 4);
    if (piVar8 == (int *)0x0) {
LAB_01191a95: ;
      local_8[4] = 1;
      goto LAB_01191aa0;
    }
    if (*piVar8 != 0x10) {
      if ((piVar8 != (int *)0x0) && (*piVar8 == 6)) {
        if (local_8[3] == 0) {
          puVar6 = FUN_01191f10();
          local_8[3] = (int)puVar6;
        }
        iVar5 = local_8[3];
        if (iVar5 == 0) goto LAB_01191ad4;
        iVar4 = FUN_0117fa60(*(int *)(*(int *)(iVar4 + 4) + 4));
        pbVar7 = FUN_011b3870(iVar4);
        if (pbVar7 == (byte *)0x0) goto LAB_01191ad4;
        FUN_011b1e60((int)pbVar7,1);
        bVar2 = FUN_011922d0(iVar5,(int *)pbVar7);
        if (CONCAT31(extraout_var,bVar2) == 0) goto LAB_01191ad4;
        FUN_011b2a60((int *)pbVar7);
      }
      goto LAB_01191a95;
    }
    puVar6 = FUN_01191f10();
    local_8[3] = (int)puVar6;
    if (local_8[3] == 0) {
      uVar9 = 0x41;
    }
    else {
      param_1 = *(int **)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8);
      local_4 = param_1;
      puVar6 = FUN_01192cb0(local_8 + 3,(int *)&param_1,
                            (int *)**(undefined4 **)(*(int *)(iVar4 + 4) + 4));
      if (puVar6 != (undefined4 *)0x0) goto LAB_01191a95;
      uVar9 = 0x10;
    }
  }
LAB_01191ac8: ;
  FUN_01180d50(0xb,0x77,uVar9,0,0);
LAB_01191ad4: ;
  if (local_8 != (int *)0x0) {
    FUN_01191780(local_8);
  }
  return (int *)0x0;
}
#undef local_8
#undef local_4

// FUN_01191b20 @ 0x01191b20 (SporeApp(V2).c:2168160) [vcall_this]
undefined4 * FUN_01191b20(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x44,".\\crypto\\dsa\\dsa_lib.c",0x75);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(10,0x67,0x41,0,0);
    return (undefined4 *)0x0;
  }
  if (DAT_016f20f0 == (undefined **)0x0) {
    DAT_016f20f0 = FUN_011b38e0();
  }
  puVar1[0xf] = DAT_016f20f0;
  if (param_1 == 0) {
    uVar3 = FUN_011b4020();
    puVar1[0x10] = uVar3;
  }
  else {
    iVar2 = ENGINE_get_cipher_engine(param_1);
    if (iVar2 == 0) {
      FUN_01180d50(10,0x67,0x26,0,0);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
    puVar1[0x10] = param_1;
  }
  if (puVar1[0x10] != 0) {
    iVar2 = FUN_01192300(puVar1[0x10]);
    puVar1[0xf] = iVar2;
    if (iVar2 == 0) {
      FUN_01180d50(10,0x67,0x26,0,0);
      FUN_01183740(puVar1[0x10]);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 1;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 1;
  puVar1[10] = *(undefined4 *)(puVar1[0xf] + 0x20);
  FUN_01184260();
  if (*(code **)(puVar1[0xf] + 0x18) != (code *)0x0) {
    iVar2 = (**(code **)(puVar1[0xf] + 0x18))((void *)(puVar1 + 0xf), puVar1);
    if (iVar2 == 0) {
      if (puVar1[0x10] != 0) {
        FUN_01183740(puVar1[0x10]);
      }
      FUN_011842c0();
      CRYPTO_free_1654c0(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}

// FUN_01191c60 @ 0x01191c60 (SporeApp(V2).c:2168229) [vcall_this_var]
void FUN_01191c60(int param_1)
{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_011815d0((int *)(param_1 + 0x30),-1,8,".\\crypto\\dsa\\dsa_lib.c",0xbc);
    if (iVar2 < 1) {
      pcVar1 = *(code **)(*(int *)(param_1 + 0x3c) + 0x1c);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)((void *)(param_1 + 0x3c), param_1);
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_01183740(*(int *)(param_1 + 0x40));
      }
      FUN_011842c0();
      if (*(byte **)(param_1 + 0xc) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0xc));
      }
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
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_01191d40 @ 0x01191d40 (SporeApp(V2).c:2168275) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_01191d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_0117a8e0(*(int **)(param_1 + 0x10));
  local_10[0] = (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
  local_8 = &param_1;
  local_10[1] = 2;
  param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),0xff);
  iVar1 = FUN_011973e0(local_10,(int *)0x0);
  return (undefined4)ASN1_object_size_1e1c60(1,iVar1 * 2,0x10);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_8

// FUN_01191da0 @ 0x01191da0 (SporeApp(V2).c:2168294) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01191da0_ghidra(void)
{
  return (undefined4)FUN_01191b20(0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01191df0 @ 0x01191df0 (SporeApp(V2).c:2168303)
void FUN_01191df0(uint *param_1, int *param_2, int *param_3)
{
  ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return;
}

// FUN_01191e10 @ 0x01191e10 (SporeApp(V2).c:2168312)
void FUN_01191e10(undefined4 param_1, int *param_2)
{
  FUN_011980b0(param_1,param_2,(uint *)&DAT_014e5c38);
  return;
}

// FUN_01191e30 @ 0x01191e30 (SporeApp(V2).c:2168321) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01191e30_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01191e40 @ 0x01191e40 (SporeApp(V2).c:2168330) [ci_lift]
void FUN_01191e40_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_01191ed0 @ 0x01191ed0 (SporeApp(V2).c:2168339) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01191ed0_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01191ef0 @ 0x01191ef0 (SporeApp(V2).c:2168348) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01191ef0_ghidra(uint *param_1, int *param_2, int *param_3)
{
  return (undefined4)ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x02");
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01191f10 @ 0x01191f10 (SporeApp(V2).c:2168357)
undefined4 * FUN_01191f10(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x20,".\\crypto\\ec\\ec_key.c",0x49);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0x10,0xb6,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 4;
  puVar1[6] = 1;
  puVar1[7] = 0;
  return puVar1;
}

// FUN_01191f70 @ 0x01191f70 (SporeApp(V2).c:2168380)
void FUN_01191f70(byte *param_1)
{
  int iVar1;
  
  if (param_1 != (byte *)0x0) {
    iVar1 = FUN_011815d0((int *)(param_1 + 0x18),-1,0x21,".\\crypto\\ec\\ec_key.c",0x6f);
    if (iVar1 < 1) {
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        FUN_011b2a60(*(int **)(param_1 + 4));
      }
      if (*(int **)(param_1 + 8) != (int *)0x0) {
        FUN_011b21d0(*(int **)(param_1 + 8));
      }
      if (*(byte **)(param_1 + 0xc) != (byte *)0x0) {
        FUN_0117a910(*(byte **)(param_1 + 0xc));
      }
      FUN_011b20c0((undefined4 *)(param_1 + 0x1c));
      FUN_01183810(param_1,0x20);
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_01191fe0 @ 0x01191fe0 (SporeApp(V2).c:2168407)
undefined4 * FUN_01191fe0(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    FUN_01180d50(0x10,0xb2,0x43,0,0);
    return (undefined4 *)0x0;
  }
  if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
    iVar1 = FUN_011838a0((undefined4 *)param_2[1]);
    if ((int *)param_1[1] != (int *)0x0) {
      FUN_011b2a60((int *)param_1[1]);
    }
    piVar2 = FUN_011b1d20(iVar1);
    param_1[1] = piVar2;
    if (piVar2 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_011b2b70(piVar2,(int *)param_2[1]);
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
  }
  if ((param_2[2] != 0) && (param_2[1] != 0)) {
    if ((int *)param_1[2] != (int *)0x0) {
      FUN_011b21d0((int *)param_1[2]);
    }
    piVar2 = FUN_011b2140((int *)param_2[1]);
    param_1[2] = piVar2;
    if (piVar2 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_011b2240(piVar2,(int *)param_2[2]);
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
  }
  if (param_2[3] != 0) {
    if (param_1[3] == 0) {
      puVar3 = FUN_0117a9d0();
      param_1[3] = puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    piVar2 = FUN_0117ab40((int *)param_1[3],(int *)param_2[3]);
    if (piVar2 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  FUN_011b20c0(param_1 + 7);
  puVar3 = (undefined4 *)param_2[7];
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      *param_1 = *param_2;
      return param_1;
    }
    iVar1 = (*(code *)puVar3[2])(puVar3[1]);
    if ((iVar1 == 0) ||
       (iVar1 = FUN_011b1f80(param_1 + 7,iVar1,puVar3[2],puVar3[3],puVar3[4]), iVar1 == 0)) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  return (undefined4 *)0x0;
}

// FUN_01192130 @ 0x01192130 (SporeApp(V2).c:2168479)
byte * FUN_01192130(undefined4 *param_1)
{
  byte *pbVar1;
  undefined4 *puVar2;
  
  pbVar1 = (byte *)FUN_01191f10();
  if (pbVar1 != (byte *)0x0) {
    puVar2 = FUN_01191fe0((undefined4 *)pbVar1,param_1);
    if (puVar2 != (undefined4 *)0x0) {
      return pbVar1;
    }
    FUN_01191f70(pbVar1);
  }
  return (byte *)0x0;
}

// FUN_01192160 @ 0x01192160 (SporeApp(V2).c:2168498)
bool FUN_01192160(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_011815d0((int *)(param_1 + 0x18),1,0x21,".\\crypto\\ec\\ec_key.c",0xdb);
  return 1 < iVar1;
}

// FUN_01192190 @ 0x01192190 (SporeApp(V2).c:2168509) [ci_lift, code_label, regvars]
undefined4 FUN_01192190_ghidra(int param_1)
{
  extern uint LAB_01192255();
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined3 extraout_var;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_4;
  
  piVar5 = (int *)0x0;
  piVar6 = (int *)0x0;
  local_4 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    FUN_01180d50(0x10,0xb3,0x43,0,0);
    return 0;
  }
  piVar2 = FUN_0117a9d0();
  if (piVar2 != (int *)0x0) {
    puVar3 = FUN_01187a80();
    if ((puVar3 != (undefined4 *)0x0) &&
       (((piVar6 = *(int **)(param_1 + 0xc), piVar6 != (int *)0x0 ||
         (piVar6 = FUN_0117a9d0(), piVar6 != (int *)0x0)) &&
        (bVar1 = FUN_011b1de0(*(int *)(param_1 + 4),piVar2), CONCAT31(extraout_var,bVar1) != 0)))) {
      piVar5 = (int *)0x0;
      do {
        iVar4 = FUN_011adb40();
        if (iVar4 == 0) goto LAB_01192255;
      } while (piVar6[1] == 0);
      piVar5 = *(int **)(param_1 + 8);
      if (((piVar5 != (int *)0x0) ||
          (piVar5 = FUN_011b2140(*(int **)(param_1 + 4)), piVar5 != (int *)0x0)) &&
         (iVar4 = FUN_011b29b0(*(int **)(param_1 + 4),piVar5,piVar6,0,0,puVar3), iVar4 != 0)) {
        *(int **)(param_1 + 0xc) = piVar6;
        *(int **)(param_1 + 8) = piVar5;
        local_4 = 1;
      }
    }
LAB_01192255: ;
    FUN_0117a970(piVar2);
    if ((piVar5 != (int *)0x0) && (*(int *)(param_1 + 8) == 0)) {
      FUN_011b21d0(piVar5);
    }
    if ((piVar6 != (int *)0x0) && (*(int *)(param_1 + 0xc) == 0)) {
      FUN_0117a970(piVar6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_01187ad0((int)puVar3);
    }
  }
  return local_4;
}

// FUN_011922c0 @ 0x011922c0 (SporeApp(V2).c:2168566)
undefined4 FUN_011922c0(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

// FUN_011922d0 @ 0x011922d0 (SporeApp(V2).c:2168574)
bool FUN_011922d0(int param_1, int *param_2)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    FUN_011b2a60(*(int **)(param_1 + 4));
  }
  piVar1 = FUN_011b2d20(param_2);
  *(int **)(param_1 + 4) = piVar1;
  return piVar1 != (int *)0x0;
}

// FUN_01192300 @ 0x01192300 (SporeApp(V2).c:2168589)
undefined4 FUN_01192300(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc);
}

// FUN_01192310 @ 0x01192310 (SporeApp(V2).c:2168597)
bool FUN_01192310(int param_1, int *param_2)
{
  int *piVar1;
  
  if (*(byte **)(param_1 + 0xc) != (byte *)0x0) {
    FUN_0117a910(*(byte **)(param_1 + 0xc));
  }
  piVar1 = FUN_0117b100(param_2);
  *(int **)(param_1 + 0xc) = piVar1;
  return piVar1 != (int *)0x0;
}

// FUN_01192340 @ 0x01192340 (SporeApp(V2).c:2168612)
bool FUN_01192340(int param_1, int *param_2)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    FUN_011b21d0(*(int **)(param_1 + 8));
  }
  piVar1 = FUN_011b22a0(param_2,*(int **)(param_1 + 4));
  *(int **)(param_1 + 8) = piVar1;
  return piVar1 != (int *)0x0;
}

// FUN_01192380 @ 0x01192380 (SporeApp(V2).c:2168627) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01192380_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  return (undefined4)EC_EX_DATA_get_data_226510(*(undefined4 **)(param_1 + 0x1c),param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01192390 @ 0x01192390 (SporeApp(V2).c:2168636)
void FUN_01192390(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  
  FUN_01181540(9,0x21,".\\crypto\\ec\\ec_key.c",0x1bf);
  iVar1 = EC_EX_DATA_get_data_226510(*(undefined4 **)(param_1 + 0x1c),param_3,param_4,param_5);
  if (iVar1 == 0) {
    FUN_011b1f80((undefined4 *)(param_1 + 0x1c),param_2,param_3,param_4,param_5);
  }
  FUN_01181540(10,0x21,".\\crypto\\ec\\ec_key.c",0x1c3);
  return;
}

// FUN_01192400 @ 0x01192400 (SporeApp(V2).c:2168652) [ci_lift, code_label, frame, regvars]
byte * FUN_01192400_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01192547();
  extern uint LAB_011927d4();
  extern uint LAB_011928c1();
  extern uint LAB_01192955();
  int *piVar1;
  int *piVar2;
  size_t *psVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  undefined1 *_Dst;
  int *piVar6;
  byte *pbVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar6 = (int *)0x0;
  piVar1 = *(int **)(in_EAX + 4);
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
  if ((((piVar1 == (int *)0x0) || (*piVar1 == 0)) || (piVar1[1] == 0)) ||
     (((piVar1 = *(int **)(in_EAX + 8), piVar1 == (int *)0x0 || (*piVar1 == 0)) ||
      ((*(int *)(*piVar1 + 8) == 0 || ((piVar1[1] == 0 || (*(int *)(piVar1[1] + 8) == 0)))))))) {
    FUN_01180d50(0x10,0x9d,0x73,0,0);
  }
  else {
    local_c = FUN_0117ac80((byte *)((int *)**(int **)(in_EAX + 8))[2],*(int *)**(int **)(in_EAX + 8)
                           ,(int *)0x0);
    if ((local_c == (int *)0x0) ||
       (piVar1 = *(int **)(*(int *)(in_EAX + 8) + 4),
       local_10 = FUN_0117ac80((byte *)piVar1[2],*piVar1,(int *)0x0), local_10 == (int *)0x0)) {
      FUN_01180d50(0x10,0x9d,3,local_10,local_10);
    }
    else {
      iVar4 = FUN_0117fa60(**(int **)(in_EAX + 4));
      if (iVar4 == 0x197) {
        piVar1 = *(int **)(*(int *)(in_EAX + 4) + 4);
        local_4 = *piVar1;
        if (local_4 < 0x296) {
          piVar6 = FUN_0117a9d0();
          if (piVar6 == (int *)0x0) {
            FUN_01180d50(0x10,0x9d,0x41,0,0);
          }
          else {
            iVar4 = FUN_0117fa60(piVar1[1]);
            if (iVar4 == 0x2aa) {
              if ((int *)piVar1[2] == (int *)0x0) {
LAB_01192547: ;
                FUN_01180d50(0x10,0x9d,0x73,0,0);
              }
              else {
                uVar5 = FUN_0119aaa0((int *)piVar1[2]);
                if (((int)uVar5 < *piVar1) && (0 < (int)uVar5)) {
                  iVar4 = FUN_0117af10(piVar6,*piVar1);
                  if (iVar4 != 0) {
LAB_01192632: ;
                    iVar4 = FUN_0117af10(piVar6,uVar5);
                    if ((iVar4 != 0) && (iVar4 = FUN_0117af10(piVar6,0), iVar4 != 0)) {
                      pbVar7 = FUN_011b54f0();
                      goto LAB_01192751;
                    }
                  }
                }
                else {
                  FUN_01180d50(0x10,0x9d,0x89,0,0);
                }
              }
            }
            else if (iVar4 == 0x2ab) {
              piVar2 = (int *)piVar1[2];
              if (piVar2 == (int *)0x0) {
                FUN_01180d50(0x10,0x9d,0x73,0,0);
              }
              else if ((((piVar2[2] < *piVar1) && (piVar2[1] < piVar2[2])) && (*piVar2 < piVar2[1]))
                      && (0 < *piVar2)) {
                iVar4 = FUN_0117af10(piVar6,*piVar1);
                if (((iVar4 != 0) && (iVar4 = FUN_0117af10(piVar6,*piVar2), iVar4 != 0)) &&
                   (iVar4 = FUN_0117af10(piVar6,piVar2[1]), iVar4 != 0)) {
                  uVar5 = piVar2[2];
                  goto LAB_01192632;
                }
              }
              else {
                FUN_01180d50(0x10,0x9d,0x84,0,0);
              }
            }
            else {
              if (iVar4 != 0x2a9) goto LAB_01192547;
              FUN_01180d50(0x10,0x9d,0x7e,0,0);
            }
          }
        }
        else {
          FUN_01180d50(0x10,0x9d,0x8a,0,0);
        }
      }
      else if (iVar4 == 0x196) {
        piVar1 = *(int **)(*(int *)(in_EAX + 4) + 4);
        if (piVar1 == (int *)0x0) {
          FUN_01180d50(0x10,0x9d,0x73,0,0);
        }
        else {
          piVar6 = FUN_0119abd0(piVar1,(int *)0x0);
          if (piVar6 == (int *)0x0) {
            FUN_01180d50(0x10,0x9d,0xd,0,0);
          }
          else {
            if ((piVar6[3] != 0) || (piVar6[1] == 0)) goto LAB_01192955;
            local_4 = FUN_0117a8e0(piVar6);
            if (local_4 < 0x296) {
              pbVar7 = FUN_011b5440();
LAB_01192751: ;
              if (pbVar7 == (byte *)0x0) {
                FUN_01180d50(0x10,0x9d,0x10,0,0);
              }
              else {
                if (*(int *)(*(int *)(in_EAX + 8) + 8) == 0) {
LAB_0119283a: ;
                  if (((*(int *)(in_EAX + 0x10) == 0) || (*(int *)(in_EAX + 0xc) == 0)) ||
                     (*(int *)(*(int *)(in_EAX + 0xc) + 8) == 0)) {
                    uVar5 = 0x73;
                    goto LAB_011927b2;
                  }
                  local_8 = FUN_011b2140((int *)pbVar7);
                  if (local_8 != (int *)0x0) {
                    FUN_011b1e70((int)pbVar7,**(byte **)(*(int *)(in_EAX + 0xc) + 8) & 0xfffffffe);
                    iVar4 = FUN_011b2650((int *)pbVar7,local_8,(*(undefined4 **)(in_EAX + 0xc))[2],
                                         **(undefined4 **)(in_EAX + 0xc),0);
                    if (iVar4 == 0) {
                      uVar5 = 0x10;
                    }
                    else {
                      local_c = FUN_0119abd0(*(int **)(in_EAX + 0x10),local_c);
                      if (local_c == (int *)0x0) {
LAB_011928c1: ;
                        uVar5 = 0xd;
                      }
                      else if (((local_c[3] == 0) && (local_c[1] != 0)) &&
                              (iVar4 = FUN_0117a8e0(local_c), iVar4 <= local_4 + 1)) {
                        if (*(int **)(in_EAX + 0x14) == (int *)0x0) {
                          FUN_0117a970(local_10);
                          local_10 = (int *)0x0;
                        }
                        else {
                          local_10 = FUN_0119abd0(*(int **)(in_EAX + 0x14),local_10);
                          if (local_10 == (int *)0x0) goto LAB_011928c1;
                        }
                        iVar4 = FUN_011b2d60((int *)pbVar7,local_8,local_c,local_10);
                        if (iVar4 != 0) goto LAB_011927d4;
                        uVar5 = 0x10;
                      }
                      else {
                        uVar5 = 0x7a;
                      }
                    }
                    goto LAB_011927b2;
                  }
                }
                else {
                  if (*(int *)(pbVar7 + 0x3c) != 0) {
                    CRYPTO_free_1654c0(*(int *)(pbVar7 + 0x3c));
                  }
                  _Dst = ERR_put_error_166c90(**(int **)(*(int *)(in_EAX + 8) + 8),
                                      ".\\crypto\\ec\\ec_asn1.c",0x392);
                  *(undefined1 **)(pbVar7 + 0x3c) = _Dst;
                  if (_Dst != (undefined1 *)0x0) {
                    psVar3 = *(size_t **)(*(int *)(in_EAX + 8) + 8);
                    memcpy(_Dst,(void *)psVar3[2],*psVar3);
                    *(undefined4 *)(pbVar7 + 0x40) = **(undefined4 **)(*(int *)(in_EAX + 8) + 8);
                    goto LAB_0119283a;
                  }
                  uVar5 = 0x41;
LAB_011927b2: ;
                  FUN_01180d50(0x10,0x9d,uVar5,0,0);
                }
                FUN_011b2ae0(pbVar7);
              }
            }
            else {
              FUN_01180d50(0x10,0x9d,0x8a,0,0);
            }
          }
        }
      }
      else {
LAB_01192955: ;
        FUN_01180d50(0x10,0x9d,0x67,0,0);
      }
    }
  }
  pbVar7 = (byte *)0x0;
LAB_011927d4: ;
  if (piVar6 != (int *)0x0) {
    FUN_0117a970(piVar6);
  }
  if (local_c != (int *)0x0) {
    FUN_0117a970(local_c);
  }
  if (local_10 != (int *)0x0) {
    FUN_0117a970(local_10);
  }
  if (local_8 != (int *)0x0) {
    FUN_011b21d0(local_8);
  }
  return pbVar7;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01192990 @ 0x01192990 (SporeApp(V2).c:2168863) [ci_lift, regvars]
byte * FUN_01192990_ghidra(void)
{
  int *in_EAX;
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  if (in_EAX == (int *)0x0) {
    FUN_01180d50(0x10,0x9e,0x7c,0,0);
    return (byte *)0x0;
  }
  iVar1 = *in_EAX;
  if (iVar1 == 0) {
    iVar1 = FUN_0117fa60(in_EAX[1]);
    pbVar2 = FUN_011b3870(iVar1);
    if (pbVar2 == (byte *)0x0) {
      FUN_01180d50(0x10,0x9e,0x77,0,0);
      return (byte *)0x0;
    }
    uVar3 = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        FUN_01180d50(0x10,0x9e,0x73,0,0);
      }
      return (byte *)0x0;
    }
    pbVar2 = FUN_01192400();
    uVar3 = 0;
    if (pbVar2 == (byte *)0x0) {
      FUN_01180d50(0x10,0x9e,0x10,0,0);
      return (byte *)0x0;
    }
  }
  FUN_011b1e60((int)pbVar2,uVar3);
  return pbVar2;
}

// FUN_01192a40 @ 0x01192a40 (SporeApp(V2).c:2168905) [ci_lift]
byte * FUN_01192a40_ghidra(undefined4 *param_1, int *param_2, int *param_3)
{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = ASN1_item_d2i_1a59b0((uint *)0x0,param_2,param_3,"\x02");
  if (uVar1 == 0) {
    FUN_01180d50(0x10,0x91,0x75,0,0);
    ASN1_item_free_1e0b30();
    return (byte *)0x0;
  }
  pbVar2 = FUN_01192990();
  if (pbVar2 == (byte *)0x0) {
    FUN_01180d50(0x10,0x91,0x7f,0,0);
    return (byte *)0x0;
  }
  if (param_1 != (undefined4 *)0x0) {
    if ((byte *)*param_1 != (byte *)0x0) {
      FUN_011b2ae0((byte *)*param_1);
    }
    *param_1 = pbVar2;
  }
  ASN1_item_free_1e0b30();
  return pbVar2;
}

// FUN_01192cb0 @ 0x01192cb0 (SporeApp(V2).c:2168934)
undefined4 * FUN_01192cb0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_01180d50(0x10,0x90,0x43,0,0);
    return (undefined4 *)0x0;
  }
  if ((param_1 == (int *)0x0) || (puVar1 = (undefined4 *)*param_1, puVar1 == (undefined4 *)0x0)) {
    puVar1 = FUN_01191f10();
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0x41;
      goto LAB_01192cff;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = (int)puVar1;
    }
  }
  pbVar2 = FUN_01192a40(puVar1 + 1,param_2,param_3);
  if (pbVar2 != (byte *)0x0) {
    return puVar1;
  }
  uVar3 = 0x10;
LAB_01192cff: ;
  FUN_01180d50(0x10,0x90,uVar3,0,0);
  return (undefined4 *)0x0;
}

// FUN_01192d40 @ 0x01192d40 (SporeApp(V2).c:2168967)
int FUN_01192d40(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 4) == 0)) {
    FUN_01180d50(0x10,0x98,0x43,0,0);
    return 0;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    piVar2 = FUN_011b2140(*(int **)(iVar1 + 4));
    *(int **)(iVar1 + 8) = piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_01180d50(0x10,0x98,0x41,0,0);
      return 0;
    }
  }
  iVar3 = FUN_011b2650(*(int **)(iVar1 + 4),*(int **)(iVar1 + 8),*param_2,param_3,0);
  if (iVar3 == 0) {
    FUN_01180d50(0x10,0x98,0x10,0,0);
    return 0;
  }
  *(uint *)(iVar1 + 0x14) = *(byte *)*param_2 & 0xfffffffe;
  *param_2 = *param_2 + param_3;
  return iVar1;
}

// FUN_01192e90 @ 0x01192e90 (SporeApp(V2).c:2168998) [reloc_const]
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(int *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(int *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(int *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(int *)GIMG(0x16f2100))
#define DAT_016f2104 (*(int *)GIMG(0x16f2104))
#define DAT_016f2110 (*(int *)GIMG(0x16f2110))
#define DAT_016f2114 (*(int *)GIMG(0x16f2114))
#define DAT_016f2118 (*(int *)GIMG(0x16f2118))
#define DAT_016f211c (*(int *)GIMG(0x16f211c))
#define DAT_016f2120 (*(int *)GIMG(0x16f2120))
#define DAT_016f2128 (*(int *)GIMG(0x16f2128))
#define DAT_016f212c (*(int *)GIMG(0x16f212c))
void FUN_01192e90(void)
{
  DAT_016f20f4 = FUN_011973a0(((int)GIMG(0x14e4450)));
  DAT_016f20f8 = FUN_011973a0(((int)GIMG(0x14e4348)));
  DAT_016f20fc = FUN_011973a0(((int)GIMG(0x14e4650)));
  DAT_016f2100 = FUN_011973a0(((int)GIMG(0x14e43d0)));
  DAT_016f2104 = 0;
  DAT_016f2110 = FUN_011973a0(((int)GIMG(0x14e202c)));
  DAT_016f2114 = FUN_011973a0(((int)GIMG(0x14e1f6c)));
  DAT_016f2118 = FUN_011973a0(((int)GIMG(0x14e05ec)));
  DAT_016f211c = FUN_011973a0(((int)GIMG(0x14e059c)));
  DAT_016f2120 = FUN_011973a0(((int)GIMG(0x14e024c)));
  DAT_016f2128 = FUN_011973b0(((int)GIMG(0x14e4658)));
  DAT_016f212c = FUN_011973b0(((int)GIMG(0x14e4170)));
  return;
}
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(undefined4 *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(undefined4 *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(undefined4 *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(undefined4 *)GIMG(0x16f2100))
#define DAT_016f2104 (*(undefined4 *)GIMG(0x16f2104))
#define DAT_016f2110 (*(undefined4 *)GIMG(0x16f2110))
#define DAT_016f2114 (*(undefined4 *)GIMG(0x16f2114))
#define DAT_016f2118 (*(undefined4 *)GIMG(0x16f2118))
#define DAT_016f211c (*(undefined4 *)GIMG(0x16f211c))
#define DAT_016f2120 (*(undefined4 *)GIMG(0x16f2120))
#define DAT_016f2128 (*(undefined4 *)GIMG(0x16f2128))
#define DAT_016f212c (*(undefined4 *)GIMG(0x16f212c))

// FUN_01192f50 @ 0x01192f50 (SporeApp(V2).c:2169018) [code_label]
#undef DAT_016f2124
#define DAT_016f2124 (*(undefined4 *)GIMG(0x16f2124))
void FUN_01192f50(void)
{
  extern uint LAB_011b7c70();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_01181540(5,0x10,".\\ssl\\ssl_ciph.c",0x111);
  if (DAT_016f2124 != (int *)0x0) {
    FUN_01181540(6,0x10,".\\ssl\\ssl_ciph.c",0x136);
    return;
  }
  FUN_01181540(6,0x10,".\\ssl\\ssl_ciph.c",0x114);
  FUN_01181540(9,0x10,".\\ssl\\ssl_ciph.c",0x115);
  if (DAT_016f2124 == (int *)0x0) {
    FUN_0119f100(3);
    DAT_016f2124 = sk_new_1a3ed0(&LAB_011b7c70);
    if ((DAT_016f2124 != (int *)0x0) &&
       (puVar2 = (undefined4 *)ERR_put_error_166c90(0xc,".\\ssl\\ssl_ciph.c",0x120),
       puVar2 != (undefined4 *)0x0)) {
      piVar3 = (int *)FUN_011b5540();
      puVar2[2] = piVar3;
      piVar1 = DAT_016f2124;
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
        *puVar2 = 1;
        puVar2[1] = piVar3[1];
        lh_doall(piVar1,puVar2);
      }
      else {
        CRYPTO_free_1654c0(puVar2);
      }
    }
    FUN_0119f100(2);
  }
  FUN_01181540(10,0x10,".\\ssl\\ssl_ciph.c",0x134);
  return;
}
#undef DAT_016f2124
#define DAT_016f2124 (*(int * *)GIMG(0x16f2124))

// FUN_01193050 @ 0x01193050 (SporeApp(V2).c:2169058) [frame]
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2124
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(int *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(int *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(int *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(int *)GIMG(0x16f2100))
#define DAT_016f2104 (*(int *)GIMG(0x16f2104))
#define DAT_016f2110 (*(int *)GIMG(0x16f2110))
#define DAT_016f2114 (*(int *)GIMG(0x16f2114))
#define DAT_016f2118 (*(int *)GIMG(0x16f2118))
#define DAT_016f211c (*(int *)GIMG(0x16f211c))
#define DAT_016f2120 (*(int *)GIMG(0x16f2120))
#define DAT_016f2124 (*(undefined4 *)GIMG(0x16f2124))
#define DAT_016f2128 (*(int *)GIMG(0x16f2128))
#define DAT_016f212c (*(int *)GIMG(0x16f212c))
undefined4 FUN_01193050(int param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined *puVar5;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    FUN_01192f50();
    *param_4 = 0;
    local_c[0] = *(undefined4 *)(param_1 + 0xa8);
    if (DAT_016f2124 != (int *)0x0) {
      iVar2 = ECDSA_do_verify(DAT_016f2124,(int)local_c);
      if (iVar2 < 0) {
        *param_4 = 0;
      }
      else {
        uVar3 = sk_value(DAT_016f2124,iVar2);
        *param_4 = uVar3;
      }
    }
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  uVar4 = *(uint *)(iVar1 + 0xc) & 0x1c3f8000;
  if (uVar4 < 0x80001) {
    if (uVar4 == 0x80000) {
      *param_2 = DAT_016f2104;
      goto LAB_01193214;
    }
    if (uVar4 < 0x20001) {
      if (uVar4 == 0x20000) {
        *param_2 = DAT_016f20fc;
        goto LAB_01193214;
      }
      if (uVar4 == 0x8000) {
        *param_2 = DAT_016f20f4;
        goto LAB_01193214;
      }
      if (uVar4 == 0x10000) {
        *param_2 = DAT_016f20f8;
        goto LAB_01193214;
      }
    }
    else if (uVar4 == 0x40000) {
      *param_2 = DAT_016f2100;
      goto LAB_01193214;
    }
  }
  else if (uVar4 < 0x8000001) {
    if (uVar4 == 0x8000000) {
      if (*(int *)(iVar1 + 0x1c) == 0x80) {
        *param_2 = DAT_016f2118;
        goto LAB_01193214;
      }
      if (*(int *)(iVar1 + 0x1c) == 0x100) {
        *param_2 = DAT_016f211c;
        goto LAB_01193214;
      }
    }
    else {
      if (uVar4 == 0x200000) {
        puVar5 = FUN_011b5550();
        *param_2 = (int)puVar5;
        goto LAB_01193214;
      }
      if (uVar4 == 0x4000000) {
        if (*(int *)(iVar1 + 0x1c) == 0x80) {
          *param_2 = DAT_016f2110;
          goto LAB_01193214;
        }
        if (*(int *)(iVar1 + 0x1c) == 0x100) {
          *param_2 = DAT_016f2114;
          goto LAB_01193214;
        }
      }
    }
  }
  else if (uVar4 == 0x10000000) {
    *param_2 = DAT_016f2120;
    goto LAB_01193214;
  }
  *param_2 = 0;
LAB_01193214: ;
  uVar4 = *(uint *)(iVar1 + 0xc) & 0xc00000;
  if (uVar4 == 0x400000) {
    *param_3 = DAT_016f2128;
  }
  else if (uVar4 == 0x800000) {
    *param_3 = DAT_016f212c;
  }
  else {
    *param_3 = 0;
  }
  if ((*param_2 != 0) && (*param_3 != 0)) {
    return 1;
  }
  return 0;
}
#undef local_c
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2124
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(undefined4 *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(undefined4 *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(undefined4 *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(undefined4 *)GIMG(0x16f2100))
#define DAT_016f2104 (*(undefined4 *)GIMG(0x16f2104))
#define DAT_016f2110 (*(undefined4 *)GIMG(0x16f2110))
#define DAT_016f2114 (*(undefined4 *)GIMG(0x16f2114))
#define DAT_016f2118 (*(undefined4 *)GIMG(0x16f2118))
#define DAT_016f211c (*(undefined4 *)GIMG(0x16f211c))
#define DAT_016f2120 (*(undefined4 *)GIMG(0x16f2120))
#define DAT_016f2124 (*(int * *)GIMG(0x16f2124))
#define DAT_016f2128 (*(undefined4 *)GIMG(0x16f2128))
#define DAT_016f212c (*(undefined4 *)GIMG(0x16f212c))

// FUN_01193270 @ 0x01193270 (SporeApp(V2).c:2169171)
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(int *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(int *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(int *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(int *)GIMG(0x16f2100))
#define DAT_016f2104 (*(int *)GIMG(0x16f2104))
#define DAT_016f2110 (*(int *)GIMG(0x16f2110))
#define DAT_016f2114 (*(int *)GIMG(0x16f2114))
#define DAT_016f2118 (*(int *)GIMG(0x16f2118))
#define DAT_016f211c (*(int *)GIMG(0x16f211c))
#define DAT_016f2120 (*(int *)GIMG(0x16f2120))
#define DAT_016f2128 (*(int *)GIMG(0x16f2128))
#define DAT_016f212c (*(int *)GIMG(0x16f212c))
undefined8 FUN_01193270(void)
{
  uint uVar1;
  
  uVar1 = (-(uint)(DAT_016f2120 != 0) & 0xf0000000) + 0x10000000 |
          (-(uint)(DAT_016f212c != 0) & 0xff800000) + 0x800000 |
          (-(uint)(DAT_016f2128 != 0) & 0xffc00000) + 0x400000 |
          (-(uint)(DAT_016f2108 != 0) & 0xfff00000) + 0x100000 |
          (-(uint)(DAT_016f2104 != 0) & 0xfff80000) + 0x80000 |
          (-(uint)(DAT_016f2100 != 0) & 0xfffc0000) + 0x40000 |
          (-(uint)(DAT_016f20fc != 0) & 0xfffe0000) + 0x20000 |
          (-(uint)(DAT_016f20f8 != 0) & 0xffff0000) + 0x10000 |
          (-(uint)(DAT_016f20f4 != 0) & 0xffff8000) + 0x8000 | 0x2028;
  return CONCAT44((-(uint)(DAT_016f211c != 0) & 0xf8000000) + 0x8000000 |
                  (-(uint)(DAT_016f2114 != 0) & 0xfc000000) + 0x4000000 | uVar1,
                  (-(uint)(DAT_016f2118 != 0) & 0xf8000000) + 0x8000000 |
                  (-(uint)(DAT_016f2110 != 0) & 0xfc000000) + 0x4000000 | uVar1);
}
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(undefined4 *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(undefined4 *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(undefined4 *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(undefined4 *)GIMG(0x16f2100))
#define DAT_016f2104 (*(undefined4 *)GIMG(0x16f2104))
#define DAT_016f2110 (*(undefined4 *)GIMG(0x16f2110))
#define DAT_016f2114 (*(undefined4 *)GIMG(0x16f2114))
#define DAT_016f2118 (*(undefined4 *)GIMG(0x16f2118))
#define DAT_016f211c (*(undefined4 *)GIMG(0x16f211c))
#define DAT_016f2120 (*(undefined4 *)GIMG(0x16f2120))
#define DAT_016f2128 (*(undefined4 *)GIMG(0x16f2128))
#define DAT_016f212c (*(undefined4 *)GIMG(0x16f212c))

// FUN_01193450 @ 0x01193450 (SporeApp(V2).c:2169251) [ci_lift, regvars]
void FUN_01193450_ghidra(undefined4 *param_1)
{
  undefined4 *in_EAX;
  int iVar1;
  undefined *puVar2;
  int unaff_ESI;
  uint unaff_EDI;
  
  for (; in_EAX != (undefined4 *)0x0; in_EAX = (undefined4 *)in_EAX[3]) {
    *param_1 = *in_EAX;
    param_1 = param_1 + 1;
  }
  iVar1 = 0;
  if (0 < unaff_ESI) {
    puVar2 = &DAT_014e6508;
    do {
      if ((iVar1 == 0) || ((*(uint *)(puVar2 + 0xc) & unaff_EDI) == 0)) {
        *param_1 = puVar2;
        param_1 = param_1 + 1;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x28;
    } while (iVar1 < unaff_ESI);
  }
  *param_1 = 0;
  return;
}

// FUN_01193670 @ 0x01193670 (SporeApp(V2).c:2169409)
undefined4 FUN_01193670(int *param_1, int *param_2)
{
  size_t _Size;
  int *piVar1;
  undefined1 *_Dst;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
    if ((piVar1[1] != 0) && (iVar2 < *(int *)(*piVar1 + 0x18))) {
      iVar2 = *(int *)(*piVar1 + 0x18);
    }
  }
  _Size = iVar2 * 4 + 4;
  _Dst = ERR_put_error_166c90(_Size,".\\ssl\\ssl_ciph.c",0x2df);
  if (_Dst == (undefined1 *)0x0) {
    FUN_01180d50(0x14,0xe7,0x41,0,0);
    return 0;
  }
  memset(_Dst,0,_Size);
  for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
    if (piVar1[1] != 0) {
      *(int *)(_Dst + *(int *)(*piVar1 + 0x18) * 4) =
           *(int *)(_Dst + *(int *)(*piVar1 + 0x18) * 4) + 1;
    }
  }
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    if (0 < *(int *)(_Dst + iVar2 * 4)) {
      lib_openssl_ssl_cipher_apply_rule(0,0,0,0,0,0,4,iVar2,param_1,param_2);
    }
  }
  CRYPTO_free_1654c0(_Dst);
  return 1;
}

// FUN_01193740 @ 0x01193740 (SporeApp(V2).c:2169447) [ci_lift, code_label, frame, regvars]
undefined4 FUN_01193740_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01193888();
  extern uint LAB_01193895();
  extern uint LAB_011938d0();
  uint uVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  char *in_EAX;
  int iVar6;
  undefined4 uVar7;
  char *_Str1;
  size_t _MaxCount;
  int iVar8;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  cVar5 = *in_EAX;
  uVar7 = 1;
  local_c = 0;
  local_10 = 0;
  local_30 = 1;
  if (cVar5 == '\0') {
    return 1;
  }
  do {
    if (cVar5 == '-') {
      local_2c = 3;
      in_EAX = in_EAX + 1;
LAB_011937ca: ;
      local_28 = 0;
      local_18 = 0;
      local_24 = 0;
      local_14 = 0;
      do {
        _Str1 = in_EAX;
        iVar8 = 0;
        _MaxCount = 0;
        for (in_EAX = _Str1;
            ((((cVar5 = *in_EAX, '@' < cVar5 && (cVar5 < '[')) || (('/' < cVar5 && (cVar5 < ':'))))
             || (('`' < cVar5 && (cVar5 < '{')))) || (cVar5 == '-')); in_EAX = in_EAX + 1) {
          _MaxCount = _MaxCount + 1;
        }
        if (_MaxCount == 0) {
          FUN_01180d50(0x14,0xe6,0x118,0,0);
          bVar4 = false;
          local_30 = 0;
          in_EAX = in_EAX + 1;
          break;
        }
        if (local_2c == 5) goto LAB_01193895;
        if (cVar5 == '+') {
          in_EAX = in_EAX + 1;
        }
        bVar4 = false;
        local_c = 0;
        local_10 = 0;
        iVar6 = *param_3;
        piVar3 = param_3;
        while( true ) {
          if (iVar6 == 0) goto LAB_01193888;
          iVar6 = strncmp(_Str1,*(char **)(*piVar3 + 4),_MaxCount);
          if ((iVar6 == 0) && (*(char *)(*(int *)(*piVar3 + 4) + _MaxCount) == '\0')) break;
          iVar8 = iVar8 + 1;
          iVar6 = param_3[iVar8];
          piVar3 = param_3 + iVar8;
        }
        piVar3 = (int *)param_3[iVar8];
        uVar1 = local_24 | piVar3[8];
        local_14 = ~local_24 & piVar3[3] | ~piVar3[8] & local_14 | piVar3[3] & local_14;
        uVar2 = local_28 | piVar3[9];
        local_18 = ~local_28 & piVar3[4] | ~piVar3[9] & local_18 | piVar3[4] & local_18;
        bVar4 = true;
        local_28 = uVar2;
        local_24 = uVar1;
        if (*piVar3 != 0) {
          local_c = *(int *)(param_3[iVar8] + 8);
          local_10 = *(uint *)(param_3[iVar8] + 0xc) & 0x3000000;
          break;
        }
      } while (cVar5 == '+');
LAB_01193888: ;
      if (local_2c == 5) {
LAB_01193895: ;
        if ((_MaxCount == 8) && (iVar8 = strncmp(_Str1,"STRENGTH",8), iVar8 == 0)) {
          iVar8 = FUN_01193670(param_1,param_2);
          if (iVar8 == 0) goto LAB_011938d0;
        }
        else {
          FUN_01180d50(0x14,0xe6,0x118,0,0);
LAB_011938d0: ;
          local_30 = 0;
        }
        cVar5 = *in_EAX;
        while( true ) {
          if (cVar5 == '\0') {
            return local_30;
          }
          if (((cVar5 == ':') || (cVar5 == ' ')) || ((cVar5 == ';' || (cVar5 == ',')))) break;
          cVar5 = in_EAX[1];
          in_EAX = in_EAX + 1;
        }
      }
      else if (bVar4) {
        lib_openssl_ssl_cipher_apply_rule(local_c,local_10,local_14,local_24,local_18,local_28,local_2c,-1,param_1,
                     param_2);
      }
      else {
        cVar5 = *in_EAX;
        if (cVar5 == '\0') {
          return local_30;
        }
        while ((((cVar5 != ':' && (cVar5 != ' ')) && (cVar5 != ';')) && (cVar5 != ','))) {
          cVar5 = in_EAX[1];
          in_EAX = in_EAX + 1;
          if (cVar5 == '\0') {
            return local_30;
          }
        }
      }
      uVar7 = local_30;
      if (*in_EAX == '\0') {
        return local_30;
      }
    }
    else {
      if (cVar5 == '+') {
        local_2c = 4;
        in_EAX = in_EAX + 1;
        goto LAB_011937ca;
      }
      if (cVar5 == '!') {
        local_2c = 2;
        in_EAX = in_EAX + 1;
        goto LAB_011937ca;
      }
      if (cVar5 == '@') {
        local_2c = 5;
        in_EAX = in_EAX + 1;
        goto LAB_011937ca;
      }
      local_2c = 1;
      if ((((cVar5 != ':') && (cVar5 != ' ')) && (cVar5 != ';')) && (cVar5 != ','))
      goto LAB_011937ca;
      in_EAX = in_EAX + 1;
    }
    cVar5 = *in_EAX;
    if (cVar5 == '\0') {
      return uVar7;
    }
  } while( true );
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_01193a90 @ 0x01193a90 (SporeApp(V2).c:2169608) [ci_lift, code_label, frame, reloc_const_lab, vcall_unknown_this]
int * FUN_01193a90_ghidra(int param_1, int *param_2, int *param_3, char *param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0117b6f0();
  extern uint LAB_01193bf2();
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  if (((param_4 == (char *)0x0) || (param_2 == (int *)0x0)) || (param_3 == (int *)0x0)) {
    return (int *)0x0;
  }
  uVar11 = FUN_01193270();
  uVar9 = (uint)((ulonglong)uVar11 >> 0x20);
  local_4 = uVar9;
  iVar4 = (**(code **)(param_1 + 0x54))();
  puVar5 = ERR_put_error_166c90(iVar4 * 0x14,".\\ssl\\ssl_ciph.c",0x3d8);
  puStack_c = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    FUN_01180d50(0x14,0xa6,0x41,0,0);
    return (int *)0x0;
  }
  lib_openssl_ssl_cipher_collect_ciphers(param_1,iVar4,(uint)uVar11,uVar9,(int)puVar5,(int *)&local_14,&local_10);
  piVar6 = (int *)ERR_put_error_166c90(iVar4 * 4 + 0xbc,".\\ssl\\ssl_ciph.c",0x3ed);
  if (piVar6 == (int *)0x0) {
    CRYPTO_free_1654c0(puVar5);
    FUN_01180d50(0x14,0xa6,0x41,0,0);
    return (int *)0x0;
  }
  FUN_01193450(piVar6);
  iVar4 = 1;
  iVar7 = strncmp(param_4,"DEFAULT",7);
  pcVar10 = param_4;
  if (iVar7 == 0) {
    iVar4 = FUN_01193740((int *)&local_14,&local_10,piVar6);
    pcVar10 = param_4 + 7;
    if (*pcVar10 == ':') {
      pcVar10 = param_4 + 8;
    }
    if (iVar4 == 0) goto LAB_01193bf2;
  }
  pcVar1 = pcVar10 + 1;
  do {
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  if (pcVar10 != pcVar1) {
    iVar4 = FUN_01193740((int *)&local_14,&local_10,piVar6);
  }
LAB_01193bf2: ;
  CRYPTO_free_1654c0(piVar6);
  if (iVar4 == 0) {
    CRYPTO_free_1654c0(puStack_c);
    return (int *)0x0;
  }
  piVar6 = (int *)sk_set();
  puVar3 = local_14;
  if (piVar6 == (int *)0x0) {
    CRYPTO_free_1654c0(puStack_c);
    return (int *)0x0;
  }
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[3]) {
    if (puVar3[1] != 0) {
      lh_doall(piVar6,*puVar3);
    }
  }
  CRYPTO_free_1654c0(puStack_c);
  piVar8 = FUN_0117de90(piVar6);
  if (piVar8 == (int *)0x0) {
    OPENSSL_NONPIC_relocated((int)piVar6);
    return (int *)0x0;
  }
  if (*param_2 != 0) {
    OPENSSL_NONPIC_relocated(*param_2);
  }
  *param_2 = (int)piVar6;
  if (*param_3 != 0) {
    OPENSSL_NONPIC_relocated(*param_3);
  }
  *param_3 = (int)piVar8;
  sk_set_cmp_func((int)piVar8,((int)LAB_0117b6f0));
  return piVar6;
}
#undef local_14
#undef local_10
#undef puStack_c
#undef local_4

// FUN_01193cd0 @ 0x01193cd0 (SporeApp(V2).c:2169706)
int * FUN_01193cd0(int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2 != 0) && (param_1 != (int *)0x0)) {
    iVar1 = ASN1_item_d2i(param_1);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        piVar2 = (int *)sk_value(param_1,iVar3);
        if (*piVar2 == param_2) {
          return piVar2;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}

// SSL_COMP_get_compression_methods_1da820 @ 0x01193d20 (SporeApp(V2).c:2169732)
undefined4 SSL_COMP_get_compression_methods_1da820(void)
{
  FUN_01192f50();
  return DAT_016f2124;
}

// FUN_01193d30 @ 0x01193d30 (SporeApp(V2).c:2169741)
void FUN_01193d30(int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar3 = 0;
    if (param_1[3] != 0) {
      do {
        iVar2 = *(int *)(*param_1 + uVar3 * 4);
        while (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 4);
          CRYPTO_free_1654c0(iVar2);
          iVar2 = iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[3]);
    }
    CRYPTO_free_1654c0(*param_1);
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_01193d80 @ 0x01193d80 (SporeApp(V2).c:2169769) [ci_lift, regvars]
void FUN_01193d80_ghidra(int *param_1, undefined *param_2, undefined *param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar3 = *(undefined4 **)(*param_1 + iVar1 * 4);
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)puVar3[1];
      if (unaff_EBX == 0) {
        (*(code *)param_2)(*puVar3);
        puVar3 = puVar2;
      }
      else {
        (*(code *)param_3)(*puVar3,param_4);
        puVar3 = puVar2;
      }
    }
  }
  return;
}

// lh_doall_1b60c0 @ 0x01193de0 (SporeApp(V2).c:2169797)
void lh_doall_1b60c0(int *param_1, undefined *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = *(undefined4 **)(*param_1 + iVar1 * 4);
    while (puVar2 != (undefined4 *)0x0) {
      uVar3 = *puVar2;
      puVar2 = (undefined4 *)puVar2[1];
      (*(code *)param_2)(uVar3);
    }
  }
  return;
}

// FUN_01193e20 @ 0x01193e20 (SporeApp(V2).c:2169818) [ci_lift]
void FUN_01193e20_ghidra(int *param_1, undefined *param_2, undefined4 param_3)
{
  FUN_01193d80(param_1,(undefined *)0x0,param_2,param_3);
  return;
}

// FUN_01193e50 @ 0x01193e50 (SporeApp(V2).c:2169827) [ci_lift, regvars]
uint FUN_01193e50_ghidra(void)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *unaff_ESI;
  uint *puVar8;
  undefined4 *puVar9;
  
  uVar2 = unaff_ESI[5];
  unaff_ESI[3] = unaff_ESI[3] + 1;
  unaff_ESI[10] = unaff_ESI[10] + 1;
  unaff_ESI[5] = uVar2 + 1;
  uVar5 = *unaff_ESI;
  puVar1 = (uint *)(uVar5 + (unaff_ESI[6] + uVar2) * 4);
  puVar8 = (uint *)(uVar5 + uVar2 * 4);
  *puVar1 = 0;
  uVar4 = unaff_ESI[4];
  uVar3 = *puVar8;
  while (uVar3 != 0) {
    uVar5 = *(uint *)(uVar3 + 8) / uVar4;
    if (*(uint *)(uVar3 + 8) % uVar4 == uVar2) {
      puVar8 = (uint *)(*puVar8 + 4);
    }
    else {
      *puVar8 = *(uint *)(*puVar8 + 4);
      uVar5 = *puVar1;
      *(uint *)(uVar3 + 4) = uVar5;
      *puVar1 = uVar3;
    }
    uVar3 = *puVar8;
  }
  if (unaff_ESI[6] <= unaff_ESI[5]) {
    uVar2 = unaff_ESI[4] * 2;
    puVar6 = CRYPTO_realloc_clean(*unaff_ESI,unaff_ESI[4] * 8,".\\crypto\\lhash\\lhash.c",0x156);
    if (puVar6 == (undefined1 *)0x0) {
      unaff_ESI[0x17] = unaff_ESI[0x17] + 1;
      unaff_ESI[5] = 0;
      return 0;
    }
    uVar3 = unaff_ESI[4];
    uVar5 = uVar3;
    if (uVar3 < uVar2) {
      uVar5 = 0;
      puVar9 = (undefined4 *)(puVar6 + uVar3 * 4);
      for (iVar7 = uVar2 - uVar3; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
    }
    unaff_ESI[0xb] = unaff_ESI[0xb] + 1;
    unaff_ESI[6] = unaff_ESI[4];
    unaff_ESI[4] = uVar2;
    *unaff_ESI = (uint)puVar6;
    unaff_ESI[5] = 0;
  }
  return uVar5;
}

// FUN_01193f20 @ 0x01193f20 (SporeApp(V2).c:2169893) [ci_lift, regvars]
void FUN_01193f20_ghidra(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *unaff_ESI;
  
  puVar1 = (undefined4 *)(*unaff_ESI + -4 + (unaff_ESI[5] + unaff_ESI[6]) * 4);
  uVar2 = *puVar1;
  *puVar1 = 0;
  if (unaff_ESI[5] == 0) {
    puVar5 = CRYPTO_realloc_clean(*unaff_ESI,unaff_ESI[6] * 4,".\\crypto\\lhash\\lhash.c",0x172);
    if (puVar5 == (undefined1 *)0x0) {
      unaff_ESI[0x17] = unaff_ESI[0x17] + 1;
      return;
    }
    unaff_ESI[6] = (uint)unaff_ESI[6] >> 1;
    unaff_ESI[0xd] = unaff_ESI[0xd] + 1;
    unaff_ESI[4] = (uint)unaff_ESI[4] >> 1;
    unaff_ESI[5] = unaff_ESI[6] + -1;
    *unaff_ESI = (int)puVar5;
  }
  else {
    unaff_ESI[5] = unaff_ESI[5] + -1;
  }
  unaff_ESI[3] = unaff_ESI[3] + -1;
  unaff_ESI[0xc] = unaff_ESI[0xc] + 1;
  iVar3 = *(int *)(*unaff_ESI + unaff_ESI[5] * 4);
  if (iVar3 == 0) {
    *(undefined4 *)(*unaff_ESI + unaff_ESI[5] * 4) = uVar2;
    return;
  }
  iVar4 = *(int *)(iVar3 + 4);
  while (iVar4 != 0) {
    iVar3 = *(int *)(iVar3 + 4);
    iVar4 = *(int *)(iVar3 + 4);
  }
  *(undefined4 *)(iVar3 + 4) = uVar2;
  return;
}

// FUN_01193fb0 @ 0x01193fb0 (SporeApp(V2).c:2169939) [ci_lift, regvars]
undefined4 * FUN_01193fb0_ghidra(undefined4 param_1, uint *param_2)
{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_ESI;
  
  uVar4 = (*(code *)unaff_ESI[2])(param_1);
  unaff_ESI[0xe] = unaff_ESI[0xe] + 1;
  *param_2 = uVar4;
  uVar6 = uVar4 % (uint)unaff_ESI[6];
  if (uVar6 < (uint)unaff_ESI[5]) {
    uVar6 = uVar4 % (uint)unaff_ESI[4];
  }
  pcVar2 = (code *)unaff_ESI[1];
  puVar3 = *(undefined4 **)(*unaff_ESI + uVar6 * 4);
  puVar1 = (undefined4 *)(*unaff_ESI + uVar6 * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return puVar1;
    }
    unaff_ESI[0x16] = unaff_ESI[0x16] + 1;
    if (puVar3[2] == uVar4) {
      unaff_ESI[0xf] = unaff_ESI[0xf] + 1;
      iVar5 = (*pcVar2)(*puVar3,param_1);
      if (iVar5 == 0) {
        return puVar1;
      }
    }
    puVar1 = puVar3 + 1;
    puVar3 = (undefined4 *)*puVar1;
  } while( true );
}

// FUN_01194030 @ 0x01194030 (SporeApp(V2).c:2169979)
uint FUN_01194030(byte *param_1)
{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  if ((param_1 != (byte *)0x0) && (bVar1 = *param_1, bVar1 != 0)) {
    uVar5 = 0x100;
    do {
      uVar2 = (int)(char)bVar1 | uVar5;
      bVar3 = ((byte)(uVar2 >> 2) ^ bVar1) & 0xf;
      uVar5 = uVar5 + 0x100;
      bVar1 = param_1[1];
      param_1 = param_1 + 1;
      uVar4 = (uVar4 << bVar3 | uVar4 >> 0x20 - bVar3) ^ uVar2 * uVar2;
    } while (bVar1 != 0);
    return uVar4 >> 0x10 ^ uVar4;
  }
  return 0;
}

// lh_num_items_1b63b0 @ 0x01194080 (SporeApp(V2).c:2170006)
undefined4 lh_num_items_1b63b0(int param_1)
{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x24);
  }
  return 0;
}

// FUN_01194090 @ 0x01194090 (SporeApp(V2).c:2170017)
int * FUN_01194090(undefined *param_1, undefined *param_2)
{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  
  piVar1 = (int *)ERR_put_error_166c90(0x60,".\\crypto\\lhash\\lhash.c",0x77);
  if (piVar1 != (int *)0x0) {
    puVar2 = ERR_put_error_166c90(0x40,".\\crypto\\lhash\\lhash.c",0x79);
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined1 *)0x0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar3 + *piVar1) = 0;
        iVar3 = iVar3 + 4;
      } while (iVar3 < 0x40);
      if (param_2 == (undefined *)0x0) {
        param_2 = &DAT_011e11ba;
      }
      piVar1[1] = (int)param_2;
      if (param_1 == (undefined *)0x0) {
        param_1 = FUN_01194030;
      }
      piVar1[2] = (int)param_1;
      piVar1[5] = 0;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      piVar1[0xc] = 0;
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      piVar1[0x10] = 0;
      piVar1[0x11] = 0;
      piVar1[0x12] = 0;
      piVar1[0x13] = 0;
      piVar1[0x14] = 0;
      piVar1[0x15] = 0;
      piVar1[0x16] = 0;
      piVar1[0x17] = 0;
      piVar1[3] = 8;
      piVar1[6] = 8;
      piVar1[4] = 0x10;
      piVar1[7] = 0x200;
      piVar1[8] = 0x100;
      return piVar1;
    }
    CRYPTO_free_1654c0(piVar1);
  }
  return (int *)0x0;
}

// lh_delete @ 0x01194160 (SporeApp(V2).c:2170072) [ci_lift]
undefined4 lh_delete_ghidra(uint param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar2 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(uint *)(param_1 + 0x1c) <= (uint)(*(int *)(param_1 + 0x24) << 8) / *(uint *)(param_1 + 0xc))
  {
    FUN_01193e50();
  }
  uVar3 = param_2;
  piVar4 = FUN_01193fb0(param_2,&param_1);
  puVar5 = (undefined4 *)*piVar4;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)ERR_put_error_166c90(0xc,".\\crypto\\lhash\\lhash.c",0xc1);
    if (puVar5 == (undefined4 *)0x0) {
      *(int *)(uVar2 + 0x5c) = *(int *)(uVar2 + 0x5c) + 1;
      return 0;
    }
    puVar5[2] = param_1;
    *puVar5 = uVar3;
    puVar5[1] = 0;
    *piVar4 = (int)puVar5;
    *(int *)(uVar2 + 0x40) = *(int *)(uVar2 + 0x40) + 1;
    *(int *)(uVar2 + 0x24) = *(int *)(uVar2 + 0x24) + 1;
    return 0;
  }
  uVar1 = *puVar5;
  *puVar5 = uVar3;
  *(int *)(uVar2 + 0x44) = *(int *)(uVar2 + 0x44) + 1;
  return uVar1;
}

// FUN_011941f0 @ 0x011941f0 (SporeApp(V2).c:2170112) [ci_lift]
undefined4 FUN_011941f0_ghidra(uint param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar4 = FUN_01193fb0(param_2,&param_1);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 == (undefined4 *)0x0) {
    *(int *)(uVar3 + 0x4c) = *(int *)(uVar3 + 0x4c) + 1;
    return 0;
  }
  *piVar4 = puVar1[1];
  uVar2 = *puVar1;
  CRYPTO_free_1654c0(puVar1);
  *(int *)(uVar3 + 0x24) = *(int *)(uVar3 + 0x24) + -1;
  *(int *)(uVar3 + 0x48) = *(int *)(uVar3 + 0x48) + 1;
  if ((0x10 < *(uint *)(uVar3 + 0xc)) &&
     ((uint)(*(int *)(uVar3 + 0x24) << 8) / *(uint *)(uVar3 + 0xc) <= *(uint *)(uVar3 + 0x20))) {
    FUN_01193f20();
  }
  return uVar2;
}

// CRYPTO_dbg_free @ 0x01194260 (SporeApp(V2).c:2170142) [ci_lift]
undefined4 CRYPTO_dbg_free_ghidra(uint param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar3 = FUN_01193fb0(param_2,&param_1);
  if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
    piVar3 = (int *)(uVar2 + 0x54);
    *piVar3 = *piVar3 + 1;
    return 0;
  }
  uVar1 = *(undefined4 *)*piVar3;
  piVar3 = (int *)(uVar2 + 0x50);
  *piVar3 = *piVar3 + 1;
  return uVar1;
}

// X509_VERIFY_PARAM_new_1da980 @ 0x01194290 (SporeApp(V2).c:2170165)
undefined4 * X509_VERIFY_PARAM_new_1da980(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x28,".\\crypto\\x509\\x509_vpm.c",0x5a);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[4] = 1;
    puVar1[5] = 0;
    puVar1[8] = 0xffffffff;
    if ((int *)puVar1[9] != (int *)0x0) {
      sk_pop_free_1a43b0((int *)puVar1[9],ASN1_BIT_STRING_free);
      puVar1[9] = 0;
    }
  }
  return puVar1;
}

// FUN_01194300 @ 0x01194300 (SporeApp(V2).c:2170198)
void FUN_01194300(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[4] = 1;
    param_1[5] = 0;
    param_1[8] = 0xffffffff;
    if ((int *)param_1[9] != (int *)0x0) {
      sk_pop_free_1a43b0((int *)param_1[9],ASN1_BIT_STRING_free);
      param_1[9] = 0;
    }
  }
  CRYPTO_free_1654c0(param_1);
  return;
}

// FUN_01194350 @ 0x01194350 (SporeApp(V2).c:2170219)
undefined4 FUN_01194350(int param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    sk_pop_free_1a43b0(*(int **)(param_1 + 0x24),ASN1_BIT_STRING_free);
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    return 1;
  }
  iVar1 = sk_set();
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = ASN1_item_d2i(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)sk_value(param_2,iVar4);
      piVar3 = OBJ_dup_1e17c0(puVar2);
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      iVar1 = lh_doall(*(int **)(param_1 + 0x24),piVar3);
      if (iVar1 == 0) {
        ASN1_BIT_STRING_free(piVar3);
        return 0;
      }
      iVar4 = iVar4 + 1;
      iVar1 = ASN1_item_d2i(param_2);
    } while (iVar4 < iVar1);
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x80;
  return 1;
}

// FUN_01194450 @ 0x01194450 (SporeApp(V2).c:2170266) [ci_lift, code_label, frame, reloc_const, ret_tailcall, unknown_ret]
undefined4 FUN_01194450_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01194410();
  int iVar1;
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  local_28[0] = param_1;
  if (DAT_016f2130 != (int *)0x0) {
    iVar1 = ECDSA_do_verify(DAT_016f2130,(int)local_28);
    if (iVar1 != -1) {
      return (undefined4)sk_value(DAT_016f2130,iVar1);
    }
  }
  return (undefined4)sslv3_base_method(local_28,((int)GIMG(0x14e6cb8)),4,0x28,&LAB_01194410);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28

// FUN_011944b0 @ 0x011944b0 (SporeApp(V2).c:2170286) [code_label]
undefined4 FUN_011944b0(int param_1, int param_2)
{
  extern uint LAB_01194508();
  extern uint LAB_01194521();
  extern uint LAB_0119453c();
  extern uint LAB_01194552();
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar4 = *(uint *)(param_2 + 0x10) | *(uint *)(param_1 + 0x10);
  if ((uVar4 & 0x10) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if ((uVar4 & 8) != 0) {
    return 1;
  }
  uVar5 = uVar4 & 1;
  if ((uVar4 & 2) == 0) {
    bVar2 = false;
    if ((*(int *)(param_2 + 0x18) != 0) && ((uVar5 != 0 || (*(int *)(param_1 + 0x18) == 0))))
    goto LAB_011944fe;
LAB_01194508: ;
    if ((*(int *)(param_2 + 0x1c) != 0) && ((uVar5 != 0 || (*(int *)(param_1 + 0x1c) == 0))))
    goto LAB_01194517;
LAB_01194521: ;
    if ((*(int *)(param_2 + 0x20) != -1) && ((uVar5 != 0 || (*(int *)(param_1 + 0x20) == -1))))
    goto LAB_01194532;
LAB_0119453c: ;
    if ((*(byte *)(param_1 + 0x14) & 2) != 0) goto LAB_01194552;
  }
  else {
    bVar2 = true;
LAB_011944fe: ;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    if (!bVar2) goto LAB_01194508;
LAB_01194517: ;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    if (!bVar2) goto LAB_01194521;
LAB_01194532: ;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    if (!bVar2) goto LAB_0119453c;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffd;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
LAB_01194552: ;
  if ((uVar4 & 4) != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | *(uint *)(param_2 + 0x14);
  if (((bVar2) ||
      ((*(int *)(param_2 + 0x24) != 0 && ((uVar5 != 0 || (*(int *)(param_1 + 0x24) == 0)))))) &&
     (iVar3 = FUN_01194350(param_1,*(int **)(param_2 + 0x24)), iVar3 == 0)) {
    return 0;
  }
  return 1;
}

// FUN_011945c0 @ 0x011945c0 (SporeApp(V2).c:2170350)
undefined4 FUN_011945c0(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      shutdown(*(SOCKET *)(param_1 + 0x1c),2);
      closesocket(*(SOCKET *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 1;
}

// FUN_01194740 @ 0x01194740 (SporeApp(V2).c:2170369)
int FUN_01194740(int param_1, char *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_2 != (char *)0x0) {
    WSASetLastError(0);
    iVar1 = recv(*(SOCKET *)(param_1 + 0x1c),param_2,param_3,0);
    BIO_clear_flags_0b3240(param_1,0xf);
    if (((iVar1 < 1) && ((iVar1 == 0 || (iVar1 == -1)))) &&
       ((iVar2 = WSAGetLastError(), iVar2 == 4 || ((iVar2 == 0xb || (iVar2 == 0x2733)))))) {
      BIO_s_mem(param_1,9);
    }
  }
  return iVar1;
}

// FUN_011947b0 @ 0x011947b0 (SporeApp(V2).c:2170390)
int FUN_011947b0(int param_1, char *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  WSASetLastError(0);
  iVar1 = send(*(SOCKET *)(param_1 + 0x1c),param_2,param_3,0);
  BIO_clear_flags_0b3240(param_1,0xf);
  if ((iVar1 < 1) && ((iVar1 == 0 || (iVar1 == -1)))) {
    iVar2 = WSAGetLastError();
    if ((iVar2 == 4) || ((iVar2 == 0xb || (iVar2 == 0x2733)))) {
      BIO_s_mem(param_1,10);
    }
  }
  return iVar1;
}

// FUN_01194840 @ 0x01194840 (SporeApp(V2).c:2170410) [ci_lift]
int FUN_01194840_ghidra(void)
{
  FUN_01181540(5,0xc,".\\ssl\\ssl_cert.c",0x8c);
  if (DAT_015cd934 < 0) {
    FUN_01181540(6,0xc,".\\ssl\\ssl_cert.c",0x90);
    FUN_01181540(9,0xc,".\\ssl\\ssl_cert.c",0x91);
    if (DAT_015cd934 < 0) {
      DAT_015cd934 = FUN_011b5eb0();
    }
    FUN_01181540(10,0xc,".\\ssl\\ssl_cert.c",0x9c);
    return DAT_015cd934;
  }
  FUN_01181540(6,0xc,".\\ssl\\ssl_cert.c",0x9e);
  return DAT_015cd934;
}

// FUN_011948f0 @ 0x011948f0 (SporeApp(V2).c:2170429)
int * FUN_011948f0(void)
{
  int *_Dst;
  
  _Dst = (int *)ERR_put_error_166c90(0x5c,".\\ssl\\ssl_cert.c",0xa7);
  if (_Dst == (int *)0x0) {
    FUN_01180d50(0x14,0xa2,0x41,0,0);
    return (int *)0x0;
  }
  memset(_Dst,0,0x5c);
  *_Dst = (int)(_Dst + 10);
  _Dst[0x16] = 1;
  return _Dst;
}

// FUN_01194940 @ 0x01194940 (SporeApp(V2).c:2170447) [ci_lift, code_label]
int * FUN_01194940_ghidra(int *param_1)
{
  extern uint LAB_01192e50();
  extern uint LAB_01192e70();
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  
  piVar2 = (int *)ERR_put_error_166c90(0x5c,".\\ssl\\ssl_cert.c",0xba);
  if (piVar2 == (int *)0x0) {
    FUN_01180d50(0x14,0xdd,0x41,0,0);
    return (int *)0x0;
  }
  memset(piVar2,0,0x5c);
  *piVar2 = (int)(piVar2 + ((*param_1 - (int)param_1) + -0x28 >> 3) * 2 + 10);
  piVar2[1] = param_1[1];
  piVar2[2] = param_1[2];
  piVar2[3] = param_1[3];
  if (param_1[4] != 0) {
    FUN_01179c60(param_1[4]);
    piVar2[4] = param_1[4];
  }
  piVar2[5] = param_1[5];
  if ((undefined1 *)param_1[6] != (undefined1 *)0x0) {
    iVar3 = FUN_011990c0(&LAB_01192e70,&LAB_01192e50,(undefined1 *)param_1[6]);
    piVar2[6] = iVar3;
    if (iVar3 == 0) {
      uVar6 = 5;
      goto LAB_01194a55;
    }
    if (*(int **)(param_1[6] + 0x18) != (int *)0x0) {
      piVar4 = FUN_0117b100(*(int **)(param_1[6] + 0x18));
      if (piVar4 == (int *)0x0) {
        uVar6 = 3;
        goto LAB_01194a55;
      }
      *(int **)(piVar2[6] + 0x18) = piVar4;
    }
    if (*(int **)(param_1[6] + 0x14) != (int *)0x0) {
      piVar4 = FUN_0117b100(*(int **)(param_1[6] + 0x14));
      if (piVar4 == (int *)0x0) {
        uVar6 = 3;
        goto LAB_01194a55;
      }
      *(int **)(piVar2[6] + 0x14) = piVar4;
    }
  }
  piVar2[7] = param_1[7];
  if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
    pbVar5 = FUN_01192130((undefined4 *)param_1[8]);
    piVar2[8] = (int)pbVar5;
    if (pbVar5 == (byte *)0x0) {
      uVar6 = 0x10;
LAB_01194a55: ;
      FUN_01180d50(0x14,0xdd,uVar6,0,0);
      if (piVar2[4] != 0) {
        FUN_01179b40(piVar2[4]);
      }
      if (piVar2[6] != 0) {
        FUN_01196740(piVar2[6]);
      }
      if ((byte *)piVar2[8] != (byte *)0x0) {
        FUN_01191f70((byte *)piVar2[8]);
      }
      piVar2 = piVar2 + 0xb;
      iVar3 = 6;
      do {
        if (piVar2[-1] != 0) {
          FUN_0117cf90();
        }
        if ((int *)*piVar2 != (int *)0x0) {
          FUN_01191780((int *)*piVar2);
        }
        piVar2 = piVar2 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return (int *)0x0;
    }
  }
  piVar2[9] = param_1[9];
  iVar3 = 0;
  do {
    iVar1 = param_1[iVar3 * 2 + 10];
    if (iVar1 != 0) {
      piVar2[iVar3 * 2 + 10] = iVar1;
      FUN_011815d0((int *)(iVar1 + 0x10),1,3,".\\ssl\\ssl_cert.c",0x108);
    }
    iVar1 = param_1[iVar3 * 2 + 0xb];
    if (iVar1 != 0) {
      piVar2[iVar3 * 2 + 0xb] = iVar1;
      FUN_011815d0((int *)(iVar1 + 8),1,10,".\\ssl\\ssl_cert.c",0x10f);
      switch(iVar3) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 3: ;
      case 4: ;
      case 5: ;
        break;
      default: ;
        FUN_01180d50(0x14,0xdd,0x112,0,0);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  piVar2[0x16] = 1;
  return piVar2;
}

// FUN_01194b70 @ 0x01194b70 (SporeApp(V2).c:2170560) [ci_lift]
void FUN_01194b70_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_011815d0((int *)(param_1 + 0x58),-1,0xd,".\\ssl\\ssl_cert.c",0x15a);
    if (iVar1 < 1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_01179b40(*(int *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_01196740(*(int *)(param_1 + 0x18));
      }
      if (*(byte **)(param_1 + 0x20) != (byte *)0x0) {
        FUN_01191f70(*(byte **)(param_1 + 0x20));
      }
      puVar2 = (undefined4 *)(param_1 + 0x2c);
      iVar1 = 6;
      do {
        if (puVar2[-1] != 0) {
          FUN_0117cf90();
        }
        if ((int *)*puVar2 != (int *)0x0) {
          FUN_01191780((int *)*puVar2);
        }
        puVar2 = puVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_01194c10 @ 0x01194c10 (SporeApp(V2).c:2170598)
undefined4 FUN_01194c10(int *param_1)
{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_01180d50(0x14,0xde,0x43,0,0);
    return 0;
  }
  if (*param_1 == 0) {
    piVar1 = FUN_011948f0();
    *param_1 = (int)piVar1;
    if (piVar1 == (int *)0x0) {
      FUN_01180d50(0x14,0xde,0x41,0,0);
      return 0;
    }
  }
  return 1;
}

// FUN_01194c60 @ 0x01194c60 (SporeApp(V2).c:2170620)
undefined1 * FUN_01194c60(void)
{
  undefined1 *_Dst;
  
  _Dst = ERR_put_error_166c90(0x4c,".\\ssl\\ssl_cert.c",0x1a0);
  if (_Dst == (undefined1 *)0x0) {
    FUN_01180d50(0x14,0xe1,0x41,0,0);
    return (undefined1 *)0x0;
  }
  memset(_Dst,0,0x4c);
  *(undefined1 **)(_Dst + 8) = _Dst + 0xc;
  *(undefined4 *)(_Dst + 0x48) = 1;
  return _Dst;
}

// FUN_01194cb0 @ 0x01194cb0 (SporeApp(V2).c:2170638) [ci_lift]
void FUN_01194cb0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_011815d0(param_1 + 0x12,-1,0xf,".\\ssl\\ssl_cert.c",0x1b5);
    if (iVar1 < 1) {
      if ((int *)*param_1 != (int *)0x0) {
        sk_pop_free_1a43b0((int *)*param_1,FUN_0117cf90);
      }
      piVar2 = param_1 + 3;
      iVar1 = 6;
      do {
        if (*piVar2 != 0) {
          FUN_0117cf90();
        }
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if (param_1[0xf] != 0) {
        FUN_01179b40(param_1[0xf]);
      }
      if (param_1[0x10] != 0) {
        FUN_01196740(param_1[0x10]);
      }
      if ((byte *)param_1[0x11] != (byte *)0x0) {
        FUN_01191f70((byte *)param_1[0x11]);
      }
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_01194d60 @ 0x01194d60 (SporeApp(V2).c:2170676) [frame, vcall_this_var]
int FUN_01194d60(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
#define local_74 GHIDRA_FARR(int, [23], 0x74)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  if (param_2 != (int *)0x0) {
    iVar2 = ASN1_item_d2i(param_2);
    if (iVar2 != 0) {
      iVar2 = sk_value(param_2,0);
      iVar2 = FUN_011b67e0(local_74,*(int *)(*(int *)(param_1 + 0xd8) + 0xc),iVar2,(int)param_2);
      if (iVar2 == 0) {
        FUN_01180d50(0x14,0xcf,0xb,0,0);
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x70);
      if (iVar2 != 0) {
        iVar3 = FUN_011b5fb0((int)local_74);
        FUN_011944b0(iVar3,iVar2);
      }
      iVar2 = param_1;
      iVar3 = FUN_01194840();
      FUN_011b5ee0((int)local_74,iVar3,iVar2);
      pcVar4 = "ssl_client";
      if (*(int *)(param_1 + 0x24) == 0) {
        pcVar4 = "ssl_server";
      }
      FUN_011b5f80((int)local_74,pcVar4);
      if (*(int *)(param_1 + 200) != 0) {
        X509_STORE_CTX_set_default((int)local_74,*(int *)(param_1 + 200));
      }
      pcVar1 = *(code **)(*(int *)(param_1 + 0xd8) + 100);
      if (pcVar1 == (code *)0x0) {
        iVar2 = FUN_011b6990((int)local_74);
      }
      else {
        iVar2 = (*pcVar1)((void *)(param_1 + 0xd8), local_74,*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x68));
      }
      *(undefined4 *)(param_1 + 0xe0) = local_18;
      FUN_011b5ef0((int)local_74);
      return iVar2;
    }
  }
  return 0;
}
#undef local_74
#undef local_18

// SSL_get_client_CA_list_1db9a0 @ 0x01194e90 (SporeApp(V2).c:2170728)
uint SSL_get_client_CA_list_1db9a0(uint *param_1)
{
  uint uVar1;
  
  if (param_1[1] != 0x1000) {
    uVar1 = param_1[0x3b];
    if (uVar1 == 0) {
      uVar1 = *(uint *)(param_1[0x36] + 0xa0);
    }
    return uVar1;
  }
  if (((*param_1 & 0xffffff00) == 0x300) && (param_1[0x16] != 0)) {
    return *(uint *)(param_1[0x16] + 0x37c);
  }
  return 0;
}

// FUN_01194ee0 @ 0x01194ee0 (SporeApp(V2).c:2170748) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_01194ee0_ghidra(void)
{
  return (undefined4)ASN1_item_free();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01194ef0 @ 0x01194ef0 (SporeApp(V2).c:2170757) [ci_lift]
void FUN_01194ef0_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}
