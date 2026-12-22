#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace oldanimation { class HashedNameList; }}
namespace rw { namespace platform { namespace sink { class Sink; }}}
#include "rw/platform/sink/Sink.h"
// Generated from App1.pdb TPI stream - type_index=0x441ac, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class EmbeddedState;
    }
}
namespace rw {
    namespace graphics {
        class RenderObject;
    }
}

namespace rw {
    namespace platform {
        namespace sink {
            class ShaderSink : public rw::platform::sink::Sink
            {
            public:
                ShaderSink();
                ShaderSink(rw::graphics::RenderObject *);
                static rw::ResourceDescriptor GetResourceDescriptor(rw::graphics::RenderObject *);
                static unsigned int GetSize();
                static rw::platform::sink::ShaderSink * Initialize(void *, rw::graphics::RenderObject *);
                static rw::platform::sink::ShaderSink * Initialize(const rw::Resource *, rw::graphics::RenderObject *);
                void Release(rw::platform::sink::ShaderSink *);
                void Release();
                static void RegisterArenaReadCallbacks();
                static void RegisterArenaWriteCallbacks();
                void UpdateMapping();
                static rw::oldanimation::HashedNameList * sm_namesPtr;  // static const/member (value not captured)
                rw::graphics::RenderObject * m_renderObject;  // 0x8
                rw::graphics::EmbeddedState * m_embeddedStatePtr;  // 0xc
                unsigned int m_compiledStateIndex;  // 0x10
                unsigned int m_fxdataid;  // 0x14
                unsigned int m_datasize;  // 0x18
            protected:
                ~ShaderSink();
                static unsigned int DoWork(rw::graphics::RenderObject *, rw::platform::sink::Sink *);
            private:
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ShaderSink) == 0x1c, "rw::platform::sink::ShaderSink size mismatch vs pre-release PDB");
        }
    }
}
