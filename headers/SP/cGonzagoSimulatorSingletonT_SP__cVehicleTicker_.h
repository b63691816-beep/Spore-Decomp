#pragma once
namespace SP { class cVehicleTicker; }
#include "SP/cGonzagoSimulator.h"
// Generated from App1.pdb TPI stream - type_index=0x1f743, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulatorSingletonT_SP__cVehicleTicker_ : public SP::cGonzagoSimulator
    {
    private:
        static SP::cVehicleTicker * sInstance;  // static const/member (value not captured)
    public:
        cGonzagoSimulatorSingletonT_SP__cVehicleTicker_(const SP::cGonzagoSimulatorSingletonT_SP__cVehicleTicker_ *);
        cGonzagoSimulatorSingletonT_SP__cVehicleTicker_();
        virtual ~cGonzagoSimulatorSingletonT_SP__cVehicleTicker_();
        static SP::cVehicleTicker * Instance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSimulatorSingletonT_SP__cVehicleTicker_) == 0x10, "SP::cGonzagoSimulatorSingletonT_SP__cVehicleTicker_ size mismatch vs pre-release PDB");
}
