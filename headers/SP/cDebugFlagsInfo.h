#pragma once
#include "eastl/bitset_32_.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x2316a, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cDebugFlagsInfo
    {
    public:
        cDebugFlagsInfo(const SP::cDebugFlagsInfo *);
        cDebugFlagsInfo(const char *, const char * *, const unsigned int, unsigned int);
        cDebugFlagsInfo();
        bool8 SaveSettings(const wchar_t *);
        bool8 LoadSettings(const wchar_t *, bool8);
        const char * mpName;  // 0x0
        unsigned int mNumFlags;  // 0x4
        const char * * mpDebugFlagNames;  // 0x8
        eastl::bitset_32_ mDebugFlags;  // 0xc
        bool8 mbDefaultsLoaded;  // 0x10
        cSPVector4 mDimensions;  // 0x14
    };

    static_assert(sizeof(cDebugFlagsInfo) == 0x24, "SP::cDebugFlagsInfo size mismatch vs pre-release PDB");
}
