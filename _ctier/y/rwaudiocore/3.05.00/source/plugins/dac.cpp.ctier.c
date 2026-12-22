/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113ce00 @ 0x0113ce00 (SporeApp(V2).c:2109692) [ci_lift, reloc_const, unknown_ret]
#undef DAT_016e61a8
#undef _DAT_016e7b80
#undef _DAT_016e7b88
#undef _DAT_016e7b8c
#undef _DAT_016e7b90
#undef _DAT_016e7ba8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define _DAT_016e7b80 (*(undefined4 *)GIMG(0x16e7b80))
#define _DAT_016e7b88 (*(undefined4 *)GIMG(0x16e7b88))
#define _DAT_016e7b8c (*(undefined4 *)GIMG(0x16e7b8c))
#define _DAT_016e7b90 (*(undefined4 *)GIMG(0x16e7b90))
#define _DAT_016e7ba8 (*(undefined4 *)GIMG(0x16e7ba8))
undefined4 FUN_0113ce00_ghidra(int param_1)
{
  int iVar1;
  
  FUN_01154ee0((int *)&DAT_016e7ba0);
  _DAT_016e7b80 = *(undefined8 *)(*(int *)(param_1 + 4) + 8);
  _DAT_016e7b88 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x58);
  _DAT_016e7b8c = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc0);
  _DAT_016e7b90 = *(undefined2 *)(*(int *)(param_1 + 4) + 0xf0);
  DAT_016e7b93 = *(char *)(DAT_016e61a8 + 0xf9) != '\0';
  FUN_01154ca0(*(void **)(param_1 + 0x24),((int)GIMG(0x16e7b80)));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xcc) =
       *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x3001c);
  iVar1 = *(int *)(param_1 + 4);
  *(double *)(iVar1 + 8) = (double)(*(float *)(iVar1 + 0xbc) + (float)*(double *)(iVar1 + 8));
  _DAT_016e7ba8 = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e61a8
#undef _DAT_016e7b80
#undef _DAT_016e7b88
#undef _DAT_016e7b8c
#undef _DAT_016e7b90
#undef _DAT_016e7ba8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// rw_audio_core_Dac_CreateInstance @ 0x0113df10 (SporeApp(V2).c:2110499) [code_label, frame, vcall_this_explicit]
#undef DAT_016e6304
#undef DAT_016e6305
#undef DAT_016e6306
#undef DAT_016e6307
#undef DAT_016e633c
#undef _DAT_016e7bbc
#define DAT_016e6304 (*(undefined1 *)GIMG(0x16e6304))
#define DAT_016e6305 (*(undefined1 *)GIMG(0x16e6305))
#define DAT_016e6306 (*(byte *)GIMG(0x16e6306))
#define DAT_016e6307 (*(undefined1 *)GIMG(0x16e6307))
#define DAT_016e633c (*(char *)GIMG(0x16e633c))
#define _DAT_016e7bbc (*(undefined4 *)GIMG(0x16e7bbc))
undefined4 rw_audio_core_Dac_CreateInstance(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0113def0();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float fVar7;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define pcStack_4 GHIDRA_FVAR(char *, 0x4)
  
  puVar3 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_LAB_014c2f98;
  }
  puVar1 = param_1 + 10;
  puVar6 = (undefined4 *)((int)param_1 + 0xa7U & 0xfffffff8);
  param_1[3] = puVar1;
  param_1[0x10] = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_00743b50(puVar6);
  }
  puVar3[9] = 0;
  _DAT_016e7bbc = 0;
  FUN_01154f00(&DAT_016e7ba0,puVar3[1]);
  DAT_016e6300 = FUN_01155670(puVar3[1]);
  if (DAT_016e6300 != 0) {
    iVar4 = FUN_0112c820((void *)puVar3[1],0x30080,0,0x80,(int *)0x0);
    puVar3[9] = iVar4;
    if (iVar4 != 0) {
      uVar5 = FUN_01154e50(iVar4);
      puVar3[9] = uVar5;
    }
    if (puVar3[9] != 0) {
      *(undefined4 *)(puVar3[9] + 0x30008) = puVar3[1];
      DAT_016e6304 = 0;
      puVar3[0xe] = 0;
      DAT_016e6306 = 0;
      DAT_016e633c = 0;
      puVar3[0xc] = 0x473b8000;
      *puVar1 = 0x3f800000;
      DAT_016e6305 = 2;
      fVar7 = (float)puVar3[0xc];
      iVar4 = puVar3[1];
      *(float *)(iVar4 + 0xc0) = fVar7;
      fVar7 = 256.0 / fVar7;
      *(float *)(iVar4 + 0xbc) = fVar7;
      *(float *)(iVar4 + 0x98) = fVar7;
      puVar3[0x15] = 0x42340000;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = 0;
      puVar3[0x1e] = 0;
      puVar3[0x1f] = 0;
      DAT_016e6307 = 1;
      FUN_0068c1b0((void *)(puVar3[0x10] + 8),0,0);
      uVar5 = FUN_0113d930((int)puVar3);
      if (((char)uVar5 != '\0') && (piVar2 = (int *)puVar3[0x12], piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))(piVar2);
        puVar3[0x12] = 0;
      }
      *puVar1 = 0x3f800000;
      local_1c = 0x3f800000;
      DAT_016e6305 = 2;
      FUN_00743b50(&param_1);
      FUN_00922900(&uStack_18);
      iVar4 = puVar3[1];
      uStack_10 = *(undefined4 *)(iVar4 + 0xe8);
      uStack_14 = *(undefined4 *)(iVar4 + 0xec);
      uStack_c = (uint)*(byte *)(iVar4 + 0xf6);
      uStack_8 = 0;
      pcStack_4 = "RWAudioCore Dac";
      uVar5 = FUN_00922920();
      uStack_20 = FUN_00922f30(&param_1,&LAB_0113def0,puVar3,(int)&uStack_18,uVar5);
      rw_audio_core_System_SetRwAudioCoreThreadId((void *)puVar3[1],&uStack_20);
      FUN_011548d0((void *)puVar3[0x10]);
      uVar5 = FUN_00922e10(&param_1);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return 0;
}
#undef uStack_20
#undef local_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef pcStack_4
#undef DAT_016e6304
#undef DAT_016e6305
#undef DAT_016e6306
#undef DAT_016e6307
#undef DAT_016e633c
#undef _DAT_016e7bbc
#define DAT_016e6304 (*(char *)GIMG(0x16e6304))
#define DAT_016e6305 (*(byte *)GIMG(0x16e6305))
#define DAT_016e6306 (*(undefined1 *)GIMG(0x16e6306))
#define DAT_016e6307 (*(char *)GIMG(0x16e6307))
#define DAT_016e633c (*(undefined1 *)GIMG(0x16e633c))
