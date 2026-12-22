/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0094fd20 @ 0x0094fd20 (SporeApp(V2).c:856678) [frame]
undefined4 FUN_0094fd20(void *this, int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  LONG LVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0143fe08);
  FUN_0094f910(this,param_2);
  FUN_011815d0((int *)(param_1 + 0x9c),1,0xe,"..\\..\\UTFNetwork\\UTFSSL\\source\\SSLManager.cpp",
               0x581);
  local_10 = 0x811c9dc5;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    param_2 = param_2 + 1;
    local_10 = local_10 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *param_2;
  }
  local_c = param_1;
  FUN_0094faf0((void *)((int)this + 0x48),local_8,&local_10);
  LVar2 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00950080 @ 0x00950080 (SporeApp(V2).c:856845) [vcall_this]
undefined4 FUN_00950080(int param_1)
{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0xc) != 0) {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 0x30))((void *)(*(int *)(param_1 + 0x20) + 8), 2);
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    return 1;
  }
  return 0;
}

// FUN_00950870 @ 0x00950870 (SporeApp(V2).c:857016)
undefined4 * FUN_00950870(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_0094e9a0(param_1);
  param_1[0x22] = &PTR_purecall_0143ff4c;
  puVar1 = param_1 + 0x2d;
  *param_1 = &PTR_FUN_014400e0;
  param_1[2] = &PTR_LAB_01440008;
  param_1[0x20] = &PTR_LAB_0143ffb8;
  param_1[0x22] = &PTR_LAB_0143ff80;
  *(undefined1 *)(param_1 + 0x23) = 1;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = puVar1;
  param_1[0x29] = puVar1;
  param_1[0x28] = puVar1;
  param_1[0x2a] = param_1 + 0x35;
  *(undefined1 *)puVar1 = 0;
  param_1[0x35] = 0xffffffff;
  return param_1;
}

// FUN_00950920 @ 0x00950920 (SporeApp(V2).c:857057) [ci_lift, vcall_this]
uint FUN_00950920_ghidra(void *this, undefined4 *param_1)
{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*(int *)((int)this + 0x88) + 0x24))((void *)((int)this + 0x88));
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = (char *)FUN_00950850(param_1,"%s:%u");
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00950970 @ 0x00950970 (SporeApp(V2).c:857071) [ci_lift, frame, regvars, stackref]
uint FUN_00950970_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  uint uVar1;
  byte *pbVar2;
#define local_34 GHIDRA_FVAR(byte *, 0x34)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_20 GHIDRA_FARR(byte, [32], 0x20)
  
  uVar1 = *(uint *)((int)param_1 + 0x90);
  if ((uVar1 != 0) && (*(int *)((int)param_1 + 0x9c) != 0)) {
    pbVar2 = (byte *)FUN_01181620(uVar1);
    local_34 = (byte *)0x0;
    if (pbVar2 != (byte *)0x0) {
      local_20[0] = 0;
      local_34 = local_20;
      local_30 = local_20;
      FUN_00950920(param_1,&local_34);
      FUN_0094fd20(*(void **)((int)param_1 + 0x9c),(int)pbVar2,local_34);
      FUN_01181750(pbVar2);
      if (((1 < (int)&stack0x00000000 - (int)local_34) && (local_34 != (byte *)0x0)) &&
         (local_34 != local_20)) {
        local_34 = (byte *)FUN_00f47380((int)local_34);
      }
    }
    return (uint)local_34 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}
#undef local_34
#undef local_30
#undef local_20

// FUN_00950a20 @ 0x00950a20 (SporeApp(V2).c:857103) [ci_lift, frame, regvars, stackref]
uint FUN_00950a20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  byte *in_EAX;
  byte *pbVar1;
#define local_34 GHIDRA_FVAR(byte *, 0x34)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_20 GHIDRA_FARR(byte, [32], 0x20)
  
  if ((*(int *)((int)param_1 + 0x90) != 0) && (*(int *)((int)param_1 + 0x9c) != 0)) {
    local_20[0] = 0;
    local_34 = local_20;
    local_30 = local_20;
    FUN_00950920(param_1,&local_34);
    pbVar1 = (byte *)FUN_0094f870(*(void **)((int)param_1 + 0x9c),local_34,'\x01');
    if (pbVar1 != (byte *)0x0) {
      FUN_01181810(*(int *)((int)param_1 + 0x90),(undefined4 *)pbVar1);
      FUN_01181750(pbVar1);
    }
    in_EAX = local_34;
    if (((1 < (int)&stack0x00000000 - (int)local_34) && (local_34 != (byte *)0x0)) &&
       (local_34 != local_20)) {
      in_EAX = (byte *)FUN_00f47380((int)local_34);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_34
#undef local_30
#undef local_20
