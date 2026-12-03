#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cTribeGameBehaviorBabyRetrieve_cAgentInfo.h"
#include "eastl/map_SP__cInteractionAgent___SP__cTribeGameBehaviorBabyRetrieve__cAgentInfo_eastl__less_SP__4efecc49.h"
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
#include "SP/cTribeGameInteraction.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "eastl/less_SP__cInteractionAgent___.h"
// Generated from App1.pdb TPI stream - type_index=0x21f19, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
class cTribeGameBehaviorBabyRetrieve : public SP::cTribeGameInteraction
    {
    public:
        typedef SP::cTribeGameBehaviorBabyRetrieve_InteractionState_Scope::InteractionState InteractionState;
        static const InteractionState kGoToBaby = SP::cTribeGameBehaviorBabyRetrieve_InteractionState_Scope::kGoToBaby;
        static const InteractionState kFaceHut = SP::cTribeGameBehaviorBabyRetrieve_InteractionState_Scope::kFaceHut;
        static const InteractionState kBringBabyBack = SP::cTribeGameBehaviorBabyRetrieve_InteractionState_Scope::kBringBabyBack;
        typedef SP::cTribeGameBehaviorBabyRetrieve_cAgentInfo cAgentInfo;
        cTribeGameBehaviorBabyRetrieve(const SP::cTribeGameBehaviorBabyRetrieve *);
        cTribeGameBehaviorBabyRetrieve();
        virtual ~cTribeGameBehaviorBabyRetrieve();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        virtual SP::cInteraction::eActionResults Action();
        virtual unsigned int GetInteractionID();
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
    private:
        eastl::map_SP__cInteractionAgent___SP__cTribeGameBehaviorBabyRetrieve__cAgentInfo_eastl__less_SP__cInteractionAgent____eastl__allocator_ mAgentInfoMap;  // 0x6c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTribeGameBehaviorBabyRetrieve) == 0x88, "SP::cTribeGameBehaviorBabyRetrieve size mismatch vs pre-release PDB");
}
