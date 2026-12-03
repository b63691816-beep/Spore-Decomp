#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x5dab, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ShaderCode
        {
        public:
        enum Type {
                VERTEX_SHADER = 0,
                PIXEL_SHADER = 1,
                DATATYPE_FORCEENUMSIZEINT = 2147483647,
            };
            static rw::ResourceDescriptor GetResourceDescriptor(const unsigned int *, const rw::graphics::ShaderCode::Type, unsigned int);
            static rw::graphics::ShaderCode * Initialize(const rw::Resource *, const unsigned int *, const rw::graphics::ShaderCode::Type, unsigned int);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void Destruct(void *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            const rw::graphics::ShaderCode::Type GetType();
            void Dispatch();
            void DispatchVertexShader();
            void DispatchPixelShader();
            void Release();
        private:
            void ConstructDriverObject();
            void DestructDriverObject();
            void ConstructPixelShader();
            void ConstructVertexShader();
            void DestructPixelShader();
            void DestructVertexShader();
        public:
            unsigned int GetShaderVersion();
        private:
            static unsigned int GetCodeSize(const unsigned int *);
            rw::graphics::ShaderCode::Type m_type;  // 0x0
            void * m_d3dObject;  // 0x4
            unsigned int m_bytecode[1];  // 0x8  (was [4] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        };

        static_assert(sizeof(ShaderCode) == 0xc, "rw::graphics::ShaderCode size mismatch vs pre-release PDB");
    }
}
