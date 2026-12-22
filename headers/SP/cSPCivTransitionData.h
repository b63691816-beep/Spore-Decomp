#pragma once
#include "cSPMatrix4.h"
#include "EA/ResourceMan/Key.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x12e96, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPMatrix4;

namespace SP {
    class cSPCivTransitionData
    {
    public:
        bool8 mInitialized;  // 0x0
        cSPMatrix4 mCameraMatrix;  // 0x4
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mListColonyPositions;  // 0x44
        EA::ResourceMan::Key mUFOKey;  // 0x54
        cSPCivTransitionData(const SP::cSPCivTransitionData *);
        cSPCivTransitionData();
        ~cSPCivTransitionData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCivTransitionData) == 0x60, "SP::cSPCivTransitionData size mismatch vs pre-release PDB");
}
