#pragma once
namespace SP { class cILayer; }
#include "SP/cLayerInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x49bb7, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLayerInfoExtra : public SP::cLayerInfo
    {
    public:
        enum kLayerInfoExtra {
            kInfoFlagCaptured = 65536,
        };
        cLayerInfoExtra(const SP::cLayerInfoExtra *);
        cLayerInfoExtra(SP::cILayer *, unsigned int, unsigned int);
        ~cLayerInfoExtra();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLayerInfoExtra) == 0x14, "SP::cLayerInfoExtra size mismatch vs pre-release PDB");
}
