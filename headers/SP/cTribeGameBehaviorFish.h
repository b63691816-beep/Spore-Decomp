#pragma once
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cTribeGameBehaviorFish_cAgentInfo.h"
#include "EA/COM/InterfaceId.h"
#include "eastl/map_SP__cInteractionAgent___SP__cTribeGameBehaviorFish__cAgentInfo_eastl__less_SP__cIntera_344455cd.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
namespace SP { class cInteractionTarget; }
namespace SP { class cSPCreatureCitizen; }
#include "SP/cTribeGameInteraction.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/less_SP__cInteractionAgent___.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20385, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
class cTribeGameBehaviorFish : public SP::cTribeGameInteraction
    {
    public:
        typedef SP::cTribeGameBehaviorFish_InteractionState_Scope::InteractionState InteractionState;
        static const InteractionState kFishBegin = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishBegin;
        static const InteractionState kFishWaterOrLand = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishWaterOrLand;
        static const InteractionState kFishGoToLandNearWater = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishGoToLandNearWater;
        static const InteractionState kFishGoToWater = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishGoToWater;
        static const InteractionState kFishCheckTool = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishCheckTool;
        static const InteractionState kFishReadyTool = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishReadyTool;
        static const InteractionState kFishStartIdle = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishStartIdle;
        static const InteractionState kFishIdle = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishIdle;
        static const InteractionState kFishLooping = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishLooping;
        static const InteractionState kFishAction = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishAction;
        static const InteractionState kFishOnTool = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishOnTool;
        static const InteractionState kFishDump = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishDump;
        static const InteractionState kFishDump2 = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishDump2;
        static const InteractionState kFishResult = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishResult;
        static const InteractionState kFishLoop = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishLoop;
        static const InteractionState kFishPackUp = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishPackUp;
        static const InteractionState kFishPickupFish = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishPickupFish;
        static const InteractionState kFishPickupFish2 = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishPickupFish2;
        static const InteractionState kFishFishToHand = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishFishToHand;
        static const InteractionState kFishCarryHome = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishCarryHome;
        static const InteractionState kFishReturning = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishReturning;
        static const InteractionState kFishDetachFood = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishDetachFood;
        static const InteractionState kFishEating = SP::cTribeGameBehaviorFish_InteractionState_Scope::kFishEating;
        static const InteractionState kEatStatePickup = SP::cTribeGameBehaviorFish_InteractionState_Scope::kEatStatePickup;
        static const InteractionState kEatState = SP::cTribeGameBehaviorFish_InteractionState_Scope::kEatState;
        static const InteractionState kEatStateFoodInHand = SP::cTribeGameBehaviorFish_InteractionState_Scope::kEatStateFoodInHand;
        static const InteractionState kEatStateLoop = SP::cTribeGameBehaviorFish_InteractionState_Scope::kEatStateLoop;
        typedef SP::cTribeGameBehaviorFish_cAgentInfo cAgentInfo;
        cTribeGameBehaviorFish(const SP::cTribeGameBehaviorFish *);
        cTribeGameBehaviorFish();
        virtual ~cTribeGameBehaviorFish();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        virtual bool8 Check(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual int Score(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        virtual void PreAction();
        virtual SP::cInteraction::eActionResults Action();
        virtual void PostAction();
        virtual unsigned int GetInteractionID();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void CalledByStimulus(SP::cSPCreatureCitizen *, nSPBehaviorTree::behavior_stimuli::stimulus *);
    private:
        eastl::map_SP__cInteractionAgent___SP__cTribeGameBehaviorFish__cAgentInfo_eastl__less_SP__cInteractionAgent____eastl__allocator_ mAgentInfoMap;  // 0x6c
        unsigned int mFishTime;  // 0x88
        float mTotalFoodFished;  // 0x8c
        bool8 mbPlayerFish;  // 0x90
        bool8 mbStartedToFish;  // 0x91
        float mWaterCheckDistance;  // 0x94
        float mToolReach;  // 0x98
        float mTimeToLook;  // 0x9c
        float mLuckiness;  // 0xa0
        float mEatingBoost;  // 0xa4
        float mFoodEaten;  // 0xa8
        float mFishIdleMin;  // 0xac
        float mFishIdleVar;  // 0xb0
        float mFishPerSecond;  // 0xb4
        float mFoodPerFish;  // 0xb8
        uint64 mLastTime;  // 0xc0
        cSPVector3 mClosestLand;  // 0xc8
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0xd4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTribeGameBehaviorFish) == 0xd8, "SP::cTribeGameBehaviorFish size mismatch vs pre-release PDB");
}
