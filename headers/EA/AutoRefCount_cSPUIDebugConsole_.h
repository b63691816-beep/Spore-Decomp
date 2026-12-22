#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17300, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIDebugConsole;

namespace EA {
    class AutoRefCount_cSPUIDebugConsole_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIDebugConsole * mpObject;  // 0x0
        AutoRefCount_cSPUIDebugConsole_(cSPUIDebugConsole *, EA::AutoRefCount_cSPUIDebugConsole_::NoAddRef);
        AutoRefCount_cSPUIDebugConsole_(const EA::AutoRefCount_cSPUIDebugConsole_ *);
        AutoRefCount_cSPUIDebugConsole_(cSPUIDebugConsole *);
        AutoRefCount_cSPUIDebugConsole_();
        ~AutoRefCount_cSPUIDebugConsole_();
        EA::AutoRefCount_cSPUIDebugConsole_ * operator=(cSPUIDebugConsole *);
        cSPUIDebugConsole * operator*();
        cSPUIDebugConsole * operator->();
        operator cSPUIDebugConsole *();
        void Reset();
        void Attach(cSPUIDebugConsole *);
        cSPUIDebugConsole * Detach();
        void * * AsPPVoidParam();
        cSPUIDebugConsole * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIDebugConsole_) == 0x4, "EA::AutoRefCount_cSPUIDebugConsole_ size mismatch vs pre-release PDB");
}
