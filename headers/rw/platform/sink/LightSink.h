#pragma once
#include "rw/oldanimation/HashedNameList.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace oldanimation { class HashedNameList; }}
namespace rw { namespace platform { namespace sink { class Sink; }}}
#include "rw/platform/sink/Sink.h"
// Generated from App1.pdb TPI stream - type_index=0x441c9, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Light;
    }
}

namespace rw {
    namespace platform {
        namespace sink {
            class LightSink : public rw::platform::sink::Sink
            {
            public:
        enum __unnamed {
                    RADIUS = 0,
                    COLOR = 1,
                    INNERCONEANGLE = 2,
                    DIRECTION = 3,
                    OUTERCONEANGLE = 4,
                    POSITION = 5,
                    FORCEENUMSIZEINT = 2147483647,
                };
        class LightHashedNameList : public rw::oldanimation::HashedNameList
                {
                public:
                    LightHashedNameList();
                    unsigned int m_pad[24];  // 0xc
                };
                LightSink();
                LightSink(rw::graphics::Light *);
                static rw::ResourceDescriptor GetResourceDescriptor(rw::graphics::Light *);
                static unsigned int GetSize();
                static rw::platform::sink::LightSink * Initialize(void *, rw::graphics::Light *);
                static rw::platform::sink::LightSink * Initialize(const rw::Resource *, rw::graphics::Light *);
                void Release(rw::platform::sink::LightSink *);
                void Release();
                static void RegisterArenaReadCallbacks();
                static void RegisterArenaWriteCallbacks();
                void UpdateMapping();
                static rw::oldanimation::HashedNameList * sm_namesPtr;  // static const/member (value not captured)
                static rw::platform::sink::LightSink::LightHashedNameList sm_names;  // static const/member (value not captured)
            protected:
                ~LightSink();
                static unsigned int DoWork(rw::graphics::Light *, rw::platform::sink::Sink *);
            private:
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
                rw::graphics::Light * m_lightPtr;  // 0x8
                unsigned int m_radiusNode;  // 0xc
                unsigned int m_colorNode;  // 0x10
                unsigned int m_innerConeAngleNode;  // 0x14
                unsigned int m_directionNode;  // 0x18
                unsigned int m_outerConeAngleNode;  // 0x1c
                unsigned int m_positionNode;  // 0x20
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(LightSink) == 0x24, "rw::platform::sink::LightSink size mismatch vs pre-release PDB");
        }
    }
}
