#pragma once
// Generated from App1.pdb TPI stream - type_index=0xb7f6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ITickable;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__ITickable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::ITickable * mpObject;  // 0x0
        AutoRefCount_EA__Audio__ITickable_(EA::Audio::ITickable *, EA::AutoRefCount_EA__Audio__ITickable_::NoAddRef);
        AutoRefCount_EA__Audio__ITickable_(const EA::AutoRefCount_EA__Audio__ITickable_ *);
        AutoRefCount_EA__Audio__ITickable_(EA::Audio::ITickable *);
        AutoRefCount_EA__Audio__ITickable_();
        ~AutoRefCount_EA__Audio__ITickable_();
        EA::AutoRefCount_EA__Audio__ITickable_ * operator=(EA::Audio::ITickable *);
        EA::Audio::ITickable * operator*();
        EA::Audio::ITickable * operator->();
        operator EA::Audio::ITickable *();
        void Reset();
        void Attach(EA::Audio::ITickable *);
        EA::Audio::ITickable * Detach();
        void * * AsPPVoidParam();
        EA::Audio::ITickable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__ITickable_) == 0x4, "EA::AutoRefCount_EA__Audio__ITickable_ size mismatch vs pre-release PDB");
}
