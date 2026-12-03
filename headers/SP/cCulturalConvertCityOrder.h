#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cCulturalTarget; }
namespace SP { class tVehicleOrders; }
#include "SP/cVehicleGroupOrder.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_SP__cCulturalTarget_.h"
#include "EA/AutoRefCount_SP__cVehicle_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f79e, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCulturalConvertCityOrder : public SP::cVehicleGroupOrder
    {
    public:
        virtual ~cCulturalConvertCityOrder();
        virtual void Init(const SP::tVehicleOrders *);
        virtual void Shutdown();
        virtual bool8 OnTick(float);
        void ShutdownHologram();
        SP::cCulturalTarget * GetCulturalTarget();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
    private:
        EA::AutoRefCount_SP__cCulturalTarget_ mpCulturalTarget;  // 0x84
        unsigned int mAttackerId;  // 0x88
        EA::AutoRefCount_SP__cAnimatingCreature_ mpHologram;  // 0x8c
        EA::AutoRefCount_SP__cVehicle_ mpHoloVehicle;  // 0x90
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpHoloEffect;  // 0x94
    public:
        cCulturalConvertCityOrder(const SP::cCulturalConvertCityOrder *);
        cCulturalConvertCityOrder();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCulturalConvertCityOrder) == 0x98, "SP::cCulturalConvertCityOrder size mismatch vs pre-release PDB");
}
