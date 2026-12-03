#pragma once
namespace EA { namespace Thread { class IRunnable; }}
namespace EA { namespace Thread { class ThreadParameters; }}
// Generated from App1.pdb TPI stream - type_index=0xaa14, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class EAThreadData;

namespace EA {
    namespace Thread {
        class Thread
        {
        public:
        enum Status {
                kStatusNone = 0,
                kStatusRunning = 1,
                kStatusEnded = 2,
            };
            Thread(const EA::Thread::Thread *);
            Thread();
            ~Thread();
            static int (__near_c *GetGlobalRunnableFunctionUserWrapper())(int (__near_c *)(void *), void *);
            static void SetGlobalRunnableFunctionUserWrapper(int (__near_c *)(int (__near_c *)(void *), void *));
            typedef int (*__fptr_ret1_GetGlobalRunnableClassUserWrapper)(EA::Thread::IRunnable *, void *);
            static __fptr_ret1_GetGlobalRunnableClassUserWrapper GetGlobalRunnableClassUserWrapper();
            static void SetGlobalRunnableClassUserWrapper(int (__near_c *)(EA::Thread::IRunnable *, void *));
            void * Begin(EA::Thread::IRunnable *, void *, const EA::Thread::ThreadParameters *, int (__near_c *)(EA::Thread::IRunnable *, void *));
            void * Begin(int (__near_c *)(void *), void *, const EA::Thread::ThreadParameters *, int (__near_c *)(int (__near_c *)(void *), void *));
            EA::Thread::Thread::Status WaitForEnd(const unsigned int *, int *);
            EA::Thread::Thread::Status GetStatus(int *);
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
            typedef int (__near_c *__fptr_sGlobalRunnableFunctionUserWrapper)(int (__near_c *)(void *), void *);
            static __fptr_sGlobalRunnableFunctionUserWrapper sGlobalRunnableFunctionUserWrapper;  // static const/member (value not captured)
            static int (__near_c *sGlobalRunnableClassUserWrapper)(EA::Thread::IRunnable *, void *);  // static const/member (value not captured)
            static int sDefaultProcessor;  // static const/member (value not captured)
            EAThreadData mThreadData;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Thread) == 0x4, "EA::Thread::Thread size mismatch vs pre-release PDB");
    }
}
