#pragma once
// Generated from App1.pdb TPI stream - type_index=0x79d8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cOrnament;
}

namespace EA {
    class AutoRefCount_SP__cOrnament_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cOrnament * mpObject;  // 0x0
        AutoRefCount_SP__cOrnament_(SP::cOrnament *, EA::AutoRefCount_SP__cOrnament_::NoAddRef);
        AutoRefCount_SP__cOrnament_(const EA::AutoRefCount_SP__cOrnament_ *);
        AutoRefCount_SP__cOrnament_(SP::cOrnament *);
        AutoRefCount_SP__cOrnament_();
        ~AutoRefCount_SP__cOrnament_();
        EA::AutoRefCount_SP__cOrnament_ * operator=(SP::cOrnament *);
        SP::cOrnament * operator*();
        SP::cOrnament * operator->();
        operator SP::cOrnament *();
        void Reset();
        void Attach(SP::cOrnament *);
        SP::cOrnament * Detach();
        void * * AsPPVoidParam();
        SP::cOrnament * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cOrnament_) == 0x4, "EA::AutoRefCount_SP__cOrnament_ size mismatch vs pre-release PDB");
}
