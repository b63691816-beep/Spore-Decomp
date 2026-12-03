#pragma once
// Generated from App1.pdb TPI stream - type_index=0xaea0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IPrimitive;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__IPrimitive_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::IPrimitive * mpObject;  // 0x0
        AutoRefCount_EA__Audio__IPrimitive_(EA::Audio::IPrimitive *, EA::AutoRefCount_EA__Audio__IPrimitive_::NoAddRef);
        AutoRefCount_EA__Audio__IPrimitive_(const EA::AutoRefCount_EA__Audio__IPrimitive_ *);
        AutoRefCount_EA__Audio__IPrimitive_(EA::Audio::IPrimitive *);
        AutoRefCount_EA__Audio__IPrimitive_();
        ~AutoRefCount_EA__Audio__IPrimitive_();
        EA::AutoRefCount_EA__Audio__IPrimitive_ * operator=(EA::Audio::IPrimitive *);
        EA::Audio::IPrimitive * operator*();
        EA::Audio::IPrimitive * operator->();
        operator EA::Audio::IPrimitive *();
        void Reset();
        void Attach(EA::Audio::IPrimitive *);
        EA::Audio::IPrimitive * Detach();
        void * * AsPPVoidParam();
        EA::Audio::IPrimitive * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__IPrimitive_) == 0x4, "EA::AutoRefCount_EA__Audio__IPrimitive_ size mismatch vs pre-release PDB");
}
