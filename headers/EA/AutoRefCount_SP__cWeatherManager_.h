#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6667, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWeatherManager;
}

namespace EA {
    class AutoRefCount_SP__cWeatherManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cWeatherManager * mpObject;  // 0x0
        AutoRefCount_SP__cWeatherManager_(SP::cWeatherManager *, EA::AutoRefCount_SP__cWeatherManager_::NoAddRef);
        AutoRefCount_SP__cWeatherManager_(const EA::AutoRefCount_SP__cWeatherManager_ *);
        AutoRefCount_SP__cWeatherManager_(SP::cWeatherManager *);
        AutoRefCount_SP__cWeatherManager_();
        ~AutoRefCount_SP__cWeatherManager_();
        EA::AutoRefCount_SP__cWeatherManager_ * operator=(SP::cWeatherManager *);
        SP::cWeatherManager * operator*();
        SP::cWeatherManager * operator->();
        operator SP::cWeatherManager *();
        void Reset();
        void Attach(SP::cWeatherManager *);
        SP::cWeatherManager * Detach();
        void * * AsPPVoidParam();
        SP::cWeatherManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cWeatherManager_) == 0x4, "EA::AutoRefCount_SP__cWeatherManager_ size mismatch vs pre-release PDB");
}
