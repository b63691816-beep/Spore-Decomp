#pragma once
namespace SP { namespace { class cModelSplitFrame; class cModelPatcher; } }
namespace SP { class cMDPrimitive; }
namespace SP { class cMeshData; }
namespace SP { class cSplitModelKernelSpherical; }
namespace eastl { class vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_; }
namespace eastl { class vector_short_eastl__sp_vector_allocator_; }
#include "SP/cIModelSplitter.h"
#include "SP/cSplitModelKernelSpherical.h"
#include "eastl/vector_SP__cSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_short_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ac3e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cModelSplitterBinary_SP__cSplitModelKernelSpherical_ : public SP::cIModelSplitter, public SP::cSplitModelKernelSpherical
        {
        public:
            cModelSplitterBinary_SP__cSplitModelKernelSpherical_(const cModelSplitterBinary_SP__cSplitModelKernelSpherical_ *);
            cModelSplitterBinary_SP__cSplitModelKernelSpherical_(const SP::cSplitModelKernelSpherical *);
            virtual void Split(eastl::vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        private:
            void SplitMesh(SP::cMeshData *, SP::cModelSplitFrame *, SP::cModelSplitFrame *);
            void SplitTriangleList(SP::cMeshData *, const SP::cMDPrimitive *, eastl::vector_short_eastl__sp_vector_allocator_ *, eastl::vector_short_eastl__sp_vector_allocator_ *, SP::cModelPatcher *, SP::cModelPatcher *);
        public:
            virtual ~cModelSplitterBinary_SP__cSplitModelKernelSpherical_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cModelSplitterBinary_SP__cSplitModelKernelSpherical_) == 0x1c, "SP::cModelSplitterBinary_SP__cSplitModelKernelSpherical_ size mismatch vs pre-release PDB");
    }
}
