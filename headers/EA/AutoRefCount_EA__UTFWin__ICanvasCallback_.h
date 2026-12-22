#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4de45, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ICanvasCallback;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__ICanvasCallback_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::ICanvasCallback * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__ICanvasCallback_(EA::UTFWin::ICanvasCallback *, EA::AutoRefCount_EA__UTFWin__ICanvasCallback_::NoAddRef);
        AutoRefCount_EA__UTFWin__ICanvasCallback_(const EA::AutoRefCount_EA__UTFWin__ICanvasCallback_ *);
        AutoRefCount_EA__UTFWin__ICanvasCallback_(EA::UTFWin::ICanvasCallback *);
        AutoRefCount_EA__UTFWin__ICanvasCallback_();
        ~AutoRefCount_EA__UTFWin__ICanvasCallback_();
        EA::AutoRefCount_EA__UTFWin__ICanvasCallback_ * operator=(EA::UTFWin::ICanvasCallback *);
        EA::UTFWin::ICanvasCallback * operator*();
        EA::UTFWin::ICanvasCallback * operator->();
        operator EA::UTFWin::ICanvasCallback *();
        void Reset();
        void Attach(EA::UTFWin::ICanvasCallback *);
        EA::UTFWin::ICanvasCallback * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::ICanvasCallback * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__ICanvasCallback_) == 0x4, "EA::AutoRefCount_EA__UTFWin__ICanvasCallback_ size mismatch vs pre-release PDB");
}
