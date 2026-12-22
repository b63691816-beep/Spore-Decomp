/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_Pan3D_CreateInstance @ 0x0113b060 (SporeApp(V2).c:2108652)
undefined4 rw_audio_core_Pan3D_CreateInstance(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  void *_Dst;
  uint uVar5;
  size_t _Size;
  int local_8;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014b81d4;
    FUN_0114f4f0(param_1 + 0xc);
  }
  param_1[3] = param_1 + 10;
  if (param_2 == (undefined4 *)0x0) {
    param_1[0x16] = 0x3f800000;
    param_1[0x27] = 0;
  }
  else {
    param_1[0x16] = *param_2;
    local_8 = (int)(longlong)ROUND((float)param_2[1]);
    param_1[0x27] = local_8;
  }
  uVar5 = (int)param_1 + 0xcfU & 0xfffffff8;
  uVar3 = uVar5 - (int)param_1;
  *(short *)(param_1 + 0x30) = (short)uVar3;
  memset((void *)((uVar3 & 0xffff) + (int)param_1),0,0x6c);
  uVar2 = ((short)uVar5 + 0x70) - (short)param_1;
  *(ushort *)((int)param_1 + 0xc2) = uVar2;
  memset((void *)((uint)uVar2 + (int)param_1),0,param_1[0x27] * 0x50);
  fVar1 = *(float *)((int)param_1[1] + 0xc0);
  param_1[0x15] = fVar1;
  local_8 = (int)(longlong)ROUND(fVar1 * (float)param_1[0x16]);
  iVar4 = (local_8 + 0xffU & 0xffffff00) + 0x100;
  _Size = iVar4 * 4 + 0x122c;
  param_1[0x2a] = iVar4;
  _Dst = (void *)FUN_0112c820((void *)param_1[1],_Size,
                              "rw::audio::core::Pan3D::Delay line, internal buffer and DSPSettingsLocal"
                              ,0x80,(int *)0x0);
  param_1[0x23] = _Dst;
  memset(_Dst,0,_Size);
  uVar3 = param_1[0x23] + 0x7f & 0xffffff80;
  param_1[0x25] = uVar3;
  param_1[0x24] = uVar3 + 0x1000;
  param_1[0x26] = uVar3 + 0x100f + param_1[0x2a] * 4 & 0xfffffff0;
  param_1[0x21] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0x2c] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x29] = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  fVar1 = (float)(int)param_1[0x2a];
  param_1[0x2f] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  if ((int)param_1[0x2a] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar4 = param_1[2];
  *(float *)(iVar4 + 0x28) = (fVar1 - (float)param_1[6]) + *(float *)(iVar4 + 0x28);
  param_1[6] = fVar1;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
