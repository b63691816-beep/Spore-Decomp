#pragma once
// Generated from App1.pdb TPI stream - type_index=0x45fa4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRTTCapture;
}

namespace EA {
    class AutoRefCount_SP__cRTTCapture_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRTTCapture * mpObject;  // 0x0
        AutoRefCount_SP__cRTTCapture_(SP::cRTTCapture *, EA::AutoRefCount_SP__cRTTCapture_::NoAddRef);
        AutoRefCount_SP__cRTTCapture_(const EA::AutoRefCount_SP__cRTTCapture_ *);
        AutoRefCount_SP__cRTTCapture_(SP::cRTTCapture *);
        AutoRefCount_SP__cRTTCapture_();
        ~AutoRefCount_SP__cRTTCapture_();
        EA::AutoRefCount_SP__cRTTCapture_ * operator=(SP::cRTTCapture *);
        SP::cRTTCapture * operator*();
        SP::cRTTCapture * operator->();
        operator SP::cRTTCapture *();
        void Reset();
        void Attach(SP::cRTTCapture *);
        SP::cRTTCapture * Detach();
        void * * AsPPVoidParam();
        SP::cRTTCapture * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRTTCapture_) == 0x4, "EA::AutoRefCount_SP__cRTTCapture_ size mismatch vs pre-release PDB");
}
