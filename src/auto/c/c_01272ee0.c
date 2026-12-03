/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01272ee0 @ 0x01272ee0 (SporeApp(V2).c:2393513) [frame]
#undef _DAT_015e4100
#undef _DAT_015e4104
#undef _DAT_015e4108
#undef _DAT_015e410c
#define _DAT_015e4100 (*(undefined4 *)GIMG(0x15e4100))
#define _DAT_015e4104 (*(undefined4 *)GIMG(0x15e4104))
#define _DAT_015e4108 (*(undefined4 *)GIMG(0x15e4108))
#define _DAT_015e410c (*(undefined4 *)GIMG(0x15e410c))
void FUN_01272ee0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015e4100 = local_14;
  _DAT_015e4104 = local_10;
  _DAT_015e4108 = local_c;
  _DAT_015e410c = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4100
#undef _DAT_015e4104
#undef _DAT_015e4108
#undef _DAT_015e410c

// FUN_01272f30 @ 0x01272f30 (SporeApp(V2).c:2393533) [frame]
#undef _DAT_015e4060
#undef _DAT_015e4064
#undef _DAT_015e4068
#undef _DAT_015e406c
#define _DAT_015e4060 (*(undefined4 *)GIMG(0x15e4060))
#define _DAT_015e4064 (*(undefined4 *)GIMG(0x15e4064))
#define _DAT_015e4068 (*(undefined4 *)GIMG(0x15e4068))
#define _DAT_015e406c (*(undefined4 *)GIMG(0x15e406c))
void FUN_01272f30(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015e4060 = local_14;
  _DAT_015e4064 = local_10;
  _DAT_015e4068 = local_c;
  _DAT_015e406c = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4060
#undef _DAT_015e4064
#undef _DAT_015e4068
#undef _DAT_015e406c

// FUN_01272f80 @ 0x01272f80 (SporeApp(V2).c:2393553) [frame]
#undef _DAT_015e4110
#undef _DAT_015e4114
#undef _DAT_015e4118
#undef _DAT_015e411c
#define _DAT_015e4110 (*(undefined4 *)GIMG(0x15e4110))
#define _DAT_015e4114 (*(undefined4 *)GIMG(0x15e4114))
#define _DAT_015e4118 (*(undefined4 *)GIMG(0x15e4118))
#define _DAT_015e411c (*(undefined4 *)GIMG(0x15e411c))
void FUN_01272f80(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401440(&local_14);
  _DAT_015e4110 = local_14;
  _DAT_015e4114 = local_10;
  _DAT_015e4118 = local_c;
  _DAT_015e411c = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4110
#undef _DAT_015e4114
#undef _DAT_015e4118
#undef _DAT_015e411c

// FUN_01272fd0 @ 0x01272fd0 (SporeApp(V2).c:2393571) [frame]
void FUN_01272fd0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401490(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015e41bc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_01273000 @ 0x01273000 (SporeApp(V2).c:2393592) [frame]
void FUN_01273000(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401540(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015e3f8c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_01273030 @ 0x01273030 (SporeApp(V2).c:2393613) [frame]
void FUN_01273030(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_004015f0(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015e4348;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_01273060 @ 0x01273060 (SporeApp(V2).c:2393634) [frame]
void FUN_01273060(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_00401720(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015e40c0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_01273090 @ 0x01273090 (SporeApp(V2).c:2393657) [frame]
#undef _DAT_015e4434
#undef _DAT_015e4438
#undef _DAT_015e443c
#undef _DAT_015e4440
#define _DAT_015e4434 (*(undefined4 *)GIMG(0x15e4434))
#define _DAT_015e4438 (*(undefined4 *)GIMG(0x15e4438))
#define _DAT_015e443c (*(undefined4 *)GIMG(0x15e443c))
#define _DAT_015e4440 (*(undefined4 *)GIMG(0x15e4440))
void FUN_01273090(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015e4434 = local_14;
  _DAT_015e4438 = local_10;
  _DAT_015e443c = local_c;
  _DAT_015e4440 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4434
#undef _DAT_015e4438
#undef _DAT_015e443c
#undef _DAT_015e4440

// FUN_012730e0 @ 0x012730e0 (SporeApp(V2).c:2393677) [frame]
#undef _DAT_015e421c
#undef _DAT_015e4220
#undef _DAT_015e4224
#undef _DAT_015e4228
#define _DAT_015e421c (*(undefined4 *)GIMG(0x15e421c))
#define _DAT_015e4220 (*(undefined4 *)GIMG(0x15e4220))
#define _DAT_015e4224 (*(undefined4 *)GIMG(0x15e4224))
#define _DAT_015e4228 (*(undefined4 *)GIMG(0x15e4228))
void FUN_012730e0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015e421c = local_14;
  _DAT_015e4220 = local_10;
  _DAT_015e4224 = local_c;
  _DAT_015e4228 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e421c
#undef _DAT_015e4220
#undef _DAT_015e4224
#undef _DAT_015e4228

// FUN_01273130 @ 0x01273130 (SporeApp(V2).c:2393697)
#undef _DAT_015e4208
#undef _DAT_015e420c
#undef _DAT_015e4210
#define _DAT_015e4208 (*(undefined4 *)GIMG(0x15e4208))
#define _DAT_015e420c (*(undefined4 *)GIMG(0x15e420c))
#define _DAT_015e4210 (*(undefined4 *)GIMG(0x15e4210))
void FUN_01273130(void)
{
  _DAT_015e4208 = DAT_015e4004;
  _DAT_015e420c = DAT_015e4008;
  _DAT_015e4210 = DAT_015e400c;
  return;
}
#undef _DAT_015e4208
#undef _DAT_015e420c
#undef _DAT_015e4210

// FUN_01273170 @ 0x01273170 (SporeApp(V2).c:2393710)
#undef _DAT_015e413c
#undef _DAT_015e4140
#undef _DAT_015e4144
#define _DAT_015e413c (*(undefined4 *)GIMG(0x15e413c))
#define _DAT_015e4140 (*(undefined4 *)GIMG(0x15e4140))
#define _DAT_015e4144 (*(undefined4 *)GIMG(0x15e4144))
void FUN_01273170(void)
{
  _DAT_015e413c = DAT_015e4148;
  _DAT_015e4140 = DAT_015e414c;
  _DAT_015e4144 = DAT_015e4150;
  return;
}
#undef _DAT_015e413c
#undef _DAT_015e4140
#undef _DAT_015e4144

// FUN_012731b0 @ 0x012731b0 (SporeApp(V2).c:2393723)
#undef _DAT_015e4184
#undef _DAT_015e4188
#undef _DAT_015e418c
#define _DAT_015e4184 (*(undefined4 *)GIMG(0x15e4184))
#define _DAT_015e4188 (*(undefined4 *)GIMG(0x15e4188))
#define _DAT_015e418c (*(undefined4 *)GIMG(0x15e418c))
void FUN_012731b0(void)
{
  _DAT_015e4184 = DAT_015e4010;
  _DAT_015e4188 = DAT_015e4014;
  _DAT_015e418c = DAT_015e4018;
  return;
}
#undef _DAT_015e4184
#undef _DAT_015e4188
#undef _DAT_015e418c

// FUN_012731f0 @ 0x012731f0 (SporeApp(V2).c:2393736)
#undef _DAT_015e42c8
#define _DAT_015e42c8 (*(undefined4 *)GIMG(0x15e42c8))
void FUN_012731f0(void)
{
  _DAT_015e42c8 = FUN_004018a0(0x60,1,0x2b,0);
  return;
}
#undef _DAT_015e42c8

// FUN_01273210 @ 0x01273210 (SporeApp(V2).c:2393747)
#undef _DAT_015e4038
#define _DAT_015e4038 (*(undefined4 *)GIMG(0x15e4038))
void FUN_01273210(void)
{
  _DAT_015e4038 = 0x40606300;
  return;
}
#undef _DAT_015e4038

// FUN_01273270 @ 0x01273270 (SporeApp(V2).c:2393758)
#undef _DAT_015e42cc
#define _DAT_015e42cc (*(undefined4 *)GIMG(0x15e42cc))
void FUN_01273270(void)
{
  _DAT_015e42cc = 0x40607a00;
  return;
}
#undef _DAT_015e42cc

// FUN_012732d0 @ 0x012732d0 (SporeApp(V2).c:2393769)
#undef _DAT_015e4174
#define _DAT_015e4174 (*(undefined4 *)GIMG(0x15e4174))
void FUN_012732d0(void)
{
  _DAT_015e4174 = 0x40600100;
  return;
}
#undef _DAT_015e4174

// FUN_01273330 @ 0x01273330 (SporeApp(V2).c:2393780)
#undef _DAT_015e3f24
#define _DAT_015e3f24 (*(undefined4 *)GIMG(0x15e3f24))
void FUN_01273330(void)
{
  _DAT_015e3f24 = 0x40606400;
  return;
}
#undef _DAT_015e3f24

// FUN_01273390 @ 0x01273390 (SporeApp(V2).c:2393791)
#undef _DAT_015e4288
#define _DAT_015e4288 (*(undefined4 *)GIMG(0x15e4288))
void FUN_01273390(void)
{
  _DAT_015e4288 = 0x40606500;
  return;
}
#undef _DAT_015e4288

// FUN_012733f0 @ 0x012733f0 (SporeApp(V2).c:2393802)
#undef _DAT_015e3fec
#define _DAT_015e3fec (*(undefined4 *)GIMG(0x15e3fec))
void FUN_012733f0(void)
{
  _DAT_015e3fec = 0x40606600;
  return;
}
#undef _DAT_015e3fec

// FUN_01273450 @ 0x01273450 (SporeApp(V2).c:2393813)
#undef _DAT_015e404c
#define _DAT_015e404c (*(undefined4 *)GIMG(0x15e404c))
void FUN_01273450(void)
{
  _DAT_015e404c = 0x406a0200;
  return;
}
#undef _DAT_015e404c

// FUN_012734b0 @ 0x012734b0 (SporeApp(V2).c:2393824)
#undef _DAT_015e42e0
#define _DAT_015e42e0 (*(undefined4 *)GIMG(0x15e42e0))
void FUN_012734b0(void)
{
  _DAT_015e42e0 = 0x406b0100;
  return;
}
#undef _DAT_015e42e0

// FUN_01273510 @ 0x01273510 (SporeApp(V2).c:2393835)
#undef _DAT_015e4408
#define _DAT_015e4408 (*(undefined4 *)GIMG(0x15e4408))
void FUN_01273510(void)
{
  _DAT_015e4408 = 0x40606900;
  return;
}
#undef _DAT_015e4408

// FUN_01273570 @ 0x01273570 (SporeApp(V2).c:2393846)
#undef _DAT_015e407c
#define _DAT_015e407c (*(undefined4 *)GIMG(0x15e407c))
void FUN_01273570(void)
{
  _DAT_015e407c = 0x40606000;
  return;
}
#undef _DAT_015e407c

// FUN_012735d0 @ 0x012735d0 (SporeApp(V2).c:2393857)
#undef _DAT_015e4000
#define _DAT_015e4000 (*(undefined4 *)GIMG(0x15e4000))
void FUN_012735d0(void)
{
  _DAT_015e4000 = 0x40606000;
  return;
}
#undef _DAT_015e4000

// FUN_01273630 @ 0x01273630 (SporeApp(V2).c:2393868)
#undef _DAT_015e42e8
#define _DAT_015e42e8 (*(undefined4 *)GIMG(0x15e42e8))
void FUN_01273630(void)
{
  _DAT_015e42e8 = 0x406a6f00;
  return;
}
#undef _DAT_015e42e8

// FUN_01273690 @ 0x01273690 (SporeApp(V2).c:2393879)
#undef _DAT_015e4214
#define _DAT_015e4214 (*(undefined4 *)GIMG(0x15e4214))
void FUN_01273690(void)
{
  _DAT_015e4214 = 0x40607c00;
  return;
}
#undef _DAT_015e4214

// FUN_012736f0 @ 0x012736f0 (SporeApp(V2).c:2393890)
#undef _DAT_015e3fbc
#define _DAT_015e3fbc (*(undefined4 *)GIMG(0x15e3fbc))
void FUN_012736f0(void)
{
  _DAT_015e3fbc = DAT_015e40ac;
  return;
}
#undef _DAT_015e3fbc

// FUN_01273710 @ 0x01273710 (SporeApp(V2).c:2393901)
#undef _DAT_015e3fe0
#define _DAT_015e3fe0 (*(undefined4 *)GIMG(0x15e3fe0))
void FUN_01273710(void)
{
  _DAT_015e3fe0 = EA_Hash_FNV1_String8((byte *)GIMG(0x13eb198),0x811c9dc5,1);
  return;
}
#undef _DAT_015e3fe0

// FUN_01273730 @ 0x01273730 (SporeApp(V2).c:2393912)
#undef _DAT_015e3f28
#define _DAT_015e3f28 (*(undefined4 *)GIMG(0x15e3f28))
void FUN_01273730(void)
{
  _DAT_015e3f28 = EA_Hash_FNV1_String8((byte *)"editor_sym_unsnap",0x811c9dc5,1);
  return;
}
#undef _DAT_015e3f28

// FUN_01273750 @ 0x01273750 (SporeApp(V2).c:2393923)
#undef _DAT_015e3f2c
#undef _DAT_015e3f30
#undef _DAT_015e3f34
#define _DAT_015e3f2c (*(undefined4 *)GIMG(0x15e3f2c))
#define _DAT_015e3f30 (*(undefined4 *)GIMG(0x15e3f30))
#define _DAT_015e3f34 (*(undefined4 *)GIMG(0x15e3f34))
void FUN_01273750(void)
{
  _DAT_015e3f2c = 0xbf800000;
  _DAT_015e3f30 = 0xbf800000;
  _DAT_015e3f34 = 0xbf800000;
  return;
}
#undef _DAT_015e3f2c
#undef _DAT_015e3f30
#undef _DAT_015e3f34

// FUN_01273790 @ 0x01273790 (SporeApp(V2).c:2393936)
#undef _DAT_015e42ac
#undef _DAT_015e42b0
#undef _DAT_015e42b4
#define _DAT_015e42ac (*(undefined4 *)GIMG(0x15e42ac))
#define _DAT_015e42b0 (*(undefined4 *)GIMG(0x15e42b0))
#define _DAT_015e42b4 (*(undefined4 *)GIMG(0x15e42b4))
void FUN_01273790(void)
{
  _DAT_015e42ac = 0x3f2b020c;
  _DAT_015e42b0 = 0x3f3f3b64;
  _DAT_015e42b4 = 0x3f99999a;
  return;
}
#undef _DAT_015e42ac
#undef _DAT_015e42b0
#undef _DAT_015e42b4

// FUN_012737d0 @ 0x012737d0 (SporeApp(V2).c:2393949)
#undef _DAT_015e432c
#undef _DAT_015e4330
#undef _DAT_015e4334
#define _DAT_015e432c (*(undefined4 *)GIMG(0x15e432c))
#define _DAT_015e4330 (*(undefined4 *)GIMG(0x15e4330))
#define _DAT_015e4334 (*(undefined4 *)GIMG(0x15e4334))
void FUN_012737d0(void)
{
  _DAT_015e432c = 0x3f800000;
  _DAT_015e4330 = 0x3f70f0f1;
  _DAT_015e4334 = 0x3ed4d4d5;
  return;
}
#undef _DAT_015e432c
#undef _DAT_015e4330
#undef _DAT_015e4334

// FUN_01273810 @ 0x01273810 (SporeApp(V2).c:2393962)
#undef _DAT_015e4320
#undef _DAT_015e4324
#undef _DAT_015e4328
#define _DAT_015e4320 (*(undefined4 *)GIMG(0x15e4320))
#define _DAT_015e4324 (*(undefined4 *)GIMG(0x15e4324))
#define _DAT_015e4328 (*(undefined4 *)GIMG(0x15e4328))
void FUN_01273810(void)
{
  _DAT_015e4320 = 0x3f0a8a8b;
  _DAT_015e4324 = 0x3f4ececf;
  _DAT_015e4328 = 0x3f0a8a8b;
  return;
}
#undef _DAT_015e4320
#undef _DAT_015e4324
#undef _DAT_015e4328

// FUN_01273850 @ 0x01273850 (SporeApp(V2).c:2393975)
#undef _DAT_015e429c
#undef _DAT_015e42a0
#undef _DAT_015e42a4
#undef _DAT_015e42a8
#define _DAT_015e429c (*(undefined4 *)GIMG(0x15e429c))
#define _DAT_015e42a0 (*(undefined4 *)GIMG(0x15e42a0))
#define _DAT_015e42a4 (*(undefined4 *)GIMG(0x15e42a4))
#define _DAT_015e42a8 (*(undefined4 *)GIMG(0x15e42a8))
void FUN_01273850(void)
{
  _DAT_015e429c = 0x3f800000;
  _DAT_015e42a0 = 0x3f800000;
  _DAT_015e42a4 = 0;
  _DAT_015e42a8 = 0x3f800000;
  return;
}
#undef _DAT_015e429c
#undef _DAT_015e42a0
#undef _DAT_015e42a4
#undef _DAT_015e42a8

// FUN_012738a0 @ 0x012738a0 (SporeApp(V2).c:2393989)
#undef _DAT_015e3f68
#undef _DAT_015e3f6c
#undef _DAT_015e3f70
#undef _DAT_015e3f74
#define _DAT_015e3f68 (*(undefined4 *)GIMG(0x15e3f68))
#define _DAT_015e3f6c (*(undefined4 *)GIMG(0x15e3f6c))
#define _DAT_015e3f70 (*(undefined4 *)GIMG(0x15e3f70))
#define _DAT_015e3f74 (*(undefined4 *)GIMG(0x15e3f74))
void FUN_012738a0(void)
{
  _DAT_015e3f68 = 0x3f800000;
  _DAT_015e3f6c = 0x3f800000;
  _DAT_015e3f70 = 0x3f800000;
  _DAT_015e3f74 = 0x3f800000;
  return;
}
#undef _DAT_015e3f68
#undef _DAT_015e3f6c
#undef _DAT_015e3f70
#undef _DAT_015e3f74

// FUN_012738f0 @ 0x012738f0 (SporeApp(V2).c:2394003)
#undef _DAT_015e3f4c
#undef _DAT_015e3f50
#undef _DAT_015e3f54
#undef _DAT_015e3f58
#define _DAT_015e3f4c (*(undefined4 *)GIMG(0x15e3f4c))
#define _DAT_015e3f50 (*(undefined4 *)GIMG(0x15e3f50))
#define _DAT_015e3f54 (*(undefined4 *)GIMG(0x15e3f54))
#define _DAT_015e3f58 (*(undefined4 *)GIMG(0x15e3f58))
void FUN_012738f0(void)
{
  _DAT_015e3f4c = 0x3f800000;
  _DAT_015e3f50 = 0x3f800000;
  _DAT_015e3f54 = 0;
  _DAT_015e3f58 = 0x3f800000;
  return;
}
#undef _DAT_015e3f4c
#undef _DAT_015e3f50
#undef _DAT_015e3f54
#undef _DAT_015e3f58

// FUN_01273940 @ 0x01273940 (SporeApp(V2).c:2394017)
#undef _DAT_015e3f3c
#undef _DAT_015e3f40
#undef _DAT_015e3f44
#undef _DAT_015e3f48
#define _DAT_015e3f3c (*(undefined4 *)GIMG(0x15e3f3c))
#define _DAT_015e3f40 (*(undefined4 *)GIMG(0x15e3f40))
#define _DAT_015e3f44 (*(undefined4 *)GIMG(0x15e3f44))
#define _DAT_015e3f48 (*(undefined4 *)GIMG(0x15e3f48))
void FUN_01273940(void)
{
  _DAT_015e3f3c = 0x3f800000;
  _DAT_015e3f40 = 0x3f800000;
  _DAT_015e3f44 = 0x3f800000;
  _DAT_015e3f48 = 0x3f800000;
  return;
}
#undef _DAT_015e3f3c
#undef _DAT_015e3f40
#undef _DAT_015e3f44
#undef _DAT_015e3f48

// FUN_01273990 @ 0x01273990 (SporeApp(V2).c:2394031)
#undef _DAT_015e4218
#define _DAT_015e4218 (*(undefined4 *)GIMG(0x15e4218))
void FUN_01273990(void)
{
  _DAT_015e4218 = 0x40000000;
  return;
}
#undef _DAT_015e4218

// FUN_012739b0 @ 0x012739b0 (SporeApp(V2).c:2394040)
void FUN_012739b0(void)
{
  DAT_015e3f04 = 0x40616200;
  return;
}

// FUN_01273a10 @ 0x01273a10 (SporeApp(V2).c:2394049)
void FUN_01273a10(void)
{
  DAT_015e3ffc = 0x40626200;
  return;
}

// FUN_01273a70 @ 0x01273a70 (SporeApp(V2).c:2394058)
void FUN_01273a70(void)
{
  DAT_015e4344 = 0x40636200;
  return;
}

// FUN_01273ad0 @ 0x01273ad0 (SporeApp(V2).c:2394067)
void FUN_01273ad0(void)
{
  DAT_015e3f38 = 0x40646200;
  return;
}

// FUN_01273b30 @ 0x01273b30 (SporeApp(V2).c:2394076)
void FUN_01273b30(void)
{
  DAT_015e3ff8 = 0x40656200;
  return;
}

// FUN_01273b90 @ 0x01273b90 (SporeApp(V2).c:2394087)
#undef _DAT_015e3fdc
#define _DAT_015e3fdc (*(undefined4 *)GIMG(0x15e3fdc))
void FUN_01273b90(void)
{
  _DAT_015e3fdc = 0x40666200;
  return;
}
#undef _DAT_015e3fdc

// FUN_01273bf0 @ 0x01273bf0 (SporeApp(V2).c:2394098)
#undef _DAT_015e3ff0
#define _DAT_015e3ff0 (*(undefined4 *)GIMG(0x15e3ff0))
void FUN_01273bf0(void)
{
  _DAT_015e3ff0 = 0x40620162;
  return;
}
#undef _DAT_015e3ff0

// FUN_01273c70 @ 0x01273c70 (SporeApp(V2).c:2394107)
void FUN_01273c70(void)
{
  return;
}

// FUN_01273c80 @ 0x01273c80 (SporeApp(V2).c:2394115)
void FUN_01273c80(void)
{
  return;
}

// FUN_01273c90 @ 0x01273c90 (SporeApp(V2).c:2394123)
void FUN_01273c90(void)
{
  return;
}

// FUN_01273ca0 @ 0x01273ca0 (SporeApp(V2).c:2394131)
void FUN_01273ca0(void)
{
  return;
}

// FUN_01273cb0 @ 0x01273cb0 (SporeApp(V2).c:2394139)
void FUN_01273cb0(void)
{
  return;
}

// FUN_01273cc0 @ 0x01273cc0 (SporeApp(V2).c:2394147)
void FUN_01273cc0(void)
{
  return;
}

// FUN_01273cd0 @ 0x01273cd0 (SporeApp(V2).c:2394155)
void FUN_01273cd0(void)
{
  return;
}

// FUN_01273ce0 @ 0x01273ce0 (SporeApp(V2).c:2394163)
void FUN_01273ce0(void)
{
  return;
}

// FUN_01273cf0 @ 0x01273cf0 (SporeApp(V2).c:2394171)
void FUN_01273cf0(void)
{
  return;
}

// FUN_01273d00 @ 0x01273d00 (SporeApp(V2).c:2394179)
void FUN_01273d00(void)
{
  return;
}

// FUN_01273d10 @ 0x01273d10 (SporeApp(V2).c:2394187)
void FUN_01273d10(void)
{
  return;
}

// FUN_01273d20 @ 0x01273d20 (SporeApp(V2).c:2394195)
void FUN_01273d20(void)
{
  return;
}

// FUN_01273d30 @ 0x01273d30 (SporeApp(V2).c:2394203)
void FUN_01273d30(void)
{
  return;
}

// FUN_01273d40 @ 0x01273d40 (SporeApp(V2).c:2394211)
void FUN_01273d40(void)
{
  return;
}

// FUN_01273d50 @ 0x01273d50 (SporeApp(V2).c:2394219)
void FUN_01273d50(void)
{
  return;
}

// FUN_01273d60 @ 0x01273d60 (SporeApp(V2).c:2394227)
void FUN_01273d60(void)
{
  return;
}

// FUN_01273d70 @ 0x01273d70 (SporeApp(V2).c:2394235)
void FUN_01273d70(void)
{
  return;
}

// FUN_01273d80 @ 0x01273d80 (SporeApp(V2).c:2394245)
#undef _DAT_015e4080
#define _DAT_015e4080 (*(undefined4 *)GIMG(0x15e4080))
void FUN_01273d80(void)
{
  _DAT_015e4080 = 0x800000;
  return;
}
#undef _DAT_015e4080

// FUN_01273da0 @ 0x01273da0 (SporeApp(V2).c:2394256)
#undef _DAT_015e4418
#define _DAT_015e4418 (*(undefined4 *)GIMG(0x15e4418))
void FUN_01273da0(void)
{
  _DAT_015e4418 = 0x7f7fffff;
  return;
}
#undef _DAT_015e4418

// FUN_01273dc0 @ 0x01273dc0 (SporeApp(V2).c:2394267)
#undef _DAT_015e3ff4
#define _DAT_015e3ff4 (*(undefined4 *)GIMG(0x15e3ff4))
void FUN_01273dc0(void)
{
  _DAT_015e3ff4 = 0x3f490fdb;
  return;
}
#undef _DAT_015e3ff4

// FUN_01273de0 @ 0x01273de0 (SporeApp(V2).c:2394278)
#undef _DAT_015e401c
#define _DAT_015e401c (*(undefined4 *)GIMG(0x15e401c))
void FUN_01273de0(void)
{
  _DAT_015e401c = 0x3fc90fdb;
  return;
}
#undef _DAT_015e401c

// FUN_01273e00 @ 0x01273e00 (SporeApp(V2).c:2394289)
#undef _DAT_015e4204
#define _DAT_015e4204 (*(undefined4 *)GIMG(0x15e4204))
void FUN_01273e00(void)
{
  _DAT_015e4204 = 0x40490fdb;
  return;
}
#undef _DAT_015e4204

// FUN_01273e20 @ 0x01273e20 (SporeApp(V2).c:2394300)
#undef _DAT_015e42f8
#define _DAT_015e42f8 (*(undefined4 *)GIMG(0x15e42f8))
void FUN_01273e20(void)
{
  _DAT_015e42f8 = DAT_015e4420;
  return;
}
#undef _DAT_015e42f8

// FUN_01273e40 @ 0x01273e40 (SporeApp(V2).c:2394309)
void FUN_01273e40(void)
{
  FUN_00401160((undefined4 *)&DAT_015e3fc0);
  return;
}

// FUN_01273e60 @ 0x01273e60 (SporeApp(V2).c:2394318)
void FUN_01273e60(void)
{
  FUN_00401190((undefined4 *)&DAT_015e3fd4);
  return;
}

// FUN_01273e80 @ 0x01273e80 (SporeApp(V2).c:2394327)
void FUN_01273e80(void)
{
  FUN_004011c0((undefined4 *)&DAT_015e4158);
  return;
}

// FUN_01273ea0 @ 0x01273ea0 (SporeApp(V2).c:2394336)
void FUN_01273ea0(void)
{
  FUN_00401200((undefined4 *)&DAT_015e4178);
  return;
}

// FUN_01273ec0 @ 0x01273ec0 (SporeApp(V2).c:2394345)
void FUN_01273ec0(void)
{
  FUN_00401240((undefined4 *)&DAT_015e3fc8);
  return;
}

// FUN_01273ee0 @ 0x01273ee0 (SporeApp(V2).c:2394354)
void FUN_01273ee0(void)
{
  FUN_00401280((undefined4 *)&DAT_015e4084);
  return;
}

// FUN_01273f00 @ 0x01273f00 (SporeApp(V2).c:2394363)
void FUN_01273f00(void)
{
  FUN_004012c0((undefined4 *)&DAT_015e3f5c);
  return;
}

// FUN_01273f20 @ 0x01273f20 (SporeApp(V2).c:2394372)
void FUN_01273f20(void)
{
  FUN_00401300((undefined4 *)&DAT_015e428c);
  return;
}

// FUN_01273f40 @ 0x01273f40 (SporeApp(V2).c:2394381)
void FUN_01273f40(void)
{
  FUN_00401350((undefined4 *)&DAT_015e4028);
  return;
}

// FUN_01273f60 @ 0x01273f60 (SporeApp(V2).c:2394390)
void FUN_01273f60(void)
{
  FUN_004013a0((undefined4 *)&DAT_015e41f0);
  return;
}

// FUN_01273f80 @ 0x01273f80 (SporeApp(V2).c:2394399)
void FUN_01273f80(void)
{
  FUN_00401850((undefined4 *)&DAT_015e3f78);
  return;
}

// FUN_01273fa0 @ 0x01273fa0 (SporeApp(V2).c:2394408)
void FUN_01273fa0(void)
{
  FUN_004013f0((undefined4 *)&DAT_015e41e0);
  return;
}

// FUN_01273fc0 @ 0x01273fc0 (SporeApp(V2).c:2394417)
void FUN_01273fc0(void)
{
  FUN_00401440((undefined4 *)&DAT_015e42fc);
  return;
}

// FUN_01273fe0 @ 0x01273fe0 (SporeApp(V2).c:2394426)
void FUN_01273fe0(void)
{
  FUN_00401490((undefined4 *)&DAT_015e43c8);
  return;
}

// FUN_01274000 @ 0x01274000 (SporeApp(V2).c:2394435)
void FUN_01274000(void)
{
  FUN_004015f0((undefined4 *)&DAT_015e4238);
  return;
}

// FUN_01274020 @ 0x01274020 (SporeApp(V2).c:2394446)
#undef _DAT_015e3fe8
#define _DAT_015e3fe8 (*(undefined4 *)GIMG(0x15e3fe8))
void FUN_01274020(void)
{
  _DAT_015e3fe8 = 0x40404000;
  return;
}
#undef _DAT_015e3fe8

// FUN_01274080 @ 0x01274080 (SporeApp(V2).c:2394457)
#undef _DAT_015e3f18
#undef _DAT_015e3f1c
#undef _DAT_015e3f20
#define _DAT_015e3f18 (*(undefined4 *)GIMG(0x15e3f18))
#define _DAT_015e3f1c (*(undefined4 *)GIMG(0x15e3f1c))
#define _DAT_015e3f20 (*(undefined4 *)GIMG(0x15e3f20))
void FUN_01274080(void)
{
  _DAT_015e3f18 = 0x5358d0c;
  _DAT_015e3f1c = 0x5358d0c;
  _DAT_015e3f20 = 1;
  return;
}
#undef _DAT_015e3f18
#undef _DAT_015e3f1c
#undef _DAT_015e3f20

// FUN_012740b0 @ 0x012740b0 (SporeApp(V2).c:2394468)
void FUN_012740b0(void)
{
  DAT_015e4978 = 0x40c90fdb;
  return;
}

// FUN_012740d0 @ 0x012740d0 (SporeApp(V2).c:2394479)
#undef _DAT_015e4984
#define _DAT_015e4984 (*(undefined4 *)GIMG(0x15e4984))
void FUN_012740d0(void)
{
  _DAT_015e4984 = 0x3db2b8c3;
  return;
}
#undef _DAT_015e4984

// FUN_01274100 @ 0x01274100 (SporeApp(V2).c:2394490)
#undef _DAT_015e4974
#define _DAT_015e4974 (*(undefined4 *)GIMG(0x15e4974))
void FUN_01274100(void)
{
  _DAT_015e4974 = 0x3d0efa35;
  return;
}
#undef _DAT_015e4974

// FUN_01274120 @ 0x01274120 (SporeApp(V2).c:2394501)
#undef _DAT_015e4980
#define _DAT_015e4980 (*(undefined4 *)GIMG(0x15e4980))
void FUN_01274120(void)
{
  _DAT_015e4980 = 0x200000;
  return;
}
#undef _DAT_015e4980

// FUN_01274140 @ 0x01274140 (SporeApp(V2).c:2394512)
#undef _DAT_015e497c
#define _DAT_015e497c (*(undefined4 *)GIMG(0x15e497c))
void FUN_01274140(void)
{
  _DAT_015e497c = 0x3f7ffffe;
  return;
}
#undef _DAT_015e497c

// FUN_01274160 @ 0x01274160 (SporeApp(V2).c:2394523)
#undef _DAT_015e483c
#define _DAT_015e483c (*(undefined4 *)GIMG(0x15e483c))
void FUN_01274160(void)
{
  _DAT_015e483c = 0x7f800000;
  return;
}
#undef _DAT_015e483c

// FUN_01274180 @ 0x01274180 (SporeApp(V2).c:2394534)
#undef _DAT_015e4578
#define _DAT_015e4578 (*(undefined4 *)GIMG(0x15e4578))
void FUN_01274180(void)
{
  _DAT_015e4578 = 0x7ff0000000000000;
  return;
}
#undef _DAT_015e4578

// FUN_012741a0 @ 0x012741a0 (SporeApp(V2).c:2394545)
#undef _DAT_015e4708
#undef _DAT_015e470c
#undef _DAT_015e4710
#define _DAT_015e4708 (*(undefined4 *)GIMG(0x15e4708))
#define _DAT_015e470c (*(undefined4 *)GIMG(0x15e470c))
#define _DAT_015e4710 (*(undefined4 *)GIMG(0x15e4710))
void FUN_012741a0(void)
{
  _DAT_015e4708 = 0x3f800000;
  _DAT_015e470c = 0x3f800000;
  _DAT_015e4710 = 0x3f800000;
  return;
}
#undef _DAT_015e4708
#undef _DAT_015e470c
#undef _DAT_015e4710

// FUN_012741e0 @ 0x012741e0 (SporeApp(V2).c:2394558)
#undef _DAT_015e4474
#undef _DAT_015e4478
#undef _DAT_015e447c
#define _DAT_015e4474 (*(undefined4 *)GIMG(0x15e4474))
#define _DAT_015e4478 (*(undefined4 *)GIMG(0x15e4478))
#define _DAT_015e447c (*(undefined4 *)GIMG(0x15e447c))
void FUN_012741e0(void)
{
  _DAT_015e4474 = 0;
  _DAT_015e4478 = 0;
  _DAT_015e447c = 0;
  return;
}
#undef _DAT_015e4474
#undef _DAT_015e4478
#undef _DAT_015e447c

// FUN_01274220 @ 0x01274220 (SporeApp(V2).c:2394571)
#undef _DAT_015e4784
#undef _DAT_015e4788
#undef _DAT_015e478c
#define _DAT_015e4784 (*(undefined4 *)GIMG(0x15e4784))
#define _DAT_015e4788 (*(undefined4 *)GIMG(0x15e4788))
#define _DAT_015e478c (*(undefined4 *)GIMG(0x15e478c))
void FUN_01274220(void)
{
  _DAT_015e4784 = 0x3f800000;
  _DAT_015e4788 = 0;
  _DAT_015e478c = 0;
  return;
}
#undef _DAT_015e4784
#undef _DAT_015e4788
#undef _DAT_015e478c

// FUN_01274260 @ 0x01274260 (SporeApp(V2).c:2394584)
#undef _DAT_015e45e8
#undef _DAT_015e45ec
#undef _DAT_015e45f0
#define _DAT_015e45e8 (*(undefined4 *)GIMG(0x15e45e8))
#define _DAT_015e45ec (*(undefined4 *)GIMG(0x15e45ec))
#define _DAT_015e45f0 (*(undefined4 *)GIMG(0x15e45f0))
void FUN_01274260(void)
{
  _DAT_015e45e8 = 0;
  _DAT_015e45ec = 0x3f800000;
  _DAT_015e45f0 = 0;
  return;
}
#undef _DAT_015e45e8
#undef _DAT_015e45ec
#undef _DAT_015e45f0

// FUN_012742a0 @ 0x012742a0 (SporeApp(V2).c:2394597)
#undef _DAT_015e48f0
#undef _DAT_015e48f4
#undef _DAT_015e48f8
#define _DAT_015e48f0 (*(undefined4 *)GIMG(0x15e48f0))
#define _DAT_015e48f4 (*(undefined4 *)GIMG(0x15e48f4))
#define _DAT_015e48f8 (*(undefined4 *)GIMG(0x15e48f8))
void FUN_012742a0(void)
{
  _DAT_015e48f0 = 0;
  _DAT_015e48f4 = 0;
  _DAT_015e48f8 = 0x3f800000;
  return;
}
#undef _DAT_015e48f0
#undef _DAT_015e48f4
#undef _DAT_015e48f8

// FUN_012742e0 @ 0x012742e0 (SporeApp(V2).c:2394610)
#undef _DAT_015e46e8
#undef _DAT_015e46ec
#undef _DAT_015e46f0
#define _DAT_015e46e8 (*(undefined4 *)GIMG(0x15e46e8))
#define _DAT_015e46ec (*(undefined4 *)GIMG(0x15e46ec))
#define _DAT_015e46f0 (*(undefined4 *)GIMG(0x15e46f0))
void FUN_012742e0(void)
{
  _DAT_015e46e8 = 0x3f800000;
  _DAT_015e46ec = 0;
  _DAT_015e46f0 = 0x3f800000;
  return;
}
#undef _DAT_015e46e8
#undef _DAT_015e46ec
#undef _DAT_015e46f0

// FUN_01274320 @ 0x01274320 (SporeApp(V2).c:2394623)
#undef _DAT_015e490c
#undef _DAT_015e4910
#undef _DAT_015e4914
#define _DAT_015e490c (*(undefined4 *)GIMG(0x15e490c))
#define _DAT_015e4910 (*(undefined4 *)GIMG(0x15e4910))
#define _DAT_015e4914 (*(undefined4 *)GIMG(0x15e4914))
void FUN_01274320(void)
{
  _DAT_015e490c = 0x3f800000;
  _DAT_015e4910 = 0x3f800000;
  _DAT_015e4914 = 0;
  return;
}
#undef _DAT_015e490c
#undef _DAT_015e4910
#undef _DAT_015e4914

// FUN_01274360 @ 0x01274360 (SporeApp(V2).c:2394636)
#undef _DAT_015e4964
#undef _DAT_015e4968
#undef _DAT_015e496c
#define _DAT_015e4964 (*(undefined4 *)GIMG(0x15e4964))
#define _DAT_015e4968 (*(undefined4 *)GIMG(0x15e4968))
#define _DAT_015e496c (*(undefined4 *)GIMG(0x15e496c))
void FUN_01274360(void)
{
  _DAT_015e4964 = 0;
  _DAT_015e4968 = 0x3f800000;
  _DAT_015e496c = 0x3f800000;
  return;
}
#undef _DAT_015e4964
#undef _DAT_015e4968
#undef _DAT_015e496c

// FUN_012743a0 @ 0x012743a0 (SporeApp(V2).c:2394649)
#undef _DAT_015e4678
#undef _DAT_015e467c
#undef _DAT_015e4680
#define _DAT_015e4678 (*(undefined4 *)GIMG(0x15e4678))
#define _DAT_015e467c (*(undefined4 *)GIMG(0x15e467c))
#define _DAT_015e4680 (*(undefined4 *)GIMG(0x15e4680))
void FUN_012743a0(void)
{
  _DAT_015e4678 = 0x3f800000;
  _DAT_015e467c = 0x3f000000;
  _DAT_015e4680 = 0;
  return;
}
#undef _DAT_015e4678
#undef _DAT_015e467c
#undef _DAT_015e4680

// FUN_012743e0 @ 0x012743e0 (SporeApp(V2).c:2394662)
#undef _DAT_015e48fc
#undef _DAT_015e4900
#undef _DAT_015e4904
#undef _DAT_015e4908
#define _DAT_015e48fc (*(undefined4 *)GIMG(0x15e48fc))
#define _DAT_015e4900 (*(undefined4 *)GIMG(0x15e4900))
#define _DAT_015e4904 (*(undefined4 *)GIMG(0x15e4904))
#define _DAT_015e4908 (*(undefined4 *)GIMG(0x15e4908))
void FUN_012743e0(void)
{
  _DAT_015e48fc = 0x3f800000;
  _DAT_015e4900 = 0x3f800000;
  _DAT_015e4904 = 0x3f800000;
  _DAT_015e4908 = 0x3f800000;
  return;
}
#undef _DAT_015e48fc
#undef _DAT_015e4900
#undef _DAT_015e4904
#undef _DAT_015e4908

// FUN_01274430 @ 0x01274430 (SporeApp(V2).c:2394676)
#undef _DAT_015e4684
#undef _DAT_015e4688
#undef _DAT_015e468c
#undef _DAT_015e4690
#define _DAT_015e4684 (*(undefined4 *)GIMG(0x15e4684))
#define _DAT_015e4688 (*(undefined4 *)GIMG(0x15e4688))
#define _DAT_015e468c (*(undefined4 *)GIMG(0x15e468c))
#define _DAT_015e4690 (*(undefined4 *)GIMG(0x15e4690))
void FUN_01274430(void)
{
  _DAT_015e4684 = 0;
  _DAT_015e4688 = 0;
  _DAT_015e468c = 0;
  _DAT_015e4690 = 0x3f800000;
  return;
}
#undef _DAT_015e4684
#undef _DAT_015e4688
#undef _DAT_015e468c
#undef _DAT_015e4690

// FUN_01274480 @ 0x01274480 (SporeApp(V2).c:2394690)
#undef _DAT_015e45a8
#undef _DAT_015e45ac
#undef _DAT_015e45b0
#undef _DAT_015e45b4
#define _DAT_015e45a8 (*(undefined4 *)GIMG(0x15e45a8))
#define _DAT_015e45ac (*(undefined4 *)GIMG(0x15e45ac))
#define _DAT_015e45b0 (*(undefined4 *)GIMG(0x15e45b0))
#define _DAT_015e45b4 (*(undefined4 *)GIMG(0x15e45b4))
void FUN_01274480(void)
{
  _DAT_015e45a8 = 0x3f800000;
  _DAT_015e45ac = 0;
  _DAT_015e45b0 = 0;
  _DAT_015e45b4 = 0x3f800000;
  return;
}
#undef _DAT_015e45a8
#undef _DAT_015e45ac
#undef _DAT_015e45b0
#undef _DAT_015e45b4

// FUN_012744d0 @ 0x012744d0 (SporeApp(V2).c:2394704)
#undef _DAT_015e45f4
#undef _DAT_015e45f8
#undef _DAT_015e45fc
#undef _DAT_015e4600
#define _DAT_015e45f4 (*(undefined4 *)GIMG(0x15e45f4))
#define _DAT_015e45f8 (*(undefined4 *)GIMG(0x15e45f8))
#define _DAT_015e45fc (*(undefined4 *)GIMG(0x15e45fc))
#define _DAT_015e4600 (*(undefined4 *)GIMG(0x15e4600))
void FUN_012744d0(void)
{
  _DAT_015e45f4 = 0;
  _DAT_015e45f8 = 0x3f800000;
  _DAT_015e45fc = 0;
  _DAT_015e4600 = 0x3f800000;
  return;
}
#undef _DAT_015e45f4
#undef _DAT_015e45f8
#undef _DAT_015e45fc
#undef _DAT_015e4600

// FUN_01274520 @ 0x01274520 (SporeApp(V2).c:2394718)
#undef _DAT_015e4868
#undef _DAT_015e486c
#undef _DAT_015e4870
#undef _DAT_015e4874
#define _DAT_015e4868 (*(undefined4 *)GIMG(0x15e4868))
#define _DAT_015e486c (*(undefined4 *)GIMG(0x15e486c))
#define _DAT_015e4870 (*(undefined4 *)GIMG(0x15e4870))
#define _DAT_015e4874 (*(undefined4 *)GIMG(0x15e4874))
void FUN_01274520(void)
{
  _DAT_015e4868 = 0;
  _DAT_015e486c = 0;
  _DAT_015e4870 = 0x3f800000;
  _DAT_015e4874 = 0x3f800000;
  return;
}
#undef _DAT_015e4868
#undef _DAT_015e486c
#undef _DAT_015e4870
#undef _DAT_015e4874

// FUN_01274570 @ 0x01274570 (SporeApp(V2).c:2394732)
#undef _DAT_015e4828
#undef _DAT_015e482c
#undef _DAT_015e4830
#undef _DAT_015e4834
#define _DAT_015e4828 (*(undefined4 *)GIMG(0x15e4828))
#define _DAT_015e482c (*(undefined4 *)GIMG(0x15e482c))
#define _DAT_015e4830 (*(undefined4 *)GIMG(0x15e4830))
#define _DAT_015e4834 (*(undefined4 *)GIMG(0x15e4834))
void FUN_01274570(void)
{
  _DAT_015e4828 = 0x3f800000;
  _DAT_015e482c = 0;
  _DAT_015e4830 = 0x3f800000;
  _DAT_015e4834 = 0x3f800000;
  return;
}
#undef _DAT_015e4828
#undef _DAT_015e482c
#undef _DAT_015e4830
#undef _DAT_015e4834

// FUN_012745c0 @ 0x012745c0 (SporeApp(V2).c:2394746)
#undef _DAT_015e4810
#undef _DAT_015e4814
#undef _DAT_015e4818
#undef _DAT_015e481c
#define _DAT_015e4810 (*(undefined4 *)GIMG(0x15e4810))
#define _DAT_015e4814 (*(undefined4 *)GIMG(0x15e4814))
#define _DAT_015e4818 (*(undefined4 *)GIMG(0x15e4818))
#define _DAT_015e481c (*(undefined4 *)GIMG(0x15e481c))
void FUN_012745c0(void)
{
  _DAT_015e4810 = 0x3f800000;
  _DAT_015e4814 = 0x3f800000;
  _DAT_015e4818 = 0;
  _DAT_015e481c = 0x3f800000;
  return;
}
#undef _DAT_015e4810
#undef _DAT_015e4814
#undef _DAT_015e4818
#undef _DAT_015e481c

// FUN_01274610 @ 0x01274610 (SporeApp(V2).c:2394760)
#undef _DAT_015e46f4
#undef _DAT_015e46f8
#undef _DAT_015e46fc
#undef _DAT_015e4700
#define _DAT_015e46f4 (*(undefined4 *)GIMG(0x15e46f4))
#define _DAT_015e46f8 (*(undefined4 *)GIMG(0x15e46f8))
#define _DAT_015e46fc (*(undefined4 *)GIMG(0x15e46fc))
#define _DAT_015e4700 (*(undefined4 *)GIMG(0x15e4700))
void FUN_01274610(void)
{
  _DAT_015e46f4 = 0;
  _DAT_015e46f8 = 0x3f800000;
  _DAT_015e46fc = 0x3f800000;
  _DAT_015e4700 = 0x3f800000;
  return;
}
#undef _DAT_015e46f4
#undef _DAT_015e46f8
#undef _DAT_015e46fc
#undef _DAT_015e4700

// FUN_01274660 @ 0x01274660 (SporeApp(V2).c:2394774)
#undef _DAT_015e47d0
#undef _DAT_015e47d4
#undef _DAT_015e47d8
#undef _DAT_015e47dc
#define _DAT_015e47d0 (*(undefined4 *)GIMG(0x15e47d0))
#define _DAT_015e47d4 (*(undefined4 *)GIMG(0x15e47d4))
#define _DAT_015e47d8 (*(undefined4 *)GIMG(0x15e47d8))
#define _DAT_015e47dc (*(undefined4 *)GIMG(0x15e47dc))
void FUN_01274660(void)
{
  _DAT_015e47d0 = 0x3f800000;
  _DAT_015e47d4 = 0x3f000000;
  _DAT_015e47d8 = 0;
  _DAT_015e47dc = 0x3f800000;
  return;
}
#undef _DAT_015e47d0
#undef _DAT_015e47d4
#undef _DAT_015e47d8
#undef _DAT_015e47dc

// FUN_012746b0 @ 0x012746b0 (SporeApp(V2).c:2394788)
#undef _DAT_015e4594
#undef _DAT_015e4598
#undef _DAT_015e459c
#undef _DAT_015e45a0
#define _DAT_015e4594 (*(undefined4 *)GIMG(0x15e4594))
#define _DAT_015e4598 (*(undefined4 *)GIMG(0x15e4598))
#define _DAT_015e459c (*(undefined4 *)GIMG(0x15e459c))
#define _DAT_015e45a0 (*(undefined4 *)GIMG(0x15e45a0))
void FUN_012746b0(void)
{
  _DAT_015e4594 = 0x3f800000;
  _DAT_015e4598 = 0x3f800000;
  _DAT_015e459c = 0x3f800000;
  _DAT_015e45a0 = 0;
  return;
}
#undef _DAT_015e4594
#undef _DAT_015e4598
#undef _DAT_015e459c
#undef _DAT_015e45a0

// FUN_01274700 @ 0x01274700 (SporeApp(V2).c:2394802)
#undef _DAT_015e46bc
#undef _DAT_015e46c0
#undef _DAT_015e46c4
#undef _DAT_015e46c8
#define _DAT_015e46bc (*(undefined4 *)GIMG(0x15e46bc))
#define _DAT_015e46c0 (*(undefined4 *)GIMG(0x15e46c0))
#define _DAT_015e46c4 (*(undefined4 *)GIMG(0x15e46c4))
#define _DAT_015e46c8 (*(undefined4 *)GIMG(0x15e46c8))
void FUN_01274700(void)
{
  _DAT_015e46bc = 0;
  _DAT_015e46c0 = 0;
  _DAT_015e46c4 = 0;
  _DAT_015e46c8 = 0;
  return;
}
#undef _DAT_015e46bc
#undef _DAT_015e46c0
#undef _DAT_015e46c4
#undef _DAT_015e46c8

// FUN_01274750 @ 0x01274750 (SporeApp(V2).c:2394816)
#undef _DAT_015e45c8
#undef _DAT_015e45cc
#undef _DAT_015e45d0
#define _DAT_015e45c8 (*(undefined4 *)GIMG(0x15e45c8))
#define _DAT_015e45cc (*(undefined4 *)GIMG(0x15e45cc))
#define _DAT_015e45d0 (*(undefined4 *)GIMG(0x15e45d0))
void FUN_01274750(void)
{
  _DAT_015e45c8 = 0x3e991687;
  _DAT_015e45cc = 0x3f1645a2;
  _DAT_015e45d0 = 0x3de978d5;
  return;
}
#undef _DAT_015e45c8
#undef _DAT_015e45cc
#undef _DAT_015e45d0

// FUN_01274790 @ 0x01274790 (SporeApp(V2).c:2394829)
#undef _DAT_015e4944
#undef _DAT_015e4948
#undef _DAT_015e494c
#define _DAT_015e4944 (*(undefined4 *)GIMG(0x15e4944))
#define _DAT_015e4948 (*(undefined4 *)GIMG(0x15e4948))
#define _DAT_015e494c (*(undefined4 *)GIMG(0x15e494c))
void FUN_01274790(void)
{
  _DAT_015e4944 = 0x3e9e00d2;
  _DAT_015e4948 = 0x3f1c01a3;
  _DAT_015e494c = 0x3da7ef9e;
  return;
}
#undef _DAT_015e4944
#undef _DAT_015e4948
#undef _DAT_015e494c

// FUN_012747d0 @ 0x012747d0 (SporeApp(V2).c:2394842)
#undef _DAT_015e4704
#define _DAT_015e4704 (*(undefined4 *)GIMG(0x15e4704))
void FUN_012747d0(void)
{
  _DAT_015e4704 = 0x3f490fdb;
  return;
}
#undef _DAT_015e4704

// FUN_012747f0 @ 0x012747f0 (SporeApp(V2).c:2394853)
#undef _DAT_015e4864
#define _DAT_015e4864 (*(undefined4 *)GIMG(0x15e4864))
void FUN_012747f0(void)
{
  _DAT_015e4864 = 0x3fc90fdb;
  return;
}
#undef _DAT_015e4864

// FUN_01274810 @ 0x01274810 (SporeApp(V2).c:2394862)
void FUN_01274810(void)
{
  DAT_015e4604 = 0x40490fdb;
  return;
}

// FUN_01274830 @ 0x01274830 (SporeApp(V2).c:2394873)
#undef _DAT_015e4758
#define _DAT_015e4758 (*(undefined4 *)GIMG(0x15e4758))
void FUN_01274830(void)
{
  _DAT_015e4758 = DAT_015e4978;
  return;
}
#undef _DAT_015e4758

// FUN_01274850 @ 0x01274850 (SporeApp(V2).c:2394884)
#undef _DAT_015e4988
#define _DAT_015e4988 (*(undefined4 *)GIMG(0x15e4988))
void FUN_01274850(void)
{
  _DAT_015e4988 = 0x402df854;
  return;
}
#undef _DAT_015e4988

// FUN_01274870 @ 0x01274870 (SporeApp(V2).c:2394895) [frame]
#undef _DAT_015e4918
#undef _DAT_015e491c
#define _DAT_015e4918 (*(undefined4 *)GIMG(0x15e4918))
#define _DAT_015e491c (*(undefined4 *)GIMG(0x15e491c))
void FUN_01274870(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401160(&local_c);
  _DAT_015e4918 = local_c;
  _DAT_015e491c = local_8;
  return;
}
#undef local_c
#undef local_8
#undef _DAT_015e4918
#undef _DAT_015e491c

// FUN_012748a0 @ 0x012748a0 (SporeApp(V2).c:2394911) [frame]
#undef _DAT_015e4894
#undef _DAT_015e4898
#define _DAT_015e4894 (*(undefined4 *)GIMG(0x15e4894))
#define _DAT_015e4898 (*(undefined4 *)GIMG(0x15e4898))
void FUN_012748a0(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401190(&local_c);
  _DAT_015e4894 = local_c;
  _DAT_015e4898 = local_8;
  return;
}
#undef local_c
#undef local_8
#undef _DAT_015e4894
#undef _DAT_015e4898

// FUN_012748d0 @ 0x012748d0 (SporeApp(V2).c:2394925) [frame]
void FUN_012748d0(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004011c0(&local_10);
  DAT_015e4568 = local_10;
  DAT_015e456c = local_c;
  DAT_015e4570 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01274910 @ 0x01274910 (SporeApp(V2).c:2394941) [frame]
void FUN_01274910(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401200(&local_10);
  DAT_015e455c = local_10;
  DAT_015e4560 = local_c;
  DAT_015e4564 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01274950 @ 0x01274950 (SporeApp(V2).c:2394957) [frame]
void FUN_01274950(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401240(&local_10);
  DAT_015e46a0 = local_10;
  DAT_015e46a4 = local_c;
  DAT_015e46a8 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01274990 @ 0x01274990 (SporeApp(V2).c:2394975) [frame]
#undef _DAT_015e4844
#undef _DAT_015e4848
#undef _DAT_015e484c
#define _DAT_015e4844 (*(undefined4 *)GIMG(0x15e4844))
#define _DAT_015e4848 (*(undefined4 *)GIMG(0x15e4848))
#define _DAT_015e484c (*(undefined4 *)GIMG(0x15e484c))
void FUN_01274990(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401280(&local_10);
  _DAT_015e4844 = local_10;
  _DAT_015e4848 = local_c;
  _DAT_015e484c = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4844
#undef _DAT_015e4848
#undef _DAT_015e484c

// FUN_012749d0 @ 0x012749d0 (SporeApp(V2).c:2394993) [frame]
#undef _DAT_015e450c
#undef _DAT_015e4510
#undef _DAT_015e4514
#define _DAT_015e450c (*(undefined4 *)GIMG(0x15e450c))
#define _DAT_015e4510 (*(undefined4 *)GIMG(0x15e4510))
#define _DAT_015e4514 (*(undefined4 *)GIMG(0x15e4514))
void FUN_012749d0(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004012c0(&local_10);
  _DAT_015e450c = local_10;
  _DAT_015e4510 = local_c;
  _DAT_015e4514 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e450c
#undef _DAT_015e4510
#undef _DAT_015e4514

// FUN_01274a10 @ 0x01274a10 (SporeApp(V2).c:2395011) [frame]
#undef _DAT_015e4608
#undef _DAT_015e460c
#undef _DAT_015e4610
#undef _DAT_015e4614
#define _DAT_015e4608 (*(undefined4 *)GIMG(0x15e4608))
#define _DAT_015e460c (*(undefined4 *)GIMG(0x15e460c))
#define _DAT_015e4610 (*(undefined4 *)GIMG(0x15e4610))
#define _DAT_015e4614 (*(undefined4 *)GIMG(0x15e4614))
void FUN_01274a10(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401300(&local_14);
  _DAT_015e4608 = local_14;
  _DAT_015e460c = local_10;
  _DAT_015e4610 = local_c;
  _DAT_015e4614 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4608
#undef _DAT_015e460c
#undef _DAT_015e4610
#undef _DAT_015e4614

// FUN_01274a60 @ 0x01274a60 (SporeApp(V2).c:2395031) [frame]
#undef _DAT_015e4950
#undef _DAT_015e4954
#undef _DAT_015e4958
#undef _DAT_015e495c
#define _DAT_015e4950 (*(undefined4 *)GIMG(0x15e4950))
#define _DAT_015e4954 (*(undefined4 *)GIMG(0x15e4954))
#define _DAT_015e4958 (*(undefined4 *)GIMG(0x15e4958))
#define _DAT_015e495c (*(undefined4 *)GIMG(0x15e495c))
void FUN_01274a60(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401350(&local_14);
  _DAT_015e4950 = local_14;
  _DAT_015e4954 = local_10;
  _DAT_015e4958 = local_c;
  _DAT_015e495c = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4950
#undef _DAT_015e4954
#undef _DAT_015e4958
#undef _DAT_015e495c

// FUN_01274ab0 @ 0x01274ab0 (SporeApp(V2).c:2395051) [frame]
#undef _DAT_015e48e0
#undef _DAT_015e48e4
#undef _DAT_015e48e8
#undef _DAT_015e48ec
#define _DAT_015e48e0 (*(undefined4 *)GIMG(0x15e48e0))
#define _DAT_015e48e4 (*(undefined4 *)GIMG(0x15e48e4))
#define _DAT_015e48e8 (*(undefined4 *)GIMG(0x15e48e8))
#define _DAT_015e48ec (*(undefined4 *)GIMG(0x15e48ec))
void FUN_01274ab0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013a0(&local_14);
  _DAT_015e48e0 = local_14;
  _DAT_015e48e4 = local_10;
  _DAT_015e48e8 = local_c;
  _DAT_015e48ec = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e48e0
#undef _DAT_015e48e4
#undef _DAT_015e48e8
#undef _DAT_015e48ec

// FUN_01274b00 @ 0x01274b00 (SporeApp(V2).c:2395071) [frame]
#undef _DAT_015e4658
#undef _DAT_015e465c
#undef _DAT_015e4660
#undef _DAT_015e4664
#define _DAT_015e4658 (*(undefined4 *)GIMG(0x15e4658))
#define _DAT_015e465c (*(undefined4 *)GIMG(0x15e465c))
#define _DAT_015e4660 (*(undefined4 *)GIMG(0x15e4660))
#define _DAT_015e4664 (*(undefined4 *)GIMG(0x15e4664))
void FUN_01274b00(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015e4658 = local_14;
  _DAT_015e465c = local_10;
  _DAT_015e4660 = local_c;
  _DAT_015e4664 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4658
#undef _DAT_015e465c
#undef _DAT_015e4660
#undef _DAT_015e4664

// FUN_01274b50 @ 0x01274b50 (SporeApp(V2).c:2395091) [frame]
#undef _DAT_015e45b8
#undef _DAT_015e45bc
#undef _DAT_015e45c0
#undef _DAT_015e45c4
#define _DAT_015e45b8 (*(undefined4 *)GIMG(0x15e45b8))
#define _DAT_015e45bc (*(undefined4 *)GIMG(0x15e45bc))
#define _DAT_015e45c0 (*(undefined4 *)GIMG(0x15e45c0))
#define _DAT_015e45c4 (*(undefined4 *)GIMG(0x15e45c4))
void FUN_01274b50(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015e45b8 = local_14;
  _DAT_015e45bc = local_10;
  _DAT_015e45c0 = local_c;
  _DAT_015e45c4 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e45b8
#undef _DAT_015e45bc
#undef _DAT_015e45c0
#undef _DAT_015e45c4

// FUN_01274ba0 @ 0x01274ba0 (SporeApp(V2).c:2395111) [frame]
#undef _DAT_015e4668
#undef _DAT_015e466c
#undef _DAT_015e4670
#undef _DAT_015e4674
#define _DAT_015e4668 (*(undefined4 *)GIMG(0x15e4668))
#define _DAT_015e466c (*(undefined4 *)GIMG(0x15e466c))
#define _DAT_015e4670 (*(undefined4 *)GIMG(0x15e4670))
#define _DAT_015e4674 (*(undefined4 *)GIMG(0x15e4674))
void FUN_01274ba0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401440(&local_14);
  _DAT_015e4668 = local_14;
  _DAT_015e466c = local_10;
  _DAT_015e4670 = local_c;
  _DAT_015e4674 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4668
#undef _DAT_015e466c
#undef _DAT_015e4670
#undef _DAT_015e4674

// FUN_01274bf0 @ 0x01274bf0 (SporeApp(V2).c:2395129) [frame]
void FUN_01274bf0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401490(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015e4714;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_01274c20 @ 0x01274c20 (SporeApp(V2).c:2395150) [frame]
void FUN_01274c20(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401540(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015e44e8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_01274c50 @ 0x01274c50 (SporeApp(V2).c:2395171) [frame]
void FUN_01274c50(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_004015f0(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015e48a0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_01274c80 @ 0x01274c80 (SporeApp(V2).c:2395192) [frame]
void FUN_01274c80(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_00401720(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015e4618;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_01274cb0 @ 0x01274cb0 (SporeApp(V2).c:2395215) [frame]
#undef _DAT_015e498c
#undef _DAT_015e4990
#undef _DAT_015e4994
#undef _DAT_015e4998
#define _DAT_015e498c (*(undefined4 *)GIMG(0x15e498c))
#define _DAT_015e4990 (*(undefined4 *)GIMG(0x15e4990))
#define _DAT_015e4994 (*(undefined4 *)GIMG(0x15e4994))
#define _DAT_015e4998 (*(undefined4 *)GIMG(0x15e4998))
void FUN_01274cb0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015e498c = local_14;
  _DAT_015e4990 = local_10;
  _DAT_015e4994 = local_c;
  _DAT_015e4998 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e498c
#undef _DAT_015e4990
#undef _DAT_015e4994
#undef _DAT_015e4998

// FUN_01274d00 @ 0x01274d00 (SporeApp(V2).c:2395235) [frame]
#undef _DAT_015e4774
#undef _DAT_015e4778
#undef _DAT_015e477c
#undef _DAT_015e4780
#define _DAT_015e4774 (*(undefined4 *)GIMG(0x15e4774))
#define _DAT_015e4778 (*(undefined4 *)GIMG(0x15e4778))
#define _DAT_015e477c (*(undefined4 *)GIMG(0x15e477c))
#define _DAT_015e4780 (*(undefined4 *)GIMG(0x15e4780))
void FUN_01274d00(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015e4774 = local_14;
  _DAT_015e4778 = local_10;
  _DAT_015e477c = local_c;
  _DAT_015e4780 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015e4774
#undef _DAT_015e4778
#undef _DAT_015e477c
#undef _DAT_015e4780

// FUN_01274d50 @ 0x01274d50 (SporeApp(V2).c:2395255)
#undef _DAT_015e4760
#undef _DAT_015e4764
#undef _DAT_015e4768
#define _DAT_015e4760 (*(undefined4 *)GIMG(0x15e4760))
#define _DAT_015e4764 (*(undefined4 *)GIMG(0x15e4764))
#define _DAT_015e4768 (*(undefined4 *)GIMG(0x15e4768))
void FUN_01274d50(void)
{
  _DAT_015e4760 = DAT_015e455c;
  _DAT_015e4764 = DAT_015e4560;
  _DAT_015e4768 = DAT_015e4564;
  return;
}
#undef _DAT_015e4760
#undef _DAT_015e4764
#undef _DAT_015e4768

// FUN_01274d90 @ 0x01274d90 (SporeApp(V2).c:2395268)
#undef _DAT_015e4694
#undef _DAT_015e4698
#undef _DAT_015e469c
#define _DAT_015e4694 (*(undefined4 *)GIMG(0x15e4694))
#define _DAT_015e4698 (*(undefined4 *)GIMG(0x15e4698))
#define _DAT_015e469c (*(undefined4 *)GIMG(0x15e469c))
void FUN_01274d90(void)
{
  _DAT_015e4694 = DAT_015e46a0;
  _DAT_015e4698 = DAT_015e46a4;
  _DAT_015e469c = DAT_015e46a8;
  return;
}
#undef _DAT_015e4694
#undef _DAT_015e4698
#undef _DAT_015e469c

// FUN_01274dd0 @ 0x01274dd0 (SporeApp(V2).c:2395281)
#undef _DAT_015e46dc
#undef _DAT_015e46e0
#undef _DAT_015e46e4
#define _DAT_015e46dc (*(undefined4 *)GIMG(0x15e46dc))
#define _DAT_015e46e0 (*(undefined4 *)GIMG(0x15e46e0))
#define _DAT_015e46e4 (*(undefined4 *)GIMG(0x15e46e4))
void FUN_01274dd0(void)
{
  _DAT_015e46dc = DAT_015e4568;
  _DAT_015e46e0 = DAT_015e456c;
  _DAT_015e46e4 = DAT_015e4570;
  return;
}
#undef _DAT_015e46dc
#undef _DAT_015e46e0
#undef _DAT_015e46e4

// FUN_01274e10 @ 0x01274e10 (SporeApp(V2).c:2395294)
#undef _DAT_015e4820
#define _DAT_015e4820 (*(undefined4 *)GIMG(0x15e4820))
void FUN_01274e10(void)
{
  _DAT_015e4820 = FUN_004018a0(0x60,1,0x2b,0);
  return;
}
#undef _DAT_015e4820

// FUN_01274e30 @ 0x01274e30 (SporeApp(V2).c:2395305)
#undef _DAT_015e4590
#define _DAT_015e4590 (*(undefined4 *)GIMG(0x15e4590))
void FUN_01274e30(void)
{
  _DAT_015e4590 = 0x40606300;
  return;
}
#undef _DAT_015e4590

// FUN_01274e90 @ 0x01274e90 (SporeApp(V2).c:2395316)
#undef _DAT_015e4824
#define _DAT_015e4824 (*(undefined4 *)GIMG(0x15e4824))
void FUN_01274e90(void)
{
  _DAT_015e4824 = 0x40607a00;
  return;
}
#undef _DAT_015e4824

// FUN_01274ef0 @ 0x01274ef0 (SporeApp(V2).c:2395327)
#undef _DAT_015e46cc
#define _DAT_015e46cc (*(undefined4 *)GIMG(0x15e46cc))
void FUN_01274ef0(void)
{
  _DAT_015e46cc = 0x40600100;
  return;
}
#undef _DAT_015e46cc

// FUN_01274f50 @ 0x01274f50 (SporeApp(V2).c:2395338)
#undef _DAT_015e4480
#define _DAT_015e4480 (*(undefined4 *)GIMG(0x15e4480))
void FUN_01274f50(void)
{
  _DAT_015e4480 = 0x40606400;
  return;
}
#undef _DAT_015e4480

// FUN_01274fb0 @ 0x01274fb0 (SporeApp(V2).c:2395349)
#undef _DAT_015e47e0
#define _DAT_015e47e0 (*(undefined4 *)GIMG(0x15e47e0))
void FUN_01274fb0(void)
{
  _DAT_015e47e0 = 0x40606500;
  return;
}
#undef _DAT_015e47e0

// FUN_01275010 @ 0x01275010 (SporeApp(V2).c:2395360)
#undef _DAT_015e4544
#define _DAT_015e4544 (*(undefined4 *)GIMG(0x15e4544))
void FUN_01275010(void)
{
  _DAT_015e4544 = 0x40606600;
  return;
}
#undef _DAT_015e4544

// FUN_01275070 @ 0x01275070 (SporeApp(V2).c:2395369)
void FUN_01275070(void)
{
  DAT_015e45a4 = 0x406a0200;
  return;
}

// FUN_012750d0 @ 0x012750d0 (SporeApp(V2).c:2395380)
#undef _DAT_015e4838
#define _DAT_015e4838 (*(undefined4 *)GIMG(0x15e4838))
void FUN_012750d0(void)
{
  _DAT_015e4838 = 0x406b0100;
  return;
}
#undef _DAT_015e4838
