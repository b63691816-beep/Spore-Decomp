#pragma once
#include "EA/Callback.h"
#include "EA/Messaging/Delivery.h"
// Generated from App1.pdb TPI stream - type_index=0x50944, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Callback;
}
namespace EA {
    namespace Messaging {
        enum Delivery;
    }
}
namespace EA {
    namespace Messaging {
        class IHandlerRC;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}

namespace EA {
    namespace Messaging {
        class CallbackMessage
        {
        public:
            CallbackMessage(const EA::Messaging::CallbackMessage *);
            CallbackMessage();
            ~CallbackMessage();
            bool8 Start(unsigned int, bool8, EA::Messaging::Delivery, unsigned int, EA::Messaging::IHandlerRC *, EA::Messaging::Server *);
            bool8 Stop();
        protected:
            EA::Callback mCallback;  // 0x0
            EA::Messaging::Delivery mDelivery;  // 0x24
            unsigned int mId;  // 0x28
            EA::Messaging::IHandlerRC * mpHandlerRC;  // 0x2c
            EA::Messaging::Server * mpServer;  // 0x30
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CallbackMessage) == 0x34, "EA::Messaging::CallbackMessage size mismatch vs pre-release PDB");
    }
}
