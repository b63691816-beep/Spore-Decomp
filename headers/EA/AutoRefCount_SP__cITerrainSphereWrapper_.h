#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5863d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainSphereWrapper;
}

namespace EA {
    class AutoRefCount_SP__cITerrainSphereWrapper_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cITerrainSphereWrapper * mpObject;  // 0x0
        AutoRefCount_SP__cITerrainSphereWrapper_(SP::cITerrainSphereWrapper *, EA::AutoRefCount_SP__cITerrainSphereWrapper_::NoAddRef);
        AutoRefCount_SP__cITerrainSphereWrapper_(const EA::AutoRefCount_SP__cITerrainSphereWrapper_ *);
        AutoRefCount_SP__cITerrainSphereWrapper_(SP::cITerrainSphereWrapper *);
        AutoRefCount_SP__cITerrainSphereWrapper_();
        ~AutoRefCount_SP__cITerrainSphereWrapper_();
        EA::AutoRefCount_SP__cITerrainSphereWrapper_ * operator=(SP::cITerrainSphereWrapper *);
        SP::cITerrainSphereWrapper * operator*();
        SP::cITerrainSphereWrapper * operator->();
        operator SP::cITerrainSphereWrapper *();
        void Reset();
        void Attach(SP::cITerrainSphereWrapper *);
        SP::cITerrainSphereWrapper * Detach();
        void * * AsPPVoidParam();
        SP::cITerrainSphereWrapper * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cITerrainSphereWrapper_) == 0x4, "EA::AutoRefCount_SP__cITerrainSphereWrapper_ size mismatch vs pre-release PDB");
}
