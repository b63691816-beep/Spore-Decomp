#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbd31, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cListener;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cListener_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cListener * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cListener_(SP::Audio::cListener *, EA::AutoRefCount_SP__Audio__cListener_::NoAddRef);
        AutoRefCount_SP__Audio__cListener_(const EA::AutoRefCount_SP__Audio__cListener_ *);
        AutoRefCount_SP__Audio__cListener_(SP::Audio::cListener *);
        AutoRefCount_SP__Audio__cListener_();
        ~AutoRefCount_SP__Audio__cListener_();
        EA::AutoRefCount_SP__Audio__cListener_ * operator=(SP::Audio::cListener *);
        SP::Audio::cListener * operator*();
        SP::Audio::cListener * operator->();
        operator SP::Audio::cListener *();
        void Reset();
        void Attach(SP::Audio::cListener *);
        SP::Audio::cListener * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cListener * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cListener_) == 0x4, "EA::AutoRefCount_SP__Audio__cListener_ size mismatch vs pre-release PDB");
}
