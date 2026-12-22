#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace SP { class cIRenderer; }
namespace SP { class cViewer; }
#include "SP/cITerrainSphereWrapper.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x58654, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSphereWrapper : public SP::cITerrainSphereWrapper, public EA::RefCountTemplate_int_
    {
    public:
        cTerrainSphereWrapper(const SP::cTerrainSphereWrapper *);
        cTerrainSphereWrapper();
        virtual ~cTerrainSphereWrapper();
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::IUnknown32 * Create(const wchar_t *, SP::cIRenderer *);
        virtual void Destroy(EA::COM::IUnknown32 *, SP::cIRenderer *);
        virtual void UpdatePostCamera(EA::COM::IUnknown32 *, SP::cViewer *, unsigned int);
        virtual cSPVector3 PickTerrain(EA::COM::IUnknown32 *, const cSPVector3 *, const cSPVector3 *, bool8);
        virtual float GetHeight(EA::COM::IUnknown32 *, const cSPVector3 *, cSPVector3 *, bool8);
        virtual void AddUnderwaterModelWorld(EA::COM::IUnknown32 *, unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainSphereWrapper) == 0xc, "SP::cTerrainSphereWrapper size mismatch vs pre-release PDB");
}
