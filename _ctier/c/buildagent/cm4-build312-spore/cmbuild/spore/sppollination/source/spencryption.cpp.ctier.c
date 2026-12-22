/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0060bc90 @ 0x0060bc90 (SporeApp(V2).c:266957)
void FUN_0060bc90(undefined4 *param_1)
{
  *param_1 = 0x44db12e;
  param_1[1] = 0x5005f78;
  param_1[2] = 0x50fad80;
  param_1[3] = 0xb7bcef68;
  param_1[4] = 0x662da01;
  param_1[5] = 0x4fd2bd3;
  param_1[6] = 0x662d9ed;
  param_1[7] = 0x5005f78;
  return;
}

// FUN_0060bcf0 @ 0x0060bcf0 (SporeApp(V2).c:266982) [frame]
void FUN_0060bcf0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x228);
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_224 GHIDRA_FVAR(uint, 0x224)
#define local_220 GHIDRA_FVAR(void *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1fc GHIDRA_FARR(undefined1, [112], 0x1fc)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_8c GHIDRA_FARR(int, [35], 0x8c)
  
  if (param_1[1] != *param_1) {
    FUN_01178650();
    local_208 = local_218;
    local_20c = local_21c;
    local_204 = local_214;
    local_200 = local_210;
    FUN_011765f0(local_8c);
    puVar8 = &local_21c;
    puVar7 = &local_18c;
    iVar6 = 0;
    local_18c = 0x44db12e;
    local_188 = 0x5005f78;
    local_184 = 0x50fad80;
    local_180 = 0xb7bcef68;
    local_17c = 0x662da01;
    local_178 = 0x4fd2bd3;
    local_174 = 0x662d9ed;
    local_170 = 0x5005f78;
    piVar3 = (int *)FUN_01178390();
    iVar6 = FUN_01176d50(local_8c,piVar3,iVar6,(int)puVar7,puVar8);
    if (0 < iVar6) {
      local_224 = 0x70;
      iVar6 = FUN_01176610(local_8c,(int)local_1fc,&local_224,(void *)*param_1,param_1[1] - *param_1
                          );
      uVar2 = local_224;
      if (0 < iVar6) {
        puVar1 = local_1fc + local_224;
        local_224 = 0x70 - local_224;
        iVar6 = FUN_01176770(local_8c,puVar1,&local_224);
        if (0 < iVar6) {
          puVar4 = FUN_01177970();
          piVar3 = FUN_01177470((int)puVar4);
          puVar4 = FUN_011774f0();
          piVar5 = FUN_01177470((int)puVar4);
          BIO_s_mem((int)piVar3,0x100);
          piVar3 = FUN_01177380(piVar3,piVar5);
          if (piVar3 != (int *)0x0) {
            CRYPTO_pop_info_1b6ab0(piVar3,&local_20c,uVar2 + 0x10 + local_224);
            FUN_01177260(piVar3,0xb,0,0);
            local_224 = FUN_01177260(piVar3,3,0,&local_220);
            FUN_0060bcd0(param_2,local_220,local_224);
          }
          FUN_01177420(piVar3);
        }
      }
    }
    Memset32(&local_18c,0,8);
    FUN_01176a20(local_8c);
    return;
  }
  FUN_00454cb0(param_2,&_Source_013ec47c,&_Source_013ec47c);
  return;
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_8c

// FUN_0060bf00 @ 0x0060bf00 (SporeApp(V2).c:267070) [ci_lift, frame]
void FUN_0060bf00_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x2a0);
  undefined1 *puVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_2a0 GHIDRA_FVAR(uint, 0x2a0)
#define local_29c GHIDRA_FVAR(undefined4, 0x29c)
#define local_298 GHIDRA_FVAR(undefined4, 0x298)
#define local_294 GHIDRA_FVAR(undefined4, 0x294)
#define local_290 GHIDRA_FVAR(undefined4, 0x290)
#define local_28c GHIDRA_FVAR(undefined4, 0x28c)
#define local_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_284 GHIDRA_FVAR(undefined4, 0x284)
#define local_280 GHIDRA_FVAR(undefined4, 0x280)
#define local_27c GHIDRA_FARR(undefined1, [112], 0x27c)
#define local_20c GHIDRA_FARR(int, [35], 0x20c)
#define local_180 GHIDRA_FARR(undefined1, [128], 0x180)
#define local_100 GHIDRA_FARR(undefined4, [64], 0x100)
  
  if (param_1[1] == *param_1) {
    FUN_00454cb0(param_2,&_Source_013ec47c,&_Source_013ec47c);
    return;
  }
  puVar2 = FUN_01177970();
  piVar3 = FUN_01177470((int)puVar2);
  piVar4 = FUN_01177500((char *)*param_1,-1);
  BIO_s_mem((int)piVar3,0x100);
  piVar3 = FUN_01177380(piVar3,piVar4);
  if (piVar3 != (int *)0x0) {
    iVar5 = FUN_01176fc0(piVar3,&local_28c,0x80);
    if (0x10 < iVar5) {
      local_298 = local_288;
      local_29c = local_28c;
      local_294 = local_284;
      local_290 = local_280;
      FUN_011765f0(local_20c);
      FUN_0060bc90(local_100);
      puVar8 = &local_29c;
      puVar7 = local_100;
      iVar6 = 0;
      piVar4 = (int *)FUN_01178390();
      iVar6 = FUN_01176d80(local_20c,piVar4,iVar6,(int)puVar7,puVar8);
      if (0 < iVar6) {
        local_2a0 = 0x80;
        iVar5 = FUN_01176820(local_20c,local_180,&local_2a0,local_27c,iVar5 - 0x10);
        if (0 < iVar5) {
          puVar1 = local_180 + local_2a0;
          local_2a0 = 0x80 - local_2a0;
          iVar5 = FUN_01176910(local_20c,(int)puVar1,(int *)&local_2a0);
          if (0 < iVar5) {
            FUN_00472fe0(param_2,&DAT_013fb54c);
          }
        }
      }
      Memset32(local_100,0,8);
      FUN_01176a20(local_20c);
    }
  }
  FUN_01177420(piVar3);
  return;
}
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_20c
#undef local_180
#undef local_100
