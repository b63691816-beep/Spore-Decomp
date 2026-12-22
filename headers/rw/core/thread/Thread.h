#pragma once
#include "rw/core/thread/RwThreadData.h"
namespace rw { namespace core { namespace thread { class IRunnable; }}}
namespace rw { namespace core { namespace thread { class ThreadParameters; }}}
// Generated from App1.pdb TPI stream - type_index=0x41426, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwThreadData;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class Thread
            {
            public:
        enum Status {
                    kStatusNone = 0,
                    kStatusRunning = 1,
                    kStatusEnded = 2,
                };
                Thread();
                ~Thread();
                typedef int (*__fptr_ret1_GetGlobalRunnableFunctionUserWrapper)(int (*)(void *), void *);
                static __fptr_ret1_GetGlobalRunnableFunctionUserWrapper GetGlobalRunnableFunctionUserWrapper();
                static void SetGlobalRunnableFunctionUserWrapper(int (__near_c *)(int (__near_c *)(void *), void *));
                typedef int (*__fptr_ret1_GetGlobalRunnableClassUserWrapper)(rw::core::thread::IRunnable *, void *);
                static __fptr_ret1_GetGlobalRunnableClassUserWrapper GetGlobalRunnableClassUserWrapper();
                static void SetGlobalRunnableClassUserWrapper(int (__near_c *)(rw::core::thread::IRunnable *, void *));
                void * Begin(rw::core::thread::IRunnable *, void *, const rw::core::thread::ThreadParameters *, int (__near_c *)(rw::core::thread::IRunnable *, void *));
                void * Begin(int (__near_c *)(void *), void *, const rw::core::thread::ThreadParameters *, int (__near_c *)(int (__near_c *)(void *), void *));
                rw::core::thread::Thread::Status WaitForEnd(const unsigned int *, int *);
                rw::core::thread::Thread::Status GetStatus(int *);
                void * GetId();
                int GetPriority();
                bool8 SetPriority(int);
                void SetProcessor(int);
                void Wake();
                const char * GetName();
                void SetName(const char *);
                static void SetDefaultProcessor(int);
                static int GetDefaultProcessor();
                void * GetPlatformData();
            protected:
                static int (__near_c *sGlobalRunnableFunctionUserWrapper)(int (__near_c *)(void *), void *);  // static const/member (value not captured)
                static int (__near_c *sGlobalRunnableClassUserWrapper)(rw::core::thread::IRunnable *, void *);  // static const/member (value not captured)
                static int sDefaultProcessor;  // static const/member (value not captured)
                rw::core::thread::RwThreadData mThreadData;  // 0x0
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Thread) == 0x4, "rw::core::thread::Thread size mismatch vs pre-release PDB");
        }
    }
}
