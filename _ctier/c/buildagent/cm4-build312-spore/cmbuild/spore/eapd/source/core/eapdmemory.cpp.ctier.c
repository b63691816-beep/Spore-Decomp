/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// getbytes @ 0x00a49610 (SporeApp(V2).c:1012827) [vcall_this]
void * getbytes(size_t param_1, undefined4 param_2)
{
  int *piVar1;
  void *_Dst;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  piVar1 = (int *)GetAllocator_3e5830();
  _Dst = (void *)(**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,param_2);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,param_1);
  }
  return _Dst;
}

// FUN_00a49650 @ 0x00a49650 (SporeApp(V2).c:1012846) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a49650_ghidra(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)GetAllocator_3e5830();
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_Audio_Eapd_resizebytes @ 0x00a49670 (SporeApp(V2).c:1012858) [ci_lift, regvars, vcall_this]
void * EA_Audio_Eapd_resizebytes_ghidra(void *param_1, uint param_2, uint param_3, undefined4 param_4)
{
  int *piVar1;
  void *_Dst;
  void *unaff_EBX;
  uint _Size;
  
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == param_2) {
    return param_1;
  }
  _Size = param_3;
  if (param_3 == 0) {
    _Size = 1;
  }
  piVar1 = (int *)GetAllocator_3e5830();
  _Dst = (void *)(**(code **)(*piVar1 + 4))((void *)(piVar1), _Size,param_4);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
    if (_Dst != (void *)0x0) {
      if (param_2 < param_3) {
        memcpy(_Dst,unaff_EBX,param_2);
        memset((void *)((int)_Dst + param_2),0,param_3 - param_2);
      }
      else {
        memcpy(_Dst,unaff_EBX,param_3);
      }
      piVar1 = (int *)GetAllocator_3e5830();
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), unaff_EBX);
    }
  }
  return _Dst;
}
