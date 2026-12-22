/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0090fcb0 @ 0x0090fcb0 (SporeApp(V2).c:808190) [regvars]
undefined4 FUN_0090fcb0(uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined1 in_AL;
  
  switch(in_AL) {
  case 0xd8: ;
  case 0xd9: ;
  case 0xda: ;
  case 0xdb: ;
    return 7;
  case 0xdc: ;
  case 0xdd: ;
  case 0xde: ;
  case 0xdf: ;
    return 8;
  case 0xff: ;
    if (0xfd < param_1) {
      return 0;
    }
  }
  return 0x1d;
}

// XmlUtf8Encode_142fd0 @ 0x00916700 (SporeApp(V2).c:812143)
undefined4 XmlUtf8Encode_142fd0(int param_1, byte *param_2)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (-1 < param_1) {
    bVar1 = (byte)param_1;
    if (param_1 < 0x80) {
      *param_2 = bVar1;
      return 1;
    }
    bVar2 = (byte)(param_1 >> 6);
    if (param_1 < 0x800) {
      param_2[1] = bVar1 & 0x3f | 0x80;
      *param_2 = bVar2 | 0xc0;
      return 2;
    }
    bVar3 = (byte)(param_1 >> 0xc);
    if (param_1 < 0x10000) {
      *param_2 = bVar3 | 0xe0;
      param_2[2] = bVar1 & 0x3f | 0x80;
      param_2[1] = bVar2 & 0x3f | 0x80;
      return 3;
    }
    if (param_1 < 0x110000) {
      *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
      param_2[1] = bVar3 & 0x3f | 0x80;
      param_2[3] = bVar1 & 0x3f | 0x80;
      param_2[2] = bVar2 & 0x3f | 0x80;
      return 4;
    }
  }
  return 0;
}

// XmlUtf16Encode_143090 @ 0x009167c0 (SporeApp(V2).c:812182)
undefined4 XmlUtf16Encode_143090(int param_1, short *param_2)
{
  if (-1 < param_1) {
    if (param_1 < 0x10000) {
      *param_2 = (short)param_1;
      return 1;
    }
    if (param_1 < 0x110000) {
      param_2[1] = ((ushort)(param_1 + -0x10000) & 0x3ff) + 0xdc00;
      *param_2 = (short)(param_1 + -0x10000 >> 10) + -0x2800;
      return 2;
    }
  }
  return 0;
}

// XmlSizeOfUnknownEncoding_1430f0 @ 0x00916820 (SporeApp(V2).c:812201)
undefined4 XmlSizeOfUnknownEncoding_1430f0(void)
{
  return 0x778;
}

// FUN_00916a00 @ 0x00916a00 (SporeApp(V2).c:812257) [ci_lift, vcall_unknown_this]
void FUN_00916a00_ghidra(int param_1, int *param_2, int param_3, int *param_4, int param_5)
{
  int iVar1;
  short sVar2;
  byte *pbVar3;
  
  iVar1 = *param_2;
  while ((iVar1 != param_3 && (*param_4 != param_5))) {
    pbVar3 = (byte *)*param_2;
    sVar2 = *(short *)(param_1 + 0x178 + (uint)*pbVar3 * 2);
    if (sVar2 == 0) {
      sVar2 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),pbVar3);
      pbVar3 = (byte *)*param_2 + (*(byte *)(*(byte *)*param_2 + 0x4c + param_1) - 3);
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    *param_2 = (int)pbVar3;
    *(short *)*param_4 = sVar2;
    *param_4 = *param_4 + 2;
    iVar1 = *param_2;
  }
  return;
}
