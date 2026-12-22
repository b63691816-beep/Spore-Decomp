#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_8_; }}
#include "EA/Messaging/MessageBasicRC_8_.h"
// Generated from App1.pdb TPI stream - type_index=0x45699, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_8___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_8_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_8___(EA::Messaging::MessageBasicRC_8_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_8___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_8___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_8___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_8___(EA::Messaging::MessageBasicRC_8_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_8___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_8___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_8___ * operator=(EA::Messaging::MessageBasicRC_8_ *);
        EA::Messaging::MessageBasicRC_8_ * operator*();
        EA::Messaging::MessageBasicRC_8_ * operator->();
        operator EA::Messaging::MessageBasicRC_8_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_8_ *);
        EA::Messaging::MessageBasicRC_8_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_8_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_8___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_8___ size mismatch vs pre-release PDB");
}
