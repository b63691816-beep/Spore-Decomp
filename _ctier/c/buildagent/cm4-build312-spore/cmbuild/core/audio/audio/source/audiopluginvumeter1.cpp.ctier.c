/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_VuMeter1_ResetFunc @ 0x00a161c0 (SporeApp(V2).c:973425)
void rw_audio_core_VuMeter1_ResetFunc(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x48);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  return;
}

// FUN_00a16920 @ 0x00a16920 (SporeApp(V2).c:973766) [code_label, reloc_const, reloc_const_lab]
int FUN_00a16920(undefined4 *param_1)
{
  extern uint LAB_00a16290();
  undefined4 *puVar1;
  uint3 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00a16870(param_1,0x48);
  uVar4 = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  param_1[0xf] = (int)(*(float *)(param_1[1] + 0xc0) * 0.01);
  puVar1 = param_1 + 0x12;
  iVar3 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined1 *)(param_1 + 0x56) = 0;
  rw_audio_core_VuMeter1_ResetFunc((int)param_1);
  param_1[0x10] = 0;
  param_1[0x38] = uVar4;
  param_1[0x44] = uVar4;
  param_1[0x39] = uVar4;
  param_1[0x45] = uVar4;
  param_1[0x3a] = uVar4;
  param_1[0x46] = uVar4;
  param_1[0x3b] = uVar4;
  param_1[0x47] = uVar4;
  param_1[0x3c] = uVar4;
  param_1[0x48] = uVar4;
  param_1[0x3d] = uVar4;
  param_1[0x49] = uVar4;
  uVar4 = FUN_0112d8e0((void *)(param_1[1] + 0x60),param_1 + 9,((int)LAB_00a16290),(int)param_1,((int)GIMG(0x1452110)),1,1);
  uVar2 = (uint3)((uint)uVar4 >> 8);
  if ((char)uVar4 != '\0') {
    return (uint)uVar2 << 8;
  }
  *(undefined1 *)((int)param_1 + 0x159) = 1;
  return CONCAT31(uVar2,1);
}
