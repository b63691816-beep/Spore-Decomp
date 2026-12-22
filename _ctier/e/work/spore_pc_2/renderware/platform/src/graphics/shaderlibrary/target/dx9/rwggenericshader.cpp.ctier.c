/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_006aba80 @ 0x006aba80 (SporeApp(V2).c:383421) [code_label, frame, regvars]
uint FUN_006aba80(short *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_006abc3f();
  extern uint LAB_0120de30();
  short *psVar1;
  undefined4 uVar2;
  HKEY pHVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined2 *puVar7;
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FVAR(short *, 0x1c)
#define local_18 GHIDRA_FVAR(short *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120de30;
  local_c = ExceptionList;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_4 = 0;
  local_1c = (short *)0x0;
  local_18 = (short *)0x0;
  local_14 = 0;
  ExceptionList = &local_c;
  FUN_00579a90(&local_1c,param_1);
  uVar4 = (int)local_18 - (int)local_1c >> 1;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  psVar1 = local_1c;
  if (uVar4 != 0) {
    for (; psVar1 != local_18; psVar1 = psVar1 + 1) {
      if (*psVar1 == 0x5c) {
        if (psVar1 != local_18) {
          uVar6 = (int)psVar1 - (int)local_1c >> 1;
          goto LAB_006abb00;
        }
        break;
      }
    }
  }
  uVar6 = 0xffffffff;
LAB_006abb00: ;
  puVar5 = &_Src_01667bac;
  puVar7 = &DAT_01667bae;
  if (uVar4 <= uVar6) {
LAB_006abc3f: ;
    uVar4 = local_14 - (int)local_1c & 0xfffffffe;
    if ((2 < (int)uVar4) && (local_1c != (short *)0x0)) {
      uVar4 = FUN_00f47380((int)local_1c);
    }
    if ((2 < (int)((int)puVar7 - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined *)0x0)) {
      uVar4 = FUN_00f47380((int)puVar5);
    }
    ExceptionList = local_c;
    return uVar4 & 0xffffff00;
  }
  FUN_00423650(&local_2c,local_1c,local_1c + uVar6);
  WString_Erase(&local_1c,0,uVar6 + 1);
  uVar2 = IsTracing(&local_2c,(int *)L"HKEY_CLASSES_ROOT");
  if ((char)uVar2 == '\0') {
    uVar2 = IsTracing(&local_2c,(int *)L"HKEY_CURRENT_USER");
    if ((char)uVar2 == '\0') {
      uVar2 = IsTracing(&local_2c,(int *)L"HKEY_LOCAL_MACHINE");
      if ((char)uVar2 == '\0') {
        uVar2 = IsTracing(&local_2c,(int *)L"HKEY_USERS");
        if ((char)uVar2 == '\0') {
          uVar2 = IsTracing(&local_2c,(int *)L"HKEY_CURRENT_CONFIG");
          puVar5 = local_2c;
          puVar7 = local_24;
          if ((char)uVar2 == '\0') goto LAB_006abc3f;
          pHVar3 = (HKEY)0x80000005;
        }
        else {
          pHVar3 = (HKEY)0x80000003;
        }
      }
      else {
        pHVar3 = (HKEY)0x80000002;
      }
    }
    else {
      pHVar3 = (HKEY)0x80000001;
    }
  }
  else {
    pHVar3 = (HKEY)0x80000000;
  }
  psVar1 = local_1c;
  uVar4 = FUN_006ab950(pHVar3,local_1c,param_2);
  if ((2 < (int)(local_14 - (int)psVar1 & 0xfffffffeU)) && (psVar1 != (short *)0x0)) {
    FUN_00f47380((int)psVar1);
  }
  if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (undefined *)0x0)) {
    local_2c = (undefined *)FUN_00f47380((int)local_2c);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_2c >> 8),(char)uVar4);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
