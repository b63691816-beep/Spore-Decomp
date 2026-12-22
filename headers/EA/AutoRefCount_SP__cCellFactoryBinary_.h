#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19a45, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellFactoryBinary;
}

namespace EA {
    class AutoRefCount_SP__cCellFactoryBinary_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCellFactoryBinary * mpObject;  // 0x0
        AutoRefCount_SP__cCellFactoryBinary_(SP::cCellFactoryBinary *, EA::AutoRefCount_SP__cCellFactoryBinary_::NoAddRef);
        AutoRefCount_SP__cCellFactoryBinary_(const EA::AutoRefCount_SP__cCellFactoryBinary_ *);
        AutoRefCount_SP__cCellFactoryBinary_(SP::cCellFactoryBinary *);
        AutoRefCount_SP__cCellFactoryBinary_();
        ~AutoRefCount_SP__cCellFactoryBinary_();
        EA::AutoRefCount_SP__cCellFactoryBinary_ * operator=(SP::cCellFactoryBinary *);
        SP::cCellFactoryBinary * operator*();
        SP::cCellFactoryBinary * operator->();
        operator SP::cCellFactoryBinary *();
        void Reset();
        void Attach(SP::cCellFactoryBinary *);
        SP::cCellFactoryBinary * Detach();
        void * * AsPPVoidParam();
        SP::cCellFactoryBinary * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCellFactoryBinary_) == 0x4, "EA::AutoRefCount_SP__cCellFactoryBinary_ size mismatch vs pre-release PDB");
}
