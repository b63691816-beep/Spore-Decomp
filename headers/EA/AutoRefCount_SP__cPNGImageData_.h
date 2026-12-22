#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a01d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPNGImageData;
}

namespace EA {
    class AutoRefCount_SP__cPNGImageData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPNGImageData * mpObject;  // 0x0
        AutoRefCount_SP__cPNGImageData_(SP::cPNGImageData *, EA::AutoRefCount_SP__cPNGImageData_::NoAddRef);
        AutoRefCount_SP__cPNGImageData_(const EA::AutoRefCount_SP__cPNGImageData_ *);
        AutoRefCount_SP__cPNGImageData_(SP::cPNGImageData *);
        AutoRefCount_SP__cPNGImageData_();
        ~AutoRefCount_SP__cPNGImageData_();
        EA::AutoRefCount_SP__cPNGImageData_ * operator=(SP::cPNGImageData *);
        SP::cPNGImageData * operator*();
        SP::cPNGImageData * operator->();
        operator SP::cPNGImageData *();
        void Reset();
        void Attach(SP::cPNGImageData *);
        SP::cPNGImageData * Detach();
        void * * AsPPVoidParam();
        SP::cPNGImageData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPNGImageData_) == 0x4, "EA::AutoRefCount_SP__cPNGImageData_ size mismatch vs pre-release PDB");
}
