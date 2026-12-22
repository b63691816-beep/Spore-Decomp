/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006baec0 @ 0x006baec0 (SporeApp(V2).c:395780) [code_label, frame, regvars, reloc_const_scaled]
undefined4 FUN_006baec0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined2 *puVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  LPCWSTR pWVar6;
#define local_1c GHIDRA_FVAR(LPCWSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  pWVar6 = (LPCWSTR)&_Src_01667bac;
  local_1c = (LPCWSTR)&_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar3 = FUN_009322b0((LPCWSTR)*param_1);
  cVar2 = (char)uVar3;
  puVar1 = &DAT_01667bae;
  while( true ) {
    if (cVar2 != '\0') {
      if ((2 < (int)((int)puVar1 - (int)pWVar6 & 0xfffffffeU)) && (pWVar6 != (LPCWSTR)0x0)) {
        uVar3 = FUN_00f47380((int)pWVar6);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    psVar4 = (short *)&DAT_01409f64;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_005f7da0(&local_1c,pWVar6,&DAT_01409f64,
                 (uint)(&DAT_01409f64 + ((int)(psVar5 + -(int)(((uint)GIMG(0x1409f64) - 0x2u) / 2u)) >> 1) * 2));
    pWVar6 = local_1c;
    uVar3 = FUN_009322b0(local_1c);
    if ((char)uVar3 == '\0') break;
    psVar4 = (short *)&DAT_01409f64;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_005f7da0(param_1,(void *)*param_1,&DAT_01409f64,
                 (uint)(&DAT_01409f64 + ((int)(psVar5 + -(int)(((uint)GIMG(0x1409f64) - 0x2u) / 2u)) >> 1) * 2));
    uVar3 = FUN_009322b0((LPCWSTR)*param_1);
    cVar2 = (char)uVar3;
    puVar1 = local_14;
  }
  uVar3 = (int)local_14 - (int)pWVar6 & 0xfffffffe;
  if ((2 < (int)uVar3) && (pWVar6 != (LPCWSTR)0x0)) {
    uVar3 = FUN_00f47380((int)pWVar6);
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006baff0 @ 0x006baff0 (SporeApp(V2).c:395846) [ci_lift, code_label, frame, regvars]
void FUN_006baff0_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  UINT uType;
#define local_1c GHIDRA_FVAR(LPCSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  uType = 0x52000;
  if (param_3 == 0) {
    uType = 0x52040;
  }
  else if (param_3 == 1) {
    uType = 0x52030;
  }
  else if (param_3 == 2) {
    uType = 0x52010;
  }
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00472fe0(&local_1c,"%s [%d]");
  MessageBoxA((HWND)0x0,local_1c,"Alert",uType);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (LPCSTR)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
