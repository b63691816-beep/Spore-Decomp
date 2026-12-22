#pragma once
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x30cdd, size=0x1160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

namespace SP {
    class cSPGonzagoDebugToolbarWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kGameSliderRangeMin = 0,
            kGameSliderRangeMax = 500,
            kGameSliderScale = 100,
            kGameSliderHeight = 35,
            kGameSliderWidth = 1000,
            kGameSliderTicFrequency = 5,
        };
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
        HWND__ * mhwndGameSpeedSlider;  // 0x1158
        HWND__ * mhwndGameSpeedSliderDesc;  // 0x115c
        virtual ~cSPGonzagoDebugToolbarWindow();
        void TeleportAvatar();
        virtual void Create(const char *, int, int);
        virtual void ButtonClicked(int);
        virtual unsigned int WndProc(unsigned int, int, int);
        void Show();
        void ValidateDimensions(int, int);
        cSPGonzagoDebugToolbarWindow(const SP::cSPGonzagoDebugToolbarWindow *);
        cSPGonzagoDebugToolbarWindow();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPGonzagoDebugToolbarWindow) == 0x1160, "SP::cSPGonzagoDebugToolbarWindow size mismatch vs pre-release PDB");
}
