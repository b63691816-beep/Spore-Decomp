#pragma once
namespace SP { class MessageBasicRC_1_; }
#include "SP/MessageBasicRC_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x40243, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__MessageBasicRC_1___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::MessageBasicRC_1_ * mpObject;  // 0x0
        AutoRefCount_SP__MessageBasicRC_1___(SP::MessageBasicRC_1_ *, EA::AutoRefCount_SP__MessageBasicRC_1___::NoAddRef);
        AutoRefCount_SP__MessageBasicRC_1___(const EA::AutoRefCount_SP__MessageBasicRC_1___ *);
        AutoRefCount_SP__MessageBasicRC_1___(SP::MessageBasicRC_1_ *);
        AutoRefCount_SP__MessageBasicRC_1___();
        ~AutoRefCount_SP__MessageBasicRC_1___();
        EA::AutoRefCount_SP__MessageBasicRC_1___ * operator=(SP::MessageBasicRC_1_ *);
        SP::MessageBasicRC_1_ * operator*();
        SP::MessageBasicRC_1_ * operator->();
        operator SP::MessageBasicRC_1_ *();
        void Reset();
        void Attach(SP::MessageBasicRC_1_ *);
        SP::MessageBasicRC_1_ * Detach();
        void * * AsPPVoidParam();
        SP::MessageBasicRC_1_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__MessageBasicRC_1___) == 0x4, "EA::AutoRefCount_SP__MessageBasicRC_1___ size mismatch vs pre-release PDB");
}
