#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace COM { enum InterfaceId; }}
namespace SP { class cCity; }
namespace SP { class cSimPlanetLowLOD; }
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x258ff, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cColonySimulator : public EA::RefCountVTemplate_int_
    {
    public:
        cColonySimulator(const SP::cColonySimulator *);
        cColonySimulator();
        virtual ~cColonySimulator();
        virtual void OnTick(uint64, const SP::cSimPlanetLowLOD *);
        static int DetermineCityGrowth(SP::cCity *, EA::COM::InterfaceId *);
        static void GetDesiredNumBuildingsAndTurrets(int, int *, int *, int *, int *, int *);
        static int GetNumSustainableCreatures(int);
    private:
        void DoGrowthSim(SP::cCity *);
        SP::cGonzagoTimer mTimer;  // 0x8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cColonySimulator) == 0x28, "SP::cColonySimulator size mismatch vs pre-release PDB");
}
