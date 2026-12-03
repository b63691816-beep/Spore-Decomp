#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a3b5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFruit;
}

namespace EA {
    class AutoRefCount_SP__cFruit_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cFruit * mpObject;  // 0x0
        AutoRefCount_SP__cFruit_(SP::cFruit *, EA::AutoRefCount_SP__cFruit_::NoAddRef);
        AutoRefCount_SP__cFruit_(const EA::AutoRefCount_SP__cFruit_ *);
        AutoRefCount_SP__cFruit_(SP::cFruit *);
        AutoRefCount_SP__cFruit_();
        ~AutoRefCount_SP__cFruit_();
        EA::AutoRefCount_SP__cFruit_ * operator=(SP::cFruit *);
        SP::cFruit * operator*();
        SP::cFruit * operator->();
        operator SP::cFruit *();
        void Reset();
        void Attach(SP::cFruit *);
        SP::cFruit * Detach();
        void * * AsPPVoidParam();
        SP::cFruit * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cFruit_) == 0x4, "EA::AutoRefCount_SP__cFruit_ size mismatch vs pre-release PDB");
}
