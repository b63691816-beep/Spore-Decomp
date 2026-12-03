#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_7_; }}
#include "EA/Messaging/MessageBasicRC_7_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a33e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_7___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_7_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_7___(EA::Messaging::MessageBasicRC_7_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_7___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_7___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_7___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_7___(EA::Messaging::MessageBasicRC_7_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_7___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_7___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_7___ * operator=(EA::Messaging::MessageBasicRC_7_ *);
        EA::Messaging::MessageBasicRC_7_ * operator*();
        EA::Messaging::MessageBasicRC_7_ * operator->();
        operator EA::Messaging::MessageBasicRC_7_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_7_ *);
        EA::Messaging::MessageBasicRC_7_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_7_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_7___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_7___ size mismatch vs pre-release PDB");
}
