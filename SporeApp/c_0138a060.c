/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0138a060 @ 0x0138a060 (SporeApp(V2).c:2472234) [frame]
void FUN_0138a060(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c8424;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138a100 @ 0x0138a100 (SporeApp(V2).c:2472263) [code_label, frame]
void FUN_0138a100(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00f25b60();
  extern uint LAB_00f268b0();
  extern uint LAB_00f293f0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "bubbleType";
  local_3c[1] = (char *)0xaf2cd7a2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015adae0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "text";
  local_3c[1] = (char *)0xaf2cd7a3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00f293f0;
  local_14 = &LAB_00f268b0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00f25b60;
  local_4 = FUN_00f28880;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015adb1c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "animType";
  local_3c[1] = (char *)0xaf2cd7a4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015adb58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0138dd30 @ 0x0138dd30 (SporeApp(V2).c:2472342) [frame]
void FUN_0138dd30(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c8770;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138ddf0 @ 0x0138ddf0 (SporeApp(V2).c:2472371) [frame]
void FUN_0138ddf0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c8850;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138de50 @ 0x0138de50 (SporeApp(V2).c:2472400) [frame]
void FUN_0138de50(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c8804;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138e690 @ 0x0138e690 (SporeApp(V2).c:2472429) [frame]
void FUN_0138e690(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c8c98;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138e6f0 @ 0x0138e6f0 (SporeApp(V2).c:2472458) [frame]
void FUN_0138e6f0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c8bc4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138e750 @ 0x0138e750 (SporeApp(V2).c:2472487) [frame]
void FUN_0138e750(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0x3f800000;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0x3f800000;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0x3f800000;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0x3f800000;
  puVar2 = local_40;
  puVar3 = &DAT_016c8d78;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_0138e7e0 @ 0x0138e7e0 (SporeApp(V2).c:2472523) [frame]
void FUN_0138e7e0(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  puVar2 = local_40;
  puVar3 = &DAT_016c8c30;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_0138ece0 @ 0x0138ece0 (SporeApp(V2).c:2472559) [frame]
void FUN_0138ece0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c8e60;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138ed40 @ 0x0138ed40 (SporeApp(V2).c:2472588) [frame]
void FUN_0138ed40(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c8e00;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138f310 @ 0x0138f310 (SporeApp(V2).c:2472617) [frame]
void FUN_0138f310(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c8ffc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138f4a0 @ 0x0138f4a0 (SporeApp(V2).c:2472646) [frame]
void FUN_0138f4a0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c9174;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138f500 @ 0x0138f500 (SporeApp(V2).c:2472675) [frame]
void FUN_0138f500(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c90b0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0138faa0 @ 0x0138faa0 (SporeApp(V2).c:2472704) [frame]
void FUN_0138faa0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9410;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013900e0 @ 0x013900e0 (SporeApp(V2).c:2472733) [frame]
void FUN_013900e0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c9674;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390140 @ 0x01390140 (SporeApp(V2).c:2472762) [frame]
void FUN_01390140(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9648;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390300 @ 0x01390300 (SporeApp(V2).c:2472791) [frame]
void FUN_01390300(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c9764;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390360 @ 0x01390360 (SporeApp(V2).c:2472820) [frame]
void FUN_01390360(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c96e0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013903c0 @ 0x013903c0 (SporeApp(V2).c:2472849) [frame]
void FUN_013903c0(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0x3f800000;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0x3f800000;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0x3f800000;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0x3f800000;
  puVar2 = local_40;
  puVar3 = &DAT_016c97a0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_01390450 @ 0x01390450 (SporeApp(V2).c:2472885) [frame]
void FUN_01390450(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  puVar2 = local_40;
  puVar3 = &DAT_016c9708;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_013905d0 @ 0x013905d0 (SporeApp(V2).c:2472921) [frame]
void FUN_013905d0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c998c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390630 @ 0x01390630 (SporeApp(V2).c:2472950) [frame]
void FUN_01390630(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c994c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013907c0 @ 0x013907c0 (SporeApp(V2).c:2472979) [frame]
void FUN_013907c0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c9a20;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390820 @ 0x01390820 (SporeApp(V2).c:2473008) [frame]
void FUN_01390820(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c99bc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390970 @ 0x01390970 (SporeApp(V2).c:2473037) [frame]
void FUN_01390970(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9a78;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390cd0 @ 0x01390cd0 (SporeApp(V2).c:2473066) [frame]
void FUN_01390cd0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9be4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390d30 @ 0x01390d30 (SporeApp(V2).c:2473095) [frame]
void FUN_01390d30(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9c14;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01390d90 @ 0x01390d90 (SporeApp(V2).c:2473124) [frame]
void FUN_01390d90(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9c6c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01391280 @ 0x01391280 (SporeApp(V2).c:2473153) [frame]
void FUN_01391280(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9e08;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013913c0 @ 0x013913c0 (SporeApp(V2).c:2473182) [frame]
void FUN_013913c0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016c9f24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01391420 @ 0x01391420 (SporeApp(V2).c:2473211) [frame]
void FUN_01391420(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016c9edc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013917d0 @ 0x013917d0 (SporeApp(V2).c:2473240) [frame]
void FUN_013917d0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016ca5e0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013918f0 @ 0x013918f0 (SporeApp(V2).c:2473269) [frame]
void FUN_013918f0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d6654;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01391a10 @ 0x01391a10 (SporeApp(V2).c:2473298) [frame]
void FUN_01391a10(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016d6db0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01391a70 @ 0x01391a70 (SporeApp(V2).c:2473327) [frame]
void FUN_01391a70(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d6738;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01391c80 @ 0x01391c80 (SporeApp(V2).c:2473356) [frame]
void FUN_01391c80(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d6e0c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01391de0 @ 0x01391de0 (SporeApp(V2).c:2473385) [frame]
void FUN_01391de0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016d6ee8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01391e40 @ 0x01391e40 (SporeApp(V2).c:2473414) [frame]
void FUN_01391e40(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d6eac;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392000 @ 0x01392000 (SporeApp(V2).c:2473443) [frame]
void FUN_01392000(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d6f38;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392120 @ 0x01392120 (SporeApp(V2).c:2473472) [frame]
void FUN_01392120(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016d70c8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392570 @ 0x01392570 (SporeApp(V2).c:2473501) [frame]
void FUN_01392570(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d7128;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392750 @ 0x01392750 (SporeApp(V2).c:2473530) [frame]
void FUN_01392750(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016d9774;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013927b0 @ 0x013927b0 (SporeApp(V2).c:2473559) [frame]
void FUN_013927b0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d96f0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392810 @ 0x01392810 (SporeApp(V2).c:2473588) [frame]
void FUN_01392810(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0x3f800000;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0x3f800000;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0x3f800000;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0x3f800000;
  puVar2 = local_40;
  puVar3 = &DAT_016d97b0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_013928a0 @ 0x013928a0 (SporeApp(V2).c:2473624) [frame]
void FUN_013928a0(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  puVar2 = local_40;
  puVar3 = &DAT_016d9718;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_01392a40 @ 0x01392a40 (SporeApp(V2).c:2473660) [frame]
void FUN_01392a40(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016d98c0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392aa0 @ 0x01392aa0 (SporeApp(V2).c:2473689) [frame]
void FUN_01392aa0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d9840;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392b00 @ 0x01392b00 (SporeApp(V2).c:2473718) [frame]
void FUN_01392b00(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0x3f800000;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0x3f800000;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0x3f800000;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0x3f800000;
  puVar2 = local_40;
  puVar3 = &DAT_016d98f8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_01392b90 @ 0x01392b90 (SporeApp(V2).c:2473754) [frame]
void FUN_01392b90(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  puVar2 = local_40;
  puVar3 = &DAT_016d9870;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_01392d10 @ 0x01392d10 (SporeApp(V2).c:2473790) [frame]
void FUN_01392d10(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016d9f34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01392d70 @ 0x01392d70 (SporeApp(V2).c:2473819) [frame]
void FUN_01392d70(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016d995c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01393dd0 @ 0x01393dd0 (SporeApp(V2).c:2473848) [code_label, frame]
void FUN_01393dd0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00fd9e80();
  extern uint LAB_01006600();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mSpaceGameTime";
  local_3c[1] = (char *)0x5ff35fd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4148;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEmpireGrowthSim";
  local_3c[1] = (char *)0x553fd49;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00fdc4f0;
  local_14 = &LAB_01006600;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00fd9e80;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x188;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4184;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01393f50 @ 0x01393f50 (SporeApp(V2).c:2473908) [frame]
void FUN_01393f50(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016da540;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01394f40 @ 0x01394f40 (SporeApp(V2).c:2473937) [code_label, frame]
void FUN_01394f40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00d011e0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mBadgeMap";
  local_3c[1] = (char *)0x361b61b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00fe4d60;
  local_14 = FUN_00fe3e80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d011e0;
  local_4 = FUN_00fe4aa0;
  local_3c[2] = (char *)0x2c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b42f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEventCounts";
  local_3c[1] = (char *)0x361b697;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00fe4e80;
  local_14 = FUN_00fe3fd0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d011e0;
  local_4 = FUN_00fe4be0;
  local_3c[2] = (char *)0x64;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4334;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStageMap";
  local_3c[1] = (char *)0x5ee5002;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bab620;
  local_14 = FUN_00ba7590;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d011e0;
  local_4 = FUN_00bab740;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4370;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentBadgeCard";
  local_3c[1] = (char *)0x63a6ab5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xa4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b43ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01396080 @ 0x01396080 (SporeApp(V2).c:2474035) [frame]
void FUN_01396080(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016dab30;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01396110 @ 0x01396110 (SporeApp(V2).c:2474064) [code_label, frame]
void FUN_01396110(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mNullOrbit";
  local_3c[1] = (char *)0x374176b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4568;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlaneNormal";
  local_3c[1] = (char *)0x3741796;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b45a4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEccentricity";
  local_3c[1] = (char *)0x3741811;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b45e0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPerihelion";
  local_3c[1] = (char *)0x374181f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b461c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"?mPeriod" + 1);
  local_3c[1] = (char *)0x374182d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4658;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01396440 @ 0x01396440 (SporeApp(V2).c:2474181) [code_label, frame]
void FUN_01396440(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00595a70();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fd0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00aff840();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mElapsedTimeInContext";
  local_3c[1] = (char *)0x42a2fbd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = &LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a70;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b47b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a70;
  local_3c[0] = "mElapsedTimeSinceLastTick";
  local_3c[1] = (char *)0x5a5bc48;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = &LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b47f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mForcedTurnCount";
  local_3c[1] = (char *)0x54ffe6e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4830;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPrevContext";
  local_3c[1] = (char *)0x54ffe6d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b486c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbNoColony";
  local_3c[1] = (char *)0x57e1d98;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b48a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[0] = "mbNoFirstContact";
  local_3c[1] = (char *)0x66b6169;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x49;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b48e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01396750 @ 0x01396750 (SporeApp(V2).c:2474317) [frame]
void FUN_01396750(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016dac84;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013967e0 @ 0x013967e0 (SporeApp(V2).c:2474346) [code_label, frame]
void FUN_013967e0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00693150();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00ae5720();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mMissionID";
  local_3c[1] = (char *)0x57a5308;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b49b0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeSinceAddedToList";
  local_3c[1] = (char *)0x57a5309;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b49ec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOwnerPlanetKey";
  local_3c[1] = (char *)0x5f2c298;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4a28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01396e60 @ 0x01396e60 (SporeApp(V2).c:2474425) [frame]
void FUN_01396e60(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016dad20;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01396ef0 @ 0x01396ef0 (SporeApp(V2).c:2474454) [code_label, frame]
void FUN_01396ef0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mExactLocation";
  local_3c[1] = (char *)0x355efc9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4e70;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mType";
  local_3c[1] = (char *)0x355eff0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4eac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01398750 @ 0x01398750 (SporeApp(V2).c:2474514) [frame]
void FUN_01398750(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016db368;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01399700 @ 0x01399700 (SporeApp(V2).c:2474543) [code_label, frame]
void FUN_01399700(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00bd1780();
  extern uint LAB_00c87090();
  extern uint LAB_00c875f0();
  extern uint LAB_00c87f80();
  extern uint LAB_00ff3cf0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mUnlockableTools";
  local_3c[1] = (char *)0x3851188;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c87f80;
  local_14 = FUN_00c87c00;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c875f0;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5ed8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUpgradedToolIds";
  local_3c[1] = (char *)0x6786ec4;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5f14;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDropCargoTool";
  local_3c[1] = (char *)0x61c7e21;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = (code *)&LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5f50;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpActiveTool";
  local_3c[1] = (char *)0x61c7e4a;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = (code *)&LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5f8c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpActiveCargoItem";
  local_3c[1] = (char *)0x61c7e5d;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c87630;
  local_14 = (code *)&LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x90;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5fc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxItemCountPerItem";
  local_3c[1] = (char *)0x649014b;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6004;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbHasAddedItem";
  local_3c[1] = (char *)0x68398c2;
  local_24 = 0;
  local_20 = &LAB_00ff3cf0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x94;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6040;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_016daddc = 1;
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01399a30 @ 0x01399a30 (SporeApp(V2).c:2474699) [frame]
void FUN_01399a30(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016db3f4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_01399ac0 @ 0x01399ac0 (SporeApp(V2).c:2474728) [frame]
void FUN_01399ac0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016db444;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0139ab40 @ 0x0139ab40 (SporeApp(V2).c:2474757) [code_label, frame]
void FUN_0139ab40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mSimulationStepTime";
  local_3c[1] = (char *)0x2250904;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6160;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mColonyUpdateStepTime";
  local_3c[1] = (char *)0x2250905;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b619c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0139ac50 @ 0x0139ac50 (SporeApp(V2).c:2474817) [frame]
void FUN_0139ac50(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016dc0a4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0139acb0 @ 0x0139acb0 (SporeApp(V2).c:2474846) [frame]
void FUN_0139acb0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016dba6c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0139bde0 @ 0x0139bde0 (SporeApp(V2).c:2474877)
#undef DAT_016dc060
#undef DAT_016dc064
#undef DAT_016dc068
#undef _DAT_016dc078
#undef _DAT_016dc07c
#undef _DAT_016dc080
#undef _DAT_016dc084
#undef _DAT_016dc088
#undef _DAT_016dc08c
#undef _DAT_016dc090
#undef _DAT_016dc094
#undef _DAT_016dc098
#define DAT_016dc060 (*(float *)GIMG(0x16dc060))
#define DAT_016dc064 (*(float *)GIMG(0x16dc064))
#define DAT_016dc068 (*(float *)GIMG(0x16dc068))
#define _DAT_016dc078 (*(undefined4 *)GIMG(0x16dc078))
#define _DAT_016dc07c (*(undefined4 *)GIMG(0x16dc07c))
#define _DAT_016dc080 (*(undefined4 *)GIMG(0x16dc080))
#define _DAT_016dc084 (*(undefined4 *)GIMG(0x16dc084))
#define _DAT_016dc088 (*(undefined4 *)GIMG(0x16dc088))
#define _DAT_016dc08c (*(undefined4 *)GIMG(0x16dc08c))
#define _DAT_016dc090 (*(undefined4 *)GIMG(0x16dc090))
#define _DAT_016dc094 (*(undefined4 *)GIMG(0x16dc094))
#define _DAT_016dc098 (*(undefined4 *)GIMG(0x16dc098))
void FUN_0139bde0(void)
{
  DAT_016dc060 = DAT_016dc054 * 0.4 - DAT_016dc048 * 0.5;
  DAT_016dc064 = DAT_016dc058 * 0.4 - DAT_016dc04c * 0.5;
  DAT_016dc068 = DAT_016dc05c * 0.4 - DAT_016dc050 * 0.5;
  DAT_016dc06c = DAT_016dc054 * -0.4 - DAT_016dc048 * 0.5;
  DAT_016dc070 = DAT_016dc058 * -0.4 - DAT_016dc04c * 0.5;
  DAT_016dc074 = DAT_016dc05c * -0.4 - DAT_016dc050 * 0.5;
  _DAT_016dc078 = DAT_016dc054 * 0.8 - DAT_016dc048;
  _DAT_016dc07c = DAT_016dc058 * 0.8 - DAT_016dc04c;
  _DAT_016dc080 = DAT_016dc05c * 0.8 - DAT_016dc050;
  _DAT_016dc084 = DAT_016dc054 * 0.0 - DAT_016dc048;
  _DAT_016dc088 = DAT_016dc058 * 0.0 - DAT_016dc04c;
  _DAT_016dc08c = DAT_016dc05c * 0.0 - DAT_016dc050;
  _DAT_016dc090 = DAT_016dc054 * -0.8 - DAT_016dc048;
  _DAT_016dc094 = DAT_016dc058 * -0.8 - DAT_016dc04c;
  _DAT_016dc098 = DAT_016dc05c * -0.8 - DAT_016dc050;
  return;
}
#undef DAT_016dc060
#undef DAT_016dc064
#undef DAT_016dc068
#undef _DAT_016dc078
#undef _DAT_016dc07c
#undef _DAT_016dc080
#undef _DAT_016dc084
#undef _DAT_016dc088
#undef _DAT_016dc08c
#undef _DAT_016dc090
#undef _DAT_016dc094
#undef _DAT_016dc098
#define DAT_016dc060 (*(undefined4 *)GIMG(0x16dc060))
#define DAT_016dc064 (*(undefined4 *)GIMG(0x16dc064))
#define DAT_016dc068 (*(undefined4 *)GIMG(0x16dc068))

// FUN_0139c100 @ 0x0139c100 (SporeApp(V2).c:2474900) [code_label, frame]
void FUN_0139c100(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00c31ca0();
  extern uint LAB_00c33820();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mPlayerUFO";
  local_3c[1] = (char *)0x22556e7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b970;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6378;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxDistance";
  local_3c[1] = (char *)0x436e7e0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b63b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxScanDistance";
  local_3c[1] = (char *)0x436e7e1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b63f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"G>mPosseUFOList" + 2);
  local_3c[1] = (char *)0x53e9f38;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c33820;
  local_14 = FUN_00c332a0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c31ca0;
  local_4 = FUN_00eafcf0;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b642c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0139c2e0 @ 0x0139c2e0 (SporeApp(V2).c:2474998) [frame]
void FUN_0139c2e0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016dc6f0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0139c340 @ 0x0139c340 (SporeApp(V2).c:2475027) [frame]
void FUN_0139c340(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016dc12c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_0139d420 @ 0x0139d420 (SporeApp(V2).c:2475056) [code_label, frame]
void FUN_0139d420(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00bca960();
  extern uint LAB_00fd9e80();
  extern uint LAB_01005360();
  extern uint LAB_01006600();
  extern uint LAB_01008680();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mPlayerInventory";
  local_3c[1] = (char *)0x22556ea;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_010061f0;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6618;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHighLODPlanetSim";
  local_3c[1] = (char *)0x22556f0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_01006220;
  local_14 = (code *)&LAB_01006600;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00fd9e80;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x54;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6654;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mBadgeManager";
  local_3c[1] = (char *)0x22556f1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_01006250;
  local_14 = (code *)&LAB_01006600;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00fd9e80;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6690;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeSinceStartedSpaceGame";
  local_3c[1] = (char *)0x57a55b9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x90;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b66cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPC_UFOs";
  local_3c[1] = (char *)0x53eb2ed;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_01008680;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6708;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = &LAB_00692ca0;
  local_10 = sys_gui;
  local_3c[0] = "mPlanetsToUplift";
  local_3c[1] = (char *)0x670c962;
  local_24 = 0;
  local_20 = 0;
  local_18 = FUN_0100a640;
  local_14 = FUN_01002e30;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_01005360;
  local_4 = FUN_00c51440;
  local_3c[2] = (char *)0xdc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6744;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0139e720 @ 0x0139e720 (SporeApp(V2).c:2475192) [code_label, frame]
void FUN_0139e720(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mEmpire";
  local_3c[1] = (char *)0xa3f2c297;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6990;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlanetKey";
  local_3c[1] = (char *)0xa3f2c298;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b69cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeSinceStart";
  local_3c[1] = (char *)0xa3f2c2a7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6a08;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0139fbe0 @ 0x0139fbe0 (SporeApp(V2).c:2475271) [frame]
void FUN_0139fbe0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016dd460;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a0c40 @ 0x013a0c40 (SporeApp(V2).c:2475300) [code_label, frame]
void FUN_013a0c40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00692ca0();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mScaleFactor";
  local_3c[1] = (char *)0x3a212e6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xbc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6e28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtCenter";
  local_3c[1] = (char *)0x3a212f4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6e64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtCurrent";
  local_3c[1] = (char *)0x3a21303;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x98;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6ea0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtVelocity";
  local_3c[1] = (char *)0x3a21318;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0xa4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6edc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOffsetCurrent";
  local_3c[1] = (char *)0x3a21342;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x68;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[0] = "mLastGalacticOffset";
  local_3c[1] = (char *)0x684df08;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = "mZoomTarget";
  local_3c[1] = (char *)0x3a21345;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xb4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = "mZoomVelocity";
  local_3c[1] = (char *)0x3a2135b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xb8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6fcc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = (char *)((int)"EmLastDeltaPhi" + 1);
  local_3c[1] = (char *)0x22556ef;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7008;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_013a1020 @ 0x013a1020 (SporeApp(V2).c:2475493) [frame]
void FUN_013a1020(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016ddaa8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a1150 @ 0x013a1150 (SporeApp(V2).c:2475522) [code_label, frame]
void FUN_013a1150(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00bca960();
  extern uint LAB_00bd1780();
  extern uint LAB_00bdd350();
  extern uint LAB_00c86560();
  extern uint LAB_00c87090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mMillisecondsSinceLastUpdate";
  local_3c[1] = (char *)0x366df4c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b70d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mActivePlanet";
  local_3c[1] = (char *)0x338a74a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = (code *)&LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b710c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpActiveStar";
  local_3c[1] = (char *)0x3598939;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_010213f0;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7148;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentContext";
  local_3c[1] = (char *)0x366e013;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7184;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRotationRateFactor";
  local_3c[1] = (char *)0x366e045;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b71c0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerEmpire";
  local_3c[1] = (char *)0x366e0c2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b71fc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mTribeCivRelationships";
  local_3c[1] = (char *)0x6494431;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_01021b70;
  local_14 = (code *)&LAB_00bd1780;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7238;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mPlayerColonies";
  local_3c[1] = (char *)0x4f3cd9b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c86560;
  local_14 = FUN_00c43790;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7274;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_013a24c0 @ 0x013a24c0 (SporeApp(V2).c:2475696) [frame]
void FUN_013a24c0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016de120;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a3540 @ 0x013a3540 (SporeApp(V2).c:2475725) [frame]
void FUN_013a3540(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016de718;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a4510 @ 0x013a4510 (SporeApp(V2).c:2475754) [frame]
void FUN_013a4510(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016deccc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a4570 @ 0x013a4570 (SporeApp(V2).c:2475783) [frame]
void FUN_013a4570(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016ded14;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a45e0 @ 0x013a45e0 (SporeApp(V2).c:2475812) [frame]
void FUN_013a45e0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016ded50;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a5650 @ 0x013a5650 (SporeApp(V2).c:2475841) [frame]
void FUN_013a5650(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016df304;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a5740 @ 0x013a5740 (SporeApp(V2).c:2475870) [frame]
void FUN_013a5740(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016df3b4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a57a0 @ 0x013a57a0 (SporeApp(V2).c:2475899) [frame]
void FUN_013a57a0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016df360;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a5b90 @ 0x013a5b90 (SporeApp(V2).c:2475928) [frame]
void FUN_013a5b90(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016df4f0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a5c20 @ 0x013a5c20 (SporeApp(V2).c:2475957) [code_label, frame]
void FUN_013a5c20(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mPoliticalID1";
  local_3c[1] = (char *)0x55271b4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7dc0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPoliticalID2";
  local_3c[1] = (char *)0x55271ba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7dfc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarID1";
  local_3c[1] = (char *)0x55271c0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7e38;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarID2";
  local_3c[1] = (char *)0x55271c4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7e74;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeSinceLastUFOMS";
  local_3c[1] = (char *)0x5540e28;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7eb0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[0] = "mTimeSinceLastSimMS";
  local_3c[1] = (char *)0x5540e44;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7eec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[0] = "mTradeRouteProgress";
  local_3c[1] = (char *)0x55271c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7f28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[0] = "mRouteLength";
  local_3c[1] = (char *)0x55555c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7f64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_013a6f80 @ 0x013a6f80 (SporeApp(V2).c:2476131) [code_label, frame]
void FUN_013a6f80(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00bf1d50();
  extern uint LAB_00c875f0();
  extern uint LAB_00c87f80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "planetKey";
  local_3c[1] = (char *)0x5b83971;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8140;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "lifetime";
  local_3c[1] = (char *)0x5b83972;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b817c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "spiceBought";
  local_3c[1] = (char *)0x5b83973;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b81b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbDirty";
  local_3c[1] = (char *)0x60b5062;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b81f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpiceID";
  local_3c[1] = (char *)0x5b83974;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0103c1f0;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8230;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mSpiceCost";
  local_3c[1] = (char *)0x5b83975;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0103c2c0;
  local_14 = FUN_00f26ca0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0103c3a0;
  local_3c[2] = (char *)0x9c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b826c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mNPCInventory";
  local_3c[1] = (char *)0x5b83976;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c87f80;
  local_14 = FUN_00c87c00;
  local_8 = (code *)&LAB_00c875f0;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b82a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mNPCInventoryAges";
  local_3c[1] = (char *)0x5b83977;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bf77d0;
  local_14 = FUN_00bf1cf0;
  local_8 = (code *)&LAB_00bf1d50;
  local_4 = FUN_00f29650;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b82e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_013a7420 @ 0x013a7420 (SporeApp(V2).c:2476305) [frame]
void FUN_013a7420(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016dfb10;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a8430 @ 0x013a8430 (SporeApp(V2).c:2476334) [frame]
void FUN_013a8430(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e00f0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013a9450 @ 0x013a9450 (SporeApp(V2).c:2476363) [code_label, frame]
void FUN_013a9450(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_01044f30();
  extern uint LAB_010453f0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mTravelTrail";
  local_3c[1] = (char *)0x3dee991;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_010453f0;
  local_14 = FUN_01044e70;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_01044f30;
  local_4 = FUN_010455e0;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b85a0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_013aa560 @ 0x013aa560 (SporeApp(V2).c:2476404) [frame]
void FUN_013aa560(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e0ce0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013aa5d0 @ 0x013aa5d0 (SporeApp(V2).c:2476433) [frame]
void FUN_013aa5d0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e0d18;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013ab5b0 @ 0x013ab5b0 (SporeApp(V2).c:2476462) [frame]
void FUN_013ab5b0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016e18bc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013ab610 @ 0x013ab610 (SporeApp(V2).c:2476491) [frame]
void FUN_013ab610(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e1864;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013ac650 @ 0x013ac650 (SporeApp(V2).c:2476520) [code_label, frame]
void FUN_013ac650(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca7e0();
  extern uint LAB_00bca960();
  extern uint LAB_00bdd350();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mCurrentAmmoCount";
  local_3c[1] = (char *)0x385030d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x7c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8850;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRechargeTimer";
  local_3c[1] = (char *)0x385031d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b888c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAutoFireTimer";
  local_3c[1] = (char *)0x3850360;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b88c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mChargeTimer";
  local_3c[1] = (char *)0x3850362;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xc8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8904;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMissCheckTimer";
  local_3c[1] = (char *)0x3850364;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xe8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8940;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpToolOwner";
  local_3c[1] = (char *)0x3850690;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bdc650;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x114;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b897c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpToolTarget";
  local_3c[1] = (char *)0x38506b6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bdc650;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x118;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b89b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTargetDamagePointId";
  local_3c[1] = (char *)0x63fc849;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x11c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b89f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpArea";
  local_3c[1] = (char *)0x3850926;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0104e750;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x120;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8a30;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpBeam";
  local_3c[1] = (char *)0x3850927;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0104e780;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x124;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8a6c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mpAppTarget";
  local_3c[1] = (char *)0x3850929;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bca770;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00bca7e0;
  local_3c[2] = (char *)0x12c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8aa8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInterruptedByDamage";
  local_3c[1] = (char *)0x3850952;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x13c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8ae4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDamageMultiplier";
  local_3c[1] = (char *)0x38509c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x144;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8b20;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRangeMultiplier";
  local_3c[1] = (char *)0x38509d5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x148;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8b5c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mProjectileScale";
  local_3c[1] = (char *)0x39fb1a8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x14c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8b98;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIsInUse";
  local_3c[1] = (char *)0x57f830f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8bd4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_013add10 @ 0x013add10 (SporeApp(V2).c:2476846) [frame]
void FUN_013add10(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016e216c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013add70 @ 0x013add70 (SporeApp(V2).c:2476875) [frame]
void FUN_013add70(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e213c;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013ade60 @ 0x013ade60 (SporeApp(V2).c:2476904) [frame]
void FUN_013ade60(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e21c4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013adef0 @ 0x013adef0 (SporeApp(V2).c:2476933) [frame]
void FUN_013adef0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e2200;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013adfb0 @ 0x013adfb0 (SporeApp(V2).c:2476962) [frame]
void FUN_013adfb0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e2268;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013af010 @ 0x013af010 (SporeApp(V2).c:2476991) [frame]
void FUN_013af010(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e2dcc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013affe0 @ 0x013affe0 (SporeApp(V2).c:2477020) [frame]
void FUN_013affe0(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e3378;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013b0f90 @ 0x013b0f90 (SporeApp(V2).c:2477049) [frame]
void FUN_013b0f90(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e33ac;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013b1f40 @ 0x013b1f40 (SporeApp(V2).c:2477078) [frame]
void FUN_013b1f40(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e3ed8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013b2f30 @ 0x013b2f30 (SporeApp(V2).c:2477107) [frame]
void FUN_013b2f30(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0x3f800000;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0x3f800000;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0x3f800000;
  puVar2 = local_24;
  puVar3 = &DAT_016e4058;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013b2f90 @ 0x013b2f90 (SporeApp(V2).c:2477136) [frame]
void FUN_013b2f90(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_016e3f84;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24

// FUN_013b2ff0 @ 0x013b2ff0 (SporeApp(V2).c:2477165) [frame]
void FUN_013b2ff0(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0x3f800000;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0x3f800000;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0x3f800000;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0x3f800000;
  puVar2 = local_40;
  puVar3 = &DAT_016e4110;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_013b3080 @ 0x013b3080 (SporeApp(V2).c:2477201) [frame]
void FUN_013b3080(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  puVar2 = local_40;
  puVar3 = &DAT_016e3ff0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40

// FUN_013b37c0 @ 0x013b37c0 (SporeApp(V2).c:2477239) [frame]
#undef _DAT_016e43b8
#undef _DAT_016e43bc
#undef _DAT_016e43c0
#define _DAT_016e43b8 (*(undefined4 *)GIMG(0x16e43b8))
#define _DAT_016e43bc (*(undefined4 *)GIMG(0x16e43bc))
#define _DAT_016e43c0 (*(undefined4 *)GIMG(0x16e43c0))
void FUN_013b37c0(void)
{
  GHIDRA_FRAME(0xe0);
#define local_e0 GHIDRA_FARR(undefined1, [220], 0xe0)
  
  FUN_01087d50(local_e0,0);
  _DAT_016e43b8 = "hkRigidBody";
  _DAT_016e43bc = FUN_01087e20;
  _DAT_016e43c0 = &PTR_FUN_0149dffc;
  return;
}
#undef local_e0
#undef _DAT_016e43b8
#undef _DAT_016e43bc
#undef _DAT_016e43c0

// FUN_013b3800 @ 0x013b3800 (SporeApp(V2).c:2477255) [code_label, frame]
#undef _DAT_016e43c4
#undef _DAT_016e43c8
#undef _DAT_016e43cc
#define _DAT_016e43c4 (*(undefined4 *)GIMG(0x16e43c4))
#define _DAT_016e43c8 (*(undefined4 *)GIMG(0x16e43c8))
#define _DAT_016e43cc (*(undefined4 *)GIMG(0x16e43cc))
void FUN_013b3800(void)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_01088d00();
#define local_e0 GHIDRA_FARR(undefined4, [55], 0xe0)
  
  FUN_01087d50(local_e0,0);
  _DAT_016e43c4 = "hkEntity";
  _DAT_016e43c8 = &LAB_01088d00;
  _DAT_016e43cc = local_e0[0];
  return;
}
#undef local_e0
#undef _DAT_016e43c4
#undef _DAT_016e43c8
#undef _DAT_016e43cc

// FUN_013b3840 @ 0x013b3840 (SporeApp(V2).c:2477271) [frame]
#undef _DAT_016e43d0
#undef _DAT_016e43d4
#undef _DAT_016e43d8
#define _DAT_016e43d0 (*(undefined4 *)GIMG(0x16e43d0))
#define _DAT_016e43d4 (*(undefined4 *)GIMG(0x16e43d4))
#define _DAT_016e43d8 (*(undefined4 *)GIMG(0x16e43d8))
void FUN_013b3840(void)
{
  GHIDRA_FRAME(0x140);
#define local_140 GHIDRA_FARR(undefined1, [316], 0x140)
  
  FUN_010826e0(local_140,0);
  _DAT_016e43d0 = "hkSimpleShapePhantom";
  _DAT_016e43d4 = FUN_0108c700;
  _DAT_016e43d8 = &PTR_FUN_0149e3a8;
  return;
}
#undef local_140
#undef _DAT_016e43d0
#undef _DAT_016e43d4
#undef _DAT_016e43d8

// FUN_013b3900 @ 0x013b3900 (SporeApp(V2).c:2477287) [frame]
#undef _DAT_016e457c
#undef _DAT_016e4580
#undef _DAT_016e4584
#define _DAT_016e457c (*(undefined4 *)GIMG(0x16e457c))
#define _DAT_016e4580 (*(undefined4 *)GIMG(0x16e4580))
#define _DAT_016e4584 (*(undefined4 *)GIMG(0x16e4584))
void FUN_013b3900(void)
{
  GHIDRA_FRAME(0xb0);
#define local_b0 GHIDRA_FARR(undefined1, [172], 0xb0)
  
  FUN_010826e0(local_b0,0);
  _DAT_016e457c = "hkAabbPhantom";
  _DAT_016e4580 = FUN_0108df90;
  _DAT_016e4584 = &PTR_FUN_0149e50c;
  return;
}
#undef local_b0
#undef _DAT_016e457c
#undef _DAT_016e4580
#undef _DAT_016e4584

// FUN_013b4800 @ 0x013b4800 (SporeApp(V2).c:2477303) [frame]
#undef _DAT_016e5080
#undef _DAT_016e5084
#undef _DAT_016e5088
#define _DAT_016e5080 (*(undefined4 *)GIMG(0x16e5080))
#define _DAT_016e5084 (*(undefined4 *)GIMG(0x16e5084))
#define _DAT_016e5088 (*(undefined4 *)GIMG(0x16e5088))
void FUN_013b4800(void)
{
  GHIDRA_FRAME(0x140);
#define local_140 GHIDRA_FARR(undefined1, [316], 0x140)
  
  FUN_010826e0(local_140,0);
  _DAT_016e5080 = "hkCachingShapePhantom";
  _DAT_016e5084 = FUN_01097a60;
  _DAT_016e5088 = &PTR_FUN_014a1dbc;
  return;
}
#undef local_140
#undef _DAT_016e5080
#undef _DAT_016e5084
#undef _DAT_016e5088

// FUN_013b51d0 @ 0x013b51d0 (SporeApp(V2).c:2477319) [frame]
#undef _DAT_016e58b0
#undef _DAT_016e58b4
#undef _DAT_016e58b8
#define _DAT_016e58b0 (*(undefined4 *)GIMG(0x16e58b0))
#define _DAT_016e58b4 (*(undefined4 *)GIMG(0x16e58b4))
#define _DAT_016e58b8 (*(undefined4 *)GIMG(0x16e58b8))
void FUN_013b51d0(void)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(undefined4, [11], 0x30)
  
  sym_0hkShapeCollection(local_30);
  _DAT_016e58b0 = "hkTriSampledHeightFieldCollection";
  _DAT_016e58b4 = FUN_010c4a20;
  _DAT_016e58b8 = &PTR_FUN_014a3c44;
  return;
}
#undef local_30
#undef _DAT_016e58b0
#undef _DAT_016e58b4
#undef _DAT_016e58b8

// FUN_013b5210 @ 0x013b5210 (SporeApp(V2).c:2477335) [code_label, frame]
#undef _DAT_016e58bc
#undef _DAT_016e58c0
#undef _DAT_016e58c4
#define _DAT_016e58bc (*(undefined4 *)GIMG(0x16e58bc))
#define _DAT_016e58c0 (*(undefined4 *)GIMG(0x16e58c0))
#define _DAT_016e58c4 (*(undefined4 *)GIMG(0x16e58c4))
void FUN_013b5210(void)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_010c6470();
#define local_60 GHIDRA_FARR(undefined4, [23], 0x60)
  
  FUN_010c5ee0(local_60,0);
  _DAT_016e58bc = "hkStorageMeshShape";
  _DAT_016e58c0 = &LAB_010c6470;
  _DAT_016e58c4 = local_60[0];
  return;
}
#undef local_60
#undef _DAT_016e58bc
#undef _DAT_016e58c0
#undef _DAT_016e58c4

// FUN_013b5250 @ 0x013b5250 (SporeApp(V2).c:2477351) [code_label, frame]
#undef _DAT_016e58c8
#undef _DAT_016e58cc
#undef _DAT_016e58d0
#define _DAT_016e58c8 (*(undefined4 *)GIMG(0x16e58c8))
#define _DAT_016e58cc (*(undefined4 *)GIMG(0x16e58cc))
#define _DAT_016e58d0 (*(undefined4 *)GIMG(0x16e58d0))
void FUN_013b5250(void)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_010c8c10();
#define local_50 GHIDRA_FARR(undefined4, [19], 0x50)
  
  FUN_010c8bc0(local_50,0);
  _DAT_016e58c8 = "hkMeshShape";
  _DAT_016e58cc = &LAB_010c8c10;
  _DAT_016e58d0 = local_50[0];
  return;
}
#undef local_50
#undef _DAT_016e58c8
#undef _DAT_016e58cc
#undef _DAT_016e58d0

// FUN_013b5290 @ 0x013b5290 (SporeApp(V2).c:2477367) [frame]
#undef _DAT_016e58d4
#undef _DAT_016e58d8
#undef _DAT_016e58dc
#define _DAT_016e58d4 (*(undefined4 *)GIMG(0x16e58d4))
#define _DAT_016e58d8 (*(undefined4 *)GIMG(0x16e58d8))
#define _DAT_016e58dc (*(undefined4 *)GIMG(0x16e58dc))
void FUN_013b5290(void)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  FUN_010c8bc0(local_50,0);
  _DAT_016e58d4 = "hkFastMeshShape";
  _DAT_016e58d8 = FUN_010c8fe0;
  _DAT_016e58dc = &PTR_FUN_014a4050;
  return;
}
#undef local_50
#undef _DAT_016e58d4
#undef _DAT_016e58d8
#undef _DAT_016e58dc

// FUN_013b5300 @ 0x013b5300 (SporeApp(V2).c:2477383) [frame]
#undef _DAT_016e58ec
#undef _DAT_016e58f0
#undef _DAT_016e58f4
#define _DAT_016e58ec (*(undefined4 *)GIMG(0x16e58ec))
#define _DAT_016e58f0 (*(undefined4 *)GIMG(0x16e58f0))
#define _DAT_016e58f4 (*(undefined4 *)GIMG(0x16e58f4))
void FUN_013b5300(void)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(undefined4, [11], 0x30)
  
  sym_0hkShapeCollection(local_30);
  _DAT_016e58ec = "hkConvexPieceMeshShape";
  _DAT_016e58f0 = FUN_010cb210;
  _DAT_016e58f4 = &PTR_FUN_014a415c;
  return;
}
#undef local_30
#undef _DAT_016e58ec
#undef _DAT_016e58f0
#undef _DAT_016e58f4

// FUN_013b5590 @ 0x013b5590 (SporeApp(V2).c:2477399) [frame]
#undef _DAT_016e5ab0
#undef _DAT_016e5ab4
#undef _DAT_016e5ab8
#define _DAT_016e5ab0 (*(undefined4 *)GIMG(0x16e5ab0))
#define _DAT_016e5ab4 (*(undefined4 *)GIMG(0x16e5ab4))
#define _DAT_016e5ab8 (*(undefined4 *)GIMG(0x16e5ab8))
void FUN_013b5590(void)
{
  GHIDRA_FRAME(0xe0);
#define local_e0 GHIDRA_FARR(undefined4, [55], 0xe0)
  
  sym_0hkRagdollConstraintData_b8cd70(local_e0);
  _DAT_016e5ab0 = "hkPoweredRagdollConstraintData";
  _DAT_016e5ab4 = FUN_010ef560;
  _DAT_016e5ab8 = &PTR_FUN_0149e2dc;
  return;
}
#undef local_e0
#undef _DAT_016e5ab0
#undef _DAT_016e5ab4
#undef _DAT_016e5ab8

// FUN_013b55d0 @ 0x013b55d0 (SporeApp(V2).c:2477415) [frame]
#undef _DAT_016e5c70
#undef _DAT_016e5c74
#undef _DAT_016e5c78
#define _DAT_016e5c70 (*(undefined4 *)GIMG(0x16e5c70))
#define _DAT_016e5c74 (*(undefined4 *)GIMG(0x16e5c74))
#define _DAT_016e5c78 (*(undefined4 *)GIMG(0x16e5c78))
void FUN_013b55d0(void)
{
  GHIDRA_FRAME(0x60);
#define local_60 GHIDRA_FARR(undefined1, [92], 0x60)
  
  hkUnaryAction_hkUnaryAction_4aecc0(local_60,0,0);
  _DAT_016e5c70 = "hkMouseSpringAction";
  _DAT_016e5c74 = FUN_01127830;
  _DAT_016e5c78 = &PTR_FUN_014a6244;
  return;
}
#undef local_60
#undef _DAT_016e5c70
#undef _DAT_016e5c74
#undef _DAT_016e5c78

// FUN_013b5a60 @ 0x013b5a60 (SporeApp(V2).c:2477431) [code_label, frame]
#undef _DAT_016e5fb8
#undef _DAT_016e5fbc
#undef _DAT_016e5fc0
#define _DAT_016e5fb8 (*(undefined4 *)GIMG(0x16e5fb8))
#define _DAT_016e5fbc (*(undefined4 *)GIMG(0x16e5fbc))
#define _DAT_016e5fc0 (*(undefined4 *)GIMG(0x16e5fc0))
void FUN_013b5a60(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_011294e0();
#define local_40 GHIDRA_FARR(undefined4, [15], 0x40)
  
  hkPairwiseCollisionFilter_hkPairwiseCollisionFilter(local_40);
  _DAT_016e5fb8 = "hkPairwiseCollisionFilter";
  _DAT_016e5fbc = &LAB_011294e0;
  _DAT_016e5fc0 = local_40[0];
  return;
}
#undef local_40
#undef _DAT_016e5fb8
#undef _DAT_016e5fbc
#undef _DAT_016e5fc0

// FUN_013b5aa0 @ 0x013b5aa0 (SporeApp(V2).c:2477447) [code_label, frame]
#undef _DAT_016e5fc4
#undef _DAT_016e5fc8
#undef _DAT_016e5fcc
#define _DAT_016e5fc4 (*(undefined4 *)GIMG(0x16e5fc4))
#define _DAT_016e5fc8 (*(undefined4 *)GIMG(0x16e5fc8))
#define _DAT_016e5fcc (*(undefined4 *)GIMG(0x16e5fcc))
void FUN_013b5aa0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01129e10();
#define local_40 GHIDRA_FARR(undefined4, [15], 0x40)
  
  hkDisableEntityCollisionFilter_hkDisableEntityCollisionFilter(local_40);
  _DAT_016e5fc4 = "hkDisableEntityCollisionFilter";
  _DAT_016e5fc8 = &LAB_01129e10;
  _DAT_016e5fcc = local_40[0];
  return;
}
#undef local_40
#undef _DAT_016e5fc4
#undef _DAT_016e5fc8
#undef _DAT_016e5fcc

// FUN_013b8e50 @ 0x013b8e50 (SporeApp(V2).c:2477463) [ramvar]
#undef _DAT_01718aa0
#undef _DAT_01718ab0
#undef _DAT_01718ac0
#undef _DAT_01718ad0
#undef uRam01718aa4
#undef uRam01718aa8
#undef uRam01718aac
#undef uRam01718ab4
#undef uRam01718ab8
#undef uRam01718abc
#undef uRam01718ac4
#undef uRam01718ac8
#undef uRam01718acc
#undef uRam01718ad4
#undef uRam01718ad8
#undef uRam01718adc
#define _DAT_01718aa0 (*(undefined4 *)GIMG(0x1718aa0))
#define _DAT_01718ab0 (*(undefined4 *)GIMG(0x1718ab0))
#define _DAT_01718ac0 (*(undefined4 *)GIMG(0x1718ac0))
#define _DAT_01718ad0 (*(undefined4 *)GIMG(0x1718ad0))
#define uRam01718aa4 (*(undefined4 *)GIMG(0x1718aa4))
#define uRam01718aa8 (*(undefined4 *)GIMG(0x1718aa8))
#define uRam01718aac (*(undefined4 *)GIMG(0x1718aac))
#define uRam01718ab4 (*(undefined4 *)GIMG(0x1718ab4))
#define uRam01718ab8 (*(undefined4 *)GIMG(0x1718ab8))
#define uRam01718abc (*(undefined4 *)GIMG(0x1718abc))
#define uRam01718ac4 (*(undefined4 *)GIMG(0x1718ac4))
#define uRam01718ac8 (*(undefined4 *)GIMG(0x1718ac8))
#define uRam01718acc (*(undefined4 *)GIMG(0x1718acc))
#define uRam01718ad4 (*(undefined4 *)GIMG(0x1718ad4))
#define uRam01718ad8 (*(undefined4 *)GIMG(0x1718ad8))
#define uRam01718adc (*(undefined4 *)GIMG(0x1718adc))
void FUN_013b8e50(void)
{
  _DAT_01718aa0 = 0x3f800000;
  uRam01718aa4 = 0;
  uRam01718aa8 = 0;
  uRam01718aac = 0x3f800000;
  _DAT_01718ab0 = 0;
  uRam01718ab4 = 0x3f800000;
  uRam01718ab8 = 0;
  uRam01718abc = 0;
  _DAT_01718ac0 = 0;
  uRam01718ac4 = 0;
  uRam01718ac8 = 0x3f800000;
  uRam01718acc = 0;
  _DAT_01718ad0 = 0;
  uRam01718ad4 = 0;
  uRam01718ad8 = 0;
  uRam01718adc = 0;
  return;
}
#undef _DAT_01718aa0
#undef _DAT_01718ab0
#undef _DAT_01718ac0
#undef _DAT_01718ad0
#undef uRam01718aa4
#undef uRam01718aa8
#undef uRam01718aac
#undef uRam01718ab4
#undef uRam01718ab8
#undef uRam01718abc
#undef uRam01718ac4
#undef uRam01718ac8
#undef uRam01718acc
#undef uRam01718ad4
#undef uRam01718ad8
#undef uRam01718adc

// FUN_013b8ef0 @ 0x013b8ef0 (SporeApp(V2).c:2477489) [ramvar]
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define _DAT_01718a60 (*(undefined4 *)GIMG(0x1718a60))
#define _DAT_01718a70 (*(undefined4 *)GIMG(0x1718a70))
#define _DAT_01718a80 (*(undefined4 *)GIMG(0x1718a80))
#define _DAT_01718a90 (*(undefined4 *)GIMG(0x1718a90))
#define uRam01718a64 (*(undefined4 *)GIMG(0x1718a64))
#define uRam01718a68 (*(undefined4 *)GIMG(0x1718a68))
#define uRam01718a6c (*(undefined4 *)GIMG(0x1718a6c))
#define uRam01718a74 (*(undefined4 *)GIMG(0x1718a74))
#define uRam01718a78 (*(undefined4 *)GIMG(0x1718a78))
#define uRam01718a7c (*(undefined4 *)GIMG(0x1718a7c))
#define uRam01718a84 (*(undefined4 *)GIMG(0x1718a84))
#define uRam01718a88 (*(undefined4 *)GIMG(0x1718a88))
#define uRam01718a8c (*(undefined4 *)GIMG(0x1718a8c))
#define uRam01718a94 (*(undefined4 *)GIMG(0x1718a94))
#define uRam01718a98 (*(undefined4 *)GIMG(0x1718a98))
#define uRam01718a9c (*(undefined4 *)GIMG(0x1718a9c))
void FUN_013b8ef0(void)
{
  _DAT_01718a60 = 0x3f800000;
  uRam01718a64 = 0;
  uRam01718a68 = 0;
  uRam01718a6c = 0x3f800000;
  _DAT_01718a70 = 0;
  uRam01718a74 = 0x3f800000;
  uRam01718a78 = 0;
  uRam01718a7c = 0;
  _DAT_01718a80 = 0;
  uRam01718a84 = 0;
  uRam01718a88 = 0x3f800000;
  uRam01718a8c = 0;
  _DAT_01718a90 = 0;
  uRam01718a94 = 0;
  uRam01718a98 = 0;
  uRam01718a9c = 0;
  return;
}
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c

// FUN_013b8f90 @ 0x013b8f90 (SporeApp(V2).c:2477515) [ramvar]
#undef _DAT_01718a20
#undef _DAT_01718a30
#undef _DAT_01718a40
#undef _DAT_01718a50
#undef uRam01718a24
#undef uRam01718a28
#undef uRam01718a2c
#undef uRam01718a34
#undef uRam01718a38
#undef uRam01718a3c
#undef uRam01718a44
#undef uRam01718a48
#undef uRam01718a4c
#undef uRam01718a54
#undef uRam01718a58
#undef uRam01718a5c
#define _DAT_01718a20 (*(undefined4 *)GIMG(0x1718a20))
#define _DAT_01718a30 (*(undefined4 *)GIMG(0x1718a30))
#define _DAT_01718a40 (*(undefined4 *)GIMG(0x1718a40))
#define _DAT_01718a50 (*(undefined4 *)GIMG(0x1718a50))
#define uRam01718a24 (*(undefined4 *)GIMG(0x1718a24))
#define uRam01718a28 (*(undefined4 *)GIMG(0x1718a28))
#define uRam01718a2c (*(undefined4 *)GIMG(0x1718a2c))
#define uRam01718a34 (*(undefined4 *)GIMG(0x1718a34))
#define uRam01718a38 (*(undefined4 *)GIMG(0x1718a38))
#define uRam01718a3c (*(undefined4 *)GIMG(0x1718a3c))
#define uRam01718a44 (*(undefined4 *)GIMG(0x1718a44))
#define uRam01718a48 (*(undefined4 *)GIMG(0x1718a48))
#define uRam01718a4c (*(undefined4 *)GIMG(0x1718a4c))
#define uRam01718a54 (*(undefined4 *)GIMG(0x1718a54))
#define uRam01718a58 (*(undefined4 *)GIMG(0x1718a58))
#define uRam01718a5c (*(undefined4 *)GIMG(0x1718a5c))
void FUN_013b8f90(void)
{
  _DAT_01718a20 = 0x3f800000;
  uRam01718a24 = 0;
  uRam01718a28 = 0;
  uRam01718a2c = 0x3f800000;
  _DAT_01718a30 = 0;
  uRam01718a34 = 0x3f800000;
  uRam01718a38 = 0;
  uRam01718a3c = 0;
  _DAT_01718a40 = 0;
  uRam01718a44 = 0;
  uRam01718a48 = 0x3f800000;
  uRam01718a4c = 0;
  _DAT_01718a50 = 0;
  uRam01718a54 = 0;
  uRam01718a58 = 0;
  uRam01718a5c = 0;
  return;
}
#undef _DAT_01718a20
#undef _DAT_01718a30
#undef _DAT_01718a40
#undef _DAT_01718a50
#undef uRam01718a24
#undef uRam01718a28
#undef uRam01718a2c
#undef uRam01718a34
#undef uRam01718a38
#undef uRam01718a3c
#undef uRam01718a44
#undef uRam01718a48
#undef uRam01718a4c
#undef uRam01718a54
#undef uRam01718a58
#undef uRam01718a5c

// FUN_013bc990 @ 0x013bc990 (SporeApp(V2).c:2477539)
void FUN_013bc990(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bc9a0 @ 0x013bc9a0 (SporeApp(V2).c:2477548)
void FUN_013bc9a0(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bc9b0 @ 0x013bc9b0 (SporeApp(V2).c:2477557)
void FUN_013bc9b0(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bc9c0 @ 0x013bc9c0 (SporeApp(V2).c:2477566)
void FUN_013bc9c0(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bc9d0 @ 0x013bc9d0 (SporeApp(V2).c:2477575)
void FUN_013bc9d0(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bc9e0 @ 0x013bc9e0 (SporeApp(V2).c:2477584)
void FUN_013bc9e0(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bc9f0 @ 0x013bc9f0 (SporeApp(V2).c:2477593)
void FUN_013bc9f0(void)
{
  FUN_004292a0((int *)&DAT_015d2c60);
  return;
}

// FUN_013bca10 @ 0x013bca10 (SporeApp(V2).c:2477602)
void FUN_013bca10(void)
{
  FUN_004292a0((int *)&DAT_015d29c8);
  return;
}

// FUN_013bca30 @ 0x013bca30 (SporeApp(V2).c:2477611)
void FUN_013bca30(void)
{
  FUN_004292a0((int *)&DAT_015d2964);
  return;
}

// FUN_013bca50 @ 0x013bca50 (SporeApp(V2).c:2477620) [global_type_by_use, vcall_this]
void FUN_013bca50(void)
{
  if (DAT_015d2dbc != (int *)0x0) {
    (**(code **)(*DAT_015d2dbc + 8))((void *)(DAT_015d2dbc));
  }
  return;
}

// FUN_013bca70 @ 0x013bca70 (SporeApp(V2).c:2477631)
void FUN_013bca70(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bca80 @ 0x013bca80 (SporeApp(V2).c:2477640)
void FUN_013bca80(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bca90 @ 0x013bca90 (SporeApp(V2).c:2477649)
void FUN_013bca90(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bcaa0 @ 0x013bcaa0 (SporeApp(V2).c:2477658)
void FUN_013bcaa0(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bcab0 @ 0x013bcab0 (SporeApp(V2).c:2477667)
void FUN_013bcab0(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bcac0 @ 0x013bcac0 (SporeApp(V2).c:2477676)
void FUN_013bcac0(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bcad0 @ 0x013bcad0 (SporeApp(V2).c:2477685)
void FUN_013bcad0(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bcae0 @ 0x013bcae0 (SporeApp(V2).c:2477694)
void FUN_013bcae0(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bcaf0 @ 0x013bcaf0 (SporeApp(V2).c:2477703)
void FUN_013bcaf0(void)
{
  FUN_011e2030();
  return;
}

// FUN_013bcb00 @ 0x013bcb00 (SporeApp(V2).c:2477712)
void FUN_013bcb00(void)
{
  FUN_011e2080();
  return;
}

// FUN_013bcb10 @ 0x013bcb10 (SporeApp(V2).c:2477721)
#undef DAT_015d976c
#undef DAT_015d9770
#define DAT_015d976c (*(int *)GIMG(0x15d976c))
#define DAT_015d9770 (*(uint *)GIMG(0x15d9770))
void FUN_013bcb10(void)
{
  uint local_8;
  
  for (local_8 = DAT_015d976c; local_8 < DAT_015d9770; local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)&DAT_015d976c);
  return;
}
#undef DAT_015d976c
#undef DAT_015d9770
#define DAT_015d976c (*(undefined4 *)GIMG(0x15d976c))
#define DAT_015d9770 (*(int *)GIMG(0x15d9770))

// FUN_013bcb50 @ 0x013bcb50 (SporeApp(V2).c:2477734)
#undef DAT_015d96fc
#undef DAT_015d9700
#define DAT_015d96fc (*(int *)GIMG(0x15d96fc))
#define DAT_015d9700 (*(uint *)GIMG(0x15d9700))
void FUN_013bcb50(void)
{
  uint local_8;
  
  for (local_8 = DAT_015d96fc; local_8 < DAT_015d9700; local_8 = local_8 + 0xc) {
  }
  FUN_005156b0((int *)&DAT_015d96fc);
  return;
}
#undef DAT_015d96fc
#undef DAT_015d9700
#define DAT_015d96fc (*(undefined4 *)GIMG(0x15d96fc))
#define DAT_015d9700 (*(int *)GIMG(0x15d9700))
