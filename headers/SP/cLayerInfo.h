#pragma once
namespace SP { class cILayer; }
#include "EA/AutoRefCount_SP__cILayer_.h"
// Generated from App1.pdb TPI stream - type_index=0x644d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLayerInfo
    {
    public:
        enum kLayerInfo {
            kInfoFlagEnabled = 1,
            kInfoFlagOpaque = 2,
            kInfoFlagMultithread = 4,
            kInfoFlagsInternal = -65536,
        };
        EA::AutoRefCount_SP__cILayer_ mLayer;  // 0x0
        unsigned int mLayerNumber;  // 0x4
        unsigned int mLayerFlags;  // 0x8
        unsigned int mInfoFlags;  // 0xc
        float mTimeMS;  // 0x10
        cLayerInfo(const SP::cLayerInfo *);
        cLayerInfo(SP::cILayer *, unsigned int, unsigned int, unsigned int);
        ~cLayerInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLayerInfo) == 0x14, "SP::cLayerInfo size mismatch vs pre-release PDB");
}
