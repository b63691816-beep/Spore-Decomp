#pragma once
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cInteractionAgent; }
namespace SP { class cInteractionTarget; }
namespace SP { class cSPCreatureCitizen; }
#include "SP/cInteraction.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
// Generated from App1.pdb TPI stream - type_index=0x20ca8, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribeGameInteraction : public SP::cInteraction
    {
    public:
        virtual ~cTribeGameInteraction();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void PreAction();
        virtual void PostAction();
        virtual bool8 Check(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        virtual void CalledByStimulus(SP::cSPCreatureCitizen *, nSPBehaviorTree::behavior_stimuli::stimulus *);
        cTribeGameInteraction(const SP::cTribeGameInteraction *);
        cTribeGameInteraction();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeGameInteraction) == 0x6c, "SP::cTribeGameInteraction size mismatch vs pre-release PDB");
}
