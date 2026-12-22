#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cSPEditorGeneralBadnessCalculator.h"
// Generated from App1.pdb TPI stream - type_index=0x3bad7, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorKneeBadnessCalculator : public SP::cSPEditorGeneralBadnessCalculator
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorKneeBadnessCalculator(const SP::cSPEditorKneeBadnessCalculator *);
        cSPEditorKneeBadnessCalculator();
        virtual ~cSPEditorKneeBadnessCalculator();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual unsigned int GetPropertyInstance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorKneeBadnessCalculator) == 0x78, "SP::cSPEditorKneeBadnessCalculator size mismatch vs pre-release PDB");
}
