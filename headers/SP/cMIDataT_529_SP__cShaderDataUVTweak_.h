#pragma once
#include "SP/cMaterialInfo.h"
#include "SP/cShaderDataUVTweak.h"
// Generated from App1.pdb TPI stream - type_index=0x4c3a3, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMIDataT_529_SP__cShaderDataUVTweak_ : public SP::cMaterialInfo::cData, public SP::cShaderDataUVTweak
    {
    public:
        enum __unnamed {
            kID = 529,
        };
        cMIDataT_529_SP__cShaderDataUVTweak_(const SP::cMIDataT_529_SP__cShaderDataUVTweak_ *);
        cMIDataT_529_SP__cShaderDataUVTweak_();
        virtual ~cMIDataT_529_SP__cShaderDataUVTweak_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMIDataT_529_SP__cShaderDataUVTweak_) == 0x20, "SP::cMIDataT_529_SP__cShaderDataUVTweak_ size mismatch vs pre-release PDB");
}
