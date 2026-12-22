#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x31724, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPSpaceViewObject : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cISPSpaceViewObject(const SP::cISPSpaceViewObject *);
        cISPSpaceViewObject();
        virtual ~cISPSpaceViewObject();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPSpaceViewObject) == 0x4, "SP::cISPSpaceViewObject size mismatch vs pre-release PDB");
}
