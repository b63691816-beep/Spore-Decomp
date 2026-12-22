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

// rw_graphics_BlendShape_HasIndexedPositionDeltas @ 0x006c1120 (SporeApp(V2).c:400614)
undefined4 rw_graphics_BlendShape_HasIndexedPositionDeltas(int param_1)
{
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  return 1;
}

// rw_graphics_BlendShape_HasSkinningData @ 0x006c1140 (SporeApp(V2).c:400625)
undefined4 rw_graphics_BlendShape_HasSkinningData(int param_1)
{
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_006c12a0 @ 0x006c12a0 (SporeApp(V2).c:400697)
void FUN_006c12a0(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x200af);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(code **)(iVar1 + 0xc) = FUN_006c1180;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}

// Concurrency::details::SubAllocator::~SubAllocator @ 0x? (SporeApp(V2).c:400717)
void Concurrency__details__SubAllocator__dtor_SubAllocator(SubAllocator *this)
{
  _eh_vector_destructor_iterator_(this + 0x18,8,4,sys_gui);
  return;
}
