/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0125ae50 @ 0x0125ae50 (SporeApp(V2).c:2369456) [frame]
void FUN_0125ae50(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_004015f0(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015de028;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_0125ae80 @ 0x0125ae80 (SporeApp(V2).c:2369477) [frame]
void FUN_0125ae80(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_00401720(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015dddf8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_0125aeb0 @ 0x0125aeb0 (SporeApp(V2).c:2369500) [frame]
#undef _DAT_015de128
#undef _DAT_015de12c
#undef _DAT_015de130
#undef _DAT_015de134
#define _DAT_015de128 (*(undefined4 *)GIMG(0x15de128))
#define _DAT_015de12c (*(undefined4 *)GIMG(0x15de12c))
#define _DAT_015de130 (*(undefined4 *)GIMG(0x15de130))
#define _DAT_015de134 (*(undefined4 *)GIMG(0x15de134))
void FUN_0125aeb0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015de128 = local_14;
  _DAT_015de12c = local_10;
  _DAT_015de130 = local_c;
  _DAT_015de134 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de128
#undef _DAT_015de12c
#undef _DAT_015de130
#undef _DAT_015de134

// FUN_0125af00 @ 0x0125af00 (SporeApp(V2).c:2369520) [frame]
#undef _DAT_015ddf48
#undef _DAT_015ddf4c
#undef _DAT_015ddf50
#undef _DAT_015ddf54
#define _DAT_015ddf48 (*(undefined4 *)GIMG(0x15ddf48))
#define _DAT_015ddf4c (*(undefined4 *)GIMG(0x15ddf4c))
#define _DAT_015ddf50 (*(undefined4 *)GIMG(0x15ddf50))
#define _DAT_015ddf54 (*(undefined4 *)GIMG(0x15ddf54))
void FUN_0125af00(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015ddf48 = local_14;
  _DAT_015ddf4c = local_10;
  _DAT_015ddf50 = local_c;
  _DAT_015ddf54 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015ddf48
#undef _DAT_015ddf4c
#undef _DAT_015ddf50
#undef _DAT_015ddf54

// FUN_0125af50 @ 0x0125af50 (SporeApp(V2).c:2369540)
#undef _DAT_015ddf3c
#undef _DAT_015ddf40
#undef _DAT_015ddf44
#define _DAT_015ddf3c (*(undefined4 *)GIMG(0x15ddf3c))
#define _DAT_015ddf40 (*(undefined4 *)GIMG(0x15ddf40))
#define _DAT_015ddf44 (*(undefined4 *)GIMG(0x15ddf44))
void FUN_0125af50(void)
{
  _DAT_015ddf3c = DAT_015ddd24;
  _DAT_015ddf40 = DAT_015ddd28;
  _DAT_015ddf44 = DAT_015ddd2c;
  return;
}
#undef _DAT_015ddf3c
#undef _DAT_015ddf40
#undef _DAT_015ddf44

// FUN_0125af90 @ 0x0125af90 (SporeApp(V2).c:2369553)
#undef _DAT_015dde74
#undef _DAT_015dde78
#undef _DAT_015dde7c
#define _DAT_015dde74 (*(undefined4 *)GIMG(0x15dde74))
#define _DAT_015dde78 (*(undefined4 *)GIMG(0x15dde78))
#define _DAT_015dde7c (*(undefined4 *)GIMG(0x15dde7c))
void FUN_0125af90(void)
{
  _DAT_015dde74 = DAT_015dde80;
  _DAT_015dde78 = DAT_015dde84;
  _DAT_015dde7c = DAT_015dde88;
  return;
}
#undef _DAT_015dde74
#undef _DAT_015dde78
#undef _DAT_015dde7c

// FUN_0125b000 @ 0x0125b000 (SporeApp(V2).c:2369566)
#undef _DAT_015ddeb8
#undef _DAT_015ddebc
#undef _DAT_015ddec0
#define _DAT_015ddeb8 (*(undefined4 *)GIMG(0x15ddeb8))
#define _DAT_015ddebc (*(undefined4 *)GIMG(0x15ddebc))
#define _DAT_015ddec0 (*(undefined4 *)GIMG(0x15ddec0))
void FUN_0125b000(void)
{
  _DAT_015ddeb8 = DAT_015ddd30;
  _DAT_015ddebc = DAT_015ddd34;
  _DAT_015ddec0 = DAT_015ddd38;
  return;
}
#undef _DAT_015ddeb8
#undef _DAT_015ddebc
#undef _DAT_015ddec0

// FUN_0125b040 @ 0x0125b040 (SporeApp(V2).c:2369579)
#undef _DAT_015dddac
#define _DAT_015dddac (*(undefined4 *)GIMG(0x15dddac))
void FUN_0125b040(void)
{
  _DAT_015dddac = 0x800000;
  return;
}
#undef _DAT_015dddac

// FUN_0125b060 @ 0x0125b060 (SporeApp(V2).c:2369590)
#undef _DAT_015de0f8
#define _DAT_015de0f8 (*(undefined4 *)GIMG(0x15de0f8))
void FUN_0125b060(void)
{
  _DAT_015de0f8 = 0x7f7fffff;
  return;
}
#undef _DAT_015de0f8

// FUN_0125b080 @ 0x0125b080 (SporeApp(V2).c:2369601)
#undef _DAT_015ddd18
#define _DAT_015ddd18 (*(undefined4 *)GIMG(0x15ddd18))
void FUN_0125b080(void)
{
  _DAT_015ddd18 = 0x3f490fdb;
  return;
}
#undef _DAT_015ddd18

// FUN_0125b0a0 @ 0x0125b0a0 (SporeApp(V2).c:2369612)
#undef _DAT_015ddd3c
#define _DAT_015ddd3c (*(undefined4 *)GIMG(0x15ddd3c))
void FUN_0125b0a0(void)
{
  _DAT_015ddd3c = 0x3fc90fdb;
  return;
}
#undef _DAT_015ddd3c

// FUN_0125b0c0 @ 0x0125b0c0 (SporeApp(V2).c:2369623)
#undef _DAT_015ddf38
#define _DAT_015ddf38 (*(undefined4 *)GIMG(0x15ddf38))
void FUN_0125b0c0(void)
{
  _DAT_015ddf38 = 0x40490fdb;
  return;
}
#undef _DAT_015ddf38

// FUN_0125b0e0 @ 0x0125b0e0 (SporeApp(V2).c:2369634)
#undef _DAT_015ddff4
#define _DAT_015ddff4 (*(undefined4 *)GIMG(0x15ddff4))
void FUN_0125b0e0(void)
{
  _DAT_015ddff4 = DAT_015de114;
  return;
}
#undef _DAT_015ddff4

// FUN_0125b100 @ 0x0125b100 (SporeApp(V2).c:2369643)
void FUN_0125b100(void)
{
  FUN_00401160((undefined4 *)&DAT_015ddcf0);
  return;
}

// FUN_0125b120 @ 0x0125b120 (SporeApp(V2).c:2369652)
void FUN_0125b120(void)
{
  FUN_00401190((undefined4 *)&DAT_015ddd04);
  return;
}

// FUN_0125b140 @ 0x0125b140 (SporeApp(V2).c:2369661)
void FUN_0125b140(void)
{
  FUN_004011c0((undefined4 *)&DAT_015dde90);
  return;
}

// FUN_0125b160 @ 0x0125b160 (SporeApp(V2).c:2369670)
void FUN_0125b160(void)
{
  FUN_00401200((undefined4 *)&DAT_015ddeac);
  return;
}

// FUN_0125b180 @ 0x0125b180 (SporeApp(V2).c:2369679)
void FUN_0125b180(void)
{
  FUN_00401240((undefined4 *)&DAT_015ddcf8);
  return;
}

// FUN_0125b1a0 @ 0x0125b1a0 (SporeApp(V2).c:2369688)
void FUN_0125b1a0(void)
{
  FUN_00401280((undefined4 *)&DAT_015dddbc);
  return;
}

// FUN_0125b1c0 @ 0x0125b1c0 (SporeApp(V2).c:2369697)
void FUN_0125b1c0(void)
{
  FUN_004012c0((undefined4 *)&DAT_015ddca0);
  return;
}

// FUN_0125b1e0 @ 0x0125b1e0 (SporeApp(V2).c:2369706)
void FUN_0125b1e0(void)
{
  FUN_00401300((undefined4 *)&DAT_015ddfb4);
  return;
}

// FUN_0125b200 @ 0x0125b200 (SporeApp(V2).c:2369715)
void FUN_0125b200(void)
{
  FUN_00401350((undefined4 *)&DAT_015ddd48);
  return;
}

// FUN_0125b220 @ 0x0125b220 (SporeApp(V2).c:2369724)
void FUN_0125b220(void)
{
  FUN_004013a0((undefined4 *)&DAT_015ddf24);
  return;
}

// FUN_0125b240 @ 0x0125b240 (SporeApp(V2).c:2369733)
void FUN_0125b240(void)
{
  FUN_00401850((undefined4 *)&DAT_015ddcac);
  return;
}

// FUN_0125b260 @ 0x0125b260 (SporeApp(V2).c:2369742)
void FUN_0125b260(void)
{
  FUN_004013f0((undefined4 *)&DAT_015ddf14);
  return;
}

// FUN_0125b280 @ 0x0125b280 (SporeApp(V2).c:2369751)
void FUN_0125b280(void)
{
  FUN_00401440((undefined4 *)&DAT_015ddff8);
  return;
}

// FUN_0125b2a0 @ 0x0125b2a0 (SporeApp(V2).c:2369760)
void FUN_0125b2a0(void)
{
  FUN_00401490((undefined4 *)&DAT_015de0ac);
  return;
}

// FUN_0125b2c0 @ 0x0125b2c0 (SporeApp(V2).c:2369769)
void FUN_0125b2c0(void)
{
  FUN_004015f0((undefined4 *)&DAT_015ddf58);
  return;
}

// FUN_0125b2e0 @ 0x0125b2e0 (SporeApp(V2).c:2369780)
#undef _DAT_015ddf08
#undef _DAT_015ddf0c
#undef _DAT_015ddf10
#define _DAT_015ddf08 (*(undefined4 *)GIMG(0x15ddf08))
#define _DAT_015ddf0c (*(undefined4 *)GIMG(0x15ddf0c))
#define _DAT_015ddf10 (*(undefined4 *)GIMG(0x15ddf10))
void FUN_0125b2e0(void)
{
  _DAT_015ddf08 = 0x3f800000;
  _DAT_015ddf0c = 0x3f800000;
  _DAT_015ddf10 = 0x3f800000;
  return;
}
#undef _DAT_015ddf08
#undef _DAT_015ddf0c
#undef _DAT_015ddf10

// FUN_0125b320 @ 0x0125b320 (SporeApp(V2).c:2369793)
#undef _DAT_015ddc90
#undef _DAT_015ddc94
#undef _DAT_015ddc98
#define _DAT_015ddc90 (*(undefined4 *)GIMG(0x15ddc90))
#define _DAT_015ddc94 (*(undefined4 *)GIMG(0x15ddc94))
#define _DAT_015ddc98 (*(undefined4 *)GIMG(0x15ddc98))
void FUN_0125b320(void)
{
  _DAT_015ddc90 = 0;
  _DAT_015ddc94 = 0;
  _DAT_015ddc98 = 0;
  return;
}
#undef _DAT_015ddc90
#undef _DAT_015ddc94
#undef _DAT_015ddc98

// FUN_0125b360 @ 0x0125b360 (SporeApp(V2).c:2369806)
#undef _DAT_015ddf98
#undef _DAT_015ddf9c
#undef _DAT_015ddfa0
#define _DAT_015ddf98 (*(undefined4 *)GIMG(0x15ddf98))
#define _DAT_015ddf9c (*(undefined4 *)GIMG(0x15ddf9c))
#define _DAT_015ddfa0 (*(undefined4 *)GIMG(0x15ddfa0))
void FUN_0125b360(void)
{
  _DAT_015ddf98 = 0x3f800000;
  _DAT_015ddf9c = 0;
  _DAT_015ddfa0 = 0;
  return;
}
#undef _DAT_015ddf98
#undef _DAT_015ddf9c
#undef _DAT_015ddfa0

// FUN_0125b3a0 @ 0x0125b3a0 (SporeApp(V2).c:2369819)
#undef _DAT_015dddc8
#undef _DAT_015dddcc
#undef _DAT_015dddd0
#define _DAT_015dddc8 (*(undefined4 *)GIMG(0x15dddc8))
#define _DAT_015dddcc (*(undefined4 *)GIMG(0x15dddcc))
#define _DAT_015dddd0 (*(undefined4 *)GIMG(0x15dddd0))
void FUN_0125b3a0(void)
{
  _DAT_015dddc8 = 0;
  _DAT_015dddcc = 0x3f800000;
  _DAT_015dddd0 = 0;
  return;
}
#undef _DAT_015dddc8
#undef _DAT_015dddcc
#undef _DAT_015dddd0

// FUN_0125b3e0 @ 0x0125b3e0 (SporeApp(V2).c:2369832)
#undef _DAT_015de07c
#undef _DAT_015de080
#undef _DAT_015de084
#define _DAT_015de07c (*(undefined4 *)GIMG(0x15de07c))
#define _DAT_015de080 (*(undefined4 *)GIMG(0x15de080))
#define _DAT_015de084 (*(undefined4 *)GIMG(0x15de084))
void FUN_0125b3e0(void)
{
  _DAT_015de07c = 0;
  _DAT_015de080 = 0;
  _DAT_015de084 = 0x3f800000;
  return;
}
#undef _DAT_015de07c
#undef _DAT_015de080
#undef _DAT_015de084

// FUN_0125b420 @ 0x0125b420 (SporeApp(V2).c:2369845)
#undef _DAT_015ddec4
#undef _DAT_015ddec8
#undef _DAT_015ddecc
#define _DAT_015ddec4 (*(undefined4 *)GIMG(0x15ddec4))
#define _DAT_015ddec8 (*(undefined4 *)GIMG(0x15ddec8))
#define _DAT_015ddecc (*(undefined4 *)GIMG(0x15ddecc))
void FUN_0125b420(void)
{
  _DAT_015ddec4 = 0x3f800000;
  _DAT_015ddec8 = 0;
  _DAT_015ddecc = 0x3f800000;
  return;
}
#undef _DAT_015ddec4
#undef _DAT_015ddec8
#undef _DAT_015ddecc

// FUN_0125b460 @ 0x0125b460 (SporeApp(V2).c:2369858)
#undef _DAT_015de098
#undef _DAT_015de09c
#undef _DAT_015de0a0
#define _DAT_015de098 (*(undefined4 *)GIMG(0x15de098))
#define _DAT_015de09c (*(undefined4 *)GIMG(0x15de09c))
#define _DAT_015de0a0 (*(undefined4 *)GIMG(0x15de0a0))
void FUN_0125b460(void)
{
  _DAT_015de098 = 0x3f800000;
  _DAT_015de09c = 0x3f800000;
  _DAT_015de0a0 = 0;
  return;
}
#undef _DAT_015de098
#undef _DAT_015de09c
#undef _DAT_015de0a0

// FUN_0125b4a0 @ 0x0125b4a0 (SporeApp(V2).c:2369871)
#undef _DAT_015de0ec
#undef _DAT_015de0f0
#undef _DAT_015de0f4
#define _DAT_015de0ec (*(undefined4 *)GIMG(0x15de0ec))
#define _DAT_015de0f0 (*(undefined4 *)GIMG(0x15de0f0))
#define _DAT_015de0f4 (*(undefined4 *)GIMG(0x15de0f4))
void FUN_0125b4a0(void)
{
  _DAT_015de0ec = 0;
  _DAT_015de0f0 = 0x3f800000;
  _DAT_015de0f4 = 0x3f800000;
  return;
}
#undef _DAT_015de0ec
#undef _DAT_015de0f0
#undef _DAT_015de0f4

// FUN_0125b4e0 @ 0x0125b4e0 (SporeApp(V2).c:2369884)
#undef _DAT_015dde58
#undef _DAT_015dde5c
#undef _DAT_015dde60
#define _DAT_015dde58 (*(undefined4 *)GIMG(0x15dde58))
#define _DAT_015dde5c (*(undefined4 *)GIMG(0x15dde5c))
#define _DAT_015dde60 (*(undefined4 *)GIMG(0x15dde60))
void FUN_0125b4e0(void)
{
  _DAT_015dde58 = 0x3f800000;
  _DAT_015dde5c = 0x3f000000;
  _DAT_015dde60 = 0;
  return;
}
#undef _DAT_015dde58
#undef _DAT_015dde5c
#undef _DAT_015dde60

// FUN_0125b520 @ 0x0125b520 (SporeApp(V2).c:2369897)
#undef _DAT_015de088
#undef _DAT_015de08c
#undef _DAT_015de090
#undef _DAT_015de094
#define _DAT_015de088 (*(undefined4 *)GIMG(0x15de088))
#define _DAT_015de08c (*(undefined4 *)GIMG(0x15de08c))
#define _DAT_015de090 (*(undefined4 *)GIMG(0x15de090))
#define _DAT_015de094 (*(undefined4 *)GIMG(0x15de094))
void FUN_0125b520(void)
{
  _DAT_015de088 = 0x3f800000;
  _DAT_015de08c = 0x3f800000;
  _DAT_015de090 = 0x3f800000;
  _DAT_015de094 = 0x3f800000;
  return;
}
#undef _DAT_015de088
#undef _DAT_015de08c
#undef _DAT_015de090
#undef _DAT_015de094

// FUN_0125b570 @ 0x0125b570 (SporeApp(V2).c:2369911)
#undef _DAT_015dde64
#undef _DAT_015dde68
#undef _DAT_015dde6c
#undef _DAT_015dde70
#define _DAT_015dde64 (*(undefined4 *)GIMG(0x15dde64))
#define _DAT_015dde68 (*(undefined4 *)GIMG(0x15dde68))
#define _DAT_015dde6c (*(undefined4 *)GIMG(0x15dde6c))
#define _DAT_015dde70 (*(undefined4 *)GIMG(0x15dde70))
void FUN_0125b570(void)
{
  _DAT_015dde64 = 0;
  _DAT_015dde68 = 0;
  _DAT_015dde6c = 0;
  _DAT_015dde70 = 0x3f800000;
  return;
}
#undef _DAT_015dde64
#undef _DAT_015dde68
#undef _DAT_015dde6c
#undef _DAT_015dde70

// FUN_0125b5c0 @ 0x0125b5c0 (SporeApp(V2).c:2369925)
#undef _DAT_015ddd84
#undef _DAT_015ddd88
#undef _DAT_015ddd8c
#undef _DAT_015ddd90
#define _DAT_015ddd84 (*(undefined4 *)GIMG(0x15ddd84))
#define _DAT_015ddd88 (*(undefined4 *)GIMG(0x15ddd88))
#define _DAT_015ddd8c (*(undefined4 *)GIMG(0x15ddd8c))
#define _DAT_015ddd90 (*(undefined4 *)GIMG(0x15ddd90))
void FUN_0125b5c0(void)
{
  _DAT_015ddd84 = 0x3f800000;
  _DAT_015ddd88 = 0;
  _DAT_015ddd8c = 0;
  _DAT_015ddd90 = 0x3f800000;
  return;
}
#undef _DAT_015ddd84
#undef _DAT_015ddd88
#undef _DAT_015ddd8c
#undef _DAT_015ddd90

// FUN_0125b610 @ 0x0125b610 (SporeApp(V2).c:2369939)
#undef _DAT_015dddd4
#undef _DAT_015dddd8
#undef _DAT_015ddddc
#undef _DAT_015ddde0
#define _DAT_015dddd4 (*(undefined4 *)GIMG(0x15dddd4))
#define _DAT_015dddd8 (*(undefined4 *)GIMG(0x15dddd8))
#define _DAT_015ddddc (*(undefined4 *)GIMG(0x15ddddc))
#define _DAT_015ddde0 (*(undefined4 *)GIMG(0x15ddde0))
void FUN_0125b610(void)
{
  _DAT_015dddd4 = 0;
  _DAT_015dddd8 = 0x3f800000;
  _DAT_015ddddc = 0;
  _DAT_015ddde0 = 0x3f800000;
  return;
}
#undef _DAT_015dddd4
#undef _DAT_015dddd8
#undef _DAT_015ddddc
#undef _DAT_015ddde0

// FUN_0125b660 @ 0x0125b660 (SporeApp(V2).c:2369953)
#undef _DAT_015de00c
#undef _DAT_015de010
#undef _DAT_015de014
#undef _DAT_015de018
#define _DAT_015de00c (*(undefined4 *)GIMG(0x15de00c))
#define _DAT_015de010 (*(undefined4 *)GIMG(0x15de010))
#define _DAT_015de014 (*(undefined4 *)GIMG(0x15de014))
#define _DAT_015de018 (*(undefined4 *)GIMG(0x15de018))
void FUN_0125b660(void)
{
  _DAT_015de00c = 0;
  _DAT_015de010 = 0;
  _DAT_015de014 = 0x3f800000;
  _DAT_015de018 = 0x3f800000;
  return;
}
#undef _DAT_015de00c
#undef _DAT_015de010
#undef _DAT_015de014
#undef _DAT_015de018

// FUN_0125b6b0 @ 0x0125b6b0 (SporeApp(V2).c:2369967)
#undef _DAT_015ddfd4
#undef _DAT_015ddfd8
#undef _DAT_015ddfdc
#undef _DAT_015ddfe0
#define _DAT_015ddfd4 (*(undefined4 *)GIMG(0x15ddfd4))
#define _DAT_015ddfd8 (*(undefined4 *)GIMG(0x15ddfd8))
#define _DAT_015ddfdc (*(undefined4 *)GIMG(0x15ddfdc))
#define _DAT_015ddfe0 (*(undefined4 *)GIMG(0x15ddfe0))
void FUN_0125b6b0(void)
{
  _DAT_015ddfd4 = 0x3f800000;
  _DAT_015ddfd8 = 0;
  _DAT_015ddfdc = 0x3f800000;
  _DAT_015ddfe0 = 0x3f800000;
  return;
}
#undef _DAT_015ddfd4
#undef _DAT_015ddfd8
#undef _DAT_015ddfdc
#undef _DAT_015ddfe0

// FUN_0125b700 @ 0x0125b700 (SporeApp(V2).c:2369981)
#undef _DAT_015ddfc4
#undef _DAT_015ddfc8
#undef _DAT_015ddfcc
#undef _DAT_015ddfd0
#define _DAT_015ddfc4 (*(undefined4 *)GIMG(0x15ddfc4))
#define _DAT_015ddfc8 (*(undefined4 *)GIMG(0x15ddfc8))
#define _DAT_015ddfcc (*(undefined4 *)GIMG(0x15ddfcc))
#define _DAT_015ddfd0 (*(undefined4 *)GIMG(0x15ddfd0))
void FUN_0125b700(void)
{
  _DAT_015ddfc4 = 0x3f800000;
  _DAT_015ddfc8 = 0x3f800000;
  _DAT_015ddfcc = 0;
  _DAT_015ddfd0 = 0x3f800000;
  return;
}
#undef _DAT_015ddfc4
#undef _DAT_015ddfc8
#undef _DAT_015ddfcc
#undef _DAT_015ddfd0

// FUN_0125b750 @ 0x0125b750 (SporeApp(V2).c:2369995)
#undef _DAT_015dded0
#undef _DAT_015dded4
#undef _DAT_015dded8
#undef _DAT_015ddedc
#define _DAT_015dded0 (*(undefined4 *)GIMG(0x15dded0))
#define _DAT_015dded4 (*(undefined4 *)GIMG(0x15dded4))
#define _DAT_015dded8 (*(undefined4 *)GIMG(0x15dded8))
#define _DAT_015ddedc (*(undefined4 *)GIMG(0x15ddedc))
void FUN_0125b750(void)
{
  _DAT_015dded0 = 0;
  _DAT_015dded4 = 0x3f800000;
  _DAT_015dded8 = 0x3f800000;
  _DAT_015ddedc = 0x3f800000;
  return;
}
#undef _DAT_015dded0
#undef _DAT_015dded4
#undef _DAT_015dded8
#undef _DAT_015ddedc

// FUN_0125b7a0 @ 0x0125b7a0 (SporeApp(V2).c:2370009)
#undef _DAT_015ddfa4
#undef _DAT_015ddfa8
#undef _DAT_015ddfac
#undef _DAT_015ddfb0
#define _DAT_015ddfa4 (*(undefined4 *)GIMG(0x15ddfa4))
#define _DAT_015ddfa8 (*(undefined4 *)GIMG(0x15ddfa8))
#define _DAT_015ddfac (*(undefined4 *)GIMG(0x15ddfac))
#define _DAT_015ddfb0 (*(undefined4 *)GIMG(0x15ddfb0))
void FUN_0125b7a0(void)
{
  _DAT_015ddfa4 = 0x3f800000;
  _DAT_015ddfa8 = 0x3f000000;
  _DAT_015ddfac = 0;
  _DAT_015ddfb0 = 0x3f800000;
  return;
}
#undef _DAT_015ddfa4
#undef _DAT_015ddfa8
#undef _DAT_015ddfac
#undef _DAT_015ddfb0

// FUN_0125b7f0 @ 0x0125b7f0 (SporeApp(V2).c:2370023)
#undef _DAT_015ddd58
#undef _DAT_015ddd5c
#undef _DAT_015ddd60
#undef _DAT_015ddd64
#define _DAT_015ddd58 (*(undefined4 *)GIMG(0x15ddd58))
#define _DAT_015ddd5c (*(undefined4 *)GIMG(0x15ddd5c))
#define _DAT_015ddd60 (*(undefined4 *)GIMG(0x15ddd60))
#define _DAT_015ddd64 (*(undefined4 *)GIMG(0x15ddd64))
void FUN_0125b7f0(void)
{
  _DAT_015ddd58 = 0x3f800000;
  _DAT_015ddd5c = 0x3f800000;
  _DAT_015ddd60 = 0x3f800000;
  _DAT_015ddd64 = 0;
  return;
}
#undef _DAT_015ddd58
#undef _DAT_015ddd5c
#undef _DAT_015ddd60
#undef _DAT_015ddd64

// FUN_0125b840 @ 0x0125b840 (SporeApp(V2).c:2370037)
#undef _DAT_015dde9c
#undef _DAT_015ddea0
#undef _DAT_015ddea4
#undef _DAT_015ddea8
#define _DAT_015dde9c (*(undefined4 *)GIMG(0x15dde9c))
#define _DAT_015ddea0 (*(undefined4 *)GIMG(0x15ddea0))
#define _DAT_015ddea4 (*(undefined4 *)GIMG(0x15ddea4))
#define _DAT_015ddea8 (*(undefined4 *)GIMG(0x15ddea8))
void FUN_0125b840(void)
{
  _DAT_015dde9c = 0;
  _DAT_015ddea0 = 0;
  _DAT_015ddea4 = 0;
  _DAT_015ddea8 = 0;
  return;
}
#undef _DAT_015dde9c
#undef _DAT_015ddea0
#undef _DAT_015ddea4
#undef _DAT_015ddea8

// FUN_0125b890 @ 0x0125b890 (SporeApp(V2).c:2370051)
#undef _DAT_015ddd94
#undef _DAT_015ddd98
#undef _DAT_015ddd9c
#define _DAT_015ddd94 (*(undefined4 *)GIMG(0x15ddd94))
#define _DAT_015ddd98 (*(undefined4 *)GIMG(0x15ddd98))
#define _DAT_015ddd9c (*(undefined4 *)GIMG(0x15ddd9c))
void FUN_0125b890(void)
{
  _DAT_015ddd94 = 0x3e991687;
  _DAT_015ddd98 = 0x3f1645a2;
  _DAT_015ddd9c = 0x3de978d5;
  return;
}
#undef _DAT_015ddd94
#undef _DAT_015ddd98
#undef _DAT_015ddd9c

// FUN_0125b8d0 @ 0x0125b8d0 (SporeApp(V2).c:2370064)
#undef _DAT_015de0d0
#undef _DAT_015de0d4
#undef _DAT_015de0d8
#define _DAT_015de0d0 (*(undefined4 *)GIMG(0x15de0d0))
#define _DAT_015de0d4 (*(undefined4 *)GIMG(0x15de0d4))
#define _DAT_015de0d8 (*(undefined4 *)GIMG(0x15de0d8))
void FUN_0125b8d0(void)
{
  _DAT_015de0d0 = 0x3e9e00d2;
  _DAT_015de0d4 = 0x3f1c01a3;
  _DAT_015de0d8 = 0x3da7ef9e;
  return;
}
#undef _DAT_015de0d0
#undef _DAT_015de0d4
#undef _DAT_015de0d8

// FUN_0125b910 @ 0x0125b910 (SporeApp(V2).c:2370077)
#undef _DAT_015dddb0
#undef _DAT_015dddb4
#undef _DAT_015dddb8
#define _DAT_015dddb0 (*(undefined4 *)GIMG(0x15dddb0))
#define _DAT_015dddb4 (*(undefined4 *)GIMG(0x15dddb4))
#define _DAT_015dddb8 (*(undefined4 *)GIMG(0x15dddb8))
void FUN_0125b910(void)
{
  _DAT_015dddb0 = 0x3f800000;
  _DAT_015dddb4 = 0x3f6b851f;
  _DAT_015dddb8 = 0x3f47ae14;
  return;
}
#undef _DAT_015dddb0
#undef _DAT_015dddb4
#undef _DAT_015dddb8

// FUN_0125b950 @ 0x0125b950 (SporeApp(V2).c:2370090)
#undef _DAT_015ddda0
#undef _DAT_015ddda4
#undef _DAT_015ddda8
#define _DAT_015ddda0 (*(undefined4 *)GIMG(0x15ddda0))
#define _DAT_015ddda4 (*(undefined4 *)GIMG(0x15ddda4))
#define _DAT_015ddda8 (*(undefined4 *)GIMG(0x15ddda8))
void FUN_0125b950(void)
{
  _DAT_015ddda0 = 0;
  _DAT_015ddda4 = 0;
  _DAT_015ddda8 = 0;
  return;
}
#undef _DAT_015ddda0
#undef _DAT_015ddda4
#undef _DAT_015ddda8

// FUN_0125b990 @ 0x0125b990 (SporeApp(V2).c:2370103)
#undef _DAT_015ddd68
#undef _DAT_015ddd6c
#undef _DAT_015ddd70
#define _DAT_015ddd68 (*(undefined4 *)GIMG(0x15ddd68))
#define _DAT_015ddd6c (*(undefined4 *)GIMG(0x15ddd6c))
#define _DAT_015ddd70 (*(undefined4 *)GIMG(0x15ddd70))
void FUN_0125b990(void)
{
  _DAT_015ddd68 = 0x3f000000;
  _DAT_015ddd6c = 0x3f000000;
  _DAT_015ddd70 = 0x3f800000;
  return;
}
#undef _DAT_015ddd68
#undef _DAT_015ddd6c
#undef _DAT_015ddd70

// FUN_0125b9d0 @ 0x0125b9d0 (SporeApp(V2).c:2370116)
#undef _DAT_015ddc88
#define _DAT_015ddc88 (*(undefined4 *)GIMG(0x15ddc88))
void FUN_0125b9d0(void)
{
  _DAT_015ddc88 = 0x40616200;
  return;
}
#undef _DAT_015ddc88

// FUN_0125ba30 @ 0x0125ba30 (SporeApp(V2).c:2370127)
#undef _DAT_015ddd20
#define _DAT_015ddd20 (*(undefined4 *)GIMG(0x15ddd20))
void FUN_0125ba30(void)
{
  _DAT_015ddd20 = 0x40626200;
  return;
}
#undef _DAT_015ddd20

// FUN_0125ba90 @ 0x0125ba90 (SporeApp(V2).c:2370138)
#undef _DAT_015de068
#define _DAT_015de068 (*(undefined4 *)GIMG(0x15de068))
void FUN_0125ba90(void)
{
  _DAT_015de068 = 0x40636200;
  return;
}
#undef _DAT_015de068

// FUN_0125baf0 @ 0x0125baf0 (SporeApp(V2).c:2370149)
#undef _DAT_015ddc9c
#define _DAT_015ddc9c (*(undefined4 *)GIMG(0x15ddc9c))
void FUN_0125baf0(void)
{
  _DAT_015ddc9c = 0x40646200;
  return;
}
#undef _DAT_015ddc9c

// FUN_0125bb50 @ 0x0125bb50 (SporeApp(V2).c:2370160)
#undef _DAT_015ddd1c
#define _DAT_015ddd1c (*(undefined4 *)GIMG(0x15ddd1c))
void FUN_0125bb50(void)
{
  _DAT_015ddd1c = 0x40656200;
  return;
}
#undef _DAT_015ddd1c

// FUN_0125bbb0 @ 0x0125bbb0 (SporeApp(V2).c:2370171)
#undef _DAT_015ddd0c
#define _DAT_015ddd0c (*(undefined4 *)GIMG(0x15ddd0c))
void FUN_0125bbb0(void)
{
  _DAT_015ddd0c = 0x40666200;
  return;
}
#undef _DAT_015ddd0c

// FUN_0125bc10 @ 0x0125bc10 (SporeApp(V2).c:2370182)
#undef _DAT_015ddd14
#define _DAT_015ddd14 (*(undefined4 *)GIMG(0x15ddd14))
void FUN_0125bc10(void)
{
  _DAT_015ddd14 = 0x40620162;
  return;
}
#undef _DAT_015ddd14

// FUN_0125bc90 @ 0x0125bc90 (SporeApp(V2).c:2370193)
#undef _DAT_015de100
#define _DAT_015de100 (*(undefined4 *)GIMG(0x15de100))
void FUN_0125bc90(void)
{
  _DAT_015de100 = 0x40c90fdb;
  return;
}
#undef _DAT_015de100

// FUN_0125bcb0 @ 0x0125bcb0 (SporeApp(V2).c:2370204)
#undef _DAT_015de10c
#define _DAT_015de10c (*(undefined4 *)GIMG(0x15de10c))
void FUN_0125bcb0(void)
{
  _DAT_015de10c = 0x3db2b8c3;
  return;
}
#undef _DAT_015de10c

// FUN_0125bce0 @ 0x0125bce0 (SporeApp(V2).c:2370215)
#undef _DAT_015de0fc
#define _DAT_015de0fc (*(undefined4 *)GIMG(0x15de0fc))
void FUN_0125bce0(void)
{
  _DAT_015de0fc = 0x3d0efa35;
  return;
}
#undef _DAT_015de0fc

// FUN_0125bd00 @ 0x0125bd00 (SporeApp(V2).c:2370226)
#undef _DAT_015de108
#define _DAT_015de108 (*(undefined4 *)GIMG(0x15de108))
void FUN_0125bd00(void)
{
  _DAT_015de108 = 0x200000;
  return;
}
#undef _DAT_015de108

// FUN_0125bd20 @ 0x0125bd20 (SporeApp(V2).c:2370237)
#undef _DAT_015de104
#define _DAT_015de104 (*(undefined4 *)GIMG(0x15de104))
void FUN_0125bd20(void)
{
  _DAT_015de104 = 0x3f7ffffe;
  return;
}
#undef _DAT_015de104

// FUN_0125bd40 @ 0x0125bd40 (SporeApp(V2).c:2370246)
void FUN_0125bd40(void)
{
  FUN_011e2000(&DAT_015de01d);
  _atexit(FUN_013bcd10);
  return;
}

// FUN_0125bd60 @ 0x0125bd60 (SporeApp(V2).c:2370256)
void FUN_0125bd60(void)
{
  FUN_011e2050(&DAT_015de01e);
  _atexit(FUN_013bcd20);
  return;
}

// FUN_0125bd80 @ 0x0125bd80 (SporeApp(V2).c:2370266) [vcall_this]
#undef DAT_015de138
#define DAT_015de138 (*(undefined4 * *)GIMG(0x15de138))
void FUN_0125bd80(void)
{
  void *this;
  undefined4 *local_1c;
  
  this = (void *)DoAllocateBuckets_e68c90(0x2c,"Editor",0);
  if (this == (void *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = FUN_0051d690(this,4,4,0xffffffff);
  }
  DAT_015de138 = local_1c;
  if (local_1c != (undefined4 *)0x0) {
    (**(code **)*local_1c)((void *)(local_1c));
  }
  _atexit(FUN_013bcd30);
  return;
}
#undef DAT_015de138
#define DAT_015de138 (*(int * *)GIMG(0x15de138))

// FUN_0125be00 @ 0x0125be00 (SporeApp(V2).c:2370289)
void FUN_0125be00(void)
{
  return;
}

// FUN_0125be10 @ 0x0125be10 (SporeApp(V2).c:2370297)
void FUN_0125be10(void)
{
  return;
}

// FUN_0125be20 @ 0x0125be20 (SporeApp(V2).c:2370305)
void FUN_0125be20(void)
{
  return;
}

// FUN_0125be30 @ 0x0125be30 (SporeApp(V2).c:2370313)
void FUN_0125be30(void)
{
  return;
}

// FUN_0125be40 @ 0x0125be40 (SporeApp(V2).c:2370321)
void FUN_0125be40(void)
{
  return;
}

// FUN_0125be50 @ 0x0125be50 (SporeApp(V2).c:2370329)
void FUN_0125be50(void)
{
  return;
}

// FUN_0125be60 @ 0x0125be60 (SporeApp(V2).c:2370337)
void FUN_0125be60(void)
{
  return;
}

// FUN_0125be70 @ 0x0125be70 (SporeApp(V2).c:2370345)
void FUN_0125be70(void)
{
  return;
}

// FUN_0125be80 @ 0x0125be80 (SporeApp(V2).c:2370353)
void FUN_0125be80(void)
{
  return;
}

// FUN_0125be90 @ 0x0125be90 (SporeApp(V2).c:2370361)
void FUN_0125be90(void)
{
  return;
}

// FUN_0125bea0 @ 0x0125bea0 (SporeApp(V2).c:2370369)
void FUN_0125bea0(void)
{
  return;
}

// FUN_0125beb0 @ 0x0125beb0 (SporeApp(V2).c:2370377)
void FUN_0125beb0(void)
{
  return;
}

// FUN_0125bec0 @ 0x0125bec0 (SporeApp(V2).c:2370385)
void FUN_0125bec0(void)
{
  return;
}

// FUN_0125bed0 @ 0x0125bed0 (SporeApp(V2).c:2370393)
void FUN_0125bed0(void)
{
  return;
}

// FUN_0125bee0 @ 0x0125bee0 (SporeApp(V2).c:2370401)
void FUN_0125bee0(void)
{
  return;
}

// FUN_0125bef0 @ 0x0125bef0 (SporeApp(V2).c:2370409)
void FUN_0125bef0(void)
{
  return;
}

// FUN_0125bf00 @ 0x0125bf00 (SporeApp(V2).c:2370417)
void FUN_0125bf00(void)
{
  return;
}

// FUN_0125bf10 @ 0x0125bf10 (SporeApp(V2).c:2370425)
void FUN_0125bf10(void)
{
  DAT_015de704 = 0x40c90fdb;
  return;
}

// FUN_0125bf30 @ 0x0125bf30 (SporeApp(V2).c:2370436)
#undef _DAT_015de710
#define _DAT_015de710 (*(undefined4 *)GIMG(0x15de710))
void FUN_0125bf30(void)
{
  _DAT_015de710 = 0x3db2b8c3;
  return;
}
#undef _DAT_015de710

// FUN_0125bf60 @ 0x0125bf60 (SporeApp(V2).c:2370447)
#undef _DAT_015de700
#define _DAT_015de700 (*(undefined4 *)GIMG(0x15de700))
void FUN_0125bf60(void)
{
  _DAT_015de700 = 0x3d0efa35;
  return;
}
#undef _DAT_015de700

// FUN_0125bf80 @ 0x0125bf80 (SporeApp(V2).c:2370458)
#undef _DAT_015de70c
#define _DAT_015de70c (*(undefined4 *)GIMG(0x15de70c))
void FUN_0125bf80(void)
{
  _DAT_015de70c = 0x200000;
  return;
}
#undef _DAT_015de70c

// FUN_0125bfa0 @ 0x0125bfa0 (SporeApp(V2).c:2370469)
#undef _DAT_015de708
#define _DAT_015de708 (*(undefined4 *)GIMG(0x15de708))
void FUN_0125bfa0(void)
{
  _DAT_015de708 = 0x3f7ffffe;
  return;
}
#undef _DAT_015de708

// FUN_0125bfc0 @ 0x0125bfc0 (SporeApp(V2).c:2370480)
#undef _DAT_015de5b8
#define _DAT_015de5b8 (*(undefined4 *)GIMG(0x15de5b8))
void FUN_0125bfc0(void)
{
  _DAT_015de5b8 = 0x7f800000;
  return;
}
#undef _DAT_015de5b8

// FUN_0125bfe0 @ 0x0125bfe0 (SporeApp(V2).c:2370491)
#undef _DAT_015de248
#define _DAT_015de248 (*(undefined4 *)GIMG(0x15de248))
void FUN_0125bfe0(void)
{
  _DAT_015de248 = 0x7ff0000000000000;
  return;
}
#undef _DAT_015de248

// FUN_0125c000 @ 0x0125c000 (SporeApp(V2).c:2370502)
#undef _DAT_015de438
#define _DAT_015de438 (*(undefined4 *)GIMG(0x15de438))
void FUN_0125c000(void)
{
  _DAT_015de438 = 0x3f490fdb;
  return;
}
#undef _DAT_015de438

// FUN_0125c020 @ 0x0125c020 (SporeApp(V2).c:2370513)
#undef _DAT_015de5e0
#define _DAT_015de5e0 (*(undefined4 *)GIMG(0x15de5e0))
void FUN_0125c020(void)
{
  _DAT_015de5e0 = 0x3fc90fdb;
  return;
}
#undef _DAT_015de5e0

// FUN_0125c040 @ 0x0125c040 (SporeApp(V2).c:2370522)
void FUN_0125c040(void)
{
  DAT_015de334 = 0x40490fdb;
  return;
}

// FUN_0125c060 @ 0x0125c060 (SporeApp(V2).c:2370533)
#undef _DAT_015de4b8
#define _DAT_015de4b8 (*(undefined4 *)GIMG(0x15de4b8))
void FUN_0125c060(void)
{
  _DAT_015de4b8 = DAT_015de704;
  return;
}
#undef _DAT_015de4b8

// FUN_0125c080 @ 0x0125c080 (SporeApp(V2).c:2370544)
#undef _DAT_015de714
#define _DAT_015de714 (*(undefined4 *)GIMG(0x15de714))
void FUN_0125c080(void)
{
  _DAT_015de714 = 0x402df854;
  return;
}
#undef _DAT_015de714

// FUN_0125c0a0 @ 0x0125c0a0 (SporeApp(V2).c:2370555) [frame]
#undef _DAT_015de690
#undef _DAT_015de694
#define _DAT_015de690 (*(undefined4 *)GIMG(0x15de690))
#define _DAT_015de694 (*(undefined4 *)GIMG(0x15de694))
void FUN_0125c0a0(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401160(&local_c);
  _DAT_015de690 = local_c;
  _DAT_015de694 = local_8;
  return;
}
#undef local_c
#undef local_8
#undef _DAT_015de690
#undef _DAT_015de694

// FUN_0125c0d0 @ 0x0125c0d0 (SporeApp(V2).c:2370571) [frame]
#undef _DAT_015de60c
#undef _DAT_015de610
#define _DAT_015de60c (*(undefined4 *)GIMG(0x15de60c))
#define _DAT_015de610 (*(undefined4 *)GIMG(0x15de610))
void FUN_0125c0d0(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401190(&local_c);
  _DAT_015de60c = local_c;
  _DAT_015de610 = local_8;
  return;
}
#undef local_c
#undef local_8
#undef _DAT_015de60c
#undef _DAT_015de610

// FUN_0125c100 @ 0x0125c100 (SporeApp(V2).c:2370585) [frame]
void FUN_0125c100(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004011c0(&local_10);
  DAT_015de23c = local_10;
  DAT_015de240 = local_c;
  DAT_015de244 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0125c140 @ 0x0125c140 (SporeApp(V2).c:2370601) [frame]
void FUN_0125c140(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401200(&local_10);
  DAT_015de230 = local_10;
  DAT_015de234 = local_c;
  DAT_015de238 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0125c180 @ 0x0125c180 (SporeApp(V2).c:2370617) [frame]
void FUN_0125c180(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401240(&local_10);
  DAT_015de3d0 = local_10;
  DAT_015de3d4 = local_c;
  DAT_015de3d8 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0125c1c0 @ 0x0125c1c0 (SporeApp(V2).c:2370635) [frame]
#undef _DAT_015de5c0
#undef _DAT_015de5c4
#undef _DAT_015de5c8
#define _DAT_015de5c0 (*(undefined4 *)GIMG(0x15de5c0))
#define _DAT_015de5c4 (*(undefined4 *)GIMG(0x15de5c4))
#define _DAT_015de5c8 (*(undefined4 *)GIMG(0x15de5c8))
void FUN_0125c1c0(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401280(&local_10);
  _DAT_015de5c0 = local_10;
  _DAT_015de5c4 = local_c;
  _DAT_015de5c8 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de5c0
#undef _DAT_015de5c4
#undef _DAT_015de5c8

// FUN_0125c200 @ 0x0125c200 (SporeApp(V2).c:2370653) [frame]
#undef _DAT_015de1e0
#undef _DAT_015de1e4
#undef _DAT_015de1e8
#define _DAT_015de1e0 (*(undefined4 *)GIMG(0x15de1e0))
#define _DAT_015de1e4 (*(undefined4 *)GIMG(0x15de1e4))
#define _DAT_015de1e8 (*(undefined4 *)GIMG(0x15de1e8))
void FUN_0125c200(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004012c0(&local_10);
  _DAT_015de1e0 = local_10;
  _DAT_015de1e4 = local_c;
  _DAT_015de1e8 = local_8;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de1e0
#undef _DAT_015de1e4
#undef _DAT_015de1e8

// FUN_0125c240 @ 0x0125c240 (SporeApp(V2).c:2370671) [frame]
#undef _DAT_015de338
#undef _DAT_015de33c
#undef _DAT_015de340
#undef _DAT_015de344
#define _DAT_015de338 (*(undefined4 *)GIMG(0x15de338))
#define _DAT_015de33c (*(undefined4 *)GIMG(0x15de33c))
#define _DAT_015de340 (*(undefined4 *)GIMG(0x15de340))
#define _DAT_015de344 (*(undefined4 *)GIMG(0x15de344))
void FUN_0125c240(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401300(&local_14);
  _DAT_015de338 = local_14;
  _DAT_015de33c = local_10;
  _DAT_015de340 = local_c;
  _DAT_015de344 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de338
#undef _DAT_015de33c
#undef _DAT_015de340
#undef _DAT_015de344

// FUN_0125c290 @ 0x0125c290 (SporeApp(V2).c:2370691) [frame]
#undef _DAT_015de6c8
#undef _DAT_015de6cc
#undef _DAT_015de6d0
#undef _DAT_015de6d4
#define _DAT_015de6c8 (*(undefined4 *)GIMG(0x15de6c8))
#define _DAT_015de6cc (*(undefined4 *)GIMG(0x15de6cc))
#define _DAT_015de6d0 (*(undefined4 *)GIMG(0x15de6d0))
#define _DAT_015de6d4 (*(undefined4 *)GIMG(0x15de6d4))
void FUN_0125c290(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401350(&local_14);
  _DAT_015de6c8 = local_14;
  _DAT_015de6cc = local_10;
  _DAT_015de6d0 = local_c;
  _DAT_015de6d4 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de6c8
#undef _DAT_015de6cc
#undef _DAT_015de6d0
#undef _DAT_015de6d4

// FUN_0125c2e0 @ 0x0125c2e0 (SporeApp(V2).c:2370711) [frame]
#undef _DAT_015de658
#undef _DAT_015de65c
#undef _DAT_015de660
#undef _DAT_015de664
#define _DAT_015de658 (*(undefined4 *)GIMG(0x15de658))
#define _DAT_015de65c (*(undefined4 *)GIMG(0x15de65c))
#define _DAT_015de660 (*(undefined4 *)GIMG(0x15de660))
#define _DAT_015de664 (*(undefined4 *)GIMG(0x15de664))
void FUN_0125c2e0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013a0(&local_14);
  _DAT_015de658 = local_14;
  _DAT_015de65c = local_10;
  _DAT_015de660 = local_c;
  _DAT_015de664 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de658
#undef _DAT_015de65c
#undef _DAT_015de660
#undef _DAT_015de664

// FUN_0125c330 @ 0x0125c330 (SporeApp(V2).c:2370731) [frame]
#undef _DAT_015de388
#undef _DAT_015de38c
#undef _DAT_015de390
#undef _DAT_015de394
#define _DAT_015de388 (*(undefined4 *)GIMG(0x15de388))
#define _DAT_015de38c (*(undefined4 *)GIMG(0x15de38c))
#define _DAT_015de390 (*(undefined4 *)GIMG(0x15de390))
#define _DAT_015de394 (*(undefined4 *)GIMG(0x15de394))
void FUN_0125c330(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015de388 = local_14;
  _DAT_015de38c = local_10;
  _DAT_015de390 = local_c;
  _DAT_015de394 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de388
#undef _DAT_015de38c
#undef _DAT_015de390
#undef _DAT_015de394

// FUN_0125c380 @ 0x0125c380 (SporeApp(V2).c:2370751) [frame]
#undef _DAT_015de2c0
#undef _DAT_015de2c4
#undef _DAT_015de2c8
#undef _DAT_015de2cc
#define _DAT_015de2c0 (*(undefined4 *)GIMG(0x15de2c0))
#define _DAT_015de2c4 (*(undefined4 *)GIMG(0x15de2c4))
#define _DAT_015de2c8 (*(undefined4 *)GIMG(0x15de2c8))
#define _DAT_015de2cc (*(undefined4 *)GIMG(0x15de2cc))
void FUN_0125c380(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015de2c0 = local_14;
  _DAT_015de2c4 = local_10;
  _DAT_015de2c8 = local_c;
  _DAT_015de2cc = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de2c0
#undef _DAT_015de2c4
#undef _DAT_015de2c8
#undef _DAT_015de2cc

// FUN_0125c3d0 @ 0x0125c3d0 (SporeApp(V2).c:2370771) [frame]
#undef _DAT_015de398
#undef _DAT_015de39c
#undef _DAT_015de3a0
#undef _DAT_015de3a4
#define _DAT_015de398 (*(undefined4 *)GIMG(0x15de398))
#define _DAT_015de39c (*(undefined4 *)GIMG(0x15de39c))
#define _DAT_015de3a0 (*(undefined4 *)GIMG(0x15de3a0))
#define _DAT_015de3a4 (*(undefined4 *)GIMG(0x15de3a4))
void FUN_0125c3d0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401440(&local_14);
  _DAT_015de398 = local_14;
  _DAT_015de39c = local_10;
  _DAT_015de3a0 = local_c;
  _DAT_015de3a4 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de398
#undef _DAT_015de39c
#undef _DAT_015de3a0
#undef _DAT_015de3a4

// FUN_0125c420 @ 0x0125c420 (SporeApp(V2).c:2370789) [frame]
void FUN_0125c420(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401490(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015de43c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_0125c450 @ 0x0125c450 (SporeApp(V2).c:2370810) [frame]
void FUN_0125c450(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  FUN_00401540(local_28);
  puVar2 = local_28;
  puVar3 = &DAT_015de1bc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_28

// FUN_0125c480 @ 0x0125c480 (SporeApp(V2).c:2370831) [frame]
void FUN_0125c480(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_004015f0(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015de618;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_0125c4b0 @ 0x0125c4b0 (SporeApp(V2).c:2370852) [frame]
void FUN_0125c4b0(void)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_00401720(local_44);
  puVar2 = local_44;
  puVar3 = &DAT_015de348;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_44

// FUN_0125c4e0 @ 0x0125c4e0 (SporeApp(V2).c:2370875) [frame]
#undef _DAT_015de71c
#undef _DAT_015de720
#undef _DAT_015de724
#undef _DAT_015de728
#define _DAT_015de71c (*(undefined4 *)GIMG(0x15de71c))
#define _DAT_015de720 (*(undefined4 *)GIMG(0x15de720))
#define _DAT_015de724 (*(undefined4 *)GIMG(0x15de724))
#define _DAT_015de728 (*(undefined4 *)GIMG(0x15de728))
void FUN_0125c4e0(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00401850(&local_14);
  _DAT_015de71c = local_14;
  _DAT_015de720 = local_10;
  _DAT_015de724 = local_c;
  _DAT_015de728 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de71c
#undef _DAT_015de720
#undef _DAT_015de724
#undef _DAT_015de728

// FUN_0125c530 @ 0x0125c530 (SporeApp(V2).c:2370895) [frame]
#undef _DAT_015de4d4
#undef _DAT_015de4d8
#undef _DAT_015de4dc
#undef _DAT_015de4e0
#define _DAT_015de4d4 (*(undefined4 *)GIMG(0x15de4d4))
#define _DAT_015de4d8 (*(undefined4 *)GIMG(0x15de4d8))
#define _DAT_015de4dc (*(undefined4 *)GIMG(0x15de4dc))
#define _DAT_015de4e0 (*(undefined4 *)GIMG(0x15de4e0))
void FUN_0125c530(void)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004013f0(&local_14);
  _DAT_015de4d4 = local_14;
  _DAT_015de4d8 = local_10;
  _DAT_015de4dc = local_c;
  _DAT_015de4e0 = local_8;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015de4d4
#undef _DAT_015de4d8
#undef _DAT_015de4dc
#undef _DAT_015de4e0

// FUN_0125c580 @ 0x0125c580 (SporeApp(V2).c:2370915)
#undef _DAT_015de4c0
#undef _DAT_015de4c4
#undef _DAT_015de4c8
#define _DAT_015de4c0 (*(undefined4 *)GIMG(0x15de4c0))
#define _DAT_015de4c4 (*(undefined4 *)GIMG(0x15de4c4))
#define _DAT_015de4c8 (*(undefined4 *)GIMG(0x15de4c8))
void FUN_0125c580(void)
{
  _DAT_015de4c0 = DAT_015de230;
  _DAT_015de4c4 = DAT_015de234;
  _DAT_015de4c8 = DAT_015de238;
  return;
}
#undef _DAT_015de4c0
#undef _DAT_015de4c4
#undef _DAT_015de4c8

// FUN_0125c5c0 @ 0x0125c5c0 (SporeApp(V2).c:2370928)
#undef _DAT_015de3c4
#undef _DAT_015de3c8
#undef _DAT_015de3cc
#define _DAT_015de3c4 (*(undefined4 *)GIMG(0x15de3c4))
#define _DAT_015de3c8 (*(undefined4 *)GIMG(0x15de3c8))
#define _DAT_015de3cc (*(undefined4 *)GIMG(0x15de3cc))
void FUN_0125c5c0(void)
{
  _DAT_015de3c4 = DAT_015de3d0;
  _DAT_015de3c8 = DAT_015de3d4;
  _DAT_015de3cc = DAT_015de3d8;
  return;
}
#undef _DAT_015de3c4
#undef _DAT_015de3c8
#undef _DAT_015de3cc

// FUN_0125c600 @ 0x0125c600 (SporeApp(V2).c:2370941)
#undef _DAT_015de40c
#undef _DAT_015de410
#undef _DAT_015de414
#define _DAT_015de40c (*(undefined4 *)GIMG(0x15de40c))
#define _DAT_015de410 (*(undefined4 *)GIMG(0x15de410))
#define _DAT_015de414 (*(undefined4 *)GIMG(0x15de414))
void FUN_0125c600(void)
{
  _DAT_015de40c = DAT_015de23c;
  _DAT_015de410 = DAT_015de240;
  _DAT_015de414 = DAT_015de244;
  return;
}
#undef _DAT_015de40c
#undef _DAT_015de410
#undef _DAT_015de414

// FUN_0125c640 @ 0x0125c640 (SporeApp(V2).c:2370954)
#undef _DAT_015de2fc
#define _DAT_015de2fc (*(undefined4 *)GIMG(0x15de2fc))
void FUN_0125c640(void)
{
  _DAT_015de2fc = 0x800000;
  return;
}
#undef _DAT_015de2fc

// FUN_0125c660 @ 0x0125c660 (SporeApp(V2).c:2370965)
#undef _DAT_015de6e8
#define _DAT_015de6e8 (*(undefined4 *)GIMG(0x15de6e8))
void FUN_0125c660(void)
{
  _DAT_015de6e8 = 0x7f7fffff;
  return;
}
#undef _DAT_015de6e8

// FUN_0125c680 @ 0x0125c680 (SporeApp(V2).c:2370976)
#undef _DAT_015de220
#define _DAT_015de220 (*(undefined4 *)GIMG(0x15de220))
void FUN_0125c680(void)
{
  _DAT_015de220 = 0x3f490fdb;
  return;
}
#undef _DAT_015de220

// FUN_0125c6a0 @ 0x0125c6a0 (SporeApp(V2).c:2370987)
#undef _DAT_015de260
#define _DAT_015de260 (*(undefined4 *)GIMG(0x15de260))
void FUN_0125c6a0(void)
{
  _DAT_015de260 = 0x3fc90fdb;
  return;
}
#undef _DAT_015de260

// FUN_0125c6c0 @ 0x0125c6c0 (SporeApp(V2).c:2370998)
#undef _DAT_015de4bc
#define _DAT_015de4bc (*(undefined4 *)GIMG(0x15de4bc))
void FUN_0125c6c0(void)
{
  _DAT_015de4bc = 0x40490fdb;
  return;
}
#undef _DAT_015de4bc

// FUN_0125c6e0 @ 0x0125c6e0 (SporeApp(V2).c:2371009)
#undef _DAT_015de5cc
#define _DAT_015de5cc (*(undefined4 *)GIMG(0x15de5cc))
void FUN_0125c6e0(void)
{
  _DAT_015de5cc = DAT_015de704;
  return;
}
#undef _DAT_015de5cc

// FUN_0125c700 @ 0x0125c700 (SporeApp(V2).c:2371018)
void FUN_0125c700(void)
{
  FUN_00401160((undefined4 *)&DAT_015de1f0);
  return;
}

// FUN_0125c720 @ 0x0125c720 (SporeApp(V2).c:2371027)
void FUN_0125c720(void)
{
  FUN_00401190((undefined4 *)&DAT_015de204);
  return;
}

// FUN_0125c740 @ 0x0125c740 (SporeApp(V2).c:2371036)
void FUN_0125c740(void)
{
  FUN_004011c0((undefined4 *)&DAT_015de3e0);
  return;
}

// FUN_0125c760 @ 0x0125c760 (SporeApp(V2).c:2371045)
void FUN_0125c760(void)
{
  FUN_00401200((undefined4 *)&DAT_015de400);
  return;
}

// FUN_0125c780 @ 0x0125c780 (SporeApp(V2).c:2371054)
void FUN_0125c780(void)
{
  FUN_00401240((undefined4 *)&DAT_015de1f8);
  return;
}

// FUN_0125c7a0 @ 0x0125c7a0 (SporeApp(V2).c:2371063)
void FUN_0125c7a0(void)
{
  FUN_00401280((undefined4 *)&DAT_015de30c);
  return;
}

// FUN_0125c7c0 @ 0x0125c7c0 (SporeApp(V2).c:2371072)
void FUN_0125c7c0(void)
{
  FUN_004012c0((undefined4 *)&DAT_015de18c);
  return;
}

// FUN_0125c7e0 @ 0x0125c7e0 (SporeApp(V2).c:2371081)
void FUN_0125c7e0(void)
{
  FUN_00401300((undefined4 *)&DAT_015de55c);
  return;
}

// FUN_0125c800 @ 0x0125c800 (SporeApp(V2).c:2371090)
void FUN_0125c800(void)
{
  FUN_00401350((undefined4 *)&DAT_015de250);
  return;
}

// FUN_0125c820 @ 0x0125c820 (SporeApp(V2).c:2371099)
void FUN_0125c820(void)
{
  FUN_004013a0((undefined4 *)&DAT_015de4a8);
  return;
}

// FUN_0125c840 @ 0x0125c840 (SporeApp(V2).c:2371108)
void FUN_0125c840(void)
{
  FUN_00401850((undefined4 *)&DAT_015de1a8);
  return;
}

// FUN_0125c860 @ 0x0125c860 (SporeApp(V2).c:2371117)
void FUN_0125c860(void)
{
  FUN_004013f0((undefined4 *)&DAT_015de484);
  return;
}

// FUN_0125c880 @ 0x0125c880 (SporeApp(V2).c:2371126)
void FUN_0125c880(void)
{
  FUN_00401440((undefined4 *)&DAT_015de5d0);
  return;
}

// FUN_0125c8a0 @ 0x0125c8a0 (SporeApp(V2).c:2371135)
void FUN_0125c8a0(void)
{
  FUN_00401490((undefined4 *)&DAT_015de698);
  return;
}

// FUN_0125c8c0 @ 0x0125c8c0 (SporeApp(V2).c:2371144)
void FUN_0125c8c0(void)
{
  FUN_004015f0((undefined4 *)&DAT_015de4e8);
  return;
}

// FUN_0125c8e0 @ 0x0125c8e0 (SporeApp(V2).c:2371153)
void FUN_0125c8e0(void)
{
  DAT_015de460 = 0x3f800000;
  DAT_015de464 = 0x3f800000;
  DAT_015de468 = 0x3f800000;
  return;
}

// FUN_0125c920 @ 0x0125c920 (SporeApp(V2).c:2371166)
#undef _DAT_015de148
#undef _DAT_015de14c
#undef _DAT_015de150
#define _DAT_015de148 (*(undefined4 *)GIMG(0x15de148))
#define _DAT_015de14c (*(undefined4 *)GIMG(0x15de14c))
#define _DAT_015de150 (*(undefined4 *)GIMG(0x15de150))
void FUN_0125c920(void)
{
  _DAT_015de148 = 0;
  _DAT_015de14c = 0;
  _DAT_015de150 = 0;
  return;
}
#undef _DAT_015de148
#undef _DAT_015de14c
#undef _DAT_015de150

// FUN_0125c960 @ 0x0125c960 (SporeApp(V2).c:2371179)
#undef _DAT_015de528
#undef _DAT_015de52c
#undef _DAT_015de530
#define _DAT_015de528 (*(undefined4 *)GIMG(0x15de528))
#define _DAT_015de52c (*(undefined4 *)GIMG(0x15de52c))
#define _DAT_015de530 (*(undefined4 *)GIMG(0x15de530))
void FUN_0125c960(void)
{
  _DAT_015de528 = 0x3f800000;
  _DAT_015de52c = 0;
  _DAT_015de530 = 0;
  return;
}
#undef _DAT_015de528
#undef _DAT_015de52c
#undef _DAT_015de530

// FUN_0125c9a0 @ 0x0125c9a0 (SporeApp(V2).c:2371192)
#undef _DAT_015de318
#undef _DAT_015de31c
#undef _DAT_015de320
#define _DAT_015de318 (*(undefined4 *)GIMG(0x15de318))
#define _DAT_015de31c (*(undefined4 *)GIMG(0x15de31c))
#define _DAT_015de320 (*(undefined4 *)GIMG(0x15de320))
void FUN_0125c9a0(void)
{
  _DAT_015de318 = 0;
  _DAT_015de31c = 0x3f800000;
  _DAT_015de320 = 0;
  return;
}
#undef _DAT_015de318
#undef _DAT_015de31c
#undef _DAT_015de320

// FUN_0125c9e0 @ 0x0125c9e0 (SporeApp(V2).c:2371205)
#undef _DAT_015de668
#undef _DAT_015de66c
#undef _DAT_015de670
#define _DAT_015de668 (*(undefined4 *)GIMG(0x15de668))
#define _DAT_015de66c (*(undefined4 *)GIMG(0x15de66c))
#define _DAT_015de670 (*(undefined4 *)GIMG(0x15de670))
void FUN_0125c9e0(void)
{
  _DAT_015de668 = 0;
  _DAT_015de66c = 0;
  _DAT_015de670 = 0x3f800000;
  return;
}
#undef _DAT_015de668
#undef _DAT_015de66c
#undef _DAT_015de670

// FUN_0125ca20 @ 0x0125ca20 (SporeApp(V2).c:2371218)
#undef _DAT_015de41c
#undef _DAT_015de420
#undef _DAT_015de424
#define _DAT_015de41c (*(undefined4 *)GIMG(0x15de41c))
#define _DAT_015de420 (*(undefined4 *)GIMG(0x15de420))
#define _DAT_015de424 (*(undefined4 *)GIMG(0x15de424))
void FUN_0125ca20(void)
{
  _DAT_015de41c = 0x3f800000;
  _DAT_015de420 = 0;
  _DAT_015de424 = 0x3f800000;
  return;
}
#undef _DAT_015de41c
#undef _DAT_015de420
#undef _DAT_015de424

// FUN_0125ca60 @ 0x0125ca60 (SporeApp(V2).c:2371231)
#undef _DAT_015de684
#undef _DAT_015de688
#undef _DAT_015de68c
#define _DAT_015de684 (*(undefined4 *)GIMG(0x15de684))
#define _DAT_015de688 (*(undefined4 *)GIMG(0x15de688))
#define _DAT_015de68c (*(undefined4 *)GIMG(0x15de68c))
void FUN_0125ca60(void)
{
  _DAT_015de684 = 0x3f800000;
  _DAT_015de688 = 0x3f800000;
  _DAT_015de68c = 0;
  return;
}
#undef _DAT_015de684
#undef _DAT_015de688
#undef _DAT_015de68c

// FUN_0125caa0 @ 0x0125caa0 (SporeApp(V2).c:2371244)
#undef _DAT_015de6dc
#undef _DAT_015de6e0
#undef _DAT_015de6e4
#define _DAT_015de6dc (*(undefined4 *)GIMG(0x15de6dc))
#define _DAT_015de6e0 (*(undefined4 *)GIMG(0x15de6e0))
#define _DAT_015de6e4 (*(undefined4 *)GIMG(0x15de6e4))
void FUN_0125caa0(void)
{
  _DAT_015de6dc = 0;
  _DAT_015de6e0 = 0x3f800000;
  _DAT_015de6e4 = 0x3f800000;
  return;
}
#undef _DAT_015de6dc
#undef _DAT_015de6e0
#undef _DAT_015de6e4

// FUN_0125cae0 @ 0x0125cae0 (SporeApp(V2).c:2371257)
#undef _DAT_015de3a8
#undef _DAT_015de3ac
#undef _DAT_015de3b0
#define _DAT_015de3a8 (*(undefined4 *)GIMG(0x15de3a8))
#define _DAT_015de3ac (*(undefined4 *)GIMG(0x15de3ac))
#define _DAT_015de3b0 (*(undefined4 *)GIMG(0x15de3b0))
void FUN_0125cae0(void)
{
  _DAT_015de3a8 = 0x3f800000;
  _DAT_015de3ac = 0x3f000000;
  _DAT_015de3b0 = 0;
  return;
}
#undef _DAT_015de3a8
#undef _DAT_015de3ac
#undef _DAT_015de3b0

// FUN_0125cb20 @ 0x0125cb20 (SporeApp(V2).c:2371270)
#undef _DAT_015de674
#undef _DAT_015de678
#undef _DAT_015de67c
#undef _DAT_015de680
#define _DAT_015de674 (*(undefined4 *)GIMG(0x15de674))
#define _DAT_015de678 (*(undefined4 *)GIMG(0x15de678))
#define _DAT_015de67c (*(undefined4 *)GIMG(0x15de67c))
#define _DAT_015de680 (*(undefined4 *)GIMG(0x15de680))
void FUN_0125cb20(void)
{
  _DAT_015de674 = 0x3f800000;
  _DAT_015de678 = 0x3f800000;
  _DAT_015de67c = 0x3f800000;
  _DAT_015de680 = 0x3f800000;
  return;
}
#undef _DAT_015de674
#undef _DAT_015de678
#undef _DAT_015de67c
#undef _DAT_015de680
