#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15ced, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractiveOrnament;
}

namespace EA {
    class AutoRefCount_SP__cInteractiveOrnament_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cInteractiveOrnament * mpObject;  // 0x0
        AutoRefCount_SP__cInteractiveOrnament_(SP::cInteractiveOrnament *, EA::AutoRefCount_SP__cInteractiveOrnament_::NoAddRef);
        AutoRefCount_SP__cInteractiveOrnament_(const EA::AutoRefCount_SP__cInteractiveOrnament_ *);
        AutoRefCount_SP__cInteractiveOrnament_(SP::cInteractiveOrnament *);
        AutoRefCount_SP__cInteractiveOrnament_();
        ~AutoRefCount_SP__cInteractiveOrnament_();
        EA::AutoRefCount_SP__cInteractiveOrnament_ * operator=(SP::cInteractiveOrnament *);
        SP::cInteractiveOrnament * operator*();
        SP::cInteractiveOrnament * operator->();
        operator SP::cInteractiveOrnament *();
        void Reset();
        void Attach(SP::cInteractiveOrnament *);
        SP::cInteractiveOrnament * Detach();
        void * * AsPPVoidParam();
        SP::cInteractiveOrnament * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cInteractiveOrnament_) == 0x4, "EA::AutoRefCount_SP__cInteractiveOrnament_ size mismatch vs pre-release PDB");
}
