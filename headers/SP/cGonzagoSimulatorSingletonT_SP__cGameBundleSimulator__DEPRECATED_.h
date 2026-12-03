#pragma once
namespace SP { class cGameBundleSimulator__DEPRECATED; }
#include "SP/cGonzagoSimulator.h"
// Generated from App1.pdb TPI stream - type_index=0x31b18, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_ : public SP::cGonzagoSimulator
    {
    private:
        static SP::cGameBundleSimulator__DEPRECATED * sInstance;  // static const/member (value not captured)
    public:
        cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_(const SP::cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_ *);
        cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_();
        virtual ~cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_();
        static SP::cGameBundleSimulator__DEPRECATED * Instance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_) == 0x10, "SP::cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_ size mismatch vs pre-release PDB");
}
