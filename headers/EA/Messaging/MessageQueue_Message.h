#pragma once
// Extracted from EA::Messaging::MessageQueue::Message (nested class) to
// break a circular include: the eastl deque headers for Message need it
// BEFORE MessageQueue.h finishes parsing (they're #included from inside
// MessageQueue.h itself, to build the mQueue member). See
// EA/Messaging/MessageQueue.h for the `using Message = ...;` alias that
// keeps the nested-name spelling working for existing code.
// Generated from App1.pdb TPI stream (nested type of MessageQueue, 0x1c08).
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
namespace EA { namespace Messaging { class IHandlerRC; } }
namespace EA { namespace Messaging { class IMessageRC; } }

namespace EA {
    namespace Messaging {
        class MessageQueue_Message
        {
        public:
            unsigned int mId;  // 0x0
            EA::Messaging::IMessageRC * mpMessageRC;  // 0x4
            EA::Messaging::IHandlerRC * mpHandlerRC;  // 0x8
            int mnPriority;  // 0xc
            bool8 (__near_c *mpHandlerFunction)(unsigned int, void *, void *);  // 0x10
            void * mpHandlerFunctionContext;  // 0x14
        };
    }
}
