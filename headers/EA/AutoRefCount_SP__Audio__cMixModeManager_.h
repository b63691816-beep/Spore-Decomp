#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbb5a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cMixModeManager;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cMixModeManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cMixModeManager * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cMixModeManager_(SP::Audio::cMixModeManager *, EA::AutoRefCount_SP__Audio__cMixModeManager_::NoAddRef);
        AutoRefCount_SP__Audio__cMixModeManager_(const EA::AutoRefCount_SP__Audio__cMixModeManager_ *);
        AutoRefCount_SP__Audio__cMixModeManager_(SP::Audio::cMixModeManager *);
        AutoRefCount_SP__Audio__cMixModeManager_();
        ~AutoRefCount_SP__Audio__cMixModeManager_();
        EA::AutoRefCount_SP__Audio__cMixModeManager_ * operator=(SP::Audio::cMixModeManager *);
        SP::Audio::cMixModeManager * operator*();
        SP::Audio::cMixModeManager * operator->();
        operator SP::Audio::cMixModeManager *();
        void Reset();
        void Attach(SP::Audio::cMixModeManager *);
        SP::Audio::cMixModeManager * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cMixModeManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cMixModeManager_) == 0x4, "EA::AutoRefCount_SP__Audio__cMixModeManager_ size mismatch vs pre-release PDB");
}
