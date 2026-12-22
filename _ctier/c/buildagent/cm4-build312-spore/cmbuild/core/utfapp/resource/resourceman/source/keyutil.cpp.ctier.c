/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_0065dd30 @ 0x0065dd30 (SporeApp(V2).c:325603) [ci_lift, code_label, frame, regvars, reloc_const_scaled, unknown_ret, vcall_this]
undefined4 FUN_0065dd30_ghidra(wint_t *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0065d410();
  wint_t wVar1;
  short sVar2;
  wint_t *pwVar3;
  short *psVar4;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  wint_t *pwVar10;
  uint uVar11;
  int unaff_ESI;
  int iVar12;
  longlong lVar13;
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  short *psVar5;
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_006214c0(0x55192fa,&local_10);
  pwVar3 = param_1;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != 0);
  for (pwVar10 = param_1;
      (pwVar10 != param_1 + ((int)pwVar3 - (int)(param_1 + 1) >> 1) && (*pwVar10 != 0x2e));
      pwVar10 = pwVar10 + 1) {
  }
  iVar12 = 0;
  uVar11 = (int)pwVar10 - (int)param_1 >> 1;
  pwVar3 = param_1;
  uVar6 = uVar11;
  while (3 < uVar6) {
    FUN_00429580(&local_10,pwVar3,pwVar3 + 3);
    psVar4 = (short *)&_Source_013fa030;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_00429580(&local_10,(undefined2 *)&_Source_013fa030,
                 (undefined2 *)(&_Source_013fa030 + ((int)(psVar5 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
    iVar12 = iVar12 + 3;
    pwVar3 = pwVar3 + 3;
    uVar6 = uVar11 - iVar12;
  }
  FUN_00429580(&local_10,param_1,param_1 + uVar11);
  sVar2 = *(short *)PTR_DAT_0152694c;
  psVar4 = (short *)PTR_DAT_0152694c;
  while (sVar2 != 0) {
    psVar4 = psVar4 + 1;
    sVar2 = *psVar4;
  }
  FUN_00429580(&local_10,(undefined2 *)PTR_DAT_0152694c,
               (undefined2 *)(PTR_DAT_0152694c + ((int)psVar4 - (int)PTR_DAT_0152694c >> 1) * 2));
  lVar13 = FUN_0092d710(param_1,(undefined4 *)0x0,10);
  uVar7 = wcstoul((wchar_t *)(param_1 + uVar11 + 1),(wchar_t **)0x0,10);
  piVar8 = (int *)DoAllocateBuckets_e68c90(0x20,"Sporepedia",0);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8[1] = (int)&PTR_FUN_013ec458;
    piVar8[2] = 0;
    piVar8[4] = (int)lVar13;
    *piVar8 = (int)&PTR_FUN_013fff3c;
    piVar8[1] = (int)&PTR_LAB_013fff2c;
    piVar8[5] = (int)((ulonglong)lVar13 >> 0x20);
    piVar8[6] = uVar7;
    piVar8[7] = 0;
  }
  (**(code **)(*piVar8 + 4))((void *)(piVar8));
  piVar9 = (int *)FUN_008fe480();
  iVar12 = 0;
  (**(code **)(*piVar9 + 4))((void *)(piVar9), local_14,local_10,&LAB_0065d410,piVar8,0);
  if ((2 < (int)(unaff_ESI - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_008de0c0 @ 0x008de0c0 (SporeApp(V2).c:772071) [code_label]
uint FUN_008de0c0(wchar_t *param_1, ulong *param_2)
{
  extern uint LAB_008de192();
  wchar_t wVar1;
  wchar_t *pwVar2;
  ulong *puVar3;
  ulong uVar4;
  longlong lVar5;
  
  uVar4 = wcstoul(param_1,&param_1,0x10);
  puVar3 = param_2;
  param_2[1] = uVar4;
  if (*param_1 == L':') {
    uVar4 = wcstoul(param_1 + 1,&param_1,0x10);
    puVar3[2] = uVar4;
    if (*param_1 == L':') {
      lVar5 = FUN_0092d710((wint_t *)(param_1 + 1),&param_1,0x10);
      pwVar2 = param_1;
      uVar4 = (ulong)lVar5;
      if (*param_1 == L'\0') {
LAB_008de192: ;
        *puVar3 = uVar4;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      if (((*param_1 != L'\'') || ((int)((ulonglong)lVar5 >> 0x20) != 0)) ||
         (uVar4 = wcstoul(param_1 + 1,&param_1,0x10),
         ((int)param_1 - (int)pwVar2 & 0xfffffffeU) == 0x12)) {
        wVar1 = *param_1;
        param_1 = (wchar_t *)(uint)(ushort)wVar1;
        if ((wVar1 == L'\0') || (wVar1 == L' ')) goto LAB_008de192;
      }
      return (uint)param_1 & 0xffffff00;
    }
  }
  return (uint)param_1 & 0xffffff00;
}
