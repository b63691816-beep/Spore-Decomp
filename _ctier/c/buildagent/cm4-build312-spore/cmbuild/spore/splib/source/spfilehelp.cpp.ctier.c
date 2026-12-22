/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006891f0 @ 0x006891f0 (SporeApp(V2).c:358077) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006891f0_ghidra(short *param_1, short *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0120c8a0();
  LPCWSTR pWVar1;
  LPCWSTR pWVar2;
  LPCWSTR pWVar3;
  void *_Src;
  int *piVar4;
  short *psVar5;
  LPCWSTR *ppWVar6;
  uint uVar7;
  int iVar8;
  LPCWSTR pWStack_6c;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
  LPCWSTR pWStack_5c;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
  LPCWSTR pWStack_4c;
  LPCWSTR pWStack_48;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define aiStack_2c GHIDRA_FARR(int, [4], 0x2c)
  LPCWSTR apWStack_1c [2];
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)FUN_006b1f90();
  psVar5 = (short *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  pvStack_3c = (void *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  FUN_00579a90(&pvStack_3c,psVar5);
  _Src = pvStack_3c;
  iVar8 = iStack_38 - (int)pvStack_3c >> 1;
  uStack_4 = 0;
  pWStack_4c = (LPCWSTR)0x0;
  pWStack_48 = (LPCWSTR)0x0;
  iStack_44 = 0;
  FUN_00429760(&pWStack_4c,iVar8 + 1);
  pWVar3 = pWStack_4c;
  memcpy(pWStack_4c,_Src,iVar8 * 2);
  pWStack_48 = pWVar3 + iVar8;
  *pWStack_48 = L'\0';
  GHIDRA_PART(uchar, uStack_4, 0) = 1;
  EnsureExists(pWVar3);
  pWStack_6c = (LPCWSTR)0x0;
  uStack_68 = 0;
  iStack_64 = 0;
  FUN_00579a90(&pWStack_6c,param_2);
  GHIDRA_PART(uchar, uStack_4, 0) = 2;
  ppWVar6 = (LPCWSTR *)FUN_00688f00(aiStack_2c,(int *)&pWStack_4c,(int *)&pWStack_6c);
  GHIDRA_PART(uchar, uStack_4, 0) = 3;
  if (ppWVar6 != &pWStack_6c) {
    FUN_00423650(&pWStack_6c,*ppWVar6,ppWVar6[1]);
  }
  GHIDRA_PART(uchar, uStack_4, 0) = 2;
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    FUN_00f47380(aiStack_2c[0]);
  }
  pWStack_5c = (LPCWSTR)0x0;
  uStack_58 = 0;
  iStack_54 = 0;
  FUN_00579a90(&pWStack_5c,param_1);
  GHIDRA_PART(uchar, uStack_4, 0) = 4;
  ppWVar6 = (LPCWSTR *)FUN_00688f00(aiStack_2c,(int *)&pWStack_4c,(int *)&pWStack_5c);
  GHIDRA_PART(uchar, uStack_4, 0) = 5;
  if (ppWVar6 != &pWStack_5c) {
    FUN_00423650(&pWStack_5c,*ppWVar6,ppWVar6[1]);
  }
  GHIDRA_PART(uchar, uStack_4, 0) = 4;
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    FUN_00f47380(aiStack_2c[0]);
  }
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0;
  FUN_00579a90(aiStack_2c,L".old");
  GHIDRA_PART(uchar, uStack_4, 0) = 6;
  FUN_00688f00(apWStack_1c,(int *)&pWStack_6c,aiStack_2c);
  uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),8);
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    FUN_00f47380(aiStack_2c[0]);
  }
  pWVar1 = pWStack_6c;
  uVar7 = FUN_00931fa0(pWStack_6c);
  if ((char)uVar7 != '\0') {
    FUN_00931ff0(pWVar1,apWStack_1c[0],'\x01');
  }
  pWVar2 = pWStack_5c;
  FUN_00931ff0(pWStack_5c,pWVar1,'\x01');
  uVar7 = FUN_00931fa0(apWStack_1c[0]);
  if ((char)uVar7 != '\0') {
    FUN_00931fd0(apWStack_1c[0]);
  }
  if ((2 < (int)(iStack_14 - (int)apWStack_1c[0] & 0xfffffffeU)) && (apWStack_1c[0] != (LPCWSTR)0x0)
     ) {
    FUN_00f47380((int)apWStack_1c[0]);
  }
  if ((2 < (int)(iStack_54 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar2);
  }
  if ((2 < (int)(iStack_64 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar1);
  }
  if ((2 < (int)(iStack_44 - (int)pWVar3 & 0xfffffffeU)) && (pWVar3 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar3);
  }
  if ((2 < (int)(iStack_34 - (int)pvStack_3c & 0xfffffffeU)) && (pvStack_3c != (void *)0x0)) {
    FUN_00f47380((int)pvStack_3c);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef uStack_68
#undef iStack_64
#undef uStack_58
#undef iStack_54
#undef iStack_44
#undef pvStack_3c
#undef iStack_38
#undef iStack_34
#undef aiStack_2c
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4
