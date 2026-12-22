#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cIAppMode.h"
// Generated from App1.pdb TPI stream - type_index=0x12499, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModeStrategy : public SP::cIAppMode
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId) = 0;
        cIModeStrategy(const SP::cIModeStrategy *);
        cIModeStrategy();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual ~cIModeStrategy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIModeStrategy) == 0x4, "SP::cIModeStrategy size mismatch vs pre-release PDB");
}
