#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cc38, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cCanvasResFilter;
    }
}

namespace EA {
    class AutoRefCount_SP__Pollen__cCanvasResFilter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Pollen::cCanvasResFilter * mpObject;  // 0x0
        AutoRefCount_SP__Pollen__cCanvasResFilter_(SP::Pollen::cCanvasResFilter *, EA::AutoRefCount_SP__Pollen__cCanvasResFilter_::NoAddRef);
        AutoRefCount_SP__Pollen__cCanvasResFilter_(const EA::AutoRefCount_SP__Pollen__cCanvasResFilter_ *);
        AutoRefCount_SP__Pollen__cCanvasResFilter_(SP::Pollen::cCanvasResFilter *);
        AutoRefCount_SP__Pollen__cCanvasResFilter_();
        ~AutoRefCount_SP__Pollen__cCanvasResFilter_();
        EA::AutoRefCount_SP__Pollen__cCanvasResFilter_ * operator=(SP::Pollen::cCanvasResFilter *);
        SP::Pollen::cCanvasResFilter * operator*();
        SP::Pollen::cCanvasResFilter * operator->();
        operator SP::Pollen::cCanvasResFilter *();
        void Reset();
        void Attach(SP::Pollen::cCanvasResFilter *);
        SP::Pollen::cCanvasResFilter * Detach();
        void * * AsPPVoidParam();
        SP::Pollen::cCanvasResFilter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Pollen__cCanvasResFilter_) == 0x4, "EA::AutoRefCount_SP__Pollen__cCanvasResFilter_ size mismatch vs pre-release PDB");
}
