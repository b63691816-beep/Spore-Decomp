#pragma once
#include "rw/graphics/Shader.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x44219, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace platform {
        namespace skin {
            class SkinMatrixBuffer
            {
            public:
                rw::graphics::Shader::D3D9SkinMatrix * m_matrixBuffer;  // 0x0
                unsigned int m_numNodes;  // 0x4
                static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
                static unsigned int GetAlignment(unsigned int);
                static unsigned int GetSize(unsigned int);
                static void Initialize(void *, unsigned int);
                static rw::platform::skin::SkinMatrixBuffer * Initialize(const rw::Resource *, unsigned int);
                static void RegisterArenaReadCallbacks();
                static void RegisterArenaWriteCallbacks();
            private:
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            };

            static_assert(sizeof(SkinMatrixBuffer) == 0x8, "rw::platform::skin::SkinMatrixBuffer size mismatch vs pre-release PDB");
        }
    }
}
