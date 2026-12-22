#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace graphics { class ShaderCode; }}
namespace rw { namespace graphics { class ShaderStateUploadBuildItem; }}
#include "rw/graphics/ShaderStateMapping.h"
// Generated from App1.pdb TPI stream - type_index=0x5f71a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class VertexShader : public rw::graphics::ShaderStateMapping
        {
        public:
            static rw::graphics::VertexShader * Initialize(const rw::Resource *, rw::graphics::ShaderCode *, const unsigned int, const unsigned int, const rw::graphics::ShaderStateUploadBuildItem *);
            static rw::ResourceDescriptor GetResourceDescriptor(rw::graphics::ShaderCode *, const unsigned int, const unsigned int, const rw::graphics::ShaderStateUploadBuildItem *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Upload();
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            void Release();
            void RemapShaderStateMappingIDs(unsigned short (__near_c *)(unsigned short));
        private:
            unsigned int m_vertexElementHash;  // 0x8
        };

        static_assert(sizeof(VertexShader) == 0xc, "rw::graphics::VertexShader size mismatch vs pre-release PDB");
    }
}
