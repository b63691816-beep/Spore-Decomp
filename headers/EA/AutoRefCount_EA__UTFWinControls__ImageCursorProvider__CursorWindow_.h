#pragma once
namespace EA { namespace UTFWinControls { class ImageCursorProvider; } }
namespace EA { namespace UTFWinControls { class ImageCursorProvider_CursorWindow; } }
// Generated from App1.pdb TPI stream - type_index=0x565d1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::ImageCursorProvider_CursorWindow * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_(EA::UTFWinControls::ImageCursorProvider_CursorWindow *, EA::AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_(const EA::AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_ *);
        AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_(EA::UTFWinControls::ImageCursorProvider_CursorWindow *);
        AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_();
        ~AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_();
        EA::AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_ * operator=(EA::UTFWinControls::ImageCursorProvider_CursorWindow *);
        EA::UTFWinControls::ImageCursorProvider_CursorWindow * operator*();
        EA::UTFWinControls::ImageCursorProvider_CursorWindow * operator->();
        operator EA::UTFWinControls::ImageCursorProvider_CursorWindow *();
        void Reset();
        void Attach(EA::UTFWinControls::ImageCursorProvider_CursorWindow *);
        EA::UTFWinControls::ImageCursorProvider_CursorWindow * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::ImageCursorProvider_CursorWindow * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_ size mismatch vs pre-release PDB");
}
