#pragma once
namespace EA { class AppCommandLine; }
#include "SP/cITerrainSystem.h"
#include "EA/AutoRefCount_SP__cITerrainSphereWrapper_.h"
#include "EA/AutoRefCount_SP__cTerrainEditor_.h"
#include "EA/AutoRefCount_SP__cTerrainResourceManager_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cPropertyInfo_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x585f4, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSystem : public SP::cITerrainSystem, public EA::RefCountTemplate_int_
    {
    public:
        cTerrainSystem(const SP::cTerrainSystem *);
        cTerrainSystem();
        virtual ~cTerrainSystem();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 PreInit(EA::AppCommandLine *);
        virtual bool8 Init(EA::AppCommandLine *);
        virtual bool8 PreShutdown();
        virtual bool8 Shutdown();
        virtual void Update(unsigned int);
    protected:
        EA::AutoRefCount_SP__cTerrainEditor_ mTerrainEditor;  // 0xc
        EA::AutoRefCount_SP__cTerrainResourceManager_ mTerrainResourceManager;  // 0x10
        EA::AutoRefCount_SP__cITerrainSphereWrapper_ mTerrainSphereWrapper;  // 0x14
        SP::cPropertyInfo_float_ mCullFactor;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainSystem) == 0x28, "SP::cTerrainSystem size mismatch vs pre-release PDB");
}
