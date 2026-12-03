#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cDispatchState; }
namespace SP { class cModelInstance; }
namespace SP { class cRenderStats; }
#include "SP/cDynamicDrawBaseRC.h"
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
// Generated from App1.pdb TPI stream - type_index=0x38fd9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cMeshAORender : public SP::cDynamicDrawBaseRC
    {
    private:
        EA::AutoRefCount_SP__cStaticBuffer_ mStaticBuffer;  // 0xc
    public:
        cMeshAORender(const nSPSkinner::cMeshAORender *);
        cMeshAORender();
        virtual ~cMeshAORender();
        virtual void Dispatch(SP::cModelInstance *, SP::cDispatchState *, SP::cRenderStats *);
        virtual bool8 UpdateBounds(cSPBoundingBox *, float *);
        void Rebuild();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMeshAORender) == 0x10, "nSPSkinner::cMeshAORender size mismatch vs pre-release PDB");
}
