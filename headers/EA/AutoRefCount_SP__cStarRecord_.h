#pragma once
// Generated from App1.pdb TPI stream - type_index=0x815a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStarRecord;
}

namespace EA {
    class AutoRefCount_SP__cStarRecord_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cStarRecord * mpObject;  // 0x0
        AutoRefCount_SP__cStarRecord_(SP::cStarRecord *, EA::AutoRefCount_SP__cStarRecord_::NoAddRef);
        AutoRefCount_SP__cStarRecord_(const EA::AutoRefCount_SP__cStarRecord_ *);
        AutoRefCount_SP__cStarRecord_(SP::cStarRecord *);
        AutoRefCount_SP__cStarRecord_();
        ~AutoRefCount_SP__cStarRecord_();
        EA::AutoRefCount_SP__cStarRecord_ * operator=(SP::cStarRecord *);
        SP::cStarRecord * operator*();
        SP::cStarRecord * operator->();
        operator SP::cStarRecord *();
        void Reset();
        void Attach(SP::cStarRecord *);
        SP::cStarRecord * Detach();
        void * * AsPPVoidParam();
        SP::cStarRecord * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cStarRecord_) == 0x4, "EA::AutoRefCount_SP__cStarRecord_ size mismatch vs pre-release PDB");
}
