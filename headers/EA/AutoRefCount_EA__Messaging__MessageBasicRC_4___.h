#pragma once
namespace EA { namespace Messaging { class MessageBasicRC_4_; }}
#include "EA/Messaging/MessageBasicRC_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x45709, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__Messaging__MessageBasicRC_4___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::MessageBasicRC_4_ * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__MessageBasicRC_4___(EA::Messaging::MessageBasicRC_4_ *, EA::AutoRefCount_EA__Messaging__MessageBasicRC_4___::NoAddRef);
        AutoRefCount_EA__Messaging__MessageBasicRC_4___(const EA::AutoRefCount_EA__Messaging__MessageBasicRC_4___ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_4___(EA::Messaging::MessageBasicRC_4_ *);
        AutoRefCount_EA__Messaging__MessageBasicRC_4___();
        ~AutoRefCount_EA__Messaging__MessageBasicRC_4___();
        EA::AutoRefCount_EA__Messaging__MessageBasicRC_4___ * operator=(EA::Messaging::MessageBasicRC_4_ *);
        EA::Messaging::MessageBasicRC_4_ * operator*();
        EA::Messaging::MessageBasicRC_4_ * operator->();
        operator EA::Messaging::MessageBasicRC_4_ *();
        void Reset();
        void Attach(EA::Messaging::MessageBasicRC_4_ *);
        EA::Messaging::MessageBasicRC_4_ * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::MessageBasicRC_4_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__MessageBasicRC_4___) == 0x4, "EA::AutoRefCount_EA__Messaging__MessageBasicRC_4___ size mismatch vs pre-release PDB");
}
