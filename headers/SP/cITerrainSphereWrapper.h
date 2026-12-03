#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace SP { class cIRenderer; }
namespace SP { class cViewer; }
#include "EA/COM/IRefCount.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x58664, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainSphereWrapper : public EA::COM::IRefCount
    {
    public:
        virtual EA::COM::IUnknown32 * Create(const wchar_t *, SP::cIRenderer *) = 0;
        virtual void Destroy(EA::COM::IUnknown32 *, SP::cIRenderer *) = 0;
        virtual void UpdatePostCamera(EA::COM::IUnknown32 *, SP::cViewer *, unsigned int) = 0;
        virtual cSPVector3 PickTerrain(EA::COM::IUnknown32 *, const cSPVector3 *, const cSPVector3 *, bool8) = 0;
        virtual float GetHeight(EA::COM::IUnknown32 *, const cSPVector3 *, cSPVector3 *, bool8) = 0;
        virtual void AddUnderwaterModelWorld(EA::COM::IUnknown32 *, unsigned int) = 0;
        cITerrainSphereWrapper(const SP::cITerrainSphereWrapper *);
        cITerrainSphereWrapper();
        virtual ~cITerrainSphereWrapper();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cITerrainSphereWrapper) == 0x4, "SP::cITerrainSphereWrapper size mismatch vs pre-release PDB");
}
