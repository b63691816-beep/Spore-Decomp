#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cMaterialInfo; }
namespace eastl { class vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___; }
namespace SP { class cDispatchState; }
namespace SP { class cIDynamicDraw; }
namespace SP { class cIDynamicTriangle; }
namespace SP { class cMeshData; }
namespace SP { class cModelInstance; }
namespace SP { class cRenderStats; }
namespace SP { class cShaderDataMorphs; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cMaterial___eastl__sp_vector_allocator_; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
namespace rw { namespace graphics { class CompiledState; }}
#include "SP/cDynamicDrawBaseRC.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMaterial___eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_float_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__graphics__Mesh___eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4999a, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cMorphDrawImpl : public SP::cDynamicDrawBaseRC
        {
        public:
        // Fix: nested type moved above private: section (was declared
        // below its first use as a private member field type - genuine
        // out-of-order-nested-type gen_headers.py bug, see Fix#41-family
        // notes). Access specifier / member order otherwise unchanged;
        // offset comments are PDB layout facts independent of C++
        // declaration order, so this reordering is layout-neutral.
        enum __unnamed {
                DISPATCHES_BEFORE_FREEZE = 10,
            };
        class MeshCacheEntry
            {
            public:
                MeshCacheEntry(const cMorphDrawImpl::MeshCacheEntry *);
                MeshCacheEntry();
                ~MeshCacheEntry();
                int size();
                bool8 empty();
                bool8 IsFrozen();
                void Free();
                void Freeze(SP::cMeshData *);
                void Dispatch(const eastl::vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___ *, SP::cMaterialInfo *);
            protected:
                eastl::vector_rw__graphics__Mesh___eastl__sp_vector_allocator_ mMeshes;  // 0x0
                eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ mMaterials;  // 0x10
                eastl::vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_ mDescriptors;  // 0x20
                eastl::vector_int_eastl__sp_vector_allocator_ mRegions;  // 0x30
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        private:
            cMorphDrawImpl(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
            cMorphDrawImpl(const cMorphDrawImpl *);
            cMorphDrawImpl();
            eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mBaseMeshes;  // 0xc
            eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mMeshes;  // 0x1c
            eastl::vector_eastl__vector_float_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mWeightCache;  // 0x2c
            eastl::vector<cMorphDrawImpl::MeshCacheEntry,eastl::sp_vector_allocator> mMeshCache;  // 0x3c
            eastl::vector_int_eastl__sp_vector_allocator_ mFrameCache;  // 0x4c
            static rw::graphics::CompiledState * GetCompiledStateFromMesh(SP::cMeshData *);
            static bool8 MorphUpdate(SP::cShaderDataMorphs *, eastl::vector_float_eastl__sp_vector_allocator_ *, SP::cMeshData *, SP::cMeshData *);
        public:
            virtual ~cMorphDrawImpl();
            void ApplyMorphs();
            virtual void Dispatch(SP::cModelInstance *, SP::cDispatchState *, SP::cRenderStats *);
            virtual bool8 GetMaterialList(eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ *);
            virtual bool8 UpdateBounds(cSPBoundingBox *, float *);
            virtual bool8 GetMeshes(eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
            virtual int GetNumTriangles();
            virtual bool8 GetTriangle(int, SP::cIDynamicTriangle * *);
            virtual SP::cIDynamicDraw * CreateInstance();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMorphDrawImpl) == 0x5c, "SP::cMorphDrawImpl size mismatch vs pre-release PDB");
    }
}
