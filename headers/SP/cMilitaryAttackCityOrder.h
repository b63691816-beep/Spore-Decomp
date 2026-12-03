#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cCombatant; }
namespace SP { class cVehicle; }
namespace SP { class tVehicleOrders; }
#include "SP/cVehicleGroupOrder.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f78d, size=0xac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMilitaryAttackCityOrder : public SP::cVehicleGroupOrder
    {
    public:
        virtual void Init(const SP::tVehicleOrders *);
        virtual bool8 OnTick(float);
        SP::cCombatant * GetCurrentTarget(SP::cVehicle *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
    private:
        EA::AutoRefCount_SP__cCity_ mpCity;  // 0x84
        unsigned int mAttackerId;  // 0x88
        eastl::vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_ mpCurrentBestTarget;  // 0x8c
        eastl::vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_ mpNextBuildingTarget;  // 0x9c
    public:
        cMilitaryAttackCityOrder(const SP::cMilitaryAttackCityOrder *);
        cMilitaryAttackCityOrder();
        virtual ~cMilitaryAttackCityOrder();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMilitaryAttackCityOrder) == 0xac, "SP::cMilitaryAttackCityOrder size mismatch vs pre-release PDB");
}
