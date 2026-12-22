// ==== merged from src/auto/stubbed/SPPartUnlocks.cpp ====
#include "compat.h"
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
