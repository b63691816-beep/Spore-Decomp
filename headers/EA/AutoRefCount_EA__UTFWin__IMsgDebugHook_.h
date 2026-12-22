#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4df39, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IMsgDebugHook;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IMsgDebugHook_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IMsgDebugHook * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IMsgDebugHook_(EA::UTFWin::IMsgDebugHook *, EA::AutoRefCount_EA__UTFWin__IMsgDebugHook_::NoAddRef);
        AutoRefCount_EA__UTFWin__IMsgDebugHook_(const EA::AutoRefCount_EA__UTFWin__IMsgDebugHook_ *);
        AutoRefCount_EA__UTFWin__IMsgDebugHook_(EA::UTFWin::IMsgDebugHook *);
        AutoRefCount_EA__UTFWin__IMsgDebugHook_();
        ~AutoRefCount_EA__UTFWin__IMsgDebugHook_();
        EA::AutoRefCount_EA__UTFWin__IMsgDebugHook_ * operator=(EA::UTFWin::IMsgDebugHook *);
        EA::UTFWin::IMsgDebugHook * operator*();
        EA::UTFWin::IMsgDebugHook * operator->();
        operator EA::UTFWin::IMsgDebugHook *();
        void Reset();
        void Attach(EA::UTFWin::IMsgDebugHook *);
        EA::UTFWin::IMsgDebugHook * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IMsgDebugHook * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IMsgDebugHook_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IMsgDebugHook_ size mismatch vs pre-release PDB");
}
