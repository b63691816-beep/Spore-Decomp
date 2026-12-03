#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
#include "SP/cInteraction.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
// Generated from App1.pdb TPI stream - type_index=0x23658, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class cSpaceGameBehaviorSlowDeath : public SP::cInteraction
    {
    public:
        enum eDeathType {
            kDeathTypeNone = 0,
            kDeathImpact = 1,
            kDeathCold = 2,
            kDeathHot = 3,
            kDeathVacuum = 4,
            kDeathSuffocate = 5,
            kDeathStarve = 6,
            kDeathDrown = 7,
            kDeathDropLava = 8,
        };
        cSpaceGameBehaviorSlowDeath(const SP::cSpaceGameBehaviorSlowDeath *);
        cSpaceGameBehaviorSlowDeath();
        virtual ~cSpaceGameBehaviorSlowDeath();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void PreAction();
        virtual void PostAction();
        virtual SP::cInteraction::eActionResults Action();
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        virtual unsigned int GetInteractionID();
        void SetDeathType(SP::cSpaceGameBehaviorSlowDeath::eDeathType);
    private:
        SP::cSpaceGameBehaviorSlowDeath::eDeathType mDeathType;  // 0x6c
        SP::cGonzagoTimer mTimer;  // 0x70
        nSPCreatureAnim::anim_handle_t * mDeathAnimHandle;  // 0x90
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceGameBehaviorSlowDeath) == 0x98, "SP::cSpaceGameBehaviorSlowDeath size mismatch vs pre-release PDB");
}
