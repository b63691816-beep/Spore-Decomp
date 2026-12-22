#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_5_; }}
#include "EA/Messaging/MessageBasicRC_5_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b943, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_5___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_5_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_5___(EA::Messaging::MessageBasicRC_5_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_5___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_5___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_5___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_5___(EA::Messaging::MessageBasicRC_5_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_5___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_5___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_5___ * operator=(EA::Messaging::MessageBasicRC_5_ *);
        EA::Messaging::MessageBasicRC_5_ * operator*();
        EA::Messaging::MessageBasicRC_5_ * operator->();
        operator EA::Messaging::MessageBasicRC_5_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_5_ *);
        EA::Messaging::MessageBasicRC_5_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_5_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_5___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_5___ size mismatch vs pre-release PDB");
}
