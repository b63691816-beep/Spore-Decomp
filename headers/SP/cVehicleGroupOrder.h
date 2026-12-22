#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/tVehicleOrders.h"
namespace SP { class cVehicle; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "eastl/less_EA__AutoRefCount_SP__cVehicle___.h"
#include "eastl/set_EA__AutoRefCount_SP__cVehicle__eastl__less_EA__AutoRefCount_SP__cVehicle____eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMovingFormation_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1f6d2, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tVehicleOrders;
}

namespace SP {
    class cVehicleGroupOrder : public SP::cGameData
    {
    public:
        virtual bool8 OnTick(float);
        virtual void Shutdown();
        virtual void Init(const SP::tVehicleOrders *);
        const SP::tVehicleOrders * GetParameters();
        void InviteVehicle(SP::cVehicle *);
        void ActivateInvitation(SP::cVehicle *);
        void DeactivateInvitation(SP::cVehicle *);
        cSPVector3 GetFormationPosition(SP::cVehicle *);
        virtual void FormationMoveToTargets(float);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
    protected:
        eastl::set_EA__AutoRefCount_SP__cVehicle__eastl__less_EA__AutoRefCount_SP__cVehicle____eastl__allocator_ mInvitedVehicles;  // 0x2c
        eastl::vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_ mActiveVehicles;  // 0x48
        SP::tVehicleOrders mParms;  // 0x58
        eastl::vector_SP__cMovingFormation_eastl__sp_vector_allocator_ mFormation;  // 0x70
        int mGroupMoveId;  // 0x80
    public:
        cVehicleGroupOrder(const SP::cVehicleGroupOrder *);
        cVehicleGroupOrder();
        virtual ~cVehicleGroupOrder();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVehicleGroupOrder) == 0x84, "SP::cVehicleGroupOrder size mismatch vs pre-release PDB");
}
