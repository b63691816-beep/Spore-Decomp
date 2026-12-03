#pragma once
#include "EA/COM/InterfaceId.h"
// Generated from App1.pdb TPI stream - type_index=0xec17, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlannerPlaceableObject
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cPlannerPlaceableObject(const SP::cPlannerPlaceableObject *);
        cPlannerPlaceableObject();
        virtual ~cPlannerPlaceableObject();
        virtual unsigned int GetPlaceConfirmedIconEffect();
        virtual unsigned int GetDeletedIconEffect();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlannerPlaceableObject) == 0x4, "SP::cPlannerPlaceableObject size mismatch vs pre-release PDB");
}
