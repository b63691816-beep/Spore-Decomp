#pragma once
// Generated from App1.pdb TPI stream - type_index=0x29f4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IShader;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IShader_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IShader * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IShader_(EA::UTFWin::IShader *, EA::AutoRefCount_EA__UTFWin__IShader_::NoAddRef);
        AutoRefCount_EA__UTFWin__IShader_(const EA::AutoRefCount_EA__UTFWin__IShader_ *);
        AutoRefCount_EA__UTFWin__IShader_(EA::UTFWin::IShader *);
        AutoRefCount_EA__UTFWin__IShader_();
        ~AutoRefCount_EA__UTFWin__IShader_();
        EA::AutoRefCount_EA__UTFWin__IShader_ * operator=(EA::UTFWin::IShader *);
        EA::UTFWin::IShader * operator*();
        EA::UTFWin::IShader * operator->();
        operator EA::UTFWin::IShader *();
        void Reset();
        void Attach(EA::UTFWin::IShader *);
        EA::UTFWin::IShader * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IShader * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IShader_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IShader_ size mismatch vs pre-release PDB");
}
