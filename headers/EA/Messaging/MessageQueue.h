#pragma once
namespace EA { namespace Messaging { class IHandlerRC; }}
namespace EA { namespace Messaging { class IMessageRC; }}
namespace eastl { class deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_; }
#include "EA/Messaging/MessageQueue_Message.h"
#include "eastl/deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c08, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageQueue
        {
        public:
            // Message extracted to standalone file (Fix #41 follow-up) to
            // break circular include - see EA/Messaging/MessageQueue_Message.h
            typedef EA::Messaging::MessageQueue_Message Message;

            MessageQueue(const EA::Messaging::MessageQueue *);
            MessageQueue();
            ~MessageQueue();
            unsigned int GetMessageCount();
            bool8 GetNextMessage(EA::Messaging::MessageQueue::Message *);
            void InsertMessage(const EA::Messaging::MessageQueue::Message *);
            void InsertMessage(unsigned int, EA::Messaging::IMessageRC *, bool8 (__near_c *)(unsigned int, void *, void *), void *, int);
            void InsertMessage(unsigned int, EA::Messaging::IMessageRC *, EA::Messaging::IHandlerRC *, int);
            eastl::deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ * GetQueue();
        protected:
            eastl::deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ mQueue;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageQueue) == 0x2c, "EA::Messaging::MessageQueue size mismatch vs pre-release PDB");
    }
}
