/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_movie_MovieTimer_MovieTimer @ 0x00fcc0b0 (SporeApp(V2).c:1873169) [vcall_this]
undefined4 * rw_movie_MovieTimer_MovieTimer(void *this, int *param_1)
{
  void *this_00;
  undefined4 *puVar1;
  
  *(int **)this = param_1;
  this_00 = (void *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x28,"Stopwatch object",1,4,0);
  *(void **)((int)this + 4) = this_00;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_011e82d0(this_00,4,'\0');
    *(undefined4 **)((int)this + 4) = puVar1;
    *(undefined4 *)((int)this + 8) = 0;
    return this;
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// rw_movie_MovieTimer_MovieTimer_51a060 @ 0x00fcc100 (SporeApp(V2).c:1873191) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieTimer_MovieTimer_51a060_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(0);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[1],0);
    param_1[1] = 0;
  }
  return;
}
