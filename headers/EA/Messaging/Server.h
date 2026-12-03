#pragma once
#include "EA/Messaging/MessageQueue.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace Messaging { class IHandler; }}
namespace EA { namespace Messaging { class IHandlerRC; }}
namespace EA { namespace Messaging { class IMessageRC; }}
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1be8, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageQueue;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

#include "EA/Messaging/Server_HandlerInfo.h"
#include "eastl/hash_map_unsigned_int_eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator____e_ceb00e73.h"
#include "eastl/list_EA__Messaging__Server__HandlerInfo_eastl__allocator_.h"
namespace EA {
namespace Messaging {
class Server
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum Options {
                kOptionNone = 0,
                kOptionThreadSafe = 1,
                kOptionReentrancy = 2,
                kOptionQueueProcessing = 3,
                kOptionClearQueue = 4,
                kOptionRefCount = 5,
                kOptionTrace = 6,
                kOptionCount = 7,
            };
        typedef EA::Messaging::Server_HandlerInfo HandlerInfo;
            Server(const EA::Messaging::Server *);
            Server();
            virtual ~Server();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual int GetOption(int);
            virtual void SetOption(int, int);
            virtual void MessageSend(unsigned int, void *, EA::Messaging::IHandler *);
            virtual void MessagePost(unsigned int, EA::Messaging::IMessageRC *, int, EA::Messaging::IHandlerRC *);
            virtual void MessagePostFunction(unsigned int, EA::Messaging::IMessageRC *, int, bool8 (__near_c *)(unsigned int, void *, void *), void *);
            virtual void AddHandler(EA::Messaging::IHandlerRC *, unsigned int);
            virtual void AddHandler(EA::Messaging::IHandler *, unsigned int);
            virtual void AddHandlerFunction(bool8 (__near_c *)(unsigned int, void *, void *), void *, unsigned int, bool8, int);
            virtual bool8 RemoveHandler(EA::Messaging::IHandler *, unsigned int, int);
            virtual bool8 RemoveHandlerFunction(bool8 (__near_c *)(unsigned int, void *, void *), unsigned int, int);
            virtual unsigned int ProcessQueue(unsigned int, unsigned int, unsigned int);
            virtual unsigned int ProcessQueue();
            virtual EA::Messaging::MessageQueue * GetMessageQueue();
            virtual int Lock(bool8);
        protected:
            virtual void AddHandlerInternal(EA::Messaging::Server::HandlerInfo *, unsigned int);
            virtual bool8 RemoveHandlerInternal(void *, unsigned int, int);
            EA::Messaging::MessageQueue mQueue;  // 0x8
            EA::Thread::Mutex mQueueMutex;  // 0x38
            uint64 mnQueueProcessedMessageCount;  // 0x68
            eastl::hash_map_unsigned_int_eastl__list_EA__Messaging__Server__HandlerInfo_eastl__allocator____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mHandlerInfoMap;  // 0x70
            EA::Thread::Mutex mHandlerInfoMapMutex;  // 0x90
            bool8 mbThreadSafetyEnabled;  // 0xc0
            bool8 mbReentrantSafetyEnabled;  // 0xc1
            bool8 mbQueueProcessingEnabled;  // 0xc2
            bool8 mbClearQueueEnabled;  // 0xc3
            bool8 mbRefCountEnabled;  // 0xc4
            bool8 mbTraceEnabled;  // 0xc5
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(Server) == 0xc8, "EA::Messaging::Server size mismatch vs pre-release PDB");
    }
}
