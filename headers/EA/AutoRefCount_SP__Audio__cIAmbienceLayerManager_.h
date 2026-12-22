#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbb72, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cIAmbienceLayerManager;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cIAmbienceLayerManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cIAmbienceLayerManager * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cIAmbienceLayerManager_(SP::Audio::cIAmbienceLayerManager *, EA::AutoRefCount_SP__Audio__cIAmbienceLayerManager_::NoAddRef);
        AutoRefCount_SP__Audio__cIAmbienceLayerManager_(const EA::AutoRefCount_SP__Audio__cIAmbienceLayerManager_ *);
        AutoRefCount_SP__Audio__cIAmbienceLayerManager_(SP::Audio::cIAmbienceLayerManager *);
        AutoRefCount_SP__Audio__cIAmbienceLayerManager_();
        ~AutoRefCount_SP__Audio__cIAmbienceLayerManager_();
        EA::AutoRefCount_SP__Audio__cIAmbienceLayerManager_ * operator=(SP::Audio::cIAmbienceLayerManager *);
        SP::Audio::cIAmbienceLayerManager * operator*();
        SP::Audio::cIAmbienceLayerManager * operator->();
        operator SP::Audio::cIAmbienceLayerManager *();
        void Reset();
        void Attach(SP::Audio::cIAmbienceLayerManager *);
        SP::Audio::cIAmbienceLayerManager * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cIAmbienceLayerManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cIAmbienceLayerManager_) == 0x4, "EA::AutoRefCount_SP__Audio__cIAmbienceLayerManager_ size mismatch vs pre-release PDB");
}
