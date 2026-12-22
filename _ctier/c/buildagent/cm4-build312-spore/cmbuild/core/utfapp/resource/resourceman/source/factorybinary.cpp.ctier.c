/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// EA_ResourceMan_FactoryBinary_WriteResource @ 0x008ddf70 (SporeApp(V2).c:772007) [vcall_this]
uint EA_ResourceMan_FactoryBinary_WriteResource(int param_1, int *param_2)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar2 = (**(code **)(*piVar1 + 0x38))
                        ((void *)(piVar1), *(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
      return uVar2;
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_008ddff0 @ 0x008ddff0 (SporeApp(V2).c:772042)
void FUN_008ddff0(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_Reference_01436a00;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}
