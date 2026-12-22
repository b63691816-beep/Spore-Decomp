#pragma once
#include "nSPSkinner/cPaintVarEvalList.h"
#include "EA/Swarm/cDescription.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3a0ab, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPSkinner {
    class cPaintVarEvalList;
}

namespace nSPSkinner {
    class cSPSkinPaintFloodDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 1,
            kMinVersion = 1,
        };
        nSPSkinner::cPaintVarEvalList mEvalList;  // 0x8
        bool8 mHairFaceCamera;  // 0x38
        cSPVector3 mUserColorHSV;  // 0x3c
        int mUserColorIndex;  // 0x48
        char mBlendModes[3];  // 0x4c
        cSPSkinPaintFloodDescription(const nSPSkinner::cSPSkinPaintFloodDescription *);
        cSPSkinPaintFloodDescription();
        virtual ~cSPSkinPaintFloodDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSkinPaintFloodDescription) == 0x50, "nSPSkinner::cSPSkinPaintFloodDescription size mismatch vs pre-release PDB");
}
