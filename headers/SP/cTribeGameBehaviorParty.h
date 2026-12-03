#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cActionCircle.h"
#include "SP/cTribeGameBehaviorParty_cAgentInfo.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
namespace SP { class cInteractionTarget; }
#include "SP/cTribeGameInteraction.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "eastl/less_SP__cInteractionAgent___.h"
#include "cSPVector3.h"
#include "eastl/map_SP__cInteractionAgent___SP__cTribeGameBehaviorParty__cAgentInfo_eastl__less_SP__cInter_56b41019.h"
// Generated from App1.pdb TPI stream - type_index=0x21b4d, size=0x138
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
class cSPVector3;

namespace SP {
class cTribeGameBehaviorParty : public SP::cTribeGameInteraction
    {
    public:
        class cDancePhase
        {
        public:
            cDancePhase();
            uint64 mDuration;  // 0x0
            unsigned int mNumMoves;  // 0x8
            unsigned int * mDanceSet;  // 0xc
        };
        typedef SP::cTribeGameBehaviorParty_InteractionState_Scope::InteractionState InteractionState;
        static const InteractionState kNone = SP::cTribeGameBehaviorParty_InteractionState_Scope::kNone;
        static const InteractionState kInSubInteraction = SP::cTribeGameBehaviorParty_InteractionState_Scope::kInSubInteraction;
        static const InteractionState kMoveToSpotOnCircle = SP::cTribeGameBehaviorParty_InteractionState_Scope::kMoveToSpotOnCircle;
        static const InteractionState kWaitingInCircle = SP::cTribeGameBehaviorParty_InteractionState_Scope::kWaitingInCircle;
        static const InteractionState kStartDancing = SP::cTribeGameBehaviorParty_InteractionState_Scope::kStartDancing;
        static const InteractionState kStartDanceMove = SP::cTribeGameBehaviorParty_InteractionState_Scope::kStartDanceMove;
        static const InteractionState kDancing = SP::cTribeGameBehaviorParty_InteractionState_Scope::kDancing;
        static const InteractionState kLastDance = SP::cTribeGameBehaviorParty_InteractionState_Scope::kLastDance;
        typedef SP::cTribeGameBehaviorParty_cAgentInfo cAgentInfo;
        cTribeGameBehaviorParty(const SP::cTribeGameBehaviorParty *);
        cTribeGameBehaviorParty();
        virtual ~cTribeGameBehaviorParty();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        virtual void PreAction();
        virtual SP::cInteraction::eActionResults Action();
        virtual void PostAction();
        virtual unsigned int GetInteractionID();
        virtual bool8 Check(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual int Score(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
    private:
        SP::cTribeGameBehaviorParty::cDancePhase mDancePhases[4];  // 0x70  (was [64] in PDB dump: dim was bytes, sizeof(cDancePhase)=16)
        eastl::map_SP__cInteractionAgent___SP__cTribeGameBehaviorParty__cAgentInfo_eastl__less_SP__cInteractionAgent____eastl__allocator_ mAgentInfoMap;  // 0xb0
        SP::cActionCircle mActionCircle;  // 0xcc
        bool8 mUpdateConfiguration;  // 0x128
        cSPVector3 mReactionPosition;  // 0x12c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTribeGameBehaviorParty) == 0x138, "SP::cTribeGameBehaviorParty size mismatch vs pre-release PDB");
}
