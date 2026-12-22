/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_0093b820 @ 0x0093b820 (SporeApp(V2).c:842889) [frame, regvars, vcall_this]
undefined4 FUN_0093b820(int *param_1, LPCWSTR param_2, uint param_3, UINT param_4)
{
  GHIDRA_FRAME(0x108);
  uint in_EAX;
  uint uVar1;
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FARR(WCHAR, [128], 0x100)
  
  do {
    if (param_3 == 0) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    local_104 = 0x100;
    uVar1 = FUN_0093c950(param_2,param_3,0x10,local_100,&local_104,param_4);
    param_3 = param_3 - uVar1;
    param_2 = param_2 + uVar1;
    in_EAX = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_100,local_104);
  } while ((char)in_EAX != '\0');
  return in_EAX & 0xffffff00;
}
#undef local_104
#undef local_100
