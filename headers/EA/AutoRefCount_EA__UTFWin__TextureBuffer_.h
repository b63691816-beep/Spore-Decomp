#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1996, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class TextureBuffer;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__TextureBuffer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::TextureBuffer * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__TextureBuffer_(EA::UTFWin::TextureBuffer *, EA::AutoRefCount_EA__UTFWin__TextureBuffer_::NoAddRef);
        AutoRefCount_EA__UTFWin__TextureBuffer_(const EA::AutoRefCount_EA__UTFWin__TextureBuffer_ *);
        AutoRefCount_EA__UTFWin__TextureBuffer_(EA::UTFWin::TextureBuffer *);
        AutoRefCount_EA__UTFWin__TextureBuffer_();
        ~AutoRefCount_EA__UTFWin__TextureBuffer_();
        EA::AutoRefCount_EA__UTFWin__TextureBuffer_ * operator=(EA::UTFWin::TextureBuffer *);
        EA::UTFWin::TextureBuffer * operator*();
        EA::UTFWin::TextureBuffer * operator->();
        operator EA::UTFWin::TextureBuffer *();
        void Reset();
        void Attach(EA::UTFWin::TextureBuffer *);
        EA::UTFWin::TextureBuffer * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::TextureBuffer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__TextureBuffer_) == 0x4, "EA::AutoRefCount_EA__UTFWin__TextureBuffer_ size mismatch vs pre-release PDB");
}
