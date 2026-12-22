#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55825, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IGraphicsDevice;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IGraphicsDevice_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IGraphicsDevice * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IGraphicsDevice_(EA::UTFWin::IGraphicsDevice *, EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_::NoAddRef);
        AutoRefCount_EA__UTFWin__IGraphicsDevice_(const EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ *);
        AutoRefCount_EA__UTFWin__IGraphicsDevice_(EA::UTFWin::IGraphicsDevice *);
        AutoRefCount_EA__UTFWin__IGraphicsDevice_();
        ~AutoRefCount_EA__UTFWin__IGraphicsDevice_();
        EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ * operator=(EA::UTFWin::IGraphicsDevice *);
        EA::UTFWin::IGraphicsDevice * operator*();
        EA::UTFWin::IGraphicsDevice * operator->();
        operator EA::UTFWin::IGraphicsDevice *();
        void Reset();
        void Attach(EA::UTFWin::IGraphicsDevice *);
        EA::UTFWin::IGraphicsDevice * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IGraphicsDevice * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IGraphicsDevice_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ size mismatch vs pre-release PDB");
}
