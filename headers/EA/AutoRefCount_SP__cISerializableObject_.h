#pragma once
// Generated from App1.pdb TPI stream - type_index=0x273d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISerializableObject;
}

namespace EA {
    class AutoRefCount_SP__cISerializableObject_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cISerializableObject * mpObject;  // 0x0
        AutoRefCount_SP__cISerializableObject_(SP::cISerializableObject *, EA::AutoRefCount_SP__cISerializableObject_::NoAddRef);
        AutoRefCount_SP__cISerializableObject_(const EA::AutoRefCount_SP__cISerializableObject_ *);
        AutoRefCount_SP__cISerializableObject_(SP::cISerializableObject *);
        AutoRefCount_SP__cISerializableObject_();
        ~AutoRefCount_SP__cISerializableObject_();
        EA::AutoRefCount_SP__cISerializableObject_ * operator=(SP::cISerializableObject *);
        SP::cISerializableObject * operator*();
        SP::cISerializableObject * operator->();
        operator SP::cISerializableObject *();
        void Reset();
        void Attach(SP::cISerializableObject *);
        SP::cISerializableObject * Detach();
        void * * AsPPVoidParam();
        SP::cISerializableObject * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cISerializableObject_) == 0x4, "EA::AutoRefCount_SP__cISerializableObject_ size mismatch vs pre-release PDB");
}
