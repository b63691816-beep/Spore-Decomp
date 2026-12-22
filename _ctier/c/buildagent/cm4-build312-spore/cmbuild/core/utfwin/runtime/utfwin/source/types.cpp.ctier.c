/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0095f620 @ 0x0095f620 (SporeApp(V2).c:866295) [frame]
void FUN_0095f620(float *param_1)
{
  GHIDRA_FRAME(0xb0);
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FARR(float, [15], 0x40)
  
  fVar3 = param_1[0x10];
  if (fVar3 == 1.4013e-45) {
    fVar3 = param_1[5];
    param_1[5] = 1.0 / fVar3;
    fVar1 = param_1[10];
    param_1[10] = 1.0 / fVar1;
    fVar2 = *param_1;
    *param_1 = 1.0 / fVar2;
    param_1[0xc] = -(param_1[0xc] * (1.0 / fVar2));
    param_1[0xd] = -(param_1[0xd] * (1.0 / fVar3));
    param_1[0xe] = -(param_1[0xe] * (1.0 / fVar1));
    param_1[0xf] = 1.0;
  }
  else {
    if (fVar3 == 2.8026e-45) {
      local_b0 = param_1[8];
      local_ac = param_1[9];
      local_a8 = param_1[10];
      local_a0 = param_1[4];
      local_9c = param_1[5];
      local_98 = param_1[6];
      local_90 = *param_1;
      local_8c = param_1[1];
      local_88 = param_1[2];
      sym_0_Matrix33Template_077510(local_40,&local_90,&local_a0,&local_b0);
      FUN_0095f490(&local_70,local_40,&local_74);
      *param_1 = local_70;
      param_1[1] = local_6c;
      param_1[2] = local_68;
      param_1[3] = 0.0;
      param_1[4] = local_60;
      param_1[5] = local_5c;
      param_1[6] = local_58;
      param_1[7] = 0.0;
      param_1[8] = local_50;
      param_1[9] = local_4c;
      param_1[10] = local_48;
      param_1[0xb] = 0.0;
      param_1[0xc] = -param_1[0xc];
      param_1[0xd] = -param_1[0xd];
      param_1[0xe] = -param_1[0xe];
      param_1[0xf] = 1.0;
      return;
    }
    if (fVar3 == 4.2039e-45) {
      uVar4 = FUN_0095e0b0(param_1,param_1);
      if ((char)uVar4 != '\0') {
        param_1[0x10] = param_1[0x10];
        return;
      }
      param_1[0x10] = 5.60519e-45;
      return;
    }
  }
  return;
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
