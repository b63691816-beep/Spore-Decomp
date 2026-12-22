#pragma once
#include "eastl/bitset_32_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x894b, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelWorld;
}
class cSPTransform;

namespace SP {
    class cMWObject
    {
    public:
        enum __unnamed {
            kFlagGroup = 31,
        };
        SP::cIModelWorld * mWorld;  // 0x0
        eastl::bitset_32_ mFlags;  // 0x4
        cSPTransform mTransform;  // 0x8
        int AddRef();
        int Release();
        int GetRefCount();
    protected:
        cMWObject(const SP::cMWObject *);
        cMWObject(SP::cIModelWorld *);
        int mRefCount;  // 0x40
    };

    static_assert(sizeof(cMWObject) == 0x44, "SP::cMWObject size mismatch vs pre-release PDB");
}
