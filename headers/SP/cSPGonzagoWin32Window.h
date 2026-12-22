#pragma once
#include "eastl/equal_to_int_.h"
#include "eastl/hash_int_.h"
#include "eastl/hash_map_int_HWND_____eastl__hash_int__eastl__equal_to_int__eastl__allocator_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2664d, size=0x1158
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HDC__;
class HFONT__;
class HPEN__;
class HWND__;
class tagRECT;

namespace SP {
    class cSPGonzagoWin32Window
    {
        // vtable pointer at offset 0x0 (implicit)
    protected:
        HWND__ * mHwnd;  // 0x4
        char mClassName[255];  // 0x8
        HDC__ * mInputWinDC;  // 0x108
        HFONT__ * mFont;  // 0x10c
        HPEN__ * mGreenPen;  // 0x110
        tagRECT mHitRects[255];  // 0x114  (was [4080] in PDB dump: dim was bytes, sizeof(tagRECT)=16)
        tagRECT mDimensions;  // 0x1104
        int mNumHitRects;  // 0x1114
        HBITMAP__ * GetSharedBackBuffer(HDC__ *);
        eastl::hash_map_int_HWND_____eastl__hash_int__eastl__equal_to_int__eastl__allocator_0_ mButtons;  // 0x1118
        eastl::hash_map_int_HWND_____eastl__hash_int__eastl__equal_to_int__eastl__allocator_0_ mCheckboxButtons;  // 0x1138
        void StartHitRectList();
        void AddHitRect(int, int, int, int);
        int GetHitRect(int, int);
        virtual bool8 RegisterInputWindowClass();
    public:
        virtual void Destroy();
        virtual void Create(const char *, int, int);
        virtual void MoveTo(int, int);
        virtual void Update();
        virtual unsigned int WndProc(unsigned int, int, int);
        cSPGonzagoWin32Window(const SP::cSPGonzagoWin32Window *);
        cSPGonzagoWin32Window();
        virtual ~cSPGonzagoWin32Window();
        virtual bool8 SaveWindowSettings(const wchar_t *);
        virtual bool8 LoadWindowSettings(const wchar_t *);
        virtual void AddPushButton(int, int, int, int, int, const char *);
        virtual void ButtonClicked(int);
        virtual void AddCheckbox(int, int, int, int, int, const char *);
        virtual void CheckboxChanged(int, bool8);
        virtual void SetCheckboxState(int, bool8);
        virtual void GetCheckboxState(int, bool8 *);
        virtual void DrawTextLine(const char *, int, tagRECT *, int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPGonzagoWin32Window) == 0x1158, "SP::cSPGonzagoWin32Window size mismatch vs pre-release PDB");
}
