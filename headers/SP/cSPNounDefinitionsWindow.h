#pragma once
namespace SP { class cNounDefinition; }
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x321bf, size=0x1164
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

namespace SP {
    class cSPNounDefinitionsWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kButtonRowHeight = 25,
        };
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
        cSPNounDefinitionsWindow(const SP::cSPNounDefinitionsWindow *);
        cSPNounDefinitionsWindow();
        virtual ~cSPNounDefinitionsWindow();
        void UpdateList();
        virtual void Create(const char *, int, int);
        virtual unsigned int WndProc(unsigned int, int, int);
        virtual void ButtonClicked(int);
        void CreateNoun(SP::cNounDefinition *);
        void Show();
        virtual void Destroy();
        bool8 mbFilterDirty;  // 0x1158
    private:
        HWND__ * mhwndListView;  // 0x115c
        HWND__ * mhwndInput;  // 0x1160
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPNounDefinitionsWindow) == 0x1164, "SP::cSPNounDefinitionsWindow size mismatch vs pre-release PDB");
}
