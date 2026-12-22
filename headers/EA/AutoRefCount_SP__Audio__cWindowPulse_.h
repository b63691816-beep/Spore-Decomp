#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf695, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cWindowPulse;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cWindowPulse_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cWindowPulse * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cWindowPulse_(SP::Audio::cWindowPulse *, EA::AutoRefCount_SP__Audio__cWindowPulse_::NoAddRef);
        AutoRefCount_SP__Audio__cWindowPulse_(const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        AutoRefCount_SP__Audio__cWindowPulse_(SP::Audio::cWindowPulse *);
        AutoRefCount_SP__Audio__cWindowPulse_();
        ~AutoRefCount_SP__Audio__cWindowPulse_();
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * operator=(SP::Audio::cWindowPulse *);
        SP::Audio::cWindowPulse * operator*();
        SP::Audio::cWindowPulse * operator->();
        operator SP::Audio::cWindowPulse *();
        void Reset();
        void Attach(SP::Audio::cWindowPulse *);
        SP::Audio::cWindowPulse * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cWindowPulse * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cWindowPulse_) == 0x4, "EA::AutoRefCount_SP__Audio__cWindowPulse_ size mismatch vs pre-release PDB");
}
