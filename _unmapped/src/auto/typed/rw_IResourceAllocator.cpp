#include "compat.h"
#include "rw/IResourceAllocator.h"

// rw_IResourceAllocator_DoFreeDisposable (SporeApp(V2).c:517937, name via by_body, retail body typed by App1.pdb layout)
void rw::IResourceAllocator::DoFreeDisposable(rw::Resource * resource)
{
  int param_1 = (int)resource;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 4);
  local_4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  local_10 = 0;
  DoFree((const rw::Resource *)(&local_10));
  return;
}

