#pragma once
namespace SP { class MessageBasicRC_3_; }
#include "SP/MessageBasicRC_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x40137, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__MessageBasicRC_3___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::MessageBasicRC_3_ * mpObject;  // 0x0
        AutoRefCount_SP__MessageBasicRC_3___(SP::MessageBasicRC_3_ *, EA::AutoRefCount_SP__MessageBasicRC_3___::NoAddRef);
        AutoRefCount_SP__MessageBasicRC_3___(const EA::AutoRefCount_SP__MessageBasicRC_3___ *);
        AutoRefCount_SP__MessageBasicRC_3___(SP::MessageBasicRC_3_ *);
        AutoRefCount_SP__MessageBasicRC_3___();
        ~AutoRefCount_SP__MessageBasicRC_3___();
        EA::AutoRefCount_SP__MessageBasicRC_3___ * operator=(SP::MessageBasicRC_3_ *);
        SP::MessageBasicRC_3_ * operator*();
        SP::MessageBasicRC_3_ * operator->();
        operator SP::MessageBasicRC_3_ *();
        void Reset();
        void Attach(SP::MessageBasicRC_3_ *);
        SP::MessageBasicRC_3_ * Detach();
        void * * AsPPVoidParam();
        SP::MessageBasicRC_3_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__MessageBasicRC_3___) == 0x4, "EA::AutoRefCount_SP__MessageBasicRC_3___ size mismatch vs pre-release PDB");
}
