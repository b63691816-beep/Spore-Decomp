#pragma once
namespace SP { namespace { class cModelSplitFrame; class cModelPatcher; } }
namespace SP { class cMDPrimitive; }
namespace SP { class cMeshData; }
namespace SP { class cSplitModelKernelCylindrical; }
namespace eastl { class vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_; }
namespace eastl { class vector_short_eastl__sp_vector_allocator_; }
#include "SP/cIModelSplitter.h"
#include "SP/cSplitModelKernelCylindrical.h"
#include "eastl/vector_SP__cSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_short_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ac2e, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cModelSplitterBinary_SP__cSplitModelKernelCylindrical_ : public SP::cIModelSplitter, public SP::cSplitModelKernelCylindrical
        {
        public:
            cModelSplitterBinary_SP__cSplitModelKernelCylindrical_(const cModelSplitterBinary_SP__cSplitModelKernelCylindrical_ *);
            cModelSplitterBinary_SP__cSplitModelKernelCylindrical_(const SP::cSplitModelKernelCylindrical *);
            virtual void Split(eastl::vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        private:
            void SplitMesh(SP::cMeshData *, SP::cModelSplitFrame *, SP::cModelSplitFrame *);
            void SplitTriangleList(SP::cMeshData *, const SP::cMDPrimitive *, eastl::vector_short_eastl__sp_vector_allocator_ *, eastl::vector_short_eastl__sp_vector_allocator_ *, SP::cModelPatcher *, SP::cModelPatcher *);
        public:
            virtual ~cModelSplitterBinary_SP__cSplitModelKernelCylindrical_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cModelSplitterBinary_SP__cSplitModelKernelCylindrical_) == 0x28, "SP::cModelSplitterBinary_SP__cSplitModelKernelCylindrical_ size mismatch vs pre-release PDB");
    }
}
