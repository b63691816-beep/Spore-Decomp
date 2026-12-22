// Sources: src/auto/stubbed/SPPartUnlocks.cpp
#include "compat.h"

////////////////////////////////////////////////////////////
//	sCalcPosChevron
//	Compares two 3-ushort values lexicographically: returns
//	1 when *param_1 sorts before *param_2, otherwise 0.
//
//	INPUT:		param_1 - ushort *
//			param_2 - ushort *
//	OUTPUT:		undefined4
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
undefined4 sCalcPosChevron(ushort *param_1, ushort *param_2)
{
    ushort uVal1;
    ushort uVal2;

    uVal1 = *param_1;
    uVal2 = *param_2;
    if (((uVal2 <= uVal1) && ((uVal2 < uVal1 || (param_2[1] <= param_1[1])))) &&
        ((uVal2 < uVal1 || ((param_2[1] < param_1[1] || (param_2[2] <= param_1[2])))))) {
        return 0;
    }
    return 1;
}
