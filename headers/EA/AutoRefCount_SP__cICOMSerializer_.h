#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2757b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICOMSerializer;
}

namespace EA {
    class AutoRefCount_SP__cICOMSerializer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICOMSerializer * mpObject;  // 0x0
        AutoRefCount_SP__cICOMSerializer_(SP::cICOMSerializer *, EA::AutoRefCount_SP__cICOMSerializer_::NoAddRef);
        AutoRefCount_SP__cICOMSerializer_(const EA::AutoRefCount_SP__cICOMSerializer_ *);
        AutoRefCount_SP__cICOMSerializer_(SP::cICOMSerializer *);
        AutoRefCount_SP__cICOMSerializer_();
        ~AutoRefCount_SP__cICOMSerializer_();
        EA::AutoRefCount_SP__cICOMSerializer_ * operator=(SP::cICOMSerializer *);
        SP::cICOMSerializer * operator*();
        SP::cICOMSerializer * operator->();
        operator SP::cICOMSerializer *();
        void Reset();
        void Attach(SP::cICOMSerializer *);
        SP::cICOMSerializer * Detach();
        void * * AsPPVoidParam();
        SP::cICOMSerializer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICOMSerializer_) == 0x4, "EA::AutoRefCount_SP__cICOMSerializer_ size mismatch vs pre-release PDB");
}
