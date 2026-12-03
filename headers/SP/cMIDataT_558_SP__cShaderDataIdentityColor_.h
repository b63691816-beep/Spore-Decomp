#pragma once
#include "SP/cMaterialInfo.h"
#include "SP/cShaderDataIdentityColor.h"
// Generated from App1.pdb TPI stream - type_index=0x4c3af, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMIDataT_558_SP__cShaderDataIdentityColor_ : public SP::cMaterialInfo::cData, public SP::cShaderDataIdentityColor
    {
    public:
        enum __unnamed {
            kID = 558,
        };
        cMIDataT_558_SP__cShaderDataIdentityColor_(const SP::cMIDataT_558_SP__cShaderDataIdentityColor_ *);
        cMIDataT_558_SP__cShaderDataIdentityColor_();
        virtual ~cMIDataT_558_SP__cShaderDataIdentityColor_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMIDataT_558_SP__cShaderDataIdentityColor_) == 0x1c, "SP::cMIDataT_558_SP__cShaderDataIdentityColor_ size mismatch vs pre-release PDB");
}
