#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
// Generated from App1.pdb TPI stream - type_index=0x1215e, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataTextureSet
    {
    public:
        class cInfo
        {
        public:
            int mID;  // 0x0
            EA::AutoRefCount_SP__cTextureInstance_ mInstance;  // 0x4
            char mStateMask;  // 0x8
            char mAddressing;  // 0x9
            char mFiltering;  // 0xa
            char mMIPFiltering;  // 0xb
            char mUVMapping;  // 0xc
            cInfo(const SP::cShaderDataTextureSet::cInfo *);
            cInfo();
            ~cInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kStateFlagAddressing = 1,
            kStateFlagFiltering = 2,
            kStateFlagMIPFiltering = 4,
            kStateFlagUVMapping = 8,
        };
        int mCount;  // 0x0
        SP::cShaderDataTextureSet::cInfo mInfo[6];  // 0x4  (was [96] in PDB dump: dim was bytes, sizeof(cInfo)=16)
        cShaderDataTextureSet(const SP::cShaderDataTextureSet *);
        cShaderDataTextureSet();
        ~cShaderDataTextureSet();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cShaderDataTextureSet) == 0x64, "SP::cShaderDataTextureSet size mismatch vs pre-release PDB");
}
