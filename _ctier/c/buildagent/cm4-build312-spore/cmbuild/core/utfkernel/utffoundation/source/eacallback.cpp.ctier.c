/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00929f80 @ 0x00929f80 (SporeApp(V2).c:828154) [frame]
undefined4 * FUN_00929f80(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_4 = (undefined1)param_4_;
#define local_14 GHIDRA_FARR(char, [20], 0x14)
  
  *(undefined ***)this = &PTR_FUN_0143e344;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined1 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x25) = param_4;
  FUN_00936090((void *)((int)this + 0x28),-1);
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  sym_0Mutex((void *)((int)this + 0x40),(char *)0x0,'\x01');
  *(undefined4 *)((int)this + 0x70) = 0;
  FUN_00929ef0((void *)((int)this + 4),0x20);
  FUN_00921e00(local_14,1,(char *)0x0);
  EA_Thread_Mutex_Init((void *)((int)this + 0x40),local_14);
  *(undefined1 *)((int)this + 0x24) = 1;
  return this;
}
#undef local_14

// FUN_0092a020 @ 0x0092a020 (SporeApp(V2).c:828186) [regvars]
#undef DAT_01668eec
#undef DAT_01668ef0
#undef DAT_01668ef4
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
#define DAT_01668ef4 (*(DWORD * *)GIMG(0x1668ef4))
undefined4 FUN_0092a020(void)
{
  undefined4 in_EAX;
  void *pvVar1;
  
  if (DAT_01668ef4 == (DWORD *)0x0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x18,"CallbackSystem/Stopwatch",0);
    if (pvVar1 == (void *)0x0) {
      DAT_01668ef4 = (DWORD *)0x0;
    }
    else {
      DAT_01668ef4 = FUN_0093a560(pvVar1,4,'\x01');
    }
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x78,"CallbackSystem/CallbackProcessor",0);
    if (pvVar1 == (void *)0x0) {
      DAT_01668ef0 = (undefined4 *)0x0;
    }
    else {
      DAT_01668ef0 = FUN_00929f80(pvVar1,&DAT_01668ef8,&DAT_01668efc,DAT_01668ef4,1);
    }
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x78,"CallbackSystem/CallbackProcessor",0);
    if (pvVar1 != (void *)0x0) {
      DAT_01668eec = FUN_00929f80(pvVar1,&DAT_01668ef8,&DAT_01668efc,DAT_01668ef4,0);
      return CONCAT31((int3)((uint)DAT_01668eec >> 8),1);
    }
    DAT_01668eec = (undefined4 *)0x0;
    in_EAX = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_01668eec
#undef DAT_01668ef0
#undef DAT_01668ef4
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))
#define DAT_01668ef4 (*(int *)GIMG(0x1668ef4))
