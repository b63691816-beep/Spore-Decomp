/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0091e040 @ 0x0091e040 (SporeApp(V2).c:817853)
void FUN_0091e040(void *this, wchar_t *param_1)
{
  wcsncpy((wchar_t *)((int)this + 0x4c),param_1,0xff);
  *(undefined2 *)((int)this + 0x248) = 0;
  FUN_0092fe00((wchar_t *)((int)this + 0x4c),-1);
  return;
}

// EA_Debug_ExceptionHandler_NotifyClients @ 0x0091e3b0 (SporeApp(V2).c:818004) [ci_lift, vcall_unknown_this]
void EA_Debug_ExceptionHandler_NotifyClients_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)((int)this + 0x30); puVar1 != (undefined4 *)((int)this + 0x30);
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 4))(this,param_1);
  }
  return;
}

// FUN_0091e810 @ 0x0091e810 (SporeApp(V2).c:818186)
int * FUN_0091e810(int *param_1)
{
  int *piVar1;
  void *_Dst;
  void *pvVar2;
  undefined4 *puVar3;
  
  *param_1 = 0;
  piVar1 = param_1 + 7;
  param_1[5] = (int)piVar1;
  param_1[2] = (int)piVar1;
  param_1[1] = (int)piVar1;
  param_1[3] = (int)(param_1 + 0xb);
  *(undefined1 *)(param_1 + 0xb) = 0;
  piVar1 = param_1 + 0xc;
  *piVar1 = (int)piVar1;
  param_1[0xd] = (int)piVar1;
  param_1[0xf] = (int)&_Src_01667bac;
  param_1[0x10] = (int)&_Src_01667bac;
  param_1[0x11] = (int)&DAT_01667bad;
  *(undefined2 *)(param_1 + 0x13) = 0;
  pvVar2 = (void *)param_1[2];
  _Dst = (void *)param_1[1];
  memcpy(_Dst,pvVar2,0);
  param_1[2] = param_1[2] + ((int)pvVar2 - (int)_Dst >> 2) * -4;
  if (*param_1 == 0) {
    pvVar2 = (void *)DoAllocateBuckets_e68c90(0x88,"ExceptionHandlerWin32",0);
    if (pvVar2 != (void *)0x0) {
      puVar3 = FUN_0091e770(pvVar2,param_1);
      *param_1 = (int)puVar3;
      EA_Debug_ExceptionHandler_NotifyClients(param_1,2);
      return param_1;
    }
    *param_1 = 0;
    EA_Debug_ExceptionHandler_NotifyClients(param_1,2);
  }
  return param_1;
}

// FUN_0091e8d0 @ 0x0091e8d0 (SporeApp(V2).c:818228)
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined4 *)GIMG(0x1667b7c))
void FUN_0091e8d0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if ((*param_1 != 0) && ((char)param_1[0xb] == '\0')) {
    EA_Debug_ExceptionHandler_NotifyClients(param_1,3);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      DAT_01667b7c = 0;
      if (*(char *)(iVar1 + 8) != '\0') {
        *(undefined1 *)(iVar1 + 8) = 0;
        SetUnhandledExceptionFilter(*(LPTOP_LEVEL_EXCEPTION_FILTER *)(iVar1 + 0x20));
        *(undefined4 *)(iVar1 + 0x20) = 0;
      }
      FUN_00f47380(iVar1);
    }
    *param_1 = 0;
  }
  iVar1 = param_1[0xf];
  if ((1 < param_1[0x11] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)param_1[0xc];
  while (piVar3 != param_1 + 0xc) {
    piVar2 = (int *)*piVar3;
    FUN_00f47380((int)piVar3);
    piVar3 = piVar2;
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (iVar1 != param_1[5])) {
    FUN_00f47380(iVar1);
  }
  return;
}
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined * *)GIMG(0x1667b7c))
