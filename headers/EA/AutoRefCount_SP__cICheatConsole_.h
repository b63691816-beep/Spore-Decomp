#pragma once
// Generated from App1.pdb TPI stream - type_index=0x25139, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICheatConsole;
}

namespace EA {
    class AutoRefCount_SP__cICheatConsole_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICheatConsole * mpObject;  // 0x0
        AutoRefCount_SP__cICheatConsole_(SP::cICheatConsole *, EA::AutoRefCount_SP__cICheatConsole_::NoAddRef);
        AutoRefCount_SP__cICheatConsole_(const EA::AutoRefCount_SP__cICheatConsole_ *);
        AutoRefCount_SP__cICheatConsole_(SP::cICheatConsole *);
        AutoRefCount_SP__cICheatConsole_();
        ~AutoRefCount_SP__cICheatConsole_();
        EA::AutoRefCount_SP__cICheatConsole_ * operator=(SP::cICheatConsole *);
        SP::cICheatConsole * operator*();
        SP::cICheatConsole * operator->();
        operator SP::cICheatConsole *();
        void Reset();
        void Attach(SP::cICheatConsole *);
        SP::cICheatConsole * Detach();
        void * * AsPPVoidParam();
        SP::cICheatConsole * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICheatConsole_) == 0x4, "EA::AutoRefCount_SP__cICheatConsole_ size mismatch vs pre-release PDB");
}
