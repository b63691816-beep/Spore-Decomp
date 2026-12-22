#pragma once
// Generated from App1.pdb TPI stream - type_index=0x334d2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAddObjectCommandData;
}

namespace EA {
    class AutoRefCount_SP__cAddObjectCommandData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAddObjectCommandData * mpObject;  // 0x0
        AutoRefCount_SP__cAddObjectCommandData_(SP::cAddObjectCommandData *, EA::AutoRefCount_SP__cAddObjectCommandData_::NoAddRef);
        AutoRefCount_SP__cAddObjectCommandData_(const EA::AutoRefCount_SP__cAddObjectCommandData_ *);
        AutoRefCount_SP__cAddObjectCommandData_(SP::cAddObjectCommandData *);
        AutoRefCount_SP__cAddObjectCommandData_();
        ~AutoRefCount_SP__cAddObjectCommandData_();
        EA::AutoRefCount_SP__cAddObjectCommandData_ * operator=(SP::cAddObjectCommandData *);
        SP::cAddObjectCommandData * operator*();
        SP::cAddObjectCommandData * operator->();
        operator SP::cAddObjectCommandData *();
        void Reset();
        void Attach(SP::cAddObjectCommandData *);
        SP::cAddObjectCommandData * Detach();
        void * * AsPPVoidParam();
        SP::cAddObjectCommandData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAddObjectCommandData_) == 0x4, "EA::AutoRefCount_SP__cAddObjectCommandData_ size mismatch vs pre-release PDB");
}
