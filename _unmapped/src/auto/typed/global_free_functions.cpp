#include "compat.h"

// InsertHashTable (SporeApp(V2).c:671599, name via by_body, signature from App1.pdb)
void _InsertHashTable(unsigned int *, unsigned int, int);
void _InsertHashTable(unsigned int * HashTable, unsigned int Key, int Code)
{
  int param_1 = (int)HashTable;
  uint param_3 = (uint)Code;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (Key >> 0xc ^ Key) & 0x1fff;
  uVar1 = *(uint *)(param_1 + uVar2 * 4);
  while ((uVar1 & 0xfffff000) != 0xfffff000) {
    uVar2 = uVar2 + 1 & 0x1fff;
    uVar1 = *(uint *)(param_1 + uVar2 * 4);
  }
  *(uint *)(param_1 + uVar2 * 4) = param_3 & 0xfff | Key << 0xc;
  return;
}

// XmlUtf8Encode_142fd0 (SporeApp(V2).c:812143, name via by_body, signature from App1.pdb)
int XmlUtf8Encode(int, char *);
int XmlUtf8Encode(int c, char * buf)
{
  byte * param_2 = (byte *)buf;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (-1 < c) {
    bVar1 = (byte)c;
    if (c < 0x80) {
      *param_2 = bVar1;
      return 1;
    }
    bVar2 = (byte)(c >> 6);
    if (c < 0x800) {
      param_2[1] = bVar1 & 0x3f | 0x80;
      *param_2 = bVar2 | 0xc0;
      return 2;
    }
    bVar3 = (byte)(c >> 0xc);
    if (c < 0x10000) {
      *param_2 = bVar3 | 0xe0;
      param_2[2] = bVar1 & 0x3f | 0x80;
      param_2[1] = bVar2 & 0x3f | 0x80;
      return 3;
    }
    if (c < 0x110000) {
      *param_2 = (byte)(c >> 0x12) | 0xf0;
      param_2[1] = bVar3 & 0x3f | 0x80;
      param_2[3] = bVar1 & 0x3f | 0x80;
      param_2[2] = bVar2 & 0x3f | 0x80;
      return 4;
    }
  }
  return 0;
}

// XmlUtf16Encode_143090 (SporeApp(V2).c:812182, name via by_body, signature from App1.pdb)
int XmlUtf16Encode(int, unsigned short *);
int XmlUtf16Encode(int charNum, unsigned short * buf)
{
  short * param_2 = (short *)buf;
  if (-1 < charNum) {
    if (charNum < 0x10000) {
      *param_2 = (short)charNum;
      return 1;
    }
    if (charNum < 0x110000) {
      param_2[1] = ((ushort)(charNum + -0x10000) & 0x3ff) + 0xdc00;
      *param_2 = (short)(charNum + -0x10000 >> 10) + -0x2800;
      return 2;
    }
  }
  return 0;
}

// XmlSizeOfUnknownEncoding_1430f0 (SporeApp(V2).c:812201, name via by_body, signature from App1.pdb)
int XmlSizeOfUnknownEncoding();
int XmlSizeOfUnknownEncoding()
{
  return 0x778;
}

// Memset32 (SporeApp(V2).c:830620, name via by_body, signature from App1.pdb)
unsigned int * Memset32(void *, unsigned int, unsigned int);
unsigned int * Memset32(void * pDest, unsigned int c, unsigned int count)
{
  undefined4 * param_1 = (undefined4 *)pDest;
  int param_3 = (int)count;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < param_1 + param_3) {
    puVar2 = param_1;
    for (iVar1 = ((uint)((int)(param_1 + param_3) + (-1 - (int)param_1)) >> 2) + 1; iVar1 != 0;
        iVar1 = iVar1 + -1) {
      *puVar2 = c;
      puVar2 = puVar2 + 1;
    }
  }
  return param_1;
}

// BoolTreeToHuffCodes (SporeApp(V2).c:1879230, name via by_body, signature from App1.pdb)
void BoolTreeToHuffCodes(unsigned char *, unsigned int *);
void BoolTreeToHuffCodes(unsigned char * param_1, unsigned int * param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  param_2[0xb] = (uint)*param_1 * (uint)param_1[1] >> 8;
  *param_2 = (0xff - (uint)param_1[1]) * (uint)*param_1 >> 8;
  bVar1 = *param_1;
  param_2[1] = (uint)param_1[2] * (0xff - (uint)bVar1) >> 8;
  uVar2 = (0xff - (uint)param_1[2]) * (0xff - (uint)bVar1) >> 8;
  uVar3 = param_1[3] * uVar2 >> 8;
  param_2[2] = param_1[4] * uVar3 >> 8;
  uVar3 = (0xff - (uint)param_1[4]) * uVar3 >> 8;
  param_2[3] = param_1[5] * uVar3 >> 8;
  param_2[4] = (0xff - (uint)param_1[5]) * uVar3 >> 8;
  uVar3 = (0xff - (uint)param_1[3]) * uVar2 >> 8;
  uVar2 = param_1[6] * uVar3 >> 8;
  param_2[5] = param_1[7] * uVar2 >> 8;
  param_2[6] = (0xff - (uint)param_1[7]) * uVar2 >> 8;
  uVar2 = (0xff - (uint)param_1[6]) * uVar3 >> 8;
  uVar3 = param_1[8] * uVar2 >> 8;
  param_2[7] = param_1[9] * uVar3 >> 8;
  param_2[8] = (0xff - (uint)param_1[9]) * uVar3 >> 8;
  uVar2 = (0xff - (uint)param_1[8]) * uVar2 >> 8;
  param_2[9] = param_1[10] * uVar2 >> 8;
  param_2[10] = (0xff - (uint)param_1[10]) * uVar2 >> 8;
  return;
}

// ZerosBoolTreeToHuffCodes (SporeApp(V2).c:1879263, name via by_body, signature from App1.pdb)
void ZerosBoolTreeToHuffCodes(unsigned char *, unsigned int *);
void ZerosBoolTreeToHuffCodes(unsigned char * param_1, unsigned int * param_2)
{
  uint uVar1;
  
  uVar1 = (uint)*param_1 * (uint)param_1[1] >> 8;
  *param_2 = param_1[2] * uVar1 >> 8;
  param_2[1] = (0xff - (uint)param_1[2]) * uVar1 >> 8;
  uVar1 = (0xff - (uint)param_1[1]) * (uint)*param_1 >> 8;
  param_2[2] = param_1[3] * uVar1 >> 8;
  param_2[3] = (0xff - (uint)param_1[3]) * uVar1 >> 8;
  uVar1 = ((0xff - (uint)*param_1) * (uint)param_1[4] >> 8) * (uint)param_1[5] >> 8;
  param_2[4] = param_1[6] * uVar1 >> 8;
  param_2[5] = (0xff - (uint)param_1[6]) * uVar1 >> 8;
  uVar1 = ((0xff - (uint)*param_1) * (uint)param_1[4] >> 8) * (0xff - (uint)param_1[5]) >> 8;
  param_2[6] = param_1[7] * uVar1 >> 8;
  param_2[7] = (0xff - (uint)param_1[7]) * uVar1 >> 8;
  param_2[8] = (0xff - (uint)*param_1) * (0xff - (uint)param_1[4]) >> 8;
  return;
}

// dequant_slow (SporeApp(V2).c:1880767, name via by_body, signature from App1.pdb)
void dequant_slow(short *, short *, int *);
void dequant_slow(short * param_1, short * param_2, int * param_3)
{
  *param_3 = (int)*param_1 * (int)*param_2;
  param_3[1] = (int)param_1[1] * (int)param_2[1];
  param_3[8] = (int)param_1[2] * (int)param_2[2];
  param_3[0x10] = (int)param_1[3] * (int)param_2[3];
  param_3[9] = (int)param_1[4] * (int)param_2[4];
  param_3[2] = (int)param_1[5] * (int)param_2[5];
  param_3[3] = (int)param_1[6] * (int)param_2[6];
  param_3[10] = (int)param_1[7] * (int)param_2[7];
  param_3[0x11] = (int)param_1[8] * (int)param_2[8];
  param_3[0x18] = (int)param_1[9] * (int)param_2[9];
  param_3[0x20] = (int)param_1[10] * (int)param_2[10];
  param_3[0x19] = (int)param_1[0xb] * (int)param_2[0xb];
  param_3[0x12] = (int)param_1[0xc] * (int)param_2[0xc];
  param_3[0xb] = (int)param_1[0xd] * (int)param_2[0xd];
  param_3[4] = (int)param_1[0xe] * (int)param_2[0xe];
  param_3[5] = (int)param_1[0xf] * (int)param_2[0xf];
  param_3[0xc] = (int)param_1[0x10] * (int)param_2[0x10];
  param_3[0x13] = (int)param_1[0x11] * (int)param_2[0x11];
  param_3[0x1a] = (int)param_1[0x12] * (int)param_2[0x12];
  param_3[0x21] = (int)param_1[0x13] * (int)param_2[0x13];
  param_3[0x28] = (int)param_1[0x14] * (int)param_2[0x14];
  param_3[0x30] = (int)param_1[0x15] * (int)param_2[0x15];
  param_3[0x29] = (int)param_1[0x16] * (int)param_2[0x16];
  param_3[0x22] = (int)param_1[0x17] * (int)param_2[0x17];
  param_3[0x1b] = (int)param_1[0x18] * (int)param_2[0x18];
  param_3[0x14] = (int)param_1[0x19] * (int)param_2[0x19];
  param_3[0xd] = (int)param_1[0x1a] * (int)param_2[0x1a];
  param_3[6] = (int)param_1[0x1b] * (int)param_2[0x1b];
  param_3[7] = (int)param_1[0x1c] * (int)param_2[0x1c];
  param_3[0xe] = (int)param_1[0x1d] * (int)param_2[0x1d];
  param_3[0x15] = (int)param_1[0x1e] * (int)param_2[0x1e];
  param_3[0x1c] = (int)param_1[0x1f] * (int)param_2[0x1f];
  param_3[0x23] = (int)param_1[0x20] * (int)param_2[0x20];
  param_3[0x2a] = (int)param_1[0x21] * (int)param_2[0x21];
  param_3[0x31] = (int)param_1[0x22] * (int)param_2[0x22];
  param_3[0x38] = (int)param_1[0x23] * (int)param_2[0x23];
  param_3[0x39] = (int)param_1[0x24] * (int)param_2[0x24];
  param_3[0x32] = (int)param_1[0x25] * (int)param_2[0x25];
  param_3[0x2b] = (int)param_1[0x26] * (int)param_2[0x26];
  param_3[0x24] = (int)param_1[0x27] * (int)param_2[0x27];
  param_3[0x1d] = (int)param_1[0x28] * (int)param_2[0x28];
  param_3[0x16] = (int)param_1[0x29] * (int)param_2[0x29];
  param_3[0xf] = (int)param_1[0x2a] * (int)param_2[0x2a];
  param_3[0x17] = (int)param_1[0x2b] * (int)param_2[0x2b];
  param_3[0x1e] = (int)param_1[0x2c] * (int)param_2[0x2c];
  param_3[0x25] = (int)param_1[0x2d] * (int)param_2[0x2d];
  param_3[0x2c] = (int)param_1[0x2e] * (int)param_2[0x2e];
  param_3[0x33] = (int)param_1[0x2f] * (int)param_2[0x2f];
  param_3[0x3a] = (int)param_1[0x30] * (int)param_2[0x30];
  param_3[0x3b] = (int)param_1[0x31] * (int)param_2[0x31];
  param_3[0x34] = (int)param_1[0x32] * (int)param_2[0x32];
  param_3[0x2d] = (int)param_1[0x33] * (int)param_2[0x33];
  param_3[0x26] = (int)param_1[0x34] * (int)param_2[0x34];
  param_3[0x1f] = (int)param_1[0x35] * (int)param_2[0x35];
  param_3[0x27] = (int)param_1[0x36] * (int)param_2[0x36];
  param_3[0x2e] = (int)param_1[0x37] * (int)param_2[0x37];
  param_3[0x35] = (int)param_1[0x38] * (int)param_2[0x38];
  param_3[0x3c] = (int)param_1[0x39] * (int)param_2[0x39];
  param_3[0x3d] = (int)param_1[0x3a] * (int)param_2[0x3a];
  param_3[0x36] = (int)param_1[0x3b] * (int)param_2[0x3b];
  param_3[0x2f] = (int)param_1[0x3c] * (int)param_2[0x3c];
  param_3[0x37] = (int)param_1[0x3d] * (int)param_2[0x3d];
  param_3[0x3e] = (int)param_1[0x3e] * (int)param_2[0x3e];
  param_3[0x3f] = (int)param_1[0x3f] * (int)param_2[0x3f];
  return;
}

// SatUnsigned8 (SporeApp(V2).c:1881170, name via by_body, signature from App1.pdb)
void SatUnsigned8(unsigned char *, short *, unsigned int, unsigned int);
void SatUnsigned8(unsigned char * param_1, short * param_2, unsigned int a_3, unsigned int a_4)
{
  int param_3 = (int)a_3;
  int param_4 = (int)a_4;
  short sVar1;
  int iVar2;
  
  iVar2 = 8;
  do {
    sVar1 = *param_2;
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    *param_1 = (char)sVar1;
    sVar1 = param_2[1];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[1] = (char)sVar1;
    sVar1 = param_2[2];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[2] = (char)sVar1;
    sVar1 = param_2[3];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[3] = (char)sVar1;
    sVar1 = param_2[4];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[4] = (char)sVar1;
    sVar1 = param_2[5];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[5] = (char)sVar1;
    sVar1 = param_2[6];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[6] = (char)sVar1;
    sVar1 = param_2[7];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[7] = (char)sVar1;
    param_2 = param_2 + param_4;
    param_1 = param_1 + param_3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// MIXI_interpolateto0 (SporeApp(V2).c:2113664, name via by_body, signature from App1.pdb)
void MIXI_interpolateto0(float *, float *);
void MIXI_interpolateto0(float * param_1, float * param_2)
{
  *param_2 = *param_1 * 0.9411765 + *param_2;
  param_2[1] = *param_1 * 0.88235295 + param_2[1];
  param_2[2] = *param_1 * 0.8235294 + param_2[2];
  param_2[3] = *param_1 * 0.7647059 + param_2[3];
  param_2[4] = *param_1 * 0.7058824 + param_2[4];
  param_2[5] = *param_1 * 0.64705884 + param_2[5];
  param_2[6] = *param_1 * 0.5882353 + param_2[6];
  param_2[7] = *param_1 * 0.5294118 + param_2[7];
  param_2[8] = *param_1 * 0.47058824 + param_2[8];
  param_2[9] = *param_1 * 0.4117647 + param_2[9];
  param_2[10] = *param_1 * 0.3529412 + param_2[10];
  param_2[0xb] = *param_1 * 0.29411766 + param_2[0xb];
  param_2[0xc] = *param_1 * 0.23529412 + param_2[0xc];
  param_2[0xd] = *param_1 * 0.1764706 + param_2[0xd];
  param_2[0xe] = *param_1 * 0.11764706 + param_2[0xe];
  param_2[0xf] = *param_1 * 0.05882353 + param_2[0xf];
  *param_1 = 0.0;
  return;
}

// SNDI_getb (SporeApp(V2).c:2141310, name via by_body, signature from App1.pdb)
int SNDI_getb(void *, int);
int SNDI_getb(void * a_1, int param_2)
{
  byte * param_1 = (byte *)a_1;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar1 = iVar1 * 0x100 + (uint)*param_1;
    param_1 = param_1 + 1;
  }
  if (param_2 == 1) {
    if (0x7f < iVar1) {
      return iVar1 + -0x100;
    }
  }
  else if (param_2 == 2) {
    if (0x7fff < iVar1) {
      return iVar1 + -0x10000;
    }
  }
  else if ((param_2 == 3) && (0x7fffff < iVar1)) {
    iVar1 = iVar1 + -0x1000000;
  }
  return iVar1;
}

