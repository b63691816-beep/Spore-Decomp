#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
#include "SP/cInteraction.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "eastl/less_SP__cGamePlant___.h"
#include "eastl/map_SP__cGamePlant___cSPVector3_eastl__less_SP__cGamePlant____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x235b2, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceGameBehaviorAbducted : public SP::cInteraction
    {
    public:
        enum AbductionBeamState {
            kTractor = 0,
            kPressor = 1,
            kDeactivated = 2,
        };
        cSPSpaceGameBehaviorAbducted(const SP::cSPSpaceGameBehaviorAbducted *);
        cSPSpaceGameBehaviorAbducted();
        virtual ~cSPSpaceGameBehaviorAbducted();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        void SetBeamState(SP::cSPSpaceGameBehaviorAbducted::AbductionBeamState);
        SP::cSPSpaceGameBehaviorAbducted::AbductionBeamState GetBeamState();
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        virtual void PreAction();
        virtual SP::cInteraction::eActionResults Action();
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        virtual unsigned int GetInteractionID();
    protected:
        void AdjustRelationship();
        bool8 OnAgentHitsGround(SP::cInteractionAgent *, bool8, bool8);
    private:
        bool8 mIsAbducting;  // 0x6c
        SP::cSPSpaceGameBehaviorAbducted::AbductionBeamState mBeamState;  // 0x70
        SP::cSPSpaceGameBehaviorAbducted::AbductionBeamState mNextBeamState;  // 0x74
        eastl::map_SP__cGamePlant___cSPVector3_eastl__less_SP__cGamePlant____eastl__allocator_ mOriginalPosition;  // 0x78
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceGameBehaviorAbducted) == 0x94, "SP::cSPSpaceGameBehaviorAbducted size mismatch vs pre-release PDB");
}
