#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_6_; }}
#include "EA/Messaging/MessageBasicRC_6_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b5bd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_6___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_6_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_6___(EA::Messaging::MessageBasicRC_6_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_6___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_6___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_6___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_6___(EA::Messaging::MessageBasicRC_6_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_6___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_6___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_6___ * operator=(EA::Messaging::MessageBasicRC_6_ *);
        EA::Messaging::MessageBasicRC_6_ * operator*();
        EA::Messaging::MessageBasicRC_6_ * operator->();
        operator EA::Messaging::MessageBasicRC_6_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_6_ *);
        EA::Messaging::MessageBasicRC_6_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_6_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_6___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_6___ size mismatch vs pre-release PDB");
}
