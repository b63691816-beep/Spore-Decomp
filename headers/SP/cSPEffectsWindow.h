#pragma once
#include "SP/cSortColumnsContext.h"
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x3115a, size=0x1170
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;
namespace SP {
    class cSortColumnsContext;
}

namespace SP {
    class cSPEffectsWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kButtonRowHeight = 25,
        };
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
        cSPEffectsWindow(const SP::cSPEffectsWindow *);
        cSPEffectsWindow();
        virtual ~cSPEffectsWindow();
        void UpdateList();
        virtual void Create(const char *, int, int);
        virtual unsigned int WndProc(unsigned int, int, int);
        virtual void ButtonClicked(int);
        virtual void CheckboxChanged(int, bool8);
        void Show();
        virtual void Destroy();
    private:
        HWND__ * mhwndListView;  // 0x1158
        HWND__ * mhwndInput;  // 0x115c
        SP::cSortColumnsContext mCompareContext;  // 0x1160
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEffectsWindow) == 0x1170, "SP::cSPEffectsWindow size mismatch vs pre-release PDB");
}
