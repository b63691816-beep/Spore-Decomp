#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b2dc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTelemetry;
}

namespace EA {
    class AutoRefCount_SP__cTelemetry_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTelemetry * mpObject;  // 0x0
        AutoRefCount_SP__cTelemetry_(SP::cTelemetry *, EA::AutoRefCount_SP__cTelemetry_::NoAddRef);
        AutoRefCount_SP__cTelemetry_(const EA::AutoRefCount_SP__cTelemetry_ *);
        AutoRefCount_SP__cTelemetry_(SP::cTelemetry *);
        AutoRefCount_SP__cTelemetry_();
        ~AutoRefCount_SP__cTelemetry_();
        EA::AutoRefCount_SP__cTelemetry_ * operator=(SP::cTelemetry *);
        SP::cTelemetry * operator*();
        SP::cTelemetry * operator->();
        operator SP::cTelemetry *();
        void Reset();
        void Attach(SP::cTelemetry *);
        SP::cTelemetry * Detach();
        void * * AsPPVoidParam();
        SP::cTelemetry * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTelemetry_) == 0x4, "EA::AutoRefCount_SP__cTelemetry_ size mismatch vs pre-release PDB");
}
