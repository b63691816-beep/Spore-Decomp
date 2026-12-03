#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34d9f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIDynamicDraw;
}

namespace EA {
    class AutoRefCount_SP__cIDynamicDraw_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIDynamicDraw * mpObject;  // 0x0
        AutoRefCount_SP__cIDynamicDraw_(SP::cIDynamicDraw *, EA::AutoRefCount_SP__cIDynamicDraw_::NoAddRef);
        AutoRefCount_SP__cIDynamicDraw_(const EA::AutoRefCount_SP__cIDynamicDraw_ *);
        AutoRefCount_SP__cIDynamicDraw_(SP::cIDynamicDraw *);
        AutoRefCount_SP__cIDynamicDraw_();
        ~AutoRefCount_SP__cIDynamicDraw_();
        EA::AutoRefCount_SP__cIDynamicDraw_ * operator=(SP::cIDynamicDraw *);
        SP::cIDynamicDraw * operator*();
        SP::cIDynamicDraw * operator->();
        operator SP::cIDynamicDraw *();
        void Reset();
        void Attach(SP::cIDynamicDraw *);
        SP::cIDynamicDraw * Detach();
        void * * AsPPVoidParam();
        SP::cIDynamicDraw * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIDynamicDraw_) == 0x4, "EA::AutoRefCount_SP__cIDynamicDraw_ size mismatch vs pre-release PDB");
}
