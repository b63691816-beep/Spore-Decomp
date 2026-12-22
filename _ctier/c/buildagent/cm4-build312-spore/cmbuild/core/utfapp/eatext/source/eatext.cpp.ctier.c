/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GetAllocator_083300 @ 0x008859d0 (SporeApp(V2).c:709250)
undefined4 GetAllocator_083300(void)
{
  return DAT_016514ec;
}

// GetFontServer @ 0x00885a60 (SporeApp(V2).c:709309) [vcall_this]
#undef DAT_016514ec
#define DAT_016514ec (*(int * *)GIMG(0x16514ec))
int * GetFontServer(int param_1_)
{
  char param_1 = (char)param_1_;
  void *this;
  
  if ((DAT_016514d8 == (int *)0x0) && (param_1 != '\0')) {
    if (DAT_016514dc == (int *)0x0) {
      if (DAT_016514ec == (int *)0x0) {
        DAT_016514ec = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
      }
      this = (void *)(**(code **)(*DAT_016514ec + 4))((void *)(DAT_016514ec), 0x2fd0,"EAText/FontServer",0,8,0);
      if (this == (void *)0x0) {
        DAT_016514dc = (int *)0x0;
      }
      else {
        DAT_016514dc = EA_Text_FontServer_FontServer(this,0);
      }
    }
    DAT_016514d8 = DAT_016514dc;
    (**(code **)(*DAT_016514dc + 4))((void *)(DAT_016514dc));
  }
  return DAT_016514d8;
}
#undef DAT_016514ec
#define DAT_016514ec (*(undefined4 *)GIMG(0x16514ec))

// FUN_00885af0 @ 0x00885af0 (SporeApp(V2).c:709346)
#undef DAT_016514e4
#define DAT_016514e4 (*(undefined * *)GIMG(0x16514e4))
undefined4 FUN_00885af0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_016514e4;
  DAT_016514e4 = param_1;
  return uVar1;
}
#undef DAT_016514e4
#define DAT_016514e4 (*(undefined4 *)GIMG(0x16514e4))

// FUN_00885b00 @ 0x00885b00 (SporeApp(V2).c:709358) [vcall_this]
#undef DAT_016514ec
#define DAT_016514ec (*(int * *)GIMG(0x16514ec))
int * FUN_00885b00(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_016514d8;
  if (param_1 != DAT_016514d8) {
    DAT_016514d8 = param_1;
    if ((piVar3 == DAT_016514dc) && (DAT_016514dc != (int *)0x0)) {
      (**(code **)(*DAT_016514dc + 0xc))((void *)(DAT_016514dc));
      piVar2 = DAT_016514ec;
      piVar1 = DAT_016514dc;
      if (DAT_016514dc != (int *)0x0) {
        (**(code **)*DAT_016514dc)((void *)(DAT_016514dc), 0);
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2), piVar1,0);
      }
      DAT_016514dc = (int *)0x0;
    }
  }
  return piVar3;
}
#undef DAT_016514ec
#define DAT_016514ec (*(undefined4 *)GIMG(0x16514ec))

// FUN_00885bd0 @ 0x00885bd0 (SporeApp(V2).c:709410) [ci_lift, code_label, unknown_ret]
#undef DAT_016514e4
#undef _DAT_01651990
#define DAT_016514e4 (*(undefined * *)GIMG(0x16514e4))
#define _DAT_01651990 (*(undefined4 *)GIMG(0x1651990))
undefined4 FUN_00885bd0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_013c0b80();
  if ((DAT_016514e4 == (undefined *)0x0) && (param_1 != '\0')) {
    if ((_DAT_01651990 & 1) == 0) {
      _DAT_01651990 = _DAT_01651990 | 1;
      FUN_00894be0(&DAT_01651870,0);
      _atexit((_func_4879 *)&LAB_013c0b80);
    }
    DAT_016514e4 = &DAT_01651870;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016514e4
#undef _DAT_01651990
#define DAT_016514e4 (*(undefined4 *)GIMG(0x16514e4))
