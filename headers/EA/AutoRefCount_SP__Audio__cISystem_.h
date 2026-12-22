#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d437, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cISystem;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cISystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cISystem * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cISystem_(SP::Audio::cISystem *, EA::AutoRefCount_SP__Audio__cISystem_::NoAddRef);
        AutoRefCount_SP__Audio__cISystem_(const EA::AutoRefCount_SP__Audio__cISystem_ *);
        AutoRefCount_SP__Audio__cISystem_(SP::Audio::cISystem *);
        AutoRefCount_SP__Audio__cISystem_();
        ~AutoRefCount_SP__Audio__cISystem_();
        EA::AutoRefCount_SP__Audio__cISystem_ * operator=(SP::Audio::cISystem *);
        SP::Audio::cISystem * operator*();
        SP::Audio::cISystem * operator->();
        operator SP::Audio::cISystem *();
        void Reset();
        void Attach(SP::Audio::cISystem *);
        SP::Audio::cISystem * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cISystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cISystem_) == 0x4, "EA::AutoRefCount_SP__Audio__cISystem_ size mismatch vs pre-release PDB");
}
