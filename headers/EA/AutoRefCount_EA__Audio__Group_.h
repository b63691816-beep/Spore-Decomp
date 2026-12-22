#pragma once
// Generated from App1.pdb TPI stream - type_index=0xb383, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Group;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__Group_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::Group * mpObject;  // 0x0
        AutoRefCount_EA__Audio__Group_(EA::Audio::Group *, EA::AutoRefCount_EA__Audio__Group_::NoAddRef);
        AutoRefCount_EA__Audio__Group_(const EA::AutoRefCount_EA__Audio__Group_ *);
        AutoRefCount_EA__Audio__Group_(EA::Audio::Group *);
        AutoRefCount_EA__Audio__Group_();
        ~AutoRefCount_EA__Audio__Group_();
        EA::AutoRefCount_EA__Audio__Group_ * operator=(EA::Audio::Group *);
        EA::Audio::Group * operator*();
        EA::Audio::Group * operator->();
        operator EA::Audio::Group *();
        void Reset();
        void Attach(EA::Audio::Group *);
        EA::Audio::Group * Detach();
        void * * AsPPVoidParam();
        EA::Audio::Group * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__Group_) == 0x4, "EA::AutoRefCount_EA__Audio__Group_ size mismatch vs pre-release PDB");
}
