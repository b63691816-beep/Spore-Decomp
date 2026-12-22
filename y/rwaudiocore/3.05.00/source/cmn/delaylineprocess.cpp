// Sources: src/auto/simple/rw_audio_core_DelayLine.cpp, src/auto/typed/rw_audio_core_DelayLine.cpp
#include "compat.h"
#include "rw/audio/core/DelayLine.h"

////////////////////////////////////////////////////////////
//	rw::audio::core::DelayLine::SetFilter
//	Sets the mp filter.
//
//	INPUT:		value - new value of mpFilter
////////////////////////////////////////////////////////////
// rw_audio_core_DelayLine_SetFilter @0x4 (App1_named.c:2952284, offset+name verified vs header)
void rw::audio::core::DelayLine::SetFilter(rw::audio::core::IFilter * value)
{
    mpFilter = value;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::DelayLine::CalcChannelPointers
//	Computes the pointers of a channel: buffer start, end of
//	the main part, end minus the overflow, and the position
//	param_3 samples from the zero index.
//
//	INPUT:		a_1 - rw::audio::core::DelayLine::ChannelPointers *
//			param_2 - int
//			param_3 - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_audio_core_DelayLine_CalcChannelPointers (SporeApp(V2).c:2121598, name via by_body, retail body typed by App1.pdb layout)
void rw::audio::core::DelayLine::CalcChannelPointers(rw::audio::core::DelayLine::ChannelPointers * a_1, int param_2, int param_3)
{
    int * param_1 = (int *)a_1;
    int iVar1;
    
    iVar1 = ((int)mpBuffer) + mSize * param_2 * 4;
    *param_1 = iVar1;
    iVar1 = iVar1 + mSize * 4;
    param_1[1] = iVar1;
    param_1[2] = iVar1 + mOverflowSize * -4;
    param_1[3] = *param_1 +
                              ((mZeroIndex + param_3) % mSize +
                              mOverflowSize) * 4;
    return;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::DelayLine::SetDelay
//	Changes the delay and starts a cross fade from the old
//	one.
//
//	INPUT:		param_1 - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_audio_core_DelayLine_SetDelay (SporeApp(V2).c:2133220, name via by_body, retail body typed by App1.pdb layout)
void rw::audio::core::DelayLine::SetDelay(int param_1)
{
    if (param_1 != mCurrDelaySamples) {
        mLastDelaySamples = mCurrDelaySamples;
        mCurrDelaySamples = param_1;
        mIsCrossFade = 1;
    }
    return;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::DelayLine::SetLocalBuffer
//	Sets the local buffer and its size.
//
//	INPUT:		param_1 - float *
//			param_2 - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_audio_core_DelayLine_SetLocalBuffer (SporeApp(V2).c:2133233, name via by_body, retail body typed by App1.pdb layout)
void rw::audio::core::DelayLine::SetLocalBuffer(float * param_1, int param_2)
{
    mpLocalBuffer = param_1;
    mLocalBufferSize = param_2;
    return;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::DelayLine::GetValidDelaySamples
//	Number of valid samples, limited to the maximum delay.
//
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// rw_audio_core_DelayLine_GetValidDelaySamples (SporeApp(V2).c:2133243, name via by_body, retail body typed by App1.pdb layout)
int rw::audio::core::DelayLine::GetValidDelaySamples()
{
    int iVar1;
    
    iVar1 = mValidSamples;
    if (mMaxDelaySamples <= mValidSamples) {
        iVar1 = mMaxDelaySamples;
    }
    return iVar1;
}
