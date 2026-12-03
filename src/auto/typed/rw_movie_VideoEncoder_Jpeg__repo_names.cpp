#include "compat.h"
#include "rw/movie/VideoEncoder_Jpeg.h"

// FUN_009879d0 (SporeApp(V2).c:887526, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void rw::movie::VideoEncoder_Jpeg::SetWidth(unsigned int param_1)
{
  mWidth = param_1;
  return;
}

