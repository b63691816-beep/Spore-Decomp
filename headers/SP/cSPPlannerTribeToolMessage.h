#pragma once
#include "EA/Messaging/IMessageRC.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x27b96, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlannerTribeToolMessage : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mToolType;  // 0xc
        bool8 mHaveTool;  // 0x10
        virtual int AddRef();
        virtual int Release();
        cSPPlannerTribeToolMessage(const SP::cSPPlannerTribeToolMessage *);
        cSPPlannerTribeToolMessage();
        virtual ~cSPPlannerTribeToolMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlannerTribeToolMessage) == 0x14, "SP::cSPPlannerTribeToolMessage size mismatch vs pre-release PDB");
}
