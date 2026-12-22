#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa639, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IEmitter;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__IEmitter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::IEmitter * mpObject;  // 0x0
        AutoRefCount_EA__Audio__IEmitter_(EA::Audio::IEmitter *, EA::AutoRefCount_EA__Audio__IEmitter_::NoAddRef);
        AutoRefCount_EA__Audio__IEmitter_(const EA::AutoRefCount_EA__Audio__IEmitter_ *);
        AutoRefCount_EA__Audio__IEmitter_(EA::Audio::IEmitter *);
        AutoRefCount_EA__Audio__IEmitter_();
        ~AutoRefCount_EA__Audio__IEmitter_();
        EA::AutoRefCount_EA__Audio__IEmitter_ * operator=(EA::Audio::IEmitter *);
        EA::Audio::IEmitter * operator*();
        EA::Audio::IEmitter * operator->();
        operator EA::Audio::IEmitter *();
        void Reset();
        void Attach(EA::Audio::IEmitter *);
        EA::Audio::IEmitter * Detach();
        void * * AsPPVoidParam();
        EA::Audio::IEmitter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__IEmitter_) == 0x4, "EA::AutoRefCount_EA__Audio__IEmitter_ size mismatch vs pre-release PDB");
}
