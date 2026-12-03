#pragma once
namespace SP { class MessageBasicRC_5_; }
#include "SP/MessageBasicRC_5_.h"
// Generated from App1.pdb TPI stream - type_index=0x8488, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__MessageBasicRC_5___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::MessageBasicRC_5_ * mpObject;  // 0x0
        AutoRefCount_SP__MessageBasicRC_5___(SP::MessageBasicRC_5_ *, EA::AutoRefCount_SP__MessageBasicRC_5___::NoAddRef);
        AutoRefCount_SP__MessageBasicRC_5___(const EA::AutoRefCount_SP__MessageBasicRC_5___ *);
        AutoRefCount_SP__MessageBasicRC_5___(SP::MessageBasicRC_5_ *);
        AutoRefCount_SP__MessageBasicRC_5___();
        ~AutoRefCount_SP__MessageBasicRC_5___();
        EA::AutoRefCount_SP__MessageBasicRC_5___ * operator=(SP::MessageBasicRC_5_ *);
        SP::MessageBasicRC_5_ * operator*();
        SP::MessageBasicRC_5_ * operator->();
        operator SP::MessageBasicRC_5_ *();
        void Reset();
        void Attach(SP::MessageBasicRC_5_ *);
        SP::MessageBasicRC_5_ * Detach();
        void * * AsPPVoidParam();
        SP::MessageBasicRC_5_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__MessageBasicRC_5___) == 0x4, "EA::AutoRefCount_SP__MessageBasicRC_5___ size mismatch vs pre-release PDB");
}
