#pragma once
// Generated from App1.pdb TPI stream - type_index=0x404d6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__UTFWin__IWindow_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::UTFWin::IWindow * mpObject;  // 0x0
            AutoRefCount_EA__UTFWin__IWindow_(EA::UTFWin::IWindow *, EA::COM::AutoRefCount_EA__UTFWin__IWindow_::NoAddRef);
            AutoRefCount_EA__UTFWin__IWindow_(const EA::COM::AutoRefCount_EA__UTFWin__IWindow_ *);
            AutoRefCount_EA__UTFWin__IWindow_(EA::UTFWin::IWindow *);
            AutoRefCount_EA__UTFWin__IWindow_();
            ~AutoRefCount_EA__UTFWin__IWindow_();
            EA::COM::AutoRefCount_EA__UTFWin__IWindow_ * operator=(EA::UTFWin::IWindow *);
            EA::UTFWin::IWindow * operator*();
            EA::UTFWin::IWindow * operator->();
            operator EA::UTFWin::IWindow *();
            void Reset();
            void Attach(EA::UTFWin::IWindow *);
            EA::UTFWin::IWindow * Detach();
            void * * AsPPVoidParam();
            EA::UTFWin::IWindow * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__UTFWin__IWindow_) == 0x4, "EA::COM::AutoRefCount_EA__UTFWin__IWindow_ size mismatch vs pre-release PDB");
    }
}
