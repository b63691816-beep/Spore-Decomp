/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b33c30 @ 0x00b33c30 (SporeApp(V2).c:1151475)
#undef PTR_u___F__p_01569488
#define PTR_u___F__p_01569488 (*(undefined4 *)GIMG(0x1569488))
void FUN_00b33c30(double param_1, wchar_t *param_2, uint param_3)
{
  FUN_008822e0(param_1,param_2,param_3,(int)PTR_u___F__p_01569488,(int *)&DAT_0146055c);
  return;
}
#undef PTR_u___F__p_01569488

// FUN_00b37210 @ 0x00b37210 (SporeApp(V2).c:1153317) [frame, vcall_this]
void FUN_00b37210(void *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *_Dst;
  int *piVar5;
  undefined **ppuVar6;
  char *pcVar7;
  undefined *puVar8;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  iVar2 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (1 < iVar2) {
    pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar3 + (int)(pcVar4 + (-(int)pcVar3 - (int)(pcVar3 + 1)));
    if (pcVar7 + 1 < (char *)0x2) {
      _Dst = &_Src_01667bac;
      local_8 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)(pcVar7 + 1),"Simulator",0);
      local_8 = pcVar7 + 1 + (int)_Dst;
    }
    local_10 = _Dst;
    memcpy(_Dst,pcVar3,(size_t)pcVar7);
    local_c = pcVar3 + (int)(pcVar4 + (-(int)pcVar3 - (int)(pcVar3 + 1))) + (int)_Dst;
    *local_c = '\0';
    cVar1 = FUN_00555020((int *)&local_10,"dump");
    if (cVar1 != '\0') {
      piVar5 = (int *)FUN_00b3d240();
      (**(code **)(*piVar5 + 0x78))((void *)(piVar5));
    }
    cVar1 = FUN_00555020((int *)&local_10,"views");
    if ((cVar1 != '\0') && (2 < iVar2)) {
      pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
      pcVar4 = pcVar3;
      do {
        pcVar7 = pcVar4;
        pcVar4 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      FUN_00454cb0(&local_10,pcVar3,pcVar7);
      puVar8 = (undefined *)0xffffffff;
      cVar1 = FUN_00555020((int *)&local_10,"off");
      if (cVar1 != '\0') {
        if (3 < iVar2) {
          ppuVar6 = (undefined **)EA_ArgScript_cArguments_operator(param_1,3);
          puVar8 = FUN_00b214e0(ppuVar6);
        }
        piVar5 = (int *)FUN_00b3d240();
        (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), puVar8,0);
      }
      cVar1 = FUN_00555020((int *)&local_10,"on");
      _Dst = local_10;
      if (cVar1 != '\0') {
        if (3 < iVar2) {
          ppuVar6 = (undefined **)EA_ArgScript_cArguments_operator(param_1,3);
          puVar8 = FUN_00b214e0(ppuVar6);
        }
        piVar5 = (int *)FUN_00b3d240();
        (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), puVar8,1);
        _Dst = local_10;
      }
    }
    cVar1 = FUN_00555020((int *)&local_10,"updates");
    if ((cVar1 != '\0') && (2 < iVar2)) {
      pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
      pcVar4 = pcVar3;
      do {
        pcVar7 = pcVar4;
        pcVar4 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      FUN_00454cb0(&local_10,pcVar3,pcVar7);
      cVar1 = FUN_00555020((int *)&local_10,"off");
      param_1 = (void *)(uint)(cVar1 == '\0');
      piVar5 = (int *)FUN_00b3d240();
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), param_1);
      _Dst = local_10;
    }
    if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
