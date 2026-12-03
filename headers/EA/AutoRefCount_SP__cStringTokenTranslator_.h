#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1d3dd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringTokenTranslator;
}

namespace EA {
    class AutoRefCount_SP__cStringTokenTranslator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cStringTokenTranslator * mpObject;  // 0x0
        AutoRefCount_SP__cStringTokenTranslator_(SP::cStringTokenTranslator *, EA::AutoRefCount_SP__cStringTokenTranslator_::NoAddRef);
        AutoRefCount_SP__cStringTokenTranslator_(const EA::AutoRefCount_SP__cStringTokenTranslator_ *);
        AutoRefCount_SP__cStringTokenTranslator_(SP::cStringTokenTranslator *);
        AutoRefCount_SP__cStringTokenTranslator_();
        ~AutoRefCount_SP__cStringTokenTranslator_();
        EA::AutoRefCount_SP__cStringTokenTranslator_ * operator=(SP::cStringTokenTranslator *);
        SP::cStringTokenTranslator * operator*();
        SP::cStringTokenTranslator * operator->();
        operator SP::cStringTokenTranslator *();
        void Reset();
        void Attach(SP::cStringTokenTranslator *);
        SP::cStringTokenTranslator * Detach();
        void * * AsPPVoidParam();
        SP::cStringTokenTranslator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cStringTokenTranslator_) == 0x4, "EA::AutoRefCount_SP__cStringTokenTranslator_ size mismatch vs pre-release PDB");
}
