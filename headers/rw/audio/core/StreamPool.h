#pragma once
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/ListDStack.h"
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/TimerHandle.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace core { namespace filesys { class Stream; }}}
// Generated from App1.pdb TPI stream - type_index=0x9ef7, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class ListDNode;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class TimerHandle;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class StreamPool
            {
            public:
        class StreamDesc
                {
                public:
                    double timeStamp;  // 0x0
                    float priority;  // 0x8
                    void (__near_c *pStreamLostCallback)(void *);  // 0xc
                    void * pStreamLostContext;  // 0x10
                    rw::core::filesys::Stream * pRwCoreStream;  // 0x14
                    short refCount;  // 0x18
                    unsigned char allocated;  // 0x1a
                    char pad;  // 0x1b
                };
                static rw::audio::core::StreamPool * CreateInstance(unsigned int, int, int, int, rw::audio::core::System *, EA::Allocator::ICoreAllocator *, int);
                void Release();
                static rw::audio::core::StreamPool * GetInstance(unsigned int);
                void * AcquireStream(float, void (__near_c *)(void *), void *);
                void SetStreamPriority(void *, float);
                void ReleaseStream(void *);
                rw::core::filesys::Stream * GetRwCoreStream(void *);
                StreamPool(const rw::audio::core::StreamPool *);
                StreamPool();
            private:
                ~StreamPool();
                static void RwacTimerClient(void *, float);
                static int ReleaseHandler(rw::audio::core::Command *);
                rw::audio::core::StreamPool::StreamDesc * AllocateStream(rw::audio::core::StreamPool::StreamDesc *, float, void (__near_c *)(void *), void *);
                rw::audio::core::System * mpSystem;  // 0x0
                rw::audio::core::StreamPool::StreamDesc * mpStreamDesc;  // 0x4
                rw::audio::core::TimerHandle mTimerHandle;  // 0x8
                EA::Allocator::ICoreAllocator * mpAllocator;  // 0x20
                unsigned int mGuid;  // 0x24
                unsigned char mNumStreams;  // 0x28
                rw::audio::core::ListDNode mListNode;  // 0x2c
                static rw::audio::core::ListDStack sInstanceList;  // static const/member (value not captured)
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StreamPool) == 0x34, "rw::audio::core::StreamPool size mismatch vs pre-release PDB");
        }
    }
}
