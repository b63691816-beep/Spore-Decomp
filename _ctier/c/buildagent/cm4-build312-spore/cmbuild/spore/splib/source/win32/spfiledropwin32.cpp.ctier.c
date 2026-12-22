/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef uint (__fastcall *ci_stream_read_t)(void *self, void *unused_edx,
                                             void *dest, unsigned int size);
typedef undefined4 (__fastcall *ci_stream_seek_t)(void *self, void *unused_edx,
                                                   uint offset, int origin);

// FUN_006bb830 @ 0x006bb830 (SporeApp(V2).c:396324) [regvars, vcall_this_explicit]
undefined4 FUN_006bb830(int *param_1, byte *param_2, undefined4 *param_3)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  bVar1 = FID_conflict_operator__(param_2,&DAT_014dd514);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = FID_conflict_operator__(param_2,&DAT_014dd504);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  (**(code **)(*param_1 + 4))(param_1);
  *(int **)param_2 = param_1;
  return 0;
}

// FUN_006bb8b0 @ 0x006bb8b0 (SporeApp(V2).c:396357) [vcall_this]
LONG FUN_006bb8b0(int *param_1)
{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x1c))((void *)(param_1), 1);
    }
    LVar1 = 0;
  }
  return LVar1;
}

// FUN_006bbb10 @ 0x006bbb10 (SporeApp(V2).c:396443)
void FUN_006bbb10(HWND param_1, LPUNKNOWN param_2)
{
  RevokeDragDrop(param_1);
  CoLockObjectExternal(param_2,0,1);
  (*param_2->lpVtbl->Release)(param_2);
                    // WARNING: Could not recover jumptable at 0x006bbb34. Too many branches
                    // WARNING: Treating indirect jump as call
  OleUninitialize();
  return;
}
