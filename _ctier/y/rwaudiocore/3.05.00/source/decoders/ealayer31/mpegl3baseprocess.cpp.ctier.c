/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01144020 @ 0x01144020 (SporeApp(V2).c:2114972)
void FUN_01144020(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  byte *local_10;
  int local_c;
  
  iVar3 = param_1 * 0x7c;
  iVar1 = (param_2 + param_1 * 2) * 0x18;
  iVar5 = *(int *)((int)this + 0x2b0) + 0xb4;
  psVar8 = (short *)(&DAT_014cb4d0 + (uint)*(byte *)((int)this + 0x3c) * 0x3c);
  if ((*(char *)((int)this + iVar1 + 0x15b) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x15c) != '\x02')) {
    iVar6 = 0x16;
  }
  else if (*(char *)((int)this + iVar1 + 0x15d) == '\0') {
    iVar6 = 0;
  }
  else {
    iVar6 = (-(uint)(*(byte *)((int)this + 0x3c) < 3) & 0xfffffffe) + 8;
  }
  param_1 = 0;
  if (0 < iVar6) {
    psVar9 = psVar8;
    do {
      iVar4 = (int)*(short *)((int)this + ((iVar3 + 0x1b4) - (int)psVar8) + (int)psVar9);
      if (*(char *)((int)this + iVar1 + 0x167) != '\0') {
        iVar4 = iVar4 + (char)(&DAT_014cb3a0)[param_1];
      }
      fVar2 = *(float *)(iVar5 + (iVar4 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)
                                 ) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + *psVar9 * 4),fVar2,(int)psVar9[1] - (int)*psVar9);
      }
      param_1 = param_1 + 1;
      psVar9 = psVar9 + 1;
    } while (param_1 < iVar6);
  }
  if (iVar6 == 0x16) {
    uVar7 = 0xd;
  }
  else {
    uVar7 = 0;
    if (iVar6 != 0) {
      uVar7 = 3;
    }
  }
  if (uVar7 < 0xd) {
    local_10 = (byte *)(uVar7 + 0x2e + (int)psVar8);
    local_c = 0xd - uVar7;
    psVar8 = (short *)((int)this + uVar7 * 2 + iVar3 + 0x1fc);
    do {
      uVar7 = (uint)*local_10;
      uVar10 = local_10[1] - uVar7;
      fVar2 = *(float *)(iVar5 + (((int)psVar8[-0xd] <<
                                  ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)) +
                                 (uint)*(byte *)((int)this + iVar1 + 0x164) * 4) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + uVar7 * 0xc),fVar2,uVar10);
      }
      iVar3 = uVar7 * 3 + uVar10;
      fVar2 = *(float *)(iVar5 + (((int)*psVar8 <<
                                  ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)) +
                                 (uint)*(byte *)((int)this + iVar1 + 0x165) * 4) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + iVar3 * 4),fVar2,uVar10);
      }
      fVar2 = *(float *)(iVar5 + (((int)psVar8[0xd] <<
                                  ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)) +
                                 (uint)*(byte *)((int)this + iVar1 + 0x166) * 4) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + (uVar10 + iVar3) * 4),fVar2,uVar10);
      }
      local_10 = local_10 + 1;
      psVar8 = psVar8 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}
