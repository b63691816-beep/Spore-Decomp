#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cSPEditorGeneralBadnessCalculator.h"
// Generated from App1.pdb TPI stream - type_index=0x3babc, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorElbowBadnessCalculator : public SP::cSPEditorGeneralBadnessCalculator
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorElbowBadnessCalculator(const SP::cSPEditorElbowBadnessCalculator *);
        cSPEditorElbowBadnessCalculator();
        virtual ~cSPEditorElbowBadnessCalculator();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual unsigned int GetPropertyInstance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorElbowBadnessCalculator) == 0x78, "SP::cSPEditorElbowBadnessCalculator size mismatch vs pre-release PDB");
}
