#pragma once
namespace SP { class cIModelWorld; }
namespace SP { class cMWObject; }
#include "SP/cMWObject.h"
#include "SP/cMWGroup_cModelInfo.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x895d, size=0x238
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/fixed_vector_SP__cMWGroup__cModelInfo_8_1_.h"
namespace SP {
class cMWGroup : public SP::cMWObject
    {
    public:
        typedef SP::cMWGroup_cModelInfo cModelInfo;
        eastl::fixed_vector_SP__cMWGroup__cModelInfo_8_1_ mObjects;  // 0x44
        void SetObject(int, SP::cMWObject *);
    protected:
        cMWGroup(const SP::cMWGroup *);
        cMWGroup(SP::cIModelWorld *, int);
    public:
        ~cMWGroup();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMWGroup) == 0x238, "SP::cMWGroup size mismatch vs pre-release PDB");
}
