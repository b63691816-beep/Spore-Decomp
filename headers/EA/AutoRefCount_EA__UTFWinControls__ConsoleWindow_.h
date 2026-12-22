#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17172, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ConsoleWindow;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__ConsoleWindow_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::ConsoleWindow * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__ConsoleWindow_(EA::UTFWinControls::ConsoleWindow *, EA::AutoRefCount_EA__UTFWinControls__ConsoleWindow_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__ConsoleWindow_(const EA::AutoRefCount_EA__UTFWinControls__ConsoleWindow_ *);
        AutoRefCount_EA__UTFWinControls__ConsoleWindow_(EA::UTFWinControls::ConsoleWindow *);
        AutoRefCount_EA__UTFWinControls__ConsoleWindow_();
        ~AutoRefCount_EA__UTFWinControls__ConsoleWindow_();
        EA::AutoRefCount_EA__UTFWinControls__ConsoleWindow_ * operator=(EA::UTFWinControls::ConsoleWindow *);
        EA::UTFWinControls::ConsoleWindow * operator*();
        EA::UTFWinControls::ConsoleWindow * operator->();
        operator EA::UTFWinControls::ConsoleWindow *();
        void Reset();
        void Attach(EA::UTFWinControls::ConsoleWindow *);
        EA::UTFWinControls::ConsoleWindow * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::ConsoleWindow * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__ConsoleWindow_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__ConsoleWindow_ size mismatch vs pre-release PDB");
}
