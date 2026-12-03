/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ddbf0 @ 0x011ddbf0 (SporeApp(V2).c:2215846)
undefined ** FUN_011ddbf0(void)
{
  return &PTR_DAT_015cfdfc;
}

// FUN_011ddc00 @ 0x011ddc00 (SporeApp(V2).c:2215854) [ci_lift, regvars]
void FUN_011ddc00_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = in_EAX - (int)param_3;
    iVar2 = param_2;
    do {
      *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
      param_3 = param_3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = param_1 - param_2;
  if (iVar2 != 0) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
  }
  return;
}

// FUN_011ddc30 @ 0x011ddc30 (SporeApp(V2).c:2215882) [frame]
uint FUN_011ddc30(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = param_2[1];
  puVar1 = (uint *)*param_2;
  iVar2 = BN_CTX_get(param_3,param_2);
  if (iVar2 == 0) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  if (iVar2 < 1) {
    if (iVar7 == 6) {
      uVar4 = FUN_011892f0(param_1,param_2,param_3);
      return uVar4;
    }
    puVar8 = puVar1;
    if (param_1 != param_2) {
      piVar3 = param_1;
      if (param_1[2] < 6) {
        piVar3 = FUN_0117ab00(param_1,6);
      }
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      puVar8 = (uint *)*param_1;
      iVar2 = 6;
      puVar5 = puVar8;
      do {
        *puVar5 = *(uint *)(((int)puVar1 - (int)puVar8) + (int)puVar5);
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_011ddc00(6,iVar7 + -6,&local_18);
    local_30 = local_18;
    local_2c = local_14;
    local_28 = local_18;
    local_24 = local_14;
    local_20 = 0;
    local_1c = 0;
    uVar4 = FUN_011ae100(puVar8,puVar8,&local_30,6);
    uVar4 = (uint)(uVar4 != 0);
    local_28 = local_10;
    local_20 = local_10;
    local_30 = 0;
    local_2c = 0;
    local_24 = local_c;
    local_1c = local_c;
    uVar6 = FUN_011ae100(puVar8,puVar8,&local_30,6);
    if (uVar6 != 0) {
      uVar4 = uVar4 + 1;
    }
    local_2c = local_4;
    local_24 = local_4;
    local_1c = local_4;
    local_30 = local_8;
    local_28 = local_8;
    local_20 = local_8;
    uVar6 = FUN_011ae100(puVar8,puVar8,&local_30,6);
    if (uVar6 != 0) {
      uVar4 = uVar4 + 1;
    }
    while (uVar4 != 0) {
      iVar7 = bn_cmp_words((int *)puVar8,puVar8,(uint *)&DAT_014f4be8,6);
      if (iVar7 != 0) {
        uVar4 = uVar4 - 1;
      }
    }
    piVar3 = (int *)(*param_1 + 0x14);
    param_1[1] = 6;
    do {
      iVar7 = *piVar3;
      piVar3 = piVar3 + -1;
      if (iVar7 != 0) break;
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
    iVar7 = BN_CTX_get(param_1,param_3);
    if (-1 < iVar7) {
      bn_cmp_words((int *)puVar8,puVar8,(uint *)&DAT_014f4be8,6);
      if (0 < param_1[1]) {
        piVar3 = (int *)(*param_1 + -4 + param_1[1] * 4);
        do {
          iVar7 = *piVar3;
          piVar3 = piVar3 + -1;
          if (iVar7 != 0) {
            return 1;
          }
          param_1[1] = param_1[1] + -1;
        } while (0 < param_1[1]);
      }
    }
  }
  else if (param_1 != param_2) {
    piVar3 = FUN_0117ab40(param_1,param_2);
    return (uint)(piVar3 != (int *)0x0);
  }
  return 1;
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

// FUN_011de110 @ 0x011de110 (SporeApp(V2).c:2216004)
#undef DAT_016f2608
#define DAT_016f2608 (*(int *)GIMG(0x16f2608))
void FUN_011de110(void)
{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  
  puVar3 = &DAT_014f4c1c;
  puVar5 = &DAT_016f23c8;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = 5;
  puVar1 = &DAT_016f23c8;
  puVar4 = (uint *)&DAT_016f23e8;
  do {
    FUN_011ae100(puVar4,&DAT_014f4c1c,(int *)puVar1,8);
    iVar2 = iVar2 + -1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 8;
  } while (iVar2 != 0);
  DAT_016f2608 = 1;
  return;
}
#undef DAT_016f2608
#define DAT_016f2608 (*(undefined4 *)GIMG(0x16f2608))

// FUN_011de160 @ 0x011de160 (SporeApp(V2).c:2216035) [frame, reloc_const]
#undef DAT_016f2608
#define DAT_016f2608 (*(int *)GIMG(0x16f2608))
uint FUN_011de160(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(uint, [8], 0x60)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_2;
  iVar5 = param_2[1];
  puVar6 = (uint *)*param_2;
  param_2 = (int *)0x0;
  if (DAT_016f2608 == 0) {
    FUN_01181540(9,0x23,".\\crypto\\bn\\bn_nist.c",0x1c7);
    if (DAT_016f2608 == 0) {
      FUN_011de110();
    }
    FUN_01181540(10,0x23,".\\crypto\\bn\\bn_nist.c",0x1cc);
  }
  iVar1 = BN_CTX_get(param_3,piVar2);
  if (iVar1 == 0) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  if (iVar1 < 1) {
    if (iVar5 == 8) {
      uVar3 = FUN_011892f0(param_1,piVar2,param_3);
      return uVar3;
    }
    puVar7 = puVar6;
    if (param_1 != piVar2) {
      piVar2 = param_1;
      if (param_1[2] < 8) {
        piVar2 = FUN_0117ab00(param_1,8);
      }
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      puVar7 = (uint *)*param_1;
      iVar1 = 8;
      puVar4 = puVar7;
      do {
        *puVar4 = *(uint *)(((int)puVar6 - (int)puVar7) + (int)puVar4);
        puVar4 = puVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_011ddc00(8,iVar5 + -8,&local_40);
    local_60[4] = local_30;
    local_20[3] = local_30;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    local_60[3] = local_34;
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[5] = local_2c;
    local_60[6] = local_28;
    local_60[7] = local_24;
    local_10 = local_2c;
    local_c = local_28;
    local_8 = local_24;
    uVar3 = FUN_011ae100(local_60,local_60,local_20,8);
    if (uVar3 != 0) {
      param_2 = (int *)0x2;
    }
    puVar6 = local_60;
    local_68 = 0;
    local_64 = 8;
    do {
      uVar3 = *puVar6 * 2 | local_68;
      local_68 = -((int)*puVar6 >> 0x1f);
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
      local_64 = local_64 + -1;
    } while (local_64 != 0);
    if (local_68 != 0) {
      param_2 = (int *)((int)param_2 + 1);
    }
    uVar3 = FUN_011ae100(puVar7,puVar7,(int *)local_60,8);
    if (uVar3 != 0) {
      param_2 = (int *)((int)param_2 + 1);
    }
    local_60[0] = local_40;
    local_60[2] = local_38;
    local_60[1] = local_3c;
    local_60[3] = 0;
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[6] = local_28;
    local_60[7] = local_24;
    uVar3 = FUN_011ae100(puVar7,puVar7,(int *)local_60,8);
    if (uVar3 != 0) {
      param_2 = (int *)((int)param_2 + 1);
    }
    local_60[1] = local_38;
    local_60[0] = local_3c;
    local_60[2] = local_34;
    local_60[3] = local_2c;
    local_60[4] = local_28;
    local_60[5] = local_24;
    local_60[6] = local_2c;
    local_60[7] = local_40;
    uVar3 = FUN_011ae100(puVar7,puVar7,(int *)local_60,8);
    if (uVar3 != 0) {
      param_2 = (int *)((int)param_2 + 1);
    }
    local_60[1] = local_30;
    local_60[0] = local_34;
    local_60[3] = 0;
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[2] = local_2c;
    local_60[6] = local_40;
    local_60[7] = local_38;
    iVar5 = bn_cmp_words((int *)puVar7,puVar7,local_60,8);
    if (iVar5 != 0) {
      param_2 = (int *)((int)param_2 + -1);
    }
    local_60[0] = local_30;
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[1] = local_2c;
    local_60[2] = local_28;
    local_60[3] = local_24;
    local_60[6] = local_3c;
    local_60[7] = local_34;
    iVar5 = bn_cmp_words((int *)puVar7,puVar7,local_60,8);
    if (iVar5 != 0) {
      param_2 = (int *)((int)param_2 + -1);
    }
    local_60[4] = local_3c;
    local_60[3] = local_40;
    local_60[0] = local_2c;
    local_60[1] = local_28;
    local_60[2] = local_24;
    local_60[5] = local_38;
    local_60[6] = 0;
    local_60[7] = local_30;
    iVar5 = bn_cmp_words((int *)puVar7,puVar7,local_60,8);
    if (iVar5 != 0) {
      param_2 = (int *)((int)param_2 + -1);
    }
    local_60[3] = local_3c;
    local_60[1] = local_24;
    local_60[0] = local_28;
    local_60[2] = 0;
    local_60[4] = local_38;
    local_60[5] = local_34;
    local_60[6] = 0;
    local_60[7] = local_2c;
    iVar5 = bn_cmp_words((int *)puVar7,puVar7,local_60,8);
    if (iVar5 != 0) {
      param_2 = (int *)((int)param_2 + -1);
    }
    if (param_2 != (int *)0x0) {
      if ((int)param_2 < 1) {
        FUN_011ae100(puVar7,puVar7,&DAT_016f23c8 + ((int)param_2 + 1) * -8,8);
      }
      else {
        bn_cmp_words((int *)puVar7,puVar7,(uint *)((int)param_2 * 0x20 + ((int)GIMG(0x16f23a8))),8);
      }
    }
    piVar2 = (int *)(*param_1 + 0x1c);
    param_1[1] = 8;
    do {
      iVar5 = *piVar2;
      piVar2 = piVar2 + -1;
      if (iVar5 != 0) break;
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
    iVar5 = BN_CTX_get(param_1,param_3);
    if (-1 < iVar5) {
      bn_cmp_words((int *)puVar7,puVar7,&DAT_014f4c1c,8);
      if (0 < param_1[1]) {
        piVar2 = (int *)(*param_1 + -4 + param_1[1] * 4);
        do {
          iVar5 = *piVar2;
          piVar2 = piVar2 + -1;
          if (iVar5 != 0) {
            return 1;
          }
          param_1[1] = param_1[1] + -1;
        } while (0 < param_1[1]);
      }
    }
  }
  else if (param_1 != piVar2) {
    piVar2 = FUN_0117ab40(param_1,piVar2);
    return (uint)(piVar2 != (int *)0x0);
  }
  return 1;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f2608
#define DAT_016f2608 (*(undefined4 *)GIMG(0x16f2608))

// FUN_011de5f0 @ 0x011de5f0 (SporeApp(V2).c:2216252)
#undef DAT_016f260c
#define DAT_016f260c (*(int *)GIMG(0x16f260c))
void FUN_011de5f0(void)
{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  
  puVar3 = &DAT_014f4c3c;
  puVar5 = &DAT_016f2488;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = 7;
  puVar1 = &DAT_016f2488;
  puVar4 = (uint *)&DAT_016f24b8;
  do {
    FUN_011ae100(puVar4,&DAT_014f4c3c,(int *)puVar1,0xc);
    iVar2 = iVar2 + -1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 0xc;
  } while (iVar2 != 0);
  DAT_016f260c = 1;
  return;
}
#undef DAT_016f260c
#define DAT_016f260c (*(undefined4 *)GIMG(0x16f260c))

// FUN_011de640 @ 0x011de640 (SporeApp(V2).c:2216283) [frame, reloc_const]
#undef DAT_016f260c
#define DAT_016f260c (*(int *)GIMG(0x16f260c))
uint FUN_011de640(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
#define local_60 GHIDRA_FARR(uint, [13], 0x60)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar5 = param_2[1];
  puVar6 = (uint *)*param_2;
  if (DAT_016f260c == 0) {
    FUN_01181540(9,0x23,".\\crypto\\bn\\bn_nist.c",0x262);
    if (DAT_016f260c == 0) {
      FUN_011de5f0();
    }
    FUN_01181540(10,0x23,".\\crypto\\bn\\bn_nist.c",0x267);
  }
  iVar1 = BN_CTX_get(param_3,param_2);
  if (iVar1 == 0) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  if (iVar1 < 1) {
    if (iVar5 == 0xc) {
      uVar3 = FUN_011892f0(param_1,param_2,param_3);
      return uVar3;
    }
    puVar8 = puVar6;
    if (param_1 != param_2) {
      piVar2 = param_1;
      if (param_1[2] < 0xc) {
        piVar2 = FUN_0117ab00(param_1,0xc);
      }
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      puVar8 = (uint *)*param_1;
      iVar1 = 0xc;
      puVar4 = puVar8;
      do {
        *puVar4 = *(uint *)(((int)puVar6 - (int)puVar8) + (int)puVar4);
        puVar4 = puVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_011ddc00(0xc,iVar5 + -0xc,local_60 + 0xc);
    local_60[0] = local_c;
    local_60[2] = local_4;
    local_60[1] = local_8;
    local_60[3] = 0;
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    puVar6 = local_60;
    uVar3 = 0;
    param_2 = (int *)&DAT_00000008;
    do {
      uVar7 = *puVar6;
      *puVar6 = uVar7 * 2 | uVar3;
      uVar3 = uVar7 >> 0x1f;
      puVar6 = puVar6 + 1;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
    uVar3 = FUN_011ae100(puVar8 + 4,puVar8 + 4,(int *)local_60,8);
    uVar7 = (uint)(uVar3 != 0);
    uVar3 = FUN_011ae100(puVar8,puVar8,(int *)(local_60 + 0xc),0xc);
    if (uVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
    local_60[0] = local_c;
    local_60[3] = local_60[0xc];
    local_60[6] = local_24;
    local_60[1] = local_8;
    local_60[2] = local_4;
    local_60[9] = local_18;
    local_60[4] = local_2c;
    local_60[5] = local_28;
    local_60[7] = local_20;
    local_60[8] = local_1c;
    local_60[10] = local_14;
    local_60[0xb] = local_10;
    uVar3 = FUN_011ae100(puVar8,puVar8,(int *)local_60,0xc);
    if (uVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
    local_60[3] = local_10;
    local_60[6] = local_28;
    local_60[1] = local_4;
    local_60[9] = local_1c;
    local_60[4] = local_60[0xc];
    local_60[5] = local_2c;
    local_60[7] = local_24;
    local_60[8] = local_20;
    local_60[0] = 0;
    local_60[2] = 0;
    local_60[10] = local_18;
    local_60[0xb] = local_14;
    uVar3 = FUN_011ae100(puVar8,puVar8,(int *)local_60,0xc);
    if (uVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
    local_60[1] = local_c;
    local_60[2] = local_8;
    local_60[0] = local_10;
    local_60[3] = local_4;
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    uVar3 = FUN_011ae100(puVar8 + 4,puVar8 + 4,(int *)local_60,8);
    if (uVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
    local_60[3] = local_c;
    local_60[0] = local_10;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[4] = local_8;
    local_60[5] = local_4;
    local_60[6] = 0;
    local_60[7] = 0;
    local_60[8] = 0;
    local_60[9] = 0;
    local_60[10] = 0;
    local_60[0xb] = 0;
    uVar3 = FUN_011ae100(puVar8,puVar8,(int *)local_60,0xc);
    if (uVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
    local_60[0] = local_4;
    local_60[3] = local_28;
    local_60[6] = local_1c;
    local_60[1] = local_60[0xc];
    local_60[2] = local_2c;
    local_60[9] = local_10;
    local_60[4] = local_24;
    local_60[5] = local_20;
    local_60[7] = local_18;
    local_60[8] = local_14;
    local_60[10] = local_c;
    local_60[0xb] = local_8;
    iVar5 = bn_cmp_words((int *)puVar8,puVar8,local_60,0xc);
    if (iVar5 != 0) {
      uVar7 = uVar7 - 1;
    }
    local_60[2] = local_c;
    local_60[1] = local_10;
    local_60[0] = 0;
    local_60[3] = local_8;
    local_60[4] = local_4;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    local_60[8] = 0;
    local_60[9] = 0;
    local_60[10] = 0;
    local_60[0xb] = 0;
    iVar5 = bn_cmp_words((int *)puVar8,puVar8,local_60,0xc);
    if (iVar5 != 0) {
      uVar7 = uVar7 - 1;
    }
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = local_4;
    local_60[4] = local_4;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    local_60[8] = 0;
    local_60[9] = 0;
    local_60[10] = 0;
    local_60[0xb] = 0;
    iVar5 = bn_cmp_words((int *)puVar8,puVar8,local_60,0xc);
    if (iVar5 != 0) {
      uVar7 = uVar7 - 1;
    }
    if (uVar7 != 0) {
      if ((int)uVar7 < 1) {
        FUN_011ae100(puVar8,puVar8,&DAT_016f2488 + (uVar7 * 3 + 3) * -4,0xc);
      }
      else {
        bn_cmp_words((int *)puVar8,puVar8,(uint *)(uVar7 * 0x30 + ((int)GIMG(0x16f2458))),0xc);
      }
    }
    piVar2 = (int *)(*param_1 + 0x2c);
    param_1[1] = 0xc;
    do {
      iVar5 = *piVar2;
      piVar2 = piVar2 + -1;
      if (iVar5 != 0) break;
      param_1[1] = param_1[1] + -1;
    } while (0 < param_1[1]);
    iVar5 = BN_CTX_get(param_1,param_3);
    if (-1 < iVar5) {
      bn_cmp_words((int *)puVar8,puVar8,&DAT_014f4c3c,0xc);
      if (0 < param_1[1]) {
        piVar2 = (int *)(*param_1 + -4 + param_1[1] * 4);
        do {
          iVar5 = *piVar2;
          piVar2 = piVar2 + -1;
          if (iVar5 != 0) {
            return 1;
          }
          param_1[1] = param_1[1] + -1;
        } while (0 < param_1[1]);
      }
    }
  }
  else if (param_1 != param_2) {
    piVar2 = FUN_0117ab40(param_1,param_2);
    return (uint)(piVar2 != (int *)0x0);
  }
  return 1;
}
#undef local_60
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
#undef DAT_016f260c
#define DAT_016f260c (*(undefined4 *)GIMG(0x16f260c))

// FUN_011ded00 @ 0x011ded00 (SporeApp(V2).c:2216518) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_011ded00_ghidra(void)
{
  extern uint LAB_011decd0();
  return (undefined4)sk_new_1a3ed0(&LAB_011decd0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ded10 @ 0x011ded10 (SporeApp(V2).c:2216527) [frame]
undefined4 FUN_011ded10(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 uVar2;
#define local_1c GHIDRA_FARR(undefined1 *, [3], 0x1c)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_1c[0] = local_10;
  local_c = param_2;
  iVar1 = ECDSA_do_verify(param_1,(int)local_1c);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = sk_value(param_1,iVar1);
  return uVar2;
}
#undef local_1c
#undef local_10
#undef local_c

// FUN_011ded60 @ 0x011ded60 (SporeApp(V2).c:2216548) [frame]
undefined4 FUN_011ded60(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FARR(undefined1 *, [3], 0x1c)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = *(int **)(param_1 + 4);
  local_1c[0] = local_10;
  local_c = param_2;
  iVar2 = ECDSA_do_verify(piVar1,(int)local_1c);
  if (iVar2 == -1) {
    return 0;
  }
  uVar3 = sk_value(piVar1,iVar2);
  return uVar3;
}
#undef local_1c
#undef local_10
#undef local_c

// thunk_FUN_011835c0 @ 0x011dedb0 (SporeApp(V2).c:2216571) [global_type_by_use]
#undef DAT_016f1c78
#define DAT_016f1c78 (*(code * *)GIMG(0x16f1c78))
void thunk_FUN_011835c0(undefined4 param_1)
{
  if (DAT_016f1c78 != (code *)0x0) {
    (*DAT_016f1c78)(param_1,0);
  }
  (*(code *)PTR_free_015cd7b4)(param_1);
  if (DAT_016f1c78 != (code *)0x0) {
    (*DAT_016f1c78)(0,1);
  }
  return;
}
#undef DAT_016f1c78
#define DAT_016f1c78 (*(undefined * *)GIMG(0x16f1c78))

// level_add_node_26f550 @ 0x011dedc0 (SporeApp(V2).c:2216586) [code_label]
int * level_add_node_26f550(int param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_011decd0();
  extern uint LAB_011dee6d();
  extern uint LAB_011dee7d();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)ERR_put_error_166c90(0xc,".\\crypto\\x509v3\\pcy_node.c",0x6a);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = 0;
  if (param_1 != 0) {
    iVar2 = FUN_0117fa60(*(int *)(param_2 + 4));
    if (iVar2 == 0x2ea) {
      if (*(int *)(param_1 + 8) != 0) goto LAB_011dee6d;
      *(int **)(param_1 + 8) = piVar1;
    }
    else {
      if (*(int *)(param_1 + 4) == 0) {
        puVar3 = sk_new_1a3ed0(&LAB_011decd0);
        *(undefined4 **)(param_1 + 4) = puVar3;
      }
      if (*(int **)(param_1 + 4) == (int *)0x0) goto LAB_011dee6d;
      iVar2 = lh_doall(*(int **)(param_1 + 4),piVar1);
      if (iVar2 == 0) goto LAB_011dee6d;
    }
  }
  if (param_4 != 0) {
    if (*(int *)(param_4 + 8) == 0) {
      uVar4 = sk_set();
      *(undefined4 *)(param_4 + 8) = uVar4;
    }
    if (*(int **)(param_4 + 8) != (int *)0x0) {
      iVar2 = lh_doall(*(int **)(param_4 + 8),param_2);
      if (iVar2 != 0) goto LAB_011dee7d;
    }
LAB_011dee6d: ;
    CRYPTO_free_1654c0(piVar1);
    return (int *)0x0;
  }
LAB_011dee7d: ;
  if (param_3 != 0) {
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  }
  return piVar1;
}

// X509_policy_tree_get0_user_policies_26f660 @ 0x011dee90 (SporeApp(V2).c:2216639)
undefined4 X509_policy_tree_get0_user_policies_26f660(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x14) & 2) != 0) {
    return *(undefined4 *)(param_1 + 0xc);
  }
  return *(undefined4 *)(param_1 + 0x10);
}

// FUN_011deeb0 @ 0x011deeb0 (SporeApp(V2).c:2216653)
undefined4 * FUN_011deeb0(void)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x34,".\\crypto\\asn1\\x_pkey.c",0x70);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0xd,0xad,0x41,0,0);
  }
  else {
    *puVar1 = 0;
    iVar2 = FUN_01197520();
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      puVar3 = ASN1_STRING_type_new_1e1e00(4);
      puVar1[2] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 1;
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}

// FUN_011def30 @ 0x011def30 (SporeApp(V2).c:2216691) [ci_lift]
void FUN_011def30_ghidra(int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_011815d0((int *)(param_1 + 0x30),-1,5,".\\crypto\\asn1\\x_pkey.c",0x85);
    if (iVar1 < 1) {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_01197530();
      }
      if (*(int *)(param_1 + 8) != 0) {
        FUN_01199db0(*(int *)(param_1 + 8));
      }
      if (*(int **)(param_1 + 0xc) != (int *)0x0) {
        FUN_01191780(*(int **)(param_1 + 0xc));
      }
      if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
        CRYPTO_free_1654c0(*(int *)(param_1 + 0x14));
      }
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_011defb0 @ 0x011defb0 (SporeApp(V2).c:2216719)
char * FUN_011defb0(int *param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  code *pcVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_01180d50(0x25,0x7e,0x43,0,0);
    return (char *)0x0;
  }
  if ((param_2 == (char *)0x0) && (param_2 = (char *)param_1[8], param_2 == (char *)0x0)) {
    FUN_01180d50(0x25,0x7e,0x6f,0,0);
    return (char *)0x0;
  }
  if (((*(byte *)(param_1 + 3) & 1) == 0) &&
     (((pcVar4 = (code *)param_1[6], pcVar4 != (code *)0x0 ||
       (pcVar4 = *(code **)(*param_1 + 0x18), pcVar4 != (code *)0x0)) &&
      (pcVar2 = (char *)(*pcVar4)(param_1,param_2), pcVar2 != (char *)0x0)))) {
    return pcVar2;
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = ERR_put_error_166c90((int)(pcVar2 + (1 - (int)(param_2 + 1))),".\\crypto\\dso\\dso_lib.c",0x1bd);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_01184980(pcVar2,param_2,(uint)(pcVar3 + (1 - (int)(param_2 + 1))));
    return pcVar2;
  }
  FUN_01180d50(0x25,0x7e,0x41,0,0);
  return (char *)0x0;
}

// FUN_011df070 @ 0x011df070 (SporeApp(V2).c:2216762)
undefined ** FUN_011df070(void)
{
  return &PTR_s_OpenSSL_ECDH_method_015cfe14;
}

// BN_bn2bin @ 0x011df080 (SporeApp(V2).c:2216770) [code_label]
uint BN_bn2bin(void *param_1, uint param_2, int param_3, int param_4, undefined *param_5)
{
  extern uint LAB_011df125();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *local_14;
  uint local_8;
  
  local_8 = 0xffffffff;
  local_14 = (undefined1 *)0x0;
  if (0x7fffffff < param_2) {
    FUN_01180d50(0x2b,100,0x41,0,0);
    return 0xffffffff;
  }
  puVar1 = FUN_01187a80();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_01187b00((int)puVar1);
  piVar2 = FUN_01187b90((int)puVar1);
  piVar3 = FUN_01187b90((int)puVar1);
  iVar7 = param_4;
  iVar4 = FUN_01192300(param_4);
  if (iVar4 == 0) {
    FUN_01180d50(0x2b,100,100,0,0);
    goto LAB_011df2c4;
  }
  piVar5 = (int *)FUN_011922c0(iVar7);
  piVar6 = FUN_011b2140(piVar5);
  if (piVar6 == (int *)0x0) {
LAB_011df125: ;
    FUN_01180d50(0x2b,100,0x41,0,0);
  }
  else {
    iVar7 = FUN_011b29b0(piVar5,piVar6,(int *)0x0,param_3,iVar4,puVar1);
    if (iVar7 != 0) {
      puVar8 = (undefined4 *)FUN_011838a0(piVar5);
      iVar7 = FUN_011838a0(puVar8);
      if (iVar7 == 0x196) {
        iVar7 = FUN_011b2470(piVar5,piVar6,piVar2,piVar3,puVar1);
      }
      else {
        iVar7 = FUN_011b24d0(piVar5,piVar6,piVar2,piVar3,puVar1);
      }
      if (iVar7 != 0) {
        iVar7 = FUN_011b1f50(piVar5);
        uVar10 = (int)(iVar7 + 7 + (iVar7 + 7 >> 0x1f & 7U)) >> 3;
        iVar7 = FUN_0117a8e0(piVar2);
        uVar11 = (int)(iVar7 + 7 + (iVar7 + 7 >> 0x1f & 7U)) >> 3;
        if (uVar10 < uVar11) {
          FUN_01180d50(0x2b,100,0x44,0,0);
        }
        else {
          local_14 = ERR_put_error_166c90(uVar10,".\\crypto\\ecdh\\ech_ossl.c",0xb0);
          if (local_14 == (undefined1 *)0x0) goto LAB_011df125;
          memset(local_14,0,uVar10 - uVar11);
          uVar9 = FUN_0117ada0(piVar2,local_14 + (uVar10 - uVar11));
          if (uVar11 == uVar9) {
            if (param_5 == (undefined *)0x0) {
              if (uVar10 < param_2) {
                param_2 = uVar10;
              }
              local_8 = param_2;
              memcpy(param_1,local_14,param_2);
            }
            else {
              iVar7 = (*(code *)param_5)(local_14,uVar10,param_1,&param_2);
              if (iVar7 == 0) {
                FUN_01180d50(0x2b,100,0x66,0,0);
              }
              else {
                local_8 = param_2;
              }
            }
          }
          else {
            FUN_01180d50(0x2b,100,3,0,0);
          }
        }
        goto LAB_011df2b3;
      }
    }
    FUN_01180d50(0x2b,100,0x65,0,0);
  }
LAB_011df2b3: ;
  if (piVar6 != (int *)0x0) {
    FUN_011b21d0(piVar6);
  }
LAB_011df2c4: ;
  FUN_01187b50((int)puVar1);
  FUN_01187ad0((int)puVar1);
  if (local_14 != (undefined1 *)0x0) {
    CRYPTO_free_1654c0(local_14);
  }
  return local_8;
}

// FUN_011df2f0 @ 0x011df2f0 (SporeApp(V2).c:2216878) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011df2f0_ghidra(void)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f2614,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011df300 @ 0x011df300 (SporeApp(V2).c:2216887)
void FUN_011df300(uint *param_1, int *param_2, int *param_3)
{
  ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return;
}

// FUN_011df320 @ 0x011df320 (SporeApp(V2).c:2216896) [ci_lift]
void FUN_011df320_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// FUN_011df340 @ 0x011df340 (SporeApp(V2).c:2216905)
void FUN_011df340(uint *param_1, int *param_2, int *param_3)
{
  ASN1_item_d2i_1a59b0(param_1,param_2,param_3,"\x01");
  return;
}

// FUN_011df360 @ 0x011df360 (SporeApp(V2).c:2216914) [ci_lift]
void FUN_011df360_ghidra(void)
{
  ASN1_item_free_1e0b30();
  return;
}

// asc2uni @ 0x011df380 (SporeApp(V2).c:2216923)
void asc2uni(char *param_1, int param_2, undefined4 *param_3, int *param_4)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (param_2 == -1) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar3 - (int)(param_1 + 1);
  }
  iVar2 = param_2 * 2;
  puVar4 = ERR_put_error_166c90(iVar2 + 2,".\\crypto\\pkcs12\\p12_utl.c",0x47);
  if (puVar4 == (undefined1 *)0x0) {
    return;
  }
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      puVar4[iVar5] = 0;
      puVar4[iVar5 + 1] = param_1[iVar5 >> 1];
      iVar5 = iVar5 + 2;
    } while (iVar5 < iVar2);
  }
  puVar4[iVar2] = 0;
  puVar4[iVar2 + 1] = 0;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2 + 2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = puVar4;
  }
  return;
}

// FUN_011df400 @ 0x011df400 (SporeApp(V2).c:2216966)
int FUN_011df400(int *param_1, int *param_2, int param_3)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_4;
  
  local_4 = -2;
  bVar8 = false;
  FUN_01187b00(param_3);
  puVar2 = (uint *)FUN_01187b90(param_3);
  puVar3 = (uint *)FUN_01187b90(param_3);
  uVar7 = 0;
  if (puVar3 != (uint *)0x0) {
    piVar4 = FUN_0117ab40((int *)puVar2,param_1);
    bVar8 = piVar4 == (int *)0x0;
    if (!bVar8) {
      piVar4 = FUN_0117ab40((int *)puVar3,param_2);
      bVar8 = piVar4 == (int *)0x0;
      if (!bVar8) {
        if (puVar3[1] == 0) {
          if ((puVar2[1] == 1) && (*(int *)*puVar2 == 1)) {
            local_4 = 1;
            goto LAB_011df646;
          }
        }
        else if (((0 < (int)puVar2[1]) && ((*(byte *)*puVar2 & 1) != 0)) ||
                ((0 < (int)puVar3[1] && ((*(byte *)*puVar3 & 1) != 0)))) {
          uVar5 = ec_wNAF_mul((int *)puVar3,0);
          while (uVar5 == 0) {
            uVar7 = uVar7 + 1;
            uVar5 = ec_wNAF_mul((int *)puVar3,uVar7);
          }
          iVar6 = FUN_0119efc0((int *)puVar3,(int *)puVar3,uVar7);
          bVar8 = iVar6 == 0;
          if (!bVar8) {
            if ((uVar7 & 1) == 0) {
              local_4 = 1;
            }
            else if (puVar2[1] == 0) {
              local_4 = 0;
            }
            else {
              local_4 = (&DAT_014f5e54)[*(uint *)*puVar2 & 7];
            }
            if ((puVar3[3] != 0) && (puVar3[3] = 0, puVar2[3] != 0)) {
              local_4 = -local_4;
            }
            uVar7 = puVar2[1];
            while (puVar1 = puVar2, uVar7 != 0) {
              uVar7 = 0;
              uVar5 = ec_wNAF_mul((int *)puVar1,0);
              while (uVar5 == 0) {
                uVar7 = uVar7 + 1;
                uVar5 = ec_wNAF_mul((int *)puVar1,uVar7);
              }
              iVar6 = FUN_0119efc0((int *)puVar1,(int *)puVar1,uVar7);
              bVar8 = true;
              if (iVar6 == 0) goto LAB_011df646;
              if ((uVar7 & 1) != 0) {
                if (puVar3[1] == 0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(uint *)*puVar3;
                }
                local_4 = (&DAT_014f5e54)[uVar7 & 7] * local_4;
              }
              if (puVar1[3] == 0) {
                if (puVar1[1] == 0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(uint *)*puVar1;
                }
              }
              else if (puVar1[1] == 0) {
                uVar7 = 0xffffffff;
              }
              else {
                uVar7 = ~*(uint *)*puVar1;
              }
              if (puVar3[1] == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(uint *)*puVar3;
              }
              if ((uVar5 & uVar7 & 2) != 0) {
                local_4 = -local_4;
              }
              iVar6 = FUN_011ad520((int *)puVar3,(int *)puVar3,puVar1,param_3);
              bVar8 = iVar6 == 0;
              if (bVar8) goto LAB_011df646;
              puVar1[3] = 0;
              uVar7 = puVar3[1];
              puVar2 = puVar3;
              puVar3 = puVar1;
            }
            if (((puVar3[1] != 1) || (*(int *)*puVar3 != 1)) || (puVar3[3] != 0)) {
              local_4 = 0;
            }
          }
          goto LAB_011df646;
        }
        local_4 = 0;
      }
    }
  }
LAB_011df646: ;
  FUN_01187b50(param_3);
  iVar6 = -2;
  if (!bVar8) {
    iVar6 = local_4;
  }
  return iVar6;
}

// BN_mod_sqrt @ 0x011df670 (SporeApp(V2).c:2217092) [code_label, frame]
byte * BN_mod_sqrt(byte *param_1, int *param_2, uint *param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011df790();
  extern uint LAB_011df8aa();
  extern uint LAB_011df8ea();
  extern uint LAB_011df91b();
  extern uint LAB_011df9ba();
  extern uint LAB_011dfa60();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  void *pvVar10;
  code *pcVar11;
  int iVar12;
  byte *pbVar13;
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  uVar8 = param_3[1];
  local_1c = param_1;
  pbVar13 = param_1;
  if ((((int)uVar8 < 1) || ((*(uint *)*param_3 & 1) == 0)) ||
     ((uVar8 == 1 && (*(uint *)*param_3 == 1)))) {
    if ((uVar8 != 1) || (*(int *)*param_3 != 2)) {
      FUN_01180d50(3,0x79,0x70,0,0);
      return (byte *)0x0;
    }
    if ((param_1 != (byte *)0x0) || (pbVar13 = (byte *)FUN_0117a9d0(), pbVar13 != (byte *)0x0)) {
      uVar8 = ec_wNAF_mul(param_2,0);
      iVar7 = FUN_0117ac20((int *)pbVar13,uVar8);
joined_r0x011dfd2a: ;
      if (iVar7 != 0) {
        return pbVar13;
      }
      if (pbVar13 == param_1) {
        return (byte *)0x0;
      }
      FUN_0117a970((int *)pbVar13);
      return (byte *)0x0;
    }
  }
  else if ((param_2[1] == 0) ||
          (((param_2[1] == 1 && (*(int *)*param_2 == 1)) && (param_2[3] == 0)))) {
    if ((param_1 != (byte *)0x0) || (pbVar13 = (byte *)FUN_0117a9d0(), pbVar13 != (byte *)0x0)) {
      if ((param_2[1] == 1) && ((*(int *)*param_2 == 1 && (param_2[3] == 0)))) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
      iVar7 = FUN_0117ac20((int *)pbVar13,iVar7);
      goto joined_r0x011dfd2a;
    }
  }
  else {
    FUN_01187b00(param_4);
    piVar1 = FUN_01187b90(param_4);
    piVar2 = FUN_01187b90(param_4);
    piVar3 = FUN_01187b90(param_4);
    piVar4 = FUN_01187b90(param_4);
    piVar5 = FUN_01187b90(param_4);
    piVar6 = FUN_01187b90(param_4);
    if (piVar6 == (int *)0x0) goto LAB_011df8fc;
    if ((param_1 == (byte *)0x0) && (local_1c = (byte *)FUN_0117a9d0(), local_1c == (byte *)0x0))
    goto LAB_011df913;
    iVar7 = FUN_011ad520(piVar1,param_2,param_3,param_4);
    if (iVar7 == 0) goto LAB_011df8fc;
    local_8 = 1;
    uVar8 = ec_wNAF_mul((int *)param_3,1);
    if (uVar8 == 0) {
      do {
        local_8 = local_8 + 1;
        uVar8 = ec_wNAF_mul((int *)param_3,local_8);
      } while (uVar8 == 0);
      if (local_8 == 1) goto LAB_011df790;
      if (local_8 == 2) {
        iVar7 = FUN_011ad700(piVar4,piVar1,(int *)param_3);
        if ((iVar7 != 0) && (iVar7 = FUN_0119efc0(piVar3,(int *)param_3,3), iVar7 != 0)) {
          piVar3[3] = 0;
          iVar7 = FUN_011ab9d0(piVar2,piVar4,piVar3,param_3,param_4);
          if ((iVar7 == 0) ||
             ((((iVar7 = FUN_011ad6c0(piVar6,piVar2,param_3,param_4), iVar7 == 0 ||
                (iVar7 = FUN_011ad640(piVar4,piVar4,piVar6,param_3,param_4), iVar7 == 0)) ||
               (iVar7 = FUN_0118a650(piVar4,1), iVar7 == 0)) ||
              ((iVar7 = FUN_011ad640(piVar5,piVar1,piVar2,param_3,param_4), iVar7 == 0 ||
               (iVar7 = FUN_011ad640(piVar5,piVar5,piVar4,param_3,param_4), iVar7 == 0))))))
          goto LAB_011df8fc;
LAB_011df8aa: ;
          piVar2 = FUN_0117ab40((int *)local_1c,piVar5);
          goto LAB_011df8bc;
        }
      }
      else {
        piVar9 = FUN_0117ab40(piVar3,(int *)param_3);
        if (piVar9 == (int *)0x0) goto LAB_011df8fc;
        piVar3[3] = 0;
        local_14 = 2;
        do {
          if ((int)local_14 < 0x16) {
LAB_011df9ba: ;
            iVar7 = FUN_0117ac20(piVar6,local_14);
            if (iVar7 == 0) goto LAB_011df8fc;
          }
          else {
            iVar12 = 0;
            iVar7 = 0;
            pvVar10 = (void *)FUN_0117a8e0((int *)param_3);
            iVar7 = FUN_011ad9d0(piVar6,pvVar10,iVar7,iVar12);
            if (iVar7 == 0) goto LAB_011df8fc;
            iVar7 = BN_CTX_get(piVar6,(int *)param_3);
            if (-1 < iVar7) {
              pcVar11 = FUN_01189500;
              if (param_3[3] == 0) {
                pcVar11 = FUN_01189430;
              }
              iVar7 = (*pcVar11)(piVar6,piVar6,param_3);
              if (iVar7 == 0) goto LAB_011df8fc;
            }
            if (piVar6[1] == 0) goto LAB_011df9ba;
          }
          iVar7 = FUN_011df400(piVar6,piVar3,param_4);
          if (iVar7 < -1) goto LAB_011df8fc;
          if (iVar7 == 0) {
LAB_011dfa60: ;
            uVar8 = 0x70;
            goto LAB_011df8f0;
          }
          if (iVar7 != 1) {
            if (iVar7 != -1) {
              uVar8 = 0x71;
              goto LAB_011df8f0;
            }
            iVar7 = FUN_0119efc0(piVar3,piVar3,local_8);
            if ((iVar7 == 0) ||
               (iVar7 = FUN_011ab9d0(piVar6,piVar6,piVar3,param_3,param_4), iVar7 == 0))
            goto LAB_011df8fc;
            if ((piVar6[1] == 1) && ((*(int *)*piVar6 == 1 && (piVar6[3] == 0)))) goto LAB_011dfa60;
            iVar7 = FUN_0119edd0(piVar4,piVar3);
            if (iVar7 == 0) goto LAB_011df8fc;
            if (piVar4[1] == 0) {
              iVar7 = FUN_011ad520(piVar4,piVar1,param_3,param_4);
              if (iVar7 == 0) goto LAB_011df8fc;
              if (piVar4[1] == 0) {
                FUN_0117ac20((int *)local_1c,0);
                FUN_01187b50(param_4);
                return local_1c;
              }
              iVar7 = FUN_0117ac20(piVar5,1);
              if (iVar7 == 0) goto LAB_011df8fc;
            }
            else {
              iVar7 = FUN_011ab9d0(piVar5,piVar1,piVar4,param_3,param_4);
              if (iVar7 == 0) goto LAB_011df8fc;
              if (piVar5[1] == 0) {
                FUN_0117ac20((int *)local_1c,0);
                FUN_01187b50(param_4);
                return local_1c;
              }
            }
            iVar7 = FUN_011ad6c0(piVar2,piVar5,param_3,param_4);
            if ((iVar7 == 0) ||
               (iVar7 = FUN_011ad640(piVar2,piVar2,piVar1,param_3,param_4), iVar7 == 0))
            goto LAB_011df8fc;
            iVar7 = FUN_011ad640(piVar5,piVar5,piVar1,param_3,param_4);
            goto joined_r0x011dfb34;
          }
          local_14 = local_14 + 1;
        } while ((int)local_14 < 0x52);
        uVar8 = 0x71;
LAB_011df8f0: ;
        FUN_01180d50(3,0x79,uVar8,0,0);
      }
    }
    else {
LAB_011df790: ;
      iVar7 = FUN_0119efc0(piVar3,(int *)param_3,2);
      if (iVar7 != 0) {
        piVar3[3] = 0;
        iVar7 = FUN_0118a590(piVar3,1);
        if (iVar7 != 0) {
          piVar2 = (int *)FUN_011ab9d0((int *)local_1c,piVar1,piVar3,param_3,param_4);
LAB_011df8bc: ;
          if ((piVar2 != (int *)0x0) &&
             (iVar7 = FUN_011ad6c0(piVar5,(int *)local_1c,param_3,param_4), iVar7 != 0)) {
            uVar8 = BN_add(piVar5,piVar1);
            if (uVar8 == 0) goto LAB_011df91b;
LAB_011df8ea: ;
            uVar8 = 0x6f;
            goto LAB_011df8f0;
          }
        }
      }
    }
LAB_011df8fc: ;
    if ((local_1c != (byte *)0x0) && (local_1c != param_1)) {
      FUN_0117a910(local_1c);
    }
  }
LAB_011df913: ;
  local_1c = (byte *)0x0;
LAB_011df91b: ;
  FUN_01187b50(param_4);
  return local_1c;
joined_r0x011dfb34: ;
  if (iVar7 == 0) goto LAB_011df8fc;
  if (((piVar2[1] == 1) && (*(int *)*piVar2 == 1)) && (piVar2[3] == 0)) goto LAB_011df8aa;
  local_14 = 1;
  iVar7 = FUN_011ad6c0(piVar4,piVar2,param_3,param_4);
  while( true ) {
    if (iVar7 == 0) goto LAB_011df8fc;
    if (((piVar4[1] == 1) && (*(int *)*piVar4 == 1)) && (piVar4[3] == 0)) break;
    local_14 = local_14 + 1;
    if (local_14 == local_8) goto LAB_011df8ea;
    iVar7 = FUN_011ad640(piVar4,piVar4,piVar4,param_3,param_4);
  }
  piVar3 = FUN_0117ab40(piVar4,piVar6);
  if (piVar3 == (int *)0x0) goto LAB_011df8fc;
  iVar7 = local_8 - local_14;
  while (iVar7 = iVar7 + -1, 0 < iVar7) {
    iVar12 = FUN_011ad6c0(piVar4,piVar4,param_3,param_4);
    if (iVar12 == 0) goto LAB_011df8fc;
  }
  iVar7 = FUN_011ad640(piVar6,piVar4,piVar4,param_3,param_4);
  if ((iVar7 == 0) || (iVar7 = FUN_011ad640(piVar5,piVar5,piVar4,param_3,param_4), iVar7 == 0))
  goto LAB_011df8fc;
  iVar7 = FUN_011ad640(piVar2,piVar2,piVar6,param_3,param_4);
  local_8 = local_14;
  goto joined_r0x011dfb34;
}
#undef local_1c
#undef local_14
#undef local_8

// win32_unload @ 0x011dfe40 (SporeApp(V2).c:2217326)
undefined4 win32_unload(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  BOOL BVar3;
  
  if (param_1 == 0) {
    FUN_01180d50(0x25,0x79,0x43,0,0);
    return 0;
  }
  iVar1 = ASN1_item_d2i(*(undefined4 **)(param_1 + 4));
  if (iVar1 < 1) {
    return 1;
  }
  puVar2 = (undefined4 *)FUN_0117dd60(*(int **)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    FUN_01180d50(0x25,0x79,0x68,0,0);
    return 0;
  }
  BVar3 = FreeLibrary((HMODULE)*puVar2);
  if (BVar3 == 0) {
    FUN_01180d50(0x25,0x79,0x6b,0,0);
    lh_doall(*(int **)(param_1 + 4),puVar2);
    return 0;
  }
  CRYPTO_free_1654c0(puVar2);
  return 1;
}

// win32_bind_func @ 0x011dfee0 (SporeApp(V2).c:2217358)
FARPROC win32_bind_func(int param_1, LPCSTR param_2)
{
  int iVar1;
  undefined4 *puVar2;
  FARPROC pFVar3;
  
  if ((param_1 == 0) || (param_2 == (LPCSTR)0x0)) {
    FUN_01180d50(0x25,0x77,0x43,0,0);
    pFVar3 = (FARPROC)0x0;
  }
  else {
    iVar1 = ASN1_item_d2i(*(undefined4 **)(param_1 + 4));
    if (iVar1 < 1) {
      FUN_01180d50(0x25,0x77,0x69,0,0);
      return (FARPROC)0x0;
    }
    iVar1 = ASN1_item_d2i(*(undefined4 **)(param_1 + 4));
    puVar2 = (undefined4 *)sk_value(*(int **)(param_1 + 4),iVar1 + -1);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_01180d50(0x25,0x77,0x68,0,0);
      return (FARPROC)0x0;
    }
    pFVar3 = GetProcAddress((HMODULE)*puVar2,param_2);
    if (pFVar3 == (FARPROC)0x0) {
      FUN_01180d50(0x25,0x77,0x6a,0,0);
      FUN_01180a70(3);
      return (FARPROC)0x0;
    }
  }
  return pFVar3;
}

// win32_bind_var @ 0x011dffa0 (SporeApp(V2).c:2217393)
FARPROC win32_bind_var(int param_1, LPCSTR param_2)
{
  int iVar1;
  undefined4 *puVar2;
  FARPROC pFVar3;
  
  if ((param_1 == 0) || (param_2 == (LPCSTR)0x0)) {
    FUN_01180d50(0x25,0x76,0x43,0,0);
    pFVar3 = (FARPROC)0x0;
  }
  else {
    iVar1 = ASN1_item_d2i(*(undefined4 **)(param_1 + 4));
    if (iVar1 < 1) {
      FUN_01180d50(0x25,0x76,0x69,0,0);
      return (FARPROC)0x0;
    }
    iVar1 = ASN1_item_d2i(*(undefined4 **)(param_1 + 4));
    puVar2 = (undefined4 *)sk_value(*(int **)(param_1 + 4),iVar1 + -1);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_01180d50(0x25,0x76,0x68,0,0);
      return (FARPROC)0x0;
    }
    pFVar3 = GetProcAddress((HMODULE)*puVar2,param_2);
    if (pFVar3 == (FARPROC)0x0) {
      FUN_01180d50(0x25,0x76,0x6a,0,0);
      FUN_01180a70(3);
      return (FARPROC)0x0;
    }
  }
  return pFVar3;
}

// eastl_vector_DoRealloc @ 0x011e0060 (SporeApp(V2).c:2217428) [ci_lift, regvars]
undefined4 * FUN_011e0060_ghidra(int param_1)
{
  char cVar1;
  char *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  
  if (in_EAX == (char *)0x0) {
    uVar6 = 0x6f;
  }
  else {
    puVar2 = (undefined4 *)ERR_put_error_166c90(0x28,".\\crypto\\dso\\dso_win32.c",0x13f);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      iVar3 = 1;
      if (((*in_EAX == '\\') && (in_EAX[1] == '\\')) ||
         ((pcVar5 = in_EAX, *in_EAX == '/' && (in_EAX[1] == '/')))) {
        iVar3 = 0;
        in_EAX = in_EAX + 2;
        *puVar2 = in_EAX;
        pcVar5 = in_EAX;
      }
      do {
        cVar1 = *in_EAX;
        switch(cVar1) {
        case '\0': ;
          iVar4 = (int)in_EAX - (int)pcVar5;
          if (iVar3 == 0) {
            puVar2[1] = iVar4;
          }
          else if (0 < iVar4) {
            if (param_1 == 0) {
              puVar2[8] = pcVar5;
              puVar2[9] = iVar4;
            }
            else {
              if (iVar3 == 1) {
                puVar2[6] = pcVar5;
                puVar2[7] = 0;
              }
              puVar2[7] = in_EAX + (puVar2[7] - (int)pcVar5);
            }
          }
          break;
        default: ;
          in_EAX = in_EAX + 1;
          break;
        case '/': ;
        case '\\': ;
          if (iVar3 == 0) {
            iVar3 = (int)in_EAX - (int)pcVar5;
            in_EAX = in_EAX + 1;
            puVar2[1] = iVar3;
            iVar3 = 2;
            puVar2[6] = in_EAX;
            pcVar5 = in_EAX;
          }
          else {
            in_EAX = in_EAX + 1;
            if (iVar3 == 1) {
              puVar2[6] = pcVar5;
              iVar3 = 2;
              puVar2[7] = (int)in_EAX - (int)pcVar5;
              pcVar5 = in_EAX;
            }
            else {
              puVar2[7] = puVar2[7] + ((int)in_EAX - (int)pcVar5);
              pcVar5 = in_EAX;
            }
          }
          break;
        case ':': ;
          if (iVar3 != 1) {
            FUN_01180d50(0x25,0x88,0x73,0,0);
            return (undefined4 *)0x0;
          }
          iVar3 = (int)in_EAX - (int)pcVar5;
          in_EAX = in_EAX + 1;
          puVar2[2] = pcVar5;
          puVar2[3] = iVar3;
          iVar3 = 2;
          puVar2[6] = in_EAX;
          pcVar5 = in_EAX;
        }
      } while (cVar1 != '\0');
      if (puVar2[1] == 0) {
        *puVar2 = 0;
      }
      if (puVar2[3] == 0) {
        puVar2[2] = 0;
      }
      if (puVar2[7] == 0) {
        puVar2[6] = 0;
      }
      if (puVar2[9] == 0) {
        puVar2[8] = 0;
      }
      return puVar2;
    }
    uVar6 = 0x41;
  }
  FUN_01180d50(0x25,0x88,uVar6,0,0);
  return (undefined4 *)0x0;
}

// FUN_011e0260 @ 0x011e0260 (SporeApp(V2).c:2217548)
char * FUN_011e0260(undefined4 param_1, char *param_2)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar5 = strstr(param_2,(char *)&_SubStr_013ffec4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = strstr(param_2,(char *)&lpSubBlock_01409ce0);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strstr(param_2,(char *)&_SubStr_013fe618);
      if (pcVar5 == (char *)0x0) {
        bVar2 = true;
        uVar6 = 0x276;
        iVar3 = 5 - (int)(param_2 + 1);
        goto LAB_011e02c3;
      }
    }
  }
  bVar2 = false;
  uVar6 = 0x279;
  iVar3 = 1 - (int)(param_2 + 1);
LAB_011e02c3: ;
  pcVar4 = ERR_put_error_166c90((int)(pcVar4 + iVar3),".\\crypto\\dso\\dso_win32.c",uVar6);
  if (pcVar4 == (char *)0x0) {
    FUN_01180d50(0x25,0x7d,0x6d,0,0);
    return (char *)0x0;
  }
  if (bVar2) {
    sprintf(pcVar4,"%s.dll",param_2);
    return pcVar4;
  }
  sprintf(pcVar4,(char *)&_Format_013f5b98,param_2);
  return pcVar4;
}

// FUN_011e0320 @ 0x011e0320 (SporeApp(V2).c:2217595) [ci_lift, code_label, regvars]
char * FUN_011e0320_ghidra(void)
{
  extern uint LAB_011e0433();
  char *pcVar1;
  int iVar2;
  char *_Dest;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int *unaff_ESI;
  int iVar6;
  uint uVar7;
  char *local_8;
  
  iVar2 = 0;
  iVar6 = 0;
  if (unaff_ESI == (int *)0x0) {
    uVar7 = 0x43;
    goto LAB_011e0330;
  }
  if (*unaff_ESI == 0) {
    if (unaff_ESI[2] != 0) {
      iVar2 = unaff_ESI[3];
      goto LAB_011e0369;
    }
  }
  else {
    iVar2 = unaff_ESI[1] + 2;
    if (((unaff_ESI[4] != 0) || (unaff_ESI[6] != 0)) || (unaff_ESI[8] != 0)) {
LAB_011e0369: ;
      iVar2 = iVar2 + 1;
    }
  }
  iVar2 = iVar2 + unaff_ESI[5];
  if ((unaff_ESI[4] != 0) && ((unaff_ESI[6] != 0 || (unaff_ESI[8] != 0)))) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = iVar2 + unaff_ESI[7];
  if ((unaff_ESI[6] != 0) && (unaff_ESI[8] != 0)) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 + unaff_ESI[9] == 0) {
    uVar7 = 0x71;
LAB_011e0330: ;
    FUN_01180d50(0x25,0x87,uVar7,0,0);
    return (char *)0x0;
  }
  _Dest = ERR_put_error_166c90(iVar2 + unaff_ESI[9] + 1,".\\crypto\\dso\\dso_win32.c",0x1d1);
  if (_Dest == (char *)0x0) {
    FUN_01180d50(0x25,0x87,0x41,0,0);
    return (char *)0x0;
  }
  if (*unaff_ESI == 0) {
    if ((char *)unaff_ESI[2] == (char *)0x0) goto LAB_011e0433;
    strncpy(_Dest,(char *)unaff_ESI[2],unaff_ESI[3]);
    iVar6 = unaff_ESI[3];
    _Dest[iVar6] = ':';
  }
  else {
    _Dest[0] = '\\';
    _Dest[1] = '\\';
    _Dest[2] = '\0';
    strncpy(_Dest + 2,(char *)*unaff_ESI,unaff_ESI[1]);
    iVar6 = unaff_ESI[1] + 2;
    if (((unaff_ESI[4] == 0) && (unaff_ESI[6] == 0)) && (unaff_ESI[8] == 0)) goto LAB_011e0433;
    _Dest[iVar6] = '\\';
  }
  iVar6 = iVar6 + 1;
LAB_011e0433: ;
  pcVar3 = (char *)unaff_ESI[4];
  iVar2 = unaff_ESI[5];
  pcVar4 = pcVar3;
  if (0 < iVar2) {
    do {
      pcVar4 = pcVar4 + iVar2;
      local_8 = (char *)0x0;
      pcVar5 = pcVar3;
      pcVar1 = pcVar4;
      if (pcVar4 != pcVar3) {
        do {
          pcVar1 = pcVar4;
          if ((*pcVar5 == '\0') || (pcVar1 = pcVar5, *pcVar5 == '/')) break;
          local_8 = (char *)((int)local_8 + 1);
          pcVar5 = pcVar5 + 1;
          pcVar1 = pcVar4;
        } while (local_8 < (uint)((int)pcVar4 - (int)pcVar3));
      }
      local_8 = pcVar1;
      strncpy(_Dest + iVar6,pcVar3,(int)local_8 - (int)pcVar3);
      iVar6 = iVar6 + ((int)local_8 - (int)pcVar3);
      _Dest[iVar6] = '\\';
      pcVar4 = (char *)unaff_ESI[4];
      iVar2 = unaff_ESI[5];
      pcVar3 = local_8 + 1;
      iVar6 = iVar6 + 1;
    } while ((int)pcVar3 - (int)pcVar4 < iVar2);
  }
  pcVar3 = (char *)unaff_ESI[6];
  iVar2 = unaff_ESI[7];
  pcVar4 = pcVar3;
  if (0 < iVar2) {
    do {
      pcVar4 = pcVar4 + iVar2;
      local_8 = (char *)0x0;
      pcVar5 = pcVar3;
      pcVar1 = pcVar4;
      if (pcVar4 != pcVar3) {
        do {
          pcVar1 = pcVar4;
          if ((*pcVar5 == '\0') || (pcVar1 = pcVar5, *pcVar5 == '/')) break;
          local_8 = (char *)((int)local_8 + 1);
          pcVar5 = pcVar5 + 1;
          pcVar1 = pcVar4;
        } while (local_8 < (uint)((int)pcVar4 - (int)pcVar3));
      }
      local_8 = pcVar1;
      strncpy(_Dest + iVar6,pcVar3,(int)local_8 - (int)pcVar3);
      iVar6 = iVar6 + ((int)local_8 - (int)pcVar3);
      _Dest[iVar6] = '\\';
      iVar2 = unaff_ESI[7];
      pcVar3 = local_8 + 1;
      iVar6 = iVar6 + 1;
      pcVar4 = (char *)unaff_ESI[6];
    } while ((int)pcVar3 - unaff_ESI[6] < iVar2);
  }
  strncpy(_Dest + iVar6,(char *)unaff_ESI[8],unaff_ESI[9]);
  _Dest[iVar6 + unaff_ESI[9]] = '\0';
  return _Dest;
}

// FUN_011e0560 @ 0x011e0560 (SporeApp(V2).c:2217727) [ci_lift]
char * FUN_011e0560_ghidra(undefined4 param_1, char *param_2, char *param_3)
{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if (param_2 == (char *)0x0) {
    if (param_3 == (char *)0x0) {
      uVar6 = 0x43;
      goto LAB_011e0577;
    }
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = ERR_put_error_166c90((int)(pcVar2 + (1 - (int)(param_3 + 1))),".\\crypto\\dso\\dso_win32.c",
                          0x232);
    if (pcVar2 != (char *)0x0) {
      iVar5 = (int)pcVar2 - (int)param_3;
      do {
        cVar1 = *param_3;
        param_3[iVar5] = cVar1;
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
      return pcVar2;
    }
  }
  else if (param_3 == (char *)0x0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = ERR_put_error_166c90((int)(pcVar2 + (1 - (int)(param_2 + 1))),".\\crypto\\dso\\dso_win32.c",
                          0x227);
    if (pcVar2 != (char *)0x0) {
      iVar5 = (int)pcVar2 - (int)param_2;
      do {
        cVar1 = *param_2;
        param_2[iVar5] = cVar1;
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      return pcVar2;
    }
  }
  else {
    piVar3 = eastl_vector_DoRealloc(0);
    if (piVar3 != (int *)0x0) {
      piVar4 = eastl_vector_DoRealloc(1);
      if (piVar4 == (int *)0x0) {
        FUN_01180d50(0x25,0x86,0x41,0,0);
        CRYPTO_free_1654c0(piVar3);
        return (char *)0x0;
      }
      if ((*piVar3 == 0) && (piVar3[2] == 0)) {
        *piVar3 = *piVar4;
        piVar3[1] = piVar4[1];
        piVar3[2] = piVar4[2];
        piVar3[3] = piVar4[3];
      }
      if ((char *)piVar3[6] == (char *)0x0) {
        piVar3[6] = piVar4[6];
        piVar3[7] = piVar4[7];
      }
      else {
        cVar1 = *(char *)piVar3[6];
        if ((cVar1 != '\\') && (cVar1 != '/')) {
          piVar3[4] = piVar4[6];
          piVar3[5] = piVar4[7];
        }
      }
      if (piVar3[8] == 0) {
        piVar3[8] = piVar4[8];
        piVar3[9] = piVar4[9];
      }
      pcVar2 = FUN_011e0320();
      return pcVar2;
    }
  }
  uVar6 = 0x41;
LAB_011e0577: ;
  FUN_01180d50(0x25,0x86,uVar6,0,0);
  return (char *)0x0;
}

// __allshl @ 0x? (SporeApp(V2).c:2217835) [regvars]
longlong __allshl(uint param_1_, int param_2)
{
  byte param_1 = (byte)param_1_;
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}

// __alloca_probe @ 0x? (SporeApp(V2).c:2217858) [frame, regvars, stackref]
void __alloca_probe(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  puVar2 = (undefined4 *)((int)&stack0x00000000 - (int)in_EAX & ~-(uint)(&stack0x00000000 < in_EAX))
  ;
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = unaff_retaddr;
  return;
}
#undef auStack_4

// __onexit @ 0x? (SporeApp(V2).c:2217944) [frame]
_onexit_t __onexit(_onexit_t param_1)
{
  GHIDRA_FRAME(0x28);
  _onexit_t p_Var1;
  undefined4 uVar2;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_8 = &DAT_01508c08;
  uStack_c = 0x11e0756;
  local_20[0] = decode_pointer(DAT_0171e760);
  if (local_20[0] == -1) {
    p_Var1 = _onexit(param_1);
  }
  else {
    _lock(8);
    local_8 = (undefined *)0x0;
    local_20[0] = decode_pointer(DAT_0171e760);
    local_24 = decode_pointer(DAT_0171e75c);
    uVar2 = encode_pointer(param_1,local_20,&local_24);
    p_Var1 = (_onexit_t)__dllonexit(uVar2);
    DAT_0171e760 = encode_pointer(local_20[0]);
    DAT_0171e75c = encode_pointer(local_24);
    local_8 = (undefined *)0xfffffffe;
    FUN_011e07e6();
  }
  return p_Var1;
}
#undef local_24
#undef local_20
#undef uStack_c
#undef local_8

// FUN_011e07e6 @ 0x011e07e6 (SporeApp(V2).c:2217977)
void FUN_011e07e6(void)
{
  _unlock(8);
  return;
}

// FUN_011e0846 @ 0x011e0846 (SporeApp(V2).c:2218033) [regvars]
ulonglong FUN_011e0846(void)
{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar1 = (ulonglong)ROUND(in_ST0);
  local_20 = (uint)uVar1;
  uStack_1c = (float)(uVar1 >> 0x20);
  fVar3 = (float)in_ST0;
  if ((local_20 != 0) || (fVar3 = uStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
    if ((int)fVar3 < 0) {
      uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
    }
    else {
      uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
      uVar1 = CONCAT44((int)uStack_1c - (uint)(local_20 < uVar2),local_20 - uVar2);
    }
  }
  return uVar1;
}

// __aullshr @ 0x? (SporeApp(V2).c:2218099) [regvars]
ulonglong __aullshr(uint param_1_, uint param_2)
{
  byte param_1 = (byte)param_1_;
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_1 & 0x1f));
}

// FID_conflict__vector_deleting_destructor_ @ 0x?
/* GHIDRA-STUB: body failed to compile as C: 'type_info___type_info_dtor_internal_method' undeclared (first use in this function); did you mean '_type_info_dtor_internal_method'? @@ (this,0xc,*(int *)ptVar1,type_info___type_info_dtor_internal_method); */
type_info * FID_conflict__vector_deleting_destructor_(void *this, uint param_1_)
{
  ghidra_unimplemented("FID_conflict__vector_deleting_destructor_");
  return (type_info *)0;
}
#if 0
  type_info *ptVar1;
  
  if ((param_1 & 2) == 0) {
    type_info::_type_info_dtor_internal_method(this);
    ptVar1 = this;
    if ((param_1 & 1) != 0) {
      FUN_00f47380((int)this);
    }
  }
  else {
    ptVar1 = (type_info *)((int)this + -4);
    _eh_vector_destructor_iterator_
              (this,0xc,*(int *)ptVar1,type_info::_type_info_dtor_internal_method);
    if ((param_1 & 1) != 0) {
      FUN_00f47380((int)ptVar1);
    }
  }
  return ptVar1;
#endif

// __aulldiv @ 0x? (SporeApp(V2).c:2218203)
undefined8 __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = param_1;
  uVar8 = param_4;
  uVar6 = param_2;
  uVar9 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar8 >> 1;
      uVar9 = uVar9 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar8 = uVar5;
      uVar6 = uVar7;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar9;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}

// __alldiv @ 0x? (SporeApp(V2).c:2218255)
undefined8 __alldiv(uint param_1, uint param_2, uint param_3, uint param_4)
{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar3 = param_1;
  uVar5 = param_3;
  uVar6 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar5 = uVar5 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar6 = uVar7;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar5;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar5)) ||
       ((param_2 <= uVar5 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}

// __allmul @ 0x? (SporeApp(V2).c:2218326)
longlong __allmul(uint param_1, int param_2, uint param_3, int param_4)
{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}

// __ArrayUnwind @ 0x? (SporeApp(V2).c:2218346) [regvars]
void __ArrayUnwind(void *param_1, uint param_2, int param_3, _func_void_void_ptr *param_4)
{
  void *in_stack_ffffffc8;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffc8);
  }
  return;
}

// FUN_011e0b6d @ 0x011e0b6d (SporeApp(V2).c:2218386) [ci_lift, regvars]
void FUN_011e0b6d_ghidra(void)
{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}

// FUN_011e0bd2 @ 0x011e0bd2 (SporeApp(V2).c:2218425) [ci_lift, regvars]
void FUN_011e0bd2_ghidra(void)
{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}

// FUN_011e0c47 @ 0x011e0c47 (SporeApp(V2).c:2218491) [ci_lift, regvars]
void FUN_011e0c47_ghidra(void)
{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0x10),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x1c));
  }
  return;
}

// __alloca_probe_16 @ 0x? (SporeApp(V2).c:2218549) [regvars]
uint __alloca_probe_16(void)
{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}

// __alloca_probe_8 @ 0x? (SporeApp(V2).c:2218568) [regvars]
uint __alloca_probe_8(void)
{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}

// __aulldvrm @ 0x? (SporeApp(V2).c:2218596)
undefined8 __aulldvrm(uint param_1, uint param_2, uint param_3, uint param_4)
{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = param_1;
  uVar8 = param_4;
  uVar6 = param_2;
  uVar9 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar8 >> 1;
      uVar9 = uVar9 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar8 = uVar5;
      uVar6 = uVar7;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar9;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}

// __allrem @ 0x? (SporeApp(V2).c:2218648) [code_label]
undefined8 __allrem(uint param_1, uint param_2, uint param_3, uint param_4)
{
  extern uint LAB_011e0e0d();
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = (int)param_2 < 0;
  if (bVar13) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar12 - param_2;
  }
  uVar11 = (uint)bVar13;
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar13 - param_4;
  }
  uVar3 = param_1;
  uVar4 = param_3;
  uVar8 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar6 = 0;
    if ((int)(uVar11 - 1) < 0) goto LAB_011e0e0d;
  }
  else {
    do {
      uVar10 = uVar9 >> 1;
      uVar4 = uVar4 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar8 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
      uVar8 = uVar7;
      uVar9 = uVar10;
    } while (uVar10 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar4;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar9 = uVar8 + uVar3;
    if (((CARRY4(uVar8,uVar3)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar4)))) {
      bVar13 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar13;
    }
    iVar5 = uVar4 - param_1;
    iVar6 = (uVar9 - param_2) - (uint)(uVar4 < param_1);
    if (-1 < (int)(uVar11 - 1)) goto LAB_011e0e0d;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_011e0e0d: ;
  return CONCAT44(iVar6,iVar5);
}

// __aullrem @ 0x? (SporeApp(V2).c:2218738)
undefined8 __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar3 = param_1;
  uVar4 = param_4;
  uVar9 = param_2;
  uVar10 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar4 >> 1;
      uVar10 = uVar10 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f;
      uVar8 = uVar9 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar4 = uVar5;
      uVar9 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar3) / (ulonglong)uVar10;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}

// ___tmainCRTStartup @ 0x? (SporeApp(V2).c:2218798) [frame, global_type_by_use]
#undef DAT_0171e758
#define DAT_0171e758 (*(code * *)GIMG(0x171e758))
int ___tmainCRTStartup(void)
{
  GHIDRA_FRAME(0x70);
  byte bVar1;
  void *Exchange;
  void *pvVar2;
  BOOL BVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
#define local_6c GHIDRA_FVAR(_STARTUPINFOA, 0x6c)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uStack_c = 0x11e0eec;
  bVar5 = false;
  local_20 = 0;
  local_8 = 0;
  GetStartupInfoA(&local_6c);
  Exchange = StackBase;
  local_8 = 1;
  do {
    pvVar2 = (void *)InterlockedCompareExchange((LONG *)&DAT_0171e750,(LONG)Exchange,0);
    if (pvVar2 == (void *)0x0) {
LAB_011e0f43: ;
      if (DAT_0171e74c == 1) {
        _amsg_exit(0x1f);
      }
      else if (DAT_0171e74c == 0) {
        DAT_0171e74c = 1;
        iVar4 = initterm_e(&DAT_013eb09c,&DAT_013eb0ac);
        if (iVar4 != 0) {
          return 0xff;
        }
      }
      else {
        DAT_016f2638 = 1;
      }
      if (DAT_0171e74c == 1) {
        initterm(&DAT_013cc80c,&DAT_013eb098);
        DAT_0171e74c = 2;
      }
      if (!bVar5) {
        InterlockedExchange((LONG *)&DAT_0171e750,0);
      }
      if ((DAT_0171e758 != (code *)0x0) &&
         (BVar3 = __IsNonwritableInCurrentImage((PBYTE)&DAT_0171e758), BVar3 != 0)) {
        (*DAT_0171e758)(0,2,0);
      }
      pbVar6 = *(byte **)((code *)ghidra_crtdata__acmdln);
      while ((bVar1 = *pbVar6, local_24 = pbVar6, 0x20 < bVar1 || ((bVar1 != 0 && (local_20 != 0))))
            ) {
        if (bVar1 == 0x22) {
          local_20 = (uint)(local_20 == 0);
        }
        iVar4 = _ismbblead((uint)bVar1);
        if (iVar4 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      }
      for (; (*local_24 != 0 && (*local_24 < 0x21)); local_24 = local_24 + 1) {
      }
      DAT_016f2634 = FUN_00f48a20(0x400000,0,(char *)local_24);
      if (DAT_016f2628 != 0) {
        if (DAT_016f2638 == 0) {
          _cexit();
        }
        return DAT_016f2634;
      }
                    // WARNING: Subroutine does not return
      exit(DAT_016f2634);
    }
    if (pvVar2 == Exchange) {
      bVar5 = true;
      goto LAB_011e0f43;
    }
    Sleep(1000);
  } while( true );
}
#undef local_6c
#undef local_24
#undef local_20
#undef uStack_c
#undef local_8
#undef DAT_0171e758
#define DAT_0171e758 (*(undefined4 *)GIMG(0x171e758))

// entry @ 0x? (SporeApp(V2).c:2218883)
void entry(void)
{
  ___security_init_cookie();
  ___tmainCRTStartup();
  return;
}

// __security_check_cookie @ 0x? (SporeApp(V2).c:2218899) [ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 __security_check_cookie(int param_1)
{
  if (param_1 == DAT_015cfe70) {
    return GHIDRA_UNKNOWN_RET;
  }
                    // WARNING: Subroutine does not return
  return (undefined4)___report_gsfailure();
}
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// __SEH_prolog4 @ 0x? (SporeApp(V2).c:2218952) [frame, regvars]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void __SEH_prolog4(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
#define auStack_1c GHIDRA_FARR(uint, [5], 0x1c)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_015cfe70 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}
#undef auStack_1c
#undef local_8
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// __SEH_epilog4 @ 0x? (SporeApp(V2).c:2218981) [regvars]
void __SEH_epilog4(void)
{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}

// FUN_011e122d @ 0x011e122d (SporeApp(V2).c:2218994)
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011e122d(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  except_handler4_common(&DAT_015cfe70,__security_check_cookie,param_1,param_2,param_3,param_4);
  return;
}
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011e1252 @ 0x011e1252 (SporeApp(V2).c:2219007)
undefined4 FUN_011e1252(void)
{
  return 1;
}

// FUN_011e136e @ 0x011e136e (SporeApp(V2).c:2219092)
void FUN_011e136e(void)
{
  return;
}

// FUN_011e1394 @ 0x011e1394 (SporeApp(V2).c:2219104)
void FUN_011e1394(void)
{
  return;
}

// __ValidateImageBase @ 0x? (SporeApp(V2).c:2219130)
BOOL __ValidateImageBase(PBYTE pImageBase)
{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}

// __FindPESection @ 0x? (SporeApp(V2).c:2219147)
PIMAGE_SECTION_HEADER __FindPESection(PBYTE pImageBase, DWORD_PTR rva)
{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}

// __IsNonwritableInCurrentImage @ 0x? (SporeApp(V2).c:2219178) [regvars]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
BOOL __IsNonwritableInCurrentImage(PBYTE pTarget)
{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = FUN_011e122d;
  local_14 = ExceptionList;
  local_c = DAT_015cfe70 ^ 0x1508cf0;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00400000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011e151a @ 0x011e151a (SporeApp(V2).c:2219229)
void FUN_011e151a(void)
{
  errno_t eVar1;
  
  eVar1 = _controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}

// FUN_011e1545 @ 0x011e1545 (SporeApp(V2).c:2219244)
undefined4 FUN_011e1545(void)
{
  return 0;
}

// ___security_init_cookie @ 0x? (SporeApp(V2).c:2219257) [frame]
#undef DAT_015cfe70
#undef DAT_015cfe74
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
#define DAT_015cfe74 (*(undefined4 *)GIMG(0x15cfe74))
void ___security_init_cookie(void)
{
  GHIDRA_FRAME(0x18);
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
#define local_14 GHIDRA_FVAR(LARGE_INTEGER, 0x14)
#define local_c GHIDRA_FVAR(_FILETIME, 0xc)
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  if ((DAT_015cfe70 == 0xbb40e64e) || ((DAT_015cfe70 & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_c);
    uVar4 = local_c.dwHighDateTime ^ local_c.dwLowDateTime;
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_015cfe70 = uVar4 ^ DVar1 ^ DVar2 ^ DVar3 ^ local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_015cfe70 == 0xbb40e64e) {
      DAT_015cfe70 = 0xbb40e64f;
    }
    else if ((DAT_015cfe70 & 0xffff0000) == 0) {
      DAT_015cfe70 = DAT_015cfe70 | DAT_015cfe70 << 0x10;
    }
  }
  DAT_015cfe74 = ~DAT_015cfe70;
  return;
}
#undef local_14
#undef local_c
#undef DAT_015cfe70
#undef DAT_015cfe74
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))
#define DAT_015cfe74 (*(uint *)GIMG(0x15cfe74))

// ___report_gsfailure @ 0x? (SporeApp(V2).c:2219296) [frame, regvars, ret_tailcall, stackref, unknown_ret]
#undef DAT_015cfe70
#undef DAT_015cfe74
#undef _DAT_016f2650
#undef _DAT_016f2654
#undef _DAT_016f265c
#undef _DAT_016f26a8
#undef _DAT_016f2734
#undef _DAT_016f2738
#undef _DAT_016f273c
#undef _DAT_016f2740
#undef _DAT_016f2744
#undef _DAT_016f2748
#undef _DAT_016f274c
#undef _DAT_016f2750
#undef _DAT_016f2754
#undef _DAT_016f2758
#undef _DAT_016f275c
#undef _DAT_016f2764
#undef _DAT_016f2768
#undef _DAT_016f276c
#undef _DAT_016f2770
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
#define DAT_015cfe74 (*(undefined4 *)GIMG(0x15cfe74))
#define _DAT_016f2650 (*(undefined4 *)GIMG(0x16f2650))
#define _DAT_016f2654 (*(undefined4 *)GIMG(0x16f2654))
#define _DAT_016f265c (*(undefined4 *)GIMG(0x16f265c))
#define _DAT_016f26a8 (*(undefined4 *)GIMG(0x16f26a8))
#define _DAT_016f2734 (*(undefined4 *)GIMG(0x16f2734))
#define _DAT_016f2738 (*(undefined4 *)GIMG(0x16f2738))
#define _DAT_016f273c (*(undefined4 *)GIMG(0x16f273c))
#define _DAT_016f2740 (*(undefined4 *)GIMG(0x16f2740))
#define _DAT_016f2744 (*(undefined4 *)GIMG(0x16f2744))
#define _DAT_016f2748 (*(undefined4 *)GIMG(0x16f2748))
#define _DAT_016f274c (*(undefined4 *)GIMG(0x16f274c))
#define _DAT_016f2750 (*(undefined4 *)GIMG(0x16f2750))
#define _DAT_016f2754 (*(undefined4 *)GIMG(0x16f2754))
#define _DAT_016f2758 (*(undefined4 *)GIMG(0x16f2758))
#define _DAT_016f275c (*(undefined4 *)GIMG(0x16f275c))
#define _DAT_016f2764 (*(undefined4 *)GIMG(0x16f2764))
#define _DAT_016f2768 (*(undefined4 *)GIMG(0x16f2768))
#define _DAT_016f276c (*(undefined4 *)GIMG(0x16f276c))
#define _DAT_016f2770 (*(undefined4 *)GIMG(0x16f2770))
undefined4 ___report_gsfailure(void)
{
  GHIDRA_FRAME(0x330);
  undefined4 stack0x00000000;
  undefined4 stack0x00000004;
  undefined4 stack0xfffffffc;
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  UINT uExitCode;
#define local_32c GHIDRA_FVAR(undefined4, 0x32c)
#define local_328 GHIDRA_FVAR(undefined4, 0x328)
  
  _DAT_016f2768 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_016f276c = &stack0x00000004;
  _DAT_016f26a8 = 0x10001;
  _DAT_016f2650 = 0xc0000409;
  _DAT_016f2654 = 1;
  local_32c = DAT_015cfe70;
  local_328 = DAT_015cfe74;
  _DAT_016f265c = unaff_retaddr;
  _DAT_016f2734 = in_GS;
  _DAT_016f2738 = in_FS;
  _DAT_016f273c = in_ES;
  _DAT_016f2740 = in_DS;
  _DAT_016f2744 = unaff_EDI;
  _DAT_016f2748 = unaff_ESI;
  _DAT_016f274c = unaff_EBX;
  _DAT_016f2750 = in_EDX;
  _DAT_016f2754 = in_ECX;
  _DAT_016f2758 = in_EAX;
  _DAT_016f275c = unaff_EBP;
  DAT_016f2760 = unaff_retaddr;
  _DAT_016f2764 = in_CS;
  _DAT_016f2770 = in_SS;
  DAT_016f26a0 = IsDebuggerPresent();
  _crt_debugger_hook(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&ExceptionInfo_014f62b8);
  if (DAT_016f26a0 == 0) {
    _crt_debugger_hook(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  return (undefined4)TerminateProcess(hProcess,uExitCode);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_32c
#undef local_328
#undef DAT_015cfe70
#undef DAT_015cfe74
#undef _DAT_016f2650
#undef _DAT_016f2654
#undef _DAT_016f265c
#undef _DAT_016f26a8
#undef _DAT_016f2734
#undef _DAT_016f2738
#undef _DAT_016f273c
#undef _DAT_016f2740
#undef _DAT_016f2744
#undef _DAT_016f2748
#undef _DAT_016f274c
#undef _DAT_016f2750
#undef _DAT_016f2754
#undef _DAT_016f2758
#undef _DAT_016f275c
#undef _DAT_016f2764
#undef _DAT_016f2768
#undef _DAT_016f276c
#undef _DAT_016f2770
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))
#define DAT_015cfe74 (*(uint *)GIMG(0x15cfe74))

// FUN_011e1720 @ 0x011e1720 (SporeApp(V2).c:2219493)
undefined4 FUN_011e1720(void)
{
  return DAT_015cfe8c;
}

// FUN_011e1726 @ 0x011e1726
/* GHIDRA-STUB: body failed to compile as C: 'string' undeclared (first use in this function) @@ pFVar1 = GetProcAddress(hModule,s_nvapi_QueryInterface_0172000a); */
undefined8 FUN_011e1726_ghidra(undefined4 param_1, undefined4 param_2)
{
  ghidra_unimplemented("FUN_011e1726_ghidra");
  return (undefined8)0;
}
#if 0
  HMODULE hModule;
  FARPROC pFVar1;
  code *pcVar2;
  int iVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  
  hModule = LoadLibraryA(s_nvapi_dll_01720000);
  DAT_015cfe88 = 0xfffffffe;
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_nvapi_QueryInterface_0172000a);
    if (pFVar1 != (FARPROC)0x0) {
      pcVar2 = (code *)(*pFVar1)(&DAT_0150e828);
      if (pcVar2 != (code *)0x0) {
        iVar3 = (*pcVar2)();
        if (-1 < iVar3) {
          DAT_015cfe88 = 0;
          DAT_015cfe8c = 0xfffffffd;
          for (ppuVar5 = &PTR_FUN_015cfe90; ppuVar5[1] != (undefined *)0x0; ppuVar5 = ppuVar5 + 2) {
            puVar4 = (undefined *)(*pFVar1)(ppuVar5[1]);
            if (puVar4 != (undefined *)0x0) {
              *ppuVar5 = puVar4;
            }
          }
          goto LAB_011e179f;
        }
      }
    }
    DAT_015cfe88 = 0xffffffff;
  }
LAB_011e179f:
  return CONCAT44(param_2,DAT_015cfe88);
#endif

// thunk_FUN_011e1720 @ 0x?
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ uVar1 = (*_DAT_015cfeb8)(); */
undefined4 thunk_FUN_011e1720(void)
{
  ghidra_unimplemented("thunk_FUN_011e1720");
  return (undefined4)0;
}
#if 0
  undefined4 uVar1;
  
                    // WARNING: Could not recover jumptable at 0x011e17c4. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*_DAT_015cfeb8)();
  return uVar1;
#endif

// thunk_FUN_011e1720 @ 0x?
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ uVar1 = (*_DAT_015cfec0)(); */
undefined4 thunk_FUN_011e1720_dup2(void)
{
  ghidra_unimplemented("thunk_FUN_011e1720_dup2");
  return (undefined4)0;
}
#if 0
  undefined4 uVar1;
  
                    // WARNING: Could not recover jumptable at 0x011e17ca. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*_DAT_015cfec0)();
  return uVar1;
#endif

// FUN_011e1b30 @ 0x011e1b30 (SporeApp(V2).c:2219570) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011e1b30_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  BOOL BVar1;
#define local_98 GHIDRA_FVAR(_OSVERSIONINFOA, 0x98)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_98;
  local_98.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_98);
  if (BVar1 != 0) {
    return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_98);
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)&local_98);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_98
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011e1ba0 @ 0x011e1ba0
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ iVar1 = (*this)(0,0,local_1ac); */
undefined4 FUN_011e1ba0_ghidra(void *this, undefined4 *param_1, undefined4 param_2)
{
  ghidra_unimplemented("FUN_011e1ba0_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  HDC hdc;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  int iVar2;
  code *pcVar3;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [4];
  CHAR aCStack_1b8 [12];
  undefined4 local_1ac [37];
  byte bStack_118;
  uint uStack_14;
  uint local_4;
  
  local_4 = DAT_015cfe70 ^ (uint)&local_1c4;
  *param_1 = 0;
  local_1c4 = param_2;
  *unaff_EBX = 0;
  memset(local_1ac,0,0x1a8);
  iVar2 = 0;
  pcVar3 = (code *)0x0;
  local_1ac[0] = 0x1a8;
  iVar1 = (*this)(0,0,local_1ac);
  while ((iVar1 != 0 && ((bStack_118 & 4) == 0))) {
    iVar2 = iVar2 + 1;
    iVar1 = (*this)(0,iVar2,auStack_1bc,0);
  }
  hdc = CreateDCA((LPCSTR)0x0,aCStack_1b8,(LPCSTR)0x0,(DEVMODEA *)0x0);
  if (hdc != (HDC)0x0) {
    iVar2 = (*pcVar3)(&stack0xfffffe30);
    if (-1 < iVar2) {
      DeleteDC(hdc);
      *param_1 = unaff_ESI;
      *unaff_EBX = uStack_1c0;
      __security_check_cookie(uStack_14 ^ (uint)&stack0xfffffe2c);
      return;
    }
    DeleteDC(hdc);
  }
  __security_check_cookie(uStack_14 ^ (uint)&stack0xfffffe2c);
  return;
#endif

// FUN_011e1ca0 @ 0x011e1ca0 (SporeApp(V2).c:2219639) [frame]
undefined4 FUN_011e1ca0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x190);
  HDC hdc;
  int iVar1;
#define local_190 GHIDRA_FARR(CHAR, [80], 0x190)
#define local_140 GHIDRA_FARR(CHAR, [4], 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
  
  local_190[0] = '\x10';
  local_190[1] = '\0';
  local_190[2] = '\0';
  local_190[3] = '\0';
  local_190[4] = '4';
  local_190[5] = '\x01';
  local_190[6] = '@';
  local_190[7] = '\0';
  local_190[8] = '\0';
  local_190[9] = '\0';
  local_190[10] = '\0';
  local_190[0xb] = '\0';
  local_190[0xc] = '\0';
  local_190[0xd] = '\0';
  local_190[0xe] = '\0';
  local_190[0xf] = '\0';
  local_190[0x10] = '@';
  local_190[0x11] = '\0';
  local_190[0x12] = '\0';
  local_190[0x13] = '\0';
  local_190[0x14] = '\x01';
  local_190[0x15] = '\0';
  local_190[0x16] = '\0';
  local_190[0x17] = '\0';
  memset(local_140,0,0x140);
  hdc = CreateDCA("DISPLAY",(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
  iVar1 = ExtEscape(hdc,0x7306,0x50,local_190,0x140,local_140);
  DeleteDC(hdc);
  if (iVar1 == 0) {
    *param_1 = local_13c;
    return 1;
  }
  return 0;
}
#undef local_190
#undef local_140
#undef local_13c

// FUN_011e1d50 @ 0x011e1d50
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar2' @@ iVar4 = (*pFVar2)(&local_234); */
uint FUN_011e1d50_ghidra(void)
{
  ghidra_unimplemented("FUN_011e1d50_ghidra");
  return (uint)0;
}
#if 0
  HMODULE pHVar1;
  FARPROC pFVar2;
  FARPROC pFVar3;
  int iVar4;
  undefined4 *unaff_retaddr;
  HMODULE local_248;
  HMODULE local_244;
  undefined4 local_240;
  FARPROC local_238;
  HMODULE local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 *local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_144;
  undefined4 local_140;
  
  local_248 = (HMODULE)0x0;
  local_240 = 0;
  pHVar1 = LoadLibraryA("user32.dll");
  local_244 = pHVar1;
  if (pHVar1 == (HMODULE)0x0) {
    printf("ERROR: Could Not Load user32.dll\n");
    return 0;
  }
  local_238 = GetProcAddress(pHVar1,"EnumDisplayDevicesA");
  if (local_238 == (FARPROC)0x0) {
    FreeLibrary(pHVar1);
    printf("ERROR: Could Not Find Required procs in user32.dll\n");
    return 0;
  }
  pHVar1 = LoadLibraryA("gdi32.dll");
  if (pHVar1 == (HMODULE)0x0) {
    printf("ERROR: Could Not Load gdi32.dll\n");
    return 0;
  }
  pFVar2 = GetProcAddress(pHVar1,"D3DKMTEscape");
  pFVar3 = GetProcAddress(pHVar1,"D3DKMTOpenAdapterFromHdc");
  if ((pFVar2 != (FARPROC)0x0) && (pFVar3 != (FARPROC)0x0)) {
    iVar4 = FUN_011e1ba0(local_238,&local_248,pFVar3);
    if (iVar4 == 0) {
      memset(&local_218,0,0x218);
      local_144 = 0x140;
      local_140 = 0x140;
      local_230 = 0;
      local_228 = 0;
      local_21c = 0;
      local_224 = &local_218;
      local_218 = 0x80;
      local_214 = 0x10000;
      local_210 = 0x3000003;
      local_198 = 0x50;
      local_194 = 0x10;
      local_190 = 0x400134;
      local_18c = 0;
      local_188 = 0;
      local_184 = 0x40;
      local_180 = 1;
      local_234 = local_248;
      local_220 = 0x218;
      local_22c = 0;
      iVar4 = (*pFVar2)(&local_234);
      if (-1 < iVar4) {
        *unaff_retaddr = local_140;
      }
      FreeLibrary(local_248);
      FreeLibrary(pHVar1);
      return (uint)(-1 < iVar4);
    }
    FreeLibrary(local_244);
    FreeLibrary(pHVar1);
    printf("ERROR: Could Not Get Primary Adapter Handle\n");
    return 0;
  }
  printf("ERROR: \n");
  if (pFVar2 == (FARPROC)0x0) {
    printf("\tCould Not Find D3DKMTEscape in gdi32.dll\n");
  }
  if (pFVar3 == (FARPROC)0x0) {
    printf("\tCould Not Find D3DKMTOpenAdapterFromHdc in gdi32.dll\n");
  }
  return 0x80004005;
#endif

// FUN_011e1fa0 @ 0x011e1fa0 (SporeApp(V2).c:2219786) [frame]
int FUN_011e1fa0(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = FUN_011e1b30();
  if (iVar1 == 1) {
    uVar2 = FUN_011e1d50();
  }
  else {
    uVar2 = FUN_011e1ca0(&local_4);
  }
  if ((uVar2 == 0) || (local_4 == 0)) {
    local_4 = 1;
  }
  return local_4;
}
#undef local_4

// FUN_011e2000 @ 0x011e2000 (SporeApp(V2).c:2219874)
undefined4 FUN_011e2000(undefined4 param_1)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_016f2974 + 1;
  bVar2 = DAT_016f2974 == 0;
  DAT_016f2974 = iVar1;
  if (bVar2) {
    FUN_011eaa50();
  }
  return param_1;
}

// FUN_011e2030 @ 0x011e2030 (SporeApp(V2).c:2219891)
void FUN_011e2030(void)
{
  DAT_016f2974 = DAT_016f2974 + -1;
  if (DAT_016f2974 == 0) {
    FUN_011eaa80();
    return;
  }
  return;
}

// FUN_011e2050 @ 0x011e2050 (SporeApp(V2).c:2219904)
undefined4 FUN_011e2050(undefined4 param_1)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_016f2978 + 1;
  bVar2 = DAT_016f2978 == 0;
  DAT_016f2978 = iVar1;
  if (bVar2) {
    FUN_011eaaa0();
  }
  return param_1;
}

// FUN_011e2080 @ 0x011e2080 (SporeApp(V2).c:2219921)
void FUN_011e2080(void)
{
  DAT_016f2978 = DAT_016f2978 + -1;
  if (DAT_016f2978 == 0) {
    FUN_011eaad0();
    return;
  }
  return;
}

// FUN_011e21b0 @ 0x011e21b0 (SporeApp(V2).c:2219979) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_011e21b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  local_4 = &PTR_LAB_0140a578;
  puVar1 = (undefined4 *)FUN_011e3e70((int *)&local_4);
  local_4 = &PTR_LAB_0140a578;
  return (undefined4)rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar1,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_011e21e0 @ 0x011e21e0 (SporeApp(V2).c:2219994) [vcall_this]
void FUN_011e21e0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = Types_5f28d0(*(int *)(*(int *)this + 0x34));
  if (*(int *)**(undefined4 **)(iVar1 + 8) != param_1[5]) {
    do {
      iVar2 = iVar2 + 1;
      iVar1 = Types_5f28d0(*(int *)(*(int *)this + 0x34));
    } while (**(int **)(*(int *)(iVar1 + 8) + iVar2 * 4) != param_1[5]);
  }
  *(int *)((int)this + 0x18) = *param_1;
  iVar1 = Types_5f28d0(*(int *)(*(int *)this + 0x34));
  (**(code **)(*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) + 4))((void *)(*(int *)(iVar1 + 8) + iVar2 * 4), *param_1,this);
  return;
}

// FUN_011e22a0 @ 0x011e22a0 (SporeApp(V2).c:2220039)
void FUN_011e22a0(int param_1)
{
  ExternalArenas_5f28f0(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  return;
}

// FUN_011e22b0 @ 0x011e22b0 (SporeApp(V2).c:2220048) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011e22b0_ghidra(int param_1)
{
  return (undefined4)Subreferences(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011e22c0 @ 0x011e22c0 (SporeApp(V2).c:2220057) [ci_lift, frame, unknown_ret]
undefined4 FUN_011e22c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this;
  undefined4 *puVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  local_4 = &PTR_LAB_0140a578;
  puVar1 = (undefined4 *)FUN_011e3e70((int *)&local_4);
  this = (void *)*puVar1;
  piVar2 = rw_core_arena_rw_ArenaTypeRegistry_Find(this,param_1);
  if (piVar2 == (int *)0x0) {
    FUN_011eb110(this,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_011e2300 @ 0x011e2300 (SporeApp(V2).c:2220077)
undefined4 FUN_011e2300(void *this, uint param_1)
{
  int iVar1;
  
  iVar1 = ExternalArenas_5f28f0(*(int *)((int)this + 0x34));
  return *(undefined4 *)
          (*(int *)(*(int *)(iVar1 + 8) + (param_1 >> 0x16) * 4) + (param_1 & 0x3fffff) * 0x18);
}

// FUN_011e2330 @ 0x011e2330 (SporeApp(V2).c:2220089)
undefined4 FUN_011e2330(undefined **param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  do {
    if (param_1[0x2a] == (undefined *)0x0) {
      return 0;
    }
    puVar3 = param_1[0x2a] + -1;
    param_1[0x2a] = puVar3;
    puVar1 = (undefined4 *)(*(int *)(param_1[0x1e] + 0x30) + (int)puVar3 * 0x18);
    iVar2 = puVar1[5];
  } while (iVar2 == 0);
  param_1 = &PTR_LAB_0140a578;
  puVar4 = (undefined4 *)FUN_011e3e70((int *)&param_1);
  param_1 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar4,iVar2);
  if ((code *)piVar5[4] != (code *)0x0) {
    (*(code *)piVar5[4])(*puVar1);
  }
  return 1;
}

// FUN_011e23a0 @ 0x011e23a0 (SporeApp(V2).c:2220119)
undefined4 FUN_011e23a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x24);
}

// FUN_011e2690 @ 0x011e2690 (SporeApp(V2).c:2220314) [ci_lift, ramvar, regvars, unknown_ret, vcall_this]
undefined4 FUN_011e2690_ghidra(int param_1)
{
  extern int * piRam000000e0;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x124);
  do {
    if (*piVar2 != 0) {
      (**(code **)(**(int **)(param_1 + 0xe0) + 8))((void *)(*(int *)(param_1 + 0xe0)), (int *)(param_1 + 0x124));
      break;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 4);
  FUN_011eab70((int *)(param_1 + 0xb0));
  sym_1DynamicArenaSubreferencesData((undefined4 *)(param_1 + 0xe4));
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0xc;
  }
  uVar1 = 0;
  piVar2 = (int *)(iVar3 + 0x30);
  do {
    if (*piVar2 != 0) {
      if (iVar3 == 0) {
        (**(code **)(*piRam000000e0 + 8))((void *)(piRam000000e0), 0x30,unaff_ESI);
        return GHIDRA_UNKNOWN_RET;
      }
      (**(code **)(**(int **)(iVar3 + 0xd4) + 8))((void *)(*(int *)(iVar3 + 0xd4)), (int *)(iVar3 + 0x30));
      return GHIDRA_UNKNOWN_RET;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011e26f0 @ 0x011e26f0 (SporeApp(V2).c:2220359)
void FUN_011e26f0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = Subreferences(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  iVar1 = param_1 + 0xe4;
  uVar3 = FUN_011eb170(iVar1);
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  iVar2 = Subreferences(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  uVar3 = FUN_011eb160(iVar1);
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  iVar2 = Subreferences(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  uVar3 = FUN_011eb150(iVar1);
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  iVar2 = ExternalArenas_5f28f0(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  uVar3 = FUN_011eb160(iVar1);
  *(undefined4 *)(*(int *)(iVar2 + 8) + 8) = uVar3;
  return;
}

// FUN_011e2760 @ 0x011e2760 (SporeApp(V2).c:2220384) [ci_lift, frame, vcall_unknown_this]
void FUN_011e2760_ghidra(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = param_2;
  iVar5 = 0;
  iVar2 = *(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0x7c);
  if (*(code **)(param_2 + 0x2c) == (code *)0x0) {
    (**(code **)(param_2 + 0x30))(0,0,iVar2,*(undefined4 *)(param_2 + 0x34));
  }
  else {
    (**(code **)(param_2 + 0x2c))(0,0,iVar2);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar5);
      uStack_18 = *puVar4;
      uStack_14 = puVar4[1];
      uStack_10 = puVar4[2];
      uStack_c = puVar4[3];
      iStack_8 = puVar4[4];
      iStack_4 = puVar4[5];
      iVar6 = 0;
      iVar2 = Types_5f28d0(*(int *)(param_1 + 0x34));
      if (*(int *)**(undefined4 **)(iVar2 + 8) != iStack_4) {
        do {
          iVar6 = iVar6 + 1;
          iVar2 = Types_5f28d0(*(int *)(param_1 + 0x34));
        } while (**(int **)(*(int *)(iVar2 + 8) + iVar6 * 4) != iStack_4);
      }
      uStack_18 = uStack_14;
      uStack_14 = 0;
      iStack_8 = iVar6;
      if (*(code **)(uVar1 + 0x2c) == (code *)0x0) {
        (**(code **)(uVar1 + 0x30))(&uStack_18,0x18,0,*(undefined4 *)(uVar1 + 0x34));
      }
      else {
        (**(code **)(uVar1 + 0x2c))(&uStack_18,0x18,0);
      }
      param_2 = param_2 + 1;
      iVar5 = iVar5 + 0x18;
    } while (param_2 < *(uint *)(param_1 + 0x24));
  }
  *(uint *)(uVar1 + 0x7c) = *(int *)(uVar1 + 0x7c) + 3U & 0xfffffffc;
  *(uint *)(uVar1 + 0xc0) = *(int *)(uVar1 + 0xc0) + 3U & 0xfffffffc;
  uVar3 = *(uint *)(uVar1 + 0xc4);
  if (uVar3 < 5) {
    uVar3 = 4;
  }
  *(uint *)(uVar1 + 0xc4) = uVar3;
  iVar5 = *(int *)(param_1 + 0x24) * 0x18;
  *(int *)(uVar1 + 0x7c) = *(int *)(uVar1 + 0x7c) + iVar5;
  uVar3 = *(uint *)(uVar1 + 0xc4);
  iVar2 = *(int *)(uVar1 + 0xc0);
  *(int *)(uVar1 + 0xc0) = iVar2;
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  *(uint *)(uVar1 + 0xc4) = uVar3;
  *(int *)(uVar1 + 0xc0) = iVar2 + iVar5;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef iStack_8
#undef iStack_4

// FUN_011e28e0 @ 0x011e28e0 (SporeApp(V2).c:2220462) [frame]
undefined4 FUN_011e28e0(void *this, undefined **param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined **ppuVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  ppuVar2 = param_1;
  if (*(undefined ***)((int)this + 0x24) <= param_1) {
    return 0;
  }
  iVar7 = *(int *)((int)this + 0x30);
  iVar8 = (int)param_1 * 0x18;
  iVar1 = *(int *)(iVar7 + 0x14 + iVar8);
  param_1 = &PTR_LAB_0140a578;
  puVar4 = (undefined4 *)FUN_011e3e70((int *)&param_1);
  param_1 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar4,iVar1);
  piVar3 = param_2;
  param_2[1] = *(int *)(iVar7 + iVar8);
  piVar6 = (int *)ArenaAccumulateResourceForExportedObject(local_20,*(undefined4 **)((int)this + 0x30) + (int)ppuVar2 * 6,
                               *(undefined4 **)((int)this + 0x30));
  piVar3[2] = *piVar6;
  piVar3[3] = piVar6[1];
  piVar3[4] = piVar6[2];
  piVar3[5] = piVar6[3];
  piVar6 = (int *)ArenaAccumulateResourceDescriptorForExportedObject(local_20,*(int *)((int)this + 0x30) + iVar8,
                               *(int *)((int)this + 0x30));
  piVar9 = piVar3 + 6;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar9 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  }
  if (piVar5 != (int *)0x0) {
    *piVar3 = *piVar5;
    return 1;
  }
  *piVar3 = 0;
  return 1;
}
#undef local_20

// FUN_011e2b30 @ 0x011e2b30 (SporeApp(V2).c:2220594)
void FUN_011e2b30(void *this, uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((int)this + 4);
  uVar3 = RwHash32UInt32(*param_2,-0x7ee3623b);
  uVar3 = uVar3 % uVar1;
  uVar2 = *(uint *)(*(int *)this + uVar3 * 8);
  while ((*param_2 != uVar2 && (uVar2 != 0xffffffff))) {
    uVar3 = uVar3 + 1;
    if (uVar3 == uVar1) {
      uVar3 = 0;
    }
    uVar2 = *(uint *)(*(int *)this + uVar3 * 8);
  }
  param_1[1] = uVar1;
  *param_1 = uVar3;
  return;
}

// FUN_011e2b90 @ 0x011e2b90 (SporeApp(V2).c:2220619) [code_label]
void FUN_011e2b90(void *this, uint param_1, uint param_2)
{
  extern uint LAB_011e2c19();
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1;
  uVar5 = param_1;
while (true) {
    uVar4 = uVar4 + 1;
    if (uVar4 == param_2) {
      uVar4 = 0;
    }
    if ((uVar4 == param_1) || (uVar2 = *(uint *)(*(int *)this + uVar4 * 8), uVar2 == 0xffffffff)) {
      iVar1 = *(int *)this;
      *(undefined4 *)(iVar1 + uVar5 * 8) = 0xffffffff;
      *(undefined4 *)(iVar1 + 4 + uVar5 * 8) = 0;
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
      return;
    }
    uVar3 = *(uint *)((int)this + 4);
    uVar2 = RwHash32UInt32(uVar2,-0x7ee3623b);
    uVar2 = uVar2 % uVar3;
    uVar3 = uVar5 + 1;
    if (uVar3 == param_2) {
      uVar3 = 0;
    }
    if (!(uVar4 < uVar3)) {
      if (uVar3 <= uVar2) goto LAB_011e2c19;
      goto LAB_011e2c1d;
    }
    if (uVar2 < uVar3) {
  LAB_011e2c19: ;
      if (uVar4 < uVar2) {
  LAB_011e2c1d: ;
        iVar1 = *(int *)this;
        *(undefined4 *)(iVar1 + uVar5 * 8) = *(undefined4 *)(iVar1 + uVar4 * 8);
        *(undefined4 *)(iVar1 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
        uVar5 = uVar4;
      }
    }
}
}

// FUN_011e2c60 @ 0x011e2c60 (SporeApp(V2).c:2220668)
uint FUN_011e2c60(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 0x1c);
  uVar3 = FUN_011eb490((void *)(iVar2 + 0xe4));
  FUN_011e26f0(iVar2);
  puVar1 = (undefined4 *)(*(int *)(*(int *)(*(int *)((int)this + 8) + 8) + 8) + uVar3 * 0x18);
  *puVar1 = param_1;
  puVar1[1] = 0;
  puVar1[5] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1 = (undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x14) + uVar3 * 8);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  return uVar3 | 0x800000;
}

// FUN_011e2cd0 @ 0x011e2cd0 (SporeApp(V2).c:2220692)
void FUN_011e2cd0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 1;
  param_1[3] = 1;
  param_1[5] = 1;
  param_1[4] = 0;
  param_1[7] = 1;
  param_1[6] = 0;
  param_1[1] = 1;
  *param_1 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 1;
  param_1[0x13] = 1;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 1;
  param_1[0x14] = 0;
  param_1[0x17] = 1;
  param_1[0x16] = 0;
  param_1[0x11] = 1;
  param_1[0x10] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = &PTR_PTR_015d034c;
  return;
}

// FUN_011e2e40 @ 0x011e2e40 (SporeApp(V2).c:2220807) [ci_lift, vcall_unknown_this]
void FUN_011e2e40_ghidra(void *this, undefined4 *param_1)
{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (this == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)this + -0xc;
  }
  iVar9 = 0;
  while( true ) {
    if (this == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)this + -0xc;
    }
    iVar3 = Types_5f28d0(*(int *)(*(int *)(iVar3 + 0x78) + 0x34));
    if (**(int **)(*(int *)(iVar3 + 8) + iVar9 * 4) == param_1[5]) break;
    iVar9 = iVar9 + 1;
  }
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + -0xc;
  }
  iVar3 = Types_5f28d0(*(int *)(*(int *)(iVar3 + 0x78) + 0x34));
  puVar1 = *(uint **)(*(int *)(iVar3 + 8) + iVar9 * 4);
  uVar4 = *puVar1;
  param_1[5] = uVar4;
  if ((0x1002f < uVar4) && (uVar4 < 0x10040)) {
    if ((uVar4 < 0x10030) || (0x1003f < uVar4)) {
      iVar5 = 0;
    }
    else {
      iVar5 = uVar4 - 0x1002f;
    }
    iVar3 = *(int *)((int)this + iVar5 * 8 + 0x40);
    puVar6 = (undefined4 *)(*(int *)((int)this + iVar5 * 4 + 0x30) + iVar3);
    puVar10 = puVar6;
    if (1 < (uint)param_1[3]) {
      uVar4 = param_1[3] - 1;
      puVar10 = (undefined4 *)((uint)(uVar4 + (int)puVar6) & ~uVar4);
    }
    uVar4 = param_1[2];
    if (uVar4 != 0) {
      puVar8 = (undefined4 *)*param_1;
      puVar11 = puVar10;
      for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    *(undefined1 **)((int)this + iVar9 * 8 + 0x40) =
         (undefined1 *)((int)puVar10 + iVar3 + (param_1[2] - (int)puVar6));
    return;
  }
  uVar4 = *(uint *)(iVar5 + 0x7c);
  if (1 < (uint)param_1[3]) {
    uVar7 = param_1[3] - 1;
    uVar4 = uVar4 + uVar7 & ~uVar7;
  }
  param_1[1] = uVar4;
  iVar9 = *(int *)(iVar5 + 0x7c);
  *(uint *)(iVar5 + 0x7c) = uVar4;
  iVar9 = uVar4 - iVar9;
  *(undefined4 *)(iVar5 + 0xc0) = param_1[1];
  *(undefined4 *)(iVar5 + 0xc4) = *(undefined4 *)(iVar5 + 0xc4);
  uVar2 = *param_1;
  if (*(code **)((int)this + 0x20) == (code *)0x0) {
    (**(code **)((int)this + 0x24))(uVar2,param_1[2],iVar9,*(undefined4 *)((int)this + 0x28));
  }
  else {
    (**(code **)((int)this + 0x20))(uVar2,param_1[2],iVar9);
  }
  iVar9 = param_1[2];
  *(int *)(iVar5 + 0x7c) = *(int *)(iVar5 + 0x7c) + iVar9;
  uVar4 = *(uint *)(iVar5 + 0xc4);
  iVar3 = *(int *)(iVar5 + 0xc0);
  *(int *)(iVar5 + 0xc0) = iVar3;
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  *(uint *)(iVar5 + 0xc4) = uVar4;
  *(int *)(iVar5 + 0xc0) = iVar3 + iVar9;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  (*(code *)puVar1[2])(uVar2,param_1[1],iVar5);
  return;
}

// FUN_011e2fe0 @ 0x011e2fe0 (SporeApp(V2).c:2220918)
undefined4 * FUN_011e2fe0(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = &PTR_PTR_015d0348;
  FUN_011e2cd0(param_1 + 3);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = param_1 + 0x1e;
  param_1[0x21] = param_1 + 0x27;
  param_1[0x22] = param_1 + 0x28;
  param_1[0x23] = param_1 + 0x29;
  param_1[0x24] = param_1 + 0x2a;
  param_1[0x25] = param_1 + 0xb;
  param_1[0x26] = param_1;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 1;
  param_1[0x32] = 0;
  param_1[0x33] = 1;
  param_1[0x34] = 0;
  param_1[0x35] = 1;
  param_1[0x36] = 0;
  param_1[0x37] = 1;
  param_1[0x30] = 0;
  param_1[0x31] = 1;
  uVar1 = rw_atom_singleton_get();
  param_1[0x38] = uVar1;
  FUN_011eb410(param_1 + 0x39,uVar1);
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x49] = 0;
  uVar1 = rw_atom_singleton_get();
  Initialize_5fbad0(param_1 + 0x2c,uVar1);
  param_1[0x1b] = param_1 + 0x2c;
  return param_1;
}

// FUN_011e3100 @ 0x011e3100 (SporeApp(V2).c:2220970) [frame]
#undef _DAT_016f2984
#undef _DAT_016f2988
#undef _DAT_016f298c
#define _DAT_016f2984 (*(undefined4 *)GIMG(0x16f2984))
#define _DAT_016f2988 (*(undefined4 *)GIMG(0x16f2988))
#define _DAT_016f298c (*(undefined4 *)GIMG(0x16f298c))
undefined * FUN_011e3100(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  uVar2 = DAT_016f4990;
  if ((DAT_016f4990 & 1) == 0) {
    uVar2 = DAT_016f4990 | 1;
    puVar1 = &DAT_016f2990;
    iVar3 = 0x400;
    DAT_016f4990 = uVar2;
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((uVar2 & 2) == 0) {
    DAT_016f4990 = uVar2 | 2;
    puVar1 = (undefined4 *)sym_0BufferPolicyDetails(local_8,&DAT_016f2990,0x400);
    _DAT_016f2984 = *puVar1;
    _DAT_016f2988 = puVar1[1];
    _DAT_016f298c = 0;
  }
  return &DAT_016f2984;
}
#undef local_8
#undef _DAT_016f2984
#undef _DAT_016f2988
#undef _DAT_016f298c

// FUN_011e3190 @ 0x011e3190 (SporeApp(V2).c:2221003) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_011e3190_ghidra(int *param_1, int param_2, int param_3, undefined4 param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_011e3279();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_a0 GHIDRA_FARR(int, [9], 0xa0)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(int, [8], 0x60)
#define local_40 GHIDRA_FARR(undefined4, [8], 0x40)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_a0[0] = 0x98;
  local_a0[2] = 0;
  local_a0[3] = 1;
  local_a0[4] = 0;
  local_a0[5] = 1;
  local_a0[6] = 0;
  local_a0[7] = 1;
  local_a0[1] = 4;
  if (param_3 == 0) {
    piVar3 = (int *)FUN_011e49d0(local_a0 + 8,*(int *)(param_5 + 4));
    Y_BaseResourceDescriptors(local_a0,piVar3);
    iVar4 = 0;
    if (*(int *)(param_5 + 4) != 0) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(param_5 + 8) + iVar4 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          iVar2 = *(int *)*puVar1;
          if (iVar2 == 0x10005) {
            piVar3 = (int *)FUN_011e49d0(local_a0 + 8,puVar1[1]);
          }
          else if (iVar2 == 0x10006) {
            piVar3 = (int *)GetResourceDescriptor_5f3240(local_60,puVar1[1]);
          }
          else if (iVar2 == 0x10007) {
            piVar3 = (int *)GetResourceDescriptor_5f3350(local_40);
          }
          else {
            if (iVar2 != 0x10008) goto LAB_011e3279;
            piVar3 = (int *)GetResourceDescriptor_5f33f0(local_20);
          }
          Y_BaseResourceDescriptors(local_a0,piVar3);
        }
LAB_011e3279: ;
        iVar4 = iVar4 + 1;
      } while (iVar4 != *(int *)(param_5 + 4));
    }
    Y_BaseResourceDescriptors(local_a0,param_6);
  }
  local_a0[8] = param_2 * 0x18;
  local_7c = 4;
  local_78 = 0;
  local_74 = 1;
  local_70 = 0;
  local_6c = 1;
  local_68 = 0;
  local_64 = 1;
  Y_BaseResourceDescriptors(local_a0,local_a0 + 8);
  piVar3 = local_a0;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_1 = *piVar3;
    piVar3 = piVar3 + 1;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a0
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_40
#undef local_20

// FUN_011e3300 @ 0x011e3300 (SporeApp(V2).c:2221081) [frame]
undefined4 FUN_011e3300(void *this, undefined4 *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = (int *)((int)this + 0x24);
  local_8 = *(int *)((int)this + 0x30) + *(int *)((int)this + 0x20) * 0x18;
  local_10 = *(int *)((int)this + 0x30) + *local_c * 0x18;
  AddResourceToArena(param_1,param_3,param_2,&local_10);
  return local_4;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e3350 @ 0x011e3350 (SporeApp(V2).c:2221099) [frame, vcall_this]
undefined4 FUN_011e3350(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint uVar2;
  int iVar3;
  void **ppvVar4;
  undefined4 *puVar5;
#define local_30 GHIDRA_FARR(void *, [4], 0x30)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  local_30[3] = (void *)0x1;
  local_1c = (undefined **)0x1;
  local_14 = 1;
  local_30[1] = (void *)0x1;
  uVar2 = 0;
  local_30[2] = (void *)0x0;
  local_20 = 0;
  local_18 = 0;
  local_30[0] = (void *)0x0;
  *(void **)(param_1 + 0x78) = this;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  ppvVar4 = local_30;
  puVar5 = (undefined4 *)(param_1 + 0xc0);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *ppvVar4;
    ppvVar4 = ppvVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (*(int *)((int)this + 0x24) != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(*(int *)((int)this + 0x30) + 4 + iVar3) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar2 < *(uint *)((int)this + 0x24));
  }
  local_c = rw_sections_size_from(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 0x98;
  uVar2 = *(uint *)(param_1 + 0xc4);
  piVar1 = (int *)(param_1 + 0xc0);
  iVar3 = *piVar1;
  *piVar1 = iVar3;
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  *(uint *)(param_1 + 0xc4) = uVar2;
  *piVar1 = iVar3 + 0x98;
  FUN_011e26f0(param_1);
  local_20 = param_1 + 0xb0;
  local_1c = &PTR_PTR_015d034c;
  if (*(undefined ***)(param_1 + 0xbc) != (undefined **)0x0) {
    local_1c = *(undefined ***)(param_1 + 0xbc);
  }
  local_8 = 0;
  local_10 = 0x98;
  local_4 = 4;
  local_14 = param_1;
  local_30[0] = this;
  local_30[1] = (void *)Types_5f28d0(*(int *)((int)this + 0x34));
  local_30[2] = (void *)ExternalArenas_5f28f0(*(int *)((int)this + 0x34));
  local_30[3] = (void *)Subreferences(*(int *)((int)this + 0x34));
  *(void ***)((int)this + 0x3c) = local_30;
  (**(code **)(**(int **)((int)this + 0x34) + 4))((void *)(*(int *)((int)this + 0x34)), *(int **)((int)this + 0x34),local_30);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + local_8;
  uVar2 = *(uint *)(param_1 + 0xc4);
  iVar3 = *piVar1;
  *piVar1 = iVar3;
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  *piVar1 = iVar3 + local_8;
  *(uint *)(param_1 + 0xc4) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = 0;
  return 1;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e34d0 @ 0x011e34d0 (SporeApp(V2).c:2221187) [ci_lift, frame]
undefined4 FUN_011e34d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *this;
  uint uVar6;
  int *piVar7;
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(uint, [4], 0x60)
#define local_50 GHIDRA_FARR(int, [8], 0x50)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar6 = 0;
  if (((*(char *)((int)param_1 + 0xac) == '\0') &&
      (*(uint *)(*(int *)((int)param_1 + 0x78) + 0x24) <= *(uint *)((int)param_1 + 0xa8))) &&
     (*(int *)((int)param_1 + 0xb4) != 0)) {
    local_68 = 0;
    local_64 = 1;
    Vec38_CtorCopy(local_50,&local_68);
    piVar7 = local_50;
    piVar2 = (int *)rw_atom_singleton_get();
    FUN_011eaf70(local_60,(int *)((int)param_1 + 0xb0),piVar2,piVar7);
    FUN_011e3300(*(void **)((int)param_1 + 0x78),local_60,0x10010,local_50);
    *(undefined1 *)((int)param_1 + 0xac) = 1;
    uVar6 = local_60[0];
  }
  uVar1 = *(uint *)((int)param_1 + 0xa8);
  if (*(uint *)(*(int *)((int)param_1 + 0x78) + 0x24) <= uVar1) {
    *(uint *)((int)param_1 + 0x7c) = *(int *)((int)param_1 + 0x7c) + 3U & 0xfffffffc;
    *(uint *)((int)param_1 + 0xc0) = *(int *)((int)param_1 + 0xc0) + 3U & 0xfffffffc;
    uVar6 = *(uint *)((int)param_1 + 0xc4);
    if (uVar6 < 5) {
      uVar6 = 4;
    }
    *(uint *)((int)param_1 + 0xc4) = uVar6;
    *(int *)((int)param_1 + 0xa0) = *(int *)((int)param_1 + 0x7c);
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x78) + 0x24) * 0x18;
    *(int *)((int)param_1 + 0x7c) = *(int *)((int)param_1 + 0x7c) + iVar3;
    uVar6 = *(uint *)((int)param_1 + 0xc4);
    iVar5 = *(int *)((int)param_1 + 0xc0);
    *(int *)((int)param_1 + 0xc0) = iVar5;
    if (uVar6 < 2) {
      uVar6 = 1;
    }
    *(uint *)((int)param_1 + 0xc4) = uVar6;
    *(int *)((int)param_1 + 0xc0) = iVar5 + iVar3;
    pvVar4 = (void *)Subreferences(*(int *)(*(int *)((int)param_1 + 0x78) + 0x34));
    UnfixData(pvVar4,(int)param_1);
    return 0;
  }
  piVar7 = (int *)(*(int *)(*(int *)((int)param_1 + 0x78) + 0x30) + uVar1 * 0x18);
  *(uint *)((int)param_1 + 0xa8) = uVar1 + 1;
  if (piVar7[1] == 0) {
    uVar1 = piVar7[5];
    if ((uVar1 < 0x10030) || (0x1003f < uVar1)) {
      Align_5efa80(param_1,piVar7[3]);
      piVar7[1] = *(int *)((int)param_1 + 0x7c);
      AddOffset(param_1,piVar7[2]);
      if (*(uint *)((int)param_1 + 0xc4) < (uint)piVar7[3]) {
        *(int *)((int)param_1 + 0xc4) = piVar7[3];
      }
    }
    else {
      if ((uVar1 < 0x10030) || (0x1003f < uVar1)) {
        iVar5 = 0;
      }
      else {
        iVar5 = uVar1 - 0x1002f;
      }
      piVar2 = (int *)((int)param_1 + iVar5 * 8 + 0xc0);
      if (*(uint *)((int)param_1 + 0xc4) < (uint)piVar7[3]) {
        *(int *)((int)param_1 + 0xc4) = piVar7[3];
      }
      local_64 = piVar7[3];
      local_68 = 0;
      Align(piVar2,(int)&local_68);
      local_68 = piVar7[2];
      local_64 = piVar7[3];
      piVar7[1] = *piVar2;
      YBaseResourceDescriptor(piVar2,&local_68);
    }
  }
  if (4 < (uint)piVar7[5]) {
    local_10 = piVar7[1];
    local_30[0] = *(int *)((int)param_1 + 0x78);
    local_20 = (int)param_1 + 0xb0;
    local_1c = &PTR_PTR_015d034c;
    if (*(undefined ***)((int)param_1 + 0xbc) != (undefined **)0x0) {
      local_1c = *(undefined ***)((int)param_1 + 0xbc);
    }
    local_8 = 0;
    local_c = piVar7[2];
    local_4 = piVar7[3];
    local_14 = param_1;
    local_28 = ExternalArenas_5f28f0(*(int *)(local_30[0] + 0x34));
    local_24 = Subreferences(*(int *)(*(int *)((int)param_1 + 0x78) + 0x34));
    *(int **)(*(int *)((int)param_1 + 0x78) + 0x3c) = local_30;
    FUN_011e21e0(local_30,piVar7);
    if (uVar6 != 0) {
      pvVar4 = *(void **)((int)param_1 + 0x78);
      this = (void *)Atoms_5f2930(*(int *)((int)pvVar4 + 0x34));
      FUN_011e4db0(this,uVar6,pvVar4);
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x78) + 0x3c) = 0;
    AddOffset(param_1,local_8);
  }
  return 1;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_50
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e3780 @ 0x011e3780 (SporeApp(V2).c:2221312) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_011e3780_ghidra(int param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
#define local_c0 GHIDRA_FARR(undefined4, [8], 0xc0)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(undefined4, [16], 0x7c)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(uint, [9], 0x28)
  
  puVar2 = (undefined4 *)ArenaCalculateFinalResourceDescriptor(local_28,param_1);
  puVar1 = (undefined4 *)(param_1 + 0xc);
  puVar7 = puVar1;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  AllocateTemporaryRefixStorage(puVar1,puVar1);
  puVar1 = *(undefined4 **)(param_1 + 0x78);
  if (((1 < *(uint *)(param_1 + 0xc4)) &&
      ((*(uint *)(param_1 + 0xc4) - 1 & *(uint *)(param_1 + 0x9c)) != 0)) &&
     ((*(int *)(param_1 + 0x2c) != 0 || (*(int *)(param_1 + 0x30) != 0)))) {
    return 0;
  }
  iVar3 = rw_sections_size_from(puVar1[0xd]);
  iVar4 = *(int *)(param_1 + 0x2c);
  puVar2 = puVar1;
  puVar7 = local_c0;
  for (iVar5 = 0x26; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  if ((iVar4 == 0) && (*(int *)(param_1 + 0x30) == 0)) {
    *(code **)(param_1 + 0x2c) = FUN_012057f0;
  }
  local_88 = *(undefined4 *)(param_1 + 0x9c);
  local_a0 = local_9c;
  *(undefined4 *)(param_1 + 0x7c) = local_88;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  local_98 = *(undefined4 *)(param_1 + 0xc4);
  local_90 = *(undefined4 *)(param_1 + 0xa0);
  puVar2 = (undefined4 *)(param_1 + 0xc);
  puVar7 = local_7c;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  local_3c = 0;
  local_34 = 0;
  local_94 = 0;
  local_8c = 0x98;
  local_84 = 0;
  local_80 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  if (*(code **)(param_1 + 0x2c) == (code *)0x0) {
    (**(code **)(param_1 + 0x30))(local_c0,0x98,0,*(undefined4 *)(param_1 + 0x34));
  }
  else {
    (**(code **)(param_1 + 0x2c))(local_c0,0x98,0);
  }
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 0x98;
  uVar6 = *(uint *)(param_1 + 0xc4);
  iVar4 = *(int *)(param_1 + 0xc0);
  *(int *)(param_1 + 0xc0) = iVar4;
  if (uVar6 < 2) {
    uVar6 = 1;
  }
  *(uint *)(param_1 + 0xc4) = uVar6;
  *(int *)(param_1 + 0xc0) = iVar4 + 0x98;
  Refix_5f3b00((undefined4 *)puVar1[0xd],*(int *)(param_1 + 0x9c) + iVar3 + 0x98,param_1);
  return 1;
}
#undef local_c0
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
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_011e3940 @ 0x011e3940 (SporeApp(V2).c:2221410) [frame]
undefined4 FUN_011e3940(uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this;
  uint uVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_1;
  iVar1 = *(int *)(param_1 + 0x78);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = 0;
  iVar3 = FUN_011eb530(*(int *)(param_1 + 0xa8),*(int *)(iVar1 + 0x30),
                       *(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x24) * 0x18,&local_10,
                       (int *)&local_14,(int *)&param_1);
  if (iVar3 == 0) {
    FUN_011e2760(iVar1,uVar2);
    uVar4 = uVar2;
    this = (void *)Subreferences(*(int *)(*(int *)(uVar2 + 0x78) + 0x34));
    RefixData(this,uVar4);
    FUN_011eb830(iVar1,uVar2);
    return 0;
  }
  *(uint *)(uVar2 + 0xa8) = param_1;
  FUN_011e2e40((void *)(uVar2 + 0xc),local_14);
  return 1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e39e0 @ 0x011e39e0 (SporeApp(V2).c:2221448)
bool FUN_011e39e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = param_1[0x1e];
  do {
    uVar2 = param_1[0x2a];
    if (*(uint *)(iVar4 + 0x24) <= uVar2) {
      return false;
    }
    puVar1 = (undefined4 *)(*(int *)(iVar4 + 0x30) + uVar2 * 0x18);
    param_1[0x2a] = uVar2 + 1;
  } while (puVar1[5] == 0);
  iVar4 = Types_5f28d0(*(int *)(iVar4 + 0x34));
  iVar4 = *(int *)(*(int *)(iVar4 + 8) + puVar1[4] * 4);
  param_1[0x1f] = puVar1[1];
  pcVar3 = *(code **)(iVar4 + 0xc);
  if (pcVar3 != (code *)0x0) {
    iVar4 = (*pcVar3)(*puVar1,param_1);
    if (iVar4 == 0) {
      *(undefined4 *)*param_1 = 0;
    }
  }
  return *(int *)*param_1 != 0;
}

// FUN_011e3a60 @ 0x011e3a60 (SporeApp(V2).c:2221480) [frame]
void FUN_011e3a60(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_011e2b30(this,local_8,param_2);
  iVar1 = *(int *)this;
  if (*param_2 == *(uint *)(iVar1 + local_8[0] * 8)) {
    param_1[1] = iVar1 + *(int *)((int)this + 4) * 8;
    *param_1 = iVar1 + local_8[0] * 8;
    return;
  }
  iVar1 = iVar1 + *(int *)((int)this + 4) * 8;
  param_1[1] = iVar1;
  *param_1 = iVar1;
  return;
}
#undef local_8

// FUN_011e3ac0 @ 0x011e3ac0 (SporeApp(V2).c:2221501) [frame]
void FUN_011e3ac0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = *param_1;
  local_8 = 0;
  local_4 = 0;
  iVar2 = *(int *)this;
  iVar1 = FindBaseObject(iVar2,uVar3,(int *)&local_8);
  if (iVar1 != 0) {
    *param_1 = local_8;
    return;
  }
  iVar1 = FindExistingSubObject(this,uVar3,(int *)&local_8);
  if (iVar1 == 0) {
    iVar2 = FindNewSubObject(iVar2,uVar3,(int *)&local_8,&local_4);
    if (iVar2 != 0) {
      uVar3 = FUN_011e2c60(this,*param_1,local_8,local_4);
      *param_1 = uVar3;
      return;
    }
    uVar3 = *(uint *)(*(int *)((int)this + 8) + 4);
    uVar5 = 0;
    if (uVar3 != 0) {
      piVar4 = (int *)(*(int *)((int)this + 8) + 0xc);
      do {
        if (((uVar5 != 0) && (uVar5 != 2)) &&
           (iVar2 = FindBaseObject(*piVar4,*param_1,(int *)&local_8), iVar2 != 0)) {
          *param_1 = uVar5 << 0x16 | local_8;
          return;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 < uVar3);
    }
    uVar5 = 0;
    if (uVar3 == 0) {
      return;
    }
    iVar2 = 0xc;
    while (((iVar2 == 0xc || (iVar2 == 0x14)) ||
           (iVar1 = FindNewSubObject(*(int *)(iVar2 + *(int *)((int)this + 8)),*param_1,(int *)&local_8,
                                 &local_4), iVar1 == 0))) {
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + 4;
      if (uVar3 <= uVar5) {
        return;
      }
    }
    uVar3 = FUN_011e2c60(this,*param_1,uVar5 << 0x16 | local_8,local_4);
    *param_1 = uVar3;
    return;
  }
  *param_1 = local_8 | 0x800000;
  return;
}
#undef local_8
#undef local_4

// FUN_011e3c30 @ 0x011e3c30 (SporeApp(V2).c:2221567)
uint FUN_011e3c30(void *this, uint param_1)
{
  FUN_011e3ac0(*(void **)((int)this + 0x3c),&param_1);
  return param_1;
}

// FUN_011e3c50 @ 0x011e3c50 (SporeApp(V2).c:2221576) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011e3c50_ghidra(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return (undefined4)FUN_011e3780(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011e3c70 @ 0x011e3c70 (SporeApp(V2).c:2221588) [frame]
undefined4 FUN_011e3c70(int param_1, undefined **param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined4 *puVar7;
  int aiStackY_400dc [65575];
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  ppuVar5 = param_2;
  iVar4 = param_1;
  *(undefined4 *)(param_1 + 0x84) = *param_3;
  *(undefined4 *)(param_1 + 0x88) = param_3[1];
  *(undefined4 *)(param_1 + 0x8c) = param_3[2];
  *(undefined4 *)(param_1 + 0x90) = param_3[3];
  param_2[0x1e] = (undefined *)param_1;
  param_2[0x27] = *(undefined **)(param_1 + 0x38);
  param_2[0x1f] = *(undefined **)(param_1 + 0x38);
  param_2[0x2a] = (undefined *)0x0;
  *param_2 = (undefined *)param_4;
  *param_4 = 1;
  iVar1 = *(int *)(param_1 + 0x38);
  if (param_1 != iVar1) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + (param_1 - iVar1);
    *(int *)(param_1 + 0x38) = param_1;
    local_28 = 0;
    if (*(int *)(param_1 + 0x24) != 0) {
      param_1 = 0;
      do {
        uVar2 = *(uint *)(*(int *)(iVar4 + 0x30) + 0x14 + param_1);
        piVar6 = (int *)(*(int *)(iVar4 + 0x30) + param_1);
        iVar3 = *piVar6;
        piVar6[1] = iVar3;
        if ((uVar2 < 0x10030) || (0x1003f < uVar2)) {
          *piVar6 = (iVar3 - iVar1) + iVar4;
        }
        else {
          if ((uVar2 < 0x10030) || (0x1003f < uVar2)) {
            param_4 = (undefined4 *)0x0;
          }
          else {
            param_4 = (undefined4 *)(uVar2 - 0x1002f);
          }
          local_10 = 0;
          local_c = 0;
          local_8 = 0;
          local_4 = 0;
          local_20[0] = *(int *)(iVar4 + 0x84);
          local_20[1] = *(undefined4 *)(iVar4 + 0x88);
          local_20[2] = *(undefined4 *)(iVar4 + 0x8c);
          local_20[3] = *(undefined4 *)(iVar4 + 0x90);
          *piVar6 = local_20[(int)param_4] + iVar3;
        }
        local_28 = local_28 + 1;
        param_1 = param_1 + 0x18;
      } while (local_28 < *(uint *)(iVar4 + 0x24));
    }
  }
  param_2[0x1f] = (undefined *)0x98;
  piVar6 = (int *)(*(int *)(iVar4 + 0x34) + iVar4);
  *(int **)(iVar4 + 0x34) = piVar6;
  iVar1 = *piVar6;
  param_2 = &PTR_LAB_0140a578;
  puVar7 = (undefined4 *)FUN_011e3e70((int *)&param_2);
  param_2 = &PTR_LAB_0140a578;
  piVar6 = rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar7,iVar1);
  **(undefined4 **)(iVar4 + 0x34) = piVar6;
  FUN_011e52b0(*(int *)(iVar4 + 0x34),ppuVar5);
  return 1;
}
#undef local_28
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e3e10 @ 0x011e3e10 (SporeApp(V2).c:2221671) [frame]
undefined4 FUN_011e3e10(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  int iVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  this_00 = *(int **)this;
  FUN_011e2b30(this_00,local_8,&param_1);
  if (param_1 != *(uint *)(*this_00 + local_8[0] * 8)) {
    local_8[0] = this_00[1];
  }
  iVar1 = *this_00 + local_8[0] * 8;
  if (iVar1 != **(int **)this + (*(int **)this)[1] * 8) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}
#undef local_8

// FUN_011e3e70 @ 0x011e3e70 (SporeApp(V2).c:2221694) [code_label, vcall_this]
#undef _DAT_016f4994
#undef _DAT_016f499c
#define _DAT_016f4994 (*(undefined4 *)GIMG(0x16f4994))
#define _DAT_016f499c (*(undefined4 *)GIMG(0x16f499c))
undefined * FUN_011e3e70(int *param_1)
{
  extern uint LAB_013cb370();
  int *piVar1;
  undefined *puVar2;
  
  if ((DAT_016f49a0 & 1) == 0) {
    DAT_016f49a0 = DAT_016f49a0 | 1;
    _DAT_016f4994 = 0;
    DAT_016f4998 = 0;
    _DAT_016f499c = 0;
    _atexit((_func_4879 *)&LAB_013cb370);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  puVar2 = (undefined *)*piVar1;
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_016f4994;
  }
  return puVar2;
}
#undef _DAT_016f4994
#undef _DAT_016f499c

// FUN_011e3ed0 @ 0x011e3ed0 (SporeApp(V2).c:2221717) [frame]
void FUN_011e3ed0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_011e3a60(*(void **)this,local_8,(uint *)(param_1 + 0x1c));
  this_00 = *(int **)this;
  FUN_011e2b90(this_00,local_8[0] - *this_00 >> 3,this_00[1]);
  *(undefined4 *)(param_1 + 0x94) = 0;
  return;
}
#undef local_8

// FUN_011e40a0 @ 0x011e40a0 (SporeApp(V2).c:2221821) [ci_lift, frame]
void FUN_011e40a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x140);
  int *this;
  int iVar1;
#define local_13c GHIDRA_FARR(int, [2], 0x13c)
#define local_134 GHIDRA_FARR(undefined *, [30], 0x134)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_011e2fe0(local_134);
    local_8c = *(undefined4 *)(param_1 + 0x24);
    local_bc = param_1;
    do {
      iVar1 = FUN_011e2330(local_134);
    } while (iVar1 != 0);
    FUN_011e2690((int)local_134);
  }
  if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
    this = (int *)**(undefined4 **)(param_1 + 0x94);
    FUN_011e3a60(this,local_13c,(uint *)(param_1 + 0x1c));
    if (local_13c[0] != *this + this[1] * 8) {
      FUN_011e3ed0(*(void **)(param_1 + 0x94),param_1);
    }
  }
  return;
}
#undef local_13c
#undef local_134
#undef local_bc
#undef local_8c

// FUN_011e4130 @ 0x011e4130 (SporeApp(V2).c:2221852) [frame, reloc_const]
void FUN_011e4130(int param_1, int param_2, undefined **param_3)
{
  GHIDRA_FRAME(0x58);
  void *pvVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_54 = &PTR_LAB_0140a578;
  puVar2 = FUN_011e3e70((int *)&local_54);
  *(undefined ***)(puVar2 + 4) = param_3;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  puVar4 = rw_core_arena_rw_ArenaTypeRegistry_Open(param_1,param_2);
  *puVar3 = puVar4;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  pvVar1 = (void *)*puVar3;
  param_3 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find(pvVar1,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_011eb110(pvVar1,0);
  }
  piVar5[3] = (int)FUN_012057f0;
  piVar5[1] = (int)FUN_011eb0d0;
  piVar5[2] = (int)FUN_011fb220;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  pvVar1 = (void *)*puVar3;
  param_3 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find(pvVar1,0x10000);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_011eb110(pvVar1,0x10000);
  }
  piVar5[3] = (int)FUN_012057f0;
  piVar5[1] = (int)FUN_011eb0d0;
  piVar5[2] = (int)FUN_011fb220;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  pvVar1 = (void *)*puVar3;
  param_3 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find(pvVar1,0x10002);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_011eb110(pvVar1,0x10002);
  }
  piVar5[3] = (int)FUN_012057f0;
  piVar5[1] = (int)FUN_011eb0d0;
  piVar5[2] = (int)FUN_011fb220;
  FUN_011eb4f0();
  FUN_011e57b0();
  FUN_011e5750();
  rw_core_atom_StaticAtomTable_InitializeArenaReadCallbacks();
  FUN_011eb080();
  param_3 = &PTR_LAB_0140a578;
  puVar2 = FUN_011e3e70((int *)&param_3);
  if ((DAT_016f4adc & 1) == 0) {
    DAT_016f4adc = DAT_016f4adc | 1;
    FUN_00764220(((int)GIMG(0x16f49a4)));
    _atexit((_func_4879 *)&DAT_013cb3b0);
  }
  *(undefined **)(puVar2 + 8) = &DAT_016f49a4;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_50 = &DAT_016f4a3c;
  FUN_011e50b0((int *)&local_50);
  local_3c = (int *)0x1;
  local_38 = 0;
  local_34 = 1;
  local_30 = 0;
  local_2c = 1;
  local_28 = 0;
  local_24 = 1;
  local_40 = 0;
  param_3 = &PTR_LAB_0140a578;
  puVar2 = FUN_011e3e70((int *)&param_3);
  param_3 = &PTR_LAB_0140a578;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_50 = &DAT_016f49a4;
  FUN_011e3f20(&local_50,1,0,0xffb00000,((int)GIMG(0x16f4a3c)),&local_40,(undefined4 *)(puVar2 + 4));
  local_20 = 0;
  local_1c = 1;
  local_40 = DAT_016f49d4 + DAT_016f49c8 * 0x18;
  local_38 = DAT_016f49d4 + DAT_016f49c4 * 0x18;
  local_18 = 0;
  local_14 = 1;
  local_10 = 0;
  local_c = 1;
  local_8 = 0;
  local_4 = 1;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_50 = (undefined *)0x0;
  local_3c = &DAT_016f49c8;
  AddResourceToArena(&local_50,&local_20,0,&local_40);
  return;
}
#undef local_54
#undef local_50
#undef local_4c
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
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e43c0 @ 0x011e43c0 (SporeApp(V2).c:2221977) [frame]
void FUN_011e43c0(void)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_1c = &PTR_LAB_0140a578;
  puVar5 = FUN_011e3e70((int *)&local_1c);
  FUN_011e40a0(*(int *)(puVar5 + 8));
  local_20 = &PTR_LAB_0140a578;
  puVar5 = FUN_011e3e70((int *)&local_20);
  local_1c = *(undefined ***)(puVar5 + 4);
  local_20 = &PTR_LAB_0140a578;
  local_10 = (int *)*local_1c;
  local_c = local_10 + (int)local_1c[1] * 2;
  if ((*local_10 == -1) && (local_10 != local_c)) {
    do {
      local_10 = local_10 + 2;
      if (local_c <= local_10) break;
    } while (*local_10 == -1);
  }
  if (local_10 != local_c) {
    do {
      iVar1 = local_10[1];
      local_18 = &PTR_LAB_0140a578;
      puVar5 = FUN_011e3e70((int *)&local_18);
      piVar2 = *(int **)(puVar5 + 4);
      uVar7 = piVar2[1];
      local_14 = piVar2;
      uVar6 = RwHash32UInt32(*(uint *)(iVar1 + 0x1c),-0x7ee3623b);
      uVar6 = uVar6 % uVar7;
      iVar3 = *piVar2;
      iVar4 = *(int *)(iVar3 + uVar6 * 8);
      while ((*(int *)(iVar1 + 0x1c) != iVar4 && (iVar4 != -1))) {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar7) {
          uVar6 = 0;
        }
        iVar4 = *(int *)(iVar3 + uVar6 * 8);
      }
      if (*(int *)(iVar1 + 0x1c) != *(int *)(iVar3 + uVar6 * 8)) {
        uVar6 = local_14[1];
      }
      piVar2 = *(int **)(puVar5 + 4);
      local_4 = uVar7;
      FUN_011e2b90(piVar2,(int)((iVar3 + uVar6 * 8) - *piVar2) >> 3,piVar2[1]);
      *(undefined4 *)(iVar1 + 0x94) = 0;
      if (local_10 != local_c) {
        do {
          local_10 = local_10 + 2;
          if (local_c <= local_10) break;
        } while (*local_10 == -1);
      }
    } while (local_10 != (int *)(*local_1c + (int)local_1c[1] * 8));
  }
  puVar8 = (undefined4 *)*local_1c;
  puVar5 = local_1c[1];
  if (puVar8 < puVar8 + (int)puVar5 * 2) {
    puVar8[1] = 0;
    *puVar8 = 0xffffffff;
    uVar7 = (uint)((int)(puVar8 + (int)puVar5 * 2) + (-1 - (int)puVar8)) >> 2 & 0x3ffffffe;
    puVar9 = puVar8 + 2;
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  local_1c[2] = (undefined *)0x0;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_011e45c0 @ 0x011e45c0 (SporeApp(V2).c:2222094)
void FUN_011e45c0(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 1;
  do {
    if (uVar3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = uVar3 + 0x1002f;
    }
    uVar2 = FUN_011e21b0(iVar1);
    *(undefined4 *)(*param_1 + uVar3 * 4) = uVar2;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

// SynchronizeInternalArenas @ 0x011e4640 (SporeApp(V2).c:2222150)
void SynchronizeInternalArenas(void *this, int param_1, int param_2)
{
  **(undefined4 **)((int)this + 8) = *(undefined4 *)(param_1 + 0x30);
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)(*(int *)((int)this + 8) + 8) = *(undefined4 *)(param_2 + 0x10);
  *(int *)((int)this + 0x14) = param_1;
  return;
}

// FUN_011e4910 @ 0x011e4910 (SporeApp(V2).c:2222307)
undefined4 * FUN_011e4910(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)*param_1;
  puVar5 = puVar1;
  for (uVar3 = param_2 * 4 + 0xcU >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  uVar2 = FUN_011e21b0(0x10004);
  *puVar1 = uVar2;
  puVar1[2] = puVar1 + 3;
  puVar1[1] = param_2;
  return puVar1;
}

// FUN_011e49d0 @ 0x011e49d0 (SporeApp(V2).c:2222355) [ci_lift, unknown_ret]
undefined4 FUN_011e49d0_ghidra(int *param_1, int param_2)
{
  param_1[1] = 1;
  param_1[3] = 1;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = 1;
  param_1[4] = 0;
  param_1[7] = 1;
  param_1[6] = 0;
  *param_1 = param_2 * 4 + 0xc;
  param_1[1] = 4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011e4a20 @ 0x011e4a20 (SporeApp(V2).c:2222373)
undefined4 * FUN_011e4a20(undefined4 *param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined4 *)*param_1;
  puVar6 = puVar2;
  for (uVar4 = param_2 * 4 + 0xcU >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  uVar3 = FUN_011e21b0(0x10005);
  *puVar2 = uVar3;
  piVar1 = puVar2 + 2;
  puVar2[1] = param_2;
  *piVar1 = (int)(puVar2 + 3);
  uVar3 = FUN_011e21b0(0);
  *(undefined4 *)*piVar1 = uVar3;
  uVar3 = FUN_011e21b0(0x10010);
  *(undefined4 *)(*piVar1 + 0x10) = uVar3;
  FUN_011e45c0(piVar1);
  return puVar2;
}

// FUN_011e4b20 @ 0x011e4b20 (SporeApp(V2).c:2222435)
undefined4 * FUN_011e4b20(undefined **param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = param_2;
  puVar1 = (undefined4 *)*param_1;
  puVar7 = puVar1;
  for (uVar5 = param_2 * 8 + 0xcU >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  uVar3 = FUN_011e21b0(0x10006);
  *puVar1 = uVar3;
  puVar1[1] = iVar2;
  puVar1[2] = puVar1 + iVar2 + 3;
  param_1 = &PTR_LAB_0140a578;
  puVar4 = FUN_011e3e70((int *)&param_1);
  iVar2 = *(int *)(puVar4 + 8);
  *(undefined4 *)puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1[2] + 4) = *(undefined4 *)(iVar2 + 0x30);
  puVar1[4] = iVar2;
  *(undefined4 *)(puVar1[2] + 8) = 0;
  puVar1[5] = 0;
  return puVar1;
}

// FUN_011e4cd0 @ 0x011e4cd0 (SporeApp(V2).c:2222521) [ci_lift, frame, vcall_unknown_this]
void FUN_011e4cd0_ghidra(undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_c = *(undefined4 *)*param_1;
  if (*(code **)(param_3 + 0x2c) == (code *)0x0) {
    (**(code **)(param_3 + 0x30))(&local_c,0xc,0,*(undefined4 *)(param_3 + 0x34));
  }
  else {
    (**(code **)(param_3 + 0x2c))(&local_c,0xc,0);
  }
  *(int *)(param_3 + 0x7c) = *(int *)(param_3 + 0x7c) + 0xc;
  uVar3 = *(uint *)(param_3 + 0xc4);
  iVar1 = *(int *)(param_3 + 0xc0);
  *(int *)(param_3 + 0xc0) = iVar1;
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  *(uint *)(param_3 + 0xc4) = uVar3;
  *(int *)(param_3 + 0xc0) = iVar1 + 0xc;
  if (param_1[2] != 0) {
    uVar2 = FUN_011e2300(*(void **)(param_3 + 0x78),param_1[2]);
    param_1[2] = uVar2;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_011e4d70 @ 0x011e4d70 (SporeApp(V2).c:2222558)
undefined4 FUN_011e4d70(int param_1, int param_2)
{
  int *piVar1;
  
  if (*(uint *)(param_1 + 8) != 0) {
    piVar1 = (int *)FUN_011e2300(*(void **)(param_2 + 0x78),*(uint *)(param_1 + 8));
    *(int **)(param_1 + 8) = piVar1;
    Fixup_5fc660(piVar1);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 8);
  }
  return 1;
}

// FUN_011e4db0 @ 0x011e4db0 (SporeApp(V2).c:2222574)
void FUN_011e4db0(void *this, uint param_1, void *param_2)
{
  uint uVar1;
  
  *(uint *)((int)this + 8) = param_1;
  if (param_1 != 0) {
    uVar1 = FUN_011e3c30(param_2,param_1);
    *(uint *)((int)this + 8) = uVar1;
  }
  return;
}

// FUN_011e4dd0 @ 0x011e4dd0 (SporeApp(V2).c:2222589)
void FUN_011e4dd0(int *param_1, int param_2, undefined4 param_3, int param_4)
{
  param_1[1] = 1;
  param_1[3] = 1;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = 1;
  param_1[4] = 0;
  param_1[7] = 1;
  param_1[6] = 0;
  *param_1 = param_2 * 4 + param_4 * 8 + 0x88;
  param_1[1] = 4;
  return;
}

// FUN_011e4e70 @ 0x011e4e70 (SporeApp(V2).c:2222607) [frame]
undefined4 * FUN_011e4e70(undefined4 *param_1, int *param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = param_2;
  puVar2 = FUN_011e4910(param_1,4);
  local_20 = puVar2 + 7;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  puVar3 = FUN_011e4a20(&local_20,(int)param_2 + 5);
  *(undefined4 **)puVar2[2] = puVar3;
  if (param_2 != (int *)0x0) {
    iVar6 = 0x14;
    do {
      uVar4 = FUN_011e21b0(*(int *)(param_3 + -0x14 + iVar6));
      *(undefined4 *)(puVar3[2] + iVar6) = uVar4;
      iVar6 = iVar6 + 4;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  local_20 = puVar3 + (int)(piVar1 + 2);
  iVar6 = param_4 + 3;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  puVar3 = FUN_011e4b20((undefined **)&local_20,iVar6);
  *(undefined4 **)(puVar2[2] + 4) = puVar3;
  if (param_4 != 0) {
    param_2 = puVar3 + 6;
    iVar5 = 0xc - (int)param_5;
    do {
      *(undefined4 *)((int)param_5 + puVar3[2] + iVar5) = *(undefined4 *)(*param_5 + 0x30);
      *param_2 = *param_5;
      param_2 = param_2 + 1;
      param_5 = param_5 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  local_1c = 4;
  puVar3 = puVar3 + iVar6 * 2 + 3;
  uVar4 = FUN_011e21b0(0x10007);
  *puVar3 = uVar4;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined4 **)(puVar2[2] + 8) = puVar3;
  local_1c = 4;
  uVar4 = FUN_011e21b0(0x10008);
  puVar3[7] = uVar4;
  puVar3[8] = 0;
  puVar3[9] = 0;
  *(undefined4 **)(puVar2[2] + 0xc) = puVar3 + 7;
  return puVar2;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// rw_sections_size_from @ 0x011e5090 (SporeApp(V2).c:2222687) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011e5090_ghidra(int param_1)
{
  return (undefined4)rw_ArenaGetSectionsSize_5f3990(*(int *)(**(int **)(param_1 + 8) + 4),*(int *)((*(int **)(param_1 + 8))[1] + 4));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011e50b0 @ 0x011e50b0 (SporeApp(V2).c:2222696) [frame]
undefined * FUN_011e50b0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  undefined4 uVar2;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined *)*param_1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = puVar1;
  FUN_011e4910(&local_10,4);
  local_10 = puVar1 + 0x1c;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_011e4a20(&local_10,5);
  local_10 = puVar1 + 0x3c;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_011e4b20(&local_10,3);
  uVar2 = FUN_011e21b0(0x10007);
  *(undefined4 *)(puVar1 + 0x60) = uVar2;
  *(undefined4 *)(puVar1 + 100) = 0;
  *(undefined4 *)(puVar1 + 0x78) = 0;
  *(undefined4 *)(puVar1 + 0x70) = 0;
  *(undefined4 *)(puVar1 + 0x74) = 0;
  *(undefined4 *)(puVar1 + 0x68) = 0;
  *(undefined4 *)(puVar1 + 0x6c) = 0;
  uVar2 = FUN_011e21b0(0x10008);
  *(undefined4 *)(puVar1 + 0x7c) = uVar2;
  *(undefined4 *)(puVar1 + 0x80) = 0;
  *(undefined4 *)(puVar1 + 0x84) = 0;
  *(undefined **)(puVar1 + 0xc) = puVar1 + 0x1c;
  *(undefined **)(puVar1 + 0x14) = puVar1 + 0x60;
  *(undefined **)(puVar1 + 0x10) = puVar1 + 0x3c;
  *(undefined **)(puVar1 + 0x18) = puVar1 + 0x7c;
  return puVar1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e52b0 @ 0x011e52b0 (SporeApp(V2).c:2222813) [ci_lift, vcall_unknown_this]
undefined4 FUN_011e52b0_ghidra(int param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_1;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) =
           *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) + param_1;
      piVar1 = *(int **)(*(int *)(param_1 + 8) + uVar3 * 4);
      iVar2 = FUN_011e21b0(*piVar1);
      (**(code **)(iVar2 + 0xc))(piVar1,param_2);
      *piVar1 = iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 1;
}

// FUN_011e5430 @ 0x011e5430 (SporeApp(V2).c:2222902)
undefined4 FUN_011e5430(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + param_1);
  *(undefined4 **)(param_1 + 8) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0x10030;
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x10031;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0x10032;
  uVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      uVar1 = FUN_011e21b0(*(int *)(*(int *)(param_1 + 8) + uVar3 * 4));
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4) = uVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 1;
}

// FUN_011e5610 @ 0x011e5610 (SporeApp(V2).c:2223007)
undefined4 FUN_011e5610(undefined **param_1, int param_2)
{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  
  iVar3 = param_2;
  ppuVar2 = param_1;
  puVar4 = param_1[2];
  param_1[2] = puVar4 + (int)param_1;
  *(undefined4 *)(puVar4 + (int)param_1) = *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x30);
  param_1[3] = *(undefined **)(param_2 + 0x78);
  param_1 = &PTR_LAB_0140a578;
  puVar4 = FUN_011e3e70((int *)&param_1);
  puVar4 = *(undefined **)(puVar4 + 8);
  param_1 = &PTR_LAB_0140a578;
  *(undefined4 *)(ppuVar2[2] + 4) = *(undefined4 *)(puVar4 + 0x30);
  ppuVar2[4] = puVar4;
  iVar5 = FUN_011e22b0(iVar3);
  iVar1 = *(int *)(*(int *)(iVar3 + 0x78) + 0x34);
  *(int *)(ppuVar2[2] + 8) = *(int *)(iVar5 + 0x10 + iVar1) + iVar5 + iVar1;
  ppuVar2[5] = *(undefined **)(iVar3 + 0x78);
  if ((undefined *)0x3 < ppuVar2[1]) {
    ppuVar7 = ppuVar2 + 6;
    puVar4 = (undefined *)0x3;
    do {
      puVar6 = (undefined *)FUN_011e3e10(*(void **)(*(int *)(iVar3 + 0x78) + 0x94),(uint)*ppuVar7);
      if (puVar6 == (undefined *)0x0) {
        *(undefined4 *)(ppuVar2[2] + (int)puVar4 * 4) = 0;
      }
      else {
        *(undefined4 *)(ppuVar2[2] + (int)puVar4 * 4) = *(undefined4 *)(puVar6 + 0x30);
      }
      *ppuVar7 = puVar6;
      puVar4 = puVar4 + 1;
      ppuVar7 = ppuVar7 + 1;
    } while (puVar4 < ppuVar2[1]);
  }
  return 1;
}

// FUN_011e5750 @ 0x011e5750 (SporeApp(V2).c:2223055) [code_label]
void FUN_011e5750(void)
{
  extern uint LAB_011e56d0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x10004);
  *(code **)(iVar1 + 0xc) = FUN_011e52b0;
  iVar1 = FUN_011e22c0(0x10005);
  *(code **)(iVar1 + 0xc) = FUN_011e5430;
  iVar1 = FUN_011e22c0(0x10006);
  *(code **)(iVar1 + 0xc) = FUN_011e5610;
  iVar1 = FUN_011e22c0(0x10007);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_011e56d0;
  iVar1 = FUN_011e22c0(0x10008);
  *(code **)(iVar1 + 0xc) = FUN_011e4d70;
  return;
}

// FUN_011e57b0 @ 0x011e57b0
/* GHIDRA-STUB: body failed to compile as C: 'Unfix_5f30e0' undeclared (first use in this function); did you mean 'Refix_5f3b00'? @@ *(code **)(iVar1 + 4) = Unfix_5f30e0; */
void FUN_011e57b0_ghidra(void)
{
  ghidra_unimplemented("FUN_011e57b0_ghidra");
}
#if 0
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x10004);
  *(code **)(iVar1 + 4) = Unfix_5f30e0;
  *(code **)(iVar1 + 8) = Refix_5f3b00;
  iVar1 = FUN_011e22c0(0x10005);
  *(code **)(iVar1 + 4) = Unfix_5f3210;
  *(code **)(iVar1 + 8) = Refix_5f3ca0;
  iVar1 = FUN_011e22c0(0x10006);
  *(undefined1 **)(iVar1 + 4) = &LAB_011e4bb0;
  *(code **)(iVar1 + 8) = Refix_5f3e30;
  iVar1 = FUN_011e22c0(0x10007);
  *(undefined1 **)(iVar1 + 4) = &LAB_011e4670;
  *(code **)(iVar1 + 8) = Refix_5f2ca0;
  iVar1 = FUN_011e22c0(0x10008);
  *(code **)(iVar1 + 4) = Unfix_5f3440;
  *(code **)(iVar1 + 8) = FUN_011e4cd0;
  return;
#endif

// FUN_011e5830 @ 0x011e5830 (SporeApp(V2).c:2223100)
#undef DAT_016f4ae4
#define DAT_016f4ae4 (*(undefined4 *)GIMG(0x16f4ae4))
void FUN_011e5830(undefined4 param_1)
{
  DAT_016f4ae4 = param_1;
  return;
}
#undef DAT_016f4ae4
#define DAT_016f4ae4 (*(undefined1 * *)GIMG(0x16f4ae4))

// FUN_011e5840 @ 0x011e5840 (SporeApp(V2).c:2223111)
#undef _DAT_016f4ae8
#define _DAT_016f4ae8 (*(undefined4 *)GIMG(0x16f4ae8))
void FUN_011e5840(undefined4 param_1)
{
  _DAT_016f4ae8 = param_1;
  return;
}
#undef _DAT_016f4ae8

// FUN_011e5850 @ 0x011e5850 (SporeApp(V2).c:2223120)
#undef DAT_016f4aec
#define DAT_016f4aec (*(undefined4 *)GIMG(0x16f4aec))
void FUN_011e5850(undefined4 param_1)
{
  DAT_016f4aec = param_1;
  return;
}
#undef DAT_016f4aec
#define DAT_016f4aec (*(undefined * *)GIMG(0x16f4aec))

// FUN_011e5860 @ 0x011e5860 (SporeApp(V2).c:2223129)
#undef DAT_016f4af4
#define DAT_016f4af4 (*(undefined4 * *)GIMG(0x16f4af4))
void FUN_011e5860(undefined4 param_1)
{
  DAT_016f4af4 = param_1;
  return;
}
#undef DAT_016f4af4
#define DAT_016f4af4 (*(undefined4 *)GIMG(0x16f4af4))

// AtomSingleton_AtomSingleton @ 0x011e5870 (SporeApp(V2).c:2223138) [code_label]
#undef DAT_016f4af4
#define DAT_016f4af4 (*(undefined4 * *)GIMG(0x16f4af4))
undefined4 AtomSingleton_AtomSingleton(undefined4 param_1)
{
  extern uint LAB_013cb3f0();
  if ((DAT_016f4b00 & 1) == 0) {
    DAT_016f4b00 = DAT_016f4b00 | 1;
    FUN_011eb950(&DAT_016f4afc);
    _atexit((_func_4879 *)&LAB_013cb3f0);
  }
  if (DAT_016f4af4 == (undefined4 *)0x0) {
    DAT_016f4af4 = &DAT_016f4afc;
  }
  return param_1;
}
#undef DAT_016f4af4
#define DAT_016f4af4 (*(undefined4 *)GIMG(0x16f4af4))

// rw_atom_singleton_get @ 0x011e58c0 (SporeApp(V2).c:2223156)
#undef _DAT_016f4b08
#define _DAT_016f4b08 (*(undefined4 *)GIMG(0x16f4b08))
undefined4 rw_atom_singleton_get(void)
{
  if ((_DAT_016f4b08 & 1) == 0) {
    _DAT_016f4b08 = _DAT_016f4b08 | 1;
    AtomSingleton_AtomSingleton(&DAT_016f4b04);
  }
  return DAT_016f4af4;
}
#undef _DAT_016f4b08

// FUN_011e58f0 @ 0x011e58f0 (SporeApp(V2).c:2223168)
undefined4 FUN_011e58f0(void)
{
  return DAT_016f4b0c;
}

// FUN_011e5900 @ 0x011e5900 (SporeApp(V2).c:2223176)
void FUN_011e5900(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_011ea8f0(*(uint **)((int)this + 0x14),*(uint *)((int)this + 0x18));
  FUN_011ea8f0(*(uint **)((int)this + 0x20),*(int *)((int)this + 0x1c) << 3);
  rw_core_stdc_StringCopy(*(char **)((int)this + 0x14),param_1);
  iVar4 = 0;
  pcVar1 = *(char **)((int)this + 0x14);
  while (pcVar1 != (char *)0x0) {
    pcVar2 = rw_core_stdc_FindFirstCharInString(pcVar1,';');
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      if ((pcVar2[-1] == '/') || (pcVar2[-1] == '\\')) {
        pcVar2[-1] = '\0';
      }
      pcVar2 = pcVar2 + 1;
    }
    *(char **)(*(int *)((int)this + 0x20) + iVar4 * 8) = pcVar1;
    puVar3 = FUN_011e5ff0(pcVar1,'\0');
    *(undefined4 **)(*(int *)((int)this + 0x20) + 4 + iVar4 * 8) = puVar3;
    iVar4 = iVar4 + 1;
    pcVar1 = pcVar2;
  }
  pcVar1 = *(char **)(*(int *)((int)this + 0x20) + -8 + iVar4 * 8);
  iVar4 = rw_core_stdc_StringLength(pcVar1);
  if ((pcVar1[iVar4 + -1] == '/') || (pcVar1[iVar4 + -1] == '\\')) {
    pcVar1[iVar4 + -1] = '\0';
  }
  return;
}

// FUN_011e59b0 @ 0x011e59b0 (SporeApp(V2).c:2223214)
#undef DAT_016f4b0c
#define DAT_016f4b0c (*(undefined * *)GIMG(0x16f4b0c))
void FUN_011e59b0(undefined4 param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *this;
  undefined4 *puVar4;
  
  this = sym_2TapStruct(0x130);
  if (this == (undefined1 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = rw_core_filesys_Device_Device_5f50c0(this,param_1,param_2);
  }
  puVar3 = DAT_016f4b0c;
  puVar1 = DAT_016f4b0c + 1;
  puVar2 = (undefined4 *)*puVar1;
  *puVar4 = 0;
  *puVar1 = puVar4;
  puVar3[2] = puVar3[2] + 1;
  if (puVar2 == (undefined4 *)0x0) {
    *puVar3 = puVar4;
    return;
  }
  *puVar2 = puVar4;
  return;
}
#undef DAT_016f4b0c
#define DAT_016f4b0c (*(undefined4 *)GIMG(0x16f4b0c))

// FUN_011e5a10 @ 0x011e5a10 (SporeApp(V2).c:2223246) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016f4b0c
#undef DAT_016f4b10
#define DAT_016f4b0c (*(undefined * *)GIMG(0x16f4b0c))
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011e5a10_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = param_1[8];
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  local_10 = 0;
  local_c = 0;
  param_1[8] = 0;
  local_8 = 0;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &stack0xffffffec);
  piVar1 = (int *)*param_1;
  param_1[5] = 0;
  while (piVar1 != (int *)0x0) {
    cVar3 = FUN_011e5e00(DAT_016f4b0c,piVar1,(int *)0x0);
    if ((cVar3 != '\0') && (piVar1 != (int *)0x0)) {
      FUN_011e5f20(piVar1);
      local_10 = 0;
      local_c = 0;
      (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &stack0xffffffe8);
    }
    piVar1 = (int *)*param_1;
  }
  puVar4 = (undefined4 *)*param_1;
  param_1[4] = 0;
  param_1[9] = 0;
  if (puVar4 != (undefined4 *)0x0) {
    while (puVar2 = (undefined4 *)*puVar4, puVar2 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4 = puVar2;
    }
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b0c
#undef DAT_016f4b10
#define DAT_016f4b0c (*(undefined4 *)GIMG(0x16f4b0c))
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e5af0 @ 0x011e5af0 (SporeApp(V2).c:2223297) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016f4b0c
#undef DAT_016f4b10
#define DAT_016f4b0c (*(undefined4 * *)GIMG(0x16f4b0c))
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011e5af0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x250);
  undefined4 stack0xfffffd98;
  undefined4 stack0xfffffda4;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *this;
  undefined4 *puVar6;
  void *unaff_EDI;
  int iVar7;
#define local_250 GHIDRA_FVAR(undefined4, 0x250)
#define local_24c GHIDRA_FVAR(undefined4, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define uStack_22c GHIDRA_FVAR(undefined4, 0x22c)
#define uStack_228 GHIDRA_FVAR(undefined4, 0x228)
#define uStack_224 GHIDRA_FVAR(undefined4, 0x224)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define uStack_21c GHIDRA_FVAR(undefined4, 0x21c)
  CHAR aCStack_218 [536];
  
  local_250 = *(undefined4 *)((int)param_1 + 0x18);
  local_24c = 4;
  local_248 = 0;
  local_244 = 1;
  local_240 = 0;
  local_23c = 1;
  local_238 = 0;
  local_234 = 1;
  (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), &local_230,&local_250,0);
  *(undefined4 *)((int)param_1 + 0x14) = local_23c;
  local_250 = 1;
  local_24c = 0;
  local_248 = 1;
  local_244 = 0;
  local_240 = 1;
  (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), &local_23c,&stack0xfffffda4,0);
  *(undefined4 *)((int)param_1 + 0x20) = local_248;
  iVar5 = FUN_011ebd30();
  this = sym_2TapStruct(0x130);
  if (this == (undefined1 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = rw_core_filesys_Device_Device_5f50c0(this,&DAT_016f4df8,0);
  }
  puVar4 = DAT_016f4b0c;
  puVar2 = (undefined4 *)DAT_016f4b0c[1];
  puVar1 = DAT_016f4b0c + 1;
  *puVar6 = 0;
  *puVar1 = puVar6;
  puVar4[2] = puVar4[2] + 1;
  if (puVar2 == (undefined4 *)0x0) {
    *puVar4 = puVar6;
  }
  else {
    *puVar2 = puVar6;
  }
  *(undefined4 **)((int)param_1 + 0x10) = puVar6;
  iVar7 = 0;
  if (0 < iVar5) {
    local_248 = 0x130;
    local_244 = 4;
    do {
      uVar3 = (&DAT_016f4b88)[iVar7];
      local_234 = local_244;
      local_230 = 0;
      uStack_22c = 1;
      uStack_228 = 0;
      uStack_224 = 1;
      uStack_220 = 0;
      uStack_21c = 1;
      local_238 = local_248;
      (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), &stack0xfffffd98,&local_238,0);
      if (unaff_EDI == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = rw_core_filesys_Device_Device_5f50c0(unaff_EDI,uVar3,0);
      }
      puVar4 = DAT_016f4b0c;
      puVar2 = (undefined4 *)DAT_016f4b0c[1];
      puVar1 = DAT_016f4b0c + 1;
      *puVar6 = 0;
      *puVar1 = puVar6;
      puVar4[2] = puVar4[2] + 1;
      if (puVar2 == (undefined4 *)0x0) {
        *puVar4 = puVar6;
      }
      else {
        *puVar2 = puVar6;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  GetCurrentDirectoryA(0x200,aCStack_218);
  FUN_011e5900(param_1,aCStack_218);
  return;
}
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef uStack_22c
#undef uStack_228
#undef uStack_224
#undef uStack_220
#undef uStack_21c
#undef DAT_016f4b0c
#undef DAT_016f4b10
#define DAT_016f4b0c (*(undefined4 *)GIMG(0x16f4b0c))
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e5cd0 @ 0x011e5cd0 (SporeApp(V2).c:2223406) [ci_lift]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(undefined4 *)GIMG(0x16f4b10))
undefined4 * FUN_011e5cd0_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  DAT_016f4b10 = param_1[1];
  puVar2 = (undefined4 *)sym_2TapStruct(0x30);
  DAT_016f4b0c = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[3] = 0xffffffff;
    puVar2[6] = param_1[3];
    uVar1 = param_1[2];
    puVar2[8] = 0;
    puVar2[7] = uVar1;
    uVar1 = *param_1;
    puVar2[10] = 0;
    puVar2[9] = uVar1;
    DAT_016f4b0c = puVar2;
  }
  FUN_011e5af0(DAT_016f4b0c);
  return DAT_016f4b0c;
}
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e5d30 @ 0x011e5d30 (SporeApp(V2).c:2223437) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b0c
#undef DAT_016f4b10
#define DAT_016f4b0c (*(undefined * *)GIMG(0x16f4b0c))
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011e5d30(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = DAT_016f4b0c;
  if (DAT_016f4b0c != (undefined4 *)0x0) {
    FUN_011e5a10(DAT_016f4b0c);
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_10 = puVar1;
    (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  }
  DAT_016f4b0c = (undefined4 *)0x0;
  DAT_016f4b10 = (int *)0x0;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b0c
#undef DAT_016f4b10
#define DAT_016f4b0c (*(undefined4 *)GIMG(0x16f4b0c))
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e5d80 @ 0x011e5d80 (SporeApp(V2).c:2223462)
undefined4 * FUN_011e5d80(void *this, char *param_1)
{
  *(undefined ***)this = &PTR_LAB_01452998;
  rw_core_stdc_StringCopy((char *)((int)this + 4),param_1);
  return this;
}
