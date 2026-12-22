#pragma once
namespace EA { class AppCommandLine; }
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x4d37e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainSystem : public EA::COM::IRefCount
    {
    public:
        virtual bool8 PreInit(EA::AppCommandLine *) = 0;
        virtual bool8 Init(EA::AppCommandLine *) = 0;
        virtual bool8 PreShutdown() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update(unsigned int) = 0;
        cITerrainSystem(const SP::cITerrainSystem *);
        cITerrainSystem();
        virtual ~cITerrainSystem();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cITerrainSystem) == 0x4, "SP::cITerrainSystem size mismatch vs pre-release PDB");
}
