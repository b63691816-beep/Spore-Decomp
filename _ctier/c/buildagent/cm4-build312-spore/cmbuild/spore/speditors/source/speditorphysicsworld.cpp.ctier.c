/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cViewer_Init @ 0x007c4dd0 (SporeApp(V2).c:578762) [regvars]
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
uint SP_cViewer_Init(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  ushort uVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint in_EAX;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float fVar11;
  
  if (*(int *)((int)this + 0x170) == 0) {
    iVar5 = FUN_00761380();
    *(int *)((int)this + 0x170) = iVar5;
    in_EAX = 0;
    if (iVar5 != 0) {
      if (*(int *)((int)this + 0x158) == 0) {
        iVar5 = DoAllocateBuckets_e68c90(8,"Graphics",0);
        *(int *)((int)this + 0x158) = iVar5;
        *(undefined4 *)(iVar5 + 4) = 0xffffffff;
        **(undefined1 **)((int)this + 0x158) = 0xff;
      }
      puVar4 = PTR_DAT_015d083c;
      puVar3 = PTR_DAT_015d0838;
      fVar11 = 1.0;
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = 0x3f800000;
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = 0x447a0000;
      uVar1 = *(ushort *)(puVar3 + 0xe);
      uVar2 = *(ushort *)(puVar3 + 0xc);
      iVar5 = *(int *)((int)this + 0x170);
      *(undefined4 *)(iVar5 + 0x88) = 0;
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x7c) = 0;
      *(undefined4 *)(iVar5 + 0x8c) = 0x3f800000;
      *(uint *)(iVar5 + 0x84) = (uint)uVar1;
      *(uint *)(iVar5 + 0x80) = (uint)uVar2;
      puVar8 = *(undefined4 **)((int)this + 0x170);
      *puVar8 = 0x3f800000;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0x3f800000;
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
      puVar8[0xe] = 0;
      puVar8[0xf] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0x3f800000;
      puVar8[0xb] = 0;
      iVar5 = *(int *)((int)this + 0x170);
      puVar8 = &DAT_01635fa0;
      puVar9 = this;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined **)(iVar5 + 0x40) = puVar3;
      *(undefined **)(*(int *)((int)this + 0x170) + 0x50) = puVar4;
      if (param_1 == '\0') {
        fVar10 = (float10)_DAT_0153c7a8;
        *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 1;
        uVar1 = *(ushort *)(puVar3 + 0xc);
        uVar2 = *(ushort *)(puVar3 + 0xe);
        iVar5 = *(int *)((int)this + 0x170);
        fVar10 = (float10)fptan(fVar10 * (float10)0.0027777778 * (float10)38.55);
        *(float *)(iVar5 + 0x60) = (float)fVar10;
        fVar11 = ((float)uVar1 / (float)uVar2) * (float)fVar10;
        *(float *)(iVar5 + 0x5c) = fVar11;
        fVar11 = 1.0 / fVar11;
        *(float *)(iVar5 + 0x68) = (float)((float10)1 / fVar10);
      }
      else {
        *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 2;
        iVar5 = *(int *)((int)this + 0x170);
        *(undefined4 *)(iVar5 + 0x5c) = 0x3f800000;
        *(undefined4 *)(iVar5 + 0x60) = 0x3f800000;
        *(undefined4 *)(iVar5 + 0x68) = 0x3f800000;
      }
      *(float *)(iVar5 + 100) = fVar11;
      uVar6 = FUN_007c4940(this);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef _DAT_0153c7a8
