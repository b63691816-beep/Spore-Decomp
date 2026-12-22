#pragma once
namespace SP { class cDispatchState; }
namespace SP { class cIModelSplitter; }
namespace SP { class cModelInstance; }
namespace SP { class cRenderStats; }
namespace SP { class cSplitManager; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
#include "SP/cDynamicDrawBaseRC.h"
#include "EA/AutoRefCount_SP__cIModelSplitter_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/AutoRefCount_SP__cSplitManager_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator__eastl__sp__f0206eb5.h"
// Generated from App1.pdb TPI stream - type_index=0x4ab82, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cSplitDrawImpl : public SP::cDynamicDrawBaseRC
        {
        private:
            cSplitDrawImpl(SP::cIModelSplitter *, const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cSplitManager *);
            cSplitDrawImpl(SP::cIModelSplitter *, SP::cSplitManager *);
            cSplitDrawImpl(const cSplitDrawImpl *);
            cSplitDrawImpl();
            EA::AutoRefCount_SP__cIModelSplitter_ mModelSplitter;  // 0xc
            eastl::vector_eastl__vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mCompiledSplitModels;  // 0x10
            EA::AutoRefCount_SP__cSplitManager_ mSplitManager;  // 0x20
        protected:
            virtual ~cSplitDrawImpl();
        public:
            virtual void Dispatch(SP::cModelInstance *, SP::cDispatchState *, SP::cRenderStats *);
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        protected:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSplitDrawImpl) == 0x24, "SP::cSplitDrawImpl size mismatch vs pre-release PDB");
    }
}
