#pragma once
// Generated from App1.pdb TPI stream - type_index=0x318fc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCursorMessageHandler;
}

namespace EA {
    class AutoRefCount_SP__cCursorMessageHandler_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCursorMessageHandler * mpObject;  // 0x0
        AutoRefCount_SP__cCursorMessageHandler_(SP::cCursorMessageHandler *, EA::AutoRefCount_SP__cCursorMessageHandler_::NoAddRef);
        AutoRefCount_SP__cCursorMessageHandler_(const EA::AutoRefCount_SP__cCursorMessageHandler_ *);
        AutoRefCount_SP__cCursorMessageHandler_(SP::cCursorMessageHandler *);
        AutoRefCount_SP__cCursorMessageHandler_();
        ~AutoRefCount_SP__cCursorMessageHandler_();
        EA::AutoRefCount_SP__cCursorMessageHandler_ * operator=(SP::cCursorMessageHandler *);
        SP::cCursorMessageHandler * operator*();
        SP::cCursorMessageHandler * operator->();
        operator SP::cCursorMessageHandler *();
        void Reset();
        void Attach(SP::cCursorMessageHandler *);
        SP::cCursorMessageHandler * Detach();
        void * * AsPPVoidParam();
        SP::cCursorMessageHandler * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCursorMessageHandler_) == 0x4, "EA::AutoRefCount_SP__cCursorMessageHandler_ size mismatch vs pre-release PDB");
}
