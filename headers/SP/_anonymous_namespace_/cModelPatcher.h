#pragma once
#include "SP/cMDPrimitive.h"
namespace SP { class cMeshData; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/vector_eastl__vector_short_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_short_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4aade, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDPrimitive;
}

namespace SP {
    namespace {
        class cModelPatcher
        {
        public:
        class cBlendVertex
            {
            public:
                cBlendVertex(int, int, int, float);
                unsigned int mSection;  // 0x0
                int mX1;  // 0x4
                int mX2;  // 0x8
                float mBlend;  // 0xc
            };
            void Init(unsigned int, unsigned int);
            bool8 IsEmpty();
            unsigned int GetVertexCount();
            void AddVertex(int, int, int, float);
            void AddVertex(int, int);
            void BeginPrimitive(const SP::cMDPrimitive *);
            void AddIndex(short);
            void EndPrimitive();
            SP::cMeshData * FinalizeMeshData(SP::cMeshData *);
        private:
            EA::AutoRefCount_SP__cMeshData_ mMeshData;  // 0x0
            eastl::vector<cModelPatcher::cBlendVertex,eastl::sp_vector_allocator> mBlendVertices;  // 0x4
            eastl::vector_eastl__vector_short_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mSectionIndicesList;  // 0x14
            SP::cMDPrimitive mNewPrimitive;  // 0x24
        public:
            cModelPatcher(const cModelPatcher *);
            cModelPatcher();
            ~cModelPatcher();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cModelPatcher) == 0x38, "SP::cModelPatcher size mismatch vs pre-release PDB");
    }
}
