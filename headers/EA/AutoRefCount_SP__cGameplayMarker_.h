#pragma once
// Generated from App1.pdb TPI stream - type_index=0x148a5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameplayMarker;
}

namespace EA {
    class AutoRefCount_SP__cGameplayMarker_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameplayMarker * mpObject;  // 0x0
        AutoRefCount_SP__cGameplayMarker_(SP::cGameplayMarker *, EA::AutoRefCount_SP__cGameplayMarker_::NoAddRef);
        AutoRefCount_SP__cGameplayMarker_(const EA::AutoRefCount_SP__cGameplayMarker_ *);
        AutoRefCount_SP__cGameplayMarker_(SP::cGameplayMarker *);
        AutoRefCount_SP__cGameplayMarker_();
        ~AutoRefCount_SP__cGameplayMarker_();
        EA::AutoRefCount_SP__cGameplayMarker_ * operator=(SP::cGameplayMarker *);
        SP::cGameplayMarker * operator*();
        SP::cGameplayMarker * operator->();
        operator SP::cGameplayMarker *();
        void Reset();
        void Attach(SP::cGameplayMarker *);
        SP::cGameplayMarker * Detach();
        void * * AsPPVoidParam();
        SP::cGameplayMarker * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameplayMarker_) == 0x4, "EA::AutoRefCount_SP__cGameplayMarker_ size mismatch vs pre-release PDB");
}
