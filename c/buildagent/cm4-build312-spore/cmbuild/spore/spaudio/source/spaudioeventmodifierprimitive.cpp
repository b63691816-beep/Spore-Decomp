// Sources: src/auto/link_stubs/stub_SP_Audio_cEventModifierPrimitive.cpp
#include "compat.h"
#include <string.h>
#include "SP/Audio/cEventModifierPrimitive.h"

////////////////////////////////////////////////////////////
//	SP::Audio::cEventModifierPrimitive::Append
//	Appends str to dst, with an underscore in between when
//	separator is set.
//
//	INPUT:		dst - char *
//			capacity - int
//			str - const char *
//			separator - bool8
//	WARNINGS:	the capacity test compares 1 (or the length of dst
//			when str is empty) with capacity, as the retail code
//			does; the result is not bounded by capacity
////////////////////////////////////////////////////////////
// spore-decomp src/game/SPAudio/SPAudioEventModifierPrimitive.cpp (FUN_00a3a4c0), byte-exact per upstream, checked against the raw body
void SP::Audio::cEventModifierPrimitive::Append(char * dst, int capacity, const char * str, bool8 separator)
{
    unsigned int dstLength = strlen(dst);
    int length = (strlen(str) + separator) != 0 ? 1 : (int)dstLength;
    if (length < capacity) {
        if (separator)
            dst[dstLength++] = '_';
        strcpy(dst + dstLength, str);
    }
}
