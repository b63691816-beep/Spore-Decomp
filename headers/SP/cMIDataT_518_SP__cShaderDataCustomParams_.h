#pragma once
#include "SP/cMaterialInfo.h"
#include "SP/cShaderDataCustomParams.h"
// Generated from App1.pdb TPI stream - type_index=0x12214, size=0x10c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMIDataT_518_SP__cShaderDataCustomParams_ : public SP::cMaterialInfo::cData, public SP::cShaderDataCustomParams
    {
    public:
        enum __unnamed {
            kID = 518,
        };
        cMIDataT_518_SP__cShaderDataCustomParams_(const SP::cMIDataT_518_SP__cShaderDataCustomParams_ *);
        cMIDataT_518_SP__cShaderDataCustomParams_();
        virtual ~cMIDataT_518_SP__cShaderDataCustomParams_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMIDataT_518_SP__cShaderDataCustomParams_) == 0x10c, "SP::cMIDataT_518_SP__cShaderDataCustomParams_ size mismatch vs pre-release PDB");
}
