#pragma once
#include "EA/Messaging/IMessageRC.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b8b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageRC : public EA::Messaging::IMessageRC
        {
        public:
            MessageRC(const EA::Messaging::MessageRC *);
            MessageRC();
            virtual ~MessageRC();
            virtual int AddRef();
            virtual int Release();
        protected:
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageRC) == 0x8, "EA::Messaging::MessageRC size mismatch vs pre-release PDB");
    }
}
