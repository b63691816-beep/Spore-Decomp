#pragma once
namespace SP { namespace { class cModelSplitFrame; class cModelPatcher; } }
namespace SP { class cMDPrimitive; }
namespace SP { class cMeshData; }
namespace SP { class cSplitModelKernelPlanar; }
namespace eastl { class vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_; }
namespace eastl { class vector_short_eastl__sp_vector_allocator_; }
#include "SP/cIModelSplitter.h"
#include "SP/cSplitModelKernelPlanar.h"
#include "eastl/vector_SP__cSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_short_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4abb7, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cModelSplitterSelection_SP__cSplitModelKernelPlanar_ : public SP::cIModelSplitter, public SP::cSplitModelKernelPlanar
        {
        public:
            int mClassification;  // 0x1c
            cModelSplitterSelection_SP__cSplitModelKernelPlanar_(const cModelSplitterSelection_SP__cSplitModelKernelPlanar_ *);
            cModelSplitterSelection_SP__cSplitModelKernelPlanar_();
            cModelSplitterSelection_SP__cSplitModelKernelPlanar_(const SP::cSplitModelKernelPlanar *);
            virtual void Split(eastl::vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        private:
            void SplitMesh(SP::cMeshData *, SP::cModelSplitFrame *);
            void SplitTriangleList(SP::cMeshData *, const SP::cMDPrimitive *, eastl::vector_short_eastl__sp_vector_allocator_ *, SP::cModelPatcher *);
        public:
            virtual ~cModelSplitterSelection_SP__cSplitModelKernelPlanar_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cModelSplitterSelection_SP__cSplitModelKernelPlanar_) == 0x20, "SP::cModelSplitterSelection_SP__cSplitModelKernelPlanar_ size mismatch vs pre-release PDB");
    }
}
