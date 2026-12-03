#pragma once
namespace SP { class cNpcTribeController; }
#include "SP/cGonzagoSimulator.h"
// Generated from App1.pdb TPI stream - type_index=0x208fa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulatorSingletonT_SP__cNpcTribeController_ : public SP::cGonzagoSimulator
    {
    private:
        static SP::cNpcTribeController * sInstance;  // static const/member (value not captured)
    public:
        cGonzagoSimulatorSingletonT_SP__cNpcTribeController_(const SP::cGonzagoSimulatorSingletonT_SP__cNpcTribeController_ *);
        cGonzagoSimulatorSingletonT_SP__cNpcTribeController_();
        virtual ~cGonzagoSimulatorSingletonT_SP__cNpcTribeController_();
        static SP::cNpcTribeController * Instance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSimulatorSingletonT_SP__cNpcTribeController_) == 0x10, "SP::cGonzagoSimulatorSingletonT_SP__cNpcTribeController_ size mismatch vs pre-release PDB");
}
