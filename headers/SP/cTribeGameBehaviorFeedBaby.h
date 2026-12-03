#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cTribeGameBehaviorFeedBaby_cAgentInfo.h"
#include "eastl/map_SP__cInteractionAgent___SP__cTribeGameBehaviorFeedBaby__cAgentInfo_eastl__less_SP__cIn_4b9543a4.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
#include "SP/cTribeGameInteraction.h"
#include "EA/AutoRefCount_SP__cGameBundle_.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "eastl/less_SP__cInteractionAgent___.h"
// Generated from App1.pdb TPI stream - type_index=0x21e59, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
class cTribeGameBehaviorFeedBaby : public SP::cTribeGameInteraction
    {
    public:
        typedef SP::cTribeGameBehaviorFeedBaby_InteractionState_Scope::InteractionState InteractionState;
        static const InteractionState kBegin = SP::cTribeGameBehaviorFeedBaby_InteractionState_Scope::kBegin;
        static const InteractionState kGoToFood = SP::cTribeGameBehaviorFeedBaby_InteractionState_Scope::kGoToFood;
        static const InteractionState kGiveFood = SP::cTribeGameBehaviorFeedBaby_InteractionState_Scope::kGiveFood;
        static const InteractionState kAcceptFood = SP::cTribeGameBehaviorFeedBaby_InteractionState_Scope::kAcceptFood;
        static const InteractionState kGrow = SP::cTribeGameBehaviorFeedBaby_InteractionState_Scope::kGrow;
        typedef SP::cTribeGameBehaviorFeedBaby_cAgentInfo cAgentInfo;
        cTribeGameBehaviorFeedBaby(const SP::cTribeGameBehaviorFeedBaby *);
        cTribeGameBehaviorFeedBaby();
        virtual ~cTribeGameBehaviorFeedBaby();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        virtual void PreAction();
        virtual SP::cInteraction::eActionResults Action();
        virtual unsigned int GetInteractionID();
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
    private:
        eastl::map_SP__cInteractionAgent___SP__cTribeGameBehaviorFeedBaby__cAgentInfo_eastl__less_SP__cInteractionAgent____eastl__allocator_ mAgentInfoMap;  // 0x6c
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpAdult;  // 0x88
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpBaby;  // 0x8c
        EA::AutoRefCount_SP__cGameBundle_ mpFoodTarget;  // 0x90
        unsigned int mChatAreaIdx;  // 0x94
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTribeGameBehaviorFeedBaby) == 0x98, "SP::cTribeGameBehaviorFeedBaby size mismatch vs pre-release PDB");
}
