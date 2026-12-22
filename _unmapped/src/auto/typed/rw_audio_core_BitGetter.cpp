#include "compat.h"
#include "rw/audio/core/BitGetter.h"

// rw_audio_core_BitGetter_GetBits (SporeApp(V2).c:969980, name via by_body, retail body typed by App1.pdb layout)
unsigned int rw::audio::core::BitGetter::GetBits(unsigned int numBits)
{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint local_4;
  
  local_4 = 0;
  if (numBits == 0) {
    return 0;
  }
  do {
    uVar2 = mBitPosition;
    uVar4 = 8 - (uVar2 & 7);
    if (numBits < uVar4) {
      uVar4 = numBits;
    }
    bVar1 = *(byte *)(((int)mpBitBuffer) + (uVar2 >> 3));
    bVar3 = (byte)uVar4;
    mBitPosition = uVar2 + uVar4;
    local_4 = (uint)(bVar1 >> (('\b' - (char)(uVar2 & 7)) - bVar3 & 0x1f)) &
              (1 << (bVar3 & 0x1f)) - 1U | local_4 << (bVar3 & 0x1f);
    numBits = numBits - uVar4;
  } while (numBits != 0);
  return local_4;
}

