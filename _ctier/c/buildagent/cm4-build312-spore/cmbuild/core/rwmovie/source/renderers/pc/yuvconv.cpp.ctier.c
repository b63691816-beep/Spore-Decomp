/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fce690 @ 0x00fce690 (SporeApp(V2).c:1874818)
void FUN_00fce690(byte *param_1, byte *param_2, undefined1 *param_3, int *param_4, int *param_5)
{
  byte *pbVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  
  do {
    uVar2 = *param_3;
    param_3 = param_3 + 1;
    pbVar1 = param_1 + 1;
    bVar3 = *param_2;
    param_2 = param_2 + 1;
    bVar4 = *param_1;
    param_1 = param_1 + 2;
    *param_4 = ((uint)CONCAT11(uVar2,*pbVar1) * 0x100 + (uint)bVar3) * 0x100 + (uint)bVar4;
    param_4 = param_4 + 1;
  } while (param_4 != param_5);
  return;
}

// FUN_00fce6e0 @ 0x00fce6e0 (SporeApp(V2).c:1874842)
undefined4 FUN_00fce6e0(byte *param_1, byte *param_2, byte *param_3, undefined8 *param_4, undefined8 *param_5)
{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  
  do {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = *param_3;
    param_3 = param_3 + 1;
    uVar2 = *(undefined8 *)(&DAT_015b2018 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b2818 + (uint)bVar5 * 4);
    bVar4 = *param_1;
    sVar11 = (short)uVar2 + (short)uVar3;
    sVar12 = (short)((ulonglong)uVar2 >> 0x10) + (short)((ulonglong)uVar3 >> 0x10);
    sVar13 = (short)((ulonglong)uVar2 >> 0x20) + (short)((ulonglong)uVar3 >> 0x20);
    sVar14 = (short)((ulonglong)uVar2 >> 0x30) + (short)((ulonglong)uVar3 >> 0x30);
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar2 = *(undefined8 *)(&DAT_015b1818 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b1818 + (uint)*pbVar1 * 4);
    sVar7 = (short)uVar2 + sVar11;
    sVar8 = (short)((ulonglong)uVar2 >> 0x10) + sVar12;
    sVar9 = (short)((ulonglong)uVar2 >> 0x20) + sVar13;
    sVar10 = (short)((ulonglong)uVar2 >> 0x30) + sVar14;
    sVar11 = (short)uVar3 + sVar11;
    sVar12 = (short)((ulonglong)uVar3 >> 0x10) + sVar12;
    sVar13 = (short)((ulonglong)uVar3 >> 0x20) + sVar13;
    sVar14 = (short)((ulonglong)uVar3 >> 0x30) + sVar14;
    puVar6 = param_4 + 1;
    *param_4 = CONCAT17((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 - (0xff < sVar14),
                        CONCAT16((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13),
                                 CONCAT15((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 -
                                          (0xff < sVar12),
                                          CONCAT14((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 -
                                                   (0xff < sVar11),
                                                   CONCAT13((0 < sVar10) * (sVar10 < 0x100) *
                                                            (char)sVar10 - (0xff < sVar10),
                                                            CONCAT12((0 < sVar9) * (sVar9 < 0x100) *
                                                                     (char)sVar9 - (0xff < sVar9),
                                                                     CONCAT11((0 < sVar8) *
                                                                              (sVar8 < 0x100) *
                                                                              (char)sVar8 -
                                                                              (0xff < sVar8),
                                                                              (0 < sVar7) *
                                                                              (sVar7 < 0x100) *
                                                                              (char)sVar7 -
                                                                              (0xff < sVar7))))))));
    param_4 = puVar6;
  } while (puVar6 != param_5);
  return 0;
}

// FUN_00fcea20 @ 0x00fcea20 (SporeApp(V2).c:1875206)
void FUN_00fcea20(undefined4 param_1, int param_2)
{
  undefined2 uVar1;
  int iVar2;
  
  if (DAT_016d9198 != param_2) {
    iVar2 = 0;
    do {
      uVar1 = *(undefined2 *)((int)&DAT_015b1818 + iVar2);
      *(undefined2 *)((int)&DAT_015b1818 + iVar2) = *(undefined2 *)((int)&DAT_015b181a + iVar2);
      *(undefined2 *)((int)&DAT_015b181a + iVar2) = uVar1;
      uVar1 = *(undefined2 *)((int)&DAT_015b2018 + iVar2);
      *(undefined2 *)((int)&DAT_015b2018 + iVar2) = *(undefined2 *)((int)&DAT_015b201a + iVar2);
      *(undefined2 *)((int)&DAT_015b201a + iVar2) = uVar1;
      uVar1 = *(undefined2 *)((int)&DAT_015b2818 + iVar2);
      *(undefined2 *)((int)&DAT_015b2818 + iVar2) = *(undefined2 *)((int)&DAT_015b281a + iVar2);
      *(undefined2 *)((int)&DAT_015b281a + iVar2) = uVar1;
      iVar2 = iVar2 + 8;
      DAT_016d9198 = param_2;
    } while (iVar2 < 0x7f8);
  }
  return;
}

// FUN_00fceaa0 @ 0x00fceaa0 (SporeApp(V2).c:1875233)
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(undefined *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined *)GIMG(0x16d7168))
#define DAT_016d8180 (*(undefined *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined *)GIMG(0x16d8188))
void FUN_00fceaa0(void *this, int param_1)
{
  FUN_00fcea20(this,1);
  GHIDRA_PART(uint, DAT_016d8188, 4) = 0;
  if (param_1 == 0) {
    DAT_016d8178 = 0x60606;
    DAT_016d817c = 0x60606;
    GHIDRA_PART(uint, DAT_016d7160, 0) = 0x1f800f8;
    GHIDRA_PART(uint, DAT_016d7160, 4) = 0x1f800f8;
    GHIDRA_PART(uint, DAT_016d8188, 0) = 0x40404;
    GHIDRA_PART(uint, DAT_016d7168, 0) = 0x800004;
  }
  else {
    DAT_016d8178 = 0x60603;
    DAT_016d817c = 0x60603;
    GHIDRA_PART(uint, DAT_016d7160, 0) = 0xf800fc;
    GHIDRA_PART(uint, DAT_016d7160, 4) = 0xf800fc;
    GHIDRA_PART(uint, DAT_016d8188, 0) = 0x40402;
    GHIDRA_PART(uint, DAT_016d7168, 0) = 0x1000008;
  }
  GHIDRA_PART(uint, DAT_016d7168, 4) = (undefined4)DAT_016d7168;
  GHIDRA_PART(uint, DAT_016d8180, 4) = 0xf800;
  GHIDRA_PART(uint, DAT_016d8180, 0) = 0xf800;
  return;
}
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(ulonglong *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined8 *)GIMG(0x16d7168))
#define DAT_016d8180 (*(ulonglong *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined8 *)GIMG(0x16d8188))

// FUN_00fceb30 @ 0x00fceb30 (SporeApp(V2).c:1875262) [ci_lift, regvars]
undefined4 FUN_00fceb30_ghidra(void)
{
  undefined4 uVar1;
  uint in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_0000001c;
  byte in_stack_00000020;
  uint in_stack_00000024;
  
  if (7 < in_stack_00000024) {
    return 1;
  }
  if ((in_stack_00000010 & 1) != 0) {
    return 2;
  }
  if (in_stack_00000024 == 1) {
    if ((in_stack_00000020 & 7) != 0) {
      return 3;
    }
    if ((in_stack_0000001c & 7) != 0) {
      if ((in_stack_0000001c & 3) != 0) {
        return 4;
      }
      in_stack_00000014 = in_stack_00000014 - 1;
    }
  }
  else {
    if ((in_stack_00000020 & 3) != 0) {
      return 3;
    }
    if ((in_stack_0000001c & 3) != 0) {
      if ((in_stack_0000001c & 1) != 0) {
        return 4;
      }
      in_stack_00000014 = in_stack_00000014 - 1;
    }
  }
  if ((in_stack_00000024 == 7) && (0x400 < (int)(in_stack_00000014 & 0xfffffffe))) {
    return 5;
  }
  if ((1 < (int)(in_stack_00000014 & 0xfffffffe)) && (0 < in_stack_00000018)) {
                    // WARNING: Could not recover jumptable at 0x00fcec1b. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (*(code *)(&PTR_LAB_00fceedc)[in_stack_00000024])();
    return uVar1;
  }
  return 0;
}
