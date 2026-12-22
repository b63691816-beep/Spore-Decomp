/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006ffe00 @ 0x006ffe00 (SporeApp(V2).c:443615) [frame]
void FUN_006ffe00(void *this, int param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  pfVar2 = (float *)FUN_006ffdc0((int)local_40,param_1);
  pfVar4 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  *(float *)((int)this + 0xc) = -(local_80[3] + local_44);
  *(float *)this = -(local_80[0] + local_50);
  *(float *)((int)this + 4) = -(local_80[1] + local_4c);
  *(float *)((int)this + 8) = -(local_80[2] + local_48);
  pfVar2 = (float *)((int)this + 8);
  *(float *)((int)this + 0x30) = -(local_48 - local_80[2]);
  *(float *)((int)this + 0x28) = -(local_50 - local_80[0]);
  *(float *)((int)this + 0x2c) = -(local_4c - local_80[1]);
  *(float *)((int)this + 0x34) = -(local_44 - local_80[3]);
  *(float *)((int)this + 0x58) = -(local_48 - local_68);
  fVar8 = (float10)1;
  *(float *)((int)this + 0x50) = -(local_50 - local_70);
  *(float *)((int)this + 0x5c) = -(local_44 - local_64);
  *(float *)((int)this + 0x54) = -(local_4c - local_6c);
  *(float *)((int)this + 0x78) = -(local_70 + local_50);
  *(float *)((int)this + 0x7c) = -(local_6c + local_4c);
  *(float *)((int)this + 0x84) = -(local_64 + local_44);
  *(float *)((int)this + 0x80) = -(local_68 + local_48);
  *(float *)((int)this + 0xa0) = -local_60;
  *(float *)((int)this + 0xa8) = -local_58;
  *(float *)((int)this + 0xa4) = -local_5c;
  *(float *)((int)this + 0xac) = -local_54;
  *(float *)((int)this + 200) = -(local_50 - local_60);
  *(float *)((int)this + 0xcc) = -(local_4c - local_5c);
  *(float *)((int)this + 0xd0) = -(local_48 - local_58);
  *(float *)((int)this + 0xd4) = -(local_44 - local_54);
  iVar3 = 6;
  do {
    fVar5 = (float10)pfVar2[-2];
    fVar6 = (float10)pfVar2[-1];
    fVar7 = (float10)*pfVar2;
    fVar8 = fVar8 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    fVar1 = (float)fVar8;
    pfVar2[1] = (float)(fVar8 * (float10)pfVar2[1]);
    pfVar2[-2] = pfVar2[-2] * fVar1;
    pfVar2[-1] = pfVar2[-1] * fVar1;
    *pfVar2 = *pfVar2 * fVar1;
    fVar8 = (float10)FUN_006ffc60(pfVar2 + -2);
    pfVar2 = pfVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
#undef local_80
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40

// FUN_00700120 @ 0x00700120 (SporeApp(V2).c:443694) [frame]
uint FUN_00700120(void *this, float *param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
#define local_18 GHIDRA_FARR(float, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_3 & 0x200) != 0) {
    uVar6 = FUN_006ffaf0(this,param_1,param_2);
    return uVar6;
  }
  if (DAT_01628c38 != '\0') {
    return 0x13f;
  }
  local_18[0] = *param_1;
  local_18[2] = param_1[2];
  local_18[1] = param_1[1];
  local_18[3] = (float)*param_2;
  uVar6 = param_3 & 0xfffffeff;
  local_8 = param_2[1];
  local_4 = param_2[2];
  uVar8 = 0;
  do {
    iVar5 = *(int *)((int)&DAT_01534e4c + uVar8);
    uVar7 = 1 << ((byte)iVar5 & 0x1f);
    if ((uVar6 & uVar7) == 0) {
      fVar1 = *(float *)((int)this + iVar5 * 0x28);
      fVar2 = *(float *)((int)this + iVar5 * 0x28 + 4);
      fVar3 = *(float *)((int)this + iVar5 * 0x28 + 8);
      fVar4 = *(float *)((int)this + iVar5 * 0x28 + 0xc);
      if (((uint)(fVar1 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x10)] +
                  fVar2 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x18)] +
                  fVar3 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x20)] + fVar4) & 0x80000000)
          == 0) {
        uVar6 = uVar6 | 0x7f;
        break;
      }
      if (((uint)(fVar1 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x14)] +
                  fVar2 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x1c)] +
                  fVar3 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x24)] + fVar4) & 0x80000000)
          == 0) {
        uVar6 = uVar6 | 0x100;
      }
      else {
        uVar6 = uVar6 | uVar7;
      }
    }
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x18);
  if ((uVar6 & 0x140) == 0) {
    uVar6 = uVar6 | 0x80;
  }
  return uVar6;
}
#undef local_18
#undef local_8
#undef local_4
