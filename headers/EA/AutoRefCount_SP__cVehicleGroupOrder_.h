#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12470, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVehicleGroupOrder;
}

namespace EA {
    class AutoRefCount_SP__cVehicleGroupOrder_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cVehicleGroupOrder * mpObject;  // 0x0
        AutoRefCount_SP__cVehicleGroupOrder_(SP::cVehicleGroupOrder *, EA::AutoRefCount_SP__cVehicleGroupOrder_::NoAddRef);
        AutoRefCount_SP__cVehicleGroupOrder_(const EA::AutoRefCount_SP__cVehicleGroupOrder_ *);
        AutoRefCount_SP__cVehicleGroupOrder_(SP::cVehicleGroupOrder *);
        AutoRefCount_SP__cVehicleGroupOrder_();
        ~AutoRefCount_SP__cVehicleGroupOrder_();
        EA::AutoRefCount_SP__cVehicleGroupOrder_ * operator=(SP::cVehicleGroupOrder *);
        SP::cVehicleGroupOrder * operator*();
        SP::cVehicleGroupOrder * operator->();
        operator SP::cVehicleGroupOrder *();
        void Reset();
        void Attach(SP::cVehicleGroupOrder *);
        SP::cVehicleGroupOrder * Detach();
        void * * AsPPVoidParam();
        SP::cVehicleGroupOrder * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cVehicleGroupOrder_) == 0x4, "EA::AutoRefCount_SP__cVehicleGroupOrder_ size mismatch vs pre-release PDB");
}
