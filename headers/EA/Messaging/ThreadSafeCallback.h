#pragma once
#include "EA/Callback.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x50955, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Callback;
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}

namespace EA {
    namespace Messaging {
        class ThreadSafeCallback : public EA::Messaging::IHandlerRC
        {
        public:
            ThreadSafeCallback(const EA::Messaging::ThreadSafeCallback *);
            ThreadSafeCallback();
            virtual ~ThreadSafeCallback();
            bool8 Start(unsigned int, bool8, void (__near_c *)(void *, unsigned int, unsigned int), void *, EA::Messaging::Server *);
            bool8 Stop();
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual int AddRef();
            virtual int Release();
        protected:
            EA::Thread::AtomicInt_int_ mnRefCount;  // 0x4
            EA::Messaging::Server * mpServer;  // 0x8
            EA::Callback mCallback;  // 0xc
            void (__near_c *mpCallbackFunction)(void *, unsigned int, unsigned int);  // 0x30
            void * mpCallbackFunctionContext;  // 0x34
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ThreadSafeCallback) == 0x38, "EA::Messaging::ThreadSafeCallback size mismatch vs pre-release PDB");
    }
}
