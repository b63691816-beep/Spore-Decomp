#include "compat.h"
#include "eastl/deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_.h"

// FUN_00745630 (SporeApp(V2).c:498312, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void Spore_OperatorDelete(void *);
extern "C" void FUN_00743bb0(int *, int *);
void eastl::deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_::DoPopFront()
{
  if (mpPtrArray != 0) {
    FUN_00743bb0((int *)((int *)((int)mItBegin.mpCurrentArrayPtr)), (int *)((int *)(((int)mItEnd.mpCurrentArrayPtr) + 4)));
    if (mpPtrArray != 0) {
      Spore_OperatorDelete((void *)(((int)mpPtrArray)));
    }
  }
  return;
}

