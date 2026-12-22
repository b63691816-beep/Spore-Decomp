#pragma once
// Generated from App1.pdb TPI stream - type_index=0x720e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpatialObject;
}

namespace EA {
    class AutoRefCount_SP__cSpatialObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSpatialObject * mpObject;  // 0x0
        AutoRefCount_SP__cSpatialObject_(SP::cSpatialObject *, EA::AutoRefCount_SP__cSpatialObject_::NoAddRef);
        AutoRefCount_SP__cSpatialObject_(const EA::AutoRefCount_SP__cSpatialObject_ *);
        AutoRefCount_SP__cSpatialObject_(SP::cSpatialObject *);
        AutoRefCount_SP__cSpatialObject_();
        ~AutoRefCount_SP__cSpatialObject_();
        EA::AutoRefCount_SP__cSpatialObject_ * operator=(SP::cSpatialObject *);
        SP::cSpatialObject * operator*();
        SP::cSpatialObject * operator->();
        operator SP::cSpatialObject *();
        void Reset();
        void Attach(SP::cSpatialObject *);
        SP::cSpatialObject * Detach();
        void * * AsPPVoidParam();
        SP::cSpatialObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSpatialObject_) == 0x4, "EA::AutoRefCount_SP__cSpatialObject_ size mismatch vs pre-release PDB");
}
