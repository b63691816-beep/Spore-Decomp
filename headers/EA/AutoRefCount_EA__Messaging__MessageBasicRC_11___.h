#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_11_; }}
#include "EA/Messaging/MessageBasicRC_11_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b96a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_11___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_11_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_11___(EA::Messaging::MessageBasicRC_11_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_11___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_11___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_11___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_11___(EA::Messaging::MessageBasicRC_11_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_11___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_11___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_11___ * operator=(EA::Messaging::MessageBasicRC_11_ *);
        EA::Messaging::MessageBasicRC_11_ * operator*();
        EA::Messaging::MessageBasicRC_11_ * operator->();
        operator EA::Messaging::MessageBasicRC_11_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_11_ *);
        EA::Messaging::MessageBasicRC_11_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_11_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_11___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_11___ size mismatch vs pre-release PDB");
}
