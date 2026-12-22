// Sources: src/auto/typed/rw_audio_core_FastFirEngine.cpp
#include "compat.h"
#include "rw/audio/core/FastFirEngine.h"

////////////////////////////////////////////////////////////
//	rw::audio::core::FastFirEngine::SetChannels
//	Sets the input and output channel counts. Returns 1.
//
//	INPUT:		param_1 - int
//			param_2 - int
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// SetChannels_4d15ec (SporeApp(V2).c:2121970, name via method-name+layout, retail body typed by App1.pdb layout)
int rw::audio::core::FastFirEngine::SetChannels(int param_1, int param_2)
{
    mInputChannels = param_1;
    mOutputChannels = param_2;
    return 1;
}
