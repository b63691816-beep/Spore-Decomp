/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// anonymousnamespace_cRibbonStaticCommand_Execute @ 0x00adb700 (SporeApp(V2).c:1096153) [frame, vcall_this]
void anonymousnamespace_cRibbonStaticCommand_Execute(void *param_1)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  char *_Src;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *_Dst;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(ulong, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_3c = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (local_3c == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    local_3c[0xc] = 0;
    *local_3c = (int)&PTR_FUN_013eb90c;
    LOCK();
    local_3c[1] = 0;
    UNLOCK();
    *local_3c = (int)&PTR_FUN_013eb844;
    local_3c[0xe] = 0;
    (**(code **)(*local_3c + 4))((void *)(local_3c));
  }
  uVar3 = HasFlag(param_1,"hide");
  if ((char)uVar3 == '\0') {
    local_3c[0xc] = 0x4448b85;
    local_38 = 0;
    local_34 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_38,1,2);
    _Src = (char *)*local_34;
    local_20 = (undefined *)0x0;
    local_1c = (char *)0x0;
    local_18 = (undefined *)0x0;
    pcVar2 = _Src;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    uVar1 = ((int)pcVar4 - (int)_Src) + 1;
    if (uVar1 < 2) {
      _Dst = &_Src_01667bac;
      local_18 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
      local_18 = _Dst + uVar1;
    }
    local_20 = _Dst;
    local_1c = _Dst;
    memcpy(_Dst,_Src,(int)pcVar4 - (int)_Src);
    local_1c = pcVar4 + ((int)_Dst - (int)_Src);
    *local_1c = '\0';
    FUN_0093c6d0(local_10,&local_20);
    local_2c[0] = 0xffffffff;
    local_2c[1] = 0xffffffff;
    local_2c[2] = -1;
    if ((1 < local_38) && (1 < local_38)) {
      FUN_0068d5a0(local_2c,(byte *)local_34[1],0,0);
    }
    local_3c[2] = local_2c[2];
    local_3c[4] = local_2c[0];
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
      FUN_00f47380((int)local_20);
    }
  }
  else {
    local_3c[0xc] = 0x5b70e8b;
  }
  FUN_007e4190(*(void **)(local_30 + 0xc),param_1,local_3c,'\0');
  (**(code **)(*local_3c + 8))((void *)(local_3c));
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8
