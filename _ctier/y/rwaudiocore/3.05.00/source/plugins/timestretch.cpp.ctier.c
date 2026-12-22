/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_TimeStretch_CreateInstance @ 0x01137170 (SporeApp(V2).c:2106306)
undefined4 rw_audio_core_TimeStretch_CreateInstance(undefined4 *param_1, float *param_2)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  undefined4 *local_c;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014a8140;
  }
  param_1[3] = param_1 + 0xe;
  if (param_2 == (float *)0x0) {
    fVar12 = 9.0;
    param_2 = (float *)0x0;
    local_c = (undefined4 *)0x10;
  }
  else {
    fVar12 = *param_2;
    local_c = (undefined4 *)(int)param_2[2];
    param_2 = (float *)(int)param_2[1];
  }
  uVar6 = (uint)(*(float *)((int)param_1[1] + 0xc0) * fVar12 * 0.001);
  uVar2 = uVar6 & 0x80000007;
  bVar11 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar11 = (uVar2 - 1 | 0xfffffff8) == 0xffffffff;
  }
  uVar2 = uVar6;
  if ((!bVar11) && (uVar2 = uVar6 & 0xfffffff8, 4 < (int)(uVar6 - uVar2))) {
    uVar2 = uVar2 + 8;
  }
  uVar1 = ((short)param_1 + 0x87U & 0xfff8) - (short)param_1;
  *(ushort *)((int)param_1 + 0x7e) = uVar1;
  uVar10 = uVar2 * 4 + 0xf & 0xfffffff0;
  uVar9 = uVar2 * 0xc + 0xf & 0xfffffff0;
  iVar3 = 0;
  param_1[0x1e] = uVar10;
  param_1[0x14] = uVar2 * 3;
  param_1[0x1d] = uVar9;
  uVar8 = (uint)*(byte *)((int)param_1 + 0x21);
  for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
    iVar3 = iVar3 + uVar10 * 2 + uVar9;
  }
  if (param_2 == (float *)&DAT_00000001) {
    iVar3 = iVar3 + uVar10 * 2;
  }
  iVar3 = FUN_0112c820((void *)param_1[1],iVar3,"rw::audio::core::TimeStretch - Samples Buffers",
                       0x10,(int *)0x0);
  param_1[0xc] = iVar3;
  if (uVar8 != 0) {
    piVar7 = (int *)((int)param_1 + uVar1 + 0xc);
    piVar5 = (int *)((int)param_1 + uVar1 + 8);
    uVar6 = uVar8;
    do {
      uVar4 = iVar3 + 0xfU & 0xfffffff0;
      piVar5[-1] = uVar4;
      iVar3 = uVar4 + uVar10;
      *piVar5 = iVar3;
      iVar3 = iVar3 + uVar10;
      *piVar7 = iVar3;
      iVar3 = iVar3 + uVar9;
      piVar5 = piVar5 + 7;
      piVar7 = piVar7 + 7;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (param_2 == (float *)&DAT_00000001) {
    uVar6 = iVar3 + 0xfU & 0xfffffff0;
    param_1[10] = uVar6;
    param_1[0xb] = uVar6 + uVar10;
  }
  param_1[0xe] = 0x3f800000;
  param_1[0x13] = uVar2;
  param_1[0x11] = 0x3f800000;
  param_1[0x16] = uVar8;
  param_1[0x12] = fVar12;
  param_1[0x15] = local_c;
  param_1[0x10] = param_2;
  param_1[9] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  if (uVar8 != 0) {
    local_c = (undefined4 *)((int)param_1 + uVar1 + 0x18);
    do {
      local_c[-6] = 0;
      local_c[-1] = 0;
      *local_c = 0;
      local_c = local_c + 7;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return CONCAT31((int3)((uint)local_c >> 8),1);
}
