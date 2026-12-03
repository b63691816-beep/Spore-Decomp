#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17b12, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintRequest;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cPaintRequest_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cPaintRequest * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cPaintRequest_(nSPSkinner::cPaintRequest *, EA::AutoRefCount_nSPSkinner__cPaintRequest_::NoAddRef);
        AutoRefCount_nSPSkinner__cPaintRequest_(const EA::AutoRefCount_nSPSkinner__cPaintRequest_ *);
        AutoRefCount_nSPSkinner__cPaintRequest_(nSPSkinner::cPaintRequest *);
        AutoRefCount_nSPSkinner__cPaintRequest_();
        ~AutoRefCount_nSPSkinner__cPaintRequest_();
        EA::AutoRefCount_nSPSkinner__cPaintRequest_ * operator=(nSPSkinner::cPaintRequest *);
        nSPSkinner::cPaintRequest * operator*();
        nSPSkinner::cPaintRequest * operator->();
        operator nSPSkinner::cPaintRequest *();
        void Reset();
        void Attach(nSPSkinner::cPaintRequest *);
        nSPSkinner::cPaintRequest * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cPaintRequest * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cPaintRequest_) == 0x4, "EA::AutoRefCount_nSPSkinner__cPaintRequest_ size mismatch vs pre-release PDB");
}
