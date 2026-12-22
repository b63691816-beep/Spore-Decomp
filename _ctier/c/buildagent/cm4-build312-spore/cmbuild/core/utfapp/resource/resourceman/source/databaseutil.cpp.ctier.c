/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_008ddc10 @ 0x008ddc10 (SporeApp(V2).c:771827) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_008ddc10_ghidra(undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x210);
  uint in_EAX;
  undefined4 uVar1;
  void *unaff_retaddr;
#define puStack_210 GHIDRA_FVAR(undefined1 *, 0x210)
#define auStack_208 GHIDRA_FARR(undefined1, [520], 0x208)
  
  if (param_3 != (int *)0x0) {
    puStack_210 = (undefined1 *)0x8ddc2b;
    in_EAX = (**(code **)(*param_3 + 0xc))((void *)(param_3));
    if (in_EAX == 0x34728492) {
      puStack_210 = auStack_208;
      in_EAX = (**(code **)(*param_3 + 100))((void *)(param_3), param_1);
      if ((char)in_EAX != '\0') {
        uVar1 = FUN_005c3d90(unaff_retaddr,(short *)&puStack_210);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_210
#undef auStack_208

// FUN_008ddc80 @ 0x008ddc80 (SporeApp(V2).c:771853) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_008ddc80_ghidra(int param_1, undefined1 **param_2, int *param_3, int *param_4, short *param_5)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar6 = 0;
  if ((param_4 == (int *)0x0) || (iVar2 = (**(code **)(*param_4 + 0xc))((void *)(param_4)), iVar2 != 0x34728492)) {
    if ((param_3 == (int *)0x0) && (param_3 = (int *)FUN_008de1a0(), param_3 == (int *)0x0))
    goto LAB_008ddcd4;
    uVar8 = *(undefined4 *)(param_1 + 4);
    pcVar5 = *(code **)(*param_3 + 0x8c);
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 4);
    pcVar5 = *(code **)(*param_4 + 0x60);
  }
  iVar6 = (*pcVar5)(uVar8);
LAB_008ddcd4: ;
  puStack_20 = &_Src_01667bac;
  puStack_1c = (undefined2 *)&_Src_01667bac;
  puStack_18 = &DAT_01667bae;
  if (iVar6 == 0) {
    pwVar7 = L"0x%08x!0x%08x.0x%08x";
  }
  else {
    pwVar7 = L"0x%08x!0x%08x.%ls";
  }
  FUN_0041e050(&puStack_20,pwVar7);
  if (param_5 == (short *)0x0) {
    if (&puStack_20 != param_2) {
      FUN_00423650(param_2,puStack_20,puStack_1c);
    }
  }
  else {
    sVar1 = *param_5;
    psVar3 = param_5;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(param_2,param_5,param_5 + ((int)psVar3 - (int)param_5 >> 1));
    puVar4 = FUN_006309e0(aiStack_10,(short *)&DAT_013fe614,(int *)&puStack_20);
    FUN_00429580(param_2,(undefined2 *)*puVar4,(undefined2 *)puVar4[1]);
    if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
      FUN_00f47380(aiStack_10[0]);
    }
  }
  if ((2 < (int)((int)puStack_18 - (int)puStack_20 & 0xfffffffeU)) &&
     (puStack_20 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_20);
  }
  return;
}
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef aiStack_10
#undef iStack_8
