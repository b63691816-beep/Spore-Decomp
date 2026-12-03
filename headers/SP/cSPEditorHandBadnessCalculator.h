#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorLimbJoint; }
#include "SP/cSPEditorGeneralBadnessCalculator.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3baca, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandBadnessCalculator : public SP::cSPEditorGeneralBadnessCalculator
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorHandBadnessCalculator(const SP::cSPEditorHandBadnessCalculator *);
        cSPEditorHandBadnessCalculator();
        virtual ~cSPEditorHandBadnessCalculator();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual float CalculateBadness(SP::cSPEditorLimbJoint *, cSPVector3, cSPVector3, cSPVector3);
        virtual unsigned int GetPropertyInstance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorHandBadnessCalculator) == 0x78, "SP::cSPEditorHandBadnessCalculator size mismatch vs pre-release PDB");
}
