#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_3_; }}
#include "EA/Messaging/MessageBasicRC_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b553, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_3___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_3_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_3___(EA::Messaging::MessageBasicRC_3_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_3___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_3___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_3___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_3___(EA::Messaging::MessageBasicRC_3_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_3___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_3___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_3___ * operator=(EA::Messaging::MessageBasicRC_3_ *);
        EA::Messaging::MessageBasicRC_3_ * operator*();
        EA::Messaging::MessageBasicRC_3_ * operator->();
        operator EA::Messaging::MessageBasicRC_3_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_3_ *);
        EA::Messaging::MessageBasicRC_3_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_3_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_3___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_3___ size mismatch vs pre-release PDB");
}
