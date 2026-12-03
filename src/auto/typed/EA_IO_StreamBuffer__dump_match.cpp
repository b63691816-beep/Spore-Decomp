#include "compat.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamBuffer.h"

// FUN_0093ae80 (SporeApp(V2).c:842396, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
unsigned int EA::IO::StreamBuffer::GetSize()
{
  uint uVar1;
  
  if (mpStream == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = mpStream->GetSize();
    if (((uVar1 != 0xffffffff) && (mnWriteBufferUsed != 0)) &&
       (uVar1 < mnPositionExternal)) {
      return mnPositionExternal;
    }
  }
  return uVar1;
}

