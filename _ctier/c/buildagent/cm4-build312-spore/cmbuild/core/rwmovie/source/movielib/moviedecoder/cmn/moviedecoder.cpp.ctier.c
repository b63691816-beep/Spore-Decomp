/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_movie_MovieDecoder_MovieDecoder @ 0x00fc90e0 (SporeApp(V2).c:1870978) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * rw_movie_MovieDecoder_MovieDecoder_ghidra(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *this_00;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  uVar6 = 0x10;
  *(int **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  iVar1 = *param_1;
  uVar5 = 1;
  pcVar4 = "mVideoDecodeThreadMem";
  uVar2 = EA_Thread_ThreadFactory_GetThreadSize();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x28) = puVar3;
  puVar3 = EA_Thread_ThreadFactory_ConstructThread(puVar3);
  uVar7 = 0;
  uVar6 = 0x10;
  uVar5 = 1;
  *(undefined4 **)((int)this + 0x24) = puVar3;
  iVar1 = **(int **)this;
  pcVar4 = "mEmptyVideoRenderablesSemaphoreMem";
  uVar2 = EA_Thread_SemaphoreFactory_GetSemaphoreSize();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x30) = puVar3;
  puVar3 = EA_Thread_SemaphoreFactory_ConstructSemaphore(puVar3);
  *(undefined4 **)((int)this + 0x2c) = puVar3;
  this_00 = (void *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x50,"VideoRenderableManager object",1,4,0);
  *(void **)((int)this + 0x34) = this_00;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = rw_movie_VideoRenderableManager_VideoRenderableManager(this_00,*(int **)this);
  }
  *(undefined4 **)((int)this + 0x34) = puVar3;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return this;
}

// rw_movie_MovieDecoder_SetSubtitleStreamTapHandle @ 0x00fc9210 (SporeApp(V2).c:1871104)
void rw_movie_MovieDecoder_SetSubtitleStreamTapHandle(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x20) = param_1;
  }
  return;
}
