#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b4c4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cResourceBinaryEAPD;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cResourceBinaryEAPD_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cResourceBinaryEAPD * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cResourceBinaryEAPD_(SP::Audio::cResourceBinaryEAPD *, EA::AutoRefCount_SP__Audio__cResourceBinaryEAPD_::NoAddRef);
        AutoRefCount_SP__Audio__cResourceBinaryEAPD_(const EA::AutoRefCount_SP__Audio__cResourceBinaryEAPD_ *);
        AutoRefCount_SP__Audio__cResourceBinaryEAPD_(SP::Audio::cResourceBinaryEAPD *);
        AutoRefCount_SP__Audio__cResourceBinaryEAPD_();
        ~AutoRefCount_SP__Audio__cResourceBinaryEAPD_();
        EA::AutoRefCount_SP__Audio__cResourceBinaryEAPD_ * operator=(SP::Audio::cResourceBinaryEAPD *);
        SP::Audio::cResourceBinaryEAPD * operator*();
        SP::Audio::cResourceBinaryEAPD * operator->();
        operator SP::Audio::cResourceBinaryEAPD *();
        void Reset();
        void Attach(SP::Audio::cResourceBinaryEAPD *);
        SP::Audio::cResourceBinaryEAPD * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cResourceBinaryEAPD * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cResourceBinaryEAPD_) == 0x4, "EA::AutoRefCount_SP__Audio__cResourceBinaryEAPD_ size mismatch vs pre-release PDB");
}
