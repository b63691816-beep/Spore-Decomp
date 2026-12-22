#pragma once

namespace EA { namespace Messaging { class IHandler; } }

namespace EA {
    namespace Messaging {
        class Server_HandlerInfo
        {
        public:
            EA::Messaging::IHandler * mpHandler;  // 0x0
            int mnPriority;  // 0x4
            bool8 mbRefCounted;  // 0x8
            bool8 (__near_c *mpHandlerFunction)(unsigned int, void *, void *);  // 0xc
            void * mpHandlerFunctionContext;  // 0x10
            void AddRef();
            void Release();
        };
    }
}
