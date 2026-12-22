#pragma once
namespace SP { class cCombatSimulator; }
#include "SP/cGonzagoSimulator.h"
// Generated from App1.pdb TPI stream - type_index=0x2591f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulatorSingletonT_SP__cCombatSimulator_ : public SP::cGonzagoSimulator
    {
    private:
        static SP::cCombatSimulator * sInstance;  // static const/member (value not captured)
    public:
        cGonzagoSimulatorSingletonT_SP__cCombatSimulator_(const SP::cGonzagoSimulatorSingletonT_SP__cCombatSimulator_ *);
        cGonzagoSimulatorSingletonT_SP__cCombatSimulator_();
        virtual ~cGonzagoSimulatorSingletonT_SP__cCombatSimulator_();
        static SP::cCombatSimulator * Instance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSimulatorSingletonT_SP__cCombatSimulator_) == 0x10, "SP::cGonzagoSimulatorSingletonT_SP__cCombatSimulator_ size mismatch vs pre-release PDB");
}
