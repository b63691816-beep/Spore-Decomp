#pragma once
#include "EA/Thread/Mutex.h"
#include "eastl/vector_void___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x55897, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace UTFWin {
        namespace {
            class Renderable2DMemoryManager
            {
            public:
        enum __unnamed {
                    kLimitSmall = 512,
                    kLimitLarge = 256,
                };
                Renderable2DMemoryManager(const Renderable2DMemoryManager *);
                Renderable2DMemoryManager();
                ~Renderable2DMemoryManager();
                void * Alloc(unsigned int);
                void Free(void *);
            private:
                EA::Thread::Mutex mMutex;  // 0x0
                char * mSmallBuffer;  // 0x30
                char * mSmallBufferEnd;  // 0x34
                char * mLargeBuffer;  // 0x38
                char * mLargeBufferEnd;  // 0x3c
                eastl::vector_void___eastl__sp_vector_allocator_ mFreeSmall;  // 0x40
                eastl::vector_void___eastl__sp_vector_allocator_ mFreeLarge;  // 0x50
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Renderable2DMemoryManager) == 0x60, "EA::UTFWin::Renderable2DMemoryManager size mismatch vs pre-release PDB");
        }
    }
}
