#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorLimbJoint; }
#include "EA/COM/IUnknown32.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3baaf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPEditorBadnessCalculator : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual float CalculateBadness(SP::cSPEditorLimbJoint *, cSPVector3, cSPVector3, cSPVector3) = 0;
        virtual unsigned int GetPropertyInstance() = 0;
        virtual bool8 SnapToCardinalOrientations() = 0;
        cISPEditorBadnessCalculator(const SP::cISPEditorBadnessCalculator *);
        cISPEditorBadnessCalculator();
        virtual ~cISPEditorBadnessCalculator();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPEditorBadnessCalculator) == 0x4, "SP::cISPEditorBadnessCalculator size mismatch vs pre-release PDB");
}
