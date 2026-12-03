#pragma once
#include "EA/Callback.h"
#include "EA/COM/RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x50961, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Callback;
}
namespace EA {
    namespace Messaging {
        class IHandlerRC;
    }
}
namespace EA {
    namespace Messaging {
        class IMessageRC;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}

namespace EA {
    namespace Messaging {
        namespace Internal {
            class DeferredMessageInfo : public EA::COM::RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_
            {
            public:
                unsigned int mId;  // 0xc
                EA::Messaging::IMessageRC * mpMessageRC;  // 0x10
                EA::Messaging::IHandlerRC * mpHandlerRC;  // 0x14
                EA::Messaging::Server * mpServer;  // 0x18
                EA::Callback mCallback;  // 0x1c
                DeferredMessageInfo(const EA::Messaging::Internal::DeferredMessageInfo *);
                DeferredMessageInfo();
                virtual ~DeferredMessageInfo();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DeferredMessageInfo) == 0x40, "EA::Messaging::Internal::DeferredMessageInfo size mismatch vs pre-release PDB");
        }
    }
}
