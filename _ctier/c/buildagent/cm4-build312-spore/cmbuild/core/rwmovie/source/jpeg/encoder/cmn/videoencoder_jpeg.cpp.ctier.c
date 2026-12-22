/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009879d0 @ 0x009879d0 (SporeApp(V2).c:887526)
void FUN_009879d0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x24) = param_1;
  return;
}

// rw_movie_VideoEncoder_Jpeg_Init @ 0x00fcda60 (SporeApp(V2).c:1874183) [vcall_this]
void rw_movie_VideoEncoder_Jpeg_Init(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0x28) * *(int *)((int)this + 0x24) * 2 + 0x100;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int **)((int)this + 4) = param_1;
  uVar2 = (**(code **)(*param_1 + 8))((void *)(param_1), iVar1,"JPEG Encode Buffer",1);
  *(undefined4 *)((int)this + 0x18) = uVar2;
  return;
}

// rw_movie_VideoEncoder_Jpeg_Shutdown @ 0x00fcdaa0 (SporeApp(V2).c:1874199) [vcall_this]
void rw_movie_VideoEncoder_Jpeg_Shutdown(int param_1)
{
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), *(int *)(param_1 + 0x18),0);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

// FUN_00fcdc10 @ 0x00fcdc10 (SporeApp(V2).c:1874272)
void FUN_00fcdc10(void *param_1, size_t param_2, int param_3)
{
  if (param_3 != 0) {
    memcpy((void *)(*(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x20)),param_1,param_2);
    *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + param_2;
  }
  return;
}

// rw_movie_VideoEncoder_Jpeg_GetBitsPerSecond @ 0x00fcdc60 (SporeApp(V2).c:1874284) [ci_lift, vcall_unknown_this]
undefined4 rw_movie_VideoEncoder_Jpeg_GetBitsPerSecond_ghidra(int param_1)
{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))
              ("VideoEncoder_Jpeg: Cannot invoke GetBytesPerSecond.  Use GetQuality instead.",
               *(undefined4 *)(param_1 + 0x14));
  }
  return *(undefined4 *)(param_1 + 0x30);
}
