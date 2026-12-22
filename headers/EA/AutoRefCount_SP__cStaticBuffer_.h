#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c959, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStaticBuffer;
}

namespace EA {
    class AutoRefCount_SP__cStaticBuffer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cStaticBuffer * mpObject;  // 0x0
        AutoRefCount_SP__cStaticBuffer_(SP::cStaticBuffer *, EA::AutoRefCount_SP__cStaticBuffer_::NoAddRef);
        AutoRefCount_SP__cStaticBuffer_(const EA::AutoRefCount_SP__cStaticBuffer_ *);
        AutoRefCount_SP__cStaticBuffer_(SP::cStaticBuffer *);
        AutoRefCount_SP__cStaticBuffer_();
        ~AutoRefCount_SP__cStaticBuffer_();
        EA::AutoRefCount_SP__cStaticBuffer_ * operator=(SP::cStaticBuffer *);
        SP::cStaticBuffer * operator*();
        SP::cStaticBuffer * operator->();
        operator SP::cStaticBuffer *();
        void Reset();
        void Attach(SP::cStaticBuffer *);
        SP::cStaticBuffer * Detach();
        void * * AsPPVoidParam();
        SP::cStaticBuffer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cStaticBuffer_) == 0x4, "EA::AutoRefCount_SP__cStaticBuffer_ size mismatch vs pre-release PDB");
}
