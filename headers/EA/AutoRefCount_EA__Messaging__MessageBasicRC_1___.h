#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_1_; }}
#include "EA/Messaging/MessageBasicRC_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xfd4c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_1___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_1_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_1___(EA::Messaging::MessageBasicRC_1_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_1___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_1___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_1___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_1___(EA::Messaging::MessageBasicRC_1_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_1___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_1___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_1___ * operator=(EA::Messaging::MessageBasicRC_1_ *);
        EA::Messaging::MessageBasicRC_1_ * operator*();
        EA::Messaging::MessageBasicRC_1_ * operator->();
        operator EA::Messaging::MessageBasicRC_1_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_1_ *);
        EA::Messaging::MessageBasicRC_1_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_1_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_1___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_1___ size mismatch vs pre-release PDB");
}
