#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace platform { namespace sink { class Sink; }}}
#include "rw/platform/sink/Sink.h"
// Generated from App1.pdb TPI stream - type_index=0x4420e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class Skeleton;
    }
}
namespace rw {
    namespace platform {
        namespace skin {
            class Skin;
        }
    }
}
namespace rw {
    namespace platform {
        namespace skin {
            class SkinMatrixBuffer;
        }
    }
}

namespace rw {
    namespace platform {
        namespace sink {
            class SkinSink : public rw::platform::sink::Sink
            {
            public:
                SkinSink();
                static rw::ResourceDescriptor GetResourceDescriptor();
                static unsigned int GetSize();
                static rw::platform::sink::SkinSink * Initialize(void *);
                static rw::platform::sink::SkinSink * Initialize(const rw::Resource *);
                void Release(rw::platform::sink::SkinSink *);
                void Release();
                static void RegisterArenaReadCallbacks();
                static void RegisterArenaWriteCallbacks();
                rw::platform::skin::SkinMatrixBuffer * m_dstBufferPtr;  // 0x8
                rw::oldanimation::Skeleton * m_skeletonPtr;  // 0xc
                rw::platform::skin::Skin * m_skinPtr;  // 0x10
            protected:
                ~SkinSink();
                static unsigned int DoWork(rw::platform::skin::SkinMatrixBuffer *, rw::platform::sink::Sink *);
            private:
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SkinSink) == 0x14, "rw::platform::sink::SkinSink size mismatch vs pre-release PDB");
        }
    }
}
