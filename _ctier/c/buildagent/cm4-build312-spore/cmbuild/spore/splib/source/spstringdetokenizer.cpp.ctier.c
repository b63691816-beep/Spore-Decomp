/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b5870 @ 0x006b5870 (SporeApp(V2).c:391948)
void FUN_006b5870(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_01409b74;
  return;
}

// FUN_006b5bd0 @ 0x006b5bd0 (SporeApp(V2).c:392140) [ci_lift, vcall_this]
void FUN_006b5bd0_ghidra(void *this, short *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  undefined4 *this_00;
  short **ppsVar4;
  undefined2 *puVar5;
  
  this_00 = param_2;
  psVar3 = param_1;
  puVar5 = (undefined2 *)*param_2;
  if (puVar5 != (undefined2 *)param_2[1]) {
    *puVar5 = 0;
    puVar5 = (undefined2 *)*param_2;
    param_2[1] = puVar5;
  }
  psVar1 = param_1 + 1;
  do {
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (sVar2 != 0);
  param_1 = (short *)((int)param_1 - (int)psVar1 >> 1);
  param_2 = (undefined4 *)(param_2[1] - (int)puVar5 >> 1);
  ppsVar4 = (short **)&param_2;
  if (param_2 <= param_1) {
    ppsVar4 = &param_1;
  }
  if ((uint)(this_00[2] - (int)puVar5 >> 1) < (int)*ppsVar4 + 1U) {
    FUN_0042f360(this_00,(int)*ppsVar4 + 1U);
  }
  (**(code **)(*(int *)this + 0x38))((void *)(this), psVar3,this_00,0,0);
  return;
}

// FUN_006b5d20 @ 0x006b5d20 (SporeApp(V2).c:392224) [code_label, frame, regvars, vcall_this]
undefined1 FUN_006b5d20(void *this, wchar_t *param_1, void *param_2, uint *param_3, uint param_4)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120e730();
  wchar_t wVar1;
  bool bVar2;
  void **ppvVar3;
  char cVar4;
  wchar_t *pwVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
#define local_75 GHIDRA_FVAR(undefined1, 0x75)
#define local_70 GHIDRA_FVAR(undefined2 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined2 *, 0x68)
#define local_60 GHIDRA_FVAR(ushort *, 0x60)
#define local_5c GHIDRA_FVAR(ushort *, 0x5c)
#define local_58 GHIDRA_FVAR(void **, 0x58)
#define local_50 GHIDRA_FVAR(ushort *, 0x50)
#define local_4c GHIDRA_FARR(ushort, [32], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e730;
  local_c = ExceptionList;
  local_60 = local_4c;
  local_58 = &local_c;
  local_75 = 1;
  bVar2 = false;
  local_4c[0] = 0;
  local_70 = (undefined2 *)&_Src_01667bac;
  local_6c = (undefined2 *)&_Src_01667bac;
  local_68 = &DAT_01667bae;
  local_4 = 1;
  ExceptionList = &local_c;
  ppvVar3 = &local_c;
  local_5c = local_60;
  local_50 = local_60;
  if (*param_1 != L'\0') {
    do {
      pwVar5 = wcschr(param_1,L'~');
      if (bVar2) {
        if (pwVar5 == (wchar_t *)0x0) break;
        if (pwVar5 == param_1) {
          FUN_004f6510(param_2,0x7e);
          param_1 = pwVar5 + 1;
          bVar2 = false;
        }
        else {
          FUN_00678ee0(&local_60,param_1,(int *)(param_1 + ((int)pwVar5 - (int)param_1 >> 1)));
          if (local_70 != local_6c) {
            *local_70 = 0;
            local_6c = local_70;
          }
          if (param_3 != (uint *)0x0) {
            uVar6 = EA_Hash_FNV1_String16(local_60,0x811c9dc5,1);
            uVar7 = 0;
            puVar8 = param_3;
            if (param_4 != 0) {
              do {
                if (uVar6 == *puVar8) {
                  if ((undefined2 **)(puVar8 + 1) != &local_70) {
                    FUN_00423650(&local_70,(undefined2 *)puVar8[1],(undefined2 *)puVar8[2]);
                  }
                  cVar4 = '\x01';
                  goto LAB_006b5e64;
                }
                uVar7 = uVar7 + 1;
                puVar8 = puVar8 + 5;
              } while (uVar7 < param_4);
            }
          }
          cVar4 = (**(code **)(*(int *)this + 0x3c))((void *)(this), local_60,&local_70);
LAB_006b5e64: ;
          FUN_00429580(param_2,local_70,local_6c);
          if (cVar4 == '\0') break;
          bVar2 = false;
          param_1 = pwVar5 + 1;
        }
      }
      else if (pwVar5 == (wchar_t *)0x0) {
        wVar1 = *param_1;
        pwVar5 = param_1;
        while (wVar1 != L'\0') {
          pwVar5 = pwVar5 + 1;
          wVar1 = *pwVar5;
        }
        FUN_00429580(param_2,param_1,param_1 + ((int)pwVar5 - (int)param_1 >> 1));
        pwVar5 = param_1;
        do {
          wVar1 = *pwVar5;
          pwVar5 = pwVar5 + 1;
        } while (wVar1 != L'\0');
        param_1 = param_1 + ((int)pwVar5 - (int)(param_1 + 1) >> 1);
      }
      else {
        FUN_00429580(param_2,param_1,param_1 + ((int)pwVar5 - (int)param_1 >> 1));
        param_1 = pwVar5 + 1;
        bVar2 = true;
      }
    } while (*param_1 != L'\0');
    ppvVar3 = ExceptionList;
    if (bVar2) {
      local_75 = 0;
    }
  }
  ExceptionList = ppvVar3;
  if ((2 < (int)((int)local_68 - (int)local_70 & 0xfffffffeU)) && (local_70 != (undefined2 *)0x0)) {
    FUN_00f47380((int)local_70);
  }
  if (((2 < (int)((int)local_58 - (int)local_60 & 0xfffffffeU)) && (local_60 != (ushort *)0x0)) &&
     (local_60 != local_50)) {
    FUN_00f47380((int)local_60);
  }
  ExceptionList = local_c;
  return local_75;
}
#undef local_75
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b6000 @ 0x006b6000 (SporeApp(V2).c:392383) [code_label, frame, regvars, vcall_this]
void FUN_006b6000(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120e688();
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = param_1;
  FUN_005c2170(param_1 + 2,(int *)param_1[2],(int *)param_1[3]);
  local_10 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  local_4 = 0;
  FUN_006b5f80(param_1 + 2,(int *)&local_10);
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))((void *)(local_10));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b6490 @ 0x006b6490 (SporeApp(V2).c:392413) [code_label, partial_var, regvars]
int * FUN_006b6490(int *param_1)
{
  extern uint LAB_005e93a0();
  extern uint LAB_0120e789();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e789;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = (int)&PTR_FUN_01400f40;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_4 = 1;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 7,0x10,4,(_func_void_void_ptr *)&LAB_005e93a0,FUN_00933960);
  local_4 = CONCAT31(uStack_3,2);
  FUN_006b58c0(param_1 + 2,10);
  FUN_006b6000(param_1);
  ExceptionList = local_c;
  return param_1;
}
