#pragma once
namespace SP { class cCitySimulator; }
#include "SP/cGonzagoSimulator.h"
// Generated from App1.pdb TPI stream - type_index=0x1d1c0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulatorSingletonT_SP__cCitySimulator_ : public SP::cGonzagoSimulator
    {
    private:
        static SP::cCitySimulator * sInstance;  // static const/member (value not captured)
    public:
        cGonzagoSimulatorSingletonT_SP__cCitySimulator_(const SP::cGonzagoSimulatorSingletonT_SP__cCitySimulator_ *);
        cGonzagoSimulatorSingletonT_SP__cCitySimulator_();
        virtual ~cGonzagoSimulatorSingletonT_SP__cCitySimulator_();
        static SP::cCitySimulator * Instance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSimulatorSingletonT_SP__cCitySimulator_) == 0x10, "SP::cGonzagoSimulatorSingletonT_SP__cCitySimulator_ size mismatch vs pre-release PDB");
}
