#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ca72, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNationalBoundaryRibbon;
}

namespace EA {
    class AutoRefCount_SP__cNationalBoundaryRibbon_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cNationalBoundaryRibbon * mpObject;  // 0x0
        AutoRefCount_SP__cNationalBoundaryRibbon_(SP::cNationalBoundaryRibbon *, EA::AutoRefCount_SP__cNationalBoundaryRibbon_::NoAddRef);
        AutoRefCount_SP__cNationalBoundaryRibbon_(const EA::AutoRefCount_SP__cNationalBoundaryRibbon_ *);
        AutoRefCount_SP__cNationalBoundaryRibbon_(SP::cNationalBoundaryRibbon *);
        AutoRefCount_SP__cNationalBoundaryRibbon_();
        ~AutoRefCount_SP__cNationalBoundaryRibbon_();
        EA::AutoRefCount_SP__cNationalBoundaryRibbon_ * operator=(SP::cNationalBoundaryRibbon *);
        SP::cNationalBoundaryRibbon * operator*();
        SP::cNationalBoundaryRibbon * operator->();
        operator SP::cNationalBoundaryRibbon *();
        void Reset();
        void Attach(SP::cNationalBoundaryRibbon *);
        SP::cNationalBoundaryRibbon * Detach();
        void * * AsPPVoidParam();
        SP::cNationalBoundaryRibbon * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cNationalBoundaryRibbon_) == 0x4, "EA::AutoRefCount_SP__cNationalBoundaryRibbon_ size mismatch vs pre-release PDB");
}
