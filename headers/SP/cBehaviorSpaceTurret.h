#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cBehaviorSpaceTurret_cSpaceTurretStateInfo.h"
#include "SP/cGonzagoTimer.h"
#include "eastl/map_SP__cInteractionAgent___SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_eastl__less_SP_2a8b4608.h"
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
namespace SP { class cInteractionTarget; }
#include "SP/cInteraction.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "eastl/less_SP__cInteractionAgent___.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x225d1, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
class cBehaviorSpaceTurret : public SP::cInteraction
    {
    public:
        typedef SP::cBehaviorSpaceTurret_InteractionState_Scope::InteractionState InteractionState;
        static const InteractionState kScanning = SP::cBehaviorSpaceTurret_InteractionState_Scope::kScanning;
        static const InteractionState kAntiAirFire = SP::cBehaviorSpaceTurret_InteractionState_Scope::kAntiAirFire;
        static const InteractionState kGroundFire = SP::cBehaviorSpaceTurret_InteractionState_Scope::kGroundFire;
        typedef SP::cBehaviorSpaceTurret_cSpaceTurretStateInfo cSpaceTurretStateInfo;
        cBehaviorSpaceTurret(const SP::cBehaviorSpaceTurret *);
        cBehaviorSpaceTurret();
        virtual ~cBehaviorSpaceTurret();
        virtual SP::cInteraction * Clone();
        virtual const char * GetDebugDescription();
        virtual void PreAction();
        virtual SP::cInteraction::eActionResults Action();
        virtual void PostAction();
        virtual unsigned int GetInteractionID();
        virtual bool8 Check(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual int Score(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
    private:
        void Init();
        void UpdateWeaponData();
        int GetActiveTurretCount();
        eastl::map_SP__cInteractionAgent___SP__cBehaviorSpaceTurret__cSpaceTurretStateInfo_eastl__less_SP__cInteractionAgent____eastl__allocator_ mStateMap;  // 0x6c
        SP::cGonzagoTimer mLifeTimer;  // 0x88
        uint64 mNextFiringTime;  // 0xa8
        int mLastBehaviorIndex;  // 0xb0
        cSPVector3 mCityCenter;  // 0xb4
        int mAaShotsPerTurret;  // 0xc0
        uint64 mSdrBeamLifetime;  // 0xc8
        bool8 mbWasHostile;  // 0xd0
        static SP::cGonzagoTimer sAirRaidTimer;  // static const/member (value not captured)
        static EA::AutoRefCount_EA__Swarm__cIVisualEffect_ sAirRaidEffect;  // static const/member (value not captured)
        static bool8 UpdateAirRaidSiren(SP::cCivilization *, SP::cCity *);
        static void StopAirRaidSiren();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cBehaviorSpaceTurret) == 0xd8, "SP::cBehaviorSpaceTurret size mismatch vs pre-release PDB");
}
