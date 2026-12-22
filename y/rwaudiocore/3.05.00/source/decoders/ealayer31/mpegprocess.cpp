// Sources: src/auto/typed/rw_audio_core_CMpegBase.cpp
#include "compat.h"
#include "rw/audio/core/CMpegBase.h"

////////////////////////////////////////////////////////////
//	rw::audio::core::CMpegBase::Close
//	Clears the header and the opened flag. Returns 0.
//
//	OUTPUT:		int
////////////////////////////////////////////////////////////
// rw_audio_core_CMpegBase_Close (SporeApp(V2).c:2118090, name via by_body, retail body typed by App1.pdb layout)
int rw::audio::core::CMpegBase::Close()
{
    if (((char)mOpened) != '\0') {
        mHeader = 0;
        mOpened = 0;
    }
    return 0;
}
