#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b1ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class IMessageRC;
    }
}

namespace EA {
    class AutoRefCount_EA__Messaging__IMessageRC_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Messaging::IMessageRC * mpObject;  // 0x0
        AutoRefCount_EA__Messaging__IMessageRC_(EA::Messaging::IMessageRC *, EA::AutoRefCount_EA__Messaging__IMessageRC_::NoAddRef);
        AutoRefCount_EA__Messaging__IMessageRC_(const EA::AutoRefCount_EA__Messaging__IMessageRC_ *);
        AutoRefCount_EA__Messaging__IMessageRC_(EA::Messaging::IMessageRC *);
        AutoRefCount_EA__Messaging__IMessageRC_();
        ~AutoRefCount_EA__Messaging__IMessageRC_();
        EA::AutoRefCount_EA__Messaging__IMessageRC_ * operator=(EA::Messaging::IMessageRC *);
        EA::Messaging::IMessageRC * operator*();
        EA::Messaging::IMessageRC * operator->();
        operator EA::Messaging::IMessageRC *();
        void Reset();
        void Attach(EA::Messaging::IMessageRC *);
        EA::Messaging::IMessageRC * Detach();
        void * * AsPPVoidParam();
        EA::Messaging::IMessageRC * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Messaging__IMessageRC_) == 0x4, "EA::AutoRefCount_EA__Messaging__IMessageRC_ size mismatch vs pre-release PDB");
}
