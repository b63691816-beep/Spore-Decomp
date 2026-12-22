/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01167190 @ 0x01167190 (SporeApp(V2).c:2140843) [ci_lift, regvars]
void FUN_01167190_ghidra(int param_1, int param_2)
{
  int in_EAX;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar3 = (float *)(param_1 + 0x10);
  iVar4 = 4;
  pfVar1 = (float *)(param_2 + 0x30);
  pfVar2 = (float *)(in_EAX + 0x40);
  do {
    pfVar3[-4] = pfVar1[-0xc] + pfVar2[-0x10];
    *pfVar3 = *(float *)((param_2 - param_1) + (int)pfVar3) +
              *(float *)((in_EAX - param_1) + (int)pfVar3);
    pfVar3[4] = pfVar1[-4] + pfVar2[-8];
    pfVar3[8] = *pfVar1 + *(float *)((in_EAX - param_2) + (int)pfVar1);
    pfVar3[0xc] = pfVar1[4] + *pfVar2;
    pfVar3[0x10] = pfVar1[8] + pfVar2[4];
    pfVar3[0x14] = pfVar1[0xc] + pfVar2[8];
    pfVar3[0x18] = pfVar1[0x10] + pfVar2[0xc];
    pfVar3[0x1c] = pfVar1[0x14] + pfVar2[0x10];
    pfVar3[0x20] = pfVar1[0x18] + pfVar2[0x14];
    pfVar3[0x24] = pfVar1[0x1c] + pfVar2[0x18];
    pfVar3[0x28] = pfVar1[0x20] + pfVar2[0x1c];
    pfVar3[0x2c] = pfVar1[0x24] + pfVar2[0x20];
    pfVar3[0x30] = pfVar1[0x28] + pfVar2[0x24];
    pfVar3[0x34] = pfVar1[0x2c] + pfVar2[0x28];
    pfVar3[0x38] = pfVar1[0x30] + pfVar2[0x2c];
    pfVar3[0x3c] = pfVar1[0x34] + pfVar2[0x30];
    pfVar3[0x40] = pfVar1[0x38] + pfVar2[0x34];
    pfVar2[-0x10] = pfVar1[0x3c];
    *(float *)((in_EAX - param_1) + (int)pfVar3) = pfVar1[0x40];
    pfVar2[-8] = pfVar1[0x44];
    *(float *)((in_EAX - param_2) + (int)pfVar1) = pfVar1[0x48];
    *pfVar2 = pfVar1[0x4c];
    pfVar2[4] = pfVar1[0x50];
    pfVar2[8] = pfVar1[0x54];
    pfVar2[0xc] = pfVar1[0x58];
    pfVar2[0x10] = pfVar1[0x5c];
    pfVar2[0x14] = pfVar1[0x60];
    pfVar2[0x18] = pfVar1[100];
    pfVar2[0x1c] = pfVar1[0x68];
    pfVar2[0x20] = pfVar1[0x6c];
    pfVar2[0x24] = pfVar1[0x70];
    pfVar3 = pfVar3 + 1;
    pfVar2[0x28] = pfVar1[0x74];
    iVar4 = iVar4 + -1;
    pfVar2[0x2c] = pfVar1[0x78];
    pfVar2[0x30] = pfVar1[0x7c];
    pfVar2[0x34] = pfVar1[0x80];
    pfVar1 = pfVar1 + 1;
    pfVar2 = pfVar2 + 1;
  } while (iVar4 != 0);
  return;
}
