#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x856f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICinematicGameContext : public EA::COM::IUnknown32
    {
    public:
        virtual void Shutdown() = 0;
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        cICinematicGameContext(const SP::cICinematicGameContext *);
        cICinematicGameContext();
        virtual ~cICinematicGameContext();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICinematicGameContext) == 0x4, "SP::cICinematicGameContext size mismatch vs pre-release PDB");
}
