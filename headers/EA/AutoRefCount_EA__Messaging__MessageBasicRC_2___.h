#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_2_; }}
#include "EA/Messaging/MessageBasicRC_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b5d6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_2___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_2_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_2___(EA::Messaging::MessageBasicRC_2_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_2___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_2___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_2___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_2___(EA::Messaging::MessageBasicRC_2_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_2___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_2___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_2___ * operator=(EA::Messaging::MessageBasicRC_2_ *);
        EA::Messaging::MessageBasicRC_2_ * operator*();
        EA::Messaging::MessageBasicRC_2_ * operator->();
        operator EA::Messaging::MessageBasicRC_2_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_2_ *);
        EA::Messaging::MessageBasicRC_2_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_2_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_2___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_2___ size mismatch vs pre-release PDB");
}
