#pragma once
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
// Generated from App1.pdb TPI stream - type_index=0x12864, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVehicleAnimator
    {
    public:
        cVehicleAnimator();
        ~cVehicleAnimator();
        void Reset();
        void HandleSimulationUpdate(unsigned int, float, float, SP::cIModelWorld *, SP::cMWModel *);
        void StartWeapon(SP::cIModelWorld *, SP::cMWModel *, unsigned int);
        void StopWeapon(SP::cIModelWorld *, SP::cMWModel *, unsigned int);
    protected:
        void StartMove(SP::cIModelWorld *, SP::cMWModel *);
        void StopMove(SP::cIModelWorld *, SP::cMWModel *);
        bool8 mIsRunning;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVehicleAnimator) == 0x1, "SP::cVehicleAnimator size mismatch vs pre-release PDB");
}
