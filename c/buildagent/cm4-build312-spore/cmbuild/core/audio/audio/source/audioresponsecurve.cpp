// Sources: src/auto/link_stubs/stub_EA_Audio_ResponseCurve.cpp
#include "compat.h"
#include "EA/Audio/ResponseCurve.h"

////////////////////////////////////////////////////////////
//	EA::Audio::ResponseCurve::GetOutputValue
//	Looks up the segment of the response curve that contains x
//	and interpolates the output linearly. Clamps at both ends.
//
//	INPUT:		x - float
//	OUTPUT:		float
////////////////////////////////////////////////////////////
// spore-decomp src/game/UTFSpore_Win32/AudioResponseCurve.cpp (FUN_00a1a110), byte-exact per upstream
float EA::Audio::ResponseCurve::GetOutputValue(float x)
{
    // mResponseCurveDataArray starts with its begin pointer (eastl::vector layout)
    ResponseCurveData * data = *(ResponseCurveData **)&mResponseCurveDataArray;
    int lo = 0;
    int count = mnResponseCurveDataArraySize;
    int hi = count - 1;
    if (hi > 0) {
        do {
            int mid = (hi + lo) >> 1;
            if (data[mid].mfInputValue > x)
                hi = mid;
            else
                lo = mid + 1;
        } while (hi > lo);
    }
    if (lo <= 0)
        return data[0].mfOutputValue;
    if (lo >= count - 1 && x >= data[count - 1].mfInputValue)
        return data[count - 1].mfOutputValue;
    return (x - data[lo].mfPreviousInputValue) * data[lo].mfDeltaRatio + data[lo].mfPreviousOutputValue;
}
