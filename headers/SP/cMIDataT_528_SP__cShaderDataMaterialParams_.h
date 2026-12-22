#pragma once
#include "SP/cMaterialInfo.h"
#include "SP/cShaderDataMaterialParams.h"
// Generated from App1.pdb TPI stream - type_index=0x36fbc, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMIDataT_528_SP__cShaderDataMaterialParams_ : public SP::cMaterialInfo::cData, public SP::cShaderDataMaterialParams
    {
    public:
        enum __unnamed {
            kID = 528,
        };
        cMIDataT_528_SP__cShaderDataMaterialParams_(const SP::cMIDataT_528_SP__cShaderDataMaterialParams_ *);
        cMIDataT_528_SP__cShaderDataMaterialParams_();
        virtual ~cMIDataT_528_SP__cShaderDataMaterialParams_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMIDataT_528_SP__cShaderDataMaterialParams_) == 0x20, "SP::cMIDataT_528_SP__cShaderDataMaterialParams_ size mismatch vs pre-release PDB");
}
