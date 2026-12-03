#pragma once
#include "SP/cMDPrimitive.h"
namespace SP { class cMeshData; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_eastl__vector_short_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_short_eastl__sp_vector_allocator_.h"
#include "SP/_anonymous_namespace_/cModelPatcher.h"
// Generated from App1.pdb TPI stream - type_index=0x4ab2e, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cModelPatcher;
    }
}
namespace SP {
    class cMDPrimitive;
}

namespace SP {
    namespace {
        class cModelSplitFrame
        {
        public:
            EA::AutoRefCount_SP__cMeshData_ newMesh;  // 0x0
            EA::AutoRefCount_SP__cMeshData_ newPatchMesh;  // 0x4
            SP::cModelPatcher patcher;  // 0x8
            eastl::vector_eastl__vector_short_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ newSectionIndicesList;  // 0x40
            SP::cMDPrimitive newPrimitive;  // 0x50
            void BeginMesh(unsigned int, unsigned int);
            void BeginPrimitive(const SP::cMDPrimitive);
            void EndPrimitive(const SP::cMDPrimitive);
            void EndMesh(SP::cMeshData *);
            cModelSplitFrame(const cModelSplitFrame *);
            cModelSplitFrame();
            ~cModelSplitFrame();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cModelSplitFrame) == 0x64, "SP::cModelSplitFrame size mismatch vs pre-release PDB");
    }
}
