#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace platform { namespace sink { class Sink; }}}
#include "rw/platform/sink/Sink.h"
// Generated from App1.pdb TPI stream - type_index=0x441f1, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class EmbeddedState;
    }
}
namespace rw {
    namespace oldanimation {
        class Skeleton;
    }
}
namespace rw {
    namespace platform {
        namespace sink {
            class TransformLocation;
        }
    }
}

namespace rw {
    namespace platform {
        namespace sink {
            class SkeletonSink : public rw::platform::sink::Sink
            {
            public:
                SkeletonSink();
                SkeletonSink(rw::oldanimation::Skeleton *, unsigned int);
                static rw::ResourceDescriptor GetResourceDescriptor(rw::oldanimation::Skeleton *, unsigned int);
                static unsigned int GetSize(unsigned int);
                static rw::platform::sink::SkeletonSink * Initialize(void *, rw::oldanimation::Skeleton *, unsigned int);
                static rw::platform::sink::SkeletonSink * Initialize(const rw::Resource *, rw::oldanimation::Skeleton *, unsigned int);
                void Release(rw::platform::sink::SkeletonSink *);
                void Release();
                static void RegisterArenaReadCallbacks();
                static void RegisterArenaWriteCallbacks();
                unsigned int GetNumTargets();
                unsigned int GetMySize();
                const rw::oldanimation::Skeleton * GetSkeleton();
                void SetTrackedEmbeddedState(rw::graphics::EmbeddedState *);
            protected:
                ~SkeletonSink();
                static unsigned int DoWork(rw::platform::sink::TransformLocation *, rw::platform::sink::Sink *);
            private:
                static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
                static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
                static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            public:
                rw::platform::sink::TransformLocation * m_transformLocationsPtr;  // 0x8
            private:
                rw::graphics::EmbeddedState * m_trackedEmbeddedStatePtr;  // 0xc
                rw::oldanimation::Skeleton * m_skeletonPtr;  // 0x10
                unsigned int m_numTargets;  // 0x14
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SkeletonSink) == 0x18, "rw::platform::sink::SkeletonSink size mismatch vs pre-release PDB");
        }
    }
}
