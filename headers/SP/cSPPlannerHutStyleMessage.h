#pragma once
#include "EA/Messaging/IMessageRC.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x27bb9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlannerHutStyleMessage : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mHutLevel;  // 0xc
        unsigned int mCurrentHutInstanceID;  // 0x10
        virtual int AddRef();
        virtual int Release();
        cSPPlannerHutStyleMessage(const SP::cSPPlannerHutStyleMessage *);
        cSPPlannerHutStyleMessage();
        virtual ~cSPPlannerHutStyleMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlannerHutStyleMessage) == 0x14, "SP::cSPPlannerHutStyleMessage size mismatch vs pre-release PDB");
}
