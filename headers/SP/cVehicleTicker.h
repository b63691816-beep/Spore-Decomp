#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cVehicleGroupOrder; }
namespace SP { class tVehicleOrders; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cVehicleGroupOrder_.h"
#include "SP/cGonzagoSimulatorSingletonT_SP__cVehicleTicker_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cVehicleGroupOrder__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f737, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVehicleTicker : public SP::cGonzagoSimulatorSingletonT_SP__cVehicleTicker_
    {
    public:
        virtual ~cVehicleTicker();
        cVehicleTicker(const SP::cVehicleTicker *);
        cVehicleTicker();
        void Init();
        void Shutdown();
        virtual void OnTick(uint64);
        SP::cVehicleGroupOrder * GetGroupOrder(const SP::tVehicleOrders *);
        void ClearOrders();
        void Play2DVehicleVox(const char *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
    private:
        eastl::vector_EA__AutoRefCount_SP__cVehicleGroupOrder__eastl__sp_vector_allocator_ mGroupOrders;  // 0x10
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mVoxTemplate;  // 0x20
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mVoxSoundIds;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVehicleTicker) == 0x34, "SP::cVehicleTicker size mismatch vs pre-release PDB");
}
