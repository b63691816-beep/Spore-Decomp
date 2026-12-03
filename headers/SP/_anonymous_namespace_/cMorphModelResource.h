#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cDispatchState; }
namespace SP { class cIDynamicDraw; }
namespace SP { class cModelInstance; }
namespace SP { class cRenderStats; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
#include "SP/cDynamicDrawBaseRC.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x49a92, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cMorphModelResource : public SP::cDynamicDrawBaseRC
        {
        public:
            cMorphModelResource(const cMorphModelResource *);
            cMorphModelResource(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
            virtual ~cMorphModelResource();
            virtual void Dispatch(SP::cModelInstance *, SP::cDispatchState *, SP::cRenderStats *);
            virtual bool8 UpdateBounds(cSPBoundingBox *, float *);
            virtual bool8 GetMeshes(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
            virtual SP::cIDynamicDraw * CreateInstance();
        private:
            eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mBaseMeshes;  // 0xc
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMorphModelResource) == 0x1c, "SP::cMorphModelResource size mismatch vs pre-release PDB");
    }
}
